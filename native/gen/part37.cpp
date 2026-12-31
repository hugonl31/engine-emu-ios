#include "game.hpp"
// lightAt 8632
Value f23(Value i_7578, Value t_7579, Value land2_7580) { 
Value C6_7581 = get(i_7578, NM(69), SITE(146)); double u_7582 = Jmod(num(add(Value(Jmod((num(t_7579) - num(get(i_7578, NM(70), SITE(147)))), num(C6_7581))), C6_7581)), num(C6_7581)); double g_7583 = (num(C6_7581) * num(get(i_7578, NM(71), SITE(148)))); double both_7584 = (truthy(({ const Value t232 = ({ Value t223; t223 = ({ const Value t225 = ({ const Value t224 = land2_7580; if (t224.none()) goto L222; get(t224, NM(72), SITE(149)); }); if (t225.none()) goto L222; get(t225, NM(73), SITE(150)); }); L222: t223; }); !t232.none() ? t232 : Value((equal(({ Value t227; t227 = ({ const Value t228 = land2_7580; if (t228.none()) goto L226; get(t228, NM(49), SITE(151)); }); L226: t227; }), TX(35)) || equal(({ Value t230; t230 = ({ const Value t231 = land2_7580; if (t231.none()) goto L229; get(t231, NM(49), SITE(152)); }); L229: t230; }), TX(42)))); })) ? 1.0 : 0.0);
return ((u_7582 < g_7583) ? listed({TX(43), Value((g_7583 - u_7582))}) : ((u_7582 < (g_7583 + 3.0)) ? listed({TX(44), Value(((g_7583 + 3.0) - u_7582))}) : ((u_7582 < (num(C6_7581) - both_7584)) ? listed({TX(45), Value(((num(C6_7581) - both_7584) - u_7582))}) : listed({TX(46), Value((num(C6_7581) - u_7582))}))));
}
// function 9553
Value w45(const Call& c) { (void)c;     Value q2_7742 = c[0]; 
return Value((equal(get(q2_7742, NM(56), SITE(395)), TX(40)) || equal(get(q2_7742, NM(56), SITE(396)), TX(41))));
}
// function 9722
Value w64(const Call& c) { Globals& G = *now_; (void)c;   const double seed2_7853 = num(c.fn->held_()[0]); Box* j_7855 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double k_7858 = num(c.fn->held_()[2]);  Value e_7859 = c[0]; 
return ({ const Value t640[] = {add(Value(seed2_7853), e_7859), j_7855->v, Value(k_7858)}; call(G.hash_228, undefined, t640, uint32_t(3)); });
}
// function 10962
Value w164(const Call& c) { (void)c;   const double A3_8647 = num(c.fn->held_()[0]); const Value G17_8642 = c.fn->held_()[1];  Value q2_8655 = c[0]; 
return Value(((equal(get(q2_8655, NM(56), SITE(1196)), TX(56)) && ({ Value t1846 = add(Value(A3_8647), G17_8642); less(t1846, Value((num(get(q2_8655, NM(77), SITE(1197))) - 60.0)), 1); })) && less(Value(A3_8647), add(get(q2_8655, NM(75), SITE(1198)), Value(60.0)), 0)));
}
// put7 11623
Value f178(Value l_8788, Value col_8789, double al_8790, Value c2_8735, Value css12_8736) { 
if ((!truthy(lengthOf(l_8788, SITE(1362))) || (al_8790 < 0.01))) {
return undefined;
}
(void)({ const Value t2058 = c2_8735; invoke(t2058, NM(174), SITE(1363), nullptr, uint32_t(0)); });
for (Walk t2059(l_8788); t2059.next();) { const Value t2060 = listOf(t2059.now()); Value x_8791 = element(t2060, 0.0); Value y_8792 = element(t2060, 1.0); Value w_8793 = element(t2060, 2.0); Value h4_8794 = element(t2060, 3.0);
{
(void)({ const Value t2061 = c2_8735; ({ const Value t2062[] = {x_8791, y_8792}; invoke(t2061, NM(181), SITE(1364), t2062, uint32_t(2)); }); });
(void)({ const Value t2063 = c2_8735; ({ const Value t2064[] = {add(x_8791, Value((num(w_8793) * 0.3))), Value((num(y_8792) - (num(h4_8794) * 0.5)))}; invoke(t2063, NM(180), SITE(1365), t2064, uint32_t(2)); }); });
(void)({ const Value t2065 = c2_8735; ({ const Value t2066[] = {add(x_8791, Value((num(w_8793) * 0.72))), Value((num(y_8792) - (num(h4_8794) * 0.4)))}; invoke(t2065, NM(180), SITE(1366), t2066, uint32_t(2)); }); });
(void)({ const Value t2067 = c2_8735; ({ const Value t2068[] = {add(x_8791, w_8793), y_8792}; invoke(t2067, NM(180), SITE(1367), t2068, uint32_t(2)); }); });
(void)({ const Value t2069 = c2_8735; ({ const Value t2070[] = {add(x_8791, Value((num(w_8793) * 0.5))), add(y_8792, Value((num(h4_8794) * 0.5)))}; invoke(t2069, NM(180), SITE(1368), t2070, uint32_t(2)); }); });
}
}
(void)({ const Value t2072 = ({ const Value t2071[] = {col_8789, Value(al_8790)}; call(css12_8736, undefined, t2071, uint32_t(2)); }); set(c2_8735, NM(25), t2072, SITE(1369)); t2072; });
(void)({ const Value t2073 = c2_8735; invoke(t2073, NM(176), SITE(1370), nullptr, uint32_t(0)); });
return undefined;
}
// path4 11698
Value f185(Value c2_8835, Value P15_8857) { 
(void)({ const Value t2314 = c2_8835; invoke(t2314, NM(174), SITE(1565), nullptr, uint32_t(0)); });
(void)({ const Value t2315 = P15_8857; ({ const Value t2316[] = {Value(function(w186, "", 2, {c2_8835}, 2))}; invoke(t2315, NM(21), SITE(1566), t2316, uint32_t(1)); }); });
{ Value i_8896 = lengthOf(P15_8857, SITE(1567));
for (; truthy(({ const double t2318 = num(i_8896); i_8896 = Value((t2318 - 1.0)); t2318; })); ) {
(void)({ const Value t2319 = c2_8835; ({ const Value t2320[] = {element(element(P15_8857, i_8896), 0.0), element(element(P15_8857, i_8896), 1.0)}; invoke(t2319, NM(180), SITE(1568), t2320, uint32_t(2)); }); });
} }
(void)({ const Value t2321 = c2_8835; invoke(t2321, NM(179), SITE(1569), nullptr, uint32_t(0)); });
return undefined;
}
// q2 14036
Value f243(Value l_9340, Value f3_9341, Value s2_9342, Value c2_9307, Value x_9303, Value m3_9305, Value y_9304) { if (missing(s2_9342)) s2_9342 = Value(true); 
(void)({ const Value t3264 = c2_9307; invoke(t3264, NM(174), SITE(2110), nullptr, uint32_t(0)); });
(void)({ const Value t3265 = l_9340; ({ const Value t3266[] = {Value(function(w244, "", 2, {c2_9307, x_9303, m3_9305, y_9304}, 2))}; invoke(t3265, NM(21), SITE(2111), t3266, uint32_t(1)); }); });
(void)({ const Value t3267 = c2_9307; invoke(t3267, NM(179), SITE(2112), nullptr, uint32_t(0)); });
(void)({ const Value t3268 = f3_9341; set(c2_9307, NM(25), t3268, SITE(2113)); t3268; });
(void)({ const Value t3269 = c2_9307; invoke(t3269, NM(176), SITE(2114), nullptr, uint32_t(0)); });
if (truthy(s2_9342)) {
(void)({ const Value t3270 = c2_9307; invoke(t3270, NM(178), SITE(2115), nullptr, uint32_t(0)); });
}
return undefined;
}
// fronts2 17986
Value f303(Value K_9835) { Globals& G = *now_; 
(void)({ const Value t4388[] = {K_9835}; call(G.squares_558, undefined, t4388, uint32_t(1)); });
const Value t4389 = K_9835; needObject(t4389); Value world_9836 = get(t4389, NM(144), SITE(2799)); Value items_9837 = get(t4389, NM(212), SITE(2800)); Value f3_9838 = get(t4389, NM(196), SITE(2801)); Value dz_9839 = get(t4389, NM(300), SITE(2802)); double z_9840 = 60.0; double m3_9841 = (num(f3_9838) / num(add(Value(z_9840), dz_9839))); Value sd_9842 = get(world_9836, NM(131), SITE(2803)); double G17_9843 = 60.0; double a2_9844 = std::floor(((({ Value t4391 = get(K_9835, NM(77), SITE(2804)); (num(t4391) - (({ Value t4390 = get(K_9835, NM(77), SITE(2805)); (num(t4390) - num(get(K_9835, NM(142), SITE(2806)))); }) * 1.4)); }) - 40.0) / G17_9843)); double b_9845 = std::ceil((num(({ Value t4393 = get(K_9835, NM(77), SITE(2807)); add(t4393, Value((({ Value t4392 = get(K_9835, NM(143), SITE(2808)); (num(t4392) - num(get(K_9835, NM(77), SITE(2809)))); }) * 1.4))); })) / G17_9843));
{ Box* g_9846 = box(Value(a2_9844));
for (bool t4394 = false;; t4394 = true) { if (t4394) { g_9846 = box(g_9846->v); (g_9846->v = Value((num(g_9846->v) + 1.0)));
 } if (!less(g_9846->v, Value(b_9845), 2)) break;
{
double A3_9847 = (num(g_9846->v) * G17_9843); Value t_9848 = ({ const Value t4395[] = {K_9835, Value(A3_9847), Value((A3_9847 + G17_9843))}; call(G.homeAt_338, undefined, t4395, uint32_t(3)); });
if ((!truthy(t_9848) || !truthy(({ const Value t4396 = K_9835; ({ const Value t4397[] = {Value((A3_9847 + (G17_9843 / 2.0))), Value(46.0)}; invoke(t4396, NM(320), SITE(2810), t4397, uint32_t(2)); }); })))) {
continue;
}
double mid5_9849 = Jround(((num(({ Value t4398 = get(t_9848, NM(77), SITE(2811)); add(t4398, get(t_9848, NM(75), SITE(2812))); })) / 2.0) / G17_9843)); Value look7_9850 = ({ const Value t4399[] = {world_9836, Value((A3_9847 + (G17_9843 / 2.0))), g_9846->v}; call(G.lookOf2_707, undefined, t4399, uint32_t(3)); }); bool dense_9852 = (((equal(look7_9850, TX(178)) || equal(look7_9850, TX(188))) || equal(look7_9850, TX(39))) || equal(look7_9850, TX(120))); bool heart2_9853 = ((!equal(look7_9850, TX(178)) && !equal(look7_9850, TX(120))) && equal(g_9846->v, Value(mid5_9849)));
if (heart2_9853) {
{
if (!truthy(get(K_9835, NM(404), SITE(2813)))) {
(void)f300(K_9835, t_9848);
}
if ((({ Value t4402 = ({ const Value t4400 = K_9835; ({ const Value t4401[] = {Value((A3_9847 + 46.0)), Value(z_9840)}; invoke(t4400, NM(311), SITE(2814), t4401, uint32_t(2)); }); }); less(t4402, Value((num(get(get(K_9835, NM(107), SITE(2815)), NM(7), SITE(2816))) - 40.0)), 1); }) && equal(look7_9850, TX(39)))) {
(void)({ const Value t4403[] = {K_9835, Value((A3_9847 + 47.0)), Value(z_9840), f304(9.0, sd_9842, g_9846)}; call(G.fountain_725, undefined, t4403, uint32_t(4)); });
}
continue;
}
}
if ((equal(look7_9850, TX(39)) && ({ Value t4404 = g_9846->v; equal(t4404, Value((std::floor((num(add(get(t_9848, NM(77), SITE(2817)), Value(120.0))) / G17_9843)) + 1.0))); }))) {
{
(void)({ const Value t4405[] = {K_9835, Value((A3_9847 + 8.0)), Value(z_9840), Value(m3_9841), f304(2.0, sd_9842, g_9846)}; call(G.gate_726, undefined, t4405, uint32_t(5)); });
continue;
}
}
bool chem_9854 = (equal(look7_9850, TX(39)) && ({ Value t4407 = g_9846->v; equal(t4407, ({ const Value t4406[] = {world_9836, t_9848}; call(G.chemistAt_723, undefined, t4406, uint32_t(2)); })); }));
double at15_9855 = (A3_9847 + (dense_9852 ? 0.0 : (4.0 * num(f304(3.0, sd_9842, g_9846))))); Box* e_9856 = box(Value(0.0));
while ((at15_9855 < ((A3_9847 + G17_9843) - 8.0))) {
{
Value r_9858 = Value(function(w305, "r", 1, {sd_9842, Value(reinterpret_cast<uint64_t>(g_9846), 0), Value(reinterpret_cast<uint64_t>(e_9856), 0)}, 2)); Value range3_9859 = element(G.FLOORS_719, look7_9850); Value fl_9860 = ({ Value t4410 = element(range3_9859, 0.0); add(t4410, Value(double(i32(({ Value t4409 = f305(Value(1.0), sd_9842, g_9846, e_9856); (num(t4409) * (({ Value t4408 = element(range3_9859, 1.0); (num(t4408) - num(element(range3_9859, 0.0))); }) + 1.0)); })) | i32(0.0)))); }); double w0_9861 = ((chem_9854 && equal(e_9856->v, Value(2.0))) ? 10.6 : ({ double t4414 = ((A3_9847 + G17_9843) - at15_9855); Jmin(t4414, num(({ Value t4413 = (equal(look7_9850, TX(178)) ? Value(15.0) : (equal(look7_9850, TX(39)) ? Value(7.5) : (equal(look7_9850, TX(120)) ? element(({ Value t4411 = G.DOM__715; element(t4411, double(i32((num(f305(Value(14.0), sd_9842, g_9846, e_9856)) * 10.0)) | i32(0.0))); }), 1.0) : Value(8.6)))); add(t4413, Value(({ double t4412 = (equal(look7_9850, TX(178)) ? 6.0 : (equal(look7_9850, TX(120)) ? 3.0 : 5.0)); (t4412 * num(f305(Value(2.0), sd_9842, g_9846, e_9856))); }))); }))); })); double w_9862 = ((dense_9852 && ((((A3_9847 + G17_9843) - at15_9855) - w0_9861) < 3.0)) ? ((A3_9847 + G17_9843) - at15_9855) : w0_9861); Value x_9863 = ({ const Value t4415 = K_9835; ({ const Value t4416[] = {Value(at15_9855), Value(z_9840)}; invoke(t4415, NM(311), SITE(2818), t4416, uint32_t(2)); }); }); Value y_9864 = add(({ const Value t4417 = K_9835; ({ const Value t4418[] = {({ const Value t4419 = world_9836; ({ const Value t4420[] = {Value((at15_9855 + (w_9862 / 2.0)))}; invoke(t4419, NM(40), SITE(2819), t4420, uint32_t(1)); }); }), Value(z_9840)}; invoke(t4417, NM(312), SITE(2820), t4418, uint32_t(2)); }); }), Value(2.0));
if ((w_9862 < 6.2)) {
break;
}
(e_9856->v = Value((num(e_9856->v) + 1.0)));
bool third_9865 = (chem_9854 && equal(e_9856->v, Value(3.0))); double gap3_9866 = (dense_9852 ? ((less(f305(Value(3.0), sd_9842, g_9846, e_9856), Value(0.07), 0) && !third_9865) ? 7.0 : 0.0) : (less(f305(Value(3.0), sd_9842, g_9846, e_9856), Value(0.55), 0) ? (2.0 + (6.0 * num(f305(Value(4.0), sd_9842, g_9846, e_9856)))) : 0.0)); double here3_9867 = at15_9855;
(void)(at15_9855 = (at15_9855 + (w_9862 + gap3_9866)));
if ((less(x_9863, add(get(K_9835, NM(315), SITE(2821)), Value(10.0)), 1) || ({ Value t4421 = add(x_9863, Value((w_9862 * m3_9841))); less(t4421, Value((num(get(get(K_9835, NM(107), SITE(2822)), NM(7), SITE(2823))) - 10.0)), 0); }))) {
continue;
}
if ((!dense_9852 && less(f305(Value(5.0), sd_9842, g_9846, e_9856), Value(0.1), 0))) {
continue;
}
Value seed2_9868 = add(Value(({ double t4422 = (num(g_9846->v) * 31.0); (t4422 + (num(e_9856->v) * 7.0)); })), sd_9842);
if (equal(look7_9850, TX(120))) {
{
Value kind3_9870 = element(({ Value t4423 = G.DOM__715; element(t4423, double(i32((num(f305(Value(14.0), sd_9842, g_9846, e_9856)) * 10.0)) | i32(0.0))); }), 0.0);
if (truthy(({ const Value t4424 = items_9837; ({ const Value t4425[] = {Value(function(w306, "", 1, {Value(here3_9867), Value(w_9862)}, 2))}; invoke(t4424, NM(55), SITE(2824), t4425, uint32_t(1)); }); }))) {
continue;
}
if (equal(kind3_9870, TX(189))) {
{
(void)f192(K_9835, x_9863, y_9864, Value(m3_9841), made(SHAPE(43), {Value(((w_9862 > 11.0) ? 8.6 : w_9862)), Value(3.0), seed2_9868, ({ double t4426 = (num(g_9846->v) * 5.0); add(Value(t4426), e_9856->v); })}));
continue;
}
}
if ((equal(kind3_9870, TX(190)) || equal(kind3_9870, TX(191)))) {
{
Value P15_9872 = f128(K_9835, made(SHAPE(38), {x_9863, y_9864, Value(m3_9841), ({ const Value t4427[] = {K_9835}; call(G.near_492, undefined, t4427, uint32_t(1)); }), get(K_9835, NM(254), SITE(2825)), r_9858}), undefined);
if (equal(kind3_9870, TX(190))) {
{
(void)({ double t4428 = (13.0 + (6.0 * num(f305(Value(9.0), sd_9842, g_9846, e_9856)))); f228(P15_9872, 0.0, (w_9862 + 0.03), t4428, double(i32(num(seed2_9868)) & i32(1023.0)), Value(m3_9841), Value(true)); });
(void)f299(K_9835, P15_9872, w_9862, num(({ double t4429 = (num(g_9846->v) * 5.0); add(Value(t4429), e_9856->v); })), r_9858);
}
} else {
{
(void)({ double t4431 = (13.0 + (5.0 * num(f305(Value(9.0), sd_9842, g_9846, e_9856)))); Value t4432 = ({ Value t4430 = listed({listed({Value(214.0), Value(176.0), Value(116.0)}), listed({Value(196.0), Value(128.0), Value(98.0)}), listed({Value(222.0), Value(208.0), Value(178.0)}), listed({Value(156.0), Value(176.0), Value(164.0)}), listed({Value(178.0), Value(188.0), Value(196.0)}), listed({Value(186.0), Value(112.0), Value(92.0)})}); element(t4430, double(i32((num(f305(Value(10.0), sd_9842, g_9846, e_9856)) * 6.0)) | i32(0.0))); }); f226(P15_9872, 0.0, (w_9862 + 0.03), t4431, t4432, double(i32(num(seed2_9868)) & i32(4095.0)), Value(m3_9841)); });
(void)f299(K_9835, P15_9872, w_9862, num(({ double t4433 = (num(g_9846->v) * 5.0); add(Value(t4433), e_9856->v); })), r_9858);
}
}
continue;
}
}
(void)f288(K_9835, x_9863, y_9864, m3_9841, made(SHAPE(44), {TX(178), Value((w_9862 + 0.03)), fl_9860, seed2_9868, ({ double t4434 = (num(g_9846->v) * 5.0); add(Value(t4434), e_9856->v); }), G.STREET_717, ({ Value t4435 = get(G.FORM_718, NM(405), SITE(2826)); element(t4435, double(i32((num(f305(Value(7.0), sd_9842, g_9846, e_9856)) * 4.0)) | i32(0.0))); }), Value(less(f305(Value(8.0), sd_9842, g_9846, e_9856), Value(0.7), 0))}));
continue;
}
}
if (third_9865) {
{
(void)f235(K_9835, f128(K_9835, made(SHAPE(38), {add(x_9863, Value(((w_9862 / 2.0) * m3_9841))), y_9864, Value(m3_9841), ({ const Value t4436[] = {K_9835}; call(G.near_492, undefined, t4436, uint32_t(1)); }), get(K_9835, NM(254), SITE(2827)), r_9858}), undefined));
continue;
}
}
if (((((equal(look7_9850, TX(189)) || equal(look7_9850, TX(39))) || equal(look7_9850, TX(192))) || equal(look7_9850, TX(193))) && ({ Value t4437 = f305(Value(6.0), sd_9842, g_9846, e_9856); less(t4437, element(made(SHAPE(45), {Value(0.5), Value(0.42), Value(0.34), Value(0.16)}), look7_9850), 0); }))) {
{
(void)f192(K_9835, x_9863, y_9864, Value(m3_9841), made(SHAPE(46), {Value(((dense_9852 && (w_9862 < 10.5)) ? w_9862 : Jmin((w_9862 - 0.2), (6.6 + (4.0 * num(f305(Value(1.0), sd_9842, g_9846, e_9856))))))), Value(((equal(look7_9850, TX(39)) || less(f305(Value(16.0), sd_9842, g_9846, e_9856), Value(0.4), 0)) ? 3.0 : 2.0)), seed2_9868, ({ double t4438 = (num(g_9846->v) * 5.0); add(Value(t4438), e_9856->v); }), Value(equal(look7_9850, TX(193)))}));
continue;
}
}
(void)f288(K_9835, x_9863, y_9864, m3_9841, made(SHAPE(47), {look7_9850, Value((w_9862 + (dense_9852 ? 0.03 : (-0.2)))), fl_9860, seed2_9868, ({ double t4439 = (num(g_9846->v) * 5.0); add(Value(t4439), e_9856->v); }), ({ Value t4441 = element(G.FORM_718, look7_9850); element(t4441, double(i32(({ Value t4440 = f305(Value(7.0), sd_9842, g_9846, e_9856); (num(t4440) * num(lengthOf(element(G.FORM_718, look7_9850), SITE(2828)))); })) | i32(0.0))); }), Value(({ Value t4443 = f305(Value(8.0), sd_9842, g_9846, e_9856); less(t4443, ({ const Value t4442 = element(made(SHAPE(48), {Value(0.62), Value(0.55), Value(0.5)}), look7_9850); truthy(t4442) ? t4442 : Value(0.36); }), 0); }))}));
if (((gap3_9866 > 3.0) && less(f305(Value(9.0), sd_9842, g_9846, e_9856), Value(0.7), 0))) {
{
Value P15_9873 = f128(K_9835, made(SHAPE(38), {x_9863, y_9864, Value(m3_9841), ({ const Value t4444[] = {K_9835}; call(G.near_492, undefined, t4444, uint32_t(1)); }), get(K_9835, NM(254), SITE(2829)), r_9858}), undefined);
(void)({ const Value t4445 = P15_9873; ({ const Value t4446[] = {Value((w_9862 + (gap3_9866 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f305(Value(1.0), sd_9842, g_9846, e_9856))))), TX(86), e_9856->v}; invoke(t4445, NM(276), SITE(2830), t4446, uint32_t(5)); }); });
}
}
(void)({ here3_9867; undefined; });
}
}
}
} }
return undefined;
}
Value w303(const Call& c) { (void)c;  return Value(f303(c[0])); }
// function 20103
Value w342(const Call& c) { (void)c;   const Value put7_9996 = c.fn->held_()[0]; Box* top3_9964 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value pins2_10156 = c.fn->held_()[2]; const Value high4_9982 = c.fn->held_()[3]; const Value humps_9980 = c.fn->held_()[4]; const double m3_9971 = num(c.fn->held_()[5]); const Value X_9969 = c.fn->held_()[6]; const Value E2_9977 = c.fn->held_()[7]; const Value H6_9975 = c.fn->held_()[8]; const Value G17_9976 = c.fn->held_()[9]; const Value c2_9951 = c.fn->held_()[10]; const Value items_9993 = c.fn->held_()[11];  Value o_10158 = c[0]; Value i_10159 = c[1]; 
return ({ Value t5122 = ({ Value t5114 = get(o_10158, NM(7), SITE(3224)); add(t5114, Value((num(get(o_10158, NM(58), SITE(3225))) / 2.0))); }); f331(TX(195), t5122, made(SHAPE(65), {Value((({ Value t5120 = get(o_10158, NM(7), SITE(3230)); less(t5120, top3_9964->v, 0); }) ? (num(lengthOf(({ const Value t5115 = pins2_10156; ({ const Value t5116[] = {Value(function(w343, "", 1, {Value(reinterpret_cast<uint64_t>(top3_9964), 0)}, 2))}; invoke(t5115, NM(52), SITE(3226), t5116, uint32_t(1)); }); }), SITE(3227))) - num(i_10159)) : ({ Value t5119 = add(i_10159, Value(1.0)); (num(t5119) - num(lengthOf(({ const Value t5117 = pins2_10156; ({ const Value t5118[] = {Value(function(w344, "", 1, {Value(reinterpret_cast<uint64_t>(top3_9964), 0)}, 2))}; invoke(t5117, NM(52), SITE(3228), t5118, uint32_t(1)); }); }), SITE(3229)))); }))), Value(Jround(num(element(f326(({ Value t5121 = get(o_10158, NM(7), SITE(3231)); add(t5121, Value((num(get(o_10158, NM(58), SITE(3232))) / 2.0))); }), humps_9980, m3_9971, X_9969, E2_9977, H6_9975, G17_9976), 0.0))))}), c2_9951, items_9993); });
}
// find2 20253
Value f417(Value s2_10372, Box* here3_9922, Box* journeys9_9893, Box* JOURNEYS_9887, Box* seed2_9883, Box* N8_9901, Box* chapters_9895, Box* build9_9919) { Globals& G = *now_; 
if (truthy(({ const Value t5365 = ({ const Value t5364 = here3_9922->v; !truthy(t5364) ? t5364 : Value(less(s2_10372, get(here3_9922->v, NM(123), SITE(3425)), 3)); }); !truthy(t5365) ? t5365 : Value(less(s2_10372, get(here3_9922->v, NM(75), SITE(3426)), 0)); }))) {
return here3_9922->v;
}
double j_10373 = std::floor((num(s2_10372) / G.J2_764)); Value l_10374 = f380(Value(j_10373), journeys9_9893, JOURNEYS_9887, seed2_9883);
double i_10375 = (num(lengthOf(l_10374, SITE(3427))) - 1.0);
while (((i_10375 > 0.0) && less(get(element(l_10374, i_10375), NM(123), SITE(3428)), s2_10372, 1))) {
(i_10375 = (i_10375 - 1.0));
}
return (here3_9922->v = f416(f385(j_10373, i_10375, N8_9901), chapters_9895, build9_9919));
}
Value w417(const Call& c) { (void)c; Box* here3_9922 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_9893 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_9887 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_9883 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_9901 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* chapters_9895 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* build9_9919 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f417(c[0], here3_9922, journeys9_9893, JOURNEYS_9887, seed2_9883, N8_9901, chapters_9895, build9_9919)); }
// function 26460
Value w561(const Call& c) { (void)c;   const Value c2_11404 = c.fn->held_()[0];  Value q2_11493 = c[0]; Value i_11494 = c[1]; 
return ({ const Value t7813 = c2_11404; const Value t7814 = element(t7813, (truthy(i_11494) ? TX(106) : TX(107))); ({ const Value t7815[] = {element(q2_11493, 0.0), element(q2_11493, 1.0)}; call(t7814, t7813, t7815, uint32_t(2)); }); });
}
// function 26591
Value w572(const Call& c) { (void)c;   const Value kit5_11438 = c.fn->held_()[0]; const Value o_11408 = c.fn->held_()[1]; const double R02_11451 = num(c.fn->held_()[2]); const Value skin3_11428 = c.fn->held_()[3]; const Value tint4_11413 = c.fn->held_()[4];   
return f577(kit5_11438, o_11408, R02_11451, skin3_11428, tint4_11413);
}
// bottle 26918
Value w590(const Call& c) { Globals& G = *now_; (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value o_11578 = c.fn->held_()[3]; const Value t_11571 = c.fn->held_()[4]; const Value c2_11569 = c.fn->held_()[5]; const Value w_11570 = c.fn->held_()[6]; const Value time_11579 = c.fn->held_()[7]; const Value S37_11577 = c.fn->held_()[8]; const Value area5_11575 = c.fn->held_()[9];   
(void)({ double t8245 = (num(x_11580) - 0.03); double t8246 = (num(y_11581) - 0.04); f579(Value(t8245), Value(t8246), 0.07, 0.17, ({ const Value t8243[] = {({ const Value t8244 = get(o_11578, NM(165), SITE(5697)); truthy(t8244) ? t8244 : TX(387); })}; call(tint4_11572, undefined, t8243, uint32_t(1)); }), undefined, area5_11575); });
(void)({ double t8248 = (num(x_11580) - 0.01); Value t8249 = add(y_11581, Value(0.13)); f579(Value(t8248), t8249, 0.03, 0.05, ({ const Value t8247[] = {TX(388)}; call(tint4_11572, undefined, t8247, uint32_t(1)); }), Value(false), area5_11575); });
if ((equal(get(o_11578, NM(138), SITE(5698)), TX(389)) && less(t_11571, Value(0.6), 1))) {
{
(void)({ const Value t8251 = ({ const Value t8250[] = {TX(390)}; call(tint4_11572, undefined, t8250, uint32_t(1)); }); set(c2_11569, NM(173), t8251, SITE(5699)); t8251; });
(void)({ const Value t8253 = ({ const Value t8252[] = {Value(0.025), Value((0.9 * num(w_11570)))}; call(G.max2_1009, undefined, t8252, uint32_t(2)); }); set(c2_11569, NM(177), t8253, SITE(5700)); t8253; });
(void)({ const Value t8254 = c2_11569; invoke(t8254, NM(174), SITE(5701), nullptr, uint32_t(0)); });
{ double i_11609 = 0.0;
for (; (i_11609 < 7.0); (i_11609 = (i_11609 + 1.0))) {
{
Value u_11610 = f60(time_11579, 1.9, i_11609, Value(7.0), undefined); Value X_11611 = ({ Value t8257 = add(element(S37_11577, 0.0), Value(0.02)); add(t8257, Value((0.16 * num(({ const Value t8256[] = {Value((i_11609 * 2.4))}; call(G.sin2_1006, undefined, t8256, uint32_t(1)); }))))); }); double Y_11612 = ({ Value t8258 = add(element(S37_11577, 1.0), Value(0.34)); (num(t8258) - ((num(u_11610) * num(u_11610)) * 1.5)); });
(void)({ const Value t8259 = c2_11569; ({ const Value t8260[] = {X_11611, Value(Y_11612)}; invoke(t8259, NM(181), SITE(5702), t8260, uint32_t(2)); }); });
(void)({ const Value t8261 = c2_11569; ({ const Value t8262[] = {X_11611, Value((Y_11612 - 0.09))}; invoke(t8261, NM(180), SITE(5703), t8262, uint32_t(2)); }); });
}
} }
(void)({ const Value t8263 = c2_11569; invoke(t8263, NM(178), SITE(5704), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// probe 27180
Value w657(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value disc_11576 = c.fn->held_()[3]; const Value it_11582 = c.fn->held_()[4]; const Value line8_11573 = c.fn->held_()[5]; const Value c2_11569 = c.fn->held_()[6]; const Value w_11570 = c.fn->held_()[7];   
(void)({ Value t8561 = listed({listed({Value((num(x_11580) - 0.05)), y_11581}), listed({add(x_11580, Value(0.2)), Value((num(y_11581) - 0.06))})}); f580(t8561, 0.02, ({ const Value t8560[] = {TX(437)}; call(tint4_11572, undefined, t8560, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
(void)({ const Value t8562[] = {Value((num(x_11580) - 0.05)), y_11581, Value(0.03), it_11582, Value(false)}; call(disc_11576, undefined, t8562, uint32_t(5)); });
return undefined;
}
// jerry 27248
Value w674(const Call& c) { (void)c;   const Value S37_11577 = c.fn->held_()[0]; const Value tint4_11572 = c.fn->held_()[1]; const Value area5_11575 = c.fn->held_()[2];   
(void)({ double t8649 = (num(element(S37_11577, 0.0)) - 0.16); Value t8650 = add(element(S37_11577, 1.0), Value(0.33)); f579(Value(t8649), t8650, 0.36, 0.36, ({ const Value t8648[] = {TX(480)}; call(tint4_11572, undefined, t8648, uint32_t(1)); }), undefined, area5_11575); });
return undefined;
}
// headAt 27632
Value f683(Value f3_11801, Box* c2_11661, Value N8_11728, Value face5_11735, double squeeze2_11734, double hs_11726, Value ha_11729) { 
(void)({ const Value t9139 = c2_11661->v; invoke(t9139, NM(31), SITE(6019), nullptr, uint32_t(0)); });
(void)({ const Value t9140 = c2_11661->v; ({ const Value t9141[] = {element(N8_11728, 0.0), element(N8_11728, 1.0)}; invoke(t9140, NM(195), SITE(6020), t9141, uint32_t(2)); }); });
if (truthy(face5_11735)) {
{
(void)({ const Value t9142 = c2_11661->v; ({ const Value t9143[] = {Value(0.03), Value(0.02)}; invoke(t9142, NM(195), SITE(6021), t9143, uint32_t(2)); }); });
(void)({ const Value t9144 = c2_11661->v; ({ const Value t9145[] = {Value((squeeze2_11734 * hs_11726)), Value(hs_11726)}; invoke(t9144, NM(170), SITE(6022), t9145, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t9146 = c2_11661->v; ({ const Value t9147[] = {ha_11729}; invoke(t9146, NM(583), SITE(6023), t9147, uint32_t(1)); }); });
(void)({ const Value t9148 = c2_11661->v; ({ const Value t9149[] = {Value((hs_11726 * squeeze2_11734)), Value(hs_11726)}; invoke(t9148, NM(170), SITE(6024), t9149, uint32_t(2)); }); });
}
}
(void)call(f3_11801, undefined, nullptr, uint32_t(0));
(void)({ const Value t9150 = c2_11661->v; invoke(t9150, NM(38), SITE(6025), nullptr, uint32_t(0)); });
return undefined;
}
// function 31290
Value w814(const Call& c) { (void)c;   const Value x_12882 = c.fn->held_()[0]; const double w_12884 = num(c.fn->held_()[1]);  Value y_12885 = c[0]; 
return listed({listed({x_12882, y_12885}), listed({add(x_12882, Value(w_12884)), y_12885})});
}
// E2 31844
Value f829(Value x_12974, double h4_12975, Value N8_12932) { 
return listed({({ const Value t13273 = N8_12932; ({ const Value t13274[] = {x_12974}; invoke(t13273, NM(108), SITE(8617), t13274, uint32_t(1)); }); }), ({ const Value t13275 = N8_12932; ({ const Value t13276[] = {Value(h4_12975)}; invoke(t13275, NM(256), SITE(8618), t13276, uint32_t(1)); }); })});
}
// function 32805
Value w896(const Call& c) { (void)c;   const Value c2_13342 = c.fn->held_()[0]; const Value draw4_13364 = c.fn->held_()[1]; const Value B13_13365 = c.fn->held_()[2];   
(void)({ const Value t14025 = c2_13342; invoke(t14025, NM(31), SITE(9144), nullptr, uint32_t(0)); });
(void)({ const Value t14026[] = {B13_13365}; call(draw4_13364, undefined, t14026, uint32_t(1)); });
(void)({ const Value t14027 = c2_13342; invoke(t14027, NM(38), SITE(9145), nullptr, uint32_t(0)); });
return undefined;
}
// function 34005
Value w1063(const Call& c) { (void)c;     Value a2_13828 = c[0]; 
return ({ const Value t16194 = a2_13828; ({ const Value t16195[] = {Value(1.0)}; invoke(t16194, NM(951), SITE(10470), t16195, uint32_t(1)); }); });
}
// function 34568
Value w1156(const Call& c) { (void)c;   const Value S37_14021 = c.fn->held_()[0];  Value b_14024 = c[0]; Value i_14025 = c[1]; 
return ({ const Value t17509 = b_14024; ({ const Value t17510[] = {({ Value t17511 = add(get(S37_14021, NM(7), SITE(11315)), Value(1.5)); add(t17511, Value((num(i_14025) * 0.7))); }), get(S37_14021, NM(133), SITE(11316))}; invoke(t17509, NM(945), SITE(11317), t17510, uint32_t(2)); }); });
}
// function 35322
static Sleeper g1232(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value g_14210 = c.fn->held_()[0]; const Value s2_14207 = c.fn->held_()[1]; const Value S37_14206 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t19095 = g_14210; ({ const Value t19096[] = {(less(s2_14207, Value(0.0), 1) ? Value((num(element(get(S37_14206, NM(337), SITE(12423)), 0.0)) - 4.0)) : add(element(get(S37_14206, NM(337), SITE(12424)), 1.0), Value(4.0))), get(g_14210, NM(133), SITE(12425)), made(SHAPE(207), {Value(4.4)})}; invoke(t19095, NM(945), SITE(12426), t19096, uint32_t(3)); }); })});
(void)({ const bool t19097 = true; set(g_14210, NM(955), Value(t19097), SITE(12427)); t19097; });
co_return undefined;
}
Value w1232(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1232(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35470
static Sleeper g1253(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_14242 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t19401 = S37_14242; ({ const Value t19402[] = {Value(6.0)}; invoke(t19401, NM(881), SITE(12655), t19402, uint32_t(1)); }); })});
if (truthy(get(get(S37_14242, NM(896), SITE(12656)), NM(435), SITE(12657)))) {
(void)({ const Value t19403 = get(get(S37_14242, NM(896), SITE(12658)), NM(435), SITE(12659)); ({ const Value t19404[] = {Value(9.0)}; invoke(t19403, NM(981), SITE(12660), t19404, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t19405[] = {S37_14242, Value(2.0)}; call(G.panic_6420, undefined, t19405, uint32_t(2)); })});
co_return undefined;
}
Value w1253(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1253(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38359
static Sleeper g1455(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_14871 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t23239 = a2_14871; ({ const Value t23240[] = {TX(1015), Value(2.0), made(SHAPE(209), {Value(1.0)})}; invoke(t23239, NM(949), SITE(15129), t23240, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23241 = a2_14871; ({ const Value t23242[] = {Value((-1.0)), G.slow3_1319}; invoke(t23241, NM(951), SITE(15130), t23242, uint32_t(2)); }); })});
co_return undefined;
}
Value w1455(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1455(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38620
Value w1502(const Call& c) { (void)c;     Value a2_14976 = c[0]; 
return ({ const Value t23881 = a2_14976; ({ const Value t23882[] = {TX(860), Value(2.2)}; invoke(t23881, NM(949), SITE(15560), t23882, uint32_t(2)); }); });
}
// function 43746
Value w1613(const Call& c) { (void)c;     Value a2_15903 = c[0]; Value b_15904 = c[1]; 
return add(a2_15903, b_15904);
}
// function 43760
Value w1614(const Call& c) { (void)c;   const double x12_15879 = num(c.fn->held_()[0]); const double yc_15892 = num(c.fn->held_()[1]);  Value e_15910 = c[0]; 
return listed({listed({Value((x12_15879 - 1.5)), Value(yc_15892)}), listed({Value((x12_15879 + (num(e_15910) / 3.0))), Value((yc_15892 + 0.6))}), listed({add(Value(x12_15879), e_15910), Value((yc_15892 + (num(e_15910) / 3.0)))})});
}
// function 46705
Value w1679(const Call& c) { (void)c;   const Value k_16354 = c.fn->held_()[0];  Value f3_16355 = c[0]; 
return Value(equal(get(f3_16355, NM(56), SITE(17664)), k_16354));
}
// pool 49693
Value f1771(Value K_17331, Value H6_17332, Value bot_17333) { Globals& G = *now_; 
Value p_17334 = ({ Value t29284; t29284 = ({ const Value t29285 = H6_17332; if (t29285.none()) goto L29283; get(t29285, NM(691), SITE(19234)); }); L29283: t29284; });
if (!truthy(p_17334)) {
return undefined;
}
const Value t29286 = K_17331; needObject(t29286); Value c2_17335 = get(t29286, NM(154), SITE(19235)); Value box10_17336 = get(t29286, NM(107), SITE(19236)); Value right_17337 = get(t29286, NM(315), SITE(19237)); Value yh_17338 = get(t29286, NM(642), SITE(19238));
(void)({ const Value t29287 = c2_17335; invoke(t29287, NM(31), SITE(19239), nullptr, uint32_t(0)); });
(void)({ const Value t29288 = TX(1580); set(c2_17335, NM(235), t29288, SITE(19240)); t29288; });
(void)({ const Value t29290 = ({ const Value t29289[] = {Value((0.8 * num(get(p_17334, NM(120), SITE(19241)))))}; call(G.clamp4_224, undefined, t29289, uint32_t(1)); }); set(c2_17335, NM(45), t29290, SITE(19242)); t29290; });
(void)({ const Value t29291 = c2_17335; ({ const Value t29292[] = {get(p_17334, NM(705), SITE(19243)), get(box10_17336, NM(7), SITE(19244)), add(yh_17338, Value(0.5)), Value((num(right_17337) - num(get(box10_17336, NM(7), SITE(19245))))), Value(((num(bot_17333) - num(yh_17338)) * 0.62))}; invoke(t29291, NM(46), SITE(19246), t29292, uint32_t(5)); }); });
(void)({ const Value t29293 = c2_17335; invoke(t29293, NM(38), SITE(19247), nullptr, uint32_t(0)); });
return undefined;
}
// function 54756
Value w1884(const Call& c) { (void)c;   const Value c2_18181 = c.fn->held_()[0];  Value p_18298 = c[0]; Value x_18299 = c[1]; Value y_18300 = c[2]; Value k_18301 = c[3]; 
if (equal(get(p_18298, NM(158), SITE(20308)), TX(93))) {
(void)f1882(p_18298, x_18299, y_18300, k_18301, 1.0, c2_18181);
}
return undefined;
}
// function 55346
Value w1961(const Call& c) { (void)c;   Box* mid5_18579 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q5_18551 = c.fn->held_()[1]; const Value e_18685 = c.fn->held_()[2];  Value i_18686 = c[0]; 
return Value(({ double t31760 = f1954(element(Q5_18551, i_18686)); (t31760 + (num(e_18685) * 0.17)); }));
}
// done2 55370
Value f1973(Box* l_18716, Value z0_18712, Value Q5_18551, Value c2_18539, Value PX_18540, Value X02_18553, Value dX_18555, Value PY_18541, Value P15_18556, double a2_18714, Value z1_18713, double b_18715) { 
if (less(lengthOf(l_18716->v, SITE(20774)), Value(1.0), 1)) {
{
(void)({ const Value t31771 = l_18716->v; ({ const Value t31772[] = {Value(function(w1974, "", 2, {z0_18712, Q5_18551, c2_18539, PX_18540, X02_18553, dX_18555, PY_18541, P15_18556, Value(a2_18714)}, 2))}; invoke(t31771, NM(21), SITE(20775), t31772, uint32_t(1)); }); });
for (Walk t31773(({ const Value t31774 = l_18716->v; invoke(t31774, NM(216), SITE(20776), nullptr, uint32_t(0)); })); t31773.next();) { Value i_18721 = t31773.now();
{
Value z_18722 = ({ const Value t31775[] = {element(Q5_18551, i_18721)}; call(z1_18713, undefined, t31775, uint32_t(1)); });
(void)({ const Value t31776 = c2_18539; ({ const Value t31777[] = {({ const Value t31778[] = {add(X02_18553, Value((num(i_18721) * num(dX_18555)))), z_18722}; call(PX_18540, undefined, t31778, uint32_t(2)); }), ({ const Value t31779[] = {add(element(P15_18556, i_18721), Value(b_18715)), z_18722}; call(PY_18541, undefined, t31779, uint32_t(2)); })}; invoke(t31776, NM(180), SITE(20777), t31777, uint32_t(2)); }); });
}
}
(void)({ const Value t31780 = c2_18539; invoke(t31780, NM(179), SITE(20778), nullptr, uint32_t(0)); });
}
}
(void)(l_18716->v = Value(array()));
return undefined;
}
// lights 55491
Value f1989(Value K_18793, Value time_18794) { Globals& G = *now_; 
Value out10_18795 = Value(array()); const Value t31888 = K_18793; needObject(t31888); Value c2_18796 = get(t31888, NM(154), SITE(20861)); Value PX_18797 = get(t31888, NM(311), SITE(20862)); Value PY_18798 = get(t31888, NM(312), SITE(20863)); Value world_18799 = get(t31888, NM(144), SITE(20864)); Value css12_18800 = get(t31888, NM(248), SITE(20865)); Value mixc17_18801 = get(t31888, NM(249), SITE(20866)); Value L3_18802 = get(t31888, NM(186), SITE(20867)); Value near13_18803 = get(t31888, NM(212), SITE(20868)); Value f3_18804 = get(t31888, NM(196), SITE(20869)); Value dz_18805 = get(t31888, NM(300), SITE(20870)); Value BLACK22_18806 = get(t31888, NM(1052), SITE(20871)); Value box10_18807 = get(t31888, NM(107), SITE(20872)); Value right_18808 = get(t31888, NM(315), SITE(20873)); Value smear_18809 = get(t31888, NM(387), SITE(20874)); Value kind3_18810 = ({ const Value t31894 = ({ const Value t31893 = ({ Value t31890; t31890 = ({ const Value t31891 = get(get(world_18799, NM(78), SITE(20875)), NM(72), SITE(20876)); if (t31891.none()) goto L31889; get(t31891, NM(56), SITE(20877)); }); L31889: t31890; }); truthy(t31893) ? t31893 : ({ Value t31892 = made(SHAPE(365), {TX(1806), TX(1806), TX(184), TX(1806)}); element(t31892, get(get(world_18799, NM(78), SITE(20878)), NM(49), SITE(20879))); }); }); truthy(t31894) ? t31894 : TX(1387); });
for (Walk t31895(near13_18803); t31895.next();) { Value i_18811 = t31895.now();
{
if (!equal(get(i_18811, NM(56), SITE(20880)), TX(219))) {
continue;
}
Value q2_18812 = ({ const Value t31896 = world_18799; ({ const Value t31897[] = {get(i_18811, NM(77), SITE(20881))}; invoke(t31896, NM(141), SITE(20882), t31897, uint32_t(1)); }); }); Value zf_18813 = add(({ const Value t31898[] = {q2_18812}; call(G.farOf_243, undefined, t31898, uint32_t(1)); }), Value(0.9)); double zn_18814 = (num(({ const Value t31899[] = {q2_18812}; call(G.nearOf_242, undefined, t31899, uint32_t(1)); })) - 0.7);
if ((({ Value t31901 = ({ const Value t31900[] = {add(get(i_18811, NM(77), SITE(20883)), Value(14.0)), zf_18813}; call(PX_18797, undefined, t31900, uint32_t(2)); }); less(t31901, Value((num(get(box10_18807, NM(7), SITE(20884))) - 60.0)), 0); }) || ({ Value t31903 = ({ const Value t31902[] = {Value((num(get(i_18811, NM(77), SITE(20885))) - 14.0)), zf_18813}; call(PX_18797, undefined, t31902, uint32_t(2)); }); less(t31903, add(right_18808, Value(60.0)), 1); }))) {
continue;
}
const Value t31904 = listOf(f23(i_18811, time_18794, get(world_18799, NM(78), SITE(20886)))); Value now4_18815 = element(t31904, 0.0);

if (equal(kind3_18810, TX(1387))) {
{
(void)f1991(zf_18813, Value((num(get(i_18811, NM(77), SITE(20887))) - 9.0)), 3.0, 0.0, out10_18795, f3_18804, dz_18805, PX_18797, PY_18798, world_18799, mixc17_18801, L3_18802, kind3_18810, smear_18809, css12_18800, c2_18796, BLACK22_18806, now4_18815);
(void)f1991(Value(zn_18814), Value((num(get(i_18811, NM(77), SITE(20888))) - 9.4)), 3.0, 0.0, out10_18795, f3_18804, dz_18805, PX_18797, PY_18798, world_18799, mixc17_18801, L3_18802, kind3_18810, smear_18809, css12_18800, c2_18796, BLACK22_18806, now4_18815);
}
} else {
{
(void)f1991(zf_18813, add(get(i_18811, NM(77), SITE(20889)), Value(9.0)), 5.2, (-2.4), out10_18795, f3_18804, dz_18805, PX_18797, PY_18798, world_18799, mixc17_18801, L3_18802, kind3_18810, smear_18809, css12_18800, c2_18796, BLACK22_18806, now4_18815);
(void)f1991(Value(zn_18814), Value((num(get(i_18811, NM(77), SITE(20890))) - 10.0)), 3.0, 0.0, out10_18795, f3_18804, dz_18805, PX_18797, PY_18798, world_18799, mixc17_18801, L3_18802, kind3_18810, smear_18809, css12_18800, c2_18796, BLACK22_18806, now4_18815);
}
}
}
}
return out10_18795;
}
// notch 58106
double f2057(Value i_19878, Value way3_19865, Box* X02_19547, double dX_19546, Value world_19414, Value P15_19550, Value V4_19551) { Globals& G = *now_; 
double h5_19879 = num(({ double t34908 = (f2056(i_19878, P15_19550, V4_19551) * num(way3_19865)); add(Value(t34908), add(X02_19547->v, Value((num(i_19878) * dX_19546)))); }));
return Jmax(0.0, ({ double t34911 = (1.3 + (1.8 * num(({ const Value t34909[] = {get(world_19414, NM(131), SITE(22646)), Value(1760.0), Value((h5_19879 / 2.3))}; call(G.noise_229, undefined, t34909, uint32_t(3)); })))); (t34911 + (1.5 * (num(({ const Value t34910[] = {get(world_19414, NM(131), SITE(22647)), Value(1761.0), Value(Jround((h5_19879 / 0.9)))}; call(G.hash_228, undefined, t34910, uint32_t(3)); })) - 0.5))); }));
}
// outdoors 60491
Value f2243(Value f4_21252, Box* inTunnel_19529, Box* tunnels_19558, Box* c2_19412, Value box10_19413, Box* right_19447, Box* bot_19446, Box* X02_19547, Box* X12_19548, Box* PX_19448, Box* PY_19449, Value world_19414, Box* carX_19443, Box* s2_19435, Box* f3_19433, Box* dz_19425, Box* yh_19445, Box* H0_19442) { 
Value l_21253 = (truthy(inTunnel_19529->v) ? Value(array()) : ({ const Value t38391 = ({ const Value t38389 = ({ const Value t38387 = tunnels_19558->v; ({ const Value t38388[] = {Value(function(w2244, "", 1, {}, 2))}; invoke(t38387, NM(52), SITE(24564), t38388, uint32_t(1)); }); }); ({ const Value t38390[] = {Value(function(w2245, "", 1, {Value(reinterpret_cast<uint64_t>(X02_19547), 0), Value(reinterpret_cast<uint64_t>(X12_19548), 0), Value(reinterpret_cast<uint64_t>(PX_19448), 0), Value(reinterpret_cast<uint64_t>(PY_19449), 0), world_19414, Value(reinterpret_cast<uint64_t>(carX_19443), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0)}, 2))}; invoke(t38389, NM(16), SITE(24565), t38390, uint32_t(1)); }); }); ({ const Value t38392[] = {Value(function(w2246, "", 1, {}, 2))}; invoke(t38391, NM(52), SITE(24566), t38392, uint32_t(1)); }); }));
if (!truthy(lengthOf(l_21253, SITE(24567)))) {
return ({ call(f4_21252, undefined, nullptr, uint32_t(0)); undefined; });
}
(void)({ const Value t38393 = c2_19412->v; invoke(t38393, NM(31), SITE(24568), nullptr, uint32_t(0)); });
(void)({ const Value t38394 = c2_19412->v; invoke(t38394, NM(174), SITE(24569), nullptr, uint32_t(0)); });
(void)({ const Value t38395 = c2_19412->v; ({ const Value t38396[] = {get(box10_19413, NM(7), SITE(24570)), get(box10_19413, NM(8), SITE(24571))}; invoke(t38395, NM(181), SITE(24572), t38396, uint32_t(2)); }); });
(void)({ const Value t38397 = c2_19412->v; ({ const Value t38398[] = {right_19447->v, get(box10_19413, NM(8), SITE(24573))}; invoke(t38397, NM(180), SITE(24574), t38398, uint32_t(2)); }); });
(void)({ const Value t38399 = c2_19412->v; ({ const Value t38400[] = {right_19447->v, add(bot_19446->v, Value(2.0))}; invoke(t38399, NM(180), SITE(24575), t38400, uint32_t(2)); }); });
(void)({ const Value t38401 = c2_19412->v; ({ const Value t38402[] = {get(box10_19413, NM(7), SITE(24576)), add(bot_19446->v, Value(2.0))}; invoke(t38401, NM(180), SITE(24577), t38402, uint32_t(2)); }); });
(void)({ const Value t38403 = c2_19412->v; invoke(t38403, NM(179), SITE(24578), nullptr, uint32_t(0)); });
for (Walk t38404(l_21253); t38404.next();) { Value q2_21257 = t38404.now();
{
(void)({ const Value t38405 = c2_19412->v; ({ const Value t38406[] = {element(element(q2_21257, 0.0), 0.0), add(bot_19446->v, Value(2.0))}; invoke(t38405, NM(181), SITE(24579), t38406, uint32_t(2)); }); });
(void)({ const Value t38407 = c2_19412->v; ({ const Value t38408[] = {element(element(q2_21257, (num(lengthOf(q2_21257, SITE(24580))) - 1.0)), 0.0), add(bot_19446->v, Value(2.0))}; invoke(t38407, NM(180), SITE(24581), t38408, uint32_t(2)); }); });
{ double i_21258 = (num(lengthOf(q2_21257, SITE(24582))) - 1.0);
for (; (i_21258 >= 0.0); (i_21258 = (i_21258 - 1.0))) {
(void)({ const Value t38410 = c2_19412->v; ({ const Value t38411[] = {element(element(q2_21257, i_21258), 0.0), element(element(q2_21257, i_21258), 1.0)}; invoke(t38410, NM(180), SITE(24583), t38411, uint32_t(2)); }); });
} }
(void)({ const Value t38412 = c2_19412->v; invoke(t38412, NM(179), SITE(24584), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38413 = c2_19412->v; invoke(t38413, NM(305), SITE(24585), nullptr, uint32_t(0)); });
(void)call(f4_21252, undefined, nullptr, uint32_t(0));
(void)({ const Value t38414 = c2_19412->v; invoke(t38414, NM(38), SITE(24586), nullptr, uint32_t(0)); });
return undefined;
}
// X 63203
Value f2477(Value a2_22582, Value x_22557, Value m3_22559) { 
return add(x_22557, Value((num(a2_22582) * num(m3_22559))));
}
Value w2477(const Call& c) { (void)c; const Value x_22557 = c.fn->held_()[0]; const Value m3_22559 = c.fn->held_()[1]; return Value(f2477(c[0], x_22557, m3_22559)); }
// r 63326
Value w2483(const Call& c) { Globals& G = *now_; (void)c;   const Value K_22602 = c.fn->held_()[0]; const Value q2_22604 = c.fn->held_()[1];  Value n3_22607 = c[0]; 
return ({ const Value t41110[] = {get(get(K_22602, NM(144), SITE(26352)), NM(131), SITE(26353)), add(Value(1750.0), n3_22607), ({ const Value t41111 = get(q2_22604, NM(251), SITE(26354)); truthy(t41111) ? t41111 : Value(0.0); })}; call(G.hash_228, undefined, t41110, uint32_t(3)); });
}
// function 66536
Value w2561(const Call& c) { (void)c;   const Value W9_23127 = c.fn->held_()[0]; const Value i0_23114 = c.fn->held_()[1]; const Value dx_23117 = c.fn->held_()[2]; const Value want_23120 = c.fn->held_()[3];  Value i_23129 = c[0]; 
return Value(less(({ const Value t42210 = W9_23127; ({ const Value t42211[] = {Value((num(add(i0_23114, i_23129)) * num(dx_23117))), want_23120}; invoke(t42210, NM(317), SITE(27022), t42211, uint32_t(2)); }); }), Value(0.5), 1));
}
// r 67004
Value f2611(Value n3_23513, Value sd_23481, Value zr_23479, Box* g_23505) { Globals& G = *now_; 
return ({ const Value t42877[] = {sd_23481, add(add(Value(1840.0), n3_23513), zr_23479), g_23505->v}; call(G.hash_228, undefined, t42877, uint32_t(3)); });
}
Value w2611(const Call& c) { (void)c; const Value sd_23481 = c.fn->held_()[0]; const Value zr_23479 = c.fn->held_()[1]; Box* g_23505 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2611(c[0], sd_23481, zr_23479, g_23505)); }
// function 76054
Value w2836(const Call& c) { (void)c;     Value q2_25102 = c[0]; 
return element(q2_25102, 1.0);
}
// function 76111
Value w2843(const Call& c) { (void)c;   const Value tall2_25134 = c.fn->held_()[0];  Value q2_25156 = c[0]; 
return Value(({ Value t46524 = element(q2_25156, 2.0); less(t46524, Value((num(element(tall2_25134, 0.0)) * 0.5)), 1); }));
}
// function 77818
Value w2880(const Call& c) { (void)c;   const double X_25474 = num(c.fn->held_()[0]); const Value wide4_25472 = c.fn->held_()[1];  Value q2_25478 = c[0]; 
return Value(((equal(get(q2_25478, NM(56), SITE(30047)), TX(194)) && less(get(q2_25478, NM(133), SITE(30048)), Value(90.0), 0)) && ({ double t47151 = std::fabs(((X_25474 + 2.6) - num(get(q2_25478, NM(77), SITE(30049))))); less(Value(t47151), ({ const Value t47150 = element(wide4_25472, get(q2_25478, NM(110), SITE(30050))); truthy(t47150) ? t47150 : Value(9.0); }), 0); })));
}
// function 78335
Value w2906(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_25738 = c.fn->held_()[0]; const Value y_25748 = c.fn->held_()[1]; const double h4_25745 = num(c.fn->held_()[2]); const double m3_25737 = num(c.fn->held_()[3]); const Value x_25747 = c.fn->held_()[4]; const double w_25746 = num(c.fn->held_()[5]); const Value ink_25739 = c.fn->held_()[6]; const Value sd_25735 = c.fn->held_()[7]; Box* i_25741 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value z_25723 = c.fn->held_()[9]; const Value L3_25731 = c.fn->held_()[10]; const Value css12_25732 = c.fn->held_()[11];  Value K2_25751 = c[0]; 
const Value t47735 = K2_25751; needObject(t47735); Value c3_25752 = get(t47735, NM(154), SITE(30387)); Value lit7_25753 = listed({Value(array()), Value(array()), Value(array())});
(void)({ const double t47736 = 0.7; set(c3_25752, NM(177), Value(t47736), SITE(30388)); t47736; });
(void)({ const Value t47737 = element(q0_25738, double(i32((num(f2904(4.0, sd_25735, z_25723, i_25741)) * 4.0)) | i32(0.0))); set(c3_25752, NM(25), t47737, SITE(30389)); t47737; });
(void)({ const Value t47738 = c3_25752; invoke(t47738, NM(174), SITE(30390), nullptr, uint32_t(0)); });
double top3_25754 = (num(y_25748) - (h4_25745 * m3_25737));
if ((less(f2904(5.0, sd_25735, z_25723, i_25741), Value(0.25), 0) && (h4_25745 > 60.0))) {
{
(void)({ const Value t47739 = c3_25752; ({ const Value t47740[] = {x_25747, y_25748}; invoke(t47739, NM(181), SITE(30391), t47740, uint32_t(2)); }); });
(void)({ const Value t47741 = c3_25752; ({ const Value t47742[] = {x_25747, Value((top3_25754 + (8.0 * m3_25737)))}; invoke(t47741, NM(180), SITE(30392), t47742, uint32_t(2)); }); });
(void)({ const Value t47743 = c3_25752; ({ const Value t47744[] = {add(x_25747, Value(((w_25746 * m3_25737) * 0.3))), Value(top3_25754)}; invoke(t47743, NM(180), SITE(30393), t47744, uint32_t(2)); }); });
(void)({ const Value t47745 = c3_25752; ({ const Value t47746[] = {add(x_25747, Value((w_25746 * m3_25737))), Value(top3_25754)}; invoke(t47745, NM(180), SITE(30394), t47746, uint32_t(2)); }); });
(void)({ const Value t47747 = c3_25752; ({ const Value t47748[] = {add(x_25747, Value((w_25746 * m3_25737))), y_25748}; invoke(t47747, NM(180), SITE(30395), t47748, uint32_t(2)); }); });
}
} else {
if ((less(f2904(5.0, sd_25735, z_25723, i_25741), Value(0.5), 0) && (h4_25745 > 60.0))) {
{
(void)({ const Value t47749 = c3_25752; ({ const Value t47750[] = {x_25747, y_25748}; invoke(t47749, NM(181), SITE(30396), t47750, uint32_t(2)); }); });
(void)({ const Value t47751 = c3_25752; ({ const Value t47752[] = {x_25747, Value((top3_25754 + (14.0 * m3_25737)))}; invoke(t47751, NM(180), SITE(30397), t47752, uint32_t(2)); }); });
(void)({ const Value t47753 = c3_25752; ({ const Value t47754[] = {add(x_25747, Value(((w_25746 * m3_25737) * 0.18))), Value((top3_25754 + (14.0 * m3_25737)))}; invoke(t47753, NM(180), SITE(30398), t47754, uint32_t(2)); }); });
(void)({ const Value t47755 = c3_25752; ({ const Value t47756[] = {add(x_25747, Value(((w_25746 * m3_25737) * 0.18))), Value(top3_25754)}; invoke(t47755, NM(180), SITE(30399), t47756, uint32_t(2)); }); });
(void)({ const Value t47757 = c3_25752; ({ const Value t47758[] = {add(x_25747, Value(((w_25746 * m3_25737) * 0.82))), Value(top3_25754)}; invoke(t47757, NM(180), SITE(30400), t47758, uint32_t(2)); }); });
(void)({ const Value t47759 = c3_25752; ({ const Value t47760[] = {add(x_25747, Value(((w_25746 * m3_25737) * 0.82))), Value((top3_25754 + (14.0 * m3_25737)))}; invoke(t47759, NM(180), SITE(30401), t47760, uint32_t(2)); }); });
(void)({ const Value t47761 = c3_25752; ({ const Value t47762[] = {add(x_25747, Value((w_25746 * m3_25737))), Value((top3_25754 + (14.0 * m3_25737)))}; invoke(t47761, NM(180), SITE(30402), t47762, uint32_t(2)); }); });
(void)({ const Value t47763 = c3_25752; ({ const Value t47764[] = {add(x_25747, Value((w_25746 * m3_25737))), y_25748}; invoke(t47763, NM(180), SITE(30403), t47764, uint32_t(2)); }); });
}
} else {
(void)({ const Value t47765 = c3_25752; ({ const Value t47766[] = {x_25747, Value(top3_25754), Value((w_25746 * m3_25737)), Value((h4_25745 * m3_25737))}; invoke(t47765, NM(229), SITE(30404), t47766, uint32_t(4)); }); });
}
}
(void)({ const Value t47767 = c3_25752; invoke(t47767, NM(176), SITE(30405), nullptr, uint32_t(0)); });
if (((h4_25745 * m3_25737) > 9.0)) {
{
(void)({ const Value t47768 = ink_25739; set(c3_25752, NM(173), t47768, SITE(30406)); t47768; });
(void)({ const Value t47769 = c3_25752; invoke(t47769, NM(178), SITE(30407), nullptr, uint32_t(0)); });
}
}
double rows4_25755 = Jmin(16.0, double(i32(((h4_25745 * m3_25737) / 4.4)) | i32(0.0))); double cols2_25756 = Jmin(5.0, double(i32(((w_25746 * m3_25737) / 3.4)) | i32(0.0)));
{ double e_25757 = 0.0;
for (; (e_25757 < rows4_25755); (e_25757 = (e_25757 + 1.0))) {
{ double k_25758 = 0.0;
for (; (k_25758 < cols2_25756); (k_25758 = (k_25758 + 1.0))) {
{
Value v_25759 = ({ const Value t47772[] = {sd_25735, add(Value((num(i_25741->v) * 31.0)), z_25723), Value(e_25757), Value(k_25758)}; call(G.hash_228, undefined, t47772, uint32_t(4)); });
if (less(v_25759, Value(0.5), 0)) {
(void)({ const Value t47773 = element(lit7_25753, (less(v_25759, Value(0.34), 0) ? 0.0 : (less(v_25759, Value(0.46), 0) ? 1.0 : 2.0))); ({ const Value t47774[] = {listed({add(x_25747, Value((((w_25746 * m3_25737) * (k_25758 + 0.5)) / cols2_25756))), Value((top3_25754 + (((h4_25745 * m3_25737) * (e_25757 + 0.6)) / (rows4_25755 + 0.6))))})}; invoke(t47773, NM(2), SITE(30408), t47774, uint32_t(1)); }); });
}
}
} }
} }
if (((h4_25745 > 120.0) && less(get(L3_25731, NM(218), SITE(30409)), Value(0.01), 1))) {
{
(void)({ const Value t47776 = ({ const Value t47775[] = {G.RED12_2503, get(L3_25731, NM(218), SITE(30410))}; call(css12_25732, undefined, t47775, uint32_t(2)); }); set(c3_25752, NM(25), t47776, SITE(30411)); t47776; });
(void)({ const Value t47777 = c3_25752; ({ const Value t47778[] = {Value((num(add(x_25747, Value(((w_25746 * m3_25737) / 2.0)))) - 0.8)), Value((top3_25754 - 1.4)), Value(1.6), Value(1.6)}; invoke(t47777, NM(44), SITE(30412), t47778, uint32_t(4)); }); });
}
}
if (less(get(L3_25731, NM(218), SITE(30413)), Value(0.01), 1)) {
for (Walk t47779(({ const Value t47781 = listed({G.WARM15_2501, listed({Value(206.0), Value(226.0), Value(255.0)}), get(G.NEON3_2424, NM(835), SITE(30414))}); invoke(t47781, NM(51), SITE(30415), nullptr, uint32_t(0)); })); t47779.next();) { const Value t47780 = listOf(t47779.now()); Value e_25760 = element(t47780, 0.0); Value q2_25761 = element(t47780, 1.0);
{
(void)({ const Value t47782 = c3_25752; invoke(t47782, NM(174), SITE(30416), nullptr, uint32_t(0)); });
for (Walk t47783(element(lit7_25753, e_25760)); t47783.next();) { const Value t47784 = listOf(t47783.now()); Value x2_25762 = element(t47784, 0.0); Value y2_25763 = element(t47784, 1.0);
(void)({ const Value t47785 = c3_25752; ({ const Value t47786[] = {Value((num(x2_25762) - 0.6)), Value((num(y2_25763) - 0.6)), Value(1.25), Value(1.25)}; invoke(t47785, NM(229), SITE(30417), t47786, uint32_t(4)); }); });
}
(void)({ const Value t47791 = ({ const Value t47787[] = {q2_25761, Value(({ double t47790 = (0.8 * num(get(L3_25731, NM(218), SITE(30418)))); (t47790 * num(({ const Value t47788 = L3_25731; ({ const Value t47789[] = {Value(0.5), Value(0.5)}; invoke(t47788, NM(284), SITE(30419), t47789, uint32_t(2)); }); }))); }))}; call(css12_25732, undefined, t47787, uint32_t(2)); }); set(c3_25752, NM(25), t47791, SITE(30420)); t47791; });
(void)({ const Value t47792 = c3_25752; invoke(t47792, NM(176), SITE(30421), nullptr, uint32_t(0)); });
}
}
} else {
if (less(z_25723, Value(600.0), 0)) {
{
(void)({ const Value t47793 = c3_25752; invoke(t47793, NM(174), SITE(30422), nullptr, uint32_t(0)); });
for (Walk t47794(lit7_25753); t47794.next();) { Value l_25764 = t47794.now();
for (Walk t47795(l_25764); t47795.next();) { const Value t47796 = listOf(t47795.now()); Value x2_25765 = element(t47796, 0.0); Value y2_25766 = element(t47796, 1.0);
(void)({ const Value t47797 = c3_25752; ({ const Value t47798[] = {Value((num(x2_25765) - 0.7)), Value((num(y2_25766) - 0.6)), Value(1.4), Value(1.0)}; invoke(t47797, NM(229), SITE(30423), t47798, uint32_t(4)); }); });
}
}
(void)({ const Value t47800 = ({ const Value t47799[] = {G.BLACK12_2502, Value(0.22)}; call(css12_25732, undefined, t47799, uint32_t(2)); }); set(c3_25752, NM(25), t47800, SITE(30424)); t47800; });
(void)({ const Value t47801 = c3_25752; invoke(t47801, NM(176), SITE(30425), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// blanketman 81051
Value f2987(Value K_26461, Value X_26462, Value z_26463, Value i_26464, Value dir_26465, Value walk6_26466) { Globals& G = *now_; if (missing(dir_26465)) dir_26465 = Value(1.0); 
(void)({ const Value t49305 = K_26461; ({ const Value t49306[] = {X_26462, z_26463, ({ Obj* t49307 = object(3); copyInto(t49307, ({ const Value t49308 = K_26461; ({ const Value t49309[] = {i_26464}; invoke(t49308, NM(368), SITE(31169), t49309, uint32_t(1)); }); })); t49307->put(NM(139), dir_26465); t49307->put(NM(136), walk6_26466); Value{t49307}; })}; invoke(t49305, NM(151), SITE(31170), t49306, uint32_t(3)); }); });
Value q2_26467 = ({ Value t49310 = G.WOOL_2569; element(t49310, Jmod(double(i32(num(i_26464)) & i32(255.0)), 5.0)); }); Value P15_26468 = ({ const Value t49311[] = {K_26461, X_26462, z_26463, dir_26465, listed({listed({Value((-0.36)), Value(0.56)}), listed({Value((-0.24)), Value(1.46)}), listed({Value(0.06), Value(1.54)}), listed({Value(0.24), Value(1.42)}), listed({Value(0.36), Value(0.6)})}), q2_26467}; call(G.cloth_2567, undefined, t49311, uint32_t(6)); });
if (less(get(P15_26468, NM(250), SITE(31171)), Value(4.0), 1)) {
(void)({ const Value t49312 = P15_26468; ({ const Value t49313[] = {listed({listed({listed({Value((-0.33)), Value(0.74)}), listed({Value(0.34), Value(0.78)})}), listed({listed({Value((-0.31)), Value(0.9)}), listed({Value(0.32), Value(0.93)})})}), ({ const Value t49314 = K_26461; ({ const Value t49315[] = {listed({Value(232.0), Value(222.0), Value(196.0)}), Value(0.8)}; invoke(t49314, NM(248), SITE(31172), t49315, uint32_t(2)); }); }), Value(1.0)}; invoke(t49312, NM(261), SITE(31173), t49313, uint32_t(3)); }); });
}
(void)({ const Value t49316[] = {K_26461, P15_26468, Value(0.02), Value(1.7)}; call(G.strawhat_2568, undefined, t49316, uint32_t(4)); });
return undefined;
}
// function 85379
Value w3017(const Call& c) { (void)c;   const Value c2_26855 = c.fn->held_()[0]; const Value P15_26847 = c.fn->held_()[1]; const Value a2_26848 = c.fn->held_()[2]; const Value h4_26849 = c.fn->held_()[3];  const Value t50055 = listOf(c[0]); Value x_26860 = element(t50055, 0.0); Value y_26861 = element(t50055, 1.0); Value i_26862 = c[1]; 
return ({ const Value t50056 = c2_26855; const Value t50057 = element(t50056, (truthy(i_26862) ? TX(106) : TX(107))); ({ const Value t50058[] = {({ const Value t50059 = P15_26847; ({ const Value t50060[] = {add(a2_26848, Value((num(x_26860) * num(h4_26849))))}; invoke(t50059, NM(108), SITE(31662), t50060, uint32_t(1)); }); }), ({ const Value t50061 = P15_26847; ({ const Value t50062[] = {Value((num(y_26861) * num(h4_26849)))}; invoke(t50061, NM(256), SITE(31663), t50062, uint32_t(1)); }); })}; call(t50057, t50056, t50058, uint32_t(2)); }); });
}
// towers 91612
Value f3148(Value K_27931, Value Q5_27932, Value z_27933, Value o_27934) { Globals& G = *now_; 
const Value t52589 = listOf(({ const Value t52588[] = {K_27931, z_27933, Value(46.0)}; call(G.span3_2934, undefined, t52588, uint32_t(3)); })); Value x02_27935 = element(t52589, 0.0); Value x12_27936 = element(t52589, 1.0); Value a2_27937 = ({ const Value t52590 = Q5_27932; ({ const Value t52591[] = {z_27933}; invoke(t52590, NM(120), SITE(33124), t52591, uint32_t(1)); }); }); Value b_27938 = ({ const Value t52592 = Q5_27932; ({ const Value t52593[] = {z_27933}; invoke(t52592, NM(121), SITE(33125), t52593, uint32_t(1)); }); }); double i0_27939 = std::floor((Jmax(num(x02_27935), num(a2_27937)) / num(get(o_27934, NM(1626), SITE(33126))))); double i1_27940 = std::ceil((Jmin(num(x12_27936), num(b_27938)) / num(get(o_27934, NM(1626), SITE(33127)))));
{ Box* i_27941 = box(Value(i0_27939));
for (bool t52594 = false;; t52594 = true) { if (t52594) { i_27941 = box(i_27941->v); (i_27941->v = Value((num(i_27941->v) + 1.0)));
 } if (!less(i_27941->v, Value(i1_27940), 2)) break;
{

if (({ Value t52596 = f3149(0.0, Q5_27932, z_27933, i_27941); less(t52596, ({ const Value t52595 = get(o_27934, NM(60), SITE(33128)); !t52595.none() ? t52595 : Value(0.85); }), 1); })) {
continue;
}
double X_27944 = ({ Value t52598 = ({ Value t52597 = add(i_27941->v, Value(0.5)); add(t52597, Value((0.3 * (num(f3149(1.0, Q5_27932, z_27933, i_27941)) - 0.5)))); }); (num(t52598) * num(get(o_27934, NM(1626), SITE(33129)))); }); Value D10_27945 = ({ Obj* t52599 = object(1); copyInto(t52599, f3144(Q5_27932, z_27933, (({ double t52600 = f3150(num(i_27941->v), Q5_27932, z_27933, o_27934); (t52600 == f3150((num(i_27941->v) - 1.0), Q5_27932, z_27933, o_27934)); }) ? (f3150(num(i_27941->v), Q5_27932, z_27933, o_27934) + 1.0) : f3150(num(i_27941->v), Q5_27932, z_27933, o_27934)), o_27934)); Value{t52599}; });
if ((({ double t52601 = (X_27944 - (num(get(D10_27945, NM(4), SITE(33130))) / 2.0)); less(Value(t52601), add(a2_27937, Value(3.0)), 0); }) || ({ double t52602 = (X_27944 + (num(get(D10_27945, NM(4), SITE(33131))) / 2.0)); (t52602 > (num(b_27938) - 3.0)); }))) {
continue;
}
Value most_27946 = ({ const Value t52603 = Q5_27932; ({ const Value t52604[] = {Value(X_27944), z_27933}; invoke(t52603, NM(1622), SITE(33132), t52604, uint32_t(2)); }); });
if (less(get(D10_27945, NM(197), SITE(33133)), most_27946, 1)) {
{
if (less(most_27946, Value(7.0), 0)) {
continue;
}
(void)({ const double t52605 = Jmax(6.0, (std::floor((num(most_27946) / 12.0)) * 12.0)); set(D10_27945, NM(197), Value(t52605), SITE(33134)); t52605; });
}
}
(void)({ Value t52610 = ({ Value t52609 = ({ const Value t52606 = Q5_27932; ({ const Value t52607[] = {Value(X_27944)}; invoke(t52606, NM(381), SITE(33135), t52607, uint32_t(1)); }); }); add(t52609, ({ const Value t52608 = get(o_27934, NM(675), SITE(33136)); truthy(t52608) ? t52608 : Value(0.0); })); }); f3146(K_27931, Q5_27932, D10_27945, Value(X_27944), z_27933, t52610, ((equal(get(o_27934, NM(56), SITE(33137)), TX(2149)) && less(f3149(8.0, Q5_27932, z_27933, i_27941), Value(0.5), 0)) ? made(SHAPE(490), {Value(true)}) : Value(object()))); });
if (({ Value t52611 = get(o_27934, NM(1127), SITE(33138)); !equal(t52611, ({ 0.0; undefined; })); })) {
(void)f3151(K_27931, Q5_27932, D10_27945, X_27944, z_27933, o_27934);
}
if (truthy(({ const Value t52614 = ({ const Value t52613 = get(o_27934, NM(999), SITE(33139)); !truthy(t52613) ? t52613 : Value(({ Value t52612 = f3149(5.0, Q5_27932, z_27933, i_27941); less(t52612, get(o_27934, NM(999), SITE(33140)), 0); })); }); !truthy(t52614) ? t52614 : Value(less(get(D10_27945, NM(197), SITE(33141)), Value(40.0), 1)); }))) {
(void)({ double t52620 = (X_27944 + (({ double t52615 = (num(f3149(6.0, Q5_27932, z_27933, i_27941)) - 0.5); (t52615 * num(get(D10_27945, NM(4), SITE(33142)))); }) * 0.8)); Value t52621 = ({ const Value t52616 = Q5_27932; ({ const Value t52617[] = {Value(X_27944)}; invoke(t52616, NM(381), SITE(33143), t52617, uint32_t(1)); }); }); double t52622 = ({ double t52619 = (num(get(D10_27945, NM(197), SITE(33144))) - 4.0); Jmin(t52619, num(({ const Value t52618[] = {K_27931, z_27933}; call(G.up2_2947, undefined, t52618, uint32_t(2)); }))); }); f3152(K_27931, t52620, z_27933, t52621, t52622, f3149(7.0, Q5_27932, z_27933, i_27941)); });
}
}
} }
return undefined;
}
// basalt 92571
Value f3261(double z_28608, double hi_28609, Value K_28564, Value Q5_28565) { 
return f3148(K_28564, Q5_28565, Value(z_28608), made(SHAPE(514), {TX(2189), Value(33.0), Value(1.0), listed({Value((hi_28609 * 0.4)), Value(hi_28609)}), Value(7.0)}));
}
// under5 93123
Value f3311(Value K_29003, Value Q5_29004, Value far7_29005, Value z_29006, Value z2_29007, Value P15_29008) { Globals& G = *now_; 
{ double i_29009 = 0.0;
for (; ({ double t55248 = i_29009; less(Value(t55248), lengthOf(G.DZ_2973, SITE(34730)), 0); }); (i_29009 = (i_29009 + 1.0))) {
{
Value Z6_29010 = ({ Value t55249 = G.DZ_2973; element(t55249, i_29009); });
if (((less(Z6_29010, z_29006, 3) || less(Z6_29010, z2_29007, 0)) || less(Z6_29010, Value((num(far7_29005) - 90.0)), 1))) {
continue;
}
double u_29011 = (num(Z6_29010) / 1500.0);
(void)({ Value t55251 = add(Z6_29010, Value(24.0)); f3157(K_29003, Q5_29004, t55251, ({ const Value t55250[] = {((Jmod(i_29009, 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(i_29009, 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))}; call(P15_29008, undefined, t55250, uint32_t(1)); }), MISSING); });
if ((i_29009 == 4.0)) {
(void)f3315(K_29003, Q5_29004, add(Z6_29010, Value(30.0)));
}
if (truthy(Jmod(i_29009, 2.0))) {
(void)f3164(K_29003, Q5_29004, add(Z6_29010, Value(18.0)), 0.6);
}
if (less(Z6_29010, Value(200.0), 1)) {
(void)f3148(K_29003, Q5_29004, Z6_29010, made(SHAPE(507), {Value((40.0 + (num(Z6_29010) * 0.02))), Value((0.82 - (0.3 * double((i_29009 > 4.0))))), listed({Value(18.0), Value(((60.0 + (170.0 * u_29011)) + 40.0))}), Value(0.12)}));
} else {
(void)f3148(K_29003, Q5_29004, Z6_29010, made(SHAPE(512), {(less(Z6_29010, Value(120.0), 1) ? TX(1464) : TX(202)), Value(46.0), Value(0.6), (less(Z6_29010, Value(120.0), 1) ? listed({Value(10.0), Value(34.0)}) : listed({Value(7.0), Value(14.0)}))}));
}
(void)({ double t55252 = (num(Z6_29010) - 10.0); f3263(K_29003, Q5_29004, t55252, (less(Z6_29010, Value(500.0), 1) ? 0.3 : 0.6)); });
if ((i_29009 == 5.0)) {
(void)f3165(K_29003, Q5_29004, (num(Z6_29010) - 30.0), 17.0, undefined);
}
}
} }
return undefined;
}
// edge4 93169
Value f3316(Value K_29038, Value Q5_29039) { Globals& G = *now_; 
const Value t55296 = K_29038; needObject(t55296); Value X02_29040 = get(t55296, NM(142), SITE(34780)); Value X12_29041 = get(t55296, NM(143), SITE(34781)); Value world_29042 = get(t55296, NM(144), SITE(34782)); double z_29043 = 22.6;
if ((less(get(K_29038, NM(300), SITE(34783)), Value(1.0), 0) && less(add(Value(z_29043), get(K_29038, NM(300), SITE(34784))), Value(10.0), 1))) {
{ Box* i_29044 = box(Value(std::floor((num(X02_29040) / 13.0))));
for (bool t55297 = false;; t55297 = true) { if (t55297) { i_29044 = box(i_29044->v); (i_29044->v = Value((num(i_29044->v) + 1.0)));
 } if (!({ Value t55298 = i_29044->v; less(t55298, Value(std::ceil((num(X12_29041) / 13.0))), 2); })) break;
{
double X_29045 = (num(add(i_29044->v, Value(0.5))) * 13.0);
if (truthy(({ const Value t55307 = ({ const bool t55304 = ((less(f3317(0.0, Q5_29039, i_29044), Value(0.5), 1) || less(Value(X_29045), add(({ const Value t55299 = Q5_29039; ({ const Value t55300[] = {Value(z_29043)}; invoke(t55299, NM(120), SITE(34785), t55300, uint32_t(1)); }); }), Value(14.0)), 0)) || (X_29045 > (num(({ const Value t55301 = Q5_29039; ({ const Value t55302[] = {Value(z_29043)}; invoke(t55301, NM(121), SITE(34786), t55302, uint32_t(1)); }); })) - 14.0))); t55304 ? Value(t55304) : ({ const Value t55303[] = {world_29042, Value(X_29045)}; call(G.lockAt_2842, undefined, t55303, uint32_t(2)); }); }); truthy(t55307) ? t55307 : ({ const Value t55305 = get(K_29038, NM(212), SITE(34787)); ({ const Value t55306[] = {Value(function(w3320, "", 1, {Value(X_29045)}, 2))}; invoke(t55305, NM(55), SITE(34788), t55306, uint32_t(1)); }); }); }))) {
continue;
}
Value o_29049 = get(get(K_29038, NM(154), SITE(34789)), NM(45), SITE(34790));
(void)({ Value t55310 = get(K_29038, NM(154), SITE(34792)); ({ const double t55309 = (num(o_29049) * (1.0 - (0.5 * num(({ const Value t55308[] = {Value((num(get(K_29038, NM(387), SITE(34791))) / 1.6))}; call(G.clamp4_224, undefined, t55308, uint32_t(1)); }))))); set(t55310, NM(45), Value(t55309), SITE(34793)); t55309; }); });
if (equal(get(Q5_29039, NM(56), SITE(34794)), TX(2149))) {
(void)({ const Value t55311[] = {K_29038, glue({TX(2200), Value(f3319(6.0, i_29044, Q5_29039))}), Value(5.0), Value((-0.3)), Value(2.0), ({ const Value t55312 = K_29038; ({ const Value t55313[] = {Value(X_29045), Value(z_29043)}; invoke(t55312, NM(311), SITE(34795), t55313, uint32_t(2)); }); }), ({ const Value t55314 = K_29038; ({ const Value t55315[] = {({ const Value t55316 = world_29042; ({ const Value t55317[] = {Value(X_29045)}; invoke(t55316, NM(40), SITE(34796), t55317, uint32_t(1)); }); }), Value(z_29043)}; invoke(t55314, NM(312), SITE(34797), t55315, uint32_t(2)); }); }), Value(({ Value t55318 = get(K_29038, NM(196), SITE(34798)); (num(t55318) / num(add(Value(z_29043), get(K_29038, NM(300), SITE(34799))))); })), Value(function(w3321, "", 1, {Value(reinterpret_cast<uint64_t>(i_29044), 0), Q5_29039}, 2))}; call(G.lay_6725, undefined, t55311, uint32_t(9)); });
} else {
if (equal(get(Q5_29039, NM(56), SITE(34800)), TX(1834))) {
(void)({ const Value t55319[] = {K_29038, TX(2201), Value(1.0), Value((-0.1)), Value(1.2), ({ const Value t55320 = K_29038; ({ const Value t55321[] = {Value(X_29045), Value(z_29043)}; invoke(t55320, NM(311), SITE(34801), t55321, uint32_t(2)); }); }), ({ const Value t55322 = K_29038; ({ const Value t55323[] = {({ const Value t55324 = world_29042; ({ const Value t55325[] = {Value(X_29045)}; invoke(t55324, NM(40), SITE(34802), t55325, uint32_t(1)); }); }), Value(z_29043)}; invoke(t55322, NM(312), SITE(34803), t55323, uint32_t(2)); }); }), Value(({ Value t55326 = get(K_29038, NM(196), SITE(34804)); (num(t55326) / num(add(Value(z_29043), get(K_29038, NM(300), SITE(34805))))); })), Value(function(w3322, "", 1, {}, 2))}; call(G.lay_6725, undefined, t55319, uint32_t(9)); });
} else {
(void)({ const Value t55327[] = {K_29038, glue({TX(2202), Value(f3319(8.0, i_29044, Q5_29039))}), Value(4.0), Value((-0.2)), Value(1.8), ({ const Value t55328 = K_29038; ({ const Value t55329[] = {Value(X_29045), Value(z_29043)}; invoke(t55328, NM(311), SITE(34806), t55329, uint32_t(2)); }); }), ({ const Value t55330 = K_29038; ({ const Value t55331[] = {({ const Value t55332 = world_29042; ({ const Value t55333[] = {Value(X_29045)}; invoke(t55332, NM(40), SITE(34807), t55333, uint32_t(1)); }); }), Value(z_29043)}; invoke(t55330, NM(312), SITE(34808), t55331, uint32_t(2)); }); }), Value(({ Value t55334 = get(K_29038, NM(196), SITE(34809)); (num(t55334) / num(add(Value(z_29043), get(K_29038, NM(300), SITE(34810))))); })), Value(function(w3323, "", 1, {Value(reinterpret_cast<uint64_t>(i_29044), 0), Q5_29039}, 2))}; call(G.lay_6725, undefined, t55327, uint32_t(9)); });
}
}
(void)({ const Value t55335 = o_29049; set(get(K_29038, NM(154), SITE(34811)), NM(45), t55335, SITE(34812)); t55335; });
}
} }
}
return undefined;
}
// one9 93172
double f3318(double e_29051, double n3_29052, Value Q5_29039) { Globals& G = *now_; 
return double(i32((num(({ const Value t55337[] = {get(Q5_29039, NM(131), SITE(34814)), Value(7801.0), Value(e_29051)}; call(G.hash_228, undefined, t55337, uint32_t(3)); })) * n3_29052)) | i32(0.0));
}
// kerb 94210
Value f3389(Value K_29587, Value q2_29588) { Globals& G = *now_; 
const Value t56401 = K_29587; needObject(t56401); Value c2_29589 = get(t56401, NM(154), SITE(35452)); Value PX_29590 = get(t56401, NM(311), SITE(35453)); Value PY_29591 = get(t56401, NM(312), SITE(35454)); Value f3_29592 = get(t56401, NM(196), SITE(35455)); Value dz_29593 = get(t56401, NM(300), SITE(35456)); double a2_29595 = ({ Value t56402 = get(q2_29588, NM(120), SITE(35457)); Jmax(num(t56402), (num(get(K_29587, NM(142), SITE(35458))) - 3.0)); }); double b_29596 = ({ Value t56403 = get(q2_29588, NM(121), SITE(35459)); Jmin(num(t56403), num(add(get(K_29587, NM(143), SITE(35460)), Value(3.0)))); });
if ((b_29596 <= a2_29595)) {
return undefined;
}
(void)({ double t56406 = (num(G.Z0_3000) - 0.1); f3391(t56406, 0.0, Value(26.9), 0.0, ({ const Value t56404[] = {K_29587, listed({Value(150.0), Value(146.0), Value(138.0)}), Value((0.5 * num(({ const Value t56405[] = {K_29587}; call(G.soft5_3009, undefined, t56405, uint32_t(1)); }))))}; call(G.lit5_3010, undefined, t56404, uint32_t(3)); }), c2_29589, PX_29590, a2_29595, PY_29591, b_29596, K_29587); });
(void)f3391(26.9, 0.0, Value(26.6), (-0.3), ({ const Value t56407[] = {K_29587, listed({Value(96.0), Value(92.0), Value(86.0)}), Value(0.4)}; call(G.lit5_3010, undefined, t56407, uint32_t(3)); }), c2_29589, PX_29590, a2_29595, PY_29591, b_29596, K_29587);
(void)({ const Value t56408 = c2_29589; invoke(t56408, NM(174), SITE(35461), nullptr, uint32_t(0)); });
{ double X_29606 = std::ceil(a2_29595);
for (; (X_29606 < b_29596); (void)(X_29606 = (X_29606 + 1.0))) {
{
(void)({ const Value t56410 = c2_29589; ({ const Value t56411[] = {({ const Value t56412[] = {Value(X_29606), Value(28.0)}; call(PX_29590, undefined, t56412, uint32_t(2)); }), ({ const Value t56413[] = {f3390(X_29606, K_29587), Value(28.0)}; call(PY_29591, undefined, t56413, uint32_t(2)); })}; invoke(t56410, NM(181), SITE(35462), t56411, uint32_t(2)); }); });
(void)({ const Value t56414 = c2_29589; ({ const Value t56415[] = {({ const Value t56416[] = {Value((X_29606 + 0.6)), Value(27.0)}; call(PX_29590, undefined, t56416, uint32_t(2)); }), ({ const Value t56417[] = {f3390(X_29606, K_29587), Value(27.0)}; call(PY_29591, undefined, t56417, uint32_t(2)); })}; invoke(t56414, NM(180), SITE(35463), t56415, uint32_t(2)); }); });
}
} }
(void)({ const Value t56421 = ({ const Value t56418 = K_29587; ({ const Value t56419[] = {G.BLACK17_3005, Value((0.35 * (1.0 - (0.8 * num(({ const Value t56420[] = {get(K_29587, NM(387), SITE(35464))}; call(G.clamp4_224, undefined, t56420, uint32_t(1)); }))))))}; invoke(t56418, NM(248), SITE(35465), t56419, uint32_t(2)); }); }); set(c2_29589, NM(173), t56421, SITE(35466)); t56421; });
(void)({ const double t56422 = 1.0; set(c2_29589, NM(177), Value(t56422), SITE(35467)); t56422; });
(void)({ const Value t56423 = c2_29589; invoke(t56423, NM(178), SITE(35468), nullptr, uint32_t(0)); });
(void)({ Value t56426 = G.Z1_3001; f3391(36.3, 0.22, t56426, 0.22, ({ const Value t56424[] = {K_29587, listed({Value(168.0), Value(170.0), Value(166.0)}), Value((0.6 * num(({ const Value t56425[] = {K_29587}; call(G.soft5_3009, undefined, t56425, uint32_t(1)); }))))}; call(G.lit5_3010, undefined, t56424, uint32_t(3)); }), c2_29589, PX_29590, a2_29595, PY_29591, b_29596, K_29587); });
(void)f3391(36.3, 0.0, Value(36.3), 0.22, ({ const Value t56427[] = {K_29587, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.6 * num(({ const Value t56428[] = {K_29587}; call(G.soft5_3009, undefined, t56428, uint32_t(1)); }))))}; call(G.lit5_3010, undefined, t56427, uint32_t(3)); }), c2_29589, PX_29590, a2_29595, PY_29591, b_29596, K_29587);
double m3_29598 = (num(f3_29592) / num(add(Value(36.4), dz_29593))); double calm2_29599 = (1.0 - (0.8 * num(({ const Value t56429[] = {get(K_29587, NM(387), SITE(35469))}; call(G.clamp4_224, undefined, t56429, uint32_t(1)); }))));
(void)({ const Value t56430 = c2_29589; invoke(t56430, NM(174), SITE(35470), nullptr, uint32_t(0)); });
for (Walk t56431(listed({Value(0.8), Value(1.25)})); t56431.next();) { Value h4_29607 = t56431.now();
{
(void)({ const Value t56432 = c2_29589; ({ const Value t56433[] = {({ const Value t56434[] = {Value(a2_29595), Value(36.4)}; call(PX_29590, undefined, t56434, uint32_t(2)); }), ({ const Value t56435[] = {add(f3390(a2_29595, K_29587), h4_29607), Value(36.4)}; call(PY_29591, undefined, t56435, uint32_t(2)); })}; invoke(t56432, NM(181), SITE(35471), t56433, uint32_t(2)); }); });
(void)({ const Value t56436 = c2_29589; ({ const Value t56437[] = {({ const Value t56438[] = {Value(b_29596), Value(36.4)}; call(PX_29590, undefined, t56438, uint32_t(2)); }), ({ const Value t56439[] = {add(f3390(b_29596, K_29587), h4_29607), Value(36.4)}; call(PY_29591, undefined, t56439, uint32_t(2)); })}; invoke(t56436, NM(180), SITE(35472), t56437, uint32_t(2)); }); });
}
}
{ double X_29608 = (std::ceil((a2_29595 / 2.4)) * 2.4);
for (; (X_29608 < b_29596); (void)(X_29608 = (X_29608 + 2.4))) {
{
(void)({ const Value t56441 = c2_29589; ({ const Value t56442[] = {({ const Value t56443[] = {Value(X_29608), Value(36.4)}; call(PX_29590, undefined, t56443, uint32_t(2)); }), ({ const Value t56444[] = {add(f3390(X_29608, K_29587), Value(0.2)), Value(36.4)}; call(PY_29591, undefined, t56444, uint32_t(2)); })}; invoke(t56441, NM(181), SITE(35473), t56442, uint32_t(2)); }); });
(void)({ const Value t56445 = c2_29589; ({ const Value t56446[] = {({ const Value t56447[] = {Value(X_29608), Value(36.4)}; call(PX_29590, undefined, t56447, uint32_t(2)); }), ({ const Value t56448[] = {add(f3390(X_29608, K_29587), Value(1.25)), Value(36.4)}; call(PY_29591, undefined, t56448, uint32_t(2)); })}; invoke(t56445, NM(180), SITE(35474), t56446, uint32_t(2)); }); });
}
} }
(void)({ const Value t56451 = ({ const Value t56449[] = {K_29587, listed({Value(214.0), Value(216.0), Value(210.0)}), Value((0.8 * num(({ const Value t56450[] = {K_29587}; call(G.soft5_3009, undefined, t56450, uint32_t(1)); })))), null, Value((0.8 * calm2_29599))}; call(G.lit5_3010, undefined, t56449, uint32_t(5)); }); set(c2_29589, NM(173), t56451, SITE(35475)); t56451; });
(void)({ const double t56452 = Jmax(1.0, (0.05 * m3_29598)); set(c2_29589, NM(177), Value(t56452), SITE(35476)); t56452; });
(void)({ const Value t56453 = c2_29589; invoke(t56453, NM(178), SITE(35477), nullptr, uint32_t(0)); });
return undefined;
}
// ok2 98375
bool f3612(Value X_31242, Value K_31219) { Globals& G = *now_; 
return equal(({ Value t60257; t60257 = ({ const Value t60259 = ({ const Value t60258[] = {K_31219, X_31242}; call(G.lookAt2_3216, undefined, t60258, uint32_t(2)); }); if (t60259.none()) goto L60256; get(t60259, NM(116), SITE(37588)); }); L60256: t60257; }), TX(2249));
}
// store3 99042
Value f3672(Value K_31641, Value P15_31642, double a2_31643, double w_31644, Value s2_31645, Value X_31646, Value z_31647) { Globals& G = *now_; 
Value f3_31648 = ({ const Value t61148[] = {K_31641}; call(G.near6_2426, undefined, t61148, uint32_t(1)); }); const Value t61149 = K_31641; needObject(t61149); Value L3_31649 = get(t61149, NM(186), SITE(38048)); Value c2_31650 = get(t61149, NM(154), SITE(38049)); const Value t61152 = listOf(({ Value t61151 = G.KONBINI_3273; element(t61151, ({ const Value t61150[] = {s2_31645, Value(4.0)}; call(G.mod2_3213, undefined, t61150, uint32_t(2)); })); })); Value name_31651 = element(t61152, 0.0); Value st4_31652 = element(t61152, 1.0); double h4_31653 = 3.7; Value n3_31654 = ({ const Value t61153[] = {K_31641}; call(G.eve3_3159, undefined, t61153, uint32_t(1)); }); double on13_31655 = (0.25 + (0.75 * num(n3_31654)));
(void)({ const Value t61154 = P15_31642; ({ const Value t61155[] = {Value(a2_31643), Value(0.0), Value(w_31644), Value(h4_31653), ({ const Value t61156[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_31648, undefined, t61156, uint32_t(1)); })}; invoke(t61154, NM(107), SITE(38050), t61155, uint32_t(5)); }); });
if (less(n3_31654, Value(0.03), 1)) {
{
(void)({ const Value t61157 = c2_31650; invoke(t61157, NM(31), SITE(38051), nullptr, uint32_t(0)); });
(void)({ const Value t61158 = c2_31650; ({ const Value t61159[] = {({ const Value t61160 = P15_31642; ({ const Value t61161[] = {Value((a2_31643 + (w_31644 / 2.0)))}; invoke(t61160, NM(108), SITE(38052), t61161, uint32_t(1)); }); }), ({ const Value t61162 = P15_31642; ({ const Value t61163[] = {Value(0.0)}; invoke(t61162, NM(256), SITE(38053), t61163, uint32_t(1)); }); })}; invoke(t61158, NM(195), SITE(38054), t61159, uint32_t(2)); }); });
(void)({ const Value t61164 = c2_31650; ({ const Value t61165[] = {Value(1.0), Value(0.2)}; invoke(t61164, NM(170), SITE(38055), t61165, uint32_t(2)); }); });
(void)({ const Value t61166[] = {K_31641, Value(0.0), Value(0.0), Value(((w_31644 * 0.75) * num(get(P15_31642, NM(250), SITE(38056))))), listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.5 * num(n3_31654)))}; call(G.glow3_2430, undefined, t61166, uint32_t(6)); });
(void)({ const Value t61167 = c2_31650; invoke(t61167, NM(38), SITE(38057), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t61168 = P15_31642; ({ const Value t61169[] = {Value((a2_31643 + 0.3)), Value(0.1), Value((w_31644 - 0.6)), Value(2.5), ({ const Value t61170 = K_31641; ({ const Value t61171[] = {({ const Value t61172 = K_31641; ({ const Value t61173[] = {({ const Value t61174 = K_31641; ({ const Value t61175[] = {({ const Value t61176 = L3_31649; ({ const Value t61177[] = {listed({Value(112.0), Value(128.0), Value(136.0)})}; invoke(t61176, NM(282), SITE(38058), t61177, uint32_t(1)); }); }), get(L3_31649, NM(289), SITE(38059)), Value(0.2)}; invoke(t61174, NM(249), SITE(38060), t61175, uint32_t(3)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.25 + (0.72 * num(n3_31654))))}; invoke(t61172, NM(249), SITE(38061), t61173, uint32_t(3)); }); })}; invoke(t61170, NM(248), SITE(38062), t61171, uint32_t(1)); }); })}; invoke(t61168, NM(107), SITE(38063), t61169, uint32_t(5)); }); });
if (less(get(P15_31642, NM(250), SITE(38064)), Value(4.0), 1)) {
{
{ double e_31657 = 0.0;
for (; (e_31657 < 26.0); (e_31657 = (e_31657 + 1.0))) {
{
double x_31658 = ((a2_31643 + 0.6) + ((Jmod(e_31657, 13.0) * (w_31644 - 1.2)) / 13.0)); double y_31659 = (0.5 + (0.62 * double(i32((e_31657 / 13.0)) | i32(0.0))));
(void)({ const Value t61179 = P15_31642; ({ const Value t61180[] = {Value(x_31658), Value(y_31659), Value((((w_31644 - 1.2) / 13.0) * 0.8)), Value(0.42), ({ const Value t61181 = K_31641; ({ const Value t61182[] = {({ const Value t61183 = K_31641; ({ const Value t61184[] = {({ const Value t61185 = L3_31649; ({ const Value t61186[] = {({ Value t61187 = G.BAND_3146; element(t61187, Jmod(double(i32(num(add(Value((e_31657 * 5.0)), s2_31645))) & i32(255.0)), 9.0)); })}; invoke(t61185, NM(282), SITE(38065), t61186, uint32_t(1)); }); }), ({ Value t61188 = G.BAND_3146; element(t61188, Jmod(double(i32(num(add(Value((e_31657 * 5.0)), s2_31645))) & i32(255.0)), 9.0)); }), n3_31654}; invoke(t61183, NM(249), SITE(38066), t61184, uint32_t(3)); }); }), Value(0.75)}; invoke(t61181, NM(248), SITE(38067), t61182, uint32_t(2)); }); }), Value(false)}; invoke(t61179, NM(107), SITE(38068), t61180, uint32_t(6)); }); });
}
} }
{ double e_31660 = 0.0;
for (; (e_31660 < 5.0); (e_31660 = (e_31660 + 1.0))) {
(void)({ const Value t61190 = P15_31642; ({ const Value t61191[] = {Value((a2_31643 + (w_31644 * (0.06 + (0.13 * e_31660))))), Value(1.7), Value((w_31644 * 0.1)), Value(0.74), ({ const Value t61192 = K_31641; ({ const Value t61193[] = {({ const Value t61194 = K_31641; ({ const Value t61195[] = {({ const Value t61196 = L3_31649; ({ const Value t61197[] = {({ Value t61198 = listed({listed({Value(240.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(120.0), Value(110.0)}), listed({Value(250.0), Value(250.0), Value(246.0)}), listed({Value(140.0), Value(200.0), Value(220.0)}), listed({Value(240.0), Value(190.0), Value(150.0)})}); element(t61198, Jmod(double(i32(num(add(Value(e_31660), s2_31645))) & i32(7.0)), 5.0)); })}; invoke(t61196, NM(282), SITE(38069), t61197, uint32_t(1)); }); }), G.WHITE24_3139, Value((0.4 * num(n3_31654)))}; invoke(t61194, NM(249), SITE(38070), t61195, uint32_t(3)); }); })}; invoke(t61192, NM(248), SITE(38071), t61193, uint32_t(1)); }); }), Value(false)}; invoke(t61190, NM(107), SITE(38072), t61191, uint32_t(6)); }); });
} }
(void)({ const Value t61199 = P15_31642; ({ const Value t61200[] = {({ const Value t61201 = global(NM(169), SITE(38073)); ({ const Value t61202[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3673, "", 2, {Value(a2_31643), Value(w_31644)}, 2))}; invoke(t61201, NM(125), SITE(38074), t61202, uint32_t(2)); }); }), ({ const Value t61203[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_31648, undefined, t61203, uint32_t(1)); }), Value(1.0)}; invoke(t61199, NM(261), SITE(38075), t61200, uint32_t(3)); }); });
}
}
(void)({ const Value t61204 = P15_31642; ({ const Value t61205[] = {Value((a2_31643 + (w_31644 * 0.72))), Value(0.1), Value(2.0), Value(2.4), ({ const Value t61206 = K_31641; ({ const Value t61207[] = {({ const Value t61208 = K_31641; ({ const Value t61209[] = {({ const Value t61210 = L3_31649; ({ const Value t61211[] = {listed({Value(150.0), Value(164.0), Value(170.0)})}; invoke(t61210, NM(282), SITE(38076), t61211, uint32_t(1)); }); }), listed({Value(252.0), Value(254.0), Value(255.0)}), Value((0.3 + (0.7 * num(n3_31654))))}; invoke(t61208, NM(249), SITE(38077), t61209, uint32_t(3)); }); })}; invoke(t61206, NM(248), SITE(38078), t61207, uint32_t(1)); }); }), Value(true)}; invoke(t61204, NM(107), SITE(38079), t61205, uint32_t(6)); }); });
double bh_31656 = 0.98;
(void)({ const Value t61212 = st4_31652; ({ const Value t61213[] = {Value(function(w3674, "", 2, {P15_31642, Value(a2_31643), Value(h4_31653), Value(bh_31656), Value(w_31644), K_31641, Value(on13_31655)}, 2))}; invoke(t61212, NM(21), SITE(38080), t61213, uint32_t(1)); }); });
(void)({ const Value t61214 = P15_31642; ({ const Value t61215[] = {Value((a2_31643 + (w_31644 * 0.1))), Value((h4_31653 - 1.02)), Value((w_31644 * 0.4)), Value(0.94), ({ const Value t61216[] = {K_31641, element(st4_31652, 1.0), Value(on13_31655)}; call(G.lit6_3161, undefined, t61216, uint32_t(3)); }), Value(false)}; invoke(t61214, NM(107), SITE(38081), t61215, uint32_t(6)); }); });
(void)({ const Value t61217 = P15_31642; ({ const Value t61218[] = {name_31651, Value((a2_31643 + (w_31644 * 0.3))), Value((h4_31653 - 0.84)), Value(0.7), ({ const Value t61219 = K_31641; ({ const Value t61220[] = {element(st4_31652, 0.0), Value(0.98)}; invoke(t61219, NM(248), SITE(38082), t61220, uint32_t(2)); }); })}; invoke(t61217, NM(37), SITE(38083), t61218, uint32_t(5)); }); });
(void)({ const Value t61221[] = {K_31641, P15_31642, Value(a2_31643), Value((h4_31653 - 1.0)), Value(w_31644), Value(1.0), element(st4_31652, 0.0), Value(0.5)}; call(G.halo4_3164, undefined, t61221, uint32_t(8)); });
(void)({ const Value t61222 = P15_31642; ({ const Value t61223[] = {Value((a2_31643 - 0.1)), Value((h4_31653 - 0.06)), Value((w_31644 + 0.2)), Value(0.16), ({ const Value t61224[] = {listed({Value(210.0), Value(210.0), Value(206.0)})}; call(f3_31648, undefined, t61224, uint32_t(1)); })}; invoke(t61222, NM(107), SITE(38084), t61223, uint32_t(5)); }); });
{ double e_31665 = 0.0;
for (; (e_31665 < 4.0); (e_31665 = (e_31665 + 1.0))) {
(void)({ const Value t61226 = P15_31642; ({ const Value t61227[] = {Value(((a2_31643 + 0.5) + (e_31665 * 0.62))), Value(0.0), Value(0.55), Value(0.95), ({ const Value t61228[] = {({ Value t61229 = listed({listed({Value(98.0), Value(124.0), Value(83.0)}), listed({Value(70.0), Value(110.0), Value(170.0)}), listed({Value(196.0), Value(150.0), Value(60.0)}), listed({Value(150.0), Value(154.0), Value(158.0)})}); element(t61229, e_31665); })}; call(f3_31648, undefined, t61228, uint32_t(1)); }), Value(true)}; invoke(t61226, NM(107), SITE(38085), t61227, uint32_t(6)); }); });
} }
(void)f3557(K_31641, P15_31642, Value((a2_31643 - 1.2)), s2_31645, MISSING);
if (!equal(z_31647, ({ 0.0; undefined; }))) {
{
if (less(({ const Value t61230[] = {s2_31645, Value(5.0)}; call(G.hash_228, undefined, t61230, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t61231[] = {K_31641, add(add(X_31646, Value(a2_31643)), Value((w_31644 * 0.86))), Value((num(z_31647) - 0.4)), Value(1.0), s2_31645, Value(1.4), made(SHAPE(577), {TX(63)})}; call(G.crowd_3268, undefined, t61231, uint32_t(7)); });
}
if (less(({ const Value t61232[] = {s2_31645, Value(6.0)}; call(G.hash_228, undefined, t61232, uint32_t(2)); }), Value(0.5), 0)) {
if (truthy(get(K_31641, NM(1512), SITE(38086)))) { (void)({ const Value t61233 = P15_31642; ({ const Value t61234[] = {listed({listed({listed({Value((a2_31643 + 3.4)), Value(0.34)}), listed({Value((a2_31643 + 3.8)), Value(0.9)}), listed({Value((a2_31643 + 4.4)), Value(0.9)}), listed({Value((a2_31643 + 4.7)), Value(0.34)})})}), ({ const Value t61235[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(f3_31648, undefined, t61235, uint32_t(1)); }), Value(1.2)}; invoke(t61233, NM(261), SITE(38087), t61234, uint32_t(3)); }); });
 }
}
}
}
return undefined;
}
// ledwall 99635
Value f3710(Value K_32040, Value i_32041, Value T5_32042) { Globals& G = *now_; 
Value P15_32043 = ({ const Value t62479[] = {K_32040, T5_32042}; call(G.at7_3266, undefined, t62479, uint32_t(2)); }); Value f3_32044 = ({ const Value t62480[] = {K_32040}; call(G.near6_2426, undefined, t62480, uint32_t(1)); }); Value s2_32045 = get(i_32041, NM(131), SITE(38667));
(void)({ const Value t62481 = P15_32043; ({ const Value t62482[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(40.0), ({ const Value t62483[] = {listed({Value(110.0), Value(116.0), Value(122.0)})}; call(f3_32044, undefined, t62483, uint32_t(1)); })}; invoke(t62481, NM(107), SITE(38668), t62482, uint32_t(5)); }); });
(void)({ const Value t62484[] = {K_32040, P15_32043, Value((-12.4)), Value(1.0), Value(24.8), Value(38.0), Value(9.0), Value(11.0), s2_32045, made(SHAPE(557), {Value(0.84), Value(0.6), Value(0.9)})}; call(G.panes4_3166, undefined, t62484, uint32_t(10)); });
(void)({ const Value t62485[] = {K_32040, P15_32043, Value((-11.0)), Value(21.0), Value(22.0), Value(13.0), Value(0.0), s2_32045}; call(G.face2_3275, undefined, t62485, uint32_t(8)); });
(void)({ const Value t62486[] = {K_32040, P15_32043, Value((-12.0)), Value(39.9), Value(24.0), Value(4.6), ({ const Value t62487[] = {get(G.WORD_3156, NM(1666), SITE(38669)), ({ const Value t62488 = T5_32042; ({ const Value t62489[] = {Value(1.0)}; invoke(t62488, NM(152), SITE(38670), t62489, uint32_t(1)); }); })}; call(G.pickOf3_3214, undefined, t62487, uint32_t(2)); }), ({ Value t62491 = G.BAND_3146; element(t62491, ({ const Value t62490[] = {s2_32045, Value(8.0)}; call(G.mod2_3213, undefined, t62490, uint32_t(2)); })); }), Value(object())}; call(G.plate4_3165, undefined, t62486, uint32_t(9)); });
return undefined;
}
Value w3710(const Call& c) { (void)c;  return Value(f3710(c[0], c[1], c[2])); }
// r 99664
Value f3716(double n3_32072, double s2_32064) { Globals& G = *now_; 
return ({ const Value t62584[] = {Value(s2_32064), Value(n3_32072), Value(83.0)}; call(G.hash_228, undefined, t62584, uint32_t(3)); });
}
// band6 104204
Value f3846(Value o0_33178, double y02_33179, Value o1_33180, double y12_33181, Value col_33182, Value R4_33155, Value p_33175, Value q2_33176, Value at__33147, Value L3_33145) { 
return ({ Value t64482 = f3844(p_33175, ({ const Value t64478[] = {p_33175}; call(o0_33178, undefined, t64478, uint32_t(1)); }), Value(y02_33179), at__33147); Value t64483 = f3844(q2_33176, ({ const Value t64479[] = {q2_33176}; call(o0_33178, undefined, t64479, uint32_t(1)); }), Value(y02_33179), at__33147); Value t64484 = f3844(q2_33176, ({ const Value t64480[] = {q2_33176}; call(o1_33180, undefined, t64480, uint32_t(1)); }), Value(y12_33181), at__33147); f3845(t64482, t64483, t64484, f3844(p_33175, ({ const Value t64481[] = {p_33175}; call(o1_33180, undefined, t64481, uint32_t(1)); }), Value(y12_33181), at__33147), col_33182, L3_33145); });
}
// rail3 104212
Value f3849(double k_33189, double y02_33190, double y12_33191, Value col_33192, Value L3_33145, Value R4_33155, Value p_33175, Value q2_33176, Value side7_33183, Value at__33147) { 
return ({ const Value t64485 = L3_33145; ({ const Value t64486[] = {f3844(p_33175, ({ const Value t64487 = f3847(k_33189, side7_33183); ({ const Value t64488[] = {p_33175}; call(t64487, undefined, t64488, uint32_t(1)); }); }), Value(y02_33190), at__33147), f3844(q2_33176, ({ const Value t64489 = f3847(k_33189, side7_33183); ({ const Value t64490[] = {q2_33176}; call(t64489, undefined, t64490, uint32_t(1)); }); }), Value(y02_33190), at__33147), f3844(q2_33176, ({ const Value t64491 = f3847(k_33189, side7_33183); ({ const Value t64492[] = {q2_33176}; call(t64491, undefined, t64492, uint32_t(1)); }); }), Value(y12_33191), at__33147), f3844(p_33175, ({ const Value t64493 = f3847(k_33189, side7_33183); ({ const Value t64494[] = {p_33175}; call(t64493, undefined, t64494, uint32_t(1)); }); }), Value(y12_33191), at__33147), col_33192, Value(3.0)}; invoke(t64485, NM(1650), SITE(39772), t64486, uint32_t(6)); }); });
}
// function 104551
Value w3898(const Call& c) { (void)c;   const Value o_33553 = c.fn->held_()[0];   
return get(o_33553, NM(684), SITE(40346));
}
// function 104555
Value w3901(const Call& c) { (void)c;     Value e_33566 = c[0]; 
return Value((truthy(get(get(e_33566, NM(1016), SITE(40360)), NM(1711), SITE(40361))) ? 0.0 : (less(get(e_33566, NM(232), SITE(40359)), Value(0.1), 0) ? 0.82 : (less(get(e_33566, NM(232), SITE(40358)), Value(1.0), 0) ? 0.5 : 0.0))));
}
// function 104639
Value w3939(const Call& c) { (void)c;     Value e_33639 = c[0]; 
return get(get(e_33639, NM(1016), SITE(40480)), NM(152), SITE(40481));
}
// sheetOf 106635
Value f4085(Value tone3_34847, Value key7_34848, double w_34849, Value set8_34850) { Globals& G = *now_; if (missing(w_34849)) w_34849 = 32.0; if (missing(set8_34850)) set8_34850 = null; 
(void)(key7_34848 = ({ Value t67112 = key7_34848; add(t67112, ({ const Value t67111 = set8_34850; truthy(t67111) ? t67111 : TX(2); })); }));
Value s2_34851 = ({ const Value t67113 = G.kept7_3571; ({ const Value t67114[] = {key7_34848}; invoke(t67113, NM(191), SITE(41490), t67114, uint32_t(1)); }); });
if (!truthy(s2_34851)) {
{
if (less(get(G.kept7_3571, NM(192), SITE(41491)), Value(3.0), 1)) {
(void)({ const Value t67115 = G.kept7_3571; ({ const Value t67116[] = {get(({ const Value t67118 = ({ const Value t67117 = G.kept7_3571; invoke(t67117, NM(458), SITE(41492), nullptr, uint32_t(0)); }); invoke(t67118, NM(514), SITE(41493), nullptr, uint32_t(0)); }), NM(515), SITE(41494))}; invoke(t67115, NM(516), SITE(41495), t67116, uint32_t(1)); }); });
}
(void)(s2_34851 = ({ const Value t67119 = global(NM(5), SITE(41496)); ({ const Value t67120[] = {TX(18)}; invoke(t67119, NM(39), SITE(41497), t67120, uint32_t(1)); }); }));
(void)({ Value t67122 = s2_34851; ({ const double t67121 = (G.FANS_3552 * w_34849); set(t67122, NM(27), Value(t67121), SITE(41498)); t67121; }); });
(void)({ Value t67124 = s2_34851; ({ const double t67123 = ((G.FRAMES_3553 * 2.0) * w_34849); set(t67124, NM(40), Value(t67123), SITE(41499)); t67123; }); });
(void)f4083(({ const Value t67125 = s2_34851; ({ const Value t67126[] = {TX(19)}; invoke(t67125, NM(41), SITE(41500), t67126, uint32_t(1)); }); }), w_34849, tone3_34847, set8_34850);
(void)({ const Value t67127 = G.kept7_3571; ({ const Value t67128[] = {key7_34848, s2_34851}; invoke(t67127, NM(194), SITE(41501), t67128, uint32_t(2)); }); });
}
}
return s2_34851;
}
// digits 108547
Value f4090(Value K_34878, Value X_34879, double y_34880, double d_34881, double n3_34882, Value c2_34883) { Globals& G = *now_; 
Value q2_34884 = element(G.SEG2_3590, n3_34882); double w_34885 = 0.9; double h4_34886 = 0.8; double t_34887 = 0.22;
for (Walk t67265(listed({listed({Value(0.0), listed({Value(0.0), Value(w_34885), Value((2.0 * h4_34886)), Value(((2.0 * h4_34886) + t_34887))})}), listed({Value(1.0), listed({Value(0.0), Value(t_34887), Value(h4_34886), Value((2.0 * h4_34886))})}), listed({Value(2.0), listed({Value((w_34885 - t_34887)), Value(w_34885), Value(h4_34886), Value((2.0 * h4_34886))})}), listed({Value(3.0), listed({Value(0.0), Value(w_34885), Value(h4_34886), Value((h4_34886 + t_34887))})}), listed({Value(4.0), listed({Value(0.0), Value(t_34887), Value(0.0), Value(h4_34886)})}), listed({Value(5.0), listed({Value((w_34885 - t_34887)), Value(w_34885), Value(0.0), Value(h4_34886)})}), listed({Value(6.0), listed({Value(0.0), Value(w_34885), Value(0.0), Value(t_34887)})})})); t67265.next();) { const Value t67266 = listOf(t67265.now()); Value i_34888 = element(t67266, 0.0); Value a2_34889 = element(t67266, 1.0);
if (truthy(element(q2_34884, i_34888))) {
(void)({ const Value t67267 = K_34878; ({ const Value t67268[] = {(less(get(K_34878, NM(77), SITE(41586)), Value(0.0), 1) ? Value(({ Value t67269 = add(X_34879, Value(w_34885)); (num(t67269) - num(element(a2_34889, 1.0))); })) : add(X_34879, element(a2_34889, 0.0))), (less(get(K_34878, NM(77), SITE(41587)), Value(0.0), 1) ? Value(({ Value t67270 = add(X_34879, Value(w_34885)); (num(t67270) - num(element(a2_34889, 0.0))); })) : add(X_34879, element(a2_34889, 1.0))), Value(((y_34880 - 0.15) + (num(element(a2_34889, 2.0)) * 0.62))), Value(((y_34880 - 0.15) + (num(element(a2_34889, 3.0)) * 0.62))), Value(d_34881), c2_34883}; invoke(t67267, NM(356), SITE(41588), t67268, uint32_t(6)); }); });
}
}
return undefined;
}
// join2 108971
Value f4157(double k_35308, Value N8_35283, Box* i_35300, Value n3_35303, Value X_35284) { 
Value m3_35309 = (((k_35308 > 0.0) && (k_35308 < (num(N8_35283) - 1.0))) ? (equal(Value(k_35308), i_35300->v) ? f4156(k_35308, (k_35308 + 1.0), X_35284) : f4156((k_35308 - 1.0), k_35308, X_35284)) : null);
if ((!truthy(m3_35309) || (({ double t67861 = ({ Value t67859 = element(m3_35309, 0.0); (num(t67859) * num(element(n3_35303, 0.0))); }); (t67861 + ({ Value t67860 = element(m3_35309, 1.0); (num(t67860) * num(element(n3_35303, 1.0))); })); }) < 0.3))) {
return n3_35303;
}
Value x_35310 = ({ Value t67862 = element(n3_35303, 0.0); add(t67862, element(m3_35309, 0.0)); }); Value z_35311 = ({ Value t67863 = element(n3_35303, 1.0); add(t67863, element(m3_35309, 1.0)); }); double q3_35312 = (2.0 / ({ double t67864 = (num(x_35310) * num(x_35310)); (t67864 + (num(z_35311) * num(z_35311))); }));
return listed({Value((num(x_35310) * q3_35312)), Value((num(z_35311) * q3_35312))});
}
// ground3 109261
Value f4185(Value sc_35577, Value L3_35578, Value i_35579, Value at15_35580, Value out10_35581) { Globals& G = *now_; 
Value T5_35582 = ({ const Value t68141[] = {sc_35577, L3_35578, at15_35580, out10_35581}; call(G.tools_3649, undefined, t68141, uint32_t(4)); }); const Value t68142 = T5_35582; needObject(t68142); Value a2_35583 = get(t68142, NM(120), SITE(41934)); Value flat11_35584 = get(t68142, NM(667), SITE(41935)); Value box10_35585 = get(t68142, NM(107), SITE(41936)); Value S03_35586 = get(out10_35581, NM(77), SITE(41937)); Value S110_35587 = ({ Value t68143 = get(out10_35581, NM(77), SITE(41938)); add(t68143, get(out10_35581, NM(58), SITE(41939))); }); bool fuel2_35588 = equal(get(i_35579, NM(56), SITE(41940)), TX(40)); bool seen2_35591 = less(get(sc_35577, NM(347), SITE(41941)), Value(0.3), 0);
Value C6_35594 = get(({ const Value t68144 = sc_35577; ({ const Value t68145[] = {get(i_35579, NM(77), SITE(41942)), Value(36.0), ({ const Value t68146 = sc_35577; ({ const Value t68147[] = {get(i_35579, NM(77), SITE(41943)), Value(36.0)}; invoke(t68146, NM(315), SITE(41944), t68147, uint32_t(2)); }); }), Value(1.0)}; invoke(t68144, NM(1693), SITE(41945), t68145, uint32_t(4)); }); }), NM(154), SITE(41946));
Value was_35595 = null;
{ double s2_35612 = Jmax(num(S03_35586), ({ Value t68149 = get(i_35579, NM(77), SITE(41947)); (num(t68149) - num(get(G.STOP_774, NM(125), SITE(41948)))); })); double e_35613 = Jmin(num(S110_35587), num(({ Value t68150 = get(i_35579, NM(77), SITE(41949)); add(t68150, get(G.STOP_774, NM(125), SITE(41950))); })));
for (; (s2_35612 <= e_35613); (void)(s2_35612 = ((s2_35612 < e_35613) ? Jmin((s2_35612 + 5.0), e_35613) : (e_35613 + 1.0)))) {
{
Value v_35614 = f4189(s2_35612, i_35579, sc_35577, out10_35581); bool on13_35615 = (({ Value t68151 = element(v_35614, 1.0); (num(t68151) - num(element(v_35614, 0.0))); }) > 0.5);
if (truthy(({ const Value t68153 = was_35595; !truthy(t68153) ? t68153 : ({ const bool t68152 = on13_35615; t68152 ? Value(t68152) : get(was_35595, NM(126), SITE(41951)); }); }))) {
{
const Value t68154 = listOf(get(was_35595, NM(182), SITE(41952))); Value x02_35616 = element(t68154, 0.0); Value y02_35617 = element(t68154, 1.0); const Value t68155 = listOf(v_35614); Value x12_35618 = element(t68155, 0.0); Value y12_35619 = element(t68155, 1.0); Value g_35620 = ({ const Value t68156 = sc_35577; ({ const Value t68157[] = {listed({Value((num(element(C6_35594, 0.0)) * 0.95)), Value((num(element(C6_35594, 1.0)) * 0.95)), Value((num(element(C6_35594, 2.0)) * 0.95))})}; invoke(t68156, NM(296), SITE(41953), t68157, uint32_t(1)); }); }); double h4_35621 = 0.13;
(void)({ const Value t68158 = L3_35578; ({ const Value t68159[] = {({ const Value t68160[] = {get(was_35595, NM(77), SITE(41954)), x02_35616, Value(h4_35621)}; call(a2_35583, undefined, t68160, uint32_t(3)); }), ({ const Value t68161[] = {get(was_35595, NM(77), SITE(41955)), y02_35617, Value(h4_35621)}; call(a2_35583, undefined, t68161, uint32_t(3)); }), ({ const Value t68162[] = {Value(s2_35612), y12_35619, Value(h4_35621)}; call(a2_35583, undefined, t68162, uint32_t(3)); }), ({ const Value t68163[] = {Value(s2_35612), x12_35618, Value(h4_35621)}; call(a2_35583, undefined, t68163, uint32_t(3)); }), g_35620, Value(0.0), listed({Value((({ Value t68164 = get(was_35595, NM(77), SITE(41956)); (num(t68164) - num(get(i_35579, NM(77), SITE(41957)))); }) + 500.0)), add(Value(30.0), x02_35616)}), listed({Value((({ Value t68165 = get(was_35595, NM(77), SITE(41958)); (num(t68165) - num(get(i_35579, NM(77), SITE(41959)))); }) + 500.0)), add(Value(30.0), y02_35617)}), listed({Value((({ double t68166 = s2_35612; (t68166 - num(get(i_35579, NM(77), SITE(41960)))); }) + 500.0)), add(Value(30.0), y12_35619)}), listed({Value((({ double t68167 = s2_35612; (t68167 - num(get(i_35579, NM(77), SITE(41961)))); }) + 500.0)), add(Value(30.0), x12_35618)})}; invoke(t68158, NM(1650), SITE(41962), t68159, uint32_t(10)); }); });
for (Walk t68168(listed({listed({x02_35616, x12_35618, Value(1.0)}), listed({y02_35617, y12_35619, Value((-1.0))})})); t68168.next();) { const Value t68169 = listOf(t68168.now()); Value p_35622 = element(t68169, 0.0); Value q2_35623 = element(t68169, 1.0); Value e2_35624 = element(t68169, 2.0);
{
(void)({ const Value t68170 = L3_35578; ({ const Value t68171[] = {({ const Value t68172[] = {get(was_35595, NM(77), SITE(41963)), p_35622, Value(0.0)}; call(a2_35583, undefined, t68172, uint32_t(3)); }), ({ const Value t68173[] = {Value(s2_35612), q2_35623, Value(0.0)}; call(a2_35583, undefined, t68173, uint32_t(3)); }), ({ const Value t68174[] = {Value(s2_35612), q2_35623, Value((h4_35621 + 0.01))}; call(a2_35583, undefined, t68174, uint32_t(3)); }), ({ const Value t68175[] = {get(was_35595, NM(77), SITE(41964)), p_35622, Value((h4_35621 + 0.01))}; call(a2_35583, undefined, t68175, uint32_t(3)); }), listed({Value((num(element(G.KERB4_3635, 0.0)) * 0.8)), Value((num(element(G.KERB4_3635, 1.0)) * 0.8)), Value((num(element(G.KERB4_3635, 2.0)) * 0.8))}), Value(3.0)}; invoke(t68170, NM(1650), SITE(41965), t68171, uint32_t(6)); }); });
(void)({ const Value t68176 = L3_35578; ({ const Value t68177[] = {({ const Value t68178[] = {get(was_35595, NM(77), SITE(41966)), p_35622, Value((h4_35621 + 0.012))}; call(a2_35583, undefined, t68178, uint32_t(3)); }), ({ const Value t68179[] = {get(was_35595, NM(77), SITE(41967)), add(p_35622, Value((num(e2_35624) * 0.16))), Value((h4_35621 + 0.012))}; call(a2_35583, undefined, t68179, uint32_t(3)); }), ({ const Value t68180[] = {Value(s2_35612), add(q2_35623, Value((num(e2_35624) * 0.16))), Value((h4_35621 + 0.012))}; call(a2_35583, undefined, t68180, uint32_t(3)); }), ({ const Value t68181[] = {Value(s2_35612), q2_35623, Value((h4_35621 + 0.012))}; call(a2_35583, undefined, t68181, uint32_t(3)); }), G.KERB4_3635, Value(3.0)}; invoke(t68176, NM(1650), SITE(41968), t68177, uint32_t(6)); }); });
}
}
}
}
(void)(was_35595 = made(SHAPE(626), {Value(s2_35612), v_35614, Value(on13_35615)}));
}
} }
(void)({ double t68184 = (({ Value t68182 = get(i_35579, NM(77), SITE(41969)); (num(t68182) - num(get(G.STOP_774, NM(125), SITE(41970)))); }) - 28.0); Value t68185 = add(({ Value t68183 = get(i_35579, NM(77), SITE(41971)); add(t68183, get(G.STOP_774, NM(125), SITE(41972))); }), Value(28.0)); f4188(t68184, t68185, Value(function(w4190, "", 1, {i_35579, Value(fuel2_35588), sc_35577, out10_35581}, 2)), 0.08, undefined, seen2_35591, S03_35586, S110_35587, flat11_35584); });
if (seen2_35591) {
for (Walk t68186(listed({Value((-1.0)), Value(1.0)})); t68186.next();) { Value e_35628 = t68186.now();
{ double q2_35629 = 104.0;
for (; ({ double t68188 = q2_35629; less(Value(t68188), add(get(G.STOP_774, NM(125), SITE(41973)), Value(20.0)), 0); }); (void)(q2_35629 = (q2_35629 + 6.0))) {
{
Value s2_35630 = ({ Value t68189 = get(i_35579, NM(77), SITE(41974)); add(t68189, Value((num(e_35628) * q2_35629))); });
if (((f4187(s2_35630, S03_35586, S110_35587) && ({ double t68192 = (({ Value t68191 = ({ const Value t68190[] = {Value(q2_35629)}; call(G.slip_779, undefined, t68190, uint32_t(1)); }); (num(t68191) * num(get(G.YARD_1162, NM(555), SITE(41975)))); }) - 1.75); less(Value(t68192), add(f4186(s2_35630, sc_35577, out10_35581), Value(1.0)), 0); })) && ({ double t68196 = ({ Value t68195 = ({ const Value t68193[] = {i_35579, s2_35630}; call(G.tar4_3645, undefined, t68193, uint32_t(2)); }); Jmin(num(t68195), num(({ const Value t68194[] = {i_35579, add(s2_35630, Value(3.0))}; call(G.tar4_3645, undefined, t68194, uint32_t(2)); }))); }); less(Value(t68196), add(f4186(s2_35630, sc_35577, out10_35581), Value(0.25)), 1); }))) {
(void)({ const Value t68197[] = {s2_35630, add(s2_35630, Value(3.0)), Value((num(f4186(s2_35630, sc_35577, out10_35581)) - 0.1)), add(f4186(s2_35630, sc_35577, out10_35581), Value(0.22)), G.WHITE28_3634}; call(flat11_35584, undefined, t68197, uint32_t(5)); });
}
}
} }
}
}
if (seen2_35591) {
for (Walk t68198((fuel2_35588 ? listed({Value(15.6), Value(8.6)}) : listed({Value(12.6)}))); t68198.next();) { Value o_35631 = t68198.now();
{ double q2_35632 = (-58.0);
for (; (q2_35632 < 58.0); (void)(q2_35632 = (q2_35632 + 4.5))) {
{
Value s2_35633 = ({ Value t68200 = get(i_35579, NM(77), SITE(41976)); add(t68200, Value(q2_35632)); });
if (f4187(s2_35633, S03_35586, S110_35587)) {
(void)({ const Value t68201[] = {s2_35633, add(s2_35633, Value(2.4)), Value((num(({ const Value t68202[] = {Value(q2_35632), o_35631}; call(G.lat_1167, undefined, t68202, uint32_t(2)); })) - 0.06)), add(({ const Value t68203[] = {Value(q2_35632), o_35631}; call(G.lat_1167, undefined, t68203, uint32_t(2)); }), Value(0.06)), G.WHITE28_3634, Value(0.03), Value(3.0), Value((num(({ const Value t68204[] = {Value((q2_35632 + 2.4)), o_35631}; call(G.lat_1167, undefined, t68204, uint32_t(2)); })) - 0.06)), add(({ const Value t68205[] = {Value((q2_35632 + 2.4)), o_35631}; call(G.lat_1167, undefined, t68205, uint32_t(2)); }), Value(0.06))}; call(flat11_35584, undefined, t68201, uint32_t(9)); });
}
}
} }
}
}
if (seen2_35591) {
for (Walk t68206((fuel2_35588 ? listed({Value(17.1), Value(7.4)}) : listed({Value(14.1)}))); t68206.next();) { Value o_35634 = t68206.now();
for (Walk t68207(listed({Value((-96.0)), Value((-34.0)), Value(24.0), Value(70.0)})); t68207.next();) { Value q2_35635 = t68207.now();
{
Value s2_35636 = add(get(i_35579, NM(77), SITE(41977)), q2_35635); Value z_35637 = ({ const Value t68208[] = {q2_35635, o_35634}; call(G.lat_1167, undefined, t68208, uint32_t(2)); });
if (!f4187(s2_35636, S03_35586, S110_35587)) {
continue;
}
(void)({ const Value t68209[] = {Value((num(s2_35636) - 1.9)), add(s2_35636, Value(0.4)), Value((num(z_35637) - 0.1)), add(z_35637, Value(0.1)), G.WHITE28_3634}; call(flat11_35584, undefined, t68209, uint32_t(5)); });
(void)({ const Value t68210 = L3_35578; ({ const Value t68211[] = {({ const Value t68212[] = {add(s2_35636, Value(0.4)), Value((num(z_35637) - 0.48)), Value(0.03)}; call(a2_35583, undefined, t68212, uint32_t(3)); }), ({ const Value t68213[] = {add(s2_35636, Value(0.4)), add(z_35637, Value(0.48)), Value(0.03)}; call(a2_35583, undefined, t68213, uint32_t(3)); }), ({ const Value t68214[] = {add(s2_35636, Value(2.0)), ({ const Value t68215[] = {add(q2_35635, Value(2.0)), o_35634}; call(G.lat_1167, undefined, t68215, uint32_t(2)); }), Value(0.03)}; call(a2_35583, undefined, t68214, uint32_t(3)); }), ({ const Value t68216[] = {add(s2_35636, Value(2.0)), ({ const Value t68217[] = {add(q2_35635, Value(2.0)), o_35634}; call(G.lat_1167, undefined, t68217, uint32_t(2)); }), Value(0.03)}; call(a2_35583, undefined, t68216, uint32_t(3)); }), G.WHITE28_3634, Value(3.0)}; invoke(t68210, NM(1650), SITE(41978), t68211, uint32_t(6)); }); });
}
}
}
}
if (fuel2_35588) {
{
if (seen2_35591) {
{
for (Walk t68218(G.BAYS_3641); t68218.next();) { const Value t68219 = listOf(t68218.now()); Value b0_35638 = element(t68219, 0.0); Value b1_35639 = element(t68219, 1.0);
{ Value q2_35640 = b0_35638;
for (; ({ Value t68222 = q2_35640; less(t68222, add(b1_35639, Value(0.1)), 2); }); (void)(q2_35640 = ({ Value t68220 = q2_35640; add(t68220, Value(G.BAY3_3638)); }))) {
if (f4187(({ Value t68223 = get(i_35579, NM(77), SITE(41979)); add(t68223, q2_35640); }), S03_35586, S110_35587)) {
{
Value s2_35641 = ({ Value t68224 = get(i_35579, NM(77), SITE(41980)); add(t68224, q2_35640); }); double e_35642 = ({ double t68227 = (num(({ const Value t68225[] = {i_35579, Value((num(s2_35641) - 0.1))}; call(G.tar4_3645, undefined, t68225, uint32_t(2)); })) - 0.12); Jmin(Jmin(24.0, t68227), (num(({ const Value t68226[] = {i_35579, add(s2_35641, Value(0.1))}; call(G.tar4_3645, undefined, t68226, uint32_t(2)); })) - 0.12)); });
if ((e_35642 > 20.0)) {
(void)({ const Value t68228[] = {Value((num(s2_35641) - 0.05)), add(s2_35641, Value(0.05)), Value(19.1), Value(e_35642), G.WHITE28_3634}; call(flat11_35584, undefined, t68228, uint32_t(5)); });
}
}
}
} }
}
}
}
{ double q2_35643 = (-70.0);
for (; (q2_35643 < 70.0); (void)(q2_35643 = (q2_35643 + 5.0))) {
if (f4187(({ Value t68230 = get(i_35579, NM(77), SITE(41981)); add(t68230, Value(q2_35643)); }), S03_35586, S110_35587)) {
{
Value t_35644 = listed({({ const Value t68231[] = {i_35579, ({ Value t68232 = get(i_35579, NM(77), SITE(41982)); add(t68232, Value(q2_35643)); })}; call(G.tar4_3645, undefined, t68231, uint32_t(2)); }), ({ const Value t68233[] = {i_35579, add(({ Value t68234 = get(i_35579, NM(77), SITE(41983)); add(t68234, Value(q2_35643)); }), Value(5.0))}; call(G.tar4_3645, undefined, t68233, uint32_t(2)); })});
if (less(({ const Value t68235 = global(NM(14), SITE(41984)); ({ Arr* t68236 = array(1); spread(t68236, t_35644); const Value t68236r = invoke(t68235, NM(302), SITE(41985), t68236->a, uint32_t(t68236->n)); keep(t68236); t68236r; }); }), Value(23.6), 0)) {
continue;
}
(void)({ const Value t68237[] = {({ Value t68238 = get(i_35579, NM(77), SITE(41986)); add(t68238, Value(q2_35643)); }), add(({ Value t68239 = get(i_35579, NM(77), SITE(41987)); add(t68239, Value(q2_35643)); }), Value(5.0)), element(t_35644, 0.0), add(element(t_35644, 0.0), Value(1.9)), G.WALK2_3636, Value(0.14), Value(5.0), element(t_35644, 1.0), add(element(t_35644, 1.0), Value(1.9))}; call(flat11_35584, undefined, t68237, uint32_t(9)); });
(void)({ const Value t68240 = L3_35578; ({ const Value t68241[] = {({ const Value t68242[] = {({ Value t68243 = get(i_35579, NM(77), SITE(41988)); add(t68243, Value(q2_35643)); }), element(t_35644, 0.0), Value(0.0)}; call(a2_35583, undefined, t68242, uint32_t(3)); }), ({ const Value t68244[] = {add(({ Value t68245 = get(i_35579, NM(77), SITE(41989)); add(t68245, Value(q2_35643)); }), Value(5.0)), element(t_35644, 1.0), Value(0.0)}; call(a2_35583, undefined, t68244, uint32_t(3)); }), ({ const Value t68246[] = {add(({ Value t68247 = get(i_35579, NM(77), SITE(41990)); add(t68247, Value(q2_35643)); }), Value(5.0)), element(t_35644, 1.0), Value(0.14)}; call(a2_35583, undefined, t68246, uint32_t(3)); }), ({ const Value t68248[] = {({ Value t68249 = get(i_35579, NM(77), SITE(41991)); add(t68249, Value(q2_35643)); }), element(t_35644, 0.0), Value(0.14)}; call(a2_35583, undefined, t68248, uint32_t(3)); }), G.KERB4_3635, Value(3.0)}; invoke(t68240, NM(1650), SITE(41992), t68241, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t68250((fuel2_35588 ? listed({Value((-88.0)), Value((-58.0)), Value((-28.0)), Value(28.0), Value(58.0), Value(88.0)}) : listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)}))); t68250.next();) { Value q2_35645 = t68250.now();
{
Value s2_35646 = add(get(i_35579, NM(77), SITE(41993)), q2_35645); Value o_35647 = ({ Value t68253 = ({ const Value t68251[] = {i_35579, s2_35646}; call(G.tar4_3645, undefined, t68251, uint32_t(2)); }); add(t68253, Value(((fuel2_35588 && less(({ const Value t68252[] = {q2_35645}; call(G.abs9_3639, undefined, t68252, uint32_t(1)); }), Value(60.0), 0)) ? 1.2 : 0.8))); });
if (!f4187(s2_35646, S03_35586, S110_35587)) {
continue;
}
Value p_35648 = ({ const Value t68254 = sc_35577; ({ const Value t68255[] = {s2_35646, out10_35581}; invoke(t68254, NM(188), SITE(41994), t68255, uint32_t(2)); }); });
(void)({ const Value t68256 = sc_35577; ({ const Value t68257[] = {L3_35578, p_35648, at15_35580, o_35647, Value(0.16), Value(7.7), Value(0.16), G.POLE3_3637, Value((-0.1))}; invoke(t68256, NM(913), SITE(41995), t68257, uint32_t(9)); }); });
(void)({ const Value t68258 = sc_35577; ({ const Value t68259[] = {L3_35578, p_35648, at15_35580, Value((num(o_35647) - 0.9)), Value(1.9), Value(0.1), Value(0.12), G.POLE3_3637, Value(7.5)}; invoke(t68258, NM(913), SITE(41996), t68259, uint32_t(9)); }); });
(void)({ const Value t68260 = sc_35577; ({ const Value t68261[] = {L3_35578, p_35648, at15_35580, Value((num(o_35647) - 1.7)), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.4)}; invoke(t68260, NM(913), SITE(41997), t68261, uint32_t(9)); }); });
(void)({ const Value t68262 = get(out10_35581, NM(273), SITE(41998)); ({ const Value t68263[] = {made(SHAPE(606), {({ const Value t68264[] = {s2_35646, Value((num(o_35647) - 1.7)), Value(7.36)}; call(a2_35583, undefined, t68264, uint32_t(3)); }), Value(3.2), listed({Value(1.0), Value(0.92), Value(0.78)}), Value(0.7), add(Value(40.0), ({ const Value t68265[] = {q2_35645}; call(G.abs9_3639, undefined, t68265, uint32_t(1)); })), ({ const Value t68266[] = {s2_35646, Value((num(o_35647) - 3.0)), Value(0.05)}; call(a2_35583, undefined, t68266, uint32_t(3)); })})}; invoke(t68262, NM(2), SITE(41999), t68263, uint32_t(1)); }); });
}
}
return undefined;
}
// beam2 109333
Value f4195(Value p_35701, Value q2_35702, double w_35703, Value c2_35704, Value a2_35654, Value m3_35658, Value L3_35650) { 

(void)({ const Value t68419 = L3_35650; ({ const Value t68420[] = {f4196(p_35701, 0.0, (-w_35703), 0.0, a2_35654, m3_35658), f4196(p_35701, 0.0, w_35703, 0.0, a2_35654, m3_35658), f4196(q2_35702, 0.0, w_35703, 0.0, a2_35654, m3_35658), f4196(q2_35702, 0.0, (-w_35703), 0.0, a2_35654, m3_35658), c2_35704, Value(3.0)}; invoke(t68419, NM(1650), SITE(42056), t68420, uint32_t(6)); }); });
(void)({ const Value t68421 = L3_35650; ({ const Value t68422[] = {f4196(p_35701, (-w_35703), 0.0, 0.0, a2_35654, m3_35658), f4196(p_35701, w_35703, 0.0, 0.0, a2_35654, m3_35658), f4196(q2_35702, w_35703, 0.0, 0.0, a2_35654, m3_35658), f4196(q2_35702, (-w_35703), 0.0, 0.0, a2_35654, m3_35658), f4194(c2_35704, 0.84), Value(3.0)}; invoke(t68421, NM(1650), SITE(42057), t68422, uint32_t(6)); }); });
(void)({ const Value t68423 = L3_35650; ({ const Value t68424[] = {f4196(p_35701, 0.0, 0.0, (-w_35703), a2_35654, m3_35658), f4196(p_35701, 0.0, 0.0, w_35703, a2_35654, m3_35658), f4196(q2_35702, 0.0, 0.0, w_35703, a2_35654, m3_35658), f4196(q2_35702, 0.0, 0.0, (-w_35703), a2_35654, m3_35658), f4194(c2_35704, 0.92), Value(3.0)}; invoke(t68423, NM(1650), SITE(42058), t68424, uint32_t(6)); }); });
return undefined;
}
// function 111698
Value w4271(const Call& c) { (void)c;   const Value q2_36187 = c.fn->held_()[0]; const double nl_36192 = num(c.fn->held_()[1]);  Value __36202 = c[0]; Value i_36203 = c[1]; 
return ({ Value t69714 = get(q2_36187, NM(239), SITE(43273)); add(t69714, Value(({ Value t69713 = get(q2_36187, NM(197), SITE(43274)); (num(t69713) * (truthy(({ const Value t69712 = get(q2_36187, NM(15), SITE(43275)); !truthy(t69712) ? t69712 : Value(less(get(q2_36187, NM(4), SITE(43276)), Value(5.0), 1)); })) ? (0.5 - (0.5 * std::cos(((M_PI * num(i_36203)) / nl_36192)))) : (num(i_36203) / nl_36192))); }))); });
}
// fan3 111728
Value f4283(Value l_36244, double k_36245, Value c2_36246, Value n3_36247, Value uv_36248, Value w_36249, Value V4_36049, Box* at15_36073) { Globals& G = *now_; 
{ double i_36250 = 1.0;
for (; ({ double t69732 = (i_36250 + 1.0); less(Value(t69732), lengthOf(l_36244, SITE(43286)), 0); }); (i_36250 = (i_36250 + 1.0))) {
for (Walk t69733(listed({element(l_36244, 0.0), element(l_36244, i_36250), element(l_36244, (i_36250 + 1.0))})); t69733.next();) { Value q2_36251 = t69733.now();
(void)({ const Value t69734 = V4_36049; ({ const Value t69735[] = {({ Arr* t69736 = array(1); spread(t69736, q2_36251); const Value t69736r = call(at15_36073->v, undefined, t69736->a, uint32_t(t69736->n)); keep(t69736); t69736r; }), (truthy(uv_36248) ? ({ Arr* t69737 = array(1); spread(t69737, q2_36251); const Value t69737r = call(uv_36248, undefined, t69737->a, uint32_t(t69737->n)); keep(t69737); t69737r; }) : G.NIL_3719), c2_36246, Value(k_36245), n3_36247, w_36249}; invoke(t69734, NM(466), SITE(43287), t69735, uint32_t(6)); }); });
}
} }
return undefined;
}
// top3 111923
Value f4322(Value s2_36465) { 
return (truthy(get(s2_36465, NM(264), SITE(43456))) ? get(get(s2_36465, NM(264), SITE(43449)), NM(240), SITE(43450)) : (truthy(get(s2_36465, NM(1196), SITE(43455))) ? Value(({ Value t69970 = get(s2_36465, NM(240), SITE(43451)); Jmax(num(t69970), num(get(get(s2_36465, NM(1196), SITE(43452)), NM(240), SITE(43453)))); })) : get(s2_36465, NM(240), SITE(43454))));
}
// function 113592
Value w4466(const Call& c) { (void)c;   const Value f3_37299 = c.fn->held_()[0];  Value i_37304 = c[0]; 
return Value(((num(element(get(f3_37299, NM(154), SITE(44630)), i_37304)) * 0.42) + 46.0));
}
// clocks 113894
Value f4505(Value A3_37615, Value st4_37616) { Globals& G = *now_; 
Value m3_37617 = get(get(A3_37615, NM(4), SITE(44870)), NM(117), SITE(44871)); Value s2_37618 = ({ Value t72018 = get(m3_37617, NM(77), SITE(44872)); add(t72018, get(G.TOWER3_3593, NM(108), SITE(44873))); });
if ((((!truthy(get(({ const Value t72019[] = {get(A3_37615, NM(4), SITE(44874))}; call(G.siteOf_3597, undefined, t72019, uint32_t(1)); }), NM(1751), SITE(44875))) || ({ Value t72020 = get(st4_37616, NM(147), SITE(44876)); equal(t72020, ({ 0.0; undefined; })); })) || ((num(s2_37618) - num(get(st4_37616, NM(77), SITE(44877)))) > 420.0)) || ({ Value t72021 = add(s2_37618, Value(8.0)); less(t72021, get(st4_37616, NM(77), SITE(44878)), 0); }))) {
return undefined;
}
Value H6_37619 = ({ const Value t72023 = A3_37615; Value t72022 = get(t72023, NM(1816), SITE(44879)); if (!truthy(t72022)) { t72022 = ({ const Value t72024[] = {Value(8.0)}; construct(G.Heap_3882, t72024, uint32_t(1)); }); set(t72023, NM(1816), t72022, SITE(44880)); } t72022; }); Value e_37620 = get(A3_37615, NM(832), SITE(44881)); double o0_37621 = ({ double t72025 = (G.EL2_3791 - 0.15); (t72025 - num(get(G.TOWER3_3593, NM(232), SITE(44882)))); });
(void)({ const double t72026 = 0.0; set(H6_37619, NM(140), Value(t72026), SITE(44883)); t72026; });
(void)({ const Value t72028 = ({ const Value t72027[] = {get(st4_37616, NM(147), SITE(44884))}; call(G.hands_3594, undefined, t72027, uint32_t(1)); }); ({ const Value t72029[] = {Value(function(w4507, "", 2, {H6_37619, Value(o0_37621), A3_37615, m3_37617, e_37620}, 2))}; invoke(t72028, NM(21), SITE(44885), t72029, uint32_t(1)); }); });
(void)({ const Value t72030 = get(A3_37615, NM(327), SITE(44886)); ({ const Value t72031[] = {TX(351), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t72030, NM(194), SITE(44887), t72031, uint32_t(2)); }); });
(void)({ const Value t72032 = get(A3_37615, NM(327), SITE(44888)); ({ const Value t72033[] = {TX(1813), get(H6_37619, NM(196), SITE(44889)), Value((num(get(H6_37619, NM(140), SITE(44890))) * 7.0))}; invoke(t72032, NM(818), SITE(44891), t72033, uint32_t(3)); }); });
return undefined;
}
Value w4505(const Call& c) { (void)c;  return Value(f4505(c[0], c[1])); }
// V4 114002
Value f4517(Value p_37693, double u_37694, double v_37695, Value b_37687, Value e_37685) { 
return ({ const Value t72218 = b_37687; ({ const Value t72219[] = {Value(({ Value t72220 = element(p_37693, 0.0); (num(t72220) - num(element(e_37685, 0.0))); })), Value(({ Value t72221 = element(p_37693, 1.0); (num(t72221) - num(element(e_37685, 1.0))); })), Value(({ Value t72222 = element(p_37693, 2.0); (num(t72222) - num(element(e_37685, 2.0))); })), Value(u_37694), Value(v_37695)}; invoke(t72218, NM(2), SITE(45040), t72219, uint32_t(5)); }); });
}
// function 114031
Value w4525(const Call& c) { (void)c;   Box* wood4_37719 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* steel_37720 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value K_37724 = c[0]; 
const Value t72261 = K_37724; needObject(t72261); Value L3_37725 = get(t72261, NM(186), SITE(45062));
(void)(wood4_37719->v = f4526(listed({Value(72.0), Value(70.0), Value(68.0)}), K_37724, L3_37725));
(void)(steel_37720->v = f4526(listed({Value(112.0), Value(120.0), Value(126.0)}), K_37724, L3_37725));
return Value(1.0);
}
// pt 114069
Value f4532(double t_37747, Value a2_37741, Value b_37742, Value sag_37743) { 
return listed({({ Value t72281 = element(a2_37741, 0.0); add(t72281, Value((({ Value t72280 = element(b_37742, 0.0); (num(t72280) - num(element(a2_37741, 0.0))); }) * t_37747))); }), Value(({ Value t72284 = ({ Value t72283 = element(a2_37741, 1.0); add(t72283, Value((({ Value t72282 = element(b_37742, 1.0); (num(t72282) - num(element(a2_37741, 1.0))); }) * t_37747))); }); (num(t72284) - (((4.0 * num(sag_37743)) * t_37747) * (1.0 - t_37747))); })), ({ Value t72286 = element(a2_37741, 2.0); add(t72286, Value((({ Value t72285 = element(b_37742, 2.0); (num(t72285) - num(element(a2_37741, 2.0))); }) * t_37747))); })});
}
// function 117524
Value w4654(const Call& c) { (void)c;   const Value p2_38509 = c.fn->held_()[0];  Value w_38512 = c[0]; 
return made(SHAPE(679), {Value((({ Value t73216 = element(w_38512, 0.0); (num(t73216) - num(get(p2_38509, NM(562), SITE(45649)))); }) * 100.0)), Value((num(element(w_38512, 1.0)) * 100.0))});
}
// function 118041
Value w4762(const Call& c) { (void)c;      
return null;
}
// who2 118511
Value f4844(Value P15_39573, Value x_39574, Value y_39575, Value s2_39576, double a2_39577) { Globals& G = *now_; if (missing(s2_39576)) s2_39576 = Value(1.0); if (missing(a2_39577)) a2_39577 = 0.5; 
if (truthy(get(get(P15_39573, NM(137), SITE(46498)), NM(569), SITE(46499)))) {
return undefined;
}
(void)({ const Value t74834 = P15_39573; ({ const Value t74835[] = {glue({TX(1694), ({ const Value t74836[] = {Value((num(x_39574) - (21.0 * num(s2_39576))))}; call(G.N4_3920, undefined, t74836, uint32_t(1)); }), TX(1), ({ const Value t74837[] = {Value((num(y_39575) - (33.0 * num(s2_39576))))}; call(G.N4_3920, undefined, t74837, uint32_t(1)); }), TX(2571), ({ const Value t74838[] = {Value((num(x_39574) - (21.0 * num(s2_39576))))}; call(G.N4_3920, undefined, t74838, uint32_t(1)); }), TX(1), ({ const Value t74839[] = {Value((num(y_39575) - (17.0 * num(s2_39576))))}; call(G.N4_3920, undefined, t74839, uint32_t(1)); }), TX(220), ({ const Value t74840[] = {Value((num(x_39574) - (10.0 * num(s2_39576))))}; call(G.N4_3920, undefined, t74840, uint32_t(1)); }), TX(1), ({ const Value t74841[] = {Value((num(y_39575) - (15.0 * num(s2_39576))))}; call(G.N4_3920, undefined, t74841, uint32_t(1)); }), TX(220), x_39574, TX(1), ({ const Value t74842[] = {Value((num(y_39575) - (14.0 * num(s2_39576))))}; call(G.N4_3920, undefined, t74842, uint32_t(1)); }), TX(2571), ({ const Value t74843[] = {add(x_39574, Value((10.0 * num(s2_39576))))}; call(G.N4_3920, undefined, t74843, uint32_t(1)); }), TX(1), ({ const Value t74844[] = {Value((num(y_39575) - (15.0 * num(s2_39576))))}; call(G.N4_3920, undefined, t74844, uint32_t(1)); }), TX(220), ({ const Value t74845[] = {add(x_39574, Value((21.0 * num(s2_39576))))}; call(G.N4_3920, undefined, t74845, uint32_t(1)); }), TX(1), ({ const Value t74846[] = {Value((num(y_39575) - (17.0 * num(s2_39576))))}; call(G.N4_3920, undefined, t74846, uint32_t(1)); }), TX(220), ({ const Value t74847[] = {add(x_39574, Value((21.0 * num(s2_39576))))}; call(G.N4_3920, undefined, t74847, uint32_t(1)); }), TX(1), ({ const Value t74848[] = {Value((num(y_39575) - (33.0 * num(s2_39576))))}; call(G.N4_3920, undefined, t74848, uint32_t(1)); }), TX(2548)}), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(a2_39577)}; invoke(t74834, NM(196), SITE(46500), t74835, uint32_t(3)); }); });
(void)({ const Value t74849 = P15_39573; ({ const Value t74850[] = {({ const Value t74851[] = {x_39574, y_39575, Value((8.6 * num(s2_39576))), Value((11.0 * num(s2_39576)))}; call(G.ov_3924, undefined, t74851, uint32_t(4)); }), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(a2_39577)}; invoke(t74849, NM(196), SITE(46501), t74850, uint32_t(3)); }); });
return undefined;
}
// hays 122089
Value f4901(Value P15_39841) { Globals& G = *now_; 
for (Walk t75776(listed({listed({Value(176.0), listed({Value(57.0)})}), listed({Value(266.0), listed({Value(54.0)})})})); t75776.next();) { const Value t75777 = listOf(t75776.now()); Value y_39842 = element(t75777, 0.0); Value xs_39843 = element(t75777, 1.0);
for (Walk t75778(xs_39843); t75778.next();) { Value x_39844 = t75778.now();
for (Walk t75779(listed({Value((-1.0)), Value(1.0)})); t75779.next();) { Value s2_39845 = t75779.now();
{
double r_39846 = (less(y_39842, Value(200.0), 1) ? 46.0 : 58.0); double X_39847 = (num(s2_39845) * num(x_39844)); Value e_39848 = ({ const Value t75780[] = {Value(X_39847), Value((less(y_39842, Value(200.0), 1) ? 264.0 : 170.0)), Value(r_39846), Value((less(y_39842, Value(200.0), 1) ? 46.0 : 58.0))}; call(G.ov_3924, undefined, t75780, uint32_t(4)); }); double Y_39849 = (less(y_39842, Value(200.0), 1) ? 264.0 : 170.0);
(void)({ const Value t75781 = P15_39841; ({ const Value t75782[] = {e_39848, listed({Value(186.0), Value(152.0), Value(86.0)})}; invoke(t75781, NM(196), SITE(46898), t75782, uint32_t(2)); }); });
{ double i_39850 = 1.0;
for (; (i_39850 < 8.0); (i_39850 = (i_39850 + 1.0))) {
(void)({ const Value t75784 = P15_39841; ({ const Value t75785[] = {({ const Value t75786[] = {Value((X_39847 + (1.4 * std::sin((i_39850 * 2.0))))), Value((Y_39849 + (1.2 * std::cos((i_39850 * 3.0))))), Value(((r_39846 * i_39850) / 8.0))}; call(G.ov_3924, undefined, t75786, uint32_t(3)); }), Value(1.0), (truthy(double(i32(i_39850) & i32(1.0))) ? listed({Value(142.0), Value(110.0), Value(56.0)}) : listed({Value(212.0), Value(180.0), Value(112.0)})), Value(0.7)}; invoke(t75784, NM(198), SITE(46899), t75785, uint32_t(4)); }); });
} }
{ double i_39851 = 0.0;
for (; (i_39851 < 34.0); (i_39851 = (i_39851 + 1.0))) {
{
Value a2_39852 = add(Value((i_39851 * 2.4)), y_39842); double q2_39853 = ((r_39846 * std::sqrt(((i_39851 + 1.0) / 35.0))) * 0.96);
(void)({ const Value t75788 = P15_39841; ({ const Value t75789[] = {glue({TX(1694), ({ const Value t75790[] = {Value((X_39847 + (q2_39853 * std::cos(num(a2_39852)))))}; call(G.N4_3920, undefined, t75790, uint32_t(1)); }), TX(1), ({ const Value t75791[] = {Value((Y_39849 + (q2_39853 * std::sin(num(a2_39852)))))}; call(G.N4_3920, undefined, t75791, uint32_t(1)); }), TX(2597), ({ const Value t75792[] = {Value((5.0 * std::sin((num(a2_39852) * 3.0))))}; call(G.N4_3920, undefined, t75792, uint32_t(1)); }), TX(1), ({ const Value t75793[] = {Value((4.0 * std::cos((num(a2_39852) * 5.0))))}; call(G.N4_3920, undefined, t75793, uint32_t(1)); })}), Value(0.7), (truthy(Jmod(i_39851, 3.0)) ? listed({Value(218.0), Value(188.0), Value(124.0)}) : listed({Value(128.0), Value(98.0), Value(50.0)})), Value(0.7)}; invoke(t75788, NM(198), SITE(46900), t75789, uint32_t(4)); }); });
}
} }
(void)({ const Value t75794 = P15_39841; ({ const Value t75795[] = {e_39848, Value((Y_39849 - r_39846)), Value((Y_39849 + r_39846)), listed({listed({Value(0.0), TX(1477), Value(0.42)}), listed({Value(0.5), TX(1477), Value(0.04)}), listed({Value(1.0), TX(1628), Value(0.14)})})}; invoke(t75794, NM(251), SITE(46901), t75795, uint32_t(4)); }); });
(void)({ const Value t75796 = P15_39841; ({ const Value t75797[] = {e_39848, Value(0.7), listed({Value(80.0), Value(60.0), Value(30.0)}), Value(0.7)}; invoke(t75796, NM(198), SITE(46902), t75797, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t75798 = P15_39841; ({ const Value t75799[] = {TX(2598), Value(2.2), listed({Value(196.0), Value(116.0), Value(40.0)}), Value(1.0)}; invoke(t75798, NM(1855), SITE(46903), t75799, uint32_t(4)); }); });
return undefined;
}
// moonFolk 136683
Value f4938(Value w_40040, Value a2_40041, Value b_40042, Value time_40043, Value hour_40044) { Globals& G = *now_; 
Value out10_40045 = Value(array()); Value T5_40046 = ({ const Value t76206 = get(({ const Value t76202 = w_40040; ({ const Value t76203[] = {Value((num(add(a2_40041, b_40042)) / 2.0))}; invoke(t76202, NM(112), SITE(47127), t76203, uint32_t(1)); }); }), NM(900), SITE(47128)); truthy(t76206) ? t76206 : get(({ const Value t76204 = w_40040; ({ const Value t76205[] = {b_40042}; invoke(t76204, NM(112), SITE(47129), t76205, uint32_t(1)); }); }), NM(900), SITE(47130)); }); double day17_40047 = (0.25 + ({ double t76209 = (0.75 * num(({ const Value t76207[] = {hour_40044, Value(5.5), Value(8.5)}; call(G.ease_227, undefined, t76207, uint32_t(3)); }))); (t76209 * (1.0 - num(({ const Value t76208[] = {hour_40044, Value(20.0), Value(24.0)}; call(G.ease_227, undefined, t76208, uint32_t(3)); })))); })); Value places2_40048 = ({ Arr* t76210 = array(2); spread(t76210, ({ const Value t76213 = ({ const Value t76211 = (truthy(T5_40046) ? get(T5_40046, NM(76), SITE(47131)) : Value(array())); ({ const Value t76212[] = {Value(function(w4939, "", 1, {b_40042, a2_40041}, 2))}; invoke(t76211, NM(52), SITE(47132), t76212, uint32_t(1)); }); }); ({ const Value t76214[] = {Value(function(w4940, "", 1, {w_40040}, 2))}; invoke(t76213, NM(16), SITE(47133), t76214, uint32_t(1)); }); })); spread(t76210, ({ const Value t76216 = ({ const Value t76215[] = {w_40040, a2_40041, b_40042}; call(G.domesNear_2870, undefined, t76215, uint32_t(3)); }); ({ const Value t76217[] = {Value(function(w4941, "", 1, {w_40040}, 2))}; invoke(t76216, NM(16), SITE(47134), t76217, uint32_t(1)); }); })); Value{t76210}; });
for (Walk t76218(places2_40048); t76218.next();) { const Value t76219 = listOf(t76218.now()); Value x_40052 = element(t76219, 0.0); Value y_40053 = element(t76219, 1.0); Value many4_40054 = element(t76219, 2.0); Value tram2_40055 = element(t76219, 3.0);
{ Box* f3_40056 = box(Value((std::floor((Jmax(num(a2_40041), num(x_40052)) / 60.0)) - 1.0)));
for (bool t76220 = false;; t76220 = true) { if (t76220) { f3_40056 = box(f3_40056->v); (f3_40056->v = Value((num(f3_40056->v) + 1.0)));
 } if (!((num(f3_40056->v) * 60.0) < (Jmin(num(b_40042), num(y_40053)) + 60.0))) break;
for (Walk t76221(listed({Value((-1.0)), Value(1.0)})); t76221.next();) { Value side7_40057 = t76221.now();
{
double e_40058 = (less(side7_40057, Value(0.0), 1) ? 40.0 : 0.0); double n3_40059 = std::floor(num(({ double t76225 = ({ double t76223 = (num(many4_40054) * day17_40047); (t76223 * (0.4 + (1.2 * num(({ const Value t76222[] = {get(w_40040, NM(131), SITE(47135)), Value((7840.0 + e_40058)), f3_40056->v}; call(G.hash_228, undefined, t76222, uint32_t(3)); }))))); }); add(Value(t76225), ({ const Value t76224[] = {get(w_40040, NM(131), SITE(47136)), Value((7841.0 + e_40058)), f3_40056->v}; call(G.hash_228, undefined, t76224, uint32_t(3)); })); })));
{ Box* j_40060 = box(Value(0.0));
for (bool t76226 = false;; t76226 = true) { if (t76226) { j_40060 = box(j_40060->v); (j_40060->v = Value((num(j_40060->v) + 1.0)));
 } if (!less(j_40060->v, Value(n3_40059), 0)) break;
{
double L3_40062 = (40.0 + (90.0 * Jpow(num(f4942(0.0, w_40040, e_40058, f3_40056, j_40060)), 2.0))); double x02_40063 = (({ double t76227 = (num(f3_40056->v) * 60.0); (t76227 + (60.0 * num(f4942(1.0, w_40040, e_40058, f3_40056, j_40060)))); }) - (L3_40062 / 2.0)); double x12_40064 = (x02_40063 + L3_40062);
if (truthy(({ const Value t76232 = ({ const bool t76229 = (((less(Value(x02_40063), x_40052, 0) || less(Value(x12_40064), y_40053, 1)) || less(Value(x12_40064), a2_40041, 0)) || less(Value(x02_40063), b_40042, 1)); t76229 ? Value(t76229) : lengthOf(({ const Value t76228[] = {w_40040, Value((x02_40063 - 4.0)), Value((x12_40064 + 4.0))}; call(G.locksNear_2843, undefined, t76228, uint32_t(3)); }), SITE(47137)); }); truthy(t76232) ? t76232 : ({ const bool t76231 = less(side7_40057, Value(0.0), 1); !t76231 ? Value(t76231) : ({ const Value t76230[] = {w_40040, Value(x02_40063), Value(x12_40064)}; call(G.placeNear_352, undefined, t76230, uint32_t(3)); }); }); }))) {
continue;
}
double n1_40065 = std::floor((num(f4942(2.0, w_40040, e_40058, f3_40056, j_40060)) * 16.0)); bool kid3_40066 = (Jmod(n1_40065, 8.0) == 7.0); Value v_40067 = (kid3_40066 ? Value(1.1) : ({ const Value t76233[] = {Value(1.0), Value(1.5), f4942(3.0, w_40040, e_40058, f3_40056, j_40060)}; call(G.mix3_225, undefined, t76233, uint32_t(3)); })); double u_40068 = Jmod(({ double t76234 = ((num(time_40043) * num(v_40067)) / L3_40062); (t76234 + (num(f4942(4.0, w_40040, e_40058, f3_40056, j_40060)) * 2.0)); }), 2.0); double dir_40069 = ((u_40068 < 1.0) ? 1.0 : (-1.0)); double X_40070 = (x02_40063 + (L3_40062 * ((u_40068 < 1.0) ? u_40068 : (2.0 - u_40068)))); Value m3_40071 = f4942(5.0, w_40040, e_40058, f3_40056, j_40060); double z_40072 = (truthy(({ const Value t76235 = tram2_40055; !truthy(t76235) ? t76235 : Value(less(side7_40057, Value(0.0), 0)); })) ? (less(m3_40071, Value(0.7), 0) ? (41.0 + (5.0 * num(m3_40071))) : (50.4 + (4.0 * (num(m3_40071) - 0.7)))) : (41.0 + (9.5 * num(m3_40071)))); double id_40073 = num(({ Value t76237 = ({ double t76236 = (num(f3_40056->v) * 16.0); add(Value(t76236), j_40060->v); }); add(t76237, Value((less(side7_40057, Value(0.0), 1) ? 8.0 : 0.0))); }));
if ((less(Value(X_40070), a2_40041, 0) || less(Value(X_40070), b_40042, 1))) {
continue;
}
double walk6_40075 = ((((Jmod(u_40068, 1.0) * L3_40062) / (0.72 * (kid3_40066 ? 0.66 : 1.0))) * M_PI) + (num(f4942(6.0, w_40040, e_40058, f3_40056, j_40060)) * 6.0));
(void)f4943(X_40070, z_40072, made(SHAPE(708), {Value(n1_40065), Value(walk6_40075), TX(66)}), side7_40057, w_40040, out10_40045, id_40073, dir_40069);
if (less(f4942(7.0, w_40040, e_40058, f3_40056, j_40060), Value(0.72), 1)) {
(void)f4943((X_40070 - (dir_40069 * 0.2)), (z_40072 + 0.75), made(SHAPE(709), {Value(Jmod((n1_40065 + 5.0), 16.0)), Value((walk6_40075 + 1.1)), TX(66), Value((id_40073 + 0.5))}), side7_40057, w_40040, out10_40045, id_40073, dir_40069);
}
}
} }
}
}
} }
}
return out10_40045;
}
// function 138547
Value w4968(const Call& c) { (void)c;     Value n4_40327 = c[0]; 
return Value((num(n4_40327) * 0.5));
}
// P15 145886
Value f5027(Value X_40831, Value Y_40832, Value cx_40820, Value k_40819, Value cy_40821) { 
return listed({add(cx_40820, Value((num(X_40831) * num(k_40819)))), Value((num(cy_40821) - (num(Y_40832) * num(k_40819))))});
}
// fun 146953
bool f5043(Value c2_40929) { Globals& G = *now_; 
return ({ Value t78017 = ({ const Value t78016[] = {c2_40929}; call(G.headOf_4650, undefined, t78016, uint32_t(1)); }); equal(t78017, G.FUN_4648); });
}
Value w5043(const Call& c) { (void)c;  return Value(f5043(c[0])); }
// cheese2 158229
Value f5237(Value s2_41720, Value x_41721, Value D10_41667) { 
Value r_41722 = get(get(x_41721, NM(196), SITE(49822)), NM(63), SITE(49823));
(void)({ const double t79654 = 0.0; set(get(x_41721, NM(196), SITE(49824)), NM(2060), Value(t79654), SITE(49825)); t79654; });
if (equal(r_41722, ({ 0.0; undefined; }))) {
(void)({ const Value t79655 = D10_41667; ({ const Value t79656[] = {s2_41720, TX(3024)}; invoke(t79655, NM(495), SITE(49826), t79656, uint32_t(2)); }); });
} else {
if (less(r_41722, Value(0.0), 1)) {
{
(void)({ const Value t79657 = D10_41667; ({ const Value t79658[] = {s2_41720, TX(3025), TX(3026)}; invoke(t79657, NM(963), SITE(49827), t79658, uint32_t(3)); }); });
(void)({ const Value t79659 = D10_41667; ({ const Value t79660[] = {s2_41720, TX(3027), TX(2831)}; invoke(t79659, NM(495), SITE(49828), t79660, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t79661 = D10_41667; ({ const Value t79662[] = {s2_41720, Value((-18.0)), TX(2820)}; invoke(t79661, NM(888), SITE(49829), t79662, uint32_t(3)); }); });
(void)({ const Value t79663 = D10_41667; ({ const Value t79664[] = {s2_41720, TX(3028), TX(2799)}; invoke(t79663, NM(495), SITE(49830), t79664, uint32_t(3)); }); });
}
}
}
return undefined;
}
// theirRun 158772
Value w5293(const Call& c) { Globals& G = *now_; (void)c;     Value s2_41914 = c[0]; Value id_41915 = c[1]; Value dist_41916 = c[2]; Value t80156 = c[3]; if (t80156.undef()) t80156 = Value(object()); const Value t80157 = t80156; needObject(t80157); Value t80158 = get(t80157, NM(2116), SITE(50289)); if (t80158.undef()) t80158 = Value(true); Value bracket_41917 = t80158; Value t80159 = get(t80157, NM(2120), SITE(50290)); if (t80159.undef()) t80159 = Value(false); Value vsYou_41918 = t80159; Value t80160 = get(t80157, NM(1461), SITE(50291)); if (t80160.undef()) t80160 = Value(1.0); Value field4_41919 = t80160; 
Value p_41920 = ({ const Value t80161[] = {s2_41914, id_41915}; call(G.person5_5060, undefined, t80161, uint32_t(2)); }); Value m3_41921 = (truthy(({ const Value t80163 = vsYou_41918; !truthy(t80163) ? t80163 : ({ const Value t80162[] = {id_41915}; call(G.isRival_5059, undefined, t80162, uint32_t(1)); }); })) ? element(get(s2_41914, NM(2014), SITE(50292)), id_41915) : null); Value hot3_41922 = (truthy(m3_41921) ? ({ const Value t80164[] = {get(m3_41921, NM(351), SITE(50293)), Value((-3.0)), Value(3.0)}; call(G.clamp31_4937, undefined, t80164, uint32_t(3)); }) : Value(0.0)); double base10_41923 = ({ double t80171 = ({ double t80169 = (({ Value t80166 = element(get(({ Value t80165 = G.T4_4957; element(t80165, get(p_41920, NM(135), SITE(50294))); }), NM(1922), SITE(50295)), dist_41916); (num(t80166) * num(get(p_41920, NM(879), SITE(50296)))); }) * num(field4_41919)); (t80169 * num(({ const Value t80167[] = {get(p_41920, NM(135), SITE(50297)), dist_41916, ({ const Value t80168[] = {get(s2_41914, NM(2098), SITE(50298))}; call(G.groundOf_5042, undefined, t80168, uint32_t(1)); })}; call(G.over20_5041, undefined, t80167, uint32_t(3)); }))); }); (t80171 * num(({ const Value t80170[] = {s2_41914, get(s2_41914, NM(2098), SITE(50299)), get(p_41920, NM(135), SITE(50300)), dist_41916}; call(G.flatK_5047, undefined, t80170, uint32_t(4)); }))); }); double scale_41924 = std::sqrt((num(element(get(({ Value t80172 = G.T4_4957; element(t80172, get(p_41920, NM(135), SITE(50301))); }), NM(1922), SITE(50302)), dist_41916)) / 13.5));
double rt_41925 = ({ double t80178 = ({ Value t80175 = ({ Value t80174 = get(p_41920, NM(1496), SITE(50303)); add(t80174, ({ Value t80173 = G.LEVELHAND_4993; element(t80173, get(s2_41914, NM(438), SITE(50304))); })); }); (num(t80175) - (0.006 * num(hot3_41922))); }); (t80178 + ({ double t80177 = (num(get(p_41920, NM(2109), SITE(50305))) * (1.0 + (0.12 * Jmax(0.0, num(hot3_41922))))); (t80177 * num(({ const Value t80176[] = {s2_41914}; call(G.bell4_4945, undefined, t80176, uint32_t(1)); }))); })); });
Value et_41926 = Value(({ double t80182 = (base10_41923 + ({ double t80180 = (num(get(p_41920, NM(211), SITE(50306))) * scale_41924); (t80180 * num(({ const Value t80179[] = {s2_41914}; call(G.bell4_4945, undefined, t80179, uint32_t(1)); }))); })); (t80182 + (std::fabs(num(({ const Value t80181[] = {s2_41914}; call(G.bell4_4945, undefined, t80181, uint32_t(1)); }))) * 0.01)); })); Value dial_41927 = ({ const Value t80183[] = {({ Value t80185 = add(Value(base10_41923), get(p_41920, NM(882), SITE(50307))); add(t80185, Value((truthy(({ const Value t80184[] = {s2_41914, Value(0.5)}; call(G.hit_4948, undefined, t80184, uint32_t(2)); })) ? 0.01 : 0.0))); })}; call(G.r2_4938, undefined, t80183, uint32_t(1)); });
if (truthy(({ const Value t80186[] = {s2_41914, Value(0.012)}; call(G.hit_4948, undefined, t80186, uint32_t(2)); }))) {
return made(SHAPE(800), {({ const Value t80187[] = {Value(rt_41925)}; call(G.r3_4939, undefined, t80187, uint32_t(1)); }), null, dial_41927});
}
if (truthy(({ const Value t80192 = ({ const Value t80188 = bracket_41917; !truthy(t80188) ? t80188 : Value(less(et_41926, dial_41927, 0)); }); !truthy(t80192) ? t80192 : ({ const Value t80189[] = {s2_41914, ({ const Value t80191 = get(p_41920, NM(675), SITE(50308)); !t80191.none() ? t80191 : Value((truthy(({ const Value t80190[] = {id_41915}; call(G.isRival_5059, undefined, t80190, uint32_t(1)); })) ? 0.8 : 0.6)); })}; call(G.hit_4948, undefined, t80189, uint32_t(2)); }); }))) {
(void)(et_41926 = add(dial_41927, ({ const Value t80193[] = {s2_41914, Value(0.0), Value(0.025)}; call(G.between5_4947, undefined, t80193, uint32_t(3)); })));
}
return made(SHAPE(800), {({ const Value t80194[] = {Value(rt_41925)}; call(G.r3_4939, undefined, t80194, uint32_t(1)); }), ({ const Value t80195[] = {et_41926}; call(G.r3_4939, undefined, t80195, uint32_t(1)); }), dial_41927});
}
// function 158945
Value w5323(const Call& c) { (void)c;   const Value trip4_41988 = c.fn->held_()[0];  Value x_42019 = c[0]; 
return Value(({ Value t80635 = get(x_42019, NM(49), SITE(50678)); equal(t80635, Value(num(get(trip4_41988, NM(1979), SITE(50679))))); }));
}
// function 159173
Value w5353(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42101 = c.fn->held_()[0];  Value c2_42105 = c[0]; 
return ({ const Value t80851 = ({ const Value t80850[] = {s2_42101, c2_42105}; call(G.ready6_5053, undefined, t80850, uint32_t(2)); }); !truthy(t80851) ? t80851 : Value(!truthy(get(c2_42105, NM(1993), SITE(50861)))); });
}
// enter 160366
Value f5391(Value s2_42246, Value key7_42247, Value ref_42248, double cover3_42249) { Globals& G = *now_; 
(void)({ const Value t81285[] = {s2_42246}; call(G.free2_5129, undefined, t81285, uint32_t(1)); });
Value m3_42250 = f5386(s2_42246, key7_42247, ref_42248);
(void)({ const Value t81286[] = {Value(!truthy(get(m3_42250, NM(879), SITE(51253)))), get(m3_42250, NM(879), SITE(51254))}; call(G.need2_5128, undefined, t81286, uint32_t(2)); });
Value q2_42251 = get(m3_42250, NM(581), SITE(51255));
(void)({ const Value t81287[] = {({ const bool t81288 = !truthy(get(m3_42250, NM(2160), SITE(51256))); t81288 ? Value(t81288) : Value(cover3_42249); }), TX(3355)}; call(G.need2_5128, undefined, t81287, uint32_t(2)); });
if (truthy(({ const double t81292 = cover3_42249; !truthy(t81292) ? Value(t81292) : ({ Value t81290; t81290 = ({ const Value t81291 = get(m3_42250, NM(957), SITE(51257)); if (t81291.none()) goto L81289; get(t81291, NM(1993), SITE(51258)); }); L81289: t81290; }); }))) {
(void)({ const Value t81293[] = {TX(3356)}; call(G.stop_5127, undefined, t81293, uint32_t(1)); });
}
if (truthy(({ const Value t81295 = ({ const double t81294 = cover3_42249; !truthy(t81294) ? Value(t81294) : get(m3_42250, NM(957), SITE(51259)); }); !truthy(t81295) ? t81295 : Value(!truthy(get(get(m3_42250, NM(957), SITE(51260)), NM(2015), SITE(51261)))); }))) {
{
(void)({ const Value t81296[] = {Value(({ Value t81298 = get(s2_42246, NM(2093), SITE(51262)); less(t81298, ({ const Value t81297[] = {s2_42246}; call(G.stamp2_5055, undefined, t81297, uint32_t(1)); }), 2); })), TX(3357)}; call(G.need2_5128, undefined, t81296, uint32_t(2)); });
(void)({ const Value t81299[] = {s2_42246, ({ Value t81301 = get(m3_42250, NM(2159), SITE(51263)); add(t81301, ({ const Value t81300[] = {s2_42246, get(m3_42250, NM(957), SITE(51264))}; call(G.premiumOf_5153, undefined, t81300, uint32_t(2)); })); })}; call(G.cash_5131, undefined, t81299, uint32_t(2)); });
}
}
if (truthy(get(q2_42251, NM(937), SITE(51265)))) {
(void)({ const Value t81302[] = {Value(less(get(s2_42246, NM(64), SITE(51266)), Value(50.0), 3)), TX(3358)}; call(G.need2_5128, undefined, t81302, uint32_t(2)); });
}
if (equal(get(q2_42251, NM(278), SITE(51267)), TX(3007))) {
{
(void)({ const Value t81303[] = {s2_42246}; call(G.evening_5130, undefined, t81303, uint32_t(1)); });
(void)({ const bool t81304 = true; set(s2_42246, NM(2088), Value(t81304), SITE(51268)); t81304; });
}
} else {
(void)({ const bool t81305 = true; set(s2_42246, NM(2089), Value(t81305), SITE(51269)); t81305; });
}
Value e_42252 = ({ const Value t81328 = made(SHAPE(831), {key7_42247, get(q2_42251, NM(56), SITE(51270)), get(q2_42251, NM(64), SITE(51271)), get(q2_42251, NM(2121), SITE(51272)), get(q2_42251, NM(2156), SITE(51273)), (truthy(get(m3_42250, NM(1909), SITE(51274))) ? TX(3359) : ref_42248), get(q2_42251, NM(1360), SITE(51275)), Value(!!truthy(get(q2_42251, NM(2116), SITE(51276)))), Value(!!truthy(get(q2_42251, NM(882), SITE(51277)))), Value(!!truthy(get(q2_42251, NM(1789), SITE(51278)))), Value(!!truthy(get(q2_42251, NM(1347), SITE(51279)))), get(q2_42251, NM(989), SITE(51280)), Value(0.0), get(q2_42251, NM(2154), SITE(51281)), ({ const Value t81306 = get(q2_42251, NM(1476), SITE(51282)); truthy(t81306) ? t81306 : Value(0.0); }), ({ const Value t81307 = get(q2_42251, NM(2082), SITE(51283)); truthy(t81307) ? t81307 : Value(array()); }), ({ const Value t81308 = get(q2_42251, NM(2155), SITE(51284)); truthy(t81308) ? t81308 : Value(0.0); }), ({ const Value t81309 = get(q2_42251, NM(665), SITE(51285)); truthy(t81309) ? t81309 : Value(0.0); }), ({ const Value t81310 = get(q2_42251, NM(1461), SITE(51286)); truthy(t81310) ? t81310 : Value(1.0); }), ({ const Value t81314 = ({ Value t81312; t81312 = ({ const Value t81313 = get(m3_42250, NM(957), SITE(51287)); if (t81313.none()) goto L81311; get(t81313, NM(135), SITE(51288)); }); L81311: t81312; }); !t81314.none() ? t81314 : get(q2_42251, NM(937), SITE(51289)); }), ({ const Value t81315 = get(q2_42251, NM(1474), SITE(51290)); truthy(t81315) ? t81315 : TX(2); }), ({ const Value t81316 = get(q2_42251, NM(1797), SITE(51291)); truthy(t81316) ? t81316 : TX(2); }), Value((((equal(get(q2_42251, NM(1360), SITE(51292)), Value(2.0)) && !truthy(({ Value t81318; t81318 = ({ const Value t81319 = get(s2_42246, NM(2047), SITE(51293)); if (t81319.none()) goto L81317; get(t81319, NM(48), SITE(51294)); }); L81317: t81318; }))) && !truthy(({ const Value t81320[] = {q2_42251}; call(G.atHome_5045, undefined, t81320, uint32_t(1)); }))) ? 1.0 : 0.0)), ({ const Value t81321 = get(q2_42251, NM(381), SITE(51295)); truthy(t81321) ? t81321 : TX(2); }), f5376(s2_42246, q2_42251), (truthy(get(m3_42250, NM(957), SITE(51300))) ? ({ const Value t81323 = ({ Value t81322 = get(get(s2_42246, NM(1977), SITE(51296)), NM(2070), SITE(51297)); element(t81322, get(get(m3_42250, NM(957), SITE(51298)), NM(135), SITE(51299))); }); !t81323.none() ? t81323 : Value(99.0); }) : Value(99.0)), TX(3360), TX(2), null, null, null, Value(0.0), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), Value(0.0), Value(0.0), Value((equal(key7_42247, TX(3322)) || equal(get(q2_42251, NM(56), SITE(51301)), TX(3273)))), ({ const Value t81327 = ({ Value t81325; t81325 = ({ const Value t81326 = get(m3_42250, NM(1909), SITE(51302)); if (t81326.none()) goto L81324; get(t81326, NM(60), SITE(51303)); }); L81324: t81325; }); truthy(t81327) ? t81327 : Value(0.0); }), Value(0.0)}); set(s2_42246, NM(2098), t81328, SITE(51304)); t81328; });
if (truthy(get(m3_42250, NM(1909), SITE(51305)))) {
{
(void)({ const Value t81329 = get(m3_42250, NM(957), SITE(51306)); set(e_42252, NM(937), t81329, SITE(51307)); t81329; });
(void)({ const Value t81330 = get(get(m3_42250, NM(1909), SITE(51308)), NM(1808), SITE(51309)); set(e_42252, NM(984), t81330, SITE(51310)); t81330; });
(void)({ const Value t81331 = Value(array()); set(s2_42246, NM(2096), t81331, SITE(51311)); t81331; });
}
}
if (truthy(get(q2_42251, NM(937), SITE(51312)))) {
{
(void)({ const Value t81334 = ({ Obj* t81332 = object(3); copyInto(t81332, ({ const Value t81333[] = {s2_42246, made(SHAPE(804), {Value(0.0), Value(0.0)})}; call(G.lent_5163, undefined, t81333, uint32_t(2)); })); t81332->put(NM(135), get(q2_42251, NM(937), SITE(51313))); t81332->put(NM(1745), made(SHAPE(794), {TX(3072), Value(95.0)})); Value{t81332}; }); set(e_42252, NM(937), t81334, SITE(51314)); t81334; });
(void)({ const Value t81335 = TX(3359); set(e_42252, NM(2161), t81335, SITE(51315)); t81335; });
(void)({ const bool t81336 = true; set(e_42252, NM(1064), Value(t81336), SITE(51316)); t81336; });
}
}
Value car3_42253 = ({ const Value t81337[] = {s2_42246}; call(G.carOf_5152, undefined, t81337, uint32_t(1)); });
if (truthy(({ const bool t81338 = !truthy(get(e_42252, NM(60), SITE(51317))); !t81338 ? Value(t81338) : get(q2_42251, NM(2081), SITE(51318)); }))) {
(void)f5281(s2_42246, Value((-num(get(q2_42251, NM(2081), SITE(51319))))), TX(3361));
}
if (truthy(({ const Value t81340 = ({ const double t81339 = cover3_42249; !truthy(t81339) ? Value(t81339) : Value(!truthy(get(car3_42253, NM(2015), SITE(51320)))); }); !truthy(t81340) ? t81340 : Value(!truthy(get(e_42252, NM(937), SITE(51321)))); }))) {
{
Value p_42254 = ({ const Value t81341[] = {s2_42246, car3_42253}; call(G.premiumOf_5153, undefined, t81341, uint32_t(2)); });
(void)f5281(s2_42246, Value((-num(p_42254))), TX(3362));
(void)({ const Value t81342 = p_42254; set(e_42252, NM(873), t81342, SITE(51322)); t81342; });
(void)({ const Value t81344 = ({ const Value t81343[] = {s2_42246, car3_42253}; call(G.riskOf_5154, undefined, t81343, uint32_t(2)); }); set(e_42252, NM(119), t81344, SITE(51323)); t81344; });
(void)({ const Value t81346 = ({ const Value t81345[] = {Value((f5285(car3_42253) * 0.84))}; call(G.round52_4942, undefined, t81345, uint32_t(1)); }); set(e_42252, NM(2167), t81346, SITE(51324)); t81346; });
}
}
if (!truthy(get(e_42252, NM(937), SITE(51325)))) {
{
Value went_42255 = ({ const Value t81347[] = {s2_42246, q2_42251, car3_42253}; call(G.isThere_5160, undefined, t81347, uint32_t(3)); });
if (truthy(({ const Value t81348 = get(q2_42251, NM(2158), SITE(51326)); !truthy(t81348) ? t81348 : Value(!truthy(went_42255)); }))) {
(void)f5281(s2_42246, Value((-num(get(q2_42251, NM(2158), SITE(51327))))), TX(3350));
}
if (!truthy(went_42255)) {
(void)f5281(s2_42246, Value((-num(({ const Value t81349[] = {q2_42251, car3_42253}; call(G.tripFuel_5161, undefined, t81349, uint32_t(2)); })))), TX(40));
}
}
}
if (truthy(get(q2_42251, NM(2116), SITE(51328)))) {
{
(void)({ const Value t81354 = ({ const Value t81350[] = {({ Value t81353 = ({ const Value t81351[] = {car3_42253, get(q2_42251, NM(1360), SITE(51329)), get(e_42252, NM(381), SITE(51330))}; call(G.expected_5049, undefined, t81351, uint32_t(3)); }); add(t81353, Value((less(lengthOf(({ const Value t81352[] = {car3_42253, get(q2_42251, NM(1360), SITE(51331)), get(e_42252, NM(381), SITE(51332))}; call(G.lastRuns_5048, undefined, t81352, uint32_t(3)); }), SITE(51333)), Value(2.0), 0) ? 0.06 : 0.0))); })}; call(G.r2_4938, undefined, t81350, uint32_t(1)); }); set(e_42252, NM(2117), t81354, SITE(51334)); t81354; });
if (truthy(get(q2_42251, NM(1084), SITE(51335)))) {
(void)({ const Value t81356 = ({ const Value t81355[] = {get(e_42252, NM(2117), SITE(51336)), get(q2_42251, NM(1084), SITE(51337)), get(q2_42251, NM(654), SITE(51338))}; call(G.clamp31_4937, undefined, t81355, uint32_t(3)); }); set(e_42252, NM(2117), t81356, SITE(51339)); t81356; });
}
}
}
if (equal(get(q2_42251, NM(56), SITE(51340)), TX(569))) {
{
(void)({ const Value t81361 = ({ const Value t81357[] = {s2_42246, ({ Arr* t81358 = array(2); t81358->push(TX(2925)); spread(t81358, ({ const Value t81359 = f5294(s2_42246, get(q2_42251, NM(2121), SITE(51341))); ({ const Value t81360[] = {Value(0.0), Value(15.0)}; invoke(t81359, NM(226), SITE(51342), t81360, uint32_t(2)); }); })); Value{t81358}; })}; call(G.shuffle_4949, undefined, t81357, uint32_t(2)); }); set(e_42252, NM(2164), t81361, SITE(51343)); t81361; });
for (Walk t81362(({ const Value t81363 = global(NM(50), SITE(51344)); ({ const Value t81364[] = {G.CLASSES_4988}; invoke(t81363, NM(458), SITE(51345), t81364, uint32_t(1)); }); })); t81362.next();) { Value c2_42256 = t81362.now();
if (!equal(c2_42256, get(q2_42251, NM(2121), SITE(51346)))) {
(void)({ Value t81366 = add(TX(3363), c2_42256); ({ const Value t81365 = f5300(s2_42246, c2_42256); put(e_42252, t81366, t81365); t81365; }); });
}
}
for (Walk t81367(get(e_42252, NM(2164), SITE(51347))); t81367.next();) { Value id_42257 = t81367.now();
(void)({ const Value t81368[] = {s2_42246, get(q2_42251, NM(2121), SITE(51348)), id_42257, Value(16.0)}; call(G.score_5063, undefined, t81368, uint32_t(4)); });
}
}
}
if (equal(get(q2_42251, NM(56), SITE(51349)), TX(3300))) {
{
Value l_42258 = ({ const Value t81381 = ({ const Value t81369[] = {s2_42246, ({ const Value t81379 = ({ Arr* t81370 = array(1); spread(t81370, ({ const Value t81371[] = {({ Arr* t81372 = array(3); spread(t81372, ({ const Value t81373 = global(NM(50), SITE(51350)); ({ const Value t81374[] = {G.RIVALS_5005}; invoke(t81373, NM(458), SITE(51351), t81374, uint32_t(1)); }); })); spread(t81372, ({ const Value t81375 = get(get(s2_42246, NM(2008), SITE(51352)), NM(2168), SITE(51353)); ({ const Value t81376[] = {Value(function(w5392, "", 1, {}, 2))}; invoke(t81375, NM(16), SITE(51354), t81376, uint32_t(1)); }); })); spread(t81372, ({ const Value t81377 = get(get(s2_42246, NM(2008), SITE(51355)), NM(1789), SITE(51356)); ({ const Value t81378[] = {Value(function(w5393, "", 1, {}, 2))}; invoke(t81377, NM(16), SITE(51357), t81378, uint32_t(1)); }); })); Value{t81372}; })}; construct(global(NM(472), SITE(51358)), t81371, uint32_t(1)); })); Value{t81370}; }); ({ const Value t81380[] = {Value(function(w5394, "", 1, {s2_42246}, 2))}; invoke(t81379, NM(52), SITE(51359), t81380, uint32_t(1)); }); })}; call(G.shuffle_4949, undefined, t81369, uint32_t(2)); }); ({ const Value t81382[] = {Value(0.0), Value((Jpow(2.0, num(get(q2_42251, NM(989), SITE(51360)))) - 1.0))}; invoke(t81381, NM(226), SITE(51361), t81382, uint32_t(2)); }); });
while (({ Value t81383 = lengthOf(l_42258, SITE(51362)); less(t81383, Value((Jpow(2.0, num(get(q2_42251, NM(989), SITE(51363)))) - 1.0)), 0); })) {
{
Value n3_42262 = glue({({ const Value t81384[] = {s2_42246, G.FIRST4_5008}; call(G.pick4_4946, undefined, t81384, uint32_t(2)); }), TX(220), ({ const Value t81385[] = {s2_42246, G.LAST_5009}; call(G.pick4_4946, undefined, t81385, uint32_t(2)); })});
if (truthy(({ const Value t81386 = l_42258; ({ const Value t81387[] = {n3_42262}; invoke(t81386, NM(292), SITE(51364), t81387, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t81388 = l_42258; ({ const Value t81389[] = {n3_42262}; invoke(t81388, NM(2), SITE(51365), t81389, uint32_t(1)); }); });
(void)({ Value t81400 = ({ const Value t81398 = e_42252; Value t81397 = get(t81398, NM(1425), SITE(51369)); if (!truthy(t81397)) { t81397 = Value(object()); set(t81398, NM(1425), t81397, SITE(51370)); } t81397; }); ({ const Value t81399 = made(SHAPE(832), {n3_42262, ({ const Value t81390[] = {s2_42246, ({ const Value t81391 = get(G.LOCALCARS_5010, NM(2168), SITE(51366)); ({ const Value t81392[] = {get(G.LOCALCARS_5010, NM(1789), SITE(51367))}; invoke(t81391, NM(402), SITE(51368), t81392, uint32_t(1)); }); })}; call(G.pick4_4946, undefined, t81390, uint32_t(2)); }), ({ const Value t81393[] = {({ const Value t81394[] = {s2_42246, Value(0.05), Value(0.1)}; call(G.between5_4947, undefined, t81394, uint32_t(3)); })}; call(G.r3_4939, undefined, t81393, uint32_t(1)); }), Value(0.03), Value(0.035), Value(0.8), ({ const Value t81395[] = {({ const Value t81396[] = {s2_42246, Value(0.99), Value(1.03)}; call(G.between5_4947, undefined, t81396, uint32_t(3)); })}; call(G.r3_4939, undefined, t81395, uint32_t(1)); }), Value(0.01)}); put(t81400, n3_42262, t81399); t81399; }); });
}
}
(void)({ const Value t81403 = ({ const Value t81401[] = {s2_42246, ({ Arr* t81402 = array(2); t81402->push(TX(2925)); spread(t81402, l_42258); Value{t81402}; })}; call(G.shuffle_4949, undefined, t81401, uint32_t(2)); }); set(e_42252, NM(2164), t81403, SITE(51371)); t81403; });
}
}
if (equal(get(q2_42251, NM(208), SITE(51372)), TX(3271))) {
(void)({ const Value t81410 = ({ Arr* t81404 = array(2); t81404->push(TX(2925)); spread(t81404, ({ const Value t81408 = ({ const Value t81406 = ({ const Value t81405[] = {s2_42246, get(get(s2_42246, NM(2008), SITE(51373)), NM(2169), SITE(51374))}; call(G.shuffle_4949, undefined, t81405, uint32_t(2)); }); ({ const Value t81407[] = {Value(0.0), Value(3.0)}; invoke(t81406, NM(226), SITE(51375), t81407, uint32_t(2)); }); }); ({ const Value t81409[] = {Value(function(w5395, "", 1, {}, 2))}; invoke(t81408, NM(16), SITE(51376), t81409, uint32_t(1)); }); })); Value{t81404}; }); set(e_42252, NM(2164), t81410, SITE(51377)); t81410; });
} else {
if (equal(get(q2_42251, NM(56), SITE(51378)), TX(3071))) {
{
bool low__42264 = equal(get(q2_42251, NM(1797), SITE(51379)), TX(213)); Value c2_42265 = ({ const Value t81411[] = {s2_42246}; call(G.classFor_5117, undefined, t81411, uint32_t(1)); }); Value l_42266 = ({ const Value t81417 = ({ const Value t81412[] = {s2_42246, ({ const Value t81415 = ({ const Value t81413 = global(NM(50), SITE(51380)); ({ const Value t81414[] = {G.RIVALS_5005}; invoke(t81413, NM(458), SITE(51381), t81414, uint32_t(1)); }); }); ({ const Value t81416[] = {Value(function(w5396, "", 1, {s2_42246, Value(low__42264)}, 2))}; invoke(t81415, NM(52), SITE(51382), t81416, uint32_t(1)); }); })}; call(G.shuffle_4949, undefined, t81412, uint32_t(2)); }); ({ const Value t81418[] = {Value(0.0), Value(4.0)}; invoke(t81417, NM(226), SITE(51383), t81418, uint32_t(2)); }); }); Value far7_42267 = (low__42264 ? ({ const Value t81420 = ({ Arr* t81419 = array(3); spread(t81419, element(get(s2_42246, NM(2008), SITE(51384)), c2_42265)); spread(t81419, get(get(s2_42246, NM(2008), SITE(51385)), NM(2169), SITE(51386))); spread(t81419, get(get(s2_42246, NM(2008), SITE(51387)), NM(1789), SITE(51388))); Value{t81419}; }); ({ const Value t81421[] = {Value(function(w5397, "", 3, {}, 2))}; invoke(t81420, NM(52), SITE(51389), t81421, uint32_t(1)); }); }) : element(get(s2_42246, NM(2008), SITE(51390)), c2_42265));
(void)({ const Value t81429 = ({ const Value t81422[] = {s2_42246, ({ const Value t81427 = ({ Arr* t81423 = array(3); t81423->push(TX(2925)); spread(t81423, l_42266); spread(t81423, ({ const Value t81425 = ({ const Value t81424[] = {s2_42246, far7_42267}; call(G.shuffle_4949, undefined, t81424, uint32_t(2)); }); ({ const Value t81426[] = {Value(function(w5398, "", 1, {}, 2))}; invoke(t81425, NM(16), SITE(51391), t81426, uint32_t(1)); }); })); Value{t81423}; }); ({ const Value t81428[] = {Value(0.0), Value(8.0)}; invoke(t81427, NM(226), SITE(51392), t81428, uint32_t(2)); }); })}; call(G.shuffle_4949, undefined, t81422, uint32_t(2)); }); set(e_42252, NM(2164), t81429, SITE(51393)); t81429; });
}
}
}
if (equal(get(q2_42251, NM(56), SITE(51394)), TX(3209))) {
{
Value l_42273 = ({ const Value t81435 = ({ const Value t81430[] = {s2_42246, ({ const Value t81433 = ({ const Value t81431 = global(NM(50), SITE(51395)); ({ const Value t81432[] = {G.RIVALS_5005}; invoke(t81431, NM(458), SITE(51396), t81432, uint32_t(1)); }); }); ({ const Value t81434[] = {Value(function(w5399, "", 1, {q2_42251, s2_42246}, 2))}; invoke(t81433, NM(52), SITE(51397), t81434, uint32_t(1)); }); })}; call(G.shuffle_4949, undefined, t81430, uint32_t(2)); }); ({ const Value t81436[] = {Value(0.0), Value(4.0)}; invoke(t81435, NM(226), SITE(51398), t81436, uint32_t(2)); }); }); Value names6_42274 = ({ const Value t81438 = ({ const Value t81437[] = {s2_42246, get(get(s2_42246, NM(2008), SITE(51399)), NM(1789), SITE(51400))}; call(G.shuffle_4949, undefined, t81437, uint32_t(2)); }); ({ const Value t81439[] = {Value(function(w5400, "", 1, {}, 2))}; invoke(t81438, NM(16), SITE(51401), t81439, uint32_t(1)); }); });
(void)({ const Value t81441 = ({ Arr* t81440 = array(2); t81440->push(TX(2925)); spread(t81440, l_42273); Value{t81440}; }); set(e_42252, NM(2164), t81441, SITE(51402)); t81441; });
while (less(lengthOf(get(e_42252, NM(2164), SITE(51403)), SITE(51404)), Value(8.0), 0)) {
{
Value n3_42277 = element(names6_42274, lengthOf(get(e_42252, NM(2164), SITE(51405)), SITE(51406)));
(void)({ const Value t81442 = get(e_42252, NM(2164), SITE(51407)); ({ const Value t81443[] = {n3_42277}; invoke(t81442, NM(2), SITE(51408), t81443, uint32_t(1)); }); });
(void)({ Value t81453 = ({ const Value t81451 = e_42252; Value t81450 = get(t81451, NM(2170), SITE(51412)); if (!truthy(t81450)) { t81450 = Value(object()); set(t81451, NM(2170), t81450, SITE(51413)); } t81450; }); ({ const Value t81452 = (equal(get(q2_42251, NM(2156), SITE(51411)), TX(3294)) ? ({ const Value t81444[] = {s2_42246, car3_42253}; call(G.otherBuilder_5164, undefined, t81444, uint32_t(2)); }) : made(SHAPE(833), {({ const Value t81445[] = {s2_42246, ({ const Value t81446 = get(q2_42251, NM(1417), SITE(51409)); ({ const Value t81447[] = {Value(function(w5401, "", 1, {q2_42251}, 2))}; invoke(t81446, NM(52), SITE(51410), t81447, uint32_t(1)); }); })}; call(G.pick4_4946, undefined, t81445, uint32_t(2)); }), ({ const Value t81448[] = {({ const Value t81449[] = {s2_42246, Value(0.97), Value(1.03)}; call(G.between5_4947, undefined, t81449, uint32_t(3)); })}; call(G.r3_4939, undefined, t81448, uint32_t(1)); })})); put(t81453, n3_42277, t81452); t81452; }); });
}
}
(void)({ const Value t81455 = ({ const Value t81454[] = {s2_42246, get(e_42252, NM(2164), SITE(51414))}; call(G.shuffle_4949, undefined, t81454, uint32_t(2)); }); set(e_42252, NM(2164), t81455, SITE(51415)); t81455; });
}
}
if (equal(get(q2_42251, NM(56), SITE(51416)), TX(3273))) {
{
(void)({ const Value t81457 = ({ Obj* t81456 = object(1); copyInto(t81456, get(q2_42251, NM(251), SITE(51417))); Value{t81456}; }); set(e_42252, NM(251), t81457, SITE(51418)); t81457; });
(void)({ const Value t81458 = get(get(q2_42251, NM(251), SITE(51419)), NM(1808), SITE(51420)); set(e_42252, NM(2163), t81458, SITE(51421)); t81458; });
(void)({ const Value t81459 = get(get(q2_42251, NM(251), SITE(51422)), NM(959), SITE(51423)); set(e_42252, NM(953), t81459, SITE(51424)); t81459; });
(void)({ const Value t81462 = ({ const Value t81460 = get(s2_42246, NM(1998), SITE(51425)); ({ const Value t81461[] = {Value(function(w5402, "", 1, {q2_42251}, 2))}; invoke(t81460, NM(52), SITE(51426), t81461, uint32_t(1)); }); }); set(s2_42246, NM(1998), t81462, SITE(51427)); t81462; });
(void)({ const Value t81463 = listed({TX(2925), get(e_42252, NM(2163), SITE(51428))}); set(e_42252, NM(2164), t81463, SITE(51429)); t81463; });
}
}
if (equal(get(q2_42251, NM(56), SITE(51430)), TX(3216))) {
{
(void)({ const Value t81466 = listed({TX(2925), add(TX(3364), ({ const Value t81464[] = {({ const Value t81465[] = {get(q2_42251, NM(937), SITE(51431))}; call(G.foeOf_5157, undefined, t81465, uint32_t(1)); })}; call(G.carName_4958, undefined, t81464, uint32_t(1)); }))}); set(e_42252, NM(2164), t81466, SITE(51432)); t81466; });
(void)({ const Value t81468 = ({ const Value t81467[] = {get(q2_42251, NM(937), SITE(51433))}; call(G.foeOf_5157, undefined, t81467, uint32_t(1)); }); set(e_42252, NM(2171), t81468, SITE(51434)); t81468; });
}
}
if (equal(get(q2_42251, NM(56), SITE(51435)), TX(3270))) {
{
(void)({ const Value t81470 = ({ const Value t81469[] = {s2_42246, get(car3_42253, NM(135), SITE(51436)), get(q2_42251, NM(1360), SITE(51437))}; call(G.markOf_5190, undefined, t81469, uint32_t(3)); }); set(e_42252, NM(786), t81470, SITE(51438)); t81470; });
}
}
if (truthy(({ const Value t81471 = listed({TX(569), TX(3209), TX(3300), TX(3071)}); ({ const Value t81472[] = {get(q2_42251, NM(56), SITE(51439))}; invoke(t81471, NM(292), SITE(51440), t81472, uint32_t(1)); }); }))) {
(void)({ const Value t81473[] = {s2_42246, Value((less(get(s2_42246, NM(64), SITE(51441)), Value(50.0), 0) ? 0.5 : 0.2))}; call(G.known2_5022, undefined, t81473, uint32_t(2)); });
}
if (truthy(get(q2_42251, NM(989), SITE(51442)))) {
(void)f5403(s2_42246);
}
return undefined;
}
// function 161277
Value w5486(const Call& c) { (void)c;     Value x_42596 = c[0]; 
return get(x_42596, NM(879), SITE(53043));
}
// function 161294
Value w5504(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_42568 = c.fn->held_()[0];  Value d_42620 = c[0]; 
return glue({TX(3705), ({ const Value t83030[] = {({ const Value t83031 = global(NM(14), SITE(53075)); ({ Arr* t83032 = array(1); spread(t83032, ({ const Value t83033[] = {car3_42568, d_42620}; call(G.lastRuns_5048, undefined, t83033, uint32_t(2)); })); const Value t83032r = invoke(t83031, NM(302), SITE(53076), t83032->a, uint32_t(t83032->n)); keep(t83032); t83032r; }); })}; call(G.sec5_4943, undefined, t83030, uint32_t(1)); }), TX(3706), element(G.OVER3_5050, d_42620), TX(2846)});
}
// function 163585
Value w5666(const Call& c) { (void)c;   const Value w_43220 = c.fn->held_()[0]; const Value k_43217 = c.fn->held_()[1]; const Value X_43218 = c.fn->held_()[2]; const Value P15_43215 = c.fn->held_()[3];  Value p2_43244 = c[0]; 
double L3_43245 = (num(w_43220) / num(k_43217));
(void)({ const Value t84422 = p2_43244; ({ const Value t84423[] = {Value(0.0), Value(0.0), Value(L3_43245), Value(0.2), TX(4019)}; invoke(t84422, NM(152), SITE(53976), t84423, uint32_t(5)); }); });
(void)({ const Value t84424 = p2_43244; ({ const Value t84425[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(L3_43245), Value(0.02)})}), TX(4020), Value(0.012)}; invoke(t84424, NM(198), SITE(53977), t84425, uint32_t(3)); }); });
{ double a2_43246 = (Jmod((num(({ const Value t84427[] = {get(P15_43215, NM(154), SITE(53978))}; call(X_43218, undefined, t84427, uint32_t(1)); })) / num(k_43217)), 1.5) - 1.5);
for (; (a2_43246 < L3_43245); (void)(a2_43246 = (a2_43246 + 1.5))) {
{
(void)({ const Value t84428 = p2_43244; ({ const Value t84429[] = {Value((a2_43246 + 0.02)), Value((-0.42)), Value(0.14), Value(0.5), TX(4021)}; invoke(t84428, NM(152), SITE(53979), t84429, uint32_t(5)); }); });
(void)({ const Value t84430 = p2_43244; ({ const Value t84431[] = {listed({listed({Value((a2_43246 + 0.16)), Value((-0.4))}), listed({Value((a2_43246 + 0.52)), Value(0.02)})}), TX(4021), Value(0.07)}; invoke(t84430, NM(198), SITE(53980), t84431, uint32_t(3)); }); });
(void)({ const Value t84432 = p2_43244; ({ const Value t84433[] = {listed({listed({Value((a2_43246 + 0.02)), Value((-0.4))}), listed({Value((a2_43246 - 0.34)), Value(0.02)})}), TX(4021), Value(0.07)}; invoke(t84432, NM(198), SITE(53981), t84433, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 164707
Value w5773(const Call& c) { (void)c;   const Value dim15_43503 = c.fn->held_()[0];  Value p3_43610 = c[0]; 
(void)({ const Value t85486 = p3_43610; ({ const Value t85487[] = {Value(0.0), Value(0.0), Value(0.31), TX(1761)}; invoke(t85486, NM(137), SITE(54506), t85487, uint32_t(4)); }); });
(void)({ const Value t85488 = p3_43610; ({ const Value t85489[] = {Value(0.0), Value(0.0), Value(0.16), ({ const Value t85490[] = {TX(1748)}; call(dim15_43503, undefined, t85490, uint32_t(1)); })}; invoke(t85488, NM(137), SITE(54507), t85489, uint32_t(4)); }); });
return undefined;
}
// act4 165762
Value f5853(Value id_43811, Value c2_43812, Value ACTS3_43813) { Globals& G = *now_; 
Value G17_43814 = get(c2_43812, NM(441), SITE(54904)); Value me_43815 = ({ Obj* t86190 = object(3); copyInto(t86190, c2_43812); t86190->put(NM(936), TX(2925)); t86190->put(NM(1381), TX(4380)); Value{t86190}; });
Value own9_43816 = ({ const bool t86191 = !truthy(get(G17_43814, NM(87), SITE(54905))); !t86191 ? Value(t86191) : f5624(id_43811, me_43815, ACTS3_43813); });
if (truthy(own9_43816)) {
return ({ const Value t86192[] = {own9_43816}; call(G.talk_5414, undefined, t86192, uint32_t(1)); });
}
if (truthy(({ const Value t86193 = get(G17_43814, NM(87), SITE(54906)); truthy(t86193) ? t86193 : Value(!truthy(element(ACTS3_43813, id_43811))); }))) {
return (truthy(({ const Value t86194 = get(G17_43814, NM(87), SITE(54907)); !truthy(t86194) ? t86194 : Value(equal(id_43811, TX(2787))); })) ? null : null);
}
Value a2_43817 = ({ const Value t86195 = ACTS3_43813; const Value t86196 = element(t86195, id_43811); ({ const Value t86197[] = {me_43815}; call(t86196, t86195, t86197, uint32_t(1)); }); });
return (truthy(get(a2_43817, NM(391), SITE(54910))) ? null : ({ const Value t86198[] = {({ const Value t86199[] = {a2_43817, ({ Value t86201; t86201 = ({ const Value t86202 = get(c2_43812, NM(581), SITE(54908)); if (t86202.none()) goto L86200; get(t86202, NM(465), SITE(54909)); }); L86200: t86201; })}; call(G.hired_5415, undefined, t86199, uint32_t(2)); })}; call(G.talk_5414, undefined, t86198, uint32_t(1)); }));
}
Value w5853(const Call& c) { (void)c;  return Value(f5853(c[0], c[1], c[2])); }
// at 166827
Value w5969(const Call& c) { Globals& G = *now_; (void)c;   const Value r_44176 = c.fn->held_()[0]; const bool v_44174 = truthy(c.fn->held_()[1]); const Value d_44171 = c.fn->held_()[2]; const Value G17_44173 = c.fn->held_()[3]; const Value z_44177 = c.fn->held_()[4]; const Value X_44175 = c.fn->held_()[5];  Value t_44178 = c[0]; 
Value k_44179 = ({ const Value t86946 = r_44176; ({ const Value t86947[] = {t_44178}; invoke(t86946, NM(53), SITE(55349), t86947, uint32_t(1)); }); });
if (v_44174) {
(void)({ const double t86948 = 1.0; set(k_44179, NM(697), Value(t86948), SITE(55350)); t86948; });
}
return ({ Obj* t86949 = object(2); copyInto(t86949, ({ const Value t86950[] = {d_44171, G17_44173, t_44178}; call(G.dead_5453, undefined, t86950, uint32_t(3)); })); t86949->put(NM(2251), listed({({ const Value t86951 = z_44177; ({ const Value t86952[] = {t_44178}; invoke(t86951, NM(53), SITE(55351), t86952, uint32_t(1)); }); }), k_44179, made(SHAPE(963), {TX(2925), Value((num(X_44175) - 0.05)), Value(1.0), TX(997), t_44178})})); Value{t86949}; });
}
// brakes 167297
Value f6073(Value c2_44570) { Globals& G = *now_; 
if (truthy(get(get(c2_44570, NM(441), SITE(55848)), NM(87), SITE(55849)))) {
return f6070(c2_44570);
}
const Value t87700 = c2_44570; needObject(t87700); Value G17_44571 = get(t87700, NM(441), SITE(55850)); Value n3_44572 = get(G17_44571, NM(568), SITE(55851)); Value w_44573 = get(G17_44571, NM(376), SITE(55852)); Value up6_44574 = ({ const Value t87701 = get(c2_44570, NM(665), SITE(55853)); !t87701.none() ? t87701 : Value((equal(get(c2_44570, NM(936), SITE(55854)), TX(2931)) ? 0.5 : 0.2)); }); Value hx7_44575 = get(w_44573, NM(7), SITE(55855)); Value hy2_44576 = add(up6_44574, get(w_44573, NM(152), SITE(55856))); double R4_44577 = (num(get(w_44573, NM(221), SITE(55857))) * 0.72); Value mx_44578 = add(add(hx7_44575, get(w_44573, NM(152), SITE(55858))), Value(0.24)); Value pose3_44579 = (equal(get(c2_44570, NM(936), SITE(55859)), TX(2931)) ? TX(202) : TX(4538)); double fl_44580 = ((num(hx7_44575) - num(get(w_44573, NM(152), SITE(55860)))) - 0.5);
return made(SHAPE(889), {TX(4128), listed({Value((num(hx7_44575) - 0.1)), Value((0.9 + (num(up6_44574) * 0.3))), Value(2.0)}), Value(4.8), listed({Value(1.2), Value(3.6)}), listed({listed({Value(0.8), get(c2_44570, NM(936), SITE(55861)), TX(4128)})}), ({ Arr* t87702 = array(3); spread(t87702, ({ const Value t87703[] = {({ const Value t87704[] = {Value(0.02), Value(0.7)}; call(G.backs2_5261, undefined, t87704, uint32_t(2)); }), TX(3975)}; call(G.cue_5265, undefined, t87703, uint32_t(2)); })); t87702->push(listed({Value(1.93), TX(1460)})); spread(t87702, (equal(get(c2_44570, NM(936), SITE(55862)), TX(2931)) ? listed({listed({Value(3.36), TX(2718)}), listed({Value(4.03), TX(4449)})}) : ({ const Value t87705[] = {({ const Value t87706[] = {Value(3.36), Value(4.4)}; call(G.backs2_5261, undefined, t87706, uint32_t(2)); }), TX(3975)}; call(G.cue_5265, undefined, t87705, uint32_t(2)); }))); Value{t87702}; }), Value(function(w6074, "at", 1, {hx7_44575, Value(fl_44580), hy2_44576, Value(R4_44577), c2_44570, mx_44578, pose3_44579, up6_44574, n3_44572, w_44573, G17_44571}, 0))});
}
Value w6073(const Call& c) { (void)c;  return Value(f6073(c[0])); }
// function 167340
Value w6087(const Call& c) { (void)c;   const double hx7_44612 = num(c.fn->held_()[0]); const Value hy2_44613 = c.fn->held_()[1]; const Value c2_44594 = c.fn->held_()[2]; const double tilt2_44611 = num(c.fn->held_()[3]); const Value d_44596 = c.fn->held_()[4]; const Value G17_44595 = c.fn->held_()[5];  Value p_44620 = c[0]; 
(void)({ const Value t87786 = p_44620; ({ const Value t87787[] = {Value(hx7_44612), hy2_44613, Value(function(w6088, "", 1, {c2_44594}, 2)), Value(((tilt2_44611 * num(d_44596)) * 1.75)), Value(1.0)}; invoke(t87786, NM(447), SITE(55893), t87787, uint32_t(5)); }); });
if ((tilt2_44611 > 0.8)) {
{
double a2_44622 = (hx7_44612 - (num(d_44596) * 0.13)); double y_44623 = (num(hy2_44613) - 0.03);
(void)({ const Value t87788 = p_44620; ({ const Value t87789[] = {listed({listed({Value(a2_44622), Value(y_44623)}), listed({Value((a2_44622 - (num(d_44596) * 0.03))), Value((num(get(G17_44595, NM(2243), SITE(55894))) - 0.12))})}), TX(4549), Value(0.014)}; invoke(t87788, NM(198), SITE(55895), t87789, uint32_t(3)); }); });
}
}
return undefined;
}
// small10 167354
Value f6089(Value c2_44624, Value what_44625) { Globals& G = *now_; 
const Value t87798 = c2_44624; needObject(t87798); Value G17_44626 = get(t87798, NM(441), SITE(55901)); Value ex_44627 = get(G17_44626, NM(1980), SITE(55902)); double y_44628 = 0.42; Value mx_44629 = add(ex_44627, Value(0.62)); bool big3_44630 = equal(what_44625, TX(1165)); Value part2_44631 = element(made(SHAPE(1013), {Value(1.0), Value(1.0), Value(1.0), Value(0.0)}), what_44625);
return made(SHAPE(889), {what_44625, listed({add(ex_44627, Value(0.35)), Value(0.8), Value(2.1)}), Value(4.6), listed({Value(0.9), Value(3.5)}), listed({listed({Value(1.0), get(c2_44624, NM(936), SITE(55903)), ((big3_44630 && equal(get(c2_44624, NM(936), SITE(55904)), TX(2929))) ? TX(4551) : what_44625)})}), ({ Arr* t87799 = array(3); spread(t87799, ({ const Value t87800[] = {({ const Value t87801[] = {Value(0.02), Value(0.9)}; call(G.backs2_5261, undefined, t87801, uint32_t(2)); }), TX(3975)}; call(G.cue_5265, undefined, t87800, uint32_t(2)); })); spread(t87799, (equal(what_44625, TX(3973)) ? listed({listed({Value(1.0), TX(4545), Value(0.0), Value(0.5), Value(3.4)})}) : Value(array()))); spread(t87799, (big3_44630 ? listed({listed({Value(2.13), TX(3982), Value((-5.0)), Value(0.5), Value(3.87)})}) : ({ const Value t87802[] = {({ const Value t87803[] = {Value(3.62), Value(4.6)}; call(G.backs2_5261, undefined, t87803, uint32_t(2)); }), TX(3975)}; call(G.cue_5265, undefined, t87802, uint32_t(2)); }))); Value{t87799}; }), Value(function(w6090, "at", 1, {Value(big3_44630), c2_44624, mx_44629, ex_44627, Value(y_44628), what_44625, G17_44626}, 0))});
}
// at 167503
Value w6131(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_44759 = c.fn->held_()[0]; const double mx_44762 = num(c.fn->held_()[1]); const double wx_44763 = num(c.fn->held_()[2]); const double wy_44764 = num(c.fn->held_()[3]); const bool cage_44765 = truthy(c.fn->held_()[4]);  Value t_44766 = c[0]; 
Value arc2_44767 = ({ const Value t88036 = ({ const Value t88034[] = {t_44766, Value(0.5), Value(1.5)}; call(G.on8_5484, undefined, t88034, uint32_t(3)); }); truthy(t88036) ? t88036 : ({ const Value t88035[] = {t_44766, Value(1.8), Value(3.0)}; call(G.on8_5484, undefined, t88035, uint32_t(3)); }); }); double f3_44768 = (truthy(arc2_44767) ? (0.55 + (0.45 * std::fabs(({ double t88037 = std::sin((num(t_44766) * 91.0)); (t88037 * std::sin(((num(t_44766) * 57.0) + 1.0))); })))) : 0.0); Value m3_44769 = ({ Value t88038 = get(c2_44759, NM(936), SITE(56024)); Value t88039 = listed({listed({Value(0.0), Value(mx_44762), TX(2181), made(SHAPE(1023), {TX(4560), Value(1.0)})}), listed({Value(3.2), Value(mx_44762), TX(2181), made(SHAPE(118), {TX(3975)})}), listed({Value(4.1), Value(mx_44762), TX(3977)})}); f5622(t_44766, t88038, t88039, made(SHAPE(209), {Value(1.0)})); });
if (less(t_44766, Value(3.2), 0)) {
(void)f5623(m3_44769, Value((wx_44763 - 0.16)), Value(((wy_44764 + 0.02) + (0.012 * std::sin((num(t_44766) * 21.0))))), undefined);
} else {
(void)f5623(m3_44769, Value((wx_44763 - 0.14)), Value(((wy_44764 + 0.03) + (0.04 * num(({ const Value t88040[] = {Value(Jmin(num(t_44766), 4.1)), Value(3.27)}; call(G.swing2_5260, undefined, t88040, uint32_t(2)); }))))), undefined);
}
return made(SHAPE(1024), {made(SHAPE(1025), {Value(1.0), ({ const Value t88041[] = {Value((num(t_44766) / 3.0))}; call(G.clamp42_5480, undefined, t88041, uint32_t(1)); }), Value(cage_44765), Value(f3_44768)}), listed({m3_44769}), made(SHAPE(1026), {Value(wx_44763), Value(wy_44764), Value(f3_44768)}), Value(function(w6132, "fx", 3, {arc2_44767, Value(wx_44763), Value(wy_44764), t_44766}, 2))});
}
// worn3 169910
Value f6183(Value p_45020, Value G17_45021, Value m3_45022, Value t_45023) { Globals& G = *now_; 
Value L3_45024 = get(G17_45021, NM(877), SITE(56269)); Value A3_45025 = ({ Value t88444 = G.ART_1499; element(t88444, get(G17_45021, NM(135), SITE(56270))); }); Value gl_45026 = get(A3_45025, NM(281), SITE(56271)); double low9_45027 = num((truthy(({ const Value t88455 = gl_45026; !truthy(t88455) ? t88455 : L3_45024; })) ? ({ const Value t88445 = global(NM(14), SITE(56272)); ({ Arr* t88446 = array(1); spread(t88446, ({ const Value t88453 = ({ const Value t88451 = ({ const Value t88449 = (truthy(({ const Value t88447 = global(NM(169), SITE(56273)); ({ const Value t88448[] = {gl_45026}; invoke(t88447, NM(1492), SITE(56274), t88448, uint32_t(1)); }); })) ? gl_45026 : listed({gl_45026})); ({ const Value t88450[] = {Value(function(w6184, "", 1, {}, 2))}; invoke(t88449, NM(490), SITE(56275), t88450, uint32_t(1)); }); }); ({ const Value t88452[] = {Value(function(w6186, "", 1, {L3_45024}, 2))}; invoke(t88451, NM(52), SITE(56276), t88452, uint32_t(1)); }); }); ({ const Value t88454[] = {Value(function(w6187, "", 1, {}, 2))}; invoke(t88453, NM(16), SITE(56277), t88454, uint32_t(1)); }); })); const Value t88446r = invoke(t88445, NM(302), SITE(56278), t88446->a, uint32_t(t88446->n)); keep(t88446); t88446r; }); }) : Value(0.0)));
if (truthy(({ const Value t88461 = ({ const Value t88460 = ({ const Value t88459 = get(m3_45022, NM(608), SITE(56279)); !truthy(t88459) ? t88459 : ({ Value t88457; t88457 = ({ const Value t88458 = L3_45024; if (t88458.none()) goto L88456; get(t88458, NM(198), SITE(56280)); }); L88456: t88457; }); }); !truthy(t88460) ? t88460 : get(L3_45024, NM(152), SITE(56281)); }); !truthy(t88461) ? t88461 : get(G17_45021, NM(957), SITE(56282)); }))) {
{
double y12_45032 = Jmin((low9_45027 - 0.03), (num(get(G17_45021, NM(444), SITE(56283))) * 0.66)); double y02_45034 = num(add(({ const Value t88462 = global(NM(14), SITE(56284)); ({ Arr* t88463 = array(1); spread(t88463, ({ const Value t88464 = listed({get(L3_45024, NM(198), SITE(56285)), get(L3_45024, NM(152), SITE(56286))}); ({ const Value t88465[] = {Value(function(w6190, "", 1, {}, 2))}; invoke(t88464, NM(16), SITE(56287), t88465, uint32_t(1)); }); })); const Value t88463r = invoke(t88462, NM(303), SITE(56288), t88463->a, uint32_t(t88463->n)); keep(t88463); t88463r; }); }), Value(0.015))); double N8_45035 = 8.0; Value a2_45036 = Value(array()); Value b_45037 = Value(array());
{ double n3_45046 = 0.0;
for (; (n3_45046 <= N8_45035); (n3_45046 = (n3_45046 + 1.0))) {
{
Value y_45047 = ({ const Value t88467[] = {Value(y02_45034), Value(y12_45032), Value((n3_45046 / N8_45035))}; call(G.mix30_5566, undefined, t88467, uint32_t(3)); });
(void)({ const Value t88468 = a2_45036; ({ const Value t88469[] = {listed({add(f6188(get(L3_45024, NM(198), SITE(56289)), y_45047), Value(0.012)), y_45047})}; invoke(t88468, NM(2), SITE(56290), t88469, uint32_t(1)); }); });
(void)({ const Value t88470 = b_45037; ({ const Value t88471[] = {listed({Value((num(f6188(get(L3_45024, NM(152), SITE(56291)), y_45047)) - 0.012)), y_45047})}; invoke(t88470, NM(1002), SITE(56292), t88471, uint32_t(1)); }); });
}
} }
(void)({ const Value t88472 = p_45020; ({ const Value t88473[] = {({ Arr* t88474 = array(2); spread(t88474, a2_45036); spread(t88474, b_45037); Value{t88474}; }), glue({TX(4588), Value((0.045 + (0.075 * num(get(m3_45022, NM(608), SITE(56293)))))), TX(21)}), Value(0.0)}; invoke(t88472, NM(236), SITE(56294), t88473, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t88475 = get(m3_45022, NM(2326), SITE(56295)); !truthy(t88475) ? t88475 : get(G17_45021, NM(957), SITE(56296)); }))) {
(void)f6179(p_45020, G17_45021, get(m3_45022, NM(2326), SITE(56297)));
}
if (truthy(({ const Value t88476 = get(m3_45022, NM(1413), SITE(56298)); !truthy(t88476) ? t88476 : get(G17_45021, NM(957), SITE(56299)); }))) {
{
Value a2_45048 = add(({ Value t88477 = get(get(G17_45021, NM(562), SITE(56300)), NM(7), SITE(56301)); add(t88477, get(get(G17_45021, NM(562), SITE(56302)), NM(152), SITE(56303))); }), Value(0.1)); double b_45049 = (({ Value t88478 = get(get(G17_45021, NM(376), SITE(56304)), NM(7), SITE(56305)); (num(t88478) - num(get(get(G17_45021, NM(376), SITE(56306)), NM(152), SITE(56307)))); }) - 0.1); Value y_45050 = get(G17_45021, NM(557), SITE(56308));
(void)({ const Value t88479 = p_45020; ({ const Value t88480[] = {a2_45048, Value((num(y_45050) - 0.045)), Value((b_45049 - num(a2_45048))), Value(0.05), TX(4589), Value(0.0)}; invoke(t88479, NM(152), SITE(56309), t88480, uint32_t(6)); }); });
(void)({ const Value t88481 = p_45020; ({ const Value t88482[] = {listed({listed({add(a2_45048, Value(0.06)), Value((num(y_45050) - 0.008))}), listed({Value((b_45049 - 0.1)), Value((num(y_45050) - 0.008))})}), TX(4590), Value(0.008)}; invoke(t88481, NM(198), SITE(56310), t88482, uint32_t(3)); }); });
{ double n3_45051 = 0.0;
for (; (n3_45051 < 6.0); (n3_45051 = (n3_45051 + 1.0))) {
{
Value x_45052 = ({ const Value t88484[] = {add(a2_45048, Value(0.1)), Value((b_45049 - 0.1)), Value((n3_45051 / 5.0))}; call(G.mix30_5566, undefined, t88484, uint32_t(3)); }); double d_45053 = (0.018 + (Jmod((n3_45051 * 7.0), 5.0) * 0.008));
(void)({ const Value t88485 = p_45020; ({ const Value t88486[] = {listed({listed({x_45052, Value((num(y_45050) - 0.04))}), listed({x_45052, Value(((num(y_45050) - 0.045) - d_45053))})}), TX(4589), Value(0.013)}; invoke(t88485, NM(198), SITE(56311), t88486, uint32_t(3)); }); });
}
} }
}
}
if (truthy(({ const Value t88487 = get(m3_45022, NM(1497), SITE(56312)); !truthy(t88487) ? t88487 : Value(!equal(get(G17_45021, NM(56), SITE(56313)), TX(1279))); }))) {
{
(void)({ const Value t88488 = p_45020; ({ const Value t88489[] = {glue({TX(1694), Value((num(get(G17_45021, NM(561), SITE(56314))) - 0.44)), TX(220), add(get(G17_45021, NM(557), SITE(56315)), Value(0.12)), TX(1578), Value((num(get(G17_45021, NM(561), SITE(56316))) - 0.42)), TX(220), get(G17_45021, NM(557), SITE(56317)), TX(220), Value((num(get(G17_45021, NM(561), SITE(56318))) - 0.45)), TX(220), Value((num(get(G17_45021, NM(557), SITE(56319))) - 0.06)), TX(1941), Value((num(get(G17_45021, NM(561), SITE(56320))) - 0.4)), TX(220), Value((num(get(G17_45021, NM(557), SITE(56321))) - 0.06)), TX(1578), Value((num(get(G17_45021, NM(561), SITE(56322))) - 0.39)), TX(220), get(G17_45021, NM(557), SITE(56323)), TX(220), Value((num(get(G17_45021, NM(561), SITE(56324))) - 0.41)), TX(220), add(get(G17_45021, NM(557), SITE(56325)), Value(0.12)), TX(3739)}), TX(4591), Value(0.0)}; invoke(t88488, NM(232), SITE(56326), t88489, uint32_t(3)); }); });
double f3_45054 = Jmod((num(t_45023) * 0.23), 1.0);
if ((f3_45054 < 0.3)) {
(void)({ const Value t88490 = p_45020; ({ const Value t88491[] = {Value((num(get(G17_45021, NM(561), SITE(56327))) - 0.42)), ({ const Value t88492[] = {Value((num(get(G17_45021, NM(557), SITE(56328))) - 0.07)), Value(0.02), Value(Jpow((f3_45054 / 0.3), 2.0))}; call(G.mix30_5566, undefined, t88492, uint32_t(3)); }), Value(0.008), TX(4592), Value(0.0)}; invoke(t88490, NM(137), SITE(56329), t88491, uint32_t(5)); }); });
}
}
}
if (truthy(get(m3_45022, NM(2327), SITE(56330)))) {
{
Value e_45055 = ({ const Value t88493[] = {G17_45021}; call(G.pipe5_5572, undefined, t88493, uint32_t(1)); });
(void)({ const Value t88494 = p_45020; ({ const Value t88495[] = {Value((num(get(e_45055, NM(7), SITE(56331))) - 0.02)), get(e_45055, NM(8), SITE(56332)), Value(0.018), Value(0.034), TX(4593), Value(0.0)}; invoke(t88494, NM(231), SITE(56333), t88495, uint32_t(6)); }); });
(void)({ const Value t88496 = p_45020; ({ const Value t88497[] = {glue({TX(1694), Value((num(get(e_45055, NM(7), SITE(56334))) - 0.02)), TX(220), add(get(e_45055, NM(8), SITE(56335)), Value(0.03)), TX(1578), add(get(e_45055, NM(7), SITE(56336)), Value(0.16)), TX(220), add(get(e_45055, NM(8), SITE(56337)), Value(0.16)), TX(220), add(get(e_45055, NM(7), SITE(56338)), Value(0.3)), TX(220), add(get(e_45055, NM(8), SITE(56339)), Value(0.06)), TX(1941), add(get(e_45055, NM(7), SITE(56340)), Value(0.3)), TX(220), Value((num(get(e_45055, NM(8), SITE(56341))) - 0.02)), TX(3739)}), TX(4594), Value(0.0)}; invoke(t88496, NM(232), SITE(56342), t88497, uint32_t(3)); }); });
(void)({ const Value t88498 = p_45020; ({ const Value t88499[] = {listed({listed({Value((num(get(e_45055, NM(7), SITE(56343))) - 0.02)), Value((num(get(e_45055, NM(8), SITE(56344))) - 0.034))}), listed({Value((num(get(e_45055, NM(7), SITE(56345))) - 0.025)), Value((num(get(e_45055, NM(8), SITE(56346))) - 0.058))})}), TX(4595), Value(0.012)}; invoke(t88498, NM(198), SITE(56347), t88499, uint32_t(3)); }); });
(void)({ const Value t88500 = p_45020; ({ const Value t88501[] = {Value((num(get(e_45055, NM(7), SITE(56348))) - 0.012)), add(get(e_45055, NM(8), SITE(56349)), Value(0.008)), Value(0.007), TX(4596), Value(0.0)}; invoke(t88500, NM(137), SITE(56350), t88501, uint32_t(5)); }); });
}
}
return undefined;
}
// function 170159
Value w6213(const Call& c) { (void)c;   const Value g_45162 = c.fn->held_()[0]; const Value G17_45144 = c.fn->held_()[1]; const Value d_45142 = c.fn->held_()[2]; const Value t_45161 = c.fn->held_()[3];  Value p_45170 = c[0]; 
return ({ const Value t88762 = p_45170; ({ const Value t88763[] = {g_45162, Value(0.0), Value(function(w6214, "", 1, {G17_45144, d_45142, t_45161}, 2))}; invoke(t88762, NM(447), SITE(56558), t88763, uint32_t(3)); }); });
}
// function 174692
Value w6290(const Call& c) { (void)c;   const double W9_45474 = num(c.fn->held_()[0]); const Value fat_45473 = c.fn->held_()[1]; const Value c2_45475 = c.fn->held_()[2]; const double lw_45476 = num(c.fn->held_()[3]); const Value f3_45468 = c.fn->held_()[4];  Value p3_45488 = c[0]; 
(void)({ const Value t89408 = p3_45488; ({ const Value t89409[] = {glue({TX(4738), Value(((-0.225) * W9_45474)), TX(3963), Value(((-0.27) * W9_45474)), TX(4739), Value(((-0.25) * W9_45474)), TX(4740), Value(((0.2 * W9_45474) + (0.1 * num(fat_45473)))), TX(1578), Value(((0.21 * W9_45474) + (0.13 * num(fat_45473)))), TX(4741), Value(((0.17 * W9_45474) + (0.06 * num(fat_45473)))), TX(4742), Value((0.15 * W9_45474)), TX(4743)}), c2_45475, Value(1.0), Value(lw_45476)}; invoke(t89408, NM(232), SITE(57084), t89409, uint32_t(4)); }); });
(void)({ const Value t89410 = p3_45488; ({ const Value t89411[] = {glue({TX(4738), Value(((-0.225) * W9_45474)), TX(3963), Value(((-0.27) * W9_45474)), TX(4739), Value(((-0.25) * W9_45474)), TX(4740), Value(((-0.12) * W9_45474)), TX(1578), Value(((-0.13) * W9_45474)), TX(4739), Value(((-0.09) * W9_45474)), TX(4744)}), TX(4745), Value(0.0)}; invoke(t89410, NM(232), SITE(57085), t89411, uint32_t(3)); }); });
if (!equal(get(f3_45468, NM(900), SITE(57086)), c2_45475)) {
(void)({ const Value t89412 = p3_45488; ({ const Value t89413[] = {glue({TX(4746), Value(((0.18 * W9_45474) + (0.08 * num(fat_45473)))), TX(4747), Value(((0.18 * W9_45474) + (0.06 * num(fat_45473)))), TX(4748), Value((0.15 * W9_45474)), TX(4749)}), get(f3_45468, NM(900), SITE(57087)), TX(4750), Value(0.003)}; invoke(t89412, NM(232), SITE(57088), t89413, uint32_t(4)); }); });
}
if (truthy(get(f3_45468, NM(2353), SITE(57089)))) {
(void)({ const Value t89414 = p3_45488; ({ const Value t89415[] = {listed({listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value((-0.3))}), listed({Value(0.02), Value((-0.95))})}), get(f3_45468, NM(2353), SITE(57090)), Value(0.022)}; invoke(t89414, NM(198), SITE(57091), t89415, uint32_t(3)); }); });
}
if (truthy(get(f3_45468, NM(686), SITE(57092)))) {
(void)({ const Value t89416 = p3_45488; ({ const Value t89417[] = {listed({listed({Value(0.075), Value(0.0)}), listed({Value(0.11), Value((-0.03))}), listed({Value(0.15), Value((-0.36))}), listed({Value(0.12), Value((-0.4))}), listed({Value(0.09), Value((-0.34))})}), get(f3_45468, NM(686), SITE(57093)), Value(1.0), Value(0.003)}; invoke(t89416, NM(236), SITE(57094), t89417, uint32_t(4)); }); });
}
return undefined;
}
// function 178156
Value w6310(const Call& c) { (void)c;   const Value list5_45548 = c.fn->held_()[0];  Value f3_45553 = c[0]; 
return ({ const Value t89546 = list5_45548; ({ const Value t89547[] = {f3_45553}; invoke(t89546, NM(370), SITE(57150), t89547, uint32_t(1)); }); });
}
// restage 178885
Value f6344() { Globals& G = *now_; 
if (truthy(get(G.S36_5921, NM(1834), SITE(57693)))) {
{
if (truthy(({ Value t90008; t90008 = ({ const Value t90009 = get(G.S36_5921, NM(351), SITE(57694)); if (t90009.none()) goto L90007; get(t90009, NM(344), SITE(57695)); }); L90007: t90008; }))) {
(void)f6368(TX(4843), undefined);
}
return undefined;
}
}
(void)({ Value t90012 = G.S36_5921; ({ const double t90011 = ({ const double t90010 = 0.0; set(G.S36_5921, NM(1927), Value(t90010), SITE(57696)); t90010; }); set(t90012, NM(564), Value(t90011), SITE(57697)); t90011; }); });
(void)call(G.pedals_5969, undefined, nullptr, uint32_t(0));
Value t_45670 = get(G.host3_5902, NM(966), SITE(57698)); bool dead2_45671 = less(get(t_45670, NM(1901), SITE(57699)), Value(0.0), 2);
(void)({ const Value t90013 = G.host3_5902; ({ const Value t90014[] = {TX(4844)}; invoke(t90013, NM(2374), SITE(57700), t90014, uint32_t(1)); }); });
if ((less(get(get(G.S36_5921, NM(2383), SITE(57701)), NM(2384), SITE(57702)), Value(2.0), 0) && (((less(get(t_45670, NM(1901), SITE(57703)), Value(100.0), 0) || less(get(t_45670, NM(1908), SITE(57704)), Value(100.0), 0)) || less(get(t_45670, NM(1745), SITE(57705)), Value(100.0), 0)) || less(get(t_45670, NM(1985), SITE(57706)), Value(0.0), 1)))) {
{
(void)f6324();
if ((equal(get(get(G.S36_5921, NM(2383), SITE(57707)), NM(2384), SITE(57708)), Value(0.0)) && dead2_45671)) {
(void)({ const Value t90015 = G.host3_5902; ({ const Value t90016[] = {TX(3221), made(SHAPE(1095), {Value(false)})}; invoke(t90015, NM(2374), SITE(57709), t90016, uint32_t(2)); }); });
}
}
}
if ((((equal(get(get(G.S36_5921, NM(2383), SITE(57710)), NM(2384), SITE(57711)), Value(0.0)) && !dead2_45671) && equal(get(t_45670, NM(1807), SITE(57712)), Value(5.0))) && !less(get(t_45670, NM(1420), SITE(57713)), Value(0.0), 1))) {
(void)({ const Value t90017 = G.host3_5902; ({ const Value t90018[] = {TX(3221), made(SHAPE(1095), {Value(false)})}; invoke(t90017, NM(2374), SITE(57714), t90018, uint32_t(2)); }); });
}
(void)f6333();
if (({ ({ Value t90021 = G.S36_5921; ({ const Value t90020 = add(({ const Value t90019 = get(G.S36_5921, NM(1476), SITE(57715)); truthy(t90019) ? t90019 : Value(0.0); }), Value(1.0)); set(t90021, NM(1476), t90020, SITE(57716)); t90020; }); }); ((Jmod(num(get(G.S36_5921, NM(1476), SITE(57717))), 3.0) == 1.0)); })) {
{
if ((!looseEqual(({ Value t90023; t90023 = ({ const Value t90024 = get(G.S36_5921, NM(2398), SITE(57718)); if (t90024.none()) goto L90022; get(t90024, NM(135), SITE(57719)); }); L90022: t90023; }), null) && ({ Value t90025 = get(get(G.S36_5921, NM(2398), SITE(57720)), NM(135), SITE(57721)); !equal(t90025, get(G.S36_5921, NM(135), SITE(57722))); }))) {
{
(void)({ const Value t90026 = G.pa_5903; ({ const Value t90027[] = {Value(1.0), Value(0.4), TX(26), add(TX(2570), ({ const Value t90028[] = {get(G.S36_5921, NM(135), SITE(57723))}; call(G.engineOf_92, undefined, t90028, uint32_t(1)); }))}; invoke(t90026, NM(994), SITE(57724), t90027, uint32_t(4)); }); });
(void)({ const Value t90029 = G.pa_5903; ({ const Value t90030[] = {Value(1.0), Value(0.3), TX(4845), add(TX(2570), ({ const Value t90031[] = {get(get(G.S36_5921, NM(2398), SITE(57725)), NM(135), SITE(57726))}; call(G.engineOf_92, undefined, t90031, uint32_t(1)); }))}; invoke(t90029, NM(994), SITE(57727), t90030, uint32_t(4)); }); });
}
} else {
if (truthy(({ const double t90034 = Jmod(num(get(G.S36_5921, NM(1476), SITE(57728))), 2.0); !truthy(t90034) ? Value(t90034) : ({ const Value t90032 = G.pa_5903; ({ const Value t90033[] = {add(TX(4846), get(G.S36_5921, NM(135), SITE(57729)))}; invoke(t90032, NM(57), SITE(57730), t90033, uint32_t(1)); }); }); }))) {
(void)({ const Value t90035 = G.pa_5903; ({ const Value t90036[] = {Value(1.0), Value(0.4), add(TX(4846), get(G.S36_5921, NM(135), SITE(57731)))}; invoke(t90035, NM(994), SITE(57732), t90036, uint32_t(3)); }); });
} else {
(void)({ const Value t90037 = G.pa_5903; ({ const Value t90038[] = {Value(1.0), Value(0.4), TX(26), add(TX(2570), ({ const Value t90039[] = {get(G.S36_5921, NM(135), SITE(57733))}; call(G.engineOf_92, undefined, t90039, uint32_t(1)); }))}; invoke(t90037, NM(994), SITE(57734), t90038, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
Value w6344(const Call& c) { (void)c;  return Value(f6344()); }
// spray 178990
Value f6352(Value v_45699) { Globals& G = *now_; 
(void)(v_45699 = ({ const Value t90090 = v_45699; !truthy(t90090) ? t90090 : call(G.nosOn_5976, undefined, nullptr, uint32_t(0)); }));
if (({ Value t90091 = v_45699; equal(t90091, G.spraying_5978); })) {
return undefined;
}
(void)(G.spraying_5978 = v_45699);
(void)({ const Value t90092 = G.host3_5902; ({ const Value t90093[] = {TX(2777), made(SHAPE(1094), {Value(11.0), Value(num(v_45699))})}; invoke(t90092, NM(2374), SITE(57784), t90093, uint32_t(2)); }); });
if (truthy(v_45699)) {
(void)({ const Value t90094[] = {Value(15.0)}; call(G.buzz_5959, undefined, t90094, uint32_t(1)); });
}
return undefined;
}
// plan 518
Value w6478(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t91931 = get(self, NM(77), SITE(59812)); needObject(t91931); Value w_46020 = get(t91931, NM(4), SITE(59813)); Value h4_46021 = get(t91931, NM(197), SITE(59814)); double cols2_46022 = Jmax(1.0, Jmin(4.0, std::floor((num(w_46020) / 158.0)))); Value items_46023 = ({ const Value t91932 = get(self, NM(251), SITE(59815)); ({ const Value t91933[] = {Value(function(w6479, "", 1, {}, 2))}; invoke(t91932, NM(490), SITE(59816), t91933, uint32_t(1)); }); });
Value total2_46024 = ({ const Value t91934 = items_46023; ({ const Value t91935[] = {Value(function(w6481, "", 2, {}, 2)), Value(0.0)}; invoke(t91934, NM(459), SITE(59817), t91935, uint32_t(2)); }); });
Box* row7_46025 = box(Value(Jmin(40.0, (num(h4_46021) / (num(total2_46024) / cols2_46022))))); Value out10_46026 = undefined;
{ for (; less(row7_46025->v, Value(22.0), 1); (void)(row7_46025->v = Value((num(row7_46025->v) - 0.5)))) {
{
double fit3_46032 = (num(h4_46021) / num(row7_46025->v));
double col_46033 = 0.0; double y_46034 = 0.0;
(void)(out10_46026 = Value(array()));
for (Walk t91937(items_46023); t91937.next();) { Value it_46035 = t91937.now();
{
double k_46036 = (truthy(get(it_46035, NM(140), SITE(59818))) ? 0.72 : 1.0);
if ((({ double t91938 = (y_46034 + k_46036); (t91938 + (truthy(get(it_46035, NM(140), SITE(59819))) ? 1.0 : 0.0)); }) > (fit3_46032 + 0.02))) {
{
(col_46033 = (col_46033 + 1.0));
(void)(y_46034 = 0.0);
}
}
if ((col_46033 >= cols2_46022)) {
break;
}
(void)({ const Value t91939 = out10_46026; ({ const Value t91940[] = {({ Obj* t91941 = object(3); copyInto(t91941, it_46035); t91941->put(NM(188), Value(col_46033)); t91941->put(NM(8), Value(({ double t91942 = y_46034; (t91942 * num(row7_46025->v)); }))); Value{t91941}; })}; invoke(t91939, NM(2), SITE(59820), t91940, uint32_t(1)); }); });
(void)(y_46034 = (y_46034 + k_46036));
}
}
if (({ Value t91943 = lengthOf(out10_46026, SITE(59821)); equal(t91943, lengthOf(items_46023, SITE(59822))); })) {
break;
}
}
} }
if (({ Value t91947 = ({ Value t91945; t91945 = ({ const Value t91946 = out10_46026; if (t91946.none()) goto L91944; lengthOf(t91946, SITE(59823)); }); L91944: t91945; }); !equal(t91947, lengthOf(items_46023, SITE(59824))); })) {
{
Value l_46037 = ({ const Value t91948 = items_46023; ({ const Value t91949[] = {Value(function(w6482, "", 1, {}, 2))}; invoke(t91948, NM(52), SITE(59825), t91949, uint32_t(1)); }); });
double n3_46038 = Jmax(1.0, std::floor((num(w_46020) / 112.0))); double room8_46039 = (n3_46038 * Jmax(1.0, std::floor((num(h4_46021) / 19.0))));
if (less(lengthOf(l_46037, SITE(59826)), Value(room8_46039), 1)) {
{
Value twice_46042 = ({ const Value t91952 = ({ const Value t91950 = l_46037; ({ const Value t91951[] = {Value(function(w6483, "", 1, {self}, 2))}; invoke(t91950, NM(52), SITE(59827), t91951, uint32_t(1)); }); }); ({ const Value t91953[] = {Value(0.0), Value((num(lengthOf(l_46037, SITE(59828))) - room8_46039))}; invoke(t91952, NM(226), SITE(59829), t91953, uint32_t(2)); }); });
(void)(l_46037 = ({ const Value t91956 = ({ const Value t91954 = l_46037; ({ const Value t91955[] = {Value(function(w6484, "", 1, {twice_46042}, 2))}; invoke(t91954, NM(52), SITE(59830), t91955, uint32_t(1)); }); }); ({ const Value t91957[] = {Value(0.0), Value(room8_46039)}; invoke(t91956, NM(226), SITE(59831), t91957, uint32_t(2)); }); }));
}
}
double rows4_46040 = std::ceil((num(lengthOf(l_46037, SITE(59832))) / n3_46038));
(void)(row7_46025->v = Value((num(h4_46021) / rows4_46040)));
return made(SHAPE(1127), {Value(n3_46038), Value((num(w_46020) / n3_46038)), row7_46025->v, ({ const Value t91958 = l_46037; ({ const Value t91959[] = {Value(function(w6485, "", 2, {Value(rows4_46040), Value(reinterpret_cast<uint64_t>(row7_46025), 0)}, 2))}; invoke(t91958, NM(16), SITE(59833), t91959, uint32_t(1)); }); })});
}
}
return made(SHAPE(1127), {Value(cols2_46022), Value((num(w_46020) / cols2_46022)), row7_46025->v, out10_46026});
}
// eights 662
Value w6497(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t92071 = ({ const Value t92068 = ({ const Value t92067 = ({ const bool t92066 = (!truthy(get(G.EYE_77, NM(1834), SITE(59956))) && !truthy(get(G.HUD_63, NM(233), SITE(59957)))); !t92066 ? Value(t92066) : get(G.low_60, NM(2421), SITE(59958)); }); !truthy(t92067) ? t92067 : call(G.there_61, undefined, nullptr, uint32_t(0)); }); !truthy(t92068) ? t92068 : Value(!truthy(call(G.roomy_67, undefined, nullptr, uint32_t(0)))); }); !truthy(t92071) ? t92071 : Value(!truthy(({ const Value t92069 = get(get(global(NM(5), SITE(59959)), NM(6), SITE(59960)), NM(18), SITE(59961)); ({ const Value t92070[] = {TX(4865)}; invoke(t92069, NM(2401), SITE(59962), t92070, uint32_t(1)); }); }))); })) ? get(G.HUD_63, NM(2528), SITE(59955)) : Value(0.0));
}
// pastel 684
Value w6502(const Call& c) { Globals& G = *now_; (void)c;      
Value p_46105 = get(G.EYE_77, NM(32), SITE(59984));
return (less(p_46105, Value(0.02), 0) ? get(G.C_30, NM(882), SITE(59985)) : glue({TX(2448), Value(Jround((185.0 + (52.0 * num(p_46105))))), TX(1), Value(Jround((194.0 + (45.0 * num(p_46105))))), TX(1), Value(Jround((200.0 + (41.0 * num(p_46105))))), TX(21)}));
}
// function 1242
Value w6587(const Call& c) { (void)c;   const Value p_46539 = c.fn->held_()[0]; const Value clamp54_46399 = c.fn->held_()[1];  const Value t92940 = listOf(c[0]); Value n3_46546 = element(t92940, 0.0); Value s2_46547 = element(t92940, 1.0); Value f3_46548 = element(t92940, 2.0); Value c2_46549 = element(t92940, 3.0); Value i_46550 = c[1]; 
double y_46551 = ((-53.0) + (num(i_46550) * 21.5));
(void)({ const Value t92941 = p_46539; ({ const Value t92942[] = {n3_46546, Value(60.0), Value(y_46551), Value(8.0), TX(5256), made(SHAPE(1163), {TX(12), Value(40.0), Value(1.0)})}; invoke(t92941, NM(37), SITE(60673), t92942, uint32_t(6)); }); });
(void)({ const Value t92943 = p_46539; ({ const Value t92944[] = {s2_46547, Value(138.0), Value(y_46551), Value(9.6), TX(5257), made(SHAPE(1164), {TX(9), Value(700.0), Value(34.0), Value(1.0)})}; invoke(t92943, NM(37), SITE(60674), t92944, uint32_t(6)); }); });
(void)({ const Value t92945 = p_46539; ({ const Value t92946[] = {Value(60.0), Value((y_46551 + 6.0)), Value(78.0), Value(6.0), TX(5258)}; invoke(t92945, NM(229), SITE(60675), t92946, uint32_t(5)); }); });
(void)({ const Value t92947 = p_46539; ({ const Value t92948[] = {Value(60.0), Value((y_46551 + 6.0)), Value((78.0 * num(({ const Value t92949[] = {f3_46548}; call(clamp54_46399, undefined, t92949, uint32_t(1)); })))), Value(6.0), c2_46549}; invoke(t92947, NM(229), SITE(60676), t92948, uint32_t(5)); }); });
return undefined;
}
// back 1264
Value w6588(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_46410 = c.fn->held_()[0]; const Value U2_46408 = c.fn->held_()[1]; const Value clk2_46397 = c.fn->held_()[2]; const Value TOP13_46419 = c.fn->held_()[3]; const Value bodyOf3_46409 = c.fn->held_()[4]; const Value figured_46427 = c.fn->held_()[5]; const Value LEAN0_46417 = c.fn->held_()[6];  Value p_46552 = c[0]; Value S37_46553 = c[1]; Value D10_46554 = c[2]; 
Value I2_46555 = get(self, NM(2564), SITE(60677)); Value dim15_46556 = TX(5259);
(void)({ const Value t92950 = p_46552; ({ const Value t92951[] = {row({-160.0, -66.0, -144.0, -92.0, 144.0, -92.0, 160.0, -66.0, 160.0, 86.0, 148.0, 97.0, -148.0, 97.0, -160.0, 86.0}), listed({Value(12.0), Value(16.0), Value(16.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5260), TX(5261), Value(1.4)}; invoke(t92950, NM(293), SITE(60678), t92951, uint32_t(5)); }); });
(void)({ const Value t92952 = p_46552; ({ const Value t92953[] = {Value((-151.0)), Value((-84.0)), Value(302.0), Value(146.0), Value(9.0), TX(5213), TX(5262)}; invoke(t92952, NM(107), SITE(60679), t92953, uint32_t(7)); }); });
(void)({ const Value t92954 = p_46552; ({ const Value t92955[] = {Value((-151.0)), Value(67.0), Value(302.0), Value(23.0), Value(4.0), TX(5213), TX(5262)}; invoke(t92954, NM(107), SITE(60680), t92955, uint32_t(7)); }); });
for (Walk t92956(listed({Value((-90.0)), Value(90.0)})); t92956.next();) { Value x_46557 = t92956.now();
{
(void)({ const Value t92957 = p_46552; ({ const Value t92958[] = {x_46557, Value((-14.0)), Value(65.0), TX(5263)}; invoke(t92957, NM(246), SITE(60681), t92958, uint32_t(4)); }); });
(void)({ const Value t92959 = p_46552; ({ const Value t92960[] = {x_46557, Value((-14.0)), Value(63.6), TX(5264), TX(5265)}; invoke(t92959, NM(712), SITE(60682), t92960, uint32_t(5)); }); });
(void)({ const Value t92961 = p_46552; ({ const Value t92962[] = {x_46557, Value((-14.0)), Value(55.0), Value(14.0), TX(5266)}; invoke(t92961, NM(47), SITE(60683), t92962, uint32_t(5)); }); });
}
}
(void)({ const Value t92963 = p_46552; ({ const Value t92964[] = {S37_46553, Value(61.0), made(SHAPE(1165), {Value(10.0), listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.5), Value(0.0)}), listed({I2_46555, I2_46555, I2_46555}), TX(5267)})}; invoke(t92963, NM(2566), SITE(60684), t92964, uint32_t(3)); }); });
(void)({ const Value t92965 = p_46552; ({ const Value t92966[] = {S37_46553, get(S37_46553, NM(1126), SITE(60685)), get(S37_46553, NM(303), SITE(60686)), Value(58.0), Value(5.4), TX(5268)}; invoke(t92965, NM(929), SITE(60687), t92966, uint32_t(6)); }); });
(void)({ const Value t92967 = p_46552; ({ const Value t92968[] = {S37_46553, Value(42.0), Value(13.0), I2_46555, made(SHAPE(1157), {DIN3_46410, I2_46555})}; invoke(t92967, NM(2567), SITE(60688), t92968, uint32_t(5)); }); });
(void)({ const Value t92969 = p_46552; ({ const Value t92970[] = {add(TX(5269), get(S37_46553, NM(2568), SITE(60689))), Value(90.0), Value((-33.0)), Value(7.6), dim15_46556}; invoke(t92969, NM(103), SITE(60690), t92970, uint32_t(5)); }); });
(void)({ Value t92971 = f6567(D10_46554, TOP13_46419, bodyOf3_46409); f6578(p_46552, (-90.0), (-14.0), 66.0, t92971, made(SHAPE(1166), {Value(20.0), I2_46555, Value((-126.0)), Value(126.0)}), figured_46427, LEAN0_46417, U2_46408); });
(void)({ const Value t92972 = p_46552; ({ const Value t92973[] = {get(U2_46408, NM(140), SITE(60691)), Value((-90.0)), Value((-33.0)), Value(8.0), dim15_46556}; invoke(t92972, NM(103), SITE(60692), t92973, uint32_t(5)); }); });
for (Walk t92974(({ const Value t92976 = listed({Value((-48.0)), Value(14.0)}); invoke(t92976, NM(51), SITE(60693), nullptr, uint32_t(0)); })); t92974.next();) { const Value t92975 = listOf(t92974.now()); Value i_46558 = element(t92975, 0.0); Value y_46559 = element(t92975, 1.0);
{
(void)({ const Value t92977 = p_46552; ({ const Value t92978[] = {Value(0.0), y_46559, Value(25.0), TX(5263)}; invoke(t92977, NM(246), SITE(60694), t92978, uint32_t(4)); }); });
(void)({ const Value t92979 = p_46552; ({ const Value t92980[] = {Value(0.0), y_46559, Value(23.8), TX(5264), TX(5265)}; invoke(t92979, NM(712), SITE(60695), t92980, uint32_t(5)); }); });
{ double k_46560 = 0.0;
for (; (k_46560 <= 4.0); (k_46560 = (k_46560 + 1.0))) {
{
Value w_46561 = ({ const Value t92982[] = {Value(((-60.0) + (k_46560 * 30.0)))}; call(clk2_46397, undefined, t92982, uint32_t(1)); }); double c2_46562 = std::cos(num(w_46561)); double s2_46563 = std::sin(num(w_46561));
(void)({ const Value t92983 = p_46552; ({ const Value t92984[] = {((truthy(i_46558) ? (k_46560 == 4.0) : (k_46560 == 0.0)) ? TX(5267) : I2_46555), Value((truthy(Jmod(k_46560, 2.0)) ? 1.1 : 2.0)), Value((c2_46562 * 20.5)), add(y_46559, Value((s2_46563 * 20.5))), Value((c2_46562 * 15.0)), add(y_46559, Value((s2_46563 * 15.0)))}; invoke(t92983, NM(48), SITE(60696), t92984, uint32_t(6)); }); });
}
} }
(void)({ const Value t92985 = p_46552; ({ const Value t92986[] = {(truthy(i_46558) ? TX(5179) : TX(5176)), Value(0.0), add(y_46559, Value(14.0)), Value(7.0), dim15_46556, made(SHAPE(122), {Value(5.4)})}; invoke(t92985, NM(103), SITE(60697), t92986, uint32_t(6)); }); });
}
}
{ double i_46564 = 0.0;
for (; (i_46564 < 7.0); (i_46564 = (i_46564 + 1.0))) {
(void)({ const Value t92988 = p_46552; ({ const Value t92989[] = {Value(((-146.0) + (i_46564 * 21.0))), Value(72.0), Value(17.0), Value(13.0), Value(1.5), TX(5205), TX(5270), Value(0.8)}; invoke(t92988, NM(107), SITE(60698), t92989, uint32_t(8)); }); });
} }
(void)({ const Value t92990 = p_46552; ({ const Value t92991[] = {Value(8.0), Value(71.0), Value(138.0), Value(15.0), Value(2.0), TX(5205), TX(5270), Value(0.8)}; invoke(t92990, NM(107), SITE(60699), t92991, uint32_t(8)); }); });
return undefined;
}
// function 2330
Value w6667(const Call& c) { (void)c;   const Value clk2_46397 = c.fn->held_()[0]; const Value p_47100 = c.fn->held_()[1]; const Value W9_47103 = c.fn->held_()[2];  const Value t94520 = listOf(c[0]); Value x_47109 = element(t94520, 0.0); Value y_47110 = element(t94520, 1.0); Value i_47111 = c[1]; 
double r_47112 = (less(i_47111, Value(2.0), 0) ? 17.0 : 13.0);
{ double k_47113 = 0.0;
for (; (k_47113 <= 4.0); (k_47113 = (k_47113 + 1.0))) {
{
Value a2_47114 = ({ const Value t94522[] = {Value(((-60.0) + (k_47113 * 30.0)))}; call(clk2_46397, undefined, t94522, uint32_t(1)); }); double c2_47115 = std::cos(num(a2_47114)); double s2_47116 = std::sin(num(a2_47114));
(void)({ const Value t94523 = p_47100; ({ const Value t94524[] = {((equal(i_47111, Value(3.0)) ? (k_47113 == 0.0) : (!equal(i_47111, Value(1.0)) && (k_47113 == 4.0))) ? TX(5614) : W9_47103), Value((truthy(Jmod(k_47113, 2.0)) ? 0.9 : 1.6)), add(x_47109, Value((c2_47115 * r_47112))), add(add(y_47110, Value(6.0)), Value((s2_47116 * r_47112))), add(x_47109, Value((c2_47115 * (r_47112 - 4.4)))), add(add(y_47110, Value(6.0)), Value((s2_47116 * (r_47112 - 4.4))))}; invoke(t94523, NM(48), SITE(61594), t94524, uint32_t(6)); }); });
}
} }
(void)({ const Value t94525 = p_47100; ({ const Value t94526[] = {element(listed({TX(5172), TX(5174), TX(5179), TX(5176)}), i_47111), x_47109, add(y_47110, Value((less(i_47111, Value(2.0), 0) ? 16.0 : 14.0))), Value(5.2), TX(1620), made(SHAPE(1168), {Value(4.6), Value(26.0)})}; invoke(t94525, NM(103), SITE(61595), t94526, uint32_t(6)); }); });
return undefined;
}
// oilP 4508
Value w6843(const Call& c) { (void)c;     Value t_48244 = c[0]; 
return Value((num(({ const Value t96807 = get(t_48244, NM(2538), SITE(62990)); truthy(t96807) ? t96807 : Value(0.0); })) / 8.0));
}
// front 5278
Value w6903(const Call& c) { Globals& G = *now_; (void)c;     Value p_48546 = c[0]; Value S37_48547 = c[1]; 
Value R4_48548 = get(S37_48547, NM(1126), SITE(63739));
(void)({ const double t98015 = 0.9; set(get(p_48546, NM(7), SITE(63740)), NM(45), Value(t98015), SITE(63741)); t98015; });
(void)({ const Value t98016 = p_48546; ({ const Value t98017[] = {S37_48547, Value((num(R4_48548) * 0.54)), Value((num(R4_48548) * 0.86)), Value(81.6), Value(4.4), TX(6077)}; invoke(t98016, NM(929), SITE(63742), t98017, uint32_t(6)); }); });
(void)({ const Value t98018 = p_48546; ({ const Value t98019[] = {S37_48547, Value((num(R4_48548) * 0.86)), R4_48548, Value(81.6), Value(4.4), TX(6078)}; invoke(t98018, NM(929), SITE(63743), t98019, uint32_t(6)); }); });
Value a2_48549 = ({ const Value t98020 = p_48546; ({ const Value t98021[] = {S37_48547, R4_48548}; invoke(t98020, NM(1411), SITE(63744), t98021, uint32_t(2)); }); }); double c2_48550 = std::cos(num(a2_48549)); double s2_48551 = std::sin(num(a2_48549));
(void)({ const Value t98022 = p_48546; ({ const Value t98023[] = {TX(6079), Value(4.4), Value((c2_48550 * 64.0)), Value((s2_48551 * 64.0)), Value((c2_48550 * 84.0)), Value((s2_48551 * 84.0))}; invoke(t98022, NM(48), SITE(63745), t98023, uint32_t(6)); }); });
Value b_48552 = ({ const Value t98024[] = {Value((-149.0))}; call(G.clk_101, undefined, t98024, uint32_t(1)); }); double d_48553 = std::cos(num(b_48552)); double e_48554 = std::sin(num(b_48552));
(void)({ const Value t98025 = p_48546; ({ const Value t98026[] = {TX(6080), Value(2.6), Value((d_48553 * 78.0)), Value((e_48554 * 78.0)), Value((d_48553 * 92.0)), Value((e_48554 * 92.0))}; invoke(t98025, NM(48), SITE(63746), t98026, uint32_t(6)); }); });
(void)({ const double t98027 = 1.0; set(get(p_48546, NM(7), SITE(63747)), NM(45), Value(t98027), SITE(63748)); t98027; });
return undefined;
}
// function 6022
Value w6977(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_48899 = c.fn->held_()[0]; const Value S37_48900 = c.fn->held_()[1];  Value i_48904 = c[0]; Value f3_48905 = c[1]; 
return ({ const Value t99083 = self; ({ const Value t99084[] = {p_48899, f3_48905, (({ double t99085 = (num(f3_48905) * num(get(S37_48900, NM(303), SITE(64426)))); less(Value(t99085), get(S37_48900, NM(1126), SITE(64427)), 3); }) ? TX(6270) : TX(6271))}; invoke(t99083, NM(1626), SITE(64428), t99084, uint32_t(3)); }); });
}
// shell 8041
Value w7202(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t101623; t101623 = ({ const Value t101625 = ({ const Value t101624 = get(global(NM(1140), SITE(66789)), NM(2633), SITE(66790)); if (t101624.none()) goto L101622; get(t101624, NM(2634), SITE(66791)); }); if (t101625.none()) goto L101622; get(t101625, NM(1977), SITE(66792)); }); L101622: t101623; });
}
// function 8062
Value w7207(const Call& c) { (void)c;     Value q2_49986 = c[0]; 
return ({ const Value t101697 = ({ const Value t101694 = ({ Value t101689; t101689 = ({ const Value t101690 = q2_49986; if (t101690.none()) goto L101688; get(t101690, NM(1517), SITE(66851)); }); L101688: t101689; }); truthy(t101694) ? t101694 : ({ Value t101692; t101692 = ({ const Value t101693 = q2_49986; if (t101693.none()) goto L101691; get(t101693, NM(2652), SITE(66852)); }); L101691: t101692; }); }); truthy(t101697) ? t101697 : (equal(Value(kindOf(q2_49986)), TX(102)) ? ({ const Value t101695 = global(NM(2653), SITE(66853)); ({ const Value t101696[] = {q2_49986}; invoke(t101695, NM(2654), SITE(66854), t101696, uint32_t(1)); }); }) : Value(toStr(q2_49986))); });
}
// function 8072
Value w7213(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t101716 = self; ({ const Value t101717[] = {(truthy(get(global(NM(5), SITE(66868)), NM(979), SITE(66869))) ? TX(6489) : TX(6490))}; invoke(t101716, NM(2098), SITE(66870), t101717, uint32_t(1)); }); });
(void)({ const double t101718 = 0.0; set(self, NM(1297), Value(t101718), SITE(66871)); t101718; });
if (truthy(get(global(NM(5), SITE(66872)), NM(979), SITE(66873)))) {
(void)({ const Value t101719 = self; ({ const Value t101720[] = {Value(true)}; invoke(t101719, NM(2374), SITE(66874), t101720, uint32_t(1)); }); });
}
return undefined;
}
// function 8090
Value w7215(const Call& c) { (void)c;     Value r_49993 = c[0]; 
return ({ const Value t101724 = r_49993; invoke(t101724, NM(1242), SITE(66877), nullptr, uint32_t(0)); });
}
// line 8937
Value w7312(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_50404 = c[0]; Value css12_50405 = c[1]; Value x_50406 = c[2]; Value y_50407 = c[3]; Value l_50408 = c[4]; Value col_50409 = c[5]; Value a2_50410 = c[6]; Value w_50411 = c[7]; 
Value g_50412 = ({ const Value t102735 = c2_50404; ({ const Value t102736[] = {x_50406, Value(0.0), add(x_50406, l_50408), Value(0.0)}; invoke(t102735, NM(280), SITE(67720), t102736, uint32_t(4)); }); });
(void)({ const Value t102737 = g_50412; ({ const Value t102738[] = {Value(0.0), ({ const Value t102739[] = {col_50409, a2_50410}; call(css12_50405, undefined, t102739, uint32_t(2)); })}; invoke(t102737, NM(43), SITE(67721), t102738, uint32_t(2)); }); });
(void)({ const Value t102740 = g_50412; ({ const Value t102741[] = {Value(0.35), ({ const Value t102742[] = {col_50409, Value((num(a2_50410) * 0.42))}; call(css12_50405, undefined, t102742, uint32_t(2)); })}; invoke(t102740, NM(43), SITE(67722), t102741, uint32_t(2)); }); });
(void)({ const Value t102743 = g_50412; ({ const Value t102744[] = {Value(1.0), ({ const Value t102745[] = {col_50409, Value(0.0)}; call(css12_50405, undefined, t102745, uint32_t(2)); })}; invoke(t102743, NM(43), SITE(67723), t102744, uint32_t(2)); }); });
(void)({ const Value t102746 = g_50412; set(c2_50404, NM(25), t102746, SITE(67724)); t102746; });
(void)({ const Value t102747 = c2_50404; invoke(t102747, NM(174), SITE(67725), nullptr, uint32_t(0)); });
(void)({ const Value t102748 = c2_50404; ({ const Value t102749[] = {x_50406, Value((num(y_50407) - (num(w_50411) / 2.0)))}; invoke(t102748, NM(181), SITE(67726), t102749, uint32_t(2)); }); });
(void)({ const Value t102750 = c2_50404; ({ const Value t102751[] = {add(x_50406, l_50408), Value((num(y_50407) - (num(w_50411) * 0.2)))}; invoke(t102750, NM(180), SITE(67727), t102751, uint32_t(2)); }); });
(void)({ const Value t102752 = c2_50404; ({ const Value t102753[] = {add(x_50406, l_50408), add(y_50407, Value((num(w_50411) * 0.2)))}; invoke(t102752, NM(180), SITE(67728), t102753, uint32_t(2)); }); });
(void)({ const Value t102754 = c2_50404; ({ const Value t102755[] = {x_50406, add(y_50407, Value((num(w_50411) / 2.0)))}; invoke(t102754, NM(180), SITE(67729), t102755, uint32_t(2)); }); });
(void)({ const Value t102756 = c2_50404; invoke(t102756, NM(176), SITE(67730), nullptr, uint32_t(0)); });
return undefined;
}
// span7 9022
Value f7320(double z_50502, Value s2_50471, Value PX_50468, Value box10_50476, Value dz_50467, Value f3_50466, Value right_50477) { 
return listed({Value(((num(s2_50471) - (({ double t102966 = ({ Value t102965 = ({ const Value t102964[] = {s2_50471, Value(z_50502)}; call(PX_50468, undefined, t102964, uint32_t(2)); }); (num(t102965) - num(get(box10_50476, NM(7), SITE(67903)))); }); (t102966 * num(add(Value(z_50502), dz_50467))); }) / num(f3_50466))) - 2.0)), add(add(s2_50471, Value((({ double t102968 = (num(right_50477) - num(({ const Value t102967[] = {s2_50471, Value(z_50502)}; call(PX_50468, undefined, t102967, uint32_t(2)); }))); (t102968 * num(add(Value(z_50502), dz_50467))); }) / num(f3_50466)))), Value(2.0))});
}
// say 9917
Value w7393(const Call& c) { (void)c;     Value l_50819 = c[0]; 
return Value(function(w7394, "", 1, {l_50819}, 2));
}
// function 11491
Value w7471(const Call& c) { (void)c;     Value p_51102 = c[0]; Value q2_51103 = c[1]; 
return Value(({ bool t103779 = equal(get(q2_51103, NM(56), SITE(68513)), TX(2127)); (double(t103779) - double(equal(get(p_51102, NM(56), SITE(68514)), TX(2127)))); }));
}
// function 11830
Value w7491(const Call& c) { (void)c;   const Value c2_51167 = c.fn->held_()[0]; const Value X_51168 = c.fn->held_()[1]; const Value Y_51169 = c.fn->held_()[2]; const Value x_51162 = c.fn->held_()[3]; const Value m3_51164 = c.fn->held_()[4]; const Value dir_51166 = c.fn->held_()[5]; const Value y_51163 = c.fn->held_()[6];  const Value t103927 = listOf(c[0]); Value a2_51183 = element(t103927, 0.0); Value b_51184 = element(t103927, 1.0); Value i_51185 = c[1]; 
return ({ const Value t103928 = c2_51167; const Value t103929 = element(t103928, (truthy(i_51185) ? TX(106) : TX(107))); ({ const Value t103930[] = {f7486(a2_51183, x_51162, m3_51164, dir_51166), Value(f7487(b_51184, y_51163, m3_51164))}; call(t103929, t103928, t103930, uint32_t(2)); }); });
}
// westerlight 12098
Value w7505(const Call& c) { Globals& G = *now_; (void)c;     Value K_51353 = c[0]; Value i_51354 = c[1]; Value T5_51355 = c[2]; 
const Value t104485 = K_51353; needObject(t104485); Value c2_51356 = get(t104485, NM(154), SITE(68998)); Value L3_51357 = get(t104485, NM(186), SITE(68999)); Value m3_51358 = get(T5_51355, NM(250), SITE(69000)); Value y_51359 = ({ const Value t104486 = K_51353; ({ const Value t104487[] = {Value(5.5), get(i_51354, NM(133), SITE(69001))}; invoke(t104486, NM(312), SITE(69002), t104487, uint32_t(2)); }); }); Value P15_51360 = ({ const Value t104488[] = {K_51353, get(T5_51355, NM(108), SITE(69003)), y_51359, m3_51358, get(T5_51355, NM(48), SITE(69004))}; call(G.pen_493, undefined, t104488, uint32_t(5)); });
(void)({ const double t104489 = 0.8; set(get(K_51353, NM(154), SITE(69005)), NM(177), Value(t104489), SITE(69006)); t104489; });
(void)({ const Value t104490 = P15_51360; ({ const Value t104491[] = {listed({listed({Value((-75.0)), Value((-5.0))}), listed({Value((-42.0)), Value(0.0)}), listed({Value(42.0), Value(0.0)}), listed({Value(80.0), Value((-5.0))})}), get(T5_51355, NM(1313), SITE(69007))}; invoke(t104490, NM(260), SITE(69008), t104491, uint32_t(2)); }); });
for (Walk t104492(listed({Value((-29.0)), Value(17.0)})); t104492.next();) { Value a2_51363 = t104492.now();
{
(void)({ const Value t104493 = P15_51360; ({ const Value t104494[] = {a2_51363, Value(0.0), Value(12.0), Value(4.0), ({ const Value t104495 = T5_51355; ({ const Value t104496[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; invoke(t104495, NM(255), SITE(69009), t104496, uint32_t(1)); }); })}; invoke(t104493, NM(107), SITE(69010), t104494, uint32_t(5)); }); });
(void)({ const Value t104497 = P15_51360; ({ const Value t104498[] = {listed({listed({Value((num(a2_51363) - 0.6)), Value(4.0)}), listed({add(a2_51363, Value(2.6)), Value(8.4)}), listed({add(a2_51363, Value(9.4)), Value(8.4)}), listed({add(a2_51363, Value(12.6)), Value(4.0)})}), ({ const Value t104499 = T5_51355; ({ const Value t104500[] = {(less(get(K_51353, NM(347), SITE(69011)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(132.0), Value(74.0), Value(60.0)}))}; invoke(t104499, NM(255), SITE(69012), t104500, uint32_t(1)); }); })}; invoke(t104497, NM(260), SITE(69013), t104498, uint32_t(2)); }); });
}
}
double H6_51361 = 34.0;
{ double e_51365 = 0.0;
for (; (e_51365 < 7.0); (e_51365 = (e_51365 + 1.0))) {
{
double b_51366 = ((e_51365 * H6_51361) / 7.0); double q2_51367 = (((e_51365 + 1.0) * H6_51361) / 7.0);
(void)({ const Value t104502 = P15_51360; ({ const Value t104503[] = {listed({listed({Value((-num(f7506(b_51366, H6_51361)))), Value(b_51366)}), listed({Value((-num(f7506(q2_51367, H6_51361)))), Value(q2_51367)}), listed({f7506(q2_51367, H6_51361), Value(q2_51367)}), listed({f7506(b_51366, H6_51361), Value(b_51366)})}), ({ const Value t104504 = T5_51355; ({ const Value t104505[] = {(truthy(double(i32(e_51365) & i32(1.0))) ? listed({Value(184.0), Value(56.0), Value(48.0)}) : listed({Value(224.0), Value(222.0), Value(214.0)}))}; invoke(t104504, NM(255), SITE(69014), t104505, uint32_t(1)); }); }), Value(false)}; invoke(t104502, NM(260), SITE(69015), t104503, uint32_t(3)); }); });
}
} }
(void)({ const Value t104506 = P15_51360; ({ const Value t104507[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-2.5)), Value(H6_51361)}), listed({Value(2.5), Value(H6_51361)}), listed({Value(4.2), Value(0.0)})})}), get(T5_51355, NM(48), SITE(69016)), Value(0.8)}; invoke(t104506, NM(261), SITE(69017), t104507, uint32_t(3)); }); });
(void)({ const Value t104508 = P15_51360; ({ const Value t104509[] = {Value((-3.4)), Value(H6_51361), Value(6.8), Value(0.8), ({ const Value t104510 = T5_51355; ({ const Value t104511[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t104510, NM(255), SITE(69018), t104511, uint32_t(1)); }); })}; invoke(t104508, NM(107), SITE(69019), t104509, uint32_t(5)); }); });
(void)({ const Value t104512 = P15_51360; ({ const Value t104513[] = {Value((-1.8)), Value((H6_51361 + 0.8)), Value(3.6), Value(3.2), ({ const Value t104514 = K_51353; ({ const Value t104515[] = {({ const Value t104516 = K_51353; ({ const Value t104517[] = {({ const Value t104518 = L3_51357; ({ const Value t104519[] = {listed({Value(120.0), Value(136.0), Value(142.0)})}; invoke(t104518, NM(282), SITE(69020), t104519, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), ({ const Value t104520 = L3_51357; ({ const Value t104521[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t104520, NM(126), SITE(69021), t104521, uint32_t(4)); }); })}; invoke(t104516, NM(249), SITE(69022), t104517, uint32_t(3)); }); })}; invoke(t104514, NM(248), SITE(69023), t104515, uint32_t(1)); }); })}; invoke(t104512, NM(107), SITE(69024), t104513, uint32_t(5)); }); });
(void)({ const Value t104522 = P15_51360; ({ const Value t104523[] = {listed({listed({Value((-2.1)), Value((H6_51361 + 4.0))}), listed({Value(0.0), Value((H6_51361 + 6.4))}), listed({Value(2.1), Value((H6_51361 + 4.0))})}), ({ const Value t104524 = T5_51355; ({ const Value t104525[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t104524, NM(255), SITE(69025), t104525, uint32_t(1)); }); })}; invoke(t104522, NM(260), SITE(69026), t104523, uint32_t(2)); }); });
if (less(get(L3_51357, NM(218), SITE(69027)), Value(0.01), 1)) {
{
double t_51368 = Jmod(num(get(K_51353, NM(148), SITE(69028))), 3.0); double on13_51369 = ((t_51368 < 1.0) ? 1.0 : 0.12); Value yy_51370 = ({ const Value t104526 = P15_51360; ({ const Value t104527[] = {Value((H6_51361 + 2.4))}; invoke(t104526, NM(256), SITE(69029), t104527, uint32_t(1)); }); }); Value g_51371 = ({ const Value t104528 = c2_51356; ({ const Value t104529[] = {get(T5_51355, NM(108), SITE(69030)), yy_51370, Value(0.0), get(T5_51355, NM(108), SITE(69031)), yy_51370, Value(30.0)}; invoke(t104528, NM(42), SITE(69032), t104529, uint32_t(6)); }); });
(void)({ const Value t104530 = g_51371; ({ const Value t104531[] = {Value(0.0), ({ const Value t104532 = K_51353; ({ const Value t104533[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(((0.55 * num(({ const Value t104534 = L3_51357; ({ const Value t104535[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t104534, NM(126), SITE(69033), t104535, uint32_t(4)); }); }))) * on13_51369))}; invoke(t104532, NM(248), SITE(69034), t104533, uint32_t(2)); }); })}; invoke(t104530, NM(43), SITE(69035), t104531, uint32_t(2)); }); });
(void)({ const Value t104536 = g_51371; ({ const Value t104537[] = {Value(1.0), ({ const Value t104538 = K_51353; ({ const Value t104539[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.0)}; invoke(t104538, NM(248), SITE(69036), t104539, uint32_t(2)); }); })}; invoke(t104536, NM(43), SITE(69037), t104537, uint32_t(2)); }); });
(void)({ const Value t104540 = g_51371; set(c2_51356, NM(25), t104540, SITE(69038)); t104540; });
(void)({ const Value t104541 = c2_51356; ({ const Value t104542[] = {Value((num(get(T5_51355, NM(108), SITE(69039))) - 30.0)), Value((num(yy_51370) - 30.0)), Value(60.0), Value(60.0)}; invoke(t104541, NM(44), SITE(69040), t104542, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 12662
Value w7559(const Call& c) { Globals& G = *now_; (void)c;     Value P15_51660 = c[0]; Value r_51661 = c[1]; Value s2_51662 = c[2]; 
Value q2_51663 = (less(({ const Value t105219[] = {Value(1.0)}; call(r_51661, undefined, t105219, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_512 : G.SAND_509);
(void)({ const Value t105220 = P15_51660; ({ const Value t105221[] = {Value(1.0), Value((-2.0)), Value(21.0), Value(11.0), q2_51663}; invoke(t105220, NM(107), SITE(69433), t105221, uint32_t(5)); }); });
(void)({ const Value t105222 = P15_51660; ({ const Value t105223[] = {listed({listed({Value(0.4), Value(8.7)}), listed({Value(1.6), Value(18.6)}), listed({Value(20.4), Value(18.6)}), listed({Value(22.6), Value(8.7)})}), ({ const Value t105224 = P15_51660; ({ const Value t105225[] = {G.TILE2_516}; invoke(t105224, NM(264), SITE(69434), t105225, uint32_t(1)); }); })}; invoke(t105222, NM(260), SITE(69435), t105223, uint32_t(2)); }); });
(void)({ const Value t105226[] = {P15_51660, ({ const Value t105227 = global(NM(169), SITE(69436)); ({ const Value t105228[] = {made(SHAPE(12), {Value(4.0)}), Value(function(w7560, "", 2, {}, 2))}; invoke(t105227, NM(125), SITE(69437), t105228, uint32_t(2)); }); }), G.DARK2_525}; call(G.gothic_524, undefined, t105226, uint32_t(3)); });
(void)({ const Value t105229[] = {P15_51660, Value(3.7), Value(2.4), Value(4.0), Value(4.8), Value(1.6), Value(4.0), s2_51662, Value(0.3)}; call(G.win_519, undefined, t105229, uint32_t(9)); });
(void)({ const Value t105230 = P15_51660; ({ const Value t105231[] = {listed({listed({Value(21.2), Value(7.6)}), listed({Value(21.2), Value((-2.0))}), listed({Value(25.0), Value((-2.0))}), listed({Value(25.0), Value(4.6)}), listed({Value(23.0), Value(6.6)})}), q2_51663}; invoke(t105230, NM(260), SITE(69438), t105231, uint32_t(2)); }); });
(void)({ const Value t105232 = P15_51660; ({ const Value t105233[] = {listed({listed({Value(20.8), Value(7.4)}), listed({Value(22.8), Value(7.2)}), listed({Value(25.4), Value(4.6)}), listed({Value(25.4), Value(4.2)}), listed({Value(21.0), Value(7.0)})}), ({ const Value t105234 = P15_51660; ({ const Value t105235[] = {G.TILE2_516}; invoke(t105234, NM(264), SITE(69439), t105235, uint32_t(1)); }); })}; invoke(t105232, NM(260), SITE(69440), t105233, uint32_t(2)); }); });
(void)({ const Value t105236 = P15_51660; ({ const Value t105237[] = {Value(22.4), Value((-2.0)), Value(1.5), Value(2.6), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t105236, NM(107), SITE(69441), t105237, uint32_t(5)); }); });
(void)({ const Value t105238 = P15_51660; ({ const Value t105239[] = {Value(3.4), Value(17.0), Value(2.8), Value(5.0), listed({Value(96.0), Value(100.0), Value(106.0)})}; invoke(t105238, NM(107), SITE(69442), t105239, uint32_t(5)); }); });
(void)({ const Value t105240[] = {P15_51660, Value(3.4), Value(21.8), Value(2.8), Value(7.6), G.SLATE2_515, Value(0.3)}; call(G.tri_518, undefined, t105240, uint32_t(7)); });
(void)({ const Value t105241[] = {P15_51660, Value(4.8), Value(29.2), Value(1.8)}; call(G.cross_520, undefined, t105241, uint32_t(4)); });
return undefined;
}
// function 12852
Value w7581(const Call& c) { (void)c;   const Value k_51758 = c.fn->held_()[0];  Value v_51760 = c[0]; 
return Value((num(v_51760) * num(k_51758)));
}
// h 13461
Value w7632(const Call& c) { (void)c;     Value o_52067 = c[0]; 
return Value((4.45 + ((18.6 - num(o_52067)) * 0.052)));
}
// function 13514
Value w7659(const Call& c) { (void)c;      
return Value(5.9);
}
// rim4 13582
Value f7678(Value Q5_52164, Value l_52165, Value c2_52138, Value S37_52131, Value K_52125, Value P15_52133, Value L3_52130) { 
(void)({ const Value t106443 = c2_52138; invoke(t106443, NM(174), SITE(70251), nullptr, uint32_t(0)); });
(void)({ const Value t106444 = l_52165; ({ const Value t106445[] = {Value(function(w7679, "", 2, {c2_52138, Q5_52164}, 2))}; invoke(t106444, NM(21), SITE(70252), t106445, uint32_t(1)); }); });
for (Walk t106446(({ const Value t106449 = ({ Arr* t106448 = array(1); spread(t106448, l_52165); Value{t106448}; }); invoke(t106449, NM(216), SITE(70253), nullptr, uint32_t(0)); })); t106446.next();) { const Value t106447 = listOf(t106446.now()); Value x_52169 = element(t106447, 0.0); Value y2_52170 = element(t106447, 1.0);
(void)({ const Value t106450 = c2_52138; ({ const Value t106451[] = {({ const Value t106452 = Q5_52164; ({ const Value t106453[] = {x_52169}; invoke(t106452, NM(108), SITE(70254), t106453, uint32_t(1)); }); }), ({ const Value t106454 = Q5_52164; ({ const Value t106455[] = {add(y2_52170, get(S37_52131, NM(221), SITE(70255)))}; invoke(t106454, NM(256), SITE(70256), t106455, uint32_t(1)); }); })}; invoke(t106450, NM(180), SITE(70257), t106451, uint32_t(2)); }); });
}
(void)({ const Value t106456 = c2_52138; invoke(t106456, NM(179), SITE(70258), nullptr, uint32_t(0)); });
(void)({ const Value t106462 = ({ const Value t106457 = K_52125; ({ const Value t106458[] = {({ const Value t106459 = K_52125; ({ const Value t106460[] = {({ const Value t106461[] = {listed({Value(200.0), Value(84.0), Value(58.0)})}; call(P15_52133, undefined, t106461, uint32_t(1)); }), listed({Value(200.0), Value(84.0), Value(58.0)}), Value((0.55 * num(get(L3_52130, NM(218), SITE(70259)))))}; invoke(t106459, NM(249), SITE(70260), t106460, uint32_t(3)); }); })}; invoke(t106457, NM(248), SITE(70261), t106458, uint32_t(1)); }); }); set(c2_52138, NM(25), t106462, SITE(70262)); t106462; });
(void)({ const Value t106463 = c2_52138; invoke(t106463, NM(176), SITE(70263), nullptr, uint32_t(0)); });
(void)({ const Value t106464 = c2_52138; invoke(t106464, NM(178), SITE(70264), nullptr, uint32_t(0)); });
return undefined;
}
// lorries 13933
Value w7729(const Call& c) { (void)c;     Value K_52424 = c[0]; Value i_52425 = c[1]; Value T5_52426 = c[2]; 
Value P15_52427 = f128(K_52424, T5_52426, undefined); const Value t107258 = K_52424; needObject(t107258); Value L3_52428 = get(t107258, NM(186), SITE(70736)); bool dusk4_52429 = less(get(L3_52428, NM(218), SITE(70737)), Value(0.1), 1); Value C6_52430 = listed({listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(226.0), Value(226.0), Value(218.0)}), listed({Value(52.0), Value(88.0), Value(140.0)}), listed({Value(214.0), Value(160.0), Value(52.0)}), listed({Value(60.0), Value(116.0), Value(92.0)}), listed({Value(196.0), Value(196.0), Value(190.0)}), listed({Value(122.0), Value(62.0), Value(96.0)}), listed({Value(208.0), Value(104.0), Value(48.0)})});
{ double e_52431 = 0.0;
for (; (e_52431 < 7.0); (e_52431 = (e_52431 + 1.0))) {
{
double x_52432 = ((-13.6) + (e_52431 * 3.9)); Value q2_52433 = element(C6_52430, Jmod(num(({ double t107260 = (e_52431 * 3.0); add(Value(t107260), get(i_52425, NM(131), SITE(70738))); })), 8.0)); double sleeps_52434 = Jmod(num(({ double t107261 = e_52431; add(Value(t107261), get(i_52425, NM(131), SITE(70739))); })), 3.0);
(void)({ const Value t107262 = P15_52427; ({ const Value t107263[] = {Value(x_52432), Value(0.2), Value(2.5), Value(3.8), q2_52433}; invoke(t107262, NM(107), SITE(70740), t107263, uint32_t(5)); }); });
(void)({ const Value t107264 = P15_52427; ({ const Value t107265[] = {Value((x_52432 + 0.1)), Value(1.75), Value(2.3), Value(0.95), (truthy(sleeps_52434) ? ({ const Value t107266 = K_52424; ({ const Value t107267[] = {({ const Value t107268 = K_52424; ({ const Value t107269[] = {({ const Value t107270 = L3_52428; ({ const Value t107271[] = {listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t107270, NM(282), SITE(70741), t107271, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(120.0)}), Value((0.8 * num(({ const Value t107272 = L3_52428; ({ const Value t107273[] = {Value((0.3 + (0.1 * e_52431))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t107272, NM(126), SITE(70742), t107273, uint32_t(4)); }); }))))}; invoke(t107268, NM(249), SITE(70743), t107269, uint32_t(3)); }); })}; invoke(t107266, NM(248), SITE(70744), t107267, uint32_t(1)); }); }) : listed({Value(44.0), Value(56.0), Value(64.0)})), Value(false)}; invoke(t107264, NM(107), SITE(70745), t107265, uint32_t(6)); }); });
(void)({ const Value t107274 = P15_52427; ({ const Value t107275[] = {Value((x_52432 + 0.1)), Value(2.62), Value(2.3), Value(0.22), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(false)}; invoke(t107274, NM(107), SITE(70746), t107275, uint32_t(6)); }); });
(void)({ const Value t107276 = P15_52427; ({ const Value t107277[] = {Value((x_52432 + 0.3)), Value(0.75), Value(1.9), Value(0.75), listed({Value(54.0), Value(58.0), Value(62.0)}), Value(false)}; invoke(t107276, NM(107), SITE(70747), t107277, uint32_t(6)); }); });
(void)({ const Value t107278 = P15_52427; ({ const Value t107279[] = {Value(x_52432), Value(0.2), Value(2.5), Value(0.42), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(false)}; invoke(t107278, NM(107), SITE(70748), t107279, uint32_t(6)); }); });
for (Walk t107280(listed({Value(0.15), Value(1.95)})); t107280.next();) { Value u_52435 = t107280.now();
(void)({ const Value t107281 = P15_52427; ({ const Value t107282[] = {add(Value(x_52432), u_52435), Value(0.72), Value(0.4), Value(0.24), listed({Value(232.0), Value(228.0), Value(206.0)}), Value(false)}; invoke(t107281, NM(107), SITE(70749), t107282, uint32_t(6)); }); });
}
for (Walk t107283(listed({Value(0.05), Value(2.0)})); t107283.next();) { Value u_52436 = t107283.now();
(void)({ const Value t107284 = P15_52427; ({ const Value t107285[] = {add(Value(x_52432), u_52436), Value(0.0), Value(0.45), Value(0.5), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(false)}; invoke(t107284, NM(107), SITE(70750), t107285, uint32_t(6)); }); });
}
for (Walk t107286(listed({Value((-0.22)), Value(2.5)})); t107286.next();) { Value u_52437 = t107286.now();
(void)({ const Value t107287 = P15_52427; ({ const Value t107288[] = {add(Value(x_52432), u_52437), Value(1.75), Value(0.22), Value(0.7), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(false)}; invoke(t107287, NM(107), SITE(70751), t107288, uint32_t(6)); }); });
}
if (dusk4_52429) {
for (Walk t107289(listed({Value(0.2), Value(2.3)})); t107289.next();) { Value u_52438 = t107289.now();
(void)({ const Value t107290 = P15_52427; ({ const Value t107291[] = {add(Value(x_52432), u_52438), Value(3.8), Value(0.7), listed({Value(255.0), Value(176.0), Value(70.0)}), Value(0.7), Value(0.1)}; invoke(t107290, NM(272), SITE(70752), t107291, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// at15 14271
double f7744(double a2_52501, Value T5_52493) { 
return (num(get(T5_52493, NM(8), SITE(70818))) - (0.0 * a2_52501));
}
// foot8 14400
double f7759(double X_52604, Value K_52573, Value z_52581) { 
return (num(({ const Value t107715 = get(K_52573, NM(78), SITE(71078)); ({ const Value t107716[] = {Value(X_52604), z_52581}; invoke(t107715, NM(53), SITE(71079), t107716, uint32_t(2)); }); })) - 1.0);
}
// wake2 16011
Value w7859(const Call& c) { Globals& G = *now_; (void)c;     Value K_53285 = c[0]; Value P15_53286 = c[1]; Value a2_53287 = c[2]; Value len2_53288 = c[3]; Value t109820 = c[4]; if (t109820.undef()) t109820 = Value(0.9); Value w_53289 = t109820; 
(void)({ const Value t109821 = P15_53286; ({ const Value t109822[] = {listed({listed({listed({a2_53287, Value(0.1)}), listed({Value((num(a2_53287) - num(len2_53288))), Value((-0.2))})}), listed({listed({Value((num(a2_53287) - (num(len2_53288) * 0.1))), Value((-0.35))}), listed({Value((num(a2_53287) - (num(len2_53288) * 0.8))), Value((-0.6))})})}), ({ const Value t109823 = K_53285; ({ const Value t109824[] = {({ const Value t109825 = K_53285; ({ const Value t109826[] = {get(get(K_53285, NM(186), SITE(72635)), NM(48), SITE(72636)), G.WHITE2_421, Value((0.5 * num(get(get(K_53285, NM(186), SITE(72637)), NM(278), SITE(72638)))))}; invoke(t109825, NM(249), SITE(72639), t109826, uint32_t(3)); }); }), Value(0.4)}; invoke(t109823, NM(248), SITE(72640), t109824, uint32_t(2)); }); }), w_53289}; invoke(t109821, NM(261), SITE(72641), t109822, uint32_t(3)); }); });
return undefined;
}
// sandstone 17252
Value w7941(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54010 = c[0]; Value X_54011 = c[1]; 
return Value((205.0 + (40.0 * num(({ const Value t112132[] = {sd_54010, Value(1424.0), Value((num(X_54011) / 1800.0))}; call(G.noise_229, undefined, t112132, uint32_t(3)); })))));
}
// function 18345
Value w8041(const Call& c) { (void)c;     Value e_54494 = c[0]; 
return Value((less(get(e_54494, NM(348), SITE(74606)), Value(250.0), 1) && less(get(e_54494, NM(348), SITE(74607)), Value(285.0), 0)));
}
// allotment 18662
Value w8062(const Call& c) { Globals& G = *now_; (void)c;     Value K_54571 = c[0]; Value q2_54572 = c[1]; Value T5_54573 = c[2]; 
{ double e_54574 = 0.0;
for (; (e_54574 < 3.0); (e_54574 = (e_54574 + 1.0))) {
{
const Value t113186 = listOf(({ const Value t113183 = T5_54573; ({ const Value t113184[] = {({ Value t113185 = get(q2_54572, NM(77), SITE(74677)); add(t113185, Value(((e_54574 - 1.0) * 9.0))); })}; invoke(t113183, NM(53), SITE(74678), t113184, uint32_t(1)); }); })); Value x_54575 = element(t113186, 0.0); Value y_54576 = element(t113186, 1.0); Value P15_54577 = f128(K_54571, ({ Obj* t113187 = object(3); copyInto(t113187, T5_54573); t113187->put(NM(7), x_54575); t113187->put(NM(8), y_54576); Value{t113187}; }), undefined); double s2_54578 = ({ double t113188 = (num(get(q2_54572, NM(135), SITE(74679))) * 5.0); (t113188 + e_54574); }); Value sum5_54579 = ({ const Value t113189 = get(K_54571, NM(1383), SITE(74680)); !t113189.none() ? t113189 : Value((1.0 - num(get(K_54571, NM(291), SITE(74681))))); });
(void)({ const Value t113190 = P15_54577; ({ const Value t113191[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(2.0), Value(0.9), ({ Value t113193 = listed({listed({Value(120.0), Value(88.0), Value(60.0)}), listed({Value(94.0), Value(116.0), Value(92.0)}), listed({Value(170.0), Value(90.0), Value(66.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t113193, double(i32((num(({ const Value t113192[] = {Value(s2_54578), Value(1.0)}; call(G.hash_228, undefined, t113192, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), listed({Value(90.0), Value(88.0), Value(86.0)}), Value(0.3)}; invoke(t113190, NM(268), SITE(74682), t113191, uint32_t(8)); }); });
(void)({ const Value t113194 = P15_54577; ({ const Value t113195[] = {Value((-0.9)), Value(0.9), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(0.7), Value(s2_54578)}; invoke(t113194, NM(269), SITE(74683), t113195, uint32_t(9)); }); });
(void)({ const Value t113196 = P15_54577; ({ const Value t113197[] = {Value(0.3), Value(0.0), Value(0.8), Value(1.7), listed({Value(84.0), Value(64.0), Value(50.0)})}; invoke(t113196, NM(107), SITE(74684), t113197, uint32_t(5)); }); });
if (less(sum5_54579, Value(0.4), 1)) {
{
{ double u_54580 = 0.0;
for (; (u_54580 < 5.0); (u_54580 = (u_54580 + 1.0))) {
{
(void)({ const Value t113199 = P15_54577; ({ const Value t113200[] = {listed({listed({listed({Value((2.2 + (u_54580 * 0.45))), Value(0.0)}), listed({Value((2.2 + (u_54580 * 0.45))), Value(1.9)})})}), listed({Value(150.0), Value(126.0), Value(92.0)}), Value(0.8)}; invoke(t113199, NM(261), SITE(74685), t113200, uint32_t(3)); }); });
(void)({ const Value t113201 = P15_54577; ({ const Value t113202[] = {Value((2.2 + (u_54580 * 0.45))), Value(1.0), Value(0.2), Value(0.9), listed({Value(88.0), Value(122.0), Value(60.0)}), Value(false)}; invoke(t113201, NM(263), SITE(74686), t113202, uint32_t(6)); }); });
}
} }
(void)({ const Value t113203[] = {P15_54577, Value((-3.8)), Value(2.2), Value(14.0), listed({listed({Value(220.0), Value(120.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(110.0)}), listed({Value(232.0), Value(228.0), Value(220.0)})})}; call(G.bed_749, undefined, t113203, uint32_t(5)); });
}
}
(void)({ const Value t113204 = P15_54577; ({ const Value t113205[] = {Value((-4.4)), Value(0.0), Value(8.9), Value(0.7), null}; invoke(t113204, NM(107), SITE(74687), t113205, uint32_t(5)); }); });
if (less(({ const Value t113206[] = {Value(s2_54578), Value(2.0)}; call(G.hash_228, undefined, t113206, uint32_t(2)); }), Value(0.4), 0)) {
{
(void)({ const Value t113207 = P15_54577; ({ const Value t113208[] = {listed({listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(4.4)})})}), get(P15_54577, NM(254), SITE(74688)), Value(1.0)}; invoke(t113207, NM(261), SITE(74689), t113208, uint32_t(3)); }); });
(void)({ const Value t113209 = P15_54577; ({ const Value t113210[] = {listed({listed({Value((-3.8)), Value(4.4)}), listed({Value((-2.6)), Value(4.3)}), listed({Value((-2.6)), Value(3.6)}), listed({Value((-3.8)), Value(3.7)})}), ({ Value t113211 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t113211, double(i32(e_54574) & i32(1.0))); })}; invoke(t113209, NM(260), SITE(74690), t113210, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t113214 = ({ const Value t113212[] = {K_54571}; call(G.out_742, undefined, t113212, uint32_t(1)); }); !truthy(t113214) ? t113214 : ({ const Value t113213[] = {K_54571}; call(G.warm3_743, undefined, t113213, uint32_t(1)); }); }))) {
{
(void)({ const Value t113215[] = {K_54571, q2_54572, Value((2.9 - 9.0)), made(SHAPE(1336), {TX(666), TX(990), Value(2.0), TX(6660)})}; call(G.one2_744, undefined, t113215, uint32_t(4)); });
(void)({ const Value t113216[] = {K_54571, q2_54572, Value(6.0), made(SHAPE(1337), {TX(921), TX(1099)}), Value(1.0)}; call(G.one2_744, undefined, t113216, uint32_t(5)); });
}
}
return undefined;
}
// pickers 18791
Value w8071(const Call& c) { Globals& G = *now_; (void)c;     Value K_54632 = c[0]; Value q2_54633 = c[1]; Value T5_54634 = c[2]; 
Value P15_54635 = f128(K_54632, T5_54634, undefined); Value doy_54636 = ({ const Value t113379[] = {K_54632}; call(G.doyOf_430, undefined, t113379, uint32_t(1)); }); bool on13_54637 = (less(doy_54636, Value(236.0), 1) && less(doy_54636, Value(300.0), 0));
{ double e_54638 = 0.0;
for (; (e_54638 < 3.0); (e_54638 = (e_54638 + 1.0))) {
{
(void)({ const Value t113381 = P15_54635; ({ const Value t113382[] = {Value((3.0 + (e_54638 * 1.35))), Value(0.0), Value(1.2), Value(0.75), listed({Value(176.0), Value(146.0), Value(100.0)})}; invoke(t113381, NM(107), SITE(74810), t113382, uint32_t(5)); }); });
if (on13_54637) {
(void)({ const Value t113383[] = {({ Obj* t113384 = object(2); copyInto(t113384, P15_54635); t113384->put(NM(246), Value(function(w8072, "disc", 5, {P15_54635}, 2))); Value{t113384}; }), Value((3.1 + (e_54638 * 1.35))), Value(1.0), Value(7.0), listed({listed({Value(196.0), Value(60.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(60.0)})}), Value(0.15)}; call(G.heap_751, undefined, t113383, uint32_t(6)); });
}
}
} }
if (!truthy(({ const Value t113385[] = {K_54632}; call(G.out_742, undefined, t113385, uint32_t(1)); }))) {
return undefined;
}
if (on13_54637) {
{
for (Walk t113386(listed({Value((-3.0)), Value(0.0)})); t113386.next();) { Value a2_54644 = t113386.now();
(void)({ const Value t113387 = P15_54635; ({ const Value t113388[] = {listed({listed({listed({a2_54644, Value(0.0)}), listed({add(a2_54644, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_54644, Value(1.4)), Value(0.0)}), listed({add(a2_54644, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_54644, Value(0.2)), Value(1.0)}), listed({add(a2_54644, Value(1.2)), Value(1.0)})}), listed({listed({add(a2_54644, Value(0.45)), Value(2.0)}), listed({add(a2_54644, Value(0.95)), Value(2.0)})})}), listed({Value(170.0), Value(134.0), Value(88.0)}), Value(1.1)}; invoke(t113387, NM(261), SITE(74811), t113388, uint32_t(3)); }); });
}
(void)({ const Value t113389[] = {K_54632, q2_54633, Value(1.4), made(SHAPE(1341), {TX(666), TX(76), Value(1.0)})}; call(G.one2_744, undefined, t113389, uint32_t(4)); });
(void)({ const Value t113390[] = {K_54632, q2_54633, Value((-1.4)), made(SHAPE(1338), {TX(1015), Value((-1.0)), Value(2.0), TX(6666)}), Value(1.0)}; call(G.one2_744, undefined, t113390, uint32_t(5)); });
(void)({ const Value t113391[] = {K_54632, q2_54633, Value(2.6), made(SHAPE(4), {TX(666), Value(1.0)}), Value(2.0)}; call(G.one2_744, undefined, t113391, uint32_t(5)); });
}
} else {
{
(void)({ const Value t113392[] = {K_54632, q2_54633, Value(0.0), made(SHAPE(1341), {TX(666), TX(990), Value(1.0)})}; call(G.one2_744, undefined, t113392, uint32_t(4)); });
}
}
(void)({ const Value t113393 = K_54632; ({ const Value t113394[] = {made(SHAPE(460), {TX(1848), add(get(q2_54633, NM(77), SITE(74812)), Value(10.0)), Value(1.0), Value(0.0), Value(3.6), TX(6667), Value(0.0), Value(1.0), Value(true)}), get(q2_54633, NM(133), SITE(74813)), get(T5_54634, NM(1461), SITE(74814))}; invoke(t113393, NM(1501), SITE(74815), t113394, uint32_t(3)); }); });
return undefined;
}
// plough 19211
Value w8106(const Call& c) { Globals& G = *now_; (void)c;     Value K_54879 = c[0]; Value q2_54880 = c[1]; Value T5_54881 = c[2]; 
Value doy_54882 = ({ const Value t114055[] = {K_54879}; call(G.doyOf_430, undefined, t114055, uint32_t(1)); }); bool on13_54883 = ((less(doy_54882, Value(250.0), 1) && less(doy_54882, Value(330.0), 0)) || (less(doy_54882, Value(66.0), 1) && less(doy_54882, Value(118.0), 0))); Value g_54884 = ({ const Value t114056[] = {K_54879, Value(80.0), Value(2.0), Value((num(({ const Value t114057 = T5_54881; ({ const Value t114058[] = {Value(1.0)}; invoke(t114057, NM(152), SITE(75234), t114058, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t114056, uint32_t(4)); }); Value X_54885 = ((on13_54883 && less(get(get(K_54879, NM(145), SITE(75238)), NM(508), SITE(75239)), Value(0.4), 0)) ? ({ Value t114059 = get(q2_54880, NM(77), SITE(75235)); add(t114059, get(g_54884, NM(7), SITE(75236))); }) : get(q2_54880, NM(77), SITE(75237))); Value d_54886 = get(g_54884, NM(139), SITE(75240));
(void)({ const Value t114060 = K_54879; ({ const Value t114061[] = {made(SHAPE(1309), {TX(1848), X_54885, d_54886, Value((on13_54883 ? 2.0 : 0.0)), Value(4.6), ({ Value t114062 = listed({TX(1017), TX(6689), TX(6690)}); element(t114062, Jmod(std::fabs(num(get(q2_54880, NM(135), SITE(75241)))), 3.0)); }), get(g_54884, NM(105), SITE(75242)), Value(less(get(get(K_54879, NM(186), SITE(75243)), NM(367), SITE(75244)), Value(1.0), 1))}), get(q2_54880, NM(133), SITE(75245)), get(T5_54881, NM(1461), SITE(75246))}; invoke(t114060, NM(1501), SITE(75247), t114061, uint32_t(3)); }); });
const Value t114065 = listOf(({ const Value t114063 = T5_54881; ({ const Value t114064[] = {Value((num(X_54885) - (num(d_54886) * 3.4)))}; invoke(t114063, NM(53), SITE(75248), t114064, uint32_t(1)); }); })); Value x_54887 = element(t114065, 0.0); Value y_54888 = element(t114065, 1.0); Value P15_54889 = ({ Value t114067 = ({ Obj* t114066 = object(3); copyInto(t114066, T5_54881); t114066->put(NM(7), x_54887); t114066->put(NM(8), y_54888); Value{t114066}; }); f128(K_54879, t114067, made(SHAPE(209), {d_54886})); });
(void)({ const Value t114068 = P15_54889; ({ const Value t114069[] = {({ Arr* t114070 = array(3); t114070->push(listed({listed({Value(1.5), Value(0.75)}), listed({Value(0.0), Value(1.1)}), listed({Value((-2.6)), Value(1.0)})})); t114070->push(listed({listed({Value(1.4), Value(1.2)}), listed({Value(0.0), Value(1.1)})})); spread(t114070, ({ const Value t114071 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t114072[] = {Value(function(w8107, "", 1, {}, 2))}; invoke(t114071, NM(16), SITE(75249), t114072, uint32_t(1)); }); })); Value{t114070}; }), listed({Value(130.0), Value(60.0), Value(48.0)}), Value(1.7)}; invoke(t114068, NM(261), SITE(75250), t114069, uint32_t(3)); }); });
if ((on13_54883 && less(get(get(K_54879, NM(186), SITE(75251)), NM(367), SITE(75252)), Value((-2.0)), 1))) {
{
const Value t114073 = K_54879; needObject(t114073); Value c2_54891 = get(t114073, NM(154), SITE(75253));
(void)({ const Value t114074 = c2_54891; invoke(t114074, NM(174), SITE(75254), nullptr, uint32_t(0)); });
{ double e_54892 = 0.0;
for (; (e_54892 < 11.0); (e_54892 = (e_54892 + 1.0))) {
(void)({ const Value t114076 = K_54879; ({ const Value t114077[] = {c2_54891, ({ const Value t114078 = P15_54889; ({ const Value t114079[] = {Value(({ double t114081 = ((-4.0) - (1.5 * e_54892)); (t114081 + (1.4 * std::sin(({ double t114080 = (num(get(K_54879, NM(148), SITE(75255))) * 0.9); (t114080 + (e_54892 * 2.0)); })))); }))}; invoke(t114078, NM(108), SITE(75256), t114079, uint32_t(1)); }); }), ({ const Value t114082 = P15_54889; ({ const Value t114083[] = {Value(({ double t114086 = (1.4 + (1.6 * num(({ const Value t114084[] = {get(q2_54880, NM(135), SITE(75257)), Value(e_54892)}; call(G.hash_228, undefined, t114084, uint32_t(2)); })))); (t114086 + (0.8 * std::sin(({ double t114085 = (num(get(K_54879, NM(148), SITE(75258))) * 1.3); (t114085 + e_54892); })))); }))}; invoke(t114082, NM(256), SITE(75259), t114083, uint32_t(1)); }); }), Value((0.5 * num(get(T5_54881, NM(250), SITE(75260))))), Value(({ double t114087 = (num(get(K_54879, NM(148), SITE(75261))) * 19.0); (t114087 + (e_54892 * 1.9)); })), Value(0.8), Value(0.1), Value(1.0)}; invoke(t114076, NM(1509), SITE(75262), t114077, uint32_t(8)); }); });
} }
(void)({ const Value t114092 = ({ const Value t114088 = K_54879; ({ const Value t114089[] = {({ const Value t114090 = K_54879; ({ const Value t114091[] = {get(get(K_54879, NM(186), SITE(75263)), NM(48), SITE(75264)), G.WHITE2_421, Value((0.5 * num(get(get(K_54879, NM(186), SITE(75265)), NM(278), SITE(75266)))))}; invoke(t114090, NM(249), SITE(75267), t114091, uint32_t(3)); }); })}; invoke(t114088, NM(248), SITE(75268), t114089, uint32_t(1)); }); }); set(c2_54891, NM(173), t114092, SITE(75269)); t114092; });
(void)({ const double t114093 = 1.1; set(c2_54891, NM(177), Value(t114093), SITE(75270)); t114093; });
(void)({ const Value t114094 = c2_54891; invoke(t114094, NM(178), SITE(75271), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bordertower 19377
Value w8120(const Call& c) { Globals& G = *now_; (void)c;     Value K_54971 = c[0]; Value q2_54972 = c[1]; Value T5_54973 = c[2]; 
Value P15_54974 = f128(K_54971, T5_54973, undefined);
(void)({ const Value t114385 = P15_54974; ({ const Value t114386[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(8.0), listed({Value(186.0), Value(184.0), Value(176.0)})}; invoke(t114385, NM(107), SITE(75447), t114386, uint32_t(5)); }); });
(void)({ const Value t114387 = P15_54974; ({ const Value t114388[] = {Value((-2.0)), Value(8.0), Value(4.0), Value(2.4), listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t114387, NM(107), SITE(75448), t114388, uint32_t(5)); }); });
(void)({ const Value t114389 = P15_54974; ({ const Value t114390[] = {Value((-1.7)), Value(8.7), Value(3.0), Value(1.0), Value(1.2), Value(0.0), Value(1.0), Value(1.1), get(q2_54972, NM(135), SITE(75449))}; invoke(t114389, NM(269), SITE(75450), t114390, uint32_t(9)); }); });
(void)({ const Value t114391 = P15_54974; ({ const Value t114392[] = {Value((-2.2)), Value(10.4), Value(4.4), Value(0.3), listed({Value(120.0), Value(120.0), Value(116.0)})}; invoke(t114391, NM(107), SITE(75451), t114392, uint32_t(5)); }); });
(void)({ const Value t114393 = P15_54974; ({ const Value t114394[] = {Value((-0.4)), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(2.4), Value(0.7), Value(0.7), add(get(q2_54972, NM(135), SITE(75452)), Value(1.0))}; invoke(t114393, NM(269), SITE(75453), t114394, uint32_t(9)); }); });
Value l_54975 = Value(array());
{ double e_54976 = 0.0;
for (; (e_54976 < 9.0); (e_54976 = (e_54976 + 1.0))) {
(void)({ const Value t114396 = l_54975; ({ const Value t114397[] = {listed({listed({Value((3.0 + (e_54976 * 1.6))), Value(0.0)}), listed({Value((3.0 + (e_54976 * 1.6))), Value(2.7)})})}; invoke(t114396, NM(2), SITE(75454), t114397, uint32_t(1)); }); });
} }
for (Walk t114398(listed({Value(0.5), Value(1.1), Value(1.7), Value(2.3)})); t114398.next();) { Value b_54977 = t114398.now();
(void)({ const Value t114399 = l_54975; ({ const Value t114400[] = {listed({listed({Value(3.0), b_54977}), listed({Value(15.8), b_54977})})}; invoke(t114399, NM(2), SITE(75455), t114400, uint32_t(1)); }); });
}
(void)({ const Value t114401 = P15_54974; ({ const Value t114402[] = {l_54975, listed({Value(140.0), Value(142.0), Value(140.0)}), Value(0.8)}; invoke(t114401, NM(261), SITE(75456), t114402, uint32_t(3)); }); });
if (truthy(({ const Value t114403[] = {K_54971}; call(G.out_742, undefined, t114403, uint32_t(1)); }))) {
{
(void)({ const Value t114404[] = {K_54971, q2_54972, Value((-3.0)), made(SHAPE(235), {TX(665), Value(1.0)})}; call(G.one2_744, undefined, t114404, uint32_t(4)); });
(void)({ const Value t114405[] = {K_54971, q2_54972, Value((-4.0)), made(SHAPE(209), {Value(1.0)}), Value(1.0)}; call(G.one2_744, undefined, t114405, uint32_t(5)); });
}
}
return undefined;
}
// function 19792
Value w8141(const Call& c) { (void)c;     Value p_55044 = c[0]; 
return add(({ const Value t114486 = ({ const Value t114484 = Value((std::floor((num(p_55044) * 100.0)) / 100.0)); ({ const Value t114485[] = {Value(2.0)}; invoke(t114484, NM(189), SITE(75468), t114485, uint32_t(1)); }); }); ({ const Value t114487[] = {TX(2846), TX(1)}; invoke(t114486, NM(1561), SITE(75469), t114487, uint32_t(2)); }); }), TX(13));
}
// function 21218
Value w8191(const Call& c) { Globals& G = *now_; (void)c;     const Value t114706 = listOf(c[0]); Value p_55201 = element(t114706, 0.0); Value col_55202 = element(t114706, 1.0); Value back5_55203 = element(t114706, 2.0); 
return listed({({ const Value t114707[] = {p_55201}; call(G.P3_845, undefined, t114707, uint32_t(1)); }), col_55202, back5_55203});
}
// lorry 21223
Value w8192(const Call& c) { Globals& G = *now_; (void)c;     Value r_55206 = c[0]; 
return listed({G.CAB_847, element(G.TRAILER_854, r_55206)});
}
// function 22049
Value w8232(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_55344 = c.fn->held_()[0];  Value o_55349 = c[0]; 
return Value(((((((num(get(o_55349, NM(77), SITE(75936))) - num(s2_55344)) < 130.0) && ((num(get(o_55349, NM(77), SITE(75937))) - num(s2_55344)) > (-70.0))) && !truthy(({ const Value t115123 = G.SILENT_876; ({ const Value t115124[] = {get(o_55349, NM(158), SITE(75938))}; invoke(t115123, NM(57), SITE(75939), t115124, uint32_t(1)); }); }))) && !truthy(get(o_55349, NM(541), SITE(75940)))) && !truthy(get(o_55349, NM(605), SITE(75941)))));
}
// postKind 22318
Value w8246(const Call& c) { Globals& G = *now_; (void)c;     Value w_55379 = c[0]; Value X_55380 = c[1]; 
Value id_55381 = element(({ const Value t115171 = w_55379; ({ const Value t115172[] = {X_55380}; invoke(t115171, NM(416), SITE(75998), t115172, uint32_t(1)); }); }), 0.0); Value R4_55382 = element(get(get(w_55379, NM(78), SITE(75999)), NM(408), SITE(76000)), id_55381); Value k_55383 = ({ const Value t115174 = ({ const Value t115173 = get(R4_55382, NM(903), SITE(76001)); !t115173.none() ? t115173 : get(get(w_55379, NM(78), SITE(76002)), NM(903), SITE(76003)); }); !t115174.none() ? t115174 : TX(2572); });
return (truthy(get(R4_55382, NM(124), SITE(76005))) ? TX(226) : (equal(k_55383, TX(2572)) ? ({ const Value t115177 = ({ Value t115176 = G.NEAR_913; element(t115176, ({ const Value t115175[] = {get(w_55379, NM(78), SITE(76004)), id_55381}; call(G.kitOf3_904, undefined, t115175, uint32_t(2)); })); }); truthy(t115177) ? t115177 : TX(710); }) : k_55383));
}
// function 23160
Value w8331(const Call& c) { (void)c;   const Value o_55791 = c.fn->held_()[0]; const Value v_55786 = c.fn->held_()[1];  Value q2_55796 = c[0]; 
return Value((((((!equal(q2_55796, o_55791) && less(get(q2_55796, NM(139), SITE(77216)), Value(0.0), 1)) && !truthy(get(q2_55796, NM(541), SITE(77217)))) && ({ Value t116313 = get(q2_55796, NM(182), SITE(77218)); less(t116313, Value((num(v_55786) - 2.5)), 0); })) && (std::fabs(({ Value t116314 = get(q2_55796, NM(77), SITE(77219)); (num(t116314) - num(get(o_55791, NM(77), SITE(77220)))); })) < 14.0)) && (std::fabs(({ Value t116315 = get(q2_55796, NM(53), SITE(77221)); (num(t116315) - num(get(o_55791, NM(53), SITE(77222)))); })) > 0.6)));
}
// test 23620
Value w8372(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56007 = c[0]; Value z0_56008 = c[1]; Value z_56009 = c[2]; Value h4_56010 = c[3]; Value list5_56011 = c[4]; Value gap3_56012 = c[5]; 
double slack_56013 = 99.0; double first3_56014 = 0.0;
Value us_56015 = ({ const Value t116781 = list5_56011; ({ const Value t116782[] = {Value(function(w8373, "", 1, {self}, 2))}; invoke(t116781, NM(370), SITE(77689), t116782, uint32_t(1)); }); }); Value back5_56016 = (({ Value t116789 = ({ Value t116787; t116787 = ({ const Value t116788 = us_56015; if (t116788.none()) goto L116786; get(t116788, NM(75), SITE(77692)); }); L116786: t116787; }); equal(t116789, ({ 0.0; undefined; })); }) ? Value(99.0) : add(({ Value t116785 = get(us_56015, NM(75), SITE(77690)); add(t116785, ({ const Value t116783 = self; ({ const Value t116784[] = {o_56007, Value((num(z_56009) - num(z0_56008)))}; invoke(t116783, NM(2578), SITE(77691), t116784, uint32_t(2)); }); })); }), Value(0.45)));
for (Walk t116790(list5_56011); t116790.next();) { Value e_56018 = t116790.now();
{
if ((!equal(e_56018, us_56015) && less(get(e_56018, NM(1166), SITE(77693)), back5_56016, 1))) {
continue;
}
bool free4_56019 = (({ double t116791 = (num(z_56009) - num(h4_56010)); (t116791 >= (num(add(get(e_56018, NM(121), SITE(77694)), gap3_56012)) - 0.01)); }) || ({ Value t116792 = add(z_56009, h4_56010); less(t116792, Value(((num(get(e_56018, NM(120), SITE(77695))) - num(gap3_56012)) + 0.01)), 2); })); bool up6_56020 = less(z_56009, Value((num(({ Value t116793 = get(e_56018, NM(120), SITE(77696)); add(t116793, get(e_56018, NM(121), SITE(77697))); })) / 2.0)), 1); double d_56021 = (up6_56020 ? (num(add(add(get(e_56018, NM(121), SITE(77698)), h4_56010), Value(0.05))) - num(z0_56008)) : (num(z0_56008) - ((num(get(e_56018, NM(120), SITE(77699))) - num(h4_56010)) - 0.05)));
if ((free4_56019 && (d_56021 <= 0.0))) {
continue;
}
if (free4_56019) {
{
double s2_56023 = ({ double t116798 = ({ Value t116796 = get(e_56018, NM(1166), SITE(77700)); (num(t116796) - num(({ const Value t116794 = self; ({ const Value t116795[] = {o_56007, Value(d_56021), Value((num(z_56009) - num(z0_56008)))}; invoke(t116794, NM(2815), SITE(77701), t116795, uint32_t(3)); }); }))); }); (t116798 - num(({ const Value t116797[] = {o_56007}; call(G.tailOf_948, undefined, t116797, uint32_t(1)); }))); });
if ((s2_56023 >= 0.0)) {
{
if ((s2_56023 < slack_56013)) {
(void)(slack_56013 = s2_56023);
}
continue;
}
}
}
}
if (equal(e_56018, us_56015)) {
return null;
}
double into2_56022 = (less(z_56009, z0_56008, 1) ? (((num(get(e_56018, NM(120), SITE(77702))) - num(h4_56010)) - 0.1) - num(z0_56008)) : (((num(z0_56008) - num(get(e_56018, NM(121), SITE(77703)))) - num(h4_56010)) - 0.1));
if ((into2_56022 <= 0.0)) {
return null;
}
(void)(first3_56014 = ({ double t116802 = first3_56014; Jmax(t116802, (({ Value t116801 = add(get(e_56018, NM(1167), SITE(77704)), Value(0.05)); (num(t116801) - num(({ const Value t116799 = self; ({ const Value t116800[] = {o_56007, Value(into2_56022), Value((num(z_56009) - num(z0_56008)))}; invoke(t116799, NM(2815), SITE(77705), t116800, uint32_t(3)); }); }))); }) + 0.06)); }));
}
}
(void)({ const double t116803 = first3_56014; set(self, NM(475), Value(t116803), SITE(77706)); t116803; });
return (((slack_56013 < 0.0) || ({ double t116804 = first3_56014; (t116804 > slack_56013); })) ? null : Value(slack_56013));
}
// lean 24820
Value w8478(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56624 = c[0]; Value to_56625 = c[1]; 
for (Walk t118597(get(self, NM(198), SITE(79558))); t118597.next();) { Value q2_56626 = t118597.now();
if ((({ Value t118598 = get(q2_56626, NM(139), SITE(79559)); !equal(t118598, get(o_56624, NM(139), SITE(79560))); }) && !truthy(get(q2_56626, NM(541), SITE(79561))))) {
{
double d_56627 = ({ double t118602 = ({ double t118600 = ({ Value t118599 = get(q2_56626, NM(77), SITE(79562)); (num(t118599) - num(get(o_56624, NM(77), SITE(79563)))); }); (t118600 * num(get(o_56624, NM(139), SITE(79564)))); }); (t118602 - (num(({ Value t118601 = get(q2_56626, NM(58), SITE(79565)); add(t118601, get(o_56624, NM(58), SITE(79566))); })) / 2.0)); });
if (((d_56627 < (({ double t118603 = (-num(get(q2_56626, NM(58), SITE(79567)))); (t118603 - num(get(o_56624, NM(58), SITE(79568)))); }) - 2.0)) || (d_56627 > ((num(({ Value t118604 = get(q2_56626, NM(182), SITE(79569)); add(t118604, get(o_56624, NM(182), SITE(79570))); })) * 2.4) + 6.0)))) {
continue;
}
double y_56628 = ({ double t118615 = ({ double t118614 = (({ double t118613 = ({ double t118611 = std::fabs(({ Value t118609 = ({ const Value t118605 = get(self, NM(4), SITE(79571)); ({ const Value t118606[] = {get(q2_56626, NM(77), SITE(79572)), get(q2_56626, NM(53), SITE(79573)), get(q2_56626, NM(139), SITE(79574))}; invoke(t118605, NM(133), SITE(79575), t118606, uint32_t(3)); }); }); (num(t118609) - num(({ const Value t118607 = get(self, NM(4), SITE(79576)); ({ const Value t118608[] = {get(o_56624, NM(77), SITE(79577)), Value(0.0), get(o_56624, NM(139), SITE(79578))}; invoke(t118607, NM(133), SITE(79579), t118608, uint32_t(3)); }); }))); })); (t118611 - num(({ const Value t118610[] = {q2_56626}; call(G.halfOf_957, undefined, t118610, uint32_t(1)); }))); }); (t118613 - num(({ const Value t118612[] = {o_56624}; call(G.halfOf_957, undefined, t118612, uint32_t(1)); }))); }) - 0.35); (t118614 - (less(get(o_56624, NM(58), SITE(79580)), Value(9.0), 1) ? 0.25 : 0.0)); }); (t118615 - (less(get(q2_56626, NM(58), SITE(79581)), Value(9.0), 1) ? 0.25 : 0.0)); });
(void)(to_56625 = Value(({ Value t118618 = to_56625; Jmin(num(t118618), ((y_56628 / 3.7) - num(({ const Value t118616 = self; ({ const Value t118617[] = {q2_56626}; invoke(t118616, NM(2276), SITE(79582), t118617, uint32_t(1)); }); })))); })));
}
}
}
return Value(Jmax(0.0, num(to_56625)));
}
// steer 24928
Value w8497(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56702 = c[0]; Value to_56703 = c[1]; Value on13_56704 = c[2]; Value dt_56705 = c[3]; Value rate_56706 = c[4]; Value sharp_56707 = c[5]; 
if (truthy(({ const Value t118758 = ({ const Value t118755[] = {o_56702}; call(G.two2_806, undefined, t118755, uint32_t(1)); }); !truthy(t118758) ? t118758 : Value(({ Value t118757 = get(o_56702, NM(182), SITE(79708)); less(t118757, ({ const Value t118756[] = {o_56702}; call(G.walk_812, undefined, t118756, uint32_t(1)); }), 0); })); }))) {
(void)f468(o_56702, dt_56705);
} else {
if (truthy(({ const Value t118759[] = {o_56702}; call(G.two2_806, undefined, t118759, uint32_t(1)); }))) {
{
double k2_56717 = (equal(sharp_56707, Value(2.0)) ? 2.0 : (truthy(sharp_56707) ? 1.0 : 0.0));
return ({ Value t118766 = (truthy(on13_56704) ? to_56703 : ({ 0.0; undefined; })); double t118767 = ({ double t118764 = ({ Value t118762 = ({ const Value t118760[] = {o_56702, Value(k2_56717)}; call(G.sway_962, undefined, t118760, uint32_t(2)); }); (num(t118762) * num(({ const Value t118761 = get(get(get(self, NM(579), SITE(79709)), NM(631), SITE(79710)), NM(672), SITE(79711)); truthy(t118761) ? t118761 : Value(1.0); }))); }); (t118764 * num(((k2_56717 == 2.0) ? ({ const Value t118763 = get(get(self, NM(579), SITE(79712)), NM(631), SITE(79713)); invoke(t118763, NM(2813), SITE(79714), nullptr, uint32_t(0)); }) : Value(1.0)))); }); f467(o_56702, t118766, t118767, Jmin(num(rate_56706), num(({ const Value t118765[] = {o_56702}; call(G.slide_963, undefined, t118765, uint32_t(1)); }))), Value(k2_56717), dt_56705); });
}
}
}
double d_56708 = (truthy(on13_56704) ? (num(to_56703) - num(get(o_56702, NM(53), SITE(79715)))) : 0.0); double k_56709 = (equal(sharp_56707, Value(2.0)) ? 2.0 : (truthy(sharp_56707) ? 1.0 : 0.0)); bool back5_56710 = ((std::fabs(num(({ const Value t118768 = get(o_56702, NM(545), SITE(79716)); truthy(t118768) ? t118768 : Value(0.0); }))) > 0.1) && ((num(get(o_56702, NM(545), SITE(79717))) * d_56708) < 0.0));
if (!back5_56710) {
(void)({ const double t118771 = ((std::fabs(num(({ const Value t118770 = get(o_56702, NM(545), SITE(79719)); truthy(t118770) ? t118770 : Value(0.0); }))) < 0.05) ? k_56709 : Jmax(k_56709, num(({ const Value t118769 = get(o_56702, NM(1330), SITE(79718)); truthy(t118769) ? t118769 : Value(0.0); })))); set(o_56702, NM(1330), Value(t118771), SITE(79720)); t118771; });
}
double acc_56711 = (equal(get(o_56702, NM(2858), SITE(79730)), Value(1.0)) ? 0.5 : ({ double t118778 = ({ Value t118775 = ({ const Value t118772[] = {o_56702, Value((back5_56710 ? Jmax(k_56709, num(({ const Value t118773 = get(o_56702, NM(1330), SITE(79721)); truthy(t118773) ? t118773 : Value(0.0); }))) : k_56709))}; call(G.sway_962, undefined, t118772, uint32_t(2)); }); (num(t118775) * num(({ const Value t118774 = get(get(get(self, NM(579), SITE(79722)), NM(631), SITE(79723)), NM(672), SITE(79724)); truthy(t118774) ? t118774 : Value(1.0); }))); }); (t118778 * num((((k_56709 == 2.0) || (equal(get(o_56702, NM(1330), SITE(79728)), Value(2.0)) && (std::fabs(num(({ const Value t118777 = get(o_56702, NM(545), SITE(79729)); truthy(t118777) ? t118777 : Value(0.0); }))) > 0.1))) ? ({ const Value t118776 = get(get(self, NM(579), SITE(79725)), NM(631), SITE(79726)); invoke(t118776, NM(2813), SITE(79727), nullptr, uint32_t(0)); }) : Value(1.0)))); })); double top3_56712 = (equal(get(o_56702, NM(2858), SITE(79732)), Value(1.0)) ? ({ double t118779 = G.LOCK_985; (t118779 * num(get(o_56702, NM(182), SITE(79731)))); }) : Jmin(num(rate_56706), num(({ const Value t118780[] = {o_56702}; call(G.slide_963, undefined, t118780, uint32_t(1)); })))); Value u_56713 = ({ const Value t118781[] = {Value((Jsign(d_56708) * Jmin((4.0 * std::fabs(d_56708)), std::sqrt(((2.1 * acc_56711) * std::fabs(d_56708)))))), Value((-top3_56712)), Value(top3_56712)}; call(G.clamp4_224, undefined, t118781, uint32_t(3)); }); Value V4_56714 = ({ const Value t118782 = get(o_56702, NM(545), SITE(79733)); truthy(t118782) ? t118782 : Value(0.0); }); double a2_56715 = ((acc_56711 * (((std::fabs(num(u_56713)) < std::fabs(num(V4_56714))) || ((num(u_56713) * num(V4_56714)) < 0.0)) ? G.FIRMER_961 : 1.0)) * num(dt_56705));
(void)({ const Value t118784 = add(V4_56714, ({ const Value t118783[] = {Value((num(u_56713) - num(V4_56714))), Value((-a2_56715)), Value(a2_56715)}; call(G.clamp4_224, undefined, t118783, uint32_t(3)); })); set(o_56702, NM(545), t118784, SITE(79734)); t118784; });
Value n3_56716 = ({ Value t118785 = get(o_56702, NM(53), SITE(79735)); add(t118785, Value((num(get(o_56702, NM(545), SITE(79736))) * num(dt_56705)))); });
if (truthy(({ const Value t118787 = ({ const Value t118786 = on13_56704; !truthy(t118786) ? t118786 : Value((((num(to_56703) - num(n3_56716)) * d_56708) <= 0.0)); }); !truthy(t118787) ? t118787 : Value((std::fabs(num(get(o_56702, NM(545), SITE(79737)))) < 0.06)); }))) {
{
(void)({ const Value t118788 = to_56703; set(o_56702, NM(53), t118788, SITE(79738)); t118788; });
(void)({ const double t118789 = 0.0; set(o_56702, NM(545), Value(t118789), SITE(79739)); t118789; });
}
} else {
(void)({ const Value t118790 = n3_56716; set(o_56702, NM(53), t118790, SITE(79740)); t118790; });
}
return undefined;
}
// peak 25811
Value w8525(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_57031 = c[0]; 
Value p_57032 = ({ const Value t120139 = get(self, NM(2525), SITE(81470)); ({ const Value t120140[] = {i_57031}; invoke(t120139, NM(191), SITE(81471), t120140, uint32_t(1)); }); });
if (!truthy(p_57032)) {
{
if (less(get(get(self, NM(2525), SITE(81472)), NM(192), SITE(81473)), Value(80.0), 1)) {
(void)({ const Value t120141 = get(self, NM(2525), SITE(81474)); invoke(t120141, NM(193), SITE(81475), nullptr, uint32_t(0)); });
}
(void)({ const Value t120142 = get(self, NM(2525), SITE(81476)); ({ const Value t120143[] = {i_57031, (p_57032 = ({ Value t120144 = get(self, NM(1623), SITE(81477)); Value t120145 = get(self, NM(140), SITE(81478)); Value t120146 = get(self, NM(115), SITE(81479)); f532(t120144, t120145, i_57031, t120146, get(self, NM(252), SITE(81480))); }))}; invoke(t120142, NM(194), SITE(81481), t120143, uint32_t(2)); }); });
}
}
return p_57032;
}
// tog 26118
Value w8531(const Call& c) { Globals& G = *now_; (void)c;     Value t_57066 = c[0]; Value T5_57067 = c[1]; Value up6_57068 = c[2]; Value t120173 = c[3]; if (t120173.undef()) t120173 = Value(0.5); Value r_57069 = t120173; 
return Value(({ Value t120176 = ({ const Value t120174[] = {Value(Jmod(num(t_57066), num(T5_57067))), r_57069, add(r_57069, Value(0.6))}; call(G.ease2_1016, undefined, t120174, uint32_t(3)); }); (num(t120176) * (1.0 - num(({ const Value t120175[] = {Value(Jmod(num(t_57066), num(T5_57067))), add(add(r_57069, Value(0.6)), up6_57068), add(add(r_57069, Value(1.2)), up6_57068)}; call(G.ease2_1016, undefined, t120175, uint32_t(3)); })))); }));
}
// wave 26137
Value w8543(const Call& c) { Globals& G = *now_; (void)c;     Value t_57084 = c[0]; 
return made(SHAPE(97), {listed({Value((0.2 + (0.1 * num(({ const Value t120209[] = {Value((num(t_57084) * 9.0))}; call(G.sin2_1006, undefined, t120209, uint32_t(1)); }))))), Value(0.46)}), G.E_1020});
}
// kick 26173
Value w8555(const Call& c) { Globals& G = *now_; (void)c;     Value t_57105 = c[0]; 
Value u_57106 = ({ const Value t120244[] = {t_57105, Value(1.6), Value(0.06), Value(0.1)}; call(G.tog_1017, undefined, t120244, uint32_t(4)); });
return made(SHAPE(1420), {listed({Value(0.1), Value((-0.4))}), listed({Value((-0.1)), Value((-0.35))}), listed({listed({Value((0.12 + (0.42 * num(u_57106)))), Value((0.04 + (0.14 * num(u_57106))))}), listed({Value((-0.06)), Value(0.0)})}), Value(((-0.12) * num(u_57106)))});
}
// spray 26270
Value w8609(const Call& c) { Globals& G = *now_; (void)c;     Value t_57169 = c[0]; 
return made(SHAPE(644), {listed({Value(0.42), Value(((-0.3) + (0.04 * num(({ const Value t120354[] = {Value((num(t_57169) * 2.0))}; call(G.sin2_1006, undefined, t120354, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.36))}), Value(0.04)});
}
// itch 26307
Value w8634(const Call& c) { Globals& G = *now_; (void)c;     Value t_57197 = c[0]; 
return made(SHAPE(1448), {listed({Value((-0.14)), Value(((-0.44) + (0.03 * num(({ const Value t120396[] = {Value((num(t_57197) * 12.0))}; call(G.sin2_1006, undefined, t120396, uint32_t(1)); })))))}), G.E_1020, Value(1.0)});
}
// function 29988
Value w8710(const Call& c) { (void)c;     Value p_57467 = c[0]; 
return element(p_57467, 0.0);
}
// signOff 30360
Value w8726(const Call& c) { Globals& G = *now_; (void)c;     Value q2_57519 = c[0]; Value side7_57520 = c[1]; Value rail3_57521 = c[2]; 
return (truthy(rail3_57521) ? add(({ const Value t120926[] = {q2_57519, side7_57520}; call(G.railOff_1143, undefined, t120926, uint32_t(2)); }), Value(0.5)) : add(({ const Value t120927[] = {q2_57519, side7_57520}; call(G.postOff_1144, undefined, t120927, uint32_t(2)); }), Value(0.2)));
}
// q 30810
Value w8793(const Call& c) { Globals& G = *now_; (void)c;     Value l_57798 = c[0]; Value a2_57799 = restArgs(c, 1); 
return element(l_57798, std::floor(({ Value t121491 = ({ Arr* t121490 = array(1); spread(t121490, a2_57799); const Value t121490r = call(G.hash_228, undefined, t121490->a, uint32_t(t121490->n)); keep(t121490); t121490r; }); (num(t121491) * num(lengthOf(l_57798, SITE(82175)))); })));
}
// ease3 30846
Value w8801(const Call& c) { Globals& G = *now_; (void)c;     Value x_57811 = c[0]; Value a2_57812 = c[1]; Value b_57813 = c[2]; 
(void)(x_57811 = ({ const Value t121526[] = {Value(({ double t121527 = (num(x_57811) - num(a2_57812)); (t121527 / (num(b_57813) - num(a2_57812))); }))}; call(G.clamp5_1209, undefined, t121526, uint32_t(1)); }));
return Value(({ double t121529 = ({ Value t121528 = x_57811; (num(t121528) * num(x_57811)); }); (t121529 * (3.0 - (2.0 * num(x_57811)))); }));
}
// function 31682
Value w8862(const Call& c) { (void)c;     Value v_58101 = c[0]; 
return Value((num(v_58101) * 0.86));
}
// function 37217
static Sleeper g9022(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_58690 = c[0]; 
Value a2_58691 = ({ const Value t124688 = S37_58690; ({ const Value t124689[] = {TX(727), TX(730)}; invoke(t124688, NM(947), SITE(84558), t124689, uint32_t(2)); }); });
(void)({ const Value t124690 = TX(664); set(a2_58691, NM(57), t124690, SITE(84559)); t124690; });
(void)(co_await Each{({ const Value t124691 = a2_58691; ({ const Value t124692[] = {get(S37_58690, NM(7), SITE(84560)), get(S37_58690, NM(133), SITE(84561))}; invoke(t124691, NM(945), SITE(84562), t124692, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t124693 = a2_58691; ({ const Value t124694[] = {TX(717), ({ const Value t124695 = S37_58690; ({ const Value t124696[] = {Value(14.0), Value(40.0)}; invoke(t124695, NM(140), SITE(84563), t124696, uint32_t(2)); }); })}; invoke(t124693, NM(949), SITE(84564), t124694, uint32_t(2)); }); })});
if (truthy(({ const Value t124697 = S37_58690; ({ const Value t124698[] = {Value(0.4)}; invoke(t124697, NM(236), SITE(84565), t124698, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t124699[] = {S37_58690, a2_58691, Value(8.0)}; call(G.idle_6437, undefined, t124699, uint32_t(3)); })});
}
(void)({ const Value t124700 = ({ 0.0; undefined; }); set(a2_58691, NM(57), t124700, SITE(84566)); t124700; });
if (truthy(({ const Value t124701 = S37_58690; ({ const Value t124702[] = {Value(0.5)}; invoke(t124701, NM(236), SITE(84567), t124702, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t124703 = a2_58691; invoke(t124703, NM(465), SITE(84568), nullptr, uint32_t(0)); })});
} else {
(void)(co_await Each{({ const Value t124704 = a2_58691; invoke(t124704, NM(951), SITE(84569), nullptr, uint32_t(0)); })});
}
co_return undefined;
}
Value w9022(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9022(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37694
static Sleeper g9054(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58798 = c[0]; 
Value l_58799 = listed({({ const Value t125596 = S37_58798; ({ const Value t125597[] = {TX(727), TX(12)}; invoke(t125596, NM(947), SITE(85215), t125597, uint32_t(2)); }); }), ({ const Value t125598 = S37_58798; ({ const Value t125599[] = {TX(727), TX(12)}; invoke(t125598, NM(947), SITE(85216), t125599, uint32_t(2)); }); })});
(void)({ const Value t125600 = element(l_58799, 1.0); const Value t125602 = get(t125600, NM(7), SITE(85217)); const double t125603 = (num(t125602) - 1.2); set(t125600, NM(7), Value(t125603), SITE(85218)); t125603; });
(void)(co_await Each{({ const Value t125604 = S37_58798; ({ Arr* t125605 = array(1); spread(t125605, ({ const Value t125606 = l_58799; ({ const Value t125607[] = {Value(function(w9055, "", 2, {S37_58798}, 2))}; invoke(t125606, NM(16), SITE(85219), t125607, uint32_t(1)); }); })); const Value t125605r = invoke(t125604, NM(285), SITE(85220), t125605->a, uint32_t(t125605->n)); keep(t125605); t125605r; }); })});
for (Walk t125608(listed({TX(775), TX(1109), ({ const Value t125609 = S37_58798; ({ const Value t125610[] = {TX(1096), TX(1091)}; invoke(t125609, NM(946), SITE(85221), t125610, uint32_t(2)); }); }), TX(775)})); t125608.next();) { Value p_58802 = t125608.now();
(void)(co_await Each{({ const Value t125611 = S37_58798; ({ Arr* t125612 = array(1); spread(t125612, ({ const Value t125613 = l_58799; ({ const Value t125614[] = {Value(function(w9056, "", 1, {p_58802}, 2))}; invoke(t125613, NM(16), SITE(85222), t125614, uint32_t(1)); }); })); const Value t125612r = invoke(t125611, NM(285), SITE(85223), t125612->a, uint32_t(t125612->n)); keep(t125612); t125612r; }); })});
}
(void)(co_await Each{({ const Value t125615 = S37_58798; ({ Arr* t125616 = array(1); spread(t125616, ({ const Value t125617 = l_58799; ({ const Value t125618[] = {Value(function(w9057, "", 1, {}, 2))}; invoke(t125617, NM(16), SITE(85224), t125618, uint32_t(1)); }); })); const Value t125616r = invoke(t125615, NM(285), SITE(85225), t125616->a, uint32_t(t125616->n)); keep(t125616); t125616r; }); })});
co_return undefined;
}
Value w9054(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9054(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// group4 38226
Value w9115(const Call& c) { (void)c;     Value S37_58959 = c[0]; Value who4_58960 = c[1]; Value n3_58961 = c[2]; Value t126713 = c[3]; if (t126713.undef()) t126713 = TX(12); Value from3_58962 = t126713; Value t126714 = c[4]; if (t126714.undef()) t126714 = Value(1.0); Value gap3_58963 = t126714; 
return ({ const Value t126715 = global(NM(169), SITE(85986)); ({ const Value t126716[] = {made(SHAPE(12), {n3_58961}), Value(function(w9116, "", 2, {S37_58959, who4_58960, from3_58962, gap3_58963}, 2))}; invoke(t126715, NM(125), SITE(85987), t126716, uint32_t(2)); }); });
}
// toner 39951
Value w9282(const Call& c) { (void)c;     Value K_59526 = c[0]; Value t128415 = c[1]; if (t128415.undef()) t128415 = Value(0.0); Value k_59527 = t128415; 
return (truthy(get(K_59526, NM(895), SITE(87550))) ? Value(function(w9283, "", 1, {K_59526}, 2)) : Value(function(w9284, "", 1, {K_59526, k_59527}, 2)));
}
// function 40918
Value w9385(const Call& c) { (void)c;     const Value t129850 = listOf(c[0]); Value x_60227 = element(t129850, 0.0); Value y_60228 = element(t129850, 1.0); Value a2_60229 = element(t129850, 2.0); Value b_60230 = element(t129850, 3.0); Value t129851 = element(t129850, 4.0); if (t129851.undef()) t129851 = Value(0.0); Value k_60231 = t129851; 
return glue({TX(1694), x_60227, TX(220), y_60228, TX(1578), add(Value((num(add(x_60227, a2_60229)) / 2.0)), k_60231), TX(220), Value((num(add(y_60228, b_60230)) / 2.0)), TX(220), a2_60229, TX(220), b_60230});
}
// herdsman 41842
Value w9418(const Call& c) { (void)c;     Value m3_60394 = c[0]; Value K_60395 = c[1]; 
return ({ Obj* t130184 = object(6); copyInto(t130184, ({ const Value t130185 = K_60395; ({ const Value t130186[] = {get(m3_60394, NM(116), SITE(88815))}; invoke(t130185, NM(368), SITE(88816), t130186, uint32_t(1)); }); })); t130184->put(NM(57), TX(990)); t130184->put(NM(98), Value(2.0)); t130184->put(NM(99), TX(2024)); t130184->put(NM(139), Value(1.0)); t130184->put(NM(136), (truthy(get(m3_60394, NM(126), SITE(88818))) ? Value(((num(get(m3_60394, NM(250), SITE(88817))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); Value{t130184}; });
}
// round4 43766
Value w9482(const Call& c) { (void)c;     Value g_60676 = c[0]; Value M7_60677 = c[1]; Value tone3_60678 = c[2]; 
for (Walk t130704(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.14), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.48), Value(1.0)}), listed({Value(0.74), Value(0.0)}), listed({Value(0.9), Value(3.0)}), listed({Value(1.0), Value(0.0)})})); t130704.next();) { const Value t130705 = listOf(t130704.now()); Value t_60679 = element(t130705, 0.0); Value n3_60680 = element(t130705, 1.0);
(void)({ const Value t130706 = g_60676; ({ const Value t130707[] = {t_60679, ({ const Value t130708[] = {element(M7_60677, n3_60680)}; call(tone3_60678, undefined, t130708, uint32_t(1)); })}; invoke(t130706, NM(43), SITE(89060), t130707, uint32_t(2)); }); });
}
return g_60676;
}
// INK 48162
Value w9573(const Call& c) { Globals& G = *now_; (void)c;      
return G.INK4_1680;
}
// dog 48180
Value w9591(const Call& c) { Globals& G = *now_; (void)c;      
return G.dog_1734;
}
// function 48323
Value w9653(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_60946 = c.fn->held_()[0]; const Value side7_60945 = c.fn->held_()[1];   
double x_60948 = ({ double t131255 = (num(n3_60946) * G.STEP5_1525); (t131255 + (G.STEP5_1525 / 2.0)); }); Value w_60949 = get(self, NM(4), SITE(89385)); double q2_60950 = (less(side7_60945, Value(0.0), 0) ? 370.0 : 0.0); Value i_60951 = ({ const Value t131256 = self; ({ const Value t131257[] = {Value((x_60948 + q2_60950))}; invoke(t131256, NM(2694), SITE(89386), t131257, uint32_t(1)); }); }); Value h4_60952 = Value(function(w9654, "h4", 1, {side7_60945, i_60951, self}, 2)); Value N8_60953 = ({ const Value t131258 = self; ({ const Value t131259[] = {Value(x_60948)}; invoke(t131258, NM(1385), SITE(89387), t131259, uint32_t(1)); }); }); Value over22_60954 = ({ const Value t131260 = get(N8_60953, NM(1700), SITE(89388)); ({ const Value t131261[] = {Value(function(w9655, "", 1, {Value(x_60948)}, 2))}; invoke(t131260, NM(370), SITE(89389), t131261, uint32_t(1)); }); }); Value bri_60955 = ({ const bool t131264 = !truthy(over22_60954); !t131264 ? Value(t131264) : ({ const Value t131262 = get(N8_60953, NM(1701), SITE(89390)); ({ const Value t131263[] = {Value(function(w9656, "", 1, {Value(x_60948)}, 2))}; invoke(t131262, NM(370), SITE(89391), t131263, uint32_t(1)); }); }); }); Value t0_60956 = ({ const Value t131265 = w_60949; ({ const Value t131266[] = {Value(x_60948)}; invoke(t131265, NM(66), SITE(89392), t131266, uint32_t(1)); }); }); Value made4_60957 = (truthy(over22_60954) ? TX(29) : t0_60956);
Value kind3_60958 = undefined;
Value key7_60959 = ({ Value t131271 = add(add((truthy(over22_60954) ? add(TX(7011), ({ const Value t131267[] = {get(over22_60954, NM(77), SITE(89393))}; call(G.round5_1529, undefined, t131267, uint32_t(1)); })) : (truthy(bri_60955) ? add(TX(613), ({ const Value t131268[] = {get(bri_60955, NM(77), SITE(89394))}; call(G.round5_1529, undefined, t131268, uint32_t(1)); })) : i_60951)), made4_60957), side7_60945); add(t131271, ((equal(made4_60957, TX(28)) || equal(made4_60957, TX(217))) ? get(({ const Value t131269 = w_60949; ({ const Value t131270[] = {Value(x_60948)}; invoke(t131269, NM(422), SITE(89395), t131270, uint32_t(1)); }); }), NM(64), SITE(89396)) : TX(2))); }); Value was_60960 = get(self, NM(1297), SITE(89397));
if (equal(({ Value t131273; t131273 = ({ const Value t131274 = was_60960; if (t131274.none()) goto L131272; get(t131274, NM(208), SITE(89398)); }); L131272: t131273; }), key7_60959)) {
return was_60960;
}
if (truthy(over22_60954)) {
(void)(kind3_60958 = TX(2156));
} else {
if ((equal(made4_60957, TX(28)) || equal(made4_60957, TX(217)))) {
(void)(kind3_60958 = made4_60957);
} else {
if (truthy(bri_60955)) {
(void)(kind3_60958 = TX(1652));
} else {
if (equal(made4_60957, TX(32))) {
(void)(kind3_60958 = TX(32));
} else {
if (equal(made4_60957, TX(30))) {
(void)(kind3_60958 = TX(1802));
} else {
{
Value u_60968 = ({ const Value t131275[] = {Value(2.0)}; call(h4_60952, undefined, t131275, uint32_t(1)); });
(void)(kind3_60958 = TX(1475));
for (Walk t131276(({ const Value t131278 = global(NM(50), SITE(89399)); ({ const Value t131279[] = {({ const Value t131280 = element(G.LEAN2_1538, made4_60957); truthy(t131280) ? t131280 : get(get(self, NM(1016), SITE(89400)), NM(615), SITE(89401)); })}; invoke(t131278, NM(51), SITE(89402), t131279, uint32_t(1)); }); })); t131276.next();) { const Value t131277 = listOf(t131276.now()); Value a2_60969 = element(t131277, 0.0); Value p_60970 = element(t131277, 1.0);
if (less((u_60968 = Value((num(u_60968) - num(p_60970)))), Value(0.0), 0)) {
{
(void)(kind3_60958 = a2_60969);
break;
}
}
}
}
}
}
}
}
}
Value H6_60961 = ({ Value t131281 = G.HOW3_1537; element(t131281, kind3_60958); }); Value C6_60962 = ({ const Value t131283 = ({ Value t131282 = G.CONC_1535; element(t131282, get(self, NM(49), SITE(89403))); }); truthy(t131283) ? t131283 : get(G.CONC_1535, NM(565), SITE(89404)); }); Value tone3_60963 = ((equal(kind3_60958, TX(28)) || equal(kind3_60958, TX(217))) ? ({ const Value t131284[] = {({ const Value t131285[] = {get(w_60949, NM(78), SITE(89405)), ({ const Value t131286 = w_60949; ({ const Value t131287[] = {Value(x_60948)}; invoke(t131286, NM(422), SITE(89406), t131287, uint32_t(1)); }); })}; call(G.soilOf_256, undefined, t131285, uint32_t(2)); }), Value((0.93 + (0.12 * num(({ const Value t131288[] = {Value(3.0)}; call(h4_60952, undefined, t131288, uint32_t(1)); })))))}; call(G.times_1540, undefined, t131284, uint32_t(2)); }) : ((equal(kind3_60958, TX(32)) || equal(kind3_60958, TX(1802))) ? ({ const Value t131289[] = {C6_60962, ({ const Value t131290[] = {Value(3.0)}; call(h4_60952, undefined, t131290, uint32_t(1)); })}; call(G.pick3_1539, undefined, t131289, uint32_t(2)); }) : ({ const Value t131291[] = {({ const Value t131296 = ({ Value t131295 = get(self, NM(550), SITE(89407)); element(t131295, ({ const Value t131294 = ({ Value t131293 = made(SHAPE(1554), {TX(7012), TX(7012), TX(1475), (less(({ const Value t131292[] = {Value(9.0)}; call(h4_60952, undefined, t131292, uint32_t(1)); }), Value(0.4), 0) ? TX(4969) : TX(1475))}); element(t131293, kind3_60958); }); truthy(t131294) ? t131294 : kind3_60958; })); }); truthy(t131296) ? t131296 : get(get(self, NM(550), SITE(89408)), NM(482), SITE(89409)); }), ({ const Value t131297[] = {Value(3.0)}; call(h4_60952, undefined, t131297, uint32_t(1)); })}; call(G.pick3_1539, undefined, t131291, uint32_t(2)); }))); double k0_60964 = (equal(kind3_60958, TX(2156)) ? 0.9 : (0.97 + (0.06 * num(({ const Value t131298[] = {Value(4.0)}; call(h4_60952, undefined, t131298, uint32_t(1)); })))));
return ({ const Value t131306 = made(SHAPE(1555), {key7_60959, i_60951, made4_60957, kind3_60958, ({ const Value t131299[] = {tone3_60963, Value(k0_60964)}; call(G.times_1540, undefined, t131299, uint32_t(2)); }), ({ const Value t131300[] = {({ Value t131302 = get(H6_60961, NM(282), SITE(89410)); add(t131302, Value(((num(({ const Value t131301[] = {Value(5.0)}; call(h4_60952, undefined, t131301, uint32_t(1)); })) - 0.5) * 0.22))); }), Value(0.0), Value(1.0)}; call(G.clamp4_224, undefined, t131300, uint32_t(3)); }), Value(({ Value t131304 = get(H6_60961, NM(568), SITE(89411)); (num(t131304) * (0.8 + (0.4 * num(({ const Value t131303[] = {Value(6.0)}; call(h4_60952, undefined, t131303, uint32_t(1)); }))))); })), get(H6_60961, NM(1614), SITE(89412)), Value((truthy(get(get(self, NM(1016), SITE(89413)), NM(204), SITE(89414))) ? (0.5 + (0.5 * num(({ const Value t131305[] = {Value(7.0)}; call(h4_60952, undefined, t131305, uint32_t(1)); })))) : 0.0))}); set(self, NM(1297), t131306, SITE(89415)); t131306; });
}
// function 48384
Value w9671(const Call& c) { (void)c;   const Value o_61021 = c.fn->held_()[0];   
return Value((num(o_61021) - 0.3));
}
// function 48661
Value w9725(const Call& c) { Globals& G = *now_; (void)c;     Value v_61344 = c[0]; Value i_61345 = c[1]; 
return ({ const Value t132026[] = {Value((num(element(listed({Value(164.0), Value(162.0), Value(158.0)}), i_61345)) / num(v_61344))), Value(0.8), Value(1.5)}; call(G.clamp4_224, undefined, t132026, uint32_t(3)); });
}
// function 48669
Value w9728(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value j_61348 = c.fn->held_()[0]; const Value k_61349 = c.fn->held_()[1];   
Value out10_61350 = Value(array()); double S03_61351 = (num(j_61348) * G.CELL7_1524);
Value from3_61352 = null;
{ double s2_61353 = S03_61351;
for (; ({ double t132033 = s2_61353; (t132033 <= ((S03_61351 + G.CELL7_1524) + 0.01)); }); (void)(s2_61353 = (s2_61353 + 0.5))) {
{
bool gone2_61354 = (({ double t132034 = s2_61353; (t132034 < (S03_61351 + G.CELL7_1524)); }) && ({ Value t132039 = ({ const Value t132035[] = {Value(s2_61353), k_61349}; call(G.worn2_1542, undefined, t132035, uint32_t(2)); }); less(t132039, Value((1.0 - num(({ const Value t132036[] = {get(({ const Value t132037 = self; ({ const Value t132038[] = {Value(s2_61353)}; invoke(t132037, NM(116), SITE(89684), t132038, uint32_t(1)); }); }), NM(282), SITE(89685))}; call(G.lost_1543, undefined, t132036, uint32_t(1)); })))), 1); }));
if ((gone2_61354 && equal(from3_61352, null))) {
(void)(from3_61352 = Value(s2_61353));
}
if ((!gone2_61354 && !equal(from3_61352, null))) {
{
(void)({ const Value t132040 = out10_61350; ({ const Value t132041[] = {listed({from3_61352, Value(s2_61353)})}; invoke(t132040, NM(2), SITE(89686), t132041, uint32_t(1)); }); });
(void)(from3_61352 = null);
}
}
}
} }
return out10_61350;
}
// calm 49026
Value w9757(const Call& c) { Globals& G = *now_; (void)c;     Value a2_61539 = c[0]; Value y_61540 = c[1]; 
return ({ const Value t132298[] = {y_61540, Value(0.52), Value(0.74)}; call(G.ease_227, undefined, t132298, uint32_t(3)); });
}
// size 49445
Value w9798(const Call& c) { (void)c;     Value q2_61976 = c[0]; 
return Value(({ Value t132825 = get(get(q2_61976, NM(705), SITE(89733)), NM(27), SITE(89734)); (num(t132825) * num(get(get(q2_61976, NM(705), SITE(89735)), NM(40), SITE(89736)))); }));
}
// paper 50143
Value w9828(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_62096 = c[0]; 
Value id_62097 = ({ double t133208 = (num(get(q2_62096, NM(649), SITE(90180))) * 1000.0); add(Value(t133208), get(q2_62096, NM(1181), SITE(90181))); });
Value m3_62098 = ({ const Value t133209 = get(self, NM(1717), SITE(90182)); ({ const Value t133210[] = {id_62097}; invoke(t133209, NM(191), SITE(90183), t133210, uint32_t(1)); }); });
if (!truthy(get(q2_62096, NM(705), SITE(90184)))) {
{
Value e_62099 = ({ Value t133211 = get(q2_62096, NM(649), SITE(90185)); f1767(t133211, get(q2_62096, NM(1181), SITE(90186)), undefined, undefined); });
(void)({ const Value t133212 = get(e_62099, NM(705), SITE(90187)); set(q2_62096, NM(705), t133212, SITE(90188)); t133212; });
(void)({ const Value t133213 = get(e_62099, NM(251), SITE(90189)); set(q2_62096, NM(251), t133213, SITE(90190)); t133213; });
(void)({ const bool t133214 = true; set(q2_62096, NM(1299), Value(t133214), SITE(90191)); t133214; });
}
}
if (!truthy(m3_62098)) {
{
if (less(get(get(self, NM(1717), SITE(90192)), NM(192), SITE(90193)), Value(8.0), 1)) {
(void)({ const Value t133215 = get(self, NM(1717), SITE(90194)); invoke(t133215, NM(193), SITE(90195), nullptr, uint32_t(0)); });
}
(void)(m3_62098 = ({ Value t133217; t133217 = ({ const Value t133218 = get(q2_62096, NM(251), SITE(90196)); const Value t133219 = get(t133218, NM(658), SITE(90197)); if (t133219.none()) goto L133216; ({ const Value t133220[] = {get(q2_62096, NM(649), SITE(90198)), get(q2_62096, NM(1181), SITE(90199))}; call(t133219, t133218, t133220, uint32_t(2)); }); }); L133216: t133217; }));
if (!truthy(({ Value t133222; t133222 = ({ const Value t133223 = m3_62098; if (t133223.none()) goto L133221; get(t133223, NM(659), SITE(90200)); }); L133221: t133222; }))) {
return null;
}
(void)({ const Value t133224 = get(self, NM(1717), SITE(90201)); ({ const Value t133225[] = {id_62097, m3_62098}; invoke(t133224, NM(194), SITE(90202), t133225, uint32_t(2)); }); });
}
}
return m3_62098;
}
// heavenOf 50251
Value w9831(const Call& c) { Globals& G = *now_; (void)c;     Value w_62147 = c[0]; 
Value h4_62148 = ({ const Value t133345 = G.heavens2_1623; ({ const Value t133346[] = {w_62147}; invoke(t133345, NM(191), SITE(90323), t133346, uint32_t(1)); }); });
if (!truthy(h4_62148)) {
(void)({ const Value t133347 = G.heavens2_1623; ({ const Value t133348[] = {w_62147, (h4_62148 = ({ const Value t133349[] = {w_62147}; construct(G.Heaven_1622, t133349, uint32_t(1)); }))}; invoke(t133347, NM(194), SITE(90324), t133348, uint32_t(2)); }); });
}
return h4_62148;
}
// kind 50650
Value w9840(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t133438 = ({ Value t133435; t133435 = ({ const Value t133437 = ({ Value t133436 = G.KINDS__1631; element(t133436, get(get(self, NM(119), SITE(90405)), NM(336), SITE(90406))); }); if (t133437.none()) goto L133434; element(t133437, 0.0); }); L133434: t133435; }); truthy(t133438) ? t133438 : TX(2); });
}
// when 51245
Value w9889(const Call& c) { Globals& G = *now_; (void)c;     Value q2_62411 = c[0]; 
return Value(({ Value t134345 = ({ const Value t134343[] = {get(q2_62411, NM(146), SITE(91196)), Value(0.3), Value(0.6)}; call(G.ease_227, undefined, t134343, uint32_t(3)); }); (num(t134345) * (1.0 - num(({ const Value t134344[] = {get(q2_62411, NM(146), SITE(91197)), Value(0.85), Value(1.0)}; call(G.ease_227, undefined, t134344, uint32_t(3)); })))); }));
}
// dress 51882
Value w9936(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_62638 = c[0]; Value X_62639 = c[1]; Value K_62640 = c[2]; 
Value q2_62641 = ({ const Value t135290 = get(self, NM(581), SITE(91875)); truthy(t135290) ? t135290 : ({ const Value t135288 = self; ({ const Value t135289[] = {get(K_62640, NM(145), SITE(91876))}; invoke(t135288, NM(538), SITE(91877), t135289, uint32_t(1)); }); }); }); Value id_62642 = ({ const Value t135291 = get(o_62638, NM(49), SITE(91878)); !t135291.none() ? t135291 : Value(Jround((num(X_62639) / 25.0))); }); Value r_62643 = Value(function(w9937, "r", 1, {id_62642, self}, 2)); Value n3_62644 = id_62642;
Value g_62645 = ({ const Value t135292 = get(self, NM(2061), SITE(91879)); ({ const Value t135293[] = {n3_62644}; invoke(t135292, NM(191), SITE(91880), t135293, uint32_t(1)); }); });
if (({ Value t135294 = g_62645; equal(t135294, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(2061), SITE(91881)), NM(192), SITE(91882)), Value(90.0), 1)) {
(void)({ const Value t135295 = get(self, NM(2061), SITE(91883)); ({ const Value t135296[] = {get(({ const Value t135298 = ({ const Value t135297 = get(self, NM(2061), SITE(91884)); invoke(t135297, NM(458), SITE(91885), nullptr, uint32_t(0)); }); invoke(t135298, NM(514), SITE(91886), nullptr, uint32_t(0)); }), NM(515), SITE(91887))}; invoke(t135295, NM(516), SITE(91888), t135296, uint32_t(1)); }); });
}
(void)(g_62645 = Value(((equal(get(o_62638, NM(138), SITE(91889)), TX(921)) && less(({ Value t135299 = get(q2_62641, NM(128), SITE(91890)); add(t135299, get(q2_62641, NM(258), SITE(91891))); }), Value(0.1), 1)) || ({ Value t135304 = ({ const Value t135300[] = {Value(1.0)}; call(r_62643, undefined, t135300, uint32_t(1)); }); less(t135304, Value((0.9 * ({ Value t135303 = ({ const Value t135301[] = {get(q2_62641, NM(146), SITE(91892)), Value(0.3), Value(0.75)}; call(G.ease_227, undefined, t135301, uint32_t(3)); }); Jmax(num(t135303), (0.7 * num(({ const Value t135302[] = {get(q2_62641, NM(128), SITE(91893)), Value(0.35), Value(0.9)}; call(G.ease_227, undefined, t135302, uint32_t(3)); })))); }))), 0); }))));
(void)(g_62645 = made(SHAPE(1606), {g_62645, get(q2_62641, NM(83), SITE(91894))}));
(void)({ const Value t135305 = get(self, NM(2061), SITE(91895)); ({ const Value t135306[] = {n3_62644, g_62645}; invoke(t135305, NM(194), SITE(91896), t135306, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t135308 = ({ const Value t135307 = get(g_62645, NM(465), SITE(91897)); !truthy(t135307) ? t135307 : Value(!truthy(get(o_62638, NM(351), SITE(91898)))); }); !truthy(t135308) ? t135308 : Value(!truthy(get(o_62638, NM(948), SITE(91899)))); }))) {
return null;
}
Value p_62646 = ({ Obj* t135309 = object(1); copyInto(t135309, o_62638); Value{t135309}; });
if (truthy(({ const Value t135310 = get(g_62645, NM(83), SITE(91900)); !truthy(t135310) ? t135310 : Value(!truthy(get(p_62646, NM(98), SITE(91901)))); }))) {
{
(void)({ const double t135311 = 3.0; set(p_62646, NM(98), Value(t135311), SITE(91902)); t135311; });
(void)({ const Value t135314 = ({ Value t135313 = listed({TX(80), TX(6664), TX(7048), TX(7049)}); element(t135313, double(i32((num(({ const Value t135312[] = {Value(2.0)}; call(r_62643, undefined, t135312, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); set(p_62646, NM(99), t135314, SITE(91903)); t135314; });
}
}
if (truthy(({ const Value t135316 = ({ const Value t135315 = get(o_62638, NM(351), SITE(91904)); truthy(t135315) ? t135315 : Value(equal(get(o_62638, NM(138), SITE(91905)), TX(696))); }); truthy(t135316) ? t135316 : Value(equal(get(o_62638, NM(138), SITE(91906)), TX(666))); }))) {
return p_62646;
}
if (truthy(({ const Value t135323 = ({ const bool t135321 = less(({ Value t135317 = get(q2_62641, NM(128), SITE(91907)); add(t135317, get(q2_62641, NM(258), SITE(91908))); }), Value(0.06), 1); !t135321 ? Value(t135321) : ({ const Value t135320 = ({ const Value t135318 = get(o_62638, NM(948), SITE(91909)); truthy(t135318) ? t135318 : Value(equal(get(o_62638, NM(138), SITE(91910)), TX(921))); }); truthy(t135320) ? t135320 : Value(less(({ const Value t135319[] = {Value(3.0)}; call(r_62643, undefined, t135319, uint32_t(1)); }), Value(0.78), 0)); }); }); !truthy(t135323) ? t135323 : Value(!truthy(({ const Value t135322 = get(o_62638, NM(57), SITE(91911)); !truthy(t135322) ? t135322 : Value(!equal(get(o_62638, NM(57), SITE(91912)), TX(664))); }))); }))) {
{
(void)({ const double t135324 = (less(get(q2_62641, NM(146), SITE(91913)), Value(0.27), 1) ? 2.0 : 1.0); set(p_62646, NM(164), Value(t135324), SITE(91914)); t135324; });
(void)({ const Value t135327 = ({ const Value t135325[] = {({ Value t135326 = get(q2_62641, NM(128), SITE(91915)); add(t135326, get(q2_62641, NM(258), SITE(91916))); }), Value(0.06), Value(0.16)}; call(G.ease_227, undefined, t135325, uint32_t(3)); }); set(p_62646, NM(388), t135327, SITE(91917)); t135327; });
(void)({ const Value t135330 = ({ Value t135329 = listed({TX(7050), TX(7051), TX(7052), TX(7053), TX(7054)}); element(t135329, double(i32((num(({ const Value t135328[] = {Value(4.0)}; call(r_62643, undefined, t135328, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); set(p_62646, NM(91), t135330, SITE(91918)); t135330; });
}
}
(void)({ const Value t135331 = get(q2_62641, NM(146), SITE(91919)); set(p_62646, NM(288), t135331, SITE(91920)); t135331; });
return p_62646;
}
// function 54278
Value w10179(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_64215 = c.fn->held_()[0];  Value p2_64219 = c[0]; 
return ({ const Value t138589[] = {p2_64219, Value((num(h4_64215) * 0.085))}; call(G.spud_1758, undefined, t138589, uint32_t(2)); });
}
// stutter 56046
Value w10256(const Call& c) { Globals& G = *now_; (void)c;     Value u_64601 = c[0]; 
return Value((less(u_64601, Value(0.0), 2) ? 0.0 : (less(u_64601, Value(1.0), 3) ? 1.0 : (less(u_64601, Value(0.22), 0) ? (num(({ const Value t139271[] = {Value((num(u_64601) / 0.22))}; call(G.S6_1852, undefined, t139271, uint32_t(1)); })) * 0.5) : (less(u_64601, Value(0.4), 0) ? (0.5 - (0.38 * num(({ const Value t139272[] = {Value(((num(u_64601) - 0.22) / 0.18))}; call(G.S6_1852, undefined, t139272, uint32_t(1)); })))) : (0.12 + (0.88 * num(({ const Value t139273[] = {Value(((num(u_64601) - 0.4) / 0.6))}; call(G.S6_1852, undefined, t139273, uint32_t(1)); })))))))));
}
// wake3 61810
Value w10361(const Call& c) { Globals& G = *now_; (void)c;     Value K_65197 = c[0]; Value P15_65198 = c[1]; Value a2_65199 = c[2]; Value len2_65200 = c[3]; 
return ({ const Value t140549 = P15_65198; ({ const Value t140550[] = {listed({listed({listed({a2_65199, Value(0.1)}), listed({Value((num(a2_65199) - num(len2_65200))), Value((-0.2))})}), listed({listed({Value((num(a2_65199) - (num(len2_65200) * 0.1))), Value((-0.35))}), listed({Value((num(a2_65199) - (num(len2_65200) * 0.8))), Value((-0.6))})})}), ({ const Value t140551 = K_65197; ({ const Value t140552[] = {({ const Value t140553 = K_65197; ({ const Value t140554[] = {get(get(K_65197, NM(186), SITE(95592)), NM(48), SITE(95593)), G.WHITE2_421, Value((0.5 * num(get(get(K_65197, NM(186), SITE(95594)), NM(278), SITE(95595)))))}; invoke(t140553, NM(249), SITE(95596), t140554, uint32_t(3)); }); }), Value(0.4)}; invoke(t140551, NM(248), SITE(95597), t140552, uint32_t(2)); }); }), Value(0.9)}; invoke(t140549, NM(261), SITE(95598), t140550, uint32_t(3)); }); });
}
// species 64374
Value w10627(const Call& c) { (void)c;     Value r_66599 = c[0]; Value d_66600 = c[1]; Value H6_66601 = c[2]; 
return (less(r_66599, Value(0.55), 0) ? listed({TX(1824), Value(9.0), Value(18.0)}) : (less(r_66599, Value(0.74), 0) ? listed({TX(109), Value(7.0), Value(15.0)}) : (less(r_66599, Value(0.88), 0) ? listed({TX(7442), Value(0.9), Value(2.0)}) : listed({TX(114), Value(0.8), Value(2.6)}))));
}
// P24 64589
Value w10645(const Call& c) { (void)c;     Value t_66664 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(386)))), TX(0)) ? t_66664 : ({ const Value t144064[] = {t_66664}; construct(global(NM(386), SITE(97754)), t144064, uint32_t(1)); }));
}
// many 64682
Value w10663(const Call& c) { (void)c;     Value l_66744 = c[0]; 
return ({ const Value t144210 = global(NM(50), SITE(97853)); ({ const Value t144211[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(511), {l_66744})}; invoke(t144210, NM(443), SITE(97854), t144211, uint32_t(2)); }); });
}
// headframe 65356
Value w10706(const Call& c) { Globals& G = *now_; (void)c;     Value K_66955 = c[0]; Value i_66956 = c[1]; Value T5_66957 = c[2]; 
const Value t144694 = T5_66957; needObject(t144694); Value r_66958 = get(t144694, NM(152), SITE(98085)); Value P15_66959 = ({ const Value t144695[] = {K_66955, get(T5_66957, NM(108), SITE(98086)), add(get(T5_66957, NM(8), SITE(98087)), Value(1.0)), get(T5_66957, NM(250), SITE(98088)), get(T5_66957, NM(48), SITE(98089)), Value((less(({ const Value t144696[] = {Value(1.0)}; call(r_66958, undefined, t144696, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_2081, undefined, t144695, uint32_t(6)); }); Value wood4_66960 = ({ const Value t144697 = T5_66957; ({ const Value t144698[] = {listed({Value(122.0), Value(98.0), Value(78.0)})}; invoke(t144697, NM(255), SITE(98090), t144698, uint32_t(1)); }); }); Value rust2_66961 = ({ const Value t144699 = T5_66957; ({ const Value t144700[] = {listed({Value(146.0), Value(86.0), Value(60.0)})}; invoke(t144699, NM(255), SITE(98091), t144700, uint32_t(1)); }); });
(void)({ const double t144701 = 0.9; set(get(K_66955, NM(154), SITE(98092)), NM(177), Value(t144701), SITE(98093)); t144701; });
for (Walk t144702(listed({listed({Value((-34.0)), Value(46.0), Value(9.0)}), listed({Value((-60.0)), Value(30.0), Value(6.0)})})); t144702.next();) { const Value t144703 = listOf(t144702.now()); Value a2_66962 = element(t144703, 0.0); Value w_66963 = element(t144703, 1.0); Value h4_66964 = element(t144703, 2.0);
(void)({ const Value t144704 = P15_66959; ({ const Value t144705[] = {listed({listed({Value((num(a2_66962) - (num(w_66963) / 2.0))), Value((-1.0))}), listed({Value((num(a2_66962) - (num(w_66963) * 0.1))), h4_66964}), listed({add(a2_66962, Value((num(w_66963) * 0.12))), Value((num(h4_66964) * 0.96))}), listed({add(a2_66962, Value((num(w_66963) / 2.0))), Value((-1.0))})}), ({ const Value t144706 = T5_66957; ({ const Value t144707[] = {(less(({ const Value t144708[] = {Value(2.0)}; call(r_66958, undefined, t144708, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(204.0), Value(176.0), Value(118.0)}) : listed({Value(178.0), Value(152.0), Value(128.0)}))}; invoke(t144706, NM(255), SITE(98094), t144707, uint32_t(1)); }); })}; invoke(t144704, NM(260), SITE(98095), t144705, uint32_t(2)); }); });
}
(void)({ const Value t144709 = P15_66959; ({ const Value t144710[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(15.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(1.0), Value(15.0)})}), listed({listed({Value(1.0), Value(15.0)}), listed({Value(12.0), Value(0.0)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value((-1.8)), Value(9.0)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(4.6)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value(2.4), Value(4.6)}), listed({Value((-1.8)), Value(9.0)})}), listed({listed({Value(2.3), Value(9.0)}), listed({Value(5.4), Value(9.0)})})}), ({ const Value t144711 = T5_66957; ({ const Value t144712[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t144711, NM(255), SITE(98096), t144712, uint32_t(1)); }); }), Value(Jmax(1.0, (0.34 * num(get(T5_66957, NM(250), SITE(98097))))))}; invoke(t144709, NM(261), SITE(98098), t144710, uint32_t(3)); }); });
(void)({ const Value t144713 = P15_66959; ({ const Value t144714[] = {Value(0.0), Value(15.6), Value(1.5), null, Value(true)}; invoke(t144713, NM(246), SITE(98099), t144714, uint32_t(5)); }); });
(void)({ const Value t144715 = P15_66959; ({ const Value t144716[] = {listed({listed({listed({Value((-1.5)), Value(15.6)}), listed({Value(1.5), Value(15.6)})}), listed({listed({Value(0.0), Value(14.1)}), listed({Value(0.0), Value(17.1)})})})}; invoke(t144715, NM(261), SITE(98100), t144716, uint32_t(1)); }); });
(void)({ const Value t144717 = P15_66959; ({ const Value t144718[] = {Value((-14.0)), Value(0.0), Value(7.0), Value(5.4), wood4_66960}; invoke(t144717, NM(107), SITE(98101), t144718, uint32_t(5)); }); });
(void)({ const Value t144719 = P15_66959; ({ const Value t144720[] = {listed({listed({Value((-14.4)), Value(5.4)}), listed({Value((-14.4)), Value(7.6)}), listed({Value((-6.6)), Value(5.4)})}), rust2_66961}; invoke(t144719, NM(260), SITE(98102), t144720, uint32_t(2)); }); });
(void)({ const Value t144721 = P15_66959; ({ const Value t144722[] = {listed({listed({listed({Value((-7.0)), Value(5.8)}), listed({Value((-1.4)), Value(9.4)})}), listed({listed({Value((-7.0)), Value(5.0)}), listed({Value((-1.6)), Value(8.6)})})})}; invoke(t144721, NM(261), SITE(98103), t144722, uint32_t(1)); }); });
(void)({ const Value t144723 = P15_66959; ({ const Value t144724[] = {Value(14.0), Value(0.0), Value(9.0), Value(3.4), rust2_66961}; invoke(t144723, NM(107), SITE(98104), t144724, uint32_t(5)); }); });
(void)({ const Value t144725 = P15_66959; ({ const Value t144726[] = {listed({listed({Value(13.6), Value(3.4)}), listed({Value(18.5), Value(5.6)}), listed({Value(23.4), Value(3.4)})}), ({ const Value t144727 = T5_66957; ({ const Value t144728[] = {listed({Value(118.0), Value(92.0), Value(78.0)})}; invoke(t144727, NM(255), SITE(98105), t144728, uint32_t(1)); }); })}; invoke(t144725, NM(260), SITE(98106), t144726, uint32_t(2)); }); });
(void)({ const Value t144729 = P15_66959; ({ const Value t144730[] = {Value(16.0), Value(0.6), Value(1.4), Value(1.5), ({ const Value t144731 = T5_66957; ({ const Value t144732[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; invoke(t144731, NM(255), SITE(98107), t144732, uint32_t(1)); }); })}; invoke(t144729, NM(107), SITE(98108), t144730, uint32_t(5)); }); });
(void)({ const Value t144733 = T5_66957; ({ const Value t144734[] = {Value(0.0), Value(17.4), Value(0.5)}; invoke(t144733, NM(1126), SITE(98109), t144734, uint32_t(3)); }); });
return undefined;
}
// cars2 68265
Value w10937(const Call& c) { (void)c;     Value K_68026 = c[0]; Value i_68027 = c[1]; Value z_68028 = c[2]; Value l_68029 = c[3]; 
for (Walk t147317(l_68029); t147317.next();) { const Value t147318 = listOf(t147317.now()); Value d_68030 = element(t147318, 0.0); Value k_68031 = element(t147318, 1.0); Value paint4_68032 = element(t147318, 2.0); Value t147319 = element(t147318, 3.0); if (t147319.undef()) t147319 = Value(1.0); Value dir_68033 = t147319; Value t147320 = element(t147318, 4.0); if (t147320.undef()) t147320 = Value(4.7); Value len2_68034 = t147320;
(void)({ const Value t147321 = K_68026; ({ const Value t147322[] = {made(SHAPE(460), {k_68031, add(get(i_68027, NM(77), SITE(99744)), d_68030), dir_68033, Value(0.0), len2_68034, paint4_68032, Value(0.0), Value(1.0), Value(true)}), z_68028, Value(function(w10938, "", 1, {K_68026, z_68028}, 2))}; invoke(t147321, NM(1501), SITE(99745), t147322, uint32_t(3)); }); });
}
return undefined;
}
// fireview 69090
Value w11016(const Call& c) { Globals& G = *now_; (void)c;     Value K_68562 = c[0]; Value i_68563 = c[1]; Value T5_68564 = c[2]; 
Value P15_68565 = ({ const Value t148811[] = {K_68562, T5_68564, made(SHAPE(848), {({ const Value t148812 = K_68562; ({ const Value t148813[] = {Value(0.75), get(T5_68564, NM(250), SITE(100644))}; invoke(t148812, NM(30), SITE(100645), t148813, uint32_t(2)); }); })})}; call(G.kit3_2233, undefined, t148811, uint32_t(3)); });
(void)({ const Value t148814 = P15_68565; ({ const Value t148815[] = {listed({listed({Value((-90.0)), Value((-70.0))}), listed({Value((-50.0)), Value((-8.0))}), listed({Value((-22.0)), Value(7.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value(10.0), Value(11.0)}), listed({Value(30.0), Value(4.0)}), listed({Value(60.0), Value((-14.0))}), listed({Value(96.0), Value((-70.0))})}), ({ const Value t148816 = K_68562; ({ const Value t148817[] = {({ const Value t148818 = K_68562; ({ const Value t148819[] = {listed({Value(88.0), Value(104.0), Value(70.0)}), listed({Value(146.0), Value(128.0), Value(78.0)}), Value((0.5 * num(get(K_68562, NM(295), SITE(100646)))))}; invoke(t148818, NM(249), SITE(100647), t148819, uint32_t(3)); }); }), Value(0.8)}; invoke(t148816, NM(296), SITE(100648), t148817, uint32_t(2)); }); }), Value(false)}; invoke(t148814, NM(260), SITE(100649), t148815, uint32_t(3)); }); });
{ double e_68566 = 0.0;
for (; (e_68566 < 12.0); (e_68566 = (e_68566 + 1.0))) {
{
double a2_68567 = ((-52.0) + (e_68566 * 9.4)); double b_68568 = (6.0 - (std::fabs(a2_68567) * 0.26));
if ((std::fabs(a2_68567) > 11.0)) {
(void)({ const Value t148821 = P15_68565; ({ const Value t148822[] = {Value(a2_68567), Value((b_68568 - 4.0)), Value((13.0 + (5.0 * num(({ const Value t148823[] = {get(i_68563, NM(131), SITE(100650)), Value(e_68566)}; call(G.hash_228, undefined, t148823, uint32_t(2)); }))))), TX(109), Value(e_68566)}; invoke(t148821, NM(276), SITE(100651), t148822, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t148824 = P15_68565; ({ const Value t148825[] = {listed({listed({Value((-4.0)), Value(9.0)}), listed({Value((-2.6)), Value(24.0)})}), listed({listed({Value(4.0), Value(9.0)}), listed({Value(2.6), Value(24.0)})}), Value(4.0), listed({Value(140.0), Value(112.0), Value(86.0)}), Value(1.1)}; invoke(t148824, NM(271), SITE(100652), t148825, uint32_t(5)); }); });
(void)({ const Value t148826 = P15_68565; ({ const Value t148827[] = {Value((-4.4)), Value(24.0), Value(8.8), Value(0.8), listed({Value(150.0), Value(122.0), Value(94.0)})}; invoke(t148826, NM(107), SITE(100653), t148827, uint32_t(5)); }); });
(void)({ const Value t148828 = P15_68565; ({ const Value t148829[] = {Value((-3.4)), Value(24.8), Value(6.8), Value(3.2), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t148828, NM(107), SITE(100654), t148829, uint32_t(5)); }); });
(void)({ const Value t148830 = P15_68565; ({ const Value t148831[] = {Value((-3.0)), Value(26.0), Value(4.0), Value(1.0), Value(1.6), Value(0.0), Value(1.3), Value(1.5), get(i_68563, NM(131), SITE(100655)), made(SHAPE(453), {Value(1.0)})}; invoke(t148830, NM(269), SITE(100656), t148831, uint32_t(10)); }); });
(void)({ const Value t148832 = P15_68565; ({ const Value t148833[] = {listed({listed({Value((-4.6)), Value(28.0)}), listed({Value(0.0), Value(31.0)}), listed({Value(4.6), Value(28.0)})}), ({ const Value t148834 = P15_68565; ({ const Value t148835[] = {listed({Value(110.0), Value(92.0), Value(78.0)})}; invoke(t148834, NM(264), SITE(100657), t148835, uint32_t(1)); }); })}; invoke(t148832, NM(260), SITE(100658), t148833, uint32_t(2)); }); });
(void)({ const Value t148836 = P15_68565; ({ const Value t148837[] = {listed({listed({listed({Value(0.0), Value(31.0)}), listed({Value(0.0), Value(35.0)})})}), get(P15_68565, NM(254), SITE(100659)), Value(0.9)}; invoke(t148836, NM(261), SITE(100660), t148837, uint32_t(3)); }); });
return undefined;
}
// manAt 69770
Value w11086(const Call& c) { (void)c;     Value K_68978 = c[0]; Value z_68979 = c[1]; Value x_68980 = c[2]; Value y_68981 = c[3]; Value seed2_68982 = c[4]; Value o_68983 = c[5]; 
Value l_68984 = ({ Obj* t150010 = object(2); copyInto(t150010, ({ const Value t150011 = K_68978; ({ const Value t150012[] = {seed2_68982}; invoke(t150011, NM(368), SITE(101357), t150012, uint32_t(1)); }); })); copyInto(t150010, o_68983); Value{t150010}; });
(void)({ Value t150020 = get(K_68978, NM(154), SITE(101358)); double t150021 = ({ Value t150013 = get(K_68978, NM(196), SITE(101359)); (num(t150013) / num(add(z_68979, get(K_68978, NM(300), SITE(101360))))); }); f547(t150020, x_68980, y_68981, Value(t150021), ({ Obj* t150014 = object(6); copyInto(t150014, l_68984); t150014->put(NM(148), get(K_68978, NM(148), SITE(101361))); t150014->put(NM(84), ({ const Value t150015 = get(l_68984, NM(84), SITE(101362)); truthy(t150015) ? t150015 : TX(339); })); t150014->put(NM(163), get(o_68983, NM(163), SITE(101363))); t150014->put(NM(306), Value(function(w11087, "tint", 1, {K_68978, z_68979}, 2))); t150014->put(NM(48), ({ const Value t150016 = K_68978; ({ const Value t150017[] = {get(K_68978, NM(48), SITE(101364)), Value((0.7 * (1.0 - num(({ const Value t150018 = K_68978; ({ const Value t150019[] = {z_68979}; invoke(t150018, NM(307), SITE(101365), t150019, uint32_t(1)); }); })))))}; invoke(t150016, NM(248), SITE(101366), t150017, uint32_t(2)); }); })); Value{t150014}; })); });
return undefined;
}
// schoolkids 70330
Value w11154(const Call& c) { Globals& G = *now_; (void)c;     Value K_69364 = c[0]; Value q2_69365 = c[1]; Value T5_69366 = c[2]; 
if (less(get(get(K_69364, NM(145), SITE(101931)), NM(128), SITE(101932)), Value(0.4), 1)) {
return undefined;
}
Value P15_69367 = f128(K_69364, T5_69366, undefined);
(void)({ const Value t150885 = P15_69367; ({ const Value t150886[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(P15_69367, NM(254), SITE(101933)), Value(1.1)}; invoke(t150885, NM(261), SITE(101934), t150886, uint32_t(3)); }); });
(void)({ const Value t150887 = P15_69367; ({ const Value t150888[] = {listed({listed({Value((-0.42)), Value(1.7)}), listed({Value((-0.42)), Value(2.2)}), listed({Value(0.0), Value(2.62)}), listed({Value(0.42), Value(2.2)}), listed({Value(0.42), Value(1.7)})}), listed({Value(226.0), Value(190.0), Value(50.0)})}; invoke(t150887, NM(260), SITE(101935), t150888, uint32_t(2)); }); });
for (Walk t150889(listed({Value((-0.15)), Value(0.14)})); t150889.next();) { Value a2_69368 = t150889.now();
{
(void)({ const Value t150890 = P15_69367; ({ const Value t150891[] = {a2_69368, Value(2.16), Value(0.06), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(false)}; invoke(t150890, NM(246), SITE(101936), t150891, uint32_t(5)); }); });
(void)({ const Value t150892 = P15_69367; ({ const Value t150893[] = {listed({listed({listed({a2_69368, Value(2.1)}), listed({a2_69368, Value(1.96)}), listed({Value((num(a2_69368) - 0.07)), Value(1.8)})}), listed({listed({a2_69368, Value(1.96)}), listed({add(a2_69368, Value(0.07)), Value(1.8)})})}), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t150892, NM(261), SITE(101937), t150893, uint32_t(3)); }); });
}
}
{ double e_69369 = 0.0;
for (; (e_69369 < 5.0); (e_69369 = (e_69369 + 1.0))) {
(void)({ const Value t150895 = K_69364; ({ const Value t150896[] = {({ Value t150897 = add(get(q2_69365, NM(77), SITE(101938)), Value(1.2)); add(t150897, Value((e_69369 * 0.8))); }), get(q2_69365, NM(133), SITE(101939)), ({ const Value t150898[] = {K_69364, ({ Value t150899 = get(q2_69365, NM(135), SITE(101940)); add(t150899, Value(e_69369)); }), made(SHAPE(1731), {Value((truthy(Jmod(e_69369, 2.0)) ? 1.0 : (-1.0))), TX(76), ({ Value t150900 = listed({TX(7900), TX(1017), TX(1045)}); element(t150900, Jmod(e_69369, 3.0)); })})}; call(G.kids_431, undefined, t150898, uint32_t(3)); })}; invoke(t150895, NM(151), SITE(101941), t150896, uint32_t(3)); }); });
} }
(void)({ const Value t150901[] = {K_69364, q2_69365, Value((-1.4)), made(SHAPE(213), {Value(1.0), TX(664)})}; call(G.one4_2259, undefined, t150901, uint32_t(4)); });
return undefined;
}
// flyfisher 70468
Value w11169(const Call& c) { Globals& G = *now_; (void)c;     Value K_69442 = c[0]; Value q2_69443 = c[1]; Value T5_69444 = c[2]; 
Value P15_69445 = f128(K_69442, T5_69444, undefined); double u_69446 = std::sin((num(get(K_69442, NM(148), SITE(102071))) * 1.6)); Value l_69447 = Value(array());
(void)({ const Value t151100[] = {K_69442, P15_69445, Value((-7.0)), Value(7.0), get(q2_69443, NM(135), SITE(102072))}; call(G.creek_2262, undefined, t151100, uint32_t(5)); });
(void)({ const Value t151101[] = {K_69442, q2_69443, Value(0.0), made(SHAPE(1714), {TX(666), Value(1.0), Value(2.0), TX(340), TX(7913)})}; call(G.one4_2259, undefined, t151101, uint32_t(4)); });
(void)({ const Value t151102 = P15_69445; ({ const Value t151103[] = {listed({listed({listed({Value(0.35), Value(1.1)}), listed({Value((1.0 + (0.5 * u_69446))), Value(3.4)})})}), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.9)}; invoke(t151102, NM(261), SITE(102073), t151103, uint32_t(3)); }); });
{ double e_69448 = 0.0;
for (; (e_69448 <= 10.0); (e_69448 = (e_69448 + 1.0))) {
(void)({ const Value t151105 = l_69447; ({ const Value t151106[] = {listed({Value(((1.0 + (0.5 * u_69446)) + ((e_69448 * 0.55) * ((u_69446 > 0.0) ? 1.0 : (-0.7))))), Value(({ double t151107 = (3.4 + ((0.7 * std::sin((e_69448 * 0.5))) * u_69446)); (t151107 - (e_69448 * 0.02)); }))})}; invoke(t151105, NM(2), SITE(102074), t151106, uint32_t(1)); }); });
} }
(void)({ const Value t151108 = P15_69445; ({ const Value t151109[] = {listed({l_69447}), listed({Value(226.0), Value(226.0), Value(180.0)}), Value(0.7)}; invoke(t151108, NM(261), SITE(102075), t151109, uint32_t(3)); }); });
return undefined;
}
// word2 71026
Value w11240(const Call& c) { Globals& G = *now_; (void)c;     Value K_69818 = c[0]; Value P15_69819 = c[1]; Value t_69820 = c[2]; Value a2_69821 = c[3]; Value b_69822 = c[4]; Value h4_69823 = c[5]; Value col_69824 = c[6]; Value t151987 = c[7]; if (t151987.undef()) t151987 = Value(1.0); Value on13_69825 = t151987; 
return ({ const Value t151988[] = {K_69818, P15_69819, t_69820, a2_69821, b_69822, h4_69823, col_69824, on13_69825}; call(G.neonText_2084, undefined, t151988, uint32_t(8)); });
}
// warm10 71889
Value w11298(const Call& c) { Globals& G = *now_; (void)c;     Value e_70218 = c[0]; 
return ({ const Value t153139 = ({ const Value t153138[] = {e_70218}; call(G.day9_2295, undefined, t153138, uint32_t(1)); }); !truthy(t153139) ? t153139 : Value(less(get(get(e_70218, NM(145), SITE(103333)), NM(129), SITE(103334)), Value(9.0), 1)); });
}
// gum 72513
Value w11362(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153467[] = {Value(6.0), G.gum_2321}; call(G.set6_2308, undefined, t153467, uint32_t(2)); });
}
// all2 72555
Value w11380(const Call& c) { (void)c;     Value P15_70532 = c[0]; 
return Value(less(get(P15_70532, NM(250), SITE(103425)), Value(4.2), 1));
}
// function 72892
Value w11417(const Call& c) { (void)c;   const Value q2_70688 = c.fn->held_()[0]; const Value K_70687 = c.fn->held_()[1];  Value X12_70692 = c[0]; 
return (less(get(q2_70688, NM(133), SITE(103541)), Value(52.0), 0) ? ({ const Value t153731 = get(K_70687, NM(144), SITE(103536)); ({ const Value t153732[] = {X12_70692}; invoke(t153731, NM(40), SITE(103537), t153732, uint32_t(1)); }); }) : ({ const Value t153733 = get(K_70687, NM(78), SITE(103538)); ({ const Value t153734[] = {X12_70692, get(q2_70688, NM(133), SITE(103539))}; invoke(t153733, NM(53), SITE(103540), t153734, uint32_t(2)); }); }));
}
// donkeycart 73093
Value w11457(const Call& c) { Globals& G = *now_; (void)c;     Value K_70877 = c[0]; Value q2_70878 = c[1]; Value T5_70879 = c[2]; 
double v_70880 = 1.5; double far7_70881 = 110.0; double u_70882 = Jmod(num(({ double t154162 = ((num(get(K_70877, NM(148), SITE(103801))) * v_70880) / far7_70881); add(Value(t154162), ({ const Value t154160 = T5_70879; ({ const Value t154161[] = {Value(1.0)}; invoke(t154160, NM(152), SITE(103802), t154161, uint32_t(1)); }); })); })), 2.0); double dir_70883 = ((u_70882 < 1.0) ? 1.0 : (-1.0)); double a2_70884 = (((u_70882 < 1.0) ? u_70882 : (2.0 - u_70882)) * far7_70881); double X_70885 = (num(add(get(q2_70878, NM(77), SITE(103803)), Value(a2_70884))) - (far7_70881 / 2.0)); Value P15_70886 = ({ const Value t154163[] = {K_70877, Value(X_70885), get(q2_70878, NM(133), SITE(103804)), get(T5_70879, NM(254), SITE(103805)), Value(dir_70883)}; call(G.spot_2346, undefined, t154163, uint32_t(5)); }); Value wood4_70887 = ({ const Value t154164 = T5_70879; ({ const Value t154165[] = {listed({Value(144.0), Value(108.0), Value(78.0)})}; invoke(t154164, NM(176), SITE(103806), t154165, uint32_t(1)); }); });
(void)({ const Value t154166 = T5_70879; ({ const Value t154167[] = {({ const Value t154168 = P15_70886; ({ const Value t154169[] = {Value(0.0)}; invoke(t154168, NM(108), SITE(103807), t154169, uint32_t(1)); }); }), ({ const Value t154170 = P15_70886; ({ const Value t154171[] = {Value(0.0)}; invoke(t154170, NM(256), SITE(103808), t154171, uint32_t(1)); }); }), Value(1.6)}; invoke(t154166, NM(330), SITE(103809), t154167, uint32_t(3)); }); });
(void)({ const Value t154172 = K_70877; ({ const Value t154173[] = {TX(8044), Value((X_70885 + (dir_70883 * 2.7))), add(get(q2_70878, NM(133), SITE(103810)), Value(0.5)), made(SHAPE(1788), {Value(dir_70883), Value((a2_70884 + 0.6)), Value((num(get(K_70877, NM(148), SITE(103811))) * 2.0))})}; invoke(t154172, NM(973), SITE(103812), t154173, uint32_t(4)); }); });
(void)({ const Value t154174 = P15_70886; ({ const Value t154175[] = {listed({listed({listed({Value(0.9), Value(0.75)}), listed({Value(2.9), Value(0.85)})})}), wood4_70887, Value(Jmax(1.4, (0.08 * num(get(P15_70886, NM(250), SITE(103813))))))}; invoke(t154174, NM(261), SITE(103814), t154175, uint32_t(3)); }); });
(void)({ const Value t154176 = P15_70886; ({ const Value t154177[] = {listed({listed({Value((-1.5)), Value(0.66)}), listed({Value((-1.55)), Value(1.12)}), listed({Value(1.15), Value(1.12)}), listed({Value(1.1), Value(0.66)})}), wood4_70887}; invoke(t154176, NM(260), SITE(103815), t154177, uint32_t(2)); }); });
(void)({ const Value t154178 = P15_70886; ({ const Value t154179[] = {listed({listed({listed({Value((-1.52)), Value(0.9)}), listed({Value(1.12), Value(0.9)})})}), ({ const Value t154180 = K_70877; ({ const Value t154181[] = {G.BLACK9_2342, Value(0.25)}; invoke(t154180, NM(248), SITE(103816), t154181, uint32_t(2)); }); }), Value(0.7)}; invoke(t154178, NM(261), SITE(103817), t154179, uint32_t(3)); }); });
if (less(({ const Value t154182 = T5_70879; ({ const Value t154183[] = {Value(2.0)}; invoke(t154182, NM(152), SITE(103818), t154183, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_70889 = 0.0;
for (; (e_70889 < 3.0); (e_70889 = (e_70889 + 1.0))) {
(void)({ const Value t154185 = P15_70886; ({ const Value t154186[] = {listed({listed({Value(((-1.4) + (e_70889 * 0.5))), Value(1.12)}), listed({Value(((-1.45) + (e_70889 * 0.5))), Value(1.28)}), listed({Value(((-1.32) + (e_70889 * 0.5))), Value(1.44)}), listed({Value(((-1.0) + (e_70889 * 0.5))), Value(1.44)}), listed({Value(((-0.9) + (e_70889 * 0.5))), Value(1.26)}), listed({Value(((-0.96) + (e_70889 * 0.5))), Value(1.12)})}), ({ const Value t154187 = T5_70879; ({ const Value t154188[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t154187, NM(176), SITE(103819), t154188, uint32_t(1)); }); })}; invoke(t154185, NM(260), SITE(103820), t154186, uint32_t(2)); }); });
} }
} else {
{ double e_70890 = 0.0;
for (; (e_70890 < 5.0); (e_70890 = (e_70890 + 1.0))) {
(void)({ const Value t154190 = P15_70886; ({ const Value t154191[] = {listed({listed({listed({Value((-2.0)), Value((1.2 + (e_70890 * 0.08)))}), listed({Value(0.4), Value((1.18 + (e_70890 * 0.08)))})})}), ({ const Value t154192 = T5_70879; ({ const Value t154193[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t154192, NM(176), SITE(103821), t154193, uint32_t(1)); }); }), Value(1.6)}; invoke(t154190, NM(261), SITE(103822), t154191, uint32_t(3)); }); });
} }
}
Value S37_70888 = ({ const Value t154194[] = {K_70877, Value((X_70885 + (dir_70883 * 0.7))), get(q2_70878, NM(133), SITE(103823)), get(T5_70879, NM(254), SITE(103824)), Value(dir_70883), ({ const Value t154195 = P15_70886; ({ const Value t154196[] = {Value(0.72)}; invoke(t154195, NM(256), SITE(103825), t154196, uint32_t(1)); }); })}; call(G.spot_2346, undefined, t154194, uint32_t(6)); });
(void)({ const Value t154197 = K_70877; ({ const Value t154198[] = {get(K_70877, NM(154), SITE(103826)), ({ const Value t154199 = S37_70888; ({ const Value t154200[] = {Value(0.0)}; invoke(t154199, NM(108), SITE(103827), t154200, uint32_t(1)); }); }), ({ const Value t154201 = S37_70888; ({ const Value t154202[] = {Value(0.0)}; invoke(t154201, NM(256), SITE(103828), t154202, uint32_t(1)); }); }), get(S37_70888, NM(250), SITE(103829)), ({ Obj* t154203 = object(5); copyInto(t154203, ({ const Value t154204 = K_70877; ({ const Value t154205[] = {get(q2_70878, NM(135), SITE(103830))}; invoke(t154204, NM(368), SITE(103831), t154205, uint32_t(1)); }); })); t154203->put(NM(139), Value(dir_70883)); t154203->put(NM(48), get(T5_70879, NM(254), SITE(103832))); t154203->put(NM(148), get(K_70877, NM(148), SITE(103833))); t154203->put(NM(138), TX(921)); Value{t154203}; })}; invoke(t154197, NM(1511), SITE(103834), t154198, uint32_t(5)); }); });
(void)({ const Value t154206 = P15_70886; ({ const Value t154207[] = {Value((-0.3)), Value(0.42), Value(0.42), ({ const Value t154208 = T5_70879; ({ const Value t154209[] = {listed({Value(48.0), Value(46.0), Value(46.0)})}; invoke(t154208, NM(176), SITE(103835), t154209, uint32_t(1)); }); }), Value(true)}; invoke(t154206, NM(246), SITE(103836), t154207, uint32_t(5)); }); });
(void)({ const Value t154210 = P15_70886; ({ const Value t154211[] = {Value((-0.3)), Value(0.42), Value(0.2), ({ const Value t154212 = T5_70879; ({ const Value t154213[] = {listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t154212, NM(176), SITE(103837), t154213, uint32_t(1)); }); })}; invoke(t154210, NM(246), SITE(103838), t154211, uint32_t(4)); }); });
(void)({ const Value t154214 = K_70877; ({ const Value t154215[] = {TX(8044), Value((X_70885 + (dir_70883 * 2.6))), Value((num(get(q2_70878, NM(133), SITE(103839))) - 0.5)), made(SHAPE(1789), {Value(dir_70883), Value(a2_70884), Value((num(get(K_70877, NM(148), SITE(103840))) * 2.2)), made(SHAPE(1228), {listed({Value(146.0), Value(132.0), Value(120.0)})})})}; invoke(t154214, NM(973), SITE(103841), t154215, uint32_t(4)); }); });
if (less(({ const Value t154216 = T5_70879; ({ const Value t154217[] = {Value(3.0)}; invoke(t154216, NM(152), SITE(103842), t154217, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t154218 = K_70877; ({ const Value t154219[] = {TX(554), Value((X_70885 - (dir_70883 * 3.0))), get(q2_70878, NM(133), SITE(103843)), made(SHAPE(425), {Value(dir_70883), Value((a2_70884 / 0.3)), TX(8045), Value((num(get(K_70877, NM(148), SITE(103844))) * 5.0))})}; invoke(t154218, NM(973), SITE(103845), t154219, uint32_t(4)); }); });
}
return undefined;
}
// craft 73152
Value w11466(const Call& c) { Globals& G = *now_; (void)c;     Value K_70916 = c[0]; Value q2_70917 = c[1]; Value T5_70918 = c[2]; 
Value P15_70919 = ({ const Value t154320[] = {K_70916, q2_70917, T5_70918}; call(G.straight2_2352, undefined, t154320, uint32_t(3)); }); Value wood4_70920 = ({ const Value t154321 = T5_70918; ({ const Value t154322[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t154321, NM(176), SITE(103900), t154322, uint32_t(1)); }); });
(void)({ const Value t154323[] = {K_70916, P15_70919, Value(0.0), Value(4.4), Value(2.2), ({ const Value t154324 = T5_70918; ({ const Value t154325[] = {listed({Value(170.0), Value(142.0), Value(96.0)})}; invoke(t154324, NM(176), SITE(103901), t154325, uint32_t(1)); }); })}; call(G.shade4_2362, undefined, t154323, uint32_t(6)); });
(void)({ const Value t154326 = P15_70919; ({ const Value t154327[] = {listed({listed({listed({Value((-2.0)), Value(1.55)}), listed({Value(2.0), Value(1.62)})})}), wood4_70920, Value(1.4)}; invoke(t154326, NM(261), SITE(103902), t154327, uint32_t(3)); }); });
{ double e_70921 = 0.0;
for (; (e_70921 < 6.0); (e_70921 = (e_70921 + 1.0))) {
{
double a2_70922 = ((-1.85) + (e_70921 * 0.66)); Value col_70923 = ({ const Value t154329 = T5_70918; ({ const Value t154330[] = {({ Value t154333 = listed({listed({Value(196.0), Value(92.0), Value(58.0)}), listed({Value(232.0), Value(218.0), Value(190.0)}), listed({Value(70.0), Value(110.0), Value(116.0)}), listed({Value(214.0), Value(168.0), Value(80.0)})}); element(t154333, double(i32((num(({ const Value t154331 = T5_70918; ({ const Value t154332[] = {Value((10.0 + e_70921))}; invoke(t154331, NM(152), SITE(103903), t154332, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t154329, NM(176), SITE(103904), t154330, uint32_t(1)); }); });
(void)({ const Value t154334 = P15_70919; ({ const Value t154335[] = {listed({listed({Value(a2_70922), Value(1.56)}), listed({Value(a2_70922), Value(0.86)}), listed({Value((a2_70922 + 0.5)), Value(0.88)}), listed({Value((a2_70922 + 0.5)), Value(1.58)})}), col_70923}; invoke(t154334, NM(260), SITE(103905), t154335, uint32_t(2)); }); });
(void)({ const Value t154336 = P15_70919; ({ const Value t154337[] = {listed({listed({listed({Value(a2_70922), Value(1.34)}), listed({Value((a2_70922 + 0.25)), Value(1.12)}), listed({Value((a2_70922 + 0.5)), Value(1.34)})}), listed({listed({Value(a2_70922), Value(1.16)}), listed({Value((a2_70922 + 0.25)), Value(0.94)}), listed({Value((a2_70922 + 0.5)), Value(1.16)})})}), ({ const Value t154338 = K_70916; ({ const Value t154339[] = {G.BLACK9_2342, Value(0.4)}; invoke(t154338, NM(248), SITE(103906), t154339, uint32_t(2)); }); }), Value(0.9)}; invoke(t154336, NM(261), SITE(103907), t154337, uint32_t(3)); }); });
}
} }
{ double e_70924 = 0.0;
for (; (e_70924 < 5.0); (e_70924 = (e_70924 + 1.0))) {
{
double a2_70925 = ((-1.7) + (e_70924 * 0.8));
(void)({ const Value t154341 = P15_70919; ({ const Value t154342[] = {listed({listed({Value((a2_70925 - 0.2)), Value(0.0)}), listed({Value((a2_70925 - 0.28)), Value(0.2)}), listed({Value((a2_70925 - 0.12)), Value(0.42)}), listed({Value((a2_70925 + 0.12)), Value(0.42)}), listed({Value((a2_70925 + 0.28)), Value(0.2)}), listed({Value((a2_70925 + 0.2)), Value(0.0)})}), ({ const Value t154343 = T5_70918; ({ const Value t154344[] = {({ Value t154345 = listed({listed({Value(176.0), Value(108.0), Value(74.0)}), listed({Value(146.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(150.0), Value(104.0)})}); element(t154345, Jmod(e_70924, 3.0)); })}; invoke(t154343, NM(176), SITE(103908), t154344, uint32_t(1)); }); })}; invoke(t154341, NM(260), SITE(103909), t154342, uint32_t(2)); }); });
}
} }
(void)({ Value t154346 = add(get(q2_70917, NM(77), SITE(103910)), Value(2.9)); Value t154347 = get(q2_70917, NM(133), SITE(103911)); Value t154348 = get(q2_70917, NM(135), SITE(103912)); f2715(K_70916, t154346, t154347, t154348, made(SHAPE(1289), {TX(921), TX(1099), Value((-1.0))})); });
if (less(({ const Value t154349 = T5_70918; ({ const Value t154350[] = {Value(4.0)}; invoke(t154349, NM(152), SITE(103913), t154350, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t154351 = K_70916; ({ const Value t154352[] = {Value((num(get(q2_70917, NM(77), SITE(103914))) - 2.9)), Value((num(get(q2_70917, NM(133), SITE(103915))) - 0.4)), ({ Obj* t154353 = object(4); copyInto(t154353, ({ const Value t154354 = K_70916; ({ const Value t154355[] = {add(get(q2_70917, NM(135), SITE(103916)), Value(5.0))}; invoke(t154354, NM(368), SITE(103917), t154355, uint32_t(1)); }); })); t154353->put(NM(84), TX(1865)); t154353->put(NM(156), TX(8050)); t154353->put(NM(57), TX(665)); Value{t154353}; })}; invoke(t154351, NM(151), SITE(103918), t154352, uint32_t(3)); }); });
}
return undefined;
}
// function 74690
Value w11596(const Call& c) { (void)c;   const Value K_71675 = c.fn->held_()[0]; const Value i_71676 = c.fn->held_()[1]; const Value T5_71677 = c.fn->held_()[2]; const Value w_71678 = c.fn->held_()[3]; const double n3_71681 = num(c.fn->held_()[4]);  Value __71687 = c[0]; Value e_71688 = c[1]; 
return Value(({ Value t156820 = ({ const Value t156816 = K_71675; ({ const Value t156817[] = {({ const Value t156818 = get(K_71675, NM(78), SITE(105578)); ({ const Value t156819[] = {Value(f11595(e_71688, i_71676, w_71678, n3_71681)), get(i_71676, NM(133), SITE(105579))}; invoke(t156818, NM(53), SITE(105580), t156819, uint32_t(2)); }); }), get(i_71676, NM(133), SITE(105581))}; invoke(t156816, NM(312), SITE(105582), t156817, uint32_t(2)); }); }); (num(t156820) - num(get(T5_71677, NM(8), SITE(105583)))); }));
}
// function 74739
Value w11618(const Call& c) { Globals& G = *now_; (void)c;   const Value paint4_71746 = c.fn->held_()[0];  Value k_71748 = c[0]; Value P15_71749 = c[1]; 
return ({ const Value t156907[] = {({ const Value t156908[] = {k_71748}; call(G.onPavement_2396, undefined, t156908, uint32_t(1)); }), P15_71749}; call(paint4_71746, undefined, t156907, uint32_t(2)); });
}
// function 75047
Value w11655(const Call& c) { (void)c;   const Value P15_71855 = c.fn->held_()[0]; const Value mat5_71856 = c.fn->held_()[1]; const Value S37_71854 = c.fn->held_()[2];   
{ double k_71858 = 0.0;
for (; (k_71858 < 2.0); (k_71858 = (k_71858 + 1.0))) {
{ double e_71859 = 0.0;
for (; (e_71859 < 9.0); (e_71859 = (e_71859 + 1.0))) {
{
double x_71860 = ({ double t157273 = ((-1.75) + (e_71859 * 0.43)); (t157273 + (k_71858 * 0.06)); }); double y_71861 = (0.08 + (k_71858 * 0.22));
(void)({ const Value t157274 = P15_71855; ({ const Value t157275[] = {listed({listed({Value((x_71860 - 0.15)), Value(y_71861)}), listed({Value((x_71860 - 0.15)), Value((y_71861 + 0.13))}), listed({Value(x_71860), Value((y_71861 + 0.1))}), listed({Value((x_71860 + 0.16)), Value((y_71861 + 0.05))}), listed({Value((x_71860 + 0.16)), Value(y_71861)})}), ({ const Value t157276[] = {({ Value t157279 = listed({listed({Value(52.0), Value(48.0), Value(50.0)}), listed({Value(226.0), Value(222.0), Value(212.0)}), listed({Value(150.0), Value(88.0), Value(58.0)}), listed({Value(190.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(130.0)})}); element(t157279, Jmod(double(i32(num(({ double t157278 = ({ double t157277 = (e_71859 * 2.0); (t157277 + k_71858); }); add(Value(t157278), get(S37_71854, NM(135), SITE(105863))); }))) & i32(31.0)), 5.0)); })}; call(mat5_71856, undefined, t157276, uint32_t(1)); }), Value(false)}; invoke(t157274, NM(260), SITE(105864), t157275, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// function 75196
Value w11674(const Call& c) { (void)c;   const Value P15_71918 = c.fn->held_()[0]; const Value mat5_71919 = c.fn->held_()[1]; const Value S37_71917 = c.fn->held_()[2];   
{ double e_71925 = 0.0;
for (; (e_71925 < 8.0); (e_71925 = (e_71925 + 1.0))) {
(void)({ const Value t157499 = P15_71918; ({ const Value t157500[] = {listed({listed({Value(((-1.7) + (e_71925 * 0.45))), Value(0.5)}), listed({Value(((-1.7) + (e_71925 * 0.45))), Value(0.66)}), listed({Value(((-1.36) + (e_71925 * 0.45))), Value(0.56)}), listed({Value(((-1.36) + (e_71925 * 0.45))), Value(0.5)})}), ({ const Value t157501[] = {({ Value t157503 = listed({listed({Value(226.0), Value(176.0), Value(62.0)}), listed({Value(186.0), Value(60.0), Value(54.0)}), listed({Value(90.0), Value(140.0), Value(136.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}); element(t157503, Jmod(num(({ double t157502 = e_71925; add(Value(t157502), get(S37_71917, NM(135), SITE(105986))); })), 4.0)); })}; call(mat5_71919, undefined, t157501, uint32_t(1)); })}; invoke(t157499, NM(260), SITE(105987), t157500, uint32_t(2)); }); });
} }
return undefined;
}
// towering 75926
Value w11762(const Call& c) { Globals& G = *now_; (void)c;     Value sd_72290 = c[0]; Value X_72291 = c[1]; Value share8_72292 = c[2]; 
return Value(({ Value t158233 = ({ const Value t158232[] = {sd_72290, Value(1910.0), Value((num(X_72291) / 5200.0))}; call(G.noise_229, undefined, t158232, uint32_t(3)); }); less(t158233, Value(((1.0 - (2.0 * num(share8_72292))) * 0.42)), 1); }));
}
// lookout 77578
Value w11856(const Call& c) { Globals& G = *now_; (void)c;     Value K_73200 = c[0]; Value q2_73201 = c[1]; Value T5_73202 = c[2]; 
Value P15_73203 = ({ const Value t160924[] = {K_73200, get(T5_73202, NM(7), SITE(108165)), get(T5_73202, NM(8), SITE(108166)), get(T5_73202, NM(250), SITE(108167)), get(T5_73202, NM(254), SITE(108168))}; call(G.pen5_2429, undefined, t160924, uint32_t(5)); }); Value f3_73204 = get(T5_73202, NM(176), SITE(108169)); const Value t160925 = T5_73202; needObject(t160925); Value r_73205 = get(t160925, NM(152), SITE(108170)); Value l_73206 = listed({listed({listed({Value((-7.0)), Value(0.9)}), listed({Value(7.0), Value(0.9)})}), listed({listed({Value((-7.0)), Value(0.5)}), listed({Value(7.0), Value(0.5)})})});
(void)({ const double t160926 = 0.9; set(get(K_73200, NM(154), SITE(108171)), NM(177), Value(t160926), SITE(108172)); t160926; });
{ double a2_73207 = (-7.0);
for (; (a2_73207 <= 7.0); (void)(a2_73207 = (a2_73207 + 2.0))) {
(void)({ const Value t160928 = l_73206; ({ const Value t160929[] = {listed({listed({Value(a2_73207), Value(0.0)}), listed({Value(a2_73207), Value(0.95)})})}; invoke(t160928, NM(2), SITE(108173), t160929, uint32_t(1)); }); });
} }
(void)({ const Value t160930 = K_73200; ({ const Value t160931[] = {Value((num(get(q2_73201, NM(77), SITE(108174))) - 5.0)), add(get(q2_73201, NM(133), SITE(108175)), Value(0.2)), ({ Obj* t160932 = object(3); copyInto(t160932, ({ const Value t160933 = K_73200; ({ const Value t160934[] = {add(get(q2_73201, NM(135), SITE(108176)), Value(1.0))}; invoke(t160933, NM(368), SITE(108177), t160934, uint32_t(1)); }); })); t160932->put(NM(138), TX(1015)); t160932->put(NM(139), Value(1.0)); Value{t160932}; })}; invoke(t160930, NM(151), SITE(108178), t160931, uint32_t(3)); }); });
(void)({ const Value t160935 = K_73200; ({ const Value t160936[] = {Value((num(get(q2_73201, NM(77), SITE(108179))) - 5.8)), add(get(q2_73201, NM(133), SITE(108180)), Value(0.2)), ({ Obj* t160937 = object(3); copyInto(t160937, ({ const Value t160938 = K_73200; ({ const Value t160939[] = {add(get(q2_73201, NM(135), SITE(108181)), Value(2.0))}; invoke(t160938, NM(368), SITE(108182), t160939, uint32_t(1)); }); })); t160937->put(NM(138), TX(65)); t160937->put(NM(139), Value(1.0)); Value{t160937}; })}; invoke(t160935, NM(151), SITE(108183), t160936, uint32_t(3)); }); });
(void)({ const Value t160940 = P15_73203; ({ const Value t160941[] = {l_73206, ({ const Value t160942[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(f3_73204, undefined, t160942, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(T5_73202, NM(250), SITE(108184))))))}; invoke(t160940, NM(261), SITE(108185), t160941, uint32_t(3)); }); });
(void)({ const Value t160943 = K_73200; ({ const Value t160944[] = {Value((num(get(q2_73201, NM(77), SITE(108186))) - 3.0)), Value((num(get(q2_73201, NM(133), SITE(108187))) - 0.4)), ({ Obj* t160945 = object(3); copyInto(t160945, ({ const Value t160946 = K_73200; ({ const Value t160947[] = {get(q2_73201, NM(135), SITE(108188))}; invoke(t160946, NM(368), SITE(108189), t160947, uint32_t(1)); }); })); t160945->put(NM(57), TX(665)); t160945->put(NM(139), Value((-1.0))); Value{t160945}; })}; invoke(t160943, NM(151), SITE(108190), t160944, uint32_t(3)); }); });
{ double e_73208 = 0.0;
for (; (e_73208 < 3.0); (e_73208 = (e_73208 + 1.0))) {
(void)({ const Value t160949[] = {K_73200, ({ Value t160950 = add(get(q2_73201, NM(77), SITE(108191)), Value(1.0)); add(t160950, Value((e_73208 * 1.1))); }), Value((num(get(q2_73201, NM(133), SITE(108192))) - 0.6)), Value(({ double t160952 = double(i32((num(({ const Value t160951[] = {Value(3.0)}; call(r_73205, undefined, t160951, uint32_t(1)); })) * 7.0)) | i32(0.0)); (t160952 + e_73208); }))}; call(G.scoot_2491, undefined, t160949, uint32_t(4)); });
} }
if (less(({ const Value t160953[] = {Value(1.0)}; call(r_73205, undefined, t160953, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t160954 = P15_73203; ({ const Value t160955[] = {Value(4.6), Value(0.0), Value(1.7), Value(1.0), ({ const Value t160956[] = {listed({Value(176.0), Value(72.0), Value(56.0)})}; call(f3_73204, undefined, t160956, uint32_t(1)); })}; invoke(t160954, NM(107), SITE(108193), t160955, uint32_t(5)); }); });
(void)({ const Value t160957 = P15_73203; ({ const Value t160958[] = {listed({listed({listed({Value(5.4), Value(1.0)}), listed({Value(5.4), Value(2.3)})})}), get(T5_73202, NM(254), SITE(108194)), Value(1.2)}; invoke(t160957, NM(261), SITE(108195), t160958, uint32_t(3)); }); });
(void)({ const Value t160959 = P15_73203; ({ const Value t160960[] = {listed({listed({Value(4.0), Value(2.2)}), listed({Value(5.4), Value(2.75)}), listed({Value(6.8), Value(2.2)})}), ({ const Value t160961[] = {listed({Value(214.0), Value(172.0), Value(84.0)})}; call(f3_73204, undefined, t160961, uint32_t(1)); })}; invoke(t160959, NM(260), SITE(108196), t160960, uint32_t(2)); }); });
(void)({ const Value t160962 = K_73200; ({ const Value t160963[] = {add(get(q2_73201, NM(77), SITE(108197)), Value(7.2)), get(q2_73201, NM(133), SITE(108198)), ({ Obj* t160964 = object(3); copyInto(t160964, ({ const Value t160965 = K_73200; ({ const Value t160966[] = {add(get(q2_73201, NM(135), SITE(108199)), Value(5.0))}; invoke(t160965, NM(368), SITE(108200), t160966, uint32_t(1)); }); })); t160964->put(NM(138), TX(65)); t160964->put(NM(139), Value((-1.0))); Value{t160964}; })}; invoke(t160962, NM(151), SITE(108201), t160963, uint32_t(3)); }); });
}
}
return undefined;
}
// shade6 79863
Value w11997(const Call& c) { Globals& G = *now_; (void)c;     Value K_74265 = c[0]; Value a2_74266 = c[1]; 
return ({ const Value t164001 = K_74265; ({ const Value t164002[] = {G.BLACK13_2539, a2_74266}; invoke(t164001, NM(248), SITE(110069), t164002, uint32_t(2)); }); });
}
// function 81372
Value w12143(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_75199 = c.fn->held_()[0]; const Value b_75200 = c.fn->held_()[1]; const Value most_75201 = c.fn->held_()[2];  Value d_75202 = c[0]; 
return ({ const Value t166466[] = {a2_75199, b_75200, Value((num(({ const Value t166467[] = {d_75202}; call(G.capeGreen_2596, undefined, t166467, uint32_t(1)); })) * num(most_75201)))}; call(G.rgb6_2577, undefined, t166466, uint32_t(3)); });
}
// dry 81375
Value w12147(const Call& c) { Globals& G = *now_; (void)c;     Value d_75208 = c[0]; 
return Value((0.34 * (num(({ const Value t166474[] = {d_75208}; call(G.green2_2576, undefined, t166474, uint32_t(1)); })) - 0.72)));
}
// royal 84025
Value w12324(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75693 = c[0]; 
Value m3_75694 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value((-0.014)), Value(0.74)}), listed({Value((-0.009)), Value(0.84)}), listed({Value(0.009), Value(0.84)}), listed({Value(0.014), Value(0.74)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})})});
{ double i_75696 = 0.0;
for (; (i_75696 < 10.0); (i_75696 = (i_75696 + 1.0))) {
{
Value a2_75697 = ({ Value t167492 = ({ const Value t167490[] = {Value((-0.5)), Value((M_PI + 0.5)), Value((i_75696 / 9.0))}; call(G.mix3_225, undefined, t167490, uint32_t(3)); }); add(t167492, Value((0.1 * (num(({ const Value t167491[] = {s2_75693, Value(i_75696)}; call(G.hash_228, undefined, t167491, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t167493 = m3_75694; ({ const Value t167494[] = {({ const Value t167495[] = {Value(0.0), Value(0.84), a2_75697, Value((0.19 + (0.03 * num(({ const Value t167496[] = {s2_75693, Value(i_75696), Value(2.0)}; call(G.hash_228, undefined, t167496, uint32_t(3)); }))))), Value((0.05 + (0.08 * std::fabs(std::cos(num(a2_75697)))))), Value(0.03)}; call(G.frond_2444, undefined, t167495, uint32_t(6)); })}; invoke(t167493, NM(2), SITE(112063), t167494, uint32_t(1)); }); });
}
} }
Value g_75695 = ({ const Value t167497[] = {m3_75694}; call(G.many3_2439, undefined, t167497, uint32_t(1)); });
(void)({ const Value t167498 = listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})}); set(g_75695, NM(224), t167498, SITE(112064)); t167498; });
(void)({ const double t167499 = 13.0; set(g_75695, NM(1446), Value(t167499), SITE(112065)); t167499; });
(void)({ const Value t167500 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.012)), Value(0.8)}), listed({Value((-0.19)), Value(0.74)}), listed({Value((-0.13)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.13), Value(0.93)}), listed({Value(0.19), Value(0.75)}), listed({Value(0.012), Value(0.8)}), listed({Value(0.012), Value(0.0)})}); set(g_75695, NM(352), t167500, SITE(112066)); t167500; });
return g_75695;
}
// rocketpark 85300
Value w12414(const Call& c) { Globals& G = *now_; (void)c;     Value K_76359 = c[0]; Value i_76360 = c[1]; Value T5_76361 = c[2]; 
Value P15_76362 = ({ const Value t169583[] = {K_76359, i_76360, T5_76361}; call(G.begin_2673, undefined, t169583, uint32_t(3)); }); Value w_76363 = ({ const Value t169584 = T5_76361; ({ const Value t169585[] = {listed({Value(236.0), Value(234.0), Value(228.0)})}; invoke(t169584, NM(255), SITE(113236), t169585, uint32_t(1)); }); }); Value b_76364 = ({ const Value t169586 = T5_76361; ({ const Value t169587[] = {listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t169586, NM(255), SITE(113237), t169587, uint32_t(1)); }); }); Value o_76365 = ({ const Value t169588 = T5_76361; ({ const Value t169589[] = {listed({Value(212.0), Value(128.0), Value(70.0)})}; invoke(t169588, NM(255), SITE(113238), t169589, uint32_t(1)); }); });

(void)f12415((-26.0), 1.7, 34.0, w_76363, P15_76362, b_76364);
(void)f12415((-13.0), 1.5, 28.0, w_76363, P15_76362, b_76364);
(void)f12415((-2.0), 1.2, 22.0, o_76365, P15_76362, b_76364);
(void)f12415(8.0, 2.0, 40.0, w_76363, P15_76362, b_76364);
(void)f12415(19.0, 1.1, 18.0, w_76363, P15_76362, b_76364);
(void)({ const Value t169590 = P15_76362; ({ const Value t169591[] = {Value(30.0), Value(0.0), Value(40.0), Value(9.0), ({ const Value t169592 = T5_76361; ({ const Value t169593[] = {listed({Value(208.0), Value(206.0), Value(198.0)})}; invoke(t169592, NM(255), SITE(113239), t169593, uint32_t(1)); }); })}; invoke(t169590, NM(107), SITE(113240), t169591, uint32_t(5)); }); });
(void)({ const Value t169594 = P15_76362; ({ const Value t169595[] = {listed({listed({Value(70.0), Value(0.0)}), listed({Value(70.0), Value(9.0)}), listed({Value(84.0), Value(0.0)})}), ({ const Value t169596 = T5_76361; ({ const Value t169597[] = {listed({Value(176.0), Value(200.0), Value(208.0)})}; invoke(t169596, NM(255), SITE(113241), t169597, uint32_t(1)); }); })}; invoke(t169594, NM(260), SITE(113242), t169595, uint32_t(2)); }); });
(void)({ const Value t169598 = P15_76362; ({ const Value t169599[] = {Value(26.0), Value(0.0), Value(3.0), Value(14.0), ({ const Value t169600 = T5_76361; ({ const Value t169601[] = {listed({Value(64.0), Value(96.0), Value(132.0)})}; invoke(t169600, NM(255), SITE(113243), t169601, uint32_t(1)); }); })}; invoke(t169598, NM(107), SITE(113244), t169599, uint32_t(5)); }); });
(void)({ const Value t169602 = P15_76362; ({ const Value t169603[] = {TX(8387), Value(50.0), Value(5.0), Value(3.0), ({ const Value t169604 = K_76359; ({ const Value t169605[] = {({ const Value t169606 = K_76359; ({ const Value t169607[] = {({ const Value t169608 = get(K_76359, NM(186), SITE(113245)); ({ const Value t169609[] = {listed({Value(60.0), Value(84.0), Value(112.0)})}; invoke(t169608, NM(282), SITE(113246), t169609, uint32_t(1)); }); }), get(get(K_76359, NM(186), SITE(113247)), NM(78), SITE(113248)), Value(0.1)}; invoke(t169606, NM(249), SITE(113249), t169607, uint32_t(3)); }); })}; invoke(t169604, NM(248), SITE(113250), t169605, uint32_t(1)); }); })}; invoke(t169602, NM(37), SITE(113251), t169603, uint32_t(5)); }); });
(void)({ const Value t169610[] = {K_76359, P15_76362, listed({listed({Value((-26.0)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)}), listed({Value(8.0), Value(0.5)}), listed({Value(19.0), Value(0.5)})}), G.WHITE16_2662, Value(1.0), Value(5.0)}; call(G.lampRow_2484, undefined, t169610, uint32_t(6)); });
return undefined;
}
// parasol2 85420
Value w12424(const Call& c) { (void)c;     Value K_76413 = c[0]; Value P15_76414 = c[1]; Value a2_76415 = c[2]; Value h4_76416 = c[3]; Value col_76417 = c[4]; Value t169763 = c[5]; if (t169763.undef()) t169763 = Value(0.12); Value lean5_76418 = t169763; 
(void)({ const Value t169764 = P15_76414; ({ const Value t169765[] = {listed({listed({listed({a2_76415, Value(0.0)}), listed({add(a2_76415, Value((num(lean5_76418) * num(h4_76416)))), h4_76416})})}), ({ const Value t169766 = K_76413; ({ const Value t169767[] = {({ const Value t169768 = K_76413; ({ const Value t169769[] = {({ const Value t169770 = get(K_76413, NM(186), SITE(113335)); ({ const Value t169771[] = {listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t169770, NM(282), SITE(113336), t169771, uint32_t(1)); }); }), get(get(K_76413, NM(186), SITE(113337)), NM(78), SITE(113338)), Value(0.15)}; invoke(t169768, NM(249), SITE(113339), t169769, uint32_t(3)); }); })}; invoke(t169766, NM(248), SITE(113340), t169767, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P15_76414, NM(250), SITE(113341))))))}; invoke(t169764, NM(261), SITE(113342), t169765, uint32_t(3)); }); });
Value x_76419 = add(a2_76415, Value((num(lean5_76418) * num(h4_76416)))); Value l_76420 = Value(array());
{ double e_76421 = 0.0;
for (; (e_76421 <= 6.0); (e_76421 = (e_76421 + 1.0))) {
{
double u_76422 = (((e_76421 / 6.0) * 2.0) - 1.0);
(void)({ const Value t169773 = l_76420; ({ const Value t169774[] = {listed({add(x_76419, Value((u_76422 * 1.35))), Value(({ double t169775 = ((num(h4_76416) - 0.12) + (0.42 * (1.0 - (u_76422 * u_76422)))); (t169775 - ((num(lean5_76418) * u_76422) * 0.9)); }))})}; invoke(t169773, NM(2), SITE(113343), t169774, uint32_t(1)); }); });
}
} }
(void)({ const Value t169776 = P15_76414; ({ const Value t169777[] = {({ Arr* t169778 = array(4); spread(t169778, l_76420); t169778->push(listed({add(x_76419, Value(1.0)), Value(({ double t169779 = (num(h4_76416) - 0.02); (t169779 - (num(lean5_76418) * 0.9)); }))})); t169778->push(listed({x_76419, add(h4_76416, Value(0.02))})); t169778->push(listed({Value((num(x_76419) - 1.0)), Value(({ double t169780 = (num(h4_76416) - 0.02); (t169780 + (num(lean5_76418) * 0.9)); }))})); Value{t169778}; }), col_76417}; invoke(t169776, NM(260), SITE(113344), t169777, uint32_t(2)); }); });
return undefined;
}
// function 85656
Value w12449(const Call& c) { (void)c;   const Value K_76620 = c.fn->held_()[0]; const Value q2_76621 = c.fn->held_()[1];  Value X_76624 = c[0]; 
return ({ const Value t170295 = get(K_76620, NM(78), SITE(113698)); ({ const Value t170296[] = {X_76624, get(q2_76621, NM(133), SITE(113699))}; invoke(t170295, NM(53), SITE(113700), t170296, uint32_t(2)); }); });
}
// function 88063
Value w12637(const Call& c) { Globals& G = *now_; (void)c;   const double k_77847 = num(c.fn->held_()[0]); const double R4_77836 = num(c.fn->held_()[1]); const double H6_77837 = num(c.fn->held_()[2]);  Value __77848 = c[0]; Value e_77849 = c[1]; 
return f12634(({ double t174040 = (num(e_77849) / 48.0); (t174040 * G.TAU44_2728); }), k_77847, R4_77836, H6_77837);
}
// palms 88918
Value w12735(const Call& c) { (void)c;     Value r_78355 = c[0]; 
return (less(r_78355, Value(0.5), 0) ? listed({TX(2090), Value(7.0), Value(13.0)}) : (less(r_78355, Value(0.72), 0) ? listed({TX(2101), Value(5.0), Value(10.0)}) : (less(r_78355, Value(0.84), 0) ? listed({TX(2091), Value(11.0), Value(17.0)}) : (less(r_78355, Value(0.94), 0) ? listed({TX(2137), Value(1.6), Value(3.4)}) : listed({TX(8510), Value(0.9), Value(1.8)})))));
}
// function 89421
Value w12765(const Call& c) { Globals& G = *now_; (void)c;     Value e_78384 = c[0]; 
return ({ const Value t175404 = ({ const Value t175403[] = {e_78384}; call(G.night6_2813, undefined, t175403, uint32_t(1)); }); !truthy(t175404) ? t175404 : Value(less(get(get(e_78384, NM(145), SITE(116619)), NM(128), SITE(116620)), Value(0.05), 0)); });
}
// under 90107
Value w12806(const Call& c) { Globals& G = *now_; (void)c;     Value c2_78470 = c[0]; const Value t175515 = c[1]; needObject(t175515); Value put7_78471 = get(t175515, NM(466), SITE(116732)); Value r_78472 = get(t175515, NM(152), SITE(116733)); Value seed2_78473 = get(t175515, NM(131), SITE(116734)); Value name_78474 = get(t175515, NM(64), SITE(116735)); Value fuel2_78475 = get(t175515, NM(457), SITE(116736)); 
double a2_78476 = (900.0 + (200.0 * num(call(r_78472, undefined, nullptr, uint32_t(0))))); double b_78477 = ({ double t175516 = (num(get(c2_78470, NM(186), SITE(116737))) - 900.0); (t175516 - (200.0 * num(call(r_78472, undefined, nullptr, uint32_t(0))))); }); Value n3_78478 = ({ const Value t175517[] = {Value(Jround(((b_78477 - a2_78476) / 3300.0))), Value(2.0), Value(4.0)}; call(G.clamp4_224, undefined, t175517, uint32_t(3)); }); Value rest5_78479 = ({ const Value t175518 = G.KINDS7_2855; ({ const Value t175519[] = {Value(function(w12807, "", 1, {}, 2))}; invoke(t175518, NM(52), SITE(116738), t175519, uint32_t(1)); }); });
{ double i_78488 = (num(lengthOf(rest5_78479, SITE(116739))) - 1.0);
for (; (i_78488 > 0.0); (i_78488 = (i_78488 - 1.0))) {
{
double k_78489 = std::floor(({ Value t175521 = call(r_78472, undefined, nullptr, uint32_t(0)); (num(t175521) * (i_78488 + 1.0)); }));
(void)({ const Value t175522 = listed({element(rest5_78479, k_78489), element(rest5_78479, i_78488)}); const Value t175523 = listOf(t175522); ({ const Value t175524 = element(t175523, 0.0); put(rest5_78479, Value(i_78488), t175524); t175524; }); ({ const Value t175525 = element(t175523, 1.0); put(rest5_78479, Value(k_78489), t175525); t175525; }); t175522; });
}
} }
Value list5_78480 = ({ const Value t175526 = rest5_78479; ({ const Value t175527[] = {Value(0.0), Value((num(n3_78478) - 1.0))}; invoke(t175526, NM(226), SITE(116740), t175527, uint32_t(2)); }); });
(void)({ const Value t175528 = list5_78480; ({ const Value t175529[] = {Value(std::floor((num(call(r_78472, undefined, nullptr, uint32_t(0))) * num(n3_78478)))), Value(0.0), TX(178)}; invoke(t175528, NM(333), SITE(116741), t175529, uint32_t(3)); }); });
double free4_78481 = ({ double t175531 = ((b_78477 - a2_78476) - (2.0 * G.IN2_2852)); (t175531 - ({ double t175530 = (num(n3_78478) - 1.0); (t175530 * G.WALL3_2853); })); }); Value sum5_78482 = ({ const Value t175532 = list5_78480; ({ const Value t175533[] = {Value(function(w12808, "", 2, {}, 2)), Value(0.0)}; invoke(t175532, NM(459), SITE(116742), t175533, uint32_t(2)); }); }); Value halls_78483 = Value(array());
Box* x_78484 = box(Value((a2_78476 + G.IN2_2852)));
(void)({ const Value t175534 = list5_78480; ({ const Value t175535[] = {Value(function(w12809, "", 2, {Value(free4_78481), sum5_78482, halls_78483, c2_78470, Value(reinterpret_cast<uint64_t>(x_78484), 0), seed2_78473}, 2))}; invoke(t175534, NM(21), SITE(116743), t175535, uint32_t(1)); }); });
Value t_78485 = ({ const Value t175536[] = {TX(47), Value(a2_78476), made(SHAPE(1881), {Value((b_78477 - a2_78476)), add(get(c2_78470, NM(123), SITE(116744)), Value(b_78477)), call(name_78474, undefined, nullptr, uint32_t(0)), halls_78483, Value(std::floor((num(call(r_78472, undefined, nullptr, uint32_t(0))) * 3.0)))})}; call(put7_78471, undefined, t175536, uint32_t(3)); });
(void)({ const Value t175537 = t_78485; set(c2_78470, NM(900), t175537, SITE(116745)); t175537; });
(void)({ const Value t175538 = f3101(t_78485, TX(1811)); set(t_78485, NM(3104), t175538, SITE(116746)); t175538; });
Value h4_78486 = ({ const Value t175539 = halls_78483; ({ const Value t175540[] = {Value(function(w12810, "", 1, {}, 2))}; invoke(t175539, NM(370), SITE(116747), t175540, uint32_t(1)); }); });
(void)({ const Value t175541[] = {Value(({ Value t175543 = ({ const Value t175542[] = {get(h4_78486, NM(120), SITE(116748)), get(h4_78486, NM(121), SITE(116749)), Value((0.36 + (0.28 * num(call(r_78472, undefined, nullptr, uint32_t(0))))))}; call(G.mix3_225, undefined, t175542, uint32_t(3)); }); (num(t175543) - num(get(c2_78470, NM(123), SITE(116750)))); })), TX(1811)}; call(fuel2_78475, undefined, t175541, uint32_t(2)); });
return t_78485;
}
// disc 90291
Value w12840(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_78611 = c[0]; Value y_78612 = c[1]; Value r_78613 = c[2]; Value v_78614 = c[3]; Value t175754 = c[4]; if (t175754.undef()) t175754 = Value(0.0); Value s2_78615 = t175754; 
const Value t175755 = self; needObject(t175755); Value c2_78616 = get(t175755, NM(154), SITE(116914));
(void)({ const Value t175756 = c2_78616; invoke(t175756, NM(174), SITE(116915), nullptr, uint32_t(0)); });
(void)({ const Value t175757 = c2_78616; ({ const Value t175758[] = {x_78611, y_78612, r_78613, Value(0.0), Value(G.TAU46_2873)}; invoke(t175757, NM(190), SITE(116916), t175758, uint32_t(5)); }); });
(void)({ const Value t175763 = (!truthy(({ const Value t175761 = global(NM(169), SITE(116918)); ({ const Value t175762[] = {v_78614}; invoke(t175761, NM(1492), SITE(116919), t175762, uint32_t(1)); }); })) ? v_78614 : ({ const Value t175759 = self; ({ const Value t175760[] = {v_78614}; invoke(t175759, NM(581), SITE(116917), t175760, uint32_t(1)); }); })); set(c2_78616, NM(25), t175763, SITE(116920)); t175763; });
(void)({ const Value t175764 = c2_78616; invoke(t175764, NM(176), SITE(116921), nullptr, uint32_t(0)); });
if (truthy(s2_78615)) {
{
(void)({ const Value t175765 = self; ({ const Value t175766[] = {s2_78615}; invoke(t175765, NM(254), SITE(116922), t175766, uint32_t(1)); }); });
(void)({ const Value t175767 = c2_78616; invoke(t175767, NM(178), SITE(116923), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 91582
Value w12990(const Call& c) { (void)c;   const double q2_79364 = num(c.fn->held_()[0]); const Value h4_79362 = c.fn->held_()[1];  Value z_79365 = c[0]; 
return (truthy(q2_79364) ? Value(({ double t177369 = (num(get(h4_79362, NM(121), SITE(117738))) - 5.0); (t177369 - (less(z_79365, Value(40.0), 1) ? (num(z_79365) * 0.02) : 0.0)); })) : ({ Value t177370 = add(get(h4_79362, NM(120), SITE(117739)), Value(5.0)); add(t177370, Value((less(z_79365, Value(40.0), 1) ? (num(z_79365) * 0.02) : 0.0))); }));
}
// watchers 94704
Value w13129(const Call& c) { Globals& G = *now_; (void)c;     Value K_79908 = c[0]; Value i_79909 = c[1]; 
(void)({ const Value t178669 = K_79908; ({ const Value t178670[] = {made(SHAPE(502), {TX(2244), Value(Jmod(num(get(i_79909, NM(131), SITE(118522))), 90.0)), Value((num(get(i_79909, NM(77), SITE(118523))) - 5.0)), Value(1.0), Value(0.0), Value(3.1), TX(8645), Value(0.0), Value(1.0), Value(true)}), get(i_79909, NM(133), SITE(118524)), Value(function(w13130, "", 1, {K_79908, i_79909}, 2))}; invoke(t178669, NM(1501), SITE(118525), t178670, uint32_t(3)); }); });
(void)({ const Value t178671[] = {K_79908, get(i_79909, NM(77), SITE(118526)), get(i_79909, NM(133), SITE(118527)), made(SHAPE(1927), {Value(1.0), element(G.HUE2_3103, 0.0)})}; call(G.standing_3040, undefined, t178671, uint32_t(4)); });
(void)({ const Value t178672[] = {K_79908, add(get(i_79909, NM(77), SITE(118528)), Value(1.6)), get(i_79909, NM(133), SITE(118529)), made(SHAPE(1928), {Value(1.0), element(G.HUE2_3103, 1.0), (truthy(Jmod(num(get(i_79909, NM(131), SITE(118530))), 3.0)) ? ({ 0.0; undefined; }) : TX(1015))})}; call(G.standing_3040, undefined, t178672, uint32_t(4)); });
return undefined;
}
// beaconmast 94732
Value w13133(const Call& c) { Globals& G = *now_; (void)c;     Value K_79920 = c[0]; Value q2_79921 = c[1]; Value T5_79922 = c[2]; 
Value P15_79923 = ({ const Value t178708[] = {K_79920, T5_79922}; call(G.small8_3095, undefined, t178708, uint32_t(2)); }); Value f3_79924 = get(T5_79922, NM(176), SITE(118560)); double on13_79925 = ((Jmod(num(({ double t178711 = (num(get(K_79920, NM(148), SITE(118561))) * 0.6); add(Value(t178711), ({ const Value t178709 = q2_79921; ({ const Value t178710[] = {Value(1.0)}; invoke(t178709, NM(152), SITE(118562), t178710, uint32_t(1)); }); })); })), 1.0) < 0.2) ? 1.0 : 0.12);
(void)({ const Value t178712 = P15_79923; ({ const Value t178713[] = {f3458(P15_79923, Value(0.0), 0.7, 0.3, Value(6.4), 5.0), null, Value(0.9)}; invoke(t178712, NM(261), SITE(118563), t178713, uint32_t(3)); }); });
(void)({ const Value t178714 = P15_79923; ({ const Value t178715[] = {Value((-0.4)), Value(6.4), Value(0.8), Value(0.7), ({ const Value t178716[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_79924, undefined, t178716, uint32_t(1)); })}; invoke(t178714, NM(107), SITE(118564), t178715, uint32_t(5)); }); });
(void)({ Value t178720 = get(K_79920, NM(154), SITE(118566)); ({ const Value t178719 = ({ const Value t178717 = K_79920; ({ const Value t178718[] = {listed({Value(255.0), Value(206.0), Value(120.0)}), Value((0.3 + (0.7 * on13_79925)))}; invoke(t178717, NM(248), SITE(118565), t178718, uint32_t(2)); }); }); set(t178720, NM(25), t178719, SITE(118567)); t178719; }); });
(void)({ const Value t178721 = get(K_79920, NM(154), SITE(118568)); ({ const Value t178722[] = {({ const Value t178723 = P15_79923; ({ const Value t178724[] = {Value((-0.26))}; invoke(t178723, NM(108), SITE(118569), t178724, uint32_t(1)); }); }), ({ const Value t178725 = P15_79923; ({ const Value t178726[] = {Value(6.96)}; invoke(t178725, NM(256), SITE(118570), t178726, uint32_t(1)); }); }), Value((0.52 * num(get(T5_79922, NM(250), SITE(118571))))), Value((0.5 * num(get(T5_79922, NM(250), SITE(118572)))))}; invoke(t178721, NM(44), SITE(118573), t178722, uint32_t(4)); }); });
if ((on13_79925 > 0.5)) {
(void)({ const Value t178727[] = {K_79920, ({ const Value t178728 = P15_79923; ({ const Value t178729[] = {Value(0.0)}; invoke(t178728, NM(108), SITE(118574), t178729, uint32_t(1)); }); }), ({ const Value t178730 = P15_79923; ({ const Value t178731[] = {Value(6.8)}; invoke(t178730, NM(256), SITE(118575), t178731, uint32_t(1)); }); }), Value((5.0 * num(get(T5_79922, NM(250), SITE(118576))))), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.35 + (0.5 * num(get(get(K_79920, NM(186), SITE(118577)), NM(218), SITE(118578))))))}; call(G.glow3_2430, undefined, t178727, uint32_t(6)); });
}
(void)({ const Value t178732 = P15_79923; ({ const Value t178733[] = {Value(0.5), Value(0.2), Value(1.3), Value(1.0), ({ const Value t178734[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(f3_79924, undefined, t178734, uint32_t(1)); })}; invoke(t178732, NM(107), SITE(118579), t178733, uint32_t(5)); }); });
return undefined;
}
// solar 95777
Value w13199(const Call& c) { Globals& G = *now_; (void)c;     Value K_80265 = c[0]; Value i_80266 = c[1]; Value T5_80267 = c[2]; 
Value P15_80268 = ({ const Value t179683[] = {K_80265, i_80266, T5_80267}; call(G.begin2_3094, undefined, t179683, uint32_t(3)); }); Value mat5_80269 = ({ const Value t179684[] = {K_80265, T5_80267}; call(G.matOf_3111, undefined, t179684, uint32_t(2)); }); const Value t179685 = K_80265; needObject(t179685); Value L3_80270 = get(t179685, NM(186), SITE(119120)); Value c2_80271 = get(t179685, NM(154), SITE(119121)); Value a2_80272 = ({ const Value t179686[] = {Value((0.5 + (0.9 * std::sin(num(get(get(get(K_80265, NM(336), SITE(119122)), NM(277), SITE(119123)), NM(339), SITE(119124))))))), Value(0.35), Value(1.2)}; call(G.clamp4_224, undefined, t179686, uint32_t(3)); });
{ double row7_80273 = 1.0;
for (; (row7_80273 >= 0.0); (row7_80273 = (row7_80273 - 1.0))) {
{ double e_80274 = (-4.0);
for (; (e_80274 <= 4.0); (e_80274 = (e_80274 + 1.0))) {
{
double x_80275 = ({ double t179689 = (e_80274 * 9.0); (t179689 + (row7_80273 * 4.0)); }); double y_80276 = (3.4 + (row7_80273 * 2.2)); double w_80277 = 3.8; double h4_80278 = ((2.4 * std::sin(num(a2_80272))) + 0.5); double k_80279 = (num(get(L3_80270, NM(109), SITE(119125))) * 0.9);
(void)({ const Value t179690 = P15_80268; ({ const Value t179691[] = {listed({listed({listed({Value(x_80275), Value((row7_80273 * 1.2))}), listed({Value(x_80275), Value(y_80276)})})}), null, Value(1.2)}; invoke(t179690, NM(261), SITE(119126), t179691, uint32_t(3)); }); });
(void)({ const Value t179692 = P15_80268; ({ const Value t179693[] = {listed({listed({Value((x_80275 - w_80277)), Value(((y_80276 - h4_80278) + (k_80279 * 0.5)))}), listed({Value((x_80275 - w_80277)), Value(((y_80276 + h4_80278) + (k_80279 * 0.5)))}), listed({Value((x_80275 + w_80277)), Value(((y_80276 + h4_80278) - (k_80279 * 0.5)))}), listed({Value((x_80275 + w_80277)), Value(((y_80276 - h4_80278) - (k_80279 * 0.5)))})}), ({ const Value t179694[] = {G.SOLAR_3093}; call(mat5_80269, undefined, t179694, uint32_t(1)); })}; invoke(t179692, NM(260), SITE(119127), t179693, uint32_t(2)); }); });
(void)({ const Value t179695 = c2_80271; const Value t179697 = get(t179695, NM(45), SITE(119128)); const double t179698 = (num(t179697) * 0.55); set(t179695, NM(45), Value(t179698), SITE(119129)); t179698; });
(void)({ const Value t179699 = P15_80268; ({ const Value t179700[] = {({ Arr* t179701 = array(2); t179701->push(listed({listed({Value((x_80275 - w_80277)), Value((y_80276 + (k_80279 * 0.5)))}), listed({Value((x_80275 + w_80277)), Value((y_80276 - (k_80279 * 0.5)))})})); spread(t179701, ({ const Value t179702 = listed({Value((-0.5)), Value(0.0), Value(0.5)}); ({ const Value t179703[] = {Value(function(w13200, "", 1, {Value(x_80275), Value(w_80277), Value(y_80276), Value(h4_80278), Value(k_80279)}, 2))}; invoke(t179702, NM(16), SITE(119130), t179703, uint32_t(1)); }); })); Value{t179701}; }), ({ const Value t179704 = T5_80267; ({ const Value t179705[] = {listed({Value(150.0), Value(168.0), Value(206.0)})}; invoke(t179704, NM(255), SITE(119131), t179705, uint32_t(1)); }); }), Value(0.7)}; invoke(t179699, NM(261), SITE(119132), t179700, uint32_t(3)); }); });
(void)({ const Value t179706 = c2_80271; const Value t179708 = get(t179706, NM(45), SITE(119133)); const double t179709 = (num(t179708) / 0.55); set(t179706, NM(45), Value(t179709), SITE(119134)); t179709; });
if (less(get(L3_80270, NM(297), SITE(119135)), Value(0.1), 1)) {
{
(void)({ const Value t179712 = ({ const Value t179710 = K_80265; ({ const Value t179711[] = {G.WHITE23_3084, Value((0.22 * num(get(L3_80270, NM(297), SITE(119136)))))}; invoke(t179710, NM(248), SITE(119137), t179711, uint32_t(2)); }); }); set(c2_80271, NM(25), t179712, SITE(119138)); t179712; });
(void)({ const Value t179713 = c2_80271; invoke(t179713, NM(174), SITE(119139), nullptr, uint32_t(0)); });
(void)({ const Value t179714 = c2_80271; ({ const Value t179715[] = {({ const Value t179716 = P15_80268; ({ const Value t179717[] = {Value((x_80275 - w_80277))}; invoke(t179716, NM(108), SITE(119140), t179717, uint32_t(1)); }); }), ({ const Value t179718 = P15_80268; ({ const Value t179719[] = {Value(((y_80276 + h4_80278) + (k_80279 * 0.5)))}; invoke(t179718, NM(256), SITE(119141), t179719, uint32_t(1)); }); })}; invoke(t179714, NM(181), SITE(119142), t179715, uint32_t(2)); }); });
(void)({ const Value t179720 = c2_80271; ({ const Value t179721[] = {({ const Value t179722 = P15_80268; ({ const Value t179723[] = {Value((x_80275 - (w_80277 * 0.2)))}; invoke(t179722, NM(108), SITE(119143), t179723, uint32_t(1)); }); }), ({ const Value t179724 = P15_80268; ({ const Value t179725[] = {Value((y_80276 + h4_80278))}; invoke(t179724, NM(256), SITE(119144), t179725, uint32_t(1)); }); })}; invoke(t179720, NM(180), SITE(119145), t179721, uint32_t(2)); }); });
(void)({ const Value t179726 = c2_80271; ({ const Value t179727[] = {({ const Value t179728 = P15_80268; ({ const Value t179729[] = {Value((x_80275 - (w_80277 * 0.7)))}; invoke(t179728, NM(108), SITE(119146), t179729, uint32_t(1)); }); }), ({ const Value t179730 = P15_80268; ({ const Value t179731[] = {Value((y_80276 - h4_80278))}; invoke(t179730, NM(256), SITE(119147), t179731, uint32_t(1)); }); })}; invoke(t179726, NM(180), SITE(119148), t179727, uint32_t(2)); }); });
(void)({ const Value t179732 = c2_80271; ({ const Value t179733[] = {({ const Value t179734 = P15_80268; ({ const Value t179735[] = {Value((x_80275 - w_80277))}; invoke(t179734, NM(108), SITE(119149), t179735, uint32_t(1)); }); }), ({ const Value t179736 = P15_80268; ({ const Value t179737[] = {Value(((y_80276 - h4_80278) + (k_80279 * 0.5)))}; invoke(t179736, NM(256), SITE(119150), t179737, uint32_t(1)); }); })}; invoke(t179732, NM(180), SITE(119151), t179733, uint32_t(2)); }); });
(void)({ const Value t179738 = c2_80271; invoke(t179738, NM(176), SITE(119152), nullptr, uint32_t(0)); });
}
}
}
} }
} }
(void)({ const Value t179739 = P15_80268; ({ const Value t179740[] = {Value((-46.0)), Value(0.0), Value(6.0), Value(3.2), ({ const Value t179741[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(mat5_80269, undefined, t179741, uint32_t(1)); })}; invoke(t179739, NM(107), SITE(119153), t179740, uint32_t(5)); }); });
(void)({ const Value t179742[] = {K_80265, P15_80268, Value((-43.0)), Value(3.5), G.MINT2_3090, Value(0.8)}; call(G.c4_3113, undefined, t179742, uint32_t(6)); });
return undefined;
}
// cicada 96641
Value w13284(const Call& c) { (void)c;     Value d_80699 = c[0]; 
return Value((less(d_80699, Value(194.0), 1) && less(d_80699, Value(250.0), 0)));
}
// curtain 96842
Value w13314(const Call& c) { Globals& G = *now_; (void)c;     Value K_80900 = c[0]; Value P15_80901 = c[1]; Value a2_80902 = c[2]; Value y_80903 = c[3]; Value w_80904 = c[4]; Value h4_80905 = c[5]; Value q2_80906 = c[6]; Value t_80907 = c[7]; 
Value f3_80908 = ({ const Value t181089[] = {K_80900}; call(G.near6_2426, undefined, t181089, uint32_t(1)); }); double n3_80909 = Jmax(2.0, Jround((num(w_80904) / 0.5)));
(void)({ const Value t181090 = P15_80901; ({ const Value t181091[] = {listed({listed({listed({Value((num(a2_80902) - 0.1)), y_80903}), listed({add(add(a2_80902, w_80904), Value(0.1)), y_80903})})}), ({ const Value t181092[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(f3_80908, undefined, t181092, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_80901, NM(250), SITE(119914))))))}; invoke(t181090, NM(261), SITE(119915), t181091, uint32_t(3)); }); });
{ double i_80912 = 0.0;
for (; (i_80912 < n3_80909); (i_80912 = (i_80912 + 1.0))) {
(void)({ const Value t181094 = P15_80901; ({ const Value t181095[] = {listed({listed({add(add(a2_80902, Value(((num(w_80904) * i_80912) / n3_80909))), Value(0.02)), y_80903}), listed({Value((num(add(a2_80902, Value(((num(w_80904) * (i_80912 + 1.0)) / n3_80909)))) - 0.02)), y_80903}), listed({Value(({ double t181096 = (num(add(a2_80902, Value(((num(w_80904) * (i_80912 + 1.0)) / n3_80909)))) - 0.03); (t181096 + f13315(i_80912, K_80900, a2_80902)); })), Value((num(y_80903) - num(h4_80905)))}), listed({({ Value t181097 = add(add(a2_80902, Value(((num(w_80904) * i_80912) / n3_80909))), Value(0.03)); add(t181097, Value(f13315(i_80912, K_80900, a2_80902))); }), Value((num(y_80903) - num(h4_80905)))})}), ({ const Value t181098[] = {q2_80906}; call(f3_80908, undefined, t181098, uint32_t(1)); }), Value(false)}; invoke(t181094, NM(260), SITE(119916), t181095, uint32_t(3)); }); });
} }
if (truthy(({ const Value t181099 = t_80907; !truthy(t181099) ? t181099 : Value(((num(h4_80905) * num(get(P15_80901, NM(250), SITE(119917)))) > 5.0)); }))) {
(void)({ const Value t181100 = P15_80901; ({ const Value t181101[] = {t_80907, add(a2_80902, Value((num(w_80904) / 2.0))), Value((num(y_80903) - (num(h4_80905) * 0.82))), Value(({ double t181104 = (num(h4_80905) * 0.72); Jmin(t181104, ({ double t181103 = (num(w_80904) * 0.9); (t181103 / num(lengthOf(({ Arr* t181102 = array(1); spread(t181102, t_80907); Value{t181102}; }), SITE(119918)))); })); })), ({ const Value t181105 = K_80900; ({ const Value t181106[] = {({ const Value t181107 = get(K_80900, NM(186), SITE(119919)); ({ const Value t181108[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t181107, NM(282), SITE(119920), t181108, uint32_t(1)); }); })}; invoke(t181105, NM(248), SITE(119921), t181106, uint32_t(1)); }); })}; invoke(t181100, NM(37), SITE(119922), t181101, uint32_t(5)); }); });
}
return undefined;
}
// add10 97027
Value f13342(Value e_81075, Value c2_81067, Value at15_81070) { 
(void)({ const Value t181380 = e_81075; ({ const Value t181381[] = {Value(function(w13343, "", 2, {c2_81067, at15_81070}, 2))}; invoke(t181380, NM(21), SITE(120002), t181381, uint32_t(1)); }); });
(void)({ const Value t181382 = c2_81067; invoke(t181382, NM(179), SITE(120003), nullptr, uint32_t(0)); });
return undefined;
}
// function 97028
Value w13343(const Call& c) { (void)c;   const Value c2_81067 = c.fn->held_()[0]; const Value at15_81070 = c.fn->held_()[1];  Value p_81076 = c[0]; Value i_81077 = c[1]; 
return ({ const Value t181383 = c2_81067; const Value t181384 = element(t181383, (truthy(i_81077) ? TX(106) : TX(107))); ({ Arr* t181385 = array(1); spread(t181385, ({ const Value t181386[] = {p_81076}; call(at15_81070, undefined, t181386, uint32_t(1)); })); const Value t181385r = call(t181384, t181383, t181385->a, uint32_t(t181385->n)); keep(t181385); t181385r; }); });
}
// pickOf3 97496
Value w13355(const Call& c) { (void)c;     Value l_81144 = c[0]; Value h4_81145 = c[1]; 
return element(l_81144, ({ double t181524 = (num(lengthOf(l_81144, SITE(120077))) - 1.0); Jmin(t181524, double(i32((num(h4_81145) * num(lengthOf(l_81144, SITE(120078))))) | i32(0.0))); }));
}
// townhouse2 98213
Value w13397(const Call& c) { Globals& G = *now_; (void)c;     Value l_81341 = restArgs(c, 0); 
return ({ Arr* t181759 = array(3); t181759->push(TX(8678)); t181759->push(G.townhouse__6860); spread(t181759, l_81341); const Value t181759r = call(G.whole_3217, undefined, t181759->a, uint32_t(t181759->n)); keep(t181759); t181759r; });
}
// function 99787
Value w13438(const Call& c) { (void)c;   const Value k_81606 = c.fn->held_()[0];  Value q2_81608 = c[0]; Value e_81609 = c[1]; 
return Value(((num(q2_81608) - ((num(k_81606) * (num(e_81609) - 15.0)) * 100.0)) - 2.0));
}
// waterfall 99985
Value w13461(const Call& c) { Globals& G = *now_; (void)c;     Value K_81759 = c[0]; Value i_81760 = c[1]; Value T5_81761 = c[2]; 
Value P15_81762 = ({ const Value t182736[] = {K_81759, T5_81761}; call(G.at7_3266, undefined, t182736, uint32_t(2)); }); const Value t182737 = K_81759; needObject(t182737); Value c2_81763 = get(t182737, NM(154), SITE(120698)); Value L3_81764 = get(t182737, NM(186), SITE(120699)); Value q2_81765 = get(T5_81761, NM(255), SITE(120700)); double H6_81766 = (34.0 + (26.0 * num(({ const Value t182738 = T5_81761; ({ const Value t182739[] = {Value(1.0)}; invoke(t182738, NM(152), SITE(120701), t182739, uint32_t(1)); }); })))); double W9_81767 = (5.0 + (4.0 * num(({ const Value t182740 = T5_81761; ({ const Value t182741[] = {Value(2.0)}; invoke(t182740, NM(152), SITE(120702), t182741, uint32_t(1)); }); })))); Value white2_81768 = ({ const Value t182742 = K_81759; ({ const Value t182743[] = {({ const Value t182744 = K_81759; ({ const Value t182745[] = {get(i_81760, NM(133), SITE(120703)), ({ const Value t182746 = get(K_81759, NM(186), SITE(120704)); ({ const Value t182747[] = {listed({Value(226.0), Value(234.0), Value(238.0)})}; invoke(t182746, NM(282), SITE(120705), t182747, uint32_t(1)); }); })}; invoke(t182744, NM(299), SITE(120706), t182745, uint32_t(2)); }); }), Value(0.92)}; invoke(t182742, NM(248), SITE(120707), t182743, uint32_t(2)); }); });
(void)({ const Value t182748 = P15_81762; ({ const Value t182749[] = {listed({listed({Value((-74.0)), Value((-6.0))}), listed({Value((-52.0)), Value((H6_81766 * 0.3)), Value((-40.0)), Value((H6_81766 * 0.62))}), listed({Value((-20.0)), Value((H6_81766 * 1.16)), Value((-4.0)), Value((H6_81766 * 1.12))}), listed({Value(16.0), Value((H6_81766 * 1.2)), Value(40.0), Value((H6_81766 * 0.6))}), listed({Value(54.0), Value((H6_81766 * 0.3)), Value(78.0), Value((-6.0))})}), ({ const Value t182750[] = {listed({Value(62.0), Value(92.0), Value(54.0)})}; call(q2_81765, undefined, t182750, uint32_t(1)); })}; invoke(t182748, NM(501), SITE(120708), t182749, uint32_t(2)); }); });
{ double e_81770 = 0.0;
for (; (e_81770 < 26.0); (e_81770 = (e_81770 + 1.0))) {
{
double x_81771 = ((-66.0) + (e_81770 * 5.3));
if ((std::fabs(x_81771) > 17.0)) {
(void)({ const Value t182752[] = {K_81759, P15_81762, Value(x_81771), Value((10.0 + (7.0 * num(({ const Value t182753 = T5_81761; ({ const Value t182754[] = {Value((60.0 + e_81770))}; invoke(t182753, NM(152), SITE(120709), t182754, uint32_t(1)); }); }))))), (truthy(Jmod(e_81770, 3.0)) ? TX(2372) : TX(8660)), ({ const Value t182755[] = {({ Value t182756 = get(i_81760, NM(131), SITE(120710)); add(t182756, Value(e_81770)); }), Value(6.0)}; call(G.mod2_3213, undefined, t182755, uint32_t(2)); }), null, Value(Jmax(0.0, ((((H6_81766 * 1.02) * std::exp((-Jpow((x_81771 / 42.0), 2.0)))) - 7.0) - (6.0 * num(({ const Value t182757 = T5_81761; ({ const Value t182758[] = {Value((90.0 + e_81770))}; invoke(t182757, NM(152), SITE(120711), t182758, uint32_t(1)); }); }))))))}; call(G.grow2_3200, undefined, t182752, uint32_t(8)); });
}
}
} }
(void)({ const Value t182759 = P15_81762; ({ const Value t182760[] = {listed({listed({Value((-19.0)), Value((-4.0))}), listed({Value((-16.0)), Value((H6_81766 * 0.4))}), listed({Value((-12.0)), Value((H6_81766 * 0.8))}), listed({Value((-6.0)), Value((H6_81766 + 3.0))}), listed({Value(7.0), Value((H6_81766 + 4.0))}), listed({Value(14.0), Value((H6_81766 * 0.82))}), listed({Value(17.0), Value((H6_81766 * 0.4))}), listed({Value(21.0), Value((-4.0))})}), ({ const Value t182761[] = {listed({Value(98.0), Value(98.0), Value(90.0)})}; call(q2_81765, undefined, t182761, uint32_t(1)); })}; invoke(t182759, NM(260), SITE(120712), t182760, uint32_t(2)); }); });
(void)({ const Value t182762 = P15_81762; ({ const Value t182763[] = {listed({listed({listed({Value((-12.0)), Value((H6_81766 * 0.7))}), listed({Value((-9.0)), Value((H6_81766 * 0.3))}), listed({Value((-13.0)), Value(0.0)})}), listed({listed({Value(12.0), Value((H6_81766 * 0.74))}), listed({Value(10.0), Value((H6_81766 * 0.4))}), listed({Value(15.0), Value(4.0)})}), listed({listed({Value((-17.0)), Value((H6_81766 * 0.4))}), listed({Value((-12.0)), Value((H6_81766 * 0.2))})})}), ({ const Value t182764[] = {listed({Value(74.0), Value(76.0), Value(70.0)})}; call(q2_81765, undefined, t182764, uint32_t(1)); }), Value(1.0)}; invoke(t182762, NM(261), SITE(120713), t182763, uint32_t(3)); }); });
(void)({ const Value t182765 = P15_81762; ({ const Value t182766[] = {listed({listed({Value(((-W9_81767) / 2.0)), Value(H6_81766)}), listed({Value((W9_81767 / 2.0)), Value(H6_81766)}), listed({Value((W9_81767 * 0.62)), Value((H6_81766 * 0.5))}), listed({Value((W9_81767 * 0.8)), Value(0.0)}), listed({Value(((-W9_81767) * 0.8)), Value(0.0)}), listed({Value(((-W9_81767) * 0.56)), Value((H6_81766 * 0.5))})}), white2_81768, Value(false)}; invoke(t182765, NM(260), SITE(120714), t182766, uint32_t(3)); }); });
Value l_81769 = Value(array());
{ double e_81772 = 0.0;
for (; (e_81772 < 16.0); (e_81772 = (e_81772 + 1.0))) {
{
Value u_81773 = ({ Value t182768 = get(K_81759, NM(148), SITE(120715)); double t182769 = e_81772; f60(t182768, 0.5, t182769, Value(16.0), get(i_81760, NM(131), SITE(120716))); }); double x_81774 = (((num(({ const Value t182770 = T5_81761; ({ const Value t182771[] = {Value((20.0 + e_81772))}; invoke(t182770, NM(152), SITE(120717), t182771, uint32_t(1)); }); })) - 0.5) * W9_81767) * 1.1);
(void)({ const Value t182772 = l_81769; ({ const Value t182773[] = {listed({listed({Value(x_81774), Value((H6_81766 * (1.0 - num(u_81773))))}), listed({Value((x_81774 * 1.05)), Value(Jmax(0.0, ((H6_81766 * (1.0 - num(u_81773))) - 4.0)))})})}; invoke(t182772, NM(2), SITE(120718), t182773, uint32_t(1)); }); });
}
} }
(void)({ const Value t182774 = P15_81762; ({ const Value t182775[] = {l_81769, ({ const Value t182776 = K_81759; ({ const Value t182777[] = {({ const Value t182778 = K_81759; ({ const Value t182779[] = {get(i_81760, NM(133), SITE(120719)), ({ const Value t182780 = get(K_81759, NM(186), SITE(120720)); ({ const Value t182781[] = {listed({Value(168.0), Value(190.0), Value(200.0)})}; invoke(t182780, NM(282), SITE(120721), t182781, uint32_t(1)); }); })}; invoke(t182778, NM(299), SITE(120722), t182779, uint32_t(2)); }); }), Value(0.7)}; invoke(t182776, NM(248), SITE(120723), t182777, uint32_t(2)); }); }), Value(1.0)}; invoke(t182774, NM(261), SITE(120724), t182775, uint32_t(3)); }); });
(void)({ const Value t182782[] = {K_81759, P15_81762, Value(0.0), Value(0.0), Value(7.0), Value(9.0), Value(1.0), get(i_81760, NM(131), SITE(120725))}; call(G.steam_3208, undefined, t182782, uint32_t(8)); });
{ double e_81775 = 0.0;
for (; (e_81775 < 10.0); (e_81775 = (e_81775 + 1.0))) {
{
double x_81776 = ((e_81775 < 5.0) ? ((-26.0) + (e_81775 * 4.0)) : (10.0 + ((e_81775 - 5.0) * 4.0)));
(void)({ const Value t182784[] = {K_81759, P15_81762, Value(x_81776), Value((8.0 + (6.0 * num(({ const Value t182785 = T5_81761; ({ const Value t182786[] = {Value((40.0 + e_81775))}; invoke(t182785, NM(152), SITE(120726), t182786, uint32_t(1)); }); }))))), (truthy(Jmod(e_81775, 3.0)) ? TX(2372) : TX(2335)), ({ const Value t182787[] = {({ Value t182788 = get(i_81760, NM(131), SITE(120727)); add(t182788, Value(e_81775)); }), Value(6.0)}; call(G.mod2_3213, undefined, t182787, uint32_t(2)); }), null, Value((H6_81766 * (0.1 + (0.72 * ((e_81775 < 5.0) ? (e_81775 / 5.0) : (1.0 - ((e_81775 - 5.0) / 5.0)))))))}; call(G.grow2_3200, undefined, t182784, uint32_t(8)); });
}
} }
if (less(({ const Value t182789 = T5_81761; ({ const Value t182790[] = {Value(5.0)}; invoke(t182789, NM(152), SITE(120728), t182790, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t182791[] = {K_81759, P15_81762, Value(((-W9_81767) - 6.0)), Value(4.0), G.VERM_3144, Value(object())}; call(G.torii_3170, undefined, t182791, uint32_t(6)); });
}
}
return undefined;
}
// species 102638
Value w13716(const Call& c) { (void)c;     Value r_83328 = c[0]; 
return (less(r_83328, Value(0.36), 0) ? listed({TX(2372), Value(10.0), Value(18.0)}) : (less(r_83328, Value(0.56), 0) ? listed({TX(8661), Value(8.0), Value(13.0)}) : (less(r_83328, Value(0.74), 0) ? listed({TX(2355), Value(5.0), Value(8.0)}) : (less(r_83328, Value(0.88), 0) ? listed({TX(2398), Value(3.0), Value(5.0)}) : listed({TX(8660), Value(6.0), Value(11.0)})))));
}
// knot 103143
Value w13738(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_83393 = c[0]; 
Value q2_83394 = ({ const Value t187175 = get(self, NM(3145), SITE(123113)); ({ const Value t187176[] = {i_83393}; invoke(t187175, NM(191), SITE(123114), t187176, uint32_t(1)); }); });
if (!truthy(q2_83394)) {
{
Value p_83395 = ({ const Value t187177 = self; ({ const Value t187178[] = {Value((num(i_83393) * G.KNOT_3385)), G.P11_3388}; invoke(t187177, NM(53), SITE(123115), t187178, uint32_t(2)); }); });
if (less(get(get(self, NM(3145), SITE(123116)), NM(192), SITE(123117)), Value(2000.0), 1)) {
(void)({ const Value t187179 = get(self, NM(3145), SITE(123118)); invoke(t187179, NM(193), SITE(123119), nullptr, uint32_t(0)); });
}
(void)({ const Value t187180 = get(self, NM(3145), SITE(123120)); ({ const Value t187181[] = {i_83393, (q2_83394 = listed({get(p_83395, NM(7), SITE(123121)), get(p_83395, NM(133), SITE(123122))}))}; invoke(t187180, NM(194), SITE(123123), t187181, uint32_t(2)); }); });
}
}
return q2_83394;
}
// function 103320
Value w13768(const Call& c) { (void)c;   Box* text2_83478 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool left_83533 = truthy(c.fn->held_()[1]); const Value own9_83532 = c.fn->held_()[2]; const Value n3_83535 = c.fn->held_()[3]; const Value out10_83474 = c.fn->held_()[4];  Value t3_83536 = c[0]; Value x_83537 = c[1]; Value y_83538 = c[2]; Value a2_83539 = restArgs(c, 3); 
(void)(text2_83478->v = Value(true));
if (!left_83533) {
{
(void)({ const Value t187379 = element(own9_83532, n3_83535); ({ Arr* t187380 = array(5); t187380->push(out10_83474); t187380->push(t3_83536); t187380->push(x_83537); t187380->push(y_83538); spread(t187380, a2_83539); const Value t187380r = invoke(t187379, NM(241), SITE(123301), t187380->a, uint32_t(t187380->n)); keep(t187380); t187380r; }); });
return undefined;
}
}
Value M7_83540 = ({ const Value t187381 = out10_83474; invoke(t187381, NM(230), SITE(123302), nullptr, uint32_t(0)); }); double wide4_83541 = ({ Value t187385 = get(({ const Value t187382 = out10_83474; ({ const Value t187383[] = {t3_83536}; invoke(t187382, NM(26), SITE(123303), t187383, uint32_t(1)); }); }), NM(27), SITE(123304)); Jmin(num(t187385), num(({ const Value t187384 = element(a2_83539, 0.0); !t187384.none() ? t187384 : Value(1000000000.0); }))); }); Value al_83542 = get(out10_83474, NM(28), SITE(123305)); Value cx_83543 = add(x_83537, Value((equal(al_83542, TX(11)) ? 0.0 : ((equal(al_83542, TX(9)) || equal(al_83542, TX(8827))) ? ((-wide4_83541) / 2.0) : (wide4_83541 / 2.0))))); Value X_83544 = ({ double t187387 = ({ double t187386 = (num(get(M7_83540, NM(120), SITE(123306))) * num(cx_83543)); (t187386 + (num(get(M7_83540, NM(154), SITE(123307))) * num(y_83538))); }); add(Value(t187387), get(M7_83540, NM(231), SITE(123308))); });
(void)({ const Value t187388 = out10_83474; ({ const Value t187389[] = {Value((-num(get(M7_83540, NM(120), SITE(123309))))), get(M7_83540, NM(121), SITE(123310)), Value((-num(get(M7_83540, NM(154), SITE(123311))))), get(M7_83540, NM(232), SITE(123312)), Value(({ double t187390 = (2.0 * num(X_83544)); (t187390 - num(get(M7_83540, NM(231), SITE(123313)))); })), get(M7_83540, NM(196), SITE(123314))}; invoke(t187388, NM(1069), SITE(123315), t187389, uint32_t(6)); }); });
(void)({ const Value t187391 = element(own9_83532, n3_83535); ({ Arr* t187392 = array(5); t187392->push(out10_83474); t187392->push(t3_83536); t187392->push(x_83537); t187392->push(y_83538); spread(t187392, a2_83539); const Value t187392r = invoke(t187391, NM(241), SITE(123316), t187392->a, uint32_t(t187392->n)); keep(t187392); t187392r; }); });
(void)({ const Value t187393 = out10_83474; ({ const Value t187394[] = {M7_83540}; invoke(t187393, NM(1069), SITE(123317), t187394, uint32_t(1)); }); });
return undefined;
}
// wing 105867
Value w13947(const Call& c) { Globals& G = *now_; (void)c;     Value e_84566 = c[0]; 
return Value(({ double t188906 = G.WING_3528; (t188906 + (0.1 * Jmax(0.0, (-num(e_84566))))); }));
}
// function 106672
Value w13961(const Call& c) { Globals& G = *now_; (void)c;     Value a2_84597 = c[0]; Value q2_84598 = c[1]; 
return add(add(a2_84597, ({ const Value t188942 = element(G.NARROW_3580, q2_84598); !t188942.none() ? t188942 : Value(4.0); })), Value(1.4));
}
// slope 106703
Value w13968(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_84617 = c[0]; Value X12_84618 = c[1]; Value d0_84619 = c[2]; Value d1_84620 = c[3]; Value y02_84621 = c[4]; Value y12_84622 = c[5]; Value c2_84623 = c[6]; Value t188971 = c[7]; if (t188971.undef()) t188971 = Value(3.0); Value k_84624 = t188971; 
(void)({ const Value t188972 = self; ({ const Value t188973[] = {listed({listed({X02_84617, y02_84621, d0_84619}), listed({X02_84617, y12_84622, d1_84620}), listed({X12_84618, y12_84622, d1_84620}), listed({X12_84618, y02_84621, d0_84619})}), c2_84623, k_84624, Value(1.0)}; invoke(t188972, NM(674), SITE(124297), t188973, uint32_t(4)); }); });
return undefined;
}
// crop 107157
Value w14018(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85015 = c[0]; Value d_85016 = c[1]; Value w_85017 = c[2]; Value deep4_85018 = c[3]; Value high4_85019 = c[4]; Value c2_85020 = c[5]; 
(void)({ const Value t189701 = self; ({ const Value t189702[] = {add(X_85015, Value((num(w_85017) / 2.0))), add(d_85016, Value((num(deep4_85018) / 2.0)))}; invoke(t189701, NM(53), SITE(124646), t189702, uint32_t(2)); }); });
(void)({ const Value t189703 = self; ({ const Value t189704[] = {X_85015, add(X_85015, w_85017), d_85016, add(d_85016, deep4_85018), Value((-0.6)), high4_85019, ({ const Value t189705[] = {c2_85020, Value(0.9)}; call(G.dim8_3573, undefined, t189705, uint32_t(2)); })}; invoke(t189703, NM(107), SITE(124647), t189704, uint32_t(7)); }); });
(void)({ const Value t189706 = self; ({ const Value t189707[] = {X_85015, add(X_85015, w_85017), d_85016, add(d_85016, deep4_85018), add(high4_85019, Value(0.01)), add(high4_85019, Value(0.01)), c2_85020}; invoke(t189706, NM(434), SITE(124648), t189707, uint32_t(7)); }); });
if (less(high4_85019, Value(1.5), 1)) {
{ double i_85021 = 0.0;
for (; ({ double t189709 = i_85021; (t189709 < (num(w_85017) / 1.3)); }); (i_85021 = (i_85021 + 1.0))) {
(void)({ const Value t189710 = self; ({ const Value t189711[] = {listed({listed({add(X_85015, Value((i_85021 * 1.3))), Value((num(high4_85019) - 0.3)), Value((num(d_85016) - 0.05))}), listed({add(add(X_85015, Value((i_85021 * 1.3))), Value(0.5)), Value((num(high4_85019) - 0.3)), Value((num(d_85016) - 0.05))}), listed({add(add(X_85015, Value((i_85021 * 1.3))), Value(0.7)), add(high4_85019, Value(0.5)), Value((num(d_85016) - 0.05))}), listed({add(add(X_85015, Value((i_85021 * 1.3))), Value(0.2)), add(high4_85019, Value(0.3)), Value((num(d_85016) - 0.05))})}), ({ const Value t189712[] = {c2_85020, Value((truthy(double(i32(i_85021) & i32(1.0))) ? 1.12 : 0.98))}; call(G.dim8_3573, undefined, t189712, uint32_t(2)); })}; invoke(t189710, NM(674), SITE(124649), t189711, uint32_t(2)); }); });
} }
}
return undefined;
}
// blocks 107413
Value w14039(const Call& c) { Globals& G = *now_; (void)c;     Value K_85188 = c[0]; Value a2_85189 = c[1]; Value b_85190 = c[2]; 
{ double X_85191 = (std::ceil((num(a2_85189) / 4.0)) * 4.0);
for (; less(Value(X_85191), b_85190, 0); (void)(X_85191 = (X_85191 + 4.0))) {
{
Value c2_85192 = ({ const Value t190095[] = {listed({Value(164.0), Value(162.0), Value(154.0)}), Value((0.9 + (0.14 * num(({ const Value t190096[] = {Value(78.0), Value(X_85191), add(get(K_85188, NM(77), SITE(124825)), Value(2.0))}; call(G.hash_228, undefined, t190096, uint32_t(3)); })))))}; call(G.dim8_3573, undefined, t190095, uint32_t(2)); });
(void)({ const Value t190097 = K_85188; ({ const Value t190098[] = {listed({listed({Value((X_85191 + 0.04)), Value(0.0), Value(0.0)}), listed({Value((X_85191 + 3.96)), Value(0.0), Value(0.0)}), listed({Value((X_85191 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_85191 + 0.04)), Value(0.32), Value(0.14)})}), ({ const Value t190099[] = {c2_85192, Value(0.74)}; call(G.dim8_3573, undefined, t190099, uint32_t(2)); })}; invoke(t190097, NM(674), SITE(124826), t190098, uint32_t(2)); }); });
(void)({ const Value t190100 = K_85188; ({ const Value t190101[] = {listed({listed({Value((X_85191 + 0.04)), Value(0.32), Value(0.14)}), listed({Value((X_85191 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_85191 + 3.96)), Value(0.86), Value(0.22)}), listed({Value((X_85191 + 0.04)), Value(0.86), Value(0.22)})}), ({ const Value t190102[] = {c2_85192, Value(0.92)}; call(G.dim8_3573, undefined, t190102, uint32_t(2)); })}; invoke(t190100, NM(674), SITE(124827), t190101, uint32_t(2)); }); });
(void)({ const Value t190103 = K_85188; ({ const Value t190104[] = {Value((X_85191 + 0.04)), Value((X_85191 + 3.96)), Value(0.22), Value(0.4), Value(0.86), Value(0.86), ({ const Value t190105[] = {c2_85192, Value(1.1)}; call(G.dim8_3573, undefined, t190105, uint32_t(2)); })}; invoke(t190103, NM(434), SITE(124828), t190104, uint32_t(7)); }); });
(void)({ const Value t190106 = K_85188; ({ const Value t190107[] = {Value((X_85191 + 0.04)), Value((X_85191 + 3.96)), Value(0.0), Value(0.86), Value(0.6), ({ const Value t190108[] = {c2_85192, Value(0.6)}; call(G.dim8_3573, undefined, t190108, uint32_t(2)); })}; invoke(t190106, NM(356), SITE(124829), t190107, uint32_t(6)); }); });
if (truthy(({ const Value t190109 = get(get(K_85188, NM(1797), SITE(124830)), NM(1186), SITE(124831)); !truthy(t190109) ? t190109 : Value((Jmod(X_85191, 16.0) == 0.0)); }))) {
{ double i_85193 = 0.0;
for (; (i_85193 < 5.0); (i_85193 = (i_85193 + 1.0))) {
(void)({ const Value t190111 = K_85188; ({ const Value t190112[] = {listed({listed({Value(({ double t190113 = (X_85191 + 0.3); (t190113 + (i_85193 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t190114 = (X_85191 + 0.66); (t190114 + (i_85193 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t190115 = (X_85191 + 0.96); (t190115 + (i_85193 * 0.72)); })), Value(0.8), Value(0.2)}), listed({Value(({ double t190116 = (X_85191 + 0.6); (t190116 + (i_85193 * 0.72)); })), Value(0.8), Value(0.2)})}), (truthy(double(i32(i_85193) & i32(1.0))) ? listed({Value(188.0), Value(150.0), Value(60.0)}) : listed({Value(48.0), Value(48.0), Value(48.0)}))}; invoke(t190111, NM(674), SITE(124832), t190112, uint32_t(2)); }); });
} }
}
}
} }
return undefined;
}
// function 107493
Value w14053(const Call& c) { Globals& G = *now_; (void)c;   const Value K_85229 = c.fn->held_()[0];  Value X_85272 = c[0]; Value i_85273 = c[1]; Value h4_85274 = c[2]; 
double rows4_85275 = (less(({ const Value t190227[] = {Value(9.0)}; call(h4_85274, undefined, t190227, uint32_t(1)); }), Value(0.16), 0) ? 1.0 : (less(({ const Value t190226[] = {Value(9.0)}; call(h4_85274, undefined, t190226, uint32_t(1)); }), Value(0.9), 1) ? 3.0 : 2.0));
{ double y_85276 = 0.0;
for (; (y_85276 < rows4_85275); (y_85276 = (y_85276 + 1.0))) {
{
double e_85277 = (truthy(double(i32(y_85276) & i32(1.0))) ? 0.5 : 0.0); Value c2_85278 = ({ const Value t190229[] = {get(G.C2_3574, NM(3167), SITE(124885)), Value((0.82 + (0.3 * num(({ const Value t190230[] = {Value(y_85276)}; call(h4_85274, undefined, t190230, uint32_t(1)); })))))}; call(G.dim8_3573, undefined, t190229, uint32_t(2)); }); double k_85279 = (0.12 * (num(({ const Value t190231[] = {Value(y_85276), Value(1.0)}; call(h4_85274, undefined, t190231, uint32_t(2)); })) - 0.5));
(void)({ Value t190232 = add(X_85272, Value(e_85277)); Value t190233 = add(add(X_85272, Value(e_85277)), Value(1.05)); double t190234 = (y_85276 * 0.45); double t190235 = ((y_85276 * 0.45) + 0.43); f14049(t190232, t190233, (0.06 + k_85279), (0.54 + k_85279), t190234, t190235, c2_85278, Value((y_85276 == (rows4_85275 - 1.0))), K_85229); });
for (Walk t190236(listed({Value(0.12), Value(0.3)})); t190236.next();) { Value q2_85280 = t190236.now();
(void)({ const Value t190237 = K_85229; ({ const Value t190238[] = {add(X_85272, Value(e_85277)), add(add(X_85272, Value(e_85277)), Value(1.05)), add(Value((y_85276 * 0.45)), q2_85280), add(add(Value((y_85276 * 0.45)), q2_85280), Value(0.025)), Value((0.045 + k_85279)), ({ const Value t190239[] = {c2_85278, Value(0.66)}; call(G.dim8_3573, undefined, t190239, uint32_t(2)); })}; invoke(t190237, NM(356), SITE(124886), t190238, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// P15 107630
Value f14076(double u_85392, double v_85393, double z_85394, Value e_85388, Value D10_85383) { Globals& G = *now_; 
return (truthy(e_85388) ? listed({Value(((num(get(G.TOWER3_3593, NM(108), SITE(124973))) - 0.02) - z_85394)), add(get(G.TOWER3_3593, NM(8), SITE(124974)), Value(v_85393)), Value((num(add(D10_85383, get(G.TOWER3_3593, NM(447), SITE(124975)))) - u_85392))}) : listed({add(({ Value t190479 = get(G.TOWER3_3593, NM(108), SITE(124976)); add(t190479, get(G.TOWER3_3593, NM(126), SITE(124977))); }), Value(u_85392)), add(get(G.TOWER3_3593, NM(8), SITE(124978)), Value(v_85393)), Value(((num(D10_85383) - 0.02) - z_85394))}));
}
// free4 108048
bool f14094(Value a2_85539, Value b_85540, Value g_85532) { 
return !(less(a2_85539, add(element(g_85532, 1.0), Value(0.8)), 0) && less(b_85540, Value((num(element(g_85532, 0.0)) - 0.6)), 1));
}
// flat 109250
Value w14150(const Call& c) { (void)c;   const Value L3_85756 = c.fn->held_()[0]; const Value a2_85759 = c.fn->held_()[1]; const Value sc_85755 = c.fn->held_()[2]; const Value out10_85758 = c.fn->held_()[3]; const Value at15_85757 = c.fn->held_()[4];  Value s0_85772 = c[0]; Value s1_85773 = c[1]; Value o0_85774 = c[2]; Value o1_85775 = c[3]; Value c2_85776 = c[4]; Value t191812 = c[5]; if (t191812.undef()) t191812 = Value(0.03); Value h4_85777 = t191812; Value t191813 = c[6]; if (t191813.undef()) t191813 = Value(3.0); Value k_85778 = t191813; Value t191814 = c[7]; if (t191814.undef()) t191814 = o0_85774; Value o2_85779 = t191814; Value t191815 = c[8]; if (t191815.undef()) t191815 = o1_85775; Value o3_85780 = t191815; 
return ({ const Value t191816 = L3_85756; ({ const Value t191817[] = {f14147(s0_85772, o0_85774, h4_85777, sc_85755, out10_85758, at15_85757), f14147(s0_85772, o1_85775, h4_85777, sc_85755, out10_85758, at15_85757), f14147(s1_85773, o3_85780, h4_85777, sc_85755, out10_85758, at15_85757), f14147(s1_85773, o2_85779, h4_85777, sc_85755, out10_85758, at15_85757), c2_85776, k_85778}; invoke(t191816, NM(1650), SITE(125721), t191817, uint32_t(6)); }); });
}
// function 109711
Value w14182(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_85859 = c.fn->held_()[0]; const double k_85864 = num(c.fn->held_()[1]);  const Value t192039 = listOf(c[0]); Value x_85874 = element(t192039, 0.0); Value y_85875 = element(t192039, 1.0); Value i_85876 = c[1]; 
return ({ const Value t192040 = c2_85859; const Value t192041 = element(t192040, (truthy(i_85876) ? TX(106) : TX(107))); ({ const Value t192042[] = {Value(({ double t192043 = (G.CELL15_3661 / 2.0); (t192043 + (num(x_85874) * k_85864)); })), Value(({ double t192044 = (G.CELL15_3661 - 1.0); (t192044 - (num(y_85875) * k_85864)); }))}; call(t192041, t192040, t192042, uint32_t(2)); }); });
}
// function 110042
Value w14238(const Call& c) { (void)c;     Value i_86188 = c[0]; 
return Value((equal(get(i_86188, NM(56), SITE(126310)), TX(40)) || (equal(get(i_86188, NM(56), SITE(126311)), TX(41)) && ({ Value t192544 = get(i_86188, NM(131), SITE(126312)); !equal(t192544, ({ 0.0; undefined; })); }))));
}
// function 110104
Value w14258(const Call& c) { (void)c;     Value f3_86265 = c[0]; 
return add(get(f3_86265, NM(1704), SITE(126374)), Value(0.8));
}
// pipe6 110113
Value f14267(double u_86274, double r_86275, Value q2_86276, Value l_86233, Value F6_86224, Value L3_86223, Value fine_86228, Value pt_86225, Value A3_86235) { Globals& G = *now_; 
{ double i_86277 = 0.0;
for (; ({ double t192696 = (i_86277 + 1.0); less(Value(t192696), lengthOf(l_86233, SITE(126381)), 0); }); (i_86277 = (i_86277 + 1.0))) {
{
Value f3_86278 = ({ const Value t192697[] = {element(l_86233, i_86277)}; call(F6_86224, undefined, t192697, uint32_t(1)); }); Value g_86279 = ({ const Value t192698[] = {element(l_86233, (i_86277 + 1.0))}; call(F6_86224, undefined, t192698, uint32_t(1)); }); double e_86280 = ((u_86274 < 0.5) ? (r_86275 / 11.0) : ((-r_86275) / 11.0));
for (Walk t192699(listed({listed({Value((u_86274 - e_86280)), Value(0.08), Value((u_86274 - e_86280)), Value((0.08 + r_86275)), Value(0.7)}), listed({Value((u_86274 - e_86280)), Value((0.08 + r_86275)), Value((u_86274 + e_86280)), Value((0.08 + r_86275)), Value(1.0)}), listed({Value((u_86274 + e_86280)), Value((0.08 + r_86275)), Value((u_86274 + e_86280)), Value(0.08), Value(0.55)})})); t192699.next();) { const Value t192700 = listOf(t192699.now()); Value u0_86281 = element(t192700, 0.0); Value d0_86282 = element(t192700, 1.0); Value u1_86283 = element(t192700, 2.0); Value d1_86284 = element(t192700, 3.0); Value h4_86285 = element(t192700, 4.0);
{
Value x_86286 = ({ const Value t192701[] = {f14248(f3_86278, q2_86276, fine_86228), h4_86285}; call(G.dim10_3671, undefined, t192701, uint32_t(2)); }); Value y_86287 = ({ const Value t192702[] = {f14248(g_86279, q2_86276, fine_86228), h4_86285}; call(G.dim10_3671, undefined, t192702, uint32_t(2)); }); Value A4_86288 = f14249(f3_86278, u0_86281, d0_86282, pt_86225, A3_86235); Value B13_86289 = f14249(g_86279, u0_86281, d0_86282, pt_86225, A3_86235); Value C6_86290 = f14249(g_86279, u1_86283, d1_86284, pt_86225, A3_86235); Value D10_86291 = f14249(f3_86278, u1_86283, d1_86284, pt_86225, A3_86235);
(void)({ const Value t192703 = L3_86223; ({ const Value t192704[] = {A4_86288, x_86286, Value(18.0)}; invoke(t192703, NM(466), SITE(126382), t192704, uint32_t(3)); }); });
(void)({ const Value t192705 = L3_86223; ({ const Value t192706[] = {B13_86289, y_86287, Value(18.0)}; invoke(t192705, NM(466), SITE(126383), t192706, uint32_t(3)); }); });
(void)({ const Value t192707 = L3_86223; ({ const Value t192708[] = {C6_86290, y_86287, Value(18.0)}; invoke(t192707, NM(466), SITE(126384), t192708, uint32_t(3)); }); });
(void)({ const Value t192709 = L3_86223; ({ const Value t192710[] = {A4_86288, x_86286, Value(18.0)}; invoke(t192709, NM(466), SITE(126385), t192710, uint32_t(3)); }); });
(void)({ const Value t192711 = L3_86223; ({ const Value t192712[] = {C6_86290, y_86287, Value(18.0)}; invoke(t192711, NM(466), SITE(126386), t192712, uint32_t(3)); }); });
(void)({ const Value t192713 = L3_86223; ({ const Value t192714[] = {D10_86291, x_86286, Value(18.0)}; invoke(t192713, NM(466), SITE(126387), t192714, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// grow3 110227
Value f14285(Value p_86435, double i_86436, Value P15_86399) { Globals& G = *now_; 
double e_86437 = (M_PI * num(({ const Value t193000[] = {Value(((i_86436 - 1.0) / (num(lengthOf(P15_86399, SITE(126480))) - 3.0)))}; call(G.clamp4_224, undefined, t193000, uint32_t(1)); })));
return listed({Value((num(element(p_86435, 0.0)) - (0.7 * std::cos(e_86437)))), add(element(p_86435, 1.0), Value((0.7 * std::sin(e_86437))))});
}
// wall 112465
Value w14542(const Call& c) { Globals& G = *now_; (void)c;      
return G.wall3_7047;
}
// step 113228
Value w14581(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_87752 = c[0]; Value t195007 = c[1]; if (t195007.undef()) t195007 = Value(object()); const Value t195008 = t195007; needObject(t195008); Value t195009 = get(t195008, NM(1807), SITE(127945)); if (t195009.undef()) t195009 = Value(0.0); Value phase2_87753 = t195009; Value t195010 = get(t195008, NM(1806), SITE(127946)); if (t195010.undef()) t195010 = Value(0.0); Value pos_87754 = t195010; Value t195011 = get(t195008, NM(182), SITE(127947)); if (t195011.undef()) t195011 = Value(0.0); Value v_87755 = t195011; Value hour_87756 = get(t195008, NM(127), SITE(127948)); Value t195012 = get(t195008, NM(818), SITE(127949)); if (t195012.undef()) t195012 = Value(true); Value live3_87757 = t195012; Value t195013 = get(t195008, NM(1753), SITE(127950)); if (t195013.undef()) t195013 = Value(200.0); Value finish2_87758 = t195013; 
if (!truthy(get(self, NM(1809), SITE(127951)))) {
return undefined;
}
(void)({ const Value t195014 = self; const Value t195016 = get(t195014, NM(147), SITE(127952)); const Value t195017 = add(t195016, dt_87752); set(t195014, NM(147), t195017, SITE(127953)); t195017; });
(void)({ const Value t195018 = hour_87756; set(self, NM(127), t195018, SITE(127954)); t195018; });
(void)({ const Value t195019 = finish2_87758; set(self, NM(298), t195019, SITE(127955)); t195019; });
if (less(phase2_87753, Value(2.0), 3)) {
{
(void)({ const bool t195020 = true; set(self, NM(1967), Value(t195020), SITE(127956)); t195020; });
(void)({ const bool t195021 = true; set(self, NM(2199), Value(t195021), SITE(127957)); t195021; });
}
} else {
if (truthy(({ const bool t195022 = equal(phase2_87753, Value(0.0)); !t195022 ? Value(t195022) : get(self, NM(2199), SITE(127958)); }))) {
{
(void)({ const bool t195023 = false; set(self, NM(2199), Value(t195023), SITE(127959)); t195023; });
(void)({ const bool t195024 = false; set(self, NM(1967), Value(t195024), SITE(127960)); t195024; });
(void)({ const Value t195025 = get(self, NM(147), SITE(127961)); set(self, NM(1166), t195025, SITE(127962)); t195025; });
}
}
}
if (truthy(({ const Value t195030 = ({ const Value t195027 = ({ const Value t195026 = live3_87757; !truthy(t195026) ? t195026 : Value(equal(phase2_87753, Value(0.0))); }); !truthy(t195027) ? t195027 : Value(!truthy(get(self, NM(1967), SITE(127963)))); }); !truthy(t195030) ? t195030 : Value((({ Value t195029 = get(self, NM(147), SITE(127964)); (num(t195029) - num(({ const Value t195028 = get(self, NM(1166), SITE(127965)); truthy(t195028) ? t195028 : Value(0.0); }))); }) > 0.25)); }))) {
{
(void)({ const bool t195031 = true; set(self, NM(1967), Value(t195031), SITE(127966)); t195031; });
if ((equal(get(self, NM(140), SITE(127967)), Value(0.0)) || less(({ const Value t195032[] = {get(self, NM(131), SITE(127968)), Value(72.0), get(self, NM(140), SITE(127969)), Value(Jround(num(get(self, NM(147), SITE(127970)))))}; call(G.hash_228, undefined, t195032, uint32_t(4)); }), Value(0.55), 0))) {
(void)({ const Value t195033 = self; invoke(t195033, NM(945), SITE(127971), nullptr, uint32_t(0)); });
}
}
}
Value A3_87759 = get(self, NM(2040), SITE(127972));
(void)({ const bool t195034 = false; set(self, NM(950), Value(t195034), SITE(127973)); t195034; });
if (truthy(A3_87759)) {
{
(void)({ const Value t195035 = A3_87759; const Value t195037 = get(t195035, NM(147), SITE(127974)); const Value t195038 = add(t195037, Value((num(dt_87752) * 1.0))); set(t195035, NM(147), t195038, SITE(127975)); t195038; });
if ((less(get(A3_87759, NM(147), SITE(127976)), Value(4.0), 1) || less(phase2_87753, Value(1.0), 3))) {
(void)({ const double t195040 = Jmin(1.0, num(({ Value t195039 = get(A3_87759, NM(1050), SITE(127977)); add(t195039, Value((num(dt_87752) * 1.5))); }))); set(A3_87759, NM(1050), Value(t195040), SITE(127978)); t195040; });
}
bool left_87760 = false;
for (Walk t195041(get(A3_87759, NM(936), SITE(127979))); t195041.next();) { Value q2_87761 = t195041.now();
{
(void)({ const Value t195043 = q2_87761; Value t195042 = get(t195043, NM(250), SITE(127980)); if (t195042.none()) { t195042 = Value(0.0); set(t195043, NM(250), t195042, SITE(127981)); } t195042; });
if (!equal(get(A3_87759, NM(1299), SITE(127982)), Value(1.0))) {
(void)({ const double t195044 = 0.0; set(q2_87761, NM(250), Value(t195044), SITE(127983)); t195044; });
}
}
}
(void)({ const double t195045 = 1.0; set(A3_87759, NM(1299), Value(t195045), SITE(127984)); t195045; });
for (Walk t195046(get(A3_87759, NM(936), SITE(127985))); t195046.next();) { Value q2_87762 = t195046.now();
{
if ((({ Value t195047 = get(A3_87759, NM(147), SITE(127986)); less(t195047, get(q2_87762, NM(881), SITE(127987)), 1); }) || less(phase2_87753, Value(1.0), 3))) {
(void)({ const Value t195048 = q2_87762; const Value t195050 = get(t195048, NM(250), SITE(127988)); const Value t195051 = add(t195050, Value(({ double t195053 = ({ double t195052 = (num(dt_87752) * num(get(q2_87762, NM(182), SITE(127989)))); (t195052 * (1.0 + (0.35 * num(get(A3_87759, NM(1050), SITE(127990)))))); }); (t195053 * (less(phase2_87753, Value(1.0), 3) ? 3.0 : 1.0)); }))); set(t195048, NM(250), t195051, SITE(127991)); t195051; });
}
Value o_87763 = ({ const Value t195054 = self; ({ const Value t195055[] = {q2_87762}; invoke(t195054, NM(499), SITE(127992), t195055, uint32_t(1)); }); });
if (less(o_87763, Value(G.WAY3_3786), 0)) {
(void)(left_87760 = true);
}
if (less(o_87763, Value((({ double t195056 = G.WAY3_3786; (t195056 - G.OUT4_3780); }) + 0.8)), 0)) {
{
if (!truthy(({ const Value t195061 = get(q2_87762, NM(3226), SITE(127993)); !truthy(t195061) ? t195061 : Value(({ double t195060 = ({ Value t195059 = ({ const Value t195057 = self; ({ const Value t195058[] = {q2_87762}; invoke(t195057, NM(2074), SITE(127994), t195058, uint32_t(1)); }); }); (num(t195059) * num(get(A3_87759, NM(125), SITE(127995)))); }); (t195060 < ((-(less(get(A3_87759, NM(125), SITE(127996)), Value(0.0), 1) ? (-G.EL_3777) : G.ER_3778)) - 0.4)); })); }))) {
(void)({ const bool t195062 = true; set(self, NM(950), Value(t195062), SITE(127997)); t195062; });
}
}
}
}
}
if (truthy(({ const Value t195066 = ({ const Value t195065 = ({ const Value t195064 = ({ const Value t195063 = get(self, NM(950), SITE(127998)); !truthy(t195063) ? t195063 : Value(equal(phase2_87753, Value(0.0))); }); !truthy(t195064) ? t195064 : Value(less(pos_87754, Value((-1.0)), 1)); }); !truthy(t195065) ? t195065 : Value((std::fabs(num(v_87755)) < 0.2)); }); !truthy(t195066) ? t195066 : Value(!truthy(get(A3_87759, NM(2396), SITE(127999)))); }))) {
{
(void)({ const double t195067 = 1.0; set(A3_87759, NM(2396), Value(t195067), SITE(128000)); t195067; });
(void)({ const Value t195068 = get(self, NM(1244), SITE(128001)); ({ const Value t195069[] = {TX(976)}; invoke(t195068, NM(2), SITE(128002), t195069, uint32_t(1)); }); });
}
}
if ((!truthy(get(self, NM(950), SITE(128003))) && !truthy(get(A3_87759, NM(879), SITE(128004))))) {
{
(void)({ const bool t195070 = true; set(A3_87759, NM(879), Value(t195070), SITE(128005)); t195070; });
if (truthy(get(A3_87759, NM(2396), SITE(128006)))) {
(void)({ const Value t195071 = get(self, NM(1244), SITE(128007)); ({ const Value t195072[] = {TX(1648)}; invoke(t195071, NM(2), SITE(128008), t195072, uint32_t(1)); }); });
}
}
}
if (!left_87760) {
{
(void)({ Value t195074 = get(self, NM(2611), SITE(128010)); Value t195075 = get(A3_87759, NM(64), SITE(128011)); ({ const double t195073 = (-num(get(A3_87759, NM(125), SITE(128009)))); put(t195074, t195075, Value(t195073)); t195073; }); });
(void)({ const Value t195076 = null; set(self, NM(2040), t195076, SITE(128012)); t195076; });
}
}
}
}
if (equal(get(self, NM(956), SITE(128013)), TX(213))) {
{
(void)({ const Value t195077 = self; const Value t195079 = get(t195077, NM(514), SITE(128014)); const double t195080 = (num(t195079) - num(dt_87752)); set(t195077, NM(514), Value(t195080), SITE(128015)); t195080; });
if (less(get(self, NM(514), SITE(128016)), Value((-7.0)), 0)) {
{
(void)({ const double t195082 = (26.0 + (30.0 * num(({ const Value t195081[] = {get(self, NM(131), SITE(128017)), Value(73.0), Value(Jround(num(get(self, NM(147), SITE(128018)))))}; call(G.hash_228, undefined, t195081, uint32_t(3)); })))); set(self, NM(514), Value(t195082), SITE(128019)); t195082; });
}
}
if ((less(get(self, NM(514), SITE(128020)), Value(0.0), 0) && !truthy(get(self, NM(2333), SITE(128021))))) {
{
(void)({ const double t195083 = 1.0; set(self, NM(2333), Value(t195083), SITE(128022)); t195083; });
(void)({ const Value t195084 = get(self, NM(1244), SITE(128023)); ({ const Value t195085[] = {TX(142)}; invoke(t195084, NM(2), SITE(128024), t195085, uint32_t(1)); }); });
}
}
if (less(get(self, NM(514), SITE(128025)), Value(0.0), 1)) {
(void)({ const double t195086 = 0.0; set(self, NM(2333), Value(t195086), SITE(128026)); t195086; });
}
double to_87764 = ((less(get(self, NM(514), SITE(128027)), Value(0.0), 0) && less(get(self, NM(514), SITE(128028)), Value((-5.0)), 1)) ? 1.0 : 0.0);
(void)({ const Value t195087 = self; const Value t195089 = get(t195087, NM(886), SITE(128029)); const Value t195090 = add(t195089, ({ const Value t195091[] = {Value((to_87764 - num(get(self, NM(886), SITE(128030))))), Value(((-num(dt_87752)) * 0.8)), Value((num(dt_87752) * 0.8))}; call(G.clamp4_224, undefined, t195091, uint32_t(3)); })); set(t195087, NM(886), t195090, SITE(128031)); t195090; });
}
}
return undefined;
}
// function 114838
Value w14670(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value out10_88084 = c.fn->held_()[0]; const Value D10_88085 = c.fn->held_()[1]; const Value k_88079 = c.fn->held_()[2]; const double n3_88086 = num(c.fn->held_()[3]);  Value s2_88092 = c[0]; Value i_88093 = c[1]; 
return made(SHAPE(2050), {s2_88092, out10_88084, null, listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), D10_88085, (equal(D10_88085, G.DALED_3866) ? ({ const Value t195849 = self; ({ const Value t195850[] = {s2_88092, k_88079}; invoke(t195849, NM(1890), SITE(128653), t195850, uint32_t(2)); }); }) : Value(0.0)), Value((equal(D10_88085, G.DALED_3866) && ((!truthy(i_88093) && !truthy(({ const Value t195851 = self; ({ const Value t195852[] = {Value((num(k_88079) - 1.0))}; invoke(t195851, NM(1708), SITE(128654), t195852, uint32_t(1)); }); }))) || (equal(i_88093, Value(n3_88086)) && !truthy(({ const Value t195853 = self; ({ const Value t195854[] = {add(k_88079, Value(1.0))}; invoke(t195853, NM(1708), SITE(128655), t195854, uint32_t(1)); }); }))))))});
}
// pts3 115704
Value f14822(double x02_88896, double x12_88897, double d_88898) { 
Value l_88899 = listed({Value(x02_88896)});
{ double X_88900 = ((std::floor(((x02_88896 / d_88898) + 0.000001)) * d_88898) + d_88898);
for (; (X_88900 < (x12_88897 - 0.01)); (void)(X_88900 = (X_88900 + d_88898))) {
(void)({ const Value t197541 = l_88899; ({ const Value t197542[] = {Value(X_88900)}; invoke(t197541, NM(2), SITE(130148), t197542, uint32_t(1)); }); });
} }
(void)({ const Value t197543 = l_88899; ({ const Value t197544[] = {Value(x12_88897)}; invoke(t197543, NM(2), SITE(130149), t197544, uint32_t(1)); }); });
return l_88899;
}
// function 115931
Value w14867(const Call& c) { (void)c;   const Value X_89218 = c.fn->held_()[0]; const Value r_89219 = c.fn->held_()[1];  Value q2_89221 = c[0]; 
return Value((less(X_89218, Value((num(get(q2_89221, NM(77), SITE(130644))) - num(r_89219))), 1) && less(X_89218, add(get(q2_89221, NM(75), SITE(130645)), r_89219), 0)));
}
// function 116032
Value w14878(const Call& c) { (void)c;     Value i_89290 = c[0]; 
return Value(equal(get(i_89290, NM(56), SITE(130731)), TX(60)));
}
// at15 116353
Value w14911(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value n3_89464 = c.fn->held_()[0]; const Value c2_89462 = c.fn->held_()[1]; const Value i_89459 = c.fn->held_()[2]; const Value out10_89460 = c.fn->held_()[3]; const Value q2_89463 = c.fn->held_()[4]; const Value ground5_89461 = c.fn->held_()[5];  Value e_89468 = c[0]; 
double u_89469 = (num(e_89468) / num(n3_89464)); Value x_89470 = ({ const Value t198707[] = {get(c2_89462, NM(237), SITE(131503)), get(c2_89462, NM(238), SITE(131504)), Value(u_89469)}; call(G.mix3_225, undefined, t198707, uint32_t(3)); }); double X_89471 = ({ Value t198708 = get(i_89459, NM(108), SITE(131505)); (num(t198708) - (num(get(i_89459, NM(109), SITE(131506))) * num(x_89470))); }); Value p_89472 = ({ const Value t198709 = self; ({ const Value t198710[] = {Value(X_89471), out10_89460}; invoke(t198709, NM(188), SITE(131507), t198710, uint32_t(2)); }); }); double lat2_89473 = ({ Value t198712 = get(i_89459, NM(109), SITE(131508)); (num(t198712) * ({ double t198711 = std::fabs(num(get(i_89459, NM(410), SITE(131509)))); Jmax(t198711, num(add((less(get(i_89459, NM(109), SITE(131512)), Value(0.0), 0) ? get(p_89472, NM(1688), SITE(131510)) : get(p_89472, NM(1689), SITE(131511))), Value(12.0)))); })); }); Value o_89474 = ({ const Value t198713[] = {p_89472, Value(lat2_89473)}; call(G.bow2_3389, undefined, t198713, uint32_t(2)); }); Value s2_89475 = add(get(q2_89463, NM(77), SITE(131513)), x_89470);
return listed({({ Value t198714 = get(p_89472, NM(7), SITE(131514)); add(t198714, Value((num(get(p_89472, NM(154), SITE(131515))) * num(o_89474)))); }), add(Value(({ double t198722 = ({ Value t198717 = ({ const Value t198715 = self; ({ const Value t198716[] = {p_89472, get(i_89459, NM(109), SITE(131516)), Value(std::fabs(lat2_89473)), Value(X_89471)}; invoke(t198715, NM(1194), SITE(131517), t198716, uint32_t(4)); }); }); (num(t198717) - num(get(out10_89460, NM(8), SITE(131518)))); }); (t198722 - num((truthy(get(i_89459, NM(667), SITE(131526))) ? add(ground5_89461, Value((equal(get(i_89459, NM(56), SITE(131519)), TX(4233)) ? 0.25 : 0.15))) : (less(get(q2_89463, NM(133), SITE(131525)), Value(53.0), 0) ? ({ const Value t198718 = get(self, NM(4), SITE(131520)); ({ const Value t198719[] = {s2_89475}; invoke(t198718, NM(40), SITE(131521), t198719, uint32_t(1)); }); }) : ({ const Value t198720 = get(self, NM(3159), SITE(131522)); ({ const Value t198721[] = {s2_89475, get(q2_89463, NM(133), SITE(131523))}; invoke(t198720, NM(53), SITE(131524), t198721, uint32_t(2)); }); }))))); })), ground5_89461), ({ Value t198723 = get(p_89472, NM(133), SITE(131527)); add(t198723, Value((num(get(p_89472, NM(140), SITE(131528))) * num(o_89474)))); }), Value(u_89469)});
}
// at15 116550
Value f14942(Value o3_89787, Value y_89788, Value p_89780, Value out10_89739) { Globals& G = *now_; 
return listed({({ Value t199160 = get(p_89780, NM(7), SITE(131930)); add(t199160, Value(({ Value t199159 = get(p_89780, NM(154), SITE(131931)); (num(t199159) * num((o3_89787 = ({ const Value t199158[] = {p_89780, o3_89787}; call(G.bow2_3389, undefined, t199158, uint32_t(2)); })))); }))); }), add(Value(({ Value t199161 = get(p_89780, NM(215), SITE(131932)); (num(t199161) - num(get(out10_89739, NM(8), SITE(131933)))); })), y_89788), ({ Value t199163 = get(p_89780, NM(133), SITE(131934)); add(t199163, Value(({ Value t199162 = get(p_89780, NM(140), SITE(131935)); (num(t199162) * num(o3_89787)); }))); })});
}
// greats 116629
Value w14956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_89851 = c[0]; 
Value w2_89852 = get(get(self, NM(146), SITE(132012)), NM(4), SITE(132013)); Value out10_89853 = Value(array());
for (Walk t199265(({ const Value t199266 = w2_89852; ({ const Value t199267[] = {Value((num(s2_89851) - 2600.0)), add(s2_89851, Value(26000.0)), TX(194)}; invoke(t199266, NM(74), SITE(132014), t199267, uint32_t(3)); }); })); t199265.next();) { Value i_89854 = t199265.now();
{
if ((({ Value t199268 = get(i_89854, NM(77), SITE(132015)); less(t199268, Value((num(s2_89851) - 100.0)), 0); }) && !truthy(({ const Value t199269 = G.BROAD_3876; ({ const Value t199270[] = {get(i_89854, NM(110), SITE(132016))}; invoke(t199269, NM(57), SITE(132017), t199270, uint32_t(1)); }); })))) {
continue;
}
if ((equal(get(i_89854, NM(110), SITE(132018)), TX(203)) || equal(get(i_89854, NM(110), SITE(132019)), TX(1825)))) {
continue;
}
Value g_89855 = ({ const Value t199271 = self; ({ const Value t199272[] = {i_89854}; invoke(t199271, NM(956), SITE(132020), t199272, uint32_t(1)); }); });
if (truthy(({ const Value t199280 = ({ const bool t199278 = ({ Value t199275 = get(g_89855, NM(133), SITE(132021)); less(t199275, Value((truthy(({ const Value t199273 = G.ALONG_3878; ({ const Value t199274[] = {get(g_89855, NM(110), SITE(132022))}; invoke(t199273, NM(57), SITE(132023), t199274, uint32_t(1)); }); })) ? 700.0 : 420.0)), 2); }); t199278 ? Value(t199278) : ({ const Value t199277 = get(self, NM(1096), SITE(132024)); !truthy(t199277) ? t199277 : ({ const Value t199276[] = {g_89855}; call(G.isTrain_365, undefined, t199276, uint32_t(1)); }); }); }); truthy(t199280) ? t199280 : Value(({ double t199279 = (num(get(g_89855, NM(77), SITE(132025))) - num(s2_89851)); (t199279 > ((num(get(g_89855, NM(133), SITE(132026))) * 3.0) + 1500.0)); })); }))) {
continue;
}
Value q2_89856 = ({ const Value t199281 = get(self, NM(473), SITE(132027)); ({ const Value t199282[] = {get(g_89855, NM(77), SITE(132028))}; invoke(t199281, NM(191), SITE(132029), t199282, uint32_t(1)); }); });
if ((less(get(g_89855, NM(77), SITE(132030)), s2_89851, 0) && !truthy((truthy(({ const Value t199296 = ({ Value t199294; t199294 = ({ const Value t199295 = q2_89856; if (t199295.none()) goto L199293; get(t199295, NM(667), SITE(132039)); }); L199293: t199294; }); !truthy(t199296) ? t199296 : get(q2_89856, NM(1720), SITE(132040)); })) ? Value(({ Value t199284 = ({ Value t199283 = get(g_89855, NM(77), SITE(132031)); add(t199283, get(get(q2_89856, NM(1720), SITE(132032)), NM(238), SITE(132033))); }); less(t199284, Value((num(s2_89851) - 50.0)), 1); })) : ({ const Value t199292 = ({ const bool t199287 = !truthy(q2_89856); !t199287 ? Value(t199287) : ({ const Value t199285 = G.BROAD_3876; ({ const Value t199286[] = {get(g_89855, NM(110), SITE(132034))}; invoke(t199285, NM(57), SITE(132035), t199286, uint32_t(1)); }); }); }); !truthy(t199292) ? t199292 : Value(!truthy(({ Value t199289; t199289 = ({ const Value t199290 = get(self, NM(2815), SITE(132036)); if (t199290.none()) goto L199288; ({ const Value t199291[] = {get(g_89855, NM(77), SITE(132037))}; invoke(t199290, NM(57), SITE(132038), t199291, uint32_t(1)); }); }); L199288: t199289; }))); }))))) {
continue;
}
if (!truthy(q2_89856)) {
(void)({ const Value t199297 = get(self, NM(473), SITE(132041)); ({ const Value t199298[] = {get(g_89855, NM(77), SITE(132042)), (q2_89856 = made(SHAPE(2088), {g_89855, get(g_89855, NM(77), SITE(132043)), get(g_89855, NM(133), SITE(132044))}))}; invoke(t199297, NM(194), SITE(132045), t199298, uint32_t(2)); }); });
}
(void)({ const Value t199299 = out10_89853; ({ const Value t199300[] = {q2_89856}; invoke(t199299, NM(2), SITE(132046), t199300, uint32_t(1)); }); });
}
}
for (Walk t199301(f4560(self, w2_89852, s2_89851)); t199301.next();) { Value g_89857 = t199301.now();
{
Value q2_89858 = ({ const Value t199302 = get(self, NM(473), SITE(132047)); ({ const Value t199303[] = {get(g_89857, NM(208), SITE(132048))}; invoke(t199302, NM(191), SITE(132049), t199303, uint32_t(1)); }); });
if (!truthy(q2_89858)) {
{
if (truthy(({ Value t199305; t199305 = ({ const Value t199306 = get(self, NM(2815), SITE(132050)); if (t199306.none()) goto L199304; ({ const Value t199307[] = {get(g_89857, NM(208), SITE(132051))}; invoke(t199306, NM(57), SITE(132052), t199307, uint32_t(1)); }); }); L199304: t199305; }))) {
continue;
}
(void)({ const Value t199308 = get(self, NM(473), SITE(132053)); ({ const Value t199309[] = {get(g_89857, NM(208), SITE(132054)), (q2_89858 = made(SHAPE(2089), {g_89857, get(g_89857, NM(77), SITE(132055)), get(g_89857, NM(133), SITE(132056)), Value((num(element(get(g_89857, NM(192), SITE(132057)), 0.0)) / 2.0))}))}; invoke(t199308, NM(194), SITE(132058), t199309, uint32_t(2)); }); });
}
}
(void)({ const Value t199310 = out10_89853; ({ const Value t199311[] = {q2_89858}; invoke(t199310, NM(2), SITE(132059), t199311, uint32_t(1)); }); });
}
}
for (Walk t199312(get(self, NM(473), SITE(132060))); t199312.next();) { const Value t199313 = listOf(t199312.now()); Value k_89859 = element(t199313, 0.0); Value q2_89860 = element(t199313, 1.0);
if (({ Value t199317 = ({ Value t199316 = get(q2_89860, NM(108), SITE(132061)); add(t199316, ({ const Value t199315 = get(q2_89860, NM(314), SITE(132062)); truthy(t199315) ? t199315 : (truthy(({ const Value t199314 = get(q2_89860, NM(667), SITE(132065)); !truthy(t199314) ? t199314 : get(q2_89860, NM(1720), SITE(132066)); })) ? get(get(q2_89860, NM(1720), SITE(132063)), NM(238), SITE(132064)) : Value(0.0)); })); }); less(t199317, Value((num(s2_89851) - 50.0)), 0); })) {
{
(void)({ Value t199319; t199319 = ({ const Value t199320 = get(q2_89860, NM(1720), SITE(132067)); if (t199320.none()) goto L199318; invoke(t199320, NM(488), SITE(132068), nullptr, uint32_t(0)); }); L199318: t199319; });
(void)({ const Value t199321 = get(self, NM(327), SITE(132069)); ({ const Value t199322[] = {get(q2_89860, NM(462), SITE(132070))}; invoke(t199321, NM(488), SITE(132071), t199322, uint32_t(1)); }); });
(void)({ const Value t199323 = get(self, NM(327), SITE(132072)); ({ const Value t199324[] = {get(q2_89860, NM(250), SITE(132073))}; invoke(t199323, NM(488), SITE(132074), t199324, uint32_t(1)); }); });
(void)({ const bool t199325 = true; set(q2_89860, NM(955), Value(t199325), SITE(132075)); t199325; });
(void)({ const Value t199326 = get(self, NM(473), SITE(132076)); ({ const Value t199327[] = {k_89859}; invoke(t199326, NM(516), SITE(132077), t199327, uint32_t(1)); }); });
(void)({ const Value t199330 = ({ const Value t199329 = self; Value t199328 = get(t199329, NM(2815), SITE(132078)); if (!truthy(t199328)) { t199328 = construct(global(NM(472), SITE(132080)), nullptr, uint32_t(0)); set(t199329, NM(2815), t199328, SITE(132079)); } t199328; }); ({ const Value t199331[] = {k_89859}; invoke(t199330, NM(247), SITE(132081), t199331, uint32_t(1)); }); });
}
}
}
for (Walk t199332(out10_89853); t199332.next();) { Value q2_89861 = t199332.now();
if (truthy(({ const bool t199333 = !truthy(get(q2_89861, NM(885), SITE(132082))); t199333 ? Value(t199333) : get(q2_89861, NM(81), SITE(132083)); }))) {
{
(void)({ const bool t199334 = true; set(q2_89861, NM(885), Value(t199334), SITE(132084)); t199334; });
(void)({ const bool t199335 = false; set(q2_89861, NM(81), Value(t199335), SITE(132085)); t199335; });
{ try {
Value g_89862 = get(q2_89861, NM(581), SITE(132086)); Value H6_89863 = ({ const Value t199339 = get(g_89862, NM(215), SITE(132087)); !t199339.none() ? t199339 : ({ const Value t199337 = get(self, NM(3159), SITE(132088)); ({ const Value t199338[] = {get(g_89862, NM(77), SITE(132089)), get(g_89862, NM(133), SITE(132090))}; invoke(t199337, NM(53), SITE(132091), t199338, uint32_t(2)); }); }); }); Value was_89864 = get(q2_89861, NM(1720), SITE(132092));
if (truthy(get(g_89862, NM(352), SITE(132093)))) {
{
(void)({ const Value t199340 = H6_89863; set(q2_89861, NM(215), t199340, SITE(132094)); t199340; });
(void)({ const Value t199343 = ({ const Value t199341 = get(self, NM(146), SITE(132095)); ({ const Value t199342[] = {made(SHAPE(2090), {get(g_89862, NM(77), SITE(132096)), get(g_89862, NM(133), SITE(132097)), H6_89863, Value(2.0), Value(1536.0), Value(1024.0), get(g_89862, NM(192), SITE(132098)), get(self, NM(347), SITE(132099))}), get(g_89862, NM(282), SITE(132100))}; invoke(t199341, NM(282), SITE(132101), t199342, uint32_t(2)); }); }); set(q2_89861, NM(1720), t199343, SITE(132102)); t199343; });
if (truthy(get(q2_89861, NM(1720), SITE(132103)))) {
{
(void)({ Value t199345 = get(q2_89861, NM(1720), SITE(132106)); ({ const Value t199344 = get(get(self, NM(146), SITE(132104)), NM(219), SITE(132105)); set(t199345, NM(219), t199344, SITE(132107)); t199344; }); });
(void)({ const bool t199347 = ({ double t199346 = (num(element(get(g_89862, NM(192), SITE(132108)), 0.0)) / 2.0); (t199346 > (num(get(g_89862, NM(133), SITE(132109))) * 0.15)); }); set(q2_89861, NM(667), Value(t199347), SITE(132110)); t199347; });
(void)({ const Value t199348 = get(self, NM(327), SITE(132111)); ({ const Value t199349[] = {get(q2_89861, NM(250), SITE(132112))}; invoke(t199348, NM(488), SITE(132113), t199349, uint32_t(1)); }); });
(void)({ const Value t199350 = null; set(q2_89861, NM(250), t199350, SITE(132114)); t199350; });
}
}
(void)({ Value t199352; t199352 = ({ const Value t199353 = was_89864; if (t199353.none()) goto L199351; invoke(t199353, NM(488), SITE(132115), nullptr, uint32_t(0)); }); L199351: t199352; });
return Value(1.0);
}
}
(void)({ const Value t199358 = (!equal(({ const Value t199356 = self; ({ const Value t199357[] = {get(g_89862, NM(77), SITE(132119)), get(g_89862, NM(133), SITE(132120)), H6_89863}; invoke(t199356, NM(1497), SITE(132121), t199357, uint32_t(3)); }); }), null) ? H6_89863 : ({ const Value t199354 = self; ({ const Value t199355[] = {get(g_89862, NM(77), SITE(132116)), Value((30.0 - num(get(g_89862, NM(133), SITE(132117)))))}; invoke(t199354, NM(3282), SITE(132118), t199355, uint32_t(2)); }); })); set(q2_89861, NM(215), t199358, SITE(132122)); t199358; });
(void)({ const Value t199371 = ({ const Value t199359 = get(self, NM(146), SITE(132123)); ({ const Value t199360[] = {made(SHAPE(2091), {get(g_89862, NM(77), SITE(132124)), get(g_89862, NM(133), SITE(132125)), H6_89863, Value(Jmax(0.35, (((17.0 * 30.0) / num(get(g_89862, NM(133), SITE(132126)))) * 1.5))), Value(({ double t199361 = G.SHARP3_3856; (t199361 / num(get(g_89862, NM(133), SITE(132127)))); })), Value(3.0), Value((truthy(({ const Value t199362 = G.BROAD_3876; ({ const Value t199363[] = {get(g_89862, NM(110), SITE(132128))}; invoke(t199362, NM(57), SITE(132129), t199363, uint32_t(1)); }); })) ? 2048.0 : 1024.0)), Value(512.0), Value(130.0), get(self, NM(347), SITE(132130)), Value((((less(get(g_89862, NM(133), SITE(132131)), Value(1800.0), 0) && !truthy(({ const Value t199364 = G.BROAD_3876; ({ const Value t199365[] = {get(g_89862, NM(110), SITE(132132))}; invoke(t199364, NM(57), SITE(132133), t199365, uint32_t(1)); }); }))) && !truthy(({ const Value t199366 = G.ALONG_3878; ({ const Value t199367[] = {get(g_89862, NM(110), SITE(132134))}; invoke(t199366, NM(57), SITE(132135), t199367, uint32_t(1)); }); }))) && !truthy(get(({ const Value t199368[] = {get(g_89862, NM(110), SITE(132136))}; call(G.hintOf_3729, undefined, t199368, uint32_t(1)); }), NM(667), SITE(132137))))), ({ const bool t199370 = !truthy(get(q2_89861, NM(398), SITE(132138))); !t199370 ? Value(t199370) : ({ const Value t199369[] = {get(g_89862, NM(110), SITE(132139))}; call(G.read3_3728, undefined, t199369, uint32_t(1)); }); })}), Value(function(w14957, "", 1, {g_89862}, 2))}; invoke(t199359, NM(282), SITE(132140), t199360, uint32_t(2)); }); }); set(q2_89861, NM(1720), t199371, SITE(132141)); t199371; });
(void)({ const Value t199372 = get(self, NM(327), SITE(132142)); ({ const Value t199373[] = {get(q2_89861, NM(462), SITE(132143))}; invoke(t199372, NM(488), SITE(132144), t199373, uint32_t(1)); }); });
(void)({ const Value t199374 = get(self, NM(327), SITE(132145)); ({ const Value t199375[] = {get(q2_89861, NM(250), SITE(132146))}; invoke(t199374, NM(488), SITE(132147), t199375, uint32_t(1)); }); });
(void)({ const Value t199377 = ({ const Value t199376 = null; set(q2_89861, NM(250), t199376, SITE(132148)); t199376; }); set(q2_89861, NM(462), t199377, SITE(132149)); t199377; });
if (truthy(({ const Value t199381 = ({ Value t199379; t199379 = ({ const Value t199380 = get(q2_89861, NM(1720), SITE(132150)); if (t199380.none()) goto L199378; get(t199380, NM(1780), SITE(132151)); }); L199378: t199379; }); !truthy(t199381) ? t199381 : f4354(q2_89861, get(g_89862, NM(110), SITE(132152)), undefined); }))) {
{
(void)f4396(self, q2_89861, null, ({ Value t199384 = get(({ const Value t199382 = get(self, NM(147), SITE(132153)); ({ const Value t199383[] = {get(g_89862, NM(77), SITE(132154)), Value(object())}; invoke(t199382, NM(53), SITE(132155), t199383, uint32_t(2)); }); }), NM(120), SITE(132156)); f4370(q2_89861, t199384, get(g_89862, NM(110), SITE(132157))); }));
(void)({ const bool t199385 = true; set(q2_89861, NM(1006), Value(t199385), SITE(132158)); t199385; });
}
}
if (truthy(get(q2_89861, NM(1720), SITE(132159)))) {
{
(void)({ Value t199387 = get(q2_89861, NM(1720), SITE(132162)); ({ const Value t199386 = get(get(self, NM(146), SITE(132160)), NM(219), SITE(132161)); set(t199387, NM(219), t199386, SITE(132163)); t199386; }); });
(void)({ const bool t199390 = ({ double t199389 = ({ double t199388 = (-num(get(get(q2_89861, NM(1720), SITE(132164)), NM(237), SITE(132165)))); Jmax(t199388, num(get(get(q2_89861, NM(1720), SITE(132166)), NM(238), SITE(132167)))); }); (t199389 > (num(get(g_89862, NM(133), SITE(132168))) * 0.45)); }); set(q2_89861, NM(667), Value(t199390), SITE(132169)); t199390; });
}
}
(void)({ Value t199392; t199392 = ({ const Value t199393 = was_89864; if (t199393.none()) goto L199391; invoke(t199393, NM(488), SITE(132170), nullptr, uint32_t(0)); }); L199391: t199392; });
}
 catch (Thrown& t199336) { (void)t199336; Value e_89866 = t199336.v;
(void)({ const Value t199394 = global(NM(2338), SITE(132171)); ({ const Value t199395[] = {TX(8928), get(get(q2_89861, NM(581), SITE(132172)), NM(110), SITE(132173)), get(e_89866, NM(2652), SITE(132174))}; invoke(t199394, NM(36), SITE(132175), t199395, uint32_t(3)); }); });
} }
return Value(1.0);
}
}
}
return Value(0.0);
}
// draw 117027
Value w14979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_89977 = c[0]; const Value t199857 = c[1]; needObject(t199857); Value yaw_89978 = get(t199857, NM(632), SITE(132692)); Value f3_89979 = get(t199857, NM(196), SITE(132693)); Value w_89980 = get(t199857, NM(4), SITE(132694)); Value h4_89981 = get(t199857, NM(197), SITE(132695)); Value yh_89982 = get(t199857, NM(642), SITE(132696)); Value t199858 = get(t199857, NM(553), SITE(132697)); if (t199858.undef()) t199858 = Value(0.0); Value roll4_89983 = t199858; Value t199859 = get(t199857, NM(580), SITE(132698)); if (t199859.undef()) t199859 = Value(0.0); Value mid5_89984 = t199859; Value hor_89985 = get(t199857, NM(289), SITE(132699)); Value t199860 = get(t199857, NM(1352), SITE(132700)); if (t199860.undef()) t199860 = Value(0.0); Value mist5_89986 = t199860; Value t199861 = get(t199857, NM(148), SITE(132701)); if (t199861.undef()) t199861 = Value(0.0); Value time_89987 = t199861; Value t199862 = get(t199857, NM(218), SITE(132702)); if (t199862.undef()) t199862 = Value(0.0); Value dark5_89988 = t199862; Value t199863 = get(t199857, NM(193), SITE(132703)); if (t199863.undef()) t199863 = Value(1.0); Value clear2_89989 = t199863; 
(void)({ const double t199864 = std::atan(((num(w_89980) / 2.0) / num(f3_89979))); set(self, NM(360), Value(t199864), SITE(132704)); t199864; });
const Value t199865 = listOf(get(self, NM(158), SITE(132705))); Value p_89990 = element(t199865, 0.0); Value q2_89991 = element(t199865, 1.0);
Value A3_89994 = ({ Value t199867; t199867 = ({ const Value t199868 = p_89990; if (t199868.none()) goto L199866; get(t199868, NM(147), SITE(132706)); }); L199866: t199867; }); Value B13_89995 = ({ Value t199870; t199870 = ({ const Value t199871 = q2_89991; if (t199871.none()) goto L199869; get(t199871, NM(147), SITE(132707)); }); L199869: t199870; });
if (!truthy(A3_89994)) {
return Value(false);
}
Value g_89996 = get(gl_89977, NM(251), SITE(132708)); Value lean5_89997 = listed({Value(std::sin(num(roll4_89983))), Value(std::cos(num(roll4_89983))), Value((num(w_89980) / num(h4_89981))), mid5_89984});
(void)({ const Value t199872 = g_89996; ({ const Value t199873[] = {get(g_89996, NM(3296), SITE(132709))}; invoke(t199872, NM(1883), SITE(132710), t199873, uint32_t(1)); }); });
(void)({ const Value t199874 = g_89996; ({ const Value t199875[] = {get(g_89996, NM(1726), SITE(132711))}; invoke(t199874, NM(1883), SITE(132712), t199875, uint32_t(1)); }); });
(void)({ const Value t199876 = gl_89977; ({ const Value t199877[] = {A3_89994, Value(0.0)}; invoke(t199876, NM(946), SITE(132713), t199877, uint32_t(2)); }); });
(void)({ const Value t199878 = gl_89977; ({ const Value t199879[] = {({ const Value t199880 = B13_89995; truthy(t199880) ? t199880 : A3_89994; }), Value(1.0)}; invoke(t199878, NM(946), SITE(132714), t199879, uint32_t(2)); }); });
(void)({ const Value t199881 = gl_89977; ({ const Value t199882[] = {TX(1321), made(SHAPE(2100), {Value(0.0), Value(1.0), (truthy(B13_89995) ? get(self, NM(147), SITE(132715)) : Value(0.0)), f14980(p_89990, yaw_89978), f14980((truthy(B13_89995) ? q2_89991 : p_89990), yaw_89978), listed({Value(f14981(p_89990)), Value(f14981((truthy(B13_89995) ? q2_89991 : p_89990)))}), listed({Value(((num(w_89980) / 2.0) / num(f3_89979))), Value(((num(h4_89981) / 2.0) / num(f3_89979))), Value((1.0 - ((2.0 * num(yh_89982)) / num(h4_89981))))}), hor_89985, listed({Value((1.0 - ((2.0 * num(yh_89982)) / num(h4_89981)))), mist5_89986}), lean5_89997})}; invoke(t199881, NM(625), SITE(132716), t199882, uint32_t(2)); }); });
(void)({ const Value t199883 = g_89996; ({ const Value t199884[] = {get(get(gl_89977, NM(1650), SITE(132717)), NM(182), SITE(132718))}; invoke(t199883, NM(3297), SITE(132719), t199884, uint32_t(1)); }); });
(void)({ const Value t199885 = g_89996; ({ const Value t199886[] = {get(g_89996, NM(3298), SITE(132720)), Value(0.0), Value(4.0)}; invoke(t199885, NM(3299), SITE(132721), t199886, uint32_t(3)); }); });
(void)({ const Value t199887 = g_89996; ({ const Value t199888[] = {get(g_89996, NM(1726), SITE(132722))}; invoke(t199887, NM(1727), SITE(132723), t199888, uint32_t(1)); }); });
(void)({ const Value t199889 = g_89996; ({ const Value t199890[] = {get(g_89996, NM(3306), SITE(132724)), get(g_89996, NM(3307), SITE(132725)), get(g_89996, NM(3308), SITE(132726)), get(g_89996, NM(3306), SITE(132727))}; invoke(t199889, NM(3309), SITE(132728), t199890, uint32_t(4)); }); });
Value see3_89998 = made(SHAPE(2101), {listed({Value(((num(w_89980) / 2.0) / num(f3_89979))), Value(((num(h4_89981) / 2.0) / num(f3_89979))), Value((1.0 - ((2.0 * num(yh_89982)) / num(h4_89981))))}), hor_89985, listed({Value((1.0 - ((2.0 * num(yh_89982)) / num(h4_89981)))), mist5_89986}), lean5_89997});
if (truthy(({ Value t199892; t199892 = ({ const Value t199893 = get(self, NM(3289), SITE(132729)); if (t199893.none()) goto L199891; get(t199893, NM(192), SITE(132730)); }); L199891: t199892; }))) {
{
Value net4_90001 = ({ const Value t199895 = self; Value t199894 = get(t199895, NM(1301), SITE(132731)); if (!truthy(t199894)) { t199894 = ({ const Value t199896 = Value(function(w14982, "", 0, {gl_89977}, 2)); call(t199896, undefined, nullptr, uint32_t(0)); }); set(t199895, NM(1301), t199894, SITE(132732)); } t199894; });
(void)({ const Value t199897 = gl_89977; ({ const Value t199898[] = {TX(7042), ({ Obj* t199899 = object(3); copyInto(t199899, see3_89998); t199899->put(NM(120), Value(0.0)); t199899->put(NM(121), Value(1.0)); Value{t199899}; })}; invoke(t199897, NM(625), SITE(132733), t199898, uint32_t(2)); }); });
for (Walk t199900(({ const Value t199903 = ({ Arr* t199901 = array(1); spread(t199901, ({ const Value t199902 = get(self, NM(3289), SITE(132734)); invoke(t199902, NM(1319), SITE(132735), nullptr, uint32_t(0)); })); Value{t199901}; }); ({ const Value t199904[] = {Value(function(w14983, "", 2, {}, 2))}; invoke(t199903, NM(67), SITE(132736), t199904, uint32_t(1)); }); })); t199900.next();) { Value e_90007 = t199900.now();
{
Value d_90008 = ({ const Value t199905[] = {Value((num(get(e_90007, NM(1411), SITE(132737))) - num(yaw_89978)))}; call(G.wrap_3888, undefined, t199905, uint32_t(1)); }); double g1_90009 = (0.8 + (0.2 * num(get(e_90007, NM(896), SITE(132738))))); double wide4_90010 = (({ Value t199906 = get(e_90007, NM(4), SITE(132739)); (num(t199906) / num(get(e_90007, NM(133), SITE(132740)))); }) * g1_90009); double o_90011 = (({ Value t199907 = get(e_90007, NM(137), SITE(132741)); (num(t199907) * num(get(e_90007, NM(896), SITE(132742)))); }) * num(clear2_89989));
if (((o_90011 < 0.004) || less(Value((std::fabs(num(d_90008)) - (wide4_90010 / 2.0))), add(get(self, NM(360), SITE(132743)), Value(0.06)), 1))) {
continue;
}
(void)({ const Value t199908 = gl_89977; ({ const Value t199909[] = {get(e_90007, NM(147), SITE(132744)), Value(0.0)}; invoke(t199908, NM(946), SITE(132745), t199909, uint32_t(2)); }); });
(void)({ const Value t199910 = gl_89977; ({ const Value t199911[] = {({ const Value t199912 = get(e_90007, NM(3301), SITE(132746)); truthy(t199912) ? t199912 : get(e_90007, NM(147), SITE(132747)); }), Value(1.0)}; invoke(t199910, NM(946), SITE(132748), t199911, uint32_t(2)); }); });
(void)({ const Value t199913 = gl_89977; ({ const Value t199914[] = {TX(7042), made(SHAPE(2102), {listed({d_90008, Value(({ Value t199915 = get(e_90007, NM(1224), SITE(132749)); (num(t199915) / num(get(e_90007, NM(133), SITE(132750)))); })), Value(wide4_90010), Value((({ Value t199916 = get(e_90007, NM(197), SITE(132751)); (num(t199916) / num(get(e_90007, NM(133), SITE(132752)))); }) * g1_90009))}), get(e_90007, NM(250), SITE(132753)), Value(o_90011), (truthy(get(e_90007, NM(1202), SITE(132755))) ? ({ const Value t199917 = self; ({ const Value t199918[] = {e_90007, time_89987, dark5_89988}; invoke(t199917, NM(3222), SITE(132754), t199918, uint32_t(3)); }); }) : Value(0.0))})}; invoke(t199913, NM(625), SITE(132756), t199914, uint32_t(2)); }); });
(void)({ const Value t199919 = gl_89977; ({ const Value t199920[] = {net4_90001}; invoke(t199919, NM(322), SITE(132757), t199920, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t199921 = get(p_89990, NM(197), SITE(132758)); !truthy(t199921) ? t199921 : Value(less(clear2_89989, Value(0.01), 1)); }))) {
{
Value q22_90014 = (truthy(({ Value t199923; t199923 = ({ const Value t199924 = q2_89991; if (t199924.none()) goto L199922; get(t199924, NM(197), SITE(132759)); }); L199922: t199923; })) ? q2_89991 : p_89990);
(void)({ const Value t199925 = gl_89977; ({ const Value t199926[] = {get(p_89990, NM(197), SITE(132760)), Value(0.0)}; invoke(t199925, NM(946), SITE(132761), t199926, uint32_t(2)); }); });
(void)({ const Value t199927 = gl_89977; ({ const Value t199928[] = {get(q22_90014, NM(197), SITE(132762)), Value(1.0)}; invoke(t199927, NM(946), SITE(132763), t199928, uint32_t(2)); }); });
(void)({ const Value t199929 = gl_89977; ({ const Value t199930[] = {TX(8066), ({ Obj* t199931 = object(8); copyInto(t199931, see3_89998); t199931->put(NM(120), Value(0.0)); t199931->put(NM(121), Value(1.0)); t199931->put(NM(147), (truthy(q2_89991) ? get(self, NM(147), SITE(132764)) : Value(0.0))); t199931->put(NM(2389), f14984(p_89990, yaw_89978)); t199931->put(NM(3304), f14984(q22_90014, yaw_89978)); t199931->put(NM(3305), listed({Value(f14985(p_89990)), Value(f14985(q22_90014))})); t199931->put(NM(193), clear2_89989); Value{t199931}; })}; invoke(t199929, NM(625), SITE(132765), t199930, uint32_t(2)); }); });
(void)({ const Value t199932 = g_89996; ({ const Value t199933[] = {get(get(gl_89977, NM(1650), SITE(132766)), NM(182), SITE(132767))}; invoke(t199932, NM(3297), SITE(132768), t199933, uint32_t(1)); }); });
(void)({ const Value t199934 = g_89996; ({ const Value t199935[] = {get(g_89996, NM(3298), SITE(132769)), Value(0.0), Value(4.0)}; invoke(t199934, NM(3299), SITE(132770), t199935, uint32_t(3)); }); });
}
}
return Value(true);
}
// function 118421
Value w15033(const Call& c) { (void)c;   const double g_90187 = num(c.fn->held_()[0]);  Value t_90188 = c[0]; 
return Value((num(t_90188) / g_90187));
}
// back 120000
Value w15161(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90550 = c[0]; 
(void)({ const Value t201812 = P15_90550; ({ const Value t201813[] = {({ const Value t201814[] = {Value((-92.0)), Value(58.0), Value(92.0), Value(262.0), Value(5.0)}; call(G.bx_3923, undefined, t201814, uint32_t(5)); }), Value(0.6), TX(2550), Value(0.5)}; invoke(t201812, NM(198), SITE(133432), t201813, uint32_t(4)); }); });
(void)({ const Value t201815[] = {P15_90550, ({ const Value t201816[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(208.0), Value(6.0)}; call(G.bx_3923, undefined, t201816, uint32_t(5)); }), Value(150.0), Value(208.0), Value(2.4)}; call(G.one6_3966, undefined, t201815, uint32_t(5)); });
(void)({ const Value t201817 = P15_90550; ({ const Value t201818[] = {({ const Value t201819[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(162.0), Value(3.0)}; call(G.bx_3923, undefined, t201819, uint32_t(5)); }), TX(1628), Value(0.14)}; invoke(t201817, NM(196), SITE(133433), t201818, uint32_t(3)); }); });
for (Walk t201820(listed({listed({Value((-28.0)), listed({Value(216.0), Value(106.0), Value(134.0)})}), listed({Value(0.0), listed({Value(240.0), Value(220.0), Value(150.0)})}), listed({Value(28.0), listed({Value(120.0), Value(180.0), Value(150.0)})})})); t201820.next();) { const Value t201821 = listOf(t201820.now()); Value x_90551 = element(t201821, 0.0); Value c2_90552 = element(t201821, 1.0);
{
(void)({ const Value t201822 = P15_90550; ({ const Value t201823[] = {({ const Value t201824[] = {listed({x_90551, Value(112.0), Value(0.0)}), listed({add(x_90551, Value(6.0)), Value(128.0), Value(1.0)}), listed({Value((num(x_90551) - 6.0)), Value(128.0), Value(1.0)})}; call(G.pp_3922, undefined, t201824, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t201822, NM(196), SITE(133434), t201823, uint32_t(2)); }); });
(void)({ const Value t201825 = P15_90550; ({ const Value t201826[] = {({ const Value t201827[] = {x_90551, Value(131.0), Value(7.6), Value(7.0)}; call(G.ov_3924, undefined, t201827, uint32_t(4)); }), c2_90552}; invoke(t201825, NM(196), SITE(133435), t201826, uint32_t(2)); }); });
}
}
(void)({ const Value t201828[] = {P15_90550, Value(40.0), Value(58.0), TX(1476), Value(98.0), Value(88.0)}; call(G.bump2_7079, undefined, t201828, uint32_t(6)); });
(void)({ const Value t201829[] = {P15_90550, listed({listed({Value(84.0), Value(66.0)}), listed({Value(97.0), Value(66.0)}), listed({Value(97.0), Value(108.0)}), listed({Value(84.0), Value(108.0)})}), TX(9044), Value(true), Value(1.4), TX(2555)}; call(G.lam_7076, undefined, t201829, uint32_t(6)); });
(void)({ const Value t201830 = P15_90550; ({ const Value t201831[] = {Value(0.0), Value(82.0), Value(30.5), Value(15.0)}; invoke(t201830, NM(600), SITE(133436), t201831, uint32_t(4)); }); });
(void)({ const Value t201832 = P15_90550; ({ const Value t201833[] = {({ const Value t201834[] = {Value(88.0), Value(262.0), Value(94.0), Value(265.0), Value(1.0)}; call(G.bx_3923, undefined, t201834, uint32_t(5)); }), TX(45)}; invoke(t201832, NM(121), SITE(133437), t201833, uint32_t(2)); }); });
(void)({ const Value t201835 = P15_90550; ({ const Value t201836[] = {({ const Value t201837[] = {Value((-14.0)), Value(104.0), Value(14.0), Value(107.0), Value(1.0)}; call(G.bx_3923, undefined, t201837, uint32_t(5)); }), TX(2555)}; invoke(t201835, NM(196), SITE(133438), t201836, uint32_t(2)); }); });
(void)({ const Value t201838[] = {P15_90550, Value(56.0), Value(37.0), Value(3.0)}; call(G.pipe2_3938, undefined, t201838, uint32_t(4)); });
return undefined;
}
// face 120385
Value w15194(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90620 = c[0]; 
(void)({ const Value t202324 = P15_90620; ({ const Value t202325[] = {({ const Value t202326[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx_3923, undefined, t202326, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t202324, NM(196), SITE(133580), t202325, uint32_t(3)); }); });
return undefined;
}
// nose 123205
Value w15405(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91152 = c[0]; 
Value d_91153 = ({ const Value t205388[] = {Value((-20.0)), Value(34.0), Value(20.0), Value(57.0), Value(7.0)}; call(G.bx_3923, undefined, t205388, uint32_t(5)); });
(void)({ const Value t205389 = P15_91152; ({ const Value t205390[] = {d_91153, listed({Value(24.0), Value(28.0), Value(31.0)})}; invoke(t205389, NM(196), SITE(134545), t205390, uint32_t(2)); }); });
(void)({ const Value t205391 = P15_91152; ({ const Value t205392[] = {d_91153, Value(34.0), Value(57.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.14)})})}; invoke(t205391, NM(251), SITE(134546), t205392, uint32_t(4)); }); });
(void)({ const Value t205393 = P15_91152; ({ const Value t205394[] = {d_91153, Value(0.6), TX(1477), Value(0.8)}; invoke(t205393, NM(198), SITE(134547), t205394, uint32_t(4)); }); });
(void)({ const Value t205395 = P15_91152; ({ const Value t205396[] = {({ const Value t205397[] = {Value(8.0), Value(46.0), Value(4.0)}; call(G.ov_3924, undefined, t205397, uint32_t(3)); }), listed({Value(110.0), Value(208.0), Value(204.0)})}; invoke(t205395, NM(121), SITE(134548), t205396, uint32_t(2)); }); });
(void)({ const Value t205398 = P15_91152; ({ const Value t205399[] = {({ const Value t205400[] = {Value(8.0), Value(46.0), Value(1.6)}; call(G.ov_3924, undefined, t205400, uint32_t(3)); }), TX(1628), Value(0.8)}; invoke(t205398, NM(121), SITE(134549), t205399, uint32_t(3)); }); });
(void)({ const Value t205401[] = {P15_91152, TX(202), ({ const Value t205402[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx_3923, undefined, t205402, uint32_t(5)); })}; call(G.strip2_4040, undefined, t205401, uint32_t(3)); });
(void)({ const Value t205403[] = {P15_91152, TX(1905), ({ const Value t205404[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx_3923, undefined, t205404, uint32_t(5)); })}; call(G.strip2_4040, undefined, t205403, uint32_t(3)); });
return undefined;
}
// dash 123982
Value w15457(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91320 = c[0]; 
(void)({ const Value t206689 = P15_91320; ({ const Value t206690[] = {({ const Value t206691[] = {TX(9518)}; call(G.s_4052, undefined, t206691, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t206689, NM(196), SITE(134982), t206690, uint32_t(2)); }); });
(void)({ const Value t206692 = P15_91320; ({ const Value t206693[] = {({ const Value t206694[] = {TX(9519)}; call(G.s_4052, undefined, t206694, uint32_t(1)); }), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t206692, NM(251), SITE(134983), t206693, uint32_t(4)); }); });
(void)({ const Value t206695 = P15_91320; ({ const Value t206696[] = {({ const Value t206697[] = {TX(9520)}; call(G.s_4052, undefined, t206697, uint32_t(1)); }), TX(1477)}; invoke(t206695, NM(196), SITE(134984), t206696, uint32_t(2)); }); });
(void)({ const Value t206698 = P15_91320; ({ const Value t206699[] = {({ const Value t206700[] = {TX(9520)}; call(G.s_4052, undefined, t206700, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t206698, NM(198), SITE(134985), t206699, uint32_t(4)); }); });
(void)({ const Value t206701 = P15_91320; ({ const Value t206702[] = {TX(9521), Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(1.0)}; invoke(t206701, NM(198), SITE(134986), t206702, uint32_t(4)); }); });
{ double y_91322 = (-29.4);
for (; (y_91322 > (-37.6)); (void)(y_91322 = (y_91322 - 1.9))) {
(void)({ const Value t206704 = P15_91320; ({ const Value t206705[] = {glue({TX(9522), Value(y_91322), TX(9523), Value((y_91322 - 0.1)), TX(9524)}), Value(0.4), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.9)}; invoke(t206704, NM(198), SITE(134987), t206705, uint32_t(4)); }); });
} }
(void)({ const Value t206706 = P15_91320; ({ const Value t206707[] = {({ const Value t206708[] = {TX(9525)}; call(G.s_4052, undefined, t206708, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t206706, NM(196), SITE(134988), t206707, uint32_t(2)); }); });
(void)({ const Value t206709 = P15_91320; ({ const Value t206710[] = {({ const Value t206711[] = {TX(9526)}; call(G.s_4052, undefined, t206711, uint32_t(1)); }), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t206709, NM(196), SITE(134989), t206710, uint32_t(2)); }); });
(void)({ const Value t206712 = P15_91320; ({ const Value t206713[] = {({ const Value t206714[] = {TX(9527)}; call(G.s_4052, undefined, t206714, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(0.0)}; invoke(t206712, NM(196), SITE(134990), t206713, uint32_t(3)); }); });
(void)({ const Value t206715 = P15_91320; ({ const Value t206716[] = {({ const Value t206717[] = {TX(9528)}; call(G.s_4052, undefined, t206717, uint32_t(1)); }), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t206715, NM(196), SITE(134991), t206716, uint32_t(2)); }); });
(void)({ const Value t206718 = P15_91320; ({ const Value t206719[] = {({ const Value t206720[] = {Value(41.0), Value((-46.4)), Value(15.0), Value(5.4), Value(0.6)}; call(G.box5_4056, undefined, t206720, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t206718, NM(196), SITE(134992), t206719, uint32_t(2)); }); });
(void)({ const Value t206721 = P15_91320; ({ const Value t206722[] = {({ const Value t206723[] = {Value(64.0), Value((-47.0)), Value(27.0), Value(6.0), Value(0.6)}; call(G.box5_4056, undefined, t206723, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t206721, NM(196), SITE(134993), t206722, uint32_t(2)); }); });
(void)({ const Value t206724 = P15_91320; ({ const Value t206725[] = {({ const Value t206726[] = {Value(60.0), Value((-46.0)), Value(11.0), Value(3.0), Value(0.3)}; call(G.box5_4056, undefined, t206726, uint32_t(5)); }), listed({Value(92.0), Value(100.0), Value(92.0)})}; invoke(t206724, NM(196), SITE(134994), t206725, uint32_t(2)); }); });
(void)({ const Value t206727 = P15_91320; ({ const Value t206728[] = {({ const Value t206729[] = {Value(53.4), Value((-46.2)), Value(1.3)}; call(G.ring4_4055, undefined, t206729, uint32_t(3)); }), TX(1477)}; invoke(t206727, NM(196), SITE(134995), t206728, uint32_t(2)); }); });
(void)({ const Value t206730 = P15_91320; ({ const Value t206731[] = {({ const Value t206732[] = {Value(75.6), Value((-46.2)), Value(1.3)}; call(G.ring4_4055, undefined, t206732, uint32_t(3)); }), TX(1477)}; invoke(t206730, NM(196), SITE(134996), t206731, uint32_t(2)); }); });
for (Walk t206733(listed({Value(50.0), Value(57.0), Value(64.0), Value(71.0)})); t206733.next();) { Value x_91323 = t206733.now();
{
(void)({ const Value t206734 = P15_91320; ({ const Value t206735[] = {({ const Value t206736[] = {x_91323, Value((-40.4)), Value(1.3)}; call(G.ring4_4055, undefined, t206736, uint32_t(3)); }), TX(1477)}; invoke(t206734, NM(196), SITE(134997), t206735, uint32_t(2)); }); });
(void)({ const Value t206737 = P15_91320; ({ const Value t206738[] = {({ const Value t206739[] = {x_91323, Value((-40.4)), Value(1.3)}; call(G.ring4_4055, undefined, t206739, uint32_t(3)); }), Value(0.25), TX(2577), Value(0.7)}; invoke(t206737, NM(198), SITE(134998), t206738, uint32_t(4)); }); });
}
}
(void)({ const Value t206740 = P15_91320; ({ const Value t206741[] = {({ const Value t206742[] = {TX(9529)}; call(G.s_4052, undefined, t206742, uint32_t(1)); }), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t206740, NM(198), SITE(134999), t206741, uint32_t(4)); }); });
Value H6_91321 = ({ const Value t206743[] = {TX(9530)}; call(G.s_4052, undefined, t206743, uint32_t(1)); });
(void)({ const Value t206744 = P15_91320; ({ const Value t206745[] = {H6_91321, listed({Value(25.0), Value(27.0), Value(29.0)})}; invoke(t206744, NM(196), SITE(135000), t206745, uint32_t(2)); }); });
(void)({ const Value t206746 = P15_91320; ({ const Value t206747[] = {H6_91321, Value((-24.0)), Value((-12.6)), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.95)})})}; invoke(t206746, NM(251), SITE(135001), t206747, uint32_t(4)); }); });
(void)({ const Value t206748 = P15_91320; ({ const Value t206749[] = {({ const Value t206750[] = {TX(9531)}; call(G.s_4052, undefined, t206750, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t206748, NM(196), SITE(135002), t206749, uint32_t(2)); }); });
(void)({ const Value t206751 = P15_91320; ({ const Value t206752[] = {({ const Value t206753[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring4_4055, undefined, t206753, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t206751, NM(196), SITE(135003), t206752, uint32_t(2)); }); });
(void)({ const Value t206754 = P15_91320; ({ const Value t206755[] = {({ const Value t206756[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring4_4055, undefined, t206756, uint32_t(4)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t206754, NM(198), SITE(135004), t206755, uint32_t(4)); }); });
(void)({ const Value t206757 = P15_91320; ({ const Value t206758[] = {({ const Value t206759[] = {TX(9532)}; call(G.s_4052, undefined, t206759, uint32_t(1)); }), TX(1477)}; invoke(t206757, NM(196), SITE(135005), t206758, uint32_t(2)); }); });
(void)({ const Value t206760 = P15_91320; ({ const Value t206761[] = {({ const Value t206762[] = {TX(9533)}; call(G.s_4052, undefined, t206762, uint32_t(1)); }), TX(1477)}; invoke(t206760, NM(196), SITE(135006), t206761, uint32_t(2)); }); });
(void)({ const Value t206763 = P15_91320; ({ const Value t206764[] = {({ const Value t206765[] = {TX(9534)}; call(G.s_4052, undefined, t206765, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t206763, NM(196), SITE(135007), t206764, uint32_t(2)); }); });
return undefined;
}
// sym 128058
Value w15620(const Call& c) { Globals& G = *now_; (void)c;     Value d_92315 = c[0]; 
Value s2_92316 = ({ const Value t214974[] = {d_92315}; call(G.cut2_4127, undefined, t214974, uint32_t(1)); });
Value e_92317 = d_92315;
{ double i_92318 = (num(lengthOf(s2_92316, SITE(137784))) - 1.0);
for (; (i_92318 > 0.0); (i_92318 = (i_92318 - 1.0))) {
{
Value pts3_92319 = ({ Arr* t214976 = array(2); spread(t214976, ({ const Value t214977 = element(element(s2_92316, (i_92318 - 1.0)), 1.0); ({ const Value t214978[] = {Value((-2.0))}; invoke(t214977, NM(226), SITE(137785), t214978, uint32_t(1)); }); })); spread(t214976, element(element(s2_92316, i_92318), 1.0)); Value{t214976}; }); Value r_92320 = Value(array());
{ double k_92321 = (num(lengthOf(pts3_92319, SITE(137786))) - 4.0);
for (; (k_92321 >= 0.0); (void)(k_92321 = (k_92321 - 2.0))) {
(void)({ const Value t214980 = r_92320; ({ const Value t214981[] = {Value((-num(element(pts3_92319, k_92321)))), element(pts3_92319, (k_92321 + 1.0))}; invoke(t214980, NM(2), SITE(137787), t214981, uint32_t(2)); }); });
} }
(void)(e_92317 = ({ Value t214984 = e_92317; add(t214984, glue({TX(220), element(element(s2_92316, i_92318), 0.0), ({ const Value t214982 = r_92320; ({ const Value t214983[] = {TX(220)}; invoke(t214982, NM(17), SITE(137788), t214983, uint32_t(1)); }); })})); }));
}
} }
return add(e_92317, TX(2548));
}
// dash 133723
Value w15858(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93784 = c[0]; 
(void)({ const Value t224841 = P15_93784; ({ const Value t224842[] = {({ const Value t224843[] = {Value(26.0), Value(23.4), Value(24.0), Value(7.0), Value(2.4)}; call(G.box6_4082, undefined, t224843, uint32_t(5)); }), TX(1477)}; invoke(t224841, NM(196), SITE(141598), t224842, uint32_t(2)); }); });
(void)({ const Value t224844 = P15_93784; ({ const Value t224845[] = {({ const Value t224846[] = {Value(27.3), Value(24.6), Value(21.4), Value(4.6), Value(1.4)}; call(G.box6_4082, undefined, t224846, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t224844, NM(251), SITE(141599), t224845, uint32_t(4)); }); });
(void)({ const Value t224847 = P15_93784; ({ const Value t224848[] = {({ const Value t224849[] = {Value(36.8), Value(30.2), Value(2.6), Value(20.0)}; call(G.box6_4082, undefined, t224849, uint32_t(4)); }), TX(1477)}; invoke(t224847, NM(196), SITE(141600), t224848, uint32_t(2)); }); });
Value d_93785 = ({ const Value t224850[] = {TX(13064)}; call(G.shut_4079, undefined, t224850, uint32_t(1)); });
(void)({ const Value t224851 = P15_93784; ({ const Value t224852[] = {d_93785, listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t224851, NM(196), SITE(141601), t224852, uint32_t(2)); }); });
(void)({ const Value t224853 = P15_93784; ({ const Value t224854[] = {d_93785, Value((-33.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.95)})})}; invoke(t224853, NM(251), SITE(141602), t224854, uint32_t(4)); }); });
(void)({ const Value t224855 = P15_93784; ({ const Value t224856[] = {({ const Value t224857[] = {TX(13065)}; call(G.shut_4079, undefined, t224857, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t224855, NM(196), SITE(141603), t224856, uint32_t(2)); }); });
(void)({ const Value t224858 = P15_93784; ({ const Value t224859[] = {({ const Value t224860[] = {TX(13066)}; call(G.shut_4079, undefined, t224860, uint32_t(1)); }), Value((-40.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(13.0), Value(14.0), Value(15.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t224858, NM(251), SITE(141604), t224859, uint32_t(4)); }); });
(void)({ const Value t224861 = P15_93784; ({ const Value t224862[] = {({ const Value t224863[] = {TX(13067)}; call(G.shut_4079, undefined, t224863, uint32_t(1)); }), Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t224861, NM(251), SITE(141605), t224862, uint32_t(4)); }); });
{ double k_93787 = 0.0;
for (; (k_93787 < 6.0); (k_93787 = (k_93787 + 1.0))) {
{
double y_93788 = ((-21.8) - (k_93787 * 2.6)); Value e_93789 = ({ Value t224865 = listed({Value(43.0), Value(53.0), Value(59.6), Value(63.6), Value(64.2), Value(57.6)}); element(t224865, k_93787); });
(void)({ const Value t224866 = P15_93784; ({ const Value t224867[] = {glue({TX(13068), Value(y_93788), TX(2547), e_93789, TX(1), Value((y_93788 - 0.5))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.95)}; invoke(t224866, NM(198), SITE(141606), t224867, uint32_t(4)); }); });
(void)({ const Value t224868 = P15_93784; ({ const Value t224869[] = {glue({TX(13068), Value((y_93788 - 0.9)), TX(2547), e_93789, TX(1), Value((y_93788 - 1.4))}), Value(0.5), TX(1477), Value(0.9)}; invoke(t224868, NM(198), SITE(141607), t224869, uint32_t(4)); }); });
}
} }
(void)({ const Value t224870 = P15_93784; ({ const Value t224871[] = {TX(13069), Value(1.1), listed({Value(15.0), Value(16.0), Value(17.0)}), Value(1.0)}; invoke(t224870, NM(198), SITE(141608), t224871, uint32_t(4)); }); });
(void)({ const Value t224872 = P15_93784; ({ const Value t224873[] = {({ const Value t224874[] = {TX(13070)}; call(G.run4_4080, undefined, t224874, uint32_t(1)); }), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t224872, NM(198), SITE(141609), t224873, uint32_t(4)); }); });
(void)({ const Value t224875 = P15_93784; ({ const Value t224876[] = {({ const Value t224877[] = {Value(104.0), Value((-34.0)), Value(13.0), Value(9.6), Value(1.2)}; call(G.box6_4082, undefined, t224877, uint32_t(5)); }), TX(1477)}; invoke(t224875, NM(196), SITE(141610), t224876, uint32_t(2)); }); });
(void)({ const Value t224878[] = {P15_93784, Value(105.0), Value((-33.0)), Value(11.0), Value(7.6), Value(3.0), Value(1.0)}; call(G.vent3_4090, undefined, t224878, uint32_t(7)); });
(void)({ const Value t224879 = P15_93784; ({ const Value t224880[] = {({ const Value t224881[] = {TX(13071)}; call(G.run4_4080, undefined, t224881, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.7)}; invoke(t224879, NM(198), SITE(141611), t224880, uint32_t(4)); }); });
(void)({ const Value t224882 = P15_93784; ({ const Value t224883[] = {({ const Value t224884[] = {TX(13072)}; call(G.shut_4079, undefined, t224884, uint32_t(1)); }), Value((-49.0)), Value((-37.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t224882, NM(251), SITE(141612), t224883, uint32_t(4)); }); });
(void)({ const Value t224885 = P15_93784; ({ const Value t224886[] = {({ const Value t224887[] = {Value(31.0), Value((-45.6)), Value(26.0), Value(5.0), Value(0.6)}; call(G.box6_4082, undefined, t224887, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t224885, NM(196), SITE(141613), t224886, uint32_t(2)); }); });
(void)({ const Value t224888 = P15_93784; ({ const Value t224889[] = {({ const Value t224890[] = {Value(35.0), Value((-43.2)), Value(1.6)}; call(G.ov2_4081, undefined, t224890, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t224888, NM(196), SITE(141614), t224889, uint32_t(2)); }); });
(void)({ const Value t224891 = P15_93784; ({ const Value t224892[] = {({ const Value t224893[] = {Value(53.4), Value((-43.2)), Value(1.6)}; call(G.ov2_4081, undefined, t224893, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t224891, NM(196), SITE(141615), t224892, uint32_t(2)); }); });
(void)({ const Value t224894 = P15_93784; ({ const Value t224895[] = {TX(13073), Value(0.7), listed({Value(150.0), Value(60.0), Value(46.0)}), Value(0.9)}; invoke(t224894, NM(198), SITE(141616), t224895, uint32_t(4)); }); });
(void)({ const Value t224896 = P15_93784; ({ const Value t224897[] = {({ const Value t224898[] = {Value(43.6), Value((-44.3)), Value(1.6), Value(2.2), Value(0.3)}; call(G.box6_4082, undefined, t224898, uint32_t(5)); }), TX(2594)}; invoke(t224896, NM(196), SITE(141617), t224897, uint32_t(2)); }); });
for (Walk t224899(listed({Value(60.0), Value(64.4), Value(80.0)})); t224899.next();) { Value x_93790 = t224899.now();
(void)({ const Value t224900 = P15_93784; ({ const Value t224901[] = {({ const Value t224902[] = {x_93790, Value((-41.6)), Value(1.4)}; call(G.ov2_4081, undefined, t224902, uint32_t(3)); }), TX(1477)}; invoke(t224900, NM(196), SITE(141618), t224901, uint32_t(2)); }); });
}
(void)({ const Value t224903 = P15_93784; ({ const Value t224904[] = {({ const Value t224905[] = {Value(83.6), Value((-43.4)), Value(7.0), Value(2.6), Value(0.4)}; call(G.box6_4082, undefined, t224905, uint32_t(5)); }), listed({Value(48.0), Value(82.0), Value(74.0)}), Value(0.8)}; invoke(t224903, NM(196), SITE(141619), t224904, uint32_t(3)); }); });
for (Walk t224906(listed({listed({Value((-38.0)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-44.0)), listed({Value(40.0), Value(43.0), Value(45.0)})})})); t224906.next();) { const Value t224907 = listOf(t224906.now()); Value x_93791 = element(t224907, 0.0); Value c3_93792 = element(t224907, 1.0);
{
(void)({ const Value t224908 = P15_93784; ({ const Value t224909[] = {({ const Value t224910[] = {x_93791, Value((-45.0)), Value(1.9)}; call(G.ov2_4081, undefined, t224910, uint32_t(3)); }), TX(1477)}; invoke(t224908, NM(196), SITE(141620), t224909, uint32_t(2)); }); });
(void)({ const Value t224911 = P15_93784; ({ const Value t224912[] = {({ const Value t224913[] = {x_93791, Value((-45.0)), Value(1.4)}; call(G.ov2_4081, undefined, t224913, uint32_t(3)); }), c3_93792}; invoke(t224911, NM(196), SITE(141621), t224912, uint32_t(2)); }); });
}
}
Value c2_93786 = ({ const Value t224914[] = {TX(13074)}; call(G.shut_4079, undefined, t224914, uint32_t(1)); });
(void)({ const Value t224915 = P15_93784; ({ const Value t224916[] = {c2_93786, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t224915, NM(196), SITE(141622), t224916, uint32_t(2)); }); });
(void)({ const Value t224917 = P15_93784; ({ const Value t224918[] = {c2_93786, Value((-74.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(19.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t224917, NM(251), SITE(141623), t224918, uint32_t(4)); }); });
(void)({ const Value t224919 = P15_93784; ({ const Value t224920[] = {({ const Value t224921[] = {Value(41.6), Value((-58.4)), Value(21.0), Value(6.4), Value(0.5)}; call(G.box6_4082, undefined, t224921, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t224919, NM(196), SITE(141624), t224920, uint32_t(2)); }); });
(void)({ const Value t224922 = P15_93784; ({ const Value t224923[] = {({ const Value t224924[] = {Value(47.6), Value((-56.4)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box6_4082, undefined, t224924, uint32_t(5)); }), listed({Value(150.0), Value(60.0), Value(40.0)}), Value(0.75)}; invoke(t224922, NM(196), SITE(141625), t224923, uint32_t(3)); }); });
for (Walk t224925(listed({Value(44.4), Value(60.0)})); t224925.next();) { Value x_93793 = t224925.now();
(void)({ const Value t224926 = P15_93784; ({ const Value t224927[] = {({ const Value t224928[] = {x_93793, Value((-55.2)), Value(1.4)}; call(G.ov2_4081, undefined, t224928, uint32_t(3)); }), listed({Value(76.0), Value(81.0), Value(85.0)})}; invoke(t224926, NM(196), SITE(141626), t224927, uint32_t(2)); }); });
}
(void)({ const Value t224929 = P15_93784; ({ const Value t224930[] = {({ const Value t224931[] = {Value(41.6), Value((-66.0)), Value(21.0), Value(5.8), Value(0.5)}; call(G.box6_4082, undefined, t224931, uint32_t(5)); }), TX(1477)}; invoke(t224929, NM(196), SITE(141627), t224930, uint32_t(2)); }); });
(void)({ const Value t224932 = P15_93784; ({ const Value t224933[] = {({ const Value t224934[] = {TX(13075)}; call(G.shut_4079, undefined, t224934, uint32_t(1)); }), Value((-76.0)), Value((-62.0)), listed({listed({Value(0.0), TX(1477)}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t224932, NM(251), SITE(141628), t224933, uint32_t(4)); }); });
(void)({ const Value t224935 = P15_93784; ({ const Value t224936[] = {TX(13076), Value(1.8), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0)}; invoke(t224935, NM(198), SITE(141629), t224936, uint32_t(4)); }); });
(void)({ const Value t224937 = P15_93784; ({ const Value t224938[] = {({ const Value t224939[] = {TX(13077)}; call(G.shut_4079, undefined, t224939, uint32_t(1)); }), Value((-56.0)), Value((-47.0)), listed({listed({Value(0.0), TX(1477)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t224937, NM(251), SITE(141630), t224938, uint32_t(4)); }); });
return undefined;
}
// draw 134318
Value w15874(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93920 = c[0]; 
(void)({ const Value t226056[] = {P15_93920, Value(3.6), Value(25.0)}; call(G.stalks_4091, undefined, t226056, uint32_t(3)); });
Value c2_93921 = listed({Value(40.0), Value(43.0), Value(45.0)});
for (Walk t226057(listed({Value((-1.0)), Value(1.0)})); t226057.next();) { Value k_93923 = t226057.now();
(void)({ const Value t226058[] = {P15_93920, listed({listed({Value((num(k_93923) * 5.0)), Value(1.4)}), listed({Value((num(k_93923) * 17.0)), Value(3.0)})}), Value(7.0), Value(5.6), c2_93921}; call(G.spoke2_4089, undefined, t226058, uint32_t(5)); });
}
(void)({ const Value t226059[] = {P15_93920, listed({listed({Value((-3.0)), Value((-6.0))}), listed({Value((-6.0)), Value((-16.4))})}), Value(4.6), Value(3.6), c2_93921}; call(G.spoke2_4089, undefined, t226059, uint32_t(5)); });
(void)({ const Value t226060[] = {P15_93920, listed({listed({Value(3.0), Value((-6.0))}), listed({Value(6.0), Value((-16.4))})}), Value(4.6), Value(3.6), c2_93921}; call(G.spoke2_4089, undefined, t226060, uint32_t(5)); });
(void)({ const Value t226061[] = {P15_93920, Value(18.4), Value(3.2), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim2_4088, undefined, t226061, uint32_t(4)); });
Value h4_93922 = ({ const Value t226062[] = {TX(13266)}; call(G.half2_4077, undefined, t226062, uint32_t(1)); });
(void)({ const Value t226063 = P15_93920; ({ const Value t226064[] = {h4_93922, Value((-11.0)), Value(8.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t226063, NM(251), SITE(142000), t226064, uint32_t(4)); }); });
(void)({ const Value t226065 = P15_93920; ({ const Value t226066[] = {h4_93922, Value(0.45), TX(1477), Value(0.8)}; invoke(t226065, NM(198), SITE(142001), t226066, uint32_t(4)); }); });
(void)({ const Value t226067 = P15_93920; ({ const Value t226068[] = {({ const Value t226069[] = {TX(13267)}; call(G.arch2_4078, undefined, t226069, uint32_t(1)); }), Value(0.3), TX(1477), Value(0.6)}; invoke(t226067, NM(198), SITE(142002), t226068, uint32_t(4)); }); });
return undefined;
}
// draw 135432
Value w15971(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94480 = c[0]; Value L3_94481 = c[1]; Value X_94482 = c[2]; 
Value q2_94483 = ({ const Value t228037[] = {Value((num(L3_94481) * 0.5))}; call(X_94482, undefined, t228037, uint32_t(1)); });
(void)({ const Value t228038 = P15_94480; ({ const Value t228039[] = {({ const Value t228040[] = {Value(((-num(q2_94483)) * 0.05)), Value((num(L3_94481) * 0.36)), Value((num(q2_94483) * 0.05)), Value((num(L3_94481) * 0.56)), Value(3.0)}; call(G.box8_4257, undefined, t228040, uint32_t(5)); }), Value((num(L3_94481) * 0.34)), Value((num(L3_94481) * 0.56)), listed({listed({Value(0.0), TX(1477), Value(0.2)}), listed({Value(1.0), TX(1477), Value(0.8)})})}; invoke(t228038, NM(251), SITE(142579), t228039, uint32_t(4)); }); });
(void)({ const Value t228041 = P15_94480; ({ const Value t228042[] = {glue({TX(1694), ({ const Value t228043[] = {Value(((-num(q2_94483)) * 0.5))}; call(G.N5_4247, undefined, t228043, uint32_t(1)); }), TX(1), ({ const Value t228044[] = {Value((num(L3_94481) * 0.3))}; call(G.N5_4247, undefined, t228044, uint32_t(1)); }), TX(2547), ({ const Value t228045[] = {Value((num(q2_94483) * 0.5))}; call(G.N5_4247, undefined, t228045, uint32_t(1)); }), TX(1), ({ const Value t228046[] = {Value((num(L3_94481) * 0.3))}; call(G.N5_4247, undefined, t228046, uint32_t(1)); })}), Value(0.5), TX(1477), Value(0.5)}; invoke(t228041, NM(198), SITE(142580), t228042, uint32_t(4)); }); });
for (Walk t228047(listed({Value((-1.0)), Value(1.0)})); t228047.next();) { Value s2_94484 = t228047.now();
{
(void)({ const Value t228048 = P15_94480; ({ const Value t228049[] = {({ const Value t228050[] = {Value((less(s2_94484, Value(0.0), 1) ? (num(q2_94483) * 0.6) : ((-num(q2_94483)) * 0.98))), Value(0.0), Value((less(s2_94484, Value(0.0), 1) ? (num(q2_94483) * 0.98) : ((-num(q2_94483)) * 0.6))), Value((num(L3_94481) * 0.84)), Value(9.0)}; call(G.box8_4257, undefined, t228050, uint32_t(5)); }), Value(0.0), Value((num(L3_94481) * 0.84)), listed({listed({Value(0.0), TX(1628), Value(0.06)}), listed({Value(0.5), TX(1628), Value(0.2)}), listed({Value(1.0), TX(1628), Value(0.04)})})}; invoke(t228048, NM(251), SITE(142581), t228049, uint32_t(4)); }); });
(void)({ const Value t228051 = P15_94480; ({ const Value t228052[] = {glue({TX(1694), ({ const Value t228053[] = {Value(((num(s2_94484) * num(q2_94483)) * 0.56))}; call(G.N5_4247, undefined, t228053, uint32_t(1)); }), TX(1), ({ const Value t228054[] = {Value((num(L3_94481) * 0.06))}; call(G.N5_4247, undefined, t228054, uint32_t(1)); }), TX(8934), ({ const Value t228055[] = {Value(((num(s2_94484) * num(q2_94483)) * 0.52))}; call(G.N5_4247, undefined, t228055, uint32_t(1)); }), TX(1), ({ const Value t228056[] = {Value((num(L3_94481) * 0.5))}; call(G.N5_4247, undefined, t228056, uint32_t(1)); }), TX(220), ({ const Value t228057[] = {Value(((num(s2_94484) * num(q2_94483)) * 0.44))}; call(G.N5_4247, undefined, t228057, uint32_t(1)); }), TX(1), ({ const Value t228058[] = {Value((num(L3_94481) * 0.86))}; call(G.N5_4247, undefined, t228058, uint32_t(1)); })}), Value(3.4), TX(1477), Value(0.12)}; invoke(t228051, NM(198), SITE(142582), t228052, uint32_t(4)); }); });
}
}
return undefined;
}
// function 136419
Value w16100(const Call& c) { Globals& G = *now_; (void)c;   const Value l_94954 = c.fn->held_()[0]; const Value r_94953 = c.fn->held_()[1];  Value k_94956 = c[0]; 
return Value(((!truthy(({ const Value t229129 = G.TASTE_4303; ({ const Value t229130[] = {k_94956}; invoke(t229129, NM(292), SITE(143464), t229130, uint32_t(1)); }); })) && !truthy(({ const Value t229131 = get(l_94954, NM(488), SITE(143465)); ({ const Value t229132[] = {k_94956}; invoke(t229131, NM(292), SITE(143466), t229132, uint32_t(1)); }); }))) && ({ Value t229134 = element(r_94953, k_94956); !equal(t229134, (truthy(({ const bool t229133 = equal(k_94956, TX(55)); !t229133 ? Value(t229133) : get(r_94953, NM(1834), SITE(143470)); })) ? Value(Jmax(1.0, num(get(get(l_94954, NM(194), SITE(143467)), NM(107), SITE(143468))))) : element(get(l_94954, NM(194), SITE(143469)), k_94956))); })));
}
// levelName 136421
Value w16101(const Call& c) { Globals& G = *now_; (void)c;     Value level2_94957 = c[0]; Value r_94958 = c[1]; 
return ({ Value t229136 = get(element(G.LEVELS3_4304, level2_94957), NM(64), SITE(143471)); add(t229136, (truthy(lengthOf(({ const Value t229135[] = {level2_94957, r_94958}; call(G.changed_4305, undefined, t229135, uint32_t(2)); }), SITE(143472))) ? TX(13513) : TX(2))); });
}
// able 136436
Value w16112(const Call& c) { Globals& G = *now_; (void)c;      
return G.able_4617;
}
// paint 137326
Value w16201(const Call& c) { (void)c;   const Value life_95584 = c.fn->held_()[0]; const Value K_95577 = c.fn->held_()[1]; const Value a2_95597 = c.fn->held_()[2]; const Value dir_95628 = c.fn->held_()[3]; const Value air_95624 = c.fn->held_()[4]; const Value walk6_95620 = c.fn->held_()[5]; const Value pose3_95621 = c.fn->held_()[6];   
return ({ const Value t230628 = life_95584; ({ const Value t230629[] = {K_95577, ({ const Value t230630 = global(NM(50), SITE(144697)); ({ const Value t230631[] = {({ const Value t230632 = global(NM(50), SITE(144698)); ({ const Value t230633[] = {({ const Value t230634 = global(NM(50), SITE(144699)); ({ const Value t230635[] = {a2_95597}; invoke(t230634, NM(1450), SITE(144700), t230635, uint32_t(1)); }); })}; invoke(t230632, NM(1513), SITE(144701), t230633, uint32_t(1)); }); }), a2_95597, made(SHAPE(6), {dir_95628, (truthy(air_95624) ? ({ 0.0; undefined; }) : walk6_95620), pose3_95621}), (truthy(air_95624) ? made(SHAPE(2194), {Value(0.0), Value(true)}) : Value(0.0))}; invoke(t230630, NM(443), SITE(144702), t230631, uint32_t(4)); }); })}; invoke(t230628, NM(404), SITE(144703), t230629, uint32_t(2)); }); });
}
// function 139802
Value w16395(const Call& c) { (void)c;     Value a2_96766 = c[0]; Value b_96767 = c[1]; 
return Value(({ Value t233929 = element(a2_96766, 0.0); (num(t233929) - num(element(b_96767, 0.0))); }));
}
// thrown 145593
Value w16840(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_99137 = c[0]; Value e_99138 = c[1]; Value X_99139 = c[2]; 
Value a2_99140 = ({ Value t241425; t241425 = ({ const Value t241426 = get(self, NM(527), SITE(153118)); if (t241426.none()) goto L241424; get(t241426, NM(1682), SITE(153119)); }); L241424: t241425; }); Value s2_99141 = ({ Value t241428; t241428 = ({ const Value t241429 = a2_99140; if (t241429.none()) goto L241427; get(t241429, NM(77), SITE(153120)); }); L241427: t241428; });
if ((!truthy(s2_99141) || !equal(get(self, NM(56), SITE(153121)), TX(2679)))) {
return o_99137;
}
Value n3_99142 = ({ const Value t241430[] = {Value((num(get(self, NM(147), SITE(153122))) / 0.08))}; call(G.clamp20_4605, undefined, t241430, uint32_t(1)); }); Value lean5_99143 = element(s2_99141, 1.0); Value y_99144 = add(({ Value t241432 = element(s2_99141, 0.0); add(t241432, ({ const Value t241431 = get(a2_99140, NM(8), SITE(153123)); truthy(t241431) ? t241431 : Value(0.0); })); }), Value((std::cos(num(lean5_99143)) * 0.62))); double x_99145 = ((({ Value t241434 = get(a2_99140, NM(7), SITE(153124)); Jmin(num(t241434), num(({ const Value t241433 = self; invoke(t241433, NM(971), SITE(153125), nullptr, uint32_t(0)); }))); }) - num(X_99139)) + (std::sin(num(lean5_99143)) * 0.3));
(void)({ const Value t241436 = ({ const Value t241435[] = {get(o_99137, NM(196), SITE(153126)), Value((x_99145 - num(element(e_99138, 2.0)))), n3_99142}; call(G.mix14_4606, undefined, t241435, uint32_t(3)); }); set(o_99137, NM(196), t241436, SITE(153127)); t241436; });
(void)({ const Value t241438 = ({ const Value t241437[] = {get(o_99137, NM(878), SITE(153128)), Value((Jmax(0.35, num(y_99144)) - num(element(e_99138, 1.0)))), n3_99142}; call(G.mix14_4606, undefined, t241437, uint32_t(3)); }); set(o_99137, NM(878), t241438, SITE(153129)); t241438; });
(void)({ const Value t241439 = o_99137; const Value t241441 = get(t241439, NM(152), SITE(153130)); const double t241442 = (num(t241441) * (1.0 - num(n3_99142))); set(t241439, NM(152), Value(t241442), SITE(153131)); t241442; });
(void)({ const double t241445 = (num(({ const Value t241443[] = {Value(({ double t241444 = ((-(num(lean5_99143) - 0.2)) * 0.6); (t241444 - (Jmax(0.0, num(element(s2_99141, 2.0))) * 0.3)); })), Value((-1.0)), Value(0.5)}; call(G.clamp20_4605, undefined, t241443, uint32_t(3)); })) * num(n3_99142)); set(o_99137, NM(184), Value(t241445), SITE(153132)); t241445; });
(void)({ const double t241448 = ({ double t241447 = (num(element(get(self, NM(131), SITE(153133)), 2.0)) * 0.22); (t241447 * num(({ const Value t241446[] = {Value((num(get(self, NM(147), SITE(153134))) / 0.5))}; call(G.ease10_4607, undefined, t241446, uint32_t(1)); }))); }); set(o_99137, NM(553), Value(t241448), SITE(153135)); t241448; });
(void)({ const double t241451 = ({ double t241450 = (num(element(get(self, NM(131), SITE(153136)), 1.0)) * 0.18); (t241450 * num(({ const Value t241449[] = {Value((num(get(self, NM(147), SITE(153137))) / 0.6))}; call(G.ease10_4607, undefined, t241449, uint32_t(1)); }))); }); set(o_99137, NM(632), Value(t241451), SITE(153138)); t241451; });
(void)({ const Value t241452 = n3_99142; set(o_99137, NM(955), t241452, SITE(153139)); t241452; });
return o_99137;
}
// at 145612
Value w16842(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_99147 = c[0]; Value q2_99148 = c[1]; Value x_99149 = c[2]; Value side7_99150 = c[3]; Value up6_99151 = c[4]; 
return ({ const Value t241458 = get(A3_99147, NM(1459), SITE(153144)); ({ const Value t241459[] = {add(get(q2_99148, NM(53), SITE(153145)), x_99149), add(({ const Value t241460 = get(q2_99148, NM(109), SITE(153146)); truthy(t241460) ? t241460 : Value(0.0); }), side7_99150), up6_99151}; invoke(t241458, NM(853), SITE(153147), t241459, uint32_t(3)); }); });
}
// wants 145993
Value w16869(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(get(get(self, NM(147), SITE(153515)), NM(951), SITE(153516))));
}
// under 146110
Value w16887(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_99442 = c[0]; Value t_99443 = c[1]; Value r_99444 = c[2]; Value b_99445 = c[3]; 
return ({ const Value t242045 = get(self, NM(2459), SITE(153667)); !truthy(t242045) ? t242045 : ({ const Value t242043 = ({ Arr* t242040 = array(2); spread(t242040, ({ const Value t242041 = get(get(self, NM(1477), SITE(153668)), NM(828), SITE(153669)); truthy(t242041) ? t242041 : Value(array()); })); spread(t242040, ({ const Value t242042 = get(get(self, NM(1477), SITE(153670)), NM(3474), SITE(153671)); truthy(t242042) ? t242042 : Value(array()); })); Value{t242040}; }); ({ const Value t242044[] = {Value(function(w16888, "", 1, {l_99442, r_99444, t_99443, b_99445}, 2))}; invoke(t242043, NM(55), SITE(153672), t242044, uint32_t(1)); }); }); });
}
// clamp22 146232
Value w16904(const Call& c) { (void)c;     Value x_99529 = c[0]; Value t242322 = c[1]; if (t242322.undef()) t242322 = Value(0.0); Value a2_99530 = t242322; Value t242323 = c[2]; if (t242323.undef()) t242323 = Value(1.0); Value b_99531 = t242323; 
return (less(x_99529, a2_99530, 0) ? a2_99530 : (less(x_99529, b_99531, 1) ? b_99531 : x_99529));
}
// map 146697
Value w16938(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99736 = c[0]; Value w_99737 = c[1]; Value H6_99738 = c[2]; Value end_99739 = c[3]; Value FIN_99740 = c[4]; Value t_99741 = c[5]; Value rival_99742 = c[6]; Value air_99743 = c[7]; Value brief_99744 = c[8]; 
double P15_99745 = 6.0; double W9_99746 = ((num(w_99737) - (P15_99745 * 2.0)) - 4.0); Value ys_99748 = (truthy(air_99743) ? listed({Value(18.0), Value(27.0)}) : listed({Value((num(H6_99738) * 0.42)), Value(({ double t243201 = (num(H6_99738) * 0.72); Jmin(t243201, (num(H6_99738) - 17.0)); }))}));
if (truthy(air_99743)) {
{
(void)({ const Value t243202 = TX(1919); set(x_99736, NM(33), t243202, SITE(154888)); t243202; });
(void)({ const double t243203 = 5.0; set(x_99736, NM(34), Value(t243203), SITE(154889)); t243203; });
}
}
(void)({ const Value t243205 = ({ const Value t243204[] = {Value(11.0)}; call(G.F_31, undefined, t243204, uint32_t(1)); }); set(x_99736, NM(24), t243205, SITE(154890)); t243205; });
double free4_99749 = 1000000000.0;
(void)({ const Value t243206 = TX(11); set(x_99736, NM(28), t243206, SITE(154891)); t243206; });
for (Walk t243207(({ const Value t243212 = ({ const Value t243210 = ({ Arr* t243209 = array(2); t243209->push(listed({TX(2), Value(0.0)})); spread(t243209, G.SPLITS_26); Value{t243209}; }); ({ const Value t243211[] = {Value(function(w16940, "", 1, {FIN_99740}, 2))}; invoke(t243210, NM(52), SITE(154892), t243211, uint32_t(1)); }); }); invoke(t243212, NM(216), SITE(154893), nullptr, uint32_t(0)); })); t243207.next();) { const Value t243208 = listOf(t243207.now()); Value n3_99754 = element(t243208, 0.0); Value m3_99755 = element(t243208, 1.0);
{
bool last4_99756 = (std::fabs((num(m3_99755) - num(FIN_99740))) < 3.0);
(void)({ const Value t243213 = (last4_99756 ? get(G.C_30, NM(37), SITE(154894)) : (truthy(air_99743) ? TX(13924) : get(G.C_30, NM(1527), SITE(154895)))); set(x_99736, NM(25), t243213, SITE(154896)); t243213; });
(void)({ const Value t243214 = x_99736; ({ const Value t243215[] = {Value(f16939(m3_99755, P15_99745, FIN_99740, end_99739, W9_99746)), Value(({ Value t243216 = element(ys_99748, 0.0); (num(t243216) - (truthy(air_99743) ? 4.0 : 7.0)); })), Value((last4_99756 ? 2.0 : 1.0)), Value(({ double t243218 = ({ Value t243217 = element(ys_99748, 1.0); (num(t243217) - num(element(ys_99748, 0.0))); }); (t243218 + (truthy(air_99743) ? 8.0 : 14.0)); }))}; invoke(t243214, NM(44), SITE(154897), t243215, uint32_t(4)); }); });
if (truthy(({ const bool t243220 = (({ double t243219 = f16939(m3_99755, P15_99745, FIN_99740, end_99739, W9_99746); (t243219 < free4_99749); }) && (f16939(m3_99755, P15_99745, FIN_99740, end_99739, W9_99746) > 22.0)); !t243220 ? Value(t243220) : n3_99754; }))) {
{
(void)({ const Value t243221 = (truthy(air_99743) ? get(G.C_30, NM(882), SITE(154898)) : get(G.C_30, NM(265), SITE(154899))); set(x_99736, NM(25), t243221, SITE(154900)); t243221; });
(void)({ const Value t243222 = x_99736; ({ const Value t243223[] = {n3_99754, Value(f16939(m3_99755, P15_99745, FIN_99740, end_99739, W9_99746)), Value((truthy(air_99743) ? 10.0 : 11.0))}; invoke(t243222, NM(29), SITE(154901), t243223, uint32_t(3)); }); });
(void)(free4_99749 = (f16939(m3_99755, P15_99745, FIN_99740, end_99739, W9_99746) - 58.0));
}
}
}
}
(void)({ const Value t243224 = TX(12); set(x_99736, NM(28), t243224, SITE(154902)); t243224; });
(void)({ const Value t243225 = ys_99748; ({ const Value t243226[] = {Value(function(w16941, "", 2, {air_99743, x_99736, FIN_99740, end_99739, Value(P15_99745), Value(W9_99746)}, 2))}; invoke(t243225, NM(21), SITE(154903), t243226, uint32_t(1)); }); });
(void)({ const Value t243227 = get(G.C_30, NM(1126), SITE(154904)); set(x_99736, NM(25), t243227, SITE(154905)); t243227; });
(void)({ const Value t243228 = x_99736; ({ const Value t243229[] = {Value(f16939(end_99739, P15_99745, FIN_99740, end_99739, W9_99746)), Value(({ Value t243230 = element(ys_99748, 0.0); (num(t243230) - (truthy(air_99743) ? 4.0 : 7.0)); })), Value(3.0), Value(({ double t243232 = ({ Value t243231 = element(ys_99748, 1.0); (num(t243231) - num(element(ys_99748, 0.0))); }); (t243232 + (truthy(air_99743) ? 8.0 : 14.0)); }))}; invoke(t243228, NM(44), SITE(154906), t243229, uint32_t(4)); }); });

if (truthy(rival_99742)) {
(void)({ Value t243233 = get(rival_99742, NM(1806), SITE(154907)); Value t243234 = element(ys_99748, 0.0); f16942(t243233, t243234, (truthy(air_99743) ? TX(13925) : TX(13926)), undefined, x_99736, P15_99745, FIN_99740, end_99739, W9_99746); });
}
(void)({ Value t243236 = ({ const Value t243235 = get(t_99741, NM(1806), SITE(154908)); truthy(t243235) ? t243235 : Value(0.0); }); Value t243237 = element(ys_99748, 1.0); f16942(t243236, t243237, get(G.C_30, NM(37), SITE(154909)), Value(true), x_99736, P15_99745, FIN_99740, end_99739, W9_99746); });
double left_99751 = (equal(get(t_99741, NM(1807), SITE(154912)), Value(3.0)) ? (num(end_99739) - num(get(t_99741, NM(1806), SITE(154910)))) : (num(FIN_99740) - num(get(t_99741, NM(1806), SITE(154911)))));
if ((!truthy(brief_99744) && (equal(get(t_99741, NM(1807), SITE(154913)), Value(2.0)) || equal(get(t_99741, NM(1807), SITE(154914)), Value(3.0))))) {
{
(void)({ const Value t243239 = ({ const Value t243238[] = {Value((truthy(air_99743) ? 13.0 : 12.0)), Value((truthy(air_99743) ? 600.0 : 500.0))}; call(G.F_31, undefined, t243238, uint32_t(2)); }); set(x_99736, NM(24), t243239, SITE(154915)); t243239; });
(void)({ const Value t243240 = ((equal(get(t_99741, NM(1807), SITE(154919)), Value(3.0)) && (left_99751 < 80.0)) ? get(G.C_30, NM(1126), SITE(154916)) : (truthy(air_99743) ? get(G.C_30, NM(37), SITE(154917)) : get(G.C_30, NM(265), SITE(154918)))); set(x_99736, NM(25), t243240, SITE(154920)); t243240; });
(void)({ const Value t243241 = TX(9); set(x_99736, NM(28), t243241, SITE(154921)); t243241; });
(void)({ const Value t243242 = x_99736; ({ const Value t243243[] = {glue({({ const Value t243244 = Value(Jmax(0.0, left_99751)); ({ const Value t243245[] = {Value(0.0)}; invoke(t243244, NM(189), SITE(154922), t243245, uint32_t(1)); }); }), TX(13927), (equal(get(t_99741, NM(1807), SITE(154923)), Value(3.0)) ? TX(13928) : TX(13929))}), Value(({ double t243246 = f16939((equal(get(t_99741, NM(1807), SITE(154924)), Value(3.0)) ? end_99739 : FIN_99740), P15_99745, FIN_99740, end_99739, W9_99746); (t243246 - (equal(get(t_99741, NM(1807), SITE(154925)), Value(3.0)) ? 0.0 : 6.0)); })), Value((truthy(air_99743) ? 43.0 : (num(H6_99738) - 1.0)))}; invoke(t243242, NM(29), SITE(154926), t243243, uint32_t(3)); }); });
(void)({ const Value t243247 = TX(12); set(x_99736, NM(28), t243247, SITE(154927)); t243247; });
}
}
(void)({ const Value t243248 = TX(105); set(x_99736, NM(33), t243248, SITE(154928)); t243248; });
(void)({ const double t243249 = 0.0; set(x_99736, NM(34), Value(t243249), SITE(154929)); t243249; });
return undefined;
}
// saw 147459
Value w17045(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(2369), SITE(155730)))) {
return undefined;
}
Value c2_100018 = ({ Value t244048 = get(get(self, NM(3602), SITE(155731)), NM(1417), SITE(155732)); element(t244048, get(self, NM(135), SITE(155733))); }); Value car3_100019 = ({ const Value t244049 = self; invoke(t244049, NM(957), SITE(155734), nullptr, uint32_t(0)); });
(void)({ const Value t244050 = get(self, NM(2369), SITE(155735)); ({ const Value t244051[] = {car3_100019, get(car3_100019, NM(1926), SITE(155736)), get(car3_100019, NM(2362), SITE(155737)), get(({ Value t244052 = get(c2_100018, NM(1360), SITE(155738)); element(t244052, get(get(get(self, NM(3602), SITE(155739)), NM(3626), SITE(155740)), NM(1360), SITE(155741))); }), NM(1923), SITE(155742))}; invoke(t244050, NM(322), SITE(155743), t244051, uint32_t(4)); }); });
return undefined;
}
// constructor 147607
Value w17057(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_100050 = c[0]; Value per_100051 = c[1]; Value digits2_100052 = c[2]; 
(void)({ const Value t244089 = l_100050; set(self, NM(198), t244089, SITE(155760)); t244089; });
(void)({ const Value t244090 = per_100051; set(self, NM(1530), t244090, SITE(155761)); t244090; });
(void)({ const Value t244091 = digits2_100052; set(self, NM(2596), t244091, SITE(155762)); t244091; });
(void)({ const Value t244092 = null; set(self, NM(147), t244092, SITE(155763)); t244092; });
(void)({ const double t244093 = 0.0; set(self, NM(182), Value(t244093), SITE(155764)); t244093; });
return self;
}
// function 148106
Value w17089(const Call& c) { (void)c;     Value p_100123 = c[0]; 
return Value(!equal(get(p_100123, NM(3685), SITE(156192)), Value(2.0)));
}
// function 148369
Value w17114(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_100215 = c.fn->held_()[0];  Value t_100217 = c[0]; 
return Value(less(Value((num(get(self, NM(147), SITE(156584))) - num(t_100217))), s2_100215, 0));
}
// function 148811
Value w17226(const Call& c) { Globals& G = *now_; (void)c;     Value e_100456 = c[0]; 
return Value(({ double t246093 = ({ double t246092 = ({ double t246089 = ({ Value t246087 = ({ const Value t246084 = e_100456; ({ const Value t246085[] = {TX(56), TX(2089)}; invoke(t246084, NM(53), SITE(157479), t246085, uint32_t(2)); }); }); (num(t246087) * (truthy(({ const Value t246086[] = {e_100456, TX(2097), TX(58), TX(14135)}; call(G.at13_4714, undefined, t246086, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t246089 * num(({ Value t246088 = get(e_100456, NM(341), SITE(157480)); add(t246088, Value((0.5 * num(get(e_100456, NM(3740), SITE(157481)))))); }))); }); (t246092 * num(({ const Value t246090 = e_100456; ({ const Value t246091[] = {Value(60.0), Value(270.0)}; invoke(t246090, NM(411), SITE(157482), t246091, uint32_t(2)); }); }))); }); (t246093 * (truthy(get(e_100456, NM(1351), SITE(157483))) ? 1.5 : 0.5)); }));
}
// function 148863
Value w17275(const Call& c) { Globals& G = *now_; (void)c;     Value e_100505 = c[0]; 
return Value((({ Value t246387 = ({ const Value t246384[] = {e_100505, TX(8260), TX(14147), TX(7659), TX(177), TX(14148), TX(6653)}; call(G.at13_4714, undefined, t246384, uint32_t(7)); }); (num(t246387) * num(({ const Value t246385 = e_100505; ({ const Value t246386[] = {Value((-1.0)), Value(4.0)}; invoke(t246385, NM(394), SITE(157622), t246386, uint32_t(2)); }); }))); }) * 0.8));
}
// function 148908
Value w17316(const Call& c) { Globals& G = *now_; (void)c;     Value e_100546 = c[0]; 
return Value(({ double t246740 = ({ double t246738 = ({ Value t246735 = ({ const Value t246732 = e_100546; ({ const Value t246733[] = {TX(3378)}; invoke(t246732, NM(53), SITE(157769), t246733, uint32_t(1)); }); }); (num(t246735) * num(({ Value t246734 = get(e_100546, NM(3739), SITE(157770)); add(t246734, get(e_100546, NM(278), SITE(157771))); }))); }); (t246738 * (equal(get(e_100546, NM(78), SITE(157773)), TX(136)) ? (0.4 * num(({ const Value t246736 = e_100546; ({ const Value t246737[] = {Value(95.0), Value(300.0)}; invoke(t246736, NM(411), SITE(157772), t246737, uint32_t(2)); }); }))) : 0.8)); }); (t246740 * num(({ const Value t246739[] = {e_100546, Value(5.8), Value(17.8)}; call(G.hours_4715, undefined, t246739, uint32_t(3)); }))); }));
}
// function 148998
Value w17391(const Call& c) { Globals& G = *now_; (void)c;     Value e_100624 = c[0]; 
return ({ const Value t247090 = ({ const Value t247089[] = {Value(18.0), Value(22.0)}; call(G.run6_4731, undefined, t247089, uint32_t(2)); }); ({ const Value t247091[] = {e_100624}; call(t247090, undefined, t247091, uint32_t(1)); }); });
}
// function 149153
Value w17495(const Call& c) { (void)c;     Value e_100733 = c[0]; 
return Value(({ double t247809 = ({ double t247807 = (0.15 + (0.8 * num(({ const Value t247803 = e_100733; ({ const Value t247804[] = {Value(1500.0)}; invoke(t247803, NM(212), SITE(158327), t247804, uint32_t(1)); }); })))); (t247807 * num(({ const Value t247805 = e_100733; ({ const Value t247806[] = {TX(204), TX(56), TX(3378)}; invoke(t247805, NM(53), SITE(158328), t247806, uint32_t(3)); }); }))); }); (t247809 * ({ double t247808 = (0.5 + (0.6 * num(get(e_100733, NM(3740), SITE(158329))))); (t247808 + (0.3 * num(get(e_100733, NM(341), SITE(158330))))); })); }));
}
// sense 149232
Value w17544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_100785 = c[0]; 
const Value t248170 = o_100785; needObject(t248170); Value land2_100786 = get(t248170, NM(78), SITE(158553)); Value t248171 = get(t248170, NM(510), SITE(158554)); if (t248171.undef()) t248171 = Value(object()); Value a2_100787 = t248171; Value t248172 = get(t248170, NM(127), SITE(158555)); if (t248172.undef()) t248172 = Value(12.0); Value hour_100788 = t248172; Value t248173 = get(t248170, NM(278), SITE(158556)); if (t248173.undef()) t248173 = Value(160.0); Value day17_100789 = t248173; Value t248174 = get(t248170, NM(411), SITE(158557)); if (t248174.undef()) t248174 = Value(2026.0); Value year_100790 = t248174; Value region2_100791 = (truthy(({ const Value t248179 = get(a2_100787, NM(393), SITE(158559)); !truthy(t248179) ? t248179 : Value(({ Value t248178 = ({ Value t248176; t248176 = ({ const Value t248177 = element(G.TAG_4736, land2_100786); if (t248177.none()) goto L248175; element(t248177, get(a2_100787, NM(393), SITE(158560))); }); L248175: t248176; }); !equal(t248178, ({ 0.0; undefined; })); })); })) ? get(a2_100787, NM(393), SITE(158558)) : element(G.HOME5_4737, land2_100786)); Value h4_100792 = ({ const Value t248180 = get(a2_100787, NM(40), SITE(158561)); !t248180.none() ? t248180 : Value(300.0); }); Value tags_100793 = ({ const Value t248181[] = {({ const Value t248186 = ({ const Value t248185 = ({ Value t248183; t248183 = ({ const Value t248184 = element(G.TAG_4736, land2_100786); if (t248184.none()) goto L248182; element(t248184, region2_100791); }); L248182: t248183; }); truthy(t248185) ? t248185 : TX(2); }); ({ const Value t248187[] = {TX(220)}; invoke(t248186, NM(20), SITE(158562), t248187, uint32_t(1)); }); })}; construct(global(NM(472), SITE(158563)), t248181, uint32_t(1)); });
if ((equal(land2_100786, TX(42)) || (equal(region2_100791, TX(197)) && equal(land2_100786, TX(35))))) {
{
if (less(h4_100792, Value(1950.0), 1)) {
(void)({ const Value t248188 = tags_100793; ({ const Value t248189[] = {TX(1902)}; invoke(t248188, NM(516), SITE(158564), t248189, uint32_t(1)); }); });
}
if (less(h4_100792, Value(1300.0), 0)) {
(void)({ const Value t248190 = tags_100793; ({ const Value t248191[] = {TX(14126)}; invoke(t248190, NM(516), SITE(158565), t248191, uint32_t(1)); }); });
}
if (less(h4_100792, Value(2300.0), 1)) {
(void)({ const Value t248192 = tags_100793; ({ const Value t248193[] = {TX(1849)}; invoke(t248192, NM(516), SITE(158566), t248193, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t248196 = get(a2_100787, NM(124), SITE(158567)); !truthy(t248196) ? t248196 : Value(!truthy(({ const Value t248194 = tags_100793; ({ const Value t248195[] = {TX(56)}; invoke(t248194, NM(57), SITE(158568), t248195, uint32_t(1)); }); }))); }))) {
(void)({ const Value t248197 = tags_100793; ({ const Value t248198[] = {TX(56)}; invoke(t248197, NM(247), SITE(158569), t248198, uint32_t(1)); }); });
}
double doy_100794 = (Jmod((Jmod((num(add(day17_100789, Value(std::floor((num(hour_100788) / 24.0))))) - 1.0), 365.0) + 365.0), 365.0) + 1.0); double hr_100795 = Jmod((Jmod(num(hour_100788), 24.0) + 24.0), 24.0); Value sun_100796 = ({ const Value t248205 = get(o_100785, NM(277), SITE(158570)); !t248205.none() ? t248205 : Value((truthy(({ Value t248203; t248203 = ({ const Value t248204 = get(o_100785, NM(144), SITE(158576)); if (t248204.none()) goto L248202; get(t248204, NM(336), SITE(158577)); }); L248202: t248203; })) ? ({ Value t248201 = get(get(({ const Value t248199 = get(o_100785, NM(144), SITE(158571)); ({ const Value t248200[] = {hour_100788}; invoke(t248199, NM(336), SITE(158572), t248200, uint32_t(1)); }); }), NM(277), SITE(158573)), NM(339), SITE(158574)); (num(t248201) * G.DEG2_4735); }) : (less(get(o_100785, NM(218), SITE(158575)), Value(0.55), 1) ? (-20.0) : 35.0))); }); bool am_100797 = (truthy(get(o_100785, NM(297), SITE(158578))) ? (hr_100795 < 12.5) : (hr_100795 < 12.8)); Value rain2_100798 = ({ const Value t248206[] = {((({ Value t248210 = get(a2_100787, NM(511), SITE(158582)); !equal(t248210, ({ 0.0; undefined; })); }) && !truthy(get(a2_100787, NM(471), SITE(158583)))) ? ({ const Value t248207 = get(a2_100787, NM(128), SITE(158579)); !t248207.none() ? t248207 : Value(0.0); }) : ({ const Value t248209 = ({ const Value t248208 = get(a2_100787, NM(128), SITE(158580)); !t248208.none() ? t248208 : get(o_100785, NM(128), SITE(158581)); }); !t248209.none() ? t248209 : Value(0.0); }))}; call(G.lim4_4733, undefined, t248206, uint32_t(1)); });
if (less(rain2_100798, Value(0.08), 1)) {
{
(void)({ const Value t248211 = get(self, NM(147), SITE(158584)); set(self, NM(3248), t248211, SITE(158585)); t248211; });
(void)({ const bool t248212 = true; set(self, NM(3745), Value(t248212), SITE(158586)); t248212; });
}
}
Value S37_100799 = self; Value dayly_100800 = ({ const Value t248213[] = {sun_100796, Value((-3.0)), Value(6.0)}; call(G.up4_4734, undefined, t248213, uint32_t(3)); }); Value E2_100801 = made(SHAPE(2343), {land2_100786, region2_100791, tags_100793, Value(doy_100794), Value(hr_100795), sun_100796, Value((am_100797 ? 1.0 : 0.0)), Value((less(sun_100796, Value(38.0), 1) || (((hr_100795 > 11.0) && (hr_100795 < 15.5)) && less(sun_100796, Value(12.0), 1)))), h4_100792, ({ const Value t248215 = ({ const Value t248214 = get(a2_100787, NM(129), SITE(158587)); !t248214.none() ? t248214 : get(o_100785, NM(129), SITE(158588)); }); !t248215.none() ? t248215 : Value(15.0); }), (less(get(a2_100787, NM(918), SITE(158589)), Value(0.5), 1) ? Value(0.0) : rain2_100798), (less(get(a2_100787, NM(918), SITE(158590)), Value(0.5), 1) ? rain2_100798 : Value(0.0)), ({ const Value t248220 = ({ const Value t248218 = ({ const Value t248216 = get(self, NM(3745), SITE(158591)); !truthy(t248216) ? t248216 : Value(less(rain2_100798, Value(0.06), 0)); }); !truthy(t248218) ? t248218 : Value((({ Value t248217 = get(self, NM(147), SITE(158592)); (num(t248217) - num(get(self, NM(3248), SITE(158593)))); }) < 600.0)); }); !truthy(t248220) ? t248220 : Value((({ Value t248219 = get(self, NM(147), SITE(158594)); (num(t248219) - num(get(self, NM(3248), SITE(158595)))); }) > 4.0)); }), ({ const Value t248221[] = {({ const Value t248222 = get(a2_100787, NM(873), SITE(158596)); !t248222.none() ? t248222 : Value(0.0); })}; call(G.lim4_4733, undefined, t248221, uint32_t(1)); }), ({ const Value t248223 = get(a2_100787, NM(334), SITE(158597)); !t248223.none() ? t248223 : Value(3.0); }), ({ const Value t248224[] = {({ const Value t248225 = get(a2_100787, NM(1208), SITE(158598)); !t248225.none() ? t248225 : Value(0.0); })}; call(G.lim4_4733, undefined, t248224, uint32_t(1)); }), ({ const Value t248226[] = {({ const Value t248227 = get(a2_100787, NM(204), SITE(158599)); !t248227.none() ? t248227 : Value(0.0); })}; call(G.lim4_4733, undefined, t248226, uint32_t(1)); }), ({ const Value t248228 = get(a2_100787, NM(1175), SITE(158600)); !t248228.none() ? t248228 : Value(0.0); }), Value((!!truthy(get(a2_100787, NM(471), SITE(158601))) && !(equal(land2_100786, TX(354)) && !equal(({ Value t248230; t248230 = ({ const Value t248232 = ({ const Value t248231 = get(o_100785, NM(144), SITE(158602)); if (t248231.none()) goto L248229; get(t248231, NM(78), SITE(158603)); }); if (t248232.none()) goto L248229; const Value t248233 = get(t248232, NM(1928), SITE(158604)); if (t248233.none()) goto L248229; ({ const Value t248234[] = {get(o_100785, NM(144), SITE(158605)), get(self, NM(1806), SITE(158606))}; call(t248233, t248232, t248234, uint32_t(2)); }); }); L248229: t248230; }), TX(693))))), (equal(land2_100786, TX(354)) ? ({ const Value t248241 = ({ Value t248236; t248236 = ({ const Value t248238 = ({ const Value t248237 = get(o_100785, NM(144), SITE(158607)); if (t248237.none()) goto L248235; get(t248237, NM(78), SITE(158608)); }); if (t248238.none()) goto L248235; const Value t248239 = get(t248238, NM(1928), SITE(158609)); if (t248239.none()) goto L248235; ({ const Value t248240[] = {get(o_100785, NM(144), SITE(158610)), get(self, NM(1806), SITE(158611))}; call(t248239, t248238, t248240, uint32_t(2)); }); }); L248235: t248236; }); truthy(t248241) ? t248241 : TX(2); }) : TX(2)), dayly_100800, ({ const Value t248242[] = {Value((-num(sun_100796))), Value(5.0), Value(11.0)}; call(G.up4_4734, undefined, t248242, uint32_t(3)); }), Value((am_100797 ? 0.0 : ({ Value t248245 = ({ const Value t248243[] = {sun_100796, Value((-10.0)), Value((-3.0))}; call(G.up4_4734, undefined, t248243, uint32_t(3)); }); (num(t248245) * (1.0 - num(({ const Value t248244[] = {sun_100796, Value(5.0), Value(12.0)}; call(G.up4_4734, undefined, t248244, uint32_t(3)); })))); }))), Value((am_100797 ? ({ Value t248248 = ({ const Value t248246[] = {sun_100796, Value((-11.0)), Value((-4.0))}; call(G.up4_4734, undefined, t248246, uint32_t(3)); }); (num(t248248) * (1.0 - num(({ const Value t248247[] = {sun_100796, Value(8.0), Value(18.0)}; call(G.up4_4734, undefined, t248247, uint32_t(3)); })))); }) : 0.0)), ({ const Value t248252 = ({ const Value t248249[] = {({ const Value t248250 = global(NM(529), SITE(158612)); ({ const Value t248251[] = {year_100790, Value(0.0), Value(doy_100794)}; invoke(t248250, NM(530), SITE(158613), t248251, uint32_t(3)); }); })}; construct(global(NM(529), SITE(158614)), t248249, uint32_t(1)); }); invoke(t248252, NM(3750), SITE(158615), nullptr, uint32_t(0)); }), Value(function(w17545, "sees", 2, {S37_100799}, 2)), Value(equal(({ const Value t248256 = ({ const Value t248253[] = {({ const Value t248254 = global(NM(529), SITE(158616)); ({ const Value t248255[] = {year_100790, Value(0.0), Value(doy_100794)}; invoke(t248254, NM(530), SITE(158617), t248255, uint32_t(3)); }); })}; construct(global(NM(529), SITE(158618)), t248253, uint32_t(1)); }); invoke(t248256, NM(3750), SITE(158619), nullptr, uint32_t(0)); }), Value(0.0))), ({ const Value t248257 = S37_100799; ({ const Value t248258[] = {TX(203), Value(900.0)}; invoke(t248257, NM(3751), SITE(158620), t248258, uint32_t(2)); }); }), Value(function(w17546, "at", 0, {tags_100793}, 2)), Value(function(w17548, "sun_", 2, {sun_100796}, 2)), Value(function(w17549, "year", 2, {Value(doy_100794)}, 2)), Value(function(w17550, "near", 1, {S37_100799}, 2)), Value(function(w17551, "wave", 1, {S37_100799}, 2))});
(void)({ const double t248266 = (truthy(({ const Value t248264 = E2_100801; ({ const Value t248265[] = {TX(2454), TX(1794)}; invoke(t248264, NM(53), SITE(158623), t248265, uint32_t(2)); }); })) ? 1.0 : (truthy(({ const Value t248263 = ({ const Value t248259 = E2_100801; ({ const Value t248260[] = {TX(212), TX(1797)}; invoke(t248259, NM(53), SITE(158621), t248260, uint32_t(2)); }); }); !truthy(t248263) ? t248263 : Value(!truthy(({ const Value t248261 = E2_100801; ({ const Value t248262[] = {TX(56)}; invoke(t248261, NM(53), SITE(158622), t248262, uint32_t(1)); }); }))); })) ? 0.5 : 0.0)); set(E2_100801, NM(569), Value(t248266), SITE(158624)); t248266; });
(void)({ const bool t248267 = less(get(E2_100801, NM(873), SITE(158625)), Value(0.5), 1); set(E2_100801, NM(3752), Value(t248267), SITE(158626)); t248267; });
(void)({ const Value t248290 = (truthy(({ const Value t248288 = tags_100793; ({ const Value t248289[] = {TX(3017)}; invoke(t248288, NM(57), SITE(158635), t248289, uint32_t(1)); }); })) ? TX(3017) : (truthy(({ const Value t248286 = tags_100793; ({ const Value t248287[] = {TX(359)}; invoke(t248286, NM(57), SITE(158634), t248287, uint32_t(1)); }); })) ? TX(359) : (truthy(({ const Value t248284 = tags_100793; ({ const Value t248285[] = {TX(56)}; invoke(t248284, NM(57), SITE(158633), t248285, uint32_t(1)); }); })) ? TX(56) : (truthy(({ const bool t248283 = (equal(land2_100786, TX(42)) || (equal(region2_100791, TX(197)) && equal(land2_100786, TX(35)))); t248283 ? Value(t248283) : ({ const Value t248281 = tags_100793; ({ const Value t248282[] = {TX(14121)}; invoke(t248281, NM(57), SITE(158632), t248282, uint32_t(1)); }); }); })) ? TX(14130) : (truthy(({ const Value t248279 = tags_100793; ({ const Value t248280[] = {TX(1811)}; invoke(t248279, NM(57), SITE(158631), t248280, uint32_t(1)); }); })) ? TX(1811) : (truthy(({ const Value t248278 = ({ const Value t248275 = ({ const Value t248272 = ({ const Value t248268 = tags_100793; ({ const Value t248269[] = {TX(1902)}; invoke(t248268, NM(57), SITE(158627), t248269, uint32_t(1)); }); }); !truthy(t248272) ? t248272 : Value(!truthy(({ const Value t248270 = tags_100793; ({ const Value t248271[] = {TX(228)}; invoke(t248270, NM(57), SITE(158628), t248271, uint32_t(1)); }); }))); }); truthy(t248275) ? t248275 : ({ const Value t248273 = tags_100793; ({ const Value t248274[] = {TX(8310)}; invoke(t248273, NM(57), SITE(158629), t248274, uint32_t(1)); }); }); }); truthy(t248278) ? t248278 : ({ const Value t248276 = tags_100793; ({ const Value t248277[] = {TX(2089)}; invoke(t248276, NM(57), SITE(158630), t248277, uint32_t(1)); }); }); })) ? TX(1902) : TX(228))))))); set(E2_100801, NM(3753), t248290, SITE(158636)); t248290; });
return E2_100801;
}
// function 150433
Value w17690(const Call& c) { (void)c;   const Value c2_101334 = c.fn->held_()[0];  Value b_101335 = c[0]; 
return ({ const Value t250253 = b_101335; !truthy(t250253) ? t250253 : ({ const Value t250252[] = {Value(function(w17691, "", 2, {c2_101334, b_101335}, 2))}; construct(global(NM(3011), SITE(160511)), t250252, uint32_t(1)); }); });
}
// function 150740
Value w17713(const Call& c) { (void)c;   const Value b_101457 = c.fn->held_()[0];  Value q2_101468 = c[0]; 
return Value(({ Value t250733 = element(q2_101468, 0.0); equal(t250733, get(b_101457, NM(158), SITE(161016))); }));
}
// function 151393
Value w17803(const Call& c) { (void)c;   const Value w_101792 = c.fn->held_()[0];  Value q2_101796 = c[0]; 
return Value(equal(element(q2_101796, 0.0), w_101792));
}
// function 151431
Value w17815(const Call& c) { (void)c;   const double low9_101816 = num(c.fn->held_()[0]);  Value c2_101834 = c[0]; 
return Value(less(get(c2_101834, NM(1071), SITE(161910)), Value((low9_101816 + 0.101)), 2));
}
// function 151543
Value w17856(const Call& c) { (void)c;     Value x_101921 = c[0]; Value y_101922 = c[1]; 
return Value((({ Value t252069 = get(element(x_101921, 1.0), NM(64), SITE(162116)); less(t252069, get(element(y_101922, 1.0), NM(64), SITE(162117)), 0); }) ? (-1.0) : 1.0));
}
// hush 151570
Value w17864(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t252130 = get(self, NM(197), SITE(162165)); ({ const Value t252131[] = {TX(3014)}; invoke(t252130, NM(2374), SITE(162166), t252131, uint32_t(1)); }); });
(void)({ const double t252132 = 0.0; set(self, NM(962), Value(t252132), SITE(162167)); t252132; });
(void)({ const Value t252133 = self; invoke(t252133, NM(1866), SITE(162168), nullptr, uint32_t(0)); });
return undefined;
}
// function 152266
Value w17915(const Call& c) { (void)c;     Value q2_102233 = c[0]; Value n3_102234 = c[1]; 
return listed({Value((num(n3_102234) * 100.0)), q2_102233});
}
// rings 152914
Value w17952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ const bool t253880 = !equal(get(self, NM(1196), SITE(163652)), Value(false)); !t253880 ? Value(t253880) : get(self, NM(3849), SITE(163653)); })) ? listed({Value(1.0), Value(2.8), Value(40.0), Value(3.6)}) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}));
}
// tar 153095
Value w17989(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_102603 = c[0]; Value as_102604 = c[1]; Value need3_102605 = c[2]; Value snow2_102606 = c[3]; Value soil_102607 = c[4]; 
Value h4_102608 = get(self, NM(145), SITE(163974)); Value own9_102609 = ({ Value t254221; t254221 = ({ const Value t254222 = get(K_102603, NM(1797), SITE(163975)); if (t254222.none()) goto L254220; get(t254222, NM(1459), SITE(163976)); }); L254220: t254221; }); double gy_102610 = ({ double t254224 = ({ double t254223 = (num(element(as_102604, 0.0)) * 0.3); (t254223 + (num(element(as_102604, 1.0)) * 0.59)); }); (t254224 + (num(element(as_102604, 2.0)) * 0.11)); }); bool race_102611 = !equal(get(self, NM(1196), SITE(163977)), Value(false));
if (race_102611) {
{
(void)(as_102604 = ({ const Value t254225 = self; ({ const Value t254226[] = {({ const Value t254227 = own9_102609; truthy(t254227) ? t254227 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t254225, NM(3852), SITE(163978), t254226, uint32_t(1)); }); }));
(void)({ const Value t254232 = ({ const Value t254228[] = {get(K_102603, NM(32), SITE(163979)), ({ const Value t254229 = self; ({ const Value t254230[] = {listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t254229, NM(3852), SITE(163980), t254230, uint32_t(1)); }); }), ({ const Value t254231[] = {get(get(K_102603, NM(186), SITE(163981)), NM(218), SITE(163982)), Value(0.15), Value(0.7)}; call(G.ease_227, undefined, t254231, uint32_t(3)); })}; call(G.mixc2_1816, undefined, t254228, uint32_t(3)); }); set(K_102603, NM(32), t254232, SITE(163983)); t254232; });
}
}
if (((race_102611 && less(get(h4_102608, NM(2970), SITE(163984)), Value(0.0), 1)) && less(get(get(K_102603, NM(186), SITE(163985)), NM(218), SITE(163986)), Value(0.15), 1))) {
{
Value w_102612 = ({ const Value t254233 = self; ({ const Value t254234[] = {listed({Value(208.0), Value(226.0), Value(255.0)})}; invoke(t254233, NM(3852), SITE(163987), t254234, uint32_t(1)); }); });
(void)(snow2_102606 = ({ const Value t254235 = snow2_102606; ({ const Value t254236[] = {Value(function(w17990, "", 2, {w_102612}, 2))}; invoke(t254235, NM(16), SITE(163988), t254236, uint32_t(1)); }); }));
}
}
(void)({ const Value t254241 = ({ const Value t254237[] = {(race_102611 ? as_102604 : ({ const Value t254238[] = {({ const Value t254239[] = {as_102604, listed({Value(gy_102610), Value(gy_102610), Value((gy_102610 * 1.03))}), Value(0.6)}; call(G.mixc2_1816, undefined, t254239, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(58.0)}), Value((0.55 * num(need3_102605)))}; call(G.mixc2_1816, undefined, t254238, uint32_t(3)); })), snow2_102606, Value((0.8 * num(({ const Value t254240[] = {get(h4_102608, NM(2970), SITE(163989)), Value(0.0), Value(0.8)}; call(G.ease_227, undefined, t254240, uint32_t(3)); }))))}; call(G.mixc2_1816, undefined, t254237, uint32_t(3)); }); set(self, NM(1328), t254241, SITE(163990)); t254241; });
(void)({ const Value t254244 = ({ const Value t254242[] = {({ const Value t254243[] = {get(self, NM(1328), SITE(163991)), G.WHITE32_4804, Value((0.1 + (0.06 * num(get(get(K_102603, NM(186), SITE(163992)), NM(278), SITE(163993))))))}; call(G.mixc2_1816, undefined, t254243, uint32_t(3)); }), Value(0.8)}; call(G.css2_1815, undefined, t254242, uint32_t(2)); }); set(self, NM(982), t254244, SITE(163994)); t254244; });
(void)({ const Value t254247 = ({ const Value t254245[] = {({ const Value t254246[] = {soil_102607, G.WHITE32_4804, Value(0.08)}; call(G.mixc2_1816, undefined, t254246, uint32_t(3)); }), Value(0.8)}; call(G.css2_1815, undefined, t254245, uint32_t(2)); }); set(self, NM(3853), t254247, SITE(163995)); t254247; });
return undefined;
}
// text 153682
Value w18067(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103119 = c[0]; Value s2_103120 = c[1]; Value px3_103121 = c[2]; Value py2_103122 = c[3]; Value col_103123 = c[4]; 
if (truthy(({ const Value t255225 = get(self, NM(1016), SITE(164774)); !truthy(t255225) ? t255225 : Value(less(get(get(get(self, NM(1016), SITE(164775)), NM(186), SITE(164776)), NM(278), SITE(164777)), Value(0.12), 1)); }))) {
{
(void)({ const double t255226 = 3.0; set(x_103119, NM(177), Value(t255226), SITE(164778)); t255226; });
(void)({ const Value t255227 = TX(86); set(x_103119, NM(171), t255227, SITE(164779)); t255227; });
(void)({ const Value t255228 = TX(2476); set(x_103119, NM(173), t255228, SITE(164780)); t255228; });
(void)({ const Value t255229 = x_103119; ({ const Value t255230[] = {s2_103120, px3_103121, py2_103122}; invoke(t255229, NM(1791), SITE(164781), t255230, uint32_t(3)); }); });
}
}
(void)({ const Value t255231 = col_103123; set(x_103119, NM(25), t255231, SITE(164782)); t255231; });
(void)({ const Value t255232 = x_103119; ({ const Value t255233[] = {s2_103120, px3_103121, py2_103122}; invoke(t255232, NM(29), SITE(164783), t255233, uint32_t(3)); }); });
return undefined;
}
// function 153758
Value w18076(const Call& c) { (void)c;     Value q2_103168 = c[0]; 
return Value((equal(get(q2_103168, NM(56), SITE(165057)), TX(40)) || equal(get(q2_103168, NM(56), SITE(165058)), TX(41))));
}
// drift 153872
Value w18082(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_103185 = c[0]; Value v_103186 = c[1]; Value dt_103187 = c[2]; Value hold4_103188 = c[3]; Value s2_103189 = c[4]; Value goes2_103190 = c[5]; 
double way3_103191 = std::fabs(num(v_103186)); double dir_103192 = Jsign(num(v_103186));
if (((way3_103191 < 0.02) || less(dt_103187, Value(0.0), 2))) {
{
(void)({ const double t255463 = ({ const double t255462 = 0.0; set(self, NM(636), Value(t255462), SITE(165071)); t255462; }); set(self, NM(878), Value(t255463), SITE(165072)); t255463; });
if ((std::fabs(({ Value t255464 = get(self, NM(113), SITE(165073)); (num(t255464) - f18083(d_103185, goes2_103190)); })) < 0.001)) {
(void)({ const double t255465 = f18083(d_103185, goes2_103190); set(self, NM(113), Value(t255465), SITE(165074)); t255465; });
}
(void)({ const Value t255466 = get(self, NM(113), SITE(165075)); set(self, NM(879), t255466, SITE(165076)); t255466; });
return undefined;
}
}
{ double left_103198 = Jmin(num(dt_103187), 0.5);
for (; (left_103198 > 0.000001); (void)(left_103198 = (left_103198 - 0.01))) {
{
double h4_103199 = Jmin(0.01, left_103198); double x_103200 = (num(d_103185) - (num(v_103186) * left_103198)); double L3_103201 = (truthy(({ const Value t255468 = goes2_103190; !truthy(t255468) ? t255468 : Value(((x_103200 * Jsign(num(v_103186))) < 0.0)); })) ? Jmax(45.0, ((-26.0) - (x_103200 * Jsign(num(v_103186))))) : 120.0); double need3_103202 = ((5.2 * std::fabs(({ double t255470 = f18083(Value((truthy(({ const Value t255469 = goes2_103190; !truthy(t255469) ? t255469 : Value(((x_103200 * num(v_103186)) < 0.0)); })) ? 0.0 : (x_103200 + (num(v_103186) * G.EYE6_4816)))), goes2_103190); (t255470 - num(get(self, NM(113), SITE(165077)))); }))) * Jpow((way3_103191 / L3_103201), 2.0)); double most_103203 = Jmax(({ double t255471 = (9.81 * num(hold4_103188)); (t255471 * (1.0 - (0.4 * num(get(self, NM(1313), SITE(165078)))))); }), Jmin(30.0, need3_103202));
Value a2_103204 = ({ const Value t255472[] = {Value(({ double t255477 = (2.0 * ({ double t255475 = ({ double t255473 = f18084(x_103200, dir_103192, way3_103191, goes2_103190); (t255473 - num(get(self, NM(113), SITE(165079)))); }); (t255475 - ({ Value t255474 = get(self, NM(878), SITE(165080)); (num(t255474) * G.EYE6_4816); })); })); (t255477 / ({ double t255476 = G.EYE6_4816; (t255476 * G.EYE6_4816); })); })), Value((-most_103203)), Value(most_103203)}; call(G.clamp24_4817, undefined, t255472, uint32_t(3)); });
(void)({ const Value t255478 = self; const Value t255480 = get(t255478, NM(636), SITE(165081)); const Value t255481 = add(t255480, ({ const Value t255482[] = {Value((num(a2_103204) - num(get(self, NM(636), SITE(165082))))), Value(((-48.0) * h4_103199)), Value((48.0 * h4_103199))}; call(G.clamp24_4817, undefined, t255482, uint32_t(3)); })); set(t255478, NM(636), t255481, SITE(165083)); t255481; });
(void)({ const Value t255485 = ({ const Value t255483[] = {({ Value t255484 = get(self, NM(878), SITE(165084)); add(t255484, Value((num(get(self, NM(636), SITE(165085))) * h4_103199))); }), Value(((-0.38) * way3_103191)), Value((0.38 * way3_103191))}; call(G.clamp24_4817, undefined, t255483, uint32_t(3)); }); set(self, NM(878), t255485, SITE(165086)); t255485; });
(void)({ const Value t255486 = self; const Value t255488 = get(t255486, NM(113), SITE(165087)); const Value t255489 = add(t255488, Value((num(get(self, NM(878), SITE(165088))) * h4_103199))); set(t255486, NM(113), t255489, SITE(165089)); t255489; });
if (less(get(self, NM(113), SITE(165090)), Value((-0.9)), 0)) {
{
(void)({ const double t255490 = (-0.9); set(self, NM(113), Value(t255490), SITE(165091)); t255490; });
(void)({ const double t255491 = Jmax(0.0, num(get(self, NM(878), SITE(165092)))); set(self, NM(878), Value(t255491), SITE(165093)); t255491; });
}
}
}
} }
if (((!truthy(goes2_103190) && (std::fabs(num(get(self, NM(113), SITE(165094)))) < 0.004)) && (std::fabs(num(get(self, NM(878), SITE(165095)))) < 0.02))) {
(void)({ const double t255494 = ({ const double t255493 = ({ const double t255492 = 0.0; set(self, NM(636), Value(t255492), SITE(165096)); t255492; }); set(self, NM(878), Value(t255493), SITE(165097)); t255493; }); set(self, NM(113), Value(t255494), SITE(165098)); t255494; });
}
(void)({ const Value t255495 = get(self, NM(113), SITE(165099)); set(self, NM(879), t255495, SITE(165100)); t255495; });
{
double z_103205 = (30.0 - num(get(self, NM(113), SITE(165101)))); double D10_103206 = std::fabs(num(d_103185)); double hi_103207 = (((D10_103206 > 74.0) && less(Value(D10_103206), get(G.STOP_774, NM(125), SITE(165103)), 0)) ? ((30.0 - ({ Value t255497 = ({ const Value t255496[] = {d_103185}; call(G.slip_779, undefined, t255496, uint32_t(1)); }); (num(t255497) * num(get(G.STOP_774, NM(879), SITE(165102)))); })) + 2.4) : 40.0); Value near13_103208 = ({ const Value t255498[] = {({ const Value t255499 = get(self, NM(4), SITE(165104)); ({ const Value t255500[] = {s2_103189}; invoke(t255499, NM(141), SITE(165105), t255500, uint32_t(1)); }); })}; call(G.nearOf_242, undefined, t255498, uint32_t(1)); }); double out10_103209 = (less(get(self, NM(113), SITE(165106)), Value(0.5), 0) ? 0.0 : ({ double t255502 = Jmin(((z_103205 + 0.85) - hi_103207), ((num(near13_103208) - z_103205) + 0.85)); Jmax(t255502, ((num(({ const Value t255501[] = {d_103185}; call(G.tarmac_1169, undefined, t255501, uint32_t(1)); })) - z_103205) + 0.85)); }));
(void)({ const Value t255504 = ({ const Value t255503[] = {Value((out10_103209 / 0.9)), Value(0.0), Value(1.0)}; call(G.clamp24_4817, undefined, t255503, uint32_t(3)); }); set(self, NM(1313), t255504, SITE(165107)); t255504; });
}
return undefined;
}
// constructor 153951
Value w18089(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t255522 = self; invoke(t255522, NM(193), SITE(165117), nullptr, uint32_t(0)); });
return self;
}
// rest 154141
Value w18098(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t255777 = ({ const double t255776 = ({ const double t255775 = 0.0; set(self, NM(135), Value(t255775), SITE(165360)); t255775; }); set(self, NM(251), Value(t255776), SITE(165361)); t255776; }); set(self, NM(121), Value(t255777), SITE(165362)); t255777; });
(void)({ const Value t255778 = ({ 0.0; undefined; }); set(self, NM(1226), t255778, SITE(165363)); t255778; });
return undefined;
}
// out 154626
Value w18150(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t256358 = ({ Value t256356; t256356 = ({ const Value t256357 = get(self, NM(896), SITE(166055)); if (t256357.none()) goto L256355; get(t256357, NM(1786), SITE(166056)); }); L256355: t256356; }); truthy(t256358) ? t256358 : null; });
}
// guide 154876
Value w18169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far7_103520 = c[0]; 
if (equal(({ const Value t256810 = ({ Value t256807; t256807 = ({ const Value t256809 = get(({ const Value t256808 = get(self, NM(3602), SITE(166591)); invoke(t256808, NM(3885), SITE(166592), nullptr, uint32_t(0)); }), NM(2383), SITE(166593)); if (t256809.none()) goto L256806; get(t256809, NM(104), SITE(166594)); }); L256806: t256807; }); !t256810.none() ? t256810 : Value(1.0); }), Value(2.0))) {
return null;
}
bool auto3_103521 = !truthy(({ Value t256812; t256812 = ({ const Value t256813 = get(self, NM(3888), SITE(166595)); if (t256813.none()) goto L256811; get(t256813, NM(1786), SITE(166596)); }); L256811: t256812; })); Value D10_103522 = get(self, NM(914), SITE(166597)); Value f3_103523 = get(self, NM(457), SITE(166598)); Value n3_103524 = get(self, NM(104), SITE(166599)); Value fresh4_103525 = ({ const Value t256816 = n3_103524; !truthy(t256816) ? t256816 : Value(({ double t256815 = ({ Value t256814 = get(self, NM(148), SITE(166600)); (num(t256814) - num(get(n3_103524, NM(147), SITE(166601)))); }); less(Value(t256815), get(n3_103524, NM(90), SITE(166602)), 0); })); }); Value booked_103526 = ({ const Value t256818 = ({ const Value t256817 = get(D10_103522, NM(380), SITE(166603)); !truthy(t256817) ? t256817 : Value(!truthy(get(D10_103522, NM(447), SITE(166604)))); }); !truthy(t256818) ? t256818 : Value(!equal(get(f3_103523, NM(538), SITE(166605)), TX(14086))); }); bool rest5_103527 = equal(({ Value t256820; t256820 = ({ const Value t256821 = get(f3_103523, NM(540), SITE(166606)); if (t256821.none()) goto L256819; get(t256821, NM(56), SITE(166607)); }); L256819: t256820; }), TX(41)); Value key7_103528 = (rest5_103527 ? TX(14340) : TX(14341));
Value k_103530 = (truthy(booked_103526) ? TX(14342) : (truthy(({ const Value t256822 = fresh4_103525; !truthy(t256822) ? t256822 : Value(!equal(get(n3_103524, NM(158), SITE(166609)), TX(2461))); })) ? get(n3_103524, NM(158), SITE(166608)) : TX(2)));
if (!truthy(k_103530)) {
return null;
}
Value next3_103531 = (equal(k_103530, TX(226)) ? ({ const Value t256823 = get(self, NM(144), SITE(166610)); ({ const Value t256824[] = {get(self, NM(1806), SITE(166611)), TX(40)}; invoke(t256823, NM(414), SITE(166612), t256824, uint32_t(2)); }); }) : (equal(k_103530, TX(14339)) ? ({ const Value t256825 = get(self, NM(144), SITE(166613)); ({ const Value t256826[] = {add(get(n3_103524, NM(125), SITE(166614)), Value(1.0)), get(n3_103524, NM(56), SITE(166615))}; invoke(t256825, NM(414), SITE(166616), t256826, uint32_t(2)); }); }) : null));
if (equal(k_103530, TX(14339))) {
return f18170(glue({TX(14343), (truthy(next3_103531) ? glue({TX(14344), ({ const Value t256827[] = {Value(({ double t256829 = ({ Value t256828 = get(next3_103531, NM(77), SITE(166617)); (num(t256828) - num(get(G.STOP_774, NM(125), SITE(166618)))); }); (t256829 - num(get(self, NM(1806), SITE(166619)))); }))}; call(far7_103520, undefined, t256827, uint32_t(1)); }), TX(14345)}) : TX(14346))}), TX(5008), undefined, rest5_103527, n3_103524);
}
if (truthy(({ const Value t256831 = ({ const Value t256830 = booked_103526; !truthy(t256830) ? t256830 : fresh4_103525; }); !truthy(t256831) ? t256831 : Value(equal(get(n3_103524, NM(158), SITE(166620)), TX(2461))); }))) {
return f18170(glue({TX(14347), key7_103528, TX(14348)}), TX(2831), undefined, rest5_103527, n3_103524);
}
if (equal(k_103530, TX(14342))) {
return f18170(glue({TX(14349), ({ const Value t256832[] = {get(f3_103523, NM(3862), SITE(166621))}; call(far7_103520, undefined, t256832, uint32_t(1)); }), (truthy(({ Value t256834; t256834 = ({ const Value t256835 = get(self, NM(3892), SITE(166622)); if (t256835.none()) goto L256833; get(t256835, NM(122), SITE(166623)); }); L256833: t256834; })) ? TX(14350) : TX(2))}), TX(2831), undefined, rest5_103527, n3_103524);
}
return (equal(k_103530, TX(894)) ? f18170(glue({TX(14351), (auto3_103521 ? (rest5_103527 ? TX(14352) : TX(14353)) : (rest5_103527 ? TX(14354) : TX(14355)))}), TX(2831), Value(false), rest5_103527, n3_103524) : (equal(k_103530, TX(3279)) ? f18170(TX(14356), TX(2), undefined, rest5_103527, n3_103524) : f18170(glue({TX(14357), (truthy(next3_103531) ? glue({TX(14358), ({ const Value t256836[] = {Value(({ Value t256837 = get(next3_103531, NM(77), SITE(166624)); (num(t256837) - num(get(self, NM(1806), SITE(166625)))); }))}; call(far7_103520, undefined, t256836, uint32_t(1)); })}) : TX(14359))}), TX(2), undefined, rest5_103527, n3_103524)));
}
// function 155066
Value w18193(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q3_103696 = c[0]; 
return (equal(Value(kindOf(q3_103696)), TX(115)) ? ({ const Value t257484[] = {get(self, NM(278), SITE(167514))}; call(q3_103696, undefined, t257484, uint32_t(1)); }) : q3_103696);
}
// function 155770
Value w18274(const Call& c) { (void)c;     Value v_104013 = c[0]; 
return element(v_104013, 0.0);
}
// none 157482
Value w18452(const Call& c) { (void)c;      
return TX(14880);
}
// tease 157688
Value w18521(const Call& c) { (void)c;      
return TX(15129);
}
// function 158770
Value w18753(const Call& c) { (void)c;   const Value id_104830 = c.fn->held_()[0];  Value l_104831 = c[0]; 
return Value(equal(get(l_104831, NM(140), SITE(169476)), id_104830));
}
// plain10 158845
Value w18778(const Call& c) { (void)c;     Value car3_104873 = c[0]; Value x_104874 = c[1]; 
return Value(({ Value t259706 = ({ const Value t259704 = get(x_104874, NM(251), SITE(169516)); !t259704.none() ? t259704 : Value(1.0); }); less(t259706, Value((0.35 - ((0.3 * num(({ const Value t259705 = get(car3_104873, NM(2036), SITE(169517)); truthy(t259705) ? t259705 : Value(0.0); }))) / 100.0))), 3); }));
}
// buy 159475
Value w18934(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105060 = c[0]; Value id_105061 = c[1]; 
(void)({ const Value t260102[] = {s2_105060}; call(G.free2_5129, undefined, t260102, uint32_t(1)); });
Value l_105062 = ({ const Value t260103 = get(s2_105060, NM(1782), SITE(169839)); ({ const Value t260104[] = {Value(function(w18935, "", 1, {id_105061}, 2))}; invoke(t260103, NM(370), SITE(169840), t260104, uint32_t(1)); }); });
(void)({ const Value t260105[] = {l_105062, TX(15631)}; call(G.need2_5128, undefined, t260105, uint32_t(2)); });
(void)({ const Value t260106[] = {Value(less(lengthOf(get(s2_105060, NM(1417), SITE(169841)), SITE(169842)), Value(4.0), 0)), TX(15639)}; call(G.need2_5128, undefined, t260106, uint32_t(2)); });
(void)({ const Value t260107[] = {s2_105060, get(l_105062, NM(535), SITE(169843))}; call(G.cash_5131, undefined, t260107, uint32_t(2)); });
(void)f5281(s2_105060, Value((-num(get(l_105062, NM(535), SITE(169844))))), TX(3291));
Value car3_105063 = get(l_105062, NM(957), SITE(169845));
for (Walk t260108(get(l_105062, NM(1960), SITE(169846))); t260108.next();) { Value f3_105065 = t260108.now();
{
Value x_105066 = ({ const Value t260109 = get(car3_105063, NM(1976), SITE(169847)); ({ const Value t260110[] = {Value(function(w18936, "", 1, {f3_105065}, 2))}; invoke(t260109, NM(370), SITE(169848), t260110, uint32_t(1)); }); });
if (truthy(x_105066)) {
(void)({ const bool t260111 = true; set(x_105066, NM(1960), Value(t260111), SITE(169849)); t260111; });
}
}
}
(void)({ const Value t260112 = get(l_105062, NM(535), SITE(169850)); set(car3_105063, NM(1997), t260112, SITE(169851)); t260112; });
(void)({ const Value t260113 = get(s2_105060, NM(1417), SITE(169852)); ({ const Value t260114[] = {car3_105063}; invoke(t260113, NM(2), SITE(169853), t260114, uint32_t(1)); }); });
(void)({ const Value t260117 = ({ const Value t260115 = get(s2_105060, NM(1782), SITE(169854)); ({ const Value t260116[] = {Value(function(w18937, "", 1, {l_105062}, 2))}; invoke(t260115, NM(52), SITE(169855), t260116, uint32_t(1)); }); }); set(s2_105060, NM(1782), t260117, SITE(169856)); t260117; });
(void)({ Value t260120 = get(s2_105060, NM(1990), SITE(169859)); ({ const Value t260119 = add(({ const Value t260118 = get(get(s2_105060, NM(1990), SITE(169857)), NM(2183), SITE(169858)); truthy(t260118) ? t260118 : Value(0.0); }), Value(1.0)); set(t260120, NM(2183), t260119, SITE(169860)); t260119; }); });
(void)({ const Value t260121[] = {s2_105060, ({ const Value t260122[] = {s2_105060, TX(4627), listed({glue({TX(15640), ({ const Value t260123[] = {get(car3_105063, NM(135), SITE(169861))}; call(G.a_4970, undefined, t260123, uint32_t(1)); }), TX(3166), ({ const Value t260124[] = {get(l_105062, NM(535), SITE(169862))}; call(G.money_4941, undefined, t260124, uint32_t(1)); }), TX(2807), (truthy(({ const Value t260126 = get(l_105062, NM(1960), SITE(169864)); ({ const Value t260127[] = {Value(function(w18938, "", 1, {}, 2))}; invoke(t260126, NM(55), SITE(169865), t260127, uint32_t(1)); }); })) ? TX(15641) : ({ const Value t260125[] = {get(car3_105063, NM(135), SITE(169863)), TX(15642), TX(15643)}; call(G.by2_4969, undefined, t260125, uint32_t(3)); }))}), glue({({ const Value t260128[] = {get(l_105062, NM(535), SITE(169866))}; call(G.money_4941, undefined, t260128, uint32_t(1)); }), TX(15644), ({ const Value t260129[] = {get(car3_105063, NM(135), SITE(169867))}; call(G.a_4970, undefined, t260129, uint32_t(1)); }), TX(2846)}), glue({({ const Value t260130[] = {({ const Value t260131[] = {get(car3_105063, NM(135), SITE(169868))}; call(G.a_4970, undefined, t260131, uint32_t(1)); })}; call(G.cap3_5015, undefined, t260130, uint32_t(1)); }), TX(15645), ({ const Value t260132[] = {get(l_105062, NM(535), SITE(169869))}; call(G.money_4941, undefined, t260132, uint32_t(1)); }), TX(15646), (truthy(get(l_105062, NM(2144), SITE(169870))) ? TX(15647) : TX(15648))})})}; call(G.say3_4950, undefined, t260122, uint32_t(3)); })}; call(G.note_5018, undefined, t260121, uint32_t(2)); });
return undefined;
}
// horn 159673
Value w18956(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105138 = c[0]; Value id_105139 = c[1]; Value n3_105140 = c[2]; 
(void)({ const Value t260435[] = {s2_105138}; call(G.free2_5129, undefined, t260435, uint32_t(1)); });
Value c2_105141 = ({ const Value t260436[] = {s2_105138, id_105139}; call(G.own8_5056, undefined, t260436, uint32_t(2)); }); Value h4_105142 = ({ const Value t260437[] = {Value(num(n3_105140))}; call(G.hornAt_5068, undefined, t260437, uint32_t(1)); });
(void)({ const Value t260438[] = {({ const Value t260442 = ({ const Value t260439 = c2_105141; !truthy(t260439) ? t260439 : Value(!truthy(get(c2_105141, NM(1979), SITE(170085)))); }); !truthy(t260442) ? t260442 : Value(({ Value t260441 = get(c2_105141, NM(951), SITE(170086)); less(t260441, ({ const Value t260440[] = {s2_105138}; call(G.stamp2_5055, undefined, t260440, uint32_t(1)); }), 2); })); }), TX(2856)}; call(G.need2_5128, undefined, t260438, uint32_t(2)); });
(void)({ const Value t260443[] = {({ const Value t260447 = h4_105142; !truthy(t260447) ? t260447 : ({ const Value t260445 = ({ const Value t260444[] = {get(c2_105141, NM(135), SITE(170087))}; call(G.hornsFor_5070, undefined, t260444, uint32_t(1)); }); ({ const Value t260446[] = {h4_105142}; invoke(t260445, NM(292), SITE(170088), t260446, uint32_t(1)); }); }); }), TX(15696)}; call(G.need2_5128, undefined, t260443, uint32_t(2)); });
(void)({ const Value t260448[] = {Value(({ Value t260449 = get(c2_105141, NM(815), SITE(170089)); !equal(t260449, get(h4_105142, NM(140), SITE(170090))); })), TX(15697)}; call(G.need2_5128, undefined, t260448, uint32_t(2)); });
(void)({ const Value t260451 = s2_105138; Value t260450 = get(t260451, NM(3177), SITE(170091)); if (!truthy(t260450)) { t260450 = Value(array()); set(t260451, NM(3177), t260450, SITE(170092)); } t260450; });
Value k_105143 = ({ const Value t260452 = get(s2_105138, NM(3177), SITE(170093)); ({ const Value t260453[] = {get(h4_105142, NM(140), SITE(170094))}; invoke(t260452, NM(372), SITE(170095), t260453, uint32_t(1)); }); });
if (less(k_105143, Value(0.0), 0)) {
{
(void)({ const Value t260454[] = {s2_105138, get(h4_105142, NM(496), SITE(170096))}; call(G.cash_5131, undefined, t260454, uint32_t(2)); });
(void)f5281(s2_105138, Value((-num(get(h4_105142, NM(496), SITE(170097))))), TX(2964));
}
} else {
(void)({ const Value t260455 = get(s2_105138, NM(3177), SITE(170098)); ({ const Value t260456[] = {k_105143, Value(1.0)}; invoke(t260455, NM(333), SITE(170099), t260456, uint32_t(2)); }); });
}
if (truthy(({ const Value t260457[] = {c2_105141}; call(G.hornOf_5069, undefined, t260457, uint32_t(1)); }))) {
(void)({ const Value t260458 = get(s2_105138, NM(3177), SITE(170100)); ({ const Value t260459[] = {get(c2_105141, NM(815), SITE(170101))}; invoke(t260458, NM(2), SITE(170102), t260459, uint32_t(1)); }); });
}
(void)({ const Value t260460 = get(h4_105142, NM(140), SITE(170103)); set(c2_105141, NM(815), t260460, SITE(170104)); t260460; });
if (less(k_105143, Value(0.0), 0)) {
(void)({ const Value t260461[] = {s2_105138, (truthy(get(h4_105142, NM(2131), SITE(170113))) ? ({ const Value t260462[] = {s2_105138, TX(15698), listed({glue({get(h4_105142, NM(64), SITE(170105)), TX(15699), ({ const Value t260463[] = {get(c2_105141, NM(135), SITE(170106))}; call(G.the_4962, undefined, t260463, uint32_t(1)); }), TX(2807), ({ const Value t260464[] = {get(h4_105142, NM(496), SITE(170107))}; call(G.money_4941, undefined, t260464, uint32_t(1)); }), TX(15700)}), glue({TX(15701), ({ const Value t260465[] = {get(h4_105142, NM(64), SITE(170108))}; call(G.low6_5016, undefined, t260465, uint32_t(1)); }), TX(15702)})})}; call(G.say3_4950, undefined, t260462, uint32_t(3)); }) : ({ const Value t260466[] = {s2_105138, TX(358), listed({glue({TX(15703), ({ const Value t260467[] = {get(c2_105141, NM(135), SITE(170109))}; call(G.the_4962, undefined, t260467, uint32_t(1)); }), TX(2810), ({ const Value t260468[] = {get(h4_105142, NM(64), SITE(170110))}; call(G.low6_5016, undefined, t260468, uint32_t(1)); }), TX(15704)}), glue({get(h4_105142, NM(64), SITE(170111)), TX(2726), ({ const Value t260469[] = {get(h4_105142, NM(496), SITE(170112))}; call(G.money_4941, undefined, t260469, uint32_t(1)); }), TX(15705)})})}; call(G.say3_4950, undefined, t260466, uint32_t(3)); }))}; call(G.note_5018, undefined, t260461, uint32_t(2)); });
}
return undefined;
}
// noRoof 160361
Value w19043(const Call& c) { Globals& G = *now_; (void)c;     Value i_105357 = c[0]; 
return ({ const Value t261277 = ({ const Value t261275 = ({ const Value t261269 = listed({TX(3070), TX(1339)}); ({ const Value t261270[] = {({ Value t261272; t261272 = ({ const Value t261273 = element(G.CARS4_4952, i_105357); if (t261273.none()) goto L261271; get(t261273, NM(56), SITE(170728)); }); L261271: t261272; })}; invoke(t261269, NM(292), SITE(170729), t261270, uint32_t(1)); }); }); truthy(t261275) ? t261275 : Value(equal(({ const Value t261274[] = {i_105357}; call(G.bodyOf_91, undefined, t261274, uint32_t(1)); }), Value(15.0))); }); truthy(t261277) ? t261277 : Value(equal(({ const Value t261276[] = {i_105357}; call(G.bodyOf_91, undefined, t261276, uint32_t(1)); }), Value(22.0))); });
}
// function 161364
Value w19108(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105469 = c.fn->held_()[0];  Value c2_105493 = c[0]; 
return Value(((equal(({ Value t261632; t261632 = ({ const Value t261633 = get(c2_105493, NM(1979), SITE(171127)); if (t261633.none()) goto L261631; get(t261633, NM(110), SITE(171128)); }); L261631: t261632; }), TX(2787)) && !truthy(get(get(c2_105493, NM(1979), SITE(171129)), NM(12), SITE(171130)))) && ({ Value t261635 = get(c2_105493, NM(951), SITE(171131)); less(t261635, ({ const Value t261634[] = {s2_105469}; call(G.stamp2_5055, undefined, t261634, uint32_t(1)); }), 2); })));
}
// function 161471
Value w19175(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105599 = c.fn->held_()[0]; const Value c2_105602 = c.fn->held_()[1]; const Value off3_105634 = c.fn->held_()[2];  Value h4_105638 = c[0]; 
Value have2_105639 = ({ const Value t262489 = ({ const Value t262488 = get(s2_105599, NM(3177), SITE(171961)); truthy(t262488) ? t262488 : Value(array()); }); ({ const Value t262490[] = {get(h4_105638, NM(140), SITE(171962))}; invoke(t262489, NM(292), SITE(171963), t262490, uint32_t(1)); }); });
return ({ const Value t262491[] = {get(h4_105638, NM(64), SITE(171964)), listed({TX(358), get(c2_105602, NM(49), SITE(171965)), get(h4_105638, NM(140), SITE(171966))}), made(SHAPE(2595), {get(h4_105638, NM(140), SITE(171967)), (truthy(have2_105639) ? Value(0.0) : get(h4_105638, NM(496), SITE(171968))), ({ const Value t262493 = glue({({ const Value t262492 = get(h4_105638, NM(495), SITE(171969)); truthy(t262492) ? t262492 : TX(2); }), (truthy(have2_105639) ? TX(16225) : TX(2))}); invoke(t262493, NM(1086), SITE(171970), nullptr, uint32_t(0)); }), off3_105634})}; call(G.ch_5198, undefined, t262491, uint32_t(3)); });
}
// diary 161543
Value w19229(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105728 = c[0]; 
Value k_105729 = ({ const Value t262817 = G.TALE_5208; ({ const Value t262818[] = {s2_105728}; invoke(t262817, NM(1940), SITE(172319), t262818, uint32_t(1)); }); }); Value t_105730 = ({ const Value t262822 = ({ Value t262820; t262820 = ({ const Value t262821 = get(s2_105728, NM(2047), SITE(172320)); if (t262821.none()) goto L262819; get(t262821, NM(1385), SITE(172321)); }); L262819: t262820; }); truthy(t262822) ? t262822 : Value(array()); });
return made(SHAPE(2613), {TX(3663), TX(3698), TX(2), G.SCREENS_5201, get(s2_105728, NM(2099), SITE(172322)), ({ Arr* t262823 = array(2); spread(t262823, (truthy(lengthOf(k_105729, SITE(172324))) ? listed({made(SHAPE(2614), {Value(1.0), TX(16343), Value(toStr(lengthOf(k_105729, SITE(172323)))), k_105729, Value(array())})}) : Value(array()))); spread(t262823, (truthy(lengthOf(t_105730, SITE(172327))) ? listed({made(SHAPE(2614), {Value(1.0), TX(16344), Value(toStr(lengthOf(t_105730, SITE(172325)))), ({ const Value t262824 = t_105730; ({ const Value t262825[] = {Value(function(w19230, "", 1, {}, 2))}; invoke(t262824, NM(16), SITE(172326), t262825, uint32_t(1)); }); }), Value(array())})}) : Value(array()))); Value{t262823}; })});
}
// scene 161581
Value w19238(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105745 = c[0]; Value id_105746 = c[1]; 
return ({ const Value t262841 = G.TALE_5208; ({ const Value t262842[] = {s2_105745, id_105746}; invoke(t262841, NM(2052), SITE(172347), t262842, uint32_t(2)); }); });
}
// settled 161595
Value w19251(const Call& c) { (void)c;     Value S37_105764 = c[0]; Value r_105765 = c[1]; 
return Value((({ Value t262865 = get(S37_105764, NM(2377), SITE(172358)); equal(t262865, get(get(r_105765, NM(957), SITE(172359)), NM(135), SITE(172360))); }) && (({ Value t262867 = ({ const Value t262866 = global(NM(1058), SITE(172361)); invoke(t262866, NM(966), SITE(172362), nullptr, uint32_t(0)); }); (num(t262867) - num(get(S37_105764, NM(2381), SITE(172363)))); }) > 1200.0)));
}
// function 162648
Value w19371(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_106039 = c.fn->held_()[0]; const Value i_106032 = c.fn->held_()[1]; const Value s2_106028 = c.fn->held_()[2]; const Value n3_106038 = c.fn->held_()[3];  Value p2_106040 = c[0]; 
return ({ const Value t263695[] = {p2_106040, ({ Obj* t263696 = object(6); t263696->put(NM(152), Value((num(get(w_106039, NM(221), SITE(173412))) * 0.72))); t263696->put(NM(1055), Value((num(get(w_106039, NM(152), SITE(173413))) * 0.98))); t263696->put(NM(564), get(({ const Value t263697[] = {i_106032, get(self, NM(1049), SITE(173414))}; call(G.paintOf2_1447, undefined, t263697, uint32_t(2)); }), NM(564), SITE(173415))); t263696->put(NM(1149), Value(0.0)); t263696->put(NM(1100), Value(equal(get(get(self, NM(251), SITE(173416)), NM(56), SITE(173417)), TX(1279)))); copyInto(t263696, ({ const Value t263701 = ({ Value t263699; t263699 = ({ const Value t263700 = get(s2_106028, NM(2302), SITE(173418)); if (t263700.none()) goto L263698; element(t263700, n3_106038); }); L263698: t263699; }); truthy(t263701) ? t263701 : Value(0.0); })); Value{t263696}; })}; call(G.hub_1696, undefined, t263695, uint32_t(2)); });
}
// function 162961
Value w19390(const Call& c) { (void)c;     Value c2_106152 = c[0]; 
return ({ const Value t263981 = c2_106152; ({ const Value t263982[] = {TX(3829), Value(function(w19391, "", 1, {c2_106152}, 2))}; invoke(t263981, NM(2272), SITE(173626), t263982, uint32_t(2)); }); });
}
// extras 163176
Value w19452(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras_7270;
}
// folds 163479
Value w19496(const Call& c) { (void)c;     Value p_106330 = c[0]; Value l_106331 = c[1]; Value t264399 = c[2]; if (t264399.undef()) t264399 = TX(16479); Value c2_106332 = t264399; 
for (Walk t264400(l_106331); t264400.next();) { Value q2_106333 = t264400.now();
(void)({ const Value t264401 = p_106330; ({ const Value t264402[] = {q2_106333, Value(0.0), c2_106332, Value(0.009)}; invoke(t264401, NM(232), SITE(173977), t264402, uint32_t(4)); }); });
}
return undefined;
}
// function 165586
Value w19778(const Call& c) { (void)c;     Value c2_106968 = c[0]; 
return ({ const Value t266120 = c2_106968; ({ const Value t266121[] = {TX(680), Value(function(w19779, "", 1, {c2_106968}, 2))}; invoke(t266120, NM(2272), SITE(175227), t266121, uint32_t(2)); }); });
}
// at 165828
Value w19821(const Call& c) { Globals& G = *now_; (void)c;   const Value w_107074 = c.fn->held_()[0]; const Value P15_107073 = c.fn->held_()[1];  Value t_107075 = c[0]; 
return made(SHAPE(2650), {({ const Value t266433 = w_107074; ({ const Value t266434[] = {t_107075}; invoke(t266433, NM(53), SITE(175493), t266434, uint32_t(1)); }); }), (truthy(({ const Value t266435[] = {t_107075, Value(5.0), Value(7.6)}; call(G.on5_5378, undefined, t266435, uint32_t(3)); })) ? listed({Value(function(w19822, "", 1, {P15_107073}, 2))}) : Value(array()))});
}
// function 165901
Value w19848(const Call& c) { (void)c;     Value c2_107139 = c[0]; 
return Value((less(get(c2_107139, NM(127), SITE(175632)), Value(1.0), 3) && less(get(c2_107139, NM(127), SITE(175633)), Value(4.0), 0)));
}
// function 166283
Value w19903(const Call& c) { (void)c;     Value c2_107271 = c[0]; 
const Value t267064 = c2_107271; needObject(t267064); Value V4_107272 = get(t267064, NM(549), SITE(175880)); Value P15_107273 = get(t267064, NM(663), SITE(175881));
{ Box* n3_107274 = box(Value(0.0));
for (bool t267065 = false;; t267065 = true) { if (t267065) { n3_107274 = box(n3_107274->v); (n3_107274->v = Value((num(n3_107274->v) + 1.0)));
 } if (!less(n3_107274->v, Value(7.0), 0)) break;
{
Value a2_107275 = ({ Value t267067 = ({ Value t267066 = add(get(P15_107273, NM(12), SITE(175882)), Value(0.5)); add(t267066, Value((num(n3_107274->v) * 1.05))); }); add(t267067, Value((0.2 * std::sin((num(n3_107274->v) * 7.0))))); }); double j_107276 = (truthy(({ const Value t267068 = get(get(c2_107271, NM(77), SITE(175883)), NM(116), SITE(175884)); !truthy(t267068) ? t267068 : Value(Jmod(num(n3_107274->v), 3.0)); })) ? 0.0 : 0.0);
(void)({ const Value t267069 = get(c2_107271, NM(236), SITE(175885)); ({ const Value t267070[] = {({ const Value t267071 = c2_107271; ({ const Value t267072[] = {a2_107275}; invoke(t267071, NM(108), SITE(175886), t267072, uint32_t(1)); }); }), Value(({ Value t267075 = get(V4_107272, NM(113), SITE(175887)); (num(t267075) - ({ double t267074 = (0.62 + (0.05 * std::sin(num(({ double t267073 = (num(get(c2_107271, NM(147), SITE(175888))) * 2.0); add(Value(t267073), n3_107274->v); }))))); (t267074 * num(get(V4_107272, NM(158), SITE(175889)))); })); })), Value(function(w19904, "", 1, {Value(reinterpret_cast<uint64_t>(n3_107274), 0)}, 2))}; invoke(t267069, NM(53), SITE(175890), t267070, uint32_t(3)); }); });
}
} }
return undefined;
}
// on8 167236
Value w19996(const Call& c) { (void)c;     Value t_107542 = c[0]; Value a2_107543 = c[1]; Value b_107544 = c[2]; 
return Value((less(t_107542, a2_107543, 3) && less(t_107542, b_107544, 0)));
}
// function 168067
Value w20063(const Call& c) { (void)c;   const double x_107712 = num(c.fn->held_()[0]); const Value r_107701 = c.fn->held_()[1]; const Value G17_107700 = c.fn->held_()[2]; const Value a2_107702 = c.fn->held_()[3]; const Value c2_107698 = c.fn->held_()[4];  Value p_107714 = c[0]; 
(void)({ const Value t267915 = p_107714; ({ const Value t267916[] = {Value(x_107712), Value(0.0), Value(function(w20064, "", 1, {}, 2))}; invoke(t267915, NM(447), SITE(176430), t267916, uint32_t(3)); }); });
(void)({ const Value t267917 = p_107714; ({ const Value t267918[] = {Value(x_107712), r_107701, Value(function(w20065, "", 1, {G17_107700, Value(x_107712), a2_107702, r_107701, c2_107698}, 2))}; invoke(t267917, NM(447), SITE(176431), t267918, uint32_t(3)); }); });
return undefined;
}
// paint 169411
Value w20292(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_108312 = c[0]; Value w_108313 = c[1]; Value h4_108314 = c[2]; Value t269952 = c[3]; if (t269952.undef()) t269952 = Value(1.0); Value d_108315 = t269952; 
(void)({ const Value t269953 = self; ({ const Value t269954[] = {w_108313, h4_108314}; invoke(t269953, NM(3937), SITE(178348), t269954, uint32_t(2)); }); });
Value V4_108316 = get(self, NM(549), SITE(178349)); Value P15_108317 = get(self, NM(463), SITE(178350)); Value k_108318 = get(V4_108316, NM(158), SITE(178351)); Value run9_108319 = get(self, NM(351), SITE(178352)); Value tell_108320 = get(self, NM(2175), SITE(178353)); Value cam_108321 = get(self, NM(1366), SITE(178354)); Value z_108322 = get(cam_108321, NM(133), SITE(178355)); double ox_108323 = ({ double t269955 = (num(w_108313) / 2.0); (t269955 - (num(get(cam_108321, NM(7), SITE(178356))) * num(z_108322))); }); double oy_108324 = ({ double t269956 = (num(h4_108314) / 2.0); (t269956 - (num(get(cam_108321, NM(8), SITE(178357))) * num(z_108322))); }); Value s2_108325 = ({ const Value t269957 = self; invoke(t269957, NM(538), SITE(178358), nullptr, uint32_t(0)); }); Value G17_108326 = get(self, NM(441), SITE(178359)); bool rudy_108327 = equal(get(self, NM(435), SITE(178360)), TX(2929)); Value R4_108328 = ({ Value t269958 = G.PLACE5_5466; element(t269958, get(self, NM(435), SITE(178361))); }); bool marta_108329 = equal(get(self, NM(435), SITE(178362)), TX(2931)); Value a2_108330 = (truthy(run9_108319) ? ({ const Value t269959 = run9_108319; ({ const Value t269960[] = {get(run9_108319, NM(878), SITE(178363))}; invoke(t269959, NM(53), SITE(178364), t269960, uint32_t(1)); }); }) : ({ const Value t269961 = self; ({ const Value t269962[] = {(truthy(tell_108320) ? ({ const Value t269963 = tell_108320; ({ const Value t269964[] = {get(tell_108320, NM(147), SITE(178365))}; invoke(t269963, NM(53), SITE(178366), t269964, uint32_t(1)); }); }) : Value(object()))}; invoke(t269961, NM(4077), SITE(178367), t269962, uint32_t(1)); }); })); bool busy3_108331 = !!truthy(run9_108319);
(void)({ const Value t269965 = global(NM(50), SITE(178368)); ({ const Value t269966[] = {s2_108325, get(a2_108330, NM(194), SITE(178369))}; invoke(t269965, NM(443), SITE(178370), t269966, uint32_t(2)); }); });
(void)({ const Value t269967 = get(a2_108330, NM(1471), SITE(178371)); set(s2_108325, NM(1471), t269967, SITE(178372)); t269967; });
(void)({ const Value t269968 = s2_108325; set(self, NM(194), t269968, SITE(178373)); t269968; });
(void)({ const Value t269969 = z_108322; set(G.Pen2_1684, NM(133), t269969, SITE(178374)); t269969; });
Value part2_108332 = get(get(self, NM(581), SITE(178375)), NM(388), SITE(178376)); Value car3_108333 = ({ Obj* t269970 = object(3); copyInto(t269970, (truthy(({ const bool t269973 = !busy3_108331; !t269973 ? Value(t269973) : part2_108332; })) ? (truthy(({ const Value t269971 = listed({TX(2796), TX(2797)}); ({ const Value t269972[] = {part2_108332}; invoke(t269971, NM(292), SITE(178378), t269972, uint32_t(1)); }); })) ? made(SHAPE(1012), {Value(1.0)}) : made(SHAPE(272), {Value((truthy(get(G17_108326, NM(957), SITE(178377))) ? 0.3 : 0.0))})) : Value(0.0))); copyInto(t269970, (truthy(({ Value t269975; t269975 = ({ const Value t269976 = tell_108320; if (t269976.none()) goto L269974; get(t269976, NM(665), SITE(178380)); }); L269974: t269975; })) ? made(SHAPE(272), {get(tell_108320, NM(665), SITE(178379))}) : Value(0.0))); copyInto(t269970, get(a2_108330, NM(957), SITE(178381))); Value{t269970}; }); double up6_108334 = ({ Value t269984 = ({ const Value t269977 = get(car3_108333, NM(665), SITE(178382)); truthy(t269977) ? t269977 : Value(0.0); }); Jmax(num(t269984), num(({ const Value t269983 = ({ Value t269979; t269979 = ({ const Value t269980 = R4_108328; if (t269980.none()) goto L269978; const Value t269981 = get(t269980, NM(476), SITE(178383)); if (t269981.none()) goto L269978; ({ const Value t269982[] = {G17_108326}; call(t269981, t269980, t269982, uint32_t(1)); }); }); L269978: t269979; }); truthy(t269983) ? t269983 : Value(0.0); }))); }); Value B13_108335 = get(V4_108316, NM(113), SITE(178384)); Value p_108336 = ({ const Value t269985[] = {x_108312, k_108318}; construct(G.Pen2_1684, t269985, uint32_t(2)); }); Value X_108337 = get(V4_108316, NM(108), SITE(178385));
(void)({ const double t269986 = up6_108334; set(car3_108333, NM(665), Value(t269986), SITE(178386)); t269986; });
(void)({ const Value t269987 = made(SHAPE(2733), {get(a2_108330, NM(391), SITE(178387)), get(a2_108330, NM(1173), SITE(178388))}); set(s2_108325, NM(957), t269987, SITE(178389)); t269987; });
Value april_108338 = get(s2_108325, NM(2235), SITE(178390)); Value plain11_108339 = ({ const Value t269989 = april_108338; !truthy(t269989) ? t269989 : ({ const Value t269988[] = {x_108312}; call(G.readable_5559, undefined, t269988, uint32_t(1)); }); });
(void)({ const Value t269990 = x_108312; invoke(t269990, NM(31), SITE(178391), nullptr, uint32_t(0)); });
if (truthy(april_108338)) {
{
(void)({ const Value t269991 = x_108312; ({ const Value t269992[] = {w_108313, Value(0.0)}; invoke(t269991, NM(195), SITE(178392), t269992, uint32_t(2)); }); });
(void)({ const Value t269993 = x_108312; ({ const Value t269994[] = {Value((-1.0)), Value(1.0)}; invoke(t269993, NM(170), SITE(178393), t269994, uint32_t(2)); }); });
}
}
if (!truthy(get(a2_108330, NM(2052), SITE(178394)))) {
(void)({ const Value t269995 = self; ({ const Value t269996[] = {x_108312, w_108313, h4_108314, d_108315, z_108322, Value(ox_108323), Value(oy_108324), s2_108325, a2_108330}; invoke(t269995, NM(541), SITE(178395), t269996, uint32_t(9)); }); });
}
if (!equal(z_108322, Value(1.0))) {
{
(void)({ const Value t269997 = x_108312; ({ const Value t269998[] = {Value(ox_108323), Value(oy_108324)}; invoke(t269997, NM(195), SITE(178396), t269998, uint32_t(2)); }); });
(void)({ const Value t269999 = x_108312; ({ const Value t270000[] = {z_108322, z_108322}; invoke(t269999, NM(170), SITE(178397), t270000, uint32_t(2)); }); });
}
}
Value live3_108340 = get(({ const Value t270001 = R4_108328; truthy(t270001) ? t270001 : (rudy_108327 ? G.shoprudy_exports_5219 : G.shopmarta_exports_5239); }), NM(4078), SITE(178398)); Value c2_108341 = made(SHAPE(2734), {x_108312, V4_108316, P15_108317, p_108336, get(self, NM(147), SITE(178399)), s2_108325, X_108337, get(self, NM(1608), SITE(178400)), G17_108326, run9_108319, Value(up6_108334), a2_108330, self, Value(function(w20293, "hang", 2, {P15_108317, p_108336, X_108337, B13_108335, k_108318}, 2))});
(void)({ Value t270003 = get(self, NM(1608), SITE(178402)); ({ const Value t270002 = get(self, NM(147), SITE(178401)); set(t270003, NM(148), t270002, SITE(178403)); t270002; }); });
(void)({ Value t270005 = get(get(self, NM(1608), SITE(178407)), NM(182), SITE(178408)); ({ const Value t270004 = get(get(get(self, NM(1608), SITE(178404)), NM(182), SITE(178405)), NM(108), SITE(178406)); set(t270005, NM(108), t270004, SITE(178409)); t270004; }); });
if (marta_108329) {
(void)({ Value t270007 = get(self, NM(1608), SITE(178411)); ({ const Value t270006 = get(V4_108316, NM(1088), SITE(178410)); set(t270007, NM(1088), t270006, SITE(178412)); t270006; }); });
}
(void)f20294(TX(1133), a2_108330, live3_108340, run9_108319, marta_108329, c2_108341);
if (truthy(get(a2_108330, NM(2052), SITE(178413)))) {
(void)({ const Value t270008 = a2_108330; ({ const Value t270009[] = {x_108312, V4_108316, X_108337, w_108313, h4_108314, get(self, NM(147), SITE(178414)), ({ Value t270010 = G.LOOKS5_5512; element(t270010, get(self, NM(435), SITE(178415))); })}; invoke(t270008, NM(2052), SITE(178416), t270009, uint32_t(7)); }); });
} else {
(void)({ const Value t270011 = self; ({ const Value t270012[] = {c2_108341, TX(1133)}; invoke(t270011, NM(3559), SITE(178417), t270012, uint32_t(2)); }); });
}
Value floor9_108343 = Value(function(w20295, "floor9", 1, {p_108336, X_108337, V4_108316}, 2));
if (((rudy_108327 && !truthy(get(a2_108330, NM(2052), SITE(178418)))) && !(less(get(s2_108325, NM(127), SITE(178419)), Value(6.6), 1) && less(get(s2_108325, NM(127), SITE(178420)), Value(19.0), 0)))) {
{
(void)({ const Value t270013 = TX(16947); set(x_108312, NM(25), t270013, SITE(178421)); t270013; });
(void)({ const Value t270014 = x_108312; ({ const Value t270015[] = {Value(0.0), Value(0.0), w_108313, get(V4_108316, NM(8), SITE(178422))}; invoke(t270014, NM(44), SITE(178423), t270015, uint32_t(4)); }); });
}
}
if ((rudy_108327 && !truthy(get(a2_108330, NM(2052), SITE(178424))))) {
{
const Value t270017 = listOf(({ const Value t270016[] = {get(self, NM(147), SITE(178425)), s2_108325}; call(G.lampOf2_5236, undefined, t270016, uint32_t(2)); })); Value la_108355 = element(t270017, 0.0); Value lb_108356 = element(t270017, 1.0); double dk_108357 = (0.24 * (1.0 - (num(add(la_108355, lb_108356)) / 2.0)));
if ((dk_108357 > 0.01)) {
{
(void)({ const Value t270018 = glue({TX(16948), Value(dk_108357), TX(21)}); set(x_108312, NM(25), t270018, SITE(178426)); t270018; });
(void)({ const Value t270019 = x_108312; ({ const Value t270020[] = {Value(0.0), Value(0.0), w_108313, h4_108314}; invoke(t270019, NM(44), SITE(178427), t270020, uint32_t(4)); }); });
}
}
if (!truthy(get(a2_108330, NM(391), SITE(178428)))) {
(void)({ const Value t270021 = p_108336; ({ const Value t270022[] = {({ const Value t270023[] = {element(get(P15_108317, NM(391), SITE(178429)), 0.0)}; call(X_108337, undefined, t270023, uint32_t(1)); }), get(V4_108316, NM(8), SITE(178430)), Value(function(w20297, "", 1, {P15_108317}, 2))}; invoke(t270021, NM(53), SITE(178431), t270022, uint32_t(3)); }); });
} else {
(void)({ const Value t270024 = p_108336; ({ const Value t270025[] = {({ const Value t270026[] = {element(get(P15_108317, NM(391), SITE(178432)), 0.0)}; call(X_108337, undefined, t270026, uint32_t(1)); }), get(V4_108316, NM(8), SITE(178433)), Value(function(w20298, "", 1, {P15_108317}, 2))}; invoke(t270024, NM(53), SITE(178434), t270025, uint32_t(3)); }); });
}
(void)f20294(TX(6647), a2_108330, live3_108340, run9_108319, marta_108329, c2_108341);
}
}
if (truthy(get(a2_108330, NM(4044), SITE(178435)))) {
for (Walk t270027(get(a2_108330, NM(4044), SITE(178436))); t270027.next();) { const Value t270028 = listOf(t270027.now()); Value m3_108360 = element(t270028, 0.0); Value dir_108361 = element(t270028, 1.0); Value side7_108362 = element(t270028, 2.0); Value wet7_108363 = element(t270028, 3.0);
(void)({ Value t270031 = ({ const Value t270029[] = {m3_108360}; call(X_108337, undefined, t270029, uint32_t(1)); }); f5096(x_108312, t270031, ({ Value t270030 = get(V4_108316, NM(8), SITE(178437)); (num(t270030) - ((truthy(side7_108362) ? 0.1 : 0.17) * num(k_108318))); }), k_108318, dir_108361, wet7_108363, undefined); });
}
}
(void)f20294(TX(2453), a2_108330, live3_108340, run9_108319, marta_108329, c2_108341);
(void)f20294(TX(702), a2_108330, live3_108340, run9_108319, marta_108329, c2_108341);
Value men_108345 = ({ const Value t270037 = ({ Arr* t270032 = array(2); spread(t270032, ({ const Value t270033 = get(a2_108330, NM(2251), SITE(178438)); truthy(t270033) ? t270033 : Value(array()); })); t270032->push(((({ Value t270036 = get(a2_108330, NM(2253), SITE(178441)); equal(t270036, ({ 0.0; undefined; })); }) && !busy3_108331) ? ({ const Value t270034 = self; ({ const Value t270035[] = {s2_108325}; invoke(t270034, NM(2743), SITE(178439), t270035, uint32_t(1)); }); }) : get(a2_108330, NM(2253), SITE(178440)))); Value{t270032}; }); ({ const Value t270038[] = {global(NM(519), SITE(178442))}; invoke(t270037, NM(52), SITE(178443), t270038, uint32_t(1)); }); });
(void)({ const Value t270039 = men_108345; set(self, NM(2251), t270039, SITE(178444)); t270039; });
if (truthy(({ Value t270041; t270041 = ({ const Value t270042 = run9_108319; if (t270042.none()) goto L270040; get(t270042, NM(579), SITE(178445)); }); L270040: t270041; }))) {
{
for (Walk t270043(men_108345); t270043.next();) { Value m3_108364 = t270043.now();
if (({ Value t270044 = get(m3_108364, NM(936), SITE(178446)); equal(t270044, get(self, NM(435), SITE(178447))); })) {
(void)({ const Value t270045 = get(run9_108319, NM(579), SITE(178448)); set(m3_108364, NM(116), t270045, SITE(178449)); t270045; });
}
}
}
}
for (Walk t270046(({ const Value t270047 = get(a2_108330, NM(356), SITE(178450)); truthy(t270047) ? t270047 : Value(array()); })); t270046.next();) { Value f3_108365 = t270046.now();
(void)f20296(f3_108365, p_108336, X_108337, V4_108316, marta_108329, k_108318);
}
for (Walk t270048(men_108345); t270048.next();) { Value m3_108366 = t270048.now();
if (truthy(({ const Value t270049 = get(m3_108366, NM(133), SITE(178451)); !truthy(t270049) ? t270049 : Value(!truthy(get(m3_108366, NM(1154), SITE(178452)))); }))) {
(void)({ const Value t270050 = self; ({ const Value t270051[] = {x_108312, m3_108366, s2_108325}; invoke(t270050, NM(1511), SITE(178453), t270051, uint32_t(3)); }); });
}
}
for (Walk t270052(({ const Value t270053 = get(a2_108330, NM(562), SITE(178454)); truthy(t270053) ? t270053 : Value(array()); })); t270052.next();) { Value f3_108367 = t270052.now();
(void)f20296(f3_108367, p_108336, X_108337, V4_108316, marta_108329, k_108318);
}
Value nocar_108346 = ({ const Value t270057 = ({ Value t270055; t270055 = ({ const Value t270056 = R4_108328; if (t270056.none()) goto L270054; get(t270056, NM(2292), SITE(178455)); }); L270054: t270055; }); truthy(t270057) ? t270057 : get(a2_108330, NM(2292), SITE(178456)); });
if (!truthy(nocar_108346)) {
(void)({ Value t270062 = ({ const Value t270058[] = {({ double t270061 = (num(({ Value t270059 = get(G17_108326, NM(563), SITE(178457)); add(t270059, get(G17_108326, NM(561), SITE(178458))); })) / 2.0); add(Value(t270061), ({ const Value t270060 = get(car3_108333, NM(252), SITE(178459)); truthy(t270060) ? t270060 : Value(0.0); })); })}; call(X_108337, undefined, t270058, uint32_t(1)); }); double t270063 = (num(get(V4_108316, NM(8), SITE(178460))) - 1.0); double t270064 = ((num(get(G17_108326, NM(58), SITE(178461))) * (0.56 + (0.06 * up6_108334))) * num(k_108318)); double t270065 = ((0.12 + (0.05 * up6_108334)) * num(k_108318)); f1813(x_108312, t270062, Value(t270063), Value(t270064), Value(t270065), listed({Value(6.0), Value(8.0), Value(10.0)}), Value((0.66 / (1.0 + (up6_108334 * 0.9))))); });
}
if (truthy(({ const bool t270066 = marta_108329; !t270066 ? Value(t270066) : get(a2_108330, NM(675), SITE(178462)); }))) {
(void)f20295(Value(function(w20299, "", 1, {G17_108326, Value(up6_108334)}, 2)), p_108336, X_108337, V4_108316);
}
(void)({ Value t270068; t270068 = ({ const Value t270069 = R4_108328; if (t270069.none()) goto L270067; const Value t270070 = get(t270069, NM(675), SITE(178463)); if (t270070.none()) goto L270067; ({ const Value t270071[] = {floor9_108343, G17_108326, Value(up6_108334), Value(false), P15_108317, s2_108325}; call(t270070, t270069, t270071, uint32_t(6)); }); }); L270067: t270068; });
for (Walk t270072(({ const Value t270073 = get(a2_108330, NM(468), SITE(178464)); truthy(t270073) ? t270073 : Value(array()); })); t270072.next();) { Value f3_108369 = t270072.now();
(void)f20295(f3_108369, p_108336, X_108337, V4_108316);
}
for (Walk t270074(({ const Value t270075 = get(a2_108330, NM(580), SITE(178465)); truthy(t270075) ? t270075 : Value(array()); })); t270074.next();) { Value f3_108370 = t270074.now();
(void)f20295(f3_108370, p_108336, X_108337, V4_108316);
}
for (Walk t270076(({ const Value t270077 = get(a2_108330, NM(571), SITE(178466)); truthy(t270077) ? t270077 : Value(array()); })); t270076.next();) { Value f3_108371 = t270076.now();
(void)f20295(f3_108371, p_108336, X_108337, V4_108316);
}
for (Walk t270078(men_108345); t270078.next();) { Value m3_108372 = t270078.now();
if (truthy(({ const bool t270080 = !truthy(get(m3_108372, NM(133), SITE(178467))); !t270080 ? Value(t270080) : ({ const bool t270079 = less(get(m3_108372, NM(8), SITE(178468)), Value((-0.1)), 0); t270079 ? Value(t270079) : get(m3_108372, NM(900), SITE(178469)); }); }))) {
(void)({ const Value t270081 = self; ({ const Value t270082[] = {x_108312, m3_108372, s2_108325}; invoke(t270081, NM(1511), SITE(178470), t270082, uint32_t(3)); }); });
}
}
if (truthy(get(a2_108330, NM(391), SITE(178471)))) {
for (Walk t270083(({ const Value t270084 = get(a2_108330, NM(900), SITE(178472)); truthy(t270084) ? t270084 : Value(array()); })); t270083.next();) { Value f3_108373 = t270083.now();
(void)f20295(f3_108373, p_108336, X_108337, V4_108316);
}
} else {
for (Walk t270085(({ const Value t270086 = get(a2_108330, NM(900), SITE(178473)); truthy(t270086) ? t270086 : Value(array()); })); t270085.next();) { Value f3_108374 = t270085.now();
(void)f20295(f3_108374, p_108336, X_108337, V4_108316);
}
}
if (!truthy(nocar_108346)) {
{
(void)({ const Value t270087 = get(self, NM(957), SITE(178474)); ({ const Value t270088[] = {x_108312, V4_108316, ({ Obj* t270089 = object(2); copyInto(t270089, car3_108333); t270089->put(NM(329), ({ Value t270091; t270091 = ({ const Value t270092 = get(a2_108330, NM(693), SITE(178475)); if (t270092.none()) goto L270090; get(t270092, NM(120), SITE(178476)); }); L270090: t270091; })); Value{t270089}; })}; invoke(t270087, NM(322), SITE(178477), t270088, uint32_t(3)); }); });
if (truthy(({ Value t270094; t270094 = ({ const Value t270095 = R4_108328; if (t270095.none()) goto L270093; get(t270095, NM(1751), SITE(178478)); }); L270093: t270094; }))) {
{
if ((up6_108334 > 0.02)) {
(void)f20295(Value(function(w20300, "", 1, {R4_108328, G17_108326, Value(up6_108334), a2_108330}, 2)), p_108336, X_108337, V4_108316);
}
}
} else {
if ((((up6_108334 > 0.02) && (!truthy(get(a2_108330, NM(675), SITE(178479))) || ((!marta_108329 && !truthy(({ Value t270097; t270097 = ({ const Value t270098 = R4_108328; if (t270098.none()) goto L270096; get(t270098, NM(675), SITE(178480)); }); L270096: t270097; }))) && !rudy_108327))) && equal(get(G17_108326, NM(56), SITE(178481)), TX(1279)))) {
(void)f20295(Value(function(w20301, "", 1, {G17_108326, Value(up6_108334)}, 2)), p_108336, X_108337, V4_108316);
} else {
if (((up6_108334 > 0.02) && (!truthy(get(a2_108330, NM(675), SITE(178482))) || ((!marta_108329 && !truthy(({ Value t270100; t270100 = ({ const Value t270101 = R4_108328; if (t270101.none()) goto L270099; get(t270101, NM(675), SITE(178483)); }); L270099: t270100; }))) && !rudy_108327)))) {
(void)f20295(Value(function(w20303, "", 1, {G17_108326, Value(up6_108334)}, 2)), p_108336, X_108337, V4_108316);
} else {
if (((rudy_108327 && (up6_108334 > 0.02)) && equal(get(G17_108326, NM(56), SITE(178484)), TX(1279)))) {
(void)f20295(Value(function(w20305, "", 1, {G17_108326, Value(up6_108334)}, 2)), p_108336, X_108337, V4_108316);
} else {
if ((rudy_108327 && (up6_108334 > 0.02))) {
(void)f20295(Value(function(w20307, "", 1, {G17_108326, Value(up6_108334)}, 2)), p_108336, X_108337, V4_108316);
}
}
}
}
}
if (truthy(({ const bool t270102 = marta_108329; !t270102 ? Value(t270102) : get(a2_108330, NM(675), SITE(178485)); }))) {
(void)f20295(Value(function(w20309, "", 1, {G17_108326, Value(up6_108334)}, 2)), p_108336, X_108337, V4_108316);
}
}
}
(void)({ Value t270104; t270104 = ({ const Value t270105 = R4_108328; if (t270105.none()) goto L270103; const Value t270106 = get(t270105, NM(675), SITE(178486)); if (t270106.none()) goto L270103; ({ const Value t270107[] = {floor9_108343, G17_108326, Value(up6_108334), Value(true), P15_108317, s2_108325}; call(t270106, t270105, t270107, uint32_t(6)); }); }); L270103: t270104; });
if (((!truthy(nocar_108346) && equal(get(G17_108326, NM(56), SITE(178487)), TX(1279))) && !(up6_108334 > 0.02))) {
(void)f20295(Value(function(w20310, "", 1, {G17_108326, car3_108333, self}, 2)), p_108336, X_108337, V4_108316);
}
if (truthy(({ const Value t270108 = get(s2_108325, NM(4075), SITE(178488)); !truthy(t270108) ? t270108 : Value(!busy3_108331); }))) {
(void)({ const Value t270109 = p_108336; ({ const Value t270110[] = {({ const Value t270111[] = {Value((num(get(get(self, NM(441), SITE(178489)), NM(154), SITE(178490))) - 0.3))}; call(X_108337, undefined, t270111, uint32_t(1)); }), Value(({ Value t270112 = get(V4_108316, NM(8), SITE(178491)); (num(t270112) - (num(add(get(G17_108326, NM(444), SITE(178492)), Value(up6_108334))) * num(k_108318))); })), Value(function(w20311, "", 1, {s2_108325, self}, 2))}; invoke(t270109, NM(53), SITE(178493), t270110, uint32_t(3)); }); });
}
if (truthy(get(a2_108330, NM(2275), SITE(178494)))) {
(void)({ const Value t270113 = self; ({ const Value t270114[] = {p_108336, V4_108316, G17_108326, Value(rudy_108327), R4_108328}; invoke(t270113, NM(2275), SITE(178495), t270114, uint32_t(5)); }); });
}
(void)f20294(TX(704), a2_108330, live3_108340, run9_108319, marta_108329, c2_108341);
if (truthy(({ Value t270116; t270116 = ({ const Value t270117 = get(a2_108330, NM(693), SITE(178496)); if (t270117.none()) goto L270115; get(t270117, NM(120), SITE(178497)); }); L270115: t270116; }))) {
{
Value f3_108391 = get(get(a2_108330, NM(693), SITE(178498)), NM(120), SITE(178499)); const Value t270120 = listOf(listed({({ const Value t270118[] = {get(get(a2_108330, NM(693), SITE(178500)), NM(7), SITE(178501))}; call(X_108337, undefined, t270118, uint32_t(1)); }), Value(({ Value t270119 = get(V4_108316, NM(8), SITE(178502)); (num(t270119) - (num(get(get(a2_108330, NM(693), SITE(178503)), NM(8), SITE(178504))) * num(k_108318))); }))})); Value wx_108392 = element(t270120, 0.0); Value wy_108393 = element(t270120, 1.0);
(void)({ const Value t270121 = glue({TX(117), Value((0.42 * num(f3_108391))), TX(21)}); set(x_108312, NM(25), t270121, SITE(178505)); t270121; });
(void)({ const Value t270122 = x_108312; ({ const Value t270123[] = {Value(0.0), Value(0.0), w_108313, h4_108314}; invoke(t270122, NM(44), SITE(178506), t270123, uint32_t(4)); }); });
(void)({ const Value t270124 = x_108312; invoke(t270124, NM(31), SITE(178507), nullptr, uint32_t(0)); });
(void)({ const Value t270125 = TX(332); set(x_108312, NM(235), t270125, SITE(178508)); t270125; });
(void)({ double t270126 = (2.9 * num(k_108318)); double t270127 = (2.1 * num(k_108318)); Value t270128 = listed({Value(120.0), Value(170.0), Value(255.0)}); f1813(x_108312, wx_108392, wy_108393, Value(t270126), Value(t270127), t270128, Value((0.42 * num(f3_108391)))); });
(void)({ Value t270129 = get(V4_108316, NM(8), SITE(178509)); double t270130 = (1.7 * num(k_108318)); double t270131 = (0.16 * num(k_108318)); Value t270132 = listed({Value(190.0), Value(216.0), Value(255.0)}); f1813(x_108312, wx_108392, t270129, Value(t270130), Value(t270131), t270132, Value((0.5 * num(f3_108391)))); });
(void)({ double t270133 = (0.5 * num(k_108318)); double t270134 = (0.5 * num(k_108318)); f1813(x_108312, wx_108392, wy_108393, Value(t270133), Value(t270134), listed({Value(220.0), Value(236.0), Value(255.0)}), f3_108391); });
(void)({ double t270135 = (0.13 * num(k_108318)); double t270136 = (0.13 * num(k_108318)); f1813(x_108312, wx_108392, wy_108393, Value(t270135), Value(t270136), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(1.0)); });
(void)({ const Value t270137 = x_108312; invoke(t270137, NM(38), SITE(178510), nullptr, uint32_t(0)); });
{ double n3_108394 = 0.0;
for (; (n3_108394 < 3.0); (n3_108394 = (n3_108394 + 1.0))) {
{
Value u_108395 = ({ Value t270139 = get(self, NM(147), SITE(178511)); f60(t270139, 0.7, n3_108394, Value(3.0), undefined); });
(void)({ Value t270141 = add(wx_108392, Value(((0.1 * std::sin(({ double t270140 = (num(u_108395) * 7.0); (t270140 + n3_108394); }))) * num(k_108318)))); double t270142 = (num(wy_108393) - ((num(u_108395) * 0.9) * num(k_108318))); double t270143 = ((0.08 + (0.2 * num(u_108395))) * num(k_108318)); double t270144 = ((0.08 + (0.2 * num(u_108395))) * num(k_108318)); Value t270145 = listed({Value(190.0), Value(206.0), Value(222.0)}); f1813(x_108312, t270141, Value(t270142), Value(t270143), Value(t270144), t270145, Value((0.16 * (1.0 - num(u_108395))))); });
}
} }
}
}
(void)({ Value t270147; t270147 = ({ const Value t270148 = a2_108330; const Value t270149 = get(t270148, NM(992), SITE(178512)); if (t270149.none()) goto L270146; ({ const Value t270150[] = {x_108312, V4_108316, X_108337}; call(t270149, t270148, t270150, uint32_t(3)); }); }); L270146: t270147; });
for (Walk t270151(({ const Value t270152 = get(a2_108330, NM(376), SITE(178513)); truthy(t270152) ? t270152 : Value(array()); })); t270151.next();) { Value f3_108396 = t270151.now();
(void)f20295(f3_108396, p_108336, X_108337, V4_108316);
}
for (Walk t270153(men_108345); t270153.next();) { Value m3_108397 = t270153.now();
if (((!truthy(get(m3_108397, NM(133), SITE(178514))) && !less(get(m3_108397, NM(8), SITE(178515)), Value((-0.1)), 0)) && !truthy(get(m3_108397, NM(900), SITE(178516))))) {
(void)({ const Value t270154 = self; ({ const Value t270155[] = {x_108312, m3_108397, s2_108325}; invoke(t270154, NM(1511), SITE(178517), t270155, uint32_t(3)); }); });
}
}
if (!truthy(get(a2_108330, NM(2052), SITE(178518)))) {
(void)({ const Value t270156 = self; ({ const Value t270157[] = {c2_108341, TX(704)}; invoke(t270156, NM(3559), SITE(178519), t270157, uint32_t(2)); }); });
}
if (truthy(get(a2_108330, NM(275), SITE(178520)))) {
(void)({ const Value t270158 = self; ({ const Value t270159[] = {x_108312, V4_108316, get(a2_108330, NM(275), SITE(178521))}; invoke(t270158, NM(275), SITE(178522), t270159, uint32_t(3)); }); });
}
if (truthy(get(a2_108330, NM(2305), SITE(178523)))) {
{
const Value t270160 = listOf(get(a2_108330, NM(2305), SITE(178524))); Value q2_108398 = element(t270160, 0.0); Value b_108399 = element(t270160, 1.0); Value e_108400 = element(t270160, 2.0); Value f3_108401 = element(t270160, 3.0);
(void)({ const Value t270161 = TX(3822); set(x_108312, NM(173), t270161, SITE(178525)); t270161; });
(void)({ const double t270162 = Jmax(1.0, (0.012 * num(k_108318))); set(x_108312, NM(177), Value(t270162), SITE(178526)); t270162; });
(void)({ const Value t270163 = x_108312; invoke(t270163, NM(174), SITE(178527), nullptr, uint32_t(0)); });
(void)({ const Value t270164 = x_108312; ({ const Value t270165[] = {({ const Value t270166[] = {q2_108398}; call(X_108337, undefined, t270166, uint32_t(1)); }), Value(({ Value t270167 = get(V4_108316, NM(8), SITE(178528)); (num(t270167) - (num(b_108399) * num(k_108318))); }))}; invoke(t270164, NM(181), SITE(178529), t270165, uint32_t(2)); }); });
(void)({ const Value t270168 = x_108312; ({ const Value t270169[] = {({ const Value t270170[] = {Value((num(add(q2_108398, e_108400)) / 2.0))}; call(X_108337, undefined, t270170, uint32_t(1)); }), Value(({ double t270172 = ({ Value t270171 = get(V4_108316, NM(8), SITE(178530)); (num(t270171) - (Jmin(num(b_108399), num(f3_108401)) * num(k_108318))); }); (t270172 + (0.4 * num(k_108318))); })), ({ const Value t270173[] = {e_108400}; call(X_108337, undefined, t270173, uint32_t(1)); }), Value(({ Value t270174 = get(V4_108316, NM(8), SITE(178531)); (num(t270174) - (num(f3_108401) * num(k_108318))); }))}; invoke(t270168, NM(227), SITE(178532), t270169, uint32_t(4)); }); });
(void)({ const Value t270175 = x_108312; invoke(t270175, NM(178), SITE(178533), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_108330, NM(133), SITE(178534)))) {
{ double n3_108402 = 0.0;
for (; (n3_108402 < 2.0); (n3_108402 = (n3_108402 + 1.0))) {
{
const Value t270178 = listOf(({ Value t270177 = get(self, NM(147), SITE(178535)); f61(t270177, Value(0.5), Value(n3_108402), Value(3.0)); })); Value f3_108403 = element(t270178, 0.0);
(void)({ const Value t270179 = p_108336; ({ const Value t270180[] = {({ const Value t270181[] = {({ Value t270182 = element(get(a2_108330, NM(133), SITE(178536)), 0.0); add(t270182, Value((num(f3_108403) * 0.2))); })}; call(X_108337, undefined, t270181, uint32_t(1)); }), Value(({ Value t270184 = get(V4_108316, NM(8), SITE(178537)); (num(t270184) - (num(({ Value t270183 = element(get(a2_108330, NM(133), SITE(178538)), 1.0); add(t270183, Value((num(f3_108403) * 0.4))); })) * num(k_108318))); })), Value(function(w20312, "", 1, {f3_108403}, 2))}; invoke(t270179, NM(53), SITE(178539), t270180, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t270185 = x_108312; invoke(t270185, NM(38), SITE(178540), nullptr, uint32_t(0)); });
if (truthy(plain11_108339)) { (void)call(plain11_108339, undefined, nullptr, uint32_t(0));
 }
if (truthy(run9_108319)) {
{
double e_108405 = num(({ const Value t270186 = global(NM(14), SITE(178541)); ({ Arr* t270187 = array(3); t270187->push(Value(({ Value t270188 = get(run9_108319, NM(878), SITE(178542)); (num(t270188) - num(get(run9_108319, NM(125), SITE(178543)))); }))); t270187->push(Value(({ Value t270189 = get(run9_108319, NM(522), SITE(178544)); (num(t270189) - num(get(run9_108319, NM(878), SITE(178545)))); }))); spread(t270187, ({ const Value t270191 = ({ const Value t270190 = get(run9_108319, NM(2252), SITE(178546)); truthy(t270190) ? t270190 : Value(array()); }); ({ const Value t270192[] = {Value(function(w20313, "", 1, {run9_108319}, 2))}; invoke(t270191, NM(16), SITE(178547), t270192, uint32_t(1)); }); })); const Value t270187r = invoke(t270186, NM(302), SITE(178548), t270187->a, uint32_t(t270187->n)); keep(t270187); t270187r; }); }));
if ((e_108405 < G.BLINK_5552)) {
{
(void)({ const Value t270194 = glue({TX(16949), Value((0.9 * (1.0 - num(({ const Value t270193[] = {Value((e_108405 / G.BLINK_5552))}; call(G.clamp44_5548, undefined, t270193, uint32_t(1)); }))))), TX(21)}); set(x_108312, NM(25), t270194, SITE(178549)); t270194; });
(void)({ const Value t270195 = x_108312; ({ const Value t270196[] = {Value(0.0), Value(0.0), w_108313, h4_108314}; invoke(t270195, NM(44), SITE(178550), t270196, uint32_t(4)); }); });
}
}
}
}
Value S37_108347 = get(self, NM(2102), SITE(178551));
if (truthy(({ const Value t270198 = ({ const Value t270197 = S37_108347; !truthy(t270197) ? t270197 : Value(less(get(S37_108347, NM(147), SITE(178552)), Value(0.0), 1)); }); !truthy(t270198) ? t270198 : get(self, NM(2423), SITE(178553)); }))) {
{
Value m3_108407 = ({ const Value t270201 = ({ const Value t270199 = men_108345; ({ const Value t270200[] = {Value(function(w20314, "", 1, {S37_108347}, 2))}; invoke(t270199, NM(370), SITE(178554), t270200, uint32_t(1)); }); }); truthy(t270201) ? t270201 : made(SHAPE(88), {(equal(get(S37_108347, NM(936), SITE(178557)), TX(2929)) ? get(P15_108317, NM(465), SITE(178555)) : get(P15_108317, NM(465), SITE(178556))), Value(0.0)}); }); Value top3_108408 = (less(get(m3_108407, NM(8), SITE(178563)), Value((-0.1)), 0) ? add(Value(1.95), get(m3_108407, NM(8), SITE(178558))) : Value((truthy(({ const Value t270206 = ({ const Value t270204 = get(m3_108407, NM(138), SITE(178559)); !truthy(t270204) ? t270204 : ({ const Value t270202 = listed({TX(4538), TX(202), TX(3977), TX(2181), TX(2718), TX(834), TX(1170)}); ({ const Value t270203[] = {get(m3_108407, NM(138), SITE(178560))}; invoke(t270202, NM(292), SITE(178561), t270203, uint32_t(1)); }); }); }); !truthy(t270206) ? t270206 : Value(({ Value t270205 = get(m3_108407, NM(136), SITE(178562)); equal(t270205, ({ 0.0; undefined; })); })); })) ? 1.45 : 1.98)));
(void)({ const Value t270221 = ({ Value t270217 = get(S37_108347, NM(37), SITE(178564)); double t270218 = (truthy(april_108338) ? ((num(w_108313) - (num(({ const Value t270207[] = {get(m3_108407, NM(7), SITE(178565))}; call(X_108337, undefined, t270207, uint32_t(1)); })) * num(z_108322))) - ox_108323) : ((num(({ const Value t270208[] = {get(m3_108407, NM(7), SITE(178566))}; call(X_108337, undefined, t270208, uint32_t(1)); })) * num(z_108322)) + ox_108323)); double t270219 = ((({ Value t270209 = get(V4_108316, NM(8), SITE(178567)); (num(t270209) - (num(top3_108408) * num(k_108318))); }) * num(z_108322)) + oy_108324); double t270220 = ({ Value t270213 = ({ const Value t270210[] = {Value((num(get(S37_108347, NM(147), SITE(178568))) * 6.0))}; call(G.clamp44_5548, undefined, t270210, uint32_t(1)); }); (num(t270213) * num(({ const Value t270211[] = {Value((({ Value t270212 = get(S37_108347, NM(77), SITE(178569)); (num(t270212) - num(get(S37_108347, NM(147), SITE(178570)))); }) * 5.0))}; call(G.clamp44_5548, undefined, t270211, uint32_t(1)); }))); }); f5093(x_108312, t270217, Value(t270218), t270219, w_108313, t270220, ({ const Value t270215 = S37_108347; Value t270214 = get(t270215, NM(314), SITE(178571)); if (!truthy(t270214)) { t270214 = ({ const Value t270216[] = {x_108312, get(S37_108347, NM(37), SITE(178573))}; call(G.wideOf2_5558, undefined, t270216, uint32_t(2)); }); set(t270215, NM(314), t270214, SITE(178572)); } t270214; })); }); set(self, NM(107), t270221, SITE(178574)); t270221; });
}
}
return undefined;
}
// into 169754
Value w20358(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room8_108527 = c[0]; 
(void)({ const Value t270622 = room8_108527; set(get(get(self, NM(377), SITE(178983)), NM(2679), SITE(178984)), NM(435), t270622, SITE(178985)); t270622; });
(void)({ const Value t270623 = get(self, NM(377), SITE(178986)); invoke(t270623, NM(31), SITE(178987), nullptr, uint32_t(0)); });
(void)({ Value t270625; t270625 = ({ const Value t270629 = ({ const Value t270626 = get(get(self, NM(107), SITE(178988)), NM(4083), SITE(178989)); if (t270626.none()) goto L270624; const Value t270627 = get(t270626, NM(2428), SITE(178990)); if (t270627.none()) goto L270624; ({ const Value t270628[] = {TX(16968)}; call(t270627, t270626, t270628, uint32_t(1)); }); }); ({ const Value t270630[] = {Value(function(w20359, "", 1, {room8_108527}, 2))}; invoke(t270629, NM(21), SITE(178991), t270630, uint32_t(1)); }); }); L270624: t270625; });
return undefined;
}
// clamp47 170427
Value w20468(const Call& c) { (void)c;     Value x_108807 = c[0]; Value a2_108808 = c[1]; Value b_108809 = c[2]; 
return (less(x_108807, a2_108808, 0) ? a2_108808 : (less(x_108807, b_108809, 1) ? b_108809 : x_108807));
}
// function 170505
Value w20483(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_108842 = c[0]; 
(void)({ const Value t271322 = e_108842; invoke(t271322, NM(3648), SITE(179577), nullptr, uint32_t(0)); });
if (truthy(({ const Value t271327 = ({ const Value t271323 = get(e_108842, NM(3624), SITE(179578)); ({ const Value t271324[] = {TX(13958)}; invoke(t271323, NM(3625), SITE(179579), t271324, uint32_t(1)); }); }); truthy(t271327) ? t271327 : ({ const Value t271325 = get(e_108842, NM(3624), SITE(179580)); ({ const Value t271326[] = {TX(16964)}; invoke(t271325, NM(3625), SITE(179581), t271326, uint32_t(1)); }); }); }))) {
(void)({ const Value t271328 = self; invoke(t271328, NM(859), SITE(179582), nullptr, uint32_t(0)); });
}
return undefined;
}
// rng7 170614
Value w20500(const Call& c) { (void)c;     Box* s2_108869 = box(c[0]); 
return Value(function(w20501, "", 0, {Value(reinterpret_cast<uint64_t>(s2_108869), 0)}, 2));
}
// function 172301
Value w20722(const Call& c) { (void)c;     Value a2_109888 = c[0]; Value b_109889 = c[1]; 
return Value(({ double t274022 = std::fabs(num(element(b_109889, 1.0))); (t274022 - std::fabs(num(element(a2_109888, 1.0)))); }));
}
// back 173842
Value w20934(const Call& c) { Globals& G = *now_; (void)c;     Value p_110677 = c[0]; Value w_110678 = c[1]; Value h4_110679 = c[2]; 
return ({ const Value t276019[] = {p_110677, w_110678, h4_110679, made(SHAPE(2806), {Value(12.0), listed({listed({Value(7.0), Value(3.1)})}), listed({Value(0.9)})})}; call(G.fore_5776, undefined, t276019, uint32_t(4)); });
}
// now 174475
Value w21045(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_110949 = get(get(self, NM(442), SITE(183036)), NM(75), SITE(183037)); Value u_110950 = ({ const Value t276871[] = {Value(((num(get(self, NM(147), SITE(183038))) - num(e_110949)) + 0.5))}; call(G.clamp52_5751, undefined, t276871, uint32_t(1)); });
return (({ Value t276873 = get(self, NM(147), SITE(183040)); less(t276873, Value((num(e_110949) - 0.5)), 0); }) ? get(self, NM(147), SITE(183039)) : Value(({ Value t276872 = add(Value((num(e_110949) - 0.5)), u_110950); (num(t276872) - ((num(u_110950) * num(u_110950)) / 2.0)); })));
}
// hall 175500
Value w21189(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t278027[] = {Value(0.0)}; call(G.HALL4_5840, undefined, t278027, uint32_t(1)); });
}
// function 176152
Value w21290(const Call& c) { Globals& G = *now_; (void)c;   const Value wet7_111689 = c.fn->held_()[0]; const Value t_111688 = c.fn->held_()[1];  Value p2_111690 = c[0]; 
(void)({ const Value t278852 = p2_111690; ({ const Value t278853[] = {TX(18046), TX(380), G.INK22_5805, Value(0.0042)}; invoke(t278852, NM(232), SITE(184010), t278853, uint32_t(4)); }); });
(void)({ const Value t278854 = p2_111690; ({ const Value t278855[] = {TX(18047), TX(257), G.INK22_5805, Value(0.003)}; invoke(t278854, NM(232), SITE(184011), t278855, uint32_t(4)); }); });
(void)({ const Value t278856 = p2_111690; ({ const Value t278857[] = {listed({listed({Value(0.075), Value(0.06)}), listed({Value(0.13), Value(0.066)})}), TX(18048), Value(0.012)}; invoke(t278856, NM(198), SITE(184012), t278857, uint32_t(3)); }); });
(void)({ const Value t278858 = p2_111690; ({ const Value t278859[] = {TX(18049), TX(17792), Value(0.0)}; invoke(t278858, NM(232), SITE(184013), t278859, uint32_t(3)); }); });
if (truthy(wet7_111689)) {
{ double i_111691 = 0.0;
for (; (i_111691 < 9.0); (i_111691 = (i_111691 + 1.0))) {
{
double u_111692 = Jmod(num(({ double t278862 = (num(t_111688) * 0.35); add(Value(t278862), ({ const Value t278861[] = {Value(i_111691), Value(3.0)}; call(G.hash_228, undefined, t278861, uint32_t(2)); })); })), 1.0);
(void)({ const Value t278863 = p2_111690; ({ const Value t278864[] = {Value(((-0.12) + (0.27 * num(({ const Value t278865[] = {Value(i_111691), Value(1.0)}; call(G.hash_228, undefined, t278865, uint32_t(2)); }))))), Value((0.15 - (0.28 * u_111692))), Value(0.004), Value(0.009), TX(18050), Value(0.0)}; invoke(t278863, NM(231), SITE(184014), t278864, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// function 176225
Value w21312(const Call& c) { Globals& G = *now_; (void)c;     Value p_111752 = c[0]; Value w_111753 = c[1]; Value h4_111754 = c[2]; 
(void)({ const Value t278965[] = {p_111752, w_111753, h4_111754, made(SHAPE(2892), {Value(0.5), Value(0.17), listed({TX(18072), TX(18073)}), listed({TX(18074), TX(18075)}), TX(18076), TX(18077), TX(18078)})}; call(G.FAR13_5856, undefined, t278965, uint32_t(4)); });
{ double i_111755 = 0.0;
for (; (i_111755 < 5.0); (i_111755 = (i_111755 + 1.0))) {
(void)({ const Value t278967 = p_111752; ({ const Value t278968[] = {Value((0.1 + (0.17 * i_111755))), Value(((num(h4_111754) * 0.5) + 0.015)), Value(0.012), Value(0.012), TX(18079), Value(0.0)}; invoke(t278967, NM(152), SITE(184065), t278968, uint32_t(6)); }); });
} }
return undefined;
}
// function 176498
Value w21369(const Call& c) { Globals& G = *now_; (void)c;     Value p_111941 = c[0]; Value w_111942 = c[1]; Value h4_111943 = c[2]; 
(void)({ const Value t279448[] = {p_111941, w_111942, h4_111943, made(SHAPE(2901), {Value(0.5), Value(0.0)})}; call(G.FAR13_5856, undefined, t279448, uint32_t(4)); });
(void)({ const Value t279449 = p_111941; ({ const Value t279450[] = {Value((-0.1)), Value((num(h4_111943) * 0.06)), add(w_111942, Value(0.2)), Value((num(h4_111943) * 0.9)), TX(4189), Value(0.0)}; invoke(t279449, NM(152), SITE(184278), t279450, uint32_t(6)); }); });
(void)({ const Value t279451 = p_111941; ({ const Value t279452[] = {Value(0.1), Value((num(h4_111943) * 0.3)), Value(1.85), Value((num(h4_111943) * 0.6)), ({ const Value t279453 = p_111941; ({ const Value t279454[] = {Value(0.0), Value((num(h4_111943) * 0.3)), Value(0.0), Value((num(h4_111943) * 0.9)), listed({Value(0.0), TX(17930)}), listed({Value(0.4), TX(18162)}), listed({Value(1.0), TX(17932)})}; invoke(t279453, NM(251), SITE(184279), t279454, uint32_t(7)); }); }), Value(0.0)}; invoke(t279451, NM(152), SITE(184280), t279452, uint32_t(6)); }); });
(void)({ const Value t279455 = p_111941; ({ const Value t279456[] = {Value(0.92), Value((num(h4_111943) * 0.2)), Value(0.06), Value((num(h4_111943) * 0.74)), TX(1542), Value(0.0)}; invoke(t279455, NM(152), SITE(184281), t279456, uint32_t(6)); }); });
return undefined;
}
// live 176503
Value w21370(const Call& c) { Globals& G = *now_; (void)c;     Value p_111944 = c[0]; Value t_111945 = c[1]; Value q3_111946 = c[2]; 
bool old3_111947 = equal(get(q3_111946, NM(64), SITE(184282)), TX(14955)); double b_111948 = (num(({ const Value t279457[] = {q3_111946, Value(1.12)}; call(G.pit2_5852, undefined, t279457, uint32_t(2)); })) - 0.1); double need3_111949 = (old3_111947 ? 0.0 : (num(t_111945) * 6.0)); bool look7_111950 = (equal(get(q3_111946, NM(946), SITE(184283)), TX(14630)) && less(({ const Value t279458[] = {q3_111946, t_111945}; call(G.now3_5854, undefined, t279458, uint32_t(2)); }), Value(5.0), 0));
(void)f6285(p_111944, TX(14564), ((old3_111947 || look7_111950) ? 1.5 : 1.28), Value((b_111948 - 0.02)), 1.0, made(SHAPE(2902), {t_111945, TX(976), listed({Value(0.18), Value(((-0.3) + (0.012 * num(({ const Value t279459[] = {Value(need3_111949)}; call(G.sin11_5808, undefined, t279459, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.012 * num(({ const Value t279460[] = {Value(need3_111949)}; call(G.cos10_5809, undefined, t279460, uint32_t(1)); })))))}), TX(4753), TX(4753), Value(function(w21371, "what", 2, {}, 2)), ({ const Value t279461 = q3_111946; ({ const Value t279462[] = {TX(14564), t_111945}; invoke(t279461, NM(2343), SITE(184284), t279462, uint32_t(2)); }); }), ((old3_111947 && !truthy(({ const Value t279463 = q3_111946; ({ const Value t279464[] = {TX(14564), t_111945}; invoke(t279463, NM(2343), SITE(184285), t279464, uint32_t(2)); }); }))) ? TX(2) : TX(2770)), Value(((old3_111947 || look7_111950) ? (-1.0) : 1.0))}));
(void)f6285(p_111944, TX(2498), 0.52, Value(b_111948), 1.12, made(SHAPE(2903), {t_111945, TX(976), listed({Value(0.2), Value((-0.34))}), Value(function(w21372, "what", 2, {}, 2)), ({ const Value t279465 = q3_111946; ({ const Value t279466[] = {TX(2498), t_111945}; invoke(t279465, NM(2343), SITE(184286), t279466, uint32_t(2)); }); }), ((old3_111947 && !truthy(get(q3_111946, NM(946), SITE(184287)))) ? TX(2770) : TX(2)), (equal(get(q3_111946, NM(946), SITE(184288)), TX(921)) ? TX(4694) : (old3_111947 ? TX(4693) : TX(2))), Value((old3_111947 ? 1.0 : 0.0))}));
(void)({ const Value t279467[] = {p_111944, t_111945, Value((0.52 + 0.36)), Value((b_111948 - 0.28)), Value(3.0)}; call(G.steam3_5768, undefined, t279467, uint32_t(5)); });
(void)({ const Value t279468 = p_111944; ({ const Value t279469[] = {Value((-0.1)), Value((-0.1)), Value(2.3), Value((num(get(q3_111946, NM(215), SITE(184289))) * 0.13)), (truthy(get(q3_111946, NM(317), SITE(184290))) ? TX(18163) : TX(18163)), G.INK22_5805, Value(0.0), Value(0.004)}; invoke(t279468, NM(152), SITE(184291), t279469, uint32_t(8)); }); });
(void)({ const Value t279470 = p_111944; ({ const Value t279471[] = {Value((-0.1)), Value(((num(get(q3_111946, NM(215), SITE(184292))) * 0.13) - 0.1)), Value(2.3), Value(0.012), TX(4521), Value(0.0)}; invoke(t279470, NM(152), SITE(184293), t279471, uint32_t(6)); }); });
return undefined;
}
// point 177317
Value w21515(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_112372 = ({ const Value t280679 = get(self, NM(203), SITE(185182)); ({ const Value t280680[] = {TX(18294)}; invoke(t280679, NM(2425), SITE(185183), t280680, uint32_t(1)); }); });
(void)({ Value t280682; t280682 = ({ const Value t280683 = b_112372; if (t280683.none()) goto L280681; ({ const Value t280684[] = {made(SHAPE(2757), {Value(true)})}; invoke(t280683, NM(3488), SITE(185184), t280684, uint32_t(1)); }); }); L280681: t280682; });
return undefined;
}
// click 177590
Value w21566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_112439 = c[0]; 
Value b_112440 = ({ const Value t281024 = get(e_112439, NM(3624), SITE(185522)); ({ const Value t281025[] = {TX(13958)}; invoke(t281024, NM(3625), SITE(185523), t281025, uint32_t(1)); }); });
if (truthy(({ const Value t281029 = ({ const bool t281026 = !truthy(b_112440); t281026 ? Value(t281026) : get(b_112440, NM(2445), SITE(185524)); }); truthy(t281029) ? t281029 : Value(!truthy(({ const Value t281027 = get(self, NM(339), SITE(185525)); ({ const Value t281028[] = {b_112440}; invoke(t281027, NM(2401), SITE(185526), t281028, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value d_112441 = get(b_112440, NM(2418), SITE(185527));
if (!looseEqual(get(d_112441, NM(815), SITE(185528)), null)) {
{
if (!truthy(get(e_112439, NM(1114), SITE(185529)))) {
{
(void)({ Value t281031; t281031 = ({ const Value t281032 = get(G.Runs_5218, NM(966), SITE(185530)); if (t281032.none()) goto L281030; ({ const Value t281033[] = {Value(num(get(d_112441, NM(815), SITE(185531))))}; invoke(t281032, NM(2737), SITE(185532), t281033, uint32_t(1)); }); }); L281030: t281031; });
(void)({ const Value t281034[] = {Value(function(w21567, "", 0, {}, 2)), Value(700.0)}; call(global(NM(1060), SITE(185533)), undefined, t281034, uint32_t(2)); });
}
}
return undefined;
}
}
if (!looseEqual(get(d_112441, NM(4117), SITE(185534)), null)) {
{
if (!truthy(get(e_112439, NM(1114), SITE(185535)))) {
{
(void)({ Value t281036; t281036 = ({ const Value t281037 = get(self, NM(3602), SITE(185536)); const Value t281038 = get(t281037, NM(4117), SITE(185537)); if (t281038.none()) goto L281035; ({ const Value t281039[] = {Value(true)}; call(t281038, t281037, t281039, uint32_t(1)); }); }); L281035: t281036; });
(void)({ const Value t281040[] = {Value(function(w21568, "", 0, {self}, 2)), Value(350.0)}; call(global(NM(1060), SITE(185538)), undefined, t281040, uint32_t(2)); });
}
}
return undefined;
}
}
if (equal(b_112440, get(get(self, NM(75), SITE(185539)), NM(107), SITE(185540)))) {
return ({ ({ const Value t281041 = get(self, NM(75), SITE(185541)); invoke(t281041, NM(1661), SITE(185542), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_112440, get(get(self, NM(966), SITE(185543)), NM(107), SITE(185544)))) {
return ({ ({ const Value t281042 = get(self, NM(966), SITE(185545)); invoke(t281042, NM(1661), SITE(185546), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_112440, get(get(self, NM(1793), SITE(185547)), NM(107), SITE(185548)))) {
{
if (truthy(({ const Value t281044 = ({ const Value t281043 = get(self, NM(1793), SITE(185549)); invoke(t281043, NM(1661), SITE(185550), nullptr, uint32_t(0)); }); truthy(t281044) ? t281044 : Value(!truthy(get(d_112441, NM(945), SITE(185551)))); }))) {
return undefined;
}
}
}
if (!looseEqual(get(d_112441, NM(435), SITE(185552)), null)) {
{
(void)({ const Value t281045 = get(self, NM(377), SITE(185553)); ({ const Value t281046[] = {get(d_112441, NM(435), SITE(185554))}; invoke(t281045, NM(958), SITE(185555), t281046, uint32_t(1)); }); });
return ({ const Value t281047 = self; ({ const Value t281048[] = {Value(true)}; invoke(t281047, NM(322), SITE(185556), t281048, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_112441, NM(527), SITE(185557)), null)) {
{
(void)({ const Value t281049 = self; invoke(t281049, NM(2166), SITE(185558), nullptr, uint32_t(0)); });
Value f3_112442 = (equal(get(d_112441, NM(527), SITE(185563)), TX(86)) ? ({ const Value t281050[] = {get(self, NM(77), SITE(185559)), element(get(self, NM(53), SITE(185560)), 1.0)}; call(G.walkRound_5617, undefined, t281050, uint32_t(2)); }) : ({ Value t281051 = get(self, NM(4120), SITE(185561)); element(t281051, num(get(d_112441, NM(527), SITE(185562)))); }));
if (truthy(({ const bool t281052 = equal(get(d_112441, NM(527), SITE(185564)), TX(86)); !t281052 ? Value(t281052) : f3_112442; }))) {
{
Value l_112443 = ({ const Value t281053 = get(get(self, NM(77), SITE(185565)), NM(1782), SITE(185566)); ({ const Value t281054[] = {Value(function(w21569, "", 1, {self}, 2))}; invoke(t281053, NM(370), SITE(185567), t281054, uint32_t(1)); }); });
if (truthy(l_112443)) {
{
(void)({ const Value t281059 = ({ const Value t281057 = ({ const Value t281055 = global(NM(50), SITE(185568)); ({ const Value t281056[] = {get(get(f3_112442, NM(232), SITE(185569)), NM(250), SITE(185570))}; invoke(t281055, NM(458), SITE(185571), t281056, uint32_t(1)); }); }); ({ const Value t281058[] = {Value(function(w21570, "", 1, {f3_112442}, 2))}; invoke(t281057, NM(52), SITE(185572), t281058, uint32_t(1)); }); }); set(l_112443, NM(3639), t281059, SITE(185573)); t281059; });
(void)({ const Value t281060 = self; invoke(t281060, NM(31), SITE(185574), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f3_112442)) {
(void)({ const Value t281061 = get(self, NM(527), SITE(185575)); ({ const Value t281062[] = {f3_112442, Value(function(w21571, "", 0, {self}, 2))}; invoke(t281061, NM(388), SITE(185576), t281062, uint32_t(2)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_112441, NM(945), SITE(185577)), null)) {
{
(void)({ const Value t281063 = e_112439; invoke(t281063, NM(3648), SITE(185578), nullptr, uint32_t(0)); });
return ({ const Value t281064 = self; ({ Arr* t281065 = array(1); spread(t281065, ({ const Value t281066 = global(NM(2653), SITE(185579)); ({ const Value t281067[] = {get(d_112441, NM(945), SITE(185580))}; invoke(t281066, NM(3616), SITE(185581), t281067, uint32_t(1)); }); })); const Value t281065r = invoke(t281064, NM(4115), SITE(185582), t281065->a, uint32_t(t281065->n)); keep(t281065); t281065r; }); });
}
}
if (!looseEqual(get(d_112441, NM(1890), SITE(185583)), null)) {
{
bool on13_112446 = ({ Value t281070 = get(self, NM(1890), SITE(185586)); Value t281071 = get(d_112441, NM(1890), SITE(185587)); ({ const bool t281069 = !truthy(({ Value t281068 = get(self, NM(1890), SITE(185584)); element(t281068, get(d_112441, NM(1890), SITE(185585))); })); put(t281070, t281071, Value(t281069)); t281069; }); });
(void)({ const Value t281072 = self; ({ const Value t281073[] = {Value(true)}; invoke(t281072, NM(322), SITE(185588), t281073, uint32_t(1)); }); });
if (on13_112446) {
(void)({ const Value t281074 = self; ({ const Value t281075[] = {get(d_112441, NM(1890), SITE(185589))}; invoke(t281074, NM(4121), SITE(185590), t281075, uint32_t(1)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_112441, NM(2117), SITE(185591)), null)) {
{
(void)({ const double t281077 = (Jround((num(({ Value t281076 = get(self, NM(2117), SITE(185592)); add(t281076, Value(num(get(d_112441, NM(2117), SITE(185593))))); })) * 100.0)) / 100.0); set(self, NM(2117), Value(t281077), SITE(185594)); t281077; });
return ({ const Value t281078 = self; ({ const Value t281079[] = {Value(true)}; invoke(t281078, NM(322), SITE(185595), t281079, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_112441, NM(194), SITE(185596)), null)) {
{
(void)({ const double t281080 = num(get(d_112441, NM(194), SITE(185597))); set(self, NM(2117), Value(t281080), SITE(185598)); t281080; });
return ({ const Value t281081 = self; ({ const Value t281082[] = {Value(true)}; invoke(t281081, NM(322), SITE(185599), t281082, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_112441, NM(2175), SITE(185600)), null)) {
{
(void)({ const Value t281083 = self; invoke(t281083, NM(2166), SITE(185601), nullptr, uint32_t(0)); });
return ({ const Value t281084 = get(self, NM(2396), SITE(185602)); ({ const Value t281085[] = {get(d_112441, NM(2175), SITE(185603))}; invoke(t281084, NM(388), SITE(185604), t281085, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_112441, NM(4122), SITE(185605)), null)) {
return ({ const Value t281086 = self; ({ const Value t281087[] = {listed({TX(18329), get(d_112441, NM(4122), SITE(185606))})}; invoke(t281086, NM(949), SITE(185607), t281087, uint32_t(1)); }); });
}
if (!looseEqual(get(d_112441, NM(1299), SITE(185608)), null)) {
{
if (!equal(get(self, NM(316), SITE(185609)), TX(4969))) {
{
(void)({ const Value t281088 = TX(4969); set(self, NM(316), t281088, SITE(185610)); t281088; });
return ({ const Value t281089 = self; ({ const Value t281090[] = {Value(true)}; invoke(t281089, NM(322), SITE(185611), t281090, uint32_t(1)); }); });
}
}
(void)({ Value t281092; t281092 = ({ const Value t281093 = get(self, NM(3602), SITE(185612)); const Value t281094 = get(t281093, NM(4123), SITE(185613)); if (t281094.none()) goto L281091; call(t281094, t281093, nullptr, uint32_t(0)); }); L281091: t281092; });
return ({ const Value t281095 = self; invoke(t281095, NM(388), SITE(185614), nullptr, uint32_t(0)); });
}
}
if (!looseEqual(get(d_112441, NM(2032), SITE(185615)), null)) {
{
(void)({ const double t281096 = num(get(d_112441, NM(2032), SITE(185616))); set(self, NM(126), Value(t281096), SITE(185617)); t281096; });
Value l_112447 = ({ const Value t281097 = get(get(self, NM(77), SITE(185618)), NM(1782), SITE(185619)); ({ const Value t281098[] = {Value(function(w21572, "", 1, {self}, 2))}; invoke(t281097, NM(370), SITE(185620), t281098, uint32_t(1)); }); });
if (truthy(l_112447)) {
{
(void)({ const Value t281100 = ({ const Value t281099[] = {get(self, NM(77), SITE(185621)), TX(16276), get(l_112447, NM(49), SITE(185622))}; call(G.act2_7204, undefined, t281099, uint32_t(3)); }); set(self, NM(77), t281100, SITE(185623)); t281100; });
(void)({ const Value t281101 = self; invoke(t281101, NM(31), SITE(185624), nullptr, uint32_t(0)); });
}
}
Value own9_112448 = (truthy(l_112447) ? null : ({ const Value t281102 = get(get(self, NM(77), SITE(185625)), NM(1417), SITE(185626)); ({ const Value t281103[] = {Value(function(w21573, "", 1, {self}, 2))}; invoke(t281102, NM(370), SITE(185627), t281103, uint32_t(1)); }); }));
(void)({ Value t281105; t281105 = ({ const Value t281106 = get(self, NM(3602), SITE(185628)); const Value t281107 = get(t281106, NM(2032), SITE(185629)); if (t281107.none()) goto L281104; ({ const Value t281108[] = {({ Value t281110 = get(self, NM(77), SITE(185630)); f5414(t281110, ({ const Value t281109 = own9_112448; truthy(t281109) ? t281109 : get(l_112447, NM(957), SITE(185631)); })); }), (truthy(({ Value t281112; t281112 = ({ const Value t281113 = own9_112448; if (t281113.none()) goto L281111; get(t281113, NM(1993), SITE(185632)); }); L281111: t281112; })) ? Value(function(w21574, "", 0, {own9_112448, self}, 2)) : null)}; call(t281107, t281106, t281108, uint32_t(2)); }); }); L281104: t281105; });
return ({ const Value t281114 = self; ({ const Value t281115[] = {Value(true)}; invoke(t281114, NM(322), SITE(185633), t281115, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_112441, NM(257), SITE(185634)), null)) {
{
(void)({ Value t281117; t281117 = ({ const Value t281118 = get(self, NM(3602), SITE(185635)); const Value t281119 = get(t281118, NM(257), SITE(185636)); if (t281119.none()) goto L281116; ({ const Value t281120[] = {Value(num(get(d_112441, NM(257), SITE(185637))))}; call(t281119, t281118, t281120, uint32_t(1)); }); }); L281116: t281117; });
return ({ const Value t281121 = self; ({ const Value t281122[] = {Value(true)}; invoke(t281121, NM(322), SITE(185638), t281122, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_112441, NM(1834), SITE(185639)), null)) {
return ({ const Value t281123 = self; invoke(t281123, NM(1834), SITE(185640), nullptr, uint32_t(0)); });
}
if (!looseEqual(get(d_112441, NM(1518), SITE(185641)), null)) {
{
Value a2_112451 = listed({TX(2210)});
if (truthy(get(self, NM(2117), SITE(185642)))) {
(void)({ const Value t281124 = a2_112451; ({ const Value t281125[] = {get(self, NM(2117), SITE(185643))}; invoke(t281124, NM(2), SITE(185644), t281125, uint32_t(1)); }); });
}
return ({ const Value t281126 = self; ({ const Value t281127[] = {a2_112451}; invoke(t281126, NM(949), SITE(185645), t281127, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_112441, NM(140), SITE(185646)), null)) {
{
Value c2_112452 = ({ Value t281128 = get(self, NM(74), SITE(185647)); element(t281128, num(get(d_112441, NM(140), SITE(185648)))); });
if (!truthy(c2_112452)) {
return undefined;
}
if (truthy(get(c2_112452, NM(522), SITE(185649)))) {
return ({ const Value t281129 = self; ({ Arr* t281130 = array(1); spread(t281130, get(c2_112452, NM(522), SITE(185650))); const Value t281130r = invoke(t281129, NM(4115), SITE(185651), t281130->a, uint32_t(t281130->n)); keep(t281130); t281130r; }); });
}
if (!looseEqual(get(c2_112452, NM(428), SITE(185652)), null)) {
return ({ const Value t281131 = self; ({ const Value t281132[] = {c2_112452}; invoke(t281131, NM(951), SITE(185653), t281132, uint32_t(1)); }); });
}
Value key7_112453 = ({ const Value t281133 = global(NM(2653), SITE(185654)); ({ const Value t281134[] = {get(c2_112452, NM(949), SITE(185655))}; invoke(t281133, NM(2654), SITE(185656), t281134, uint32_t(1)); }); });
if (truthy(({ const Value t281136 = ({ Value t281135 = G.SURE_5885; element(t281135, element(get(c2_112452, NM(949), SITE(185657)), 0.0)); }); !truthy(t281136) ? t281136 : Value(!equal(get(self, NM(316), SITE(185658)), key7_112453)); }))) {
{
(void)({ const Value t281137 = key7_112453; set(self, NM(316), t281137, SITE(185659)); t281137; });
return ({ const Value t281138 = self; ({ const Value t281139[] = {Value(true)}; invoke(t281138, NM(322), SITE(185660), t281139, uint32_t(1)); }); });
}
}
return ({ const Value t281140 = self; ({ const Value t281141[] = {get(c2_112452, NM(949), SITE(185661))}; invoke(t281140, NM(949), SITE(185662), t281141, uint32_t(1)); }); });
}
}
return undefined;
}
// function 177663
Value w21572(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value x_112449 = c[0]; 
return Value(({ Value t281154 = get(x_112449, NM(49), SITE(185674)); equal(t281154, get(self, NM(126), SITE(185675))); }));
}
// box 177839
Value w21606(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_112525 = c[0]; Value t281453 = c[1]; if (t281453.undef()) t281453 = get(g_112525, NM(2016), SITE(186043)); Value rows4_112526 = t281453; 
if (equal(get(g_112525, NM(56), SITE(186044)), TX(2994))) {
return ({ const Value t281454 = self; ({ const Value t281455[] = {g_112525}; invoke(t281454, NM(4125), SITE(186045), t281455, uint32_t(1)); }); });
}
return glue({TX(18369), (truthy(get(g_112525, NM(1361), SITE(186046))) ? TX(18370) : TX(2)), TX(4839), (truthy(get(g_112525, NM(2002), SITE(186048))) ? glue({TX(18371), ({ const Value t281456[] = {get(g_112525, NM(2002), SITE(186047))}; call(G.h3_5881, undefined, t281456, uint32_t(1)); }), TX(18372)}) : TX(2)), (truthy(get(g_112525, NM(37), SITE(186050))) ? glue({TX(2753), ({ const Value t281457[] = {get(g_112525, NM(37), SITE(186049))}; call(G.h3_5881, undefined, t281457, uint32_t(1)); }), TX(2695)}) : TX(2)), ({ const Value t281460 = ({ const Value t281458 = rows4_112526; ({ const Value t281459[] = {Value(function(w21607, "", 1, {self}, 2))}; invoke(t281458, NM(16), SITE(186051), t281459, uint32_t(1)); }); }); ({ const Value t281461[] = {TX(2)}; invoke(t281460, NM(17), SITE(186052), t281461, uint32_t(1)); }); }), TX(2740)});
}
// function 177880
Value w21625(const Call& c) { (void)c;     Value g_112575 = c[0]; 
return Value(equal(get(g_112575, NM(56), SITE(186270)), TX(921)));
}
// function 178014
Value w21691(const Call& c) { (void)c;   const Value main_112726 = c.fn->held_()[0];  Value c2_112728 = c[0]; 
return Value(!equal(c2_112728, main_112726));
}
// togDemo 179736
Value w21930(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(get(G.S36_5921, NM(1047), SITE(188097)), TX(2832))) {
{
Value t_113028 = get(G.host3_5902, NM(966), SITE(188098));
if (truthy(({ Value t283545; t283545 = ({ const Value t283546 = get(G.tour_6167, NM(2471), SITE(188099)); if (t283546.none()) goto L283544; get(t283546, NM(1403), SITE(188100)); }); L283544: t283545; }))) {
return ({ const Value t283547 = get(G.tour_6167, NM(2471), SITE(188101)); invoke(t283547, NM(193), SITE(188102), nullptr, uint32_t(0)); });
}
Value no_113029 = (less(get(t_113028, NM(2437), SITE(188103)), Value(0.0), 1) ? TX(2) : ({ const Value t283548[] = {t_113028}; call(G.noCruise_6100, undefined, t283548, uint32_t(1)); }));
if (truthy(no_113029)) {
return ({ const Value t283549[] = {no_113029, TX(2), Value(2400.0)}; call(G.say4_7385, undefined, t283549, uint32_t(3)); });
}
return ({ const Value t283550 = G.host3_5902; ({ const Value t283551[] = {TX(4935), made(SHAPE(67), {Value((less(get(t_113028, NM(2437), SITE(188107)), Value(0.0), 1) ? 0.0 : ({ Value t283554 = ({ const Value t283552 = G.U_21; ({ const Value t283553[] = {get(t_113028, NM(1891), SITE(188104))}; invoke(t283552, NM(182), SITE(188105), t283553, uint32_t(1)); }); }); (num(t283554) / num(get(G.U_21, NM(158), SITE(188106)))); })))})}; invoke(t283550, NM(2374), SITE(188108), t283551, uint32_t(2)); }); });
}
}
(void)({ Value t283556 = G.S36_5921; ({ const bool t283555 = !truthy(get(G.S36_5921, NM(2380), SITE(188109))); set(t283556, NM(2380), Value(t283555), SITE(188110)); t283555; }); });
if (truthy(({ const Value t283557 = get(G.S36_5921, NM(2380), SITE(188111)); !truthy(t283557) ? t283557 : Value(!less(get(get(G.host3_5902, NM(966), SITE(188112)), NM(2378), SITE(188113)), Value(0.0), 1)); }))) {
(void)({ const Value t283558 = G.host3_5902; ({ const Value t283559[] = {TX(3221), made(SHAPE(1095), {Value(false)})}; invoke(t283558, NM(2374), SITE(188114), t283559, uint32_t(2)); }); });
}
(void)({ const Value t283560 = G.host3_5902; ({ const Value t283561[] = {TX(2777), made(SHAPE(1094), {Value(2.0), Value(num(get(G.S36_5921, NM(2380), SITE(188115))))})}; invoke(t283560, NM(2374), SITE(188116), t283561, uint32_t(2)); }); });
(void)f6364();
return undefined;
}
// function 179928
Value w21977(const Call& c) { Globals& G = *now_; (void)c;     const Value t283813 = listOf(c[0]); Value k_113092 = element(t283813, 0.0); Value n3_113093 = element(t283813, 1.0); 
return (equal(k_113092, TX(789)) ? ({ const Value t283815 = ({ const Value t283814[] = {k_113092, n3_113093, element(get(G.S36_5921, NM(615), SITE(188375)), k_113092), Value(1.0)}; call(G.slide3_6134, undefined, t283814, uint32_t(4)); }); ({ const Value t283816[] = {regex(TX(18880), ""), glue({TX(18881), Value((truthy(get(get(G.S36_5921, NM(615), SITE(188378)), NM(2387), SITE(188379))) ? std::log2(num(get(get(G.S36_5921, NM(615), SITE(188376)), NM(2387), SITE(188377)))) : (-1.1))), TX(18297)})}; invoke(t283815, NM(1561), SITE(188380), t283816, uint32_t(2)); }); }) : ({ const Value t283817[] = {k_113092, n3_113093, element(get(G.S36_5921, NM(615), SITE(188381)), k_113092), Value(1.6)}; call(G.slide3_6134, undefined, t283817, uint32_t(4)); }));
}
// sound 180042
Value w22031(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t284111 = ({ const bool t284106 = ((equal(get(G.S36_5921, NM(2386), SITE(188613)), Value(0.9)) && !truthy(get(G.S36_5921, NM(755), SITE(188614)))) && !truthy(get(G.S36_5921, NM(2392), SITE(188615)))); !t284106 ? Value(t284106) : ({ const Value t284104 = ({ const Value t284102 = global(NM(50), SITE(188616)); ({ const Value t284103[] = {G.TALKS_5920}; invoke(t284102, NM(458), SITE(188617), t284103, uint32_t(1)); }); }); ({ const Value t284105[] = {Value(function(w22032, "", 1, {}, 2))}; invoke(t284104, NM(319), SITE(188618), t284105, uint32_t(1)); }); }); }); !truthy(t284111) ? t284111 : ({ const Value t284109 = ({ const Value t284107 = global(NM(50), SITE(188619)); ({ const Value t284108[] = {G.MIX3_5917}; invoke(t284107, NM(458), SITE(188620), t284108, uint32_t(1)); }); }); ({ const Value t284110[] = {Value(function(w22033, "", 1, {}, 2))}; invoke(t284109, NM(319), SITE(188621), t284110, uint32_t(1)); }); }); });
}
// function 180085
Value w22044(const Call& c) { Globals& G = *now_; (void)c;     Value e_113175 = c[0]; 
Value b_113176 = ({ const Value t284187 = get(e_113175, NM(3624), SITE(188709)); ({ const Value t284188[] = {TX(19080)}; invoke(t284187, NM(3625), SITE(188710), t284188, uint32_t(1)); }); });
if (!truthy(b_113176)) {
return undefined;
}
const Value t284189 = get(b_113176, NM(2418), SITE(188711)); needObject(t284189); Value p_113177 = get(t284189, NM(236), SITE(188712)); Value v_113178 = get(t284189, NM(182), SITE(188713)); const Value t284192 = listOf(({ const Value t284190 = p_113177; ({ const Value t284191[] = {TX(2846)}; invoke(t284190, NM(20), SITE(188714), t284191, uint32_t(1)); }); })); Value g_113179 = element(t284192, 0.0); Value k_113180 = element(t284192, 1.0);
if (equal(p_113177, TX(5035))) {
{
(void)(G.asking_6136 = (G.chosen_6137 = null));
(void)({ const Value t284193 = null; set(G.pad2_6192, NM(881), t284193, SITE(188715)); t284193; });
return f6361(G.sheet9_6118, undefined);
}
}
if (equal(p_113177, TX(19081))) {
{
(void)(G.asking_6136 = (equal(G.asking_6136, v_113178) ? null : v_113178));
(void)({ const Value t284194 = null; set(G.pad2_6192, NM(881), t284194, SITE(188716)); t284194; });
if (truthy(G.asking_6136)) {
(void)({ const Value t284195 = G.pad2_6192; ({ const Value t284196[] = {Value(function(w22045, "", 1, {}, 2))}; invoke(t284195, NM(1941), SITE(188717), t284196, uint32_t(1)); }); });
}
}
}
if (equal(p_113177, TX(19082))) {
{
(void)({ Value t284200 = G.rum_6191; ({ const Value t284199 = ({ const Value t284198 = ({ Value t284197 = G.POWER2_4900; element(t284197, get(get(G.S36_5921, NM(2416), SITE(188718)), NM(3378), SITE(188719))); }); truthy(t284198) ? t284198 : Value(1.0); }); set(t284200, NM(1420), t284199, SITE(188720)); t284199; }); });
(void)({ const Value t284201 = G.rum_6191; invoke(t284201, NM(225), SITE(188721), nullptr, uint32_t(0)); });
(void)({ const bool t284202 = true; set(G.rum_6191, NM(2145), Value(t284202), SITE(188722)); t284202; });
}
}
if (equal(p_113177, TX(19083))) {
{
Value c2_113186 = ({ const Value t284203 = G.store4_4662; ({ const Value t284204[] = {TX(97), Value(object())}; invoke(t284203, NM(191), SITE(188723), t284204, uint32_t(2)); }); });
(void)eraseName(c2_113186, NM(16));
(void)({ const Value t284205 = G.store4_4662; ({ const Value t284206[] = {TX(97), c2_113186}; invoke(t284205, NM(194), SITE(188724), t284206, uint32_t(2)); }); });
(void)f6379();
}
}
if (equal(p_113177, TX(2536))) {
(void)(G.chosen_6137 = (equal(G.chosen_6137, v_113178) ? null : v_113178));
}
if (equal(p_113177, TX(19084))) {
{
Value m3_113187 = ({ const Value t284207 = global(NM(50), SITE(188725)); ({ const Value t284208[] = {({ const Value t284211 = ({ const Value t284209 = global(NM(50), SITE(188726)); ({ const Value t284210[] = {get(G.pad2_6192, NM(16), SITE(188727))}; invoke(t284209, NM(51), SITE(188728), t284210, uint32_t(1)); }); }); ({ const Value t284212[] = {Value(function(w22048, "", 1, {}, 2))}; invoke(t284211, NM(16), SITE(188729), t284212, uint32_t(1)); }); })}; invoke(t284207, NM(1111), SITE(188730), t284208, uint32_t(1)); }); });
if (truthy(v_113178)) {
(void)({ const Value t284216 = ({ const Value t284215 = ({ Arr* t284213 = array(2); spread(t284213, ({ const Value t284214[] = {element(m3_113187, v_113178)}; call(G.codes_4888, undefined, t284214, uint32_t(1)); })); t284213->push(G.chosen_6137); Value{t284213}; }); invoke(t284215, NM(17), SITE(188731), nullptr, uint32_t(0)); }); put(m3_113187, v_113178, t284216); t284216; });
}
(void)({ const Value t284217[] = {made(SHAPE(2966), {m3_113187})}; call(G.padPut_6153, undefined, t284217, uint32_t(1)); });
}
}
if (equal(g_113179, TX(97))) {
{
if ((equal(k_113180, TX(19085)) || equal(k_113180, TX(19086)))) {
(void)({ const Value t284218[] = {({ Obj* t284219 = object(2); { const Name k_ = nameOf(k_113180); t284219->put(k_, Value(num(v_113178))); } t284219->put(NM(16), Value(object())); Value{t284219}; })}; call(G.padPut_6153, undefined, t284218, uint32_t(1)); });
} else {
(void)({ const Value t284220[] = {({ Obj* t284221 = object(1); { const Name k_ = nameOf(k_113180); t284221->put(k_, (equal(k_113180, TX(2757)) ? v_113178 : Value(num(v_113178)))); } Value{t284221}; })}; call(G.padPut_6153, undefined, t284220, uint32_t(1)); });
}
}
}
if (equal(p_113177, TX(3020))) {
return ({ const Value t284225 = f6361(v_113178, Value(true)); truthy(t284225) ? t284225 : Value(({ const double t284224 = 0.0; set(({ const Value t284222 = G.shEl_6121; ({ const Value t284223[] = {TX(4875)}; invoke(t284222, NM(2425), SITE(188732), t284223, uint32_t(1)); }); }), NM(2426), Value(t284224), SITE(188733)); t284224; })); });
}
if (equal(p_113177, TX(19087))) {
{
if (truthy(({ const Value t284226 = G.shown2_6123; ({ const Value t284227[] = {v_113178}; invoke(t284226, NM(57), SITE(188734), t284227, uint32_t(1)); }); }))) { (void)({ const Value t284228 = G.shown2_6123; ({ const Value t284229[] = {v_113178}; invoke(t284228, NM(516), SITE(188735), t284229, uint32_t(1)); }); });
 } else { (void)({ const Value t284230 = G.shown2_6123; ({ const Value t284231[] = {v_113178}; invoke(t284230, NM(247), SITE(188736), t284231, uint32_t(1)); }); });
 }
Value n3_113191 = ({ const Value t284232 = G.shEl_6121; ({ const Value t284233[] = {glue({TX(19088), v_113178, TX(14084)})}; invoke(t284232, NM(2425), SITE(188737), t284233, uint32_t(1)); }); });
(void)({ const bool t284236 = !truthy(({ const Value t284234 = G.shown2_6123; ({ const Value t284235[] = {v_113178}; invoke(t284234, NM(57), SITE(188738), t284235, uint32_t(1)); }); })); set(n3_113191, NM(979), Value(t284236), SITE(188739)); t284236; });
(void)({ const Value t284237 = b_113176; ({ const Value t284238[] = {TX(19089), ({ const Value t284239 = G.shown2_6123; ({ const Value t284240[] = {v_113178}; invoke(t284239, NM(57), SITE(188740), t284240, uint32_t(1)); }); })}; invoke(t284237, NM(2412), SITE(188741), t284238, uint32_t(2)); }); });
return undefined;
}
}
if (equal(g_113179, TX(62))) {
{
(void)({ Value t284242 = get(G.S36_5921, NM(2343), SITE(188742)); ({ const double t284241 = num(v_113178); put(t284242, k_113180, Value(t284241)); t284241; }); });
(void)({ const Value t284243 = G.store4_4662; ({ const Value t284244[] = {TX(62), get(G.S36_5921, NM(2343), SITE(188743))}; invoke(t284243, NM(194), SITE(188744), t284244, uint32_t(2)); }); });
(void)({ const Value t284245 = G.pa_5903; ({ const Value t284246[] = {get(G.S36_5921, NM(2343), SITE(188745))}; invoke(t284245, NM(2424), SITE(188746), t284246, uint32_t(1)); }); });
(void)f6325();
if (!equal(k_113180, TX(4634))) {
(void)({ const Value t284247[] = {Value(function(w22050, "", 0, {}, 2)), Value(250.0)}; call(global(NM(1060), SITE(188747)), undefined, t284247, uint32_t(2)); });
}
}
}
if ((equal(p_113177, TX(19090)) && !truthy(({ const Value t284248 = get(b_113176, NM(18), SITE(188748)); ({ const Value t284249[] = {TX(2461)}; invoke(t284248, NM(2401), SITE(188749), t284249, uint32_t(1)); }); })))) {
{
(void)f6323();
(void)({ const Value t284250 = G.drivers_4664; ({ const Value t284251[] = {Value(num(v_113178))}; invoke(t284250, NM(625), SITE(188750), t284251, uint32_t(1)); }); });
return ({ const Value t284252 = global(NM(2636), SITE(188751)); invoke(t284252, NM(4134), SITE(188752), nullptr, uint32_t(0)); });
}
}
if (equal(p_113177, TX(19091))) {
{
(void)f6323();
(void)({ const Value t284253 = G.drivers_4664; ({ const Value t284254[] = {TX(2)}; invoke(t284253, NM(247), SITE(188753), t284254, uint32_t(1)); }); });
return ({ const Value t284255 = global(NM(2636), SITE(188754)); invoke(t284255, NM(4134), SITE(188755), nullptr, uint32_t(0)); });
}
}
if (equal(p_113177, TX(19092))) {
{
if (!truthy(G.sureD_6162)) {
(void)(G.sureD_6162 = ({ const Value t284256[] = {Value(function(w22051, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(1060), SITE(188756)), undefined, t284256, uint32_t(2)); }));
} else {
{
(void)({ const Value t284257[] = {G.sureD_6162}; call(global(NM(1240), SITE(188757)), undefined, t284257, uint32_t(1)); });
(void)(G.sureD_6162 = Value(0.0));
(void)({ Value t284259 = G.S36_5921; ({ const Value t284258 = ({ 0.0; undefined; }); set(t284259, NM(2377), t284258, SITE(188758)); t284258; }); });
(void)({ const Value t284260 = G.drivers_4664; ({ const Value t284261[] = {get(get(G.drivers_4664, NM(966), SITE(188759)), NM(49), SITE(188760))}; invoke(t284260, NM(2431), SITE(188761), t284261, uint32_t(1)); }); });
return ({ const Value t284262 = global(NM(2636), SITE(188762)); invoke(t284262, NM(4134), SITE(188763), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(p_113177, TX(2464))) {
{
(void)({ const Value t284263[] = {glue({TX(19093), get(get(G.drivers_4664, NM(966), SITE(188765)), NM(64), SITE(188766)), TX(14240)}), ({ const Value t284264 = G.drivers_4664; invoke(t284264, NM(3428), SITE(188767), nullptr, uint32_t(0)); })}; call(global(NM(4148), SITE(188764)), undefined, t284263, uint32_t(2)); });
}
}
if (equal(p_113177, TX(19094))) {
{
(void)({ const Value t284265[] = {Value(function(w22052, "", 1, {b_113176}, 2))}; call(global(NM(4149), SITE(188768)), undefined, t284265, uint32_t(1)); });
return undefined;
}
}
if (equal(p_113177, TX(18876))) {
{
(void)({ Value t284267 = G.S36_5921; ({ const double t284266 = num(v_113178); set(t284267, NM(2392), Value(t284266), SITE(188769)); t284266; }); });
(void)({ const Value t284268 = G.store4_4662; ({ const Value t284269[] = {TX(18876), get(G.S36_5921, NM(2392), SITE(188770))}; invoke(t284268, NM(194), SITE(188771), t284269, uint32_t(2)); }); });
if (!truthy(get(G.S36_5921, NM(2392), SITE(188772)))) {
(void)f6329(Value(true));
}
(void)f6325();
}
}
if (equal(p_113177, TX(3019))) {
(void)f6358(Value(num(v_113178)), undefined);
}
if (equal(g_113179, TX(19095))) {
(void)f6357(k_113180, Value(num(v_113178)));
}
if (truthy(({ const Value t284275 = ({ const Value t284274 = ({ const Value t284273 = ({ const Value t284272 = get(G.S36_5921, NM(1834), SITE(188773)); !truthy(t284272) ? t284272 : ({ const Value t284270 = listed({TX(2486), TX(2847), TX(18711), TX(3380), TX(4844), TX(19096)}); ({ const Value t284271[] = {p_113177}; invoke(t284270, NM(292), SITE(188774), t284271, uint32_t(1)); }); }); }); !truthy(t284273) ? t284273 : Value(!equal(v_113178, TX(4667))); }); !truthy(t284274) ? t284274 : Value(!equal(v_113178, TX(18700))); }); !truthy(t284275) ? t284275 : Value(!equal(v_113178, TX(18710))); }))) {
return undefined;
}
if ((equal(p_113177, TX(4780)) && !truthy(get(G.S36_5921, NM(1834), SITE(188775))))) {
(void)f6312(v_113178, undefined);
}
if (equal(p_113177, TX(2486))) {
{
(void)({ Value t284279 = G.S36_5921; ({ const double t284278 = ({ Value t284277 = G.S36_5921; ({ const double t284276 = num(v_113178); set(t284277, NM(1360), Value(t284276), SITE(188776)); t284276; }); }); set(t284279, NM(352), Value(t284278), SITE(188777)); t284278; }); });
(void)({ const Value t284280 = G.store4_4662; ({ const Value t284281[] = {TX(2486), get(G.S36_5921, NM(352), SITE(188778))}; invoke(t284280, NM(194), SITE(188779), t284281, uint32_t(2)); }); });
(void)f6317(undefined);
if (equal(get(G.S36_5921, NM(337), SITE(188780)), TX(213))) {
(void)({ const Value t284282 = G.garage2_6173; ({ const Value t284283[] = {call(G.mineNow_5938, undefined, nullptr, uint32_t(0))}; invoke(t284282, NM(388), SITE(188781), t284283, uint32_t(1)); }); });
}
}
}
if (equal(p_113177, TX(2847))) {
{
(void)({ const Value t284284 = v_113178; set(G.S36_5921, NM(1808), t284284, SITE(188782)); t284284; });
(void)({ const Value t284285 = G.store4_4662; ({ const Value t284286[] = {TX(2847), v_113178}; invoke(t284285, NM(194), SITE(188783), t284286, uint32_t(2)); }); });
(void)f6334();
}
}
if (equal(p_113177, TX(18711))) {
{
(void)({ Value t284288 = G.S36_5921; ({ const double t284287 = num(v_113178); set(t284288, NM(2399), Value(t284287), SITE(188784)); t284287; }); });
(void)({ const Value t284289 = G.store4_4662; ({ const Value t284290[] = {TX(18711), Value(num(v_113178))}; invoke(t284289, NM(194), SITE(188785), t284290, uint32_t(2)); }); });
(void)f6334();
}
}
if (equal(p_113177, TX(3380))) {
{
(void)({ Value t284292 = G.S36_5921; ({ const double t284291 = num(v_113178); set(t284292, NM(1789), Value(t284291), SITE(188786)); t284291; }); });
(void)({ const Value t284293 = G.store4_4662; ({ const Value t284294[] = {TX(3380), Value(num(v_113178))}; invoke(t284293, NM(194), SITE(188787), t284294, uint32_t(2)); }); });
(void)f6325();
(void)({ Value t284296 = G.strip4_5913; ({ const Value t284295 = get(G.S36_5921, NM(1789), SITE(188788)); set(t284296, NM(1789), t284295, SITE(188789)); t284295; }); });
}
}
if (equal(p_113177, TX(1050))) {
{
(void)({ Value t284298 = G.S36_5921; ({ const double t284297 = num(v_113178); set(t284298, NM(755), Value(t284297), SITE(188790)); t284297; }); });
(void)({ const Value t284299 = G.store4_4662; ({ const Value t284300[] = {TX(1050), get(G.S36_5921, NM(755), SITE(188791))}; invoke(t284299, NM(194), SITE(188792), t284300, uint32_t(2)); }); });
(void)f6325();
}
}
if (equal(g_113179, TX(14325))) {
{
(void)({ const Value t284301 = G.tour_6167; ({ const Value t284302[] = {k_113180, Value(num(v_113178))}; invoke(t284301, NM(466), SITE(188793), t284302, uint32_t(2)); }); });
(void)({ const Value t284303 = G.tour_6167; invoke(t284303, NM(388), SITE(188794), nullptr, uint32_t(0)); });
if (equal(k_113180, TX(1813))) {
(void)call(G.homeland_6084, undefined, nullptr, uint32_t(0));
}
}
}
if ((equal(p_113177, TX(18829)) && !truthy(get(G.S36_5921, NM(1834), SITE(188795))))) {
{
Value n3_113193 = ({ const Value t284304 = G.tour_6167; ({ const Value t284305[] = {v_113178}; invoke(t284304, NM(4150), SITE(188796), t284305, uint32_t(1)); }); });
if (truthy(n3_113193)) {
{
(void)({ const Value t284306 = G.tour_6167; invoke(t284306, NM(388), SITE(188797), nullptr, uint32_t(0)); });
if (equal(get(G.S36_5921, NM(1047), SITE(188798)), TX(2832))) {
{
(void)({ const Value t284307 = G.host3_5902; ({ const Value t284308[] = {TX(4844)}; invoke(t284307, NM(2374), SITE(188799), t284308, uint32_t(1)); }); });
(void)({ const Value t284309[] = {add(n3_113193, TX(19097)), TX(2), Value(4000.0)}; call(G.say4_7385, undefined, t284309, uint32_t(3)); });
}
}
(void)f6361(G.sheet9_6118, undefined);
if (!equal(get(G.S36_5921, NM(337), SITE(188800)), TX(2832))) {
(void)f6368(TX(2832), undefined);
}
return undefined;
}
}
}
}
if (equal(p_113177, TX(19098))) {
{
(void)({ const Value t284310 = G.tour_6167; invoke(t284310, NM(1299), SITE(188801), nullptr, uint32_t(0)); });
(void)({ const Value t284311 = G.tour_6167; invoke(t284311, NM(388), SITE(188802), nullptr, uint32_t(0)); });
}
}
if (equal(g_113179, TX(3216))) {
{
(void)({ Value t284313 = get(G.S36_5921, NM(1064), SITE(188803)); ({ const double t284312 = num(v_113178); put(t284313, k_113180, Value(t284312)); t284312; }); });
(void)({ const Value t284314 = G.store4_4662; ({ const Value t284315[] = {TX(3216), get(G.S36_5921, NM(1064), SITE(188804))}; invoke(t284314, NM(194), SITE(188805), t284315, uint32_t(2)); }); });
if (equal(k_113180, TX(19099))) {
(void)({ const Value t284316 = G.report_207; ({ const Value t284317[] = {Value(num(v_113178))}; invoke(t284316, NM(380), SITE(188806), t284317, uint32_t(1)); }); });
}
(void)f6360();
if (equal(get(G.S36_5921, NM(337), SITE(188807)), TX(213))) {
(void)({ const Value t284318 = G.garage2_6173; ({ const Value t284319[] = {call(G.mineNow_5938, undefined, nullptr, uint32_t(0))}; invoke(t284318, NM(388), SITE(188808), t284319, uint32_t(1)); }); });
}
}
}
if (equal(g_113179, TX(19100))) {
{
(void)({ Value t284321 = get(G.S36_5921, NM(2416), SITE(188809)); ({ const double t284320 = num(v_113178); put(t284321, k_113180, Value(t284320)); t284320; }); });
(void)({ const Value t284322 = G.store4_4662; ({ const Value t284323[] = {TX(19100), get(G.S36_5921, NM(2416), SITE(188810))}; invoke(t284322, NM(194), SITE(188811), t284323, uint32_t(2)); }); });
(void)f6360();
if (equal(k_113180, TX(19101))) {
{
(void)({ const Value t284324 = TX(2); set(G.tilt_6116, NM(538), t284324, SITE(188812)); t284324; });
(void)call(G.tiltNow_6117, undefined, nullptr, uint32_t(0));
}
}
}
}
if (equal(p_113177, TX(14310))) {
{
Value l_113194 = ({ Arr* t284325 = array(1); spread(t284325, ({ const Value t284326 = get(get(G.S36_5921, NM(1064), SITE(188813)), NM(109), SITE(188814)); truthy(t284326) ? t284326 : G.SIDE_STD_81; })); Value{t284325}; });
if (!truthy(v_113178)) {
(void)(l_113194 = null);
} else {
if (truthy(({ const Value t284327 = l_113194; ({ const Value t284328[] = {v_113178}; invoke(t284327, NM(292), SITE(188815), t284328, uint32_t(1)); }); }))) {
(void)(l_113194 = ({ const Value t284329 = l_113194; ({ const Value t284330[] = {Value(function(w22053, "", 1, {v_113178}, 2))}; invoke(t284329, NM(52), SITE(188816), t284330, uint32_t(1)); }); }));
} else {
{
(void)({ const Value t284331 = l_113194; ({ const Value t284332[] = {v_113178}; invoke(t284331, NM(2), SITE(188817), t284332, uint32_t(1)); }); });
if (less(lengthOf(l_113194, SITE(188818)), Value(8.0), 1)) {
(void)({ const Value t284333 = l_113194; invoke(t284333, NM(257), SITE(188819), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t284335 = get(G.S36_5921, NM(1064), SITE(188820)); ({ const Value t284334 = l_113194; set(t284335, NM(109), t284334, SITE(188821)); t284334; }); });
(void)({ const Value t284336 = G.store4_4662; ({ const Value t284337[] = {TX(3216), get(G.S36_5921, NM(1064), SITE(188822))}; invoke(t284336, NM(194), SITE(188823), t284337, uint32_t(2)); }); });
(void)f6360();
}
}
if (equal(p_113177, TX(4581))) {
return f6397(Value(true));
}
if (equal(p_113177, TX(4844))) {
(void)({ const Value t284338 = G.RESET_6159; const Value t284339 = element(t284338, v_113178); call(t284339, t284338, nullptr, uint32_t(0)); });
}
if (equal(p_113177, TX(19096))) {
{
if (!truthy(G.sure2_6161)) {
{
(void)(G.sure2_6161 = ({ const Value t284340[] = {Value(function(w22054, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(1060), SITE(188824)), undefined, t284340, uint32_t(2)); }));
}
} else {
{
(void)({ const Value t284341[] = {G.sure2_6161}; call(global(NM(1240), SITE(188825)), undefined, t284341, uint32_t(1)); });
(void)(G.sure2_6161 = Value(0.0));
(void)({ const double t284342 = 0.0; set(G.S36_5921, NM(438), Value(t284342), SITE(188826)); t284342; });
for (Walk t284343(({ const Value t284344 = global(NM(50), SITE(188827)); ({ const Value t284345[] = {G.RESET_6159}; invoke(t284344, NM(1319), SITE(188828), t284345, uint32_t(1)); }); })); t284343.next();) { Value f3_113196 = t284343.now();
(void)call(f3_113196, undefined, nullptr, uint32_t(0));
}
}
}
}
}
(void)f6361(G.sheet9_6118, Value(true));
(void)f6364();
return undefined;
}
// function 180119
Value w22048(const Call& c) { Globals& G = *now_; (void)c;     const Value t284364 = listOf(c[0]); Value a2_113188 = element(t284364, 0.0); Value c2_113189 = element(t284364, 1.0); 
return listed({a2_113188, ({ const Value t284368 = ({ const Value t284366 = ({ const Value t284365[] = {c2_113189}; call(G.codes_4888, undefined, t284365, uint32_t(1)); }); ({ const Value t284367[] = {Value(function(w22049, "", 1, {}, 2))}; invoke(t284366, NM(52), SITE(188836), t284367, uint32_t(1)); }); }); invoke(t284368, NM(17), SITE(188837), nullptr, uint32_t(0)); })});
}
// function 180669
Value w22153(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togAbs_6105, undefined, nullptr, uint32_t(0));
}
// function 180861
Value w22178(const Call& c) { Globals& G = *now_; (void)c;     Value v_113274 = c[0]; Value ix_113275 = c[1]; Value nr_113276 = c[2]; 
if ((Jmod(num(nr_113276), 2.0) == 0.0)) {
(void)({ const Value t284709 = G.traces2_5910; ({ const Value t284710[] = {v_113274, ix_113275, Value(equal(get(G.S36_5921, NM(1047), SITE(189126)), TX(2243)))}; invoke(t284709, NM(2), SITE(189127), t284710, uint32_t(3)); }); });
}
Value t_113277 = element(v_113274, get(ix_113275, NM(147), SITE(189128))); Value k_113278 = element(v_113274, get(ix_113275, NM(1891), SITE(189129))); double goal_113279 = (less(get(G.U_21, NM(158), SITE(189130)), Value(1.0), 0) ? 96.56 : 100.0);
if (less(t_113277, get(G.trip3_6204, NM(147), SITE(189131)), 0)) {
(void)({ const double t284711 = 0.0; set(G.trip3_6204, NM(1166), Value(t284711), SITE(189132)); t284711; });
}
if (less(k_113278, Value(1.0), 0)) {
{
(void)({ const double t284712 = 0.0; set(G.trip3_6204, NM(1166), Value(t284712), SITE(189133)); t284712; });
(void)({ const double t284713 = 0.0; set(G.trip3_6204, NM(13), Value(t284713), SITE(189134)); t284713; });
}
} else {
{
if (!truthy(get(G.trip3_6204, NM(1166), SITE(189135)))) {
{
(void)({ const Value t284714 = t_113277; set(G.trip3_6204, NM(1166), t284714, SITE(189136)); t284714; });
(void)({ const Value t284715 = null; set(G.trip3_6204, NM(966), t284715, SITE(189137)); t284715; });
}
}
if ((looseEqual(get(G.trip3_6204, NM(966), SITE(189138)), null) && less(k_113278, Value(goal_113279), 3))) {
(void)({ Value t284721 = G.trip3_6204; ({ const double t284720 = ({ Value t284719 = (less(get(G.trip3_6204, NM(158), SITE(189143)), Value(goal_113279), 0) ? ({ Value t284718 = get(G.trip3_6204, NM(147), SITE(189139)); add(t284718, Value(({ double t284717 = ({ double t284716 = (num(t_113277) - num(get(G.trip3_6204, NM(147), SITE(189140)))); (t284716 * (goal_113279 - num(get(G.trip3_6204, NM(158), SITE(189141))))); }); (t284717 / Jmax(0.001, (num(k_113278) - num(get(G.trip3_6204, NM(158), SITE(189142)))))); }))); }) : t_113277); (num(t284719) - num(get(G.trip3_6204, NM(1166), SITE(189144)))); }); set(t284721, NM(966), Value(t284720), SITE(189145)); t284720; }); });
}
(void)({ Value t284723 = G.trip3_6204; ({ const double t284722 = Jmax(num(get(G.trip3_6204, NM(13), SITE(189146))), num(k_113278)); set(t284723, NM(13), Value(t284722), SITE(189147)); t284722; }); });
}
}
(void)({ const Value t284724 = t_113277; set(G.trip3_6204, NM(147), t284724, SITE(189148)); t284724; });
(void)({ const Value t284725 = k_113278; set(G.trip3_6204, NM(158), t284725, SITE(189149)); t284725; });
return undefined;
}
void endOf37() {}
extern const Place PLACES37[] = {{(const void*)f23, "roadshape.js:73 lightAt"},
{(const void*)w45, "townfolk.js:50 function"},
{(const void*)w64, "flow.js:16 function"},
{(const void*)w164, "germanykit.js:64 function"},
{(const void*)f178, "waterface.js:21 put7"},
{(const void*)f185, "waterface.js:36 path4"},
{(const void*)f243, "alpsview.js:14 q2"},
{(const void*)f303, "germanyland.js:147 fronts2"}, {(const void*)w303, "germanyland.js:147 fronts2"},
{(const void*)w342, "road.js:133 function"},
{(const void*)f417, "road.js:168 find2"}, {(const void*)w417, "road.js:168 find2"},
{(const void*)w561, "figure.js:158 function"},
{(const void*)w572, "figure.js:174 function"},
{(const void*)w590, "figure.js:206 bottle"},
{(const void*)w657, "figure.js:214 probe"},
{(const void*)w674, "figure.js:215 jerry"},
{(const void*)f683, "fauna.js:156 headAt"},
{(const void*)w814, "stationroom.js:97 function"},
{(const void*)f829, "stationkinds.js:142 E2"},
{(const void*)w896, "restplace.js:39 function"},
{(const void*)w1063, "stationlocal.js:125 function"},
{(const void*)w1156, "stationwild.js:19 function"},
{(const void*)g1232, "stationwild.js:54 function"}, {(const void*)w1232, "stationwild.js:54 function"},
{(const void*)g1253, "stationwild.js:58 function"}, {(const void*)w1253, "stationwild.js:58 function"},
{(const void*)g1455, "stationmoon.js:19 function"}, {(const void*)w1455, "stationmoon.js:19 function"},
{(const void*)w1502, "stationmoon.js:35 function"},
{(const void*)w1613, "carpipes.js:25 function"},
{(const void*)w1614, "carpipes.js:26 function"},
{(const void*)w1679, "carart.js:1301 function"},
{(const void*)f1771, "skylight.js:46 pool"},
{(const void*)w1884, "groundwork.js:22 function"},
{(const void*)w1961, "roadpaint.js:77 function"},
{(const void*)f1973, "roadpaint.js:85 done2"},
{(const void*)f1989, "roadpaint.js:106 lights"},
{(const void*)f2057, "roadview.js:362 notch"},
{(const void*)f2243, "roadview.js:686 outdoors"},
{(const void*)f2477, "alpsland.js:45 X"}, {(const void*)w2477, "alpsland.js:45 X"},
{(const void*)w2483, "alpsland.js:71 r"},
{(const void*)w2561, "nevadaland.js:41 function"},
{(const void*)f2611, "nevadaland.js:131 r"}, {(const void*)w2611, "nevadaland.js:131 r"},
{(const void*)w2836, "asiaview.js:135 function"},
{(const void*)w2843, "asiaview.js:145 function"},
{(const void*)w2880, "asiaview.js:405 function"},
{(const void*)w2906, "asiaplaces.js:72 function"},
{(const void*)f2987, "africaplaces.js:199 blanketman"},
{(const void*)w3017, "floridaview.js:217 function"},
{(const void*)f3148, "mooncity.js:29 towers"},
{(const void*)f3261, "mooncity.js:164 basalt"},
{(const void*)f3311, "mooncity.js:219 under5"},
{(const void*)f3316, "mooncity.js:231 edge4"},
{(const void*)f3318, "mooncity.js:231 one9"},
{(const void*)f3389, "moonlockview.js:95 kerb"},
{(const void*)f3612, "japantokyo.js:192 ok2"},
{(const void*)f3672, "japansights.js:18 store3"},
{(const void*)f3710, "japansights.js:89 ledwall"}, {(const void*)w3710, "japansights.js:89 ledwall"},
{(const void*)f3716, "japanplaces.js:6 r"},
{(const void*)f3846, "bridges.js:15 band6"},
{(const void*)f3849, "bridges.js:19 rail3"},
{(const void*)w3898, "earth.js:63 function"},
{(const void*)w3901, "earth.js:65 function"},
{(const void*)w3939, "earth.js:81 function"},
{(const void*)f4085, "fans.js:66 sheetOf"},
{(const void*)f4090, "sites.js:298 digits"},
{(const void*)f4157, "mend.js:24 join2"},
{(const void*)f4185, "stop.js:17 ground3"},
{(const void*)f4195, "stop.js:37 beam2"},
{(const void*)w4271, "form3.js:151 function"},
{(const void*)f4283, "form3.js:110 fan3"},
{(const void*)f4322, "form3.js:165 top3"},
{(const void*)w4466, "meet.js:42 function"},
{(const void*)f4505, "meet.js:109 clocks"}, {(const void*)w4505, "meet.js:109 clocks"},
{(const void*)f4517, "meet.js:127 V4"},
{(const void*)w4525, "lines.js:8 function"},
{(const void*)f4532, "lines.js:17 pt"},
{(const void*)w4654, "solid.js:9 function"},
{(const void*)w4762, "solid.js:77 function"},
{(const void*)f4844, "traffic.js:22 who2"},
{(const void*)f4901, "traffic.js:522 hays"},
{(const void*)f4938, "moonview.js:27 moonFolk"},
{(const void*)w4968, "rear.js:27 function"},
{(const void*)f5027, "crash.js:136 P15"},
{(const void*)f5043, "order.js:10 fun"}, {(const void*)w5043, "order.js:10 fun"},
{(const void*)f5237, "story.js:562 cheese2"},
{(const void*)w5293, "career.js:276 theirRun"},
{(const void*)w5323, "career.js:368 function"},
{(const void*)w5353, "career.js:439 function"},
{(const void*)f5391, "career.js:707 enter"},
{(const void*)w5486, "career.js:923 function"},
{(const void*)w5504, "career.js:931 function"},
{(const void*)w5666, "shopollie.js:56 function"},
{(const void*)w5773, "shopdrive.js:48 function"},
{(const void*)f5853, "shophome.js:124 act4"}, {(const void*)w5853, "shophome.js:124 act4"},
{(const void*)w5969, "shopshed.js:247 at"},
{(const void*)f6073, "shopacts.js:34 brakes"}, {(const void*)w6073, "shopacts.js:34 brakes"},
{(const void*)w6087, "shopacts.js:48 function"},
{(const void*)f6089, "shopacts.js:52 small10"},
{(const void*)w6131, "shopacts.js:111 at"},
{(const void*)f6183, "shopdeal.js:25 worn3"},
{(const void*)w6213, "shopdeal.js:100 function"},
{(const void*)w6290, "storynear.js:73 function"},
{(const void*)w6310, "main.js:19 function"},
{(const void*)f6344, "main.js:193 restage"}, {(const void*)w6344, "main.js:193 restage"},
{(const void*)f6352, "main.js:218 spray"},
{(const void*)w6478, "draw.js:114 plan"},
{(const void*)w6497, "draw.js:171 eights"},
{(const void*)w6502, "draw.js:179 pastel"},
{(const void*)w6587, "dials2.js:38 function"},
{(const void*)w6588, "dials2.js:42 back"},
{(const void*)w6667, "dials2.js:263 function"},
{(const void*)w6843, "dials.js:151 oilP"},
{(const void*)w6903, "dials.js:304 front"},
{(const void*)w6977, "dials.js:419 function"},
{(const void*)w7202, "report.js:12 shell"},
{(const void*)w7207, "report.js:16 function"},
{(const void*)w7213, "report.js:18 function"},
{(const void*)w7215, "report.js:20 function"},
{(const void*)w7312, "motion.js:101 line"},
{(const void*)f7320, "motion.js:121 span7"},
{(const void*)w7393, "sightnames.js:48 say"},
{(const void*)w7471, "water.js:64 function"},
{(const void*)w7491, "germanyview.js:6 function"},
{(const void*)w7505, "germanyview.js:75 westerlight"},
{(const void*)w7559, "germanchurches.js:40 draw"},
{(const void*)w7581, "germanydom.js:21 function"},
{(const void*)w7632, "pumproofs.js:16 h"},
{(const void*)w7659, "pumproofs.js:39 function"},
{(const void*)f7678, "pumproofs.js:68 rim4"},
{(const void*)w7729, "germanystation.js:104 lorries"},
{(const void*)f7744, "alpsview.js:37 at15"},
{(const void*)f7759, "alpsview.js:54 foot8"},
{(const void*)w7859, "germanysights.js:10 wake2"},
{(const void*)w7941, "germanyland.js:6 sandstone"},
{(const void*)w8041, "germanyregions.js:34 function"},
{(const void*)w8062, "germanylittles.js:20 allotment"},
{(const void*)w8071, "germanylittles.js:41 pickers"},
{(const void*)w8106, "germanylittles.js:101 plough"},
{(const void*)w8120, "germanylittles.js:122 bordertower"},
{(const void*)w8141, "europe.js:99 function"},
{(const void*)w8191, "roadcars.js:67 function"},
{(const void*)w8192, "roadcars.js:68 lorry"},
{(const void*)w8232, "roadhorn.js:66 function"},
{(const void*)w8246, "roadkit.js:36 postKind"},
{(const void*)w8331, "roadclose.js:85 function"},
{(const void*)w8372, "roadroom.js:38 test"},
{(const void*)w8478, "traffic.js:57 lean"},
{(const void*)w8497, "traffic.js:96 steer"},
{(const void*)w8525, "massif.js:10 peak"},
{(const void*)w8531, "figure.js:6 tog"},
{(const void*)w8543, "figure.js:21 wave"},
{(const void*)w8555, "figure.js:33 kick"},
{(const void*)w8609, "figure.js:88 spray"},
{(const void*)w8634, "figure.js:113 itch"},
{(const void*)w8710, "roadbeasts.js:31 function"},
{(const void*)w8726, "roadside.js:15 signOff"},
{(const void*)w8793, "moonsuit.js:6 q"},
{(const void*)w8801, "stationroom.js:5 ease3"},
{(const void*)w8862, "stationkinds.js:99 function"},
{(const void*)g9022, "stationplays.js:75 function"}, {(const void*)w9022, "stationplays.js:75 function"},
{(const void*)g9054, "stationplays.js:98 function"}, {(const void*)w9054, "stationplays.js:98 function"},
{(const void*)w9115, "stationmoon.js:7 group4"},
{(const void*)w9282, "stationlife.js:229 toner"},
{(const void*)w9385, "africabeasts.js:10 function"},
{(const void*)w9418, "roadherd.js:69 herdsman"},
{(const void*)w9482, "carpipes.js:32 round4"},
{(const void*)w9573, "shopthings.js:1 INK"},
{(const void*)w9591, "shopthings.js:1 dog"},
{(const void*)w9653, "roadage.js:58 function"},
{(const void*)w9671, "roadage.js:81 function"},
{(const void*)w9725, "roadage.js:150 function"},
{(const void*)w9728, "roadage.js:155 function"},
{(const void*)w9757, "cloudpaint.js:94 calm"},
{(const void*)w9798, "leaf.js:5 size"},
{(const void*)w9828, "clouds.js:157 paper"},
{(const void*)w9831, "clouds.js:175 heavenOf"},
{(const void*)w9840, "weather.js:74 kind"},
{(const void*)w9889, "wild.js:20 when"},
{(const void*)w9936, "wild.js:102 dress"},
{(const void*)w10179, "shopwrecks.js:102 function"},
{(const void*)w10256, "light.js:150 stutter"},
{(const void*)w10361, "alpssights.js:8 wake3"},
{(const void*)w10627, "alps.js:49 species"},
{(const void*)w10645, "nevadaview.js:7 P24"},
{(const void*)w10663, "nevadaview.js:25 many"},
{(const void*)w10706, "nevadaview.js:184 headframe"},
{(const void*)w10937, "nevadasights.js:8 cars2"},
{(const void*)w11016, "nevadasights.js:100 fireview"},
{(const void*)w11086, "nevadalittles.js:14 manAt"},
{(const void*)w11154, "nevadalittles.js:101 schoolkids"},
{(const void*)w11169, "nevadalittles.js:120 flyfisher"},
{(const void*)w11240, "nevadacity.js:12 word2"},
{(const void*)w11298, "nevada.js:4 warm10"},
{(const void*)w11362, "africaplants.js:32 gum"},
{(const void*)w11380, "africahouses.js:12 all2"},
{(const void*)w11417, "africalittles.js:38 function"},
{(const void*)w11457, "africalittles.js:67 donkeycart"},
{(const void*)w11466, "africalittles.js:74 craft"},
{(const void*)w11596, "stalls.js:9 function"},
{(const void*)w11618, "stalls.js:23 function"},
{(const void*)w11655, "africamarket.js:28 function"},
{(const void*)w11674, "africamarket.js:43 function"},
{(const void*)w11762, "asiaview.js:114 towering"},
{(const void*)w11856, "asiaview.js:367 lookout"},
{(const void*)w11997, "africaplaces.js:7 shade6"},
{(const void*)w12143, "africa.js:32 function"},
{(const void*)w12147, "africa.js:33 dry"},
{(const void*)w12324, "floridaview.js:20 royal"},
{(const void*)w12414, "floridaview.js:211 rocketpark"},
{(const void*)w12424, "floridaview.js:223 parasol2"},
{(const void*)w12449, "floridaview.js:248 function"},
{(const void*)w12637, "floridaplaces.js:238 function"},
{(const void*)w12735, "florida.js:23 palms"},
{(const void*)w12765, "florida.js:81 function"},
{(const void*)w12806, "moonplace.js:10 under"},
{(const void*)w12840, "moonstamp.js:18 disc"},
{(const void*)w12990, "mooncity.js:15 function"},
{(const void*)w13129, "moonsights.js:46 watchers"},
{(const void*)w13133, "moonsights.js:54 beaconmast"},
{(const void*)w13199, "dreamview.js:109 solar"},
{(const void*)w13284, "japankit.js:17 cicada"},
{(const void*)w13314, "japankit.js:85 curtain"},
{(const void*)f13342, "japankit.js:116 add10"},
{(const void*)w13343, "japankit.js:116 function"},
{(const void*)w13355, "japantokyo.js:7 pickOf3"},
{(const void*)w13397, "japantokyo.js:160 townhouse2"},
{(const void*)w13438, "japanplaces.js:22 function"},
{(const void*)w13461, "japanplaces.js:41 waterfall"},
{(const void*)w13716, "japan.js:69 species"},
{(const void*)w13738, "track.js:30 knot"},
{(const void*)w13768, "stamps.js:30 function"},
{(const void*)w13947, "portal.js:8 wing"},
{(const void*)w13961, "sites.js:16 function"},
{(const void*)w13968, "sites.js:25 slope"},
{(const void*)w14018, "sites.js:94 crop"},
{(const void*)w14039, "sites.js:127 blocks"},
{(const void*)w14053, "sites.js:140 function"},
{(const void*)f14076, "sites.js:165 P15"},
{(const void*)f14094, "sites.js:214 free4"},
{(const void*)w14150, "stop.js:15 flat"},
{(const void*)w14182, "close.js:19 function"},
{(const void*)w14238, "moon.js:56 function"},
{(const void*)w14258, "moon.js:74 function"},
{(const void*)f14267, "moon.js:78 pipe6"},
{(const void*)f14285, "moon.js:98 grow3"},
{(const void*)w14542, "meet.js:1 wall"},
{(const void*)w14581, "cast.js:18 step"},
{(const void*)w14670, "scene.js:96 function"},
{(const void*)f14822, "scene.js:255 pts3"},
{(const void*)w14867, "scene.js:306 function"},
{(const void*)w14878, "scene.js:323 function"},
{(const void*)w14911, "scene.js:362 at15"},
{(const void*)f14942, "scene.js:413 at15"},
{(const void*)w14956, "scene.js:433 greats"},
{(const void*)w14979, "sky.js:64 draw"},
{(const void*)w15033, "solid.js:154 function"},
{(const void*)w15161, "traffic.js:259 back"},
{(const void*)w15194, "traffic.js:293 face"},
{(const void*)w15405, "traffic.js:658 nose"},
{(const void*)w15457, "eight.js:202 dash"},
{(const void*)w15620, "street.js:4 sym"},
{(const void*)w15858, "cars2.js:247 dash"},
{(const void*)w15874, "cars2.js:442 draw"},
{(const void*)w15971, "hoods.js:99 draw"},
{(const void*)w16100, "rules.js:38 function"},
{(const void*)w16101, "rules.js:39 levelName"},
{(const void*)w16112, "ride.js:1 able"},
{(const void*)w16201, "yard.js:40 paint"},
{(const void*)w16395, "view.js:161 function"},
{(const void*)w16840, "crash.js:78 thrown"},
{(const void*)w16842, "crash.js:82 at"},
{(const void*)w16869, "ride.js:10 wants"},
{(const void*)w16887, "ride.js:48 under"},
{(const void*)w16904, "strip.js:4 clamp22"},
{(const void*)w16938, "strip.js:83 map"},
{(const void*)w17045, "garage.js:87 saw"},
{(const void*)w17057, "rival.js:18 constructor"},
{(const void*)w17089, "crowd.js:141 function"},
{(const void*)w17114, "crowd.js:227 function"},
{(const void*)w17226, "surroundlife.js:66 function"},
{(const void*)w17275, "surroundlife.js:117 function"},
{(const void*)w17316, "surroundlife.js:161 function"},
{(const void*)w17391, "surroundlife.js:212 function"},
{(const void*)w17495, "surround.js:138 function"},
{(const void*)w17544, "surround.js:181 sense"},
{(const void*)w17690, "station.js:155 function"},
{(const void*)w17713, "station.js:207 function"},
{(const void*)w17803, "announcer.js:70 function"},
{(const void*)w17815, "announcer.js:79 function"},
{(const void*)w17856, "announcer.js:113 function"},
{(const void*)w17864, "announcer.js:118 hush"},
{(const void*)w17915, "stage.js:119 function"},
{(const void*)w17952, "venue.js:33 rings"},
{(const void*)w17989, "venue.js:92 tar"},
{(const void*)w18067, "venue.js:182 text"},
{(const void*)w18076, "roaddock.js:23 function"},
{(const void*)w18082, "roaddock.js:46 drift"},
{(const void*)w18089, "roadaid.js:10 constructor"},
{(const void*)w18098, "roadaid.js:57 rest"},
{(const void*)w18150, "tour.js:75 out"},
{(const void*)w18169, "tour.js:121 guide"},
{(const void*)w18193, "tour.js:186 function"},
{(const void*)w18274, "hello.js:35 function"},
{(const void*)w18452, "story.js:180 none"},
{(const void*)w18521, "story.js:300 tease"},
{(const void*)w18753, "career.js:274 function"},
{(const void*)w18778, "career.js:318 plain10"},
{(const void*)w18934, "career.js:556 buy"},
{(const void*)w18956, "career.js:574 horn"},
{(const void*)w19043, "career.js:701 noRoof"},
{(const void*)w19108, "career.js:967 function"},
{(const void*)w19175, "career.js:1018 function"},
{(const void*)w19229, "career.js:1049 diary"},
{(const void*)w19238, "career.js:1065 scene"},
{(const void*)w19251, "careerrun.js:16 settled"},
{(const void*)w19371, "shopcar.js:13 function"},
{(const void*)w19390, "shopmarta.js:32 function"},
{(const void*)w19452, "shopollie.js:1 extras"},
{(const void*)w19496, "shopollie.js:34 folds"},
{(const void*)w19778, "shophome.js:93 function"},
{(const void*)w19821, "shophome.js:134 at"},
{(const void*)w19848, "shophome.js:146 function"},
{(const void*)w19903, "shopshed.js:72 function"},
{(const void*)w19996, "shopacts.js:8 on8"},
{(const void*)w20063, "shoplife.js:28 function"},
{(const void*)w20292, "shop.js:79 paint"},
{(const void*)w20358, "shopview.js:30 into"},
{(const void*)w20468, "shopfilm.js:19 clamp47"},
{(const void*)w20483, "shopfilm.js:37 function"},
{(const void*)w20500, "firstplaces.js:7 rng7"},
{(const void*)w20722, "tin.js:16 function"},
{(const void*)w20934, "weekcard.js:128 back"},
{(const void*)w21045, "weekcard.js:203 now"},
{(const void*)w21189, "storyart.js:111 hall"},
{(const void*)w21290, "storyart.js:166 function"},
{(const void*)w21312, "storyart.js:179 function"},
{(const void*)w21369, "storyart.js:198 function"},
{(const void*)w21370, "storyart.js:198 live"},
{(const void*)w21515, "storyview.js:65 point"},
{(const void*)w21566, "careerview.js:102 click"},
{(const void*)w21572, "careerview.js:112 function"},
{(const void*)w21606, "careerview.js:157 box"},
{(const void*)w21625, "careerview.js:178 function"},
{(const void*)w21691, "careerview.js:250 function"},
{(const void*)w21930, "main.js:323 togDemo"},
{(const void*)w21977, "main.js:375 function"},
{(const void*)w22031, "main.js:413 sound"},
{(const void*)w22044, "main.js:425 function"},
{(const void*)w22048, "main.js:426 function"},
{(const void*)w22153, "main.js:502 function"},
{(const void*)w22178, "main.js:534 function"},
{(const void*)endOf37, nullptr}};
extern const size_t PLACED37 = sizeof PLACES37 / sizeof(Place);
