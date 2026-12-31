#include "game.hpp"
// function 10776
Value w99(const Call& c) { Globals& G = *now_; (void)c;   const Value x_8327 = c.fn->held_()[0]; Box* nx_8334 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value y_8328 = c.fn->held_()[2]; Box* ny_8335 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value t2_8338 = c[0]; 
return ({ const Value t1070[] = {t2_8338, Value((num(x_8327) - (num(nx_8334->v) * 0.02))), Value((num(y_8328) - (num(ny_8335->v) * 0.02)))}; call(G.inside2_457, undefined, t1070, uint32_t(3)); });
}
// function 11140
Value w139(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value stop2_8479 = c.fn->held_()[0];  Value t_8599 = c[0]; Value q2_8600 = c[1]; 
if ((equal(Value(kindOf(q2_8600)), TX(130)) && (equal(q2_8600, TX(131)) || less(element(({ const Value t1343[] = {q2_8600}; call(G.colourOf_468, undefined, t1343, uint32_t(1)); }), 1.0), Value(0.55), 0)))) {
(void)({ const Value t1344 = G.SOFT_466; ({ const Value t1345[] = {self}; invoke(t1344, NM(246), SITE(917), t1345, uint32_t(1)); }); });
}
(void)({ const Value t1346 = stop2_8479; ({ const Value t1347[] = {self, t_8599, q2_8600}; invoke(t1346, NM(242), SITE(918), t1347, uint32_t(3)); }); });
return undefined;
}
// roof 11239
Value w152(const Call& c) { (void)c;   const Value snow2_8620 = c.fn->held_()[0]; const Value mat5_8615 = c.fn->held_()[1];  Value q2_8665 = c[0]; 
return ({ const Value t1418 = snow2_8620; truthy(t1418) ? t1418 : ({ const Value t1416 = ({ const Value t1415 = get(mat5_8615, NM(297), SITE(967)); truthy(t1415) ? t1415 : mat5_8615; }); ({ const Value t1417[] = {q2_8665}; call(t1416, undefined, t1417, uint32_t(1)); }); }); });
}
// function 11854
Value w182(const Call& c) { (void)c;     Value v_8949 = c[0]; 
return Value(double(i32(num(v_8949)) | i32(0.0)));
}
// plate 14114
Value f245(Value K_9519, Value B13_9520, Value q2_9521) { Globals& G = *now_; 
Value n3_9522 = get(get(K_9519, NM(198), SITE(2001)), NM(230), SITE(2002)); Value size2_9524 = ({ const Value t3075[] = {get(q2_9521, NM(160), SITE(2003)), Value((num(get(q2_9521, NM(4), SITE(2004))) - 0.5)), Value((num(get(q2_9521, NM(209), SITE(2005))) * 0.78))}; call(G.fitOf_371, undefined, t3075, uint32_t(3)); });
if (truthy(get(q2_9521, NM(391), SITE(2006)))) {
(void)({ const Value t3076 = B13_9520; ({ const Value t3077[] = {Value(((-num(get(q2_9521, NM(4), SITE(2007)))) / 2.0)), Value(0.0), get(q2_9521, NM(4), SITE(2008)), get(q2_9521, NM(209), SITE(2009)), (less(n3_9522, Value(0.01), 1) ? ({ const Value t3078 = K_9519; ({ const Value t3079[] = {f246(get(q2_9521, NM(391), SITE(2010)), K_9519), ({ const Value t3080 = get(q2_9521, NM(84), SITE(2011)); truthy(t3080) ? t3080 : get(q2_9521, NM(391), SITE(2012)); }), Value(((truthy(get(q2_9521, NM(84), SITE(2013))) ? 0.9 : 0.5) * num(n3_9522)))}; invoke(t3078, NM(269), SITE(2014), t3079, uint32_t(3)); }); }) : f246(get(q2_9521, NM(391), SITE(2015)), K_9519)), Value(false)}; invoke(t3076, NM(250), SITE(2016), t3077, uint32_t(6)); }); });
}
if (truthy(({ const Value t3081 = get(q2_9521, NM(214), SITE(2017)); !truthy(t3081) ? t3081 : Value(less(n3_9522, Value(0.3), 0)); }))) {
(void)({ const Value t3082[] = {B13_9520, get(q2_9521, NM(160), SITE(2018)), Value(0.0), Value((({ Value t3083 = get(q2_9521, NM(209), SITE(2019)); (num(t3083) - (num(size2_9524) * 0.72)); }) / 2.0)), size2_9524, ({ const Value t3084 = K_9519; ({ const Value t3085[] = {f246(get(q2_9521, NM(214), SITE(2020)), K_9519)}; invoke(t3084, NM(268), SITE(2021), t3085, uint32_t(1)); }); })}; call(G.edged_678, undefined, t3082, uint32_t(6)); });
}
(void)({ const Value t3086 = B13_9520; ({ const Value t3087[] = {get(q2_9521, NM(160), SITE(2022)), Value(0.0), Value((({ Value t3088 = get(q2_9521, NM(209), SITE(2023)); (num(t3088) - (num(size2_9524) * 0.72)); }) / 2.0)), size2_9524, ({ const Value t3089 = K_9519; ({ const Value t3090[] = {(less(n3_9522, Value(0.01), 1) ? ({ const Value t3091 = K_9519; ({ const Value t3092[] = {f246(get(q2_9521, NM(274), SITE(2024)), K_9519), ({ const Value t3093 = get(q2_9521, NM(231), SITE(2025)); truthy(t3093) ? t3093 : get(q2_9521, NM(274), SITE(2026)); }), Value((0.85 * num(n3_9522)))}; invoke(t3091, NM(269), SITE(2027), t3092, uint32_t(3)); }); }) : f246(get(q2_9521, NM(274), SITE(2028)), K_9519)), Value(1.0)}; invoke(t3089, NM(268), SITE(2029), t3090, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t3086, NM(39), SITE(2030), t3087, uint32_t(7)); }); });
return undefined;
}
// function 20739
Value w370(const Call& c) { (void)c;   Box* x2_10444 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_10464 = c[0]; 
return Value((std::fabs(({ Value t5246 = element(q2_10464, 1.0); (num(t5246) - num(x2_10444->v)); })) < 150.0));
}
// even 20431
Value f411(Value q2_10613, Box* REG_10143) { 
return ({ const Value t5421 = f394(q2_10613, TX(79), REG_10143); truthy(t5421) ? t5421 : f394(q2_10613, TX(250), REG_10143); });
}
// function 20448
Value w426(const Call& c) { (void)c;   Box* REG_10143 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_10637 = c.fn->held_()[1];  Value c2_10638 = c[0]; 
return ({ const Value t5458 = ({ const Value t5457 = get(element(REG_10143->v, get(c2_10638, NM(128), SITE(3503))), NM(489), SITE(3504)); truthy(t5457) ? t5457 : Value(array()); }); ({ const Value t5459[] = {Value(function(w427, "", 1, {key7_10637}, 2))}; invoke(t5458, NM(56), SITE(3505), t5459, uint32_t(1)); }); });
}
// function 20448
Value w427(const Call& c) { (void)c;   const Value key7_10637 = c.fn->held_()[0];  Value q2_10639 = c[0]; 
return Value(equal(f424(element(q2_10639, 0.0)), key7_10637));
}
// wires 21040
Value w476(const Call& c) { (void)c;   Box* find2_10181 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_10180 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_10150 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_10144 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_10140 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_10158 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_10152 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_10176 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_10801 = c[0]; 
Value c2_10802 = f437(s2_10801, here3_10180, journeys9_10150, JOURNEYS_10144, seed2_10140, N8_10158, chapters_10152, build9_10176); double x_10803 = (num(s2_10801) - num(get(c2_10802, NM(137), SITE(3686))));
return ({ const Value t5666 = ({ const Value t5664 = get(c2_10802, NM(440), SITE(3687)); ({ const Value t5665[] = {Value(function(w477, "", 1, {Value(x_10803)}, 2))}; invoke(t5664, NM(386), SITE(3688), t5665, uint32_t(1)); }); }); truthy(t5666) ? t5666 : null; });
}
// q2 21061
double f481(Value a2_10840) { Globals& G = *now_; 
return ({ double t5682 = Jmod(num(a2_10840), 360.0); (t5682 * G.RAD2_818); });
}
// plan 21179
Value f486(Value o_10880, double d_10881, Value acc_10882, double top3_10883, Value kind3_10884) { Globals& G = *now_; 
Value c2_10885 = ({ const Value t5707[] = {o_10880}; call(G.share_865, undefined, t5707, uint32_t(1)); }); double fast_10886 = (num(element(G.FAST_859, kind3_10884)) * num(c2_10885)); double most2_10887 = ({ double t5709 = (num(acc_10882) * G.LANE2_857); Jmin(t5709, ({ double t5708 = G.G3_856; (t5708 * std::tan((num(element(G.MOST4_860, kind3_10884)) * num(c2_10885)))); })); }); double v_10888 = ({ Value t5711 = ({ const Value t5710 = get(o_10880, NM(561), SITE(3714)); truthy(t5710) ? t5710 : Value(0.0); }); (num(t5711) * G.LANE2_857); }); double a2_10889 = ({ double t5712 = G.G3_856; (t5712 * std::tan(num(get(o_10880, NM(562), SITE(3715))))); }); double j_10890 = ({ double t5715 = ({ Value t5713 = get(o_10880, NM(563), SITE(3716)); (num(t5713) * G.G3_856); }); (t5715 * (1.0 + ({ double t5714 = ((a2_10889 * a2_10889) / G.G3_856); (t5714 / G.G3_856); }))); }); double V5_10891 = (Jmax((top3_10883 * G.LANE2_857), std::fabs(v_10888)) * 1.05); double A3_10892 = (Jmax(most2_10887, std::fabs(a2_10889)) * 1.03); double F7_10893 = (Jmax(fast_10886, std::fabs(num(get(o_10880, NM(563), SITE(3717))))) * 1.03);
Value best2_10894 = null; double least_10895 = 1000000000.0; double T5_10896 = Jmax(0.35, (num(({ const Value t5716[] = {Value(std::fabs(d_10881)), Value(most2_10887), Value((top3_10883 * G.LANE2_857)), Value(fast_10886)}; call(G.secs_866, undefined, t5716, uint32_t(4)); })) * (((d_10881 * v_10888) > 0.0) ? 0.5 : 1.0)));
double lo_10897 = Jmin(0.0, d_10881); double hi_10898 = Jmax(0.0, d_10881);
{ double n3_10899 = 0.0;
for (; (n3_10899 < 26.0); (n3_10899 = (n3_10899 + 1.0)), (void)(T5_10896 = (T5_10896 * 1.09))) {
{
Value C6_10900 = ({ const Value t5718[] = {Value(d_10881), Value(v_10888), Value(a2_10889), Value(j_10890), Value(T5_10896)}; call(G.curve_867, undefined, t5718, uint32_t(5)); });
double bad_10901 = (({ double t5721 = (std::fabs(num(({ const Value t5719[] = {Value(a2_10889), Value(({ double t5720 = (24.0 * num(element(get(C6_10900, NM(167), SITE(3718)), 0.0))); (t5720 / Jpow(T5_10896, 4.0)); }))}; call(G.tipOf_869, undefined, t5719, uint32_t(2)); }))) / fast_10886); (t5721 / G.SOFT2_861); }) / 1.6);
{ double i_10902 = 1.0;
for (; ((i_10902 < 14.0) && ({ double t5723 = bad_10901; (t5723 < least_10895); })); (i_10902 = (i_10902 + 1.0))) {
{
const Value t5725 = listOf(({ const Value t5724[] = {C6_10900, Value((i_10902 / 14.0))}; call(G.at2_868, undefined, t5724, uint32_t(2)); })); Value x_10903 = element(t5725, 0.0); Value q2_10904 = element(t5725, 1.0); Value r_10905 = element(t5725, 2.0); Value s2_10906 = element(t5725, 3.0);
(void)(bad_10901 = ({ double t5728 = bad_10901; double t5729 = (std::fabs(num(({ const Value t5726[] = {r_10905, s2_10906}; call(G.tipOf_869, undefined, t5726, uint32_t(2)); }))) / F7_10893); Jmax(Jmax(Jmax(Jmax(t5728, (std::fabs(num(q2_10904)) / V5_10891)), (std::fabs(num(r_10905)) / A3_10892)), t5729), ((((d_10881 * v_10888) > 0.0) || !truthy(v_10888)) ? (({ double t5727 = (lo_10897 - num(x_10903)); Jmax(t5727, (num(x_10903) - hi_10898)); }) / 0.25) : 0.0)); }));
}
} }
if (({ double t5730 = bad_10901; (t5730 < least_10895); })) {
{
(void)(least_10895 = bad_10901);
(void)(best2_10894 = C6_10900);
}
}
if ((bad_10901 <= 1.0)) {
break;
}
}
} }
return best2_10894;
}
// Y 22614
double f536(double r_11363, Value high4_11317, double cm_11320) { 
return (num(high4_11317) - (r_11363 * cm_11320));
}
// function 26332
Value w626(const Call& c) { (void)c;     Value w_12043 = c[0]; 
return f597(get(w_12043, NM(22), SITE(4895)));
}
// coat3 27645
Value w690(const Call& c) { Globals& G = *now_; (void)c;   const bool tiny_12068 = truthy(c.fn->held_()[0]); const Value base10_12072 = c.fn->held_()[1]; const Value ctx_12044 = c.fn->held_()[2]; const Value ink2_12063 = c.fn->held_()[3]; const Value grey2_12083 = c.fn->held_()[4]; const double W9_12069 = num(c.fn->held_()[5]); const Value g_12447 = c.fn->held_()[6]; const Value P16_12061 = c.fn->held_()[7]; const Value tone3_12062 = c.fn->held_()[8]; const double u_12070 = num(c.fn->held_()[9]);  Value L3_12449 = restArgs(c, 0); 
if (tiny_12068) {
{
(void)({ const Value t9349 = base10_12072; set(ctx_12044, NM(30), t9349, SITE(6162)); t9349; });
(void)({ const Value t9350 = ink2_12063; set(ctx_12044, NM(27), t9350, SITE(6163)); t9350; });
for (Walk t9351(L3_12449); t9351.next();) { Value q2_12450 = t9351.now();
(void)({ const Value t9352 = ctx_12044; ({ const Value t9353[] = {q2_12450}; invoke(t9352, NM(188), SITE(6164), t9353, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t9354 = grey2_12083; set(ctx_12044, NM(185), t9354, SITE(6165)); t9354; });
(void)f629(Value((W9_12069 * 1.7)), Value(0.95), u_12070, ctx_12044, base10_12072);
for (Walk t9355(L3_12449); t9355.next();) { Value q2_12451 = t9355.now();
(void)({ const Value t9356 = ctx_12044; ({ const Value t9357[] = {q2_12451}; invoke(t9356, NM(190), SITE(6166), t9357, uint32_t(1)); }); });
}
(void)({ const Value t9358 = base10_12072; set(ctx_12044, NM(30), t9358, SITE(6167)); t9358; });
for (Walk t9359(L3_12449); t9359.next();) { Value q2_12452 = t9359.now();
{
(void)({ const Value t9363 = ((equal(q2_12452, get(g_12447, NM(681), SITE(6169))) || equal(q2_12452, get(g_12447, NM(687), SITE(6170)))) ? G.TYRE_965 : (truthy(({ const Value t9362 = ({ const Value t9361 = P16_12061; !truthy(t9361) ? t9361 : Value(equal(element(G.SUIT_982, 0.0), TX(550))); }); !truthy(t9362) ? t9362 : Value(equal(lengthOf(G.SUIT_982, SITE(6168)), Value(7.0))); })) ? ({ const Value t9360[] = {G.SUIT_982}; call(tone3_12062, undefined, t9360, uint32_t(1)); }) : G.SUIT_982)); set(ctx_12044, NM(27), t9363, SITE(6171)); t9363; });
(void)({ const Value t9364 = ctx_12044; ({ const Value t9365[] = {q2_12452}; invoke(t9364, NM(188), SITE(6172), t9365, uint32_t(1)); }); });
}
}
return undefined;
}
// over4 28612
Value f727(Value c2_12790, Value o_12791, Value x_12792, double y_12793, double m3_12794, double a2_12795, Value dark5_12796, Value time_12797, Value art2_12798, Value line9_12799, Value tone3_12800) { Globals& G = *now_; 
if (!truthy(({ const Value t10148 = ({ const Value t10147 = ({ const Value t10146 = ({ const Value t10145 = ({ const Value t10144 = ({ const Value t10143 = get(o_12791, NM(747), SITE(6809)); truthy(t10143) ? t10143 : get(o_12791, NM(636), SITE(6810)); }); truthy(t10144) ? t10144 : get(o_12791, NM(666), SITE(6811)); }); truthy(t10145) ? t10145 : get(o_12791, NM(746), SITE(6812)); }); truthy(t10146) ? t10146 : get(o_12791, NM(748), SITE(6813)); }); truthy(t10147) ? t10147 : Value(less(get(o_12791, NM(729), SITE(6814)), Value(0.0), 1)); }); truthy(t10148) ? t10148 : get(o_12791, NM(32), SITE(6815)); }))) {
return undefined;
}
Value q2_12801 = (truthy(art2_12798) ? null : get(({ Value t10149 = get(o_12791, NM(87), SITE(6816)); f705(t10149, get(o_12791, NM(731), SITE(6817))); }), NM(392), SITE(6818))); double mid5_12802 = (truthy(art2_12798) ? (num(({ Value t10150 = get(art2_12798, NM(720), SITE(6819)); add(t10150, get(art2_12798, NM(669), SITE(6820))); })) / 2.0) : 0.0); double w_12803 = (1.0 / m3_12794);
(void)({ const Value t10151 = c2_12790; invoke(t10151, NM(35), SITE(6821), nullptr, uint32_t(0)); });
(void)({ const Value t10152 = c2_12790; ({ const Value t10153[] = {x_12792, Value(y_12793)}; invoke(t10152, NM(207), SITE(6822), t10153, uint32_t(2)); }); });
(void)({ const Value t10154 = c2_12790; ({ const Value t10155[] = {Value((-a2_12795))}; invoke(t10154, NM(654), SITE(6823), t10155, uint32_t(1)); }); });
(void)({ const Value t10156 = c2_12790; ({ const Value t10157[] = {Value((num(get(o_12791, NM(152), SITE(6824))) * m3_12794)), Value((-m3_12794))}; invoke(t10156, NM(182), SITE(6825), t10157, uint32_t(2)); }); });
(void)({ const Value t10158 = c2_12790; ({ const Value t10159[] = {Value((-mid5_12802)), Value(0.0)}; invoke(t10158, NM(207), SITE(6826), t10159, uint32_t(2)); }); });
(void)({ const Value t10161 = ({ const Value t10160 = TX(109); set(c2_12790, NM(184), t10160, SITE(6827)); t10160; }); set(c2_12790, NM(183), t10161, SITE(6828)); t10161; });
if (truthy(({ const Value t10163 = art2_12798; !truthy(t10163) ? t10163 : ({ const Value t10162 = get(o_12791, NM(747), SITE(6829)); truthy(t10162) ? t10162 : get(o_12791, NM(636), SITE(6830)); }); }))) {
{
Value x02_12805 = add(({ Value t10164 = get(element(get(art2_12798, NM(592), SITE(6831)), 0.0), NM(7), SITE(6832)); add(t10164, get(element(get(art2_12798, NM(592), SITE(6833)), 0.0), NM(165), SITE(6834))); }), Value(0.16)); double x12_12806 = (({ Value t10166 = get(({ Value t10165 = get(art2_12798, NM(592), SITE(6835)); element(t10165, (num(lengthOf(get(art2_12798, NM(592), SITE(6836)), SITE(6837))) - 1.0)); }), NM(7), SITE(6838)); (num(t10166) - num(get(element(get(art2_12798, NM(592), SITE(6839)), 0.0), NM(165), SITE(6840)))); }) - 0.16); double L3_12807 = (x12_12806 - num(x02_12805)); double h4_12808 = Jmin(0.62, (num(get(art2_12798, NM(42), SITE(6841))) * 0.47)); bool light5_12809 = less(({ const Value t10168 = ({ const Value t10167[] = {get(o_12791, NM(302), SITE(6842))}; call(G.hexOf_1067, undefined, t10167, uint32_t(1)); }); ({ const Value t10169[] = {Value(function(w728, "", 2, {}, 2))}; invoke(t10168, NM(475), SITE(6843), t10169, uint32_t(1)); }); }), Value(400.0), 1); Value col_12810 = ({ const Value t10170 = get(o_12791, NM(745), SITE(6844)); truthy(t10170) ? t10170 : (light5_12809 ? TX(641) : TX(628)); });
(void)({ const Value t10172 = ({ const Value t10171[] = {col_12810}; call(tone3_12800, undefined, t10171, uint32_t(1)); }); set(c2_12790, NM(27), t10172, SITE(6845)); t10172; });
(void)({ const double t10173 = 0.92; set(c2_12790, NM(30), Value(t10173), SITE(6846)); t10173; });
(void)({ const Value t10174 = c2_12790; invoke(t10174, NM(186), SITE(6847), nullptr, uint32_t(0)); });
if (truthy(get(o_12791, NM(636), SITE(6848)))) {
{
(void)({ const Value t10175 = c2_12790; ({ const Value t10176[] = {Value((num(x02_12805) - 0.1)), Value((h4_12808 + 0.02))}; invoke(t10175, NM(193), SITE(6849), t10176, uint32_t(2)); }); });
(void)({ const Value t10177 = c2_12790; ({ const Value t10178[] = {Value((x12_12806 + 0.1)), Value((h4_12808 + 0.05))}; invoke(t10177, NM(192), SITE(6850), t10178, uint32_t(2)); }); });
(void)({ const Value t10179 = c2_12790; ({ const Value t10180[] = {Value((x12_12806 + 0.1)), Value((h4_12808 + 0.13))}; invoke(t10179, NM(192), SITE(6851), t10180, uint32_t(2)); }); });
(void)({ const Value t10181 = c2_12790; ({ const Value t10182[] = {add(x02_12805, Value(0.1)), Value((h4_12808 + 0.14))}; invoke(t10181, NM(192), SITE(6852), t10182, uint32_t(2)); }); });
(void)({ const Value t10183 = c2_12790; ({ const Value t10184[] = {Value((num(x02_12805) - 0.1)), Value((h4_12808 + 0.24))}; invoke(t10183, NM(192), SITE(6853), t10184, uint32_t(2)); }); });
(void)({ const Value t10185 = c2_12790; invoke(t10185, NM(191), SITE(6854), nullptr, uint32_t(0)); });
(void)({ const Value t10186 = c2_12790; ({ const Value t10187[] = {add(x02_12805, Value(0.06)), Value(0.27), Value((L3_12807 - 0.12)), Value(0.1)}; invoke(t10186, NM(250), SITE(6855), t10187, uint32_t(4)); }); });
}
} else {
if (equal(get(o_12791, NM(747), SITE(6856)), Value(1.0))) {
{
(void)({ const Value t10188 = c2_12790; ({ const Value t10189[] = {x02_12805, Value((h4_12808 - 0.2))}; invoke(t10188, NM(193), SITE(6857), t10189, uint32_t(2)); }); });
(void)({ const Value t10190 = c2_12790; ({ const Value t10191[] = {add(x02_12805, Value((L3_12807 * 0.46))), Value((h4_12808 - 0.06))}; invoke(t10190, NM(192), SITE(6858), t10191, uint32_t(2)); }); });
(void)({ const Value t10192 = c2_12790; ({ const Value t10193[] = {add(x02_12805, Value((L3_12807 * 0.4))), Value((h4_12808 + 0.05))}; invoke(t10192, NM(192), SITE(6859), t10193, uint32_t(2)); }); });
(void)({ const Value t10194 = c2_12790; ({ const Value t10195[] = {Value(x12_12806), Value((h4_12808 + 0.02))}; invoke(t10194, NM(192), SITE(6860), t10195, uint32_t(2)); }); });
(void)({ const Value t10196 = c2_12790; ({ const Value t10197[] = {add(x02_12805, Value((L3_12807 * 0.56))), Value((h4_12808 - 0.1))}; invoke(t10196, NM(192), SITE(6861), t10197, uint32_t(2)); }); });
(void)({ const Value t10198 = c2_12790; ({ const Value t10199[] = {add(x02_12805, Value((L3_12807 * 0.62))), Value((h4_12808 - 0.17))}; invoke(t10198, NM(192), SITE(6862), t10199, uint32_t(2)); }); });
(void)({ const Value t10200 = c2_12790; invoke(t10200, NM(191), SITE(6863), nullptr, uint32_t(0)); });
}
} else {
if (equal(get(o_12791, NM(747), SITE(6864)), Value(2.0))) {
{ double i_12813 = 0.0;
for (; (i_12813 < 4.0); (i_12813 = (i_12813 + 1.0))) {
{
Value X_12814 = ({ Value t10202 = add(x02_12805, Value(0.05)); add(t10202, Value((i_12813 * 0.2))); });
(void)({ const Value t10203 = c2_12790; ({ const Value t10204[] = {X_12814, Value((h4_12808 - 0.24))}; invoke(t10203, NM(193), SITE(6865), t10204, uint32_t(2)); }); });
(void)({ const Value t10205 = c2_12790; ({ const Value t10206[] = {add(X_12814, Value(0.1)), Value((h4_12808 - 0.24))}; invoke(t10205, NM(192), SITE(6866), t10206, uint32_t(2)); }); });
(void)({ const Value t10207 = c2_12790; ({ const Value t10208[] = {add(X_12814, Value(0.3)), Value((h4_12808 + 0.06))}; invoke(t10207, NM(192), SITE(6867), t10208, uint32_t(2)); }); });
(void)({ const Value t10209 = c2_12790; ({ const Value t10210[] = {add(X_12814, Value(0.2)), Value((h4_12808 + 0.06))}; invoke(t10209, NM(192), SITE(6868), t10210, uint32_t(2)); }); });
(void)({ const Value t10211 = c2_12790; invoke(t10211, NM(191), SITE(6869), nullptr, uint32_t(0)); });
}
} }
} else {
{
(void)({ const Value t10212 = c2_12790; ({ const Value t10213[] = {Value((x12_12806 + 0.1)), Value((h4_12808 - 0.08))}; invoke(t10212, NM(193), SITE(6870), t10213, uint32_t(2)); }); });
(void)({ const Value t10214 = c2_12790; ({ const Value t10215[] = {add(x02_12805, Value((L3_12807 * 0.6))), Value((h4_12808 + 0.16)), add(x02_12805, Value((L3_12807 * 0.34))), Value((h4_12808 - 0.02))}; invoke(t10214, NM(248), SITE(6871), t10215, uint32_t(4)); }); });
(void)({ const Value t10216 = c2_12790; ({ const Value t10217[] = {add(x02_12805, Value((L3_12807 * 0.18))), Value((h4_12808 - 0.12)), x02_12805, Value((h4_12808 + 0.08))}; invoke(t10216, NM(248), SITE(6872), t10217, uint32_t(4)); }); });
(void)({ const Value t10218 = c2_12790; ({ const Value t10219[] = {add(x02_12805, Value((L3_12807 * 0.2))), Value((h4_12808 - 0.24)), add(x02_12805, Value((L3_12807 * 0.42))), Value((h4_12808 - 0.14))}; invoke(t10218, NM(248), SITE(6873), t10219, uint32_t(4)); }); });
(void)({ const Value t10220 = c2_12790; ({ const Value t10221[] = {add(x02_12805, Value((L3_12807 * 0.66))), Value((h4_12808 - 0.02)), Value((x12_12806 + 0.1)), Value((h4_12808 - 0.08))}; invoke(t10220, NM(248), SITE(6874), t10221, uint32_t(4)); }); });
(void)({ const Value t10222 = c2_12790; invoke(t10222, NM(191), SITE(6875), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t10223 = c2_12790; invoke(t10223, NM(188), SITE(6876), nullptr, uint32_t(0)); });
(void)({ const double t10224 = 1.0; set(c2_12790, NM(30), Value(t10224), SITE(6877)); t10224; });
}
}
if (truthy(({ const Value t10225 = get(o_12791, NM(666), SITE(6878)); !truthy(t10225) ? t10225 : art2_12798; }))) {
{
Value X_12815 = get(art2_12798, NM(669), SITE(6879)); Value h4_12816 = add(get(get(art2_12798, NM(749), SITE(6880)), NM(8), SITE(6881)), Value(0.17));
(void)({ const Value t10226 = line9_12799; set(c2_12790, NM(185), t10226, SITE(6882)); t10226; });
(void)({ const Value t10228 = ({ const Value t10227[] = {get(o_12791, NM(302), SITE(6883))}; call(tone3_12800, undefined, t10227, uint32_t(1)); }); set(c2_12790, NM(27), t10228, SITE(6884)); t10228; });
(void)({ const double t10229 = (1.1 * w_12803); set(c2_12790, NM(189), Value(t10229), SITE(6885)); t10229; });
(void)({ const Value t10230 = c2_12790; invoke(t10230, NM(186), SITE(6886), nullptr, uint32_t(0)); });
(void)({ const Value t10231 = c2_12790; ({ const Value t10232[] = {add(X_12815, Value(0.3)), h4_12816}; invoke(t10231, NM(193), SITE(6887), t10232, uint32_t(2)); }); });
(void)({ const Value t10233 = c2_12790; ({ const Value t10234[] = {add(X_12815, Value(0.22)), add(h4_12816, Value(0.3))}; invoke(t10233, NM(192), SITE(6888), t10234, uint32_t(2)); }); });
(void)({ const Value t10235 = c2_12790; ({ const Value t10236[] = {add(X_12815, Value(0.4)), h4_12816}; invoke(t10235, NM(193), SITE(6889), t10236, uint32_t(2)); }); });
(void)({ const Value t10237 = c2_12790; ({ const Value t10238[] = {add(X_12815, Value(0.34)), add(h4_12816, Value(0.3))}; invoke(t10237, NM(192), SITE(6890), t10238, uint32_t(2)); }); });
(void)({ const Value t10239 = c2_12790; invoke(t10239, NM(190), SITE(6891), nullptr, uint32_t(0)); });
(void)({ const Value t10240 = c2_12790; invoke(t10240, NM(186), SITE(6892), nullptr, uint32_t(0)); });
(void)({ const Value t10241 = c2_12790; ({ const Value t10242[] = {Value((num(X_12815) - 0.02)), add(h4_12816, Value(0.36))}; invoke(t10241, NM(193), SITE(6893), t10242, uint32_t(2)); }); });
(void)({ const Value t10243 = c2_12790; ({ const Value t10244[] = {add(X_12815, Value(0.46)), add(h4_12816, Value(0.28))}; invoke(t10243, NM(192), SITE(6894), t10244, uint32_t(2)); }); });
(void)({ const Value t10245 = c2_12790; ({ const Value t10246[] = {add(X_12815, Value(0.44)), add(h4_12816, Value(0.35))}; invoke(t10245, NM(192), SITE(6895), t10246, uint32_t(2)); }); });
(void)({ const Value t10247 = c2_12790; ({ const Value t10248[] = {X_12815, add(h4_12816, Value(0.43))}; invoke(t10247, NM(192), SITE(6896), t10248, uint32_t(2)); }); });
(void)({ const Value t10249 = c2_12790; invoke(t10249, NM(191), SITE(6897), nullptr, uint32_t(0)); });
(void)({ const Value t10250 = c2_12790; invoke(t10250, NM(188), SITE(6898), nullptr, uint32_t(0)); });
(void)({ const Value t10251 = c2_12790; invoke(t10251, NM(190), SITE(6899), nullptr, uint32_t(0)); });
}
}
Value seat3_12804 = (truthy(art2_12798) ? get(art2_12798, NM(722), SITE(6900)) : made(SHAPE(93), {({ const Value t10255 = ({ Value t10253; t10253 = ({ const Value t10254 = get(q2_12801, NM(722), SITE(6901)); if (t10254.none()) goto L10252; element(t10254, 0.0); }); L10252: t10253; }); !t10255.none() ? t10255 : Value(0.0); }), ({ const Value t10259 = ({ Value t10257; t10257 = ({ const Value t10258 = get(q2_12801, NM(722), SITE(6902)); if (t10258.none()) goto L10256; element(t10258, 1.0); }); L10256: t10257; }); !t10259.none() ? t10259 : Value(1.0); })}));
if ((less(get(o_12791, NM(729), SITE(6903)), Value(0.0), 1) && !({ Value t10260 = get(o_12791, NM(87), SITE(6904)); isIn(t10260, G.RIDER_1037); }))) {
{
(void)({ const Value t10261 = line9_12799; set(c2_12790, NM(185), t10261, SITE(6905)); t10261; });
(void)({ const double t10262 = 0.075; set(c2_12790, NM(189), Value(t10262), SITE(6906)); t10262; });
(void)({ const Value t10263 = c2_12790; invoke(t10263, NM(186), SITE(6907), nullptr, uint32_t(0)); });
(void)({ const Value t10264 = c2_12790; ({ const Value t10265[] = {add(get(seat3_12804, NM(7), SITE(6908)), Value(0.16)), Value((num(get(seat3_12804, NM(8), SITE(6909))) - 0.02))}; invoke(t10264, NM(193), SITE(6910), t10265, uint32_t(2)); }); });
(void)({ const Value t10266 = c2_12790; ({ const Value t10267[] = {add(get(seat3_12804, NM(7), SITE(6911)), Value(0.34)), add(get(seat3_12804, NM(8), SITE(6912)), Value(0.2))}; invoke(t10266, NM(192), SITE(6913), t10267, uint32_t(2)); }); });
(void)({ const Value t10268 = c2_12790; ({ const Value t10269[] = {({ Value t10270 = add(get(seat3_12804, NM(7), SITE(6914)), Value(0.36)); add(t10270, Value((0.09 * std::sin((num(time_12797) * 9.0))))); }), add(get(seat3_12804, NM(8), SITE(6915)), Value(0.5))}; invoke(t10268, NM(192), SITE(6916), t10269, uint32_t(2)); }); });
(void)({ const Value t10271 = c2_12790; invoke(t10271, NM(190), SITE(6917), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10276 = ({ const Value t10272 = get(o_12791, NM(746), SITE(6918)); !truthy(t10272) ? t10272 : get(o_12791, NM(73), SITE(6919)); }); !truthy(t10276) ? t10276 : ({ Value t10274; t10274 = ({ const Value t10275 = q2_12801; if (t10275.none()) goto L10273; get(t10275, NM(85), SITE(6920)); }); L10273: t10274; }); }))) {
{
const Value t10277 = listOf(get(q2_12801, NM(85), SITE(6921))); Value x02_12817 = element(t10277, 0.0); Value x12_12818 = element(t10277, 1.0); Value h4_12819 = element(t10277, 2.0); Value b_12820 = ({ Value t10278 = get(o_12791, NM(73), SITE(6922)); f723(t10278, time_12797, get(o_12791, NM(50), SITE(6923))); }); Value C22_12821 = ({ Value t10279 = G.COLS_1065; element(t10279, get(o_12791, NM(73), SITE(6924))); }); double l_12822 = ((num(x12_12818) - num(x02_12817)) / 2.0); double k_12823 = Jmax(1.0, (1.4 / (l_12822 * m3_12794)));
{ double i_12824 = 0.0;
for (; (i_12824 < 2.0); (i_12824 = (i_12824 + 1.0))) {
{
Value X_12825 = add(add(x02_12817, Value((i_12824 * l_12822))), Value((l_12822 / 2.0)));
(void)({ const Value t10282 = ({ const Value t10281[] = {element(C22_12821, i_12824), Value((0.3 + (0.7 * num(element(b_12820, i_12824)))))}; call(G.rgba_1066, undefined, t10281, uint32_t(2)); }); set(c2_12790, NM(27), t10282, SITE(6925)); t10282; });
(void)({ const Value t10283 = c2_12790; ({ const Value t10284[] = {Value((num(X_12825) - ((l_12822 * 0.46) * k_12823))), Value((num(h4_12819) - 0.02)), Value(((l_12822 * 0.92) * k_12823)), Value(0.11)}; invoke(t10283, NM(46), SITE(6926), t10284, uint32_t(4)); }); });
if (less(element(b_12820, i_12824), Value(0.05), 1)) {
{
(void)({ const Value t10286 = ({ const Value t10285[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.85 * num(element(b_12820, i_12824))))}; call(G.rgba_1066, undefined, t10285, uint32_t(2)); }); set(c2_12790, NM(27), t10286, SITE(6927)); t10286; });
(void)({ const Value t10287 = c2_12790; ({ const Value t10288[] = {Value((num(X_12825) - (l_12822 * 0.25))), add(h4_12819, Value(0.01)), Value((l_12822 * 0.5)), Value(0.05)}; invoke(t10287, NM(46), SITE(6928), t10288, uint32_t(4)); }); });
double R5_12826 = ({ double t10289 = (0.5 + (1.1 * num(dark5_12796))); (t10289 * (0.6 + (0.4 * num(element(b_12820, i_12824))))); }); Value g_12827 = ({ const Value t10290 = c2_12790; ({ const Value t10291[] = {X_12825, add(h4_12819, Value(0.04)), Value(0.0), X_12825, add(h4_12819, Value(0.04)), Value(R5_12826)}; invoke(t10290, NM(44), SITE(6929), t10291, uint32_t(6)); }); });
(void)({ const Value t10292 = g_12827; ({ const Value t10293[] = {Value(0.0), ({ const Value t10294[] = {element(C22_12821, i_12824), Value(({ double t10295 = (0.35 + (0.35 * num(dark5_12796))); (t10295 * num(element(b_12820, i_12824))); }))}; call(G.rgba_1066, undefined, t10294, uint32_t(2)); })}; invoke(t10292, NM(45), SITE(6930), t10293, uint32_t(2)); }); });
(void)({ const Value t10296 = g_12827; ({ const Value t10297[] = {Value(1.0), ({ const Value t10298[] = {element(C22_12821, i_12824), Value(0.0)}; call(G.rgba_1066, undefined, t10298, uint32_t(2)); })}; invoke(t10296, NM(45), SITE(6931), t10297, uint32_t(2)); }); });
(void)({ const Value t10299 = g_12827; set(c2_12790, NM(27), t10299, SITE(6932)); t10299; });
(void)({ const Value t10300 = c2_12790; ({ const Value t10301[] = {Value((num(X_12825) - R5_12826)), Value((num(h4_12819) - R5_12826)), Value((R5_12826 * 2.0)), Value((R5_12826 * 2.0))}; invoke(t10300, NM(46), SITE(6933), t10301, uint32_t(4)); }); });
}
}
}
} }
if (truthy(({ const Value t10303 = ({ const bool t10302 = (equal(get(o_12791, NM(73), SITE(6934)), TX(639)) && !truthy(get(o_12791, NM(557), SITE(6935)))); !t10302 ? Value(t10302) : get(q2_12801, NM(292), SITE(6936)); }); !truthy(t10303) ? t10303 : Value(less(element(b_12820, 0.0), Value(0.5), 1)); }))) {
{
(void)({ const Value t10304 = TX(400); set(c2_12790, NM(27), t10304, SITE(6937)); t10304; });
(void)({ const Value t10305 = c2_12790; ({ const Value t10306[] = {Value((num(element(get(q2_12801, NM(292), SITE(6938)), 0.0)) - (2.0 * w_12803))), Value((num(element(get(q2_12801, NM(292), SITE(6939)), 1.0)) - (2.0 * w_12803))), Value((4.0 * w_12803)), Value((4.0 * w_12803))}; invoke(t10305, NM(46), SITE(6940), t10306, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t10307 = get(o_12791, NM(32), SITE(6941)); !truthy(t10307) ? t10307 : Value((Jmod(num(time_12797), 0.8) < 0.4)); }))) {
{
const Value t10308 = listOf((truthy(art2_12798) ? listed({listed({get(art2_12798, NM(669), SITE(6942)), get(get(art2_12798, NM(749), SITE(6943)), NM(8), SITE(6944))}), listed({Value((num(get(art2_12798, NM(720), SITE(6945))) - 0.06)), get(get(art2_12798, NM(750), SITE(6946)), NM(8), SITE(6947))})}) : listed({get(q2_12801, NM(669), SITE(6948)), get(q2_12801, NM(292), SITE(6949))}))); Value e0_12828 = element(t10308, 0.0); Value e1_12829 = element(t10308, 1.0);
(void)({ const Value t10309 = TX(642); set(c2_12790, NM(27), t10309, SITE(6950)); t10309; });
for (Walk t10310(listed({e0_12828, e1_12829})); t10310.next();) { const Value t10311 = listOf(t10310.now()); Value X_12830 = element(t10311, 0.0); Value Y_12831 = element(t10311, 1.0);
(void)({ const Value t10312 = c2_12790; ({ const Value t10313[] = {Value((num(X_12830) - (1.4 * w_12803))), Value(((num(Y_12831) - (1.4 * w_12803)) - 0.06)), Value((2.8 * w_12803)), Value((2.8 * w_12803))}; invoke(t10312, NM(46), SITE(6951), t10313, uint32_t(4)); }); });
}
}
}
if (truthy(get(o_12791, NM(748), SITE(6952)))) {
(void)({ Value t10314 = add(get(seat3_12804, NM(7), SITE(6953)), Value(0.62)); Value t10315 = get(seat3_12804, NM(8), SITE(6954)); f729(c2_12790, t10314, t10315, w_12803, line9_12799, tone3_12800, get(o_12791, NM(748), SITE(6955)), time_12797); });
}
(void)({ const Value t10316 = c2_12790; invoke(t10316, NM(40), SITE(6956), nullptr, uint32_t(0)); });
return undefined;
}
// every 29265
Value f737(Value w_12885, Value X_12886, Value kind3_12887) { Globals& G = *now_; 
Value p_12888 = ({ const Value t10461 = w_12885; ({ const Value t10462[] = {X_12886, Value(12.0)}; invoke(t10461, NM(54), SITE(7061), t10462, uint32_t(2)); }); }); double r_12889 = (1.0 / Jmax(0.00001, std::fabs(num(get(p_12888, NM(518), SITE(7062))))));
{ const Value t10463 = kind3_12887; int t10464 = -1; if (t10464 < 0 && equal(t10463, TX(658))) t10464 = 0; if (t10464 < 0 && equal(t10463, TX(659))) t10464 = 1; if (t10464 < 0 && equal(t10463, TX(660))) t10464 = 2; if (t10464 < 0 && equal(t10463, TX(661))) t10464 = 3; if (t10464 < 0 && equal(t10463, TX(116))) t10464 = 4; if (t10464 < 0 && equal(t10463, TX(535))) t10464 = 5; if (t10464 < 0 && equal(t10463, TX(662))) t10464 = 6; if (t10464 < 0) t10464 = 7; switch (t10464) {
case 0: {
return Value(((r_12889 < 400.0) ? 50.0 : 100.0));
}
case 1: {
return Value(((r_12889 < 200.0) ? (50.0 / 3.0) : (100.0 / 3.0)));
}
case 2: {
for (Walk t10465(G.TIGHT_1113); t10465.next();) { const Value t10466 = listOf(t10465.now()); Value a2_12890 = element(t10466, 0.0); Value e_12891 = element(t10466, 1.0);
if (less(Value(r_12889), a2_12890, 2)) {
return e_12891;
}
}
return Value(50.0);
}
case 3: {
return Value((equal(get(p_12888, NM(444), SITE(7063)), TX(224)) ? 50.0 : ((r_12889 < 200.0) ? 20.0 : (100.0 / 3.0))));
}
case 4: {
return Value(((r_12889 < 30.0) ? (10.0 / 3.0) : (((r_12889 < 100.0) || (std::fabs(num(get(p_12888, NM(423), SITE(7064)))) >= 0.03)) ? 5.0 : 10.0)));
}
case 5: {
return Value(((r_12889 < 700.0) ? 25.0 : 50.0));
}
case 6: {
return Value(((r_12889 < 260.0) ? 20.0 : 0.0));
}
case 7: {
return Value(((r_12889 < 200.0) ? 25.0 : 50.0));
}
} }
return undefined;
}
// ratchet 34080
Value w853(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value disc_13366 = c.fn->held_()[3]; const Value line9_13363 = c.fn->held_()[4]; const Value c2_13359 = c.fn->held_()[5]; const Value w_13360 = c.fn->held_()[6];   
(void)({ Value t11999 = listed({listed({Value((num(x_13370) - 0.05)), Value((num(y_13371) - 0.012))}), listed({add(x_13370, Value(0.06)), add(y_13371, Value(0.008))})}); f797(t11999, 0.034, ({ const Value t11998[] = {TX(102)}; call(tint4_13362, undefined, t11998, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
(void)({ Value t12001 = listed({listed({add(x_13370, Value(0.05)), add(y_13371, Value(0.006))}), listed({add(x_13370, Value(0.17)), add(y_13371, Value(0.028))})}); f797(t12001, 0.02, ({ const Value t12000[] = {TX(743)}; call(tint4_13362, undefined, t12000, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
(void)({ const Value t12002[] = {add(x_13370, Value(0.185)), add(y_13371, Value(0.032)), Value(0.026), ({ const Value t12003[] = {TX(742)}; call(tint4_13362, undefined, t12003, uint32_t(1)); })}; call(disc_13366, undefined, t12002, uint32_t(4)); });
return undefined;
}
// hat 34111
Value w861(const Call& c) { (void)c;   const Value area5_13365 = c.fn->held_()[0]; const Value x_13370 = c.fn->held_()[1]; const Value y_13371 = c.fn->held_()[2]; const Value tint4_13362 = c.fn->held_()[3]; const Value o_13368 = c.fn->held_()[4];   
return ({ const Value t12033[] = {listed({listed({Value((num(x_13370) - 0.1)), add(y_13371, Value(0.02))}), listed({add(x_13370, Value(0.16)), add(y_13371, Value(0.02))}), listed({add(x_13370, Value(0.1)), Value((num(y_13371) - 0.1))}), listed({Value((num(x_13370) - 0.04)), Value((num(y_13371) - 0.1))})}), ({ const Value t12034[] = {({ const Value t12035 = get(o_13368, NM(177), SITE(8109)); truthy(t12035) ? t12035 : TX(712); })}; call(tint4_13362, undefined, t12034, uint32_t(1)); })}; call(area5_13365, undefined, t12033, uint32_t(2)); });
}
// trace_ 34880
Value f912(Value l_13689, Box* c2_13451) { 
(void)({ const Value t13019 = c2_13451->v; ({ const Value t13020[] = {element(element(l_13689, 0.0), 0.0), element(element(l_13689, 0.0), 1.0)}; invoke(t13019, NM(193), SITE(8594), t13020, uint32_t(2)); }); });
{ double i_13690 = 1.0;
for (; ({ double t13022 = i_13690; less(Value(t13022), lengthOf(l_13689, SITE(8595)), 2); }); (i_13690 = (i_13690 + 1.0))) {
{
Value a2_13691 = element(l_13689, ({ double t13023 = i_13690; Jmod(t13023, num(lengthOf(l_13689, SITE(8596)))); })); Value b_13692 = element(l_13689, ({ double t13024 = (i_13690 + 1.0); Jmod(t13024, num(lengthOf(l_13689, SITE(8597)))); }));
if ((i_13690 < 7.0)) {
(void)({ const Value t13025 = c2_13451->v; ({ const Value t13026[] = {element(a2_13691, 0.0), element(a2_13691, 1.0), Value((num(({ Value t13027 = element(a2_13691, 0.0); add(t13027, element(b_13692, 0.0)); })) / 2.0)), Value((num(({ Value t13028 = element(a2_13691, 1.0); add(t13028, element(b_13692, 1.0)); })) / 2.0))}; invoke(t13025, NM(248), SITE(8598), t13026, uint32_t(4)); }); });
} else {
(void)({ const Value t13029 = c2_13451->v; ({ const Value t13030[] = {element(a2_13691, 0.0), element(a2_13691, 1.0)}; invoke(t13029, NM(192), SITE(8599), t13030, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t13031 = c2_13451->v; invoke(t13031, NM(191), SITE(8600), nullptr, uint32_t(0)); });
return undefined;
}
// face 36519
Value f963(Value c2_14111, Value K_14112, Value q2_14113, Value skin3_14114, Value base10_14115) { Globals& G = *now_; 
double e_14116 = (truthy(get(q2_14113, NM(936), SITE(9757))) ? 0.024 : 0.032);
(void)({ const Value t14924 = c2_14111; invoke(t14924, NM(186), SITE(9758), nullptr, uint32_t(0)); });
for (Walk t14925(listed({Value((-1.0)), Value(1.0)})); t14925.next();) { Value s2_14117 = t14925.now();
{
(void)({ const Value t14926 = c2_14111; ({ const Value t14927[] = {Value(((num(s2_14117) * (truthy(get(q2_14113, NM(936), SITE(9759))) ? 0.078 : 0.082)) + e_14116)), Value(0.085)}; invoke(t14926, NM(193), SITE(9760), t14927, uint32_t(2)); }); });
(void)({ const Value t14928 = c2_14111; ({ const Value t14929[] = {Value((num(s2_14117) * (truthy(get(q2_14113, NM(936), SITE(9761))) ? 0.078 : 0.082))), Value(0.085), Value((e_14116 * 0.8)), Value(e_14116), Value(0.0), Value(0.0), Value(G.TAU18_1284)}; invoke(t14928, NM(187), SITE(9762), t14929, uint32_t(7)); }); });
}
}
(void)({ const Value t14930 = K_14112; invoke(t14930, NM(48), SITE(9763), nullptr, uint32_t(0)); });
(void)({ const Value t14931 = K_14112; ({ const Value t14932[] = {(truthy(get(q2_14113, NM(936), SITE(9764))) ? ({ const Value t14933[] = {base10_14115, TX(928), Value(0.25)}; call(G.blend3_1247, undefined, t14933, uint32_t(3)); }) : ({ const Value t14934[] = {skin3_14114, base10_14115, Value(0.25)}; call(G.blend3_1247, undefined, t14934, uint32_t(3)); }))}; invoke(t14931, NM(188), SITE(9765), t14932, uint32_t(1)); }); });
if (truthy(get(q2_14113, NM(936), SITE(9766)))) {
{
(void)({ const Value t14935 = c2_14111; invoke(t14935, NM(186), SITE(9767), nullptr, uint32_t(0)); });
double n3_14118 = 22.0;
{ double i_14119 = 0.0;
for (; (i_14119 <= n3_14118); (i_14119 = (i_14119 + 1.0))) {
{
double a2_14120 = ({ double t14937 = (i_14119 / n3_14118); (t14937 * G.TAU18_1284); }); double k_14121 = (truthy(double(i32(i_14119) & i32(1.0))) ? 1.1 : 0.97); double low9_14122 = (less(({ const Value t14938[] = {Value(a2_14120)}; call(G.sin4_1285, undefined, t14938, uint32_t(1)); }), Value(0.0), 0) ? 1.12 : 1.0);
(void)({ const Value t14939 = c2_14111; const Value t14940 = element(t14939, (truthy(i_14119) ? TX(134) : TX(135))); ({ const Value t14941[] = {Value(((num(({ const Value t14942[] = {Value(a2_14120)}; call(G.cos4_1286, undefined, t14942, uint32_t(1)); })) * 0.096) * k_14121)), Value((0.072 + (((num(({ const Value t14943[] = {Value(a2_14120)}; call(G.sin4_1285, undefined, t14943, uint32_t(1)); })) * 0.1) * k_14121) * low9_14122)))}; call(t14940, t14939, t14941, uint32_t(2)); }); });
}
} }
(void)({ const Value t14944 = c2_14111; invoke(t14944, NM(191), SITE(9768), nullptr, uint32_t(0)); });
(void)({ const Value t14945 = K_14112; invoke(t14945, NM(48), SITE(9769), nullptr, uint32_t(0)); });
(void)({ const Value t14946 = K_14112; ({ const Value t14947[] = {({ const Value t14948[] = {base10_14115, TX(927), Value(0.2)}; call(G.blend3_1247, undefined, t14948, uint32_t(3)); })}; invoke(t14946, NM(188), SITE(9770), t14947, uint32_t(1)); }); });
}
}
(void)({ const Value t14949 = c2_14111; invoke(t14949, NM(186), SITE(9771), nullptr, uint32_t(0)); });
(void)({ const Value t14950 = c2_14111; ({ const Value t14951[] = {Value(0.0), Value(0.082), Value(0.076), Value(0.086), Value(0.0), Value(0.0), Value(G.TAU18_1284)}; invoke(t14950, NM(187), SITE(9772), t14951, uint32_t(7)); }); });
if (!truthy(get(q2_14113, NM(936), SITE(9773)))) {
(void)({ const Value t14952 = K_14112; invoke(t14952, NM(48), SITE(9774), nullptr, uint32_t(0)); });
}
(void)({ const Value t14953 = K_14112; ({ const Value t14954[] = {base10_14115}; invoke(t14953, NM(188), SITE(9775), t14954, uint32_t(1)); }); });
(void)({ const Value t14955 = c2_14111; invoke(t14955, NM(186), SITE(9776), nullptr, uint32_t(0)); });
(void)({ const Value t14956[] = {c2_14111, listed({listed({Value(0.0), Value(0.108)}), listed({Value(0.03), Value(0.126)}), listed({Value(0.054), Value(0.108)}), listed({Value(0.05), Value(0.074)}), listed({Value(0.036), Value(0.05)}), listed({Value(0.036), Value(0.012)}), listed({Value(0.0), Value((-0.008))}), listed({Value((-0.036)), Value(0.012)}), listed({Value((-0.036)), Value(0.05)}), listed({Value((-0.05)), Value(0.074)}), listed({Value((-0.054)), Value(0.108)}), listed({Value((-0.03)), Value(0.126)})})}; call(G.trace2_1294, undefined, t14956, uint32_t(2)); });
(void)({ const Value t14957 = K_14112; ({ const Value t14958[] = {skin3_14114}; invoke(t14957, NM(188), SITE(9777), t14958, uint32_t(1)); }); });
(void)({ const Value t14959 = c2_14111; invoke(t14959, NM(186), SITE(9778), nullptr, uint32_t(0)); });
(void)({ const Value t14960 = c2_14111; ({ const Value t14961[] = {Value((-0.05)), Value(0.12)}; invoke(t14960, NM(193), SITE(9779), t14961, uint32_t(2)); }); });
(void)({ const Value t14962 = c2_14111; ({ const Value t14963[] = {Value((-0.026)), Value(0.134), Value(0.0), Value(0.116)}; invoke(t14962, NM(248), SITE(9780), t14963, uint32_t(4)); }); });
(void)({ const Value t14964 = c2_14111; ({ const Value t14965[] = {Value(0.026), Value(0.134), Value(0.05), Value(0.12)}; invoke(t14964, NM(248), SITE(9781), t14965, uint32_t(4)); }); });
(void)({ const Value t14966 = K_14112; ({ const Value t14967[] = {({ const Value t14968[] = {base10_14115, TX(792), Value(0.5)}; call(G.blend3_1247, undefined, t14968, uint32_t(3)); }), Value(0.011)}; invoke(t14966, NM(339), SITE(9782), t14967, uint32_t(2)); }); });
for (Walk t14969(listed({Value((-1.0)), Value(1.0)})); t14969.next();) { Value s2_14123 = t14969.now();
(void)({ const Value t14970 = K_14112; ({ const Value t14971[] = {Value((num(s2_14123) * 0.027)), Value(0.096), Value(0.0105), TX(917)}; invoke(t14970, NM(957), SITE(9783), t14971, uint32_t(4)); }); });
}
if (truthy(get(K_14112, NM(224), SITE(9784)))) {
{
(void)({ const Value t14972 = c2_14111; invoke(t14972, NM(186), SITE(9785), nullptr, uint32_t(0)); });
(void)({ const Value t14973 = c2_14111; ({ const Value t14974[] = {Value((-0.008)), Value(0.05)}; invoke(t14973, NM(193), SITE(9786), t14974, uint32_t(2)); }); });
(void)({ const Value t14975 = c2_14111; ({ const Value t14976[] = {Value((-0.004)), Value(0.044)}; invoke(t14975, NM(192), SITE(9787), t14976, uint32_t(2)); }); });
(void)({ const Value t14977 = c2_14111; ({ const Value t14978[] = {Value(0.008), Value(0.05)}; invoke(t14977, NM(193), SITE(9788), t14978, uint32_t(2)); }); });
(void)({ const Value t14979 = c2_14111; ({ const Value t14980[] = {Value(0.004), Value(0.044)}; invoke(t14979, NM(192), SITE(9789), t14980, uint32_t(2)); }); });
(void)({ const Value t14981 = K_14112; ({ const Value t14982[] = {TX(918), Value(0.006)}; invoke(t14981, NM(339), SITE(9790), t14982, uint32_t(2)); }); });
(void)({ const Value t14983 = c2_14111; invoke(t14983, NM(186), SITE(9791), nullptr, uint32_t(0)); });
(void)({ const Value t14984 = c2_14111; ({ const Value t14985[] = {Value((-0.024)), Value(0.024)}; invoke(t14984, NM(193), SITE(9792), t14985, uint32_t(2)); }); });
(void)({ const Value t14986 = c2_14111; ({ const Value t14987[] = {Value(0.0), Value(0.014), Value(0.024), Value(0.024)}; invoke(t14986, NM(248), SITE(9793), t14987, uint32_t(4)); }); });
(void)({ const Value t14988 = K_14112; ({ const Value t14989[] = {TX(919), Value(0.0055)}; invoke(t14988, NM(339), SITE(9794), t14989, uint32_t(2)); }); });
}
}
return undefined;
}
// text 39043
Value w1078(const Call& c) { (void)c; Value self = c.self;  const Value K_14901 = c.fn->held_()[0]; const double m3_14917 = num(c.fn->held_()[1]); const Value c2_14905 = c.fn->held_()[2];  Value t_14949 = c[0]; Value x_14950 = c[1]; Value y_14951 = c[2]; Value h4_14952 = c[3]; Value col_14953 = c[4]; Value t17103 = c[5]; if (t17103.undef()) t17103 = Value(600.0); Value w_14954 = t17103; Value t17104 = c[6]; if (t17104.undef()) t17104 = TX(13); Value al_14955 = t17104; 
(void)({ const Value t17107 = ({ const Value t17105 = K_14901; ({ const Value t17106[] = {Value(Jmax(7.0, (num(h4_14952) * m3_14917))), w_14954}; invoke(t17105, NM(317), SITE(11152), t17106, uint32_t(2)); }); }); set(c2_14905, NM(26), t17107, SITE(11153)); t17107; });
(void)({ const Value t17108 = al_14955; set(c2_14905, NM(31), t17108, SITE(11154)); t17108; });
(void)({ const Value t17109 = col_14953; set(c2_14905, NM(27), t17109, SITE(11155)); t17109; });
(void)({ const Value t17110 = c2_14905; ({ const Value t17111[] = {t_14949, ({ const Value t17112 = self; ({ const Value t17113[] = {x_14950}; invoke(t17112, NM(122), SITE(11156), t17113, uint32_t(1)); }); }), ({ const Value t17114 = self; ({ const Value t17115[] = {y_14951, x_14950}; invoke(t17114, NM(276), SITE(11157), t17115, uint32_t(2)); }); })}; invoke(t17110, NM(33), SITE(11158), t17111, uint32_t(3)); }); });
(void)({ const Value t17116 = TX(13); set(c2_14905, NM(31), t17116, SITE(11159)); t17116; });
return undefined;
}
// function 39803
Value w1119(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_15140 = c.fn->held_()[0]; const Value P16_15141 = c.fn->held_()[1]; const Value r_15142 = c.fn->held_()[2]; const Value box10_15138 = c.fn->held_()[3]; const Value out10_15139 = c.fn->held_()[4]; const Value c2_15130 = c.fn->held_()[5]; const Value K_15128 = c.fn->held_()[6]; const Value i_15129 = c.fn->held_()[7]; const Value ink2_15137 = c.fn->held_()[8];  Value x_15170 = c[0]; Value q2_15171 = c[1]; 
if (truthy(get(look7_15140, NM(346), SITE(11517)))) {
(void)({ Value t17598 = add(TX(365), q2_15171); double t17599 = (G.TZ_1466 + 0.9); double t17600 = (num(x_15170) - 2.4); Value t17601 = add(x_15170, Value(2.4)); f1113(t17598, Value(t17599), t17600, t17601, 6.0, Value(function(w1120, "", 2, {look7_15140, P16_15141, x_15170}, 2)), MISSING, box10_15138, out10_15139, c2_15130, K_15128, i_15129, ink2_15137); });
}
(void)({ Value t17602 = add(TX(1002), q2_15171); double t17603 = (G.TZ_1466 - 0.02); double t17604 = (num(x_15170) - 1.6); Value t17605 = add(x_15170, Value(1.6)); f1113(t17602, Value(t17603), t17604, t17605, 2.0, Value(function(w1121, "", 2, {look7_15140, P16_15141, x_15170, r_15142, q2_15171, i_15129}, 2)), MISSING, box10_15138, out10_15139, c2_15130, K_15128, i_15129, ink2_15137); });
if (truthy(get(look7_15140, NM(346), SITE(11518)))) {
(void)({ Value t17606 = add(TX(1003), q2_15171); double t17607 = (G.TZ_1466 - 0.8); double t17608 = (num(x_15170) - 2.4); Value t17609 = add(x_15170, Value(2.4)); f1113(t17606, Value(t17607), t17608, t17609, 6.0, Value(function(w1122, "", 2, {look7_15140, P16_15141, x_15170}, 2)), MISSING, box10_15138, out10_15139, c2_15130, K_15128, i_15129, ink2_15137); });
}
return undefined;
}
// function 39835
Value w1127(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_15141 = c.fn->held_()[0];  Value B13_15191 = c[0]; 
(void)({ const Value t17659 = B13_15191; ({ const Value t17660[] = {Value((G.SCOPE_1471 - 0.06)), Value(0.0), Value(0.12), Value(1.15), ({ const Value t17661[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; call(P16_15141, undefined, t17661, uint32_t(1)); })}; invoke(t17659, NM(250), SITE(11541), t17660, uint32_t(5)); }); });
(void)({ const Value t17662 = B13_15191; ({ const Value t17663[] = {listed({listed({Value((G.SCOPE_1471 - 0.34)), Value(1.16)}), listed({Value((G.SCOPE_1471 - 0.34)), Value(1.4)}), listed({Value((G.SCOPE_1471 + 0.3)), Value(1.46)}), listed({Value((G.SCOPE_1471 + 0.3)), Value(1.12)})}), ({ const Value t17664[] = {listed({Value(96.0), Value(122.0), Value(132.0)})}; call(P16_15141, undefined, t17664, uint32_t(1)); })}; invoke(t17662, NM(312), SITE(11542), t17663, uint32_t(2)); }); });
return undefined;
}
// function 40754
static Sleeper g1240(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15534 = c[0]; 
Value a2_15535 = ({ const Value t19266 = S37_15534; ({ const Value t19267[] = {TX(1025), TX(13)}; invoke(t19266, NM(1067), SITE(12481), t19267, uint32_t(2)); }); });
(void)({ const Value t19268 = TX(1017); set(a2_15535, NM(58), t19268, SITE(12482)); t19268; });
(void)(co_await Each{({ const Value t19269 = a2_15535; ({ const Value t19270[] = {get(S37_15534, NM(7), SITE(12483)), get(S37_15534, NM(146), SITE(12484))}; invoke(t19269, NM(1065), SITE(12485), t19270, uint32_t(2)); }); })});
(void)({ const double t19271 = 1.0; set(a2_15535, NM(152), Value(t19271), SITE(12486)); t19271; });
(void)(co_await Each{({ const Value t19272 = a2_15535; ({ const Value t19273[] = {TX(1016), ({ const Value t19274 = S37_15534; ({ const Value t19275[] = {Value(4.0), Value(7.0)}; invoke(t19274, NM(153), SITE(12487), t19275, uint32_t(2)); }); }), made(SHAPE(140), {TX(1017)})}; invoke(t19272, NM(1069), SITE(12488), t19273, uint32_t(3)); }); })});
Value g_15536 = ({ const Value t19276 = S37_15534; ({ const Value t19277[] = {TX(1346), null, made(SHAPE(249), {add(get(S37_15534, NM(7), SITE(12489)), Value(9.0)), Value((num(get(S37_15534, NM(146), SITE(12490))) - 0.1)), Value(5.5), Value((-1.0)), TX(1347)})}; invoke(t19276, NM(1068), SITE(12491), t19277, uint32_t(3)); }); });
(void)({ const Value t19278 = S37_15534; ({ const Value t19279[] = {(equal(get(get(S37_15534, NM(581), SITE(12492)), NM(79), SITE(12493)), TX(36)) ? TX(1348) : TX(1349)), Value((-12.0)), g_15536}; invoke(t19278, NM(1051), SITE(12494), t19279, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19280 = g_15536; ({ const Value t19281[] = {add(get(S37_15534, NM(7), SITE(12495)), Value(0.3)), Value(1.4), made(SHAPE(250), {Value(true), Value(false), Value(6.0)})}; invoke(t19280, NM(1084), SITE(12496), t19281, uint32_t(3)); }); })});
(void)({ const Value t19282 = ({ 0.0; undefined; }); set(a2_15535, NM(58), t19282, SITE(12497)); t19282; });
(void)({ const Value t19283 = S37_15534; ({ const Value t19284[] = {({ const Value t19285 = a2_15535; ({ const Value t19286[] = {TX(1350), Value(2.2)}; invoke(t19285, NM(1069), SITE(12498), t19286, uint32_t(2)); }); })}; invoke(t19283, NM(348), SITE(12499), t19284, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19287 = g_15536; ({ const Value t19288[] = {Value((num(get(S37_15534, NM(7), SITE(12500))) - 11.0)), Value(7.0), made(SHAPE(250), {Value(true), Value(false), Value(6.5)})}; invoke(t19287, NM(1084), SITE(12501), t19288, uint32_t(3)); }); })});
(void)({ const bool t19289 = true; set(g_15536, NM(1073), Value(t19289), SITE(12502)); t19289; });
(void)(co_await Each{({ const Value t19290 = a2_15535; ({ const Value t19291[] = {TX(1276), Value(1.6)}; invoke(t19290, NM(1069), SITE(12503), t19291, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19292 = a2_15535; ({ const Value t19293[] = {TX(1273), Value(2.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t19292, NM(1069), SITE(12504), t19293, uint32_t(3)); }); })});
if (truthy(({ const Value t19294 = S37_15534; ({ const Value t19295[] = {Value(0.5)}; invoke(t19294, NM(259), SITE(12505), t19295, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19296 = a2_15535; ({ const Value t19297[] = {Value(9.0)}; invoke(t19296, NM(393), SITE(12506), t19297, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t19298 = a2_15535; ({ const Value t19299[] = {Value(1.0)}; invoke(t19298, NM(585), SITE(12507), t19299, uint32_t(1)); }); })});
co_return undefined;
}
Value w1240(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1240(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40823
Value w1248(const Call& c) { (void)c;     Value a2_15555 = c[0]; 
(void)({ const double t19403 = 1.0; set(a2_15555, NM(152), Value(t19403), SITE(12585)); t19403; });
(void)({ const Value t19404 = ({ 0.0; undefined; }); set(a2_15555, NM(58), t19404, SITE(12586)); t19404; });
(void)({ const Value t19405 = TX(1214); set(a2_15555, NM(492), t19405, SITE(12587)); t19405; });
return undefined;
}
// police 41429
static Sleeper g1352(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15769 = c[0]; Value x_15770 = c[1]; Value t20695 = c[2]; if (t20695.undef()) t20695 = Value(false); Value loud_15771 = t20695; 
double s2_15772 = (truthy(loud_15771) ? ({ ({ const Value t20696 = S37_15769; ({ const Value t20697[] = {TX(1079), Value((-8.0)), made(SHAPE(246), {Value((num(element(get(S37_15769, NM(353), SITE(13470)), 0.0)) - 20.0)), Value(23.0)})}; invoke(t20696, NM(1051), SITE(13471), t20697, uint32_t(3)); }); }); (0.0); }) : 0.0);
(void)({ s2_15772; undefined; });
Value v_15773 = (co_await Each{({ const Value t20698 = S37_15769; ({ const Value t20699[] = {made(SHAPE(261), {TX(1281), ({ const Value t20701 = ({ Value t20700 = G.COPS_1485; element(t20700, get(get(S37_15769, NM(581), SITE(13472)), NM(79), SITE(13473))); }); truthy(t20701) ? t20701 : TX(654); }), x_15770, loud_15771})}; invoke(t20698, NM(1075), SITE(13474), t20699, uint32_t(1)); }); })});
if (!truthy(v_15773)) {
co_return null;
}
(void)({ const Value t20704 = ({ const Value t20703 = loud_15771; !truthy(t20703) ? t20703 : ({ const Value t20702[] = {S37_15769, TX(1410), v_15773, made(SHAPE(262), {Value(1.5)})}; call(G.ride3_1498, undefined, t20702, uint32_t(4)); }); }); set(v_15773, NM(73), t20704, SITE(13475)); t20704; });
co_return v_15773;
}
Value w1352(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1352(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42834
static Sleeper g1512(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16140 = c[0]; 
Value g_16141 = ({ const Value t23606[] = {S37_16140}; call(G.truck_1504, undefined, t23606, uint32_t(1)); }); Value a2_16142 = ({ const Value t23607 = S37_16140; ({ const Value t23608[] = {TX(1029), (truthy(g_16141) ? TX(9) : ({ const Value t23609 = S37_16140; ({ const Value t23610[] = {TX(13), TX(9)}; invoke(t23609, NM(1066), SITE(15435), t23610, uint32_t(2)); }); }))}; invoke(t23607, NM(1067), SITE(15436), t23608, uint32_t(2)); }); }); const Value t23612 = listOf((truthy(g_16141) ? ({ const Value t23611[] = {S37_16140, g_16141}; call(G.ends_1505, undefined, t23611, uint32_t(2)); }) : listed({add(get(S37_16140, NM(7), SITE(15437)), Value(6.0))}))); Value b_16143 = element(t23612, 0.0);
(void)(co_await Each{({ const Value t23613 = a2_16142; ({ const Value t23614[] = {Value((num(b_16143) - 0.7)), (truthy(g_16141) ? Value(23.9) : get(G.Z_1512, NM(657), SITE(15438))), made(SHAPE(229), {Value(1.1)})}; invoke(t23613, NM(1065), SITE(15439), t23614, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23615 = a2_16142; ({ const Value t23616[] = {TX(1023), Value(1.2), made(SHAPE(231), {Value((-1.0))})}; invoke(t23615, NM(1069), SITE(15440), t23616, uint32_t(3)); }); })});
(void)({ const double t23617 = 1.0; set(a2_16142, NM(152), Value(t23617), SITE(15441)); t23617; });
(void)({ const Value t23618 = S37_16140; ({ const Value t23619[] = {TX(1552), Value((-27.0)), a2_16142, Value(0.6)}; invoke(t23618, NM(1051), SITE(15442), t23619, uint32_t(4)); }); });
Value p_16144 = ({ const Value t23620 = S37_16140; ({ const Value t23621[] = {TX(160), add(get(a2_16142, NM(7), SITE(15443)), Value(0.16)), Value((num(get(a2_16142, NM(146), SITE(15444))) - 0.02)), made(SHAPE(262), {Value(0.8)})}; invoke(t23620, NM(688), SITE(15445), t23621, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t23622 = a2_16142; ({ const Value t23623[] = {TX(1553), ({ const Value t23624 = S37_16140; ({ const Value t23625[] = {Value(7.0), Value(14.0)}; invoke(t23624, NM(153), SITE(15446), t23625, uint32_t(2)); }); })}; invoke(t23622, NM(1069), SITE(15447), t23623, uint32_t(2)); }); })});
(void)({ const bool t23626 = true; set(p_16144, NM(1073), Value(t23626), SITE(15448)); t23626; });
(void)({ const Value t23627 = S37_16140; ({ const Value t23628[] = {TX(1344), add(get(a2_16142, NM(7), SITE(15449)), Value(0.4)), get(a2_16142, NM(146), SITE(15450)), Value(90.0), made(SHAPE(245), {Value(0.3)})}; invoke(t23627, NM(1078), SITE(15451), t23628, uint32_t(5)); }); });
if (truthy(({ const Value t23629 = S37_16140; ({ const Value t23630[] = {Value(0.4)}; invoke(t23629, NM(259), SITE(15452), t23630, uint32_t(1)); }); }))) {
(void)({ const Value t23631 = a2_16142; ({ const Value t23632[] = {TX(1554), Value((-22.0))}; invoke(t23631, NM(1111), SITE(15453), t23632, uint32_t(2)); }); });
}
if (truthy(({ const Value t23633 = S37_16140; ({ const Value t23634[] = {Value(0.3)}; invoke(t23633, NM(259), SITE(15454), t23634, uint32_t(1)); }); }))) {
(void)({ const Value t23635 = S37_16140; ({ const Value t23636[] = {TX(1555), Value((-20.0)), a2_16142}; invoke(t23635, NM(1051), SITE(15455), t23636, uint32_t(3)); }); });
}
(void)({ const Value t23637 = S37_16140; ({ const Value t23638[] = {TX(1556), Value((-28.0)), a2_16142, Value(0.5)}; invoke(t23637, NM(1051), SITE(15456), t23638, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t23639 = a2_16142; ({ const Value t23640[] = {TX(1048), Value(0.8)}; invoke(t23639, NM(1069), SITE(15457), t23640, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23641 = a2_16142; ({ const Value t23642[] = {TX(1103), Value(1.5)}; invoke(t23641, NM(1069), SITE(15458), t23642, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23643 = a2_16142; ({ const Value t23644[] = {Value((truthy(g_16141) ? 1.0 : 0.0))}; invoke(t23643, NM(585), SITE(15459), t23644, uint32_t(1)); }); })});
co_return undefined;
}
Value w1512(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1512(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42906
Value w1522(const Call& c) { (void)c;   const Value a2_16167 = c.fn->held_()[0];  Value q2_16171 = c[0]; 
return Value((({ Value t23777 = get(q2_16171, NM(7), SITE(15542)); less(t23777, get(a2_16167, NM(7), SITE(15543)), 1); }) && !truthy(get(q2_16171, NM(1007), SITE(15544)))));
}
// function 43134
static Sleeper g1558(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16255 = c[0]; 
Value a2_16256 = ({ const Value t24282 = S37_16255; ({ const Value t24283[] = {({ const Value t24284 = S37_16255; ({ const Value t24285[] = {TX(1013), TX(1059), TX(1029)}; invoke(t24284, NM(1066), SITE(15861), t24285, uint32_t(3)); }); }), TX(9)}; invoke(t24282, NM(1067), SITE(15862), t24283, uint32_t(2)); }); });
(void)({ const Value t24286 = TX(201); set(a2_16256, NM(58), t24286, SITE(15863)); t24286; });
(void)(co_await Each{({ const Value t24287 = a2_16256; ({ const Value t24288[] = {get(S37_16255, NM(7), SITE(15864)), get(S37_16255, NM(146), SITE(15865))}; invoke(t24287, NM(1065), SITE(15866), t24288, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24289 = a2_16256; ({ const Value t24290[] = {TX(230), Value(2.0)}; invoke(t24289, NM(1069), SITE(15867), t24290, uint32_t(2)); }); })});
(void)({ const Value t24291 = ({ 0.0; undefined; }); set(a2_16256, NM(58), t24291, SITE(15868)); t24291; });
Value c2_16257 = ({ const Value t24292 = S37_16255; ({ const Value t24293[] = {TX(1355), get(S37_16255, NM(7), SITE(15869)), add(get(S37_16255, NM(146), SITE(15870)), Value(0.04))}; invoke(t24292, NM(688), SITE(15871), t24293, uint32_t(3)); }); }); Value g_16258 = ({ const Value t24294 = S37_16255; ({ const Value t24295[] = {TX(1573), add(get(S37_16255, NM(7), SITE(15872)), Value(1.0)), get(S37_16255, NM(146), SITE(15873))}; invoke(t24294, NM(688), SITE(15874), t24295, uint32_t(3)); }); }); Value k_16259 = ({ const Value t24296 = S37_16255; ({ const Value t24297[] = {TX(1104), add(get(S37_16255, NM(7), SITE(15875)), Value(1.0)), Value((num(get(S37_16255, NM(146), SITE(15876))) - 0.04)), made(SHAPE(278), {Value(0.8), Value(0.16)})}; invoke(t24296, NM(688), SITE(15877), t24297, uint32_t(4)); }); });
(void)({ const double t24298 = 1.0; set(a2_16256, NM(152), Value(t24298), SITE(15878)); t24298; });
(void)({ const Value t24299 = TX(1214); set(a2_16256, NM(492), t24299, SITE(15879)); t24299; });
{ double i_16260 = 0.0;
for (; ({ double t24303 = i_16260; less(Value(t24303), ({ const Value t24301 = S37_16255; ({ const Value t24302[] = {Value(5.0), Value(7.0)}; invoke(t24301, NM(1066), SITE(15880), t24302, uint32_t(2)); }); }), 0); }); (i_16260 = (i_16260 + 1.0))) {
(void)(co_await Each{({ const Value t24304 = a2_16256; ({ const Value t24305[] = {({ const Value t24306 = S37_16255; ({ const Value t24307[] = {TX(1214), TX(1514), TX(1358), TX(1214)}; invoke(t24306, NM(1066), SITE(15881), t24307, uint32_t(4)); }); }), ({ const Value t24308 = S37_16255; ({ const Value t24309[] = {Value(5.0), Value(10.0)}; invoke(t24308, NM(153), SITE(15882), t24309, uint32_t(2)); }); }), made(SHAPE(143), {({ const Value t24310 = S37_16255; ({ const Value t24311[] = {TX(966), ({ 0.0; undefined; }), TX(1017)}; invoke(t24310, NM(1066), SITE(15883), t24311, uint32_t(3)); }); }), TX(1515)})}; invoke(t24304, NM(1069), SITE(15884), t24305, uint32_t(3)); }); })});
} }
(void)({ const double t24312 = 0.0; set(a2_16256, NM(492), Value(t24312), SITE(15885)); t24312; });
(void)({ const bool t24313 = true; set(k_16259, NM(1073), Value(t24313), SITE(15886)); t24313; });
(void)(co_await Each{({ const Value t24314 = a2_16256; ({ const Value t24315[] = {TX(230), Value(3.0)}; invoke(t24314, NM(1069), SITE(15887), t24315, uint32_t(2)); }); })});
(void)({ const bool t24317 = ({ const bool t24316 = true; set(g_16258, NM(1073), Value(t24316), SITE(15888)); t24316; }); set(c2_16257, NM(1073), Value(t24317), SITE(15889)); t24317; });
(void)(co_await Each{({ const Value t24318 = a2_16256; ({ const Value t24319[] = {Value(1.0)}; invoke(t24318, NM(585), SITE(15890), t24319, uint32_t(1)); }); })});
co_return undefined;
}
Value w1558(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1558(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43320
Value w1571(const Call& c) { (void)c;     Value a2_16308 = c[0]; 
return ({ const Value t24690 = a2_16308; ({ const Value t24691[] = {TX(1258), Value(3.0)}; invoke(t24690, NM(1069), SITE(16147), t24691, uint32_t(2)); }); });
}
// function 45291
Value w1659(const Call& c) { (void)c;     Value a2_16633 = c[0]; 
return Value(({ const double t26659 = (-1.0); set(a2_16633, NM(152), Value(t26659), SITE(17406)); t26659; }));
}
// function 55504
Value w1894(const Call& c) { Globals& G = *now_; (void)c;   const double base10_18507 = num(c.fn->held_()[0]); const double mid5_18479 = num(c.fn->held_()[1]); const Value dip2_18478 = c.fn->held_()[2]; const Value sd_18476 = c.fn->held_()[3]; Box* e_18506 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value m3_18466 = c.fn->held_()[5];  Value p_18509 = c[0]; 
return Value(({ Value t31148 = element(p_18509, 1.0); (num(t31148) - (({ double t31147 = (base10_18507 + ((num(element(p_18509, 3.0)) - mid5_18479) * num(dip2_18478))); (t31147 + (0.5 * num(({ const Value t31145[] = {sd_18476, Value(995.0), Value(({ double t31146 = (num(element(p_18509, 3.0)) / 14.0); (t31146 + (num(e_18506->v) * 0.3)); }))}; call(G.noise_261, undefined, t31145, uint32_t(3)); })))); }) * num(m3_18466))); }));
}
// Y 55777
Value f1922(Value u_18768, Value y_18761, Value y2_18764) { Globals& G = *now_; 
return ({ const Value t31402[] = {y_18761, y2_18764, u_18768}; call(G.mix3_257, undefined, t31402, uint32_t(3)); });
}
// lane3 56260
Value f1953(double l_18965, double n3_18961, Value world_18848) { 
return ((l_18965 < n3_18961) ? Value(function(w1954, "", 0, {Value(l_18965)}, 2)) : Value(function(w1955, "", 1, {world_18848, Value(l_18965), Value(n3_18961)}, 2)));
}
// light5 56353
Value f1971(Value q2_19105, Value mixc17_19067, Value L3_19068) { 
return ({ const Value t32001[] = {get(L3_19068, NM(49), SITE(20875)), ({ const Value t32002 = L3_19068; ({ const Value t32003[] = {q2_19105}; invoke(t32002, NM(302), SITE(20876), t32003, uint32_t(1)); }); }), Value(0.75)}; call(mixc17_19067, undefined, t32001, uint32_t(3)); });
}
// function 56856
Value w2043(const Call& c) { (void)c;     Value x_19517 = c[0]; 
return x_19517;
}
// mistOf 57449
Value f2069(Value K_19755) { Globals& G = *now_; 
const Value t33155 = K_19755; needObject(t33155); Value L3_19756 = get(t33155, NM(198), SITE(21335)); Value here3_19757 = get(t33155, NM(158), SITE(21336)); Value world_19758 = get(t33155, NM(157), SITE(21337)); Value st4_19759 = get(t33155, NM(159), SITE(21338)); double die2_19760 = ((num(({ const Value t33156[] = {get(world_19758, NM(144), SITE(21339)), Value(887.0), Value(((num(get(st4_19759, NM(160), SITE(21340))) / 24.0) + 0.3))}; call(G.noise_261, undefined, t33156, uint32_t(3)); })) * 0.5) + 0.5); double still12_19761 = (1.0 - num(({ const Value t33157[] = {Value(std::fabs(num(({ const Value t33158 = get(here3_19757, NM(307), SITE(21341)); truthy(t33158) ? t33158 : Value(0.0); })))), Value(5.0), Value(11.0)}; call(G.ease_259, undefined, t33157, uint32_t(3)); }))); double dawn_19762 = ({ Value t33161 = ({ const Value t33159[] = {get(L3_19756, NM(355), SITE(21342)), Value((-12.0)), Value((-3.0))}; call(G.ease_259, undefined, t33159, uint32_t(3)); }); (num(t33161) * (1.0 - num(({ const Value t33160[] = {get(L3_19756, NM(355), SITE(21343)), Value(4.0), Value(11.0)}; call(G.ease_259, undefined, t33160, uint32_t(3)); })))); });
return ({ const Value t33162[] = {Value(({ double t33173 = ({ double t33171 = ({ double t33169 = ({ double t33167 = (({ double t33166 = (dawn_19762 * num(({ const Value t33163[] = {Value(0.2), Value(1.0), ({ const Value t33164[] = {Value((-num(get(L3_19756, NM(376), SITE(21344))))), Value((-0.3)), Value(0.3)}; call(G.ease_259, undefined, t33164, uint32_t(3)); })}; call(G.mix3_257, undefined, t33163, uint32_t(3)); }))); (t33166 * (1.0 - (0.7 * num(({ const Value t33165[] = {get(here3_19757, NM(213), SITE(21345)), Value(0.3), Value(0.9)}; call(G.ease_259, undefined, t33165, uint32_t(3)); }))))); }) * still12_19761); (t33167 * (1.0 - num(get(here3_19757, NM(141), SITE(21346))))); }); (t33169 * (1.0 - num(({ const Value t33168 = get(here3_19757, NM(216), SITE(21347)); truthy(t33168) ? t33168 : Value(0.0); })))); }); (t33171 * num(({ const Value t33170[] = {Value((die2_19760 + (0.35 * num(get(here3_19757, NM(525), SITE(21348)))))), Value(0.12), Value(0.62)}; call(G.ease_259, undefined, t33170, uint32_t(3)); }))); }); (t33173 * (truthy(get(({ Value t33172 = get(K_19755, NM(405), SITE(21349)); element(t33172, get(here3_19757, NM(409), SITE(21350))); }), NM(514), SITE(21351))) ? 0.1 : 1.0)); }))}; call(G.clamp4_256, undefined, t33162, uint32_t(1)); });
}
// halo2 57510
Value f2073(Value K_19851, Value x_19852, double y_19853, double r_19854, Value col_19855, double a2_19856) { 
(void)(a2_19856 = ({ double t33273 = a2_19856; (t33273 * num(get(K_19851, NM(1144), SITE(21444)))); }));
if (((a2_19856 < 0.012) || (r_19854 < 2.0))) {
return undefined;
}
const Value t33274 = K_19851; needObject(t33274); Value c2_19857 = get(t33274, NM(167), SITE(21445)); Value css12_19858 = get(t33274, NM(268), SITE(21446)); Value g_19859 = ({ const Value t33275 = c2_19857; ({ const Value t33276[] = {x_19852, Value(y_19853), Value(0.0), x_19852, Value(y_19853), Value(r_19854)}; invoke(t33275, NM(44), SITE(21447), t33276, uint32_t(6)); }); });
(void)({ const Value t33277 = g_19859; ({ const Value t33278[] = {Value(0.0), ({ const Value t33279[] = {col_19855, Value(a2_19856)}; call(css12_19858, undefined, t33279, uint32_t(2)); })}; invoke(t33277, NM(45), SITE(21448), t33278, uint32_t(2)); }); });
(void)({ const Value t33280 = g_19859; ({ const Value t33281[] = {Value(0.16), ({ const Value t33282[] = {col_19855, Value((a2_19856 * 0.52))}; call(css12_19858, undefined, t33282, uint32_t(2)); })}; invoke(t33280, NM(45), SITE(21449), t33281, uint32_t(2)); }); });
(void)({ const Value t33283 = g_19859; ({ const Value t33284[] = {Value(0.45), ({ const Value t33285[] = {col_19855, Value((a2_19856 * 0.16))}; call(css12_19858, undefined, t33285, uint32_t(2)); })}; invoke(t33283, NM(45), SITE(21450), t33284, uint32_t(2)); }); });
(void)({ const Value t33286 = g_19859; ({ const Value t33287[] = {Value(1.0), ({ const Value t33288[] = {col_19855, Value(0.0)}; call(css12_19858, undefined, t33288, uint32_t(2)); })}; invoke(t33286, NM(45), SITE(21451), t33287, uint32_t(2)); }); });
(void)({ const Value t33289 = g_19859; set(c2_19857, NM(27), t33289, SITE(21452)); t33289; });
(void)({ const Value t33290 = c2_19857; ({ const Value t33291[] = {Value((num(x_19852) - r_19854)), Value((y_19853 - r_19854)), Value((r_19854 * 2.0)), Value((r_19854 * 2.0))}; invoke(t33290, NM(46), SITE(21453), t33291, uint32_t(4)); }); });
return undefined;
}
// flyer 58698
Value f2092(Value turn7_20287, double clear2_20288, Box* time_19950, Value world_19937, Box* view10_19973, Box* here3_19963, Value box10_19936, Box* w_19940, Box* f3_19956, Value st4_19938, Box* yh_19968, Box* L3_19992, Box* c2_19935, Value h4_19941) { Globals& G = *now_; 
double P17_20289 = 260.0; double n3_20290 = std::floor((num(time_19950->v) / P17_20289)); double u_20291 = ((((num(time_19950->v) / P17_20289) - n3_20290) * 1.9) - 0.1); Value r_20292 = (truthy(get(get(world_19937, NM(79), SITE(22649)), NM(999), SITE(22650))) ? Value(1.0) : ({ const Value t34952[] = {get(world_19937, NM(144), SITE(22648)), Value(850.0), Value(n3_20290)}; call(G.hash_260, undefined, t34952, uint32_t(3)); })); Value jet_20293 = (equal(({ Value t34955; t34955 = ({ const Value t34956 = get(world_19937, NM(1449), SITE(22653)); if (t34956.none()) goto L34954; get(t34956, NM(153), SITE(22654)); }); L34954: t34955; }), Value(n3_20290)) ? get(world_19937, NM(1449), SITE(22651)) : ({ const Value t34953 = made(SHAPE(408), {Value(n3_20290), view10_19973->v}); set(world_19937, NM(1449), t34953, SITE(22652)); t34953; }));
if (((((u_20291 > 0.0) && (u_20291 < 1.0)) && less(r_20292, Value(0.75), 0)) && less(get(here3_19963->v, NM(213), SITE(22655)), Value(0.7), 0))) {
{
double dir_20296 = (less(r_20292, Value(0.37), 0) ? 1.0 : (-1.0)); Value way3_20297 = add(({ const Value t34957 = Value(function(w2093, "", 1, {}, 2)); ({ const Value t34958[] = {Value((num(get(jet_20293, NM(353), SITE(22656))) - num(view10_19973->v)))}; call(t34957, undefined, t34958, uint32_t(1)); }); }), Value(((dir_20296 * (u_20291 - 0.5)) * 1.7))); Value X_20298 = ({ Value t34961 = ({ Value t34959 = get(box10_19936, NM(7), SITE(22657)); add(t34959, Value((num(w_19940->v) / 2.0))); }); add(t34961, Value((num(f3_19956->v) * num((truthy(get(st4_19938, NM(15), SITE(22658))) ? way3_20297 : Value(std::tan(num(({ const Value t34960[] = {way3_20297, Value((-1.3)), Value(1.3)}; call(G.clamp4_256, undefined, t34960, uint32_t(3)); }))))))))); }); double Y2_20299 = (num(yh_19968->v) - ({ double t34964 = (num(f3_19956->v) * std::tan((0.19 + (0.15 * num(({ const Value t34962[] = {get(world_19937, NM(144), SITE(22659)), Value(851.0), Value(n3_20290)}; call(G.hash_260, undefined, t34962, uint32_t(3)); })))))); (t34964 / (truthy(get(st4_19938, NM(15), SITE(22660))) ? 1.0 : std::cos(num(({ const Value t34963[] = {way3_20297, Value((-1.3)), Value(1.3)}; call(G.clamp4_256, undefined, t34963, uint32_t(3)); }))))); }));
if (less(get(L3_19992->v, NM(230), SITE(22661)), Value(0.98), 0)) {
{
double len3_20301 = ({ double t34966 = (num(f3_19956->v) * 0.135); (t34966 * num(add(Value(0.4), ({ const Value t34965[] = {get(world_19937, NM(144), SITE(22662)), Value(852.0), Value(n3_20290)}; call(G.hash_260, undefined, t34965, uint32_t(3)); })))); }); Value g_20302 = ({ const Value t34967 = c2_19935->v; ({ const Value t34968[] = {X_20298, Value(0.0), Value((num(X_20298) - (dir_20296 * len3_20301))), Value(0.0)}; invoke(t34967, NM(300), SITE(22663), t34968, uint32_t(4)); }); });
Value tint4_20303 = element(({ const Value t34969 = L3_19992->v; ({ const Value t34970[] = {Value((({ double t34971 = (num(X_20298) - num(get(box10_19936, NM(7), SITE(22664)))); (t34971 - (num(w_19940->v) / 2.0)); }) / num(f3_19956->v))), Value(({ double t34972 = std::atan(((num(yh_19968->v) - Y2_20299) / num(f3_19956->v))); (t34972 / G.RAD7_1979); })), Value(1.0)}; invoke(t34969, NM(213), SITE(22665), t34970, uint32_t(3)); }); }), 1.0);
(void)({ const Value t34973 = g_20302; ({ const Value t34974[] = {Value(0.0), ({ const Value t34975[] = {tint4_20303, Value((0.8 * (1.0 - num(get(L3_19992->v, NM(230), SITE(22666))))))}; call(G.css2_1915, undefined, t34975, uint32_t(2)); })}; invoke(t34973, NM(45), SITE(22667), t34974, uint32_t(2)); }); });
(void)({ const Value t34976 = g_20302; ({ const Value t34977[] = {Value(1.0), ({ const Value t34978[] = {tint4_20303, Value(0.0)}; call(G.css2_1915, undefined, t34978, uint32_t(2)); })}; invoke(t34976, NM(45), SITE(22668), t34977, uint32_t(2)); }); });
(void)({ const Value t34979 = g_20302; set(c2_19935->v, NM(185), t34979, SITE(22669)); t34979; });
(void)({ const double t34980 = 1.0; set(c2_19935->v, NM(189), Value(t34980), SITE(22670)); t34980; });
(void)({ const Value t34981 = c2_19935->v; invoke(t34981, NM(186), SITE(22671), nullptr, uint32_t(0)); });
(void)({ const Value t34982 = c2_19935->v; ({ const Value t34983[] = {Value((num(X_20298) - (dir_20296 * 3.0))), Value(Y2_20299)}; invoke(t34982, NM(193), SITE(22672), t34983, uint32_t(2)); }); });
(void)({ const Value t34984 = c2_19935->v; ({ const Value t34985[] = {Value((num(X_20298) - (dir_20296 * len3_20301))), Value((Y2_20299 + (len3_20301 * 0.03)))}; invoke(t34984, NM(192), SITE(22673), t34985, uint32_t(2)); }); });
(void)({ const Value t34986 = c2_19935->v; invoke(t34986, NM(190), SITE(22674), nullptr, uint32_t(0)); });
(void)({ Value t34989 = c2_19935->v; ({ const Value t34988 = ({ const Value t34987[] = {G.WHITE9_1991, Value((0.6 * (1.0 - num(get(L3_19992->v, NM(230), SITE(22675))))))}; call(G.css2_1915, undefined, t34987, uint32_t(2)); }); set(t34989, NM(27), t34988, SITE(22676)); t34988; }); });
(void)({ const Value t34990 = c2_19935->v; ({ const Value t34991[] = {Value((num(X_20298) - 1.0)), Value((Y2_20299 - 0.5)), Value(2.2), Value(1.0)}; invoke(t34990, NM(46), SITE(22677), t34991, uint32_t(4)); }); });
}
}
if (less(get(L3_19992->v, NM(230), SITE(22678)), Value(0.05), 1)) {
{
double b_20304 = Jmod(num(time_19950->v), 1.2);
(void)({ Value t34995 = c2_19935->v; ({ const Value t34994 = ({ const Value t34992[] = {((b_20304 < 0.09) ? G.WHITE9_1991 : G.RED8_1992), Value((num(({ const Value t34993[] = {get(L3_19992->v, NM(230), SITE(22679)), Value(0.05), Value(0.9)}; call(G.ease_259, undefined, t34993, uint32_t(3)); })) * ((b_20304 < 0.09) ? 0.95 : 0.55)))}; call(G.css2_1915, undefined, t34992, uint32_t(2)); }); set(t34995, NM(27), t34994, SITE(22680)); t34994; }); });
(void)({ const Value t34996 = c2_19935->v; ({ const Value t34997[] = {Value((num(X_20298) - 0.8)), Value((Y2_20299 - 0.8)), Value(1.6), Value(1.6)}; invoke(t34996, NM(46), SITE(22681), t34997, uint32_t(4)); }); });
}
}
}
}
double m3_20294 = std::floor((num(time_19950->v) / 700.0)); double q2_20295 = (({ double t34999 = ((num(time_19950->v) - (m3_20294 * 700.0)) - 80.0); (t34999 - (500.0 * num(({ const Value t34998[] = {get(world_19937, NM(144), SITE(22682)), Value(853.0), Value(m3_20294)}; call(G.hash_260, undefined, t34998, uint32_t(3)); })))); }) / 0.7);
if (((((q2_20295 > 0.0) && (q2_20295 < 1.0)) && (clear2_20288 > 0.05)) && !truthy(get(get(world_19937, NM(79), SITE(22683)), NM(999), SITE(22684))))) {
{
Value X_20305 = add(({ Value t35001 = get(box10_19936, NM(7), SITE(22685)); add(t35001, Value((num(w_19940->v) * (0.2 + (0.6 * num(({ const Value t35000[] = {get(world_19937, NM(144), SITE(22686)), Value(854.0), Value(m3_20294)}; call(G.hash_260, undefined, t35000, uint32_t(3)); }))))))); }), Value((q2_20295 * 70.0))); Value Y2_20306 = add(({ Value t35002 = get(box10_19936, NM(8), SITE(22687)); add(t35002, Value((num(h4_19941) * 0.12))); }), Value((q2_20295 * 26.0)));
(void)({ Value t35006 = c2_19935->v; ({ const Value t35005 = ({ const Value t35003[] = {G.WHITE9_1991, Value(((0.7 * std::sin((q2_20295 * M_PI))) * num(({ const Value t35004[] = {Value((clear2_20288 * 1.4))}; call(G.clamp4_256, undefined, t35004, uint32_t(1)); }))))}; call(G.css2_1915, undefined, t35003, uint32_t(2)); }); set(t35006, NM(185), t35005, SITE(22688)); t35005; }); });
(void)({ const double t35007 = 1.0; set(c2_19935->v, NM(189), Value(t35007), SITE(22689)); t35007; });
(void)({ const Value t35008 = c2_19935->v; invoke(t35008, NM(186), SITE(22690), nullptr, uint32_t(0)); });
(void)({ const Value t35009 = c2_19935->v; ({ const Value t35010[] = {X_20305, Y2_20306}; invoke(t35009, NM(193), SITE(22691), t35010, uint32_t(2)); }); });
(void)({ const Value t35011 = c2_19935->v; ({ const Value t35012[] = {Value((num(X_20305) - 26.0)), Value((num(Y2_20306) - 9.6))}; invoke(t35011, NM(192), SITE(22692), t35012, uint32_t(2)); }); });
(void)({ const Value t35013 = c2_19935->v; invoke(t35013, NM(190), SITE(22693), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// notch 59229
double f2104(Value i_20401, Value way3_20388, Box* X02_20070, double dX_20069, Value world_19937, Value P16_20073, Value V5_20074) { Globals& G = *now_; 
double h5_20402 = num(({ double t35283 = (f2103(i_20401, P16_20073, V5_20074) * num(way3_20388)); add(Value(t35283), add(X02_20070->v, Value((num(i_20401) * dX_20069)))); }));
return Jmax(0.0, ({ double t35286 = (1.3 + (1.8 * num(({ const Value t35284[] = {get(world_19937, NM(144), SITE(22830)), Value(1760.0), Value((h5_20402 / 2.3))}; call(G.noise_261, undefined, t35284, uint32_t(3)); })))); (t35286 + (1.5 * (num(({ const Value t35285[] = {get(world_19937, NM(144), SITE(22831)), Value(1761.0), Value(Jround((h5_20402 / 0.9)))}; call(G.hash_260, undefined, t35285, uint32_t(3)); })) - 0.5))); }));
}
// W9 60316
double f2212(double y_21208) { 
return (3.4 - ((2.7 * y_21208) / 30.0));
}
// posts3 61812
Value f2306(Value far7_21889, Box* X02_20070, Box* X12_20071, Value world_19937, Box* blocked_20085, Box* land2_19953, Box* stop2_20083, Box* near13_20079, Box* f3_19956, Box* dz_19948, Box* PX_19971, Box* PY_19972, Box* hot3_20173, Box* smear_20036, Box* mo_19942, Box* tunnels_20081, Box* stations_20082, Value st4_19938, Box* keep4_20046, Box* big4_20039, Box* turn6_19952, Box* sunX_19977, Box* view10_19973, Box* along3_20153, Box* inTunnel_20052, Box* c2_19935, Value box10_19936, Box* right_19970, Box* s2_19958, Box* v_19945, Box* vel_19944, Box* k_19955, Box* H0_19965, Box* yh_19968, Box* bot_19969, Box* L3_19992, Box* line9_20031, Box* pale2_20030, Box* white2_19986, Box* here3_19963, Box* here__19990, Box* time_19950, Box* sky2_19974, Box* lamps3_20005, Box* lampK_20002, Box* glare2_20009, Box* thick_20011, Box* win3_20014, Box* hour_20010, Box* dew_20038, Box* doy_19981, Box* sunEl_19975, Box* bare6_19983, Box* autumn2_19982, Box* snow2_19984, Box* ra_19987, Box* rb_19988, Box* rt_19989, Box* RG_19949, Box* now4_20017, Box* own9_19943, Box* len2_19954, Box* water5_20051, Box* seaNow_20060, Box* FARS2_20065, Box* motor_20066, Box* tone3_20035, Box* across3_20111, Box* airy2_20033, Box* frost_20025, Box* dry6_20026, Box* ground5_20028, Box* rock3_20029, Box* ride6_20190, Box* veh_20192, Box* folk3_20146, Box* lives_20142, Box* herd_20150, Box* animal_20148, Box* stroll2_20147, Box* looks_20145, Box* dust2_20151, Box* blinkOn_20152, Box* headlamp_20194, Box* clearOf_20086, Box* kit__20042, Box* carX_19966, Box* highK_20003) { Globals& G = *now_; 
{ double k2_21890 = std::floor(((num(X02_20070->v) - 4.0) / 100.0));
for (; ({ double t39032 = (k2_21890 * 100.0); less(Value(t39032), add(X12_20071->v, Value(4.0)), 0); }); (k2_21890 = (k2_21890 + 1.0))) {
for (Walk t39033(f738(world_19937, k2_21890)); t39033.next();) { Value e_21891 = t39033.now();
{
Value X_21892 = get(e_21891, NM(122), SITE(24910));
if (truthy(({ const Value t39049 = ({ const Value t39046 = ({ const Value t39042 = ({ const Value t39038 = ({ const Value t39037 = ({ const bool t39036 = (less(X_21892, Value((num(X02_20070->v) - 4.0)), 0) || less(X_21892, add(X12_20071->v, Value(4.0)), 1)); t39036 ? Value(t39036) : ({ const Value t39035 = get(e_21891, NM(123), SITE(24911)); !truthy(t39035) ? t39035 : Value(({ Value t39034 = get(e_21891, NM(123), SITE(24912)); !equal(t39034, Value((truthy(far7_21889) ? (-1.0) : 1.0))); })); }); }); truthy(t39037) ? t39037 : Value(f2417(X_21892, tunnels_20081, stations_20082)); }); truthy(t39038) ? t39038 : f2465(X_21892, near13_20079); }); truthy(t39042) ? t39042 : ({ const Value t39041 = far7_21889; !truthy(t39041) ? t39041 : Value(less(({ const Value t39039 = get(land2_19953->v, NM(123), SITE(24913)); ({ const Value t39040[] = {X_21892, Value((-1.0))}; invoke(t39039, NM(1426), SITE(24914), t39040, uint32_t(2)); }); }), Value(0.3), 1)); }); }); truthy(t39046) ? t39046 : ({ const Value t39045 = ({ const bool t39043 = !truthy(far7_21889); !t39043 ? Value(t39043) : stop2_20083->v; }); !truthy(t39045) ? t39045 : Value(({ double t39044 = std::fabs((num(X_21892) - num(get(stop2_20083->v, NM(78), SITE(24915))))); less(Value(t39044), add(get(G.STOP_832, NM(139), SITE(24916)), Value(8.0)), 0); })); }); }); truthy(t39049) ? t39049 : ({ const Value t39047 = near13_20079->v; ({ const Value t39048[] = {Value(function(w2307, "", 1, {X_21892}, 2))}; invoke(t39047, NM(56), SITE(24917), t39048, uint32_t(1)); }); }); }))) {
continue;
}
Value q__21893 = ({ const Value t39050 = world_19937; ({ const Value t39051[] = {X_21892}; invoke(t39050, NM(154), SITE(24918), t39051, uint32_t(1)); }); }); Value rail4_21894 = ({ const Value t39054 = far7_21889; !truthy(t39054) ? t39054 : ({ const Value t39052 = get(land2_19953->v, NM(123), SITE(24919)); ({ const Value t39053[] = {X_21892, Value((-1.0))}; invoke(t39052, NM(539), SITE(24920), t39053, uint32_t(2)); }); }); });
if (truthy(({ const Value t39055 = rail4_21894; !truthy(t39055) ? t39055 : Value(equal(get(e_21891, NM(57), SITE(24921)), TX(662))); }))) {
continue;
}
Value z_21895 = (truthy(far7_21889) ? ({ Value t39059 = ({ const Value t39056[] = {q__21893}; call(G.farOf_275, undefined, t39056, uint32_t(1)); }); add(t39059, (truthy(rail4_21894) ? Value((num(({ const Value t39057[] = {q__21893, Value((-1.0))}; call(G.railOff_1348, undefined, t39057, uint32_t(2)); })) - 0.12)) : ({ const Value t39058[] = {q__21893, Value((-1.0))}; call(G.postOff_1349, undefined, t39058, uint32_t(2)); }))); }) : Value(({ Value t39062 = ({ const Value t39060[] = {q__21893}; call(G.nearOf_274, undefined, t39060, uint32_t(1)); }); (num(t39062) - Jmin(1.7, num(({ const Value t39061[] = {q__21893, Value(1.0)}; call(G.postOff_1349, undefined, t39061, uint32_t(2)); })))); }))); double m3_21896 = (num(f3_19956->v) / num(add(z_21895, dz_19948->v)));
(void)({ Value t39065 = f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042); Value t39066 = get(e_21891, NM(57), SITE(24922)); Value t39067 = f2365(X_21892, z_21895, carX_19966, s2_19958, f3_19956, dz_19948); double t39068 = f2366(({ const Value t39063 = world_19937; ({ const Value t39064[] = {X_21892}; invoke(t39063, NM(42), SITE(24923), t39064, uint32_t(1)); }); }), z_21895, yh_19968, H0_19965, f3_19956, dz_19948); f1780(t39065, t39066, t39067, t39068, m3_21896, far7_21889, f2464(X_21892, lamps3_20005, lampK_20002, glare2_20009, own9_19943, highK_20003), num(smear_20036->v), mo_19942->v); });
}
}
} }
return undefined;
}
Value w2306(const Call& c) { (void)c; Box* X02_20070 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_20071 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_19937 = c.fn->held_()[2]; Box* blocked_20085 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* stop2_20083 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* near13_20079 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* hot3_20173 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* smear_20036 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* mo_19942 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* tunnels_20081 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* stations_20082 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value st4_19938 = c.fn->held_()[16]; Box* keep4_20046 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* big4_20039 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn6_19952 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_19977 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* view10_19973 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* along3_20153 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* inTunnel_20052 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value box10_19936 = c.fn->held_()[25]; Box* right_19970 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_19945 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_19944 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_19955 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_19969 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* line9_20031 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_20030 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_19986 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__19990 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* time_19950 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky2_19974 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps3_20005 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lampK_20002 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* glare2_20009 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* thick_20011 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* win3_20014 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* hour_20010 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* dew_20038 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* doy_19981 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* sunEl_19975 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* bare6_19983 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* autumn2_19982 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* snow2_19984 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* ra_19987 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rb_19988 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rt_19989 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* RG_19949 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* now4_20017 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* own9_19943 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len2_19954 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_20051 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_20060 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_20065 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_20066 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_20035 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across3_20111 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_20033 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_20025 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_20026 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground5_20028 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_20029 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ride6_20190 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* veh_20192 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk3_20146 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_20142 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_20150 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_20148 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_20147 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_20145 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_20151 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_20152 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* headlamp_20194 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_20086 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__20042 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* carX_19966 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* highK_20003 = reinterpret_cast<Box*>(c.fn->held_()[86].b); return Value(f2306(c[0], X02_20070, X12_20071, world_19937, blocked_20085, land2_19953, stop2_20083, near13_20079, f3_19956, dz_19948, PX_19971, PY_19972, hot3_20173, smear_20036, mo_19942, tunnels_20081, stations_20082, st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, s2_19958, v_19945, vel_19944, k_19955, H0_19965, yh_19968, bot_19969, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, clearOf_20086, kit__20042, carX_19966, highK_20003)); }
// more8 62139
Value f2332(Value art2_22083, Box* c2_19935, Value o_22060, Box* PX_19971, Value z_22061, Box* PY_19972, Value H6_22062, double m3_22064, Box* L3_19992, Box* time_19950, Value ink2_22069, Box* carX_19966, Box* s2_19958, Box* f3_19956, Box* dz_19948, Box* yh_19968, Box* H0_19965, double kin5_22065, Box* tone3_20035, Box* ground5_20028, Box* airy2_20033, Value st4_19938, Box* here3_19963) { 
return ({ Value t39674 = c2_19935->v; Value t39675 = f2365(get(o_22060, NM(78), SITE(25356)), z_22061, carX_19966, s2_19958, f3_19956, dz_19948); double t39676 = f2366(({ const Value t39670[] = {get(o_22060, NM(78), SITE(25357))}; call(H6_22062, undefined, t39670, uint32_t(1)); }), z_22061, yh_19968, H0_19965, f3_19956, dz_19948); double t39677 = std::atan((({ Value t39673 = ({ const Value t39671[] = {add(get(o_22060, NM(78), SITE(25358)), Value(1.0))}; call(H6_22062, undefined, t39671, uint32_t(1)); }); (num(t39673) - num(({ const Value t39672[] = {Value((num(get(o_22060, NM(78), SITE(25359))) - 1.0))}; call(H6_22062, undefined, t39672, uint32_t(1)); }))); }) / 2.0)); Value t39678 = get(L3_19992->v, NM(230), SITE(25360)); f727(t39674, o_22060, t39675, t39676, m3_22064, t39677, t39678, time_19950->v, art2_22083, ink2_22069, Value(function(w2333, "", 1, {Value(kin5_22065), Value(reinterpret_cast<uint64_t>(tone3_20035), 0), z_22061, Value(reinterpret_cast<uint64_t>(L3_19992), 0), o_22060, Value(reinterpret_cast<uint64_t>(ground5_20028), 0), Value(reinterpret_cast<uint64_t>(airy2_20033), 0), st4_19938, Value(reinterpret_cast<uint64_t>(here3_19963), 0)}, 2))); });
}
// airy2 58362
double f2384(Value z_22393, Value st4_19938, Box* here3_19963) { 
return (truthy(get(st4_19938, NM(1382), SITE(25712))) ? 0.0 : (1.0 - std::exp(({ double t40347 = ((-3.912) * num(z_22393)); (t40347 / num(get(here3_19963->v, NM(211), SITE(25711)))); }))));
}
Value w2384(const Call& c) { (void)c; const Value st4_19938 = c.fn->held_()[0]; Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2384(c[0], st4_19938, here3_19963)); }
// function 59041
Value w2439(const Call& c) { (void)c;   const Value R5_22596 = c.fn->held_()[0]; Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_22590 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_22593 = num(c.fn->held_()[4]);  Value k2_22623 = c[0]; 
return ({ Value t40674 = get(R5_22596, NM(493), SITE(25916)); element(t40674, ({ const Value t40672 = land2_19953->v; ({ const Value t40673[] = {n3_22590->v, f3_19956->v, add(Value(i0_22593), k2_22623)}; invoke(t40672, NM(1420), SITE(25917), t40673, uint32_t(3)); }); })); });
}
// function 59052
Value w2445(const Call& c) { (void)c;   const Value R5_22596 = c.fn->held_()[0]; Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_22590 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_22593 = num(c.fn->held_()[4]); const double u2_22630 = num(c.fn->held_()[5]); const double q2_22631 = num(c.fn->held_()[6]);  Value k2_22645 = c[0]; Value way3_22646 = c[1]; 
return (truthy(f2440(k2_22645, R5_22596, land2_19953, n3_22590, f3_19956, i0_22593)) ? Value(1.0) : f2443(k2_22645, way3_22646, u2_22630, q2_22631));
}
// alone 62787
bool f2495(Value q2_22959, Value marks5_22917, double per_22912) { 
return (less(get(q2_22959, NM(165), SITE(26315)), Value(4.0), 3) || !truthy(({ const Value t41154 = marks5_22917; ({ const Value t41155[] = {Value(function(w2496, "", 1, {q2_22959, Value(per_22912)}, 2))}; invoke(t41154, NM(56), SITE(26316), t41155, uint32_t(1)); }); })));
}
// house2 67354
Value f2595(Value K_23553, Value P16_23554, Value r_23555, Value mat5_23556, double i_23557) { Globals& G = *now_; 
const Value t42310 = K_23553; needObject(t42310); Value L3_23558 = get(t42310, NM(198), SITE(27086)); Value c2_23559 = get(t42310, NM(167), SITE(27087)); double W9_23560 = (9.5 + (4.6 * num(({ const Value t42311[] = {Value(1.0)}; call(r_23555, undefined, t42311, uint32_t(1)); })))); Value k_23561 = ({ const Value t42312[] = {Value(2.0)}; call(r_23555, undefined, t42312, uint32_t(1)); }); Value wood4_23562 = ({ const Value t42313[] = {({ Value t42315 = listed({listed({Value(176.0), Value(152.0), Value(118.0)}), listed({Value(150.0), Value(78.0), Value(60.0)}), listed({Value(118.0), Value(138.0), Value(132.0)}), listed({Value(206.0), Value(192.0), Value(162.0)}), listed({Value(150.0), Value(122.0), Value(92.0)}), listed({Value(184.0), Value(142.0), Value(88.0)})}); element(t42315, double(i32((num(({ const Value t42314[] = {Value(3.0)}; call(r_23555, undefined, t42314, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_23556, undefined, t42313, uint32_t(1)); }); Value trim_23563 = ({ const Value t42316[] = {({ Value t42318 = listed({listed({Value(92.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(204.0), Value(182.0)}), listed({Value(70.0), Value(88.0), Value(88.0)})}); element(t42318, double(i32((num(({ const Value t42317[] = {Value(4.0)}; call(r_23555, undefined, t42317, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_23556, undefined, t42316, uint32_t(1)); }); Value dark5_23564 = ({ const Value t42319[] = {listed({Value(52.0), Value(40.0), Value(36.0)})}; call(mat5_23556, undefined, t42319, uint32_t(1)); }); bool all6_23565 = less(get(P16_23554, NM(270), SITE(27088)), Value(3.4), 1);


if (less(k_23561, Value(0.3), 0)) {
{
double H6_23588 = 3.3; double top3_23589 = (5.6 + (1.2 * num(({ const Value t42320[] = {Value(5.0)}; call(r_23555, undefined, t42320, uint32_t(1)); })))); Value n3_23590 = ({ Value t42323 = get(G.NAMES6_2213, NM(1557), SITE(27089)); element(t42323, double(i32(({ Value t42322 = ({ const Value t42321[] = {Value(6.0)}; call(r_23555, undefined, t42321, uint32_t(1)); }); (num(t42322) * num(lengthOf(get(G.NAMES6_2213, NM(1557), SITE(27090)), SITE(27091)))); })) | i32(0.0))); }); Value cut3_23591 = ({ const Value t42324[] = {Value(7.0)}; call(r_23555, undefined, t42324, uint32_t(1)); });
(void)({ const Value t42325 = P16_23554; ({ const Value t42326[] = {Value(0.0), Value(0.0), Value(W9_23560), Value(H6_23588), wood4_23562}; invoke(t42325, NM(84), SITE(27092), t42326, uint32_t(5)); }); });
(void)({ const Value t42327 = P16_23554; ({ const Value t42328[] = {(less(cut3_23591, Value(0.34), 0) ? listed({listed({Value(0.0), Value(H6_23588)}), listed({Value(0.0), Value(top3_23589)}), listed({Value(W9_23560), Value(top3_23589)}), listed({Value(W9_23560), Value(H6_23588)})}) : (less(cut3_23591, Value(0.67), 0) ? listed({listed({Value(0.0), Value(H6_23588)}), listed({Value(0.0), Value((top3_23589 - 0.8))}), listed({Value((W9_23560 * 0.22)), Value((top3_23589 - 0.8))}), listed({Value((W9_23560 * 0.22)), Value(top3_23589)}), listed({Value((W9_23560 * 0.78)), Value(top3_23589)}), listed({Value((W9_23560 * 0.78)), Value((top3_23589 - 0.8))}), listed({Value(W9_23560), Value((top3_23589 - 0.8))}), listed({Value(W9_23560), Value(H6_23588)})}) : listed({listed({Value(0.0), Value(H6_23588)}), listed({Value(0.0), Value((top3_23589 - 0.5))}), listed({Value((W9_23560 * 0.3)), Value((top3_23589 - 0.5))}), listed({Value((W9_23560 * 0.5)), Value((top3_23589 + 0.4))}), listed({Value((W9_23560 * 0.7)), Value((top3_23589 - 0.5))}), listed({Value(W9_23560), Value((top3_23589 - 0.5))}), listed({Value(W9_23560), Value(H6_23588)})}))), wood4_23562}; invoke(t42327, NM(280), SITE(27093), t42328, uint32_t(2)); }); });
(void)f2596(0.0, W9_23560, 0.0, (top3_23589 - 0.8), all6_23565, P16_23554, K_23553);
(void)f2599(0.8, (W9_23560 * 0.34), 8.0, P16_23554, K_23553, L3_23558, r_23555, all6_23565);
(void)f2599(((W9_23560 - 0.8) - (W9_23560 * 0.34)), (W9_23560 * 0.34), 9.0, P16_23554, K_23553, L3_23558, r_23555, all6_23565);
(void)({ const Value t42329 = P16_23554; ({ const Value t42330[] = {Value(((W9_23560 / 2.0) - 0.6)), Value(0.25), Value(1.2), Value(2.15), dark5_23564}; invoke(t42329, NM(84), SITE(27094), t42330, uint32_t(5)); }); });
(void)({ const Value t42331 = P16_23554; ({ const Value t42332[] = {Value((W9_23560 * 0.12)), Value((H6_23588 + 0.75)), Value((W9_23560 * 0.76)), Value(1.15), trim_23563}; invoke(t42331, NM(84), SITE(27095), t42332, uint32_t(5)); }); });
(void)({ const Value t42333 = P16_23554; ({ const Value t42334[] = {n3_23590, Value((W9_23560 / 2.0)), Value((H6_23588 + 1.03)), Value(Jmin(0.86, (((W9_23560 * 0.76) / num(lengthOf(n3_23590, SITE(27096)))) * 1.6))), ({ const Value t42335 = K_23553; ({ const Value t42336[] = {(truthy(({ const Value t42337[] = {trim_23563}; call(G.cutColor_2235, undefined, t42337, uint32_t(1)); })) ? G.BLACK8_2179 : G.WHITE10_2177), Value(0.9)}; invoke(t42335, NM(268), SITE(27097), t42336, uint32_t(2)); }); })}; invoke(t42333, NM(39), SITE(27098), t42334, uint32_t(5)); }); });
(void)f2598(2.75, ({ const Value t42338[] = {listed({Value(128.0), Value(88.0), Value(66.0)})}; call(mat5_23556, undefined, t42338, uint32_t(1)); }), P16_23554, W9_23560, trim_23563, mat5_23556, L3_23558, K_23553, c2_23559);
if (less(({ const Value t42339[] = {Value(10.0)}; call(r_23555, undefined, t42339, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t42340[] = {K_23553, ({ Obj* t42341 = object(3); copyInto(t42341, P16_23554); t42341->put(NM(122), Value(function(w2600, "X", 1, {P16_23554}, 2))); t42341->put(NM(276), Value(function(w2601, "Y", 1, {P16_23554}, 2))); Value{t42341}; }), Value((W9_23560 * 0.28)), Value(double(i32(i_23557) & i32(63.0)))}; call(G.sleeper_2225, undefined, t42340, uint32_t(4)); });
}
}
} else {
if (less(k_23561, Value(0.46), 0)) {
{
double H6_23594 = 6.6; Value n3_23595 = ({ Value t42343 = get(G.NAMES6_2213, NM(757), SITE(27099)); element(t42343, double(i32((num(({ const Value t42342[] = {Value(6.0)}; call(r_23555, undefined, t42342, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value on13_23596 = ({ const Value t42344[] = {K_23553, Value(i_23557)}; call(G.flick_2188, undefined, t42344, uint32_t(2)); });
(void)({ const Value t42345 = P16_23554; ({ const Value t42346[] = {Value(0.0), Value(0.0), Value(W9_23560), Value(H6_23594), wood4_23562}; invoke(t42345, NM(84), SITE(27100), t42346, uint32_t(5)); }); });
(void)f2596(0.0, W9_23560, 3.6, H6_23594, all6_23565, P16_23554, K_23553);
(void)({ const Value t42347 = P16_23554; ({ const Value t42348[] = {listed({listed({Value((-0.3)), Value(H6_23594)}), listed({Value((-0.3)), Value((H6_23594 + 0.5))}), listed({Value((W9_23560 * 0.3)), Value((H6_23594 + 0.5))}), listed({Value((W9_23560 * 0.5)), Value((H6_23594 + 1.6))}), listed({Value((W9_23560 * 0.7)), Value((H6_23594 + 0.5))}), listed({Value((W9_23560 + 0.3)), Value((H6_23594 + 0.5))}), listed({Value((W9_23560 + 0.3)), Value(H6_23594)})}), trim_23563}; invoke(t42347, NM(280), SITE(27101), t42348, uint32_t(2)); }); });
{ double e_23598 = 0.0;
for (; (e_23598 < 3.0); (e_23598 = (e_23598 + 1.0))) {
(void)({ double t42350 = (W9_23560 * (0.14 + (0.29 * e_23598))); f2597(t42350, 3.95, 1.25, 1.9, (11.0 + e_23598), P16_23554, K_23553, r_23555, all6_23565); });
} }
(void)f2599(0.7, (W9_23560 * 0.28), 8.0, P16_23554, K_23553, L3_23558, r_23555, all6_23565);
(void)f2599(((W9_23560 - 0.7) - (W9_23560 * 0.28)), (W9_23560 * 0.28), 9.0, P16_23554, K_23553, L3_23558, r_23555, all6_23565);
(void)({ const Value t42351 = P16_23554; ({ const Value t42352[] = {Value(((W9_23560 / 2.0) - 0.8)), Value(0.25), Value(1.6), Value(2.4), ({ const Value t42353 = K_23553; ({ const Value t42354[] = {({ const Value t42355 = K_23553; ({ const Value t42356[] = {({ const Value t42357 = L3_23558; ({ const Value t42358[] = {listed({Value(60.0), Value(42.0), Value(34.0)})}; invoke(t42357, NM(302), SITE(27102), t42358, uint32_t(1)); }); }), G.WARM11_2178, Value((0.75 * num(get(L3_23558, NM(230), SITE(27103)))))}; invoke(t42355, NM(269), SITE(27104), t42356, uint32_t(3)); }); })}; invoke(t42353, NM(268), SITE(27105), t42354, uint32_t(1)); }); })}; invoke(t42351, NM(84), SITE(27106), t42352, uint32_t(5)); }); });
(void)({ const Value t42359 = P16_23554; ({ const Value t42360[] = {listed({listed({Value(((W9_23560 / 2.0) - 0.8)), Value(0.9)}), listed({Value(((W9_23560 / 2.0) - 0.8)), Value(1.9)}), listed({Value(((W9_23560 / 2.0) - 0.05)), Value(1.7)}), listed({Value(((W9_23560 / 2.0) - 0.05)), Value(1.0)})}), ({ const Value t42361[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_23556, undefined, t42361, uint32_t(1)); })}; invoke(t42359, NM(280), SITE(27107), t42360, uint32_t(2)); }); });
(void)({ const Value t42362 = P16_23554; ({ const Value t42363[] = {listed({listed({Value(((W9_23560 / 2.0) + 0.8)), Value(0.9)}), listed({Value(((W9_23560 / 2.0) + 0.8)), Value(1.9)}), listed({Value(((W9_23560 / 2.0) + 0.05)), Value(1.7)}), listed({Value(((W9_23560 / 2.0) + 0.05)), Value(1.0)})}), ({ const Value t42364[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_23556, undefined, t42364, uint32_t(1)); })}; invoke(t42362, NM(280), SITE(27108), t42363, uint32_t(2)); }); });
(void)f2598(3.0, ({ const Value t42365[] = {listed({Value(116.0), Value(82.0), Value(64.0)})}; call(mat5_23556, undefined, t42365, uint32_t(1)); }), P16_23554, W9_23560, trim_23563, mat5_23556, L3_23558, K_23553, c2_23559);
Value l_23597 = Value(array());
{ double e_23599 = 0.0;
for (; (e_23599 <= 14.0); (e_23599 = (e_23599 + 1.0))) {
(void)({ const Value t42367 = l_23597; ({ const Value t42368[] = {listed({listed({Value(((W9_23560 * e_23599) / 14.0)), Value(3.75)}), listed({Value(((W9_23560 * e_23599) / 14.0)), Value(4.6)})})}; invoke(t42367, NM(2), SITE(27109), t42368, uint32_t(1)); }); });
} }
(void)({ const Value t42369 = P16_23554; ({ const Value t42370[] = {({ Arr* t42371 = array(2); spread(t42371, l_23597); t42371->push(listed({listed({Value(0.0), Value(4.62)}), listed({Value(W9_23560), Value(4.62)})})); Value{t42371}; }), trim_23563, Value(0.9)}; invoke(t42369, NM(281), SITE(27110), t42370, uint32_t(3)); }); });
(void)({ const Value t42372 = P16_23554; ({ const Value t42373[] = {Value((W9_23560 * 0.2)), Value(5.98), Value((W9_23560 * 0.6)), Value(0.82), ({ const Value t42374[] = {listed({Value(64.0), Value(40.0), Value(36.0)})}; call(mat5_23556, undefined, t42374, uint32_t(1)); })}; invoke(t42372, NM(84), SITE(27111), t42373, uint32_t(5)); }); });
(void)({ const Value t42375[] = {K_23553, P16_23554, n3_23595, Value((W9_23560 / 2.0)), Value(6.14), Value(Jmin(0.72, (((W9_23560 * 0.6) / num(lengthOf(n3_23595, SITE(27112)))) * 1.6))), get(G.NEON2_2181, NM(24), SITE(27113)), on13_23596}; call(G.neonText_2187, undefined, t42375, uint32_t(8)); });
if (less(get(L3_23558, NM(230), SITE(27114)), Value(0.01), 1)) {
(void)({ const Value t42376[] = {K_23553, ({ const Value t42377 = P16_23554; ({ const Value t42378[] = {Value((W9_23560 / 2.0))}; invoke(t42377, NM(122), SITE(27115), t42378, uint32_t(1)); }); }), ({ const Value t42379 = P16_23554; ({ const Value t42380[] = {Value(6.0)}; invoke(t42379, NM(276), SITE(27116), t42380, uint32_t(1)); }); }), Value((5.0 * num(get(P16_23554, NM(270), SITE(27117))))), get(G.NEON2_2181, NM(24), SITE(27118)), Value(((0.22 * num(get(L3_23558, NM(230), SITE(27119)))) * num(on13_23596)))}; call(G.glow2_2185, undefined, t42376, uint32_t(6)); });
}
}
} else {
if (less(k_23561, Value(0.62), 0)) {
{
double fl_23600 = (2.0 + (less(({ const Value t42381[] = {Value(5.0)}; call(r_23555, undefined, t42381, uint32_t(1)); }), Value(0.35), 0) ? 1.0 : 0.0)); double H6_23601 = (3.3 + ((fl_23600 - 1.0) * 2.9)); Value brick2_23602 = ({ const Value t42382[] = {({ Value t42384 = listed({listed({Value(142.0), Value(78.0), Value(62.0)}), listed({Value(156.0), Value(98.0), Value(74.0)}), listed({Value(128.0), Value(84.0), Value(74.0)})}); element(t42384, double(i32((num(({ const Value t42383[] = {Value(6.0)}; call(r_23555, undefined, t42383, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_23556, undefined, t42382, uint32_t(1)); });
(void)({ const Value t42385 = P16_23554; ({ const Value t42386[] = {Value(0.0), Value(0.0), Value(W9_23560), Value(H6_23601), brick2_23602}; invoke(t42385, NM(84), SITE(27120), t42386, uint32_t(5)); }); });
(void)({ const Value t42387 = P16_23554; ({ const Value t42388[] = {Value((-0.2)), Value((H6_23601 - 0.1)), Value((W9_23560 + 0.4)), Value(0.7), trim_23563}; invoke(t42387, NM(84), SITE(27121), t42388, uint32_t(5)); }); });
{ double u_23603 = 1.0;
for (; (u_23603 < fl_23600); (u_23603 = (u_23603 + 1.0))) {
{ double e_23604 = 0.0;
for (; (e_23604 < 4.0); (e_23604 = (e_23604 + 1.0))) {
(void)({ double t42392 = (W9_23560 * (0.08 + (0.235 * e_23604))); double t42393 = (3.7 + ((u_23603 - 1.0) * 2.9)); f2597(t42392, t42393, 1.15, 1.7, ({ double t42391 = (12.0 + (u_23603 * 5.0)); (t42391 + e_23604); }), P16_23554, K_23553, r_23555, all6_23565); });
} }
} }
(void)f2599(0.6, (W9_23560 * 0.36), 8.0, P16_23554, K_23553, L3_23558, r_23555, all6_23565);
(void)f2599((W9_23560 * 0.56), (W9_23560 * 0.36), 9.0, P16_23554, K_23553, L3_23558, r_23555, all6_23565);
(void)({ const Value t42394 = P16_23554; ({ const Value t42395[] = {Value((W9_23560 * 0.44)), Value(0.0), Value(1.1), Value(2.4), dark5_23564}; invoke(t42394, NM(84), SITE(27122), t42395, uint32_t(5)); }); });
(void)({ const Value t42396 = P16_23554; ({ const Value t42397[] = {listed({listed({Value(0.3), Value(2.6)}), listed({Value(0.3), Value(3.0)}), listed({Value((W9_23560 - 0.3)), Value(3.0)}), listed({Value((W9_23560 - 0.3)), Value(2.6)})}), ({ const Value t42398[] = {listed({Value(92.0), Value(108.0), Value(100.0)})}; call(mat5_23556, undefined, t42398, uint32_t(1)); })}; invoke(t42396, NM(280), SITE(27123), t42397, uint32_t(2)); }); });
if (less(({ const Value t42399[] = {Value(7.0)}; call(r_23555, undefined, t42399, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_23605 = (W9_23560 + 0.25); Value on13_23606 = ({ const Value t42400[] = {K_23553, Value(i_23557)}; call(G.flick_2188, undefined, t42400, uint32_t(2)); }); Value w_23607 = listed({TX(1987), TX(1988), TX(480), TX(1989), TX(1990)});
(void)({ const Value t42401 = P16_23554; ({ const Value t42402[] = {Value(a2_23605), Value((H6_23601 - 4.6)), Value(1.15), Value(4.9), ({ const Value t42403[] = {listed({Value(48.0), Value(58.0), Value(72.0)})}; call(mat5_23556, undefined, t42403, uint32_t(1)); })}; invoke(t42401, NM(84), SITE(27124), t42402, uint32_t(5)); }); });
(void)({ const Value t42404 = w_23607; ({ const Value t42405[] = {Value(function(w2602, "", 2, {K_23553, P16_23554, Value(a2_23605), Value(H6_23601), Value(i_23557), on13_23606}, 2))}; invoke(t42404, NM(21), SITE(27125), t42405, uint32_t(1)); }); });
if (less(get(L3_23558, NM(230), SITE(27126)), Value(0.01), 1)) {
(void)({ const Value t42406[] = {K_23553, ({ const Value t42407 = P16_23554; ({ const Value t42408[] = {Value((a2_23605 + 0.5))}; invoke(t42407, NM(122), SITE(27127), t42408, uint32_t(1)); }); }), ({ const Value t42409 = P16_23554; ({ const Value t42410[] = {Value((H6_23601 - 2.0))}; invoke(t42409, NM(276), SITE(27128), t42410, uint32_t(1)); }); }), Value((4.0 * num(get(P16_23554, NM(270), SITE(27129))))), ({ Value t42411 = G.NEON2_2181; element(t42411, element(G.COLS2_2214, 0.0)); }), Value(((0.2 * num(get(L3_23558, NM(230), SITE(27130)))) * num(on13_23606)))}; call(G.glow2_2185, undefined, t42406, uint32_t(6)); });
}
}
}
}
} else {
if (less(k_23561, Value(0.74), 0)) {
{
double H6_23610 = (3.6 + (0.6 * num(({ const Value t42412[] = {Value(5.0)}; call(r_23555, undefined, t42412, uint32_t(1)); })))); Value wall5_23611 = ({ const Value t42413[] = {({ Value t42415 = listed({listed({Value(206.0), Value(160.0), Value(118.0)}), listed({Value(190.0), Value(138.0), Value(104.0)}), listed({Value(216.0), Value(184.0), Value(146.0)})}); element(t42415, double(i32((num(({ const Value t42414[] = {Value(6.0)}; call(r_23555, undefined, t42414, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_23556, undefined, t42413, uint32_t(1)); });
(void)({ const Value t42416 = P16_23554; ({ const Value t42417[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.0), Value(H6_23610)}), listed({Value((W9_23560 * 0.3)), Value((H6_23610 + 0.5))}), listed({Value((W9_23560 * 0.7)), Value((H6_23610 + 0.5))}), listed({Value(W9_23560), Value(H6_23610)}), listed({Value((W9_23560 + 0.2)), Value(0.0)})}), wall5_23611}; invoke(t42416, NM(280), SITE(27131), t42417, uint32_t(2)); }); });
{ double e_23612 = 0.0;
for (; (e_23612 < 7.0); (e_23612 = (e_23612 + 1.0))) {
(void)({ const Value t42419 = P16_23554; ({ const Value t42420[] = {Value((W9_23560 * (0.08 + (0.14 * e_23612)))), Value((H6_23610 - 0.55)), Value(0.13), ({ const Value t42421[] = {listed({Value(104.0), Value(74.0), Value(54.0)})}; call(mat5_23556, undefined, t42421, uint32_t(1)); }), Value(true)}; invoke(t42419, NM(267), SITE(27132), t42420, uint32_t(5)); }); });
} }
(void)f2597(1.1, 0.95, 1.3, 1.3, 11.0, P16_23554, K_23553, r_23555, all6_23565);
(void)f2597((W9_23560 - 2.4), 0.95, 1.3, 1.3, 12.0, P16_23554, K_23553, r_23555, all6_23565);
(void)({ const Value t42422 = P16_23554; ({ const Value t42423[] = {Value(((W9_23560 / 2.0) - 0.6)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t42424[] = {listed({Value(58.0), Value(118.0), Value(124.0)})}; call(mat5_23556, undefined, t42424, uint32_t(1)); })}; invoke(t42422, NM(84), SITE(27133), t42423, uint32_t(5)); }); });
{ double e_23613 = 0.0;
for (; (e_23613 < 5.0); (e_23613 = (e_23613 + 1.0))) {
(void)({ const Value t42426 = P16_23554; ({ const Value t42427[] = {Value(((W9_23560 / 2.0) + 0.9)), Value((1.1 + (e_23613 * 0.16))), Value(0.22), Value(0.18), ({ const Value t42428[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(mat5_23556, undefined, t42428, uint32_t(1)); }), Value(false)}; invoke(t42426, NM(84), SITE(27134), t42427, uint32_t(6)); }); });
} }
(void)({ const Value t42429 = P16_23554; ({ const Value t42430[] = {({ Value t42432 = listed({TX(1991), TX(1992), TX(1993), TX(1994)}); element(t42432, double(i32((num(({ const Value t42431[] = {Value(7.0)}; call(r_23555, undefined, t42431, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((W9_23560 / 2.0)), Value((H6_23610 - 0.15)), Value(0.62), ({ const Value t42433 = K_23553; ({ const Value t42434[] = {G.BLACK8_2179, Value(0.6)}; invoke(t42433, NM(268), SITE(27135), t42434, uint32_t(2)); }); })}; invoke(t42429, NM(39), SITE(27136), t42430, uint32_t(5)); }); });
(void)({ const Value t42435 = P16_23554; ({ const Value t42436[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(1.5)}), listed({Value((-1.9)), Value(1.3)}), listed({Value((-1.9)), Value(0.9)})}), listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.1)), Value(1.0)}), listed({Value((-1.1)), Value(1.5)})})}), ({ const Value t42437[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; call(mat5_23556, undefined, t42437, uint32_t(1)); }), Value(Jmax(2.0, (0.26 * num(get(P16_23554, NM(270), SITE(27137))))))}; invoke(t42435, NM(281), SITE(27138), t42436, uint32_t(3)); }); });
}
} else {
if (less(k_23561, Value(0.88), 0)) {
{
bool cafe_23614 = less(({ const Value t42438[] = {Value(5.0)}; call(r_23555, undefined, t42438, uint32_t(1)); }), Value(0.6), 0); double H6_23615 = 3.5; Value wall5_23616 = ({ const Value t42439[] = {(cafe_23614 ? ({ Value t42441 = listed({listed({Value(222.0), Value(214.0), Value(192.0)}), listed({Value(164.0), Value(196.0), Value(188.0)}), listed({Value(220.0), Value(168.0), Value(148.0)})}); element(t42441, double(i32((num(({ const Value t42440[] = {Value(6.0)}; call(r_23555, undefined, t42440, uint32_t(1)); })) * 3.0)) | i32(0.0))); }) : listed({Value(206.0), Value(200.0), Value(184.0)}))}; call(mat5_23556, undefined, t42439, uint32_t(1)); }); Value n3_23617 = (cafe_23614 ? ({ Value t42443 = get(G.NAMES6_2213, NM(1558), SITE(27139)); element(t42443, double(i32((num(({ const Value t42442[] = {Value(7.0)}; call(r_23555, undefined, t42442, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : TX(1995)); Value on13_23618 = ({ const Value t42444[] = {K_23553, Value(i_23557)}; call(G.flick_2188, undefined, t42444, uint32_t(2)); }); Value col_23619 = ({ Value t42447 = G.NEON2_2181; element(t42447, ({ Value t42446 = G.COLS2_2214; element(t42446, double(i32((num(({ const Value t42445[] = {Value(8.0)}; call(r_23555, undefined, t42445, uint32_t(1)); })) * 6.0)) | i32(0.0))); })); });
(void)({ const Value t42448 = P16_23554; ({ const Value t42449[] = {Value(0.0), Value(0.0), Value(W9_23560), Value(H6_23615), wall5_23616}; invoke(t42448, NM(84), SITE(27140), t42449, uint32_t(5)); }); });
(void)({ const Value t42450 = P16_23554; ({ const Value t42451[] = {Value((-0.2)), Value(H6_23615), Value((W9_23560 + 0.4)), Value(0.35), ({ const Value t42452[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_23556, undefined, t42452, uint32_t(1)); })}; invoke(t42450, NM(84), SITE(27141), t42451, uint32_t(5)); }); });
if (cafe_23614) {
{
(void)f2599(0.6, (W9_23560 * 0.55), 8.0, P16_23554, K_23553, L3_23558, r_23555, all6_23565);
(void)({ const Value t42453 = P16_23554; ({ const Value t42454[] = {Value((W9_23560 * 0.7)), Value(0.0), Value(1.1), Value(2.2), ({ const Value t42455[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_23556, undefined, t42455, uint32_t(1)); })}; invoke(t42453, NM(84), SITE(27142), t42454, uint32_t(5)); }); });
(void)({ const Value t42456 = P16_23554; ({ const Value t42457[] = {listed({listed({Value(0.3), Value(2.5)}), listed({Value(0.0), Value(2.1)}), listed({Value((W9_23560 * 0.62)), Value(2.1)}), listed({Value((W9_23560 * 0.6)), Value(2.5)})}), ({ const Value t42458[] = {listed({Value(170.0), Value(62.0), Value(50.0)})}; call(mat5_23556, undefined, t42458, uint32_t(1)); })}; invoke(t42456, NM(280), SITE(27143), t42457, uint32_t(2)); }); });
}
} else {
{
{ double e_23620 = 0.0;
for (; (e_23620 < 2.0); (e_23620 = (e_23620 + 1.0))) {
{
(void)({ const Value t42460 = P16_23554; ({ const Value t42461[] = {Value((0.6 + (e_23620 * 3.7))), Value(0.0), Value(3.2), Value(2.8), ({ const Value t42462 = K_23553; ({ const Value t42463[] = {({ const Value t42464 = K_23553; ({ const Value t42465[] = {({ const Value t42466 = L3_23558; ({ const Value t42467[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t42466, NM(302), SITE(27144), t42467, uint32_t(1)); }); }), G.WARM11_2178, Value((0.3 * num(get(L3_23558, NM(230), SITE(27145)))))}; invoke(t42464, NM(269), SITE(27146), t42465, uint32_t(3)); }); })}; invoke(t42462, NM(268), SITE(27147), t42463, uint32_t(1)); }); })}; invoke(t42460, NM(84), SITE(27148), t42461, uint32_t(5)); }); });
}
} }
(void)({ const Value t42468 = P16_23554; ({ const Value t42469[] = {Value((W9_23560 - 2.1)), Value(0.9), Value(1.5), Value(1.3), ({ const Value t42470[] = {K_23553, ({ const Value t42471[] = {Value(9.0)}; call(r_23555, undefined, t42471, uint32_t(1)); })}; call(G.pane2_2183, undefined, t42470, uint32_t(2)); })}; invoke(t42468, NM(84), SITE(27149), t42469, uint32_t(5)); }); });
{ double e_23621 = 0.0;
for (; (e_23621 < 4.0); (e_23621 = (e_23621 + 1.0))) {
(void)({ const Value t42473 = P16_23554; ({ const Value t42474[] = {Value((W9_23560 + 0.2)), Value((e_23621 * 0.22)), Value(0.74), Value(0.22), ({ const Value t42475[] = {listed({Value(36.0), Value(36.0), Value(38.0)})}; call(mat5_23556, undefined, t42475, uint32_t(1)); })}; invoke(t42473, NM(84), SITE(27150), t42474, uint32_t(5)); }); });
} }
}
}
(void)({ const Value t42476 = P16_23554; ({ const Value t42477[] = {listed({listed({listed({Value((W9_23560 * 0.22)), Value((H6_23615 + 0.3))}), listed({Value((W9_23560 * 0.22)), Value((H6_23615 + 1.0))})}), listed({listed({Value((W9_23560 * 0.78)), Value((H6_23615 + 0.3))}), listed({Value((W9_23560 * 0.78)), Value((H6_23615 + 1.0))})})})}; invoke(t42476, NM(281), SITE(27151), t42477, uint32_t(1)); }); });
(void)({ const Value t42478 = P16_23554; ({ const Value t42479[] = {Value((W9_23560 * 0.1)), Value((H6_23615 + 0.9)), Value((W9_23560 * 0.8)), Value(1.3), ({ const Value t42480[] = {listed({Value(44.0), Value(50.0), Value(58.0)})}; call(mat5_23556, undefined, t42480, uint32_t(1)); })}; invoke(t42478, NM(84), SITE(27152), t42479, uint32_t(5)); }); });
(void)({ const Value t42481[] = {K_23553, P16_23554, n3_23617, Value((W9_23560 / 2.0)), Value((H6_23615 + 1.2)), Value(Jmin(1.0, (((W9_23560 * 0.8) / num(lengthOf(n3_23617, SITE(27153)))) * 1.5))), col_23619, on13_23618}; call(G.neonText_2187, undefined, t42481, uint32_t(8)); });
if (less(get(L3_23558, NM(230), SITE(27154)), Value(0.01), 1)) {
(void)({ const Value t42482[] = {K_23553, ({ const Value t42483 = P16_23554; ({ const Value t42484[] = {Value((W9_23560 / 2.0))}; invoke(t42483, NM(122), SITE(27155), t42484, uint32_t(1)); }); }), ({ const Value t42485 = P16_23554; ({ const Value t42486[] = {Value((H6_23615 + 1.4))}; invoke(t42485, NM(276), SITE(27156), t42486, uint32_t(1)); }); }), Value((6.0 * num(get(P16_23554, NM(270), SITE(27157))))), col_23619, Value(((0.26 * num(get(L3_23558, NM(230), SITE(27158)))) * num(on13_23618)))}; call(G.glow2_2185, undefined, t42482, uint32_t(6)); });
}
}
} else {
if (less(k_23561, Value(0.94), 0)) {
{
Value white2_23622 = ({ const Value t42487[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_23556, undefined, t42487, uint32_t(1)); });
(void)({ const Value t42488 = P16_23554; ({ const Value t42489[] = {Value(1.0), Value(0.0), Value(8.0), Value(4.0), white2_23622}; invoke(t42488, NM(84), SITE(27159), t42489, uint32_t(5)); }); });
(void)({ const Value t42490 = P16_23554; ({ const Value t42491[] = {listed({listed({Value(0.5), Value(3.9)}), listed({Value(5.0), Value(7.4)}), listed({Value(9.5), Value(3.9)})}), ({ const Value t42492[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_23556, undefined, t42492, uint32_t(1)); })}; invoke(t42490, NM(280), SITE(27160), t42491, uint32_t(2)); }); });
(void)({ const Value t42493 = P16_23554; ({ const Value t42494[] = {listed({listed({Value(1.2), Value(4.0)}), listed({Value(5.0), Value(6.9)}), listed({Value(8.8), Value(4.0)})}), white2_23622}; invoke(t42493, NM(280), SITE(27161), t42494, uint32_t(2)); }); });
(void)f2596(1.0, 9.0, 0.0, 4.0, all6_23565, P16_23554, K_23553);
(void)({ const Value t42495 = P16_23554; ({ const Value t42496[] = {Value(3.8), Value(6.0), Value(2.4), Value(3.0), white2_23622}; invoke(t42495, NM(84), SITE(27162), t42496, uint32_t(5)); }); });
(void)({ const Value t42497 = P16_23554; ({ const Value t42498[] = {listed({listed({Value(3.5), Value(9.0)}), listed({Value(5.0), Value(12.6)}), listed({Value(6.5), Value(9.0)})}), ({ const Value t42499[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_23556, undefined, t42499, uint32_t(1)); })}; invoke(t42497, NM(280), SITE(27163), t42498, uint32_t(2)); }); });
(void)({ const Value t42500 = P16_23554; ({ const Value t42501[] = {listed({listed({listed({Value(5.0), Value(12.6)}), listed({Value(5.0), Value(13.8)})}), listed({listed({Value(4.55), Value(13.3)}), listed({Value(5.45), Value(13.3)})})})}; invoke(t42500, NM(281), SITE(27164), t42501, uint32_t(1)); }); });
(void)({ const Value t42502 = P16_23554; ({ const Value t42503[] = {Value(4.3), Value(0.0), Value(1.4), Value(2.4), ({ const Value t42504[] = {listed({Value(112.0), Value(72.0), Value(54.0)})}; call(mat5_23556, undefined, t42504, uint32_t(1)); })}; invoke(t42502, NM(84), SITE(27165), t42503, uint32_t(5)); }); });
(void)f2597(1.8, 1.1, 0.9, 1.9, 11.0, P16_23554, K_23553, r_23555, all6_23565);
(void)f2597(7.3, 1.1, 0.9, 1.9, 12.0, P16_23554, K_23553, r_23555, all6_23565);
(void)({ const Value t42505 = P16_23554; ({ const Value t42506[] = {Value(5.0), Value(7.6), Value(0.5), ({ const Value t42507[] = {K_23553, Value(0.2)}; call(G.pane2_2183, undefined, t42507, uint32_t(2)); }), Value(true)}; invoke(t42505, NM(267), SITE(27166), t42506, uint32_t(5)); }); });
}
} else {
{
Value Q6_23623 = ({ const Value t42508[] = {K_23553, ({ const Value t42509 = P16_23554; ({ const Value t42510[] = {Value(6.0)}; invoke(t42509, NM(122), SITE(27167), t42510, uint32_t(1)); }); }), ({ const Value t42511 = P16_23554; ({ const Value t42512[] = {Value(0.0)}; invoke(t42511, NM(276), SITE(27168), t42512, uint32_t(1)); }); }), get(P16_23554, NM(270), SITE(27169)), get(P16_23554, NM(274), SITE(27170))}; call(G.pen4_2184, undefined, t42508, uint32_t(5)); }); Value rust2_23624 = ({ const Value t42513[] = {listed({Value(146.0), Value(88.0), Value(62.0)})}; call(mat5_23556, undefined, t42513, uint32_t(1)); });
(void)({ const Value t42514 = Q6_23623; ({ const Value t42515[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-3.0)), Value(1.1)}), listed({Value((-0.6)), Value(1.1)}), listed({Value((-0.6)), Value(1.9)}), listed({Value(0.7), Value(1.9)}), listed({Value(1.0), Value(1.3)}), listed({Value(2.3), Value(1.2)}), listed({Value(2.6), Value(0.9)}), listed({Value(2.6), Value(0.5)})}), rust2_23624}; invoke(t42514, NM(280), SITE(27171), t42515, uint32_t(2)); }); });
(void)({ const Value t42516 = Q6_23623; ({ const Value t42517[] = {listed({listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.4)), Value(1.7)}), listed({Value(0.55), Value(1.7)}), listed({Value(0.75), Value(1.2)})}), dark5_23564}; invoke(t42516, NM(280), SITE(27172), t42517, uint32_t(2)); }); });
for (Walk t42518(listed({Value((-1.9)), Value(1.6)})); t42518.next();) { Value a2_23625 = t42518.now();
{
(void)({ const Value t42519 = Q6_23623; ({ const Value t42520[] = {a2_23625, Value(0.42), Value(0.42), ({ const Value t42521[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(mat5_23556, undefined, t42521, uint32_t(1)); }), Value(true)}; invoke(t42519, NM(267), SITE(27173), t42520, uint32_t(5)); }); });
(void)({ const Value t42522 = Q6_23623; ({ const Value t42523[] = {a2_23625, Value(0.42), Value(0.18), rust2_23624}; invoke(t42522, NM(267), SITE(27174), t42523, uint32_t(4)); }); });
}
}
(void)({ const Value t42524 = Q6_23623; ({ const Value t42525[] = {Value((-5.0)), Value(0.7), Value(0.7), null, Value(true)}; invoke(t42524, NM(267), SITE(27175), t42525, uint32_t(5)); }); });
(void)({ const Value t42526 = Q6_23623; ({ const Value t42527[] = {({ const Value t42528 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t42529[] = {Value(function(w2603, "", 1, {}, 2))}; invoke(t42528, NM(16), SITE(27176), t42529, uint32_t(1)); }); })}; invoke(t42526, NM(281), SITE(27177), t42527, uint32_t(1)); }); });
}
}
}
}
}
}
}
return undefined;
}
// rail 73037
Value f2732(Value K_24516) { Globals& G = *now_; 
double z_24517 = 98.0; double m3_24519 = ({ Value t44450 = get(K_24516, NM(208), SITE(28346)); (num(t44450) / num(add(Value(z_24517), get(K_24516, NM(319), SITE(28347))))); }); Value xl_24520 = ({ const Value t44451 = K_24516; ({ const Value t44452[] = {get(K_24516, NM(78), SITE(28348)), Value(z_24517)}; invoke(t44451, NM(328), SITE(28349), t44452, uint32_t(2)); }); }); double Xa_24521 = ({ Value t44453 = get(K_24516, NM(78), SITE(28350)); (num(t44453) - (((num(xl_24520) - num(get(get(K_24516, NM(84), SITE(28351)), NM(7), SITE(28352)))) + 20.0) / m3_24519)); }); Value Xb_24522 = ({ Value t44454 = get(K_24516, NM(78), SITE(28353)); add(t44454, Value(((num(add(get(K_24516, NM(332), SITE(28354)), Value(20.0))) - num(xl_24520)) / m3_24519))); });
Value t_24523 = ({ const Value t44455 = get(K_24516, NM(224), SITE(28355)); ({ const Value t44456[] = {Value(function(w2734, "", 1, {Value(Xa_24521), Xb_24522}, 2))}; invoke(t44455, NM(386), SITE(28356), t44456, uint32_t(1)); }); });
if ((!truthy(t_24523) || !truthy(f2733((num(({ Value t44457 = get(t_24523, NM(78), SITE(28357)); add(t44457, get(t_24523, NM(76), SITE(28358))); })) / 2.0), K_24516)))) {
return undefined;
}
double a2_24524 = Jmax(Xa_24521, num(add(get(t_24523, NM(78), SITE(28359)), Value(260.0)))); double b_24525 = Jmin(num(Xb_24522), (num(get(t_24523, NM(76), SITE(28360))) - 260.0));
if ((b_24525 <= a2_24524)) {
return undefined;
}
Value hid_24526 = Value(function(w2735, "hid", 1, {K_24516}, 2)); Value P16_24528 = f140(K_24516, made(SHAPE(38), {({ const Value t44458 = K_24516; ({ const Value t44459[] = {get(K_24516, NM(78), SITE(28361)), Value(z_24517)}; invoke(t44458, NM(328), SITE(28362), t44459, uint32_t(2)); }); }), ({ const Value t44460 = K_24516; ({ const Value t44461[] = {({ const Value t44462 = get(K_24516, NM(157), SITE(28363)); ({ const Value t44463[] = {get(K_24516, NM(78), SITE(28364))}; invoke(t44462, NM(42), SITE(28365), t44463, uint32_t(1)); }); }), Value(z_24517)}; invoke(t44460, NM(329), SITE(28366), t44461, uint32_t(2)); }); }), Value(m3_24519), ({ const Value t44464[] = {K_24516, Value(z_24517)}; call(G.near23_2115, undefined, t44464, uint32_t(2)); }), ({ const Value t44465 = K_24516; ({ const Value t44466[] = {get(K_24516, NM(49), SITE(28367)), Value(0.5)}; invoke(t44465, NM(268), SITE(28368), t44466, uint32_t(2)); }); }), Value(function(w2738, "r", 0, {}, 2))}), undefined); Value q2_24529 = listed({Value(178.0), Value(176.0), Value(170.0)});
(void)({ hid_24526; undefined; });
double n3_24531 = std::ceil(((b_24525 - a2_24524) / 10.0)); Value l_24532 = ({ const Value t44467[] = {Value(n3_24531), Value(function(w2740, "", 1, {Value(a2_24524), Value(b_24525)}, 2))}; call(G.ring_2387, undefined, t44467, uint32_t(2)); });
{ double X_24542 = (std::ceil((a2_24524 / 32.0)) * 32.0);
for (; (X_24542 < b_24525); (void)(X_24542 = (X_24542 + 32.0))) {
(void)({ const Value t44469 = P16_24528; ({ const Value t44470[] = {listed({listed({Value((({ double t44471 = X_24542; (t44471 - num(get(K_24516, NM(78), SITE(28369)))); }) - 0.55)), Value((f2739(Value(X_24542), K_24516) - 2.0))}), listed({Value((({ double t44472 = X_24542; (t44472 - num(get(K_24516, NM(78), SITE(28370)))); }) - 0.55)), Value((({ double t44473 = f2739(Value(X_24542), K_24516); (t44473 + f2737(Value(X_24542), K_24516)); }) - 1.2))}), listed({Value((({ double t44474 = X_24542; (t44474 - num(get(K_24516, NM(78), SITE(28371)))); }) + 0.55)), Value((({ double t44475 = f2739(Value(X_24542), K_24516); (t44475 + f2737(Value(X_24542), K_24516)); }) - 1.2))}), listed({Value((({ double t44476 = X_24542; (t44476 - num(get(K_24516, NM(78), SITE(28372)))); }) + 0.55)), Value((f2739(Value(X_24542), K_24516) - 2.0))})}), q2_24529}; invoke(t44469, NM(280), SITE(28373), t44470, uint32_t(2)); }); });
} }
(void)({ const Value t44477 = P16_24528; ({ const Value t44478[] = {({ Arr* t44479 = array(2); spread(t44479, ({ const Value t44480 = l_24532; ({ const Value t44481[] = {Value(function(w2741, "", 1, {K_24516}, 2))}; invoke(t44480, NM(16), SITE(28374), t44481, uint32_t(1)); }); })); spread(t44479, ({ const Value t44484 = ({ const Value t44483 = ({ const Value t44482 = l_24532; invoke(t44482, NM(237), SITE(28375), nullptr, uint32_t(0)); }); invoke(t44483, NM(228), SITE(28376), nullptr, uint32_t(0)); }); ({ const Value t44485[] = {Value(function(w2742, "", 1, {K_24516}, 2))}; invoke(t44484, NM(16), SITE(28377), t44485, uint32_t(1)); }); })); Value{t44479}; }), q2_24529}; invoke(t44477, NM(280), SITE(28378), t44478, uint32_t(2)); }); });
for (Walk t44486(listed({listed({add(get(t_24523, NM(78), SITE(28379)), Value(260.0)), Value(1.0)}), listed({Value((num(get(t_24523, NM(76), SITE(28380))) - 260.0)), Value((-1.0))})})); t44486.next();) { const Value t44487 = listOf(t44486.now()); Value X_24545 = element(t44487, 0.0); Value d_24546 = element(t44487, 1.0);
if ((less(X_24545, Value((Xa_24521 - 30.0)), 1) && less(X_24545, add(Xb_24522, Value(30.0)), 0))) {
{
double x_24547 = ({ double t44488 = (num(X_24545) - num(get(K_24516, NM(78), SITE(28381)))); (t44488 + (less(d_24546, Value(0.0), 1) ? (-4.0) : (-14.0))); }); double y_24548 = f2739(X_24545, K_24516);
(void)({ const Value t44489 = P16_24528; ({ const Value t44490[] = {Value(x_24547), Value((y_24548 - 2.0)), Value(18.0), Value((f2737(X_24545, K_24516) + 0.6)), listed({Value(196.0), Value(186.0), Value(170.0)})}; invoke(t44489, NM(84), SITE(28382), t44490, uint32_t(5)); }); });
(void)({ const Value t44491 = P16_24528; ({ const Value t44492[] = {Value((x_24547 - 1.0)), Value(((y_24548 + f2737(X_24545, K_24516)) + 2.6)), Value(20.0), Value(0.5), listed({Value(150.0), Value(100.0), Value(84.0)})}; invoke(t44491, NM(84), SITE(28383), t44492, uint32_t(5)); }); });
(void)({ const Value t44493 = P16_24528; ({ const Value t44494[] = {listed({listed({listed({Value((x_24547 + 1.0)), Value(((y_24548 + f2737(X_24545, K_24516)) - 1.6))}), listed({Value((x_24547 + 1.0)), Value(((y_24548 + f2737(X_24545, K_24516)) + 2.8))})}), listed({listed({Value((x_24547 + 17.0)), Value(((y_24548 + f2737(X_24545, K_24516)) - 1.6))}), listed({Value((x_24547 + 17.0)), Value(((y_24548 + f2737(X_24545, K_24516)) + 2.8))})})}), get(P16_24528, NM(274), SITE(28384)), Value(1.2)}; invoke(t44493, NM(281), SITE(28385), t44494, uint32_t(3)); }); });
(void)({ const Value t44495 = P16_24528; ({ const Value t44496[] = {Value((x_24547 + 1.4)), Value((y_24548 + 1.0)), Value(5.0), Value(1.0), Value(3.2), Value(0.0), Value(2.2), Value(2.6), Value(7.0), made(SHAPE(460), {Value(0.8)})}; invoke(t44495, NM(289), SITE(28386), t44496, uint32_t(10)); }); });
}
}
}
double c2_24533 = (num(({ Value t44497 = get(t_24523, NM(78), SITE(28387)); add(t44497, get(t_24523, NM(76), SITE(28388))); })) / 2.0); double way3_24534 = (({ Value t44498 = get(t_24523, NM(76), SITE(28389)); (num(t44498) - num(get(t_24523, NM(78), SITE(28390)))); }) + 500.0);
for (Walk t44499(listed({listed({Value(1.0), Value(0.1)}), listed({Value((-1.0)), Value(0.62)})})); t44499.next();) { const Value t44500 = listOf(t44499.now()); Value dir_24549 = element(t44500, 0.0); Value ph_24550 = element(t44500, 1.0);
{
Value X_24551 = add(Value(c2_24533), ({ const Value t44501[] = {K_24516, Value(way3_24534), Value(14.0), ph_24550, dir_24549}; call(G.run_485, undefined, t44501, uint32_t(5)); }));
if (((less(X_24551, Value((a2_24524 - 30.0)), 0) || less(X_24551, Value((b_24525 + 30.0)), 1)) || ({ double t44503 = std::fabs((num(X_24551) - c2_24533)); (t44503 > ((({ Value t44502 = get(t_24523, NM(76), SITE(28391)); (num(t44502) - num(get(t_24523, NM(78), SITE(28392)))); }) / 2.0) - 300.0)); }))) {
continue;
}
{ double e_24552 = 0.0;
for (; (e_24552 < 4.0); (e_24552 = (e_24552 + 1.0))) {
{
double x_24553 = ({ double t44505 = (num(X_24551) - num(get(K_24516, NM(78), SITE(28393)))); (t44505 + ((e_24552 - 1.5) * 9.6)); }); double y_24554 = (({ double t44506 = f2739(X_24551, K_24516); (t44506 + f2737(X_24551, K_24516)); }) - 0.9); double w_24555 = 9.2;
(void)({ const Value t44507 = P16_24528; ({ const Value t44508[] = {listed({listed({Value((x_24553 - (w_24555 / 2.0))), Value(y_24554)}), listed({Value(((x_24553 - (w_24555 / 2.0)) - ((less(dir_24549, Value(0.0), 0) && !truthy(e_24552)) ? 1.6 : 0.0))), Value((y_24554 + 1.6))}), listed({Value((x_24553 - (w_24555 / 2.0))), Value((y_24554 + 3.7))}), listed({Value((x_24553 + (w_24555 / 2.0))), Value((y_24554 + 3.7))}), listed({Value(((x_24553 + (w_24555 / 2.0)) + ((less(dir_24549, Value(0.0), 1) && (e_24552 == 3.0)) ? 1.6 : 0.0))), Value((y_24554 + 1.6))}), listed({Value((x_24553 + (w_24555 / 2.0))), Value(y_24554)})}), listed({Value(226.0), Value(228.0), Value(230.0)})}; invoke(t44507, NM(280), SITE(28394), t44508, uint32_t(2)); }); });
(void)({ const Value t44509 = P16_24528; ({ const Value t44510[] = {Value(((x_24553 - (w_24555 / 2.0)) + 0.5)), Value((y_24554 + 1.7)), Value((w_24555 - 1.0)), Value(1.3), ({ const Value t44511 = K_24516; ({ const Value t44512[] = {({ const Value t44513 = K_24516; ({ const Value t44514[] = {({ const Value t44515 = get(K_24516, NM(198), SITE(28395)); ({ const Value t44516[] = {listed({Value(60.0), Value(72.0), Value(82.0)})}; invoke(t44515, NM(302), SITE(28396), t44516, uint32_t(1)); }); }), G.WARM4_479, Value((0.85 * num(({ const Value t44517 = get(K_24516, NM(198), SITE(28397)); ({ const Value t44518[] = {Value(0.3), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t44517, NM(81), SITE(28398), t44518, uint32_t(4)); }); }))))}; invoke(t44513, NM(269), SITE(28399), t44514, uint32_t(3)); }); })}; invoke(t44511, NM(268), SITE(28400), t44512, uint32_t(1)); }); }), Value(false)}; invoke(t44509, NM(84), SITE(28401), t44510, uint32_t(6)); }); });
(void)({ const Value t44519 = P16_24528; ({ const Value t44520[] = {Value((x_24553 - (w_24555 / 2.0))), Value((y_24554 + 0.7)), Value(w_24555), Value(0.5), listed({Value(70.0), Value(110.0), Value(170.0)}), Value(false)}; invoke(t44519, NM(84), SITE(28402), t44520, uint32_t(6)); }); });
}
} }
}
}
return undefined;
}
// water2 75447
Value f2791(Value K_24865) { Globals& G = *now_; 
const Value t45256 = K_24865; needObject(t45256); Value c2_24866 = get(t45256, NM(167), SITE(28828)); Value css12_24867 = get(t45256, NM(268), SITE(28829)); Value mixc17_24868 = get(t45256, NM(269), SITE(28830)); Value L3_24869 = get(t45256, NM(198), SITE(28831)); Value PX_24870 = get(t45256, NM(328), SITE(28832)); Value PY_24871 = get(t45256, NM(329), SITE(28833)); Value f3_24872 = get(t45256, NM(208), SITE(28834)); Value dz_24873 = get(t45256, NM(319), SITE(28835)); Value box10_24874 = get(t45256, NM(84), SITE(28836)); Value right_24875 = get(t45256, NM(332), SITE(28837)); Value world_24876 = get(t45256, NM(157), SITE(28838)); Value tone3_24877 = get(t45256, NM(318), SITE(28839)); Value sd_24878 = get(world_24876, NM(144), SITE(28840)); Value top3_24880 = Value(array()); double step4_24881 = 12.0;
bool any2_24882 = false;
{ double x_24895 = (num(get(box10_24874, NM(7), SITE(28841))) - 6.0);
for (; ({ double t45258 = x_24895; less(Value(t45258), add(add(right_24875, Value(6.0)), Value(step4_24881)), 2); }); (void)(x_24895 = (x_24895 + step4_24881))) {
{
Value zf_24896 = Value(330.0); Value X_24897 = Value(0.0);
{ double e_24898 = 0.0;
for (; (e_24898 < 3.0); (e_24898 = (e_24898 + 1.0))) {
{
(void)(X_24897 = ({ Value t45263 = get(K_24865, NM(78), SITE(28842)); add(t45263, Value((({ double t45262 = ({ double t45261 = x_24895; (t45261 - num(({ const Value t45260[] = {get(K_24865, NM(78), SITE(28843)), Value(30.0)}; call(PX_24870, undefined, t45260, uint32_t(2)); }))); }); (t45262 * num(add(zf_24896, dz_24873))); }) / num(f3_24872)))); }));
(void)(zf_24896 = element(f2792(X_24897, sd_24878, world_24876), 1.0));
}
} }
if (less(zf_24896, Value(100.0), 1)) {
(void)(any2_24882 = true);
}
(void)({ const Value t45264 = top3_24880; ({ const Value t45265[] = {listed({Value(x_24895), ({ const Value t45266[] = {Value(G.RIVER2_2484), zf_24896}; call(PY_24871, undefined, t45266, uint32_t(2)); }), X_24897, zf_24896})}; invoke(t45264, NM(2), SITE(28844), t45265, uint32_t(1)); }); });
}
} }
if (!any2_24882) {
return undefined;
}
Value y12_24883 = ({ const Value t45267[] = {Value(G.RIVER2_2484), Value(74.0)}; call(PY_24871, undefined, t45267, uint32_t(2)); }); double y02_24884 = num(({ const Value t45268 = global(NM(14), SITE(28845)); ({ Arr* t45269 = array(1); spread(t45269, ({ const Value t45270 = top3_24880; ({ const Value t45271[] = {Value(function(w2794, "", 1, {}, 2))}; invoke(t45270, NM(16), SITE(28846), t45271, uint32_t(1)); }); })); const Value t45269r = invoke(t45268, NM(257), SITE(28847), t45269->a, uint32_t(t45269->n)); keep(t45269); t45269r; }); })); Value g_24885 = ({ const Value t45272 = c2_24866; ({ const Value t45273[] = {Value(0.0), Value(y02_24884), Value(0.0), Value(Jmax(num(y12_24883), (y02_24884 + 4.0)))}; invoke(t45272, NM(300), SITE(28848), t45273, uint32_t(4)); }); }); Value trees3_24886 = ({ const Value t45274[] = {({ const Value t45275[] = {Value(480.0), ({ const Value t45276 = L3_24869; ({ const Value t45277[] = {listed({Value(88.0), Value(102.0), Value(66.0)})}; invoke(t45276, NM(302), SITE(28849), t45277, uint32_t(1)); }); })}; call(tone3_24877, undefined, t45275, uint32_t(2)); }), get(L3_24869, NM(79), SITE(28850)), Value(0.3)}; call(mixc17_24868, undefined, t45274, uint32_t(3)); }); Value sky2_24887 = ({ const Value t45278[] = {get(L3_24869, NM(13), SITE(28851)), get(L3_24869, NM(308), SITE(28852)), Value(0.6)}; call(mixc17_24868, undefined, t45278, uint32_t(3)); }); Value mud_24888 = ({ const Value t45279[] = {sky2_24887, ({ const Value t45280 = L3_24869; ({ const Value t45281[] = {listed({Value(112.0), Value(108.0), Value(78.0)})}; invoke(t45280, NM(302), SITE(28853), t45281, uint32_t(1)); }); }), Value(0.42)}; call(mixc17_24868, undefined, t45279, uint32_t(3)); });
(void)({ const Value t45282 = g_24885; ({ const Value t45283[] = {Value(0.0), ({ const Value t45284[] = {({ const Value t45285[] = {trees3_24886, mud_24888, Value(0.2)}; call(mixc17_24868, undefined, t45285, uint32_t(3)); })}; call(css12_24867, undefined, t45284, uint32_t(1)); })}; invoke(t45282, NM(45), SITE(28854), t45283, uint32_t(2)); }); });
(void)({ const Value t45286 = g_24885; ({ const Value t45287[] = {Value(0.22), ({ const Value t45288[] = {({ const Value t45289[] = {trees3_24886, mud_24888, Value(0.75)}; call(mixc17_24868, undefined, t45289, uint32_t(3)); })}; call(css12_24867, undefined, t45288, uint32_t(1)); })}; invoke(t45286, NM(45), SITE(28855), t45287, uint32_t(2)); }); });
(void)({ const Value t45290 = g_24885; ({ const Value t45291[] = {Value(0.7), ({ const Value t45292[] = {mud_24888}; call(css12_24867, undefined, t45292, uint32_t(1)); })}; invoke(t45290, NM(45), SITE(28856), t45291, uint32_t(2)); }); });
(void)({ const Value t45293 = g_24885; ({ const Value t45294[] = {Value(1.0), ({ const Value t45295[] = {({ const Value t45296[] = {mud_24888, get(L3_24869, NM(79), SITE(28857)), Value(0.3)}; call(mixc17_24868, undefined, t45296, uint32_t(3)); })}; call(css12_24867, undefined, t45295, uint32_t(1)); })}; invoke(t45293, NM(45), SITE(28858), t45294, uint32_t(2)); }); });

(void)f2795(c2_24866, top3_24880, y12_24883);
(void)({ const Value t45297 = g_24885; set(c2_24866, NM(27), t45297, SITE(28859)); t45297; });
(void)({ const Value t45298 = c2_24866; invoke(t45298, NM(188), SITE(28860), nullptr, uint32_t(0)); });
(void)f192(K_24865, 0.7);
(void)({ const Value t45299 = c2_24866; invoke(t45299, NM(35), SITE(28861), nullptr, uint32_t(0)); });
(void)f2795(c2_24866, top3_24880, y12_24883);
(void)({ const Value t45300 = c2_24866; invoke(t45300, NM(322), SITE(28862), nullptr, uint32_t(0)); });
(void)({ const Value t45301 = c2_24866; invoke(t45301, NM(186), SITE(28863), nullptr, uint32_t(0)); });
(void)({ const Value t45302 = top3_24880; ({ const Value t45303[] = {Value(function(w2796, "", 2, {c2_24866}, 2))}; invoke(t45302, NM(21), SITE(28864), t45303, uint32_t(1)); }); });
(void)({ const Value t45308 = ({ const Value t45304[] = {({ const Value t45305[] = {Value(330.0), ({ const Value t45306 = L3_24869; ({ const Value t45307[] = {listed({Value(214.0), Value(190.0), Value(140.0)})}; invoke(t45306, NM(302), SITE(28865), t45307, uint32_t(1)); }); })}; call(tone3_24877, undefined, t45305, uint32_t(2)); }), Value(0.8)}; call(css12_24867, undefined, t45304, uint32_t(2)); }); set(c2_24866, NM(185), t45308, SITE(28866)); t45308; });
(void)({ const double t45309 = 2.4; set(c2_24866, NM(189), Value(t45309), SITE(28867)); t45309; });
(void)({ const Value t45310 = c2_24866; invoke(t45310, NM(190), SITE(28868), nullptr, uint32_t(0)); });
{ double j_24905 = std::floor(((num(get(K_24865, NM(78), SITE(28869))) - 300.0) / 420.0));
for (; ({ double t45312 = j_24905; (t45312 <= (num(add(get(K_24865, NM(78), SITE(28870)), Value(500.0))) / 420.0)); }); (j_24905 = (j_24905 + 1.0))) {
{
if (less(({ const Value t45313[] = {sd_24878, Value(1840.0), Value(j_24905)}; call(G.hash_260, undefined, t45313, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_24906 = (num(({ double t45315 = j_24905; add(Value(t45315), ({ const Value t45314[] = {sd_24878, Value(1841.0), Value(j_24905)}; call(G.hash_260, undefined, t45314, uint32_t(3)); })); })) * 420.0); const Value t45316 = listOf(f2792(Value(X_24906), sd_24878, world_24876)); Value a2_24907 = element(t45316, 0.0); Value b_24908 = element(t45316, 1.0);
if (less(b_24908, Value(200.0), 0)) {
continue;
}
Value z_24909 = ({ const Value t45317[] = {a2_24907, b_24908, Value((0.35 + (0.4 * num(({ const Value t45318[] = {sd_24878, Value(1842.0), Value(j_24905)}; call(G.hash_260, undefined, t45318, uint32_t(3)); })))))}; call(G.mix3_257, undefined, t45317, uint32_t(3)); }); double m3_24910 = (num(f3_24872) / num(add(z_24909, dz_24873))); double w_24911 = ((18.0 + (26.0 * num(({ const Value t45319[] = {sd_24878, Value(1843.0), Value(j_24905)}; call(G.hash_260, undefined, t45319, uint32_t(3)); })))) * m3_24910); Value x_24912 = ({ const Value t45320[] = {Value(X_24906), z_24909}; call(PX_24870, undefined, t45320, uint32_t(2)); }); Value y_24913 = ({ const Value t45321[] = {Value(G.RIVER2_2484), z_24909}; call(PY_24871, undefined, t45321, uint32_t(2)); });
(void)({ const Value t45322 = c2_24866; invoke(t45322, NM(186), SITE(28871), nullptr, uint32_t(0)); });
(void)({ const Value t45323 = c2_24866; ({ const Value t45324[] = {x_24912, y_24913, Value(w_24911), Value(Jmax(1.3, (0.9 * m3_24910))), Value(0.0), Value(0.0), Value(G.TAU38_2442)}; invoke(t45323, NM(187), SITE(28872), t45324, uint32_t(7)); }); });
(void)({ const Value t45329 = ({ const Value t45325[] = {({ const Value t45326[] = {z_24909, ({ const Value t45327 = L3_24869; ({ const Value t45328[] = {listed({Value(212.0), Value(188.0), Value(138.0)})}; invoke(t45327, NM(302), SITE(28873), t45328, uint32_t(1)); }); })}; call(tone3_24877, undefined, t45326, uint32_t(2)); }), Value(0.95)}; call(css12_24867, undefined, t45325, uint32_t(2)); }); set(c2_24866, NM(27), t45329, SITE(28874)); t45329; });
(void)({ const Value t45330 = c2_24866; invoke(t45330, NM(188), SITE(28875), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t45331[] = {K_24865, made(SHAPE(466), {Value(G.RIVER2_2484), Value(78.0), Value(330.0), Value(93.0), listed({Value(112.0), Value(108.0), Value(78.0)})})}; call(G.waves_6480, undefined, t45331, uint32_t(2)); });
(void)({ const Value t45332 = c2_24866; invoke(t45332, NM(40), SITE(28876), nullptr, uint32_t(0)); });
return undefined;
}
// plume 79278
Value f2932(Value K_26017) { Globals& G = *now_; 
const Value t47678 = K_26017; needObject(t47678); Value c2_26018 = get(t47678, NM(167), SITE(30277)); Value L3_26019 = get(t47678, NM(198), SITE(30278)); Value css12_26020 = get(t47678, NM(268), SITE(30279)); Value mixc17_26021 = get(t47678, NM(269), SITE(30280));
for (Walk t47679(({ const Value t47681[] = {get(get(K_26017, NM(157), SITE(30281)), NM(144), SITE(30282)), get(K_26017, NM(78), SITE(30283))}; call(G.cones_2618, undefined, t47681, uint32_t(2)); })); t47679.next();) { const Value t47680 = listOf(t47679.now()); Value cx_26022 = element(t47680, 0.0); Value H6_26023 = element(t47680, 1.0);
{
double on13_26024 = ({ Value t47686 = ({ const Value t47682 = get(K_26017, NM(157), SITE(30284)); ({ const Value t47683[] = {({ const Value t47684[] = {cx_26022, Value((num(get(K_26017, NM(78), SITE(30285))) - 9000.0)), add(get(K_26017, NM(78), SITE(30286)), Value(9000.0))}; call(G.clamp4_256, undefined, t47684, uint32_t(3)); }), Value(function(w2933, "", 1, {}, 2))}; invoke(t47682, NM(334), SITE(30287), t47683, uint32_t(2)); }); }); (num(t47686) * num(({ const Value t47685[] = {Value(std::fabs((num(cx_26022) - num(get(K_26017, NM(78), SITE(30288)))))), Value(13000.0), Value(9000.0)}; call(G.ease_259, undefined, t47685, uint32_t(3)); }))); }); Value x_26025 = ({ const Value t47687 = K_26017; ({ const Value t47688[] = {cx_26022, Value(G.PEAK2_2617)}; invoke(t47687, NM(328), SITE(30289), t47688, uint32_t(2)); }); }); double m3_26026 = ({ Value t47690 = get(K_26017, NM(208), SITE(30290)); (num(t47690) / num(({ double t47689 = G.PEAK2_2617; add(Value(t47689), get(K_26017, NM(319), SITE(30291))); }))); });
if ((((on13_26024 < 0.02) || less(x_26025, Value((num(get(get(K_26017, NM(84), SITE(30292)), NM(7), SITE(30293))) - 90.0)), 0)) || less(x_26025, add(get(K_26017, NM(332), SITE(30294)), Value(90.0)), 1))) {
continue;
}
Value y_26027 = ({ const Value t47691 = K_26017; ({ const Value t47692[] = {({ Value t47695 = ({ const Value t47693 = get(K_26017, NM(79), SITE(30295)); ({ const Value t47694[] = {cx_26022, Value(G.PEAK2_2617)}; invoke(t47693, NM(54), SITE(30296), t47694, uint32_t(2)); }); }); add(t47695, Value((num(H6_26023) * 0.03))); }), Value(G.PEAK2_2617)}; invoke(t47691, NM(329), SITE(30297), t47692, uint32_t(2)); }); }); double T5_26028 = (num(get(K_26017, NM(161), SITE(30298))) * 0.011); double burst_26029 = Jmod(num(({ Value t47697 = get(K_26017, NM(161), SITE(30299)); add(t47697, Value((977.0 * num(({ const Value t47696[] = {get(get(K_26017, NM(157), SITE(30300)), NM(144), SITE(30301)), Value(2305.0)}; call(G.hash_260, undefined, t47696, uint32_t(2)); }))))); })), 260.0); double k_26030 = ((burst_26029 < 26.0) ? std::sin(((burst_26029 / 26.0) * M_PI)) : 0.0);
{ double i_26032 = 0.0;
for (; (i_26032 < 17.0); (i_26032 = (i_26032 + 1.0))) {
{
double u_26033 = Jmod(((i_26032 / 17.0) + T5_26028), 1.0); double w_26034 = (2.0 * num(({ const Value t47699[] = {get(get(K_26017, NM(157), SITE(30302)), NM(144), SITE(30303)), Value(2302.0), Value(((u_26033 * 3.0) + (i_26032 * 0.7)))}; call(G.noise_261, undefined, t47699, uint32_t(3)); }))); double X_26035 = (((90.0 * w_26034) + ((1500.0 * u_26033) * u_26033)) * m3_26026); double Y_26036 = ((90.0 + ((1150.0 * Jpow(u_26033, 0.8)) * (1.0 + (0.3 * k_26030)))) * m3_26026); double R5_26037 = (((120.0 + (430.0 * u_26033)) * m3_26026) * (1.0 + (0.25 * k_26030)));
(void)({ Value t47704 = add(x_26025, Value(X_26035)); double t47705 = (num(y_26027) - Y_26036); Value t47706 = ({ const Value t47700[] = {({ const Value t47701[] = {get(L3_26019, NM(308), SITE(30304)), G.WHITE14_2604, Value((0.5 * num(get(L3_26019, NM(298), SITE(30305)))))}; call(mixc17_26021, undefined, t47701, uint32_t(3)); }), listed({Value(92.0), Value(86.0), Value(84.0)}), Value((0.22 + ((0.3 * k_26030) * (1.0 - u_26033))))}; call(mixc17_26021, undefined, t47700, uint32_t(3)); }); double t47707 = ({ double t47703 = (((on13_26024 * 0.8) * (1.0 - u_26033)) * num(({ const Value t47702[] = {Value(u_26033), Value(0.0), Value(0.06)}; call(G.ease_259, undefined, t47702, uint32_t(3)); }))); (t47703 * ((0.5 + (0.5 * num(get(L3_26019, NM(298), SITE(30306))))) + (0.4 * k_26030))); }); f70(c2_26018, t47704, Value(t47705), R5_26037, t47706, Value(t47707), Value(i_26032)); });
}
} }
if (less(get(L3_26019, NM(230), SITE(30307)), Value(0.01), 1)) {
{
(void)({ const Value t47708[] = {K_26017, x_26025, Value((num(y_26027) - (90.0 * m3_26026))), Value(((520.0 + (500.0 * k_26030)) * m3_26026)), listed({Value(255.0), Value(96.0), Value(44.0)}), Value(({ double t47709 = (on13_26024 * num(get(L3_26019, NM(230), SITE(30308)))); (t47709 * ((0.55 + (0.12 * std::sin((num(get(K_26017, NM(161), SITE(30309))) * 0.9)))) + (0.3 * k_26030))); }))}; call(G.glow3_2533, undefined, t47708, uint32_t(6)); });
if ((k_26030 > 0.02)) {
{
(void)({ const Value t47710 = c2_26018; invoke(t47710, NM(186), SITE(30310), nullptr, uint32_t(0)); });
{ double i_26038 = 0.0;
for (; (i_26038 < 18.0); (i_26038 = (i_26038 + 1.0))) {
{
const Value t47713 = listOf(({ Value t47712 = get(K_26017, NM(161), SITE(30311)); f63(t47712, Value(0.16), Value(i_26038), Value(23.0)); })); Value u_26039 = element(t47713, 0.0); Value r_26040 = element(t47713, 1.0); double a2_26041 = ((num(({ const Value t47714[] = {Value(1.0)}; call(r_26040, undefined, t47714, uint32_t(1)); })) - 0.5) * 2.0);
Value px3_26042 = add(x_26025, Value((((a2_26041 * 520.0) * num(u_26039)) * m3_26026))); double py2_26043 = (num(y_26027) - ({ double t47717 = (({ double t47715 = (900.0 * num(u_26039)); (t47715 - ((1050.0 * num(u_26039)) * num(u_26039))); }) * m3_26026); (t47717 * (0.6 + (0.6 * num(({ const Value t47716[] = {Value(2.0)}; call(r_26040, undefined, t47716, uint32_t(1)); }))))); }));
(void)({ const Value t47718 = c2_26018; ({ const Value t47719[] = {px3_26042, Value(py2_26043), Value(1.3), Value(1.3)}; invoke(t47718, NM(250), SITE(30312), t47719, uint32_t(4)); }); });
}
} }
(void)({ const Value t47721 = ({ const Value t47720[] = {listed({Value(255.0), Value(160.0), Value(90.0)}), Value(((on13_26024 * k_26030) * num(get(L3_26019, NM(230), SITE(30313)))))}; call(css12_26020, undefined, t47720, uint32_t(2)); }); set(c2_26018, NM(27), t47721, SITE(30314)); t47721; });
(void)({ const Value t47722 = c2_26018; invoke(t47722, NM(188), SITE(30315), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// function 81439
Value w3025(const Call& c) { Globals& G = *now_; (void)c;   const Value x_26884 = c.fn->held_()[0]; const Value y_26885 = c.fn->held_()[1]; const double m3_26875 = num(c.fn->held_()[2]); const Value ink2_26879 = c.fn->held_()[3];  Value K2_26890 = c[0]; 
return ({ const Value t49500[] = {K2_26890, x_26884, y_26885, Value(m3_26875), ink2_26879}; call(G.pen5_2532, undefined, t49500, uint32_t(5)); });
}
// function 86511
Value w3065(const Call& c) { (void)c;   const Value c2_27323 = c.fn->held_()[0]; const Value P16_27315 = c.fn->held_()[1]; const Value a2_27316 = c.fn->held_()[2]; const Value h4_27317 = c.fn->held_()[3];  const Value t50359 = listOf(c[0]); Value x_27332 = element(t50359, 0.0); Value y_27333 = element(t50359, 1.0); Value i_27334 = c[1]; 
return ({ const Value t50360 = c2_27323; const Value t50361 = element(t50360, (truthy(i_27334) ? TX(134) : TX(135))); ({ const Value t50362[] = {({ const Value t50363 = P16_27315; ({ const Value t50364[] = {add(a2_27316, Value((num(x_27332) * num(h4_27317))))}; invoke(t50363, NM(122), SITE(31789), t50364, uint32_t(1)); }); }), ({ const Value t50365 = P16_27315; ({ const Value t50366[] = {Value((num(y_27333) * num(h4_27317)))}; invoke(t50365, NM(276), SITE(31790), t50366, uint32_t(1)); }); })}; call(t50361, t50360, t50362, uint32_t(2)); }); });
}
// hotel2 87231
Value f3083(Value K_27427, Value P16_27428, Value r_27429, Value mat5_27430, Value i_27431, Value G17_27432, Value X_27433) { Globals& G = *now_; 
const Value t50517 = K_27427; needObject(t50517); Value L3_27434 = get(t50517, NM(198), SITE(31915)); double fl_27435 = (2.0 + double(i32((num(({ const Value t50518[] = {Value(1.0)}; call(r_27429, undefined, t50518, uint32_t(1)); })) * 2.6)) | i32(0.0))); double h4_27436 = 3.1; double y02_27437 = 4.0; double top3_27438 = (y02_27437 + (fl_27435 * h4_27436)); double a2_27439 = 0.7; double w_27440 = ({ double t50520 = (num(G17_27432) - 1.6); (t50520 - (2.4 * num(({ const Value t50519[] = {Value(2.0)}; call(r_27429, undefined, t50519, uint32_t(1)); })))); }); double mid__27441 = (a2_27439 + (w_27440 / 2.0)); double kind3_27442 = double(i32((num(({ const Value t50521[] = {Value(3.0)}; call(r_27429, undefined, t50521, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall5_27443 = ({ const Value t50522[] = {({ Value t50524 = G.PASTEL_2770; element(t50524, double(i32((num(({ const Value t50523[] = {Value(4.0)}; call(r_27429, undefined, t50523, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_27430, undefined, t50522, uint32_t(1)); }); Value trim_27444 = ({ const Value t50525[] = {({ Value t50527 = G.TRIM_2771; element(t50527, double(i32((num(({ const Value t50526[] = {Value(5.0)}; call(r_27429, undefined, t50526, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_27430, undefined, t50525, uint32_t(1)); }); Value pale2_27445 = ({ const Value t50528[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_27430, undefined, t50528, uint32_t(1)); }); Value col_27446 = ({ Value t50531 = G.NEON3_2527; element(t50531, ({ Value t50530 = G.TUBES_2772; element(t50530, double(i32((num(({ const Value t50529[] = {Value(6.0)}; call(r_27429, undefined, t50529, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value two8_27447 = ({ Value t50534 = G.NEON3_2527; element(t50534, ({ Value t50533 = G.TUBES_2772; element(t50533, double(i32((num(({ const Value t50532[] = {Value(7.0)}; call(r_27429, undefined, t50532, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value name_27448 = ({ Value t50536 = G.HOTELS_2826; element(t50536, Jmod((Jmod(({ double t50535 = (num(i_27431) * 5.0); (t50535 + double(i32(num(get(get(K_27427, NM(157), SITE(31916)), NM(144), SITE(31917)))) | i32(0.0))); }), 12.0) + 12.0), 12.0)); }); bool big4_27449 = less(get(P16_27428, NM(270), SITE(31918)), Value(4.0), 1); bool vert_27450 = ((kind3_27442 == 2.0) || ((!(kind3_27442 == 1.0) && less(lengthOf(name_27448, SITE(31919)), Value(8.0), 0)) && less(({ const Value t50537[] = {Value(15.0)}; call(r_27429, undefined, t50537, uint32_t(1)); }), Value(0.6), 0))); Value sign5_27451 = ({ const Value t50538 = K_27427; ({ const Value t50539[] = {({ const Value t50540 = col_27446; ({ const Value t50541[] = {Value(function(w3084, "", 1, {}, 2))}; invoke(t50540, NM(16), SITE(31920), t50541, uint32_t(1)); }); }), col_27446, ({ const Value t50542[] = {get(L3_27434, NM(230), SITE(31921)), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t50542, uint32_t(3)); })}; invoke(t50538, NM(269), SITE(31922), t50539, uint32_t(3)); }); }); double W9_27452 = ((kind3_27442 == 2.0) ? (w_27440 * 0.3) : (w_27440 * 0.26)); bool night11_27453 = less(get(L3_27434, NM(230), SITE(31923)), Value(0.01), 1);
if ((kind3_27442 == 1.0)) {
(void)({ const Value t50543 = P16_27428; ({ const Value t50544[] = {listed({listed({Value(a2_27439), Value(0.0)}), listed({Value(a2_27439), Value(top3_27438)}), listed({Value(((a2_27439 + w_27440) - 2.4)), Value(top3_27438)}), listed({Value((a2_27439 + w_27440)), Value(top3_27438), Value((a2_27439 + w_27440)), Value((top3_27438 - 2.4))}), listed({Value((a2_27439 + w_27440)), Value(0.0)})}), wall5_27443}; invoke(t50543, NM(518), SITE(31924), t50544, uint32_t(2)); }); });
} else {
(void)({ const Value t50545 = P16_27428; ({ const Value t50546[] = {Value(a2_27439), Value(0.0), Value(w_27440), Value(top3_27438), wall5_27443}; invoke(t50545, NM(84), SITE(31925), t50546, uint32_t(5)); }); });
}
double cx_27454 = ((kind3_27442 == 2.0) ? ((a2_27439 + (W9_27452 / 2.0)) + 0.6) : mid__27441); double H6_27455 = ((kind3_27442 == 2.0) ? 4.2 : (1.5 + (1.2 * num(({ const Value t50547[] = {Value(9.0)}; call(r_27429, undefined, t50547, uint32_t(1)); })))));
(void)({ const Value t50548 = P16_27428; ({ const Value t50549[] = {Value((a2_27439 - 0.1)), Value((top3_27438 - 0.15)), Value((w_27440 + ((kind3_27442 == 1.0) ? (-2.0) : 0.2))), Value(0.5), trim_27444}; invoke(t50548, NM(84), SITE(31926), t50549, uint32_t(5)); }); });
if (!(kind3_27442 == 1.0)) {
{
(void)({ const Value t50550 = P16_27428; ({ const Value t50551[] = {listed({listed({Value((cx_27454 - W9_27452)), Value(top3_27438)}), listed({Value((cx_27454 - W9_27452)), Value((top3_27438 + (H6_27455 * 0.4)))}), listed({Value((cx_27454 - (W9_27452 * 0.62))), Value((top3_27438 + (H6_27455 * 0.4)))}), listed({Value((cx_27454 - (W9_27452 * 0.62))), Value((top3_27438 + (H6_27455 * 0.75)))}), listed({Value((cx_27454 - (W9_27452 * 0.3))), Value((top3_27438 + (H6_27455 * 0.75)))}), listed({Value((cx_27454 - (W9_27452 * 0.3))), Value((top3_27438 + H6_27455))}), listed({Value((cx_27454 + (W9_27452 * 0.3))), Value((top3_27438 + H6_27455))}), listed({Value((cx_27454 + (W9_27452 * 0.3))), Value((top3_27438 + (H6_27455 * 0.75)))}), listed({Value((cx_27454 + (W9_27452 * 0.62))), Value((top3_27438 + (H6_27455 * 0.75)))}), listed({Value((cx_27454 + (W9_27452 * 0.62))), Value((top3_27438 + (H6_27455 * 0.4)))}), listed({Value((cx_27454 + W9_27452)), Value((top3_27438 + (H6_27455 * 0.4)))}), listed({Value((cx_27454 + W9_27452)), Value(top3_27438)})}), wall5_27443}; invoke(t50550, NM(280), SITE(31927), t50551, uint32_t(2)); }); });
(void)({ const Value t50552 = P16_27428; ({ const Value t50553[] = {Value((cx_27454 - (W9_27452 * 0.62))), Value((y02_27437 - 0.4)), Value((W9_27452 * 1.24)), Value(((top3_27438 - y02_27437) + (H6_27455 * 0.75))), wall5_27443, Value(true)}; invoke(t50552, NM(84), SITE(31928), t50553, uint32_t(6)); }); });
}
}
{ double e_27461 = 0.0;
for (; (e_27461 < fl_27435); (e_27461 = (e_27461 + 1.0))) {
{
double y_27462 = ((y02_27437 + (e_27461 * h4_27436)) + 0.75);
if ((kind3_27442 == 1.0)) {
{
{ double q2_27463 = 0.0;
for (; (q2_27463 < 6.0); (q2_27463 = (q2_27463 + 1.0))) {
(void)({ const Value t50556 = P16_27428; ({ const Value t50557[] = {Value(((a2_27439 + 0.8) + ((q2_27463 * (w_27440 - 1.6)) / 6.0))), Value(y_27462), Value((((w_27440 - 1.6) / 6.0) - 0.12)), Value(1.5), ({ const Value t50558[] = {K_27427, ({ const Value t50559[] = {i_27431, Value(e_27461), Value(q2_27463)}; call(G.hash_260, undefined, t50559, uint32_t(3)); })}; call(G.pane3_2531, undefined, t50558, uint32_t(2)); }), Value(big4_27449)}; invoke(t50556, NM(84), SITE(31929), t50557, uint32_t(6)); }); });
} }
(void)({ const Value t50560 = P16_27428; ({ const Value t50561[] = {Value((a2_27439 - 0.1)), Value((y_27462 + 1.62)), Value((w_27440 + 0.3)), Value(0.22), trim_27444}; invoke(t50560, NM(84), SITE(31930), t50561, uint32_t(5)); }); });
(void)({ const Value t50562 = P16_27428; ({ const Value t50563[] = {Value((a2_27439 - 0.1)), Value((y_27462 - 0.3)), Value((w_27440 + 0.3)), Value(0.16), pale2_27445, Value(false)}; invoke(t50562, NM(84), SITE(31931), t50563, uint32_t(6)); }); });
}
} else {
{
Value l_27464 = listed({listed({Value((a2_27439 + 0.8)), Value(((cx_27454 - (W9_27452 * 0.62)) - 0.4))}), listed({Value(((cx_27454 + (W9_27452 * 0.62)) + 0.4)), Value(((a2_27439 + w_27440) - 0.8))})});
for (Walk t50564(l_27464); t50564.next();) { const Value t50565 = listOf(t50564.now()); Value p_27465 = element(t50565, 0.0); Value q2_27466 = element(t50565, 1.0);
{
double n3_27467 = Jmax(0.0, std::floor(((num(q2_27466) - num(p_27465)) / 2.3)));
{ double v_27468 = 0.0;
for (; (v_27468 < n3_27467); (v_27468 = (v_27468 + 1.0))) {
{
double x_27469 = (num(add(p_27465, Value((({ double t50567 = (v_27468 + 0.5); (t50567 * (num(q2_27466) - num(p_27465))); }) / n3_27467)))) - 0.85);
(void)({ const Value t50568 = P16_27428; ({ const Value t50569[] = {Value(x_27469), Value(y_27462), Value(1.7), Value(1.5), ({ const Value t50570[] = {K_27427, ({ const Value t50571[] = {i_27431, Value(e_27461), Value(double(i32(num(add(Value(v_27468), p_27465))) | i32(0.0)))}; call(G.hash_260, undefined, t50571, uint32_t(3)); })}; call(G.pane3_2531, undefined, t50570, uint32_t(2)); }), Value(big4_27449)}; invoke(t50568, NM(84), SITE(31932), t50569, uint32_t(6)); }); });
if (big4_27449) {
(void)({ const Value t50572 = P16_27428; ({ const Value t50573[] = {listed({listed({listed({Value((x_27469 + 0.85)), Value(y_27462)}), listed({Value((x_27469 + 0.85)), Value((y_27462 + 1.5))})})}), ({ const Value t50574 = K_27427; ({ const Value t50575[] = {G.BLACK14_2768, Value(0.3)}; invoke(t50574, NM(268), SITE(31933), t50575, uint32_t(2)); }); }), Value(0.7)}; invoke(t50572, NM(281), SITE(31934), t50573, uint32_t(3)); }); });
}
}
} }
if (truthy(n3_27467)) {
(void)({ const Value t50576 = P16_27428; ({ const Value t50577[] = {Value((num(p_27465) - 0.2)), Value((y_27462 + 1.62)), Value(((num(q2_27466) - num(p_27465)) + 0.4)), Value(0.24), pale2_27445}; invoke(t50576, NM(84), SITE(31935), t50577, uint32_t(5)); }); });
}
}
}
if (((less(({ const Value t50578[] = {Value(10.0)}; call(r_27429, undefined, t50578, uint32_t(1)); }), Value(0.5), 0) && !(kind3_27442 == 2.0)) && !(less(lengthOf(name_27448, SITE(31936)), Value(8.0), 0) && less(({ const Value t50579[] = {Value(15.0)}; call(r_27429, undefined, t50579, uint32_t(1)); }), Value(0.6), 0)))) {
(void)({ const Value t50580 = P16_27428; ({ const Value t50581[] = {Value((cx_27454 - 0.9)), Value(y_27462), Value(1.8), Value(1.5), ({ const Value t50582[] = {K_27427, ({ const Value t50583[] = {i_27431, Value(e_27461), Value(77.0)}; call(G.hash_260, undefined, t50583, uint32_t(3)); })}; call(G.pane3_2531, undefined, t50582, uint32_t(2)); }), Value(big4_27449)}; invoke(t50580, NM(84), SITE(31937), t50581, uint32_t(6)); }); });
}
}
}
}
} }
if (!(kind3_27442 == 1.0)) {
{
Value fins_27470 = (less(({ const Value t50584[] = {Value(10.0)}; call(r_27429, undefined, t50584, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(((-W9_27452) * 0.5)), Value((W9_27452 * 0.5))}) : (vert_27450 ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-0.8)), Value(0.0), Value(0.8)})));
(void)({ const Value t50585 = P16_27428; ({ const Value t50586[] = {({ const Value t50587 = fins_27470; ({ const Value t50588[] = {Value(function(w3085, "", 1, {Value(cx_27454), Value(y02_27437), Value(top3_27438), Value(H6_27455)}, 2))}; invoke(t50587, NM(16), SITE(31938), t50588, uint32_t(1)); }); }), trim_27444, Value(Jmax(1.4, (0.26 * num(get(P16_27428, NM(270), SITE(31939))))))}; invoke(t50585, NM(281), SITE(31940), t50586, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t50589 = P16_27428; ({ const Value t50590[] = {({ Arr* t50591 = array(3); t50591->push(listed({listed({Value((a2_27439 + 1.0)), Value((top3_27438 + 1.1))}), listed({Value(((a2_27439 + w_27440) - 3.0)), Value((top3_27438 + 1.1))})})); t50591->push(listed({listed({Value((a2_27439 + 1.0)), Value((top3_27438 + 0.6))}), listed({Value(((a2_27439 + w_27440) - 3.0)), Value((top3_27438 + 0.6))})})); spread(t50591, ({ const Value t50592 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t50593[] = {Value(function(w3086, "", 1, {Value(a2_27439), Value(w_27440), Value(top3_27438)}, 2))}; invoke(t50592, NM(16), SITE(31941), t50593, uint32_t(1)); }); })); Value{t50591}; }), pale2_27445, Value(1.1)}; invoke(t50589, NM(281), SITE(31942), t50590, uint32_t(3)); }); });
(void)({ const Value t50594 = P16_27428; ({ const Value t50595[] = {listed({listed({listed({Value((a2_27439 + 3.0)), Value((top3_27438 + 0.4))}), listed({Value((a2_27439 + 3.0)), Value((top3_27438 + 6.0))})})}), trim_27444, Value(1.5)}; invoke(t50594, NM(281), SITE(31943), t50595, uint32_t(3)); }); });
for (Walk t50596(listed({Value(1.4), Value(2.8)})); t50596.next();) { Value x_27473 = t50596.now();
(void)({ const Value t50597 = P16_27428; ({ const Value t50598[] = {Value(((a2_27439 + w_27440) - num(x_27473))), Value(2.2), Value(0.45), ({ const Value t50599[] = {K_27427, ({ const Value t50600[] = {Value(11.0)}; call(r_27429, undefined, t50600, uint32_t(1)); })}; call(G.pane3_2531, undefined, t50599, uint32_t(2)); })}; invoke(t50597, NM(267), SITE(31944), t50598, uint32_t(4)); }); });
}
}
}
(void)({ const Value t50601 = P16_27428; ({ const Value t50602[] = {Value((a2_27439 + 0.5)), Value(0.5), Value((w_27440 - 1.0)), Value(2.6), ({ const Value t50603 = K_27427; ({ const Value t50604[] = {({ const Value t50605 = K_27427; ({ const Value t50606[] = {({ const Value t50607 = L3_27434; ({ const Value t50608[] = {listed({Value(86.0), Value(78.0), Value(74.0)})}; invoke(t50607, NM(302), SITE(31945), t50608, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.8 * num(get(L3_27434, NM(230), SITE(31946)))))}; invoke(t50605, NM(269), SITE(31947), t50606, uint32_t(3)); }); })}; invoke(t50603, NM(268), SITE(31948), t50604, uint32_t(1)); }); })}; invoke(t50601, NM(84), SITE(31949), t50602, uint32_t(5)); }); });
{ double e_27474 = 0.0;
for (; (e_27474 < 4.0); (e_27474 = (e_27474 + 1.0))) {
(void)({ const Value t50610 = P16_27428; ({ const Value t50611[] = {Value(((a2_27439 + 1.2) + ((e_27474 * (w_27440 - 2.6)) / 4.0))), Value(0.7), Value((((w_27440 - 2.6) / 4.0) - 0.4)), Value(2.1), ({ const Value t50612 = K_27427; ({ const Value t50613[] = {({ const Value t50614 = K_27427; ({ const Value t50615[] = {({ const Value t50616 = L3_27434; ({ const Value t50617[] = {listed({Value(112.0), Value(146.0), Value(152.0)})}; invoke(t50616, NM(302), SITE(31950), t50617, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L3_27434, NM(230), SITE(31951)))))}; invoke(t50614, NM(269), SITE(31952), t50615, uint32_t(3)); }); })}; invoke(t50612, NM(268), SITE(31953), t50613, uint32_t(1)); }); }), Value(false)}; invoke(t50610, NM(84), SITE(31954), t50611, uint32_t(6)); }); });
} }
(void)f283(K_27427, P16_27428, Value((a2_27439 + 1.0)), 0.7, (w_27440 - 2.4), 2.1, i_27431, get(L3_27434, NM(230), SITE(31955)));
(void)({ const Value t50618 = P16_27428; ({ const Value t50619[] = {Value((a2_27439 - 0.5)), Value(3.1), Value((w_27440 + 1.0)), Value(0.5), pale2_27445}; invoke(t50618, NM(84), SITE(31956), t50619, uint32_t(5)); }); });
(void)({ const Value t50620 = P16_27428; ({ const Value t50621[] = {Value((a2_27439 - 0.5)), Value(3.1), Value((w_27440 + 1.0)), Value(0.16), trim_27444, Value(false)}; invoke(t50620, NM(84), SITE(31957), t50621, uint32_t(6)); }); });
(void)({ const Value t50622 = P16_27428; ({ const Value t50623[] = {({ const Value t50624 = global(NM(181), SITE(31958)); ({ const Value t50625[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w3087, "", 2, {Value(a2_27439), Value(w_27440)}, 2))}; invoke(t50624, NM(139), SITE(31959), t50625, uint32_t(2)); }); }), pale2_27445, Value(Jmax(1.3, (0.2 * num(get(P16_27428, NM(270), SITE(31960))))))}; invoke(t50622, NM(281), SITE(31961), t50623, uint32_t(3)); }); });
(void)({ const Value t50626 = P16_27428; ({ const Value t50627[] = {Value((a2_27439 - 0.3)), Value(0.0), Value((w_27440 + 0.6)), Value(0.75), ({ const Value t50628[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(mat5_27430, undefined, t50628, uint32_t(1)); })}; invoke(t50626, NM(84), SITE(31962), t50627, uint32_t(5)); }); });
if (less(({ const Value t50629[] = {Value(12.0)}; call(r_27429, undefined, t50629, uint32_t(1)); }), Value(0.75), 0)) {
{
Value q2_27477 = ({ const Value t50630[] = {({ Value t50632 = G.SHADE_2773; element(t50632, double(i32((num(({ const Value t50631[] = {Value(13.0)}; call(r_27429, undefined, t50631, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_27430, undefined, t50630, uint32_t(1)); });
{ double e_27478 = 0.0;
for (; (e_27478 < 3.0); (e_27478 = (e_27478 + 1.0))) {
(void)({ const Value t50634[] = {K_27427, P16_27428, Value(((a2_27439 + 2.0) + ((e_27478 * (w_27440 - 4.0)) / 2.0))), Value(2.9), q2_27477, Value(0.0)}; call(G.parasol2_2814, undefined, t50634, uint32_t(6)); });
} }
}
}
if (less(get(L3_27434, NM(230), SITE(31963)), Value(0.97), 0)) {
{
{ double e_27479 = 0.0;
for (; (e_27479 < 3.0); (e_27479 = (e_27479 + 1.0))) {
if (less(({ const Value t50636[] = {Value((20.0 + e_27479))}; call(r_27429, undefined, t50636, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t50637 = K_27427; ({ const Value t50638[] = {({ Value t50639 = add(add(X_27433, Value(a2_27439)), Value(2.6)); add(t50639, Value(((e_27479 * w_27440) * 0.3))); }), Value(58.6), ({ Obj* t50640 = object(3); copyInto(t50640, ({ const Value t50641 = K_27427; ({ const Value t50642[] = {Value(({ double t50643 = (num(i_27431) * 3.0); (t50643 + e_27479); }))}; invoke(t50641, NM(384), SITE(31964), t50642, uint32_t(1)); }); })); t50640->put(NM(151), (truthy(double(i32(e_27479) & i32(1.0))) ? TX(1214) : TX(88))); t50640->put(NM(152), Value((less(({ const Value t50644[] = {Value((24.0 + e_27479))}; call(r_27429, undefined, t50644, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t50640}; })}; invoke(t50637, NM(164), SITE(31965), t50638, uint32_t(3)); }); });
}
} }
}
}
double t_27456 = Jmod((Jmod(num(get(get(K_27427, NM(159), SITE(31966)), NM(160), SITE(31967))), 24.0) + 24.0), 24.0); double on13_27457 = ({ Value t50649 = ({ const Value t50645[] = {Value(t_27456), Value(16.5), Value(17.5)}; call(G.ease_259, undefined, t50645, uint32_t(3)); }); Jmax(num(t50649), (1.0 - num(({ const Value t50646[] = {Value(t_27456), Value((3.0 + (2.0 * num(({ const Value t50647[] = {Value(14.0)}; call(r_27429, undefined, t50647, uint32_t(1)); }))))), Value((3.6 + (2.0 * num(({ const Value t50648[] = {Value(14.0)}; call(r_27429, undefined, t50648, uint32_t(1)); })))))}; call(G.ease_259, undefined, t50646, uint32_t(3)); })))); }); double wink_27458 = ((less(({ const Value t50650[] = {i_27431, Value(5.0)}; call(G.hash_260, undefined, t50650, uint32_t(2)); }), Value(0.12), 0) && less(({ const Value t50651[] = {i_27431, Value(std::floor((num(get(K_27427, NM(161), SITE(31968))) * 7.0)))}; call(G.hash_260, undefined, t50651, uint32_t(2)); }), Value(0.25), 0)) ? 0.35 : 1.0); double lit7_27459 = (on13_27457 * wink_27458);
if ((kind3_27442 == 1.0)) {
(void)({ const Value t50652[] = {K_27427, P16_27428, name_27448, Value((mid__27441 - 0.6)), Value((top3_27438 + 1.5)), Value(1.35), sign5_27451, Value(lit7_27459)}; call(G.neonText2_2535, undefined, t50652, uint32_t(8)); });
} else {
if (vert_27450) {
{
Value n3_27480 = lengthOf(name_27448, SITE(31969)); double sh3_27481 = Jmin(1.1, ((((top3_27438 + (H6_27455 * 0.6)) - y02_27437) - 0.4) / num(n3_27480)));
{ double q2_27482 = 0.0;
for (; less(Value(q2_27482), n3_27480, 0); (q2_27482 = (q2_27482 + 1.0))) {
(void)({ const Value t50654[] = {K_27427, P16_27428, element(name_27448, q2_27482), Value(cx_27454), Value(((top3_27438 + (H6_27455 * 0.62)) - ((q2_27482 + 1.0) * sh3_27481))), Value((sh3_27481 * 0.92)), sign5_27451, Value(lit7_27459)}; call(G.neonText2_2535, undefined, t50654, uint32_t(8)); });
} }
}
} else {
(void)({ const Value t50655[] = {K_27427, P16_27428, name_27448, Value(cx_27454), Value(3.75), Value(1.15), sign5_27451, Value(lit7_27459)}; call(G.neonText2_2535, undefined, t50655, uint32_t(8)); });
}
}
if ((night11_27453 || (kind3_27442 == 1.0))) {
{ double e_27483 = 0.0;
for (; (e_27483 < fl_27435); (e_27483 = (e_27483 + 1.0))) {
{
double y_27484 = ((y02_27437 + (e_27483 * h4_27436)) + 2.4);
(void)({ const Value t50657[] = {K_27427, P16_27428, ((kind3_27442 == 1.0) ? listed({listed({listed({Value(a2_27439), Value((y_27484 + 0.3))}), listed({Value((a2_27439 + w_27440)), Value((y_27484 + 0.3))})})}) : listed({listed({listed({Value((a2_27439 + 0.6)), Value((y_27484 + 0.24))}), listed({Value(((cx_27454 - (W9_27452 * 0.62)) - 0.2)), Value((y_27484 + 0.24))})}), listed({listed({Value(((cx_27454 + (W9_27452 * 0.62)) + 0.2)), Value((y_27484 + 0.24))}), listed({Value(((a2_27439 + w_27440) - 0.6)), Value((y_27484 + 0.24))})})})), (truthy(double(i32(e_27483) & i32(1.0))) ? two8_27447 : col_27446), Value(1.2), Value(lit7_27459)}; call(G.tube4_2534, undefined, t50657, uint32_t(6)); });
}
} }
}
if (night11_27453) {
{
(void)({ const Value t50658[] = {K_27427, P16_27428, listed({listed({listed({Value((a2_27439 - 0.5)), Value(3.06)}), listed({Value(((a2_27439 + w_27440) + 0.5)), Value(3.06)})})}), two8_27447, Value(1.3), Value(lit7_27459)}; call(G.tube4_2534, undefined, t50658, uint32_t(6)); });
if (!(kind3_27442 == 1.0)) {
(void)({ const Value t50659[] = {K_27427, P16_27428, listed({listed({listed({Value((cx_27454 - W9_27452)), Value((top3_27438 + 0.1))}), listed({Value((cx_27454 - W9_27452)), Value((top3_27438 + (H6_27455 * 0.4)))}), listed({Value((cx_27454 - (W9_27452 * 0.62))), Value((top3_27438 + (H6_27455 * 0.4)))}), listed({Value((cx_27454 - (W9_27452 * 0.62))), Value((top3_27438 + (H6_27455 * 0.75)))}), listed({Value((cx_27454 - (W9_27452 * 0.3))), Value((top3_27438 + (H6_27455 * 0.75)))}), listed({Value((cx_27454 - (W9_27452 * 0.3))), Value((top3_27438 + H6_27455))}), listed({Value((cx_27454 + (W9_27452 * 0.3))), Value((top3_27438 + H6_27455))}), listed({Value((cx_27454 + (W9_27452 * 0.3))), Value((top3_27438 + (H6_27455 * 0.75)))}), listed({Value((cx_27454 + (W9_27452 * 0.62))), Value((top3_27438 + (H6_27455 * 0.75)))}), listed({Value((cx_27454 + (W9_27452 * 0.62))), Value((top3_27438 + (H6_27455 * 0.4)))}), listed({Value((cx_27454 + W9_27452)), Value((top3_27438 + (H6_27455 * 0.4)))}), listed({Value((cx_27454 + W9_27452)), Value((top3_27438 + 0.1))})})}), col_27446, Value(1.3), Value(lit7_27459)}; call(G.tube4_2534, undefined, t50659, uint32_t(6)); });
}
(void)({ const Value t50660[] = {K_27427, ({ const Value t50661 = P16_27428; ({ const Value t50662[] = {Value(cx_27454)}; invoke(t50661, NM(122), SITE(31970), t50662, uint32_t(1)); }); }), ({ const Value t50663 = P16_27428; ({ const Value t50664[] = {Value((top3_27438 - 2.0))}; invoke(t50663, NM(276), SITE(31971), t50664, uint32_t(1)); }); }), Value((9.0 * num(get(P16_27428, NM(270), SITE(31972))))), col_27446, Value(((0.24 * num(get(L3_27434, NM(230), SITE(31973)))) * lit7_27459))}; call(G.glow3_2533, undefined, t50660, uint32_t(6)); });
}
}
(void)({ double t50668 = (9.0 + (4.0 * num(({ const Value t50665[] = {Value(16.0)}; call(r_27429, undefined, t50665, uint32_t(1)); })))); double t50669 = ((num(i_27431) * 7.0) + 1.0); Value t50670 = ({ const Value t50666[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_27430, undefined, t50666, uint32_t(1)); }); f3062(K_27427, P16_27428, Value((-0.4)), Value(t50668), Value(t50669), t50670, (less(({ const Value t50667[] = {Value(17.0)}; call(r_27429, undefined, t50667, uint32_t(1)); }), Value(0.6), 0) ? TX(2140) : TX(2141))); });
return undefined;
}
Value w3083(const Call& c) { (void)c;  return Value(f3083(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// sloughs 87633
Value f3096(Value K_27522, Value water5_27523, Value weed_27524) { Globals& G = *now_; 
const Value t50780 = K_27522; needObject(t50780); Value c2_27525 = get(t50780, NM(167), SITE(32014)); Value css12_27526 = get(t50780, NM(268), SITE(32015)); Value mixc17_27527 = get(t50780, NM(269), SITE(32016)); Value L3_27528 = get(t50780, NM(198), SITE(32017)); Value world_27529 = get(t50780, NM(157), SITE(32018)); Value PX_27530 = get(t50780, NM(328), SITE(32019)); Value PY_27531 = get(t50780, NM(329), SITE(32020)); Value box10_27532 = get(t50780, NM(84), SITE(32021)); Value right_27533 = get(t50780, NM(332), SITE(32022)); Value f3_27534 = get(t50780, NM(208), SITE(32023)); Value dz_27535 = get(t50780, NM(319), SITE(32024)); double m3_27536 = (num(f3_27534) / num(add(Value(68.0), dz_27535))); double a2_27537 = (std::floor(({ double t50784 = ({ Value t50783 = get(K_27522, NM(78), SITE(32025)); (num(t50783) - (({ Value t50782 = ({ const Value t50781[] = {get(K_27522, NM(78), SITE(32026)), Value(68.0)}; call(PX_27530, undefined, t50781, uint32_t(2)); }); (num(t50782) - num(get(box10_27532, NM(7), SITE(32027)))); }) / m3_27536)); }); (t50784 / G.POOL2_2864); })) - 1.0); double b_27538 = (std::ceil(({ Value t50787 = ({ Value t50786 = get(K_27522, NM(78), SITE(32028)); add(t50786, Value(((num(right_27533) - num(({ const Value t50785[] = {get(K_27522, NM(78), SITE(32029)), Value(68.0)}; call(PX_27530, undefined, t50785, uint32_t(2)); }))) / m3_27536))); }); (num(t50787) / G.POOL2_2864); })) + 1.0);
{ Box* i_27539 = box(Value(a2_27537));
for (bool t50788 = false;; t50788 = true) { if (t50788) { i_27539 = box(i_27539->v); (i_27539->v = Value((num(i_27539->v) + 1.0)));
 } if (!less(i_27539->v, Value(b_27538), 2)) break;
{
Value q2_27540 = ({ const Value t50789[] = {get(world_27529, NM(144), SITE(32030)), i_27539->v}; call(G.pool3_2865, undefined, t50789, uint32_t(2)); });
if ((!truthy(q2_27540) || less(({ const Value t50790[] = {K_27522, element(q2_27540, 0.0), TX(2152)}; call(G.share6_2871, undefined, t50790, uint32_t(3)); }), Value(0.5), 0))) {
continue;
}
Value H6_27541 = ({ const Value t50791[] = {K_27522, element(q2_27540, 0.0)}; call(G.levOf_2870, undefined, t50791, uint32_t(2)); });
(void)({ const Value t50793 = ({ const Value t50792[] = {weed_27524}; call(css12_27526, undefined, t50792, uint32_t(1)); }); set(c2_27525, NM(27), t50793, SITE(32031)); t50793; });
(void)f3097(1.06, c2_27525, i_27539, PX_27530, q2_27540, PY_27531, H6_27541);
(void)({ const Value t50794 = c2_27525; invoke(t50794, NM(188), SITE(32032), nullptr, uint32_t(0)); });
(void)({ const Value t50796 = ({ const Value t50795[] = {water5_27523}; call(css12_27526, undefined, t50795, uint32_t(1)); }); set(c2_27525, NM(27), t50796, SITE(32033)); t50796; });
(void)f3097(1.0, c2_27525, i_27539, PX_27530, q2_27540, PY_27531, H6_27541);
(void)({ const Value t50797 = c2_27525; invoke(t50797, NM(188), SITE(32034), nullptr, uint32_t(0)); });
if (less(get(L3_27528, NM(298), SITE(32035)), Value(0.05), 1)) {
{
(void)({ const Value t50800 = ({ const Value t50798[] = {({ const Value t50799[] = {get(L3_27528, NM(308), SITE(32036)), G.WHITE17_2833, Value(0.3)}; call(mixc17_27527, undefined, t50799, uint32_t(3)); }), Value((0.26 * num(get(L3_27528, NM(298), SITE(32037)))))}; call(css12_27526, undefined, t50798, uint32_t(2)); }); set(c2_27525, NM(27), t50800, SITE(32038)); t50800; });
(void)({ const Value t50801 = c2_27525; invoke(t50801, NM(186), SITE(32039), nullptr, uint32_t(0)); });
{ double e_27548 = 0.0;
for (; (e_27548 < 5.0); (e_27548 = (e_27548 + 1.0))) {
{
double z_27549 = (60.0 + (6.0 * num(({ const Value t50803[] = {i_27539->v, Value(e_27548), Value(7.0)}; call(G.hash_260, undefined, t50803, uint32_t(3)); }))));
(void)({ const Value t50804 = c2_27525; ({ const Value t50805[] = {({ const Value t50806[] = {({ Value t50809 = element(q2_27540, 0.0); add(t50809, Value(({ double t50808 = (num(element(q2_27540, 1.0)) * 1.3); (t50808 * (num(({ const Value t50807[] = {i_27539->v, Value(e_27548), Value(8.0)}; call(G.hash_260, undefined, t50807, uint32_t(3)); })) - 0.5)); }))); }), Value(z_27549)}; call(PX_27530, undefined, t50806, uint32_t(2)); }), ({ const Value t50810[] = {H6_27541, Value(z_27549)}; call(PY_27531, undefined, t50810, uint32_t(2)); }), Value(((3.0 + (5.0 * num(({ const Value t50811[] = {i_27539->v, Value(e_27548), Value(9.0)}; call(G.hash_260, undefined, t50811, uint32_t(3)); })))) * m3_27536)), Value(0.9)}; invoke(t50804, NM(250), SITE(32040), t50805, uint32_t(4)); }); });
}
} }
(void)({ const Value t50812 = c2_27525; invoke(t50812, NM(188), SITE(32041), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t50817 = ({ const Value t50813[] = {({ const Value t50814[] = {weed_27524, ({ const Value t50815 = L3_27528; ({ const Value t50816[] = {listed({Value(152.0), Value(168.0), Value(105.0)})}; invoke(t50815, NM(302), SITE(32042), t50816, uint32_t(1)); }); }), Value(0.4)}; call(mixc17_27527, undefined, t50814, uint32_t(3)); })}; call(css12_27526, undefined, t50813, uint32_t(1)); }); set(c2_27525, NM(27), t50817, SITE(32043)); t50817; });
(void)({ const Value t50818 = c2_27525; invoke(t50818, NM(186), SITE(32044), nullptr, uint32_t(0)); });
{ double e_27550 = 0.0;
for (; (e_27550 < 9.0); (e_27550 = (e_27550 + 1.0))) {
{
double z_27551 = (59.5 + (7.0 * num(({ const Value t50820[] = {i_27539->v, Value(e_27550), Value(10.0)}; call(G.hash_260, undefined, t50820, uint32_t(3)); })))); Value x_27552 = ({ const Value t50821[] = {({ Value t50824 = element(q2_27540, 0.0); add(t50824, Value(({ double t50823 = (num(element(q2_27540, 1.0)) * 1.5); (t50823 * (num(({ const Value t50822[] = {i_27539->v, Value(e_27550), Value(11.0)}; call(G.hash_260, undefined, t50822, uint32_t(3)); })) - 0.5)); }))); }), Value(z_27551)}; call(PX_27530, undefined, t50821, uint32_t(2)); }); double w_27553 = ((0.3 + (0.4 * num(({ const Value t50825[] = {i_27539->v, Value(e_27550), Value(12.0)}; call(G.hash_260, undefined, t50825, uint32_t(3)); })))) * m3_27536);
(void)({ const Value t50826 = c2_27525; ({ const Value t50827[] = {add(x_27552, Value(w_27553)), ({ const Value t50828[] = {H6_27541, Value(z_27551)}; call(PY_27531, undefined, t50828, uint32_t(2)); })}; invoke(t50826, NM(193), SITE(32045), t50827, uint32_t(2)); }); });
(void)({ const Value t50829 = c2_27525; ({ const Value t50830[] = {x_27552, ({ const Value t50831[] = {H6_27541, Value(z_27551)}; call(PY_27531, undefined, t50831, uint32_t(2)); }), Value(w_27553), Value(Jmax(0.6, (w_27553 * 0.22))), Value(0.0), Value(0.0), Value(G.TAU44_2832)}; invoke(t50829, NM(187), SITE(32046), t50830, uint32_t(7)); }); });
}
} }
(void)({ const Value t50832 = c2_27525; invoke(t50832, NM(188), SITE(32047), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// kiosk 92600
Value w3186(const Call& c) { (void)c;   const Value U2_28292 = c.fn->held_()[0]; const double X_28294 = num(c.fn->held_()[1]); const double z_28295 = num(c.fn->held_()[2]); const Value kiosk2_28298 = c.fn->held_()[3];  Value k_28330 = c[0]; 
return ({ const Value t52714 = U2_28292; ({ const Value t52715[] = {TX(2202), Value(X_28294), Value(z_28295), Value(3.0), Value(3.0), k_28330, kiosk2_28298}; invoke(t52714, NM(1081), SITE(33120), t52715, uint32_t(7)); }); });
}
// P16 93169
Value f3234(Value q2_28730, Value K_28713, Value L3_28717) { 
return ({ const Value t53662 = K_28713; ({ const Value t53663[] = {({ const Value t53664 = get(K_28713, NM(198), SITE(33772)); ({ const Value t53665[] = {q2_28730}; invoke(t53664, NM(302), SITE(33773), t53665, uint32_t(1)); }); }), get(L3_28717, NM(79), SITE(33774)), Value(0.12)}; invoke(t53662, NM(269), SITE(33775), t53663, uint32_t(3)); }); });
}
Value w3234(const Call& c) { (void)c; const Value K_28713 = c.fn->held_()[0]; const Value L3_28717 = c.fn->held_()[1]; return Value(f3234(c[0], K_28713, L3_28717)); }
// at15 93231
Value f3244(Value z_28781, Value f__28782, Value row7_28726) { 
return ({ const Value t53787 = row7_28726; ({ const Value t53788[] = {listed({z_28781, f__28782})}; invoke(t53787, NM(2), SITE(33835), t53788, uint32_t(1)); }); });
}
Value w3244(const Call& c) { (void)c; const Value row7_28726 = c.fn->held_()[0]; return Value(f3244(c[0], c[1], row7_28726)); }
// rockAt 93622
Value f3302(double u_29054, Value mixc17_29037, Value day17_29044) { 
return ({ const Value t54543[] = {({ const Value t54544[] = {listed({Value(44.0), Value(42.0), Value(46.0)}), listed({Value(96.0), Value(94.0), Value(98.0)}), Value(u_29054)}; call(mixc17_29037, undefined, t54544, uint32_t(3)); }), listed({Value(20.0), Value(24.0), Value(36.0)}), Value((0.5 * (1.0 - num(day17_29044))))}; call(mixc17_29037, undefined, t54543, uint32_t(3)); });
}
// gems 93697
Value f3309(double z_29078, double cell3_29079, double a2_29080, double b_29081, double share9_29082, Value K_29032, Value Q6_29033) { 
return f3195(K_29032, Q6_29033, Value(z_29078), made(SHAPE(516), {TX(2199), Value(cell3_29079), Value(share9_29082), listed({Value(a2_29080), Value(b_29081)}), Value(8.0)}));
}
// t 93940
Value f3329(Value q2_29253, Value K_29235) { 
return ({ const Value t55041 = K_29235; ({ const Value t55042[] = {({ const Value t55043 = K_29235; ({ const Value t55044[] = {({ const Value t55045 = get(K_29235, NM(198), SITE(34520)); ({ const Value t55046[] = {q2_29253}; invoke(t55045, NM(302), SITE(34521), t55046, uint32_t(1)); }); }), get(get(K_29235, NM(198), SITE(34522)), NM(79), SITE(34523)), Value(0.14)}; invoke(t55043, NM(269), SITE(34524), t55044, uint32_t(3)); }); })}; invoke(t55041, NM(268), SITE(34525), t55042, uint32_t(1)); }); });
}
// stands 95432
Value f3445(Value K_30127, Value w_30128) { Globals& G = *now_; 
double m3_30129 = ({ Value t56871 = get(K_30127, NM(208), SITE(35662)); (num(t56871) / num(({ Value t56870 = get(w_30128, NM(146), SITE(35663)); add(t56870, get(K_30127, NM(319), SITE(35664))); }))); }); Value x_30130 = ({ const Value t56872 = K_30127; ({ const Value t56873[] = {get(w_30128, NM(122), SITE(35665)), get(w_30128, NM(146), SITE(35666))}; invoke(t56872, NM(328), SITE(35667), t56873, uint32_t(2)); }); });
if ((less(x_30130, Value((num(get(get(K_30127, NM(84), SITE(35668)), NM(7), SITE(35669))) - 20.0)), 0) || less(x_30130, add(get(K_30127, NM(332), SITE(35670)), Value(20.0)), 1))) {
return undefined;
}
if (truthy(get(w_30128, NM(801), SITE(35671)))) {
(void)({ Value t56880 = ({ const Value t56874 = K_30127; ({ const Value t56875[] = {add(({ const Value t56876 = get(K_30127, NM(157), SITE(35672)); ({ const Value t56877[] = {get(w_30128, NM(122), SITE(35673))}; invoke(t56876, NM(42), SITE(35674), t56877, uint32_t(1)); }); }), Value(0.22)), get(w_30128, NM(146), SITE(35675))}; invoke(t56874, NM(329), SITE(35676), t56875, uint32_t(2)); }); }); f3470(K_30127, x_30130, t56880, m3_30129, made(SHAPE(536), {get(w_30128, NM(50), SITE(35677)), get(w_30128, NM(152), SITE(35678)), get(w_30128, NM(151), SITE(35679)), ({ const Value t56878 = K_30127; ({ const Value t56879[] = {G.BLACK17_3109, Value(0.55)}; invoke(t56878, NM(268), SITE(35680), t56879, uint32_t(2)); }); }), Value(function(w3446, "tone", 1, {K_30127}, 2))})); });
} else {
(void)({ Value t56882 = get(w_30128, NM(122), SITE(35681)); Value t56883 = get(w_30128, NM(146), SITE(35682)); f3220(K_30127, t56882, t56883, ({ Obj* t56881 = object(7); copyInto(t56881, f3217(get(w_30128, NM(50), SITE(35683)))); copyInto(t56881, (truthy(get(w_30128, NM(95), SITE(35684))) ? made(SHAPE(537), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t56881, (truthy(get(w_30128, NM(728), SITE(35685))) ? made(SHAPE(538), {Value(4.0), TX(2282), TX(1675)}) : Value(0.0))); t56881->put(NM(152), get(w_30128, NM(152), SITE(35686))); t56881->put(NM(151), get(w_30128, NM(151), SITE(35687))); t56881->put(NM(50), Value(Jmod(num(get(w_30128, NM(50), SITE(35688))), 97.0))); t56881->put(NM(614), Value(0.8)); Value{t56881}; }), 0.22); });
}
return undefined;
}
// Hs 96735
double f3497(double u_30538, Value R5_30526, Value h4_30532) { 
return (((num(R5_30526) * num(h4_30532)) * 1.0) * std::sqrt(Jmax(0.0, (1.0 - (u_30538 * u_30538)))));
}
// function 98595
Value w3567(const Call& c) { (void)c;   const double mid5_31072 = num(c.fn->held_()[0]); const Value B13_31063 = c.fn->held_()[1]; const double G17_31044 = num(c.fn->held_()[2]);  Value q2_31075 = c[0]; 
return Value(({ double t58799 = std::fabs((mid5_31072 - num(get(q2_31075, NM(78), SITE(36871))))); (t58799 < (((num(({ const Value t58798 = ({ Value t58796; t58796 = element(({ const Value t58797 = element(B13_31063, get(q2_31075, NM(124), SITE(36872))); if (t58797.none()) goto L58795; get(t58797, NM(204), SITE(36873)); }), 0.0); L58795: t58796; }); truthy(t58798) ? t58798 : Value(14.0); })) / 2.0) + (G17_31044 / 2.0)) + 0.5)); }));
}
// function 98985
Value w3597(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_31310 = c.fn->held_()[0]; const double w_31311 = num(c.fn->held_()[1]); const Value s2_31313 = c.fn->held_()[2];  Value K2_31331 = c[0]; Value P17_31332 = c[1]; 
return ({ const Value t59519[] = {K2_31331, P17_31332, add(a2_31310, Value((w_31311 * 0.52))), Value(1.7), Value(0.52), Value(0.86), ({ const Value t59520[] = {listed({TX(2330), TX(2308), TX(2331)}), ({ const Value t59521[] = {s2_31313, Value(9.0)}; call(G.hash_260, undefined, t59521, uint32_t(2)); })}; call(G.pickOf3_3316, undefined, t59520, uint32_t(2)); }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(1.0)}; call(G.chochin_3274, undefined, t59519, uint32_t(10)); });
}
// poles 99607
Value f3665(Value K_31768) { Globals& G = *now_; 
const Value t60612 = K_31768; needObject(t60612); Value PX_31769 = get(t60612, NM(328), SITE(37717)); Value PY_31770 = get(t60612, NM(329), SITE(37718)); Value f3_31771 = get(t60612, NM(208), SITE(37719)); Value dz_31772 = get(t60612, NM(319), SITE(37720)); Value world_31773 = get(t60612, NM(157), SITE(37721)); Value c2_31774 = get(t60612, NM(167), SITE(37722)); Value z_31775 = add(get(K_31768, NM(1512), SITE(37723)), Value(3.2)); double m3_31776 = (num(f3_31771) / num(add(z_31775, dz_31772))); double G17_31777 = 31.0; double a2_31778 = std::floor(((num(get(K_31768, NM(155), SITE(37724))) - 40.0) / G17_31777)); double b_31779 = std::ceil((num(add(get(K_31768, NM(156), SITE(37725)), Value(40.0))) / G17_31777)); Value f__31780 = ({ const Value t60613[] = {K_31768}; call(G.near6_2529, undefined, t60613, uint32_t(1)); }); Value wire4_31781 = ({ const Value t60614 = K_31768; ({ const Value t60615[] = {get(K_31768, NM(49), SITE(37726)), Value(0.62)}; invoke(t60614, NM(268), SITE(37727), t60615, uint32_t(2)); }); });
{ Box* i_31785 = box(Value(a2_31778));
for (bool t60616 = false;; t60616 = true) { if (t60616) { i_31785 = box(i_31785->v); (i_31785->v = Value((num(i_31785->v) + 1.0)));
 } if (!less(i_31785->v, Value(b_31779), 2)) break;
{
double X_31786 = ((num(i_31785->v) * G17_31777) + 4.0);
if (!truthy(f3666(X_31786, K_31768))) {
continue;
}
Value P16_31787 = ({ const Value t60617[] = {K_31768, ({ const Value t60618[] = {Value(X_31786), z_31775}; call(PX_31769, undefined, t60618, uint32_t(2)); }), ({ const Value t60619[] = {({ const Value t60620 = world_31773; ({ const Value t60621[] = {Value(X_31786)}; invoke(t60620, NM(42), SITE(37728), t60621, uint32_t(1)); }); }), z_31775}; call(PY_31770, undefined, t60619, uint32_t(2)); }), Value(m3_31776)}; call(G.pen6_3252, undefined, t60617, uint32_t(4)); }); Value q2_31789 = ({ const Value t60622[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(f__31780, undefined, t60622, uint32_t(1)); }); double H6_31790 = 10.4;
if (truthy(f3666((X_31786 + G17_31777), K_31768))) {
{
Value l_31792 = Value(array()); double dy_31793 = ({ Value t60627 = ({ const Value t60623 = world_31773; ({ const Value t60624[] = {Value((X_31786 + G17_31777))}; invoke(t60623, NM(42), SITE(37729), t60624, uint32_t(1)); }); }); (num(t60627) - num(({ const Value t60625 = world_31773; ({ const Value t60626[] = {Value(X_31786)}; invoke(t60625, NM(42), SITE(37730), t60626, uint32_t(1)); }); }))); });
for (Walk t60628(listed({listed({Value(9.9), Value(0.5)}), listed({Value(9.6), Value(0.55)}), listed({Value(8.5), Value(0.6)}), listed({Value(7.2), Value(0.7)}), listed({Value(6.9), Value(0.8)}), listed({Value(6.4), Value(0.6)})})); t60628.next();) { const Value t60629 = listOf(t60628.now()); Value h4_31794 = element(t60629, 0.0); Value sag_31795 = element(t60629, 1.0);
{
Value w_31796 = Value(array());
{ double e_31797 = 0.0;
for (; (e_31797 <= 6.0); (e_31797 = (e_31797 + 1.0))) {
{
double u_31798 = (e_31797 / 6.0);
(void)({ const Value t60631 = w_31796; ({ const Value t60632[] = {listed({Value((u_31798 * G17_31777)), Value(({ Value t60633 = add(h4_31794, Value((dy_31793 * u_31798))); (num(t60633) - (((num(sag_31795) * 4.0) * u_31798) * (1.0 - u_31798))); }))})}; invoke(t60631, NM(2), SITE(37731), t60632, uint32_t(1)); }); });
}
} }
(void)({ const Value t60634 = l_31792; ({ const Value t60635[] = {w_31796}; invoke(t60634, NM(2), SITE(37732), t60635, uint32_t(1)); }); });
}
}
(void)({ const Value t60636 = P16_31787; ({ const Value t60637[] = {l_31792, wire4_31781, Value(0.9)}; invoke(t60636, NM(281), SITE(37733), t60637, uint32_t(3)); }); });
if (less(f3667(1.0, world_31773, i_31785), Value(0.7), 0)) {
(void)({ const Value t60638 = P16_31787; ({ const Value t60639[] = {listed({listed({listed({Value((G17_31777 * 0.3)), Value((6.6 + (dy_31793 * 0.3)))}), listed({Value((G17_31777 * 0.34)), Value(5.2)}), listed({Value((G17_31777 * 0.42)), Value(4.4)})})}), wire4_31781, Value(0.7)}; invoke(t60638, NM(281), SITE(37734), t60639, uint32_t(3)); }); });
}
}
}
(void)({ const Value t60640 = P16_31787; ({ const Value t60641[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value((-0.11)), Value(H6_31790)}), listed({Value(0.11), Value(H6_31790)}), listed({Value(0.17), Value(0.0)})}), q2_31789}; invoke(t60640, NM(280), SITE(37735), t60641, uint32_t(2)); }); });
(void)({ const Value t60642 = P16_31787; ({ const Value t60643[] = {listed({listed({listed({Value((-0.9)), Value(9.9)}), listed({Value(0.9), Value(9.9)})}), listed({listed({Value((-0.8)), Value(9.5)}), listed({Value(0.8), Value(9.5)})}), listed({listed({Value((-0.6)), Value(7.1)}), listed({Value(0.6), Value(7.1)})})}), ({ const Value t60644[] = {listed({Value(120.0), Value(118.0), Value(112.0)})}; call(f__31780, undefined, t60644, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * m3_31776)))}; invoke(t60642, NM(281), SITE(37736), t60643, uint32_t(3)); }); });
if (less(f3667(2.0, world_31773, i_31785), Value(0.55), 0)) {
{
(void)({ const Value t60645 = P16_31787; ({ const Value t60646[] = {Value(0.18), Value(7.6), Value(0.62), Value(1.05), ({ const Value t60647[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__31780, undefined, t60647, uint32_t(1)); })}; invoke(t60645, NM(84), SITE(37737), t60646, uint32_t(5)); }); });
(void)({ const Value t60648 = P16_31787; ({ const Value t60649[] = {Value((-0.8)), Value(7.6), Value(0.62), Value(1.05), ({ const Value t60650[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__31780, undefined, t60650, uint32_t(1)); })}; invoke(t60648, NM(84), SITE(37738), t60649, uint32_t(5)); }); });
}
}
(void)({ const Value t60651 = P16_31787; ({ const Value t60652[] = {Value((-0.2)), Value(1.4), Value(0.4), Value(1.5), ({ const Value t60653[] = {listed({Value(206.0), Value(188.0), Value(70.0)})}; call(f__31780, undefined, t60653, uint32_t(1)); }), Value(false)}; invoke(t60651, NM(84), SITE(37739), t60652, uint32_t(6)); }); });
if (less(f3667(3.0, world_31773, i_31785), Value(0.4), 0)) {
(void)({ const Value t60654[] = {K_31768, P16_31787, Value(0.16), Value(3.2), Value(0.52), Value(1.9), ({ const Value t60655[] = {listed({TX(2351), TX(2352), TX(2353), TX(2354), TX(2355), TX(2356)}), f3667(4.0, world_31773, i_31785)}; call(G.pickOf3_3316, undefined, t60655, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(232.0)}), made(SHAPE(567), {Value(true), listed({Value(30.0), Value(80.0), Value(160.0)}), Value(0.4)})}; call(G.plate4_3267, undefined, t60654, uint32_t(9)); });
}
if (less(f3667(5.0, world_31773, i_31785), Value(0.6), 0)) {
{
(void)({ const Value t60656 = P16_31787; ({ const Value t60657[] = {listed({listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.2), Value(5.7)})})}), q2_31789, Value(1.4)}; invoke(t60656, NM(281), SITE(37740), t60657, uint32_t(3)); }); });
if (less(({ const Value t60658[] = {K_31768}; call(G.eve3_3261, undefined, t60658, uint32_t(1)); }), Value(0.02), 1)) {
(void)({ const Value t60659[] = {K_31768, ({ const Value t60660 = P16_31787; ({ const Value t60661[] = {Value(1.2)}; invoke(t60660, NM(122), SITE(37741), t60661, uint32_t(1)); }); }), ({ const Value t60662 = P16_31787; ({ const Value t60663[] = {Value(5.6)}; invoke(t60662, NM(276), SITE(37742), t60663, uint32_t(1)); }); }), Value((3.0 * m3_31776)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(({ const Value t60664[] = {K_31768}; call(G.eve3_3261, undefined, t60664, uint32_t(1)); }))))}; call(G.glow3_2533, undefined, t60659, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// templegate 100430
Value f3737(Value K_32281, Value i_32282, Value T5_32283) { Globals& G = *now_; 
Value P16_32284 = ({ const Value t61988[] = {K_32281, T5_32283}; call(G.at7_3368, undefined, t61988, uint32_t(2)); }); Value f3_32285 = ({ const Value t61989[] = {K_32281}; call(G.near6_2529, undefined, t61989, uint32_t(1)); }); Value s2_32286 = get(i_32282, NM(144), SITE(38387));
(void)({ const Value t61990[] = {K_32281, P16_32284, listed({listed({Value((-13.0)), Value(12.0), TX(2418)}), listed({Value(12.0), Value(14.0), TX(2418)}), listed({Value((-18.0)), Value(9.0), TX(2382)}), listed({Value(18.0), Value(12.0), TX(2418)}), listed({Value(9.0), Value(7.0), TX(2382)})}), s2_32286}; call(G.trees_3373, undefined, t61990, uint32_t(4)); });
for (Walk t61991(listed({Value((-1.0)), Value(1.0)})); t61991.next();) { Value d_32287 = t61991.now();
{
(void)({ const Value t61992 = P16_32284; ({ const Value t61993[] = {Value(((num(d_32287) * 14.0) - 8.0)), Value(0.0), Value(16.0), Value(2.1), ({ const Value t61994[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(f3_32285, undefined, t61994, uint32_t(1)); })}; invoke(t61992, NM(84), SITE(38388), t61993, uint32_t(5)); }); });
(void)({ const Value t61995 = P16_32284; ({ const Value t61996[] = {listed({listed({Value(((num(d_32287) * 14.0) - 8.3)), Value(2.0)}), listed({Value(((num(d_32287) * 14.0) - 7.9)), Value(2.7)}), listed({Value(((num(d_32287) * 14.0) + 7.9)), Value(2.7)}), listed({Value(((num(d_32287) * 14.0) + 8.3)), Value(2.0)})}), ({ const Value t61997[] = {element(G.TILE5_3356, 1.0)}; call(f3_32285, undefined, t61997, uint32_t(1)); })}; invoke(t61995, NM(280), SITE(38389), t61996, uint32_t(2)); }); });
}
}
(void)({ double t62002 = (9.0 + (3.0 * num(({ const Value t61998 = T5_32283; ({ const Value t61999[] = {Value(1.0)}; invoke(t61998, NM(165), SITE(38390), t61999, uint32_t(1)); }); })))); f3697(K_32281, P16_32284, 0.0, t62002, made(SHAPE(585), {s2_32286, ({ Value t62001 = listed({TX(2419), TX(2420), TX(2421)}); element(t62001, ({ const Value t62000[] = {s2_32286, Value(3.0)}; call(G.mod2_3315, undefined, t62000, uint32_t(2)); })); })})); });
for (Walk t62003(listed({Value((-1.0)), Value(1.0)})); t62003.next();) { Value d_32288 = t62003.now();
(void)({ const Value t62004[] = {K_32281, P16_32284, Value((num(d_32288) * 8.0)), Value(2.0)}; call(G.lantern_3362, undefined, t62004, uint32_t(4)); });
}
(void)G.komainu_3363;
return undefined;
}
Value w3737(const Call& c) { (void)c;  return Value(f3737(c[0], c[1], c[2])); }
// function 101656
Value w3771(const Call& c) { (void)c;   const Value x_32565 = c.fn->held_()[0]; const double e_32580 = num(c.fn->held_()[1]); const double h4_32574 = num(c.fn->held_()[2]); const double R5_32575 = num(c.fn->held_()[3]);  Value __32581 = c[0]; Value q2_32582 = c[1]; 
return listed({listed({Value(({ double t62956 = (num(x_32565) - e_32580); (t62956 + ((num(add(q2_32582, Value(1.0))) * e_32580) * 0.2)); })), Value((h4_32574 + (R5_32575 * 0.1)))}), listed({Value((({ double t62957 = (num(x_32565) - e_32580); (t62957 + ((num(add(q2_32582, Value(1.0))) * e_32580) * 0.2)); }) + 0.1)), Value((h4_32574 + (R5_32575 * 0.9)))})});
}
// r 104858
Value f3814(double e_32953, Value sd_32932, Value n3_32945, double j_32947) { Globals& G = *now_; 
return ({ const Value t63686[] = {sd_32932, Value(((1920.0 + (num(n3_32945) * 20.0)) + e_32953)), Value(j_32947)}; call(G.hash_260, undefined, t63686, uint32_t(3)); });
}
// function 104879
Value w3820(const Call& c) { (void)c;   const double sun_32994 = num(c.fn->held_()[0]); Box* e_32988 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* i_32989 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value seed2_32964 = c.fn->held_()[3];  Value v_32997 = c[0]; 
return Value(({ double t63724 = (num(v_32997) * sun_32994); (t63724 * (0.96 + (0.08 * num(({ Value t63723 = add(Value(30.0), e_32988->v); f3817(t63723, i_32989->v, seed2_32964); }))))); }));
}
// mantle 105219
Value w3857(const Call& c) { Globals& G = *now_; (void)c;     Value sc_33388 = c[0]; Value out10_33389 = c[1]; Value S03_33390 = c[2]; Value S110_33391 = c[3]; Value all6_33392 = c[4]; const Value t64316 = c[5]; needObject(t64316); Value tun_33393 = get(t64316, NM(1712), SITE(39599)); Value bri_33394 = get(t64316, NM(1713), SITE(39600)); Value town2_33395 = get(t64316, NM(138), SITE(39601)); Value stops2_33396 = get(t64316, NM(1714), SITE(39602)); Value rl2_33397 = c[6]; 
Value w_33398 = get(sc_33388, NM(4), SITE(39603)); Value st4_33399 = get(sc_33388, NM(159), SITE(39604)); Value sd_33400 = get(w_33398, NM(144), SITE(39605)); Value land2_33401 = get(sc_33388, NM(79), SITE(39606)); Value keep4_33402 = ({ const Value t64325 = ({ const Value t64319 = ({ const Value t64318 = out10_33389; Value t64317 = get(t64318, NM(677), SITE(39607)); if (!truthy(t64317)) { t64317 = construct(global(NM(428), SITE(39609)), nullptr, uint32_t(0)); set(t64318, NM(677), t64317, SITE(39608)); } t64317; }); ({ const Value t64320[] = {S03_33390}; invoke(t64319, NM(203), SITE(39610), t64320, uint32_t(1)); }); }); truthy(t64325) ? t64325 : ({ const Value t64323 = ({ const Value t64321 = get(out10_33389, NM(677), SITE(39611)); ({ const Value t64322[] = {S03_33390, f3864(sc_33388, S03_33390, S110_33391)}; invoke(t64321, NM(206), SITE(39612), t64322, uint32_t(2)); }); }); ({ const Value t64324[] = {S03_33390}; invoke(t64323, NM(203), SITE(39613), t64324, uint32_t(1)); }); }); }); Value look7_33403 = ({ Value t64327 = (less(get(sc_33388, NM(363), SITE(39614)), Value(0.25), 1) ? TX(2192) : TX(2)); add(t64327, ({ const Value t64326 = get(st4_33399, NM(1387), SITE(39615)); truthy(t64326) ? t64326 : TX(2); })); }); const Value t64330 = listOf(({ const Value t64328 = w_33398; ({ const Value t64329[] = {Value((num(add(S03_33390, S110_33391)) / 2.0))}; invoke(t64328, NM(432), SITE(39616), t64329, uint32_t(1)); }); })); Value ra_33404 = element(t64330, 0.0); Value rb_33405 = element(t64330, 1.0); Value rt_33406 = element(t64330, 2.0); bool hill2_33407 = (equal(get(get(w_33398, NM(79), SITE(39617)), NM(50), SITE(39618)), TX(97)) && !!truthy(get(({ Value t64331 = get(land2_33401, NM(405), SITE(39619)); element(t64331, (less(rt_33406, Value(0.5), 0) ? ra_33404 : rb_33405)); }), NM(1593), SITE(39620)))); Value kinds4_33408 = ({ Value t64332 = G.CROWNS_3528; element(t64332, (hill2_33407 ? TX(1183) : get(get(w_33398, NM(79), SITE(39621)), NM(50), SITE(39622)))); });
{ Box* j_33409 = box(Value(0.0)); double d_33410 = 5.0;
for (bool t64334 = false;; t64334 = true) { if (t64334) { j_33409 = box(j_33409->v); (j_33409->v = Value((num(j_33409->v) + 1.0)));
(void)(d_33410 = ({ double t64333 = d_33410; (t64333 + (5.4 + (d_33410 * 0.042))); }));
 } if (!(d_33410 < 185.0)) break;
for (Walk t64335(listed({Value((-1.0)), Value(1.0)})); t64335.next();) { Value side7_33411 = t64335.now();
{
double G17_33412 = (5.6 + (d_33410 * 0.038));
{ Box* i_33413 = box(Value(std::ceil((num(S03_33390) / G17_33412))));
for (bool t64336 = false;; t64336 = true) { if (t64336) { i_33413 = box(i_33413->v); (i_33413->v = Value((num(i_33413->v) + 1.0)));
 } if (!less(Value((num(i_33413->v) * G17_33412)), S110_33391, 0)) break;
{
if (less(({ const Value t64337 = get(out10_33389, NM(1708), SITE(39623)); truthy(t64337) ? t64337 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
Value r_33414 = Value(function(w3858, "r", 1, {sd_33400, Value(reinterpret_cast<uint64_t>(i_33413), 0), Value(reinterpret_cast<uint64_t>(j_33409), 0), side7_33411}, 2)); double X_33415 = ({ double t64339 = (num(S110_33391) - 0.01); Jmin(t64339, (num(({ Value t64338 = i_33413->v; add(t64338, Value((0.9 * num(f3858(Value(0.0), sd_33400, i_33413, j_33409, side7_33411))))); })) * G17_33412)); });
if (truthy(({ const Value t64349 = ({ const Value t64345 = ({ const Value t64340 = tun_33393; ({ const Value t64341[] = {Value(function(w3859, "", 1, {Value(X_33415)}, 2))}; invoke(t64340, NM(56), SITE(39624), t64341, uint32_t(1)); }); }); truthy(t64345) ? t64345 : ({ const bool t64344 = less(side7_33411, Value(0.0), 1); !t64344 ? Value(t64344) : ({ const Value t64342 = stops2_33396; ({ const Value t64343[] = {Value(function(w3860, "", 1, {Value(X_33415)}, 2))}; invoke(t64342, NM(56), SITE(39625), t64343, uint32_t(1)); }); }); }); }); truthy(t64349) ? t64349 : ({ const bool t64348 = (d_33410 < 60.0); !t64348 ? Value(t64348) : ({ const Value t64346 = town2_33395; ({ const Value t64347[] = {Value(function(w3861, "", 1, {Value(X_33415)}, 2))}; invoke(t64346, NM(56), SITE(39626), t64347, uint32_t(1)); }); }); }); }))) {
continue;
}
Value p_33416 = ({ const Value t64350 = sc_33388; ({ const Value t64351[] = {Value(X_33415), out10_33389}; invoke(t64350, NM(200), SITE(39627), t64351, uint32_t(2)); }); }); double D10_33417 = ({ double t64352 = d_33410; (t64352 * (1.0 + (0.1 * (num(f3858(Value(1.0), sd_33400, i_33413, j_33409, side7_33411)) - 0.5)))); }); Value o_33418 = add((less(side7_33411, Value(0.0), 0) ? get(p_33416, NM(1700), SITE(39628)) : get(p_33416, NM(1701), SITE(39629))), Value(D10_33417)); Value z_33419 = ({ const Value t64353 = sc_33388; ({ const Value t64354[] = {p_33416, Value((num(side7_33411) * num(o_33418)))}; invoke(t64353, NM(1709), SITE(39630), t64354, uint32_t(2)); }); }); Value h4_33420 = ({ const Value t64355 = sc_33388; ({ const Value t64356[] = {p_33416, side7_33411, o_33418, Value(X_33415)}; invoke(t64355, NM(1206), SITE(39631), t64356, uint32_t(4)); }); }); double hx7_33421 = (num(({ const Value t64357 = sc_33388; ({ const Value t64358[] = {({ const Value t64359 = sc_33388; ({ const Value t64360[] = {Value((X_33415 + 3.0)), out10_33389}; invoke(t64359, NM(200), SITE(39632), t64360, uint32_t(2)); }); }), side7_33411, o_33418, Value((X_33415 + 3.0))}; invoke(t64357, NM(1206), SITE(39633), t64358, uint32_t(4)); }); })) - num(h4_33420)); double hd_33422 = (num(({ const Value t64361 = sc_33388; ({ const Value t64362[] = {p_33416, side7_33411, add(o_33418, Value(3.0)), Value(X_33415)}; invoke(t64361, NM(1206), SITE(39634), t64362, uint32_t(4)); }); })) - num(h4_33420)); double steep3_33423 = (Jhypot(hx7_33421, hd_33422) / 3.0);
if (truthy(({ const bool t64364 = ((steep3_33423 < 0.32) || (steep3_33423 > 2.4)); t64364 ? Value(t64364) : ({ const Value t64363[] = {keep4_33402, Value(X_33415), Value(D10_33417), side7_33411}; call(G.held3_3538, undefined, t64363, uint32_t(4)); }); }))) {
continue;
}
double k_33424 = f3809(sc_33388, Value(X_33415), z_33419, Value(D10_33417), Value(steep3_33423));
if (((k_33424 < 0.3) || ({ Value t64372 = f3858(Value(2.0), sd_33400, i_33413, j_33409, side7_33411); less(t64372, Value(({ double t64371 = ({ double t64368 = (0.94 * num(({ const Value t64365[] = {Value(k_33424), Value(0.1), Value(0.6)}; call(G.ease_259, undefined, t64365, uint32_t(3)); }))); (t64368 * num((hill2_33407 ? ({ const Value t64366[] = {Value(0.62), Value(0.16), ({ const Value t64367[] = {Value(steep3_33423), Value(0.65), Value(1.25)}; call(G.ease_259, undefined, t64367, uint32_t(3)); })}; call(G.mix3_257, undefined, t64366, uint32_t(3)); }) : Value(1.0)))); }); (t64371 * num(({ const Value t64369 = land2_33401; ({ const Value t64370[] = {Value(X_33415), z_33419}; invoke(t64369, NM(404), SITE(39635), t64370, uint32_t(2)); }); }))); })), 1); }))) {
continue;
}
if (truthy(({ const bool t64377 = less(({ const Value t64373 = land2_33401; ({ const Value t64374[] = {Value(X_33415), Value(((less(side7_33411, Value(0.0), 0) ? 36.0 : 49.0) + D10_33417)), side7_33411}; invoke(t64373, NM(338), SITE(39636), t64374, uint32_t(3)); }); }), Value(1.4), 1); !t64377 ? Value(t64377) : ({ const Value t64375 = bri_33394; ({ const Value t64376[] = {Value(function(w3862, "", 1, {Value(X_33415)}, 2))}; invoke(t64375, NM(56), SITE(39637), t64376, uint32_t(1)); }); }); }))) {
continue;
}
if (truthy(({ const Value t64387 = ({ const bool t64384 = !equal(({ const Value t64378 = sc_33388; ({ const Value t64379[] = {Value(X_33415), z_33419, h4_33420}; invoke(t64378, NM(1511), SITE(39638), t64379, uint32_t(3)); }); }), null); t64384 ? Value(t64384) : ({ const Value t64383 = ({ const bool t64380 = less(side7_33411, Value(0.0), 0); !t64380 ? Value(t64380) : lengthOf(rl2_33397, SITE(39639)); }); !truthy(t64383) ? t64383 : Value(less(({ const Value t64381 = get(sc_33388, NM(629), SITE(39640)); ({ const Value t64382[] = {rl2_33397, Value(X_33415), add(Value(30.0), o_33418)}; invoke(t64381, NM(205), SITE(39641), t64382, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t64387) ? t64387 : get(({ const Value t64385 = sc_33388; ({ const Value t64386[] = {Value(X_33415), z_33419, h4_33420, side7_33411}; invoke(t64385, NM(1705), SITE(39642), t64386, uint32_t(4)); }); }), NM(317), SITE(39643)); }))) {
continue;
}
double up6_33425 = (4.0 / steep3_33423); double uX_33426 = (X_33415 + (up6_33425 * hx7_33421)); bool deep4_33427 = (less(j_33409->v, Value(1.0), 1) && ({ Value t64393 = ({ const Value t64388 = sc_33388; ({ const Value t64389[] = {({ const Value t64390 = sc_33388; ({ const Value t64391[] = {Value(uX_33426), out10_33389}; invoke(t64390, NM(200), SITE(39644), t64391, uint32_t(2)); }); }), side7_33411, Value(({ double t64392 = (num(o_33418) - D10_33417); Jmax(t64392, num(add(o_33418, Value((up6_33425 * hd_33422))))); })), Value(uX_33426)}; invoke(t64388, NM(1206), SITE(39645), t64389, uint32_t(4)); }); }); less(t64393, add(h4_33420, Value(2.5)), 1); })); Value kind3_33428 = ({ const Value t64394[] = {sc_33388, Value(X_33415), z_33419, f3858(Value(12.0), sd_33400, i_33413, j_33409, side7_33411), kinds4_33408}; call(G.kindAt2_3537, undefined, t64394, uint32_t(5)); }); Value at15_33429 = ({ const Value t64395[] = {Value(D10_33417), Value((num(get(p_33416, NM(227), SITE(39646))) - num(h4_33420)))}; call(G.stood_3535, undefined, t64395, uint32_t(2)); }); Value name_33430 = ({ const Value t64396[] = {kind3_33428, at15_33429, ({ Value t64397 = G.LOW8_3531; element(t64397, (hill2_33407 ? TX(1183) : get(get(w_33398, NM(79), SITE(39647)), NM(50), SITE(39648)))); }), Value(D10_33417), Value((num(get(p_33416, NM(227), SITE(39649))) - num(h4_33420)))}; call(G.young_3536, undefined, t64396, uint32_t(5)); });
{ Box* m3_33436 = box(Value(0.0));
for (bool t64398 = false;; t64398 = true) { if (t64398) { m3_33436 = box(m3_33436->v); (m3_33436->v = Value((num(m3_33436->v) + 1.0)));
 } if (!({ Value t64399 = m3_33436->v; less(t64399, Value(((less(at15_33429, Value(28.0), 0) && less(j_33409->v, Value(3.0), 0)) ? 2.0 : 1.0)), 0); })) break;
{
Value X2_33437 = (truthy(m3_33436->v) ? ({ const Value t64400[] = {Value((X_33415 + (((num(f3858(add(Value(20.0), m3_33436->v), sd_33400, i_33413, j_33409, side7_33411)) - 0.5) * 1.7) * G17_33412))), S03_33390, Value((num(S110_33391) - 0.01))}; call(G.clamp4_256, undefined, t64400, uint32_t(3)); }) : Value(X_33415)); Value o2_33438 = (truthy(m3_33436->v) ? Value(({ double t64401 = ((num(o_33418) - D10_33417) + 3.6); Jmax(t64401, num(add(o_33418, Value((((num(f3858(add(Value(24.0), m3_33436->v), sd_33400, i_33413, j_33409, side7_33411)) - 0.5) * 1.5) * G17_33412))))); })) : o_33418); Value p2_33439 = (truthy(m3_33436->v) ? ({ const Value t64402 = sc_33388; ({ const Value t64403[] = {X2_33437, out10_33389}; invoke(t64402, NM(200), SITE(39650), t64403, uint32_t(2)); }); }) : p_33416); Value h22_33440 = ({ const Value t64404 = sc_33388; ({ const Value t64405[] = {p2_33439, side7_33411, o2_33438, X2_33437}; invoke(t64404, NM(1711), SITE(39651), t64405, uint32_t(4)); }); });
if (equal(h22_33440, null)) {
continue;
}
if (truthy(({ const Value t64413 = m3_33436->v; !truthy(t64413) ? t64413 : ({ const Value t64412 = ({ const Value t64407 = ({ const Value t64406[] = {keep4_33402, X2_33437, Value(((num(o2_33438) - num(o_33418)) + D10_33417)), side7_33411}; call(G.held3_3538, undefined, t64406, uint32_t(4)); }); truthy(t64407) ? t64407 : Value((std::fabs((num(h22_33440) - num(h4_33420))) > 9.0)); }); truthy(t64412) ? t64412 : Value(!equal(({ const Value t64408 = sc_33388; ({ const Value t64409[] = {X2_33437, ({ const Value t64410 = sc_33388; ({ const Value t64411[] = {p2_33439, Value((num(side7_33411) * num(o2_33438)))}; invoke(t64410, NM(1709), SITE(39652), t64411, uint32_t(2)); }); }), h22_33440}; invoke(t64408, NM(1511), SITE(39653), t64409, uint32_t(3)); }); }), null)); }); }))) {
continue;
}
(void)({ double t64418 = (less(at15_33429, Value(12.0), 0) ? (1.3 + (1.3 * num(f3858(add(Value(5.0), m3_33436->v), sd_33400, i_33413, j_33409, side7_33411)))) : ({ Value t64415 = ({ const Value t64414[] = {name_33430, f3858(add(Value(5.0), m3_33436->v), sd_33400, i_33413, j_33409, side7_33411), Value(steep3_33423), at15_33429}; call(G.grown2_3533, undefined, t64414, uint32_t(4)); }); (num(t64415) * (truthy(m3_33436->v) ? 0.8 : 1.0)); })); Value t64419 = ({ const Value t64416[] = {name_33430, at15_33429}; call(G.below2_3534, undefined, t64416, uint32_t(2)); }); Value t64420 = (truthy(m3_33436->v) ? Value(function(w3863, "", 1, {r_33414, Value(reinterpret_cast<uint64_t>(m3_33436), 0), sd_33400, Value(reinterpret_cast<uint64_t>(i_33413), 0), Value(reinterpret_cast<uint64_t>(j_33409), 0), side7_33411}, 2)) : r_33414); Value t64421 = ({ Value t64417 = i_33413->v; add(t64417, m3_33436->v); }); f3868(out10_33389, all6_33392, st4_33399, p2_33439, side7_33411, o2_33438, X2_33437, h22_33440, hx7_33421, hd_33422, name_33430, t64418, t64419, t64420, num(t64421), look7_33403, Value(0.0), Value((deep4_33427 || less(m3_33436->v, Value(0.0), 1)))); });
}
} }
}
} }
}
}
} }
return undefined;
}
// function 105782
Value w3974(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_34005 = c.fn->held_()[0];  Value e_34081 = c[0]; 
return ({ const Value t65545[] = {sc_34005, get(e_34081, NM(1133), SITE(40552))}; call(G.R__3573, undefined, t65545, uint32_t(2)); });
}
// face5 106183
Value f4015(Value d0_34313, Value d1_34314, Value c2_34315, double z_34316, Value S37_34276, double mid5_34284, Value p_34309, Value q2_34310, Value L3_34274, Value a2_34277, Value m3_34279, Value k_34311) { Globals& G = *now_; if (missing(z_34316)) z_34316 = 0.0; 
Value u_34318 = f4016(p_34309, S37_34276, z_34316, mid5_34284); Value w_34319 = f4016(q2_34310, S37_34276, z_34316, mid5_34284);
(void)({ const Value t65872 = L3_34274; ({ const Value t65873[] = {({ const Value t65874[] = {add(m3_34279, element(w_34319, 0.0)), element(w_34319, 1.0), add(({ const Value t65875 = S37_34276; ({ const Value t65876[] = {element(q2_34310, 1.0)}; invoke(t65875, NM(209), SITE(40847), t65876, uint32_t(1)); }); }), d0_34313)}; call(a2_34277, undefined, t65874, uint32_t(3)); }), ({ const Value t65877[] = {add(m3_34279, element(u_34318, 0.0)), element(u_34318, 1.0), add(({ const Value t65878 = S37_34276; ({ const Value t65879[] = {element(p_34309, 1.0)}; invoke(t65878, NM(209), SITE(40848), t65879, uint32_t(1)); }); }), d0_34313)}; call(a2_34277, undefined, t65877, uint32_t(3)); }), ({ const Value t65880[] = {add(m3_34279, element(u_34318, 0.0)), element(u_34318, 1.0), add(({ const Value t65881 = S37_34276; ({ const Value t65882[] = {element(p_34309, 1.0)}; invoke(t65881, NM(209), SITE(40849), t65882, uint32_t(1)); }); }), d1_34314)}; call(a2_34277, undefined, t65880, uint32_t(3)); }), ({ const Value t65883[] = {add(m3_34279, element(w_34319, 0.0)), element(w_34319, 1.0), add(({ const Value t65884 = S37_34276; ({ const Value t65885[] = {element(q2_34310, 1.0)}; invoke(t65884, NM(209), SITE(40850), t65885, uint32_t(1)); }); }), d1_34314)}; call(a2_34277, undefined, t65883, uint32_t(3)); }), ({ const Value t65886[] = {c2_34315, k_34311}; call(G.dim4_3587, undefined, t65886, uint32_t(2)); }), Value(3.0)}; invoke(t65872, NM(1665), SITE(40851), t65873, uint32_t(6)); }); });
return undefined;
}
// function 107459
Value w4107(const Call& c) { (void)c;   const Value e_35083 = c.fn->held_()[0]; const Value s2_35084 = c.fn->held_()[1];  Value h4_35085 = c[0]; 
return Value((equal(get(h4_35085, NM(123), SITE(41506)), e_35083) && (std::fabs((num(get(h4_35085, NM(122), SITE(41507))) - num(s2_35084))) < 2.6)));
}
// function 109830
Value w4156(const Call& c) { (void)c;   const Value h4_35462 = c.fn->held_()[0]; const Value j_35465 = c.fn->held_()[1];  Value e_35468 = restArgs(c, 0); 
return ({ Arr* t67724 = array(3); t67724->push(j_35465); t67724->push(Value(7.0)); spread(t67724, e_35468); const Value t67724r = call(h4_35462, undefined, t67724->a, uint32_t(t67724->n)); keep(t67724); t67724r; });
}
// hid 113032
Value f4364(double b_36863, double h4_36864, Value f3_36537, Value x_36850) { 
return ({ Value t70105; t70105 = ({ const Value t70106 = get(f3_36537, NM(538), SITE(43472)); if (t70106.none()) goto L70104; ({ const Value t70107[] = {Value(function(w4365, "", 1, {x_36850, Value(b_36863), Value(h4_36864)}, 2))}; invoke(t70106, NM(56), SITE(43473), t70107, uint32_t(1)); }); }); L70104: t70105; });
}
// function 113397
Value w4413(const Call& c) { (void)c;     Value s2_37136 = c[0]; Value i_37137 = c[1]; 
(void)({ const Value t70537 = i_37137; set(s2_37136, NM(1795), t70537, SITE(43843)); t70537; });
return undefined;
}
// deep4 113516
double f4435(Value s2_37287, Value off3_37255, Value sg_37259, Value sc_37251, Value M7_37260, Value cols3_37261, Value out10_37253) { 
double v_37288 = 1000000000.0;
for (Walk t70706(listed({get(s2_37287, NM(260), SITE(43988)), Value((num(({ Value t70707 = get(s2_37287, NM(260), SITE(43989)); add(t70707, get(s2_37287, NM(261), SITE(43990))); })) / 2.0)), get(s2_37287, NM(261), SITE(43991))})); t70706.next();) { Value x_37289 = t70706.now();
for (Walk t70708(listed({get(s2_37287, NM(135), SITE(43992)), ({ Value t70709 = get(s2_37287, NM(135), SITE(43993)); add(t70709, Value((num(get(s2_37287, NM(1009), SITE(43994))) / 2.0))); }), ({ Value t70710 = get(s2_37287, NM(135), SITE(43995)); add(t70710, get(s2_37287, NM(1009), SITE(43996))); })})); t70708.next();) { Value b_37290 = t70708.now();
{
Value p_37291 = f4431(x_37289, cols3_37261, sc_37251, M7_37260, sg_37259, out10_37253); double o_37292 = std::fabs(num(({ Value t70712 = ({ const Value t70711[] = {p_37291}; call(off3_37255, undefined, t70711, uint32_t(1)); }); add(t70712, Value((num(sg_37259) * num(b_37290)))); }))); Value e_37293 = (less(sg_37259, Value(0.0), 0) ? get(p_37291, NM(1700), SITE(43997)) : get(p_37291, NM(1701), SITE(43998)));
(void)(v_37288 = ({ double t70715 = v_37288; Jmin(t70715, num((less(Value(o_37292), add(e_37293, Value(0.3)), 0) ? get(p_37291, NM(227), SITE(43999)) : ({ const Value t70713 = sc_37251; ({ const Value t70714[] = {p_37291, sg_37259, Value(o_37292), Value((num(M7_37260) - (num(sg_37259) * num(x_37289))))}; invoke(t70713, NM(1206), SITE(44000), t70714, uint32_t(4)); }); })))); }));
}
}
}
return v_37288;
}
// function 114391
Value w4492(const Call& c) { (void)c;     Value a2_37665 = c[0]; Value b_37666 = c[1]; 
return Value(({ Value t71450 = get(b_37666, NM(253), SITE(44587)); (num(t71450) - num(get(a2_37665, NM(253), SITE(44588)))); }));
}
// function 115598
Value w4645(const Call& c) { (void)c;   const Value k_38619 = c.fn->held_()[0];  Value q2_38620 = c[0]; 
return Value((truthy(element(q2_38620, k_38619)) ? 1.0 : 0.0));
}
// dice6 115664
double f4659(double X_38709, Value side7_38704, Value sd_38580, Value n3_38706, Value free4_38578, Value sc_38572, Value z_38705, Value w_38579) { Globals& G = *now_; 
double j_38710 = (std::floor((X_38709 / 260.0)) + (less(side7_38704, Value(0.0), 1) ? G.OTHER3_3966 : 0.0));
return ((((less(({ const Value t73165[] = {sd_38580, add(Value(1773.0), n3_38706), Value(j_38710)}; call(G.hash_260, undefined, t73165, uint32_t(3)); }), Value(0.9), 1) || less(f4644(Value(X_38709), TX(2155), w_38579), Value(0.6), 0)) || !truthy(({ const Value t73166[] = {Value(X_38709), Value(24.0)}; call(free4_38578, undefined, t73166, uint32_t(2)); }))) || less(({ const Value t73167 = get(sc_38572, NM(79), SITE(45612)); ({ const Value t73168[] = {Value(X_38709), z_38705}; invoke(t73167, NM(338), SITE(45613), t73168, uint32_t(2)); }); }), Value(0.6), 1)) ? 0.0 : (less(({ const Value t73164[] = {sd_38580, add(Value(1770.0), n3_38706), Value(j_38710)}; call(G.hash_260, undefined, t73164, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 2.0));
}
// function 118629
Value w4675(const Call& c) { Globals& G = *now_; (void)c;   const Value r_38768 = c.fn->held_()[0]; const double k_38771 = num(c.fn->held_()[1]);  Value e_38773 = c[0]; Value j_38774 = c[1]; 
return ({ const Value t73228[] = {e_38773, element(get(r_38768, NM(259), SITE(45649)), j_38774), Value(k_38771)}; call(G.mix3_257, undefined, t73228, uint32_t(3)); });
}
// f3 119275
Value w4796(const Call& c) { (void)c;   const double tw_39120 = num(c.fn->held_()[0]); const double kE_39122 = num(c.fn->held_()[1]); const double S37_39110 = num(c.fn->held_()[2]); const double sideY_39119 = num(c.fn->held_()[3]); const double th2_39121 = num(c.fn->held_()[4]); const double TT_39112 = num(c.fn->held_()[5]);  Value p_39467 = c[0]; 
return ({ Value t74842 = element(p_39467, 0.0); f4770(t74842, element(p_39467, 1.0), Value(0.0), tw_39120, kE_39122, S37_39110, sideY_39119, th2_39121, TT_39112); });
}
// function 119672
Value w4882(const Call& c) { (void)c;   const Value s2_39973 = c.fn->held_()[0]; const Value M_2_39957 = c.fn->held_()[1]; const double S37_39110 = num(c.fn->held_()[2]); const double TT_39112 = num(c.fn->held_()[3]);  Value p_39992 = c[0]; 
return listed({Value(((6.0 + (({ double t75130 = ({ double t75129 = (num(element(p_39992, 0.0)) * num(s2_39973)); (t75129 - num(get(M_2_39957, NM(7), SITE(46670)))); }); (t75130 / num(get(M_2_39957, NM(4), SITE(46671)))); }) * 6.0)) / S37_39110)), Value((((S37_39110 - 6.0) - (({ double t75132 = ({ Value t75131 = element(p_39992, 1.0); (num(t75131) - num(get(M_2_39957, NM(8), SITE(46672)))); }); (t75132 / num(get(M_2_39957, NM(209), SITE(46673)))); }) * 6.0)) / TT_39112))});
}
// function 122238
Value w4945(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_40262 = c.fn->held_()[0];   
(void)({ const Value t75816 = P16_40262; ({ const Value t75817[] = {({ const Value t75818[] = {Value((-116.0)), Value(118.0), Value(116.0), Value(392.0)}; call(G.bx2_4044, undefined, t75818, uint32_t(4)); }), listed({Value(22.0), Value(26.0), Value(29.0)})}; invoke(t75816, NM(208), SITE(46986), t75817, uint32_t(2)); }); });
return undefined;
}
// podend 124181
Value f4960(Value P16_40377) { Globals& G = *now_; 
Value d_40378 = ({ const Value t76171[] = {Value(84.0), Value(72.0), Value(188.0), Value(60.0), Value(16.0), Value((-1.0)), Value(3.0)}; call(G.pan2_4046, undefined, t76171, uint32_t(7)); });
(void)({ const Value t76172[] = {P16_40377, d_40378, Value(84.0), Value(190.0), Value(2.8)}; call(G.one6_4087, undefined, t76172, uint32_t(5)); });
(void)({ const Value t76173 = P16_40377; ({ const Value t76174[] = {TX(2650), Value(1.6), TX(260), Value(0.9)}; invoke(t76173, NM(210), SITE(47128), t76174, uint32_t(4)); }); });
(void)({ const Value t76175 = P16_40377; ({ const Value t76176[] = {({ const Value t76177[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(200.0), Value(2.0)}; call(G.bx2_4044, undefined, t76177, uint32_t(5)); }), TX(260), Value(0.8)}; invoke(t76175, NM(208), SITE(47129), t76176, uint32_t(3)); }); });
(void)({ const Value t76178 = P16_40377; ({ const Value t76179[] = {({ const Value t76180[] = {Value((-18.0)), Value(196.0), Value(18.0), Value(198.4), Value(1.0)}; call(G.bx2_4044, undefined, t76180, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t76178, NM(208), SITE(47130), t76179, uint32_t(3)); }); });
return undefined;
}
// arch4 139985
Value f5030(double d_40906, Value c2_40907, Value x_40883, Value X_40885, Value T5_40889, double m3_40893, double r_40894, Value Y_40886, double F7_40887) { Globals& G = *now_; 
(void)({ const Value t77193 = ({ const Value t77192[] = {c2_40907}; call(G.css6_4561, undefined, t77192, uint32_t(1)); }); set(x_40883, NM(27), t77193, SITE(47824)); t77193; });
(void)({ const Value t77194 = x_40883; invoke(t77194, NM(186), SITE(47825), nullptr, uint32_t(0)); });
(void)({ const Value t77195 = x_40883; ({ const Value t77196[] = {({ const Value t77197[] = {get(T5_40889, NM(210), SITE(47826)), Value(d_40906)}; call(X_40885, undefined, t77197, uint32_t(2)); }), f5028(d_40906, 0.0, Y_40886, F7_40887)}; invoke(t77195, NM(193), SITE(47827), t77196, uint32_t(2)); }); });
{ double i_40908 = 0.0;
for (; (i_40908 <= 12.0); (i_40908 = (i_40908 + 1.0))) {
{
double a2_40909 = ((M_PI * i_40908) / 12.0);
(void)({ const Value t77199 = x_40883; ({ const Value t77200[] = {({ const Value t77201[] = {Value((m3_40893 + (((({ Value t77202 = get(T5_40889, NM(210), SITE(47828)); less(t77202, get(T5_40889, NM(165), SITE(47829)), 0); }) ? (-1.0) : 1.0) * r_40894) * std::cos(a2_40909)))), Value(d_40906)}; call(X_40885, undefined, t77201, uint32_t(2)); }), f5028(d_40906, (2.75 + (2.95 * std::sin(a2_40909))), Y_40886, F7_40887)}; invoke(t77199, NM(192), SITE(47830), t77200, uint32_t(2)); }); });
}
} }
(void)({ const Value t77203 = x_40883; ({ const Value t77204[] = {({ const Value t77205[] = {get(T5_40889, NM(165), SITE(47831)), Value(d_40906)}; call(X_40885, undefined, t77205, uint32_t(2)); }), f5028(d_40906, 0.0, Y_40886, F7_40887)}; invoke(t77203, NM(192), SITE(47832), t77204, uint32_t(2)); }); });
(void)({ const Value t77206 = x_40883; invoke(t77206, NM(191), SITE(47833), nullptr, uint32_t(0)); });
(void)({ const Value t77207 = x_40883; invoke(t77207, NM(188), SITE(47834), nullptr, uint32_t(0)); });
return undefined;
}
// wide4 148502
Value f5114(double cx_41530, double cy_41531, double rx_41532, double ry_41533, Value list5_41534, Value x_41513) { 
(void)({ const Value t78515 = x_41513; invoke(t78515, NM(35), SITE(48689), nullptr, uint32_t(0)); });
(void)({ const Value t78516 = x_41513; ({ const Value t78517[] = {Value(cx_41530), Value(cy_41531)}; invoke(t78516, NM(207), SITE(48690), t78517, uint32_t(2)); }); });
(void)({ const Value t78518 = x_41513; ({ const Value t78519[] = {Value(1.0), Value((ry_41533 / rx_41532))}; invoke(t78518, NM(182), SITE(48691), t78519, uint32_t(2)); }); });
Value g2_41535 = ({ const Value t78520 = x_41513; ({ const Value t78521[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_41532)}; invoke(t78520, NM(44), SITE(48692), t78521, uint32_t(6)); }); });
for (Walk t78522(list5_41534); t78522.next();) { const Value t78523 = listOf(t78522.now()); Value t_41536 = element(t78523, 0.0); Value c3_41537 = element(t78523, 1.0);
(void)({ const Value t78524 = g2_41535; ({ const Value t78525[] = {t_41536, c3_41537}; invoke(t78524, NM(45), SITE(48693), t78525, uint32_t(2)); }); });
}
(void)({ const Value t78526 = g2_41535; set(x_41513, NM(27), t78526, SITE(48694)); t78526; });
(void)({ const Value t78527 = x_41513; ({ const Value t78528[] = {Value((-rx_41532)), Value((-rx_41532)), Value((2.0 * rx_41532)), Value((2.0 * rx_41532))}; invoke(t78527, NM(46), SITE(48695), t78528, uint32_t(4)); }); });
(void)({ const Value t78529 = x_41513; invoke(t78529, NM(40), SITE(48696), nullptr, uint32_t(0)); });
return undefined;
}
// programme 152414
Value f5140(Value songs_41685, Value lines5_41686, Value rnd5_41687) { Globals& G = *now_; if (missing(rnd5_41687)) rnd5_41687 = get(global(NM(14), SITE(48819)), NM(1309), SITE(48820)); 

Value l_41689 = null;
{ double i_41704 = 0.0;
for (; ((i_41704 < 200.0) && !truthy(l_41689)); (i_41704 = (i_41704 + 1.0))) {
(void)(l_41689 = f5141(songs_41685, rnd5_41687));
} }
(void)({ Value t78780 = l_41689; if (t78780.none()) { t78780 = ({ const Value t78781[] = {songs_41685, rnd5_41687}; call(G.mix15_4904, undefined, t78781, uint32_t(2)); }); l_41689 = t78780; } t78780; });
if (!truthy(lengthOf(lines5_41686, SITE(48821)))) {
return l_41689;
}
Value blocks4_41690 = Value(array());
{ Box* n3_41705 = box(lengthOf(l_41689, SITE(48822)));
for (bool t78782 = false;; t78782 = true) { if (t78782) { n3_41705 = box(n3_41705->v);  } if (!less(n3_41705->v, Value(0.0), 1)) break;
{
Value g_41706 = ({ const Value t78783 = listed({Value(3.0), Value(4.0)}); ({ const Value t78784[] = {Value(function(w5145, "", 1, {Value(reinterpret_cast<uint64_t>(n3_41705), 0)}, 2))}; invoke(t78783, NM(53), SITE(48823), t78784, uint32_t(1)); }); }); Value k_41707 = (truthy(lengthOf(g_41706, SITE(48825))) ? element(g_41706, double(i32(({ Value t78785 = call(rnd5_41687, undefined, nullptr, uint32_t(0)); (num(t78785) * num(lengthOf(g_41706, SITE(48824)))); })) | i32(0.0))) : n3_41705->v);
(void)({ const Value t78786 = blocks4_41690; ({ const Value t78787[] = {({ const Value t78788 = l_41689; ({ const Value t78789[] = {Value(0.0), k_41707}; invoke(t78788, NM(349), SITE(48826), t78789, uint32_t(2)); }); })}; invoke(t78786, NM(2), SITE(48827), t78787, uint32_t(1)); }); });
(void)(n3_41705->v = Value((num(n3_41705->v) - num(k_41707))));
}
} }
double far7_41691 = Jmin(3.0, (num(lengthOf(lines5_41686, SITE(48828))) - 1.0)); Value said_41692 = Value(array());
{ double i_41709 = 0.0;
for (; ({ double t78791 = i_41709; less(Value(t78791), lengthOf(blocks4_41690, SITE(48829)), 0); }); (i_41709 = (i_41709 + 1.0))) {
{
Value near13_41710 = ({ Arr* t78792 = array(2); spread(t78792, ({ const Value t78793 = said_41692; ({ const Value t78794[] = {Value((-far7_41691))}; invoke(t78793, NM(237), SITE(48830), t78794, uint32_t(1)); }); })); spread(t78792, (({ double t78798 = (i_41709 + far7_41691); less(Value(t78798), lengthOf(blocks4_41690, SITE(48833)), 3); }) ? ({ const Value t78795 = said_41692; ({ const Value t78796[] = {Value(0.0), Value((({ double t78797 = (i_41709 + far7_41691); (t78797 - num(lengthOf(blocks4_41690, SITE(48831)))); }) + 1.0))}; invoke(t78795, NM(237), SITE(48832), t78796, uint32_t(2)); }); }) : Value(array()))); Value{t78792}; }); Value f3_41712 = ({ const Value t78802 = ({ const Value t78800 = ({ const Value t78799[] = {lines5_41686, rnd5_41687}; call(G.mix15_4904, undefined, t78799, uint32_t(2)); }); ({ const Value t78801[] = {Value(function(w5148, "", 1, {Value(far7_41691), near13_41710}, 2))}; invoke(t78800, NM(53), SITE(48834), t78801, uint32_t(1)); }); }); ({ const Value t78803[] = {Value(function(w5149, "", 2, {said_41692}, 2))}; invoke(t78802, NM(68), SITE(48835), t78803, uint32_t(1)); }); });
(void)({ const Value t78804 = said_41692; ({ const Value t78805[] = {({ const Value t78807 = element(f3_41712, 0.0); !t78807.none() ? t78807 : element(lines5_41686, ({ double t78806 = i_41709; Jmod(t78806, num(lengthOf(lines5_41686, SITE(48836)))); })); })}; invoke(t78804, NM(2), SITE(48837), t78805, uint32_t(1)); }); });
}
} }
return ({ const Value t78808 = blocks4_41690; ({ const Value t78809[] = {Value(function(w5150, "", 2, {said_41692}, 2))}; invoke(t78808, NM(506), SITE(48838), t78809, uint32_t(1)); }); });
}
// nearest 158076
Value f5161(Value from3_41794, Value list5_41795, Value dir_41796) { 
Value a2_41797 = ({ const Value t79027 = from3_41794; invoke(t79027, NM(11), SITE(48961), nullptr, uint32_t(0)); }); double ax2_41798 = (num(({ Value t79028 = get(a2_41797, NM(12), SITE(48962)); add(t79028, get(a2_41797, NM(332), SITE(48963))); })) / 2.0); double ay2_41799 = (num(({ Value t79029 = get(a2_41797, NM(13), SITE(48964)); add(t79029, get(a2_41797, NM(1951), SITE(48965))); })) / 2.0);
Value best2_41800 = null; double cost_41801 = 1000000000.0;
for (Walk t79030(list5_41795); t79030.next();) { Value e_41802 = t79030.now();
{
if (equal(e_41802, from3_41794)) {
continue;
}
Value b_41803 = ({ const Value t79031 = e_41802; invoke(t79031, NM(11), SITE(48966), nullptr, uint32_t(0)); }); double dx_41804 = ((num(({ Value t79032 = get(b_41803, NM(12), SITE(48967)); add(t79032, get(b_41803, NM(332), SITE(48968))); })) / 2.0) - ax2_41798); double dy_41805 = ((num(({ Value t79033 = get(b_41803, NM(13), SITE(48969)); add(t79033, get(b_41803, NM(1951), SITE(48970))); })) / 2.0) - ay2_41799); double gap3_41806 = (equal(dir_41796, TX(378)) ? ({ Value t79034 = get(a2_41797, NM(13), SITE(48971)); (num(t79034) - num(get(b_41803, NM(1951), SITE(48972)))); }) : (equal(dir_41796, TX(2813)) ? ({ Value t79035 = get(b_41803, NM(13), SITE(48973)); (num(t79035) - num(get(a2_41797, NM(1951), SITE(48974)))); }) : (equal(dir_41796, TX(13)) ? ({ Value t79036 = get(a2_41797, NM(12), SITE(48975)); (num(t79036) - num(get(b_41803, NM(332), SITE(48976)))); }) : ({ Value t79037 = get(b_41803, NM(12), SITE(48977)); (num(t79037) - num(get(a2_41797, NM(332), SITE(48978)))); }))));
if ((gap3_41806 < (-3.0))) {
continue;
}
double side7_41807 = ((equal(dir_41796, TX(378)) || equal(dir_41796, TX(2813))) ? ((Jmax(0.0, ({ double t79040 = ({ Value t79038 = get(a2_41797, NM(12), SITE(48979)); Jmax(num(t79038), num(get(b_41803, NM(12), SITE(48980)))); }); (t79040 - ({ Value t79039 = get(a2_41797, NM(332), SITE(48981)); Jmin(num(t79039), num(get(b_41803, NM(332), SITE(48982)))); })); })) * 2.0) + (std::fabs(dx_41804) * 0.2)) : ((Jmax(0.0, ({ double t79043 = ({ Value t79041 = get(a2_41797, NM(13), SITE(48983)); Jmax(num(t79041), num(get(b_41803, NM(13), SITE(48984)))); }); (t79043 - ({ Value t79042 = get(a2_41797, NM(1951), SITE(48985)); Jmin(num(t79042), num(get(b_41803, NM(1951), SITE(48986)))); })); })) * 6.0) + (std::fabs(dy_41805) * 0.3))); double c2_41808 = (Jmax(0.0, gap3_41806) + side7_41807);
if ((c2_41808 < cost_41801)) {
{
(void)(cost_41801 = c2_41808);
(void)(best2_41800 = e_41802);
}
}
}
}
return best2_41800;
}
// under14 158777
Value f5206(Value s2_42026, Value c2_42027, Value base10_42028, Box* stamp3_41825, Box* ch2_41832, Box* low9_41844, Box* HANDS2_41814, Box* sec7_41848, Box* par_41849, Box* round53_41846, Box* money2_41845, Box* clamp54_41847) { Globals& G = *now_; 
Value b_42029 = get(c2_42027, NM(483), SITE(49500)); Value x_42030 = f5217(c2_42027); Value q2_42031 = ({ Value t79464 = G.KITS_122; element(t79464, get(b_42029, NM(87), SITE(49501))); }); bool away3_42032 = ({ Value t79466 = get(c2_42027, NM(585), SITE(49502)); less(t79466, ({ const Value t79465[] = {s2_42026}; call(stamp3_41825->v, undefined, t79465, uint32_t(1)); }), 1); }); Value left_42033 = ({ const Value t79467 = get(q2_42031, NM(792), SITE(49503)); ({ const Value t79468[] = {Value(function(w5207, "", 1, {b_42029}, 2))}; invoke(t79467, NM(53), SITE(49504), t79468, uint32_t(1)); }); }); Value r_42034 = ({ const Value t79469 = x_42030; !truthy(t79469) ? t79469 : f5263(c2_42027, round53_41846, HANDS2_41814); }); Value g_42035 = get(base10_42028, NM(2036), SITE(49505));
(void)({ const Value t79470 = listed({TX(241)}); set(base10_42028, NM(657), t79470, SITE(49506)); t79470; });
if (less(get(get(c2_42027, NM(1997), SITE(49507)), NM(12), SITE(49508)), Value(0.0), 1)) {
(void)({ const Value t79471 = g_42035; ({ const Value t79472[] = {made(SHAPE(751), {(equal(get(get(c2_42027, NM(1997), SITE(49514)), NM(429), SITE(49515)), TX(365)) ? TX(2949) : (truthy(({ const Value t79473 = get(b_42029, NM(677), SITE(49512)); !truthy(t79473) ? t79473 : get(x_42030, NM(677), SITE(49513)); })) ? get(get(x_42030, NM(677), SITE(49509)), NM(65), SITE(49510)) : get(x_42030, NM(65), SITE(49511)))), glue({f5274(get(get(c2_42027, NM(1997), SITE(49516)), NM(12), SITE(49517))), TX(2950), (equal(get(get(c2_42027, NM(1997), SITE(49523)), NM(429), SITE(49524)), TX(365)) ? TX(2) : glue({TX(249), (truthy(({ const Value t79474 = get(b_42029, NM(677), SITE(49521)); !truthy(t79474) ? t79474 : get(x_42030, NM(677), SITE(49522)); })) ? get(get(x_42030, NM(677), SITE(49518)), NM(512), SITE(49519)) : get(x_42030, NM(39), SITE(49520)))}))}), listed({({ const Value t79475[] = {TX(2951), listed({TX(2952), get(c2_42027, NM(50), SITE(49525))}), made(SHAPE(758), {Value(1.0), Value(true)})}; call(ch2_41832->v, undefined, t79475, uint32_t(3)); })})})}; invoke(t79471, NM(2), SITE(49526), t79472, uint32_t(1)); }); });
} else {
if (truthy(x_42030)) {
{
Value off3_42037 = (away3_42032 ? TX(2953) : TX(2));
(void)({ const Value t79476 = g_42035; ({ const Value t79477[] = {made(SHAPE(751), {glue({TX(2954), ({ const Value t79478[] = {get(x_42030, NM(65), SITE(49527))}; call(low9_41844->v, undefined, t79478, uint32_t(1)); })}), get(x_42030, NM(39), SITE(49528)), ({ Arr* t79479 = array(2); spread(t79479, ({ const Value t79480 = f5232(x_42030); ({ const Value t79481[] = {Value(function(w5208, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_41832), 0), Value(reinterpret_cast<uint64_t>(HANDS2_41814), 0), c2_42027, x_42030, off3_42037, s2_42026, Value(reinterpret_cast<uint64_t>(round53_41846), 0), Value(reinterpret_cast<uint64_t>(clamp54_41847), 0)}, 2))}; invoke(t79480, NM(16), SITE(49529), t79481, uint32_t(1)); }); })); spread(t79479, (truthy(get(x_42030, NM(677), SITE(49540))) ? listed({({ const Value t79482[] = {get(get(x_42030, NM(677), SITE(49530)), NM(65), SITE(49531)), listed({TX(209), get(c2_42027, NM(50), SITE(49532)), get(x_42030, NM(50), SITE(49533)), TX(2955)}), made(SHAPE(759), {({ const Value t79483 = get(get(x_42030, NM(677), SITE(49534)), NM(513), SITE(49535)); truthy(t79483) ? t79483 : Value(0.0); }), ({ const Value t79484 = get(get(x_42030, NM(677), SITE(49536)), NM(2038), SITE(49537)); truthy(t79484) ? t79484 : Value(0.0); }), get(get(x_42030, NM(677), SITE(49538)), NM(512), SITE(49539)), off3_42037})}; call(ch2_41832->v, undefined, t79482, uint32_t(3)); })}) : Value(array()))); Value{t79479}; })})}; invoke(t79476, NM(2), SITE(49541), t79477, uint32_t(1)); }); });
(void)({ const Value t79485 = g_42035; ({ const Value t79486[] = {made(SHAPE(748), {TX(2), listed({({ const Value t79487[] = {TX(2956), listed({TX(42), get(c2_42027, NM(50), SITE(49542))}), made(SHAPE(756), {get(r_42034, NM(513), SITE(49543)), glue({TX(2957), get(r_42034, NM(2043), SITE(49544)), TX(2958)}), off3_42037})}; call(ch2_41832->v, undefined, t79487, uint32_t(3)); }), ({ const Value t79488[] = {TX(2908), listed({TX(2909), get(c2_42027, NM(50), SITE(49545))}), made(SHAPE(757), {Value(1.0), TX(2959), ({ const Value t79489 = off3_42037; truthy(t79489) ? t79489 : (less(lengthOf(f5212(s2_42026), SITE(49546)), Value(1.0), 1) ? TX(2912) : TX(2)); })})}; call(ch2_41832->v, undefined, t79488, uint32_t(3)); })})})}; invoke(t79485, NM(2), SITE(49547), t79486, uint32_t(1)); }); });
}
}
}
(void)({ const Value t79490 = g_42035; ({ const Value t79491[] = {({ Value t79495 = get(b_42029, NM(87), SITE(49548)); Value t79496 = get(b_42029, NM(1007), SITE(49549)); Value t79497 = ({ Value t79493; t79493 = ({ const Value t79494 = x_42030; if (t79494.none()) goto L79492; get(t79494, NM(50), SITE(49550)); }); L79492: t79493; }); f5275(t79495, t79496, t79497, get(b_42029, NM(677), SITE(49551)), money2_41845); })}; invoke(t79490, NM(2), SITE(49552), t79491, uint32_t(1)); }); });
return ({ Obj* t79498 = object(4); copyInto(t79498, base10_42028); t79498->put(NM(91), TX(2960)); t79498->put(NM(1915), listed({listed({TX(2961), glue({lengthOf(get(b_42029, NM(1007), SITE(49553)), SITE(49554)), TX(2831), lengthOf(get(q2_42031, NM(792), SITE(49555)), SITE(49556))})}), listed({TX(2936), glue({({ const Value t79499[] = {({ const Value t79500[] = {({ Value t79501 = get(b_42029, NM(87), SITE(49557)); f5221(t79501, get(b_42029, NM(677), SITE(49558))); })}; call(par_41849->v, undefined, t79500, uint32_t(1)); })}; call(sec7_41848->v, undefined, t79499, uint32_t(1)); }), TX(2772)})})})); t79498->put(NM(39), (away3_42032 ? TX(2962) : (less(lengthOf(left_42033, SITE(49561)), Value(1.0), 1) ? glue({lengthOf(left_42033, SITE(49559)), TX(2963), f5274(({ const Value t79502 = left_42033; ({ const Value t79503[] = {Value(function(w5209, "", 2, {}, 2)), Value(0.0)}; invoke(t79502, NM(475), SITE(49560), t79503, uint32_t(2)); }); })), TX(2964)}) : TX(2965)))); Value{t79498}; });
}
// function 161970
Value w5445(const Call& c) { (void)c;     Value l_42806 = c[0]; 
return Value((equal(get(l_42806, NM(253), SITE(51540)), Value(2.0)) && !truthy(get(l_42806, NM(271), SITE(51541)))));
}
// function 162099
Value w5463(const Call& c) { Globals& G = *now_; (void)c;   const Value e_42845 = c.fn->held_()[0];  Value x_42851 = c[0]; Value y_42852 = c[1]; 
return Value(({ Value t81971 = ({ const Value t81969[] = {element(get(e_42845, NM(2181), SITE(51792)), x_42851)}; call(G.isRival_5196, undefined, t81969, uint32_t(1)); }); (num(t81971) - num(({ const Value t81970[] = {element(get(e_42845, NM(2181), SITE(51793)), y_42852)}; call(G.isRival_5196, undefined, t81970, uint32_t(1)); }))); }));
}
// function 162927
Value w5563(const Call& c) { (void)c;   const Value s2_43130 = c.fn->held_()[0];  Value g_43185 = c[0]; 
return ({ Obj* t83473 = object(2); copyInto(t83473, g_43185); t83473->put(NM(2033), ({ const Value t83474 = get(g_43185, NM(2033), SITE(53367)); ({ const Value t83475[] = {Value(function(w5564, "", 1, {s2_43130}, 2))}; invoke(t83474, NM(16), SITE(53368), t83475, uint32_t(1)); }); })); Value{t83473}; });
}
// plan6 164994
Value f5717(Value i_43758, Value wide4_43759, Value G17_43760) { Globals& G = *now_; if (missing(wide4_43759)) wide4_43759 = Value(0.0); 
Value A3_43761 = element(G.ART_990, i_43758); double c2_43762 = (num(({ Value t84712 = get(A3_43761, NM(669), SITE(54187)); add(t84712, get(A3_43761, NM(720), SITE(54188))); })) / 2.0); double h4_43763 = ({ double t84713 = G.HALF5_5431; Jmax(t84713, (num(lengthOf(A3_43761, SITE(54189))) / 2.0)); }); double l_43764 = ((c2_43762 - h4_43763) - 0.22); double r_43765 = ((c2_43762 + h4_43763) + 0.2); Value W9_43766 = Value(array());
(void)f5718(TX(4024), (l_43764 - 1.66), 0.0, TX(2499), undefined, W9_43766);
(void)f5718(TX(4025), (l_43764 - 1.6), 1.62, TX(1426), undefined, W9_43766);
(void)f5718(TX(4026), (c2_43762 - 2.16), 1.34, TX(1426), undefined, W9_43766);
(void)f5718(TX(4027), (c2_43762 - 0.88), 1.96, TX(1426), undefined, W9_43766);
(void)f5718(TX(4028), (c2_43762 - 0.22), 1.44, TX(1426), undefined, W9_43766);
(void)f5718(TX(4029), (c2_43762 - 0.16), 2.1, TX(4028), made(SHAPE(245), {listed({Value(1.06), Value(0.2)})}), W9_43766);
(void)f5718(TX(4030), (c2_43762 + 1.2), 1.5, TX(1426), undefined, W9_43766);
(void)f5718(TX(963), (c2_43762 + 1.36), 2.3, TX(1426), made(SHAPE(245), {listed({Value(0.4), Value(0.3)})}), W9_43766);
(void)f5718(TX(4031), (r_43765 + 0.06), 0.0, TX(2499), undefined, W9_43766);
(void)f5718(TX(4032), (r_43765 + 0.15), 0.74, TX(4031), undefined, W9_43766);
(void)f5718(TX(4033), (r_43765 + 0.64), 0.0, TX(2499), undefined, W9_43766);
(void)f5718(TX(4034), (r_43765 + 1.86), 0.0, TX(2499), undefined, W9_43766);
(void)f5718(TX(4035), (r_43765 + 0.7), 1.72, TX(1426), undefined, W9_43766);
if (less(wide4_43759, Value(0.8), 1)) {
(void)f5718(TX(4036), (l_43764 - 2.5), 0.0, TX(2499), made(SHAPE(245), {listed({Value(0.74), Value(0.8)})}), W9_43766);
}
if (less(wide4_43759, Value(1.7), 1)) {
(void)f5718(TX(4037), (r_43765 + 2.7), 0.0, TX(2499), made(SHAPE(245), {listed({Value(0.8), Value(0.9)})}), W9_43766);
}
Value R5_43768 = ({ const Value t84714[] = {({ const Value t84715 = G17_43760; truthy(t84715) ? t84715 : made(SHAPE(902), {Value(c2_43762), made(SHAPE(681), {Value(c2_43762), Value(0.0)}), made(SHAPE(681), {Value(c2_43762), Value(0.0)})}); })}; call(G.run8_5443, undefined, t84714, uint32_t(1)); });
return made(SHAPE(903), {W9_43766, ({ const Value t84716 = global(NM(51), SITE(54190)); ({ const Value t84717[] = {({ const Value t84718 = W9_43766; ({ const Value t84719[] = {Value(function(w5719, "", 1, {}, 2))}; invoke(t84718, NM(16), SITE(54191), t84719, uint32_t(1)); }); })}; invoke(t84716, NM(646), SITE(54192), t84717, uint32_t(1)); }); }), Value(l_43764), Value(r_43765), Value(c2_43762), R5_43768, listed({Value(((c2_43762 - num(R5_43768)) - 0.13)), add(add(Value(c2_43762), R5_43768), Value(0.13))}), listed({Value((c2_43762 - 1.25)), Value((c2_43762 + 1.05))}), Value((r_43765 + 1.22)), Value((l_43764 - 0.58)), Value((l_43764 - 0.06)), ({ const bool t84721 = !!truthy(G17_43760); !t84721 ? Value(t84721) : ({ const Value t84720[] = {G17_43760}; call(G.fits_5441, undefined, t84720, uint32_t(1)); }); }), Value((r_43765 + 0.27)), Value(Jmin((c2_43762 - 0.5), 9.0))});
}
Value w5717(const Call& c) { (void)c;  return Value(f5717(c[0], c[1], c[2])); }
// function 166351
Value w5833(const Call& c) { (void)c;   const Value dim15_44067 = c.fn->held_()[0]; const Value D10_44065 = c.fn->held_()[1]; const Value s2_44056 = c.fn->held_()[2];  Value p2_44176 = c[0]; 
(void)({ const Value t85941 = p2_44176; ({ const Value t85942[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t85941, NM(346), SITE(54802), t85942, uint32_t(3)); }); });
(void)({ const Value t85943 = p2_44176; ({ const Value t85944[] = {listed({listed({Value(0.06), Value(0.06)}), listed({Value(0.5), Value(0.06)}), listed({Value(0.55), Value(0.96)}), listed({Value(0.01), Value(0.96)})}), ({ const Value t85945[] = {TX(4251)}; call(dim15_44067, undefined, t85945, uint32_t(1)); })}; invoke(t85943, NM(259), SITE(54803), t85944, uint32_t(2)); }); });
(void)({ const Value t85946 = p2_44176; ({ const Value t85947[] = {listed({listed({Value((-0.02)), Value(0.96)}), listed({Value(0.58), Value(0.96)}), listed({Value(0.52), Value(1.06)}), listed({Value(0.08), Value(1.06)})}), ({ const Value t85948[] = {TX(4252)}; call(dim15_44067, undefined, t85948, uint32_t(1)); })}; invoke(t85946, NM(259), SITE(54804), t85947, uint32_t(2)); }); });
(void)({ const Value t85949 = p2_44176; ({ const Value t85950[] = {Value(0.1), Value(0.08), Value(0.08), TX(1813)}; invoke(t85949, NM(150), SITE(54805), t85950, uint32_t(4)); }); });
(void)({ const Value t85951 = p2_44176; ({ const Value t85952[] = {get(D10_44065, NM(1225), SITE(54806)), Value(0.28), Value(0.5), Value(0.2), ({ const Value t85953[] = {TX(4241)}; call(dim15_44067, undefined, t85953, uint32_t(1)); })}; invoke(t85951, NM(160), SITE(54807), t85952, uint32_t(5)); }); });
(void)({ const Value t85954 = p2_44176; ({ const Value t85955[] = {(truthy(get(s2_44056, NM(2295), SITE(54808))) ? TX(4253) : TX(4254)), Value(0.28), Value(0.38), Value(0.06), ({ const Value t85956[] = {TX(4241)}; call(dim15_44067, undefined, t85956, uint32_t(1)); })}; invoke(t85954, NM(160), SITE(54809), t85955, uint32_t(5)); }); });
return undefined;
}
// function 167019
Value w5870(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_44226 = c.fn->held_()[0];  Value p2_44293 = c[0]; 
return ({ const Value t86372[] = {p2_44293, made(SHAPE(328), {Value((truthy(get(get(H6_44226, NM(38), SITE(55048)), NM(2297), SITE(55049))) ? 2.0 : (truthy(get(get(H6_44226, NM(38), SITE(55046)), NM(1850), SITE(55047))) ? 1.0 : 0.0)))})}; call(G.overall_5539, undefined, t86372, uint32_t(2)); });
}
// function 167020
Value w5871(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_44226 = c.fn->held_()[0];  Value p2_44294 = c[0]; 
if (truthy(({ const Value t86373[] = {H6_44226, TX(1914)}; call(G.has9_5526, undefined, t86373, uint32_t(2)); }))) {
{
(void)({ const Value t86374[] = {p2_44294}; call(G.bench_1815, undefined, t86374, uint32_t(1)); });
if (!truthy(({ const Value t86375[] = {H6_44226, TX(4272)}; call(G.has9_5526, undefined, t86375, uint32_t(2)); }))) {
(void)({ const Value t86376[] = {p2_44294}; call(G.under11_5531, undefined, t86376, uint32_t(1)); });
}
}
} else {
(void)({ const Value t86377[] = {p2_44294}; call(G.trestle_5530, undefined, t86377, uint32_t(1)); });
}
return undefined;
}
// act4 167394
Value f5911(Value id_44375, Value c2_44376, Value ACTS3_44377) { Globals& G = *now_; 
Value G17_44378 = get(c2_44376, NM(457), SITE(55194)); Value me_44379 = ({ Obj* t86629 = object(3); copyInto(t86629, c2_44376); t86629->put(NM(700), TX(2967)); t86629->put(NM(1398), TX(4420)); Value{t86629}; });
Value own9_44380 = ({ const bool t86630 = !truthy(get(G17_44378, NM(102), SITE(55195))); !t86630 ? Value(t86630) : f5682(id_44375, me_44379, ACTS3_44377); });
if (truthy(own9_44380)) {
return ({ const Value t86631[] = {own9_44380}; call(G.talk_5551, undefined, t86631, uint32_t(1)); });
}
if (truthy(({ const Value t86632 = get(G17_44378, NM(102), SITE(55196)); truthy(t86632) ? t86632 : Value(!truthy(element(ACTS3_44377, id_44375))); }))) {
return (truthy(({ const Value t86633 = get(G17_44378, NM(102), SITE(55197)); !truthy(t86633) ? t86633 : Value(equal(id_44375, TX(2829))); })) ? null : null);
}
Value a2_44381 = ({ const Value t86634 = ACTS3_44377; const Value t86635 = element(t86634, id_44375); ({ const Value t86636[] = {me_44379}; call(t86635, t86634, t86636, uint32_t(1)); }); });
return (truthy(get(a2_44381, NM(407), SITE(55200))) ? null : ({ const Value t86637[] = {({ const Value t86638[] = {a2_44381, ({ Value t86640; t86640 = ({ const Value t86641 = get(c2_44376, NM(730), SITE(55198)); if (t86641.none()) goto L86639; get(t86641, NM(481), SITE(55199)); }); L86639: t86640; })}; call(G.hired_5552, undefined, t86638, uint32_t(2)); })}; call(G.talk_5551, undefined, t86637, uint32_t(1)); }));
}
Value w5911(const Call& c) { (void)c;  return Value(f5911(c[0], c[1], c[2])); }
// function 168152
Value w5947(const Call& c) { (void)c;     Value p2_44487 = c[0]; 
(void)({ const Value t86971 = p2_44487; ({ const Value t86972[] = {TX(4450), TX(4441)}; invoke(t86971, NM(253), SITE(55340), t86972, uint32_t(2)); }); });
return undefined;
}
// function 168535
Value w6057(const Call& c) { (void)c;   const Value P16_44807 = c.fn->held_()[0];  Value m3_44824 = c[0]; 
return ({ const Value t87540 = ({ const Value t87538 = m3_44824; !truthy(t87538) ? t87538 : Value(({ Value t87537 = get(m3_44824, NM(7), SITE(55760)); less(t87537, Value((num(get(P16_44807, NM(12), SITE(55761))) - 0.5)), 1); })); }); !truthy(t87540) ? t87540 : Value(({ Value t87539 = get(m3_44824, NM(7), SITE(55762)); less(t87539, add(get(P16_44807, NM(332), SITE(55763)), Value(0.4)), 0); })); });
}
// function 168886
Value w6119(const Call& c) { Globals& G = *now_; (void)c;     Value n4_45097 = c[0]; 
return listed({Value((0.02 + (num(n4_45097) * G.NUT_5622))), TX(4578)});
}
// function 168941
Value w6134(const Call& c) { (void)c;   const double R5_45141 = num(c.fn->held_()[0]);  Value p2_45153 = c[0]; 
return ({ const Value t88183 = p2_45153; ({ const Value t88184[] = {Value(0.0), Value(R5_45141), Value(0.4)}; invoke(t88183, NM(346), SITE(56162), t88184, uint32_t(3)); }); });
}
// function 169024
Value w6158(const Call& c) { (void)c;   const Value i_45220 = c.fn->held_()[0]; const Value s2_45221 = c.fn->held_()[1];  Value p2_45225 = c[0]; 
return f1864(p2_45225, i_45220, ({ Obj* t88297 = object(2); t88297->put(NM(346), Value(0.0)); copyInto(t88297, s2_45221); Value{t88297}; }));
}
// at 169210
Value w6204(const Call& c) { Globals& G = *now_; (void)c;   const double y02_45380 = num(c.fn->held_()[0]); const Value clear2_45381 = c.fn->held_()[1]; const Value c2_45375 = c.fn->held_()[2]; const Value G17_45376 = c.fn->held_()[3]; const Value H1_45379 = c.fn->held_()[4]; const Value H22_45383 = c.fn->held_()[5]; const Value d_45382 = c.fn->held_()[6]; const Value far7_45384 = c.fn->held_()[7]; const Value i1_45377 = c.fn->held_()[8]; const Value i2_45378 = c.fn->held_()[9];  Value t_45391 = c[0]; 
bool a2_45392 = less(t_45391, Value(3.75), 0); Value y_45393 = (a2_45392 ? ({ const Value t88558[] = {Value(y02_45380), clear2_45381, ({ const Value t88559[] = {t_45391, Value(0.3), Value(2.1)}; call(G.S21_5620, undefined, t88559, uint32_t(3)); })}; call(G.mix27_5616, undefined, t88558, uint32_t(3)); }) : ({ const Value t88560[] = {clear2_45381, Value(y02_45380), ({ const Value t88561[] = {t_45391, Value(5.4), Value(7.0)}; call(G.S21_5620, undefined, t88561, uint32_t(3)); })}; call(G.mix27_5616, undefined, t88560, uint32_t(3)); })); double dx_45394 = (a2_45392 ? (1.9 * num(({ const Value t88562[] = {t_45391, Value(2.3), Value(4.0)}; call(G.S21_5620, undefined, t88562, uint32_t(3)); }))) : (less(t_45391, Value(5.4), 0) ? (1.9 * (1.0 - num(({ const Value t88563[] = {t_45391, Value(3.6), Value(5.3)}; call(G.S21_5620, undefined, t88563, uint32_t(3)); })))) : (1.9 * num(({ const Value t88564[] = {t_45391, Value(7.4), Value(9.0)}; call(G.S21_5620, undefined, t88564, uint32_t(3)); }))))); Value h4_45395 = ({ Value t88569 = ({ Obj* t88565 = object(2); copyInto(t88565, G17_45376); t88565->put(NM(227), (a2_45392 ? H1_45379 : H22_45383)); Value{t88565}; }); f6155(c2_45375, t88569, y_45393, dx_45394, (truthy(({ const Value t88568 = ({ const Value t88566[] = {t_45391, Value(0.2), Value(2.1)}; call(G.on8_5621, undefined, t88566, uint32_t(3)); }); truthy(t88568) ? t88568 : ({ const Value t88567[] = {t_45391, Value(5.4), Value(7.0)}; call(G.on8_5621, undefined, t88567, uint32_t(3)); }); })) ? (0.5 + (0.5 * std::sin((num(t_45391) * 9.0)))) : 0.0)); }); Value stay_45396 = ({ Value t88570 = get(h4_45395, NM(122), SITE(56382)); add(t88570, Value((num(d_45382) * 0.66))); }); bool run9_45397 = less(t_45391, Value(10.6), 1); Value turn6_45398 = ({ const Value t88571[] = {t_45391, Value(9.7), Value(10.6)}; call(G.on8_5621, undefined, t88571, uint32_t(3)); });
Value m3_45399 = undefined;
if (less(t_45391, Value(8.7), 0)) {
{
(void)(m3_45399 = made(SHAPE(898), {get(c2_45375, NM(700), SITE(56383)), stay_45396, Value((-num(d_45382))), t_45391, (truthy(({ const Value t88574 = ({ const Value t88572[] = {t_45391, Value(0.2), Value(2.1)}; call(G.on8_5621, undefined, t88572, uint32_t(3)); }); truthy(t88574) ? t88574 : ({ const Value t88573[] = {t_45391, Value(5.4), Value(7.0)}; call(G.on8_5621, undefined, t88573, uint32_t(3)); }); })) ? TX(256) : TX(1277))}));
if (equal(get(m3_45399, NM(151), SITE(56384)), TX(256))) {
(void)({ Value t88576 = m3_45399; Value t88577 = ({ Value t88575 = get(h4_45395, NM(122), SITE(56385)); add(t88575, Value((num(d_45382) * 0.42))); }); f5681(t88576, t88577, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_45391) * 9.0))))))), undefined); });
} else {
if (truthy(({ const Value t88579 = ({ const Value t88578[] = {t_45391, Value(2.3), Value(5.3)}; call(G.on8_5621, undefined, t88578, uint32_t(3)); }); truthy(t88579) ? t88579 : Value(less(t_45391, Value(7.4), 1)); }))) {
(void)({ Value t88581 = m3_45399; ({ const double t88580 = (((-num(d_45382)) * dx_45394) * 4.0); set(t88581, NM(149), Value(t88580), SITE(56386)); t88580; }); });
}
}
}
}
if (less(t_45391, Value(8.7), 3)) {
(void)(m3_45399 = ({ const Value t88582[] = {t_45391, c2_45375, far7_45384, d_45382}; call(G.standBack_5633, undefined, t88582, uint32_t(4)); }));
}
Value o_45400 = ({ const Value t88583[] = {t_45391, c2_45375, d_45382}; call(G.onlooker_5634, undefined, t88583, uint32_t(3)); });
double pulse_45401 = (truthy(turn6_45398) ? (std::sin((num(t_45391) * 24.0)) * 0.018) : (run9_45397 ? ({ double t88584 = (std::sin((num(t_45391) * 61.0)) * 0.012); (t88584 * (1.0 + (2.0 * std::exp(((-(num(t_45391) - 10.6)) * 1.2))))); }) : 0.0));
return ({ Obj* t88585 = object(7); t88585->put(NM(1075), made(SHAPE(917), {Value(less(t_45391, Value(8.7), 0)), Value(less(t_45391, Value(7.15), 0)), Value(pulse_45401), Value(run9_45397)})); t88585->put(NM(2291), Value(less(t_45391, Value(8.7), 0))); t88585->put(NM(1485), listed({TX(1136)})); t88585->put(NM(2267), listed({m3_45399, o_45400})); { const Name k_ = nameOf(((std::fabs(dx_45394) > 1.25) ? TX(1003) : TX(379))); t88585->put(k_, (less(t_45391, Value(8.7), 0) ? listed({Value(function(w6205, "", 1, {h4_45395, Value(a2_45392), i1_45377, t_45391, i2_45378, H1_45379, H22_45383, c2_45375, G17_45376}, 2))}) : Value(array()))); } t88585->put(NM(2319), Value(true)); t88585->put(NM(295), (run9_45397 ? made(SHAPE(814), {Value((num(t_45391) - 10.6))}) : null)); Value{t88585}; });
}
// function 171715
Value w6258(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_45647 = c.fn->held_()[0]; const Value t_45659 = c.fn->held_()[1]; const Value in__45657 = c.fn->held_()[2]; const Value d_45646 = c.fn->held_()[3];  Value p_45668 = c[0]; 
return ({ const Value t89077[] = {p_45668, Value(({ double t89079 = (num(get(P16_45647, NM(167), SITE(56745))) - 0.1); (t89079 + (0.3 * num(({ const Value t89078[] = {t_45659, add(in__45657, Value(3.0)), add(in__45657, Value(3.6))}; call(G.S24_5706, undefined, t89078, uint32_t(3)); })))); })), Value(0.02), Value(0.8), ({ const Value t89081 = ({ Value t89080 = listed({listed({TX(4645), TX(4646)}), listed({TX(4647), TX(4648)}), listed({TX(4649), TX(4650)})}); element(t89080, get(d_45646, NM(139), SITE(56746))); }); truthy(t89081) ? t89081 : listed({TX(4649), TX(4650)}); }), Value((-0.12))}; call(G.card2_5712, undefined, t89077, uint32_t(6)); });
}
// function 171942
Value w6317(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_45869 = c.fn->held_()[0]; const Value t_45879 = c.fn->held_()[1];  Value p_45886 = c[0]; 
Value x02_45888 = add(element(get(P16_45869, NM(478), SITE(56989)), 0.0), Value(0.1)); Value x12_45889 = get(P16_45869, NM(2174), SITE(56990));
for (Walk t89397(listed({listed({x02_45888, add(get(P16_45869, NM(167), SITE(56991)), Value(0.3))}), listed({add(get(P16_45869, NM(167), SITE(56992)), Value(0.3)), x12_45889})})); t89397.next();) { const Value t89398 = listOf(t89397.now()); Value f3_45891 = element(t89398, 0.0); Value g_45892 = element(t89398, 1.0);
{
Value q2_45893 = null;
{ double n3_45894 = 0.0;
for (; (n3_45894 <= 14.0); (n3_45894 = (n3_45894 + 1.0))) {
{
Value s2_45895 = listed({({ const Value t89400[] = {f3_45891, g_45892, Value((n3_45894 / 14.0))}; call(G.mix31_5729, undefined, t89400, uint32_t(3)); }), Value(f6318((n3_45894 / 14.0)))});
if (truthy(q2_45893)) {
(void)({ const Value t89401 = p_45886; ({ const Value t89402[] = {listed({q2_45893, s2_45895}), TX(552), Value(0.012)}; invoke(t89401, NM(210), SITE(56993), t89402, uint32_t(3)); }); });
}
(void)(q2_45893 = s2_45895);
if (truthy(Jmod(n3_45894, 2.0))) {
{
(void)({ const Value t89403 = p_45886; ({ const Value t89404[] = {element(s2_45895, 0.0), Value((num(element(s2_45895, 1.0)) - 0.05)), Value(0.035), ({ Value t89405 = listed({TX(4688), TX(4689), TX(4690), TX(4691)}); element(t89405, Jmod(double(i32(n3_45894) >> (u32(1.0) & 31)), 4.0)); }), Value(0.0)}; invoke(t89403, NM(150), SITE(56994), t89404, uint32_t(5)); }); });
(void)({ const Value t89406 = p_45886; ({ const Value t89407[] = {element(s2_45895, 0.0), Value((num(element(s2_45895, 1.0)) - 0.05)), Value(0.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.3 + (0.08 * std::sin(({ double t89408 = (num(t_45879) * 3.0); (t89408 + n3_45894); })))))}; invoke(t89406, NM(245), SITE(56995), t89407, uint32_t(5)); }); });
}
}
}
} }
}
}
return undefined;
}
// loadCar 179982
Value f6377(Value car3_46143) { Globals& G = *now_; 
Value t_46144 = get(G.host3_6039, NM(581), SITE(57562)); bool on13_46145 = ((({ Value t90089 = get(G.S36_6058, NM(2392), SITE(57563)); equal(t90089, get(G.S36_6058, NM(148), SITE(57564))); }) && less(get(t_46144, NM(2393), SITE(57565)), Value(0.0), 1)) && less(get(t_46144, NM(1919), SITE(57566)), Value(0.0), 1));
if (truthy(({ const bool t90091 = ({ Value t90090 = get(G.S36_6058, NM(2392), SITE(57567)); !equal(t90090, ({ 0.0; undefined; })); }); !t90091 ? Value(t90091) : get(t_46144, NM(2394), SITE(57568)); }))) {
(void)({ Value t90094 = get(G.S36_6058, NM(2391), SITE(57572)); Value t90095 = get(G.S36_6058, NM(2392), SITE(57573)); ({ const Value t90093 = listed({get(t_46144, NM(2394), SITE(57569)), ({ const Value t90092 = global(NM(545), SITE(57570)); invoke(t90092, NM(581), SITE(57571), nullptr, uint32_t(0)); })}); put(t90094, t90095, t90093); t90093; }); });
}
(void)f6381();
(void)({ const Value t90097 = ({ const Value t90096[] = {call(G.ruled2_6135, undefined, nullptr, uint32_t(0))}; call(G.toSim_4437, undefined, t90096, uint32_t(1)); }); ({ const Value t90098[] = {Value(function(w6378, "", 1, {}, 2))}; invoke(t90097, NM(21), SITE(57574), t90098, uint32_t(1)); }); });
(void)({ const Value t90099 = G.host3_6039; ({ const Value t90100[] = {TX(3179), made(SHAPE(1093), {get(get(car3_46143, NM(2197), SITE(57575)), NM(908), SITE(57576)), get(get(car3_46143, NM(2197), SITE(57577)), NM(331), SITE(57578))})}; invoke(t90099, NM(2389), SITE(57579), t90100, uint32_t(2)); }); });
bool out10_46146 = equal(get(G.S36_6058, NM(1161), SITE(57580)), TX(2874)); Value full_46147 = ((out10_46146 && !truthy(get(G.S36_6058, NM(1849), SITE(57583)))) ? ({ Obj* t90101 = object(2); copyInto(t90101, get(car3_46143, NM(2197), SITE(57581))); t90101->put(NM(473), ({ const Value t90102[] = {car3_46143}; call(G.tankful_6081, undefined, t90102, uint32_t(1)); })); Value{t90101}; }) : get(car3_46143, NM(2197), SITE(57582)));
(void)({ const Value t90103 = G.host3_6039; ({ const Value t90104[] = {TX(4827), made(SHAPE(1095), {get(G.S36_6058, NM(148), SITE(57584)), Value(equal(get(G.S36_6058, NM(1161), SITE(57585)), TX(39))), ((out10_46146 && !truthy(get(G.S36_6058, NM(1849), SITE(57587)))) ? full_46147 : get(car3_46143, NM(2197), SITE(57586))), get(car3_46143, NM(552), SITE(57588)), get(car3_46143, NM(2378), SITE(57589)), get(car3_46143, NM(1474), SITE(57590)), f6376(get(G.S36_6058, NM(148), SITE(57591)))})}; invoke(t90103, NM(2389), SITE(57592), t90104, uint32_t(2)); }); });
(void)({ const Value t90105 = G.host3_6039; ({ const Value t90106[] = {TX(66), made(SHAPE(1096), {Value(46.0), Value(double((equal(get(G.S36_6058, NM(1161), SITE(57593)), TX(2290)) && !truthy(get(G.S36_6058, NM(1849), SITE(57594))))))})}; invoke(t90105, NM(2389), SITE(57595), t90106, uint32_t(2)); }); });
(void)({ const bool t90107 = false; set(G.S36_6058, NM(2395), Value(t90107), SITE(57596)); t90107; });
if (truthy(({ const bool t90112 = on13_46145; t90112 ? Value(t90112) : ({ const Value t90111 = ({ Value t90109; t90109 = ({ const Value t90110 = get(G.S36_6058, NM(1849), SITE(57597)); if (t90110.none()) goto L90108; get(t90110, NM(367), SITE(57598)); }); L90108: t90109; }); !truthy(t90111) ? t90111 : Value(!truthy(get(get(get(G.S36_6058, NM(1849), SITE(57599)), NM(367), SITE(57600)), NM(491), SITE(57601)))); }); }))) {
(void)({ const Value t90113 = G.host3_6039; ({ const Value t90114[] = {TX(3262), made(SHAPE(1097), {Value(false)})}; invoke(t90113, NM(2389), SITE(57602), t90114, uint32_t(2)); }); });
} else {
if (({ Value t90115 = get(G.S36_6058, NM(2392), SITE(57603)); !equal(t90115, get(G.S36_6058, NM(148), SITE(57604))); })) {
(void)({ const Value t90116 = G.host3_6039; ({ const Value t90117[] = {TX(2759), made(SHAPE(67), {Value(false)})}; invoke(t90116, NM(2389), SITE(57605), t90117, uint32_t(2)); }); });
}
}
(void)({ Value t90119 = G.S36_6058; ({ const Value t90118 = get(G.S36_6058, NM(148), SITE(57606)); set(t90119, NM(2392), t90118, SITE(57607)); t90118; }); });
(void)({ Value t90122 = G.S36_6058; ({ const Value t90121 = ({ const Value t90120 = global(NM(580), SITE(57608)); invoke(t90120, NM(581), SITE(57609), nullptr, uint32_t(0)); }); set(t90122, NM(2396), t90121, SITE(57610)); t90121; }); });
(void)({ const Value t90124 = ({ const Value t90123 = G.runs4_6358; invoke(t90123, NM(2397), SITE(57611), nullptr, uint32_t(0)); }); ({ const Value t90125[] = {Value(function(w6379, "", 1, {}, 2))}; invoke(t90124, NM(21), SITE(57612), t90125, uint32_t(1)); }); });
Value w_46148 = (truthy(get(G.S36_6058, NM(1849), SITE(57618))) ? ({ const Value t90126 = G.runs4_6358; invoke(t90126, NM(163), SITE(57613), nullptr, uint32_t(0)); }) : ({ const bool t90128 = equal(get(get(G.S36_6058, NM(2398), SITE(57614)), NM(2399), SITE(57615)), Value(2.0)); !t90128 ? Value(t90128) : ({ Value t90127 = get(G.S36_6058, NM(163), SITE(57616)); element(t90127, get(G.S36_6058, NM(148), SITE(57617))); }); }));
if (truthy(w_46148)) {
(void)({ const Value t90129 = w_46148; ({ const Value t90130[] = {Value(function(w6380, "", 2, {}, 2))}; invoke(t90129, NM(21), SITE(57619), t90130, uint32_t(1)); }); });
}
return undefined;
}
// card3 180455
Value f6396(bool on13_46202) { Globals& G = *now_; 
Value r_46203 = get(G.S36_6058, NM(367), SITE(57905)); Value el2_46204 = ({ const Value t90366[] = {TX(4843)}; call(G.__6031, undefined, t90366, uint32_t(1)); }); Value b_46205 = ({ const Value t90367[] = {TX(4844)}; call(G.__6031, undefined, t90367, uint32_t(1)); }); bool can5_46206 = (!!truthy(({ Value t90369; t90369 = ({ const Value t90370 = r_46203; if (t90370.none()) goto L90368; get(t90370, NM(360), SITE(57906)); }); L90368: t90369; })) && !equal(get(G.S36_6058, NM(353), SITE(57907)), TX(2874)));
if (truthy(({ const Value t90371 = r_46203; !truthy(t90371) ? t90371 : Value(can5_46206); }))) {
(void)({ const bool t90372 = on13_46202; set(r_46203, NM(1732), Value(t90372), SITE(57908)); t90372; });
}
(void)({ const bool t90373 = !on13_46202; set(el2_46204, NM(1096), Value(t90373), SITE(57909)); t90373; });
(void)({ const bool t90374 = (on13_46202 || !can5_46206); set(b_46205, NM(1096), Value(t90374), SITE(57910)); t90374; });
return undefined;
}
// reach 27
Value w6482(const Call& c) { Globals& G = *now_; (void)c;      
return G.reach_220;
}
// chip 339
Value w6516(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_46528 = c[0]; 
Value F7_46529 = (truthy(({ const Value t92249 = on13_46528; !truthy(t92249) ? t92249 : get(self, NM(4), SITE(59952)); })) ? call(G.chip_44, undefined, nullptr, uint32_t(0)) : null); Value has10_46530 = (equal(({ Value t92251; t92251 = ({ const Value t92252 = get(G.CHIP_43, NM(317), SITE(59954)); if (t92252.none()) goto L92250; get(t92252, NM(2269), SITE(59955)); }); L92250: t92251; }), self) ? get(G.CHIP_43, NM(317), SITE(59953)) : null);
if (equal(F7_46529, has10_46530)) {
return undefined;
}
if (truthy(has10_46530)) {
{
(void)({ const Value t92253 = get(has10_46530, NM(795), SITE(59956)); ({ const Value t92254[] = {get(self, NM(133), SITE(59957))}; invoke(t92253, NM(2533), SITE(59958), t92254, uint32_t(1)); }); });
(void)({ const Value t92255 = get(self, NM(957), SITE(59959)); ({ const Value t92256[] = {get(has10_46530, NM(795), SITE(59960))}; invoke(t92255, NM(2534), SITE(59961), t92256, uint32_t(1)); }); });
(void)({ const Value t92257 = get(self, NM(133), SITE(59962)); set(self, NM(355), t92257, SITE(59963)); t92257; });
(void)({ const Value t92260 = ({ const Value t92258 = get(self, NM(355), SITE(59964)); ({ const Value t92259[] = {TX(20), get(self, NM(945), SITE(59965))}; invoke(t92258, NM(43), SITE(59966), t92259, uint32_t(2)); }); }); set(self, NM(7), t92260, SITE(59967)); t92260; });
(void)({ const Value t92261 = null; set(has10_46530, NM(2269), t92261, SITE(59968)); t92261; });
(void)({ Value t92264 = get(has10_46530, NM(795), SITE(59971)); ({ const double t92263 = ({ const double t92262 = 1.0; set(get(has10_46530, NM(795), SITE(59969)), NM(42), Value(t92262), SITE(59970)); t92262; }); set(t92264, NM(29), Value(t92263), SITE(59972)); t92263; }); });
(void)({ const Value t92265 = null; set(self, NM(133), t92265, SITE(59973)); t92265; });
(void)({ const bool t92266 = true; set(self, NM(2432), Value(t92266), SITE(59974)); t92266; });
return undefined;
}
}
if (truthy(get(F7_46529, NM(2269), SITE(59975)))) {
(void)({ const Value t92267 = get(F7_46529, NM(2269), SITE(59976)); ({ const Value t92268[] = {Value(false)}; invoke(t92267, NM(2484), SITE(59977), t92268, uint32_t(1)); }); });
}
Value o_46531 = ({ const Value t92269 = get(self, NM(355), SITE(59978)); set(self, NM(133), t92269, SITE(59979)); t92269; }); Value c2_46532 = get(F7_46529, NM(795), SITE(59980));
for (Walk t92270(({ Arr* t92271 = array(1); spread(t92271, get(c2_46532, NM(2535), SITE(59981))); Value{t92271}; })); t92270.next();) { Value a2_46533 = t92270.now();
if (!truthy(({ const Value t92272 = listed({TX(5129), TX(5130)}); ({ const Value t92273[] = {get(a2_46533, NM(65), SITE(59982))}; invoke(t92272, NM(311), SITE(59983), t92273, uint32_t(1)); }); }))) {
(void)({ const Value t92274 = c2_46532; ({ const Value t92275[] = {get(a2_46533, NM(65), SITE(59984))}; invoke(t92274, NM(2536), SITE(59985), t92275, uint32_t(1)); }); });
}
}
for (Walk t92276(get(o_46531, NM(2535), SITE(59986))); t92276.next();) { Value a2_46534 = t92276.now();
if (!truthy(({ const Value t92277 = listed({TX(5129), TX(5130)}); ({ const Value t92278[] = {get(a2_46534, NM(65), SITE(59987))}; invoke(t92277, NM(311), SITE(59988), t92278, uint32_t(1)); }); }))) {
(void)({ const Value t92279 = c2_46532; ({ const Value t92280[] = {get(a2_46534, NM(65), SITE(59989)), get(a2_46534, NM(532), SITE(59990))}; invoke(t92279, NM(90), SITE(59991), t92280, uint32_t(2)); }); });
}
}
(void)({ const Value t92281 = self; set(F7_46529, NM(2269), t92281, SITE(59992)); t92281; });
(void)({ const Value t92282 = c2_46532; set(self, NM(355), t92282, SITE(59993)); t92282; });
(void)({ const Value t92283 = get(F7_46529, NM(1319), SITE(59994)); set(self, NM(7), t92283, SITE(59995)); t92283; });
(void)({ const Value t92284 = o_46531; ({ const Value t92285[] = {c2_46532}; invoke(t92284, NM(2533), SITE(59996), t92285, uint32_t(1)); }); });
(void)({ const double t92287 = ({ const double t92286 = 1.0; set(o_46531, NM(42), Value(t92286), SITE(59997)); t92286; }); set(o_46531, NM(29), Value(t92287), SITE(59998)); t92287; });
(void)({ const Value t92288 = get(self, NM(957), SITE(59999)); ({ const Value t92289[] = {c2_46532}; invoke(t92288, NM(2532), SITE(60000), t92289, uint32_t(1)); }); });
(void)({ const bool t92290 = true; set(self, NM(2432), Value(t92290), SITE(60001)); t92290; });
return undefined;
}
// value 873
Value w6592(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46810 = c[0]; Value t_46811 = c[1]; Value calm2_46812 = c[2]; 
const Value t92890 = listOf(c2_46810); Value k_46813 = element(t92890, 0.0); Value name_46814 = element(t92890, 1.0); Value unit3_46815 = element(t92890, 2.0); Value dec_46816 = element(t92890, 3.0); Value top3_46817 = element(t92890, 4.0); Value t92891 = element(t92890, 5.0); if (t92891.undef()) t92891 = Value(0.0); Value warn_46818 = t92891; Value t92892 = element(t92890, 6.0); if (t92892.undef()) t92892 = Value(0.0); Value alarm_46819 = t92892; Value t92893 = element(t92890, 7.0); if (t92893.undef()) t92893 = Value(0.0); Value low__46820 = t92893; Value t92894 = element(t92890, 8.0); if (t92894.undef()) t92894 = Value(1.0); Value mul_46821 = t92894; Value t92895 = element(t92890, 9.0); if (t92895.undef()) t92895 = Value(0.0); Value plus2_46822 = t92895; Value v_46823 = add(Value((num(({ const Value t92896 = element(t_46811, k_46813); !t92896.none() ? t92896 : Value(0.0); })) * num(mul_46821))), plus2_46822); Value q2_46824 = ({ const Value t92897[] = {k_46813, v_46823, warn_46818, alarm_46819}; call(G.worry_111, undefined, t92897, uint32_t(4)); }); Value a2_46825 = ({ const Value t92898[] = {top3_46817, dec_46816}; call(G.fix_32, undefined, t92898, uint32_t(2)); }); Value b_46826 = ({ const Value t92899[] = {low__46820, dec_46816}; call(G.fix_32, undefined, t92899, uint32_t(2)); });
return listed({name_46814, ({ const Value t92900[] = {({ const Value t92901 = calm2_46812; ({ const Value t92902[] = {k_46813, v_46823, Value((num(top3_46817) - num(low__46820))), dec_46816}; invoke(t92901, NM(54), SITE(60525), t92902, uint32_t(4)); }); }), dec_46816}; call(G.fix_32, undefined, t92900, uint32_t(2)); }), unit3_46815, ((equal(k_46813, TX(5161)) && less(element(t_46811, k_46813), Value(0.7), 0)) ? get(G.C_30, NM(24), SITE(60526)) : (equal(q2_46824, get(G.C_30, NM(576), SITE(60528))) ? get(G.C_30, NM(39), SITE(60527)) : q2_46824)), (({ Value t92903 = lengthOf(b_46826, SITE(60529)); less(t92903, lengthOf(a2_46825, SITE(60530)), 1); }) ? b_46826 : a2_46825)});
}
// function 1548
Value w6697(const Call& c) { (void)c;   const Value p_47356 = c.fn->held_()[0];  Value f3_47361 = c[0]; Value i_47362 = c[1]; 
return ({ const Value t93909 = p_47356; ({ const Value t93910[] = {Value(((num(i_47362) - 1.0) * 60.0)), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), f3_47361, TX(5287)}; invoke(t93909, NM(2590), SITE(61440), t93910, uint32_t(7)); }); });
}
// live 1850
Value w6721(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_47234 = c.fn->held_()[0]; const Value water5_47233 = c.fn->held_()[1]; const Value clk2_47228 = c.fn->held_()[2]; const Value clamp54_47230 = c.fn->held_()[3]; const Value num22_47237 = c.fn->held_()[4]; const Value DIN3_47241 = c.fn->held_()[5]; const Value TOP13_47250 = c.fn->held_()[6]; const Value bodyOf3_47240 = c.fn->held_()[7]; const Value U2_47239 = c.fn->held_()[8];  Value p_47484 = c[0]; Value S37_47485 = c[1]; Value D10_47486 = c[2]; Value v_47487 = c[3]; 
Value t_47488 = get(v_47487, NM(160), SITE(61702)); Value R5_47489 = TX(5439);
(void)({ const Value t94364 = p_47484; ({ const Value t94365[] = {element(get(self, NM(122), SITE(61703)), 0.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t94366[] = {t_47488, D10_47486}; call(fuel2_47234, undefined, t94366, uint32_t(2)); }), R5_47489}; invoke(t94364, NM(2590), SITE(61704), t94365, uint32_t(7)); }); });
(void)({ const Value t94367 = p_47484; ({ const Value t94368[] = {element(get(self, NM(122), SITE(61705)), 1.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t94369[] = {t_47488}; call(water5_47233, undefined, t94369, uint32_t(1)); }), R5_47489}; invoke(t94367, NM(2590), SITE(61706), t94368, uint32_t(7)); }); });
Value a2_47490 = ({ const Value t94370[] = {Value((218.0 - (76.0 * num(({ const Value t94371[] = {Value(((num(({ const Value t94372 = get(t_47488, NM(2394), SITE(61707)); !t94372.none() ? t94372 : Value(20.0); })) - 50.0) / 100.0))}; call(clamp54_47230, undefined, t94371, uint32_t(1)); })))))}; call(clk2_47228, undefined, t94370, uint32_t(1)); }); double c2_47491 = std::cos(num(a2_47490)); double s2_47492 = std::sin(num(a2_47490));
(void)({ const Value t94373 = p_47484; ({ const Value t94374[] = {R5_47489, Value(2.4), Value((60.0 + (c2_47491 * 55.0))), Value(((-14.0) + (s2_47492 * 55.0))), Value((60.0 + (c2_47491 * 42.0))), Value(((-14.0) + (s2_47492 * 42.0)))}; invoke(t94373, NM(49), SITE(61708), t94374, uint32_t(6)); }); });
(void)({ const Value t94375[] = {p_47484, get(v_47487, NM(1048), SITE(61709)), Value((-60.0)), Value(21.5), Value(16.0), TX(5427), Value(32.0)}; call(num22_47237, undefined, t94375, uint32_t(7)); });
(void)({ const Value t94376 = p_47484; ({ const Value t94377[] = {get(v_47487, NM(38), SITE(61710)), Value(60.0), Value(10.0), Value(14.0), ({ const Value t94378 = v_47487; ({ const Value t94379[] = {TX(5427), TX(5440)}; invoke(t94378, NM(274), SITE(61711), t94379, uint32_t(2)); }); }), ({ Obj* t94380 = object(2); copyInto(t94380, DIN3_47241); t94380->put(NM(2435), Value(18.0)); Value{t94380}; })}; invoke(t94376, NM(2584), SITE(61712), t94377, uint32_t(6)); }); });
(void)({ const Value t94381 = p_47484; ({ const Value t94382[] = {Value((-134.0)), Value(78.0), Value(3.6), TX(5337), ({ const Value t94383 = get(v_47487, NM(81), SITE(61713)); !truthy(t94383) ? t94383 : Value(!truthy(get(t_47488, NM(2393), SITE(61714)))); }), TX(5338)}; invoke(t94381, NM(292), SITE(61715), t94382, uint32_t(6)); }); });
for (Walk t94384(listed({listed({Value((-60.0)), ({ const Value t94386[] = {Value(((-128.0) + (256.0 * num(f6686(v_47487, f6682(D10_47486, TOP13_47250, bodyOf3_47240), clamp54_47230, U2_47239)))))}; call(clk2_47228, undefined, t94386, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t94387 = p_47484; ({ const Value t94388[] = {S37_47485, get(v_47487, NM(0), SITE(61716))}; invoke(t94387, NM(1428), SITE(61717), t94388, uint32_t(2)); }); })})})); t94384.next();) { const Value t94385 = listOf(t94384.now()); Value x_47493 = element(t94385, 0.0); Value w_47494 = element(t94385, 1.0);
{
(void)({ const Value t94389 = p_47484; ({ const Value t94390[] = {x_47493, Value((-14.0)), w_47494, TX(1283), Value(52.0), Value(3.0), R5_47489, Value(0.0)}; invoke(t94389, NM(685), SITE(61718), t94390, uint32_t(8)); }); });
(void)({ const Value t94391 = p_47484; ({ const Value t94392[] = {x_47493, Value((-14.0)), Value(10.5), TX(5441)}; invoke(t94391, NM(267), SITE(61719), t94392, uint32_t(4)); }); });
(void)({ const Value t94393 = p_47484; ({ const Value t94394[] = {x_47493, Value((-14.0)), Value(10.5), Value(1.0), TX(5442)}; invoke(t94393, NM(48), SITE(61720), t94394, uint32_t(5)); }); });
}
}
return undefined;
}
// live 2204
Value w6743(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_47234 = c.fn->held_()[0]; const Value water5_47233 = c.fn->held_()[1]; const Value oilP2_47231 = c.fn->held_()[2]; const Value clk2_47228 = c.fn->held_()[3]; const Value clamp54_47230 = c.fn->held_()[4]; const Value SOFT9_47246 = c.fn->held_()[5]; const Value TOP13_47250 = c.fn->held_()[6]; const Value bodyOf3_47240 = c.fn->held_()[7]; const Value U2_47239 = c.fn->held_()[8];  Value p_47658 = c[0]; Value S37_47659 = c[1]; Value D10_47660 = c[2]; Value v_47661 = c[3]; 
Value t_47662 = get(v_47661, NM(160), SITE(61988)); Value N8_47663 = TX(5549); Value hub2_47664 = TX(5550);
(void)({ const Value t94858 = listed({({ const Value t94855[] = {t_47662, D10_47660}; call(fuel2_47234, undefined, t94855, uint32_t(2)); }), ({ const Value t94856[] = {t_47662}; call(water5_47233, undefined, t94856, uint32_t(1)); }), ({ const Value t94857[] = {t_47662}; call(oilP2_47231, undefined, t94857, uint32_t(1)); })}); ({ const Value t94859[] = {Value(function(w6744, "", 2, {p_47658, clk2_47228, clamp54_47230, N8_47663, hub2_47664, self}, 2))}; invoke(t94858, NM(21), SITE(61989), t94859, uint32_t(1)); }); });
(void)f6681(p_47658, get(v_47661, NM(1048), SITE(61990)), Value((-96.0)), Value(34.0), 13.0, 3.0, undefined, undefined, SOFT9_47246);
(void)({ Value t94862 = get(v_47661, NM(38), SITE(61991)); f6681(p_47658, t94862, Value(40.0), Value(34.0), 13.0, 1.0, ({ const Value t94860 = v_47661; ({ const Value t94861[] = {TX(5264), TX(5285)}; invoke(t94860, NM(274), SITE(61992), t94861, uint32_t(2)); }); }), undefined, SOFT9_47246); });
for (Walk t94863(listed({listed({Value((-96.0)), ({ const Value t94865[] = {Value(((-132.0) + (264.0 * num(f6686(v_47661, f6682(D10_47660, TOP13_47250, bodyOf3_47240), clamp54_47230, U2_47239)))))}; call(clk2_47228, undefined, t94865, uint32_t(1)); })}), listed({Value(40.0), ({ const Value t94866 = p_47658; ({ const Value t94867[] = {S37_47659, get(v_47661, NM(0), SITE(61993))}; invoke(t94866, NM(1428), SITE(61994), t94867, uint32_t(2)); }); })})})); t94863.next();) { const Value t94864 = listOf(t94863.now()); Value X_47669 = element(t94864, 0.0); Value w_47670 = element(t94864, 1.0);
{
(void)({ const Value t94868 = p_47658; ({ const Value t94869[] = {X_47669, Value((-6.0)), w_47670, TX(5286), Value(52.0), Value(3.8), N8_47663, Value(8.0)}; invoke(t94868, NM(685), SITE(61995), t94869, uint32_t(8)); }); });
(void)({ const Value t94870 = p_47658; ({ const Value t94871[] = {X_47669, Value((-6.0)), Value(7.4), hub2_47664}; invoke(t94870, NM(267), SITE(61996), t94871, uint32_t(4)); }); });
(void)({ const Value t94872 = p_47658; ({ const Value t94873[] = {X_47669, Value((-6.0)), Value(7.4), Value(1.0), TX(5551)}; invoke(t94872, NM(48), SITE(61997), t94873, uint32_t(5)); }); });
}
}
return undefined;
}
// live 2792
Value w6791(const Call& c) { (void)c; Value self = c.self;  const Value water5_47233 = c.fn->held_()[0]; const Value fuel2_47234 = c.fn->held_()[1]; const Value oilP2_47231 = c.fn->held_()[2]; const Value volt2_47236 = c.fn->held_()[3]; const Value clk2_47228 = c.fn->held_()[4]; const Value clamp54_47230 = c.fn->held_()[5]; const Value press3_47235 = c.fn->held_()[6]; const Value SANS3_47242 = c.fn->held_()[7]; const Value SOFT9_47246 = c.fn->held_()[8]; const Value TOP13_47250 = c.fn->held_()[9]; const Value bodyOf3_47240 = c.fn->held_()[10]; const Value U2_47239 = c.fn->held_()[11];  Value p_48021 = c[0]; Value S37_48022 = c[1]; Value D10_48023 = c[2]; Value v_48024 = c[3]; 
Value t_48025 = get(v_48024, NM(160), SITE(62505)); Value N8_48026 = TX(5704); Value hub2_48027 = TX(5317);
(void)({ const Value t95739 = listed({listed({({ const Value t95735[] = {t_48025}; call(water5_47233, undefined, t95735, uint32_t(1)); }), Value(0.0), Value((-1.0))}), listed({({ const Value t95736[] = {t_48025, D10_48023}; call(fuel2_47234, undefined, t95736, uint32_t(2)); }), Value(0.0), Value(1.0)}), listed({({ const Value t95737[] = {t_48025}; call(oilP2_47231, undefined, t95737, uint32_t(1)); }), Value(1.0), Value((-1.0))}), listed({({ const Value t95738[] = {t_48025}; call(volt2_47236, undefined, t95738, uint32_t(1)); }), Value(1.0), Value(1.0)})}); ({ const Value t95740[] = {Value(function(w6792, "", 1, {clk2_47228, clamp54_47230, p_48021, N8_48026, self}, 2))}; invoke(t95739, NM(21), SITE(62506), t95740, uint32_t(1)); }); });
for (Walk t95741(get(self, NM(1194), SITE(62507))); t95741.next();) { const Value t95742 = listOf(t95741.now()); Value X_48035 = element(t95742, 0.0); Value y_48036 = element(t95742, 1.0);
{
(void)({ const Value t95743 = p_48021; ({ const Value t95744[] = {X_48035, y_48036, Value(6.0), hub2_48027}; invoke(t95743, NM(267), SITE(62508), t95744, uint32_t(4)); }); });
(void)({ const Value t95745 = p_48021; ({ const Value t95746[] = {X_48035, y_48036, Value(6.0), Value(0.7), TX(5705)}; invoke(t95745, NM(48), SITE(62509), t95746, uint32_t(5)); }); });
}
}
Value b_48028 = ({ const Value t95747[] = {({ const Value t95748[] = {t_48025, D10_48023}; call(press3_47235, undefined, t95748, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp54_47230, undefined, t95747, uint32_t(3)); });
{ double k_48037 = 0.0;
for (; (k_48037 < 8.0); (k_48037 = (k_48037 + 1.0))) {
{
Value w_48038 = ({ const Value t95750[] = {Value((210.0 - (7.6 * k_48037)))}; call(clk2_47228, undefined, t95750, uint32_t(1)); }); double c2_48039 = std::cos(num(w_48038)); double s2_48040 = std::sin(num(w_48038));
(void)({ const Value t95751 = p_48021; ({ const Value t95752[] = {(({ double t95753 = (num(b_48028) * 8.0); (t95753 > (k_48037 + 0.5)); }) ? TX(5306) : TX(5449)), Value(3.0), Value((58.0 + (c2_48039 * 48.5))), Value((2.0 + (s2_48040 * 48.5))), Value((58.0 + (c2_48039 * 44.5))), Value((2.0 + (s2_48040 * 44.5)))}; invoke(t95751, NM(49), SITE(62510), t95752, uint32_t(6)); }); });
}
} }
(void)({ const Value t95759 = listed({listed({TX(5581), ({ const Value t95754 = get(v_48024, NM(81), SITE(62511)); !truthy(t95754) ? t95754 : Value(!truthy(get(t_48025, NM(2393), SITE(62512)))); })}), listed({TX(5581), ({ const Value t95757 = ({ const Value t95755 = get(v_48024, NM(81), SITE(62513)); !truthy(t95755) ? t95755 : get(t_48025, NM(2393), SITE(62514)); }); !truthy(t95757) ? t95757 : Value(less(({ const Value t95756 = get(t_48025, NM(2543), SITE(62515)); truthy(t95756) ? t95756 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5306), ({ const Value t95758 = get(v_48024, NM(81), SITE(62516)); !truthy(t95758) ? t95758 : Value(!!truthy(get(t_48025, NM(2544), SITE(62517)))); })}), listed({TX(5581), Value(!!truthy(get(t_48025, NM(685), SITE(62518))))})}); ({ const Value t95760[] = {Value(function(w6793, "", 2, {p_48021}, 2))}; invoke(t95759, NM(21), SITE(62519), t95760, uint32_t(1)); }); });
(void)f6681(p_48021, get(v_48024, NM(1048), SITE(62520)), Value((-58.0)), Value(37.0), 11.0, 3.0, undefined, undefined, SOFT9_47246);
(void)({ const Value t95761 = p_48021; ({ const Value t95762[] = {get(v_48024, NM(38), SITE(62521)), Value(58.0), Value(29.0), Value(14.0), ({ const Value t95763 = v_48024; ({ const Value t95764[] = {TX(5697), TX(5706)}; invoke(t95763, NM(274), SITE(62522), t95764, uint32_t(2)); }); }), ({ Obj* t95765 = object(2); copyInto(t95765, SANS3_47242); t95765->put(NM(2435), Value(15.0)); Value{t95765}; })}; invoke(t95761, NM(2584), SITE(62523), t95762, uint32_t(6)); }); });
for (Walk t95766(listed({listed({Value((-58.0)), ({ const Value t95768[] = {Value(((-132.0) + (264.0 * num(f6686(v_48024, f6682(D10_48023, TOP13_47250, bodyOf3_47240), clamp54_47230, U2_47239)))))}; call(clk2_47228, undefined, t95768, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t95769 = p_48021; ({ const Value t95770[] = {S37_48022, get(v_48024, NM(0), SITE(62524))}; invoke(t95769, NM(1428), SITE(62525), t95770, uint32_t(2)); }); })})})); t95766.next();) { const Value t95767 = listOf(t95766.now()); Value X_48044 = element(t95767, 0.0); Value w_48045 = element(t95767, 1.0);
{
(void)({ const Value t95771 = p_48021; ({ const Value t95772[] = {X_48044, Value(2.0), w_48045, TX(5286), Value(51.0), Value(3.6), N8_48026, Value(0.0)}; invoke(t95771, NM(685), SITE(62526), t95772, uint32_t(8)); }); });
(void)({ const Value t95773 = p_48021; ({ const Value t95774[] = {X_48044, Value(2.0), Value(10.4), hub2_48027}; invoke(t95773, NM(267), SITE(62527), t95774, uint32_t(4)); }); });
(void)({ const Value t95775 = p_48021; ({ const Value t95776[] = {X_48044, Value(2.0), Value(10.4), Value(0.9), TX(5705)}; invoke(t95775, NM(48), SITE(62528), t95776, uint32_t(5)); }); });
}
}
return undefined;
}
// clamp2 4166
Value w6871(const Call& c) { (void)c;     Value x_48542 = c[0]; Value t96973 = c[1]; if (t96973.undef()) t96973 = Value(0.0); Value a2_48543 = t96973; Value t96974 = c[2]; if (t96974.undef()) t96974 = Value(1.0); Value b_48544 = t96974; 
return (less(x_48542, a2_48543, 0) ? a2_48543 : (less(x_48542, b_48544, 1) ? b_48544 : x_48542));
}
// press 4856
Value w6962(const Call& c) { (void)c;     Value t_49080 = c[0]; Value D10_49081 = c[1]; 
return Value((equal(get(get(D10_49081, NM(1075), SITE(63819)), NM(2101), SITE(63820)), TX(1220)) ? (num(({ const Value t97862 = get(t_49080, NM(16), SITE(63815)); truthy(t97862) ? t97862 : Value(0.0); })) / 1.1) : ({ Value t97864 = add(({ const Value t97863 = get(t_49080, NM(1996), SITE(63816)); truthy(t97863) ? t97863 : Value(0.0); }), Value(0.4)); (num(t97864) / ((num(get(get(D10_49081, NM(1075), SITE(63817)), NM(1996), SITE(63818))) * 1.6) + 0.4)); })));
}
// pos 5118
Value w6987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_49184 = c[0]; Value r_49185 = c[1]; 
return listed({({ const Value t98261 = self; ({ const Value t98262[] = {({ const Value t98263[] = {Value((num(r_49185) / num(get(S37_49184, NM(256), SITE(64069)))))}; call(G.clamp2_128, undefined, t98263, uint32_t(1)); })}; invoke(t98261, NM(122), SITE(64070), t98262, uint32_t(1)); }); }), Value((-52.0)), Value(0.0), Value((-1.0))});
}
// back 5569
Value w7015(const Call& c) { (void)c;     Value p_49359 = c[0]; Value S37_49360 = c[1]; 
(void)({ const Value t98970 = p_49359; ({ const Value t98971[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), TX(6119), TX(6120)}; invoke(t98970, NM(788), SITE(64517), t98971, uint32_t(7)); }); });
(void)({ const Value t98972 = p_49359; ({ const Value t98973[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), null, TX(6121), Value(1.2)}; invoke(t98972, NM(84), SITE(64518), t98973, uint32_t(8)); }); });
for (Walk t98974(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t98974.next();) { const Value t98975 = listOf(t98974.now()); Value a2_49362 = element(t98975, 0.0); Value b_49363 = element(t98975, 1.0);
(void)({ const Value t98976 = p_49359; ({ const Value t98977[] = {a2_49362, b_49363, Value(4.4), add(a2_49362, b_49363)}; invoke(t98976, NM(2596), SITE(64519), t98977, uint32_t(4)); }); });
}
(void)({ const Value t98978 = p_49359; ({ const Value t98979[] = {Value((-36.0)), Value(0.0), Value(93.0), ({ const Value t98980 = p_49359; ({ const Value t98981[] = {Value((-36.0)), Value(0.0), Value(93.0)}; invoke(t98980, NM(605), SITE(64520), t98981, uint32_t(3)); }); })}; invoke(t98978, NM(267), SITE(64521), t98979, uint32_t(4)); }); });
(void)({ const Value t98982 = p_49359; ({ const Value t98983[] = {Value((-36.0)), Value(0.0), Value(84.0), TX(5293)}; invoke(t98982, NM(267), SITE(64522), t98983, uint32_t(4)); }); });
(void)({ const Value t98984 = p_49359; ({ const Value t98985[] = {Value((-36.0)), Value(0.0), Value(82.0), TX(6122), TX(6123)}; invoke(t98984, NM(841), SITE(64523), t98985, uint32_t(5)); }); });
Value S210_49361 = get(S37_49360, NM(24), SITE(64524));
(void)({ const Value t98986 = p_49359; ({ const Value t98987[] = {S37_49360, Value((num(S210_49361) * 0.47)), Value((num(S210_49361) * 0.72)), Value(77.5), Value(7.0), TX(6124)}; invoke(t98986, NM(1050), SITE(64525), t98987, uint32_t(6)); }); });
(void)({ const Value t98988 = p_49359; ({ const Value t98989[] = {S37_49360, Value((num(S210_49361) * 0.72)), Value((num(S210_49361) * 0.93)), Value(77.5), Value(7.0), TX(6125)}; invoke(t98988, NM(1050), SITE(64526), t98989, uint32_t(6)); }); });
(void)({ const Value t98990 = p_49359; ({ const Value t98991[] = {S37_49360, Value((num(S210_49361) * 0.93)), get(S37_49360, NM(256), SITE(64527)), Value(77.5), Value(7.0), TX(6126)}; invoke(t98990, NM(1050), SITE(64528), t98991, uint32_t(6)); }); });
(void)({ const Value t98992 = p_49359; ({ const Value t98993[] = {S37_49360, Value(73.0), made(SHAPE(1221), {Value(5.0), Value(5.0), listed({Value(12.0), Value(0.0), Value(7.0)}), listed({Value(3.0), Value(0.0), Value(1.4)}), listed({TX(5765), Value(0.0), TX(6127)})})}; invoke(t98992, NM(2585), SITE(64529), t98993, uint32_t(3)); }); });
(void)({ const Value t98994 = p_49359; ({ const Value t98995[] = {S37_49360, Value(49.0), Value(14.0), TX(5765), made(SHAPE(1179), {made(SHAPE(1139), {Value(0.58), Value(0.17), Value(0.6)})})}; invoke(t98994, NM(2586), SITE(64530), t98995, uint32_t(5)); }); });
(void)({ const Value t98996 = p_49359; ({ const Value t98997[] = {add(TX(5529), get(S37_49360, NM(2587), SITE(64531))), Value((-36.0)), Value(20.5), Value(7.8), TX(6128), made(SHAPE(1208), {TX(5727), Value(700.0)})}; invoke(t98996, NM(118), SITE(64532), t98997, uint32_t(6)); }); });
(void)({ const Value t98998 = p_49359; ({ const Value t98999[] = {Value((-66.0)), Value(42.0), Value(22.0), Value(23.0), Value(2.0), TX(5300), TX(6081)}; invoke(t98998, NM(304), SITE(64533), t98999, uint32_t(7)); }); });
(void)({ const Value t99000 = p_49359; ({ const Value t99001[] = {Value((-41.0)), Value(42.0), Value(40.0), Value(23.0), Value(2.0), TX(5300), TX(6081)}; invoke(t99000, NM(304), SITE(64534), t99001, uint32_t(7)); }); });
for (Walk t99002(listed({listed({Value((-60.0)), TX(3921)}), listed({Value(0.0), TX(5243)}), listed({Value(60.0), TX(5239)})})); t99002.next();) { const Value t99003 = listOf(t99002.now()); Value y_49364 = element(t99003, 0.0); Value n3_49365 = element(t99003, 1.0);
{
(void)({ const Value t99004 = p_49359; ({ const Value t99005[] = {Value(94.0), y_49364, Value(28.5), ({ const Value t99006 = p_49359; ({ const Value t99007[] = {Value(94.0), y_49364, Value(28.5)}; invoke(t99006, NM(605), SITE(64535), t99007, uint32_t(3)); }); })}; invoke(t99004, NM(267), SITE(64536), t99005, uint32_t(4)); }); });
(void)({ const Value t99008 = p_49359; ({ const Value t99009[] = {Value(94.0), y_49364, Value(24.6), Value((-110.0)), Value(110.0), made(SHAPE(1227), {Value(4.0), n3_49365, TX(5293), (equal(y_49364, Value(0.0)) ? TX(6126) : null), Value(8.0)})}; invoke(t99008, NM(102), SITE(64537), t99009, uint32_t(6)); }); });
}
}
return undefined;
}
// put7 7199
double f7173(Value i_50161, Value p2_50162, Value few2_50156, bool on13_50151, Value all6_50150, Value x_50147, double y_50154) { 
if (truthy(({ const Value t101303 = few2_50156; !truthy(t101303) ? t101303 : Value(!truthy(({ const bool t101302 = on13_50151; !t101302 ? Value(t101302) : ({ const Value t101301 = element(i_50161, 1.0); truthy(t101301) ? t101301 : all6_50150; }); }))); }))) {
return 0.0;
}
(void)({ const Value t101306 = (truthy(({ const bool t101305 = on13_50151; !t101305 ? Value(t101305) : ({ const Value t101304 = element(i_50161, 1.0); truthy(t101304) ? t101304 : all6_50150; }); })) ? element(i_50161, 2.0) : TX(6430)); set(x_50147, NM(27), t101306, SITE(66350)); t101306; });
(void)({ const Value t101307 = x_50147; ({ const Value t101308[] = {element(i_50161, 0.0), p2_50162, Value(y_50154)}; invoke(t101307, NM(33), SITE(66351), t101308, uint32_t(3)); }); });
return 1.0;
}
// tank 7863
Value w7258(const Call& c) { Globals& G = *now_; (void)c;     Value i_50484 = c[0]; Value C6_50485 = c[1]; 
Value c2_50486 = ({ const Value t101865 = ({ const Value t101864[] = {i_50484}; call(G.norm_217, undefined, t101864, uint32_t(1)); }); ({ const Value t101866[] = {Value(function(w7259, "", 1, {}, 2))}; invoke(t101865, NM(386), SITE(66863), t101866, uint32_t(1)); }); }); Value D10_50487 = ({ const Value t101867[] = {i_50484, C6_50485}; call(G.chief_228, undefined, t101867, uint32_t(2)); });
return (truthy(c2_50486) ? listed({Value(({ Value t101868 = get(c2_50486, NM(7), SITE(66864)); (num(t101868) - num((truthy(get(c2_50486, NM(84), SITE(66867))) ? Value((num(element(get(c2_50486, NM(84), SITE(66865)), 0.0)) / 2.0)) : get(c2_50486, NM(165), SITE(66866))))); })), ({ Value t101869 = get(c2_50486, NM(7), SITE(66868)); add(t101869, (truthy(get(c2_50486, NM(84), SITE(66871))) ? Value((num(element(get(c2_50486, NM(84), SITE(66869)), 0.0)) / 2.0)) : get(c2_50486, NM(165), SITE(66870)))); })}) : (truthy(({ const Value t101870 = G.TOLD_224; ({ const Value t101871[] = {i_50484}; invoke(t101870, NM(58), SITE(66874), t101871, uint32_t(1)); }); })) ? listed({Value((num(get(D10_50487, NM(7), SITE(66872))) - 4.0)), add(get(D10_50487, NM(7), SITE(66873)), Value(4.0))}) : null));
}
// lcd 8203
Value w7301(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_50715 = c[0]; Value c2_50716 = c[1]; Value ink2_50717 = c[2]; Value on13_50718 = c[3]; 
const Value t102394 = c2_50716; needObject(t102394); Value X_50719 = get(t102394, NM(7), SITE(67349)); Value Y_50720 = get(t102394, NM(276), SITE(67350)); Value w_50721 = get(t102394, NM(4), SITE(67351)); Value h4_50722 = get(t102394, NM(209), SITE(67352));
(void)({ const Value t102395 = p_50715; ({ const Value t102396[] = {Value((num(X_50719) - (num(w_50721) / 2.0))), Value((num(Y_50720) - (num(h4_50722) / 2.0))), w_50721, h4_50722, Value(0.3), (truthy(get(c2_50716, NM(231), SITE(67356))) ? ({ const Value t102397[] = {get(c2_50716, NM(391), SITE(67353))}; call(ink2_50717, undefined, t102397, uint32_t(1)); }) : (truthy(on13_50718) ? ({ const Value t102398[] = {get(c2_50716, NM(391), SITE(67354)), get(c2_50716, NM(2635), SITE(67355))}; call(ink2_50717, undefined, t102398, uint32_t(2)); }) : ({ const Value t102399[] = {TX(6520)}; call(ink2_50717, undefined, t102399, uint32_t(1)); })))}; invoke(t102395, NM(84), SITE(67357), t102396, uint32_t(6)); }); });
(void)({ Value t102402 = get(p_50715, NM(7), SITE(67358)); ({ const Value t102401 = ({ const Value t102400[] = {TX(5266)}; call(ink2_50717, undefined, t102400, uint32_t(1)); }); set(t102402, NM(185), t102401, SITE(67359)); t102401; }); });
(void)({ const double t102403 = 0.2; set(get(p_50715, NM(7), SITE(67360)), NM(189), Value(t102403), SITE(67361)); t102403; });
(void)({ const Value t102404 = get(p_50715, NM(7), SITE(67362)); invoke(t102404, NM(190), SITE(67363), nullptr, uint32_t(0)); });
(void)({ const Value t102408 = (truthy(get(c2_50716, NM(231), SITE(67366))) ? ({ const Value t102405[] = {({ const Value t102406[] = {get(c2_50716, NM(231), SITE(67364))}; call(G.rgb_184, undefined, t102406, uint32_t(1)); })}; call(G.css_185, undefined, t102405, uint32_t(1)); }) : ({ const Value t102407[] = {get(c2_50716, NM(2639), SITE(67365))}; call(ink2_50717, undefined, t102407, uint32_t(1)); })); set(c2_50716, NM(200), t102408, SITE(67367)); t102408; });
return undefined;
}
// function 8480
Value w7331(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_50873 = c[0]; 
return ({ const Value t102863 = self; ({ const Value t102864[] = {TX(5052), t_50873}; invoke(t102863, NM(2672), SITE(67838), t102864, uint32_t(2)); }); });
}
// function 8502
Value w7339(const Call& c) { (void)c;      
return undefined;
}
// function 8617
Value w7349(const Call& c) { (void)c;     const Value t103056 = listOf(c[0]); Value k_50914 = element(t103056, 0.0); Value v_50915 = element(t103056, 1.0); 
return add(k_50914, Value(Jround(num(v_50915))));
}
// speedSet 9069
Value w7414(const Call& c) { Globals& G = *now_; (void)c;     Value o_51122 = c[0]; 
for (Keys t103507(G.SPEED2_299); t103507.next();) { Value k_51123 = t103507.now();
if (!looseEqual(element(o_51122, k_51123), null)) {
(void)({ Value t103509 = G.set_301; ({ const double t103508 = num(element(o_51122, k_51123)); put(t103509, k_51123, Value(t103508)); t103508; }); });
}
}
return undefined;
}
// th 9715
Value w7466(const Call& c) { (void)c;     Value p_51546 = c[0]; 
return ({ const Value t104288 = Value((num(p_51546) * 20.9)); ({ const Value t104289[] = {Value(2.0)}; invoke(t104288, NM(201), SITE(68987), t104289, uint32_t(1)); }); });
}
// list 12042
Value w7597(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_51984 = c[0]; Value b_51985 = c[1]; 
Value out10_51986 = Value(array()); Value w_51987 = get(self, NM(4), SITE(69459));
if (((({ Value t104905 = get(self, NM(134), SITE(69460)); !equal(t104905, ({ 0.0; undefined; })); }) && less(a2_51984, get(self, NM(134), SITE(69461)), 3)) && less(b_51985, get(self, NM(135), SITE(69462)), 2))) {
{
for (Walk t104906(get(self, NM(210), SITE(69463))); t104906.next();) { Value q2_51991 = t104906.now();
if ((less(({ Value t104908 = get(q2_51991, NM(78), SITE(69464)); add(t104908, ({ const Value t104907[] = {q2_51991}; call(G.wide_533, undefined, t104907, uint32_t(1)); })); }), a2_51984, 1) && less(Value(({ Value t104910 = get(q2_51991, NM(78), SITE(69465)); (num(t104910) - num(({ const Value t104909[] = {q2_51991}; call(G.wide_533, undefined, t104909, uint32_t(1)); }))); })), b_51985, 0))) {
(void)({ const Value t104911 = out10_51986; ({ const Value t104912[] = {q2_51991}; invoke(t104911, NM(2), SITE(69466), t104912, uint32_t(1)); }); });
}
}
return out10_51986;
}
}
double a0_51988 = (num(a2_51984) - 3000.0); Value b0_51989 = add(b_51985, Value(3000.0)); Value l_51990 = Value(array());
{ double i_51992 = std::floor(((a0_51988 - 12000.0) / G.CELL3_528));
for (; ({ double t104915 = i_51992; (t104915 <= ({ Value t104914 = add(b0_51989, Value(12000.0)); (num(t104914) / G.CELL3_528); })); }); (i_51992 = (i_51992 + 1.0))) {
{
Value q2_51993 = ({ const Value t104916 = self; ({ const Value t104917[] = {Value(i_51992)}; invoke(t104916, NM(1641), SITE(69467), t104917, uint32_t(1)); }); });
if (truthy(({ const Value t104923 = ({ const Value t104920 = q2_51993; !truthy(t104920) ? t104920 : Value(less(({ Value t104919 = get(q2_51993, NM(78), SITE(69468)); add(t104919, ({ const Value t104918[] = {q2_51993}; call(G.wide_533, undefined, t104918, uint32_t(1)); })); }), Value(a0_51988), 1)); }); !truthy(t104923) ? t104923 : Value(less(Value(({ Value t104922 = get(q2_51993, NM(78), SITE(69469)); (num(t104922) - num(({ const Value t104921[] = {q2_51993}; call(G.wide_533, undefined, t104921, uint32_t(1)); }))); })), b0_51989, 0)); }))) {
(void)({ const Value t104924 = l_51990; ({ const Value t104925[] = {q2_51993}; invoke(t104924, NM(2), SITE(69470), t104925, uint32_t(1)); }); });
}
}
} }
for (Walk t104926(({ const Value t104927 = w_51987; ({ const Value t104928[] = {Value((a0_51988 - 700.0)), add(b0_51989, Value(700.0)), TX(222)}; invoke(t104927, NM(75), SITE(69471), t104928, uint32_t(3)); }); })); t104926.next();) { Value i_51994 = t104926.now();
if ((equal(get(i_51994, NM(124), SITE(69472)), TX(231)) && !truthy(get(get(w_51987, NM(79), SITE(69473)), NM(999), SITE(69474))))) {
{
Value q2_51995 = ({ const Value t104929 = self; ({ const Value t104930[] = {i_51994}; invoke(t104929, NM(2728), SITE(69475), t104930, uint32_t(1)); }); });
if (truthy(q2_51995)) {
(void)({ const Value t104931 = l_51990; ({ const Value t104932[] = {q2_51995}; invoke(t104931, NM(2), SITE(69476), t104932, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t104933 = l_51990; ({ const Value t104934[] = {Value(function(w7598, "", 2, {}, 2))}; invoke(t104933, NM(68), SITE(69477), t104934, uint32_t(1)); }); });
(void)({ const Value t104939 = ({ const Value t104937 = ({ const Value t104935 = l_51990; ({ const Value t104936[] = {Value(function(w7599, "", 2, {l_51990}, 2))}; invoke(t104935, NM(53), SITE(69478), t104936, uint32_t(1)); }); }); ({ const Value t104938[] = {Value(function(w7601, "", 2, {}, 2))}; invoke(t104937, NM(68), SITE(69479), t104938, uint32_t(1)); }); }); set(self, NM(210), t104939, SITE(69480)); t104939; });
(void)({ const double t104940 = a0_51988; set(self, NM(134), Value(t104940), SITE(69481)); t104940; });
(void)({ const Value t104941 = b0_51989; set(self, NM(135), t104941, SITE(69482)); t104941; });
return ({ const Value t104942 = self; ({ const Value t104943[] = {a2_51984, b_51985}; invoke(t104942, NM(75), SITE(69483), t104943, uint32_t(2)); }); });
}
// draw 13192
Value w7687(const Call& c) { Globals& G = *now_; (void)c;     Value P16_52549 = c[0]; Value r_52550 = c[1]; Value s2_52551 = c[2]; 
(void)({ const Value t106333 = P16_52549; ({ const Value t106334[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(15.0), G.SAND_566}; invoke(t106333, NM(84), SITE(70389), t106334, uint32_t(5)); }); });
(void)({ const Value t106335 = P16_52549; ({ const Value t106336[] = {listed({listed({Value(15.0), Value(12.7)}), listed({Value(16.0), Value(21.0)}), listed({Value(45.0), Value(21.0)}), listed({Value(47.0), Value(12.7)})}), ({ const Value t106337 = P16_52549; ({ const Value t106338[] = {G.SLATE2_572}; invoke(t106337, NM(284), SITE(70390), t106338, uint32_t(1)); }); })}; invoke(t106335, NM(280), SITE(70391), t106336, uint32_t(2)); }); });
(void)({ const Value t106339[] = {P16_52549, Value(20.0), Value(6.0), Value(5.0), Value(5.0), Value(1.5), Value(4.0), s2_52551}; call(G.win_576, undefined, t106339, uint32_t(8)); });
(void)({ const Value t106340[] = {P16_52549, Value(42.0), Value(8.0), Value(9.0), G.SAND_566, G.SLATE2_572, add(s2_52551, Value(1.0))}; call(G.apse_579, undefined, t106340, uint32_t(7)); });
(void)({ const Value t106341 = P16_52549; ({ const Value t106342[] = {Value(0.0), Value((-2.0)), Value(17.0), Value(33.0), G.SAND_566}; invoke(t106341, NM(84), SITE(70392), t106342, uint32_t(5)); }); });
for (Walk t106343(listed({Value(12.0), Value(21.0)})); t106343.next();) { Value b_52552 = t106343.now();
(void)({ const Value t106344 = P16_52549; ({ const Value t106345[] = {listed({listed({listed({Value(0.0), b_52552}), listed({Value(17.0), b_52552})})}), listed({Value(212.0), Value(188.0), Value(154.0)}), Value(Jmax(1.0, (0.35 * num(get(P16_52549, NM(270), SITE(70393))))))}; invoke(t106344, NM(281), SITE(70394), t106345, uint32_t(3)); }); });
}
(void)({ const Value t106346 = P16_52549; ({ const Value t106347[] = {Value(2.4), Value(23.0), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.8), Value(4.4), s2_52551, made(SHAPE(452), {Value(1.0), Value(0.2)})}; invoke(t106346, NM(289), SITE(70395), t106347, uint32_t(10)); }); });
(void)({ const Value t106348 = P16_52549; ({ const Value t106349[] = {Value(4.0), Value(14.0), Value(3.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(3.4), add(s2_52551, Value(2.0)), made(SHAPE(452), {Value(1.0), Value(0.2)})}; invoke(t106348, NM(289), SITE(70396), t106349, uint32_t(10)); }); });
(void)({ const Value t106350 = P16_52549; ({ const Value t106351[] = {Value(6.6), Value(0.0), Value(3.8), Value(5.6), listed({Value(80.0), Value(60.0), Value(46.0)})}; invoke(t106350, NM(84), SITE(70397), t106351, uint32_t(5)); }); });
(void)({ const Value t106352 = P16_52549; ({ const Value t106353[] = {listed({listed({Value((-0.5)), Value(30.7)}), listed({Value(3.4), Value(37.5)}), listed({Value(13.6), Value(37.5)}), listed({Value(17.5), Value(30.7)})}), ({ const Value t106354 = P16_52549; ({ const Value t106355[] = {G.SLATE2_572}; invoke(t106354, NM(284), SITE(70398), t106355, uint32_t(1)); }); })}; invoke(t106352, NM(280), SITE(70399), t106353, uint32_t(2)); }); });
(void)({ const Value t106356 = P16_52549; ({ const Value t106357[] = {Value(6.8), Value(37.0), Value(3.4), Value(4.0), G.SAND_566}; invoke(t106356, NM(84), SITE(70400), t106357, uint32_t(5)); }); });
(void)({ const Value t106358[] = {P16_52549, Value(6.8), Value(40.8), Value(3.4), Value(6.0), G.SLATE2_572, Value(0.3)}; call(G.tri_575, undefined, t106358, uint32_t(7)); });
(void)({ const Value t106359[] = {P16_52549, Value(8.5), Value(46.6)}; call(G.cross_577, undefined, t106359, uint32_t(3)); });
return undefined;
}
// function 13261
Value w7692(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_52567 = c.fn->held_()[0]; const Value P16_52566 = c.fn->held_()[1]; const Value r_52569 = c.fn->held_()[2]; const Value seed2_52570 = c.fn->held_()[3];   
return ({ const Value t106417 = element(G.CHURCH_583, kind3_52567); ({ const Value t106418[] = {P16_52566, r_52569, seed2_52570}; invoke(t106417, NM(339), SITE(70427), t106418, uint32_t(3)); }); });
}
// bank 13300
Value w7701(const Call& c) { Globals& G = *now_; (void)c;     Value sd_52609 = c[0]; Value X_52610 = c[1]; 
return Value((206.0 + (12.0 * num(({ const Value t106471[] = {sd_52609, Value(1428.0), Value((num(X_52610) / 1900.0))}; call(G.noise_261, undefined, t106471, uint32_t(3)); })))));
}
// poly2 13636
Value f7739(Value l_52791, Value q2_52792, Value line9_52793, Value c2_52766, Value K_52762) { if (missing(line9_52793)) line9_52793 = Value(true); 
(void)({ const Value t106963 = c2_52766; invoke(t106963, NM(186), SITE(70794), nullptr, uint32_t(0)); });
(void)({ const Value t106964 = l_52791; ({ const Value t106965[] = {Value(function(w7740, "", 2, {c2_52766}, 2))}; invoke(t106964, NM(21), SITE(70795), t106965, uint32_t(1)); }); });
(void)({ const Value t106966 = c2_52766; invoke(t106966, NM(191), SITE(70796), nullptr, uint32_t(0)); });
(void)({ const Value t106967 = q2_52792; set(c2_52766, NM(27), t106967, SITE(70797)); t106967; });
(void)({ const Value t106968 = c2_52766; invoke(t106968, NM(188), SITE(70798), nullptr, uint32_t(0)); });
if (truthy(line9_52793)) {
{
(void)({ const Value t106971 = ({ const Value t106969 = K_52762; ({ const Value t106970[] = {get(K_52762, NM(49), SITE(70799)), Value(0.5)}; invoke(t106969, NM(268), SITE(70800), t106970, uint32_t(2)); }); }); set(c2_52766, NM(185), t106971, SITE(70801)); t106971; });
(void)({ const double t106972 = 0.8; set(c2_52766, NM(189), Value(t106972), SITE(70802)); t106972; });
(void)({ const Value t106973 = c2_52766; invoke(t106973, NM(190), SITE(70803), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// alphorn 15843
Value w7955(const Call& c) { (void)c;     Value K_53926 = c[0]; Value q2_53927 = c[1]; Value T5_53928 = c[2]; 
const Value t110079 = K_53926; needObject(t110079); Value c2_53929 = get(t110079, NM(167), SITE(72914)); const Value t110080 = T5_53928; needObject(t110080); Value m3_53930 = get(t110080, NM(270), SITE(72915));
{ double j_53931 = 0.0;
for (; (j_53931 < 3.0); (j_53931 = (j_53931 + 1.0))) {
{
double X_53932 = (num(({ Value t110082 = get(q2_53927, NM(78), SITE(72916)); add(t110082, Value((j_53931 * 4.6))); })) - 4.0); const Value t110085 = listOf(({ const Value t110083 = T5_53928; ({ const Value t110084[] = {Value(X_53932)}; invoke(t110083, NM(54), SITE(72917), t110084, uint32_t(1)); }); })); Value x_53933 = element(t110085, 0.0); Value y_53934 = element(t110085, 1.0);
(void)({ const Value t110086 = K_53926; ({ const Value t110087[] = {Value(X_53932), get(q2_53927, NM(146), SITE(72918)), made(SHAPE(1317), {TX(6688), TX(1320), Value(2.0), TX(1320), TX(966), Value(1.0)})}; invoke(t110086, NM(164), SITE(72919), t110087, uint32_t(3)); }); });
(void)({ const Value t110090 = ({ const Value t110088 = T5_53928; ({ const Value t110089[] = {listed({Value(190.0), Value(150.0), Value(96.0)})}; invoke(t110088, NM(188), SITE(72920), t110089, uint32_t(1)); }); }); set(c2_53929, NM(185), t110090, SITE(72921)); t110090; });
(void)({ const Value t110091 = TX(109); set(c2_53929, NM(184), t110091, SITE(72922)); t110091; });
(void)({ const double t110092 = Jmax(1.2, (0.09 * num(m3_53930))); set(c2_53929, NM(189), Value(t110092), SITE(72923)); t110092; });
(void)({ const Value t110093 = c2_53929; invoke(t110093, NM(186), SITE(72924), nullptr, uint32_t(0)); });
(void)({ const Value t110094 = c2_53929; ({ const Value t110095[] = {add(x_53933, Value((0.2 * num(m3_53930)))), Value((num(y_53934) - (1.48 * num(m3_53930))))}; invoke(t110094, NM(193), SITE(72925), t110095, uint32_t(2)); }); });
(void)({ const Value t110096 = c2_53929; ({ const Value t110097[] = {add(x_53933, Value((2.9 * num(m3_53930)))), Value((num(y_53934) - (0.2 * num(m3_53930))))}; invoke(t110096, NM(192), SITE(72926), t110097, uint32_t(2)); }); });
(void)({ const Value t110098 = c2_53929; invoke(t110098, NM(190), SITE(72927), nullptr, uint32_t(0)); });
(void)({ const double t110099 = Jmax(1.8, (0.2 * num(m3_53930))); set(c2_53929, NM(189), Value(t110099), SITE(72928)); t110099; });
(void)({ const Value t110100 = c2_53929; invoke(t110100, NM(186), SITE(72929), nullptr, uint32_t(0)); });
(void)({ const Value t110101 = c2_53929; ({ const Value t110102[] = {add(x_53933, Value((2.5 * num(m3_53930)))), Value((num(y_53934) - (0.32 * num(m3_53930))))}; invoke(t110101, NM(193), SITE(72930), t110102, uint32_t(2)); }); });
(void)({ const Value t110103 = c2_53929; ({ const Value t110104[] = {add(x_53933, Value((3.1 * num(m3_53930)))), y_53934, add(x_53933, Value((3.4 * num(m3_53930)))), Value((num(y_53934) - (0.42 * num(m3_53930))))}; invoke(t110103, NM(248), SITE(72931), t110104, uint32_t(4)); }); });
(void)({ const Value t110105 = c2_53929; invoke(t110105, NM(190), SITE(72932), nullptr, uint32_t(0)); });
(void)({ const Value t110106 = TX(338); set(c2_53929, NM(184), t110106, SITE(72933)); t110106; });
}
} }
(void)({ double t110108 = ({ Value t110107 = get(T5_53928, NM(7), SITE(72934)); (num(t110107) - (7.0 * num(m3_53930))); }); Value t110109 = get(T5_53928, NM(8), SITE(72935)); f250(K_53926, Value(t110108), t110109, m3_53930, 5.0, get(q2_53927, NM(148), SITE(72936))); });
return undefined;
}
// function 16426
Value w7983(const Call& c) { (void)c;   const Value name_54154 = c.fn->held_()[0];  Value q2_54156 = c[0]; 
return ({ const Value t110947 = element(q2_54156, 0.0); ({ const Value t110948[] = {({ const Value t110949 = name_54154; truthy(t110949) ? t110949 : TX(2); })}; invoke(t110947, NM(88), SITE(73588), t110948, uint32_t(1)); }); });
}
// solarfield 17236
Value w8029(const Call& c) { Globals& G = *now_; (void)c;     Value K_54575 = c[0]; Value i_54576 = c[1]; Value T5_54577 = c[2]; 
double n3_54578 = 5.0;
{ double e_54580 = (n3_54578 - 1.0);
for (; (e_54580 >= 0.0); (e_54580 = (e_54580 - 1.0))) {
{
Value z_54581 = ({ Value t112145 = get(i_54576, NM(146), SITE(74289)); add(t112145, Value((e_54580 * 9.0))); }); double m3_54582 = ({ Value t112146 = get(K_54575, NM(208), SITE(74290)); (num(t112146) / num(add(z_54581, get(K_54575, NM(319), SITE(74291))))); }); Value y_54583 = ({ const Value t112147 = K_54575; ({ const Value t112148[] = {({ const Value t112149 = get(K_54575, NM(79), SITE(74292)); ({ const Value t112150[] = {get(i_54576, NM(78), SITE(74293)), z_54581}; invoke(t112149, NM(54), SITE(74294), t112150, uint32_t(2)); }); }), z_54581}; invoke(t112147, NM(329), SITE(74295), t112148, uint32_t(2)); }); }); Value P17_54584 = f140(K_54575, ({ Obj* t112151 = object(4); copyInto(t112151, T5_54577); t112151->put(NM(270), Value(m3_54582)); t112151->put(NM(122), ({ const Value t112152 = K_54575; ({ const Value t112153[] = {get(i_54576, NM(78), SITE(74296)), z_54581}; invoke(t112152, NM(328), SITE(74297), t112153, uint32_t(2)); }); })); t112151->put(NM(8), y_54583); Value{t112151}; }), undefined); double W9_54585 = (66.0 + (12.0 * num(({ const Value t112154 = T5_54577; ({ const Value t112155[] = {Value(1.0)}; invoke(t112154, NM(165), SITE(74298), t112155, uint32_t(1)); }); }))));
(void)({ const Value t112156 = P17_54584; ({ const Value t112157[] = {({ const Value t112158 = global(NM(181), SITE(74299)); ({ const Value t112159[] = {made(SHAPE(12), {Value(23.0)}), Value(function(w8030, "", 2, {Value(W9_54585)}, 2))}; invoke(t112158, NM(139), SITE(74300), t112159, uint32_t(2)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t112156, NM(281), SITE(74301), t112157, uint32_t(3)); }); });
Value g_54586 = ({ const Value t112160 = K_54575; ({ const Value t112161[] = {({ const Value t112162 = K_54575; ({ const Value t112163[] = {({ const Value t112164 = K_54575; ({ const Value t112165[] = {({ const Value t112166 = get(K_54575, NM(198), SITE(74302)); ({ const Value t112167[] = {listed({Value(44.0), Value(58.0), Value(88.0)})}; invoke(t112166, NM(302), SITE(74303), t112167, uint32_t(1)); }); }), get(get(K_54575, NM(198), SITE(74304)), NM(308), SITE(74305)), Value((0.22 + (0.3 * num(get(get(K_54575, NM(198), SITE(74306)), NM(316), SITE(74307))))))}; invoke(t112164, NM(269), SITE(74308), t112165, uint32_t(3)); }); }), get(get(K_54575, NM(198), SITE(74309)), NM(79), SITE(74310)), Value((0.4 * num(get(get(K_54575, NM(198), SITE(74311)), NM(230), SITE(74312)))))}; invoke(t112162, NM(269), SITE(74313), t112163, uint32_t(3)); }); })}; invoke(t112160, NM(268), SITE(74314), t112161, uint32_t(1)); }); });
(void)({ const Value t112168 = P17_54584; ({ const Value t112169[] = {listed({listed({Value((-W9_54585)), Value(0.7)}), listed({Value(((-W9_54585) + 0.8)), Value(2.7)}), listed({Value((W9_54585 + 0.8)), Value(2.7)}), listed({Value(W9_54585), Value(0.7)})}), (less(get(K_54575, NM(363), SITE(74315)), Value(0.5), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : g_54586)}; invoke(t112168, NM(280), SITE(74316), t112169, uint32_t(2)); }); });
if ((m3_54582 > 1.2)) {
(void)({ const Value t112170 = P17_54584; ({ const Value t112171[] = {({ Arr* t112172 = array(2); spread(t112172, ({ const Value t112173 = global(NM(181), SITE(74317)); ({ const Value t112174[] = {made(SHAPE(12), {Value(32.0)}), Value(function(w8031, "", 2, {Value(W9_54585)}, 2))}; invoke(t112173, NM(139), SITE(74318), t112174, uint32_t(2)); }); })); t112172->push(listed({listed({Value(((-W9_54585) + 0.4)), Value(1.7)}), listed({Value((W9_54585 + 0.4)), Value(1.7)})})); Value{t112172}; }), ({ const Value t112175 = K_54575; ({ const Value t112176[] = {G.WHITE2_478, Value(0.28)}; invoke(t112175, NM(268), SITE(74319), t112176, uint32_t(2)); }); }), Value(0.6)}; invoke(t112170, NM(281), SITE(74320), t112171, uint32_t(3)); }); });
}
}
} }
Value P16_54579 = f140(K_54575, T5_54577, undefined);
(void)({ const Value t112177 = P16_54579; ({ const Value t112178[] = {Value(74.0), Value(0.0), Value(5.0), Value(2.8), listed({Value(208.0), Value(210.0), Value(206.0)})}; invoke(t112177, NM(84), SITE(74321), t112178, uint32_t(5)); }); });
return undefined;
}
// paddle 17304
Value w8036(const Call& c) { Globals& G = *now_; (void)c;     Value K_54628 = c[0]; Value i_54629 = c[1]; Value T5_54630 = c[2]; 
Value A3_54631 = ({ const Value t112280[] = {K_54628, i_54629, T5_54630, Value(4.0), Value(520.0)}; call(G.afloat_732, undefined, t112280, uint32_t(5)); });
if (!truthy(A3_54631)) {
return undefined;
}
Value P16_54632 = ({ Value t112281 = get(A3_54631, NM(566), SITE(74376)); f140(K_54628, t112281, made(SHAPE(231), {get(A3_54631, NM(152), SITE(74377))})); });
(void)({ const Value t112282[] = {K_54628, P16_54632, Value((-31.0)), Value(34.0)}; call(G.wake2_731, undefined, t112282, uint32_t(4)); });
(void)({ const Value t112283 = P16_54632; ({ const Value t112284[] = {listed({listed({Value((-31.0)), Value(0.1)}), listed({Value((-32.0)), Value(1.9)}), listed({Value(27.0), Value(1.9)}), listed({Value(33.0), Value(2.9)}), listed({Value(30.0), Value(0.1)})}), listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t112283, NM(280), SITE(74378), t112284, uint32_t(2)); }); });
(void)({ const Value t112285 = P16_54632; ({ const Value t112286[] = {listed({listed({listed({Value((-32.0)), Value(1.5)}), listed({Value(31.0), Value(2.1)})})}), listed({Value(70.0), Value(120.0), Value(84.0)}), Value(Jmax(1.0, (0.3 * num(get(A3_54631, NM(270), SITE(74379))))))}; invoke(t112285, NM(281), SITE(74380), t112286, uint32_t(3)); }); });
(void)({ const Value t112287 = P16_54632; ({ const Value t112288[] = {Value((-25.0)), Value(1.9), Value(42.0), Value(2.3), listed({Value(230.0), Value(226.0), Value(212.0)})}; invoke(t112287, NM(84), SITE(74381), t112288, uint32_t(5)); }); });
(void)({ const Value t112289 = P16_54632; ({ const Value t112290[] = {Value((-23.6)), Value(2.4), Value(14.0), Value(1.0), Value(2.9), Value(0.0), Value(1.8), Value(1.1), get(i_54629, NM(144), SITE(74382)), made(SHAPE(455), {Value(1.0)})}; invoke(t112289, NM(289), SITE(74383), t112290, uint32_t(10)); }); });
(void)({ const Value t112291 = P16_54632; ({ const Value t112292[] = {Value((-26.0)), Value(4.2), Value(44.0), Value(0.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t112291, NM(84), SITE(74384), t112292, uint32_t(5)); }); });
(void)({ const Value t112293 = P16_54632; ({ const Value t112294[] = {listed({listed({listed({Value((-25.0)), Value(6.8)}), listed({Value(15.0), Value(6.8)})}), listed({listed({Value((-25.0)), Value(4.4)}), listed({Value((-25.0)), Value(6.8)})}), listed({listed({Value((-12.0)), Value(4.4)}), listed({Value((-12.0)), Value(6.8)})}), listed({listed({Value(15.0), Value(4.4)}), listed({Value(15.0), Value(6.8)})})}), get(P16_54632, NM(274), SITE(74385)), Value(0.8)}; invoke(t112293, NM(281), SITE(74386), t112294, uint32_t(3)); }); });
(void)({ const Value t112295 = P16_54632; ({ const Value t112296[] = {listed({listed({Value((-26.0)), Value(6.8)}), listed({Value((-25.0)), Value(7.4)}), listed({Value((-10.0)), Value(7.4)}), listed({Value((-9.0)), Value(6.8)})}), listed({Value(214.0), Value(206.0), Value(184.0)})}; invoke(t112295, NM(280), SITE(74387), t112296, uint32_t(2)); }); });
(void)({ const Value t112297 = P16_54632; ({ const Value t112298[] = {listed({listed({Value((-6.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.6)}), listed({Value((-3.4)), Value(5.6)}), listed({Value(2.4), Value(5.6)}), listed({Value(5.0), Value(3.6)}), listed({Value(5.0), Value(0.1)})}), listed({Value(216.0), Value(210.0), Value(194.0)})}; invoke(t112297, NM(280), SITE(74388), t112298, uint32_t(2)); }); });
Value l_54633 = Value(array());
{ double e_54634 = 0.0;
for (; (e_54634 < 7.0); (e_54634 = (e_54634 + 1.0))) {
{
double u_54635 = ((e_54634 / 6.0) * M_PI);
(void)({ const Value t112300 = l_54633; ({ const Value t112301[] = {listed({listed({Value((-0.5)), Value(1.2)}), listed({Value(((-0.5) + (std::cos(u_54635) * 4.2))), Value((1.2 + (std::sin(u_54635) * 3.6)))})})}; invoke(t112300, NM(2), SITE(74389), t112301, uint32_t(1)); }); });
}
} }
(void)({ const Value t112302 = P16_54632; ({ const Value t112303[] = {l_54633, listed({Value(150.0), Value(62.0), Value(50.0)}), Value(0.8)}; invoke(t112302, NM(281), SITE(74390), t112303, uint32_t(3)); }); });
(void)({ const Value t112304 = P16_54632; ({ const Value t112305[] = {Value(5.6), Value(4.6), Value(4.0), Value(2.6), listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t112304, NM(84), SITE(74391), t112305, uint32_t(5)); }); });
(void)({ const Value t112306 = P16_54632; ({ const Value t112307[] = {Value((-1.4)), Value(5.6), Value(1.9), Value(9.0), listed({Value(66.0), Value(68.0), Value(72.0)})}; invoke(t112306, NM(84), SITE(74392), t112307, uint32_t(5)); }); });
(void)({ const Value t112308 = P16_54632; ({ const Value t112309[] = {Value((-1.4)), Value(11.4), Value(1.9), Value(1.2), listed({Value(206.0), Value(188.0), Value(130.0)}), Value(false)}; invoke(t112308, NM(84), SITE(74393), t112309, uint32_t(6)); }); });
(void)({ const Value t112310 = P16_54632; ({ const Value t112311[] = {Value((-0.4)), Value(15.0), Value(0.7), Value(3.4), Value(13.0), Value(0.42), Value(9.0), listed({Value(120.0), Value(118.0), Value(116.0)})}; invoke(t112310, NM(295), SITE(74394), t112311, uint32_t(8)); }); });
{ double e_54636 = 0.0;
for (; (e_54636 < 13.0); (e_54636 = (e_54636 + 1.0))) {
if (((less(({ const Value t112313 = T5_54630; ({ const Value t112314[] = {Value(5.0), Value(e_54636)}; invoke(t112313, NM(165), SITE(74395), t112314, uint32_t(2)); }); }), Value(0.75), 0) && less(get(get(K_54628, NM(158), SITE(74396)), NM(141), SITE(74397)), Value(0.1), 0)) && less(get(get(K_54628, NM(198), SITE(74398)), NM(383), SITE(74399)), Value((-3.0)), 1))) {
(void)({ const Value t112315 = P16_54632; ({ const Value t112316[] = {Value(((-23.0) + (e_54636 * 1.4))), Value(4.6), Value(0.55), Value(1.4), ({ Value t112317 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t112317, Jmod(e_54636, 4.0)); }), Value(false)}; invoke(t112315, NM(84), SITE(74400), t112316, uint32_t(6)); }); });
}
} }
(void)({ const Value t112318 = P16_54632; ({ const Value t112319[] = {listed({listed({listed({Value((-31.0)), Value(2.0)}), listed({Value((-31.0)), Value(5.0)})})}), get(P16_54632, NM(274), SITE(74401)), Value(0.8)}; invoke(t112318, NM(281), SITE(74402), t112319, uint32_t(3)); }); });
(void)({ const Value t112320[] = {K_54628, P16_54632, Value((-31.0)), Value(31.0), Value(2.4)}; call(G.mirror_490, undefined, t112320, uint32_t(5)); });
return undefined;
}
// pickers 19359
Value w8203(const Call& c) { Globals& G = *now_; (void)c;     Value K_55536 = c[0]; Value q2_55537 = c[1]; Value T5_55538 = c[2]; 
Value P16_55539 = f140(K_55536, T5_55538, undefined); Value doy_55540 = ({ const Value t114545[] = {K_55536}; call(G.doyOf_487, undefined, t114545, uint32_t(1)); }); bool on13_55541 = (less(doy_55540, Value(236.0), 1) && less(doy_55540, Value(300.0), 0));
{ double e_55542 = 0.0;
for (; (e_55542 < 3.0); (e_55542 = (e_55542 + 1.0))) {
{
(void)({ const Value t114547 = P16_55539; ({ const Value t114548[] = {Value((3.0 + (e_55542 * 1.35))), Value(0.0), Value(1.2), Value(0.75), listed({Value(176.0), Value(146.0), Value(100.0)})}; invoke(t114547, NM(84), SITE(75784), t114548, uint32_t(5)); }); });
if (on13_55541) {
(void)({ const Value t114549[] = {({ Obj* t114550 = object(2); copyInto(t114550, P16_55539); t114550->put(NM(267), Value(function(w8204, "disc", 5, {P16_55539}, 2))); Value{t114550}; }), Value((3.1 + (e_55542 * 1.35))), Value(1.0), Value(7.0), listed({listed({Value(196.0), Value(60.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(60.0)})}), Value(0.15)}; call(G.heap_809, undefined, t114549, uint32_t(6)); });
}
}
} }
if (!truthy(({ const Value t114551[] = {K_55536}; call(G.out_800, undefined, t114551, uint32_t(1)); }))) {
return undefined;
}
if (on13_55541) {
{
for (Walk t114552(listed({Value((-3.0)), Value(0.0)})); t114552.next();) { Value a2_55548 = t114552.now();
(void)({ const Value t114553 = P16_55539; ({ const Value t114554[] = {listed({listed({listed({a2_55548, Value(0.0)}), listed({add(a2_55548, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_55548, Value(1.4)), Value(0.0)}), listed({add(a2_55548, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_55548, Value(0.2)), Value(1.0)}), listed({add(a2_55548, Value(1.2)), Value(1.0)})}), listed({listed({add(a2_55548, Value(0.45)), Value(2.0)}), listed({add(a2_55548, Value(0.95)), Value(2.0)})})}), listed({Value(170.0), Value(134.0), Value(88.0)}), Value(1.1)}; invoke(t114553, NM(281), SITE(75785), t114554, uint32_t(3)); }); });
}
(void)({ const Value t114555[] = {K_55536, q2_55537, Value(1.4), made(SHAPE(1353), {TX(968), TX(99), Value(1.0)})}; call(G.one2_802, undefined, t114555, uint32_t(4)); });
(void)({ const Value t114556[] = {K_55536, q2_55537, Value((-1.4)), made(SHAPE(1350), {TX(1308), Value((-1.0)), Value(2.0), TX(6743)}), Value(1.0)}; call(G.one2_802, undefined, t114556, uint32_t(5)); });
(void)({ const Value t114557[] = {K_55536, q2_55537, Value(2.6), made(SHAPE(4), {TX(968), Value(1.0)}), Value(2.0)}; call(G.one2_802, undefined, t114557, uint32_t(5)); });
}
} else {
{
(void)({ const Value t114558[] = {K_55536, q2_55537, Value(0.0), made(SHAPE(1353), {TX(968), TX(1283), Value(1.0)})}; call(G.one2_802, undefined, t114558, uint32_t(4)); });
}
}
(void)({ const Value t114559 = K_55536; ({ const Value t114560[] = {made(SHAPE(462), {TX(1898), add(get(q2_55537, NM(78), SITE(75786)), Value(10.0)), Value(1.0), Value(0.0), Value(3.6), TX(6744), Value(0.0), Value(1.0), Value(true)}), get(q2_55537, NM(146), SITE(75787)), get(T5_55538, NM(1476), SITE(75788))}; invoke(t114559, NM(1515), SITE(75789), t114560, uint32_t(3)); }); });
return undefined;
}
// function 26408
Value w8457(const Call& c) { (void)c;   const Value h4_56607 = c.fn->held_()[0];  Value n3_56608 = c[0]; 
return ({ const Value t116853[] = {({ const Value t116854 = h4_56607; ({ const Value t116855[] = {n3_56608, add(n3_56608, Value(2.0))}; invoke(t116854, NM(237), SITE(77014), t116855, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(691), SITE(77013)), undefined, t116853, uint32_t(2)); });
}
// do 31015
Value w8719(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value beside6_57787 = c.fn->held_()[0]; const Value H6_57788 = c.fn->held_()[1]; const Value how_57784 = c.fn->held_()[2]; const Value why_57785 = c.fn->held_()[3];  Value q2_57789 = c[0]; 
if (truthy(({ const Value t119721 = beside6_57787; !truthy(t119721) ? t119721 : Value(({ Value t119720 = get(q2_57789, NM(78), SITE(79810)); less(t119720, Value(({ Value t119719 = get(get(self, NM(566), SITE(79811)), NM(78), SITE(79812)); (num(t119719) - (num(({ Value t119718 = get(q2_57789, NM(59), SITE(79813)); add(t119718, get(get(self, NM(566), SITE(79814)), NM(59), SITE(79815))); })) / 2.0)); })), 0); })); }))) {
return undefined;
}
(void)({ const Value t119722 = H6_57788; ({ const Value t119723[] = {q2_57789, ({ const Value t119724 = H6_57788; ({ const Value t119725[] = {how_57784}; invoke(t119724, NM(1364), SITE(79816), t119725, uint32_t(1)); }); }), why_57785}; invoke(t119722, NM(2755), SITE(79817), t119723, uint32_t(3)); }); });
(void)({ const double t119726 = Jmax(num(get(q2_57789, NM(231), SITE(79818))), 0.7); set(q2_57789, NM(231), Value(t119726), SITE(79819)); t119726; });
return undefined;
}
// column 31664
Value w8771(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_58080 = c[0]; Value dir_58081 = c[1]; 
Value near13_58082 = Value(function(w8772, "near13", 1, {dir_58081, s2_58080}, 2));
return ({ const Value t120716 = ({ const bool t120712 = ({ double t120709 = std::fabs((num(s2_58080) - num(({ Value t120708 = get(self, NM(1476), SITE(80869)); element(t120708, (less(dir_58081, Value(0.0), 1) ? 0.0 : 1.0)); })))); (t120709 < G.APART2_1181); }); t120712 ? Value(t120712) : ({ const Value t120710 = get(self, NM(210), SITE(80870)); ({ const Value t120711[] = {near13_58082}; invoke(t120710, NM(56), SITE(80871), t120711, uint32_t(1)); }); }); }); truthy(t120716) ? t120716 : ({ const bool t120715 = less(dir_58081, Value(0.0), 1); !t120715 ? Value(t120715) : ({ const Value t120713 = get(get(self, NM(1958), SITE(80872)), NM(210), SITE(80873)); ({ const Value t120714[] = {near13_58082}; invoke(t120713, NM(56), SITE(80874), t120714, uint32_t(1)); }); }); }); });
}
// thin 31670
Value w8773(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_58084 = c[0]; 
(void)({ const Value t120724 = ({ const Value t120722 = get(self, NM(210), SITE(80879)); ({ const Value t120723[] = {Value(function(w8774, "", 1, {k_58084, self}, 2))}; invoke(t120722, NM(53), SITE(80880), t120723, uint32_t(1)); }); }); set(self, NM(210), t120724, SITE(80881)); t120724; });
return undefined;
}
// tog 33102
Value w8837(const Call& c) { Globals& G = *now_; (void)c;     Value t_58596 = c[0]; Value T5_58597 = c[1]; Value up6_58598 = c[2]; Value t122552 = c[3]; if (t122552.undef()) t122552 = Value(0.5); Value r_58599 = t122552; 
return Value(({ Value t122555 = ({ const Value t122553[] = {Value(Jmod(num(t_58596), num(T5_58597))), r_58599, add(r_58599, Value(0.6))}; call(G.ease3_1221, undefined, t122553, uint32_t(3)); }); (num(t122555) * (1.0 - num(({ const Value t122554[] = {Value(Jmod(num(t_58596), num(T5_58597))), add(add(r_58599, Value(0.6)), up6_58598), add(add(r_58599, Value(1.2)), up6_58598)}; call(G.ease3_1221, undefined, t122554, uint32_t(3)); })))); }));
}
// pocket 33111
Value w8842(const Call& c) { Globals& G = *now_; (void)c;     Value t_58606 = c[0]; 
Value u_58607 = ({ const Value t122563[] = {t_58606, Value(13.0), Value(5.0), Value(1.0)}; call(G.tog_1222, undefined, t122563, uint32_t(4)); });
return made(SHAPE(1443), {({ const Value t122564[] = {Value(0.05), Value((-0.03)), u_58607}; call(G.mix5_1220, undefined, t122564, uint32_t(3)); }), Value(0.885), ({ Value t122567 = ({ const Value t122565[] = {Value((-0.07)), Value(0.0), u_58607}; call(G.mix5_1220, undefined, t122565, uint32_t(3)); }); add(t122567, Value((0.008 * num(({ const Value t122566[] = {Value((num(t_58606) * 0.8))}; call(G.sin2_1211, undefined, t122566, uint32_t(1)); }))))); }), listed({Value(0.035), Value((-0.4))}), listed({Value(0.07), Value((-0.42))}), Value(1.0), listed({listed({({ const Value t122568[] = {Value(0.17), Value(0.1), u_58607}; call(G.mix5_1220, undefined, t122568, uint32_t(3)); }), Value(0.0)}), listed({({ const Value t122569[] = {Value((-0.03)), Value((-0.09)), u_58607}; call(G.mix5_1220, undefined, t122569, uint32_t(3)); }), Value(0.0)})}), Value((0.05 * num(({ const Value t122570[] = {Value((num(t_58606) * 0.3))}; call(G.sin2_1211, undefined, t122570, uint32_t(1)); }))))});
}
// steady 33325
Value w8961(const Call& c) { Globals& G = *now_; (void)c;     Value t_58752 = c[0]; 
return made(SHAPE(1483), {Value(0.1), listed({Value(0.46), Value(((-0.02) + (0.02 * num(({ const Value t122815[] = {Value((num(t_58752) * 3.0))}; call(G.sin2_1211, undefined, t122815, uint32_t(1)); })))))}), listed({Value(0.44), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), Value((-0.05))});
}
// open 37515
Value w9058(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_59187 = c[0]; Value side7_59188 = c[1]; 
for (Walk t123575(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t123575.next();) { Value d_59189 = t123575.now();
if (truthy(({ const Value t123576 = self; ({ const Value t123577[] = {Value(std::floor(({ Value t123578 = add(X_59187, d_59189); (num(t123578) / G.STEP3_1340); }))), side7_59188}; invoke(t123576, NM(81), SITE(83544), t123577, uint32_t(2)); }); }))) {
return Value(false);
}
}
return Value((!truthy(({ const Value t123579 = self; ({ const Value t123580[] = {X_59187, side7_59188, Value(10.0)}; invoke(t123579, NM(415), SITE(83545), t123580, uint32_t(3)); }); })) || equal(({ const Value t123581 = self; ({ const Value t123582[] = {X_59187, side7_59188, Value(10.0)}; invoke(t123581, NM(415), SITE(83546), t123582, uint32_t(3)); }); }), TX(79))));
}
// verge_ 37582
Value w9074(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_59246 = c[0]; Value side7_59247 = c[1]; 
Value v_59248 = ({ const Value t123704 = self; ({ const Value t123705[] = {s2_59246, side7_59247}; invoke(t123704, NM(2899), SITE(83618), t123705, uint32_t(2)); }); });
if (truthy(({ const Value t123706 = get(get(self, NM(4), SITE(83619)), NM(131), SITE(83620)); truthy(t123706) ? t123706 : Value(less(v_59248, Value(0.2), 2)); }))) {
return v_59248;
}
Value r_59249 = ({ const Value t123707 = self; ({ const Value t123708[] = {Value((num(s2_59246) - 5.0)), add(s2_59246, Value(5.0)), side7_59247}; invoke(t123707, NM(2292), SITE(83621), t123708, uint32_t(3)); }); });
return (equal(r_59249, null) ? v_59248 : Value(Jmax(0.2, Jmin(num(v_59248), (num(r_59249) - 0.2)))));
}
// keep 38018
static Sleeper g9135(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_59416 = c[0]; Value k_59417 = c[1]; 
Value p_59418 = get(self, NM(259), SITE(84028));
{ for (; ; ) {
{
if (truthy(get(self, NM(2902), SITE(84029)))) {
{
(void)({ const double t124166 = (-num(get(p_59418, NM(78), SITE(84030)))); set(k_59417, NM(152), Value(t124166), SITE(84031)); t124166; });
(void)({ const Value t124168 = ({ const Value t124167 = TX(378); set(k_59417, NM(492), t124167, SITE(84032)); t124167; }); set(k_59417, NM(151), t124168, SITE(84033)); t124168; });
(void)(co_await Each{({ const Value t124169 = S37_59416; ({ const Value t124170[] = {Value(function(w9136, "", 0, {self}, 2)), Value(60.0)}; invoke(t124169, NM(1080), SITE(84034), t124170, uint32_t(2)); }); })});
(void)({ const double t124171 = 0.0; set(k_59417, NM(492), Value(t124171), SITE(84035)); t124171; });
(void)(co_await Each{({ const Value t124172 = k_59417; ({ const Value t124173[] = {TX(1276), Value(2.4)}; invoke(t124172, NM(1069), SITE(84036), t124173, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t124174 = k_59417; ({ const Value t124175[] = {TX(1077), Value(8.0), made(SHAPE(140), {TX(86)})}; invoke(t124174, NM(1069), SITE(84037), t124175, uint32_t(3)); }); })});
continue;
}
}
Value a2_59419 = element(get(self, NM(730), SITE(84038)), 0.0);
if (truthy(({ const Value t124181 = ({ const Value t124179 = ({ const Value t124176 = a2_59419; !truthy(t124176) ? t124176 : get(a2_59419, NM(463), SITE(84039)); }); !truthy(t124179) ? t124179 : Value(less(({ const Value t124177[] = {Value(({ Value t124178 = get(a2_59419, NM(7), SITE(84040)); (num(t124178) - num(get(p_59418, NM(1010), SITE(84041)))); }))}; call(G.abs5_1409, undefined, t124177, uint32_t(1)); }), Value(0.3), 0)); }); !truthy(t124181) ? t124181 : Value(({ Value t124180 = get(a2_59419, NM(149), SITE(84042)); equal(t124180, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t124182 = (-num(get(p_59418, NM(78), SITE(84043)))); set(k_59417, NM(152), Value(t124182), SITE(84044)); t124182; });
(void)(co_await Each{({ const Value t124183 = k_59417; ({ const Value t124184[] = {(truthy(get(self, NM(2901), SITE(84046))) ? ({ const Value t124185 = S37_59416; ({ const Value t124186[] = {TX(230), TX(85)}; invoke(t124185, NM(1066), SITE(84045), t124186, uint32_t(2)); }); }) : TX(87)), ({ const Value t124187 = S37_59416; ({ const Value t124188[] = {Value(0.8), Value(1.8)}; invoke(t124187, NM(153), SITE(84047), t124188, uint32_t(2)); }); })}; invoke(t124183, NM(1069), SITE(84048), t124184, uint32_t(2)); }); })});
if (truthy(({ const bool t124191 = !truthy(get(self, NM(2901), SITE(84049))); !t124191 ? Value(t124191) : ({ const Value t124189 = S37_59416; ({ const Value t124190[] = {Value(0.5)}; invoke(t124189, NM(259), SITE(84050), t124190, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t124192 = k_59417; ({ const Value t124193[] = {TX(1308), Value(1.0)}; invoke(t124192, NM(1069), SITE(84051), t124193, uint32_t(2)); }); })});
}
continue;
}
}
Value busy3_59420 = Value(function(w9137, "busy3", 0, {self}, 2)); Value r_59421 = ({ const Value t124194 = S37_59416; invoke(t124194, NM(165), SITE(84052), nullptr, uint32_t(0)); });
if (less(r_59421, Value(0.22), 0)) {
{
(void)({ const Value t124195 = get(p_59418, NM(78), SITE(84053)); set(k_59417, NM(152), t124195, SITE(84054)); t124195; });
(void)(co_await Each{({ const Value t124196 = k_59417; ({ const Value t124197[] = {TX(817), ({ const Value t124198 = S37_59416; ({ const Value t124199[] = {Value(1.0), Value(3.0)}; invoke(t124198, NM(153), SITE(84055), t124199, uint32_t(2)); }); })}; invoke(t124196, NM(1069), SITE(84056), t124197, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t124200 = k_59417; ({ const Value t124201[] = {TX(230), ({ const Value t124202 = S37_59416; ({ const Value t124203[] = {Value(1.0), Value(4.0)}; invoke(t124202, NM(153), SITE(84057), t124203, uint32_t(2)); }); }), made(SHAPE(231), {get(p_59418, NM(78), SITE(84058))})}; invoke(t124200, NM(1069), SITE(84059), t124201, uint32_t(3)); }); })});
(void)({ const double t124204 = (-num(get(p_59418, NM(78), SITE(84060)))); set(k_59417, NM(152), Value(t124204), SITE(84061)); t124204; });
}
} else {
if (less(r_59421, Value(0.3), 0)) {
{
(void)(co_await Each{({ const Value t124205 = k_59417; ({ const Value t124206[] = {TX(1564), Value(3.4)}; invoke(t124205, NM(1069), SITE(84062), t124206, uint32_t(2)); }); })});
}
} else {
{
Value T5_59422 = ({ Value t124209 = get(S37_59416, NM(160), SITE(84063)); add(t124209, ({ const Value t124207 = S37_59416; ({ const Value t124208[] = {Value(3.0), Value(9.0)}; invoke(t124207, NM(153), SITE(84064), t124208, uint32_t(2)); }); })); }); Value o_59423 = ({ const Value t124210 = S37_59416; ({ const Value t124211[] = {TX(87), TX(1290), TX(86), TX(1032), TX(230), TX(87), TX(1103), TX(1275)}; invoke(t124210, NM(1066), SITE(84065), t124211, uint32_t(8)); }); });
(void)(co_await Each{({ const Value t124212 = k_59417; ({ const Value t124213[] = {o_59423, Value(function(w9138, "", 0, {busy3_59420, S37_59416, T5_59422}, 2)), made(SHAPE(140), {(equal(o_59423, TX(86)) ? TX(86) : (equal(o_59423, TX(1275)) ? TX(1033) : (equal(o_59423, TX(1032)) ? TX(1121) : ({ 0.0; undefined; }))))})}; invoke(t124212, NM(1069), SITE(84066), t124213, uint32_t(3)); }); })});
}
}
}
}
} }
co_return undefined;
}
Value w9135(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9135(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// roofBird 40100
Value w9272(const Call& c) { (void)c;     Value kind3_60075 = c[0]; Value t126405 = c[1]; if (t126405.undef()) t126405 = Value(object()); Value o_60076 = t126405; 
return Value(function(w9273, "", 1, {kind3_60075, o_60076}, 0));
}
// function 40242
Value w9292(const Call& c) { (void)c;     Value a2_60136 = c[0]; 
(void)({ const double t126805 = 0.0; set(a2_60136, NM(492), Value(t126805), SITE(85931)); t126805; });
(void)({ const Value t126806 = TX(88); set(a2_60136, NM(151), t126806, SITE(85932)); t126806; });
return undefined;
}
// function 43849
static Sleeper g9325(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value q2_60214 = c.fn->held_()[0]; const Value a2_60212 = c.fn->held_()[1]; const Value b_60213 = c.fn->held_()[2];  
while (truthy(({ const Value t127032 = get(q2_60214, NM(81), SITE(86102)); !truthy(t127032) ? t127032 : Value(!truthy(get(a2_60212, NM(1073), SITE(86103)))); }))) {
{
(void)({ const bool t127034 = !!truthy(({ const Value t127033 = get(a2_60212, NM(1096), SITE(86104)); truthy(t127033) ? t127033 : get(a2_60212, NM(463), SITE(86105)); })); set(b_60213, NM(1096), Value(t127034), SITE(86106)); t127034; });
(void)({ const Value t127036 = ({ Value t127035 = get(a2_60212, NM(7), SITE(86107)); add(t127035, Value((num(get(a2_60212, NM(152), SITE(86108))) * 0.5))); }); set(b_60213, NM(7), t127036, SITE(86109)); t127036; });
(void)({ const double t127037 = (num(get(a2_60212, NM(146), SITE(86110))) - 0.05); set(b_60213, NM(146), Value(t127037), SITE(86111)); t127037; });
(void)(co_await Rest{undefined});
}
}
if (truthy(get(a2_60212, NM(1073), SITE(86112)))) {
(void)({ const bool t127038 = true; set(b_60213, NM(1073), Value(t127038), SITE(86113)); t127038; });
}
co_return undefined;
}
Value w9325(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9325(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44773
static Sleeper g9372(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_60355 = c[0]; 
if (!truthy(get(S37_60355, NM(997), SITE(86929)))) {
co_return undefined;
}
Value a2_60356 = ({ const Value t128198 = S37_60355; ({ const Value t128199[] = {({ const Value t128200 = S37_60355; ({ const Value t128201[] = {TX(1013), TX(1059), TX(40), TX(1293), TX(1236)}; invoke(t128200, NM(1066), SITE(86930), t128201, uint32_t(5)); }); }), ({ const Value t128202 = S37_60355; ({ const Value t128203[] = {TX(13), TX(9)}; invoke(t128202, NM(1066), SITE(86931), t128203, uint32_t(2)); }); })}; invoke(t128198, NM(1067), SITE(86932), t128199, uint32_t(2)); }); }); Value m3_60357 = get(S37_60355, NM(997), SITE(86933)); Value F7_60358 = add(({ Value t128204 = get(m3_60357, NM(7), SITE(86934)); add(t128204, Value((num(get(m3_60357, NM(59), SITE(86935))) / 2.0))); }), Value(0.9)); double B13_60359 = (({ Value t128205 = get(m3_60357, NM(7), SITE(86936)); (num(t128205) - (num(get(m3_60357, NM(59), SITE(86937))) / 2.0)); }) - 0.9);
(void)(co_await Each{({ const Value t128206 = a2_60356; ({ const Value t128207[] = {Value(B13_60359), get(G.Z_1512, NM(224), SITE(86938))}; invoke(t128206, NM(1065), SITE(86939), t128207, uint32_t(2)); }); })});
(void)({ const double t128208 = 1.0; set(a2_60356, NM(152), Value(t128208), SITE(86940)); t128208; });
(void)(co_await Each{({ const Value t128209 = a2_60356; ({ const Value t128210[] = {TX(1103), Value(2.5)}; invoke(t128209, NM(1069), SITE(86941), t128210, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128211 = a2_60356; ({ const Value t128212[] = {({ Value t128215 = get(m3_60357, NM(7), SITE(86942)); add(t128215, ({ const Value t128213 = S37_60355; ({ const Value t128214[] = {Value((-0.6)), Value(0.6)}; invoke(t128213, NM(153), SITE(86943), t128214, uint32_t(2)); }); })); }), get(G.Z_1512, NM(224), SITE(86944)), made(SHAPE(229), {Value(0.7)})}; invoke(t128211, NM(1065), SITE(86945), t128212, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128216 = a2_60356; ({ const Value t128217[] = {({ const Value t128218 = S37_60355; ({ const Value t128219[] = {TX(230), TX(963), TX(1129)}; invoke(t128218, NM(1066), SITE(86946), t128219, uint32_t(3)); }); }), Value(3.0), made(SHAPE(140), {(truthy(({ const Value t128220 = S37_60355; ({ const Value t128221[] = {Value(0.5)}; invoke(t128220, NM(259), SITE(86947), t128221, uint32_t(1)); }); })) ? TX(967) : ({ 0.0; undefined; }))})}; invoke(t128216, NM(1069), SITE(86948), t128217, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128222 = a2_60356; ({ const Value t128223[] = {F7_60358, get(G.Z_1512, NM(224), SITE(86949)), made(SHAPE(229), {Value(0.8)})}; invoke(t128222, NM(1065), SITE(86950), t128223, uint32_t(3)); }); })});
(void)({ const double t128224 = (-1.0); set(a2_60356, NM(152), Value(t128224), SITE(86951)); t128224; });
(void)(co_await Each{({ const Value t128225 = a2_60356; ({ const Value t128226[] = {({ const Value t128227 = S37_60355; ({ const Value t128228[] = {TX(1155), TX(963), TX(1103)}; invoke(t128227, NM(1066), SITE(86952), t128228, uint32_t(3)); }); }), Value(2.6), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t128225, NM(1069), SITE(86953), t128226, uint32_t(3)); }); })});
Value t_60360 = Value(0.0);

while ((less(t_60360, Value(6.0), 0) && !f9373(S37_60355))) {
(void)(t_60360 = ({ Value t128229 = t_60360; add(t128229, (co_await Rest{undefined})); }));
}
if (f9373(S37_60355)) {
{
(void)({ const Value t128230 = S37_60355; ({ const Value t128231[] = {TX(1130), Value((-20.0)), a2_60356}; invoke(t128230, NM(1051), SITE(86954), t128231, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128232 = a2_60356; ({ const Value t128233[] = {TX(1130), Value(3.0)}; invoke(t128232, NM(1069), SITE(86955), t128233, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128234 = a2_60356; ({ const Value t128235[] = {TX(1155), Value(2.0)}; invoke(t128234, NM(1069), SITE(86956), t128235, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t128236 = S37_60355; ({ const Value t128237[] = {Value(0.3)}; invoke(t128236, NM(259), SITE(86957), t128237, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t128238 = a2_60356; ({ const Value t128239[] = {TX(1131), Value(2.4)}; invoke(t128238, NM(1069), SITE(86958), t128239, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t128240 = a2_60356; invoke(t128240, NM(585), SITE(86959), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9372(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9372(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45128
Value w9412(const Call& c) { (void)c;     Value a2_60469 = c[0]; 
return Value(({ const double t128949 = 1.0; set(a2_60469, NM(152), Value(t128949), SITE(87456)); t128949; }));
}
// deep 45750
Value w9425(const Call& c) { (void)c;     Value x_60505 = c[0]; Value z_60506 = c[1]; Value b_60507 = c[2]; Value X_60508 = c[3]; Value Z6_60509 = c[4]; Value w_60510 = c[5]; Value d_60511 = c[6]; 
double u_60512 = ((num(x_60505) - num(X_60508)) / num(w_60510)); double v_60513 = ((num(z_60506) - num(Z6_60509)) / num(d_60511));
return Value(((u_60512 * u_60512) + (v_60513 * v_60513)));
}
// clamp7 45875
Value w9428(const Call& c) { (void)c;     Value x_60522 = c[0]; Value t129120 = c[1]; if (t129120.undef()) t129120 = Value(0.0); Value a2_60523 = t129120; Value t129121 = c[2]; if (t129121.undef()) t129121 = Value(1.0); Value b_60524 = t129121; 
return (less(x_60522, a2_60523, 0) ? a2_60523 : (less(x_60522, b_60524, 1) ? b_60524 : x_60522));
}
// view 46173
Value w9452(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1018), SITE(87905)), NM(353), SITE(87906));
}
// x 46342
Value w9480(const Call& c) { (void)c;   const Value g_60706 = c.fn->held_()[0]; const Value L3_60707 = c.fn->held_()[1];   
return Value(({ Value t129729 = get(g_60706, NM(78), SITE(88106)); (num(t129729) - num(get(get(L3_60707, NM(1074), SITE(88107)), NM(78), SITE(88108)))); }));
}
// function 46490
Value w9502(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_60770 = c[0]; 
return made(SHAPE(1536), {({ Value t129979 = get(get(self, NM(1074), SITE(88320)), NM(78), SITE(88321)); add(t129979, get(a2_60770, NM(7), SITE(88322))); }), get(a2_60770, NM(146), SITE(88323)), a2_60770});
}
// function 46608
Value w9512(const Call& c) { (void)c;     Value t2_60812 = c[0]; 
return Value(!truthy(get(t2_60812, NM(1545), SITE(88550))));
}
// function 46610
Value w9513(const Call& c) { Globals& G = *now_; (void)c;   const Value x_60809 = c.fn->held_()[0];  Value a2_60813 = c[0]; Value b_60814 = c[1]; 
return Value(({ Value t130178 = ({ const Value t130176[] = {Value((num(get(a2_60813, NM(7), SITE(88551))) - num(x_60809)))}; call(G.abs7_1551, undefined, t130176, uint32_t(1)); }); (num(t130178) - num(({ const Value t130177[] = {Value((num(get(b_60814, NM(7), SITE(88552))) - num(x_60809)))}; call(G.abs7_1551, undefined, t130177, uint32_t(1)); }))); }));
}
// draw 48582
Value w9697(const Call& c) { Globals& G = *now_; (void)c;   const Value k_61783 = c.fn->held_()[0];  Value c2_61784 = c[0]; Value x_61785 = c[1]; Value y_61786 = c[2]; Value m3_61787 = c[3]; Value o_61788 = c[4]; 
return f1757(c2_61784, k_61783, x_61785, y_61786, m3_61787, ({ Obj* t132257 = object(2); copyInto(t132257, o_61788); t132257->put(NM(1139), ({ const Value t132258[] = {element(G.WILD3_1591, k_61783), get(o_61788, NM(318), SITE(90052)), made(SHAPE(1559), {get(o_61788, NM(49), SITE(90053)), ({ const Value t132260 = get(o_61788, NM(1163), SITE(90054)); !truthy(t132260) ? t132260 : ({ Obj* t132259 = object(2); copyInto(t132259, get(element(G.WILD3_1591, k_61783), NM(200), SITE(90055))); copyInto(t132259, get(o_61788, NM(1163), SITE(90056))); Value{t132259}; }); })})}; call(G.tint2_1595, undefined, t132258, uint32_t(3)); })); Value{t132257}; }));
}
// function 48767
Value w9717(const Call& c) { (void)c;     Value q2_61904 = c[0]; 
return get(q2_61904, NM(146), SITE(90321));
}
// FIRES 49019
Value w9740(const Call& c) { Globals& G = *now_; (void)c;      
return G.FIRES_1800;
}
// function 50288
Value w9974(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_63063 = c.fn->held_()[0]; const Value s1_63064 = c.fn->held_()[1]; const Value ph_63062 = c.fn->held_()[2];  Value U2_63065 = c[0]; Value Z6_63066 = c[1]; Value lod_63067 = c[2]; 
Value m3_63068 = ({ const Value t134297[] = {add(Value((num(U2_63065) * 0.035)), s0_63063), ({ Value t134298 = add(Value((num(Z6_63066) * 0.06)), s1_63064); add(t134298, Value((num(ph_63062) * 0.006))); })}; call(G.fb_1651, undefined, t134297, uint32_t(2)); }); Value n3_63069 = ({ const Value t134299[] = {add(Value((num(U2_63065) * 0.16)), s1_63064), Value(({ double t134300 = (num(Z6_63066) * 0.3); (t134300 + (0.2 * num(m3_63068))); }))}; call(G.fb_1651, undefined, t134299, uint32_t(2)); }); Value f3_63070 = ({ const Value t134301[] = {Value(({ double t134302 = (num(U2_63065) * 0.1); (t134302 + (0.3 * num(m3_63068))); })), add(Value((num(Z6_63066) * 1.5)), s0_63063)}; call(G.fb_1651, undefined, t134301, uint32_t(2)); }); Value band7_63071 = ({ const Value t134303[] = {({ const Value t134304[] = {add(Value((num(U2_63065) * 0.045)), s1_63064), add(Value(({ double t134305 = (num(Z6_63066) * 0.1); (t134305 + (0.25 * num(m3_63068))); })), s0_63063)}; call(G.fb_1651, undefined, t134304, uint32_t(2)); }), Value((-0.22)), Value(0.25)}; call(G.ease_259, undefined, t134303, uint32_t(3)); }); double y_63072 = ({ double t134307 = ({ double t134306 = (num(Z6_63066) * 1.0); (t134306 + (2.2 * num(m3_63068))); }); (t134307 + (0.22 * num(U2_63065))); }); double w_63073 = (0.5 + (0.5 * std::sin(((y_63072 * 13.0) + (3.5 * num(n3_63069)))))); double w2_63074 = (0.5 + (0.5 * std::sin(({ double t134309 = (({ double t134308 = (num(Z6_63066) * 0.8); (t134308 - (num(U2_63065) * 0.8)); }) * 15.0); (t134309 + (9.0 * num(m3_63068))); })))); Value side7_63075 = ({ const Value t134310[] = {({ const Value t134311[] = {Value(((num(U2_63065) * 0.08) - num(s0_63063))), Value((num(Z6_63066) * 0.08))}; call(G.fb_1651, undefined, t134311, uint32_t(2)); }), Value((-0.2)), Value(0.2)}; call(G.ease_259, undefined, t134310, uint32_t(3)); });
(void)(G.A_1653 = ({ const Value t134312[] = {Value(({ double t134318 = ((({ double t134316 = ({ double t134315 = ({ double t134314 = (0.16 + ({ double t134313 = ((0.42 * Jpow(w_63073, 1.6)) * num(lod_63067)); (t134313 * (1.0 - (0.6 * num(side7_63075)))); })); (t134314 + (((0.3 * Jpow(w2_63074, 2.0)) * num(lod_63067)) * num(side7_63075))); }); (t134315 + (0.55 * num(f3_63070))); }); (t134316 + (0.3 * num(n3_63069))); }) * num(band7_63071)) * 1.35); (t134318 * num(({ const Value t134317[] = {Z6_63066, Value(2.7), Value(5.5)}; call(G.ease_259, undefined, t134317, uint32_t(3)); }))); }))}; call(G.clamp4_256, undefined, t134312, uint32_t(1)); }));
(void)(G.H2_1654 = Value(0.0));
(void)(G.O_1655 = Value((0.45 * (1.0 - num(G.A_1653)))));
return undefined;
}
// bell2 50694
Value w9981(const Call& c) { (void)c;     Value x_63087 = c[0]; const Value t134352 = listOf(c[1]); Value m3_63088 = element(t134352, 0.0); Value w_63089 = element(t134352, 1.0); 
return Value(std::exp((-Jpow(((num(x_63087) - num(m3_63088)) / num(w_63089)), 2.0))));
}
// air 51808
Value w10038(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_63347 = c[0]; Value s2_63348 = c[1]; Value t_63349 = c[2]; 
(void)({ const Value t135272 = (truthy(get(o_63347, NM(487), SITE(91810))) ? ({ const Value t135271 = get(o_63347, NM(528), SITE(91808)); !t135271.none() ? t135271 : Value(0.0); }) : get(o_63347, NM(141), SITE(91809))); set(o_63347, NM(127), t135272, SITE(91811)); t135272; });
{
Value q2_63360 = ({ const Value t135273 = get(self, NM(157), SITE(91812)); ({ const Value t135274[] = {s2_63348, t_63349}; invoke(t135273, NM(441), SITE(91813), t135274, uint32_t(2)); }); });
(void)({ const Value t135275 = element(q2_63360, 1.0); set(o_63347, NM(152), t135275, SITE(91814)); t135275; });
(void)({ const Value t135276 = element(q2_63360, 2.0); set(o_63347, NM(918), t135276, SITE(91815)); t135276; });
}
Value F7_63350 = ({ const Value t135277 = self; ({ const Value t135278[] = {get(self, NM(581), SITE(91816)), s2_63348, t_63349, o_63347, get(self, NM(1428), SITE(91817))}; invoke(t135277, NM(1476), SITE(91818), t135278, uint32_t(5)); }); });
Value mixS_63351 = null;
if (less(get(self, NM(573), SITE(91819)), Value(1.0), 0)) {
{
Value G17_63361 = ({ const Value t135279 = self; ({ const Value t135280[] = {get(self, NM(1238), SITE(91820)), s2_63348, t_63349, o_63347, get(self, NM(648), SITE(91821))}; invoke(t135279, NM(1476), SITE(91822), t135280, uint32_t(5)); }); }); Value u_63362 = get(self, NM(573), SITE(91823));
for (Walk t135281(G.KEYS_1724); t135281.next();) { Value k_63365 = t135281.now();
{
bool more8_63366 = ({ Value t135282 = element(F7_63350, k_63365); less(t135282, element(G17_63361, k_63365), 1); }); bool late3_63367 = ((equal(k_63365, TX(7133)) || equal(k_63365, TX(7134))) || equal(k_63365, TX(1861)));
(void)({ const Value t135289 = ({ const Value t135283[] = {element(G17_63361, k_63365), element(F7_63350, k_63365), (late3_63367 ? (more8_63366 ? ({ const Value t135284[] = {u_63362, Value(0.35), Value(1.0)}; call(G.ease_259, undefined, t135284, uint32_t(3)); }) : ({ const Value t135285[] = {u_63362, Value(0.0), Value(0.6)}; call(G.ease_259, undefined, t135285, uint32_t(3)); })) : (((equal(k_63365, TX(7135)) || equal(k_63365, TX(7136))) || equal(k_63365, TX(7137))) ? (more8_63366 ? ({ const Value t135286[] = {u_63362, Value(0.0), Value(0.75)}; call(G.ease_259, undefined, t135286, uint32_t(3)); }) : ({ const Value t135287[] = {u_63362, Value(0.25), Value(1.0)}; call(G.ease_259, undefined, t135287, uint32_t(3)); })) : ({ const Value t135288[] = {u_63362, Value(0.0), Value(1.0)}; call(G.ease_259, undefined, t135288, uint32_t(3)); })))}; call(G.mix3_257, undefined, t135283, uint32_t(3)); }); put(F7_63350, k_63365, t135289); t135289; });
}
}
(void)({ const Value t135291 = ({ const Value t135290[] = {get(G17_63361, NM(398), SITE(91824)), get(F7_63350, NM(398), SITE(91825)), u_63362}; call(G.mix3_257, undefined, t135290, uint32_t(3)); }); set(F7_63350, NM(398), t135291, SITE(91826)); t135291; });
Value own9_63363 = get(F7_63350, NM(142), SITE(91827));
(void)({ const Value t135294 = ({ const Value t135292[] = {get(G17_63361, NM(142), SITE(91828)), get(F7_63350, NM(142), SITE(91829)), ({ const Value t135293[] = {u_63362, Value(0.0), Value(1.0)}; call(G.ease_259, undefined, t135293, uint32_t(3)); })}; call(G.mix3_257, undefined, t135292, uint32_t(3)); }); set(F7_63350, NM(142), t135294, SITE(91830)); t135294; });
(void)(mixS_63351 = ({ const Value t135295[] = {Value((1.0 - num(({ const Value t135296[] = {get(G17_63361, NM(142), SITE(91831)), Value(0.2), Value(2.8)}; call(G.ease_259, undefined, t135296, uint32_t(3)); })))), Value((1.0 - num(({ const Value t135297[] = {own9_63363, Value(0.2), Value(2.8)}; call(G.ease_259, undefined, t135297, uint32_t(3)); })))), ({ const Value t135298[] = {u_63362, Value(0.0), Value(1.0)}; call(G.ease_259, undefined, t135298, uint32_t(3)); })}; call(G.mix3_257, undefined, t135295, uint32_t(3)); }));
double d_63364 = ({ Value t135299 = get(F7_63350, NM(152), SITE(91832)); (num(t135299) - num(get(G17_63361, NM(152), SITE(91833)))); });
(void)(d_63364 = ({ double t135300 = d_63364; (t135300 - ((2.0 * M_PI) * Jround(((d_63364 / 2.0) / M_PI)))); }));
(void)({ const Value t135302 = ({ Value t135301 = get(G17_63361, NM(152), SITE(91834)); add(t135301, Value((d_63364 * num(u_63362)))); }); set(F7_63350, NM(152), t135302, SITE(91835)); t135302; });
}
}
if ((less(element(get(self, NM(2966), SITE(91836)), 1.0), Value(0.001), 1) && !equal(get(self, NM(581), SITE(91837)), TX(7109)))) {
{
double u_63368 = ({ double t135306 = ({ Value t135304 = element(get(self, NM(2966), SITE(91838)), 1.0); (num(t135304) * (1.0 - num(({ const Value t135303[] = {get(F7_63350, NM(141), SITE(91839)), Value(0.02), Value(0.3)}; call(G.ease_259, undefined, t135303, uint32_t(3)); })))); }); (t135306 * (1.0 - num(({ const Value t135305[] = {get(F7_63350, NM(216), SITE(91840)), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t135305, uint32_t(3)); })))); }); Value c2_63369 = element(get(self, NM(2966), SITE(91841)), 0.0);
(void)({ const Value t135308 = ({ const Value t135307[] = {get(F7_63350, NM(213), SITE(91842)), c2_63369, Value(u_63368)}; call(G.mix3_257, undefined, t135307, uint32_t(3)); }); set(F7_63350, NM(213), t135308, SITE(91843)); t135308; });
(void)({ const Value t135311 = ({ const Value t135309[] = {get(F7_63350, NM(1292), SITE(91844)), ({ const Value t135310[] = {Value(((num(c2_63369) * 1.25) - 0.3))}; call(G.clamp4_256, undefined, t135310, uint32_t(1)); }), Value(u_63368)}; call(G.mix3_257, undefined, t135309, uint32_t(3)); }); set(F7_63350, NM(1292), t135311, SITE(91845)); t135311; });
(void)({ const Value t135314 = ({ const Value t135312[] = {get(F7_63350, NM(1293), SITE(91846)), ({ const Value t135313[] = {Value((num(c2_63369) * 0.8))}; call(G.clamp4_256, undefined, t135313, uint32_t(1)); }), Value(u_63368)}; call(G.mix3_257, undefined, t135312, uint32_t(3)); }); set(F7_63350, NM(1293), t135314, SITE(91847)); t135314; });
(void)({ const Value t135317 = ({ const Value t135315[] = {get(F7_63350, NM(499), SITE(91848)), ({ const Value t135316[] = {Value((1.12 - (0.95 * num(c2_63369))))}; call(G.clamp4_256, undefined, t135316, uint32_t(1)); }), Value(u_63368)}; call(G.mix3_257, undefined, t135315, uint32_t(3)); }); set(F7_63350, NM(499), t135317, SITE(91849)); t135317; });
(void)({ const Value t135320 = ({ const Value t135318[] = {get(F7_63350, NM(335), SITE(91850)), ({ const Value t135319[] = {Value((1.05 - (0.8 * num(c2_63369))))}; call(G.clamp4_256, undefined, t135319, uint32_t(1)); }), Value(u_63368)}; call(G.mix3_257, undefined, t135318, uint32_t(3)); }); set(F7_63350, NM(335), t135320, SITE(91851)); t135320; });
}
}
Value g_63352 = get(self, NM(397), SITE(91852)); bool in__63353 = !!truthy(get(o_63347, NM(487), SITE(91853))); Value T5_63354 = (less(get(F7_63350, NM(142), SITE(91858)), Value(3.0), 1) ? Value(({ Value t135323 = get(F7_63350, NM(142), SITE(91854)); (num(t135323) - ({ double t135322 = (0.7 * (num(get(F7_63350, NM(142), SITE(91855))) - 3.0)); (t135322 * num(({ const Value t135321[] = {get(g_63352, NM(2976), SITE(91856)), Value(0.0), Value(3.0)}; call(G.ease_259, undefined, t135321, uint32_t(3)); }))); })); })) : get(F7_63350, NM(142), SITE(91857))); Value snowy7_63355 = ({ const Value t135325 = mixS_63351; !t135325.none() ? t135325 : Value((1.0 - num(({ const Value t135324[] = {T5_63354, Value(0.2), Value(2.8)}; call(G.ease_259, undefined, t135324, uint32_t(3)); })))); }); double w10_63356 = ({ Value t135327 = get(F7_63350, NM(307), SITE(91859)); (num(t135327) * (1.0 + ({ Value t135326 = get(self, NM(271), SITE(91860)); (num(t135326) * (0.22 + (0.4 * num(get(F7_63350, NM(1295), SITE(91861)))))); }))); }); double along3_63357 = std::cos(({ Value t135328 = get(F7_63350, NM(152), SITE(91862)); (num(t135328) - num(get(o_63347, NM(443), SITE(91863)))); }));
(void)({ const Value t135329 = get(o_63347, NM(142), SITE(91864)); set(o_63347, NM(1666), t135329, SITE(91865)); t135329; });
(void)({ const Value t135330 = T5_63354; set(o_63347, NM(142), t135330, SITE(91866)); t135330; });
(void)({ const double t135332 = ({ Value t135331 = get(o_63347, NM(523), SITE(91867)); (num(t135331) / (287.05 * num(add(T5_63354, Value(273.15))))); }); set(o_63347, NM(524), Value(t135332), SITE(91868)); t135332; });
(void)({ const Value t135333 = get(F7_63350, NM(213), SITE(91869)); set(o_63347, NM(213), t135333, SITE(91870)); t135333; });
(void)({ const Value t135334 = get(F7_63350, NM(398), SITE(91871)); set(o_63347, NM(398), t135334, SITE(91872)); t135334; });
for (Walk t135335(G.LAY_1723); t135335.next();) { Value k_63370 = t135335.now();
(void)({ const Value t135336 = element(F7_63350, k_63370); put(o_63347, k_63370, t135336); t135336; });
}
(void)({ const Value t135337 = get(F7_63350, NM(1187), SITE(91873)); set(o_63347, NM(1219), t135337, SITE(91874)); t135337; });
(void)({ const Value t135340 = ({ const Value t135338 = self; ({ const Value t135339[] = {s2_63348}; invoke(t135338, NM(455), SITE(91875), t135339, uint32_t(1)); }); }); set(o_63347, NM(455), t135340, SITE(91876)); t135340; });
(void)({ const double t135344 = ({ double t135343 = (60.0 + (60.0 * num(get(F7_63350, NM(1187), SITE(91877))))); (t135343 + (45.0 * num(({ const Value t135341[] = {get(self, NM(144), SITE(91878)), Value(114.0), Value(({ double t135342 = (num(s2_63348) / 5200.0); (t135342 + (num(t_63349) * 0.5)); }))}; call(G.noise_261, undefined, t135341, uint32_t(3)); })))); }); set(o_63347, NM(2987), Value(t135344), SITE(91879)); t135344; });
Value above3_63358 = ({ const Value t135345[] = {Value(({ Value t135346 = get(o_63347, NM(42), SITE(91880)); (num(t135346) - num(get(o_63347, NM(455), SITE(91881)))); })), Value((num(get(o_63347, NM(2987), SITE(91882))) * 0.75)), Value((num(get(o_63347, NM(2987), SITE(91883))) * 1.15))}; call(G.ease_259, undefined, t135345, uint32_t(3)); });
(void)({ const double t135348 = (in__63353 ? 0.0 : ({ Value t135347 = get(F7_63350, NM(1187), SITE(91884)); (num(t135347) * (1.0 - (0.97 * num(above3_63358)))); })); set(o_63347, NM(1187), Value(t135348), SITE(91885)); t135348; });
(void)({ const Value t135349 = (in__63353 ? Value(0.0) : get(F7_63350, NM(216), SITE(91886))); set(o_63347, NM(216), t135349, SITE(91887)); t135349; });
(void)({ const Value t135350 = (in__63353 ? Value(0.0) : get(F7_63350, NM(1294), SITE(91888))); set(o_63347, NM(1294), t135350, SITE(91889)); t135350; });
(void)({ const Value t135351 = get(F7_63350, NM(1204), SITE(91890)); set(o_63347, NM(1204), t135351, SITE(91891)); t135351; });
(void)({ const Value t135352 = get(F7_63350, NM(1385), SITE(91892)); set(o_63347, NM(1385), t135352, SITE(91893)); t135352; });
(void)({ const Value t135354 = ({ const Value t135353[] = {Value(((num(get(F7_63350, NM(307), SITE(91894))) - 8.0) / 24.0))}; call(G.clamp4_256, undefined, t135353, uint32_t(1)); }); set(o_63347, NM(1220), t135354, SITE(91895)); t135354; });
(void)({ const Value t135355 = get(F7_63350, NM(1295), SITE(91896)); set(o_63347, NM(1295), t135355, SITE(91897)); t135355; });
(void)({ const Value t135356 = get(F7_63350, NM(484), SITE(91898)); set(o_63347, NM(484), t135356, SITE(91899)); t135356; });
(void)({ const Value t135357 = snowy7_63355; set(o_63347, NM(1039), t135357, SITE(91900)); t135357; });
(void)({ const Value t135358 = (in__63353 ? Value(0.0) : get(F7_63350, NM(141), SITE(91901))); set(o_63347, NM(141), t135358, SITE(91902)); t135358; });
(void)({ const bool t135359 = (less(get(F7_63350, NM(141), SITE(91903)), Value(0.0), 1) && less(T5_63354, Value(1.5), 0)); set(o_63347, NM(278), Value(t135359), SITE(91904)); t135359; });
(void)({ const double t135360 = Jmax(0.2, w10_63356); set(o_63347, NM(350), Value(t135360), SITE(91905)); t135360; });
(void)({ const double t135361 = (in__63353 ? 0.0 : ((w10_63356 * 0.72) * along3_63357)); set(o_63347, NM(307), Value(t135361), SITE(91906)); t135361; });
(void)({ const double t135363 = (in__63353 ? 0.0 : ((w10_63356 * 0.72) * std::sin(({ Value t135362 = get(F7_63350, NM(152), SITE(91907)); (num(t135362) - num(get(o_63347, NM(443), SITE(91908)))); })))); set(o_63347, NM(123), Value(t135363), SITE(91909)); t135363; });
(void)({ const Value t135367 = ({ const Value t135364[] = {Value((42000.0 * std::exp(({ double t135366 = ((-2.6) * num(get(F7_63350, NM(398), SITE(91910)))); (t135366 * num(({ const Value t135365 = get(get(self, NM(79), SITE(91911)), NM(526), SITE(91912)); !t135365.none() ? t135365 : Value(1.0); }))); })))), get(o_63347, NM(141), SITE(91913)), snowy7_63355, get(o_63347, NM(1187), SITE(91914)), get(o_63347, NM(216), SITE(91915))}; call(G.seeing_1739, undefined, t135364, uint32_t(5)); }); set(o_63347, NM(211), t135367, SITE(91916)); t135367; });
double wet7_63359 = (in__63353 ? 0.0 : (1.0 - std::exp(((-num(get(g_63352, NM(543), SITE(91917)))) / 0.16))));
(void)({ const double t135368 = wet7_63359; set(o_63347, NM(525), Value(t135368), SITE(91918)); t135368; });
(void)({ const double t135369 = Jmin(0.45, wet7_63359); set(o_63347, NM(543), Value(t135369), SITE(91919)); t135369; });
(void)({ const Value t135371 = (in__63353 ? Value(0.0) : ({ Value t135370 = get(g_63352, NM(543), SITE(91920)); add(t135370, Value((0.025 * num(get(g_63352, NM(1729), SITE(91921)))))); })); set(o_63347, NM(1936), t135371, SITE(91922)); t135371; });
(void)({ const Value t135372 = get(g_63352, NM(1729), SITE(91923)); set(o_63347, NM(1729), t135372, SITE(91924)); t135372; });
(void)({ const Value t135373 = get(g_63352, NM(287), SITE(91925)); set(o_63347, NM(287), t135373, SITE(91926)); t135373; });
(void)({ const Value t135374 = get(g_63352, NM(2976), SITE(91927)); set(o_63347, NM(2976), t135374, SITE(91928)); t135374; });
(void)({ const double t135378 = ({ Value t135376 = ({ const Value t135375[] = {get(g_63352, NM(2976), SITE(91929)), Value(0.0), Value(3.0)}; call(G.ease_259, undefined, t135375, uint32_t(3)); }); double t135377 = (1.0 - Jpow((1.0 - num(get(g_63352, NM(278), SITE(91930)))), 2.0)); Jmax(Jmax(num(t135376), t135377), (0.62 * num(get(g_63352, NM(2963), SITE(91931))))); }); set(o_63347, NM(998), Value(t135378), SITE(91932)); t135378; });
(void)({ const Value t135379 = get(g_63352, NM(2963), SITE(91933)); set(o_63347, NM(2963), t135379, SITE(91934)); t135379; });
(void)({ const Value t135380 = (in__63353 ? Value(0.0) : get(g_63352, NM(278), SITE(91935))); set(o_63347, NM(1310), t135380, SITE(91936)); t135380; });
(void)({ const Value t135381 = (in__63353 ? Value(0.0) : get(g_63352, NM(2961), SITE(91937))); set(o_63347, NM(2961), t135381, SITE(91938)); t135381; });
(void)({ const Value t135382 = get(g_63352, NM(216), SITE(91939)); set(o_63347, NM(824), t135382, SITE(91940)); t135382; });
(void)({ const Value t135383 = get(g_63352, NM(1208), SITE(91941)); set(o_63347, NM(1208), t135383, SITE(91942)); t135383; });
return o_63347;
}
// when 52270
Value w10069(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63526 = c[0]; 
return ({ const Value t135882[] = {get(q2_63526, NM(159), SITE(92353)), Value(0.6), Value(0.95)}; call(G.ease_259, undefined, t135882, uint32_t(3)); });
}
// function 52786
Value w10113(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_63705 = c.fn->held_()[0]; const Value here3_63706 = c.fn->held_()[1]; const Value L3_63707 = c.fn->held_()[2]; const Value st4_63713 = c.fn->held_()[3]; const Value P16_63710 = c.fn->held_()[4]; const Value h4_63712 = c.fn->held_()[5];   
(void)({ const Value t136674 = c2_63705; invoke(t136674, NM(186), SITE(92945), nullptr, uint32_t(0)); });
(void)({ const Value t136675 = c2_63705; ({ const Value t136676[] = {Value(0.0), Value(0.7)}; invoke(t136675, NM(193), SITE(92946), t136676, uint32_t(2)); }); });
(void)({ const Value t136677 = c2_63705; ({ const Value t136678[] = {Value(0.0), Value(2.3)}; invoke(t136677, NM(192), SITE(92947), t136678, uint32_t(2)); }); });
(void)({ const Value t136679 = c2_63705; invoke(t136679, NM(190), SITE(92948), nullptr, uint32_t(0)); });
{
double F7_63745 = ({ Value t136683 = ({ const Value t136680[] = {get(here3_63706, NM(525), SITE(92949)), Value(0.1), Value(0.4)}; call(G.ease_259, undefined, t136680, uint32_t(3)); }); Value t136684 = ({ const Value t136681[] = {get(L3_63707, NM(230), SITE(92950)), Value(0.4), Value(0.7)}; call(G.ease_259, undefined, t136681, uint32_t(3)); }); Jmax(Jmax(num(t136683), num(t136684)), num(({ const Value t136682[] = {st4_63713, Value(0.08), Value(0.18)}; call(G.ease_259, undefined, t136682, uint32_t(3)); }))); });
(void)({ const Value t136685 = c2_63705; ({ const Value t136686[] = {Value(0.0), Value((1.9 - (0.45 * F7_63745)))}; invoke(t136685, NM(207), SITE(92951), t136686, uint32_t(2)); }); });
(void)({ const Value t136687[] = {c2_63705, ({ const Value t136688[] = {Value(1.2), Value(0.15), Value(F7_63745)}; call(G.mix3_257, undefined, t136688, uint32_t(3)); }), ({ const Value t136689[] = {Value(0.5), Value(1.05), Value(F7_63745)}; call(G.mix3_257, undefined, t136689, uint32_t(3)); })}; call(G.awning_1762, undefined, t136687, uint32_t(3)); });
(void)({ const Value t136692 = ({ const Value t136690[] = {(less(({ const Value t136691[] = {Value(4.0)}; call(h4_63712, undefined, t136691, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P16_63710, undefined, t136690, uint32_t(1)); }); set(c2_63705, NM(27), t136692, SITE(92952)); t136692; });
(void)({ const Value t136693 = c2_63705; invoke(t136693, NM(188), SITE(92953), nullptr, uint32_t(0)); });
(void)({ const Value t136694 = c2_63705; invoke(t136694, NM(190), SITE(92954), nullptr, uint32_t(0)); });
}
return undefined;
}
// wide4 53150
double f10142(Value h4_63922, Value q2_63889, double slim4_63904, double H6_63900, Value time_63895, double tip2_63903) { Globals& G = *now_; 
return ({ double t137317 = ({ double t137315 = ({ double t137312 = ({ double t137311 = ({ double t137310 = (num(get(q2_63889, NM(165), SITE(93476))) * slim4_63904); (t137310 * (0.55 + (0.45 * num(get(q2_63889, NM(573), SITE(93477)))))); }); (t137311 + (95.0 * Jpow((num(h4_63922) / H6_63900), 3.1))); }); (t137312 + (26.0 * Jpow((num(h4_63922) / H6_63900), 1.2))); }); (t137315 * (1.0 + (0.07 * num(({ const Value t137313[] = {Value(8.0), Value(2.0), Value(({ double t137314 = (num(h4_63922) / 24.0); (t137314 - (num(time_63895) * 1.8)); }))}; call(G.noise_261, undefined, t137313, uint32_t(3)); }))))); }); (t137317 * num(({ const Value t137316[] = {Value((num(h4_63922) - tip2_63903)), Value((-6.0)), Value(((60.0 * (1.0 - num(get(q2_63889, NM(573), SITE(93478))))) + 8.0))}; call(G.ease_259, undefined, t137316, uint32_t(3)); }))); });
}
// wheel4 54398
Value w10242(const Call& c) { Globals& G = *now_; (void)c;     Value p_64980 = c[0]; Value i_64981 = c[1]; Value n3_64982 = c[2]; Value t139064 = c[3]; if (t139064.undef()) t139064 = Value(0.0); Value roll4_64983 = t139064; Value t139065 = c[4]; if (t139065.undef()) t139065 = Value(0.0); Value coat3_64984 = t139065; 
Value w_64985 = element(get(element(G.ART_990, i_64981), NM(592), SITE(94960)), n3_64982);
(void)({ const Value t139066 = p_64980; ({ const Value t139067[] = {i_64981, Value((-num(get(w_64985, NM(7), SITE(94961))))), Value((-num(get(w_64985, NM(165), SITE(94962))))), Value(1.0), made(SHAPE(1630), {coat3_64984, roll4_64983, roll4_64983, n3_64982})}; invoke(t139066, NM(1075), SITE(94963), t139067, uint32_t(5)); }); });
return undefined;
}
// function 54669
Value w10266(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_65067 = c.fn->held_()[0];  Value p2_65069 = c[0]; 
(void)({ const Value t139342 = p2_65069; ({ const Value t139343[] = {Value(0.02), Value(0.13), Value(0.95), Value(0.3), ({ const Value t139344 = p2_65069; ({ const Value t139345[] = {Value(0.0), Value(0.13), Value(0.0), Value(0.43), listed({Value(0.0), TX(7189)}), listed({Value(0.6), TX(7190)}), listed({Value(1.0), TX(7191)})}; invoke(t139344, NM(271), SITE(95107), t139345, uint32_t(7)); }); }), Value(1.0), Value(0.13)}; invoke(t139342, NM(165), SITE(95108), t139343, uint32_t(7)); }); });
(void)({ const Value t139346 = p2_65069; ({ const Value t139347[] = {Value(0.12), Value(0.43), Value(0.74), Value(0.025), TX(5681)}; invoke(t139346, NM(165), SITE(95109), t139347, uint32_t(5)); }); });
(void)({ const Value t139348 = p2_65069; ({ const Value t139349[] = {Value(0.16), Value(0.455), Value(0.24), Value(0.15), TX(1740), Value(1.0), Value(0.02)}; invoke(t139348, NM(165), SITE(95110), t139349, uint32_t(7)); }); });
{ double n3_65070 = 0.0;
for (; (n3_65070 < 5.0); (n3_65070 = (n3_65070 + 1.0))) {
(void)({ const Value t139351 = p2_65069; ({ const Value t139352[] = {listed({listed({Value(0.17), Value((0.48 + (n3_65070 * 0.024)))}), listed({Value(0.39), Value((0.48 + (n3_65070 * 0.024)))})}), G.BLACK5_1789, Value(0.007)}; invoke(t139351, NM(210), SITE(95111), t139352, uint32_t(3)); }); });
} }
(void)({ const Value t139353 = p2_65069; ({ const Value t139354[] = {Value(0.2), Value(0.6), Value(0.15), Value(0.1), TX(1729), Value(1.0), Value(0.02)}; invoke(t139353, NM(165), SITE(95112), t139354, uint32_t(7)); }); });
(void)({ const Value t139355 = p2_65069; ({ const Value t139356[] = {Value(0.6), Value(0.455), Value(0.24), Value(0.17), TX(1733), Value(1.0), Value(0.05)}; invoke(t139355, NM(165), SITE(95113), t139356, uint32_t(7)); }); });
(void)({ const Value t139357 = p2_65069; ({ const Value t139358[] = {Value(0.47), Value(0.56), Value(0.13), TX(1732)}; invoke(t139357, NM(150), SITE(95114), t139358, uint32_t(4)); }); });
(void)({ const Value t139359 = p2_65069; ({ const Value t139360[] = {Value(0.47), Value(0.56), Value(0.1), TX(7156), Value(0.0)}; invoke(t139359, NM(150), SITE(95115), t139360, uint32_t(5)); }); });
(void)({ const Value t139361 = p2_65069; ({ const Value t139362[] = {Value(0.47), Value(0.56), Value(function(w10267, "", 1, {}, 2)), Value((truthy(get(s2_65067, NM(81), SITE(95117))) ? (num(get(s2_65067, NM(160), SITE(95116))) * 41.0) : 0.4))}; invoke(t139361, NM(463), SITE(95118), t139362, uint32_t(4)); }); });
(void)({ const Value t139363 = p2_65069; ({ const Value t139364[] = {Value(0.95), Value(0.5), Value(0.045), TX(685)}; invoke(t139363, NM(150), SITE(95119), t139364, uint32_t(4)); }); });
(void)({ const Value t139365 = p2_65069; ({ const Value t139366[] = {listed({listed({Value(0.95), Value(0.5)}), listed({Value((0.95 + (std::cos((2.4 - (2.6 * num(({ const Value t139367 = get(s2_65067, NM(85), SITE(95120)); !t139367.none() ? t139367 : Value(0.6); }))))) * 0.035))), Value((0.5 + (std::sin((2.4 - (2.6 * num(({ const Value t139368 = get(s2_65067, NM(85), SITE(95121)); !t139368.none() ? t139368 : Value(0.6); }))))) * 0.035)))})}), G.RED7_1790, Value(0.008)}; invoke(t139365, NM(210), SITE(95122), t139366, uint32_t(3)); }); });
return undefined;
}
// due2 55933
double f10393(double i_65458, Value e_65455, Value rnd5_65452) { 
double n3_65459 = 0.0;
while (less(element(e_65455, i_65458), Value(0.0), 1)) {
{
(void)({ const Value t140377 = e_65455; const Value t140378 = Value(i_65458); const Value t140379 = element(t140377, t140378); const double t140380 = (num(t140379) - (0.3 - (0.72 * std::log((1.0 - (0.985 * num(call(rnd5_65452, undefined, nullptr, uint32_t(0))))))))); put(t140377, t140378, Value(t140380)); t140380; });
(n3_65459 = (n3_65459 + 1.0));
}
}
return Jmin(n3_65459, 12.0);
}
// function 57819
Value w10487(const Call& c) { (void)c;     Value i_65990 = c[0]; 
return Value(equal(get(i_65990, NM(124), SITE(96365)), TX(231)));
}
// alike 58163
Value w10526(const Call& c) { Globals& G = *now_; (void)c;     Value l_66254 = c[0]; 
for (Walk t141896(({ const Value t141897 = l_66254; truthy(t141897) ? t141897 : Value(array()); })); t141896.next();) { Value s2_66255 = t141896.now();
for (Walk t141898(listed({s2_66255, get(s2_66255, NM(624), SITE(96668)), get(s2_66255, NM(368), SITE(96669)), get(s2_66255, NM(1869), SITE(96670))})); t141898.next();) { Value q2_66256 = t141898.now();
{
for (Walk t141899(({ const Value t141903 = ({ Value t141901; t141901 = ({ const Value t141902 = q2_66256; if (t141902.none()) goto L141900; get(t141902, NM(235), SITE(96671)); }); L141900: t141901; }); truthy(t141903) ? t141903 : Value(array()); })); t141899.next();) { Value p_66257 = t141899.now();
if (less(({ const Value t141904[] = {p_66257}; call(G.turning_2016, undefined, t141904, uint32_t(1)); }), Value(0.0), 1)) {
(void)({ const Value t141905 = p_66257; invoke(t141905, NM(228), SITE(96672), nullptr, uint32_t(0)); });
}
}
if (truthy(({ Value t141907; t141907 = ({ const Value t141908 = q2_66256; if (t141908.none()) goto L141906; get(t141908, NM(235), SITE(96673)); }); L141906: t141907; }))) {
{
Value all6_66258 = ({ const Value t141909[] = {({ Arr* t141910 = array(3); spread(t141910, get(q2_66256, NM(235), SITE(96674))); spread(t141910, ({ const Value t141911 = get(q2_66256, NM(788), SITE(96675)); truthy(t141911) ? t141911 : Value(array()); })); spread(t141910, (truthy(get(q2_66256, NM(236), SITE(96677))) ? listed({get(q2_66256, NM(236), SITE(96676))}) : Value(array()))); Value{t141910}; })}; construct(global(NM(488), SITE(96678)), t141909, uint32_t(1)); });
double lo_66259 = 9.0; double hi_66260 = (-9.0);
for (Walk t141912(all6_66258); t141912.next();) { Value p_66261 = t141912.now();
for (Walk t141913(p_66261); t141913.next();) { const Value t141914 = listOf(t141913.now()); Value y_66262 = element(t141914, 1.0);
{
(void)(lo_66259 = Jmin(lo_66259, num(y_66262)));
(void)(hi_66260 = Jmax(hi_66260, num(y_66262)));
}
}
}
if ((lo_66259 > 0.08)) {
for (Walk t141915(({ const Value t141916[] = {({ const Value t141918 = ({ Arr* t141917 = array(1); spread(t141917, all6_66258); Value{t141917}; }); invoke(t141918, NM(577), SITE(96679), nullptr, uint32_t(0)); })}; construct(global(NM(488), SITE(96680)), t141916, uint32_t(1)); })); t141915.next();) { Value o_66263 = t141915.now();
(void)({ const double t141923 = ({ double t141922 = ({ double t141921 = ({ Value t141919 = element(o_66263, 1.0); (num(t141919) - lo_66259); }); (t141921 / ({ double t141920 = hi_66260; (t141920 - lo_66259); })); }); (t141922 * hi_66260); }); put(o_66263, Value(1.0), Value(t141923)); t141923; });
}
}
}
}
}
}
}
return l_66254;
}
// twincastles 63541
Value w10594(const Call& c) { Globals& G = *now_; (void)c;     Value K_66755 = c[0]; Value i_66756 = c[1]; Value T5_66757 = c[2]; 
Value g_66758 = ({ const Value t143241 = K_66755; ({ const Value t143242[] = {Value(0.5), get(T5_66757, NM(270), SITE(97425))}; invoke(t143241, NM(34), SITE(97426), t143242, uint32_t(2)); }); }); Value P16_66759 = f140(K_66755, T5_66757, made(SHAPE(1333), {g_66758, Value((less(({ const Value t143243 = T5_66757; ({ const Value t143244[] = {Value(1.0)}; invoke(t143243, NM(165), SITE(97427), t143244, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_66760 = listed({Value(186.0), Value(172.0), Value(146.0)}); Value rock3_66761 = ({ const Value t143245[] = {K_66755, get(i_66756, NM(146), SITE(97428)), listed({Value(140.0), Value(130.0), Value(112.0)}), Value(0.6)}; call(G.land__709, undefined, t143245, uint32_t(4)); }); Value green4_66762 = ({ const Value t143246[] = {K_66755, get(i_66756, NM(146), SITE(97429)), listed({Value(104.0), Value(114.0), Value(72.0)})}; call(G.land__709, undefined, t143246, uint32_t(3)); });
for (Walk t143247(listed({listed({Value((-92.0)), Value(126.0), Value(62.0)}), listed({Value(78.0), Value(118.0), Value(80.0)})})); t143247.next();) { const Value t143248 = listOf(t143247.now()); Value a2_66763 = element(t143248, 0.0); Value w_66764 = element(t143248, 1.0); Value h4_66765 = element(t143248, 2.0);
{
double flat11_66766 = (num(w_66764) * 0.4); Value l_66768 = listed({listed({Value((num(a2_66763) - num(w_66764))), Value((-16.0))})});
{ double e_66774 = 0.0;
for (; (e_66774 <= 40.0); (e_66774 = (e_66774 + 1.0))) {
{
double x_66775 = ({ double t143251 = (num(a2_66763) - num(w_66764)); (t143251 + (({ double t143250 = (2.0 * num(w_66764)); (t143250 * e_66774); }) / 40.0)); });
(void)({ const Value t143252 = l_66768; ({ const Value t143253[] = {listed({Value(x_66775), Value(f10595(Value(x_66775), a2_66763, flat11_66766, w_66764, h4_66765, i_66756))})}; invoke(t143252, NM(2), SITE(97430), t143253, uint32_t(1)); }); });
}
} }
(void)({ const Value t143254 = l_66768; ({ const Value t143255[] = {listed({add(a2_66763, w_66764), Value((-16.0))})}; invoke(t143254, NM(2), SITE(97431), t143255, uint32_t(1)); }); });
(void)({ const Value t143256 = P16_66759; ({ const Value t143257[] = {l_66768, rock3_66761}; invoke(t143256, NM(280), SITE(97432), t143257, uint32_t(2)); }); });
(void)({ const Value t143258 = P16_66759; ({ const Value t143259[] = {({ Arr* t143260 = array(5); t143260->push(listed({add(a2_66763, Value((flat11_66766 * 0.4))), Value((num(h4_66765) - 8.0))})); spread(t143260, ({ const Value t143261 = l_66768; ({ const Value t143262[] = {Value(function(w10596, "", 1, {a2_66763, Value(flat11_66766)}, 2))}; invoke(t143261, NM(53), SITE(97433), t143262, uint32_t(1)); }); })); t143260->push(listed({add(a2_66763, w_66764), Value((-14.0))})); t143260->push(listed({add(a2_66763, Value((num(w_66764) * 0.3))), Value((-14.0))})); t143260->push(listed({add(a2_66763, Value((flat11_66766 * 0.7))), Value((num(h4_66765) * 0.4))})); Value{t143260}; }), Value(0.13)}; invoke(t143258, NM(285), SITE(97434), t143259, uint32_t(2)); }); });
Value g__66769 = listed({listed({Value((num(a2_66763) - num(w_66764))), Value((-16.0))})});
{ double e_66777 = 0.0;
for (; (e_66777 <= 24.0); (e_66777 = (e_66777 + 1.0))) {
{
double x_66778 = ({ double t143265 = (num(a2_66763) - num(w_66764)); (t143265 + (({ double t143264 = (2.0 * num(w_66764)); (t143264 * e_66777); }) / 24.0)); });
(void)({ const Value t143266 = g__66769; ({ const Value t143267[] = {listed({Value(x_66778), Value(({ double t143269 = f10595(Value(x_66778), a2_66763, flat11_66766, w_66764, h4_66765, i_66756); Jmin(t143269, ((num(h4_66765) * (0.2 + (0.26 * num(({ const Value t143268[] = {get(i_66756, NM(144), SITE(97435)), Value(e_66777), add(a2_66763, Value(7.0))}; call(G.hash_260, undefined, t143268, uint32_t(3)); }))))) - 8.0)); }))})}; invoke(t143266, NM(2), SITE(97436), t143267, uint32_t(1)); }); });
}
} }
(void)({ const Value t143270 = g__66769; ({ const Value t143271[] = {listed({add(a2_66763, w_66764), Value((-16.0))})}; invoke(t143270, NM(2), SITE(97437), t143271, uint32_t(1)); }); });
(void)({ const Value t143272 = P16_66759; ({ const Value t143273[] = {g__66769, green4_66762, Value(false)}; invoke(t143272, NM(280), SITE(97438), t143273, uint32_t(3)); }); });
Value v_66770 = Value(array());
{ double e_66779 = 0.0;
for (; (e_66779 < 12.0); (e_66779 = (e_66779 + 1.0))) {
{
Value x_66780 = add(a2_66763, Value(({ double t143276 = (num(w_66764) * 1.3); (t143276 * (num(({ const Value t143275[] = {get(i_66756, NM(144), SITE(97439)), Value(e_66779), add(a2_66763, Value(9.0))}; call(G.hash_260, undefined, t143275, uint32_t(3)); })) - 0.5)); }))); double b_66781 = ({ double t143278 = f10595(x_66780, a2_66763, flat11_66766, w_66764, h4_66765, i_66756); (t143278 * (0.6 + (0.3 * num(({ const Value t143277[] = {get(i_66756, NM(144), SITE(97440)), Value(e_66779), add(a2_66763, Value(11.0))}; call(G.hash_260, undefined, t143277, uint32_t(3)); }))))); });
if ((b_66781 > (num(h4_66765) * 0.4))) {
(void)({ const Value t143279 = v_66770; ({ const Value t143280[] = {listed({listed({x_66780, Value(b_66781)}), listed({add(x_66780, Value(1.5)), Value((b_66781 - 6.0))}), listed({Value((num(x_66780) - 1.0)), Value((b_66781 - 13.0))})})}; invoke(t143279, NM(2), SITE(97441), t143280, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t143281 = P16_66759; ({ const Value t143282[] = {v_66770, ({ const Value t143283 = K_66755; ({ const Value t143284[] = {G.BLACK2_480, Value(0.22)}; invoke(t143283, NM(268), SITE(97442), t143284, uint32_t(2)); }); }), Value(0.8)}; invoke(t143281, NM(281), SITE(97443), t143282, uint32_t(3)); }); });
{ double e_66782 = 0.0;
for (; (e_66782 < 14.0); (e_66782 = (e_66782 + 1.0))) {
{
Value x_66783 = add(a2_66763, Value(({ double t143287 = (num(w_66764) * 1.8); (t143287 * (num(({ const Value t143286[] = {get(i_66756, NM(144), SITE(97444)), Value(e_66782), add(a2_66763, Value(13.0))}; call(G.hash_260, undefined, t143286, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t143288 = P16_66759; ({ const Value t143289[] = {x_66783, Value(({ double t143292 = (f10595(x_66783, a2_66763, flat11_66766, w_66764, h4_66765, i_66756) - 3.0); Jmin(t143292, (({ double t143291 = (num(h4_66765) * 0.3); (t143291 * num(({ const Value t143290[] = {get(i_66756, NM(144), SITE(97445)), Value(e_66782), add(a2_66763, Value(15.0))}; call(G.hash_260, undefined, t143290, uint32_t(3)); }))); }) - 8.0)); })), Value((6.0 + (5.0 * num(({ const Value t143293[] = {get(i_66756, NM(144), SITE(97446)), Value(e_66782), add(a2_66763, Value(17.0))}; call(G.hash_260, undefined, t143293, uint32_t(3)); }))))), (truthy(Jmod(e_66782, 3.0)) ? TX(109) : TX(115)), Value(Jmod(e_66782, 5.0))}; invoke(t143288, NM(296), SITE(97447), t143289, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t143294 = P16_66759; ({ const Value t143295[] = {Value((-134.0)), Value(52.0), Value(62.0), Value(9.0), s2_66760}; invoke(t143294, NM(84), SITE(97448), t143295, uint32_t(5)); }); });
(void)({ const Value t143296 = P16_66759; ({ const Value t143297[] = {listed({({ const Value t143298 = global(NM(181), SITE(97449)); ({ const Value t143299[] = {made(SHAPE(12), {Value(41.0)}), Value(function(w10597, "", 2, {}, 2))}; invoke(t143298, NM(139), SITE(97450), t143299, uint32_t(2)); }); })}), s2_66760, Value(1.2)}; invoke(t143296, NM(281), SITE(97451), t143297, uint32_t(3)); }); });
(void)({ const Value t143300 = P16_66759; ({ const Value t143301[] = {Value((-122.0)), Value(54.0), Value(26.0), Value(11.0), Value(6.0), s2_66760, listed({Value(128.0), Value(104.0), Value(86.0)}), Value(0.0)}; invoke(t143300, NM(105), SITE(97452), t143301, uint32_t(8)); }); });
(void)({ const Value t143302 = P16_66759; ({ const Value t143303[] = {Value((-94.0)), Value(54.0), Value(9.0), Value(25.0), s2_66760}; invoke(t143302, NM(84), SITE(97453), t143303, uint32_t(5)); }); });
(void)({ const Value t143304 = P16_66759; ({ const Value t143305[] = {Value((-119.0)), Value(57.0), Value(5.0), Value(2.0), Value(4.6), Value(5.0), Value(1.1), Value(1.7), get(i_66756, NM(144), SITE(97454))}; invoke(t143304, NM(289), SITE(97455), t143305, uint32_t(9)); }); });
(void)({ const Value t143306 = P16_66759; ({ const Value t143307[] = {listed({listed({Value((-95.0)), Value(79.0)}), listed({Value((-89.5)), Value(86.0)}), listed({Value((-84.0)), Value(79.0)})}), ({ const Value t143308 = P16_66759; ({ const Value t143309[] = {listed({Value(128.0), Value(104.0), Value(86.0)})}; invoke(t143308, NM(284), SITE(97456), t143309, uint32_t(1)); }); })}; invoke(t143306, NM(280), SITE(97457), t143307, uint32_t(2)); }); });
(void)({ const Value t143310 = P16_66759; ({ const Value t143311[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(88.0)}), listed({Value(54.0), Value(88.0)}), listed({Value(55.0), Value(80.0)}), listed({Value(66.0), Value(78.0)}), listed({Value(70.0), Value(84.0)}), listed({Value(82.0), Value(84.0)}), listed({Value(82.0), Value(92.0)}), listed({Value(87.0), Value(91.0)}), listed({Value(88.0), Value(78.0)}), listed({Value(104.0), Value(76.0)}), listed({Value(106.0), Value(70.0)})}), s2_66760}; invoke(t143310, NM(280), SITE(97458), t143311, uint32_t(2)); }); });
(void)({ const Value t143312 = P16_66759; ({ const Value t143313[] = {Value(58.0), Value(73.0), Value(6.0), Value(1.0), Value(7.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_66756, NM(144), SITE(97459)), Value(1.0)), made(SHAPE(1338), {Value(1.0), Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)})})}; invoke(t143312, NM(289), SITE(97460), t143313, uint32_t(10)); }); });
(void)({ const Value t143314 = P16_66759; ({ const Value t143315[] = {listed({listed({Value((-134.0)), Value(52.0)}), listed({Value((-134.0)), Value(61.0)}), listed({Value((-72.0)), Value(61.0)}), listed({Value((-72.0)), Value(52.0)})}), Value(0.42), Value(0.1)}; invoke(t143314, NM(287), SITE(97461), t143315, uint32_t(3)); }); });
(void)({ const Value t143316 = P16_66759; ({ const Value t143317[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(84.0)}), listed({Value(104.0), Value(78.0)}), listed({Value(104.0), Value(70.0)})}), Value(0.42), Value(0.1)}; invoke(t143316, NM(287), SITE(97462), t143317, uint32_t(3)); }); });
return undefined;
}
// out3 63813
Value w10620(const Call& c) { (void)c;     Value K_66927 = c[0]; 
return Value((less(get(get(K_66927, NM(158), SITE(97764)), NM(141), SITE(97765)), Value(0.3), 0) && less(get(get(K_66927, NM(198), SITE(97766)), NM(383), SITE(97767)), Value((-14.0)), 1)));
}
// species 64813
Value w10740(const Call& c) { (void)c;     Value r_67427 = c[0]; Value d_67428 = c[1]; Value H6_67429 = c[2]; 
return (less(H6_67429, Value(1650.0), 1) ? (less(r_67427, Value(0.2), 0) ? listed({TX(1875), Value(6.0), Value(13.0)}) : (less(r_67427, Value(0.4), 0) ? listed({TX(7535), Value(0.9), Value(2.0)}) : listed({TX(142), Value(0.8), Value(3.2)}))) : (less(r_67427, Value(0.5), 0) ? listed({TX(137), Value(10.0), Value(22.0)}) : (less(r_67427, Value(0.7), 0) ? listed({TX(1875), Value(10.0), Value(20.0)}) : listed({TX(142), Value(0.8), Value(3.0)}))));
}
// function 65982
Value w10879(const Call& c) { (void)c;   const Value a2_68018 = c.fn->held_()[0]; const Value b_68019 = c.fn->held_()[1]; const Value n3_68020 = c.fn->held_()[2]; const Value y02_68021 = c.fn->held_()[3]; const Value y12_68022 = c.fn->held_()[4];  Value __68023 = c[0]; Value i_68024 = c[1]; 
return glue({TX(278), ({ const Value t145982 = add(a2_68018, Value(({ double t145981 = ({ double t145980 = (num(b_68019) - num(a2_68018)); (t145980 * num(add(i_68024, Value(1.0)))); }); (t145981 / num(add(n3_68020, Value(1.0)))); }))); ({ const Value t145983[] = {Value(2.0)}; invoke(t145982, NM(201), SITE(99114), t145983, uint32_t(1)); }); }), TX(249), y02_68021, TX(1726), y12_68022});
}
// function 66346
Value w10885(const Call& c) { (void)c;   const Value K_68036 = c.fn->held_()[0]; const Value z_68038 = c.fn->held_()[1];  Value X_68044 = c[0]; 
return ({ const Value t146011 = get(K_68036, NM(79), SITE(99128)); ({ const Value t146012[] = {X_68044, z_68038}; invoke(t146011, NM(54), SITE(99129), t146012, uint32_t(2)); }); });
}
// pinnacle 66875
Value w10923(const Call& c) { Globals& G = *now_; (void)c;     Value K_68330 = c[0]; Value i_68331 = c[1]; Value T5_68332 = c[2]; 
double w_68333 = (200.0 * num(get(T5_68332, NM(270), SITE(99820)))); double h4_68334 = (105.0 * num(get(T5_68332, NM(270), SITE(99821))));
(void)({ Value t147176 = get(T5_68332, NM(122), SITE(99822)); Value t147177 = add(get(T5_68332, NM(8), SITE(99823)), Value((h4_68334 * 0.22))); f2549(K_68330, t147176, t147177, (w_68333 * 1.7), (h4_68334 * 1.25), made(SHAPE(1687), {get(i_68331, NM(144), SITE(99824)), Value((h4_68334 * 0.9)), (less(({ const Value t147172 = T5_68332; ({ const Value t147173[] = {Value(1.0)}; invoke(t147172, NM(165), SITE(99825), t147173, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1981) : TX(1888)), get(i_68331, NM(146), SITE(99826)), ({ const Value t147174[] = {K_68330}; call(G.sunSide_2210, undefined, t147174, uint32_t(1)); }), Value((num(({ const Value t147175[] = {K_68330}; call(G.dusk2_2211, undefined, t147175, uint32_t(1)); })) * 0.6)), listed({Value(150.0), Value(112.0), Value(96.0)})})); });
return undefined;
}
// function 70592
Value w11242(const Call& c) { (void)c;   Box* e_69925 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_69936 = c[0]; 
return Value((num(v_69936) * (1.03 - (0.02 * num(e_69925->v)))));
}
// petroglyphs 71201
Value w11316(const Call& c) { Globals& G = *now_; (void)c;     Value K_70356 = c[0]; Value q2_70357 = c[1]; Value T5_70358 = c[2]; 
Value P16_70359 = f140(K_70356, T5_70358, undefined);
(void)({ const Value t152077 = P16_70359; ({ const Value t152078[] = {listed({listed({Value((-3.6)), Value((-0.2))}), listed({Value((-3.3)), Value(2.0)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(1.4), Value(3.5)}), listed({Value(3.2), Value(2.5)}), listed({Value(3.8), Value((-0.2))})}), listed({Value(134.0), Value(80.0), Value(62.0)})}; invoke(t152077, NM(280), SITE(102888), t152078, uint32_t(2)); }); });
Value c2_70360 = listed({Value(232.0), Value(186.0), Value(148.0)}); double w_70361 = Jmax(1.0, (0.09 * num(get(T5_70358, NM(270), SITE(102889)))));
(void)({ const Value t152079 = P16_70359; ({ const Value t152080[] = {listed({listed({listed({Value((-2.6)), Value(1.6)}), listed({Value((-1.6)), Value(1.6)})}), listed({listed({Value((-2.5)), Value(1.6)}), listed({Value((-2.5)), Value(1.2)})}), listed({listed({Value((-1.7)), Value(1.6)}), listed({Value((-1.7)), Value(1.2)})}), listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.4)), Value(1.9)}), listed({Value((-1.7)), Value(2.1)})}), listed({listed({Value(1.6), Value(2.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.2), Value(2.4)}), listed({Value(1.6), Value(2.4)})}), listed({listed({Value(1.7), Value(1.5)}), listed({Value(1.6), Value(1.0)})}), listed({listed({Value(2.1), Value(1.5)}), listed({Value(2.2), Value(1.0)})}), listed({listed({Value(1.6), Value(2.2)}), listed({Value(1.2), Value(1.8)})}), listed({listed({Value(2.2), Value(2.2)}), listed({Value(2.6), Value(1.8)})})}), c2_70360, Value(w_70361)}; invoke(t152079, NM(281), SITE(102890), t152080, uint32_t(3)); }); });
Value s2_70362 = Value(array());
{ double e_70363 = 0.0;
for (; (e_70363 < 18.0); (e_70363 = (e_70363 + 1.0))) {
(void)({ const Value t152082 = s2_70362; ({ const Value t152083[] = {listed({Value((0.1 + (({ double t152084 = std::cos((e_70363 * 0.62)); (t152084 * e_70363); }) * 0.035))), Value((2.1 + (({ double t152085 = std::sin((e_70363 * 0.62)); (t152085 * e_70363); }) * 0.035)))})}; invoke(t152082, NM(2), SITE(102891), t152083, uint32_t(1)); }); });
} }
(void)({ const Value t152086 = P16_70359; ({ const Value t152087[] = {listed({s2_70362}), c2_70360, Value(w_70361)}; invoke(t152086, NM(281), SITE(102892), t152087, uint32_t(3)); }); });
if (truthy(({ const Value t152088[] = {K_70356}; call(G.out5_2359, undefined, t152088, uint32_t(1)); }))) {
(void)({ const Value t152089[] = {K_70356, q2_70357, Value((-5.0)), made(SHAPE(257), {TX(967), Value(1.0)})}; call(G.one4_2362, undefined, t152089, uint32_t(4)); });
}
return undefined;
}
// minerstatue 71840
Value w11389(const Call& c) { Globals& G = *now_; (void)c;     Value K_70740 = c[0]; Value q2_70741 = c[1]; Value T5_70742 = c[2]; 
Value P16_70743 = f140(K_70740, T5_70742, undefined); Value c2_70744 = listed({Value(120.0), Value(134.0), Value(110.0)});
(void)({ const Value t153013 = P16_70743; ({ const Value t153014[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.4), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t153013, NM(84), SITE(103451), t153014, uint32_t(5)); }); });
(void)({ const Value t153015 = P16_70743; ({ const Value t153016[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.5), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t153015, NM(84), SITE(103452), t153016, uint32_t(5)); }); });
{
Value b_70745 = TX(8032);
(void)({ const Value t153017[] = {K_70740, get(q2_70741, NM(146), SITE(103453)), ({ const Value t153018 = P16_70743; ({ const Value t153019[] = {Value((-0.2))}; invoke(t153018, NM(122), SITE(103454), t153019, uint32_t(1)); }); }), ({ const Value t153020 = P16_70743; ({ const Value t153021[] = {Value(1.4)}; invoke(t153020, NM(276), SITE(103455), t153021, uint32_t(1)); }); }), Value(1.0), made(SHAPE(1759), {Value(1.4), Value(1.0), Value(0.0), Value(0.0), b_70745, b_70745, b_70745, b_70745, Value(4.0), b_70745, made(SHAPE(1449), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.24), Value((-0.14))}), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value(0.04)})})}; call(G.manAt_2363, undefined, t153017, uint32_t(6)); });
}
(void)({ const Value t153022 = P16_70743; ({ const Value t153023[] = {listed({listed({listed({Value((-0.1)), Value(3.7)}), listed({Value(1.0), Value(2.6)})})}), c2_70744, Value(Jmax(1.6, (0.11 * num(get(T5_70742, NM(270), SITE(103456))))))}; invoke(t153022, NM(281), SITE(103457), t153023, uint32_t(3)); }); });
(void)({ const Value t153024 = P16_70743; ({ const Value t153025[] = {listed({listed({listed({Value((-0.5)), Value(3.36)}), listed({Value((-0.1)), Value(3.7)}), listed({Value(0.34), Value(3.94)})})}), c2_70744, Value(Jmax(1.8, (0.13 * num(get(T5_70742, NM(270), SITE(103458))))))}; invoke(t153024, NM(281), SITE(103459), t153025, uint32_t(3)); }); });
return undefined;
}
// banana 73602
Value w11531(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71592 = c[0]; 
Value L3_71593 = Value(array()); double n3_71594 = 7.0;
{ double i_71595 = 0.0;
for (; (i_71595 < n3_71594); (i_71595 = (i_71595 + 1.0))) {
{
double a2_71596 = ({ double t155013 = ((-1.15) + ((2.3 * i_71595) / (n3_71594 - 1.0))); (t155013 + (0.2 * (num(({ const Value t155012[] = {s2_71592, Value(i_71595)}; call(G.hash_260, undefined, t155012, uint32_t(2)); })) - 0.5))); }); double r_71597 = (0.62 + (0.2 * num(({ const Value t155014[] = {s2_71592, Value(i_71595), Value(2.0)}; call(G.hash_260, undefined, t155014, uint32_t(3)); })))); double x_71598 = ((std::sin(a2_71596) * r_71597) * 0.8); double y_71599 = (0.28 + ((std::cos(a2_71596) * r_71597) * 0.86)); double w_71600 = 0.07;
(void)({ const Value t155015 = L3_71593; ({ const Value t155016[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(((x_71598 * 0.5) - w_71600)), Value((0.26 + ((y_71599 - 0.22) * 0.62)))}), listed({Value(((x_71598 * 0.86) - (w_71600 * 0.4))), Value(y_71599)}), listed({Value(x_71598), Value((y_71599 - 0.1))}), listed({Value(((x_71598 * 0.8) + w_71600)), Value((y_71599 - 0.16))}), listed({Value(((x_71598 * 0.4) + w_71600)), Value((0.26 + ((y_71599 - 0.3) * 0.4)))})})}; invoke(t155015, NM(2), SITE(104623), t155016, uint32_t(1)); }); });
}
} }
return ({ const Value t155017[] = {L3_71593, listed({({ const Value t155018[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.34), Value(0.05), Value(0.035)}; call(G.stick2_2413, undefined, t155018, uint32_t(6)); }), ({ const Value t155019[] = {Value(0.12), Value(0.0), Value(0.1), Value(0.26), Value(0.035), Value(0.025)}; call(G.stick2_2413, undefined, t155019, uint32_t(6)); })})}; call(G.many2_2412, undefined, t155017, uint32_t(2)); });
}
// h4 73672
Value f11541(Value n3_71659, Value s2_71654) { Globals& G = *now_; 
return ({ const Value t155093[] = {s2_71654, n3_71659}; call(G.hash_260, undefined, t155093, uint32_t(2)); });
}
// function 74371
Value w11665(const Call& c) { (void)c;   const Value K_72115 = c.fn->held_()[0]; const Value q2_72116 = c.fn->held_()[1];  Value X_72127 = c[0]; 
return ({ const Value t156084 = get(K_72115, NM(79), SITE(105208)); ({ const Value t156085[] = {X_72127, get(q2_72116, NM(146), SITE(105209))}; invoke(t156084, NM(54), SITE(105210), t156085, uint32_t(2)); }); });
}
// bigfive 74479
Value w11678(const Call& c) { (void)c;     Value K_72194 = c[0]; Value q2_72195 = c[1]; Value T5_72196 = c[2]; 
Value l_72197 = ({ Value t156371 = listed({listed({TX(1499), Value(1.0)}), listed({TX(1688), Value(1.0)}), listed({TX(1689), Value(3.0)}), listed({TX(1225), Value(2.0)}), listed({TX(8118), Value(2.0)})}); element(t156371, double(i32((num(({ const Value t156369 = T5_72196; ({ const Value t156370[] = {Value(1.0)}; invoke(t156369, NM(165), SITE(105393), t156370, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); });
(void)({ Value t156373 = ({ Obj* t156372 = object(2); copyInto(t156372, q2_72195); t156372->put(NM(146), Value(Jmax(num(get(q2_72195, NM(146), SITE(105394))), 41.0))); Value{t156372}; }); Value t156374 = element(l_72197, 0.0); Value t156375 = element(l_72197, 1.0); f2759(K_72194, t156373, T5_72196, t156374, t156375, 9.0, made(SHAPE(1809), {Value(0.0), Value(1.0)})); });
return undefined;
}
// function 76373
Value w11872(const Call& c) { (void)c;   const Value P16_73109 = c.fn->held_()[0]; const Value mat5_73110 = c.fn->held_()[1]; const Value S37_73108 = c.fn->held_()[2];   
(void)({ const Value t159175 = P16_73109; ({ const Value t159176[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(1.0), Value(0.7)}), listed({Value(2.6), Value(0.74)}), listed({Value(2.7), Value(0.0)})}), ({ const Value t159177[] = {listed({Value(206.0), Value(172.0), Value(110.0)})}; call(mat5_73110, undefined, t159177, uint32_t(1)); })}; invoke(t159175, NM(280), SITE(107234), t159176, uint32_t(2)); }); });
if (truthy(get(S37_73108, NM(34), SITE(107235)))) {
(void)({ const Value t159178 = P16_73109; ({ const Value t159179[] = {listed({listed({listed({Value(0.95), Value(0.35)}), listed({Value(2.65), Value(0.37)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.45), Value(0.72)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.15), Value(0.73)})})}), ({ const Value t159180[] = {listed({Value(170.0), Value(82.0), Value(58.0)})}; call(mat5_73110, undefined, t159180, uint32_t(1)); }), Value(1.1)}; invoke(t159178, NM(281), SITE(107236), t159179, uint32_t(3)); }); });
}
return undefined;
}
// function 76671
Value w11910(const Call& c) { (void)c;   const Value a2_73255 = c.fn->held_()[0]; const Value b_73256 = c.fn->held_()[1];  Value i_73258 = c[0]; 
return Value((num(({ Value t159537 = element(a2_73255, i_73258); add(t159537, element(b_73256, i_73258)); })) / 2.0));
}
// market 77844
Value w11989(const Call& c) { Globals& G = *now_; (void)c;     Value K_73742 = c[0]; Value i_73743 = c[1]; Value T5_73744 = c[2]; 
const Value t160614 = T5_73744; needObject(t160614); Value r_73745 = get(t160614, NM(165), SITE(108059)); Value y_73746 = ({ const Value t160615 = K_73742; ({ const Value t160616[] = {({ const Value t160617[] = {K_73742}; call(G.level_2587, undefined, t160617, uint32_t(1)); }), get(i_73743, NM(146), SITE(108060))}; invoke(t160615, NM(329), SITE(108061), t160616, uint32_t(2)); }); }); const Value t160618 = K_73742; needObject(t160618); Value c2_73747 = get(t160618, NM(167), SITE(108062)); double n3_73748 = 9.0;
{ double j_73749 = 0.0;
for (; (j_73749 < n3_73748); (j_73749 = (j_73749 + 1.0))) {
{
double run9_73750 = ((j_73749 > 6.0) ? (Jmod((Jmod(({ double t160622 = ({ double t160620 = (num(get(K_73742, NM(161), SITE(108063))) * 1.4); (t160620 * (truthy(double(i32(j_73749) & i32(1.0))) ? 1.0 : (-1.0))); }); (t160622 + (70.0 * num(({ const Value t160621[] = {Value(j_73749)}; call(r_73745, undefined, t160621, uint32_t(1)); })))); }), 110.0) + 110.0), 110.0) - 55.0) : 0.0); double a2_73751 = ((j_73749 > 6.0) ? run9_73750 : ({ double t160624 = ((j_73749 - 3.0) * 8.4); (t160624 + (3.0 * num(({ const Value t160623[] = {Value(j_73749)}; call(r_73745, undefined, t160623, uint32_t(1)); })))); })); double z_73752 = ({ Value t160626 = ({ Value t160625 = get(i_73743, NM(146), SITE(108064)); add(t160625, Value((truthy(double(i32(j_73749) & i32(1.0))) ? (-9.0) : 0.0))); }); (num(t160626) - ((j_73749 > 6.0) ? 14.0 : 0.0)); }); double m3_73753 = ({ Value t160627 = get(K_73742, NM(208), SITE(108065)); (num(t160627) / num(add(Value(z_73752), get(K_73742, NM(319), SITE(108066))))); }); Value P16_73754 = ({ const Value t160628[] = {K_73742, ({ const Value t160629 = K_73742; ({ const Value t160630[] = {add(get(i_73743, NM(78), SITE(108067)), Value(a2_73751)), Value(z_73752)}; invoke(t160629, NM(328), SITE(108068), t160630, uint32_t(2)); }); }), ({ Value t160635 = ({ const Value t160631 = K_73742; ({ const Value t160632[] = {({ const Value t160633[] = {K_73742}; call(G.level_2587, undefined, t160633, uint32_t(1)); }), Value(z_73752)}; invoke(t160631, NM(329), SITE(108069), t160632, uint32_t(2)); }); }); add(t160635, Value(((0.7 * std::sin(({ double t160634 = (num(get(K_73742, NM(161), SITE(108070))) * 0.9); (t160634 + j_73749); }))) * 0.5))); }), Value(m3_73753), get(T5_73744, NM(49), SITE(108071)), Value((less(({ const Value t160636[] = {Value((20.0 + j_73749))}; call(r_73745, undefined, t160636, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2532, undefined, t160628, uint32_t(6)); }); bool big4_73755 = (less(({ const Value t160637[] = {Value((30.0 + j_73749))}; call(r_73745, undefined, t160637, uint32_t(1)); }), Value(0.42), 0) && (j_73749 < 7.0));
(void)({ const double t160638 = 0.9; set(c2_73747, NM(189), Value(t160638), SITE(108072)); t160638; });
(void)({ const Value t160639[] = {K_73742, ({ const Value t160640 = P16_73754; ({ const Value t160641[] = {Value(0.0)}; invoke(t160640, NM(122), SITE(108073), t160641, uint32_t(1)); }); }), ({ const Value t160642 = P16_73754; ({ const Value t160643[] = {Value(0.0)}; invoke(t160642, NM(276), SITE(108074), t160643, uint32_t(1)); }); }), Value(((big4_73755 ? 11.0 : 6.0) * m3_73753)), Value((0.5 * m3_73753))}; call(G.mirrorOf_2585, undefined, t160639, uint32_t(5)); });
if (big4_73755) {
{
(void)({ const Value t160644 = P16_73754; ({ const Value t160645[] = {listed({listed({Value((-6.0)), Value(1.6)}), listed({Value((-5.0)), Value(0.0), Value((-3.0)), Value((-0.1))}), listed({Value(3.6), Value((-0.1))}), listed({Value(5.4), Value(0.0), Value(6.6), Value(2.0)}), listed({Value(4.0), Value(1.2)}), listed({Value((-4.0)), Value(1.2)})}), ({ const Value t160646 = T5_73744; ({ const Value t160647[] = {({ Value t160649 = listed({listed({Value(128.0), Value(84.0), Value(60.0)}), listed({Value(74.0), Value(108.0), Value(122.0)}), listed({Value(120.0), Value(58.0), Value(48.0)})}); element(t160649, double(i32((num(({ const Value t160648[] = {Value((40.0 + j_73749))}; call(r_73745, undefined, t160648, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t160646, NM(275), SITE(108075), t160647, uint32_t(1)); }); })}; invoke(t160644, NM(518), SITE(108076), t160645, uint32_t(2)); }); });
(void)({ const Value t160650 = P16_73754; ({ const Value t160651[] = {Value((-4.6)), Value(1.2), Value(5.4), Value(1.7), ({ const Value t160652 = T5_73744; ({ const Value t160653[] = {listed({Value(186.0), Value(156.0), Value(108.0)})}; invoke(t160652, NM(275), SITE(108077), t160653, uint32_t(1)); }); })}; invoke(t160650, NM(84), SITE(108078), t160651, uint32_t(5)); }); });
(void)({ const Value t160654 = P16_73754; ({ const Value t160655[] = {listed({listed({Value((-5.0)), Value(2.8)}), listed({Value((-4.4)), Value(3.5)}), listed({Value(0.8), Value(3.5)}), listed({Value(1.4), Value(2.8)})}), ({ const Value t160656 = T5_73744; ({ const Value t160657[] = {({ Value t160659 = G.TIN3_2574; element(t160659, double(i32((num(({ const Value t160658[] = {Value((50.0 + j_73749))}; call(r_73745, undefined, t160658, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t160656, NM(275), SITE(108079), t160657, uint32_t(1)); }); })}; invoke(t160654, NM(280), SITE(108080), t160655, uint32_t(2)); }); });
(void)({ const Value t160660 = P16_73754; ({ const Value t160661[] = {Value((-3.4)), Value(1.7), Value(1.0), Value(0.8), ({ const Value t160662[] = {K_73742, Value(0.1), G.KEROSENE_2573}; call(G.pane3_2531, undefined, t160662, uint32_t(3)); })}; invoke(t160660, NM(84), SITE(108081), t160661, uint32_t(5)); }); });
(void)({ const Value t160663 = P16_73754; ({ const Value t160664[] = {listed({listed({listed({Value(3.4), Value(1.0)}), listed({Value(3.6), Value(7.4)})})}), ({ const Value t160665 = T5_73744; ({ const Value t160666[] = {listed({Value(150.0), Value(126.0), Value(90.0)})}; invoke(t160665, NM(275), SITE(108082), t160666, uint32_t(1)); }); }), Value(1.0)}; invoke(t160663, NM(281), SITE(108083), t160664, uint32_t(3)); }); });
{ double e_73756 = 0.0;
for (; (e_73756 < 3.0); (e_73756 = (e_73756 + 1.0))) {
(void)({ const Value t160668 = P16_73754; ({ const Value t160669[] = {Value((3.6 + ((e_73756 - 1.0) * 0.5))), Value((6.4 - (e_73756 * 0.7))), Value(0.42), ({ const Value t160670 = T5_73744; ({ const Value t160671[] = {({ Value t160673 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(190.0), Value(78.0), Value(56.0)})}); element(t160673, Jmod(({ double t160672 = j_73749; (t160672 + e_73756); }), 3.0)); })}; invoke(t160670, NM(275), SITE(108084), t160671, uint32_t(1)); }); })}; invoke(t160668, NM(267), SITE(108085), t160669, uint32_t(4)); }); });
} }
if (less(get(T5_73744, NM(270), SITE(108086)), Value(1.4), 1)) {
{
(void)({ const Value t160674 = P16_73754; ({ const Value t160675[] = {listed({listed({Value(4.8), Value(2.0)}), listed({Value(5.3), Value(2.1), Value(5.7), Value(1.6)})}), null, ({ const Value t160676 = K_73742; ({ const Value t160677[] = {G.WHITE13_2522, Value(0.7)}; invoke(t160676, NM(268), SITE(108087), t160677, uint32_t(2)); }); })}; invoke(t160674, NM(518), SITE(108088), t160675, uint32_t(3)); }); });
(void)({ const Value t160680 = ({ const Value t160678 = T5_73744; ({ const Value t160679[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t160678, NM(275), SITE(108089), t160679, uint32_t(1)); }); }); set(c2_73747, NM(27), t160680, SITE(108090)); t160680; });
(void)({ const Value t160681 = P16_73754; ({ const Value t160682[] = {Value(5.3), Value(1.5), Value(0.16), get(c2_73747, NM(27), SITE(108091))}; invoke(t160681, NM(267), SITE(108092), t160682, uint32_t(4)); }); });
}
}
}
} else {
(void)({ const Value t160683[] = {K_73742, P16_73754, Value(0.0), Value(6.4), ({ const Value t160684 = T5_73744; ({ const Value t160685[] = {({ Value t160687 = G.TEAK_2575; element(t160687, double(i32((num(({ const Value t160686[] = {Value((40.0 + j_73749))}; call(r_73745, undefined, t160686, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t160684, NM(275), SITE(108093), t160685, uint32_t(1)); }); })}; call(G.boat_2584, undefined, t160683, uint32_t(5)); });
}
if ((m3_73753 > 1.8)) {
{
{ double e_73759 = 0.0;
for (; (e_73759 < 6.0); (e_73759 = (e_73759 + 1.0))) {
(void)({ const Value t160689 = P16_73754; ({ const Value t160690[] = {Value(((big4_73755 ? 1.3 : (-1.6)) + (e_73759 * 0.42))), Value(((big4_73755 ? 1.35 : 0.62) + (double(i32(e_73759) & i32(1.0)) * 0.16))), Value(0.24), ({ const Value t160691 = T5_73744; ({ const Value t160692[] = {({ Value t160694 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t160694, Jmod(({ double t160693 = j_73749; (t160693 + double(i32(e_73759) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t160691, NM(275), SITE(108094), t160692, uint32_t(1)); }); }), Value(false)}; invoke(t160689, NM(267), SITE(108095), t160690, uint32_t(5)); }); });
} }
Value px3_73757 = ({ const Value t160695 = P16_73754; ({ const Value t160696[] = {Value((big4_73755 ? 2.2 : 1.7))}; invoke(t160695, NM(122), SITE(108096), t160696, uint32_t(1)); }); }); Value Q6_73758 = ({ const Value t160697[] = {K_73742, px3_73757, ({ const Value t160698 = P16_73754; ({ const Value t160699[] = {Value((big4_73755 ? 1.2 : 0.5))}; invoke(t160698, NM(276), SITE(108097), t160699, uint32_t(1)); }); }), Value(m3_73753), get(T5_73744, NM(49), SITE(108098)), get(P16_73754, NM(152), SITE(108099))}; call(G.pen5_2532, undefined, t160697, uint32_t(6)); });
(void)({ const Value t160700 = Q6_73758; ({ const Value t160701[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.2)), Value(0.72)}), listed({Value(0.2), Value(0.74)}), listed({Value(0.26), Value(0.0)})}), ({ const Value t160702 = T5_73744; ({ const Value t160703[] = {({ Value t160704 = listed({listed({Value(150.0), Value(74.0), Value(90.0)}), listed({Value(84.0), Value(112.0), Value(140.0)}), listed({Value(190.0), Value(160.0), Value(110.0)})}); element(t160704, Jmod(j_73749, 3.0)); })}; invoke(t160702, NM(275), SITE(108100), t160703, uint32_t(1)); }); })}; invoke(t160700, NM(280), SITE(108101), t160701, uint32_t(2)); }); });
(void)({ const Value t160705 = Q6_73758; ({ const Value t160706[] = {Value(0.04), Value(0.9), Value(0.14), ({ const Value t160707 = T5_73744; ({ const Value t160708[] = {listed({Value(168.0), Value(124.0), Value(92.0)})}; invoke(t160707, NM(275), SITE(108102), t160708, uint32_t(1)); }); })}; invoke(t160705, NM(267), SITE(108103), t160706, uint32_t(4)); }); });
(void)({ const Value t160709[] = {K_73742, px3_73757, ({ const Value t160710 = P16_73754; ({ const Value t160711[] = {Value((big4_73755 ? 1.2 : 0.5))}; invoke(t160710, NM(276), SITE(108104), t160711, uint32_t(1)); }); }), Value(m3_73753), Value(1.1), Value(0.3), Value(z_73752)}; call(G.cone4_2577, undefined, t160709, uint32_t(7)); });
if (!big4_73755) {
(void)({ const Value t160712 = P16_73754; ({ const Value t160713[] = {listed({listed({listed({Value(2.4), Value(1.6)}), listed({Value(3.4), Value(((-0.3) + (0.2 * std::sin(({ double t160714 = (num(get(K_73742, NM(161), SITE(108105))) * 2.0); (t160714 + j_73749); })))))})})}), get(T5_73744, NM(49), SITE(108106)), Value(1.0)}; invoke(t160712, NM(281), SITE(108107), t160713, uint32_t(3)); }); });
}
}
}
if (less(get(get(K_73742, NM(198), SITE(108108)), NM(230), SITE(108109)), Value(0.01), 1)) {
(void)({ const Value t160715[] = {K_73742, P16_73754, listed({listed({Value((big4_73755 ? 1.2 : (-2.4))), Value((big4_73755 ? 2.6 : 1.0))})}), (truthy(Jmod(j_73749, 3.0)) ? G.KEROSENE_2573 : get(G.NEON3_2527, NM(72), SITE(108110))), Value(1.0), Value(2.4)}; call(G.lampRow_2588, undefined, t160715, uint32_t(6)); });
}
}
} }
(void)({ y_73746; undefined; });
return undefined;
}
// posthall 80083
Value w12118(const Call& c) { Globals& G = *now_; (void)c;     Value K_74808 = c[0]; Value i_74809 = c[1]; Value T5_74810 = c[2]; 
Value P16_74811 = ({ const Value t163768[] = {K_74808, i_74809, T5_74810}; call(G.PT_2610, undefined, t163768, uint32_t(3)); }); const Value t163769 = T5_74810; needObject(t163769); Value r_74812 = get(t163769, NM(165), SITE(110139)); Value wall5_74813 = ({ const Value t163770 = T5_74810; ({ const Value t163771[] = {({ Value t163773 = listed({listed({Value(222.0), Value(184.0), Value(100.0)}), listed({Value(214.0), Value(170.0), Value(112.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t163773, double(i32((num(({ const Value t163772[] = {Value(1.0)}; call(r_74812, undefined, t163772, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t163770, NM(275), SITE(110140), t163771, uint32_t(1)); }); }); Value pale2_74814 = ({ const Value t163774 = T5_74810; ({ const Value t163775[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t163774, NM(275), SITE(110141), t163775, uint32_t(1)); }); }); Value roof5_74815 = ({ const Value t163776 = T5_74810; ({ const Value t163777[] = {listed({Value(152.0), Value(88.0), Value(68.0)})}; invoke(t163776, NM(275), SITE(110142), t163777, uint32_t(1)); }); }); Value sh3_74816 = ({ const Value t163778 = T5_74810; ({ const Value t163779[] = {listed({Value(88.0), Value(118.0), Value(96.0)})}; invoke(t163778, NM(275), SITE(110143), t163779, uint32_t(1)); }); });
(void)({ const Value t163780 = P16_74811; ({ const Value t163781[] = {Value((-23.0)), Value(0.0), Value(46.0), Value(0.7), ({ const Value t163782 = T5_74810; ({ const Value t163783[] = {listed({Value(190.0), Value(184.0), Value(168.0)})}; invoke(t163782, NM(275), SITE(110144), t163783, uint32_t(1)); }); })}; invoke(t163780, NM(84), SITE(110145), t163781, uint32_t(5)); }); });
(void)({ const Value t163784 = P16_74811; ({ const Value t163785[] = {Value((-22.0)), Value(0.7), Value(44.0), Value(8.4), wall5_74813}; invoke(t163784, NM(84), SITE(110146), t163785, uint32_t(5)); }); });
(void)({ const Value t163786 = P16_74811; ({ const Value t163787[] = {Value((-6.0)), Value(0.7), Value(12.0), Value(11.0), wall5_74813}; invoke(t163786, NM(84), SITE(110147), t163787, uint32_t(5)); }); });
(void)({ const Value t163788 = P16_74811; ({ const Value t163789[] = {listed({listed({Value((-22.8)), Value(9.0)}), listed({Value((-20.0)), Value(12.2)}), listed({Value((-6.0)), Value(12.2)}), listed({Value((-6.0)), Value(9.0)})}), roof5_74815}; invoke(t163788, NM(280), SITE(110148), t163789, uint32_t(2)); }); });
(void)({ const Value t163790 = P16_74811; ({ const Value t163791[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(20.0), Value(12.2)}), listed({Value(6.0), Value(12.2)}), listed({Value(6.0), Value(9.0)})}), roof5_74815}; invoke(t163790, NM(280), SITE(110149), t163791, uint32_t(2)); }); });
(void)({ const Value t163792 = P16_74811; ({ const Value t163793[] = {listed({listed({Value((-6.6)), Value(11.6)}), listed({Value((-5.0)), Value(11.8), Value((-4.4)), Value(13.8)}), listed({Value((-2.4)), Value(15.4), Value(0.0), Value(15.5)}), listed({Value(2.4), Value(15.4), Value(4.4), Value(13.8)}), listed({Value(5.0), Value(11.8), Value(6.6), Value(11.6)})}), wall5_74813}; invoke(t163792, NM(518), SITE(110150), t163793, uint32_t(2)); }); });
(void)({ const Value t163794 = P16_74811; ({ const Value t163795[] = {Value((-22.4)), Value(8.8), Value(44.8), Value(0.5), pale2_74814}; invoke(t163794, NM(84), SITE(110151), t163795, uint32_t(5)); }); });
(void)({ const Value t163796 = P16_74811; ({ const Value t163797[] = {Value((-22.2)), Value(4.7), Value(44.4), Value(0.35), pale2_74814, Value(false)}; invoke(t163796, NM(84), SITE(110152), t163797, uint32_t(6)); }); });

for (Walk t163798(listed({Value((-1.0)), Value(1.0)})); t163798.next();) { Value d_74824 = t163798.now();
{ double e_74825 = 0.0;
for (; (e_74825 < 5.0); (e_74825 = (e_74825 + 1.0))) {
{
(void)({ double t163802 = (num(d_74824) * (8.0 + (e_74825 * 3.0))); f12119(t163802, 1.6, 0.85, 2.6, ({ const Value t163800[] = {Value(({ double t163801 = (10.0 + e_74825); (t163801 + (less(d_74824, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_74812, undefined, t163800, uint32_t(1)); }), P16_74811, K_74808, sh3_74816, pale2_74814); });
(void)({ double t163805 = (num(d_74824) * (8.0 + (e_74825 * 3.0))); f12119(t163805, 5.5, 0.85, 2.7, ({ const Value t163803[] = {Value(({ double t163804 = (20.0 + e_74825); (t163804 + (less(d_74824, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_74812, undefined, t163803, uint32_t(1)); }), P16_74811, K_74808, sh3_74816, pale2_74814); });
}
} }
}
(void)({ const Value t163806 = P16_74811; ({ const Value t163807[] = {listed({listed({Value((-1.7)), Value(0.7)}), listed({Value((-1.7)), Value(3.6)}), listed({Value((-1.6)), Value(5.0), Value(0.0), Value(5.1)}), listed({Value(1.6), Value(5.0), Value(1.7), Value(3.6)}), listed({Value(1.7), Value(0.7)})}), ({ const Value t163808 = K_74808; ({ const Value t163809[] = {({ const Value t163810 = K_74808; ({ const Value t163811[] = {({ const Value t163812 = get(K_74808, NM(198), SITE(110153)); ({ const Value t163813[] = {listed({Value(62.0), Value(46.0), Value(38.0)})}; invoke(t163812, NM(302), SITE(110154), t163813, uint32_t(1)); }); }), G.WARM15_2605, Value((0.7 * num(get(get(K_74808, NM(198), SITE(110155)), NM(230), SITE(110156)))))}; invoke(t163810, NM(269), SITE(110157), t163811, uint32_t(3)); }); })}; invoke(t163808, NM(268), SITE(110158), t163809, uint32_t(1)); }); })}; invoke(t163806, NM(518), SITE(110159), t163807, uint32_t(2)); }); });
(void)f12119((-3.8), 6.0, 0.8, 2.8, ({ const Value t163814[] = {Value(31.0)}; call(r_74812, undefined, t163814, uint32_t(1)); }), P16_74811, K_74808, sh3_74816, pale2_74814);
(void)f12119(3.8, 6.0, 0.8, 2.8, ({ const Value t163815[] = {Value(32.0)}; call(r_74812, undefined, t163815, uint32_t(1)); }), P16_74811, K_74808, sh3_74816, pale2_74814);
(void)({ const Value t163816 = P16_74811; ({ const Value t163817[] = {Value(0.0), Value(9.3), Value(1.25), pale2_74814}; invoke(t163816, NM(267), SITE(110160), t163817, uint32_t(4)); }); });
double h4_74818 = Jmod(num(get(get(K_74808, NM(159), SITE(110161)), NM(160), SITE(110162))), 12.0);
(void)({ const Value t163818 = P16_74811; ({ const Value t163819[] = {listed({listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin(((h4_74818 / 6.0) * M_PI)) * 0.6)), Value((9.3 + (std::cos(((h4_74818 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin((Jmod(h4_74818, 1.0) * G.TAU41_2603)) * 0.95)), Value((9.3 + (std::cos((Jmod(h4_74818, 1.0) * G.TAU41_2603)) * 0.95)))})})}), get(T5_74810, NM(49), SITE(110163)), Value(1.1)}; invoke(t163818, NM(281), SITE(110164), t163819, uint32_t(3)); }); });
(void)({ const Value t163820[] = {K_74808, P16_74811, Value((-26.0)), Value(13.0), Value(3.0), ({ const Value t163821 = T5_74810; ({ const Value t163822[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t163821, NM(275), SITE(110165), t163822, uint32_t(1)); }); })}; call(G.plant4_2582, undefined, t163820, uint32_t(6)); });
(void)({ const Value t163823[] = {K_74808, P16_74811, Value(26.0), Value(11.0), Value(5.0), ({ const Value t163824 = T5_74810; ({ const Value t163825[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t163824, NM(275), SITE(110166), t163825, uint32_t(1)); }); })}; call(G.plant4_2582, undefined, t163823, uint32_t(6)); });
if (less(get(get(K_74808, NM(198), SITE(110167)), NM(230), SITE(110168)), Value(0.01), 1)) {
(void)({ const Value t163826[] = {K_74808, P16_74811, ({ const Value t163827 = listed({Value((-18.0)), Value((-9.0)), Value(9.0), Value(18.0)}); ({ const Value t163828[] = {Value(function(w12120, "", 1, {}, 2))}; invoke(t163827, NM(16), SITE(110169), t163828, uint32_t(1)); }); }), G.WARM15_2605, Value(1.0), Value(3.0)}; call(G.lampRow_2588, undefined, t163826, uint32_t(6)); });
}
return undefined;
}
// species 83594
Value w12379(const Call& c) { (void)c;     Value r_76437 = c[0]; 
return (less(r_76437, Value(0.8), 0) ? listed({TX(2140), Value(8.0), Value(14.0)}) : listed({TX(2077), Value(6.0), Value(9.0)}));
}
// function 83902
Value w12410(const Call& c) { (void)c;   const Value S37_76518 = c.fn->held_()[0];   
(void)f2827(S37_76518, 0.0, 2.12, 3.8, 9.0, listed({listed({Value(206.0), Value(84.0), Value(110.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(188.0), Value(80.0)}), listed({Value(96.0), Value(150.0), Value(130.0)}), listed({Value(40.0), Value(44.0), Value(56.0)})}), 0.74);
(void)f2827(S37_76518, 0.0, 1.18, 3.8, 8.0, listed({listed({Value(58.0), Value(70.0), Value(96.0)}), listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(220.0), Value(206.0), Value(176.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}), 0.84);
return undefined;
}
// function 84133
Value w12445(const Call& c) { (void)c;     Value __76644 = c[0]; Value e_76645 = c[1]; 
return listed({Value(((-30.0) + (num(e_76645) * 6.0))), Value(6.8)});
}
// function 85086
Value w12508(const Call& c) { Globals& G = *now_; (void)c;     Value K_76823 = c[0]; 
Value t_76824 = ({ const Value t169065 = get(K_76823, NM(224), SITE(113207)); ({ const Value t169066[] = {Value(function(w12509, "", 1, {K_76823}, 2))}; invoke(t169065, NM(386), SITE(113208), t169066, uint32_t(1)); }); }); Value look7_76825 = ({ const Value t169071 = t_76824; !truthy(t169071) ? t169071 : get(({ Value t169070 = get(K_76823, NM(405), SITE(113209)); element(t169070, get(({ const Value t169067 = get(K_76823, NM(157), SITE(113210)); ({ const Value t169068[] = {Value((num(({ Value t169069 = get(t_76824, NM(78), SITE(113211)); add(t169069, get(t_76824, NM(76), SITE(113212))); })) / 2.0))}; invoke(t169067, NM(126), SITE(113213), t169068, uint32_t(1)); }); }), NM(128), SITE(113214))); }), NM(130), SITE(113215)); });
if (truthy(({ const Value t169072 = t_76824; !truthy(t169072) ? t169072 : Value(!equal(look7_76825, TX(40))); }))) {
(void)({ const Value t169073[] = {K_76823, Value((equal(look7_76825, TX(206)) ? 0.34 : (truthy(look7_76825) ? 0.92 : 0.6)))}; call(G.stalls_2728, undefined, t169073, uint32_t(2)); });
}
return undefined;
}
// grid 87538
Value w12715(const Call& c) { Globals& G = *now_; (void)c;     Value K_78177 = c[0]; Value P16_78178 = c[1]; Value a2_78179 = c[2]; Value y_78180 = c[3]; Value w_78181 = c[4]; Value h4_78182 = c[5]; Value n3_78183 = c[6]; Value fl_78184 = c[7]; Value col_78185 = c[8]; Value s2_78186 = c[9]; Value t173056 = c[10]; if (t173056.undef()) t173056 = Value(0.68); Value u_78187 = t173056; Value t173057 = c[11]; if (t173057.undef()) t173057 = Value(0.56); Value v_78188 = t173057; 
Value g_78189 = Value(object()); const Value t173058 = K_78177; needObject(t173058); Value L3_78190 = get(t173058, NM(198), SITE(115711)); Value c2_78191 = get(t173058, NM(167), SITE(115712));
{ double e_78192 = 0.0;
for (; less(Value(e_78192), fl_78184, 0); (e_78192 = (e_78192 + 1.0))) {
{ double k_78193 = 0.0;
for (; less(Value(k_78193), n3_78183, 0); (k_78193 = (k_78193 + 1.0))) {
(void)({ const Value t173065 = ({ const Value t173062 = g_78189; const Value t173063 = Value(std::floor((num(({ const Value t173064[] = {s2_78186, Value(e_78192), Value(k_78193)}; call(G.hash_260, undefined, t173064, uint32_t(3)); })) * 6.0))); Value t173061 = element(t173062, t173063); if (!truthy(t173061)) { t173061 = Value(array()); put(t173062, t173063, t173061); } t173061; }); ({ const Value t173066[] = {listed({add(a2_78179, Value(((({ double t173067 = k_78193; (t173067 + ((1.0 - num(u_78187)) / 2.0)); }) * num(w_78181)) / num(n3_78183)))), add(y_78180, Value((((e_78192 + 0.24) * num(h4_78182)) / num(fl_78184))))})}; invoke(t173065, NM(2), SITE(115713), t173066, uint32_t(1)); }); });
} }
} }
for (Keys t173068(g_78189); t173068.next();) { Value key7_78194 = t173068.now();
{
(void)({ const Value t173069 = c2_78191; invoke(t173069, NM(186), SITE(115714), nullptr, uint32_t(0)); });
for (Walk t173070(element(g_78189, key7_78194)); t173070.next();) { const Value t173071 = listOf(t173070.now()); Value x_78195 = element(t173071, 0.0); Value b_78196 = element(t173071, 1.0);
(void)({ const Value t173072 = c2_78191; ({ const Value t173073[] = {({ const Value t173074 = P16_78178; ({ const Value t173075[] = {x_78195}; invoke(t173074, NM(122), SITE(115715), t173075, uint32_t(1)); }); }), ({ const Value t173076 = P16_78178; ({ const Value t173077[] = {add(b_78196, Value(((num(h4_78182) / num(fl_78184)) * num(v_78188))))}; invoke(t173076, NM(276), SITE(115716), t173077, uint32_t(1)); }); }), Value(({ double t173078 = ((num(w_78181) / num(n3_78183)) * num(u_78187)); (t173078 * num(get(P16_78178, NM(270), SITE(115717)))); })), Value(({ double t173079 = ((num(h4_78182) / num(fl_78184)) * num(v_78188)); (t173079 * num(get(P16_78178, NM(270), SITE(115718)))); }))}; invoke(t173072, NM(250), SITE(115719), t173073, uint32_t(4)); }); });
}
(void)({ const Value t173090 = ({ const Value t173080 = K_78177; ({ const Value t173081[] = {({ const Value t173082 = K_78177; ({ const Value t173083[] = {({ const Value t173084 = K_78177; ({ const Value t173085[] = {({ const Value t173086 = L3_78190; ({ const Value t173087[] = {col_78185}; invoke(t173086, NM(302), SITE(115720), t173087, uint32_t(1)); }); }), get(L3_78190, NM(308), SITE(115721)), Value((0.16 + (0.05 * num(key7_78194))))}; invoke(t173084, NM(269), SITE(115722), t173085, uint32_t(3)); }); }), ((Jmod(num(key7_78194), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM18_2834), Value((0.9 * num(({ const Value t173088 = L3_78190; ({ const Value t173089[] = {Value(((num(key7_78194) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_78194))))}; invoke(t173088, NM(304), SITE(115723), t173089, uint32_t(2)); }); }))))}; invoke(t173082, NM(269), SITE(115724), t173083, uint32_t(3)); }); })}; invoke(t173080, NM(268), SITE(115725), t173081, uint32_t(1)); }); }); set(c2_78191, NM(27), t173090, SITE(115726)); t173090; });
(void)({ const Value t173091 = c2_78191; invoke(t173091, NM(188), SITE(115727), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// starisle 88166
Value w12738(const Call& c) { Globals& G = *now_; (void)c;     Value K_78315 = c[0]; Value i_78316 = c[1]; Value T5_78317 = c[2]; 
Value P16_78318 = ({ const Value t173252[] = {K_78315, i_78316, T5_78317}; call(G.float_2779, undefined, t173252, uint32_t(3)); }); const Value t173253 = T5_78317; needObject(t173253); Value r_78319 = get(t173253, NM(165), SITE(115780)); Value mat5_78320 = get(t173253, NM(275), SITE(115781)); Value g_78321 = ({ const Value t173254[] = {listed({Value(114.0), Value(134.0), Value(87.0)})}; call(mat5_78320, undefined, t173254, uint32_t(1)); });
(void)({ const Value t173255 = P16_78318; ({ const Value t173256[] = {Value((-84.0)), Value((-0.3)), Value(168.0), Value(1.7), ({ const Value t173257[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(mat5_78320, undefined, t173257, uint32_t(1)); })}; invoke(t173255, NM(84), SITE(115782), t173256, uint32_t(5)); }); });
(void)({ const Value t173258 = P16_78318; ({ const Value t173259[] = {listed({listed({Value((-84.0)), Value(1.3)}), listed({Value((-80.0)), Value(2.3)}), listed({Value(80.0), Value(2.3)}), listed({Value(84.0), Value(1.3)})}), g_78321, Value(false)}; invoke(t173258, NM(280), SITE(115783), t173259, uint32_t(3)); }); });
{ double e_78322 = 0.0;
for (; (e_78322 < 5.0); (e_78322 = (e_78322 + 1.0))) {
{
double a2_78323 = ((-76.0) + (e_78322 * 31.5)); double k_78324 = Jmod(num(({ Value t173261 = get(i_78316, NM(144), SITE(115784)); add(t173261, Value((e_78322 * 3.0))); })), 4.0); Value wall5_78325 = ({ const Value t173262[] = {element(listed({listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(206.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(176.0)}), listed({Value(236.0), Value(236.0), Value(236.0)})}), k_78324)}; call(mat5_78320, undefined, t173262, uint32_t(1)); }); Value tile_78326 = ({ const Value t173263[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_78320, undefined, t173263, uint32_t(1)); });
if ((k_78324 == 3.0)) {
{
(void)({ const Value t173264 = P16_78318; ({ const Value t173265[] = {Value(a2_78323), Value(2.0), Value(20.0), Value(4.0), wall5_78325}; invoke(t173264, NM(84), SITE(115785), t173265, uint32_t(5)); }); });
(void)({ const Value t173266 = P16_78318; ({ const Value t173267[] = {Value((a2_78323 + 4.0)), Value(6.0), Value(13.0), Value(3.6), wall5_78325}; invoke(t173266, NM(84), SITE(115786), t173267, uint32_t(5)); }); });
(void)({ const Value t173268 = P16_78318; ({ const Value t173269[] = {Value((a2_78323 + 1.0)), Value(2.6), Value(17.0), Value(2.4), ({ const Value t173270[] = {K_78315, ({ const Value t173271[] = {Value(e_78322)}; call(r_78319, undefined, t173271, uint32_t(1)); })}; call(G.glass_2849, undefined, t173270, uint32_t(2)); })}; invoke(t173268, NM(84), SITE(115787), t173269, uint32_t(5)); }); });
(void)({ const Value t173272 = P16_78318; ({ const Value t173273[] = {Value((a2_78323 + 5.0)), Value(6.5), Value(11.0), Value(2.2), ({ const Value t173274[] = {K_78315, ({ const Value t173275[] = {Value((e_78322 + 9.0))}; call(r_78319, undefined, t173275, uint32_t(1)); })}; call(G.glass_2849, undefined, t173274, uint32_t(2)); })}; invoke(t173272, NM(84), SITE(115788), t173273, uint32_t(5)); }); });
(void)({ const Value t173276 = P16_78318; ({ const Value t173277[] = {Value((a2_78323 - 1.0)), Value(5.6), Value(22.0), Value(0.5), ({ const Value t173278[] = {G.CREAM5_2840}; call(mat5_78320, undefined, t173278, uint32_t(1)); })}; invoke(t173276, NM(84), SITE(115789), t173277, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t173279 = P16_78318; ({ const Value t173280[] = {Value(a2_78323), Value(2.0), Value(21.0), Value(6.4), wall5_78325}; invoke(t173279, NM(84), SITE(115790), t173280, uint32_t(5)); }); });
(void)({ const Value t173281 = P16_78318; ({ const Value t173282[] = {listed({listed({Value((a2_78323 - 1.0)), Value(8.2)}), listed({Value((a2_78323 + 3.0)), Value(11.0)}), listed({Value((a2_78323 + 18.0)), Value(11.0)}), listed({Value((a2_78323 + 22.0)), Value(8.2)})}), ((k_78324 == 1.0) ? tile_78326 : ({ const Value t173283[] = {listed({Value(150.0), Value(100.0), Value(84.0)})}; call(mat5_78320, undefined, t173283, uint32_t(1)); }))}; invoke(t173281, NM(280), SITE(115791), t173282, uint32_t(2)); }); });
if ((k_78324 < 2.0)) {
{
(void)({ const Value t173284 = P16_78318; ({ const Value t173285[] = {Value((a2_78323 + 14.0)), Value(8.0), Value(4.0), Value(5.0), wall5_78325}; invoke(t173284, NM(84), SITE(115792), t173285, uint32_t(5)); }); });
(void)({ const Value t173286 = P16_78318; ({ const Value t173287[] = {listed({listed({Value((a2_78323 + 13.4)), Value(13.0)}), listed({Value((a2_78323 + 16.0)), Value(15.0)}), listed({Value((a2_78323 + 18.6)), Value(13.0)})}), tile_78326}; invoke(t173286, NM(280), SITE(115793), t173287, uint32_t(2)); }); });
}
}
(void)({ const Value t173288[] = {K_78315, P16_78318, Value((a2_78323 + 1.0)), Value(2.4), Value(19.0), Value(5.6), Value(6.0), Value(2.0), listed({Value(70.0), Value(92.0), Value(100.0)}), Value(double(i32(num(({ Value t173289 = get(i_78316, NM(144), SITE(115794)); add(t173289, Value(e_78322)); }))) & i32(1023.0))), Value(0.5), Value(0.55)}; call(G.grid_2850, undefined, t173288, uint32_t(12)); });
}
}
for (Walk t173290(listed({listed({Value((-3.0)), Value(10.0)}), listed({Value(24.0), Value(12.0)}), listed({Value(9.0), Value(6.0)})})); t173290.next();) { const Value t173291 = listOf(t173290.now()); Value x_78327 = element(t173291, 0.0); Value h4_78328 = element(t173291, 1.0);
(void)({ Value t173295 = add(Value(a2_78323), x_78327); Value t173296 = add(h4_78328, Value((3.0 * num(({ const Value t173292[] = {add(Value((e_78322 * 5.0)), x_78327)}; call(r_78319, undefined, t173292, uint32_t(1)); }))))); double t173297 = double(i32(num(add(({ Value t173293 = get(i_78316, NM(144), SITE(115795)); add(t173293, Value((e_78322 * 7.0))); }), x_78327))) | i32(0.0)); Value t173298 = ({ const Value t173294[] = {G.LEAF2_2837}; call(mat5_78320, undefined, t173294, uint32_t(1)); }); f3062(K_78315, P16_78318, t173295, t173296, Value(t173297), t173298, (equal(x_78327, Value(24.0)) ? TX(2141) : TX(2140))); });
}
(void)({ const Value t173299 = P16_78318; ({ const Value t173300[] = {Value((a2_78323 + 6.0)), Value(0.4), Value(0.7), Value(1.0), ({ const Value t173301[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_78320, undefined, t173301, uint32_t(1)); })}; invoke(t173299, NM(84), SITE(115796), t173300, uint32_t(5)); }); });
if (less(({ const Value t173302[] = {Value((40.0 + e_78322))}; call(r_78319, undefined, t173302, uint32_t(1)); }), Value(0.75), 0)) {
{
Value Q6_78329 = ({ const Value t173303[] = {K_78315, ({ const Value t173304 = K_78315; ({ const Value t173305[] = {add(add(get(i_78316, NM(78), SITE(115797)), Value(a2_78323)), Value(8.0)), Value((num(get(i_78316, NM(146), SITE(115798))) - 8.0))}; invoke(t173304, NM(328), SITE(115799), t173305, uint32_t(2)); }); }), ({ const Value t173306 = K_78315; ({ const Value t173307[] = {Value((0.08 * std::sin(num(({ Value t173308 = get(K_78315, NM(161), SITE(115800)); add(t173308, Value(e_78322)); }))))), Value((num(get(i_78316, NM(146), SITE(115801))) - 8.0))}; invoke(t173306, NM(329), SITE(115802), t173307, uint32_t(2)); }); }), Value(({ Value t173310 = get(K_78315, NM(208), SITE(115803)); (num(t173310) / num(({ double t173309 = (num(get(i_78316, NM(146), SITE(115804))) - 8.0); add(Value(t173309), get(K_78315, NM(319), SITE(115805))); }))); })), get(P16_78318, NM(274), SITE(115806))}; call(G.pen5_2532, undefined, t173303, uint32_t(5)); });
(void)({ const Value t173311[] = {K_78315, Q6_78329, Value(0.0), Value(11.0), ({ const Value t173312[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_78320, undefined, t173312, uint32_t(1)); }), made(SHAPE(517), {Value(1.1)})}; call(G.boat2_2764, undefined, t173311, uint32_t(6)); });
(void)({ const Value t173313 = Q6_78329; ({ const Value t173314[] = {listed({listed({Value((-3.0)), Value(1.4)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(2.0), Value(3.2)}), listed({Value(3.4), Value(1.8)})}), ({ const Value t173315[] = {listed({Value(224.0), Value(228.0), Value(228.0)})}; call(mat5_78320, undefined, t173315, uint32_t(1)); })}; invoke(t173313, NM(280), SITE(115807), t173314, uint32_t(2)); }); });
(void)({ const Value t173316 = Q6_78329; ({ const Value t173317[] = {Value((-1.8)), Value(2.0), Value(3.2), Value(0.8), ({ const Value t173318[] = {K_78315, Value(0.4)}; call(G.glass_2849, undefined, t173318, uint32_t(2)); })}; invoke(t173316, NM(84), SITE(115808), t173317, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t173319[] = {K_78315, P16_78318, ({ const Value t173320 = listed({Value((-70.0)), Value((-40.0)), Value((-8.0)), Value(24.0), Value(55.0)}); ({ const Value t173321[] = {Value(function(w12739, "", 1, {}, 2))}; invoke(t173320, NM(16), SITE(115809), t173321, uint32_t(1)); }); }), G.WARM18_2834}; call(G.lampRow_2588, undefined, t173319, uint32_t(4)); });
return undefined;
}
// dryport 88877
Value w12808(const Call& c) { Globals& G = *now_; (void)c;     Value K_78820 = c[0]; Value i_78821 = c[1]; Value T5_78822 = c[2]; 
Value P16_78823 = ({ const Value t174904[] = {K_78820, i_78821, T5_78822}; call(G.float_2779, undefined, t174904, uint32_t(3)); }); const Value t174905 = T5_78822; needObject(t174905); Value mat5_78824 = get(t174905, NM(275), SITE(116670)); Value m3_78825 = get(t174905, NM(270), SITE(116671)); Value con_78826 = ({ const Value t174906[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(mat5_78824, undefined, t174906, uint32_t(1)); });
(void)({ const Value t174907 = P16_78823; ({ const Value t174908[] = {Value((-120.0)), Value((-0.4)), Value(240.0), Value(3.6), ({ const Value t174909[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_78824, undefined, t174909, uint32_t(1)); })}; invoke(t174907, NM(84), SITE(116672), t174908, uint32_t(5)); }); });
for (Walk t174910(listed({listed({Value((-86.0)), Value(23.0)}), listed({Value((-34.0)), Value(23.0)}), listed({Value(22.0), Value(18.0)})})); t174910.next();) { const Value t174911 = listOf(t174910.now()); Value x_78829 = element(t174911, 0.0); Value w_78830 = element(t174911, 1.0);
{
(void)({ const Value t174912 = P16_78823; ({ const Value t174913[] = {listed({listed({Value((num(x_78829) - num(w_78830))), Value(3.2)}), listed({Value(((num(x_78829) - num(w_78830)) + 1.0)), Value(24.0), x_78829, Value(25.0)}), listed({Value((num(add(x_78829, w_78830)) - 1.0)), Value(24.0), add(x_78829, w_78830), Value(3.2)})}), con_78826}; invoke(t174912, NM(518), SITE(116673), t174913, uint32_t(2)); }); });
(void)({ const Value t174914 = P16_78823; ({ const Value t174915[] = {listed({listed({add(x_78829, Value((num(w_78830) * 0.3))), Value(3.2)}), listed({add(x_78829, Value((num(w_78830) * 0.55))), Value(23.0), x_78829, Value(25.0)}), listed({Value((num(add(x_78829, w_78830)) - 1.0)), Value(24.0), add(x_78829, w_78830), Value(3.2)})}), ({ const Value t174916[] = {K_78820, Value(0.1)}; call(G.dark2_2843, undefined, t174916, uint32_t(2)); }), Value(false)}; invoke(t174914, NM(518), SITE(116674), t174915, uint32_t(3)); }); });
(void)({ const Value t174917 = P16_78823; ({ const Value t174918[] = {Value((num(x_78829) - 2.0)), Value(24.4), Value(4.0), Value(3.0), con_78826}; invoke(t174917, NM(84), SITE(116675), t174918, uint32_t(5)); }); });
}
}
Value st4_78827 = ({ const Value t174919[] = {listed({Value(122.0), Value(146.0), Value(160.0)})}; call(mat5_78824, undefined, t174919, uint32_t(1)); });
(void)({ const Value t174920 = P16_78823; ({ const Value t174921[] = {({ Arr* t174922 = array(6); t174922->push(listed({listed({Value((-86.0)), Value(28.0)}), listed({Value(22.0), Value(28.0)})})); t174922->push(listed({listed({Value(22.0), Value(28.0)}), listed({Value(70.0), Value(40.0)})})); t174922->push(listed({listed({Value(70.0), Value(40.0)}), listed({Value(112.0), Value(22.0)})})); spread(t174922, ({ const Value t174923 = listed({Value((-60.0)), Value((-8.0)), Value(48.0)}); ({ const Value t174924[] = {Value(function(w12809, "", 1, {}, 2))}; invoke(t174923, NM(16), SITE(116676), t174924, uint32_t(1)); }); })); t174922->push(listed({listed({Value(70.0), Value(3.0)}), listed({Value(70.0), Value(40.0)})})); t174922->push(listed({listed({Value(78.0), Value(3.0)}), listed({Value(78.0), Value(37.0)})})); Value{t174922}; }), st4_78827, Value(Jmax(1.4, (1.8 * num(m3_78825))))}; invoke(t174920, NM(281), SITE(116677), t174921, uint32_t(3)); }); });
Value S37_78828 = ({ const Value t174925[] = {K_78820, ({ const Value t174926 = K_78820; ({ const Value t174927[] = {add(get(i_78821, NM(78), SITE(116678)), Value(118.0)), Value((num(get(i_78821, NM(146), SITE(116679))) - 16.0))}; invoke(t174926, NM(328), SITE(116680), t174927, uint32_t(2)); }); }), ({ const Value t174928 = K_78820; ({ const Value t174929[] = {Value(0.0), Value((num(get(i_78821, NM(146), SITE(116681))) - 16.0))}; invoke(t174928, NM(329), SITE(116682), t174929, uint32_t(2)); }); }), Value(({ Value t174931 = get(K_78820, NM(208), SITE(116683)); (num(t174931) / num(({ double t174930 = (num(get(i_78821, NM(146), SITE(116684))) - 16.0); add(Value(t174930), get(K_78820, NM(319), SITE(116685))); }))); })), get(P16_78823, NM(274), SITE(116686))}; call(G.pen5_2532, undefined, t174925, uint32_t(5)); });
(void)({ const Value t174932 = S37_78828; ({ const Value t174933[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-68.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t174934[] = {listed({Value(116.0), Value(62.0), Value(54.0)})}; call(mat5_78824, undefined, t174934, uint32_t(1)); })}; invoke(t174932, NM(518), SITE(116687), t174933, uint32_t(2)); }); });
(void)({ const Value t174935 = S37_78828; ({ const Value t174936[] = {Value((-62.0)), Value(9.0), Value(12.0), Value(14.0), ({ const Value t174937[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(mat5_78824, undefined, t174937, uint32_t(1)); })}; invoke(t174935, NM(84), SITE(116688), t174936, uint32_t(5)); }); });
{ double e_78832 = 0.0;
for (; (e_78832 < 4.0); (e_78832 = (e_78832 + 1.0))) {
(void)({ const Value t174939 = S37_78828; ({ const Value t174940[] = {Value(((-40.0) + (e_78832 * 22.0))), Value(9.0), Value(15.0), Value(2.4), ({ const Value t174941[] = {listed({Value(186.0), Value(184.0), Value(174.0)})}; call(mat5_78824, undefined, t174941, uint32_t(1)); })}; invoke(t174939, NM(84), SITE(116689), t174940, uint32_t(5)); }); });
} }
(void)({ const Value t174942[] = {K_78820, P16_78823, listed({listed({Value((-86.0)), Value(29.0)}), listed({Value((-34.0)), Value(29.0)}), listed({Value(22.0), Value(29.0)}), listed({Value(70.0), Value(41.0)}), listed({Value(112.0), Value(23.0)})}), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2588, undefined, t174942, uint32_t(6)); });
if (truthy(({ const Value t174943[] = {K_78820}; call(G.day13_2846, undefined, t174943, uint32_t(1)); }))) {
{ double e_78833 = 0.0;
for (; (e_78833 < 3.0); (e_78833 = (e_78833 + 1.0))) {
(void)({ Value t174951 = get(K_78820, NM(167), SITE(116690)); Value t174952 = ({ const Value t174945 = P16_78823; ({ const Value t174946[] = {Value((112.0 + (e_78833 * 2.0)))}; invoke(t174945, NM(122), SITE(116691), t174946, uint32_t(1)); }); }); Value t174953 = ({ const Value t174947 = P16_78823; ({ const Value t174948[] = {Value((17.0 - (e_78833 * 4.0)))}; invoke(t174947, NM(276), SITE(116692), t174948, uint32_t(1)); }); }); double t174954 = ((3.0 + e_78833) * num(m3_78825)); Value t174955 = ({ const Value t174949 = K_78820; ({ const Value t174950[] = {get(get(K_78820, NM(198), SITE(116693)), NM(308), SITE(116694)), G.WHITE17_2833, Value((0.5 * num(get(get(K_78820, NM(198), SITE(116695)), NM(298), SITE(116696)))))}; invoke(t174949, NM(269), SITE(116697), t174950, uint32_t(3)); }); }); f70(t174951, t174952, t174953, t174954, t174955, Value(0.22), Value(e_78833)); });
} }
}
return undefined;
}
// son 89477
Value w12867(const Call& c) { Globals& G = *now_; (void)c;     Value K_79253 = c[0]; Value q2_79254 = c[1]; Value T5_79255 = c[2]; 
Value P16_79256 = ({ const Value t176336[] = {K_79253, T5_79255}; call(G.S0_2883, undefined, t176336, uint32_t(2)); }); Value f3_79257 = get(T5_79255, NM(188), SITE(117432)); double w_79258 = (num(get(K_79253, NM(161), SITE(117433))) * 3.4);
{ double e_79259 = 0.0;
for (; (e_79259 < 2.0); (e_79259 = (e_79259 + 1.0))) {
{
(void)({ const Value t176338 = P16_79256; ({ const Value t176339[] = {listed({listed({Value((0.5 + (e_79259 * 0.5))), Value(0.0)}), listed({Value((0.36 + (e_79259 * 0.5))), Value(0.5)}), listed({Value((0.44 + (e_79259 * 0.5))), Value(0.9)}), listed({Value((0.82 + (e_79259 * 0.5))), Value(0.9)}), listed({Value((0.9 + (e_79259 * 0.5))), Value(0.5)}), listed({Value((0.76 + (e_79259 * 0.5))), Value(0.0)})}), ({ const Value t176340[] = {(truthy(e_79259) ? listed({Value(186.0), Value(92.0), Value(58.0)}) : listed({Value(212.0), Value(146.0), Value(72.0)}))}; call(f3_79257, undefined, t176340, uint32_t(1)); })}; invoke(t176338, NM(518), SITE(117434), t176339, uint32_t(2)); }); });
(void)({ const Value t176341 = P16_79256; ({ const Value t176342[] = {Value((0.42 + (e_79259 * 0.5))), Value(0.86), Value(0.42), Value(0.08), ({ const Value t176343[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_79257, undefined, t176343, uint32_t(1)); }), Value(false)}; invoke(t176341, NM(84), SITE(117435), t176342, uint32_t(6)); }); });
}
} }
(void)({ const Value t176344 = K_79253; ({ const Value t176345[] = {get(q2_79254, NM(78), SITE(117436)), get(q2_79254, NM(146), SITE(117437)), ({ Obj* t176346 = object(5); copyInto(t176346, ({ const Value t176347 = K_79253; ({ const Value t176348[] = {get(q2_79254, NM(148), SITE(117438))}; invoke(t176347, NM(384), SITE(117439), t176348, uint32_t(1)); }); })); t176346->put(NM(151), TX(968)); t176346->put(NM(152), Value(1.0)); t176346->put(NM(113), Value(1.0)); t176346->put(NM(114), TX(8575)); Value{t176346}; })}; invoke(t176344, NM(164), SITE(117440), t176345, uint32_t(3)); }); });
(void)({ const Value t176349 = K_79253; ({ const Value t176350[] = {add(get(q2_79254, NM(78), SITE(117441)), Value(2.4)), get(q2_79254, NM(146), SITE(117442)), ({ Obj* t176351 = object(5); copyInto(t176351, ({ const Value t176352 = K_79253; ({ const Value t176353[] = {add(get(q2_79254, NM(148), SITE(117443)), Value(1.0))}; invoke(t176352, NM(384), SITE(117444), t176353, uint32_t(1)); }); })); t176351->put(NM(152), Value(1.0)); t176351->put(NM(151), TX(88)); t176351->put(NM(113), Value(1.0)); t176351->put(NM(114), TX(7586)); Value{t176351}; })}; invoke(t176349, NM(164), SITE(117445), t176350, uint32_t(3)); }); });
(void)({ const Value t176354 = P16_79256; ({ const Value t176355[] = {listed({listed({listed({Value(2.5), Value(1.44)}), listed({Value(3.3), Value((1.5 + (0.06 * std::sin(w_79258))))})})}), ({ const Value t176356[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_79257, undefined, t176356, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T5_79255, NM(270), SITE(117446))))))}; invoke(t176354, NM(281), SITE(117447), t176355, uint32_t(3)); }); });
(void)({ const Value t176357 = P16_79256; ({ const Value t176358[] = {listed({listed({Value(3.2), Value(1.6)}), listed({Value(3.5), Value(1.7)}), listed({Value(3.5), Value(1.3)}), listed({Value(3.2), Value(1.42)})}), ({ const Value t176359[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_79257, undefined, t176359, uint32_t(1)); })}; invoke(t176357, NM(280), SITE(117448), t176358, uint32_t(2)); }); });
(void)({ const Value t176360 = K_79253; ({ const Value t176361[] = {add(get(q2_79254, NM(78), SITE(117449)), Value(4.4)), get(q2_79254, NM(146), SITE(117450)), ({ Obj* t176362 = object(2); copyInto(t176362, ({ const Value t176363 = K_79253; ({ const Value t176364[] = {add(get(q2_79254, NM(148), SITE(117451)), Value(2.0))}; invoke(t176363, NM(384), SITE(117452), t176364, uint32_t(1)); }); })); t176362->put(NM(152), Value((-1.0))); Value{t176362}; })}; invoke(t176360, NM(164), SITE(117453), t176361, uint32_t(3)); }); });
(void)({ const Value t176365 = P16_79256; ({ const Value t176366[] = {listed({listed({Value(3.7), Value(0.1)}), listed({Value(3.4), Value(0.6), Value(3.8), Value(0.84)}), listed({Value(3.7), Value(1.1), Value(4.0), Value(1.2)}), listed({Value(4.3), Value(1.1), Value(4.2), Value(0.84)}), listed({Value(4.6), Value(0.6), Value(4.3), Value(0.1)})}), ({ const Value t176367[] = {listed({Value(132.0), Value(74.0), Value(48.0)})}; call(f3_79257, undefined, t176367, uint32_t(1)); })}; invoke(t176365, NM(518), SITE(117454), t176366, uint32_t(2)); }); });
(void)({ const Value t176368 = P16_79256; ({ const Value t176369[] = {listed({listed({listed({Value(4.0), Value(1.2)}), listed({Value(4.04), Value(2.0)})})}), ({ const Value t176370[] = {listed({Value(72.0), Value(50.0), Value(40.0)})}; call(f3_79257, undefined, t176370, uint32_t(1)); }), Value(Jmax(1.4, (0.09 * num(get(T5_79255, NM(270), SITE(117455))))))}; invoke(t176368, NM(281), SITE(117456), t176369, uint32_t(3)); }); });
for (Walk t176371(listed({Value((-1.0)), Value(1.0)})); t176371.next();) { Value d_79260 = t176371.now();
(void)({ const Value t176372 = K_79253; ({ const Value t176373[] = {Value((({ double t176374 = (num(get(q2_79254, NM(78), SITE(117457))) - 3.0); (t176374 + (num(d_79260) * 0.42)); }) + (0.16 * std::sin((w_79258 * 0.5))))), get(q2_79254, NM(146), SITE(117458)), ({ Obj* t176375 = object(3); copyInto(t176375, ({ const Value t176376 = K_79253; ({ const Value t176377[] = {add(add(get(q2_79254, NM(148), SITE(117459)), Value(5.0)), d_79260)}; invoke(t176376, NM(384), SITE(117460), t176377, uint32_t(1)); }); })); t176375->put(NM(152), ((std::sin((w_79258 * 0.25)) > 0.0) ? Value((-num(d_79260))) : d_79260)); t176375->put(NM(151), ((std::sin(num(add(Value((w_79258 * 0.5)), d_79260))) > 0.0) ? TX(1308) : TX(88))); Value{t176375}; })}; invoke(t176372, NM(164), SITE(117461), t176373, uint32_t(3)); }); });
}
return undefined;
}
// function 90583
Value w12965(const Call& c) { (void)c;     Value e_79578 = c[0]; 
return Value(less(get(e_79578, NM(230), SITE(117865)), Value(0.9), 0));
}
// furnace 91731
Value w13071(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80005 = c[0]; Value w_80006 = c[1]; Value h4_80007 = c[2]; Value sd_80008 = c[3]; 
Value st4_80009 = listed({Value(104.0), Value(100.0), Value(98.0)});
(void)({ const Value t177771 = B13_80005; ({ const Value t177772[] = {listed({listed({Value(((-num(w_80006)) * 0.3)), Value(0.0)}), listed({Value(((-num(w_80006)) * 0.34)), Value((num(h4_80007) * 0.5))}), listed({Value(((-num(w_80006)) * 0.16)), Value((num(h4_80007) * 0.7))}), listed({Value(((-num(w_80006)) * 0.14)), h4_80007}), listed({Value((num(w_80006) * 0.14)), h4_80007}), listed({Value((num(w_80006) * 0.16)), Value((num(h4_80007) * 0.7))}), listed({Value((num(w_80006) * 0.34)), Value((num(h4_80007) * 0.5))}), listed({Value((num(w_80006) * 0.3)), Value(0.0)})}), st4_80009}; invoke(t177771, NM(280), SITE(118315), t177772, uint32_t(2)); }); });
(void)({ const Value t177773 = B13_80005; ({ const Value t177774[] = {Value(((-num(w_80006)) * 0.34)), Value(0.0), Value((num(w_80006) * 0.68)), Value((num(h4_80007) * 0.7)), Value(0.4)}; invoke(t177773, NM(15), SITE(118316), t177774, uint32_t(5)); }); });
(void)({ const Value t177775 = B13_80005; ({ const Value t177776[] = {Value(((-num(w_80006)) * 0.2)), Value((num(h4_80007) * 0.08)), Value((num(w_80006) * 0.4)), Value((num(h4_80007) * 0.1)), ({ const Value t177777[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.95)}; call(G.css3_2979, undefined, t177777, uint32_t(2)); }), Value(0.0)}; invoke(t177775, NM(84), SITE(118317), t177776, uint32_t(6)); }); });
(void)({ const Value t177778 = B13_80005; ({ const Value t177779[] = {Value(0.0), Value((num(h4_80007) * 0.13)), Value((num(w_80006) * 0.7)), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.7)}; invoke(t177778, NM(245), SITE(118318), t177779, uint32_t(5)); }); });
{ double i_80010 = 0.0;
for (; (i_80010 < 4.0); (i_80010 = (i_80010 + 1.0))) {
(void)({ const Value t177781 = B13_80005; ({ const Value t177782[] = {listed({listed({Value(((-num(w_80006)) * 0.33)), Value((num(h4_80007) * (0.26 + (0.07 * i_80010))))}), listed({Value((num(w_80006) * 0.33)), Value((num(h4_80007) * (0.26 + (0.07 * i_80010))))})}), null, Value(0.0), Value(0.5)}; invoke(t177781, NM(49), SITE(118319), t177782, uint32_t(4)); }); });
} }
(void)({ const Value t177783 = B13_80005; ({ const Value t177784[] = {listed({listed({Value(((-num(w_80006)) * 0.5)), Value(0.0)}), listed({Value(((-num(w_80006)) * 0.5)), Value((num(h4_80007) * 0.8))}), listed({Value(((-num(w_80006)) * 0.14)), Value((num(h4_80007) * 0.9))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t177783, NM(49), SITE(118320), t177784, uint32_t(3)); }); });
(void)({ const Value t177785 = B13_80005; ({ const Value t177786[] = {listed({listed({Value((num(w_80006) * 0.5)), Value(0.0)}), listed({Value((num(w_80006) * 0.5)), Value((num(h4_80007) * 0.66))}), listed({Value((num(w_80006) * 0.2)), Value((num(h4_80007) * 0.74))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t177785, NM(49), SITE(118321), t177786, uint32_t(3)); }); });
(void)({ const Value t177787 = B13_80005; ({ const Value t177788[] = {Value((num(w_80006) * 0.26)), Value(0.0), Value((num(w_80006) * 0.26)), Value((num(h4_80007) * 0.3)), element(G.STONE3_2988, 3.0)}; invoke(t177787, NM(84), SITE(118322), t177788, uint32_t(5)); }); });
(void)({ const Value t177789 = B13_80005; ({ const Value t177790[] = {Value((num(w_80006) * 0.28)), Value((num(w_80006) * 0.5)), Value(1.0), Value((num(h4_80007) * 0.28)), Value(3.0), Value(4.0), Value(0.6), Value(0.5), sd_80008, Value(0.8)}; invoke(t177789, NM(1645), SITE(118323), t177790, uint32_t(10)); }); });
(void)({ const Value t177791 = B13_80005; ({ const Value t177792[] = {listed({listed({Value(((-num(w_80006)) * 0.14)), h4_80007}), listed({Value(((-num(w_80006)) * 0.14)), add(h4_80007, Value(9.0))})}), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.5)}; invoke(t177791, NM(49), SITE(118324), t177792, uint32_t(3)); }); });
return undefined;
}
// swing 92132
Value w13116(const Call& c) { (void)c;     Value B13_80286 = c[0]; 
for (Walk t178376(listed({Value((-1.0)), Value(1.0)})); t178376.next();) { Value s2_80287 = t178376.now();
{
(void)({ const Value t178377 = B13_80286; ({ const Value t178378[] = {listed({listed({Value(((num(s2_80287) * 2.3) - 0.7)), Value(0.0)}), listed({Value((num(s2_80287) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t178377, NM(49), SITE(118547), t178378, uint32_t(3)); }); });
(void)({ const Value t178379 = B13_80286; ({ const Value t178380[] = {listed({listed({Value(((num(s2_80287) * 2.3) + 0.7)), Value(0.0)}), listed({Value((num(s2_80287) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t178379, NM(49), SITE(118548), t178380, uint32_t(3)); }); });
}
}
(void)({ const Value t178381 = B13_80286; ({ const Value t178382[] = {listed({listed({Value((-2.3)), Value(4.2)}), listed({Value(2.3), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t178381, NM(49), SITE(118549), t178382, uint32_t(3)); }); });
return undefined;
}
// statue 92349
Value w13148(const Call& c) { (void)c;     Value E2_80408 = c[0]; 
(void)({ const Value t178711 = E2_80408; ({ const Value t178712[] = {TX(1422), Value(0.0), Value(0.0), Value(4.0), Value(4.0)}; invoke(t178711, NM(482), SITE(118746), t178712, uint32_t(5)); }); });
if (less(get(E2_80408, NM(1070), SITE(118747)), Value(0.4), 1)) {
{
(void)({ const Value t178713 = E2_80408; ({ const Value t178714[] = {Value(1.0), Value(2.4), made(SHAPE(4), {TX(1340), Value(1.0)})}; invoke(t178713, NM(700), SITE(118748), t178714, uint32_t(3)); }); });
if (less(({ const Value t178715 = E2_80408; ({ const Value t178716[] = {Value(4.0)}; invoke(t178715, NM(165), SITE(118749), t178716, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t178717 = E2_80408; ({ const Value t178718[] = {Value(2.0), Value((-2.2)), made(SHAPE(4), {TX(1275), Value(1.0)})}; invoke(t178717, NM(700), SITE(118750), t178718, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 95497
Value w13303(const Call& c) { (void)c;   const Value l_80906 = c.fn->held_()[0]; Box* i_80907 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value w_80908 = c[0]; Value j_80909 = c[1]; 
return ({ const Value t179744 = l_80906; ({ const Value t179745[] = {({ Obj* t179746 = object(3); copyInto(t179746, w_80908); t179746->put(NM(220), glue({TX(8734), i_80907->v, TX(50), j_80909})); t179746->put(NM(302), Value(function(w13304, "paint", 1, {w_80908}, 2))); Value{t179746}; })}; invoke(t179744, NM(2), SITE(119395), t179745, uint32_t(1)); }); });
}
// brackets 99841
Value w13612(const Call& c) { Globals& G = *now_; (void)c;     Value K_82612 = c[0]; Value P16_82613 = c[1]; Value x_82614 = c[2]; Value w_82615 = c[3]; Value y_82616 = c[4]; Value h4_82617 = c[5]; Value red_82618 = c[6]; 
Value f3_82619 = ({ const Value t183545[] = {K_82612}; call(G.near6_2529, undefined, t183545, uint32_t(1)); });
(void)({ const Value t183546 = P16_82613; ({ const Value t183547[] = {Value(((num(x_82614) - (num(w_82615) / 2.0)) - 0.5)), y_82616, add(w_82615, Value(1.0)), h4_82617, ({ const Value t183548[] = {(truthy(red_82618) ? listed({Value(150.0), Value(56.0), Value(40.0)}) : listed({Value(80.0), Value(66.0), Value(56.0)}))}; call(f3_82619, undefined, t183548, uint32_t(1)); })}; invoke(t183546, NM(84), SITE(121493), t183547, uint32_t(5)); }); });
if (less(get(P16_82613, NM(270), SITE(121494)), Value(3.0), 0)) {
return undefined;
}
Value l_82620 = Value(array()); double n3_82621 = Jmax(4.0, Jround((num(w_82615) / 1.6)));
{ double e_82622 = 0.0;
for (; (e_82622 <= n3_82621); (e_82622 = (e_82622 + 1.0))) {
{
double a2_82623 = ({ double t183551 = ((num(x_82614) - (num(w_82615) / 2.0)) - 0.3); (t183551 + (({ double t183550 = e_82622; (t183550 * num(add(w_82615, Value(0.6)))); }) / n3_82621)); });
(void)({ const Value t183552 = l_82620; ({ const Value t183553[] = {listed({listed({Value((a2_82623 - 0.34)), add(y_82616, h4_82617)}), listed({Value((a2_82623 - 0.34)), add(y_82616, Value((num(h4_82617) * 0.5)))}), listed({Value(a2_82623), add(y_82616, Value((num(h4_82617) * 0.1)))}), listed({Value((a2_82623 + 0.34)), add(y_82616, Value((num(h4_82617) * 0.5)))}), listed({Value((a2_82623 + 0.34)), add(y_82616, h4_82617)})})}; invoke(t183552, NM(2), SITE(121495), t183553, uint32_t(1)); }); });
}
} }
(void)({ const Value t183554 = P16_82613; ({ const Value t183555[] = {l_82620, ({ const Value t183556[] = {(truthy(red_82618) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(190.0), Value(176.0), Value(150.0)}))}; call(f3_82619, undefined, t183556, uint32_t(1)); }), Value(Jmax(0.8, (0.1 * num(get(P16_82613, NM(270), SITE(121496))))))}; invoke(t183554, NM(281), SITE(121497), t183555, uint32_t(3)); }); });
return undefined;
}
// function 100875
Value w13637(const Call& c) { (void)c;   const Value k_82802 = c.fn->held_()[0];  Value q2_82804 = c[0]; Value e_82805 = c[1]; 
return Value(((num(q2_82804) - ((num(k_82802) * (num(e_82805) - 15.0)) * 100.0)) - 2.0));
}
// plain6 101721
Value w13716(const Call& c) { (void)c;     Value q2_83427 = c[0]; 
return Value((((less(get(q2_83427, NM(624), SITE(122672)), Value(0.5), 1) && less(get(q2_83427, NM(153), SITE(122673)), Value(1.02), 0)) && less(get(q2_83427, NM(270), SITE(122674)), Value(1.02), 0)) && equal(get(q2_83427, NM(4), SITE(122675)), Value(0.0))));
}
// rgbOf 101907
Value f13726(Value q2_83486) { 
return ({ const Value t185962 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t185963[] = {Value(function(w13727, "", 1, {q2_83486}, 2))}; invoke(t185962, NM(16), SITE(122751), t185963, uint32_t(1)); }); });
}
// city3 103415
Value w13893(const Call& c) { Globals& G = *now_; (void)c;     Value X_84430 = c[0]; Value z_84431 = c[1]; Value base10_84432 = c[2]; Value k_84433 = c[3]; Value sd_84434 = c[4]; 
return Value(({ double t188574 = (num(base10_84432) - 0.5); (t188574 + (less(z_84431, Value(9000.0), 1) ? (260.0 * num(({ const Value t188573[] = {sd_84434, add(k_84433, Value(100.0)), X_84430, Value((num(z_84431) * 0.3))}; call(G.ribs2_3458, undefined, t188573, uint32_t(4)); }))) : 0.0)); }));
}
// hills3 103433
Value w13898(const Call& c) { Globals& G = *now_; (void)c;     Value X_84453 = c[0]; Value z_84454 = c[1]; Value base10_84455 = c[2]; Value k_84456 = c[3]; Value sd_84457 = c[4]; Value w_84458 = c[5]; 
Value n3_84459 = ({ const Value t188597[] = {sd_84457, k_84456, X_84453, Value(((num(z_84454) * 0.4) + 180.0)), Value(((num(z_84454) * 0.15) + 60.0)), Value(((num(z_84454) * 0.05) + 20.0))}; call(G.N34_3456, undefined, t188597, uint32_t(6)); }); double off3_84460 = Jmax(0.0, (num(z_84454) - 42.0)); Value r_84461 = ({ const Value t188598[] = {sd_84457, add(k_84456, Value(100.0)), X_84453, Value(((num(z_84454) * 0.24) + 190.0))}; call(G.ribs2_3458, undefined, t188598, uint32_t(4)); }); Value view10_84462 = ({ const Value t188599[] = {w_84458, X_84453}; call(G.open6_3464, undefined, t188599, uint32_t(2)); }); double side7_84463 = ({ Value t188602 = ({ const Value t188600[] = {({ const Value t188601[] = {sd_84457, Value(610.0), Value((num(X_84453) / 900.0))}; call(G.noise_261, undefined, t188601, uint32_t(3)); }), Value((-0.42)), Value(0.1)}; call(G.ease_259, undefined, t188600, uint32_t(3)); }); (num(t188602) * (1.0 - (0.95 * num(view10_84462)))); });
if (less(z_84454, Value(60.0), 0)) {
return add(base10_84455, Value(((off3_84460 * 0.06) * side7_84463)));
}
return ({ Value t188606 = ({ Value t188605 = add(base10_84455, Value((((side7_84463 * Jmin(off3_84460, 420.0)) * 0.42) * (0.35 + (0.9 * num(r_84461)))))); add(t188605, Value(({ double t188604 = (less(z_84454, Value(420.0), 1) ? ({ double t188603 = (60.0 + ((Jmin(num(z_84454), 6000.0) * 0.052) * num(r_84461))); (t188603 + (less(z_84454, Value(8000.0), 1) ? (500.0 * num(r_84461)) : 0.0)); }) : 0.0); (t188604 * (1.0 - (0.9 * num(view10_84462)))); }))); }); add(t188606, Value(((Jmin(off3_84460, 300.0) * 0.04) * num(n3_84459)))); });
}
// turn3 104137
Value w13928(const Call& c) { Globals& G = *now_; (void)c;     Value k0_84542 = c[0]; Value a0_84543 = c[1]; Value want_84544 = c[2]; Value was_84545 = c[3]; 
Value k_84546 = ({ const Value t188689[] = {({ double t188692 = ({ double t188690 = (num(want_84544) - num(was_84545)); (t188690 / G.STEP9_3485); }); add(Value(t188692), ({ const Value t188691[] = {Value(((num(want_84544) - num(a0_84543)) * 0.0012)), Value((-0.0008)), Value(0.0008)}; call(G.clamp4_256, undefined, t188691, uint32_t(3)); })); }), Value((-G.BEND2_3490)), Value(G.BEND2_3490)}; call(G.clamp4_256, undefined, t188689, uint32_t(3)); });
return add(k0_84542, ({ const Value t188693[] = {Value((num(k_84546) - num(k0_84542))), Value(((-0.000022) * G.STEP9_3485)), Value((0.000022 * G.STEP9_3485))}; call(G.clamp4_256, undefined, t188693, uint32_t(3)); }));
}
// paint 104377
Value w13955(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_84664 = c[0]; Value draw4_84665 = c[1]; 
(void)({ const Value t188984 = ({ const Value t188983 = get(at15_84664, NM(363), SITE(124462)); truthy(t188983) ? t188983 : Value(0.0); }); set(self, NM(998), t188984, SITE(124463)); t188984; });
{ Finally fin_188985([&] {
(void)({ const double t188986 = 0.0; set(self, NM(998), Value(t188986), SITE(124464)); t188986; });
});
{
return ({ const Value t188987 = self; ({ const Value t188988[] = {at15_84664, draw4_84665}; invoke(t188987, NM(3167), SITE(124465), t188988, uint32_t(2)); }); });
}
}
}
// function 104409
Value w13963(const Call& c) { (void)c; const Value self = c.fn->held_()[13];  const Value at15_84666 = c.fn->held_()[0]; const Value c3_84728 = c.fn->held_()[1]; const Value k2_84734 = c.fn->held_()[2]; const Value k22_84735 = c.fn->held_()[3]; const Value ox2_84732 = c.fn->held_()[4]; const Value oy2_84733 = c.fn->held_()[5]; const Value see3_84736 = c.fn->held_()[6]; Box* leaf4_84677 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* hue3_84676 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_84675 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* draw4_84667 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value m4_84731 = c.fn->held_()[11]; Box* notes_84674 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value K_84739 = c[0]; 
(void)({ const Value t189062 = self; ({ const Value t189063[] = {Value(false)}; invoke(t189062, NM(322), SITE(124527), t189063, uint32_t(1)); }); });
(void)({ const bool t189064 = (less(get(get(K_84739, NM(198), SITE(124528)), NM(230), SITE(124529)), Value(0.1), 1) || equal(get(get(get(K_84739, NM(157), SITE(124530)), NM(79), SITE(124531)), NM(50), SITE(124532)), TX(82))); set(self, NM(357), Value(t189064), SITE(124533)); t189064; });
Value x_84740 = ({ const Value t189065 = K_84739; ({ const Value t189066[] = {get(at15_84666, NM(78), SITE(124534)), get(at15_84666, NM(146), SITE(124535))}; invoke(t189065, NM(328), SITE(124536), t189066, uint32_t(2)); }); }); Value y_84741 = ({ const Value t189067 = K_84739; ({ const Value t189068[] = {get(at15_84666, NM(227), SITE(124537)), get(at15_84666, NM(146), SITE(124538))}; invoke(t189067, NM(329), SITE(124539), t189068, uint32_t(2)); }); });
(void)({ const Value t189069 = c3_84728; ({ const Value t189070[] = {k2_84734, Value(0.0), Value(0.0), k22_84735, Value(((num(ox2_84732) - num(x_84740)) * num(k2_84734))), Value(((num(oy2_84733) - num(y_84741)) * num(k22_84735)))}; invoke(t189069, NM(572), SITE(124540), t189070, uint32_t(6)); }); });
(void)({ const Value t189071 = c3_84728; invoke(t189071, NM(186), SITE(124541), nullptr, uint32_t(0)); });
if (truthy(see3_84736)) {
{
(void)(leaf4_84677->v = ({ const Value t189072 = get(K_84739, NM(198), SITE(124542)); ({ const Value t189073[] = {listed({Value(104.0), Value(124.0), Value(72.0)})}; invoke(t189072, NM(302), SITE(124543), t189073, uint32_t(1)); }); }));
(void)(hue3_84676->v = Value(function(w13964, "hue3", 1, {K_84739, at15_84666}, 2)));
(void)(tone3_84675->v = made(SHAPE(1996), {Value(less(get(get(K_84739, NM(198), SITE(124544)), NM(230), SITE(124545)), Value(0.3), 1)), ({ const Value t189074[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(hue3_84676->v, undefined, t189074, uint32_t(1)); }), ({ const Value t189075[] = {listed({Value(128.0), Value(126.0), Value(120.0)})}; call(hue3_84676->v, undefined, t189075, uint32_t(1)); }), ({ const Value t189076[] = {listed({Value(122.0), Value(118.0), Value(110.0)})}; call(hue3_84676->v, undefined, t189076, uint32_t(1)); }), ({ const Value t189077[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(hue3_84676->v, undefined, t189077, uint32_t(1)); }), listed({({ const Value t189078[] = {listed({Value(92.0), Value(96.0), Value(98.0)})}; call(hue3_84676->v, undefined, t189078, uint32_t(1)); }), ({ const Value t189079[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(hue3_84676->v, undefined, t189079, uint32_t(1)); })}), ({ const Value t189081 = get(K_84739, NM(397), SITE(124546)); truthy(t189081) ? t189081 : ({ const Value t189080[] = {listed({Value(104.0), Value(122.0), Value(74.0)})}; call(hue3_84676->v, undefined, t189080, uint32_t(1)); }); }), (less(get(K_84739, NM(363), SITE(124552)), Value(0.4), 1) ? ({ const Value t189082 = K_84739; ({ const Value t189083[] = {get(get(K_84739, NM(198), SITE(124547)), NM(79), SITE(124548)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K_84739, NM(198), SITE(124549)), NM(298), SITE(124550))))))}; invoke(t189082, NM(269), SITE(124551), t189083, uint32_t(3)); }); }) : null)}));
if (truthy(get(at15_84666, NM(1958), SITE(124553)))) {
(void)({ const Value t189084[] = {K_84739}; call(draw4_84667->v, undefined, t189084, uint32_t(1)); });
} else {
(void)(notes_84674->v = ({ Value t189085 = Value(function(w13965, "", 0, {Value(reinterpret_cast<uint64_t>(draw4_84667), 0), K_84739}, 2)); Value t189086 = Value(function(w13966, "", 1, {k2_84734, ox2_84732, m4_84731}, 2)); f115(t189085, t189086, Value(function(w13967, "", 1, {oy2_84733, k22_84735, m4_84731}, 2)), c3_84728); }));
}
}
} else {
(void)({ const Value t189087[] = {K_84739}; call(draw4_84667->v, undefined, t189087, uint32_t(1)); });
}
return Value(1.0);
}
// again 104516
Value w13975(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value go4_84700 = c.fn->held_()[0]; const Value t_84705 = c.fn->held_()[1]; const Value out10_84695 = c.fn->held_()[2];  Value time_84780 = c[0]; 
(void)({ const Value t189148[] = {time_84780}; call(go4_84700, undefined, t189148, uint32_t(1)); });
(void)({ const Value t189149 = get(self, NM(344), SITE(124603)); ({ const Value t189150[] = {t_84705, get(out10_84695, NM(1537), SITE(124604))}; invoke(t189149, NM(188), SITE(124605), t189150, uint32_t(2)); }); });
return undefined;
}
// function 104747
Value w13997(const Call& c) { (void)c; Value self = c.self;    Value n3_84862 = c[0]; Value s2_84863 = c[1]; 
Value Z6_84864 = row({30000.0, 15000.0, 7500.0, 3600.0, 1800.0, 900.0, 480.0, 260.0, 150.0, 95.0, 68.0, 53.0}); Value id_84865 = ({ Value t189317 = add(n3_84862, TX(249)); add(t189317, Value(Jround((num(s2_84863) / 100.0)))); });
if (({ Value t189318 = get(self, NM(3175), SITE(124769)); !equal(t189318, Value(Jround((num(s2_84863) / 100.0)))); })) {
{
(void)({ const double t189319 = Jround((num(s2_84863) / 100.0)); set(self, NM(3175), Value(t189319), SITE(124770)); t189319; });
(void)({ const Value t189320 = Value(object()); set(self, NM(3176), t189320, SITE(124771)); t189320; });
(void)({ const Value t189321 = self; ({ const Value t189322[] = {get(self, NM(130), SITE(124772)), Value(600.0), Value(300.0), made(SHAPE(2001), {s2_84863, Value(3.0), Value(1.0)}), Value(function(w13998, "", 1, {Z6_84864, self}, 2))}; invoke(t189321, NM(2090), SITE(124773), t189322, uint32_t(5)); }); });
}
}
(void)({ id_84865; undefined; });
return element(get(self, NM(3176), SITE(124774)), n3_84862);
}
// dim5 106560
Value w14113(const Call& c) { (void)c;     Value c2_85455 = c[0]; Value k_85456 = c[1]; 
return ({ const Value t190162 = c2_85455; ({ const Value t190163[] = {Value(function(w14114, "", 1, {k_85456}, 2))}; invoke(t190162, NM(16), SITE(125223), t190163, uint32_t(1)); }); });
}
// clear 106793
Value w14142(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines5_85621 = c[0]; Value X_85622 = c[1]; Value z_85623 = c[2]; 
double k_85624 = 1.0;
for (Walk t190441(lines5_85621); t190441.next();) { Value l_85625 = t190441.now();
if (({ double t190442 = std::fabs((num(X_85622) - num(get(l_85625, NM(78), SITE(125411))))); (t190442 < (num(get(l_85625, NM(376), SITE(125412))) - 20.0)); })) {
(void)(k_85624 = ({ double t190444 = k_85624; Jmin(t190444, num(({ const Value t190443[] = {Value(std::fabs((num(z_85623) - num(get(l_85625, NM(146), SITE(125413)))))), add(get(l_85625, NM(331), SITE(125414)), Value(5.0)), add(get(l_85625, NM(331), SITE(125415)), Value(7.0))}; call(G.ease_259, undefined, t190443, uint32_t(3)); }))); }));
}
}
return Value(k_85624);
}
// sock 108099
Value w14215(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86064 = c[0]; Value d_86065 = c[1]; 
(void)({ const Value t191078 = self; ({ const Value t191079[] = {X_86064, d_86065}; invoke(t191078, NM(54), SITE(125803), t191079, uint32_t(2)); }); });
(void)({ const Value t191080 = self; ({ const Value t191081[] = {X_86064, d_86065, Value(0.0), Value(6.0), Value(0.1), get(G.C2_3689, NM(363), SITE(125804))}; invoke(t191080, NM(494), SITE(125805), t191081, uint32_t(6)); }); });
{ double i_86066 = 0.0;
for (; (i_86066 < 5.0); (i_86066 = (i_86066 + 1.0))) {
{
Value a2_86067 = add(X_86064, Value((i_86066 * 0.62))); Value b_86068 = add(a2_86067, Value(0.62)); double r0_86069 = (0.42 - (i_86066 * 0.05)); double r12_86070 = (r0_86069 - 0.05); double y_86071 = (5.75 - (i_86066 * 0.1));
(void)({ const Value t191083 = self; ({ const Value t191084[] = {listed({listed({a2_86067, Value((y_86071 - r0_86069)), d_86065}), listed({b_86068, Value(((y_86071 - 0.1) - r12_86070)), d_86065}), listed({b_86068, Value(((y_86071 - 0.1) + r12_86070)), d_86065}), listed({a2_86067, Value((y_86071 + r0_86069)), d_86065})}), (truthy(double(i32(i_86066) & i32(1.0))) ? get(G.C2_3689, NM(363), SITE(125806)) : listed({Value(196.0), Value(104.0), Value(52.0)}))}; invoke(t191083, NM(804), SITE(125807), t191084, uint32_t(2)); }); });
}
} }
return undefined;
}
// write 108137
Value w14220(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_86088 = c[0]; Value X_86089 = c[1]; Value y_86090 = c[2]; Value d_86091 = c[3]; Value h4_86092 = c[4]; Value c2_86093 = c[5]; Value t191126 = c[6]; if (t191126.undef()) t191126 = Value(object()); const Value t191127 = t191126; needObject(t191127); Value t191128 = get(t191127, NM(154), SITE(125831)); if (t191128.undef()) t191128 = Value(0.0); Value across3_86094 = t191128; Value t191129 = get(t191127, NM(1144), SITE(125832)); if (t191129.undef()) t191129 = Value(0.13); Value thick_86095 = t191129; Value t191130 = get(t191127, NM(87), SITE(125833)); if (t191130.undef()) t191130 = Value(3.0); Value k_86096 = t191130; 
Value S37_86097 = get(self, NM(78), SITE(125834)); double e_86098 = (num(h4_86092) / 6.0); Value W9_86099 = ({ const Value t191131[] = {t_86088, h4_86092}; call(G.lettersWide_3696, undefined, t191131, uint32_t(2)); }); double w_86100 = ((num(h4_86092) * num(thick_86095)) / 2.0);
double u0_86101 = ((-num(W9_86099)) / 2.0);

for (Walk t191132(t_86088); t191132.next();) { Value q2_86105 = t191132.now();
{
Value n3_86106 = ({ const Value t191133 = element(G.NARROW_3695, q2_86105); !t191133.none() ? t191133 : Value(4.0); }); double off3_86107 = ((4.0 - num(n3_86106)) / 2.0);
for (Walk t191134(({ const Value t191135 = element(G.STROKES2_3694, q2_86105); truthy(t191135) ? t191135 : Value(array()); })); t191134.next();) { Value l_86108 = t191134.now();
{ double i_86109 = 1.0;
for (; ({ double t191137 = i_86109; less(Value(t191137), lengthOf(l_86108, SITE(125835)), 0); }); (i_86109 = (i_86109 + 1.0))) {
{
const Value t191138 = listOf(element(l_86108, (i_86109 - 1.0))); Value x02_86110 = element(t191138, 0.0); Value y02_86111 = element(t191138, 1.0); const Value t191139 = listOf(element(l_86108, i_86109)); Value x12_86112 = element(t191139, 0.0); Value y12_86113 = element(t191139, 1.0); double L3_86114 = ({ double t191140 = (num(x12_86112) - num(x02_86110)); Jhypot(t191140, (num(y12_86113) - num(y02_86111))); }); double tx_86115 = (((num(x12_86112) - num(x02_86110)) / L3_86114) * w_86100); double ty_86116 = (((num(y12_86113) - num(y02_86111)) / L3_86114) * w_86100); Value a2_86117 = listed({Value(({ double t191141 = u0_86101; (t191141 + ((num(x02_86110) - off3_86107) * e_86098)); })), Value((num(y02_86111) * e_86098))}); Value b_86118 = listed({Value(({ double t191142 = u0_86101; (t191142 + ((num(x12_86112) - off3_86107) * e_86098)); })), Value((num(y12_86113) * e_86098))});
(void)({ const Value t191143 = self; ({ const Value t191144[] = {listed({({ double t191145 = ((num(element(a2_86117, 0.0)) - tx_86115) - ty_86116); f14221(Value(t191145), Value(((num(element(a2_86117, 1.0)) - ty_86116) + tx_86115)), across3_86094, X_86089, y_86090, d_86091, S37_86097); }), ({ double t191146 = (num(add(element(b_86118, 0.0), Value(tx_86115))) - ty_86116); f14221(Value(t191146), add(add(element(b_86118, 1.0), Value(ty_86116)), Value(tx_86115)), across3_86094, X_86089, y_86090, d_86091, S37_86097); }), ({ Value t191147 = add(add(element(b_86118, 0.0), Value(tx_86115)), Value(ty_86116)); f14221(t191147, Value((num(add(element(b_86118, 1.0), Value(ty_86116))) - tx_86115)), across3_86094, X_86089, y_86090, d_86091, S37_86097); }), ({ double t191148 = ((num(element(a2_86117, 0.0)) - tx_86115) + ty_86116); f14221(Value(t191148), Value(((num(element(a2_86117, 1.0)) - ty_86116) - tx_86115)), across3_86094, X_86089, y_86090, d_86091, S37_86097); })}), c2_86093, k_86096}; invoke(t191143, NM(804), SITE(125836), t191144, uint32_t(3)); }); });
}
} }
}
(void)(u0_86101 = ({ double t191149 = u0_86101; (t191149 + (num(add(n3_86106, Value(1.4))) * e_86098)); }));
}
}
return undefined;
}
// turn 108155
Value w14224(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i0_86123 = c[0]; Value X_86124 = c[1]; Value d_86125 = c[2]; Value a2_86126 = c[3]; 
double u_86127 = std::cos(num(a2_86126)); double v_86128 = std::sin(num(a2_86126));
{ Value i_86129 = i0_86123;
for (; ({ Value t191155 = i_86129; less(t191155, lengthOf(get(self, NM(208), SITE(125840)), SITE(125841)), 0); }); (i_86129 = Value((num(i_86129) + 1.0)))) {
{
Value f3_86130 = ({ Value t191156 = get(self, NM(208), SITE(125842)); element(t191156, i_86129); });
(void)({ const Value t191159 = ({ const Value t191157 = get(f3_86130, NM(259), SITE(125843)); ({ const Value t191158[] = {Value(function(w14225, "", 1, {X_86124, Value(u_86127), d_86125, Value(v_86128)}, 2))}; invoke(t191157, NM(16), SITE(125844), t191158, uint32_t(1)); }); }); set(f3_86130, NM(259), t191159, SITE(125845)); t191159; });
(void)({ const Value t191164 = ({ const Value t191160 = global(NM(14), SITE(125846)); ({ Arr* t191161 = array(1); spread(t191161, ({ const Value t191162 = get(f3_86130, NM(259), SITE(125847)); ({ const Value t191163[] = {Value(function(w14226, "", 1, {}, 2))}; invoke(t191162, NM(16), SITE(125848), t191163, uint32_t(1)); }); })); const Value t191161r = invoke(t191160, NM(257), SITE(125849), t191161->a, uint32_t(t191161->n)); keep(t191161); t191161r; }); }); set(f3_86130, NM(253), t191164, SITE(125850)); t191164; });
}
} }
return undefined;
}
// function 108160
Value w14226(const Call& c) { (void)c;     Value q2_86134 = c[0]; 
return element(q2_86134, 2.0);
}
// washing 108280
Value w14236(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_86231 = c[0]; Value X12_86232 = c[1]; Value d_86233 = c[2]; Value y_86234 = c[3]; Value t191357 = c[4]; if (t191357.undef()) t191357 = Value(0.0); Value y02_86235 = t191357; 
for (Walk t191358(listed({X02_86231, X12_86232})); t191358.next();) { Value X_86239 = t191358.now();
(void)({ const Value t191359 = self; ({ const Value t191360[] = {X_86239, d_86233, y02_86235, add(y_86234, Value(0.06)), Value(0.06), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t191359, NM(494), SITE(125925), t191360, uint32_t(6)); }); });
}
(void)({ const Value t191361 = self; ({ const Value t191362[] = {X02_86231, y_86234, d_86233, X12_86232, Value((num(y_86234) - 0.04)), d_86233, Value(0.02), get(G.C2_3689, NM(230), SITE(125926))}; invoke(t191361, NM(85), SITE(125927), t191362, uint32_t(8)); }); });
Value x_86236 = add(X02_86231, Value(0.15)); double i_86237 = 0.0;
Value l_86238 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(206.0), Value(200.0), Value(184.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)}), listed({Value(78.0), Value(112.0), Value(76.0)}), listed({Value(116.0), Value(50.0), Value(64.0)})});
while (({ Value t191363 = x_86236; less(t191363, Value((num(X12_86232) - 0.3)), 0); })) {
{
double w_86240 = ((Jmod(i_86237, 3.0) == 1.0) ? 1.0 : 0.5); double h4_86241 = ((Jmod(i_86237, 3.0) == 1.0) ? 1.15 : 0.62); Value c2_86242 = element(l_86238, Jmod((Jmod((i_86237 + Jround(num(X02_86231))), 6.0) + 6.0), 6.0));
if (less(add(x_86236, Value(w_86240)), X12_86232, 1)) {
break;
}
(void)({ const Value t191364 = self; ({ const Value t191365[] = {listed({listed({x_86236, Value(({ double t191366 = (num(y_86234) - h4_86241); (t191366 - (0.03 * double(i32(i_86237) & i32(1.0)))); })), Value((num(d_86233) - 0.04))}), listed({add(x_86236, Value(w_86240)), Value(({ double t191367 = (num(y_86234) - h4_86241); (t191367 + (0.04 * double(i32(i_86237) & i32(1.0)))); })), add(d_86233, Value(0.03))}), listed({add(x_86236, Value(w_86240)), y_86234, d_86233}), listed({x_86236, y_86234, d_86233})}), c2_86242}; invoke(t191364, NM(804), SITE(125928), t191365, uint32_t(2)); }); });
if (!(Jmod(i_86237, 3.0) == 1.0)) {
for (Walk t191368(listed({Value((-0.12)), Value(w_86240)})); t191368.next();) { Value e_86243 = t191368.now();
(void)({ const Value t191369 = self; ({ const Value t191370[] = {add(x_86236, e_86243), add(add(x_86236, e_86243), Value(0.12)), Value((num(y_86234) - 0.3)), Value((num(y_86234) - 0.04)), d_86233, ({ const Value t191371[] = {c2_86242, Value(0.92)}; call(G.dim8_3688, undefined, t191371, uint32_t(2)); })}; invoke(t191369, NM(372), SITE(125929), t191370, uint32_t(6)); }); });
}
}
(void)(x_86236 = add(x_86236, Value((w_86240 + 0.28))));
(i_86237 = (i_86237 + 1.0));
}
}
return undefined;
}
// crop 108332
Value w14240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86272 = c[0]; Value d_86273 = c[1]; Value w_86274 = c[2]; Value deep4_86275 = c[3]; Value high4_86276 = c[4]; Value c2_86277 = c[5]; 
(void)({ const Value t191438 = self; ({ const Value t191439[] = {add(X_86272, Value((num(w_86274) / 2.0))), add(d_86273, Value((num(deep4_86275) / 2.0)))}; invoke(t191438, NM(54), SITE(125957), t191439, uint32_t(2)); }); });
(void)({ const Value t191440 = self; ({ const Value t191441[] = {X_86272, add(X_86272, w_86274), d_86273, add(d_86273, deep4_86275), Value((-0.6)), high4_86276, ({ const Value t191442[] = {c2_86277, Value(0.9)}; call(G.dim8_3688, undefined, t191442, uint32_t(2)); })}; invoke(t191440, NM(84), SITE(125958), t191441, uint32_t(7)); }); });
(void)({ const Value t191443 = self; ({ const Value t191444[] = {X_86272, add(X_86272, w_86274), d_86273, add(d_86273, deep4_86275), add(high4_86276, Value(0.01)), add(high4_86276, Value(0.01)), c2_86277}; invoke(t191443, NM(450), SITE(125959), t191444, uint32_t(7)); }); });
if (less(high4_86276, Value(1.5), 1)) {
{ double i_86278 = 0.0;
for (; ({ double t191446 = i_86278; (t191446 < (num(w_86274) / 1.3)); }); (i_86278 = (i_86278 + 1.0))) {
(void)({ const Value t191447 = self; ({ const Value t191448[] = {listed({listed({add(X_86272, Value((i_86278 * 1.3))), Value((num(high4_86276) - 0.3)), Value((num(d_86273) - 0.05))}), listed({add(add(X_86272, Value((i_86278 * 1.3))), Value(0.5)), Value((num(high4_86276) - 0.3)), Value((num(d_86273) - 0.05))}), listed({add(add(X_86272, Value((i_86278 * 1.3))), Value(0.7)), add(high4_86276, Value(0.5)), Value((num(d_86273) - 0.05))}), listed({add(add(X_86272, Value((i_86278 * 1.3))), Value(0.2)), add(high4_86276, Value(0.3)), Value((num(d_86273) - 0.05))})}), ({ const Value t191449[] = {c2_86277, Value((truthy(double(i32(i_86278) & i32(1.0))) ? 1.12 : 0.98))}; call(G.dim8_3688, undefined, t191449, uint32_t(2)); })}; invoke(t191447, NM(804), SITE(125960), t191448, uint32_t(2)); }); });
} }
}
return undefined;
}
// function 109332
Value w14327(const Call& c) { (void)c;   const Value K_86777 = c.fn->held_()[0];  Value a2_86832 = c[0]; 
return ({ const Value t193094 = K_86777; ({ const Value t193095[] = {a2_86832, Value(5.0), Value(3.0), Value(2.0)}; invoke(t193094, NM(3201), SITE(126744), t193095, uint32_t(4)); }); });
}
// bore2 111195
Value w14457(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_87364 = c.fn->held_()[0]; Box* kit5_87379 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_87427 = c[0]; Value b_87428 = c[1]; 
Value x_87429 = a2_87427;
for (Walk t194257(({ const Value t194259 = ({ Arr* t194258 = array(1); spread(t194258, get(M7_87364, NM(3123), SITE(127597))); Value{t194258}; }); ({ const Value t194260[] = {Value(function(w14458, "", 2, {}, 2))}; invoke(t194259, NM(68), SITE(127598), t194260, uint32_t(1)); }); })); t194257.next();) { Value q2_87432 = t194257.now();
if (((!equal(get(q2_87432, NM(57), SITE(127599)), TX(366)) && ({ Value t194261 = get(q2_87432, NM(135), SITE(127600)); less(t194261, x_87429, 1); })) && less(get(q2_87432, NM(134), SITE(127601)), b_87428, 0))) {
{
(void)({ const Value t194262 = self; ({ const Value t194263[] = {kit5_87379->v, get(M7_87364, NM(160), SITE(127602)), x_87429, Value(Jmin(num(b_87428), num(get(q2_87432, NM(134), SITE(127603)))))}; invoke(t194262, NM(1905), SITE(127604), t194263, uint32_t(4)); }); });
(void)(x_87429 = Value(({ Value t194264 = x_87429; Jmax(num(t194264), num(get(q2_87432, NM(135), SITE(127605)))); })));
}
}
}
(void)({ const Value t194265 = self; ({ const Value t194266[] = {kit5_87379->v, get(M7_87364, NM(160), SITE(127606)), x_87429, b_87428}; invoke(t194265, NM(1905), SITE(127607), t194266, uint32_t(4)); }); });
return undefined;
}
// function 111286
Value w14483(const Call& c) { (void)c;     Value f3_87526 = c[0]; 
return add(get(f3_87526, NM(1716), SITE(127687)), Value(0.8));
}
// function 111286
Value w14484(const Call& c) { (void)c;   const Value fine_87487 = c.fn->held_()[0];  Value f3_87527 = c[0]; 
return f14471(f3_87527, listed({Value(84.0), Value(78.0), Value(52.0)}), fine_87487);
}
// function 111447
Value w14513(const Call& c) { (void)c;   const Value hits2_87737 = c.fn->held_()[0];  Value what_87738 = c[0]; Value e_87739 = c[1]; 
if ((!equal(what_87738, TX(2200)) && !equal(what_87738, TX(228)))) {
(void)({ const Value t194766 = hits2_87737; ({ const Value t194767[] = {listed({what_87738, e_87739})}; invoke(t194766, NM(2), SITE(127804), t194767, uint32_t(1)); }); });
}
return undefined;
}
// function 111787
Value w14626(const Call& c) { (void)c;   const Value k_88237 = c.fn->held_()[0];  Value p_88251 = c[0]; Value o2_88252 = c[1]; Value y_88253 = c[2]; 
return ({ const Value t195407 = k_88237; ({ const Value t195408[] = {p_88251, o2_88252, Value((num(y_88253) - num(get(p_88251, NM(227), SITE(128203)))))}; invoke(t195407, NM(3217), SITE(128204), t195408, uint32_t(3)); }); });
}
// X 112065
double f14664(Value x_88479, double w_88459, double q2_88457) { 
return ((num(x_88479) - (w_88459 / 2.0)) / q2_88457);
}
// function 112165
Value w14675(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_88534 = c.fn->held_()[0];  Value q2_88553 = c[0]; 
return Value(({ double t195911 = std::fabs((num(get(q2_88553, NM(78), SITE(128708))) - num(s2_88534))); less(Value(t195911), add(get(G.STOP_832, NM(139), SITE(128709)), Value(20.0)), 0); }));
}
// helper 113687
Value w14762(const Call& c) { Globals& G = *now_; (void)c;      
return G.helper_7253;
}
// sh 115354
Value w14824(const Call& c) { (void)c;     Value c2_89095 = c[0]; Value k_89096 = c[1]; 
return ({ const Value t196979 = c2_89095; ({ const Value t196980[] = {Value(function(w14825, "", 1, {k_89096}, 2))}; invoke(t196979, NM(16), SITE(129469), t196980, uint32_t(1)); }); });
}
// wander 115926
Value w14878(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_89233 = c[0]; Value o_89234 = c[1]; 
Value u_89235 = ({ const Value t197362[] = {o_89234, Value(120.0), Value(900.0)}; call(G.ease_259, undefined, t197362, uint32_t(3)); }); Value sd_89236 = get(get(self, NM(4), SITE(129796)), NM(144), SITE(129797));
return Value((less(u_89235, Value(0.0), 1) ? (num(u_89235) * ({ double t197367 = ({ double t197365 = (760.0 * num(({ const Value t197363[] = {sd_89236, Value(625.0), Value((num(o_89234) / 640.0)), Value((num(s2_89233) / 1900.0))}; call(G.noise2_262, undefined, t197363, uint32_t(4)); }))); (t197365 + (330.0 * num(({ const Value t197364[] = {sd_89236, Value(626.0), Value((num(o_89234) / 230.0)), Value((num(s2_89233) / 520.0))}; call(G.noise2_262, undefined, t197364, uint32_t(4)); })))); }); (t197367 + (90.0 * num(({ const Value t197366[] = {sd_89236, Value(627.0), Value((num(o_89234) / 90.0)), Value((num(s2_89233) / 200.0))}; call(G.noise2_262, undefined, t197366, uint32_t(4)); })))); })) : 0.0));
}
// beneath 116056
Value w14893(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89348 = c[0]; Value side7_89349 = c[1]; Value o0_89350 = c[2]; Value h4_89351 = c[3]; 
if (truthy(get(get(self, NM(4), SITE(129923)), NM(131), SITE(129924)))) {
return h4_89351;
}
Value q2_89352 = ({ const Value t197566 = get(self, NM(160), SITE(129925)); ({ const Value t197567[] = {get(p_89348, NM(78), SITE(129926)), Value(object())}; invoke(t197566, NM(54), SITE(129927), t197567, uint32_t(2)); }); }); double c2_89353 = (std::cos(num(get(q2_89352, NM(134), SITE(129928)))) * num(side7_89349)); double n3_89354 = (std::sin(num(get(q2_89352, NM(134), SITE(129929)))) * num(side7_89349)); double i0_89355 = Jmax(0.0, std::ceil(({ double t197569 = ({ Value t197568 = get(p_89348, NM(78), SITE(129930)); (num(t197568) - G.REACH8_3976); }); (t197569 / G.KNOT_3489); }))); double i1_89356 = std::floor(({ Value t197571 = ({ Value t197570 = get(p_89348, NM(78), SITE(129931)); add(t197570, Value(G.REACH8_3976)); }); (num(t197571) / G.KNOT_3489); }));
Value low9_89357 = h4_89351;
{ double i_89358 = i0_89355;
for (; (i_89358 <= i1_89356); (i_89358 = (i_89358 + 1.0))) {
{
Value k_89359 = ({ const Value t197573 = get(self, NM(160), SITE(129932)); ({ const Value t197574[] = {Value(i_89358)}; invoke(t197573, NM(1767), SITE(129933), t197574, uint32_t(1)); }); }); double dx_89360 = ({ Value t197575 = element(k_89359, 0.0); (num(t197575) - num(get(q2_89352, NM(7), SITE(129934)))); }); double dz_89361 = ({ Value t197576 = element(k_89359, 1.0); (num(t197576) - num(get(q2_89352, NM(146), SITE(129935)))); }); double l_89362 = ((dx_89360 * c2_89353) + (dz_89361 * n3_89354));
if (((l_89362 < (0.6 * num(o0_89350))) || (l_89362 > 8000.0))) {
continue;
}
double y_89363 = (num(({ const Value t197577 = get(self, NM(4), SITE(129936)); ({ const Value t197578[] = {Value(({ double t197579 = i_89358; (t197579 * G.KNOT_3489); }))}; invoke(t197577, NM(42), SITE(129937), t197578, uint32_t(1)); }); })) - 190.0);
if (less(Value(y_89363), low9_89357, 0)) {
(void)(low9_89357 = Value(({ Value t197589 = low9_89357; Jmin(num(t197589), num(({ const Value t197580[] = {h4_89351, Value(y_89363), Value(({ double t197588 = ({ Value t197583 = ({ const Value t197581[] = {Value((l_89362 / num(o0_89350))), Value(0.6), Value(1.0)}; call(G.ease_259, undefined, t197581, uint32_t(3)); }); (num(t197583) * (1.0 - num(({ const Value t197582[] = {Value((std::fabs(((dz_89361 * c2_89353) - (dx_89360 * n3_89354))) / l_89362)), Value(0.9), Value(1.6)}; call(G.ease_259, undefined, t197582, uint32_t(3)); })))); }); (t197588 * num(({ const Value t197584[] = {Value(({ double t197587 = G.REACH8_3976; (t197587 - std::fabs(({ double t197586 = ({ double t197585 = i_89358; (t197585 * G.KNOT_3489); }); (t197586 - num(get(p_89348, NM(78), SITE(129938)))); }))); })), Value(0.0), Value(900.0)}; call(G.ease_259, undefined, t197584, uint32_t(3)); }))); }))}; call(G.mix3_257, undefined, t197580, uint32_t(3)); }))); })));
}
}
} }
return low9_89357;
}
// rowAt 116153
Value w14907(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_89425 = c[0]; Value side7_89426 = c[1]; Value j_89427 = c[2]; 
double n3_89428 = (less(side7_89426, Value(0.0), 0) ? 0.0 : 1.0);
Value h4_89429 = element(element(get(q2_89425, NM(209), SITE(130049)), n3_89428), j_89427);
if (!equal(h4_89429, ({ 0.0; undefined; }))) {
return h4_89429;
}
if (truthy(({ const Value t197720 = get(q2_89425, NM(612), SITE(130050)); !truthy(t197720) ? t197720 : Value(less(j_89427, get(q2_89425, NM(368), SITE(130051)), 3)); }))) {
{
Value y02_89437 = ({ const Value t197721 = self; ({ const Value t197722[] = {get(q2_89425, NM(612), SITE(130052)), side7_89426, j_89427}; invoke(t197721, NM(3269), SITE(130053), t197722, uint32_t(3)); }); }); Value y12_89438 = ({ const Value t197723 = self; ({ const Value t197724[] = {get(q2_89425, NM(613), SITE(130054)), side7_89426, j_89427}; invoke(t197723, NM(3269), SITE(130055), t197724, uint32_t(3)); }); });
(void)({ const Value t197726 = q2_89425; Value t197725 = get(t197726, NM(259), SITE(130056)); if (!truthy(t197725)) { t197725 = ({ const Value t197727 = self; ({ const Value t197728[] = {get(q2_89425, NM(78), SITE(130058)), get(q2_89425, NM(585), SITE(130059))}; invoke(t197727, NM(200), SITE(130060), t197728, uint32_t(2)); }); }); set(t197726, NM(259), t197725, SITE(130057)); } t197725; });
(void)({ Value t197731 = element(get(q2_89425, NM(165), SITE(130066)), n3_89428); ({ const Value t197730 = ({ const Value t197729[] = {element(element(get(get(q2_89425, NM(612), SITE(130061)), NM(165), SITE(130062)), n3_89428), j_89427), element(element(get(get(q2_89425, NM(613), SITE(130063)), NM(165), SITE(130064)), n3_89428), j_89427), get(q2_89425, NM(573), SITE(130065))}; call(G.mix3_257, undefined, t197729, uint32_t(3)); }); put(t197731, j_89427, t197730); t197730; }); });
return ({ Value t197734 = element(get(q2_89425, NM(209), SITE(130068)), n3_89428); ({ const Value t197733 = ({ const Value t197732[] = {y02_89437, y12_89438, get(q2_89425, NM(573), SITE(130067))}; call(G.mix3_257, undefined, t197732, uint32_t(3)); }); put(t197734, j_89427, t197733); t197733; }); });
}
}
if (truthy(({ const Value t197735 = get(q2_89425, NM(521), SITE(130069)); !truthy(t197735) ? t197735 : element(G.MORE_3987, j_89427); }))) {
{
const Value t197736 = listOf(element(G.MORE_3987, j_89427)); Value a2_89439 = element(t197736, 0.0); Value b_89440 = element(t197736, 1.0); Value u_89441 = element(t197736, 2.0); Value y02_89442 = ({ const Value t197737 = self; ({ const Value t197738[] = {q2_89425, side7_89426, a2_89439}; invoke(t197737, NM(3269), SITE(130070), t197738, uint32_t(3)); }); }); Value y12_89443 = ({ const Value t197739 = self; ({ const Value t197740[] = {q2_89425, side7_89426, b_89440}; invoke(t197739, NM(3269), SITE(130071), t197740, uint32_t(3)); }); });
(void)({ Value t197743 = element(get(q2_89425, NM(165), SITE(130074)), n3_89428); ({ const Value t197742 = ({ const Value t197741[] = {element(element(get(q2_89425, NM(165), SITE(130072)), n3_89428), a2_89439), element(element(get(q2_89425, NM(165), SITE(130073)), n3_89428), b_89440), u_89441}; call(G.mix3_257, undefined, t197741, uint32_t(3)); }); put(t197743, j_89427, t197742); t197742; }); });
return ({ Value t197746 = element(get(q2_89425, NM(209), SITE(130075)), n3_89428); ({ const Value t197745 = ({ const Value t197744[] = {y02_89442, y12_89443, u_89441}; call(G.mix3_257, undefined, t197744, uint32_t(3)); }); put(t197746, j_89427, t197745); t197745; }); });
}
}
Value p_89430 = ({ const Value t197748 = q2_89425; Value t197747 = get(t197748, NM(259), SITE(130076)); if (!truthy(t197747)) { t197747 = ({ const Value t197749 = self; ({ const Value t197750[] = {get(q2_89425, NM(78), SITE(130078)), get(q2_89425, NM(585), SITE(130079))}; invoke(t197749, NM(200), SITE(130080), t197750, uint32_t(2)); }); }); set(t197748, NM(259), t197747, SITE(130077)); } t197747; }); Value cut3_89431 = ((equal(j_89427, Value(2.0)) && !truthy(get(self, NM(356), SITE(130083)))) ? ({ const Value t197751[] = {get(self, NM(4), SITE(130081)), get(p_89430, NM(78), SITE(130082))}; call(G.front4_3654, undefined, t197751, uint32_t(2)); }) : null); Value d_89432 = (!equal(cut3_89431, null) ? ({ const Value t197752[] = {cut3_89431}; call(G.wing_3653, undefined, t197752, uint32_t(1)); }) : element(get(q2_89425, NM(1009), SITE(130084)), j_89427)); Value e_89433 = (less(side7_89426, Value(0.0), 0) ? get(p_89430, NM(1700), SITE(130085)) : get(p_89430, NM(1701), SITE(130086)));
(void)({ Value t197755 = element(get(q2_89425, NM(165), SITE(130087)), n3_89428); ({ const double t197754 = std::fabs(num(({ const Value t197753[] = {p_89430, Value((num(side7_89426) * num(add(e_89433, d_89432))))}; call(G.bow2_3494, undefined, t197753, uint32_t(2)); }))); put(t197755, j_89427, Value(t197754)); t197754; }); });
Value M7_89434 = ({ const Value t197760 = get(self, NM(356), SITE(130088)); !truthy(t197760) ? t197760 : (({ Value t197759 = get(q2_89425, NM(1341), SITE(130095)); equal(t197759, ({ 0.0; undefined; })); }) ? ({ const Value t197758 = ({ const Value t197756 = get(self, NM(356), SITE(130089)); ({ const Value t197757[] = {get(p_89430, NM(78), SITE(130090)), get(p_89430, NM(78), SITE(130091))}; invoke(t197756, NM(224), SITE(130092), t197757, uint32_t(2)); }); }); set(q2_89425, NM(1341), t197758, SITE(130093)); t197758; }) : get(q2_89425, NM(1341), SITE(130094))); }); Value z_89435 = ({ const Value t197761 = self; ({ const Value t197762[] = {p_89430, Value((num(side7_89426) * num(add(e_89433, d_89432))))}; invoke(t197761, NM(1709), SITE(130096), t197762, uint32_t(2)); }); });
Value y_89436 = (truthy(({ const bool t197767 = (less(j_89427, Value(2.0), 0) && !truthy(({ const Value t197765[] = {get(self, NM(4), SITE(130099)), get(p_89430, NM(78), SITE(130100))}; call(G.at9_3552, undefined, t197765, uint32_t(2)); }))); !t197767 ? Value(t197767) : ({ const Value t197766 = M7_89434; truthy(t197766) ? t197766 : Value(!truthy(get(p_89430, NM(1712), SITE(130101)))); }); })) ? Value((num(get(p_89430, NM(227), SITE(130097))) - 0.02)) : ({ const Value t197763 = self; ({ const Value t197764[] = {q2_89425, side7_89426, j_89427, p_89430, add(e_89433, d_89432), z_89435}; invoke(t197763, NM(699), SITE(130098), t197764, uint32_t(6)); }); }));
if (truthy(M7_89434)) {
(void)(y_89436 = (truthy(get(p_89430, NM(1712), SITE(130106))) ? ({ const Value t197768 = get(self, NM(356), SITE(130102)); ({ const Value t197769[] = {M7_89434, p_89430, z_89435, d_89432, y_89436}; invoke(t197768, NM(1388), SITE(130103), t197769, uint32_t(5)); }); }) : ({ const Value t197770 = get(self, NM(356), SITE(130104)); ({ const Value t197771[] = {M7_89434, p_89430, d_89432, y_89436}; invoke(t197770, NM(413), SITE(130105), t197771, uint32_t(4)); }); })));
}
if (truthy(({ const bool t197772 = less(get(q2_89425, NM(270), SITE(130107)), Value(0.0), 1); !t197772 ? Value(t197772) : element(G.MORE_3987, j_89427); }))) {
{
const Value t197773 = listOf(element(G.MORE_3987, j_89427)); Value a2_89444 = element(t197773, 0.0); Value b_89445 = element(t197773, 1.0); Value u_89446 = element(t197773, 2.0);
(void)(y_89436 = ({ const Value t197774[] = {y_89436, ({ const Value t197775[] = {({ const Value t197776 = self; ({ const Value t197777[] = {q2_89425, side7_89426, a2_89444}; invoke(t197776, NM(3269), SITE(130108), t197777, uint32_t(3)); }); }), ({ const Value t197778 = self; ({ const Value t197779[] = {q2_89425, side7_89426, b_89445}; invoke(t197778, NM(3269), SITE(130109), t197779, uint32_t(3)); }); }), u_89446}; call(G.mix3_257, undefined, t197775, uint32_t(3)); }), get(q2_89425, NM(270), SITE(130110))}; call(G.mix3_257, undefined, t197774, uint32_t(3)); }));
(void)({ Value t197783 = element(get(q2_89425, NM(165), SITE(130115)), n3_89428); ({ const Value t197782 = ({ const Value t197780[] = {element(element(get(q2_89425, NM(165), SITE(130111)), n3_89428), j_89427), ({ const Value t197781[] = {element(element(get(q2_89425, NM(165), SITE(130112)), n3_89428), a2_89444), element(element(get(q2_89425, NM(165), SITE(130113)), n3_89428), b_89445), u_89446}; call(G.mix3_257, undefined, t197781, uint32_t(3)); }), get(q2_89425, NM(270), SITE(130114))}; call(G.mix3_257, undefined, t197780, uint32_t(3)); }); put(t197783, j_89427, t197782); t197782; }); });
}
}
return ({ Value t197785 = element(get(q2_89425, NM(209), SITE(130116)), n3_89428); ({ const Value t197784 = y_89436; put(t197785, j_89427, t197784); t197784; }); });
}
// leafy 116399
Value w14936(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89678 = c[0]; Value z_89679 = c[1]; Value side7_89680 = c[2]; 
if (((equal(get(get(get(self, NM(4), SITE(130390)), NM(79), SITE(130391)), NM(50), SITE(130392)), TX(164)) || equal(get(get(get(self, NM(4), SITE(130393)), NM(79), SITE(130394)), NM(50), SITE(130395)), TX(43))) && less(({ const Value t198165 = get(self, NM(4), SITE(130396)); ({ const Value t198166[] = {X_89678, Value(function(w14937, "", 1, {}, 2))}; invoke(t198165, NM(334), SITE(130397), t198166, uint32_t(2)); }); }), Value(0.05), 1))) {
return f3810(self, X_89678, z_89679, side7_89680);
}
const Value t198169 = listOf(({ const Value t198167 = get(self, NM(4), SITE(130398)); ({ const Value t198168[] = {X_89678}; invoke(t198167, NM(432), SITE(130399), t198168, uint32_t(1)); }); })); Value a2_89681 = element(t198169, 0.0); Value b_89682 = element(t198169, 1.0); Value t_89683 = element(t198169, 2.0); Value A3_89684 = get(element(get(get(self, NM(79), SITE(130400)), NM(405), SITE(130401)), a2_89681), NM(815), SITE(130402)); Value B13_89685 = get(element(get(get(self, NM(79), SITE(130403)), NM(405), SITE(130404)), b_89682), NM(815), SITE(130405)); Value F7_89686 = (less(t_89683, Value(0.5), 0) ? ({ const Value t198170 = A3_89684; truthy(t198170) ? t198170 : B13_89685; }) : ({ const Value t198171 = B13_89685; truthy(t198171) ? t198171 : A3_89684; }));
return (truthy(F7_89686) ? ({ const Value t198172 = self; ({ const Value t198173[] = {element(F7_89686, 2.0)}; invoke(t198172, NM(581), SITE(130406), t198173, uint32_t(1)); }); }) : listed({Value(62.0), Value(86.0), Value(54.0)}));
}
// function 116985
Value w15048(const Call& c) { (void)c;   const Value X_90209 = c.fn->held_()[0];  Value q2_90213 = c[0]; 
return Value((less(X_90209, Value((num(get(q2_90213, NM(134), SITE(131437))) - 5.0)), 1) && less(X_90209, add(get(q2_90213, NM(135), SITE(131438)), Value(5.0)), 0)));
}
// function 117733
Value w15161(const Call& c) { (void)c;   const double k_90947 = num(c.fn->held_()[0]);  Value v_90948 = c[0]; 
return Value((num(v_90948) * k_90947));
}
// drive 118282
Value w15214(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_91309 = c[0]; Value a2_91310 = c[1]; Value dt_91311 = c[2]; 
(void)({ const Value t201657 = s2_91309; set(self, NM(54), t201657, SITE(133985)); t201657; });
(void)({ const Value t201658 = a2_91310; set(self, NM(120), t201658, SITE(133986)); t201658; });
Value F7_91312 = get(self, NM(3314), SITE(133987));
if (!truthy(F7_91312)) {
return undefined;
}
double k_91313 = Jmin(1.0, (num(dt_91311) / 25.0)); double k4_91314 = Jmin(1.0, (num(dt_91311) / 4.0)); double vz_91315 = (num(({ const Value t201662 = ({ Value t201660; t201660 = ({ const Value t201661 = get(self, NM(1295), SITE(133988)); if (t201661.none()) goto L201659; element(t201661, 1.0); }); L201659: t201660; }); truthy(t201662) ? t201662 : Value(0.0); })) * num(dt_91311));
for (Walk t201663(F7_91312); t201663.next();) { const Value t201664 = listOf(t201663.now()); Value id_91316 = element(t201664, 0.0); Value e_91317 = element(t201664, 1.0);
{
(void)({ const Value t201665 = e_91317; const Value t201667 = get(t201665, NM(259), SITE(133989)); const Value t201668 = add(t201667, Value(({ double t201669 = (num(s2_91309) - num(get(e_91317, NM(78), SITE(133990)))); (t201669 / num(get(e_91317, NM(195), SITE(133991)))); }))); set(t201665, NM(259), t201668, SITE(133992)); t201668; });
(void)({ const Value t201671 = ({ const Value t201670[] = {get(e_91317, NM(259), SITE(133993))}; call(G.lifeOf_4014, undefined, t201670, uint32_t(1)); }); set(e_91317, NM(1018), t201671, SITE(133994)); t201671; });
(void)({ const Value t201672 = self; ({ const Value t201673[] = {e_91317, Value((num(s2_91309) - num(get(e_91317, NM(78), SITE(133995))))), dt_91311, a2_91310}; invoke(t201672, NM(2580), SITE(133996), t201673, uint32_t(4)); }); });
if (truthy(vz_91315)) {
{
(void)({ const Value t201674 = self; ({ const Value t201675[] = {e_91317, Value(vz_91315), Value(0.0), a2_91310}; invoke(t201674, NM(2580), SITE(133997), t201675, uint32_t(4)); }); });
(void)({ const Value t201676 = s2_91309; set(e_91317, NM(78), t201676, SITE(133998)); t201676; });
}
}
(void)({ const Value t201677 = e_91317; const Value t201679 = get(t201677, NM(1428), SITE(133999)); const Value t201680 = add(t201679, Value((num(get(e_91317, NM(1072), SITE(134000))) * k_91313))); set(t201677, NM(1428), t201680, SITE(134001)); t201680; });
(void)({ const Value t201681 = e_91317; const Value t201683 = get(t201681, NM(1072), SITE(134002)); const double t201684 = (num(t201683) - (num(get(e_91317, NM(1072), SITE(134003))) * k_91313)); set(t201681, NM(1072), Value(t201684), SITE(134004)); t201684; });
(void)({ const Value t201685 = e_91317; const Value t201687 = get(t201685, NM(146), SITE(134005)); const Value t201688 = add(t201687, Value((num(get(e_91317, NM(657), SITE(134006))) * k_91313))); set(t201685, NM(146), t201688, SITE(134007)); t201688; });
(void)({ const Value t201689 = e_91317; const Value t201691 = get(t201689, NM(657), SITE(134008)); const double t201692 = (num(t201691) - (num(get(e_91317, NM(657), SITE(134009))) * k_91313)); set(t201689, NM(657), Value(t201692), SITE(134010)); t201692; });
(void)({ const Value t201693 = e_91317; const Value t201695 = get(t201693, NM(4), SITE(134011)); const Value t201696 = add(t201695, Value((({ Value t201697 = get(e_91317, NM(3327), SITE(134012)); (num(t201697) - num(get(e_91317, NM(4), SITE(134013)))); }) * k4_91314))); set(t201693, NM(4), t201696, SITE(134014)); t201696; });
(void)({ const Value t201698 = e_91317; const Value t201700 = get(t201698, NM(209), SITE(134015)); const Value t201701 = add(t201700, Value((({ Value t201702 = get(e_91317, NM(3003), SITE(134016)); (num(t201702) - num(get(e_91317, NM(209), SITE(134017)))); }) * k4_91314))); set(t201698, NM(209), t201701, SITE(134018)); t201701; });
(void)({ const Value t201703 = e_91317; const Value t201705 = get(t201703, NM(1236), SITE(134019)); const Value t201706 = add(t201705, Value((({ Value t201707 = get(e_91317, NM(3328), SITE(134020)); (num(t201707) - num(get(e_91317, NM(1236), SITE(134021)))); }) * k4_91314))); set(t201703, NM(1236), t201706, SITE(134022)); t201706; });
(void)({ const Value t201708 = e_91317; const Value t201710 = get(t201708, NM(150), SITE(134023)); const Value t201711 = add(t201710, Value(({ double t201714 = ((-num(dt_91311)) * 0.16); Jmax(t201714, ({ double t201713 = (num(dt_91311) * 0.16); Jmin(t201713, ({ Value t201712 = get(e_91317, NM(81), SITE(134024)); (num(t201712) - num(get(e_91317, NM(150), SITE(134025)))); })); })); }))); set(t201708, NM(150), t201711, SITE(134026)); t201711; });
if (truthy(({ const Value t201719 = get(e_91317, NM(3326), SITE(134027)); !truthy(t201719) ? t201719 : Value(less(({ const Value t201715 = e_91317; const Value t201717 = get(t201715, NM(270), SITE(134028)); const Value t201718 = add(t201717, Value((num(dt_91311) / 1.8))); set(t201715, NM(270), t201718, SITE(134029)); t201718; }), Value(1.0), 3)); }))) {
{
(void)({ const Value t201720 = get(e_91317, NM(3326), SITE(134030)); set(e_91317, NM(160), t201720, SITE(134031)); t201720; });
(void)({ const Value t201721 = get(e_91317, NM(2275), SITE(134032)); set(e_91317, NM(148), t201721, SITE(134033)); t201721; });
(void)({ const Value t201722 = null; set(e_91317, NM(3326), t201722, SITE(134034)); t201722; });
(void)({ const double t201723 = 0.0; set(e_91317, NM(2275), Value(t201723), SITE(134035)); t201723; });
(void)({ const double t201724 = 0.0; set(e_91317, NM(270), Value(t201724), SITE(134036)); t201724; });
}
}
if (((!truthy(get(e_91317, NM(81), SITE(134037))) && less(get(e_91317, NM(150), SITE(134038)), Value(0.004), 0)) || less(get(e_91317, NM(259), SITE(134039)), Value(1.02), 1))) {
(void)({ const Value t201725 = F7_91312; ({ const Value t201726[] = {id_91316}; invoke(t201725, NM(533), SITE(134040), t201726, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 118447
Value w15234(const Call& c) { (void)c;     Value n3_91408 = c[0]; 
return Value(double(i32(num(n3_91408)) | i32(0.0)));
}
// norm2 119751
Value w15271(const Call& c) { (void)c;     Value v_91542 = c[0]; 
double g_91543 = num(({ const Value t202201 = ({ const Value t202199 = global(NM(14), SITE(134410)); ({ Arr* t202200 = array(1); spread(t202200, v_91542); const Value t202200r = invoke(t202199, NM(1791), SITE(134411), t202200->a, uint32_t(t202200->n)); keep(t202200); t202200r; }); }); truthy(t202201) ? t202201 : Value(1.0); }));
return ({ const Value t202202 = v_91542; ({ const Value t202203[] = {Value(function(w15272, "", 1, {Value(g_91543)}, 2))}; invoke(t202202, NM(16), SITE(134412), t202203, uint32_t(1)); }); });
}
// back 120130
Value w15312(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91703 = c[0]; 
(void)({ const Value t202492[] = {P16_91703, TX(9043)}; call(G.line5_4067, undefined, t202492, uint32_t(2)); });
(void)({ const Value t202493 = P16_91703; ({ const Value t202494[] = {({ const Value t202495[] = {Value(58.0), Value(30.0), Value(74.0), Value(32.0), Value(2.5)}; call(G.pan2_4046, undefined, t202495, uint32_t(5)); }), TX(373), Value(0.75)}; invoke(t202493, NM(208), SITE(134505), t202494, uint32_t(3)); }); });
(void)({ const Value t202496 = P16_91703; ({ const Value t202497[] = {({ const Value t202498[] = {Value(21.0), Value(58.0), Value(30.0), Value(62.0), Value(3.0)}; call(G.pan2_4046, undefined, t202498, uint32_t(5)); }), TX(2598)}; invoke(t202496, NM(208), SITE(134506), t202497, uint32_t(2)); }); });
(void)({ const Value t202499 = P16_91703; ({ const Value t202500[] = {({ const Value t202501[] = {Value(56.0), Value(33.0), Value(68.0), Value(36.0), Value(1.0)}; call(G.bx2_4044, undefined, t202501, uint32_t(5)); }), TX(9022)}; invoke(t202499, NM(135), SITE(134507), t202500, uint32_t(2)); }); });
(void)({ const Value t202502[] = {P16_91703, listed({listed({Value(65.0), Value(66.0)}), listed({Value(82.4), Value(67.0)}), listed({Value(81.0), Value(91.0)}), listed({Value(70.0), Value(93.5)})}), TX(9044), Value(true), Value(2.4), TX(9022)}; call(G.lam_7275, undefined, t202502, uint32_t(6)); });
(void)({ const Value t202503 = P16_91703; ({ const Value t202504[] = {TX(379), ({ const Value t202505[] = {Value((-10.0)), Value(137.4), Value(10.0), Value(139.4), Value(0.8)}; call(G.bx2_4044, undefined, t202505, uint32_t(5)); })}; invoke(t202503, NM(292), SITE(134508), t202504, uint32_t(2)); }); });
(void)({ const Value t202506 = P16_91703; ({ const Value t202507[] = {({ const Value t202508[] = {Value((-9.0)), Value(74.8), Value(9.0), Value(76.6), Value(0.8)}; call(G.bx2_4044, undefined, t202508, uint32_t(5)); }), TX(260), Value(0.7)}; invoke(t202506, NM(208), SITE(134509), t202507, uint32_t(3)); }); });
return undefined;
}
// first 121278
Value w15394(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91897 = c[0]; 
(void)({ const Value t203706 = P16_91897; ({ const Value t203707[] = {({ const Value t203708[] = {Value((-22.0)), Value(270.0), Value(22.0), Value(276.0), Value(2.0)}; call(G.bx2_4044, undefined, t203708, uint32_t(5)); }), TX(2636)}; invoke(t203706, NM(208), SITE(134851), t203707, uint32_t(2)); }); });
(void)({ const Value t203709 = P16_91897; ({ const Value t203710[] = {({ const Value t203711[] = {listed({Value(0.0), Value(270.0), Value(0.0)}), listed({Value(14.0), Value(300.0), Value(2.0)}), listed({Value((-14.0)), Value(300.0), Value(2.0)})}; call(G.pp_4043, undefined, t203711, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t203709, NM(208), SITE(134852), t203710, uint32_t(2)); }); });
for (Walk t203712(listed({Value((-7.0)), Value(0.0), Value(7.0)})); t203712.next();) { Value x_91898 = t203712.now();
(void)({ const Value t203713 = P16_91897; ({ const Value t203714[] = {glue({TX(278), x_91898, TX(9129), ({ const Value t203715[] = {Value((num(x_91898) * 0.3))}; call(G.N4_4041, undefined, t203715, uint32_t(1)); }), TX(9130)}), Value(0.5), listed({Value(120.0), Value(78.0), Value(36.0)}), Value(0.7)}; invoke(t203713, NM(210), SITE(134853), t203714, uint32_t(4)); }); });
}
(void)({ const Value t203716 = P16_91897; ({ const Value t203717[] = {TX(9131), listed({Value(244.0), Value(236.0), Value(220.0)})}; invoke(t203716, NM(208), SITE(134854), t203717, uint32_t(2)); }); });
(void)({ const Value t203718 = P16_91897; ({ const Value t203719[] = {TX(9131), Value(300.0), Value(322.0), listed({listed({Value(0.0), listed({Value(216.0), Value(106.0), Value(134.0)}), Value(0.75)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t203718, NM(271), SITE(134855), t203719, uint32_t(4)); }); });
return undefined;
}
// TR 121974
Value w15448(const Call& c) { Globals& G = *now_; (void)c;     Value t204497 = c[0]; if (t204497.undef()) t204497 = Value(127.5); Value x_92012 = t204497; Value t204498 = c[1]; if (t204498.undef()) t204498 = Value(400.0); Value h4_92013 = t204498; Value t204499 = c[2]; if (t204499.undef()) t204499 = Value(118.0); Value y_92014 = t204499; Value t204500 = c[3]; if (t204500.undef()) t204500 = Value(3.0); Value r_92015 = t204500; 
return ({ const Value t204501[] = {listed({Value((num(x_92012) - 2.0)), y_92014}), listed({x_92012, add(y_92014, Value(2.0)), Value(2.0)}), listed({x_92012, Value((num(h4_92013) - 2.0)), r_92015}), listed({Value((num(x_92012) - 4.0)), h4_92013, r_92015}), listed({Value(0.0), h4_92013})}; call(G.sec_4047, undefined, t204501, uint32_t(5)); });
}
// lid 122026
Value w15454(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92031 = c[0]; 
(void)({ const Value t204536 = P16_92031; ({ const Value t204537[] = {({ const Value t204538[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx2_4044, undefined, t204538, uint32_t(4)); }), listed({Value(176.0), Value(182.0), Value(184.0)})}; invoke(t204536, NM(208), SITE(135083), t204537, uint32_t(2)); }); });
return undefined;
}
// lamps 122347
Value w15476(const Call& c) { Globals& G = *now_; (void)c;     Value P17_92073 = c[0]; 
(void)({ const Value t204782 = ({ const Value t204781[] = {Value(68.0), Value(118.0), Value(66.0), Value(90.0), Value(5.0)}; call(G.pair2_4129, undefined, t204781, uint32_t(5)); }); ({ const Value t204783[] = {P17_92073}; call(t204782, undefined, t204783, uint32_t(1)); }); });
(void)({ const Value t204784[] = {P17_92073, ({ const Value t204785[] = {Value(50.0), Value(46.0), Value(88.0), Value(52.0), Value(5.0)}; call(G.pan2_4046, undefined, t204785, uint32_t(5)); }), Value(50.0), Value(88.0)}; call(G.hole2_4069, undefined, t204784, uint32_t(4)); });
(void)({ const Value t204786[] = {P17_92073, Value(54.0), Value(86.0), Value(3.0), Value(44.0), Value(49.0), TX(2620), Value(0.5), Value(1.4)}; call(G.slats_4068, undefined, t204786, uint32_t(9)); });
(void)({ const Value t204787 = P17_92073; ({ const Value t204788[] = {({ const Value t204789[] = {Value(84.0), Value(50.0), Value(6.4)}; call(G.ov2_4045, undefined, t204789, uint32_t(3)); }), TX(260)}; invoke(t204787, NM(135), SITE(135159), t204788, uint32_t(2)); }); });
(void)f4923(P17_92073, 84.0, 50.0, 4.6);
return undefined;
}
// first 124049
Value w15592(const Call& c) { (void)c;     Value P16_92423 = c[0]; 
Value d_92424 = TX(9326);
(void)f4902(P16_92423, d_92424, Value(106.0), Value(176.0), undefined);
(void)({ const Value t206855 = P16_92423; ({ const Value t206856[] = {d_92424, Value(1.8), TX(2636), Value(0.9)}; invoke(t206855, NM(210), SITE(135901), t206856, uint32_t(4)); }); });
(void)({ const Value t206857 = P16_92423; ({ const Value t206858[] = {TX(9327), TX(281), Value(0.3)}; invoke(t206857, NM(208), SITE(135902), t206858, uint32_t(3)); }); });
return undefined;
}
// face 124281
Value w15616(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92475 = c[0]; 
(void)({ const Value t207051 = P16_92475; ({ const Value t207052[] = {({ const Value t207053[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx2_4044, undefined, t207053, uint32_t(4)); }), TX(2649), Value(0.9)}; invoke(t207051, NM(208), SITE(135956), t207052, uint32_t(3)); }); });
return undefined;
}
// lid 124481
Value w15633(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92507 = c[0]; 
(void)({ const Value t207282 = P16_92507; ({ const Value t207283[] = {({ const Value t207284[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx2_4044, undefined, t207284, uint32_t(4)); }), TX(2649), Value(0.9)}; invoke(t207282, NM(208), SITE(136022), t207283, uint32_t(3)); }); });
return undefined;
}
// draw 125134
Value w15684(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92659 = c[0]; 
Value R5_92660 = ({ const Value t208309[] = {TX(9538)}; call(G.m_4176, undefined, t208309, uint32_t(1)); });
(void)({ const Value t208310 = P16_92659; ({ const Value t208311[] = {R5_92660, Value(3.3), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t208310, NM(210), SITE(136359), t208311, uint32_t(4)); }); });
(void)({ const Value t208312 = P16_92659; ({ const Value t208313[] = {R5_92660, Value(0.5), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t208312, NM(210), SITE(136360), t208313, uint32_t(4)); }); });
(void)({ const Value t208314 = P16_92659; ({ const Value t208315[] = {({ const Value t208316[] = {TX(9539)}; call(G.s_4175, undefined, t208316, uint32_t(1)); }), Value(3.5), TX(2598), Value(1.0)}; invoke(t208314, NM(210), SITE(136361), t208315, uint32_t(4)); }); });
(void)({ const Value t208317 = P16_92659; ({ const Value t208318[] = {({ const Value t208319[] = {TX(9540)}; call(G.s_4175, undefined, t208319, uint32_t(1)); }), TX(260)}; invoke(t208317, NM(208), SITE(136362), t208318, uint32_t(2)); }); });
{ double i_92662 = (-2.0);
for (; (i_92662 < 3.0); (i_92662 = (i_92662 + 1.0))) {
(void)({ const Value t208321 = P16_92659; ({ const Value t208322[] = {({ const Value t208323[] = {Value((i_92662 * 2.6)), Value((20.6 - (std::fabs(i_92662) * 0.2))), Value(0.5)}; call(G.ring4_4178, undefined, t208323, uint32_t(3)); }), TX(46), Value(0.9)}; invoke(t208321, NM(208), SITE(136363), t208322, uint32_t(3)); }); });
} }
(void)({ const Value t208324 = P16_92659; ({ const Value t208325[] = {({ const Value t208326[] = {TX(9541)}; call(G.s_4175, undefined, t208326, uint32_t(1)); }), TX(2598)}; invoke(t208324, NM(135), SITE(136364), t208325, uint32_t(2)); }); });
(void)({ const Value t208327 = P16_92659; ({ const Value t208328[] = {({ const Value t208329[] = {TX(9542)}; call(G.s_4175, undefined, t208329, uint32_t(1)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t208327, NM(208), SITE(136365), t208328, uint32_t(2)); }); });
(void)({ const Value t208330 = P16_92659; ({ const Value t208331[] = {TX(9543), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.7)}; invoke(t208330, NM(210), SITE(136366), t208331, uint32_t(4)); }); });
Value H6_92661 = ({ const Value t208332[] = {TX(9544)}; call(G.m_4176, undefined, t208332, uint32_t(1)); });
(void)({ const Value t208333 = P16_92659; ({ const Value t208334[] = {H6_92661, listed({Value(36.0), Value(37.0), Value(39.0)})}; invoke(t208333, NM(208), SITE(136367), t208334, uint32_t(2)); }); });
(void)({ const Value t208335 = P16_92659; ({ const Value t208336[] = {H6_92661, Value((-9.0)), Value(8.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.4)})})}; invoke(t208335, NM(271), SITE(136368), t208336, uint32_t(4)); }); });
(void)({ const Value t208337 = P16_92659; ({ const Value t208338[] = {H6_92661, Value(0.35), TX(260), Value(0.8)}; invoke(t208337, NM(210), SITE(136369), t208338, uint32_t(4)); }); });
(void)({ const Value t208339 = P16_92659; ({ const Value t208340[] = {({ const Value t208341[] = {Value(0.0), Value(0.2), Value(3.9)}; call(G.ring4_4178, undefined, t208341, uint32_t(3)); }), TX(260)}; invoke(t208339, NM(208), SITE(136370), t208340, uint32_t(2)); }); });
(void)({ const Value t208342 = P16_92659; ({ const Value t208343[] = {({ const Value t208344[] = {Value(0.0), Value(0.2), Value(3.4)}; call(G.ring4_4178, undefined, t208344, uint32_t(3)); }), listed({Value(206.0), Value(170.0), Value(44.0)}), Value(0.9)}; invoke(t208342, NM(208), SITE(136371), t208343, uint32_t(3)); }); });
(void)({ const Value t208345 = P16_92659; ({ const Value t208346[] = {({ const Value t208347[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring4_4178, undefined, t208347, uint32_t(3)); }), TX(46)}; invoke(t208345, NM(208), SITE(136372), t208346, uint32_t(2)); }); });
(void)({ const Value t208348 = P16_92659; ({ const Value t208349[] = {({ const Value t208350[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring4_4178, undefined, t208350, uint32_t(3)); }), Value(0.3), TX(260), Value(0.7)}; invoke(t208348, NM(210), SITE(136373), t208349, uint32_t(4)); }); });
(void)({ const Value t208351 = P16_92659; ({ const Value t208352[] = {({ const Value t208353[] = {Value(9.4), Value((-6.6)), Value(2.0)}; call(G.ring4_4178, undefined, t208353, uint32_t(3)); }), TX(260)}; invoke(t208351, NM(208), SITE(136374), t208352, uint32_t(2)); }); });
(void)({ const Value t208354 = P16_92659; ({ const Value t208355[] = {({ const Value t208356[] = {TX(9545)}; call(G.s_4175, undefined, t208356, uint32_t(1)); }), TX(46)}; invoke(t208354, NM(208), SITE(136375), t208355, uint32_t(2)); }); });
(void)({ const Value t208357 = P16_92659; ({ const Value t208358[] = {({ const Value t208359[] = {Value(13.0), Value(2.8), Value(4.0), Value(2.2), Value(0.5)}; call(G.box5_4179, undefined, t208359, uint32_t(5)); }), TX(260)}; invoke(t208357, NM(135), SITE(136376), t208358, uint32_t(2)); }); });
(void)({ const Value t208360 = P16_92659; ({ const Value t208361[] = {({ const Value t208362[] = {Value((-11.4)), Value((-5.4)), Value(1.1)}; call(G.ring4_4178, undefined, t208362, uint32_t(3)); }), TX(2620)}; invoke(t208360, NM(208), SITE(136377), t208361, uint32_t(2)); }); });
return undefined;
}
// bonnet 126565
Value w15726(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93016 = c[0]; 
Value d_93017 = ({ const Value t211247[] = {TX(10120)}; call(G.s_4175, undefined, t211247, uint32_t(1)); });
(void)({ const Value t211248 = P16_93016; ({ const Value t211249[] = {d_93017}; invoke(t211248, NM(208), SITE(137390), t211249, uint32_t(1)); }); });
(void)({ const Value t211250 = P16_93016; ({ const Value t211251[] = {d_93017, Value((-26.0)), Value((-10.2)), listed({listed({Value(0.0), TX(373), Value(0.4)}), listed({Value(0.6), TX(307), Value(0.05)}), listed({Value(1.0), TX(307), Value(0.4)})})}; invoke(t211250, NM(271), SITE(137391), t211251, uint32_t(4)); }); });
(void)({ const Value t211252 = P16_93016; ({ const Value t211253[] = {({ const Value t211254[] = {TX(10121)}; call(G.s_4175, undefined, t211254, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.4)}; invoke(t211252, NM(210), SITE(137392), t211253, uint32_t(4)); }); });
(void)({ const Value t211255 = P16_93016; ({ const Value t211256[] = {({ const Value t211257[] = {TX(10122)}; call(G.s_4175, undefined, t211257, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.4)}; invoke(t211255, NM(210), SITE(137393), t211256, uint32_t(4)); }); });
(void)({ const Value t211258 = P16_93016; ({ const Value t211259[] = {({ const Value t211260[] = {TX(10123)}; call(G.s_4175, undefined, t211260, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t211258, NM(208), SITE(137394), t211259, uint32_t(3)); }); });
(void)({ const Value t211261 = P16_93016; ({ const Value t211262[] = {({ const Value t211263[] = {TX(10124)}; call(G.s_4175, undefined, t211263, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t211261, NM(208), SITE(137395), t211262, uint32_t(3)); }); });
return undefined;
}
// draw 130194
Value w15892(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93897 = c[0]; 
(void)({ const Value t218208 = P16_93897; ({ const Value t218209[] = {({ const Value t218210[] = {Value(0.0), Value(0.0), Value(18.8)}; call(G.ell_4253, undefined, t218210, uint32_t(3)); }), Value(2.7), listed({Value(142.0), Value(70.0), Value(32.0)}), Value(1.0)}; invoke(t218208, NM(210), SITE(139804), t218209, uint32_t(4)); }); });
(void)({ const Value t218211 = P16_93897; ({ const Value t218212[] = {({ const Value t218213[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_4253, undefined, t218213, uint32_t(3)); }), Value(0.8), listed({Value(198.0), Value(118.0), Value(66.0)}), Value(0.8)}; invoke(t218211, NM(210), SITE(139805), t218212, uint32_t(4)); }); });
(void)({ const Value t218214 = P16_93897; ({ const Value t218215[] = {({ const Value t218216[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_4253, undefined, t218216, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(40.0), Value(18.0)}), Value(0.8)}; invoke(t218214, NM(210), SITE(139806), t218215, uint32_t(4)); }); });
for (Walk t218217(listed({Value(10.0), Value(170.0), Value(270.0)})); t218217.next();) { Value a2_93898 = t218217.now();
{
double c2_93899 = std::cos(((num(a2_93898) * M_PI) / 180.0)); double s2_93900 = std::sin(((num(a2_93898) * M_PI) / 180.0));
Value S37_93902 = glue({TX(278), f15893(Value(3.0), 2.2, c2_93899, s2_93900), TX(259), f15893(Value(17.8), 2.7, c2_93899, s2_93900), TX(259), f15893(Value(17.8), (-2.7), c2_93899, s2_93900), TX(259), f15893(Value(3.0), (-2.2), c2_93899, s2_93900), TX(280)});
(void)({ const Value t218218 = P16_93897; ({ const Value t218219[] = {S37_93902, TX(2636)}; invoke(t218218, NM(208), SITE(139807), t218219, uint32_t(2)); }); });
(void)({ const Value t218220 = P16_93897; ({ const Value t218221[] = {S37_93902, Value(0.35), TX(2593), Value(0.5)}; invoke(t218220, NM(210), SITE(139808), t218221, uint32_t(4)); }); });
(void)({ const Value t218222 = listed({listed({Value(7.6), Value(0.7)}), listed({Value(9.8), Value(0.9)}), listed({Value(12.4), Value(1.15)}), listed({Value(15.2), Value(1.4)})}); ({ const Value t218223[] = {Value(function(w15894, "", 1, {P16_93897, Value(c2_93899), Value(s2_93900)}, 2))}; invoke(t218222, NM(21), SITE(139809), t218223, uint32_t(1)); }); });
}
}
(void)({ const Value t218224 = P16_93897; ({ const Value t218225[] = {({ const Value t218226[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_4253, undefined, t218226, uint32_t(3)); }), TX(2636)}; invoke(t218224, NM(208), SITE(139810), t218225, uint32_t(2)); }); });
(void)({ const Value t218227 = P16_93897; ({ const Value t218228[] = {({ const Value t218229[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_4253, undefined, t218229, uint32_t(3)); }), Value(0.4), TX(2593), Value(0.7)}; invoke(t218227, NM(210), SITE(139811), t218228, uint32_t(4)); }); });
(void)({ const Value t218230 = P16_93897; ({ const Value t218231[] = {({ const Value t218232[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ell_4253, undefined, t218232, uint32_t(3)); }), TX(260)}; invoke(t218230, NM(208), SITE(139812), t218231, uint32_t(2)); }); });
(void)({ const Value t218233 = P16_93897; ({ const Value t218234[] = {({ const Value t218235[] = {Value(0.0), Value(0.0), Value(3.5)}; call(G.ell_4253, undefined, t218235, uint32_t(3)); }), Value(0.4), TX(2636), Value(0.9)}; invoke(t218233, NM(210), SITE(139813), t218234, uint32_t(4)); }); });
return undefined;
}
// sec3 130877
Value w15924(const Call& c) { (void)c;     Value p_94090 = c[0]; 
return ({ const Value t219369 = p_94090; ({ const Value t219370[] = {Value(function(w15925, "", 1, {}, 2))}; invoke(t219369, NM(16), SITE(140273), t219370, uint32_t(1)); }); });
}
// glassRound 130906
Value w15935(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94132 = c[0]; Value x_94133 = c[1]; Value y_94134 = c[2]; Value r_94135 = c[3]; Value kind3_94136 = c[4]; Value t219418 = c[5]; if (t219418.undef()) t219418 = TX(380); Value ring7_94137 = t219418; 
(void)({ const Value t219419 = P16_94132; ({ const Value t219420[] = {({ const Value t219421[] = {x_94133, y_94134, Value((num(r_94135) * 1.2))}; call(G.el_4286, undefined, t219421, uint32_t(3)); }), TX(260)}; invoke(t219419, NM(135), SITE(140300), t219420, uint32_t(2)); }); });
(void)({ const Value t219422 = P16_94132; ({ const Value t219423[] = {({ const Value t219424[] = {x_94133, y_94134, Value((num(r_94135) * 1.12))}; call(G.el_4286, undefined, t219424, uint32_t(3)); }), ring7_94137}; invoke(t219422, NM(135), SITE(140301), t219423, uint32_t(2)); }); });
(void)({ const Value t219425 = P16_94132; ({ const Value t219426[] = {({ const Value t219427[] = {x_94133, y_94134, Value((num(r_94135) * 1.12))}; call(G.el_4286, undefined, t219427, uint32_t(3)); }), Value((num(y_94134) - num(r_94135))), add(y_94134, r_94135), listed({listed({Value(0.0), TX(2619), Value(0.7)}), listed({Value(0.6), ring7_94137, Value(0.0)}), listed({Value(1.0), TX(281), Value(0.5)})})}; invoke(t219425, NM(1871), SITE(140302), t219426, uint32_t(4)); }); });
if (truthy(kind3_94136)) {
(void)({ const Value t219428 = P16_94132; ({ const Value t219429[] = {kind3_94136, ({ const Value t219430[] = {x_94133, y_94134, r_94135}; call(G.el_4286, undefined, t219430, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t219428, NM(292), SITE(140303), t219429, uint32_t(3)); }); });
} else {
(void)({ const Value t219431 = P16_94132; ({ const Value t219432[] = {({ const Value t219433[] = {x_94133, y_94134, r_94135}; call(G.el_4286, undefined, t219433, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t219431, NM(135), SITE(140304), t219432, uint32_t(2)); }); });
}
if (truthy(({ const Value t219435 = kind3_94136; !truthy(t219435) ? t219435 : ({ const Value t219434[] = {P16_94132, kind3_94136}; call(G.on2_4289, undefined, t219434, uint32_t(2)); }); }))) {
return undefined;
}
(void)({ const Value t219436 = P16_94132; ({ const Value t219437[] = {({ const Value t219438[] = {x_94133, y_94134, r_94135}; call(G.el_4286, undefined, t219438, uint32_t(3)); }), Value((num(y_94134) - num(r_94135))), add(y_94134, r_94135), listed({listed({Value(0.0), listed({Value(214.0), Value(221.0), Value(224.0)}), Value(0.9)}), listed({Value(0.3), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.9)}), listed({Value(0.55), listed({Value(116.0), Value(126.0), Value(132.0)}), Value(0.95)}), listed({Value(0.75), listed({Value(156.0), Value(165.0), Value(170.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(198.0), Value(206.0), Value(210.0)}), Value(0.9)})})}; invoke(t219436, NM(1871), SITE(140305), t219437, uint32_t(4)); }); });
(void)({ const Value t219439 = P16_94132; ({ const Value t219440[] = {({ const Value t219441[] = {x_94133, Value((num(y_94134) - (num(r_94135) * 0.06))), Value((num(r_94135) * 0.42))}; call(G.el_4286, undefined, t219441, uint32_t(3)); }), listed({Value(62.0), Value(70.0), Value(76.0)}), Value(0.55)}; invoke(t219439, NM(135), SITE(140306), t219440, uint32_t(3)); }); });
(void)({ const Value t219442 = P16_94132; ({ const Value t219443[] = {({ const Value t219444[] = {x_94133, y_94134, Value((num(r_94135) * 0.17))}; call(G.el_4286, undefined, t219444, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)}), Value(0.8)}; invoke(t219442, NM(135), SITE(140307), t219443, uint32_t(3)); }); });
{ double i_94138 = (-3.0);
for (; (i_94138 < 4.0); (i_94138 = (i_94138 + 1.0))) {
{
double h4_94139 = ((num(r_94135) * std::sqrt((1.0 - Jpow((i_94138 / 4.0), 2.0)))) * 0.94);
(void)({ const Value t219446 = P16_94132; ({ const Value t219447[] = {glue({TX(278), add(x_94133, Value(((i_94138 * num(r_94135)) / 4.0))), TX(1), Value((num(y_94134) - h4_94139)), TX(259), add(x_94133, Value(((i_94138 * num(r_94135)) / 4.0))), TX(1), add(y_94134, Value(h4_94139))}), Value((num(r_94135) * 0.035)), listed({Value(235.0), Value(240.0), Value(242.0)}), Value(0.3)}; invoke(t219446, NM(574), SITE(140308), t219447, uint32_t(4)); }); });
}
} }
(void)({ const Value t219448 = P16_94132; ({ const Value t219449[] = {glue({TX(278), Value((num(x_94133) - (num(r_94135) * 0.72))), TX(1), add(y_94134, Value((num(r_94135) * 0.2))), TX(279), Value((num(x_94133) - (num(r_94135) * 0.5))), TX(1), add(y_94134, Value((num(r_94135) * 0.74))), TX(249), add(x_94133, Value((num(r_94135) * 0.1))), TX(1), add(y_94134, Value((num(r_94135) * 0.82))), TX(279), Value((num(x_94133) - (num(r_94135) * 0.3))), TX(1), add(y_94134, Value((num(r_94135) * 0.5))), TX(249), Value((num(x_94133) - (num(r_94135) * 0.72))), TX(1), add(y_94134, Value((num(r_94135) * 0.2))), TX(280)}), TX(281), Value(0.5)}; invoke(t219448, NM(135), SITE(140309), t219449, uint32_t(3)); }); });
return undefined;
}
// bonnet 131838
Value w15972(const Call& c) { (void)c;     Value P16_94332 = c[0]; 
Value m3_94333 = TX(12026); Value a2_94334 = TX(12027); Value b_94335 = TX(12028);
(void)({ const Value t221095 = P16_94332; ({ const Value t221096[] = {m3_94333, Value((-34.0)), Value((-21.0)), listed({listed({Value(0.0), TX(373)}), listed({Value(0.8), TX(404)}), listed({Value(1.0), TX(307)})})}; invoke(t221095, NM(271), SITE(140934), t221096, uint32_t(4)); }); });
{ double i_94336 = 0.0;
for (; (i_94336 < 4.0); (i_94336 = (i_94336 + 1.0))) {
(void)({ const Value t221098 = P16_94332; ({ const Value t221099[] = {glue({TX(278), Value((2.0 - (i_94336 * 2.0))), TX(1), Value(((-22.4) - (i_94336 * 1.1))), TX(259), Value((54.0 + (i_94336 * 2.0))), TX(1), Value(((-22.4) - (i_94336 * 1.1)))}), Value(0.35), TX(1867), Value(0.7)}; invoke(t221098, NM(210), SITE(140935), t221099, uint32_t(4)); }); });
} }
for (Walk t221100(listed({a2_94334, b_94335})); t221100.next();) { Value d_94337 = t221100.now();
{
(void)({ const Value t221101 = P16_94332; ({ const Value t221102[] = {d_94337, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1867)}), listed({Value(0.6), TX(404)}), listed({Value(1.0), TX(307)})})}; invoke(t221101, NM(271), SITE(140936), t221102, uint32_t(4)); }); });
(void)({ const Value t221103 = P16_94332; ({ const Value t221104[] = {d_94337, Value(0.4), TX(2593), Value(0.5)}; invoke(t221103, NM(210), SITE(140937), t221104, uint32_t(4)); }); });
}
}
(void)({ const Value t221105 = P16_94332; ({ const Value t221106[] = {TX(12029), Value(0.9), TX(260), Value(0.95)}; invoke(t221105, NM(210), SITE(140938), t221106, uint32_t(4)); }); });
return undefined;
}
// bonnet 134585
Value w16071(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95069 = c[0]; 
Value d_95070 = ({ const Value t225800[] = {TX(12963)}; call(G.shut_4202, undefined, t225800, uint32_t(1)); });
(void)({ const Value t225801 = P16_95069; ({ const Value t225802[] = {d_95070}; invoke(t225801, NM(208), SITE(142754), t225802, uint32_t(1)); }); });
(void)({ const Value t225803 = P16_95069; ({ const Value t225804[] = {d_95070, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), TX(373), Value(0.5)}), listed({Value(0.55), TX(307), Value(0.06)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t225803, NM(271), SITE(142755), t225804, uint32_t(4)); }); });
(void)({ const Value t225805 = P16_95069; ({ const Value t225806[] = {({ const Value t225807[] = {TX(12964)}; call(G.run4_4203, undefined, t225807, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.55)}; invoke(t225805, NM(210), SITE(142756), t225806, uint32_t(4)); }); });
(void)({ const Value t225808 = P16_95069; ({ const Value t225809[] = {({ const Value t225810[] = {TX(12965)}; call(G.run4_4203, undefined, t225810, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.55)}; invoke(t225808, NM(210), SITE(142757), t225809, uint32_t(4)); }); });
(void)({ const Value t225811 = P16_95069; ({ const Value t225812[] = {({ const Value t225813[] = {TX(12966)}; call(G.run4_4203, undefined, t225813, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.4)}; invoke(t225811, NM(210), SITE(142758), t225812, uint32_t(4)); }); });
return undefined;
}
// function 135553
Value w16110(const Call& c) { (void)c;     Value v_95279 = c[0]; 
return Value(Jmin(255.0, num(add(v_95279, Value(60.0)))));
}
// draw 136602
Value w16197(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95791 = c[0]; Value L3_95792 = c[1]; Value X_95793 = c[2]; 
const Value t229617 = listOf(({ const Value t229616[] = {P16_95791, L3_95792, X_95793, made(SHAPE(2155), {Value(0.86), Value(0.9), Value(7.0), Value(12.0), Value(6.0)})}; call(G.gap2_4374, undefined, t229616, uint32_t(4)); })); Value x_95794 = element(t229617, 0.0); Value y_95795 = element(t229617, 1.0);
(void)({ const Value t229618[] = {P16_95791, ({ const Value t229619[] = {Value((num(x_95794) * 0.66)), Value(0.0), Value((num(x_95794) * 0.7)), Value((num(y_95795) - 3.0)), Value(3.0)}; call(G.between4_4385, undefined, t229619, uint32_t(5)); }), Value(0.0), y_95795, Value(0.08)}; call(G.raise_4377, undefined, t229618, uint32_t(5)); });
(void)({ const Value t229620[] = {P16_95791, ({ const Value t229621[] = {Value((num(x_95794) * 0.66)), Value(0.0), Value((num(x_95794) * 0.7)), Value((num(y_95795) - 3.0)), Value(3.0)}; call(G.two7_4383, undefined, t229621, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_4376, undefined, t229620, uint32_t(4)); });
(void)({ const Value t229622[] = {P16_95791, Value((num(({ const Value t229623[] = {Value(4.0)}; call(X_95793, undefined, t229623, uint32_t(1)); })) * 0.86)), Value((num(({ const Value t229624[] = {Value((num(L3_95792) - 30.0))}; call(X_95793, undefined, t229624, uint32_t(1)); })) * 0.84)), Value(0.0), add(L3_95792, Value(20.0)), Value(7.0), Value(24.0), made(SHAPE(2151), {Value(3.0)})}; call(G.wing2_4372, undefined, t229622, uint32_t(8)); });
(void)({ const Value t229625[] = {P16_95791, listed({listed({Value(25.4), Value((num(L3_95792) * 0.34))}), listed({Value(36.6), Value((num(L3_95792) * 0.34))}), listed({Value(33.4), Value((num(L3_95792) * 0.385))}), listed({Value(31.6), Value((num(L3_95792) * 0.46))}), listed({Value(30.4), Value((num(L3_95792) * 0.46))}), listed({Value(28.6), Value((num(L3_95792) * 0.385))})}), made(SHAPE(2177), {Value(0.75), Value(1.4)})}; call(G.hole3_4378, undefined, t229625, uint32_t(3)); });
Value q2_95796 = ({ const Value t229626[] = {Value((num(L3_95792) - 36.0))}; call(X_95793, undefined, t229626, uint32_t(1)); });
(void)({ const Value t229627[] = {P16_95791, Value((num(q2_95796) * 0.66)), Value((num(q2_95796) * 0.94)), Value((num(L3_95792) - 64.0)), Value((num(L3_95792) - 38.0))}; call(G.lid4_4381, undefined, t229627, uint32_t(5)); });
return undefined;
}
// at 137161
Value w16293(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96176 = c[0]; 
if (truthy(({ const Value t230284 = get(q2_96176, NM(2494), SITE(144295)); !truthy(t230284) ? t230284 : Value(({ Value t230283 = element(get(q2_96176, NM(2494), SITE(144296)), 0.0); !equal(t230283, get(self, NM(1891), SITE(144297))); })); }))) {
{
(void)({ const Value t230285 = element(get(q2_96176, NM(2494), SITE(144298)), 0.0); set(self, NM(1891), t230285, SITE(144299)); t230285; });
(void)({ const Value t230286 = get(self, NM(1474), SITE(144300)); ({ const Value t230287[] = {element(get(q2_96176, NM(2494), SITE(144301)), 1.0)}; invoke(t230286, NM(2494), SITE(144302), t230287, uint32_t(1)); }); });
(void)({ Value t230289; t230289 = ({ const Value t230290 = get(self, NM(2069), SITE(144303)); if (t230290.none()) goto L230288; invoke(t230290, NM(1060), SITE(144304), nullptr, uint32_t(0)); }); L230288: t230289; });
(void)({ const Value t230291 = null; set(self, NM(2069), t230291, SITE(144305)); t230291; });
(void)({ const Value t230292 = construct(global(NM(428), SITE(144306)), nullptr, uint32_t(0)); set(self, NM(2164), t230292, SITE(144307)); t230292; });
}
}
(void)({ const Value t230293 = q2_96176; set(self, NM(730), t230293, SITE(144308)); t230293; });
if (truthy(({ const Value t230294 = get(q2_96176, NM(158), SITE(144309)); !truthy(t230294) ? t230294 : Value(!truthy(get(self, NM(133), SITE(144310)))); }))) {
(void)({ const Value t230295 = self; ({ const Value t230296[] = {q2_96176}; invoke(t230295, NM(527), SITE(144311), t230296, uint32_t(1)); }); });
}
return undefined;
}
// sheet 137667
Value w16350(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value size2_96328 = c[0]; 
Value i_96329 = ({ const Value t230859 = get(self, NM(504), SITE(144915)); ({ const Value t230860[] = {Value(function(w16351, "", 1, {size2_96328}, 2))}; invoke(t230859, NM(476), SITE(144916), t230860, uint32_t(1)); }); });
return (less(i_96329, Value(0.0), 0) ? ({ const Value t230861 = get(self, NM(344), SITE(144917)); ({ const Value t230862[] = {size2_96328, size2_96328}; invoke(t230861, NM(1361), SITE(144918), t230862, uint32_t(2)); }); }) : element(({ const Value t230863 = get(self, NM(504), SITE(144919)); ({ const Value t230864[] = {i_96329, Value(1.0)}; invoke(t230863, NM(349), SITE(144920), t230864, uint32_t(2)); }); }), 0.0));
}
// mixc13 137829
Value w16366(const Call& c) { Globals& G = *now_; (void)c;     Value a2_96433 = c[0]; Value b_96434 = c[1]; Value t_96435 = c[2]; 
return listed({({ const Value t231123[] = {element(a2_96433, 0.0), element(b_96434, 0.0), t_96435}; call(G.mix3_257, undefined, t231123, uint32_t(3)); }), ({ const Value t231124[] = {element(a2_96433, 1.0), element(b_96434, 1.0), t_96435}; call(G.mix3_257, undefined, t231124, uint32_t(3)); }), ({ const Value t231125[] = {element(a2_96433, 2.0), element(b_96434, 2.0), t_96435}; call(G.mix3_257, undefined, t231125, uint32_t(3)); })});
}
// function 140177
Value w16531(const Call& c) { Globals& G = *now_; (void)c;     Value o_97540 = c[0]; 
return ({ const Value t233820[] = {o_97540, Value(0.84)}; call(G.put5_4566, undefined, t233820, uint32_t(2)); });
}
// farSpot 141212
Value w16642(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_98216 = c[0]; Value e_98217 = c[1]; 
Value T5_98218 = get(self, NM(1474), SITE(149160));
if ((!equal(get(q2_98216, NM(81), SITE(149161)), T5_98218) || ({ Value t235804 = get(q2_98216, NM(137), SITE(149162)); !equal(t235804, get(T5_98218, NM(137), SITE(149163))); }))) {
{
Value p_98219 = ({ const Value t235805 = T5_98218; ({ const Value t235806[] = {get(q2_98216, NM(122), SITE(149164)), Value(object())}; invoke(t235805, NM(54), SITE(149165), t235806, uint32_t(2)); }); }); Value l_98220 = ({ const Value t235807[] = {({ const Value t235808 = T5_98218; ({ const Value t235809[] = {get(q2_98216, NM(122), SITE(149166)), Value(object())}; invoke(t235808, NM(1126), SITE(149167), t235809, uint32_t(2)); }); }), Value((30.0 - num(get(q2_98216, NM(146), SITE(149168)))))}; call(G.bow2_3494, undefined, t235807, uint32_t(2)); });
(void)({ const Value t235810 = T5_98218; set(q2_98216, NM(81), t235810, SITE(149169)); t235810; });
(void)({ const Value t235811 = get(T5_98218, NM(137), SITE(149170)); set(q2_98216, NM(137), t235811, SITE(149171)); t235811; });
(void)({ const Value t235812 = get(p_98219, NM(134), SITE(149172)); set(q2_98216, NM(134), t235812, SITE(149173)); t235812; });
(void)({ const Value t235814 = ({ Value t235813 = get(p_98219, NM(7), SITE(149174)); add(t235813, Value((std::cos(num(get(p_98219, NM(134), SITE(149175)))) * num(l_98220)))); }); set(q2_98216, NM(7), t235814, SITE(149176)); t235814; });
(void)({ const Value t235816 = ({ Value t235815 = get(p_98219, NM(146), SITE(149177)); add(t235815, Value((std::sin(num(get(p_98219, NM(134), SITE(149178)))) * num(l_98220)))); }); set(q2_98216, NM(1329), t235816, SITE(149179)); t235816; });
if (truthy(get(q2_98216, NM(577), SITE(149180)))) {
{
double R5_98221 = Jmax(400.0, (({ Value t235817 = get(q2_98216, NM(261), SITE(149181)); (num(t235817) - num(get(q2_98216, NM(260), SITE(149182)))); }) * 0.4)); Value A3_98222 = ({ const Value t235818 = T5_98218; ({ const Value t235819[] = {Value((num(get(q2_98216, NM(122), SITE(149183))) - R5_98221)), Value(object())}; invoke(t235818, NM(54), SITE(149184), t235819, uint32_t(2)); }); }); Value B13_98223 = ({ const Value t235820 = T5_98218; ({ const Value t235821[] = {add(get(q2_98216, NM(122), SITE(149185)), Value(R5_98221)), Value(object())}; invoke(t235820, NM(54), SITE(149186), t235821, uint32_t(2)); }); }); double a2_98224 = ({ const double t235825 = ({ double t235824 = ({ Value t235822 = get(B13_98223, NM(7), SITE(149187)); (num(t235822) - num(get(A3_98222, NM(7), SITE(149188)))); }); std::atan2(t235824, ({ Value t235823 = get(A3_98222, NM(146), SITE(149189)); (num(t235823) - num(get(B13_98223, NM(146), SITE(149190)))); })); }); set(q2_98216, NM(134), Value(t235825), SITE(149191)); t235825; });
double far7_98225 = 0.0;
{ double e2_98227 = (-1.0);
for (; (e2_98227 <= 1.0); (void)(e2_98227 = (e2_98227 + 0.1))) {
{
Value w_98228 = ({ const Value t235827 = T5_98218; ({ const Value t235828[] = {({ Value t235829 = get(q2_98216, NM(122), SITE(149192)); add(t235829, Value((e2_98227 * R5_98221))); }), Value(object())}; invoke(t235827, NM(54), SITE(149193), t235828, uint32_t(2)); }); });
(void)(far7_98225 = ({ double t235833 = far7_98225; Jmin(t235833, ({ double t235832 = (({ Value t235830 = get(w_98228, NM(7), SITE(149194)); (num(t235830) - num(get(p_98219, NM(7), SITE(149195)))); }) * std::cos(a2_98224)); (t235832 + (({ Value t235831 = get(w_98228, NM(146), SITE(149196)); (num(t235831) - num(get(p_98219, NM(146), SITE(149197)))); }) * std::sin(a2_98224))); })); }));
}
} }
double o_98226 = ({ double t235834 = (30.0 - num(get(q2_98216, NM(146), SITE(149198)))); Jmin(t235834, (far7_98225 - 300.0)); });
(void)({ const Value t235835 = add(get(p_98219, NM(7), SITE(149199)), Value((std::cos(a2_98224) * o_98226))); set(q2_98216, NM(7), t235835, SITE(149200)); t235835; });
(void)({ const Value t235836 = add(get(p_98219, NM(146), SITE(149201)), Value((std::sin(a2_98224) * o_98226))); set(q2_98216, NM(1329), t235836, SITE(149202)); t235836; });
}
}
}
}
return listed({Value(({ Value t235837 = get(q2_98216, NM(7), SITE(149203)); (num(t235837) - num(element(e_98217, 0.0))); })), Value(({ Value t235838 = get(q2_98216, NM(227), SITE(149204)); (num(t235838) - num(element(e_98217, 1.0))); })), Value(({ Value t235839 = get(q2_98216, NM(1329), SITE(149205)); (num(t235839) - num(element(e_98217, 2.0))); }))});
}
// tan 141257
Value f16650(double i_98248, Value shut3_98239, Value n3_98240, Value a2_98238) { 
Value p_98249 = f16648(i_98248, shut3_98239, a2_98238, n3_98240); Value u_98250 = f16648((i_98248 - 1.0), shut3_98239, a2_98238, n3_98240); Value v_98251 = f16648((i_98248 + 1.0), shut3_98239, a2_98238, n3_98240); double l_98252 = ({ double t235885 = f16649(p_98249, u_98250); (t235885 + f16649(v_98251, p_98249)); });
return (truthy(({ const Value t235888 = element(p_98249, 2.0); truthy(t235888) ? t235888 : Value((!truthy(shut3_98239) && ((i_98248 == 0.0) || (i_98248 == (num(n3_98240) - 1.0))))); })) ? null : listed({Value((({ Value t235886 = element(v_98251, 0.0); (num(t235886) - num(element(u_98250, 0.0))); }) / l_98252)), Value((({ Value t235887 = element(v_98251, 1.0); (num(t235887) - num(element(u_98250, 1.0))); }) / l_98252))}));
}
// door 141811
Value w16714(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98552 = c[0]; 
(void)({ const Value t236713 = D10_98552; ({ const Value t236714[] = {TX(13664), Value(0.45), TX(260), Value(0.7)}; invoke(t236713, NM(210), SITE(149656), t236714, uint32_t(4)); }); });
Value I2_98553 = TX(13665);
(void)({ const Value t236715 = D10_98552; ({ const Value t236716[] = {I2_98553, listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t236715, NM(208), SITE(149657), t236716, uint32_t(2)); }); });
(void)({ const Value t236717 = D10_98552; ({ const Value t236718[] = {I2_98553, listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(1.0), TX(260), Value(0.12)})})}; invoke(t236717, NM(271), SITE(149658), t236718, uint32_t(2)); }); });
for (Walk t236719(listed({Value(9.8), Value(11.6), Value(13.4), Value(15.2)})); t236719.next();) { Value h4_98554 = t236719.now();
(void)({ const Value t236720 = D10_98552; ({ const Value t236721[] = {listed({listed({Value(25.0), h4_98554}), listed({Value(70.0), h4_98554})}), Value(0.35), TX(260), Value(0.45)}; invoke(t236720, NM(210), SITE(149659), t236721, uint32_t(4)); }); });
}
(void)({ const Value t236722 = D10_98552; ({ const Value t236723[] = {I2_98553, Value(0.4), TX(260), Value(0.7)}; invoke(t236722, NM(48), SITE(149660), t236723, uint32_t(4)); }); });
(void)({ const Value t236724 = D10_98552; ({ const Value t236725[] = {({ const Value t236726 = D10_98552; ({ const Value t236727[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t236726, NM(84), SITE(149661), t236727, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t236724, NM(208), SITE(149662), t236725, uint32_t(2)); }); });
(void)({ const Value t236728 = D10_98552; ({ const Value t236729[] = {({ const Value t236730 = D10_98552; ({ const Value t236731[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t236730, NM(84), SITE(149663), t236731, uint32_t(5)); }); }), Value(0.4), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.6)}; invoke(t236728, NM(48), SITE(149664), t236729, uint32_t(4)); }); });
(void)({ const Value t236732 = D10_98552; ({ const Value t236733[] = {({ const Value t236734 = D10_98552; ({ const Value t236735[] = {Value(7.0), Value(10.6), Value(15.6), Value(13.4), Value(1.2)}; invoke(t236734, NM(84), SITE(149665), t236735, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.0)}; invoke(t236732, NM(208), SITE(149666), t236733, uint32_t(4)); }); });
(void)({ const Value t236736 = D10_98552; ({ const Value t236737[] = {TX(13666), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(5.0)}; invoke(t236736, NM(208), SITE(149667), t236737, uint32_t(4)); }); });
(void)({ const Value t236738 = D10_98552; ({ const Value t236739[] = {TX(13667), Value(0.6), listed({Value(116.0), Value(121.0), Value(125.0)}), Value(0.55), Value(5.0)}; invoke(t236738, NM(210), SITE(149668), t236739, uint32_t(5)); }); });
(void)({ const Value t236740[] = {D10_98552, Value(9.0), Value(34.0), Value(6.4)}; call(G.speaker2_4594, undefined, t236740, uint32_t(4)); });
return undefined;
}
// door 142460
Value w16757(const Call& c) { (void)c;     Value D10_98683 = c[0]; 
Value I2_98684 = TX(13781);
(void)({ const Value t237528 = D10_98683; ({ const Value t237529[] = {I2_98684, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t237528, NM(208), SITE(150041), t237529, uint32_t(2)); }); });
{ double i_98685 = 0.0;
for (; (i_98685 < 8.0); (i_98685 = (i_98685 + 1.0))) {
(void)({ const Value t237531 = D10_98683; ({ const Value t237532[] = {listed({listed({Value(((-8.0) + (i_98685 * 7.0))), Value(14.0)}), listed({Value(((-14.0) + (i_98685 * 7.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}; invoke(t237531, NM(210), SITE(150042), t237532, uint32_t(4)); }); });
} }
(void)({ const Value t237533 = D10_98683; ({ const Value t237534[] = {TX(13782), Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t237533, NM(210), SITE(150043), t237534, uint32_t(4)); }); });
(void)({ const Value t237535 = D10_98683; ({ const Value t237536[] = {TX(13783), TX(260), Value(1.0), Value(1.0)}; invoke(t237535, NM(208), SITE(150044), t237536, uint32_t(4)); }); });
(void)({ const Value t237537 = D10_98683; ({ const Value t237538[] = {TX(13784), Value(0.8), TX(2636), Value(0.9), Value(2.0)}; invoke(t237537, NM(210), SITE(150045), t237538, uint32_t(5)); }); });
return undefined;
}
// sheet6 142976
Value w16782(const Call& c) { (void)c;      
return ({ const Value t238137 = global(NM(5), SITE(150342)); ({ const Value t238138[] = {TX(19)}; invoke(t238137, NM(41), SITE(150343), t238138, uint32_t(1)); }); });
}
// function 143504
Value w16847(const Call& c) { (void)c;     Value v_99072 = c[0]; 
return Value((num(v_99072) * 0.4));
}
// Y 143508
double f16849(Value d_99084, Value cy_99048, Value fy2_99074, double w_99080, Value k_99046) { 
return (num(cy_99048) - (num(add(fy2_99074, Value((std::sin(w_99080) * num(d_99084))))) * num(k_99046)));
}
// ease10 146590
Value w17055(const Call& c) { (void)c;     Value x_100334 = c[0]; 
return Value((less(x_100334, Value(0.0), 2) ? 0.0 : (less(x_100334, Value(1.0), 3) ? 1.0 : ({ double t242640 = (num(x_100334) * num(x_100334)); (t242640 * (3.0 - (2.0 * num(x_100334)))); }))));
}
// function 147166
Value w17094(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const double W9_100763 = num(c.fn->held_()[0]); const double H6_100764 = num(c.fn->held_()[1]); const double m3_100762 = num(c.fn->held_()[2]); const Value f3_100761 = c.fn->held_()[3]; const Value time_100759 = c.fn->held_()[4];  Value c2_100765 = c[0]; 
return ({ double t243635 = (num(({ const Value t243632 = get(get(self, NM(543), SITE(154982)), NM(307), SITE(154983)); truthy(t243632) ? t243632 : Value(0.0); })) * 0.2); f4474(c2_100765, Value((W9_100763 / 2.0)), (H6_100764 - 4.0), Value(m3_100762), f3_100761, time_100759, t243635, 0.0, ({ const Value t243634 = ({ const Value t243633 = get(get(self, NM(543), SITE(154984)), NM(194), SITE(154985)); !t243633.none() ? t243633 : get(self, NM(1048), SITE(154986)); }); !t243634.none() ? t243634 : Value(0.0); })); });
}
// map 147751
Value w17164(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  const Value roof5_101016 = c.fn->held_()[0]; const bool over23_101012 = truthy(c.fn->held_()[1]); const double mapH_101013 = num(c.fn->held_()[2]); const Value h4_101004 = c.fn->held_()[3]; const double crown3_101017 = num(c.fn->held_()[4]); const Value menu_101014 = c.fn->held_()[5]; const Value wide4_101010 = c.fn->held_()[6]; const Value t_100999 = c.fn->held_()[7]; const Value x_101002 = c.fn->held_()[8]; const Value w_101003 = c.fn->held_()[9]; const Value f3_101009 = c.fn->held_()[10]; const Value rival_101000 = c.fn->held_()[11]; const Value end_101007 = c.fn->held_()[12]; const Value FIN_101006 = c.fn->held_()[13]; const Value side7_101018 = c.fn->held_()[14];   
Value B13_101048 = get(get(global(NM(5), SITE(156085)), NM(6), SITE(156086)), NM(18), SITE(156087)); Value tight2_101049 = ({ const Value t244621 = ({ const Value t244620 = ({ const Value t244619 = ({ const Value t244615 = roof5_101016; truthy(t244615) ? t244615 : Value(((over23_101012 && (mapH_101013 > 0.0)) && equal(({ Value t244612; t244612 = get(({ const Value t244613 = self; const Value t244614 = get(t244613, NM(3637), SITE(156088)); if (t244614.none()) goto L244611; call(t244614, t244613, nullptr, uint32_t(0)); }), NM(1383), SITE(156089)); L244611: t244612; }), Value(1.0)))); }); !truthy(t244619) ? t244619 : Value(!!truthy(({ Value t244617; t244617 = ({ const Value t244618 = get(self, NM(1514), SITE(156090)); if (t244618.none()) goto L244616; get(t244618, NM(2474), SITE(156091)); }); L244616: t244617; }))); }); !truthy(t244620) ? t244620 : Value(((num(get(get(self, NM(1514), SITE(156092)), NM(308), SITE(156093))) * num(h4_101004)) < ((crown3_101017 + mapH_101013) + 40.0))); }); set(self, NM(2545), t244621, SITE(156094)); t244621; });
if (!equal(({ const Value t244622 = B13_101048; ({ const Value t244623[] = {TX(4580)}; invoke(t244622, NM(2416), SITE(156095), t244623, uint32_t(1)); }); }), tight2_101049)) {
(void)({ const Value t244624 = B13_101048; ({ const Value t244625[] = {TX(4580), tight2_101049}; invoke(t244624, NM(19), SITE(156096), t244625, uint32_t(2)); }); });
}
if (truthy(({ const Value t244640 = roof5_101016; !truthy(t244640) ? t244640 : ({ const Value t244639 = ({ const Value t244630 = ({ const Value t244626 = B13_101048; ({ const Value t244627[] = {TX(5104)}; invoke(t244626, NM(2416), SITE(156097), t244627, uint32_t(1)); }); }); truthy(t244630) ? t244630 : ({ const Value t244628 = B13_101048; ({ const Value t244629[] = {TX(13940)}; invoke(t244628, NM(2416), SITE(156098), t244629, uint32_t(1)); }); }); }); truthy(t244639) ? t244639 : ({ const bool t244638 = !truthy(({ const Value t244631 = B13_101048; ({ const Value t244632[] = {TX(4970)}; invoke(t244631, NM(2416), SITE(156099), t244632, uint32_t(1)); }); })); !t244638 ? Value(t244638) : ({ const bool t244637 = !truthy(({ const Value t244633 = B13_101048; ({ const Value t244634[] = {TX(4825)}; invoke(t244633, NM(2416), SITE(156100), t244634, uint32_t(1)); }); })); t244637 ? Value(t244637) : ({ const Value t244635 = B13_101048; ({ const Value t244636[] = {TX(4824)}; invoke(t244635, NM(2416), SITE(156101), t244636, uint32_t(1)); }); }); }); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t244647 = ({ const bool t244642 = !truthy(menu_101014); !t244642 ? Value(t244642) : ({ const Value t244641[] = {TX(13941)}; call(G.shows_75, undefined, t244641, uint32_t(1)); }); }); !truthy(t244647) ? t244647 : Value(!truthy(({ const Value t244646 = ({ const bool t244645 = (!truthy(wide4_101010) && !less(get(t_100999, NM(1822), SITE(156102)), Value(0.0), 1)); !t244645 ? Value(t244645) : ({ const Value t244643 = get(get(global(NM(5), SITE(156103)), NM(6), SITE(156104)), NM(18), SITE(156105)); ({ const Value t244644[] = {TX(4899)}; invoke(t244643, NM(2416), SITE(156106), t244644, uint32_t(1)); }); }); }); !truthy(t244646) ? t244646 : call(G.speaks_4761, undefined, nullptr, uint32_t(0)); }))); }))) {
{
(void)({ const Value t244648 = x_101002; invoke(t244648, NM(35), SITE(156107), nullptr, uint32_t(0)); });
double l_101051 = (truthy(wide4_101010) ? (num(w_101003) * 0.15) : (truthy(tight2_101049) ? 190.0 : ({ double t244649 = (num(get(f3_101009, NM(210), SITE(156108))) - 6.0); (t244649 + (truthy(roof5_101016) ? 42.0 : 0.0)); }))); double r_101052 = (truthy(wide4_101010) ? ({ double t244653 = (num(w_101003) * 0.215); Jmax(t244653, num(add(({ double t244652 = (num(w_101003) - num(get(f3_101009, NM(335), SITE(156109)))); add(Value(t244652), ({ const Value t244650 = self; ({ const Value t244651[] = {x_101002, rival_101000}; invoke(t244650, NM(2119), SITE(156110), t244651, uint32_t(2)); }); })); }), Value(14.0)))); }) : ({ double t244654 = (num(get(f3_101009, NM(165), SITE(156111))) - 6.0); (t244654 + (truthy(roof5_101016) ? 42.0 : 0.0)); }));
(void)({ const Value t244655 = x_101002; ({ const Value t244656[] = {Value(l_101051), Value((crown3_101017 + (over23_101012 ? 4.0 : 0.0)))}; invoke(t244655, NM(207), SITE(156112), t244656, uint32_t(2)); }); });
if (truthy(tight2_101049)) {
{
(void)({ const Value t244657 = TX(13942); set(x_101002, NM(27), t244657, SITE(156113)); t244657; });
(void)({ const Value t244658 = x_101002; invoke(t244658, NM(186), SITE(156114), nullptr, uint32_t(0)); });
(void)({ const Value t244659 = x_101002; ({ const Value t244660[] = {Value((-2.0)), Value((-3.0)), Value((((num(w_101003) - l_101051) - r_101052) + 4.0)), Value(36.0), Value(7.0)}; invoke(t244659, NM(1546), SITE(156115), t244660, uint32_t(5)); }); });
(void)({ const Value t244661 = x_101002; invoke(t244661, NM(188), SITE(156116), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t244662 = self; ({ const Value t244663[] = {x_101002, Value(((num(w_101003) - l_101051) - r_101052)), Value((truthy(wide4_101010) ? 42.0 : mapH_101013)), end_101007, FIN_101006, t_100999, rival_101000, ({ const Value t244664 = wide4_101010; truthy(t244664) ? t244664 : Value(over23_101012); }), tight2_101049}; invoke(t244662, NM(16), SITE(156117), t244663, uint32_t(9)); }); });
(void)({ const Value t244665 = x_101002; invoke(t244665, NM(40), SITE(156118), nullptr, uint32_t(0)); });
}
}
double down5_101050 = (less(w_101003, Value(700.0), 0) ? 8.0 : 22.0);
(void)({ Value t244678 = G.HUD_66; ({ const double t244677 = (truthy(({ const Value t244676 = ({ const Value t244671 = ({ const Value t244670 = ({ const Value t244669 = wide4_101010; !truthy(t244669) ? t244669 : Value(!truthy(get(f3_101009, NM(2052), SITE(156124)))); }); !truthy(t244670) ? t244670 : Value(!!truthy(get(self, NM(1762), SITE(156125)))); }); !truthy(t244671) ? t244671 : Value(!truthy(call(G.roomy_70, undefined, nullptr, uint32_t(0)))); }); !truthy(t244676) ? t244676 : Value(equal(({ Value t244673; t244673 = get(({ const Value t244674 = self; const Value t244675 = get(t244674, NM(3637), SITE(156126)); if (t244675.none()) goto L244672; call(t244675, t244674, nullptr, uint32_t(0)); }), NM(1383), SITE(156127)); L244672: t244673; }), Value(0.0))); })) ? Jround(({ double t244668 = (num(w_101003) * (truthy(({ const Value t244666 = get(get(global(NM(5), SITE(156119)), NM(6), SITE(156120)), NM(18), SITE(156121)); ({ const Value t244667[] = {TX(4901)}; invoke(t244666, NM(2416), SITE(156122), t244667, uint32_t(1)); }); })) ? (less(w_101003, Value(700.0), 0) ? 0.318 : 0.352) : 0.386)); (t244668 - num(get(f3_101009, NM(3640), SITE(156123)))); })) : 0.0); set(t244678, NM(214), Value(t244677), SITE(156128)); t244677; }); });
(void)({ Value t244684 = G.HUD_66; ({ const Value t244683 = ({ const bool t244682 = less(get(G.HUD_66, NM(214), SITE(156129)), Value(0.0), 1); t244682 ? Value(t244682) : ({ const Value t244681 = ({ const Value t244680 = ({ const Value t244679 = wide4_101010; !truthy(t244679) ? t244679 : Value(!truthy(get(f3_101009, NM(2052), SITE(156130)))); }); !truthy(t244680) ? t244680 : Value(!truthy(get(self, NM(1762), SITE(156131)))); }); !truthy(t244681) ? t244681 : Value(!truthy(call(G.roomy_70, undefined, nullptr, uint32_t(0)))); }); }); set(t244684, NM(2309), t244683, SITE(156132)); t244683; }); });
(void)({ Value t244686 = G.HUD_66; ({ const Value t244685 = get(G.HUD_66, NM(214), SITE(156133)); set(t244686, NM(451), t244685, SITE(156134)); t244685; }); });
if (truthy(({ const Value t244688 = ({ const Value t244687 = get(G.HUD_66, NM(2309), SITE(156135)); !truthy(t244687) ? t244687 : Value(less(get(G.HUD_66, NM(254), SITE(156136)), Value(3.0), 0)); }); !truthy(t244688) ? t244688 : Value(!truthy(call(G.few_77, undefined, nullptr, uint32_t(0)))); }))) {
{
Value q2_101053 = listed({listed({TX(5202), get(t_100999, NM(1919), SITE(156137))}), listed({TX(5203), get(t_100999, NM(1926), SITE(156138))})}); double y_101054 = ({ double t244689 = (num(h4_101004) - num(get(f3_101009, NM(3642), SITE(156139)))); (t244689 - (truthy(side7_101018) ? (down5_101050 + 62.0) : 34.0)); }); Value l_101055 = (truthy(side7_101018) ? Value(({ double t244690 = (num(w_101003) - num(get(f3_101009, NM(165), SITE(156140)))); (t244690 - G.BIG_60); })) : get(f3_101009, NM(210), SITE(156141)));
(void)({ const Value t244691 = x_101002; invoke(t244691, NM(35), SITE(156142), nullptr, uint32_t(0)); });
(void)({ const Value t244692 = TX(1968); set(x_101002, NM(37), t244692, SITE(156143)); t244692; });
(void)({ const double t244693 = 4.0; set(x_101002, NM(25), Value(t244693), SITE(156144)); t244693; });
for (Walk t244694(({ const Value t244697 = q2_101053; invoke(t244697, NM(52), SITE(156145), nullptr, uint32_t(0)); })); t244694.next();) { const Value t244695 = listOf(t244694.now()); Value i_101056 = element(t244695, 0.0); const Value t244696 = listOf(element(t244695, 1.0)); Value n3_101057 = element(t244696, 0.0); Value v_101058 = element(t244696, 1.0);
if (less(v_101058, Value(99.5), 0)) {
(void)({ const Value t244698 = self; ({ const Value t244699[] = {x_101002, n3_101057, ({ Value t244700 = add(l_101055, Value(2.0)); add(t244700, Value((num(i_101056) * 36.0))); }), Value(y_101054), Value(28.0), v_101058}; invoke(t244698, NM(163), SITE(156146), t244699, uint32_t(6)); }); });
}
}
(void)({ const Value t244701 = x_101002; invoke(t244701, NM(40), SITE(156147), nullptr, uint32_t(0)); });
}
}
{
Value hid_101059 = ({ const Value t244709 = ({ const Value t244702 = get(get(global(NM(5), SITE(156148)), NM(6), SITE(156149)), NM(18), SITE(156150)); ({ const Value t244703[] = {TX(4899)}; invoke(t244702, NM(2416), SITE(156151), t244703, uint32_t(1)); }); }); !truthy(t244709) ? t244709 : Value(!!truthy(({ Value t244705; t244705 = ({ const Value t244706 = get(self, NM(1514), SITE(156152)); if (t244706.none()) goto L244704; ({ const Value t244707[] = {get(f3_101009, NM(210), SITE(156153)), Value(((num(h4_101004) - num(get(f3_101009, NM(3642), SITE(156154)))) - 2.0)), Value((num(({ Value t244708 = get(f3_101009, NM(210), SITE(156155)); add(t244708, Value(G.BIG_60)); })) - 4.0)), Value(((num(h4_101004) - num(get(f3_101009, NM(3642), SITE(156156)))) + 30.0))}; invoke(t244706, NM(1022), SITE(156157), t244707, uint32_t(4)); }); }); L244704: t244705; }))); });
if (truthy(({ const Value t244711 = ({ const Value t244710 = wide4_101010; !truthy(t244710) ? t244710 : Value(less(get(G.HUD_66, NM(254), SITE(156158)), Value(3.0), 0)); }); !truthy(t244711) ? t244711 : Value(!truthy(call(G.few_77, undefined, nullptr, uint32_t(0)))); }))) {
{
Value own9_101060 = ({ const Value t244714 = hid_101059; !truthy(t244714) ? t244714 : ({ const Value t244712 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t244713[] = {get(self, NM(148), SITE(156159))}; invoke(t244712, NM(311), SITE(156160), t244713, uint32_t(1)); }); }); }); Value l_101061 = (truthy(hid_101059) ? add(({ const Value t244715 = get(self, NM(1514), SITE(156161)); ({ const Value t244716[] = {get(f3_101009, NM(210), SITE(156162)), Value(((num(h4_101004) - num(get(f3_101009, NM(3642), SITE(156163)))) - 40.0)), Value((num(w_101003) - num(get(f3_101009, NM(165), SITE(156164))))), Value(((num(h4_101004) - num(get(f3_101009, NM(3642), SITE(156165)))) - 2.0))}; invoke(t244715, NM(504), SITE(156166), t244716, uint32_t(4)); }); }), Value(10.0)) : (truthy(side7_101018) ? Value(({ double t244717 = (num(w_101003) - num(get(f3_101009, NM(165), SITE(156167)))); (t244717 - G.BIG_60); })) : get(f3_101009, NM(210), SITE(156168)))); double y_101062 = ({ double t244718 = (num(h4_101004) - num(get(f3_101009, NM(3642), SITE(156169)))); (t244718 + (truthy(hid_101059) ? (-8.0) : (truthy(side7_101018) ? (-down5_101050) : 28.0))); });
if (!truthy(own9_101060)) {
(void)({ double t244722 = Jround(({ double t244720 = std::fabs(num(({ const Value t244719 = get(t_100999, NM(1909), SITE(156170)); truthy(t244719) ? t244719 : Value(0.0); }))); (t244720 * num(get(G.U_21, NM(87), SITE(156171)))); })); Value t244723 = get(G.U_21, NM(153), SITE(156172)); f6(x_101002, t_100999, t244722, t244723, l_101061, y_101062, Value((less(get(t_100999, NM(2464), SITE(156173)), Value(0.0), 1) && ({ Value t244721 = get(t_100999, NM(0), SITE(156174)); less(t244721, Value((num(get(t_100999, NM(2464), SITE(156175))) * 0.985)), 1); })))); });
}
if (truthy(get(self, NM(1075), SITE(156176)))) {
{
Value M7_101063 = ({ const Value t244727 = ({ const Value t244724[] = {get(self, NM(1075), SITE(156177)), t_100999, ({ const Value t244726 = self; Value t244725 = get(t244726, NM(557), SITE(156178)); if (!truthy(t244725)) { t244725 = construct(G.Calm_54, nullptr, uint32_t(0)); set(t244726, NM(557), t244725, SITE(156179)); } t244725; })}; call(G.raced_86, undefined, t244724, uint32_t(3)); }); ({ const Value t244728[] = {Value(function(w17165, "", 3, {}, 2))}; invoke(t244727, NM(53), SITE(156180), t244728, uint32_t(1)); }); }); Value fuel2_101064 = (truthy(({ const Value t244735 = side7_101018; !truthy(t244735) ? t244735 : Value(equal(({ Value t244731; t244731 = ({ const Value t244734 = ({ const Value t244732 = M7_101063; ({ const Value t244733[] = {Value((-1.0))}; invoke(t244732, NM(54), SITE(156182), t244733, uint32_t(1)); }); }); if (t244734.none()) goto L244730; element(t244734, 0.0); }); L244730: t244731; }), TX(4972))); })) ? ({ const Value t244729 = M7_101063; invoke(t244729, NM(229), SITE(156181), nullptr, uint32_t(0)); }) : null); double cw_101065 = 56.0; double e_101066 = (num(w_101003) - num(get(f3_101009, NM(165), SITE(156183)))); Value l0_101067 = (truthy(side7_101018) ? Value((num(w_101003) * 0.614)) : (truthy(own9_101060) ? add(({ const Value t244736 = get(self, NM(1514), SITE(156184)); ({ const Value t244737[] = {get(f3_101009, NM(210), SITE(156185)), Value((y_101062 - 30.0)), Value(e_101066), Value((y_101062 + 2.0))}; invoke(t244736, NM(504), SITE(156186), t244737, uint32_t(4)); }); }), Value(8.0)) : add(add(l_101061, Value(G.BIG_60)), Value(10.0))));
while (truthy(({ const Value t244738 = lengthOf(M7_101063, SITE(156187)); !truthy(t244738) ? t244738 : Value(less(Value(((e_101066 + 10.0) - (num(lengthOf(M7_101063, SITE(156188))) * cw_101065))), l0_101067, 0)); }))) {
(void)({ const Value t244739 = M7_101063; ({ const Value t244740[] = {Value(((less(lengthOf(M7_101063, SITE(156191)), Value(1.0), 1) && equal(element(({ const Value t244741 = M7_101063; ({ const Value t244742[] = {Value((-1.0))}; invoke(t244741, NM(54), SITE(156192), t244742, uint32_t(1)); }); }), 0.0), TX(4972))) ? (num(lengthOf(M7_101063, SITE(156189))) - 2.0) : (num(lengthOf(M7_101063, SITE(156190))) - 1.0))), Value(1.0)}; invoke(t244739, NM(349), SITE(156193), t244740, uint32_t(2)); }); });
}
if (truthy(({ const Value t244743 = lengthOf(M7_101063, SITE(156194)); truthy(t244743) ? t244743 : fuel2_101064; }))) {
{
(void)({ const Value t244744 = x_101002; invoke(t244744, NM(35), SITE(156195), nullptr, uint32_t(0)); });
(void)({ const Value t244745 = TX(1968); set(x_101002, NM(37), t244745, SITE(156196)); t244745; });
(void)({ const double t244746 = 5.0; set(x_101002, NM(25), Value(t244746), SITE(156197)); t244746; });
(void)({ const Value t244747 = M7_101063; ({ const Value t244748[] = {Value(function(w17166, "", 2, {x_101002, Value(e_101066), M7_101063, Value(cw_101065), side7_101018, h4_101004, f3_101009, Value(y_101062), own9_101060, self}, 2))}; invoke(t244747, NM(21), SITE(156198), t244748, uint32_t(1)); }); });
if (truthy(({ const Value t244750 = fuel2_101064; !truthy(t244750) ? t244750 : Value(({ double t244749 = (num(l_101061) - 58.0); (t244749 > (num(l0_101067) - 12.0)); })); }))) {
(void)({ const Value t244751[] = {x_101002, fuel2_101064, Value((num(l_101061) - 58.0)), Value(y_101062), Value(17.5), get(G.C_30, NM(576), SITE(156199))}; call(G.figure_97, undefined, t244751, uint32_t(6)); });
}
(void)({ const Value t244752 = x_101002; invoke(t244752, NM(40), SITE(156200), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
return undefined;
}
// bulbs 148172
Value w17184(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_101200 = c[0]; Value high4_101201 = c[1]; Value w_101202 = c[2]; Value h4_101203 = c[3]; 
Value v_101204 = ({ Value t245185; t245185 = ({ const Value t245186 = get(get(A3_101200, NM(344), SITE(156615)), NM(3371), SITE(156616)); if (t245186.none()) goto L245184; get(t245186, NM(353), SITE(156617)); }); L245184: t245185; }); Value m3_101205 = get(get(A3_101200, NM(4), SITE(156618)), NM(131), SITE(156619));
if ((!truthy(v_101204) || !truthy(m3_101205))) {
return null;
}
double a2_101206 = 1000000000.0; double b_101207 = (-1000000000.0);
for (Walk t245187(listed({Value(0.86), Value(2.74)})); t245187.next();) { Value u_101208 = t245187.now();
{
Value p_101209 = ({ const Value t245188 = get(A3_101200, NM(1474), SITE(156620)); ({ const Value t245189[] = {add(get(m3_101205, NM(78), SITE(156621)), Value(11.0)), Value((-1.85)), u_101208}; invoke(t245188, NM(978), SITE(156622), t245189, uint32_t(3)); }); }); double x_101210 = ({ Value t245190 = element(p_101209, 0.0); (num(t245190) - num(element(get(A3_101200, NM(957), SITE(156623)), 0.0))); }); double y_101211 = ({ Value t245191 = element(p_101209, 1.0); (num(t245191) - num(element(get(A3_101200, NM(957), SITE(156624)), 1.0))); }); double z_101212 = ({ Value t245192 = element(p_101209, 2.0); (num(t245192) - num(element(get(A3_101200, NM(957), SITE(156625)), 2.0))); }); Value k_101213 = ({ double t245195 = ({ double t245194 = ({ double t245193 = (num(element(v_101204, 3.0)) * x_101210); (t245193 + (num(element(v_101204, 7.0)) * y_101211)); }); (t245194 + (num(element(v_101204, 11.0)) * z_101212)); }); add(Value(t245195), element(v_101204, 15.0)); });
if (less(k_101213, Value(1.0), 0)) {
return null;
}
Value q2_101214 = add(high4_101201, Value(({ double t245199 = ((1.0 - (num(({ double t245198 = ({ double t245197 = ({ double t245196 = (num(element(v_101204, 1.0)) * x_101210); (t245196 + (num(element(v_101204, 5.0)) * y_101211)); }); (t245197 + (num(element(v_101204, 9.0)) * z_101212)); }); add(Value(t245198), element(v_101204, 13.0)); })) / num(k_101213))) / 2.0); (t245199 * (num(h4_101203) - num(high4_101201))); })));
(void)(a2_101206 = Jmin(a2_101206, num(q2_101214)));
(void)(b_101207 = Jmax(b_101207, num(q2_101214)));
}
}
return listed({Value(a2_101206), Value(b_101207)});
}
// function 150368
Value w17586(const Call& c) { (void)c;     Value e_102011 = c[0]; 
return Value((equal(get(e_102011, NM(451), SITE(159564)), TX(2199)) ? 1.0 : (equal(get(e_102011, NM(451), SITE(159563)), TX(231)) ? 0.7 : 0.0)));
}
// function 150371
Value w17589(const Call& c) { (void)c;     Value e_102014 = c[0]; 
return Value((truthy(get(e_102014, NM(451), SITE(159569))) ? 0.35 : 0.0));
}
// function 150384
Value w17602(const Call& c) { Globals& G = *now_; (void)c;     Value e_102027 = c[0]; 
return Value(({ double t248979 = ({ double t248976 = ({ double t248974 = ({ double t248973 = ({ Value t248970 = ({ const Value t248967 = e_102027; ({ const Value t248968[] = {Value(192.0), Value(232.0), Value(6.0)}; invoke(t248967, NM(427), SITE(159609), t248968, uint32_t(3)); }); }); (num(t248970) * num(({ const Value t248969[] = {get(e_102027, NM(142), SITE(159610)), Value(24.0), Value(28.0)}; call(G.up3_4847, undefined, t248969, uint32_t(3)); }))); }); (t248973 * num(({ const Value t248971 = e_102027; ({ const Value t248972[] = {Value(8.0), Value(20.0)}; invoke(t248971, NM(410), SITE(159611), t248972, uint32_t(2)); }); }))); }); (t248974 * double(less(get(e_102027, NM(140), SITE(159612)), Value(11.5), 0))); }); (t248976 * num(({ const Value t248975[] = {e_102027, TX(205), TX(1183), TX(14196), TX(14197), TX(2002)}; call(G.at13_4849, undefined, t248975, uint32_t(6)); }))); }); (t248979 * num(({ const Value t248977 = e_102027; ({ const Value t248978[] = {Value(45.0)}; invoke(t248977, NM(71), SITE(159613), t248978, uint32_t(1)); }); }))); }));
}
// function 150485
Value w17645(const Call& c) { (void)c;     Value e_102078 = c[0]; 
return Value((({ double t249104 = ({ Value t249101 = ({ const Value t249097 = e_102078; ({ const Value t249098[] = {TX(1951), TX(14163)}; invoke(t249097, NM(54), SITE(159667), t249098, uint32_t(2)); }); }); (num(t249101) * num(({ const Value t249099 = e_102078; ({ const Value t249100[] = {Value((-2.0)), Value(3.0)}; invoke(t249099, NM(410), SITE(159668), t249100, uint32_t(2)); }); }))); }); (t249104 * num(({ const Value t249102 = e_102078; ({ const Value t249103[] = {Value(78.0), Value(265.0)}; invoke(t249102, NM(427), SITE(159669), t249103, uint32_t(2)); }); }))); }) * 0.7));
}
// function 150546
Value w17703(const Call& c) { (void)c;     Value e_102136 = c[0]; 
return Value((({ Value t249521 = get(e_102136, NM(357), SITE(159889)); (num(t249521) * num(({ Value t249520 = ({ const Value t249516 = e_102136; ({ const Value t249517[] = {TX(115), TX(1999)}; invoke(t249516, NM(54), SITE(159890), t249517, uint32_t(2)); }); }); add(t249520, Value((0.4 * num(({ const Value t249518 = e_102136; ({ const Value t249519[] = {TX(1848)}; invoke(t249518, NM(54), SITE(159891), t249519, uint32_t(1)); }); }))))); }))); }) * 1.3));
}
// own9 151020
Value w17840(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value C6_102403 = c.fn->held_()[0];  Value k_102425 = c[0]; Value n4_102426 = c[1]; 
Value B13_102427 = ({ const Value t250874 = self; ({ const Value t250875[] = {k_102425}; invoke(t250874, NM(3802), SITE(160950), t250875, uint32_t(1)); }); });
return element(B13_102427, ({ double t250878 = double(i32(({ Value t250877 = ({ const Value t250876[] = {get(C6_102403, NM(144), SITE(160951)), n4_102426}; call(G.hash_260, undefined, t250876, uint32_t(2)); }); (num(t250877) * num(lengthOf(B13_102427, SITE(160952)))); })) | i32(0.0)); Jmod(t250878, num(lengthOf(B13_102427, SITE(160953)))); }));
}
// function 151708
Value w17905(const Call& c) { (void)c;   const Value H6_102697 = c.fn->held_()[0];  Value k2_102709 = c[0]; 
return element(H6_102697, k2_102709);
}
// function 152665
Value w18007(const Call& c) { (void)c;     Value r_103125 = c[0]; 
return (truthy(get(r_103125, NM(1254), SITE(163309))) ? ({ const Value t253317 = r_103125; invoke(t253317, NM(1255), SITE(163308), nullptr, uint32_t(0)); }) : Value(object()));
}
// function 152918
Value w18077(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* who3_103294 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value w_103312 = c[0]; 
return (equal(Value(kindOf(w_103312)), TX(1856)) ? w_103312 : (truthy(get(w_103312, NM(2759), SITE(163710))) ? ({ const Value t253875 = self; ({ const Value t253876[] = {who3_103294->v, w_103312}; invoke(t253875, NM(120), SITE(163708), t253876, uint32_t(2)); }); }) : ({ const Value t253877 = self; ({ const Value t253878[] = {who3_103294->v, w_103312}; invoke(t253877, NM(1066), SITE(163709), t253878, uint32_t(2)); }); })));
}
// function 153345
Value w18137(const Call& c) { Globals& G = *now_; (void)c;     Value q2_103504 = c[0]; 
return ({ const Value t254435[] = {q2_103504}; call(G.evened_53, undefined, t254435, uint32_t(1)); });
}
// four2 154242
Value w18189(const Call& c) { (void)c;     Value c2_103888 = c[0]; Value a2_103889 = c[1]; Value p_103890 = c[2]; Value b_103891 = c[3]; Value q2_103892 = c[4]; Value g_103893 = c[5]; Value r_103894 = c[6]; Value h4_103895 = c[7]; Value s2_103896 = c[8]; 
double u_103897 = ({ double t255638 = ({ double t255636 = (num(b_103891) - num(a2_103889)); (t255636 * (num(r_103894) - num(p_103890))); }); (t255638 - ({ double t255637 = (num(g_103893) - num(a2_103889)); (t255637 * (num(q2_103892) - num(p_103890))); })); }); double v_103898 = ({ double t255641 = ({ double t255639 = (num(g_103893) - num(a2_103889)); (t255639 * (num(s2_103896) - num(p_103890))); }); (t255641 - ({ double t255640 = (num(h4_103895) - num(a2_103889)); (t255640 * (num(r_103894) - num(p_103890))); })); });
if (((u_103897 + v_103898) > 0.0)) {
{
if ((equal(get(c2_103888, NM(344), SITE(165189)), Value(true)) && ((u_103897 * v_103898) >= 0.0))) {
return ({ const Value t255642 = c2_103888; ({ const Value t255643[] = {a2_103889, p_103890, b_103891, q2_103892, g_103893, r_103894, h4_103895, s2_103896}; invoke(t255642, NM(3883), SITE(165190), t255643, uint32_t(8)); }); });
}
(void)({ const Value t255644 = c2_103888; ({ const Value t255645[] = {a2_103889, p_103890}; invoke(t255644, NM(193), SITE(165191), t255645, uint32_t(2)); }); });
(void)({ const Value t255646 = c2_103888; ({ const Value t255647[] = {b_103891, q2_103892}; invoke(t255646, NM(192), SITE(165192), t255647, uint32_t(2)); }); });
(void)({ const Value t255648 = c2_103888; ({ const Value t255649[] = {g_103893, r_103894}; invoke(t255648, NM(192), SITE(165193), t255649, uint32_t(2)); }); });
(void)({ const Value t255650 = c2_103888; ({ const Value t255651[] = {h4_103895, s2_103896}; invoke(t255650, NM(192), SITE(165194), t255651, uint32_t(2)); }); });
}
} else {
{
if ((equal(get(c2_103888, NM(344), SITE(165195)), Value(true)) && ((u_103897 * v_103898) >= 0.0))) {
return ({ const Value t255652 = c2_103888; ({ const Value t255653[] = {a2_103889, p_103890, h4_103895, s2_103896, g_103893, r_103894, b_103891, q2_103892}; invoke(t255652, NM(3883), SITE(165196), t255653, uint32_t(8)); }); });
}
(void)({ const Value t255654 = c2_103888; ({ const Value t255655[] = {a2_103889, p_103890}; invoke(t255654, NM(193), SITE(165197), t255655, uint32_t(2)); }); });
(void)({ const Value t255656 = c2_103888; ({ const Value t255657[] = {h4_103895, s2_103896}; invoke(t255656, NM(192), SITE(165198), t255657, uint32_t(2)); }); });
(void)({ const Value t255658 = c2_103888; ({ const Value t255659[] = {g_103893, r_103894}; invoke(t255658, NM(192), SITE(165199), t255659, uint32_t(2)); }); });
(void)({ const Value t255660 = c2_103888; ({ const Value t255661[] = {b_103891, q2_103892}; invoke(t255660, NM(192), SITE(165200), t255661, uint32_t(2)); }); });
}
}
(void)({ const Value t255662 = c2_103888; invoke(t255662, NM(191), SITE(165201), nullptr, uint32_t(0)); });
return undefined;
}
// PX 154470
Value f18225(Value X_104010, Value z_104011, Value b_103970, Value at15_103975, Value own9_103987, double f3_103984, double dz_103985) { 
return ({ Value t256129 = ({ Value t256127 = get(b_103970, NM(7), SITE(165655)); add(t256127, Value((num(get(b_103970, NM(4), SITE(165656))) * num(at15_103975)))); }); add(t256129, Value(({ double t256128 = ((num(X_104010) - num(own9_103987)) * f3_103984); (t256128 / num(add(z_104011, Value(dz_103985)))); }))); });
}
Value w18225(const Call& c) { (void)c; const Value b_103970 = c.fn->held_()[0]; const Value at15_103975 = c.fn->held_()[1]; const Value own9_103987 = c.fn->held_()[2]; const double f3_103984 = num(c.fn->held_()[3]); const double dz_103985 = num(c.fn->held_()[4]); return Value(f18225(c[0], c[1], b_103970, at15_103975, own9_103987, f3_103984, dz_103985)); }
// function 154521
Value w18229(const Call& c) { (void)c;   const double g_104033 = num(c.fn->held_()[0]); const Value L3_104031 = c.fn->held_()[1]; const Value q2_104030 = c.fn->held_()[2];  Value v_104036 = c[0]; Value i_104037 = c[1]; 
return Value((1.1 * ({ double t256150 = (num(v_104036) * (1.0 - (0.6 * g_104033))); (t256150 + (({ double t256149 = (g_104033 * num(element(get(L3_104031, NM(308), SITE(165666)), i_104037))); (t256149 * num(element(q2_104030, i_104037))); }) / 230.0)); })));
}
// Y 154910
Value f18282(Value o_104411, Value at15_104400, Value y02_104390, Value y12_104391) { Globals& G = *now_; 
return (less(o_104411, Value((-3.7)), 0) ? ({ const Value t256944[] = {({ Value t256946 = element(at15_104400, 0.0); add(t256946, Value((({ Value t256945 = add(o_104411, Value(3.7)); (num(t256945) * (num(element(at15_104400, 0.0)) - num(y02_104390))); }) / 3.25))); }), y02_104390, y12_104391}; call(G.clamp4_256, undefined, t256944, uint32_t(3)); }) : ({ const Value t256947[] = {({ Value t256949 = element(at15_104400, 1.0); add(t256949, Value(((num(o_104411) * ({ Value t256948 = element(at15_104400, 1.0); (num(t256948) - num(element(at15_104400, 0.0))); })) / 3.7))); }), y02_104390, y12_104391}; call(G.clamp4_256, undefined, t256947, uint32_t(3)); }));
}
// function 155202
Value w18320(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104585 = c.fn->held_()[0];  Value q2_104613 = c[0]; 
return Value((less(get(q2_104613, NM(78), SITE(166763)), s2_104585, 1) && (equal(get(q2_104613, NM(57), SITE(166764)), TX(41)) || ({ double t257403 = (num(get(q2_104613, NM(78), SITE(166765))) - num(s2_104585)); less(Value(t257403), ({ Value t257402 = get(G.REST4_4954, NM(412), SITE(166766)); add(t257402, get(G.STOP_832, NM(139), SITE(166767))); }), 0); }))));
}
// u16 157071
double f18496(double i_105357, Value b_105347) { 
return ({ double t260030 = double(int32_t(u32(num(element(b_105347, i_105357))) << (u32(8.0) & 31))); double(i32(t260030) | i32(num(element(b_105347, (i_105357 + 1.0))))); });
}
// lines 158906
Value w18647(const Call& c) { Globals& G = *now_; (void)c;     Value x_105897 = c[0]; 
return ({ Arr* t261346 = array(6); t261346->push(listed({TX(2), TX(14657)})); t261346->push(listed({TX(2), TX(14658)})); t261346->push(listed({TX(345), TX(14659)})); t261346->push(listed({TX(2545), TX(14660), TX(212)})); spread(t261346, (truthy(get(x_105897, NM(2087), SITE(170963))) ? listed({listed({TX(2), glue({TX(14661), ({ const Value t261347[] = {get(x_105897, NM(2087), SITE(170961))}; call(G.sec4_5051, undefined, t261347, uint32_t(1)); }), TX(2888)})}), listed({TX(2545), TX(14662), TX(212)}), listed({TX(2), glue({({ const Value t261348[] = {add(get(x_105897, NM(2087), SITE(170962)), Value(0.04))}; call(G.sec4_5051, undefined, t261348, uint32_t(1)); }), TX(14663)})})}) : listed({listed({TX(2), TX(14664)}), listed({TX(2545), TX(14665), TX(212)}), listed({TX(2), TX(14666)})}))); t261346->push(listed({TX(2545), TX(14667), TX(212)})); Value{t261346}; });
}
// log 159011
Value w18680(const Call& c) { (void)c;     Value x_105925 = c[0]; Value k_105926 = c[1]; 
return (equal(k_105926, TX(170)) ? TX(14787) : TX(14788));
}
// ask 159108
Value w18707(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2574), TX(14895), TX(14896)}), listed({TX(8691), TX(14897), TX(14898)}), listed({TX(39), TX(14899), TX(14900)})})});
}
// ask 159329
Value w18782(const Call& c) { Globals& G = *now_; (void)c;     Value x_106013 = c[0]; 
return listed({TX(2), listed({(truthy(({ const Value t261416[] = {x_106013}; call(G.know_5056, undefined, t261416, uint32_t(1)); })) ? listed({TX(3044), TX(15178), glue({({ const Value t261415[] = {G.FOOT3_5050}; call(G.cap2_5052, undefined, t261415, uint32_t(1)); }), TX(2888)})}) : listed({TX(15179), TX(15180), TX(15181)})), listed({TX(2544), TX(15182), TX(15183)})})});
}
// ask 159507
Value w18823(const Call& c) { Globals& G = *now_; (void)c;     Value x_106058 = c[0]; 
return (truthy(({ const Value t261458[] = {x_106058}; call(G.know_5056, undefined, t261458, uint32_t(1)); })) ? listed({TX(2), listed({listed({TX(2232), TX(15360), TX(15361)}), listed({TX(858), TX(15362), TX(15363)})})}) : null);
}
// with 159558
Value w18836(const Call& c) { (void)c;     Value x_106080 = c[0]; 
return made(SHAPE(2533), {glue({TX(2543), (equal(get(get(get(x_106080, NM(78), SITE(171177)), NM(2064), SITE(171178)), NM(76), SITE(171179)), TX(3049)) ? TX(15419) : TX(2)), (equal(get(get(x_106080, NM(208), SITE(171180)), NM(2062), SITE(171181)), TX(3045)) ? TX(15420) : TX(2))})});
}
// function 159737
Value w18906(const Call& c) { (void)c;     Value x_106141 = c[0]; 
return Value(!truthy(({ Value t261523; t261523 = ({ const Value t261524 = get(x_106141, NM(208), SITE(171310)); if (t261524.none()) goto L261522; get(t261524, NM(2082), SITE(171311)); }); L261522: t261523; })));
}
// own8 160359
Value w19006(const Call& c) { (void)c;     Value s2_106342 = c[0]; Value id_106343 = c[1]; 
return ({ const Value t261843 = get(s2_106342, NM(1434), SITE(171511)); ({ const Value t261844[] = {Value(function(w19007, "", 1, {id_106343}, 2))}; invoke(t261843, NM(386), SITE(171512), t261844, uint32_t(1)); }); });
}
// text 160909
Value w19126(const Call& c) { (void)c;      
return TX(15647);
}
// function 161627
Value w19247(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106736 = c.fn->held_()[0];  Value c3_106761 = c[0]; 
return ({ const Value t263226 = ({ const Value t263225 = ({ const Value t263223[] = {s2_106736, c3_106761}; call(G.fit2_5257, undefined, t263223, uint32_t(2)); }); !truthy(t263225) ? t263225 : Value(equal(get(({ Value t263224 = G.CARS4_5089; element(t263224, get(c3_106761, NM(148), SITE(172521))); }), NM(57), SITE(172522)), TX(2613))); }); !truthy(t263226) ? t263226 : Value(less(get(get(c3_106761, NM(1757), SITE(172523)), NM(12), SITE(172524)), Value(20.0), 1)); });
}
// premiumOf 161900
Value w19296(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106868 = c[0]; Value car3_106869 = c[1]; 
return ({ const Value t263487[] = {Value(Jmax(35.0, ({ double t263488 = (f5343(car3_106869) * 0.006); (t263488 * Jpow(1.45, num(get(s2_106868, NM(2108), SITE(172767))))); })))}; call(G.round52_5079, undefined, t263487, uint32_t(1)); });
}
// homeSum 162511
Value w19317(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106916 = c[0]; 
Value z_106917 = ({ const Value t263570[] = {s2_106916}; call(global(NM(2055), SITE(172834)), undefined, t263570, uint32_t(1)); });
(void)({ const Value t263571 = Value(array()); set(z_106917, NM(2127), t263571, SITE(172835)); t263571; });
(void)({ const Value t263572 = G.A2_5269; ({ const Value t263573[] = {z_106917}; invoke(t263572, NM(481), SITE(172836), t263573, uint32_t(1)); }); });
return ({ Obj* t263574 = object(2); copyInto(t263574, ({ const Value t263575[] = {Value(({ Value t263576 = get(z_106917, NM(1968), SITE(172837)); (num(t263576) - num(get(s2_106916, NM(1968), SITE(172838)))); }))}; call(G.net3_5279, undefined, t263575, uint32_t(1)); })); t263574->put(NM(512), ({ const Value t263577[] = {get(z_106917, NM(2127), SITE(172839))}; call(G.movesText_5158, undefined, t263577, uint32_t(1)); })); Value{t263574}; });
}
// slip 163071
Value w19399(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107095 = c[0]; 
Value p_107096 = get(s2_107095, NM(2074), SITE(173616));
if (truthy(get(p_107096, NM(444), SITE(173617)))) {
return made(SHAPE(2600), {TX(2835), get(p_107096, NM(65), SITE(173618)), ({ const Value t264317 = ({ const Value t264315 = ({ Arr* t264311 = array(2); t264311->push(({ Value t264313; t264313 = ({ const Value t264314 = get(p_107096, NM(2159), SITE(173619)); if (t264314.none()) goto L264312; get(t264314, NM(160), SITE(173620)); }); L264312: t264313; })); spread(t264311, get(p_107096, NM(281), SITE(173621))); Value{t264311}; }); ({ const Value t264316[] = {global(NM(536), SITE(173622))}; invoke(t264315, NM(53), SITE(173623), t264316, uint32_t(1)); }); }); ({ const Value t264318[] = {TX(249)}; invoke(t264317, NM(17), SITE(173624), t264318, uint32_t(1)); }); }), (looseEqual(get(p_107096, NM(2053), SITE(173627)), null) ? null : made(SHAPE(2601), {get(p_107096, NM(2053), SITE(173625)), get(p_107096, NM(2158), SITE(173626))})), ({ Arr* t264319 = array(4); t264319->push(listed({TX(16157), ({ const Value t264320[] = {get(p_107096, NM(368), SITE(173628))}; call(G.kms_5333, undefined, t264320, uint32_t(1)); })})); spread(t264319, (truthy(get(p_107096, NM(334), SITE(173633))) ? listed({listed({TX(16158), ({ const Value t264321[] = {get(p_107096, NM(334), SITE(173629))}; call(G.kms_5333, undefined, t264321, uint32_t(1)); })})}) : (({ Value t264323 = get(p_107096, NM(120), SITE(173631)); less(t264323, add(get(p_107096, NM(368), SITE(173632)), Value(0.5)), 1); }) ? listed({listed({TX(16159), ({ const Value t264322[] = {get(p_107096, NM(120), SITE(173630))}; call(G.kms_5333, undefined, t264322, uint32_t(1)); })})}) : Value(array())))); spread(t264319, ({ const Value t264325 = ({ const Value t264324 = get(p_107096, NM(2127), SITE(173634)); truthy(t264324) ? t264324 : Value(array()); }); ({ const Value t264326[] = {Value(function(w19400, "", 1, {}, 2))}; invoke(t264325, NM(16), SITE(173635), t264326, uint32_t(1)); }); })); spread(t264319, (truthy(({ const Value t264329 = get(p_107096, NM(2014), SITE(173639)); !truthy(t264329) ? t264329 : Value(!looseEqual(get(p_107096, NM(2053), SITE(173640)), null)); })) ? listed({listed({TX(16152), ({ const Value t264327[] = {get(p_107096, NM(2014), SITE(173636))}; call(G.kms_5333, undefined, t264327, uint32_t(1)); })}), listed({TX(16160), (truthy(get(p_107096, NM(709), SITE(173638))) ? add(TX(4877), ({ const Value t264328[] = {get(p_107096, NM(709), SITE(173637))}; call(G.money_5078, undefined, t264328, uint32_t(1)); })) : TX(16161))})}) : Value(array()))); Value{t264319}; }), get(p_107096, NM(1257), SITE(173641)), ({ const Value t264330 = G.ROADDO_5219; ({ const Value t264331[] = {Value(function(w19401, "", 1, {p_107096}, 2))}; invoke(t264330, NM(16), SITE(173642), t264331, uint32_t(1)); }); }), listed({made(SHAPE(751), {TX(2), TX(2), listed({({ const Value t264332[] = {(truthy(get(p_107096, NM(2078), SITE(173643))) ? TX(16162) : TX(16163)), listed({TX(2507)}), made(SHAPE(2592), {Value(true)})}; call(G.ch_5335, undefined, t264332, uint32_t(3)); })})})})});
}
return made(SHAPE(2602), {TX(2835), (truthy(get(p_107096, NM(2203), SITE(173645))) ? TX(16164) : get(p_107096, NM(65), SITE(173644))), ({ const Value t264336 = ({ const Value t264334 = ({ Arr* t264333 = array(2); t264333->push(get(p_107096, NM(2213), SITE(173646))); spread(t264333, get(p_107096, NM(1793), SITE(173647))); Value{t264333}; }); ({ const Value t264335[] = {global(NM(536), SITE(173648))}; invoke(t264334, NM(53), SITE(173649), t264335, uint32_t(1)); }); }); ({ const Value t264337[] = {TX(249)}; invoke(t264336, NM(17), SITE(173650), t264337, uint32_t(1)); }); }), ({ Arr* t264338 = array(2); spread(t264338, ({ const Value t264340 = ({ const Value t264339 = get(p_107096, NM(2127), SITE(173651)); truthy(t264339) ? t264339 : Value(array()); }); ({ const Value t264341[] = {Value(function(w19402, "", 1, {}, 2))}; invoke(t264340, NM(16), SITE(173652), t264341, uint32_t(1)); }); })); spread(t264338, (less(({ Value t264347; t264347 = ({ const Value t264348 = get(p_107096, NM(2127), SITE(173655)); if (t264348.none()) goto L264346; lengthOf(t264348, SITE(173656)); }); L264346: t264347; }), Value(1.0), 1) ? listed({listed({TX(16165), ({ const Value t264342[] = {({ const Value t264343[] = {({ const Value t264344 = get(p_107096, NM(2127), SITE(173653)); ({ const Value t264345[] = {Value(function(w19403, "", 1, {}, 2))}; invoke(t264344, NM(16), SITE(173654), t264345, uint32_t(1)); }); })}; call(G.sum3_5077, undefined, t264343, uint32_t(1)); })}; call(G.plus_5157, undefined, t264342, uint32_t(1)); })})}) : Value(array()))); Value{t264338}; }), get(p_107096, NM(1995), SITE(173657)), listed({made(SHAPE(751), {TX(2), ({ const Value t264354 = ({ Value t264350; t264350 = ({ const Value t264353 = ({ const Value t264351 = get(s2_107095, NM(2116), SITE(173658)); ({ const Value t264352[] = {Value((-1.0))}; invoke(t264351, NM(54), SITE(173659), t264352, uint32_t(1)); }); }); if (t264353.none()) goto L264349; get(t264353, NM(160), SITE(173660)); }); L264349: t264350; }); truthy(t264354) ? t264354 : TX(2); }), listed({({ const Value t264355[] = {TX(16163), listed({TX(2507)}), made(SHAPE(2592), {Value(true)})}; call(G.ch_5335, undefined, t264355, uint32_t(3)); })})})})});
}
// function 163077
Value w19405(const Call& c) { (void)c;     Value x_107108 = c[0]; 
return element(x_107108, 1.0);
}
// function 163157
Value w19472(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107213 = c.fn->held_()[0];  Value f3_107225 = c[0]; 
return get(({ const Value t264958[] = {f3_107225, get(c2_107213, NM(148), SITE(174283))}; call(G.faultOf_5121, undefined, t264958, uint32_t(2)); }), NM(65), SITE(174284));
}
// fuel 163441
Value w19538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_107371 = c[0]; 
return Value(({ Value t265450 = get(({ const Value t265445[] = {get(({ Value t265446 = get(get(self, NM(3637), SITE(174823)), NM(1434), SITE(174824)); element(t265446, get(get(r_107371, NM(1075), SITE(174825)), NM(148), SITE(174826))); }), NM(1208), SITE(174827))}; call(G.tankOf_27, undefined, t265445, uint32_t(1)); }), NM(256), SITE(174828)); Jmin(num(t265450), num(({ const Value t265449 = get(get(r_107371, NM(1075), SITE(174829)), NM(473), SITE(174830)); !t265449.none() ? t265449 : Value((num(get(({ const Value t265447[] = {get(({ Value t265448 = get(get(self, NM(3637), SITE(174831)), NM(1434), SITE(174832)); element(t265448, get(get(r_107371, NM(1075), SITE(174833)), NM(148), SITE(174834))); }), NM(1208), SITE(174835))}; call(G.tankOf_27, undefined, t265447, uint32_t(1)); }), NM(256), SITE(174836))) * 0.35)); }))); }));
}
// function 164157
Value w19603(const Call& c) { (void)c;   const Value c2_107506 = c.fn->held_()[0];  Value p_107507 = c[0]; 
double u_107508 = (0.5 + (0.5 * std::sin((std::floor((num(get(c2_107506, NM(160), SITE(175252))) / 17.0)) * 1.9))));
(void)({ const Value t265766 = p_107507; ({ const Value t265767[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(get(c2_107506, NM(78), SITE(175253)), NM(2403), SITE(175254)), Value(false)) ? TX(16442) : TX(7240)), Value(0.0)}; invoke(t265766, NM(165), SITE(175255), t265767, uint32_t(6)); }); });
(void)({ const Value t265768 = p_107507; ({ const Value t265769[] = {listed({listed({Value((0.18 + (0.06 * u_107508))), Value(0.112)}), listed({Value((0.18 + (0.06 * u_107508))), Value(0.143)})}), TX(1732), Value(0.006)}; invoke(t265768, NM(210), SITE(175256), t265769, uint32_t(3)); }); });
if (!equal(get(get(c2_107506, NM(78), SITE(175257)), NM(2403), SITE(175258)), Value(false))) {
{
double f3_107509 = Jmod((num(get(c2_107506, NM(160), SITE(175259))) * 0.8), 1.0);
(void)({ const Value t265770 = p_107507; ({ const Value t265771[] = {Value(0.085), Value(0.085), Value((0.09 + (f3_107509 * 0.1))), Value(1.9), Value(2.7), glue({TX(16443), Value((0.5 * (1.0 - f3_107509))), TX(22)}), Value(0.008)}; invoke(t265770, NM(202), SITE(175260), t265771, uint32_t(7)); }); });
}
}
return undefined;
}
// function 164673
Value w19672(const Call& c) { (void)c;     Value c2_107720 = c[0]; 
return ({ const Value t266332 = get(c2_107720, NM(259), SITE(175840)); ({ const Value t266333[] = {({ const Value t266334 = c2_107720; ({ const Value t266335[] = {add(get(get(get(get(c2_107720, NM(797), SITE(175841)), NM(54), SITE(175842)), NM(3209), SITE(175843)), NM(7), SITE(175844)), Value(0.52))}; invoke(t266334, NM(122), SITE(175845), t266335, uint32_t(1)); }); }), get(get(c2_107720, NM(565), SITE(175846)), NM(127), SITE(175847)), Value(function(w19673, "", 1, {c2_107720}, 2))}; invoke(t266332, NM(54), SITE(175848), t266333, uint32_t(3)); }); });
}
// go 164760
Value w19689(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107763 = c[0]; Value t266401 = c[1]; if (t266401.undef()) t266401 = Value(1.15); Value v_107764 = t266401; Value t266402 = c[2]; if (t266402.undef()) t266402 = Value(object()); Value o_107765 = t266402; 
if ((std::fabs((num(x_107763) - num(get(self, NM(7), SITE(175887))))) > 0.03)) {
{
(void)({ const Value t266403 = get(self, NM(87), SITE(175888)); ({ const Value t266404[] = {listed({get(self, NM(160), SITE(175889)), get(self, NM(7), SITE(175890)), TX(88), o_107765})}; invoke(t266403, NM(2), SITE(175891), t266404, uint32_t(1)); }); });
(void)({ const Value t266405 = self; const Value t266407 = get(t266405, NM(160), SITE(175892)); const Value t266408 = add(t266407, Value((std::fabs((num(x_107763) - num(get(self, NM(7), SITE(175893))))) / num(v_107764)))); set(t266405, NM(160), t266408, SITE(175894)); t266408; });
(void)({ const Value t266409 = (truthy(get(o_107765, NM(657), SITE(175897))) ? get(self, NM(152), SITE(175895)) : Value(Jsign((num(x_107763) - num(get(self, NM(7), SITE(175896))))))); set(self, NM(152), t266409, SITE(175898)); t266409; });
(void)({ const Value t266410 = x_107763; set(self, NM(7), t266410, SITE(175899)); t266410; });
}
}
return self;
}
// LOW 164800
Value w19703(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW11_5429);
}
// function 165894
Value w19853(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108139 = c[0]; 
const Value t267298 = c2_108139; needObject(t267298); Value P16_108140 = get(t267298, NM(797), SITE(176516)); Value w_108141 = ({ const Value t267299[] = {TX(2972), get(P16_108140, NM(481), SITE(176517))}; construct(G.Way2_5403, t267299, uint32_t(2)); });
(void)({ const Value t267322 = ({ const Value t267320 = ({ const Value t267318 = ({ const Value t267316 = ({ const Value t267314 = ({ const Value t267312 = ({ const Value t267310 = ({ const Value t267308 = ({ const Value t267306 = ({ const Value t267304 = ({ const Value t267302 = ({ const Value t267300 = w_108141; ({ const Value t267301[] = {Value((-1.0))}; invoke(t267300, NM(804), SITE(176518), t267301, uint32_t(1)); }); }); ({ const Value t267303[] = {TX(230), Value(1.6)}; invoke(t267302, NM(1069), SITE(176519), t267303, uint32_t(2)); }); }); ({ const Value t267305[] = {Value(1.0)}; invoke(t267304, NM(804), SITE(176520), t267305, uint32_t(1)); }); }); ({ const Value t267307[] = {TX(1337), Value(1.2)}; invoke(t267306, NM(1069), SITE(176521), t267307, uint32_t(2)); }); }); ({ const Value t267309[] = {Value((num(get(P16_108140, NM(167), SITE(176522))) - 0.8)), Value(1.0)}; invoke(t267308, NM(1065), SITE(176523), t267309, uint32_t(2)); }); }); ({ const Value t267311[] = {Value(1.0)}; invoke(t267310, NM(804), SITE(176524), t267311, uint32_t(1)); }); }); ({ const Value t267313[] = {TX(1128), Value(1.8)}; invoke(t267312, NM(1069), SITE(176525), t267313, uint32_t(2)); }); }); ({ const Value t267315[] = {TX(1276), Value(1.4)}; invoke(t267314, NM(1069), SITE(176526), t267315, uint32_t(2)); }); }); ({ const Value t267317[] = {TX(1337), Value(1.2)}; invoke(t267316, NM(1069), SITE(176527), t267317, uint32_t(2)); }); }); ({ const Value t267319[] = {TX(1131), Value(1.6)}; invoke(t267318, NM(1069), SITE(176528), t267319, uint32_t(2)); }); }); ({ const Value t267321[] = {get(P16_108140, NM(481), SITE(176529)), Value(1.0)}; invoke(t267320, NM(1065), SITE(176530), t267321, uint32_t(2)); }); }); invoke(t267322, NM(76), SITE(176531), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108141, NM(160), SITE(176532)), listed({listed({Value((num(get(w_108141, NM(160), SITE(176533))) - 5.6)), TX(2972), TX(16608)})}), Value(array()), Value(function(w19854, "at", 1, {w_108141}, 2))});
}
// function 166457
Value w19955(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108262 = c[0]; 
if (!truthy(get(get(c2_108262, NM(78), SITE(176808)), NM(2314), SITE(176809)))) {
return undefined;
}
{ Box* n3_108263 = box(Value(0.0));
for (bool t267685 = false;; t267685 = true) { if (t267685) { n3_108263 = box(n3_108263->v); (n3_108263->v = Value((num(n3_108263->v) + 1.0)));
 } if (!less(n3_108263->v, Value(3.0), 0)) break;
{
Value u_108264 = ({ const Value t267686[] = {Value(({ double t267687 = (num(get(get(c2_108262, NM(78), SITE(176810)), NM(2314), SITE(176811))) * 1.6); (t267687 - (num(n3_108263->v) * 0.3)); }))}; call(G.clamp38_5489, undefined, t267686, uint32_t(1)); }); double a2_108265 = ({ double t267688 = (num(element(get(get(c2_108262, NM(797), SITE(176812)), NM(478), SITE(176813)), 0.0)) - 0.42); (t267688 - (num(n3_108263->v) * 0.42)); });
if (less(u_108264, Value(0.0), 1)) {
(void)({ const Value t267689 = get(c2_108262, NM(259), SITE(176814)); ({ const Value t267690[] = {({ const Value t267691 = c2_108262; ({ const Value t267692[] = {Value(a2_108265)}; invoke(t267691, NM(122), SITE(176815), t267692, uint32_t(1)); }); }), Value(({ Value t267696 = get(get(c2_108262, NM(565), SITE(176816)), NM(127), SITE(176817)); (num(t267696) - ({ double t267695 = ({ double t267694 = (0.62 + (0.3 * num(u_108264))); (t267694 + (0.012 * std::sin(({ double t267693 = (num(get(c2_108262, NM(160), SITE(176818))) * 2.3); (t267693 + (num(n3_108263->v) * 2.0)); })))); }); (t267695 * num(get(get(c2_108262, NM(565), SITE(176819)), NM(87), SITE(176820)))); })); })), Value(function(w19956, "", 1, {u_108264, Value(reinterpret_cast<uint64_t>(n3_108263), 0)}, 2))}; invoke(t267689, NM(54), SITE(176821), t267690, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 167175
Value w20023(const Call& c) { (void)c;     const Value t268290 = listOf(c[0]); Value k_108457 = element(t268290, 0.0); const Value t268291 = listOf(element(t268290, 1.0)); Value l_108458 = element(t268291, 0.0); Value f3_108459 = element(t268291, 1.0); 
return listed({add(TX(16742), k_108457), listed({l_108458, Value(function(w20024, "", 1, {f3_108459}, 2))})});
}
// function 167218
Value w20037(const Call& c) { (void)c;     Value c2_108490 = c[0]; 
return ({ const Value t268357 = c2_108490; ({ const Value t268358[] = {TX(267), Value(function(w20038, "", 1, {c2_108490}, 2))}; invoke(t268357, NM(2288), SITE(177278), t268358, uint32_t(2)); }); });
}
// play 168094
Value w20210(const Call& c) { (void)c;   const Value d_108935 = c.fn->held_()[0];  Value c2_108938 = c[0]; 
return f5991(c2_108938, d_108935);
}
// function 168183
Value w20219(const Call& c) { Globals& G = *now_; (void)c;   const Value d_108946 = c.fn->held_()[0]; const Value o_108951 = c.fn->held_()[1]; const Value dx_108949 = c.fn->held_()[2]; const Value G17_108947 = c.fn->held_()[3]; const Value pitch_108948 = c.fn->held_()[4]; const Value j_108950 = c.fn->held_()[5];  Value p_108952 = c[0]; 
if (truthy(({ const Value t269661 = ({ Value t269659 = G.outside2_1862; element(t269659, get(d_108946, NM(87), SITE(178127))); }); !truthy(t269661) ? t269661 : Value(!truthy(({ const Value t269660 = get(o_108951, NM(1073), SITE(178128)); !truthy(t269660) ? t269660 : Value(equal(get(d_108946, NM(87), SITE(178129)), TX(4475))); }))); }))) {
(void)({ const Value t269662 = p_108952; ({ const Value t269663[] = {dx_108949, Value(0.0), Value(function(w20220, "", 1, {d_108946, G17_108947, pitch_108948, j_108950, o_108951}, 2))}; invoke(t269662, NM(463), SITE(178130), t269663, uint32_t(3)); }); });
}
if (equal(get(d_108946, NM(87), SITE(178131)), TX(1632))) {
(void)({ const Value t269664 = p_108952; ({ const Value t269665[] = {dx_108949, get(get(G17_108947, NM(657), SITE(178132)), NM(165), SITE(178133)), Value(function(w20221, "", 1, {G17_108947, j_108950}, 2)), pitch_108948}; invoke(t269664, NM(463), SITE(178134), t269665, uint32_t(4)); }); });
}
return undefined;
}
// function 169247
Value w20265(const Call& c) { Globals& G = *now_; (void)c;     Value t_109107 = c[0]; 
return Value((num(t_109107) - G.HALF8_5635));
}
// at 169247
Value w20273(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_109106 = c.fn->held_()[0];  Value t_109120 = c[0]; 
return ({ const Value t269918 = a2_109106; ({ const Value t269919[] = {Value(({ double t269920 = G.HALF8_5635; Jmax(t269920, num(add(t_109120, Value(G.HALF8_5635)))); }))}; invoke(t269918, NM(54), SITE(178296), t269919, uint32_t(1)); }); });
}
// paint 169248
Value w20277(const Call& c) { (void)c;     Value c2_109124 = c[0]; 
return f6097(c2_109124);
}
// function 169722
Value w20334(const Call& c) { Globals& G = *now_; (void)c;   const Value t_109261 = c.fn->held_()[0]; const Value a2_109257 = c.fn->held_()[1]; const Value P16_109256 = c.fn->held_()[2];  Value p_109262 = c[0]; 
Value u_109263 = ({ const Value t270219[] = {t_109261, Value(0.6), Value(4.8)}; call(G.S23_5647, undefined, t270219, uint32_t(3)); }); Value x_109264 = ({ const Value t270220[] = {add(a2_109257, Value(0.3)), Value((num(get(P16_109256, NM(210), SITE(178544))) - 1.3)), u_109263}; call(G.mix28_5644, undefined, t270220, uint32_t(3)); });
{ double n3_109265 = 0.0;
for (; (n3_109265 < 9.0); (n3_109265 = (n3_109265 + 1.0))) {
(void)({ const Value t270222 = p_109262; ({ const Value t270223[] = {Value((num(add(x_109264, Value((Jmod(n3_109265, 5.0) * 0.035)))) - 0.07)), Value((0.012 + (Jmod((n3_109265 * 7.0), 3.0) * 0.008))), Value(0.012), (truthy(double(i32(n3_109265) & i32(1.0))) ? TX(3959) : TX(16924)), Value(0.0)}; invoke(t270222, NM(150), SITE(178545), t270223, uint32_t(5)); }); });
} }
return undefined;
}
// function 169883
Value w20378(const Call& c) { Globals& G = *now_; (void)c;   const Value t_109400 = c.fn->held_()[0]; const Value t0_109398 = c.fn->held_()[1]; const bool shut3_109402 = truthy(c.fn->held_()[2]);  Value p2_109404 = c[0]; 
return ({ const Value t270611[] = {p2_109404, made(SHAPE(2727), {Value((less(t_109400, Value((num(t0_109398) - 0.5)), 1) && !shut3_109402)), Value((less(t_109400, add(t0_109398, Value(1.0)), 1) ? 1.0 : 0.0))})}; call(G.torquecase_1838, undefined, t270611, uint32_t(2)); });
}
// function 169949
Value w20409(const Call& c) { (void)c;      
return Value(1.0);
}
// marks4 171518
Value w20643(const Call& c) { Globals& G = *now_; (void)c;     Value car3_110117 = c[0]; 

return made(SHAPE(2764), {Value(f20646(66.0, car3_110117)), Value((truthy(({ const Value t273069 = get(get(G.FAULTS_5111, NM(2333), SITE(181241)), NM(1094), SITE(181242)); ({ const Value t273070[] = {get(car3_110117, NM(148), SITE(181243))}; invoke(t273069, NM(311), SITE(181244), t273070, uint32_t(1)); }); })) ? 0.0 : f20646(48.0, car3_110117))), f20644(TX(2844), car3_110117), f20644(TX(2865), car3_110117), Value((Jround((num(({ const Value t273071[] = {Value(((78.0 - num(get(car3_110117, NM(1919), SITE(181245)))) / 60.0))}; call(G.clamp45_5702, undefined, t273071, uint32_t(1)); })) * 10.0)) / 10.0)), ({ const Value t273072 = f20644(TX(1104), car3_110117); truthy(t273072) ? t273072 : f20644(TX(1567), car3_110117); }), f20644(TX(2842), car3_110117), Value((Jround((num(({ const Value t273073[] = {Value(((45.0 - num(get(get(car3_110117, NM(1757), SITE(181246)), NM(12), SITE(181247)))) / 45.0))}; call(G.clamp45_5702, undefined, t273073, uint32_t(1)); })) * 10.0)) / 10.0))});
}
// function 171605
Value w20657(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_110161 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_110162 = c[0]; 
(void)({ const Value t273140 = p2_110162; ({ const Value t273141[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.07), ({ Value t273142 = listed({TX(4223), TX(1734), TX(4224), TX(3936)}); element(t273142, n3_110161->v); }), G.INK15_5705, Value(0.01)}; invoke(t273140, NM(165), SITE(181308), t273141, uint32_t(7)); }); });
(void)({ const Value t273143 = p2_110162; ({ const Value t273144[] = {Value(0.22), Value(0.015), Value(0.06), Value(0.04), TX(4200), Value(0.0)}; invoke(t273143, NM(165), SITE(181309), t273144, uint32_t(6)); }); });
return undefined;
}
// back 171621
Value w20660(const Call& c) { (void)c;     Value p_110166 = c[0]; Value P16_110167 = c[1]; 
return ({ const Value t273155 = p_110166; ({ const Value t273156[] = {Value((num(get(P16_110167, NM(332), SITE(181316))) - 0.42)), Value(0.02), Value(function(w20661, "", 1, {}, 2)), Value(0.18)}; invoke(t273155, NM(463), SITE(181317), t273156, uint32_t(4)); }); });
}
// function 171682
Value w20680(const Call& c) { (void)c;   const Value G17_110215 = c.fn->held_()[0]; const Value m3_110216 = c.fn->held_()[1]; const Value t_110217 = c.fn->held_()[2];  Value p_110220 = c[0]; 
return f6241(p_110220, G17_110215, m3_110216, t_110217);
}
// walkRound 172227
Value w20754(const Call& c) { Globals& G = *now_; (void)c;     Value s2_110379 = c[0]; Value id_110380 = c[1]; 
Value l_110381 = ({ const Value t273709 = get(s2_110379, NM(1795), SITE(181762)); ({ const Value t273710[] = {Value(function(w20755, "", 1, {id_110380}, 2))}; invoke(t273709, NM(386), SITE(181763), t273710, uint32_t(1)); }); });
return (truthy(l_110381) ? made(SHAPE(982), {TX(109), ({ const Value t273711[] = {s2_110379, l_110381, G.coatOf_5168}; call(G.dataOf_5726, undefined, t273711, uint32_t(3)); })}) : null);
}
// hen 172260
Value w20762(const Call& c) { Globals& G = *now_; (void)c;     Value p_110397 = c[0]; Value a2_110398 = c[1]; Value b_110399 = c[2]; Value o_110400 = c[3]; 
return ({ const Value t273731[] = {p_110397, a2_110398, b_110399, Value(function(w20763, "", 2, {o_110400}, 2))}; call(G.px2_5769, undefined, t273731, uint32_t(4)); });
}
// function 172513
Value w20793(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110576 = c[0]; 
(void)({ const Value t274116 = p2_110576; ({ const Value t274117[] = {Value(0.0), Value(0.0), Value(0.13), Value((M_PI * 1.12)), add(Value((M_PI * 1.88)), G.TAU81_5757), TX(1800), Value(0.035)}; invoke(t274116, NM(202), SITE(181933), t274117, uint32_t(7)); }); });
return undefined;
}
// base 172825
Value w20841(const Call& c) { Globals& G = *now_; (void)c;     Value p_110779 = c[0]; Value b_110780 = c[1]; 
Value R5_110781 = ({ const Value t274583[] = {Value(59.0)}; call(G.rng7_5763, undefined, t274583, uint32_t(1)); });
(void)({ const Value t274584[] = {p_110779, b_110780}; call(G.sky_5774, undefined, t274584, uint32_t(2)); });

(void)f20842((-9.9), 5.3, 6.4, TX(17231), TX(17232), TX(16750), p_110779);
(void)f20842(4.6, 5.6, 5.9, TX(17233), TX(17234), TX(17235), p_110779);
(void)({ const Value t274585 = p_110779; ({ const Value t274586[] = {Value((-4.6)), Value(0.1), Value(9.2), Value(7.6), TX(17236), Value(0.0)}; invoke(t274585, NM(165), SITE(182220), t274586, uint32_t(6)); }); });
{ double y_110792 = 0.1; double i_110793 = 0.0;
for (; (y_110792 < 7.6); (void)(y_110792 = (y_110792 + 0.42)), (i_110793 = (i_110793 + 1.0))) {
{
(void)({ const Value t274588 = p_110779; ({ const Value t274589[] = {listed({listed({Value((-4.6)), Value(y_110792)}), listed({Value(4.6), Value(y_110792)})}), TX(17237), Value(0.018)}; invoke(t274588, NM(210), SITE(182221), t274589, uint32_t(3)); }); });
{ double a2_110794 = ((-4.6) + (double(i32(i_110793) & i32(1.0)) * 0.5));
for (; (a2_110794 < 4.6); (void)(a2_110794 = (a2_110794 + 1.0))) {
{
(void)({ const Value t274591 = p_110779; ({ const Value t274592[] = {listed({listed({Value(a2_110794), Value(y_110792)}), listed({Value(a2_110794), Value((y_110792 + 0.42))})}), TX(17238), Value(0.014)}; invoke(t274591, NM(210), SITE(182222), t274592, uint32_t(3)); }); });
if (less(call(R5_110781, undefined, nullptr, uint32_t(0)), Value(0.3), 0)) {
(void)({ const Value t274593 = p_110779; ({ const Value t274594[] = {Value(a2_110794), Value(y_110792), Value(1.0), Value(0.42), (less(call(R5_110781, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17239) : TX(844)), Value(0.0)}; invoke(t274593, NM(165), SITE(182223), t274594, uint32_t(6)); }); });
}
}
} }
}
} }
(void)({ const Value t274595 = p_110779; ({ const Value t274596[] = {Value((-4.75)), Value(0.1), Value(9.5), Value(0.5), TX(17240)}; invoke(t274595, NM(165), SITE(182224), t274596, uint32_t(5)); }); });
(void)({ const Value t274597 = p_110779; ({ const Value t274598[] = {Value((-4.8)), Value(3.72), Value(9.6), Value(0.2), TX(17241)}; invoke(t274597, NM(165), SITE(182225), t274598, uint32_t(5)); }); });
(void)({ const Value t274599 = p_110779; ({ const Value t274600[] = {Value((-4.8)), Value(7.2), Value(9.6), Value(0.5), TX(17241)}; invoke(t274599, NM(165), SITE(182226), t274600, uint32_t(5)); }); });
for (Walk t274601(listed({Value((-3.75)), Value(2.35)})); t274601.next();) { Value a2_110795 = t274601.now();
{
(void)({ const Value t274602 = p_110779; ({ const Value t274603[] = {Value((num(a2_110795) - 0.12)), Value(0.98), Value(1.64), Value(0.1), TX(17241)}; invoke(t274602, NM(165), SITE(182227), t274603, uint32_t(5)); }); });
(void)({ const Value t274604 = p_110779; ({ const Value t274605[] = {a2_110795, Value(1.08), Value(1.4), Value(1.6), TX(17242), Value(1.0), Value(0.0), Value(0.03)}; invoke(t274604, NM(165), SITE(182228), t274605, uint32_t(8)); }); });
{ double q2_110796 = 0.2;
for (; (q2_110796 < 1.4); (void)(q2_110796 = (q2_110796 + 0.2))) {
(void)({ const Value t274607 = p_110779; ({ const Value t274608[] = {listed({listed({add(a2_110795, Value(q2_110796)), Value(1.08)}), listed({add(a2_110795, Value(q2_110796)), Value(2.68)})}), TX(17243), Value(0.035)}; invoke(t274607, NM(210), SITE(182229), t274608, uint32_t(3)); }); });
} }
(void)({ const Value t274609 = p_110779; ({ const Value t274610[] = {listed({listed({a2_110795, Value(1.9)}), listed({add(a2_110795, Value(1.4)), Value(1.9)})}), TX(17243), Value(0.035)}; invoke(t274609, NM(210), SITE(182230), t274610, uint32_t(3)); }); });
}
}
for (Walk t274611(listed({Value((-3.4)), Value((-0.95)), Value(1.5), Value(3.0)})); t274611.next();) { Value a2_110797 = t274611.now();
{
(void)({ const Value t274612 = p_110779; ({ const Value t274613[] = {Value((num(a2_110797) - 0.06)), Value(4.45), Value(1.0), Value(0.1), TX(17241)}; invoke(t274612, NM(165), SITE(182231), t274613, uint32_t(5)); }); });
(void)({ const Value t274614 = p_110779; ({ const Value t274615[] = {a2_110797, Value(4.55), Value(0.88), Value(1.7), TX(17242), Value(1.0), Value(0.0), Value(0.03)}; invoke(t274614, NM(165), SITE(182232), t274615, uint32_t(8)); }); });
(void)({ const Value t274616 = p_110779; ({ const Value t274617[] = {listed({listed({add(a2_110797, Value(0.44)), Value(4.55)}), listed({add(a2_110797, Value(0.44)), Value(6.25)})}), TX(17244), Value(0.04)}; invoke(t274616, NM(210), SITE(182233), t274617, uint32_t(3)); }); });
(void)({ const Value t274618 = p_110779; ({ const Value t274619[] = {listed({listed({a2_110797, Value(5.5)}), listed({add(a2_110797, Value(0.88)), Value(5.5)})}), TX(17244), Value(0.04)}; invoke(t274618, NM(210), SITE(182234), t274619, uint32_t(3)); }); });
}
}
for (Walk t274620(listed({Value((-1.62)), Value(1.18)})); t274620.next();) { Value a2_110798 = t274620.now();
{
(void)({ const Value t274621 = p_110779; ({ const Value t274622[] = {a2_110798, Value(0.3), Value(0.44), Value(2.42), ({ const Value t274623 = p_110779; ({ const Value t274624[] = {a2_110798, Value(0.0), add(a2_110798, Value(0.44)), Value(0.0), listed({Value(0.0), TX(17240)}), listed({Value(0.4), TX(17245)}), listed({Value(1.0), TX(17240)})}; invoke(t274623, NM(271), SITE(182235), t274624, uint32_t(7)); }); })}; invoke(t274621, NM(165), SITE(182236), t274622, uint32_t(5)); }); });
(void)({ const Value t274625 = p_110779; ({ const Value t274626[] = {Value((num(a2_110798) - 0.08)), Value(0.12), Value(0.6), Value(0.2), TX(17246)}; invoke(t274625, NM(165), SITE(182237), t274626, uint32_t(5)); }); });
(void)({ const Value t274627 = p_110779; ({ const Value t274628[] = {Value((num(a2_110798) - 0.08)), Value(2.6), Value(0.6), Value(0.15), TX(17246)}; invoke(t274627, NM(165), SITE(182238), t274628, uint32_t(5)); }); });
}
}
(void)({ const Value t274629 = p_110779; ({ const Value t274630[] = {Value((-1.05)), Value(0.2), Value(2.1), Value(2.42), TX(17247)}; invoke(t274629, NM(165), SITE(182239), t274630, uint32_t(5)); }); });
for (Walk t274631(listed({Value((-0.98)), Value(0.06)})); t274631.next();) { Value a2_110799 = t274631.now();
{
(void)({ const Value t274632 = p_110779; ({ const Value t274633[] = {a2_110799, Value(0.24), Value(0.92), Value(2.3), TX(17248)}; invoke(t274632, NM(165), SITE(182240), t274633, uint32_t(5)); }); });
for (Walk t274634(listed({Value(0.4), Value(1.2)})); t274634.next();) { Value y_110800 = t274634.now();
(void)({ const Value t274635 = p_110779; ({ const Value t274636[] = {add(a2_110799, Value(0.14)), y_110800, Value(0.64), Value(0.66), TX(17249), TX(17250), Value(0.0), Value(0.014)}; invoke(t274635, NM(165), SITE(182241), t274636, uint32_t(8)); }); });
}
(void)({ const Value t274637 = p_110779; ({ const Value t274638[] = {add(a2_110799, Value((less(a2_110799, Value(0.0), 0) ? 0.82 : 0.1))), Value(1.18), Value(0.035), TX(17251)}; invoke(t274637, NM(150), SITE(182242), t274638, uint32_t(4)); }); });
}
}
(void)({ const Value t274639 = p_110779; ({ const Value t274640[] = {Value((-1.75)), Value(0.02), Value(3.5), Value(0.14), TX(17252)}; invoke(t274639, NM(165), SITE(182243), t274640, uint32_t(5)); }); });
(void)({ const Value t274641 = p_110779; ({ const Value t274642[] = {Value((-1.5)), Value(0.14), Value(3.0), Value(0.1), TX(17246)}; invoke(t274641, NM(165), SITE(182244), t274642, uint32_t(5)); }); });
(void)({ const Value t274643 = p_110779; ({ const Value t274644[] = {Value((-2.05)), Value(2.82), Value(4.1), Value(0.82), TX(17253), TX(3936), Value(0.03), Value(0.035)}; invoke(t274643, NM(165), SITE(182245), t274644, uint32_t(8)); }); });
(void)({ const Value t274645 = p_110779; ({ const Value t274646[] = {element(b_110780, 0.0), Value((-0.12)), Value(({ Value t274647 = element(b_110780, 1.0); (num(t274647) - num(element(b_110780, 0.0))); })), Value(0.24), TX(17254), Value(0.0)}; invoke(t274645, NM(165), SITE(182246), t274646, uint32_t(6)); }); });
{ double a2_110801 = std::floor(num(element(b_110780, 0.0)));
for (; ({ double t274649 = a2_110801; less(Value(t274649), element(b_110780, 1.0), 0); }); (void)(a2_110801 = (a2_110801 + 0.8))) {
(void)({ const Value t274650 = p_110779; ({ const Value t274651[] = {listed({listed({Value(a2_110801), Value((-0.12))}), listed({Value((a2_110801 + 0.06)), Value(0.12)})}), TX(17255), Value(0.014)}; invoke(t274650, NM(210), SITE(182247), t274651, uint32_t(3)); }); });
} }
(void)({ const Value t274652 = p_110779; ({ const Value t274653[] = {element(b_110780, 0.0), Value((-0.26)), Value(({ Value t274654 = element(b_110780, 1.0); (num(t274654) - num(element(b_110780, 0.0))); })), Value(0.15), TX(17256), Value(1.0)}; invoke(t274652, NM(165), SITE(182248), t274653, uint32_t(6)); }); });
(void)({ const Value t274655[] = {p_110779, b_110780, Value((-0.26)), TX(17186), TX(17257), R5_110781, Value(16.0)}; call(G.wet6_5775, undefined, t274655, uint32_t(7)); });
(void)({ const Value t274656[] = {p_110779, listed({listed({Value((-2.2)), Value((-0.62)), Value(0.8)}), listed({Value(1.9), Value((-0.9)), Value(1.2)}), listed({Value(6.2), Value((-0.6)), Value(0.9)}), listed({Value((-6.5)), Value((-0.85)), Value(1.1)})})}; call(G.pools4_5776, undefined, t274656, uint32_t(2)); });
{ double a2_110802 = (std::floor((num(element(b_110780, 0.0)) / 3.0)) * 3.0);
for (; ({ double t274658 = a2_110802; less(Value(t274658), element(b_110780, 1.0), 0); }); (void)(a2_110802 = (a2_110802 + 3.0))) {
(void)({ const Value t274659 = p_110779; ({ const Value t274660[] = {listed({listed({Value(a2_110802), Value((-1.92))}), listed({Value((a2_110802 + 1.5)), Value((-1.92))}), listed({Value((a2_110802 + 1.46)), Value((-2.06))}), listed({Value((a2_110802 - 0.06)), Value((-2.06))})}), TX(17258), Value(0.0)}; invoke(t274659, NM(259), SITE(182249), t274660, uint32_t(3)); }); });
} }
if (less(element(b_110780, 0.0), Value((-5.4)), 0)) {
{
(void)({ const Value t274661 = p_110779; ({ const Value t274662[] = {listed({listed({Value((-5.25)), Value((-0.1))}), listed({Value((-5.25)), Value(3.9)})}), TX(1782), Value(0.1)}; invoke(t274661, NM(290), SITE(182250), t274662, uint32_t(3)); }); });
(void)({ const Value t274663 = p_110779; ({ const Value t274664[] = {TX(17259), TX(1740)}; invoke(t274663, NM(253), SITE(182251), t274664, uint32_t(2)); }); });
(void)({ const Value t274665 = p_110779; ({ const Value t274666[] = {listed({listed({Value((-5.5)), Value(4.4)}), listed({Value((-5.0)), Value(4.4)}), listed({Value((-5.25)), Value(4.62)})}), TX(17117)}; invoke(t274665, NM(259), SITE(182252), t274666, uint32_t(2)); }); });
}
}
(void)({ const Value t274667 = p_110779; ({ const Value t274668[] = {listed({listed({Value(4.98), Value((-0.1))}), listed({Value(4.98), Value(3.9)})}), TX(1782), Value(0.1)}; invoke(t274667, NM(290), SITE(182253), t274668, uint32_t(3)); }); });
(void)({ const Value t274669 = p_110779; ({ const Value t274670[] = {TX(17260), TX(1740)}; invoke(t274669, NM(253), SITE(182254), t274670, uint32_t(2)); }); });
(void)({ const Value t274671 = p_110779; ({ const Value t274672[] = {listed({listed({Value(4.73), Value(4.4)}), listed({Value(5.23), Value(4.4)}), listed({Value(4.98), Value(4.62)})}), TX(17117)}; invoke(t274671, NM(259), SITE(182255), t274672, uint32_t(2)); }); });
return undefined;
}
// shop2 172828
Value f20842(double a2_110783, double w_110784, double h4_110785, Value c2_110786, Value name_110787, Value d_110788, Value p_110779) { 
(void)({ const Value t274673 = p_110779; ({ const Value t274674[] = {Value(a2_110783), Value(0.12), Value(w_110784), Value(h4_110785), c2_110786}; invoke(t274673, NM(165), SITE(182256), t274674, uint32_t(5)); }); });
{ double y_110789 = 3.2;
for (; (y_110789 < (h4_110785 - 0.6)); (void)(y_110789 = (y_110789 + 1.5))) {
{ double q2_110790 = 0.5;
for (; (q2_110790 < (w_110784 - 0.8)); (void)(q2_110790 = (q2_110790 + 1.3))) {
{
(void)({ const Value t274677 = p_110779; ({ const Value t274678[] = {Value(((a2_110783 + q2_110790) - 0.06)), Value((y_110789 - 0.1)), Value(0.92), Value(0.08), TX(17252), Value(0.0)}; invoke(t274677, NM(165), SITE(182257), t274678, uint32_t(6)); }); });
(void)({ const Value t274679 = p_110779; ({ const Value t274680[] = {Value((a2_110783 + q2_110790)), Value(y_110789), Value(0.8), Value(1.05), TX(17108), TX(17261), Value(0.0), Value(0.03)}; invoke(t274679, NM(165), SITE(182258), t274680, uint32_t(8)); }); });
(void)({ const Value t274681 = p_110779; ({ const Value t274682[] = {listed({listed({Value(((a2_110783 + q2_110790) + 0.4)), Value(y_110789)}), listed({Value(((a2_110783 + q2_110790) + 0.4)), Value((y_110789 + 1.05))})}), TX(17244), Value(0.035)}; invoke(t274681, NM(210), SITE(182259), t274682, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t274683 = p_110779; ({ const Value t274684[] = {Value((a2_110783 + 0.25)), Value(2.35), Value((w_110784 - 0.5)), Value(0.42), d_110788}; invoke(t274683, NM(165), SITE(182260), t274684, uint32_t(5)); }); });
(void)({ const Value t274685 = p_110779; ({ const Value t274686[] = {name_110787, Value((a2_110783 + (w_110784 / 2.0))), Value(2.45), Value(0.27), TX(4082)}; invoke(t274685, NM(160), SITE(182261), t274686, uint32_t(5)); }); });
(void)({ const Value t274687 = p_110779; ({ const Value t274688[] = {Value((a2_110783 + 0.35)), Value(0.5), Value((w_110784 - 1.6)), Value(1.75), TX(17262)}; invoke(t274687, NM(165), SITE(182262), t274688, uint32_t(5)); }); });
{ double y_110791 = 0.62;
for (; (y_110791 < 2.2); (void)(y_110791 = (y_110791 + 0.13))) {
(void)({ const Value t274690 = p_110779; ({ const Value t274691[] = {listed({listed({Value((a2_110783 + 0.35)), Value(y_110791)}), listed({Value(((a2_110783 + w_110784) - 1.25)), Value(y_110791)})}), TX(17263), Value(0.016)}; invoke(t274690, NM(210), SITE(182263), t274691, uint32_t(3)); }); });
} }
(void)({ const Value t274692 = p_110779; ({ const Value t274693[] = {Value(((a2_110783 + w_110784) - 1.1)), Value(0.14), Value(0.8), Value(2.1), TX(17264)}; invoke(t274692, NM(165), SITE(182264), t274693, uint32_t(5)); }); });
return undefined;
}
// heardrival 175189
Value w21147(const Call& c) { (void)c;     Value q2_112077 = c[0]; 
return made(SHAPE(2814), {TX(1001), Value(9.4), Value(8.0), listed({TX(3401), Value(8.4), Value(18.4)}), listed({Value(208.0), Value(200.0), Value(204.0)}), listed({listed({Value(3.0), Value(1.5), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4484), Value((-8.0)), Value(0.3)}), listed({Value(3.0), TX(4674), Value((-15.0)), Value(0.7), Value(0.9)}), listed({Value(5.4), TX(1074), Value((-15.0)), Value(0.3)})}), Value(function(w21148, "live", 2, {q2_112077}, 2))});
}
// function 175773
Value w21247(const Call& c) { (void)c;   Box* i_112326 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value a2_112324 = c.fn->held_()[1];  Value p2_112327 = c[0]; 
(void)({ const Value t278669 = p2_112327; ({ const Value t278670[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(0.0)}), listed({Value(0.1), Value(0.22)})}), ({ Value t278672 = listed({TX(16780), TX(4157), TX(17683), TX(17684)}); element(t278672, Jmod(double(i32(num(({ Value t278671 = i_112326->v; add(t278671, Value((num(a2_112324) * 3.0))); }))) | i32(0.0)), 4.0)); }), Value(0.0)}; invoke(t278669, NM(259), SITE(184914), t278670, uint32_t(3)); }); });
return undefined;
}
// doomoffer 175875
Value w21265(const Call& c) { (void)c;     Value q2_112378 = c[0]; 
return made(SHAPE(2817), {Value(7.4), Value(0.24), Value(8.4), listed({Value(150.0), Value(146.0), Value(150.0)}), listed({listed({Value(2.4), Value(1.2), Value(1.9), Value(1.9), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.75)}), listed({Value(6.2), Value(1.8), Value(2.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4485), Value((-5.0)), Value(0.3)}), listed({Value(2.2), TX(4497), Value((-10.0)), Value(0.3)}), listed({Value(5.4), TX(7090), Value((-16.0)), Value(0.2), Value(0.8)})}), Value(function(w21266, "back", 3, {}, 2)), Value(function(w21269, "live", 2, {q2_112378}, 2))});
}
// rail2 176487
Value w21330(const Call& c) { Globals& G = *now_; (void)c;     Value p_112598 = c[0]; Value a2_112599 = c[1]; Value b_112600 = c[2]; Value t279296 = c[3]; if (t279296.undef()) t279296 = Value(0.2); Value y_112601 = t279296; Value t279297 = c[4]; if (t279297.undef()) t279297 = Value(object()); Value o_112602 = t279297; 
Value C6_112603 = (truthy(get(o_112602, NM(96), SITE(185246))) ? listed({listed({Value(0.0), TX(4806)}), listed({Value(0.45), TX(4805)}), listed({Value(1.0), TX(4804)})}) : listed({listed({Value(0.0), TX(4800)}), listed({Value(0.45), TX(4801)}), listed({Value(1.0), TX(1729)})}));
{ Value x_112604 = add(a2_112599, Value(0.3));
for (; less(x_112604, b_112600, 0); (void)(x_112604 = add(x_112604, Value(1.5)))) {
(void)({ const Value t279299 = p_112598; ({ const Value t279300[] = {x_112604, y_112601, Value(0.09), Value(0.62), (truthy(get(o_112602, NM(96), SITE(185247))) ? TX(17789) : TX(1729))}; invoke(t279299, NM(165), SITE(185248), t279300, uint32_t(5)); }); });
} }
(void)({ const Value t279301 = p_112598; ({ const Value t279302[] = {a2_112599, add(y_112601, Value(0.34)), Value((num(b_112600) - num(a2_112599))), Value(0.3), ({ const Value t279303 = p_112598; ({ Arr* t279304 = array(5); t279304->push(Value(0.0)); t279304->push(add(y_112601, Value(0.34))); t279304->push(Value(0.0)); t279304->push(add(y_112601, Value(0.64))); spread(t279304, C6_112603); const Value t279304r = invoke(t279303, NM(271), SITE(185249), t279304->a, uint32_t(t279304->n)); keep(t279304); t279304r; }); })}; invoke(t279301, NM(165), SITE(185250), t279302, uint32_t(5)); }); });
(void)({ const Value t279305 = p_112598; ({ const Value t279306[] = {a2_112599, add(y_112601, Value(0.475)), Value((num(b_112600) - num(a2_112599))), Value(0.025), TX(17790), Value(0.0)}; invoke(t279305, NM(165), SITE(185251), t279306, uint32_t(6)); }); });
if (truthy(get(o_112602, NM(96), SITE(185252)))) {
{ double i_112605 = 0.0;
for (; ({ double t279308 = i_112605; (t279308 < ((num(b_112600) - num(a2_112599)) * 9.0)); }); (i_112605 = (i_112605 + 1.0))) {
(void)({ const Value t279309 = p_112598; ({ const Value t279310[] = {({ Value t279313 = add(a2_112599, Value(0.05)); add(t279313, Value(({ Value t279312 = ({ const Value t279311[] = {Value(i_112605), Value(3.0)}; call(G.hash_260, undefined, t279311, uint32_t(2)); }); (num(t279312) * ((num(b_112600) - num(a2_112599)) - 0.1)); }))); }), ({ Value t279315 = add(y_112601, Value(0.37)); add(t279315, Value((0.24 * num(({ const Value t279314[] = {Value(i_112605), Value(4.0)}; call(G.hash_260, undefined, t279314, uint32_t(2)); }))))); }), Value((0.03 + (0.06 * num(({ const Value t279316[] = {Value(i_112605), Value(5.0)}; call(G.hash_260, undefined, t279316, uint32_t(2)); }))))), Value((0.015 + (0.03 * num(({ const Value t279317[] = {Value(i_112605), Value(6.0)}; call(G.hash_260, undefined, t279317, uint32_t(2)); }))))), (truthy(Jmod(i_112605, 3.0)) ? TX(17791) : TX(17792)), Value(0.0)}; invoke(t279309, NM(252), SITE(185253), t279310, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 176653
Value w21360(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112742 = c[0]; 
(void)({ const Value t279605 = p2_112742; ({ const Value t279606[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.035), TX(17833), G.INK22_5942, Value(0.01)}; invoke(t279605, NM(165), SITE(185385), t279606, uint32_t(7)); }); });
(void)({ const Value t279607 = p2_112742; ({ const Value t279608[] = {Value(0.02), Value(0.004), Value(0.05), Value(0.027), TX(4561), Value(0.0)}; invoke(t279607, NM(165), SITE(185386), t279608, uint32_t(6)); }); });
return undefined;
}
// over 176699
Value w21371(const Call& c) { (void)c;     Value p_112762 = c[0]; 
(void)({ const Value t279674 = p_112762; ({ const Value t279675[] = {listed({listed({Value(3.3), Value(5.0)}), listed({Value(3.3), Value(2.72)})}), TX(4561), Value(0.02)}; invoke(t279674, NM(210), SITE(185418), t279675, uint32_t(3)); }); });
(void)({ const Value t279676 = p_112762; ({ const Value t279677[] = {listed({listed({Value(3.05), Value(2.6)}), listed({Value(3.55), Value(2.6)}), listed({Value(3.42), Value(2.75)}), listed({Value(3.18), Value(2.75)})}), TX(1740)}; invoke(t279676, NM(259), SITE(185419), t279677, uint32_t(2)); }); });
(void)({ const Value t279678 = p_112762; ({ const Value t279679[] = {Value(3.3), Value(2.56), Value(0.8), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t279678, NM(245), SITE(185420), t279679, uint32_t(5)); }); });
return undefined;
}
// function 177640
Value w21533(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113151 = c[0]; 
(void)({ const Value t280974 = p2_113151; ({ const Value t280975[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.2), TX(18074), G.INK22_5942, Value(0.02)}; invoke(t280974, NM(165), SITE(185996), t280975, uint32_t(7)); }); });
(void)({ const Value t280976 = p2_113151; ({ const Value t280977[] = {Value((-0.016)), Value(0.2), Value(0.032), Value(0.09), TX(18074), G.INK22_5942, Value(0.006)}; invoke(t280976, NM(165), SITE(185997), t280977, uint32_t(7)); }); });
return undefined;
}
// tapehands 177852
Value w21570(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113273 = c[0]; 
return ({ const Value t281195[] = {Value(0.86), Value(0.0), Value(function(w21571, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(168.0), Value(150.0), Value(160.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.5), Value(0.4), listed({Value(255.0), Value(206.0), Value(160.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(4021), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(18042), Value((-20.0)), Value(0.1), Value(0.8)})}), Value(function(w21572, "live", 3, {}, 2))})}; call(G.FLAT3_5985, undefined, t281195, uint32_t(4)); });
}
// function 177852
Value w21571(const Call& c) { Globals& G = *now_; (void)c;     Value p_113274 = c[0]; Value w_113275 = c[1]; Value h4_113276 = c[2]; 
(void)({ const Value t281196[] = {p_113274, w_113275, h4_113276, made(SHAPE(2912), {Value(0.5), Value(0.17), listed({TX(18106), TX(18107)}), listed({TX(18108), TX(18109)}), TX(18110), TX(18111), TX(18112)})}; call(G.FAR13_5993, undefined, t281196, uint32_t(4)); });
{ double i_113277 = 0.0;
for (; (i_113277 < 5.0); (i_113277 = (i_113277 + 1.0))) {
(void)({ const Value t281198 = p_113274; ({ const Value t281199[] = {Value((0.1 + (0.17 * i_113277))), Value(((num(h4_113276) * 0.5) + 0.015)), Value(0.012), Value(0.012), TX(18113), Value(0.0)}; invoke(t281198, NM(165), SITE(186112), t281199, uint32_t(6)); }); });
} }
return undefined;
}
// live 178423
Value w21691(const Call& c) { Globals& G = *now_; (void)c;     Value p_113658 = c[0]; Value t_113659 = c[1]; Value q3_113660 = c[2]; 
double y_113661 = ((num(get(q3_113660, NM(227), SITE(186547))) / 2.0) - 0.14);
(void)({ const Value t282151 = p_113658; ({ const Value t282152[] = {Value(0.42), Value((y_113661 + 0.01)), Value(0.17), Value(0.03), TX(18269), Value(0.0)}; invoke(t282151, NM(252), SITE(186548), t282152, uint32_t(6)); }); });
(void)({ const Value t282153[] = {p_113658, Value(0.4), Value(y_113661), TX(4157), Value(2.2)}; call(G.MUG_6002, undefined, t282153, uint32_t(5)); });
Value u_113662 = ({ const Value t282154[] = {q3_113660, t_113659, Value(0.4), Value(0.7)}; call(G.since_5990, undefined, t282154, uint32_t(4)); });
(void)({ const Value t282155 = p_113658; ({ const Value t282156[] = {Value(0.42), Value(((y_113661 + 0.36) - (0.13 * num(u_113662)))), Value(function(w21692, "", 1, {u_113662}, 2)), Value(0.5)}; invoke(t282155, NM(463), SITE(186549), t282156, uint32_t(4)); }); });
if (less(u_113662, Value(1.0), 3)) {
{ double i_113664 = 0.0;
for (; (i_113664 < 3.0); (i_113664 = (i_113664 + 1.0))) {
(void)({ const Value t282158 = p_113658; ({ const Value t282159[] = {Value(0.4), Value((y_113661 + 0.215)), Value((0.02 + (0.02 * i_113664))), Value(0.2), Value(2.9), TX(18270), Value(0.002)}; invoke(t282158, NM(202), SITE(186550), t282159, uint32_t(7)); }); });
} }
}
for (Walk t282160(listed({Value(0.62), Value(0.67)})); t282160.next();) { Value a2_113665 = t282160.now();
(void)({ const Value t282161 = p_113658; ({ const Value t282162[] = {a2_113665, Value(y_113661), Value(0.04), Value(0.04), TX(18271), G.INK22_5942, Value(0.004), Value(0.002)}; invoke(t282161, NM(165), SITE(186551), t282162, uint32_t(8)); }); });
}
(void)({ const Value t282163[] = {p_113658, t_113659, Value(0.4), Value((y_113661 + 0.24)), Value(5.0)}; call(G.steam3_5905, undefined, t282163, uint32_t(5)); });
return undefined;
}
// what 178521
Value w21713(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113725 = c[0]; Value h4_113726 = c[1]; 
return ({ const Value t282301 = p2_113725; ({ const Value t282302[] = {add(element(h4_113726, 0.0), Value(0.06)), Value((num(element(h4_113726, 1.0)) - 0.05)), Value(0.085), Value(0.1), TX(1764), G.INK22_5942, Value(0.008), Value(0.003)}; invoke(t282301, NM(165), SITE(186629), t282302, uint32_t(8)); }); });
}
// function 178843
Value w21760(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_113869 = c.fn->held_()[0];  const Value t282750 = listOf(c[0]); Value w_113870 = element(t282750, 0.0); Value t_113871 = element(t282750, 1.0); 
return glue({TX(2796), (truthy(w_113870) ? glue({TX(56), ({ const Value t282751[] = {({ const Value t282752[] = {w_113870}; call(G.NAME3_6009, undefined, t282752, uint32_t(1)); })}; call(h4_113869, undefined, t282751, uint32_t(1)); }), TX(18314)}) : TX(2)), ({ const Value t282753[] = {t_113871}; call(h4_113869, undefined, t282753, uint32_t(1)); }), TX(2739)});
}
// look7 179439
Value f21852(Value c2_114021) { Globals& G = *now_; 
return made(SHAPE(1087), {get(c2_114021, NM(148), SITE(188027)), ({ const Value t283614[] = {c2_114021}; call(G.coatOf_5168, undefined, t283614, uint32_t(1)); })});
}
// function 179492
Value w21874(const Call& c) { Globals& G = *now_; (void)c;     const Value t283738 = listOf(c[0]); Value a2_114071 = element(t283738, 0.0); Value b_114072 = element(t283738, 1.0); 
return glue({TX(14506), ({ const Value t283739[] = {a2_114071}; call(G.h3_6018, undefined, t283739, uint32_t(1)); }), TX(56), ({ const Value t283740[] = {b_114072}; call(G.h3_6018, undefined, t283740, uint32_t(1)); }), TX(18424)});
}
// w 179580
Value f21921(Value x_114175, Value y_114176, double lead_114165) { 
return (less(x_114175, y_114176, 1) ? TX(18488) : (less(x_114175, y_114176, 0) ? glue({TX(18489), ({ const Value t284125 = Value(std::fabs(lead_114165)); ({ const Value t284126[] = {Value(2.0)}; invoke(t284125, NM(201), SITE(188526), t284126, uint32_t(1)); }); }), TX(16411)}) : TX(18490)));
}
// function 181070
Value w22127(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6190 = Value(0.0));
(void)({ const Value t285539[] = {Value(false)}; call(G.power_6196, undefined, t285539, uint32_t(1)); });
return undefined;
}
// function 181253
Value w22174(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285686[] = {Value((-1.0))}; call(G.next2_6223, undefined, t285686, uint32_t(1)); });
}
// infoOf 181585
Value w22217(const Call& c) { Globals& G = *now_; (void)c;     Value k_114579 = c[0]; Value name_114580 = c[1]; 
return glue({TX(18752), k_114579, TX(18753), name_114580, TX(18417), ({ const Value t285878 = G.shown2_6266; ({ const Value t285879[] = {k_114579}; invoke(t285878, NM(58), SITE(190232), t285879, uint32_t(1)); }); }), TX(18754)});
}
// function 181735
Value w22307(const Call& c) { Globals& G = *now_; (void)c;     Value p_114743 = c[0]; Value i_114744 = c[1]; 
return ({ const Value t286436[] = {p_114743, i_114744, TX(9)}; call(G.padPart_6303, undefined, t286436, uint32_t(3)); });
}
// function 182015
Value w22375(const Call& c) { Globals& G = *now_; (void)c;     Value q2_114826 = c[0]; 
return Value(!equal(q2_114826, G.chosen_6300));
}
// function 182215
Value w22391(const Call& c) { (void)c;     Value e_114839 = c[0]; 
if (truthy(get(get(get(e_114839, NM(3659), SITE(191146)), NM(86), SITE(191147)), NM(1065), SITE(191148)))) {
(void)f6427(get(get(get(e_114839, NM(3659), SITE(191149)), NM(86), SITE(191150)), NM(1065), SITE(191151)), undefined);
}
return undefined;
}
void endOf41() {}
extern const Place PLACES41[] = {{(const void*)w99, "leafwork.js:28 function"},
{(const void*)w139, "mould.js:44 function"},
{(const void*)w152, "germanykit.js:16 roof"},
{(const void*)w182, "form.js:50 function"},
{(const void*)f245, "pumproofs.js:57 plate"},
{(const void*)w370, "road.js:142 function"},
{(const void*)f411, "road.js:36 even"},
{(const void*)w426, "road.js:49 function"},
{(const void*)w427, "road.js:49 function"},
{(const void*)w476, "road.js:220 wires"},
{(const void*)f481, "road.js:234 q2"},
{(const void*)f486, "roadlean.js:15 plan"},
{(const void*)f536, "bodylight.js:24 Y"},
{(const void*)w626, "carart.js:1305 function"},
{(const void*)w690, "carart.js:1499 coat3"},
{(const void*)f727, "roadcars.js:148 over4"},
{(const void*)f737, "roadkit.js:38 every"},
{(const void*)w853, "figure.js:212 ratchet"},
{(const void*)w861, "figure.js:212 hat"},
{(const void*)f912, "fauna.js:187 trace_"},
{(const void*)f963, "wildkin.js:79 face"},
{(const void*)w1078, "roadstop.js:39 text"},
{(const void*)w1119, "restplace.js:43 function"},
{(const void*)w1127, "restplace.js:47 function"},
{(const void*)g1240, "stationlocal.js:101 function"}, {(const void*)w1240, "stationlocal.js:101 function"},
{(const void*)w1248, "stationlocal.js:110 function"},
{(const void*)g1352, "stationwild.js:8 police"}, {(const void*)w1352, "stationwild.js:8 police"},
{(const void*)g1512, "stationrest.js:47 function"}, {(const void*)w1512, "stationrest.js:47 function"},
{(const void*)w1522, "stationrest.js:51 function"},
{(const void*)g1558, "stationrest.js:64 function"}, {(const void*)w1558, "stationrest.js:64 function"},
{(const void*)w1571, "stationrest.js:71 function"},
{(const void*)w1659, "stationmoon.js:16 function"},
{(const void*)w1894, "roadcut.js:19 function"},
{(const void*)f1922, "groundwork.js:16 Y"},
{(const void*)f1953, "roadpaint.js:38 lane3"},
{(const void*)f1971, "roadpaint.js:59 light5"},
{(const void*)w2043, "light.js:56 function"},
{(const void*)f2069, "lightview.js:8 mistOf"},
{(const void*)f2073, "lightview.js:26 halo2"},
{(const void*)f2092, "roadview.js:262 flyer"},
{(const void*)f2104, "roadview.js:362 notch"},
{(const void*)f2212, "roadview.js:518 W9"},
{(const void*)f2306, "roadview.js:714 posts3"}, {(const void*)w2306, "roadview.js:714 posts3"},
{(const void*)f2332, "roadview.js:762 more8"},
{(const void*)f2384, "roadview.js:205 airy2"}, {(const void*)w2384, "roadview.js:205 airy2"},
{(const void*)w2439, "roadview.js:325 function"},
{(const void*)w2445, "roadview.js:328 function"},
{(const void*)f2495, "roadview.js:878 alone"},
{(const void*)f2595, "nevadaview.js:317 house2"},
{(const void*)f2732, "nevadacity.js:159 rail"},
{(const void*)f2791, "africaview.js:106 water2"},
{(const void*)f2932, "asiaplaces.js:32 plume"},
{(const void*)w3025, "africaplaces.js:108 function"},
{(const void*)w3065, "floridaview.js:217 function"},
{(const void*)f3083, "floridaview.js:325 hotel2"}, {(const void*)w3083, "floridaview.js:325 hotel2"},
{(const void*)f3096, "floridaplaces.js:48 sloughs"},
{(const void*)w3186, "moontown.js:143 kiosk"},
{(const void*)f3234, "mooncity.js:95 P16"}, {(const void*)w3234, "mooncity.js:95 P16"},
{(const void*)f3244, "mooncity.js:104 at15"}, {(const void*)w3244, "mooncity.js:104 at15"},
{(const void*)f3302, "mooncity.js:147 rockAt"},
{(const void*)f3309, "mooncity.js:164 gems"},
{(const void*)f3329, "mooncity.js:185 t"},
{(const void*)f3445, "moonlockview.js:108 stands"},
{(const void*)f3497, "dreamview.js:89 Hs"},
{(const void*)w3567, "japantokyo.js:15 function"},
{(const void*)w3597, "japantokyo.js:97 function"},
{(const void*)f3665, "japantokyo.js:206 poles"},
{(const void*)f3737, "japansights.js:59 templegate"}, {(const void*)w3737, "japansights.js:59 templegate"},
{(const void*)w3771, "japanplaces.js:91 function"},
{(const void*)f3814, "coarse.js:47 r"},
{(const void*)w3820, "coarse.js:52 function"},
{(const void*)w3857, "gorge.js:53 mantle"},
{(const void*)w3974, "earth.js:85 function"},
{(const void*)f4015, "roofs.js:84 face5"},
{(const void*)w4107, "borewall.js:55 function"},
{(const void*)w4156, "sites.js:320 function"},
{(const void*)f4364, "form3.js:136 hid"},
{(const void*)w4413, "houses.js:13 function"},
{(const void*)f4435, "houses.js:34 deep4"},
{(const void*)w4492, "storypeople.js:35 function"},
{(const void*)w4645, "wetland.js:10 function"},
{(const void*)f4659, "wetland.js:26 dice6"},
{(const void*)w4675, "skin.js:15 function"},
{(const void*)w4796, "solid.js:70 f3"},
{(const void*)w4882, "solid.js:138 function"},
{(const void*)w4945, "traffic.js:379 function"},
{(const void*)f4960, "traffic.js:623 podend"},
{(const void*)f5030, "rear.js:51 arch4"},
{(const void*)f5114, "garage.js:5 wide4"},
{(const void*)f5140, "radio.js:21 programme"},
{(const void*)f5161, "pad.js:70 nearest"},
{(const void*)f5206, "builder.js:122 under14"},
{(const void*)w5445, "career.js:696 function"},
{(const void*)w5463, "career.js:728 function"},
{(const void*)w5563, "career.js:931 function"},
{(const void*)f5717, "shopollie.js:15 plan6"}, {(const void*)w5717, "shopollie.js:15 plan6"},
{(const void*)w5833, "shopdrive.js:49 function"},
{(const void*)w5870, "shophome.js:61 function"},
{(const void*)w5871, "shophome.js:63 function"},
{(const void*)f5911, "shophome.js:124 act4"}, {(const void*)w5911, "shophome.js:124 act4"},
{(const void*)w5947, "shopshed.js:138 function"},
{(const void*)w6057, "shopshed.js:272 function"},
{(const void*)w6119, "shopacts.js:18 function"},
{(const void*)w6134, "shopacts.js:39 function"},
{(const void*)w6158, "shopacts.js:62 function"},
{(const void*)w6204, "shopacts.js:147 at"},
{(const void*)w6258, "shopdeal.js:77 function"},
{(const void*)w6317, "shopbig.js:54 function"},
{(const void*)f6377, "main.js:68 loadCar"},
{(const void*)f6396, "main.js:170 card3"},
{(const void*)w6482, "clocks.js:1 reach"},
{(const void*)w6516, "draw.js:55 chip"},
{(const void*)w6592, "draw.js:231 value"},
{(const void*)w6697, "dials2.js:29 function"},
{(const void*)w6721, "dials2.js:89 live"},
{(const void*)w6743, "dials2.js:159 live"},
{(const void*)w6791, "dials2.js:287 live"},
{(const void*)w6871, "dials.js:6 clamp2"},
{(const void*)w6962, "dials.js:151 press"},
{(const void*)w6987, "dials.js:211 pos"},
{(const void*)w7015, "dials.js:292 back"},
{(const void*)f7173, "dials.js:589 put7"},
{(const void*)w7258, "clocks.js:216 tank"},
{(const void*)w7301, "clocks.js:295 lcd"},
{(const void*)w7331, "report.js:17 function"},
{(const void*)w7339, "report.js:20 function"},
{(const void*)w7349, "report.js:37 function"},
{(const void*)w7414, "motion.js:20 speedSet"},
{(const void*)w7466, "peoples.js:19 th"},
{(const void*)w7597, "water.js:60 list"},
{(const void*)w7687, "germanchurches.js:36 draw"},
{(const void*)w7692, "germanchurches.js:54 function"},
{(const void*)w7701, "germanydom.js:7 bank"},
{(const void*)f7739, "germanydom.js:66 poly2"},
{(const void*)w7955, "alpsview.js:147 alphorn"},
{(const void*)w7983, "window.js:6 function"},
{(const void*)w8029, "germanysights.js:99 solarfield"},
{(const void*)w8036, "germanysights.js:106 paddle"},
{(const void*)w8203, "germanylittles.js:41 pickers"},
{(const void*)w8457, "carart.js:1339 function"},
{(const void*)w8719, "roadhand.js:64 do"},
{(const void*)w8771, "traffic.js:32 column"},
{(const void*)w8773, "traffic.js:35 thin"},
{(const void*)w8837, "figure.js:6 tog"},
{(const void*)w8842, "figure.js:14 pocket"},
{(const void*)w8961, "figure.js:135 steady"},
{(const void*)w9058, "roadside.js:77 open"},
{(const void*)w9074, "roadside.js:98 verge_"},
{(const void*)g9135, "stationroom.js:50 keep"}, {(const void*)w9135, "stationroom.js:50 keep"},
{(const void*)w9272, "stationlocal.js:16 roofBird"},
{(const void*)w9292, "stationlocal.js:38 function"},
{(const void*)g9325, "stationplays.js:20 function"}, {(const void*)w9325, "stationplays.js:20 function"},
{(const void*)g9372, "stationplays.js:105 function"}, {(const void*)w9372, "stationplays.js:105 function"},
{(const void*)w9412, "stationplays.js:127 function"},
{(const void*)w9425, "stationway.js:36 deep"},
{(const void*)w9428, "stationlife.js:17 clamp7"},
{(const void*)w9452, "stationlife.js:72 view"},
{(const void*)w9480, "stationlife.js:106 x"},
{(const void*)w9502, "stationlife.js:125 function"},
{(const void*)w9512, "stationlife.js:145 function"},
{(const void*)w9513, "stationlife.js:145 function"},
{(const void*)w9697, "africabeasts.js:123 draw"},
{(const void*)w9717, "roadherd.js:52 function"},
{(const void*)w9740, "shopthings.js:1 FIRES"},
{(const void*)w9974, "cloudpaint.js:182 function"},
{(const void*)w9981, "clouds.js:50 bell2"},
{(const void*)w10038, "weather.js:129 air"},
{(const void*)w10069, "wild.js:17 when"},
{(const void*)w10113, "wild.js:92 function"},
{(const void*)f10142, "wild.js:145 wide4"},
{(const void*)w10242, "shopthings.js:44 wheel4"},
{(const void*)w10266, "shopthings.js:95 function"},
{(const void*)f10393, "roaddust.js:28 due2"},
{(const void*)w10487, "roadview.js:81 function"},
{(const void*)w10526, "roadview.js:151 alike"},
{(const void*)w10594, "alpssights.js:80 twincastles"},
{(const void*)w10620, "alpsvillage.js:7 out3"},
{(const void*)w10740, "alpsregions.js:40 species"},
{(const void*)w10879, "nevadaview.js:60 function"},
{(const void*)w10885, "nevadaview.js:140 function"},
{(const void*)w10923, "nevadaview.js:232 pinnacle"},
{(const void*)w11242, "nevadasights.js:133 function"},
{(const void*)w11316, "nevadalittles.js:60 petroglyphs"},
{(const void*)w11389, "nevadalittles.js:144 minerstatue"},
{(const void*)w11531, "africaplants.js:21 banana"},
{(const void*)f11541, "africaplants.js:29 h4"},
{(const void*)w11665, "africalittles.js:76 function"},
{(const void*)w11678, "africalittles.js:89 bigfive"},
{(const void*)w11872, "africamarket.js:44 function"},
{(const void*)w11910, "asiaview.js:30 function"},
{(const void*)w11989, "asiaview.js:250 market"},
{(const void*)w12118, "asiaplaces.js:172 posthall"},
{(const void*)w12379, "africa.js:166 species"},
{(const void*)w12410, "asiabazaar.js:26 function"},
{(const void*)w12445, "asiabazaar.js:68 function"},
{(const void*)w12508, "asia.js:152 function"},
{(const void*)w12715, "floridaplaces.js:16 grid"},
{(const void*)w12738, "floridaplaces.js:145 starisle"},
{(const void*)w12808, "floridaplaces.js:211 dryport"},
{(const void*)w12867, "floridaplaces.js:276 son"},
{(const void*)w12965, "florida.js:84 function"},
{(const void*)w13071, "moonstamp.js:73 furnace"},
{(const void*)w13116, "moontown.js:56 swing"},
{(const void*)w13148, "moontown.js:92 statue"},
{(const void*)w13303, "moonlockview.js:123 function"},
{(const void*)w13612, "japantowns.js:14 brackets"},
{(const void*)w13637, "japanplaces.js:22 function"},
{(const void*)w13716, "japanroad.js:3 plain6"},
{(const void*)f13726, "japanlittles.js:18 rgbOf"},
{(const void*)w13893, "japan.js:11 city3"},
{(const void*)w13898, "japan.js:19 hills3"},
{(const void*)w13928, "track.js:5 turn3"},
{(const void*)w13955, "stamps.js:19 paint"},
{(const void*)w13963, "stamps.js:24 function"},
{(const void*)w13975, "stamps.js:34 again"},
{(const void*)w13997, "stamps.js:75 function"},
{(const void*)w14113, "gallery.js:4 dim5"},
{(const void*)w14142, "rails.js:48 clear"},
{(const void*)w14215, "sites.js:60 sock"},
{(const void*)w14220, "sites.js:67 write"},
{(const void*)w14224, "sites.js:71 turn"},
{(const void*)w14226, "sites.js:71 function"},
{(const void*)w14236, "sites.js:88 washing"},
{(const void*)w14240, "sites.js:94 crop"},
{(const void*)w14327, "sites.js:229 function"},
{(const void*)w14457, "moon.js:52 bore2"},
{(const void*)w14483, "moon.js:74 function"},
{(const void*)w14484, "moon.js:74 function"},
{(const void*)w14513, "moon.js:108 function"},
{(const void*)w14626, "moon.js:162 function"},
{(const void*)f14664, "moon.js:207 X"},
{(const void*)w14675, "moon.js:222 function"},
{(const void*)w14762, "meet.js:1 helper"},
{(const void*)w14824, "tokyo.js:4 sh"},
{(const void*)w14878, "scene.js:61 wander"},
{(const void*)w14893, "scene.js:92 beneath"},
{(const void*)w14907, "scene.js:117 rowAt"},
{(const void*)w14936, "scene.js:174 leafy"},
{(const void*)w15048, "scene.js:271 function"},
{(const void*)w15161, "scene.js:407 function"},
{(const void*)w15214, "sky.js:52 drive"},
{(const void*)w15234, "pen.js:23 function"},
{(const void*)w15271, "solid.js:155 norm2"},
{(const void*)w15312, "traffic.js:86 back"},
{(const void*)w15394, "traffic.js:256 first"},
{(const void*)w15448, "traffic.js:343 TR"},
{(const void*)w15454, "traffic.js:354 lid"},
{(const void*)w15476, "traffic.js:401 lamps"},
{(const void*)w15592, "traffic.js:605 first"},
{(const void*)w15616, "traffic.js:638 face"},
{(const void*)w15633, "traffic.js:658 lid"},
{(const void*)w15684, "eight.js:158 draw"},
{(const void*)w15726, "eight.js:629 bonnet"},
{(const void*)w15892, "street.js:316 draw"},
{(const void*)w15924, "icons.js:5 sec3"},
{(const void*)w15935, "icons.js:19 glassRound"},
{(const void*)w15972, "icons.js:427 bonnet"},
{(const void*)w16071, "cars2.js:121 bonnet"},
{(const void*)w16110, "groupc.js:5 function"},
{(const void*)w16197, "hoods.js:93 draw"},
{(const void*)w16293, "maker.js:20 at"},
{(const void*)w16350, "herd.js:9 sheet"},
{(const void*)w16366, "moonview.js:3 mixc13"},
{(const void*)w16531, "hall.js:10 function"},
{(const void*)w16642, "view.js:187 farSpot"},
{(const void*)f16650, "room.js:13 tan"},
{(const void*)w16714, "street.js:23 door"},
{(const void*)w16757, "icons.js:60 door"},
{(const void*)w16782, "cab.js:6 sheet6"},
{(const void*)w16847, "glass.js:21 function"},
{(const void*)f16849, "glass.js:23 Y"},
{(const void*)w17055, "crash.js:9 ease10"},
{(const void*)w17094, "crash.js:120 function"},
{(const void*)w17164, "strip.js:41 map"},
{(const void*)w17184, "strip.js:106 bulbs"},
{(const void*)w17586, "surroundlife.js:191 function"},
{(const void*)w17589, "surroundlife.js:194 function"},
{(const void*)w17602, "surroundlife.js:202 function"},
{(const void*)w17645, "surround.js:42 function"},
{(const void*)w17703, "surround.js:102 function"},
{(const void*)w17840, "surround.js:253 own9"},
{(const void*)w17905, "station.js:126 function"},
{(const void*)w18007, "announcer.js:27 function"},
{(const void*)w18077, "announcer.js:98 function"},
{(const void*)w18137, "stage.js:75 function"},
{(const void*)w18189, "venue.js:12 four2"},
{(const void*)f18225, "venue.js:76 PX"}, {(const void*)w18225, "venue.js:76 PX"},
{(const void*)w18229, "venue.js:88 function"},
{(const void*)f18282, "venue.js:156 Y"},
{(const void*)w18320, "roaddock.js:26 function"},
{(const void*)f18496, "jpg.js:13 u16"},
{(const void*)w18647, "story.js:62 lines"},
{(const void*)w18680, "story.js:123 log"},
{(const void*)w18707, "story.js:174 ask"},
{(const void*)w18782, "story.js:304 ask"},
{(const void*)w18823, "story.js:368 ask"},
{(const void*)w18836, "story.js:391 with"},
{(const void*)w18906, "story.js:516 function"},
{(const void*)w19006, "career.js:249 own8"},
{(const void*)w19126, "career.js:494 text"},
{(const void*)w19247, "career.js:611 function"},
{(const void*)w19296, "career.js:671 premiumOf"},
{(const void*)w19317, "career.js:822 homeSum"},
{(const void*)w19399, "career.js:1006 slip"},
{(const void*)w19405, "career.js:1007 function"},
{(const void*)w19472, "career.js:1044 function"},
{(const void*)w19538, "careerrun.js:78 fuel"},
{(const void*)w19603, "shoprudy.js:69 function"},
{(const void*)w19672, "shopmarta.js:45 function"},
{(const void*)w19689, "shopway.js:23 go"},
{(const void*)w19703, "shopollie.js:1 LOW"},
{(const void*)w19853, "shopollie.js:179 function"},
{(const void*)w19955, "shopdrive.js:61 function"},
{(const void*)w20023, "shophome.js:85 function"},
{(const void*)w20037, "shophome.js:93 function"},
{(const void*)w20210, "shopshed.js:114 play"},
{(const void*)w20219, "shopshed.js:154 function"},
{(const void*)w20265, "shopacts.js:169 function"},
{(const void*)w20273, "shopacts.js:169 at"},
{(const void*)w20277, "shopacts.js:170 paint"},
{(const void*)w20334, "shoplife.js:31 function"},
{(const void*)w20378, "shoplife.js:45 function"},
{(const void*)w20409, "shoplife.js:57 function"},
{(const void*)w20643, "shopdeal.js:16 marks4"},
{(const void*)w20657, "shopdeal.js:42 function"},
{(const void*)w20660, "shopdeal.js:47 back"},
{(const void*)w20680, "shopdeal.js:60 function"},
{(const void*)w20754, "shopfilm.js:55 walkRound"},
{(const void*)w20762, "firstplaces.js:12 hen"},
{(const void*)w20793, "firstplaces.js:68 function"},
{(const void*)w20841, "firstplaces.js:143 base"},
{(const void*)f20842, "firstplaces.js:144 shop2"},
{(const void*)w21147, "weekcard.js:97 heardrival"},
{(const void*)w21247, "weekcard.js:164 function"},
{(const void*)w21265, "weekcard.js:177 doomoffer"},
{(const void*)w21330, "storyart.js:26 rail2"},
{(const void*)w21360, "storyart.js:57 function"},
{(const void*)w21371, "storyart.js:63 over"},
{(const void*)w21533, "storyart.js:148 function"},
{(const void*)w21570, "storyart.js:179 tapehands"},
{(const void*)w21571, "storyart.js:179 function"},
{(const void*)w21691, "storyart.js:219 live"},
{(const void*)w21713, "storyart.js:228 what"},
{(const void*)w21760, "storyview.js:40 function"},
{(const void*)f21852, "careerview.js:140 look7"},
{(const void*)w21874, "careerview.js:165 function"},
{(const void*)f21921, "careerview.js:209 w"},
{(const void*)w22127, "main.js:282 function"},
{(const void*)w22174, "main.js:302 function"},
{(const void*)w22217, "main.js:361 infoOf"},
{(const void*)w22307, "main.js:425 function"},
{(const void*)w22375, "main.js:475 function"},
{(const void*)w22391, "main.js:500 function"},
{(const void*)endOf41, nullptr}};
extern const size_t PLACED41 = sizeof PLACES41 / sizeof(Place);
