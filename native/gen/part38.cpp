#include "game.hpp"
// poolsIn 9370
Value f42(Value w_7308, double a2_7309, Value b_7310) { Globals& G = *now_; 
Value out10_7311 = Value(array()); double G16_7312 = 11.0;
if (truthy(({ const bool t406 = equal(get(get(w_7308, NM(78), SITE(314)), NM(49), SITE(315)), TX(55)); t406 ? Value(t406) : get(w_7308, NM(92), SITE(316)); }))) {
return out10_7311;
}
Value built3_7313 = f30(w_7308, Value((a2_7309 - 40.0)), add(b_7310, Value(40.0))); Value stops2_7314 = ({ const Value t409 = ({ const Value t407 = w_7308; ({ const Value t408[] = {Value((a2_7309 - 200.0)), add(b_7310, Value(200.0))}; invoke(t407, NM(74), SITE(317), t408, uint32_t(2)); }); }); ({ const Value t410[] = {Value(function(w43, "", 1, {}, 2))}; invoke(t409, NM(52), SITE(318), t410, uint32_t(1)); }); });
{ Box* i_7316 = box(Value(std::floor((a2_7309 / G16_7312))));
for (bool t411 = false;; t411 = true) { if (t411) { i_7316 = box(i_7316->v); (i_7316->v = Value((num(i_7316->v) + 1.0)));
 } if (!({ Value t412 = i_7316->v; less(t412, Value(std::ceil((num(b_7310) / G16_7312))), 2); })) break;
{
double X_7317 = (num(i_7316->v) * G16_7312); Value c2_7318 = ({ const Value t413 = w_7308; ({ const Value t414[] = {Value(X_7317)}; invoke(t413, NM(87), SITE(319), t414, uint32_t(1)); }); });
if ((!truthy(({ Value t416; t416 = ({ const Value t417 = get(c2_7318, NM(90), SITE(320)); if (t417.none()) goto L415; get(t417, NM(99), SITE(321)); }); L415: t416; })) || (X_7317 < 0.0))) {
continue;
}
Value T4_7319 = ({ const Value t418[] = {c2_7318}; call(G.townOf_326, undefined, t418, uint32_t(1)); });
if (truthy(({ const Value t419 = T4_7319; !truthy(t419) ? t419 : Value((less(Value(X_7317), add(get(T4_7319, NM(77), SITE(322)), Value(8.0)), 0) || (X_7317 > (num(get(T4_7319, NM(75), SITE(323))) - 8.0)))); }))) {
continue;
}
Value g_7320 = ({ const Value t420[] = {w_7308, Value(X_7317)}; call(G.glowOf2_320, undefined, t420, uint32_t(2)); }); Value S37_7321 = ({ const Value t421 = w_7308; ({ const Value t422[] = {Value(X_7317)}; invoke(t421, NM(116), SITE(324), t422, uint32_t(1)); }); });
for (Walk t423(listed({Value((-1.0)), Value(1.0)})); t423.next();) { Value side7_7322 = t423.now();
{

if (truthy(({ const bool t432 = (({ Value t424 = f44(0.0, w_7308, side7_7322, i_7316); less(t424, Value((0.35 + (0.6 * num(g_7320)))), 1); }) || !truthy(({ const Value t425 = built3_7313; ({ const Value t426[] = {Value(function(w45, "", 1, {Value(X_7317)}, 2))}; invoke(t425, NM(55), SITE(325), t426, uint32_t(1)); }); }))); t432 ? Value(t432) : ({ const bool t431 = less(side7_7322, Value(0.0), 1); !t431 ? Value(t431) : ({ const Value t430 = ({ const Value t427[] = {w_7308, Value((X_7317 - 8.0)), Value((X_7317 + 8.0))}; call(G.placeNear_324, undefined, t427, uint32_t(3)); }); truthy(t430) ? t430 : ({ const Value t428 = stops2_7314; ({ const Value t429[] = {Value(function(w46, "", 1, {Value(X_7317)}, 2))}; invoke(t428, NM(55), SITE(326), t429, uint32_t(1)); }); }); }); }); }))) {
continue;
}
double kerb2_7324 = (less(side7_7322, Value(0.0), 0) ? (num(({ const Value t433[] = {S37_7321}; call(G.farOf_240, undefined, t433, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t434[] = {S37_7321}; call(G.nearOf_239, undefined, t434, uint32_t(1)); }))));
(void)({ const Value t435 = out10_7311; ({ const Value t436[] = {made(SHAPE(9), {Value((X_7317 + ((G16_7312 * (num(f44(1.0, w_7308, side7_7322, i_7316)) - 0.5)) * 0.7))), Value((num(side7_7322) * ((kerb2_7324 + 5.2) + (2.6 * num(f44(2.0, w_7308, side7_7322, i_7316)))))), Value((6.0 + (5.0 * num(f44(3.0, w_7308, side7_7322, i_7316))))), Value((5.4 + (3.0 * num(f44(4.0, w_7308, side7_7322, i_7316))))), ((less(g_7320, Value(1.0), 3) && less(f44(5.0, w_7308, side7_7322, i_7316), Value(0.55), 0)) ? ({ Value t437 = G.NEON_327; element(t437, double(i32((num(f44(6.0, w_7308, side7_7322, i_7316)) * 6.0)) | i32(0.0))); }) : ({ Value t438 = G.WARM3_328; element(t438, double(i32((num(f44(6.0, w_7308, side7_7322, i_7316)) * 3.0)) | i32(0.0))); })), Value(({ double t439 = (0.3 + (0.3 * num(f44(7.0, w_7308, side7_7322, i_7316)))); (t439 * (0.4 + (0.6 * num(g_7320)))); }))})}; invoke(t435, NM(2), SITE(327), t436, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_7316->v), 2.0) == 0.0)) {
(void)({ const Value t440 = out10_7311; ({ const Value t441[] = {made(SHAPE(9), {Value(X_7317), Value(((({ Value t444 = ({ const Value t442[] = {S37_7321}; call(G.nearOf_239, undefined, t442, uint32_t(1)); }); (num(t444) - num(({ const Value t443[] = {S37_7321}; call(G.farOf_240, undefined, t443, uint32_t(1)); }))); }) / 2.0) + 1.0)), Value(25.0), Value(((({ Value t447 = ({ const Value t445[] = {S37_7321}; call(G.farOf_240, undefined, t445, uint32_t(1)); }); (num(t447) - num(({ const Value t446[] = {S37_7321}; call(G.nearOf_239, undefined, t446, uint32_t(1)); }))); }) / 2.0) + 9.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value((0.1 + (0.13 * num(g_7320))))})}; invoke(t440, NM(2), SITE(328), t441, uint32_t(1)); }); });
}
}
} }
return out10_7311;
}
// stem2 10016
bool f86(Value l_7619, Value sh3_7601, Value all6_7605, Value name_7600, Value kind3_7603) { Globals& G = *now_; 
return (equal(l_7619, get(sh3_7601, NM(209), SITE(657))) || ((((!!truthy(get(sh3_7601, NM(208), SITE(658))) && less(lengthOf(all6_7605, SITE(659)), Value(1.0), 1)) && less(element(({ const Value t913[] = {listed({l_7619})}; call(G.box_375, undefined, t913, uint32_t(1)); }), 2.0), Value(0.05), 0)) && !truthy(({ const Value t914 = regex(TX(96), ""); ({ const Value t915[] = {name_7600}; invoke(t914, NM(210), SITE(660), t915, uint32_t(1)); }); }))) && !equal(kind3_7603, TX(95))));
}
// beginPath 10297
Value w108(const Call& c) { (void)c; Value self = c.self;  Box* subs_7796 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cur_7797 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* told5_7798 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value own8_7794 = c.fn->held_()[3];   
(void)(subs_7796->v = Value(array()));
(void)(cur_7797->v = null);
(void)(told5_7798->v = Value(false));
(void)({ const Value t1074 = get(own8_7794, NM(159), SITE(725)); ({ const Value t1075[] = {self}; invoke(t1074, NM(226), SITE(726), t1075, uint32_t(1)); }); });
return undefined;
}
// function 17109
Value w289(const Call& c) { (void)c;     Value v_9347 = c[0]; 
return Value((num(v_9347) * 0.85));
}
// heartIn 17167
Value f292(Value K_9362, Value t_9363) { Globals& G = *now_; 
for (Walk t4176(({ const Value t4177[] = {get(K_9362, NM(119), SITE(2618)), t_9363}; call(G.heartsOf_623, undefined, t4177, uint32_t(2)); })); t4176.next();) { Value q2_9364 = t4176.now();
{
double m3_9365 = ({ Value t4179 = get(K_9362, NM(181), SITE(2619)); (num(t4179) / num(({ Value t4178 = get(q2_9364, NM(108), SITE(2620)); add(t4178, get(K_9362, NM(285), SITE(2621))); }))); }); Value x_9366 = ({ const Value t4180 = K_9362; ({ const Value t4181[] = {get(q2_9364, NM(77), SITE(2622)), get(q2_9364, NM(108), SITE(2623))}; invoke(t4180, NM(296), SITE(2624), t4181, uint32_t(2)); }); }); double w_9367 = ((num(get(({ Value t4182 = G.CHURCH_498; element(t4182, get(q2_9364, NM(56), SITE(2625))); }), NM(4), SITE(2626))) / 2.0) * m3_9365);
if ((({ double t4183 = (num(x_9366) - w_9367); less(Value(t4183), add(get(K_9362, NM(300), SITE(2627)), Value(40.0)), 0); }) && ({ Value t4184 = add(x_9366, Value(w_9367)); less(t4184, Value(((num(get(get(K_9362, NM(82), SITE(2628)), NM(7), SITE(2629))) - 40.0) - (24.0 * m3_9365))), 1); }))) {
(void)f293(K_9362, q2_9364, made(SHAPE(37), {x_9366, add(({ const Value t4185 = K_9362; ({ const Value t4186[] = {({ const Value t4187 = get(K_9362, NM(78), SITE(2630)); ({ const Value t4188[] = {Value((num(get(q2_9364, NM(77), SITE(2631))) - 10.0)), get(q2_9364, NM(108), SITE(2632))}; invoke(t4187, NM(53), SITE(2633), t4188, uint32_t(2)); }); }), get(q2_9364, NM(108), SITE(2634))}; invoke(t4185, NM(297), SITE(2635), t4186, uint32_t(2)); }); }), Value(1.0)), Value(m3_9365)}));
}
}
}
return undefined;
}
// room8 19062
double f386(Value c2_9872, Box* REG_9429) { 
Value R3_9873 = element(REG_9429->v, get(c2_9872, NM(89), SITE(3222)));
return (truthy(get(R3_9873, NM(417), SITE(3227))) ? 1000000000.0 : ({ double t5106 = ((num((truthy(get(R3_9873, NM(414), SITE(3225))) ? Value(Jmin(num(get(R3_9873, NM(288), SITE(3223))), 4.5)) : get(R3_9873, NM(288), SITE(3224)))) / 100.0) * 0.7); (t5106 * Jmax(200.0, (num(get(c2_9872, NM(171), SITE(3226))) - 1300.0))); }));
}
// chapter2 19440
Value f404(double id_9903, Box* chapters_9438, Box* build9_9462) { 
return f363(chapters_9438->v, Value(id_9903), build9_9462->v, 40.0);
}
// blend4 19459
Value f408(Value s2_9913, Box* find2_9466, Box* EDGE6_9469, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { Globals& G = *now_; 
Value c2_9914 = f405(s2_9913, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462); double a2_9915 = (num(s2_9913) - num(get(c2_9914, NM(98), SITE(3260)))); double b_9916 = (num(get(c2_9914, NM(75), SITE(3261))) - num(s2_9913)); double E2_9917 = Jmin(num(EDGE6_9469->v), ((a2_9915 + b_9916) / 2.0));
if ((a2_9915 < E2_9917)) {
return listed({get(c2_9914, NM(89), SITE(3262)), get(f376(c2_9914, journeys9_9436, JOURNEYS_9430, seed2_9426), NM(89), SITE(3263)), Value((0.5 - (0.5 * num(({ const Value t5154[] = {Value((a2_9915 / E2_9917))}; call(G.S2_224, undefined, t5154, uint32_t(1)); })))))});
}
if ((b_9916 < E2_9917)) {
return listed({get(c2_9914, NM(89), SITE(3264)), get(f375(c2_9914, journeys9_9436, JOURNEYS_9430, seed2_9426), NM(89), SITE(3265)), Value((0.5 - (0.5 * num(({ const Value t5155[] = {Value((b_9916 / E2_9917))}; call(G.S2_224, undefined, t5155, uint32_t(1)); })))))});
}
return listed({get(c2_9914, NM(89), SITE(3266)), get(c2_9914, NM(89), SITE(3267)), Value(0.0)});
}
Value w408(const Call& c) { (void)c; Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* EDGE6_9469 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f408(c[0], find2_9466, EDGE6_9469, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)); }
// r 24522
Value f509(double k_10599, Value sd_10591, Value n3_10592, Value i_10593) { Globals& G = *now_; 
return ({ const Value t6649[] = {sd_10591, Value(((1200.0 + (num(n3_10592) * 16.0)) + k_10599)), i_10593}; call(G.hash_226, undefined, t6649, uint32_t(3)); });
}
// y 24576
double f512(Value h4_10660, Value K_10615, double g_10632) { 
return ({ Value t6921 = get(K_10615, NM(612), SITE(4727)); (num(t6921) - ((num(h4_10660) - num(get(K_10615, NM(613), SITE(4728)))) * g_10632)); });
}
// function 28157
Value w721(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_11647 = c.fn->held_()[0]; Box* A3_11677 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_11649 = c.fn->held_()[2]; Box* c2_11642 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value fine_11655 = c.fn->held_()[4]; const Value base10_11652 = c.fn->held_()[5]; const Value m0_11645 = c.fn->held_()[6]; const Value skin3_11660 = c.fn->held_()[7]; const Value near13_11654 = c.fn->held_()[8];   
if (truthy(get(q2_11647, NM(781), SITE(6950)))) {
{
(void)({ Value t10847 = c2_11642->v; ({ const double t10846 = ({ Value t10845 = A3_11677->v; (num(t10845) * num(get(K_11649, NM(187), SITE(6951)))); }); set(t10847, NM(45), Value(t10846), SITE(6952)); t10846; }); });
(void)({ Value t10849 = c2_11642->v; ({ const Value t10848 = get(K_11649, NM(48), SITE(6953)); set(t10849, NM(158), t10848, SITE(6954)); t10848; }); });
(void)({ Value t10851 = c2_11642->v; ({ const double t10850 = (num(get(K_11649, NM(831), SITE(6955))) * 2.0); set(t10851, NM(162), Value(t10850), SITE(6956)); t10850; }); });
if (truthy(fine_11655)) {
{
(void)({ const Value t10852 = c2_11642->v; ({ const Value t10853[] = {get(q2_11647, NM(90), SITE(6957))}; invoke(t10852, NM(163), SITE(6958), t10853, uint32_t(1)); }); });
(void)({ const Value t10854 = c2_11642->v; ({ const Value t10855[] = {get(q2_11647, NM(200), SITE(6959))}; invoke(t10854, NM(163), SITE(6960), t10855, uint32_t(1)); }); });
}
}
(void)({ Value t10857 = c2_11642->v; ({ const Value t10856 = A3_11677->v; set(t10857, NM(45), t10856, SITE(6961)); t10856; }); });
(void)({ const Value t10858 = base10_11652; set(c2_11642->v, NM(25), t10858, SITE(6962)); t10858; });
(void)({ const Value t10859 = c2_11642->v; ({ const Value t10860[] = {get(q2_11647, NM(200), SITE(6963))}; invoke(t10859, NM(161), SITE(6964), t10860, uint32_t(1)); }); });
(void)({ Value t10863 = c2_11642->v; ({ const Value t10862 = ({ const Value t10861[] = {base10_11652, TX(584), Value(0.2)}; call(G.blend3_882, undefined, t10861, uint32_t(3)); }); set(t10863, NM(25), t10862, SITE(6965)); t10862; }); });
(void)({ const Value t10864 = c2_11642->v; ({ const Value t10865[] = {get(q2_11647, NM(90), SITE(6966))}; invoke(t10864, NM(161), SITE(6967), t10865, uint32_t(1)); }); });
}
} else {
{
if (truthy(fine_11655)) {
{
(void)({ Value t10868 = c2_11642->v; ({ const double t10867 = ({ Value t10866 = A3_11677->v; (num(t10866) * num(get(K_11649, NM(187), SITE(6968)))); }); set(t10868, NM(45), Value(t10867), SITE(6969)); t10867; }); });
(void)({ Value t10870 = c2_11642->v; ({ const Value t10869 = get(K_11649, NM(48), SITE(6970)); set(t10870, NM(158), t10869, SITE(6971)); t10869; }); });
(void)({ Value t10872 = c2_11642->v; ({ const double t10871 = (num(get(K_11649, NM(831), SITE(6972))) * 2.0); set(t10872, NM(162), Value(t10871), SITE(6973)); t10871; }); });
(void)({ const Value t10873 = c2_11642->v; ({ const Value t10874[] = {get(q2_11647, NM(200), SITE(6974))}; invoke(t10873, NM(163), SITE(6975), t10874, uint32_t(1)); }); });
(void)({ Value t10876 = c2_11642->v; ({ const Value t10875 = A3_11677->v; set(t10876, NM(45), t10875, SITE(6976)); t10875; }); });
}
}
(void)({ const Value t10877 = base10_11652; set(c2_11642->v, NM(25), t10877, SITE(6977)); t10877; });
(void)({ const Value t10878 = c2_11642->v; ({ const Value t10879[] = {get(q2_11647, NM(200), SITE(6978))}; invoke(t10878, NM(161), SITE(6979), t10879, uint32_t(1)); }); });
}
}
if ((!truthy(fine_11655) && less(m0_11645, Value(5.0), 1))) {
{
(void)({ const Value t10880 = skin3_11660; set(c2_11642->v, NM(25), t10880, SITE(6980)); t10880; });
(void)({ const Value t10881 = c2_11642->v; ({ const Value t10882[] = {get(q2_11647, NM(283), SITE(6981))}; invoke(t10881, NM(161), SITE(6982), t10882, uint32_t(1)); }); });
}
}
if (truthy(fine_11655)) {
{
if (!truthy(get(q2_11647, NM(781), SITE(6983)))) {
{
(void)({ const Value t10883 = c2_11642->v; invoke(t10883, NM(159), SITE(6984), nullptr, uint32_t(0)); });
(void)({ const Value t10884[] = {c2_11642->v, listed({listed({Value(0.052), Value(0.1)}), listed({Value(0.066), Value(0.062)}), listed({Value(0.06), Value(0.02)}), listed({Value(0.07), Value((-0.012))}), listed({Value(0.03), Value((-0.014))}), listed({Value(0.012), Value(0.02)}), listed({Value(0.026), Value(0.07)})})}; call(G.trace_929, undefined, t10884, uint32_t(2)); });
(void)({ const Value t10885 = K_11649; ({ const Value t10886[] = {({ const Value t10887[] = {base10_11652, TX(584), Value(0.28)}; call(G.blend3_882, undefined, t10887, uint32_t(3)); })}; invoke(t10885, NM(161), SITE(6985), t10886, uint32_t(1)); }); });
}
}
(void)({ const Value t10888 = skin3_11660; set(c2_11642->v, NM(25), t10888, SITE(6986)); t10888; });
(void)({ const Value t10889 = c2_11642->v; ({ const Value t10890[] = {get(q2_11647, NM(283), SITE(6987))}; invoke(t10889, NM(161), SITE(6988), t10890, uint32_t(1)); }); });
(void)({ const Value t10891 = c2_11642->v; invoke(t10891, NM(159), SITE(6989), nullptr, uint32_t(0)); });
(void)({ const Value t10892 = c2_11642->v; ({ const Value t10893[] = {Value(0.052), Value(0.124)}; invoke(t10892, NM(166), SITE(6990), t10893, uint32_t(2)); }); });
(void)({ const Value t10894 = c2_11642->v; ({ const Value t10895[] = {Value(0.07), Value(0.134), Value(0.087), Value(0.117)}; invoke(t10894, NM(212), SITE(6991), t10895, uint32_t(4)); }); });
(void)({ const Value t10896 = K_11649; ({ const Value t10897[] = {({ const Value t10898[] = {base10_11652, TX(445), Value(0.5)}; call(G.blend3_882, undefined, t10898, uint32_t(3)); }), Value(0.011)}; invoke(t10896, NM(307), SITE(6992), t10897, uint32_t(2)); }); });
}
}
(void)({ Value t10900 = c2_11642->v; ({ const Value t10899 = A3_11677->v; set(t10900, NM(45), t10899, SITE(6993)); t10899; }); });
double ex_11725 = (truthy(get(q2_11647, NM(781), SITE(6994))) ? (-0.012) : (-0.006)); double ey_11726 = (truthy(get(q2_11647, NM(781), SITE(6995))) ? 0.082 : 0.078); double er_11727 = (truthy(get(q2_11647, NM(781), SITE(6996))) ? 0.019 : 0.026);
if (truthy(fine_11655)) {
{
(void)({ const Value t10901 = c2_11642->v; invoke(t10901, NM(159), SITE(6997), nullptr, uint32_t(0)); });
(void)({ const Value t10902 = c2_11642->v; ({ const Value t10903[] = {Value(ex_11725), Value(ey_11726), Value((er_11727 * 0.82)), Value(er_11727), Value(0.25), Value(0.0), Value(G.TAU17_919)}; invoke(t10902, NM(160), SITE(6998), t10903, uint32_t(7)); }); });
(void)({ const Value t10904 = K_11649; ({ const Value t10905[] = {(truthy(get(q2_11647, NM(781), SITE(6999))) ? ({ const Value t10906[] = {base10_11652, TX(585), Value(0.3)}; call(G.blend3_882, undefined, t10906, uint32_t(3)); }) : ({ const Value t10907[] = {skin3_11660, base10_11652, Value(0.25)}; call(G.blend3_882, undefined, t10907, uint32_t(3)); }))}; invoke(t10904, NM(161), SITE(7000), t10905, uint32_t(1)); }); });
}
}
if (truthy(near13_11654)) {
{
(void)({ const Value t10908 = K_11649; ({ const Value t10909[] = {TX(586), get(K_11649, NM(831), SITE(7001))}; invoke(t10908, NM(307), SITE(7002), t10909, uint32_t(2)); }); });
(void)({ const Value t10910 = c2_11642->v; invoke(t10910, NM(159), SITE(7003), nullptr, uint32_t(0)); });
(void)({ const Value t10911 = c2_11642->v; ({ const Value t10912[] = {Value((ex_11725 + 0.003)), Value((ey_11726 - 0.002)), Value((er_11727 * 0.42)), Value((er_11727 * 0.56)), Value(0.25), Value(0.0), Value(G.TAU17_919)}; invoke(t10911, NM(160), SITE(7004), t10912, uint32_t(7)); }); });
(void)({ const Value t10913 = K_11649; ({ const Value t10914[] = {({ const Value t10915[] = {skin3_11660, TX(587), Value(0.4)}; call(G.blend3_882, undefined, t10915, uint32_t(3)); })}; invoke(t10913, NM(161), SITE(7005), t10914, uint32_t(1)); }); });
}
}
return undefined;
}
// tamed 29037
Value f743(Value q2_11999, bool dry6_12000) { Globals& G = *now_; 
if (equal(Value(kindOf(q2_11999)), TX(111))) {
{
Box* day17_12001 = box(Value(NAN)); Box* was_12002 = box(null);
return Value(function(w744, "", 1, {Value(reinterpret_cast<uint64_t>(day17_12001), 0), Value(reinterpret_cast<uint64_t>(was_12002), 0), q2_11999, Value(dry6_12000)}, 2));
}
}
return (truthy(({ const Value t11792[] = {q2_11999}; call(G.colour_971, undefined, t11792, uint32_t(1)); })) ? f742(q2_11999, Value(dry6_12000)) : q2_11999);
}
// mirrorRow 29086
double f750(Value w_12014, Value l_12015, Value X_12016, Value z_12017, Value moon3_12018) { Globals& G = *now_; 
Value B12_12019 = ({ const Value t11816 = w_12014; ({ const Value t11817[] = {X_12016}; invoke(t11816, NM(400), SITE(7582), t11817, uint32_t(1)); }); }); double z1_12020 = Jmax(53.0, num(z_12017)); double r_12021 = Jmin((z1_12020 * 0.5), 2600.0); Value base10_12022 = ((z1_12020 < 100.0) ? ({ const Value t11818 = w_12014; ({ const Value t11819[] = {X_12016}; invoke(t11818, NM(40), SITE(7583), t11819, uint32_t(1)); }); }) : Value((num(({ Value t11827 = ({ Value t11824 = ({ const Value t11820 = w_12014; ({ const Value t11821[] = {Value((num(X_12016) - r_12021))}; invoke(t11820, NM(40), SITE(7584), t11821, uint32_t(1)); }); }); add(t11824, ({ const Value t11822 = w_12014; ({ const Value t11823[] = {add(X_12016, Value(r_12021))}; invoke(t11822, NM(40), SITE(7585), t11823, uint32_t(1)); }); })); }); add(t11827, Value((2.0 * num(({ const Value t11825 = w_12014; ({ const Value t11826[] = {X_12016}; invoke(t11825, NM(40), SITE(7586), t11826, uint32_t(1)); }); }))))); })) / 4.0))); double k_12023 = ((z1_12020 > 100.0) ? 706.0 : 711.0); Value X2_12024 = (truthy(moon3_12018) ? X_12016 : add(X_12016, Value(40000.0)));
Value h4_12025 = ({ const Value t11828 = l_12015; ({ const Value t11829[] = {element(B12_12019, 0.0), X2_12024, Value(z1_12020), base10_12022, Value(k_12023)}; invoke(t11828, NM(852), SITE(7587), t11829, uint32_t(5)); }); });
if (less(element(B12_12019, 2.0), Value(0.002), 1)) {
(void)(h4_12025 = ({ const Value t11830[] = {h4_12025, ({ const Value t11831 = l_12015; ({ const Value t11832[] = {element(B12_12019, 1.0), X2_12024, Value(z1_12020), base10_12022, Value(k_12023)}; invoke(t11831, NM(852), SITE(7588), t11832, uint32_t(5)); }); }), element(B12_12019, 2.0)}; call(G.mix3_223, undefined, t11830, uint32_t(3)); }));
}
Value R3_12026 = ({ Value t11833 = get(l_12015, NM(372), SITE(7589)); element(t11833, element(B12_12019, 0.0)); }); Value Q2_12027 = ({ Value t11834 = get(l_12015, NM(372), SITE(7590)); element(t11834, element(B12_12019, 1.0)); });
if (truthy(({ const Value t11835 = get(R3_12026, NM(459), SITE(7591)); truthy(t11835) ? t11835 : get(Q2_12027, NM(459), SITE(7592)); }))) {
(void)(h4_12025 = Value(Jmax(num(h4_12025), (1.5 + (z1_12020 * 0.012)))));
}
return ({ double t11841 = ({ Value t11838 = h4_12025; Jmin(num(t11838), num(add(add(({ const Value t11836 = w_12014; ({ const Value t11837[] = {X_12016}; invoke(t11836, NM(40), SITE(7593), t11837, uint32_t(1)); }); }), Value(5.0)), Value(((z1_12020 - 45.0) * 0.85))))); }); (t11841 - num(({ const Value t11839 = l_12015; ({ const Value t11840[] = {X_12016, Value(z1_12020), Value(1.0)}; invoke(t11839, NM(306), SITE(7594), t11840, uint32_t(3)); }); }))); });
}
// at14 30191
Value f805(Value a2_12405, Value b_12406, Value PX_12394, Value X_12403, Value z_12401, Value PY_12395, Value world_12392) { 
return listed({({ const Value t12771[] = {add(X_12403, a2_12405), add(z_12401, b_12406)}; call(PX_12394, undefined, t12771, uint32_t(2)); }), ({ const Value t12772[] = {({ const Value t12773 = world_12392; ({ const Value t12774[] = {add(X_12403, a2_12405)}; invoke(t12773, NM(40), SITE(8182), t12774, uint32_t(1)); }); }), add(z_12401, b_12406)}; call(PY_12395, undefined, t12772, uint32_t(2)); })});
}
// dim12 31048
Value f880(Value q2_12752, Value css12_12729, Value L3_12731, Value mixc16_12730) { 
return ({ const Value t13517[] = {f879(({ const Value t13518 = L3_12731; ({ const Value t13519[] = {q2_12752}; invoke(t13518, NM(267), SITE(8700), t13519, uint32_t(1)); }); }), mixc16_12730, L3_12731)}; call(css12_12729, undefined, t13517, uint32_t(1)); });
}
// function 31731
Value w947(const Call& c) { (void)c;     Value S38_12970 = c[0]; 
return ({ Obj* t14581 = object(9); copyInto(t14581, ({ const Value t14582 = S38_12970; ({ const Value t14583[] = {TX(672)}; invoke(t14582, NM(909), SITE(9267), t14583, uint32_t(1)); }); })); t14581->put(NM(143), Value(9.0)); t14581->put(NM(144), TX(970)); t14581->put(NM(130), TX(971)); t14581->put(NM(131), TX(971)); t14581->put(NM(656), TX(972)); t14581->put(NM(668), Value(1.0)); t14581->put(NM(140), Value(0.0)); t14581->put(NM(141), Value(0.0)); Value{t14581}; });
}
// function 31801
static Sleeper g960(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12993 = c[0]; 
Value s2_12994 = ({ const Value t14678 = S37_12993; ({ const Value t14679[] = {TX(985), null, made(SHAPE(197), {add(get(S37_12993, NM(7), SITE(9339)), Value(1.2)), get(S37_12993, NM(108), SITE(9340))})}; invoke(t14678, NM(921), SITE(9341), t14679, uint32_t(3)); }); }); Value a2_12995 = ({ const Value t14680 = S37_12993; ({ const Value t14681[] = {TX(684), TX(12)}; invoke(t14680, NM(920), SITE(9342), t14681, uint32_t(2)); }); });
(void)({ const double t14682 = (-1.0); set(s2_12994, NM(114), Value(t14682), SITE(9343)); t14682; });
(void)(co_await Each{({ const Value t14683 = a2_12995; ({ const Value t14684[] = {get(S37_12993, NM(7), SITE(9344)), get(S37_12993, NM(108), SITE(9345))}; invoke(t14683, NM(918), SITE(9346), t14684, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14685 = S37_12993; ({ const Value t14686[] = {Value(0.5)}; invoke(t14685, NM(856), SITE(9347), t14686, uint32_t(1)); }); })});
(void)({ const Value t14687 = S37_12993; ({ const Value t14688[] = {TX(986), Value((-14.0)), a2_12995}; invoke(t14687, NM(902), SITE(9348), t14688, uint32_t(3)); }); });
(void)({ const Value t14689 = TX(950); set(a2_12995, NM(113), t14689, SITE(9349)); t14689; });
(void)(co_await Each{({ const Value t14690 = S37_12993; ({ const Value t14691[] = {Value(1.3)}; invoke(t14690, NM(856), SITE(9350), t14691, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t14692 = a2_12995; ({ const Value t14693[] = {Value((num(get(S37_12993, NM(7), SITE(9351))) - 1.6)), get(S37_12993, NM(108), SITE(9352)), made(SHAPE(191), {Value(true)})}; invoke(t14692, NM(918), SITE(9353), t14693, uint32_t(3)); }); })});
(void)({ const double t14694 = 1.0; set(a2_12995, NM(114), Value(t14694), SITE(9354)); t14694; });
(void)(co_await Each{({ const Value t14695 = a2_12995; ({ const Value t14696[] = {TX(470), Value(2.0)}; invoke(t14695, NM(922), SITE(9355), t14696, uint32_t(2)); }); })});
Value b_12996 = ({ const Value t14697 = S37_12993; ({ const Value t14698[] = {TX(759), TX(9)}; invoke(t14697, NM(920), SITE(9356), t14698, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14699 = b_12996; ({ const Value t14700[] = {add(get(S37_12993, NM(7), SITE(9357)), Value(2.3)), get(S37_12993, NM(108), SITE(9358))}; invoke(t14699, NM(918), SITE(9359), t14700, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14701 = b_12996; ({ const Value t14702[] = {TX(789), Value(2.5), made(SHAPE(183), {Value((-1.0))})}; invoke(t14701, NM(922), SITE(9360), t14702, uint32_t(3)); }); })});
(void)({ const bool t14703 = true; set(s2_12994, NM(928), Value(t14703), SITE(9361)); t14703; });
(void)({ const Value t14704 = TX(680); set(b_12996, NM(57), t14704, SITE(9362)); t14704; });
(void)(co_await Each{({ const Value t14705 = S37_12993; ({ const Value t14706[] = {({ const Value t14707 = b_12996; ({ const Value t14708[] = {TX(762), Value(3.0)}; invoke(t14707, NM(922), SITE(9363), t14708, uint32_t(2)); }); }), ({ const Value t14709 = a2_12995; ({ const Value t14710[] = {TX(926), Value(3.0)}; invoke(t14709, NM(922), SITE(9364), t14710, uint32_t(2)); }); })}; invoke(t14705, NM(270), SITE(9365), t14706, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14711 = b_12996; ({ const Value t14712[] = {Value(1.0)}; invoke(t14711, NM(924), SITE(9366), t14712, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t14713 = a2_12995; ({ const Value t14714[] = {TX(686), Value(1.5)}; invoke(t14713, NM(922), SITE(9367), t14714, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14715 = a2_12995; ({ const Value t14716[] = {Value((-1.0))}; invoke(t14715, NM(924), SITE(9368), t14716, uint32_t(1)); }); })});
co_return undefined;
}
Value w960(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g960(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31849
Value w970(const Call& c) { (void)c;     Value S37_13012 = c[0]; 
return ({ Obj* t14810 = object(5); copyInto(t14810, ({ const Value t14811 = S37_13012; ({ const Value t14812[] = {TX(39)}; invoke(t14811, NM(909), SITE(9422), t14812, uint32_t(1)); }); })); t14810->put(NM(139), Value(2.0)); t14810->put(NM(143), Value(2.0)); t14810->put(NM(144), TX(992)); t14810->put(NM(57), ({ 0.0; undefined; })); Value{t14810}; });
}
// function 32006
static Sleeper g994(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13061 = c[0]; 
Value a2_13062 = ({ const Value t15125 = S37_13061; ({ const Value t15126[] = {({ Obj* t15127 = object(5); copyInto(t15127, ({ const Value t15128 = S37_13061; ({ const Value t15129[] = {({ const Value t15130 = S37_13061; ({ const Value t15131[] = {TX(672), TX(39)}; invoke(t15130, NM(919), SITE(9645), t15131, uint32_t(2)); }); })}; invoke(t15128, NM(909), SITE(9646), t15129, uint32_t(1)); }); })); t15127->put(NM(143), Value(1.0)); t15127->put(NM(144), TX(993)); t15127->put(NM(141), Value(1.0)); t15127->put(NM(130), TX(842)); Value{t15127}; }), TX(12)}; invoke(t15125, NM(920), SITE(9647), t15126, uint32_t(2)); }); });
(void)({ const Value t15132 = TX(1013); set(a2_13062, NM(57), t15132, SITE(9648)); t15132; });
(void)(co_await Each{({ const Value t15133 = a2_13062; ({ const Value t15134[] = {Value((num(get(S37_13061, NM(7), SITE(9649))) - 1.0)), get(S37_13061, NM(108), SITE(9650))}; invoke(t15133, NM(918), SITE(9651), t15134, uint32_t(2)); }); })});
(void)({ const double t15135 = 1.0; set(a2_13062, NM(114), Value(t15135), SITE(9652)); t15135; });
Value b_13063 = ({ const Value t15136 = S37_13061; ({ const Value t15137[] = {TX(945), Value((num(get(S37_13061, NM(7), SITE(9653))) - 0.4)), get(S37_13061, NM(108), SITE(9654)), made(SHAPE(189), {TX(273)})}; invoke(t15136, NM(927), SITE(9655), t15137, uint32_t(4)); }); });
{ double i_13065 = 0.0;
for (; (i_13065 < 2.0); (i_13065 = (i_13065 + 1.0))) {
(void)(co_await Each{({ const Value t15139 = a2_13062; ({ const Value t15140[] = {TX(1014), Value(2.4)}; invoke(t15139, NM(922), SITE(9656), t15140, uint32_t(2)); }); })});
} }
double t_13064 = 0.0;
(void)({ const Value t15141 = S37_13061; ({ const Value t15142[] = {TX(984), Value((-22.0)), a2_13062}; invoke(t15141, NM(902), SITE(9657), t15142, uint32_t(3)); }); });
while ((t_13064 < 1.0)) {
{
(void)(t_13064 = ({ double t15143 = t_13064; (t15143 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t15144 = b_13063; const Value t15146 = get(t15144, NM(7), SITE(9658)); const Value t15147 = add(t15146, Value(0.3)); set(t15144, NM(7), t15147, SITE(9659)); t15147; });
(void)({ const double t15148 = (5.0 * t_13064); set(b_13063, NM(635), Value(t15148), SITE(9660)); t15148; });
}
}
(void)({ const bool t15149 = true; set(b_13063, NM(928), Value(t15149), SITE(9661)); t15149; });
if (truthy(({ const Value t15150 = S37_13061; ({ const Value t15151[] = {Value(0.35)}; invoke(t15150, NM(221), SITE(9662), t15151, uint32_t(1)); }); }))) {
{
(void)({ const Value t15152 = S37_13061; ({ const Value t15153[] = {TX(1015), Value((-10.0)), made(SHAPE(197), {add(get(S37_13061, NM(7), SITE(9663)), Value(9.0)), get(G.Z_1127, NM(341), SITE(9664))})}; invoke(t15152, NM(902), SITE(9665), t15153, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15154 = a2_13062; ({ const Value t15155[] = {TX(926), Value(2.0)}; invoke(t15154, NM(922), SITE(9666), t15155, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15156 = a2_13062; ({ const Value t15157[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t15156, NM(924), SITE(9667), t15157, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t15158 = a2_13062; ({ const Value t15159[] = {TX(682), Value(3.0)}; invoke(t15158, NM(922), SITE(9668), t15159, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15160 = a2_13062; ({ const Value t15161[] = {Value(1.0)}; invoke(t15160, NM(924), SITE(9669), t15161, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w994(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g994(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32195
static Sleeper g1026(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13124 = c[0]; 
Value s2_13125 = ({ const Value t15529 = S37_13124; ({ const Value t15530[] = {Value((-1.0)), Value(1.0)}; invoke(t15529, NM(919), SITE(9934), t15530, uint32_t(2)); }); }); Value h4_13126 = ({ const Value t15531 = S37_13124; ({ const Value t15532[] = {TX(1028), null, made(SHAPE(197), {(less(s2_13125, Value(0.0), 1) ? Value((num(element(get(S37_13124, NM(322), SITE(9935)), 0.0)) - 1.0)) : add(element(get(S37_13124, NM(322), SITE(9936)), 1.0), Value(1.0))), get(S37_13124, NM(108), SITE(9937))})}; invoke(t15531, NM(921), SITE(9938), t15532, uint32_t(3)); }); }); Value l_13127 = listed({h4_13126});
(void)({ const Value t15533 = s2_13125; set(h4_13126, NM(114), t15533, SITE(9939)); t15533; });
{ double i_13128 = 0.0;
for (; (i_13128 < 5.0); (i_13128 = (i_13128 + 1.0))) {
(void)({ const Value t15535 = l_13127; ({ const Value t15536[] = {({ const Value t15537 = S37_13124; ({ const Value t15538[] = {TX(1028), null, made(SHAPE(207), {Value(({ Value t15539 = get(h4_13126, NM(7), SITE(9940)); (num(t15539) - (num(s2_13125) * (0.5 + (i_13128 * 0.28)))); })), Value((num(get(S37_13124, NM(108), SITE(9941))) - 0.03)), Value(0.24), TX(534)})}; invoke(t15537, NM(921), SITE(9942), t15538, uint32_t(3)); }); })}; invoke(t15535, NM(2), SITE(9943), t15536, uint32_t(1)); }); });
} }
if (truthy(({ const Value t15540 = S37_13124; ({ const Value t15541[] = {Value(0.5)}; invoke(t15540, NM(221), SITE(9944), t15541, uint32_t(1)); }); }))) {
(void)({ const Value t15542 = S37_13124; ({ const Value t15543[] = {TX(1038), Value((-22.0)), h4_13126}; invoke(t15542, NM(902), SITE(9945), t15543, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t15544 = S37_13124; ({ Arr* t15545 = array(1); spread(t15545, ({ const Value t15546 = l_13127; ({ const Value t15547[] = {Value(function(w1027, "", 2, {S37_13124, s2_13125}, 2))}; invoke(t15546, NM(16), SITE(9946), t15547, uint32_t(1)); }); })); const Value t15545r = invoke(t15544, NM(270), SITE(9947), t15545->a, uint32_t(t15545->n)); keep(t15545); t15545r; }); })});
{ double i_13131 = 0.0;
for (; (i_13131 < 4.0); (i_13131 = (i_13131 + 1.0))) {
{
(void)({ const Value t15549 = l_13127; ({ const Value t15550[] = {Value(function(w1028, "", 1, {S37_13124}, 2))}; invoke(t15549, NM(21), SITE(9948), t15550, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15551 = S37_13124; ({ const Value t15552[] = {({ const Value t15553 = S37_13124; ({ const Value t15554[] = {Value(1.5), Value(3.0)}; invoke(t15553, NM(115), SITE(9949), t15554, uint32_t(2)); }); })}; invoke(t15551, NM(856), SITE(9950), t15552, uint32_t(1)); }); })});
}
} }
(void)({ const Value t15555 = l_13127; ({ const Value t15556[] = {Value(function(w1029, "", 1, {}, 2))}; invoke(t15555, NM(21), SITE(9951), t15556, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15557 = S37_13124; ({ Arr* t15558 = array(1); spread(t15558, ({ const Value t15559 = l_13127; ({ const Value t15560[] = {Value(function(w1030, "", 1, {s2_13125, S37_13124}, 2))}; invoke(t15559, NM(16), SITE(9952), t15560, uint32_t(1)); }); })); const Value t15558r = invoke(t15557, NM(270), SITE(9953), t15558->a, uint32_t(t15558->n)); keep(t15558); t15558r; }); })});
co_return undefined;
}
Value w1026(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1026(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32393
Value w1059(const Call& c) { (void)c;     Value S38_13194 = c[0]; 
return ({ Obj* t15993 = object(6); copyInto(t15993, ({ const Value t15994 = S38_13194; ({ const Value t15995[] = {({ const Value t15996 = S38_13194; ({ const Value t15997[] = {TX(672), TX(886), TX(39), TX(671)}; invoke(t15996, NM(919), SITE(10262), t15997, uint32_t(4)); }); })}; invoke(t15994, NM(909), SITE(10263), t15995, uint32_t(1)); }); })); t15993->put(NM(143), Value(2.0)); t15993->put(NM(144), TX(1048)); t15993->put(NM(130), TX(1049)); t15993->put(NM(131), TX(1050)); t15993->put(NM(141), Value(1.0)); Value{t15993}; });
}
// function 32400
Value w1063(const Call& c) { (void)c;     Value a2_13199 = c[0]; 
return ({ const Value t16003 = a2_13199; ({ const Value t16004[] = {Value(1.0)}; invoke(t16003, NM(924), SITE(10269), t16004, uint32_t(1)); }); });
}
// moonhop 32442
static Sleeper g1069(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13212 = c[0]; Value a2_13213 = c[1]; Value x_13214 = c[2]; 
double d_13215 = (less(x_13214, get(a2_13213, NM(7), SITE(10327)), 1) ? 1.0 : (-1.0));
(void)({ const double t16096 = d_13215; set(a2_13213, NM(114), Value(t16096), SITE(10328)); t16096; });
while ((((num(x_13214) - num(get(a2_13213, NM(7), SITE(10329)))) * d_13215) > 0.0)) {
{
{ double n3_13217 = 0.0;
for (; truthy(({ const bool t16100 = (n3_13217 < 600.0); !t16100 ? Value(t16100) : ({ const Value t16098 = get(S37_13212, NM(873), SITE(10330)); ({ const Value t16099[] = {add(get(a2_13213, NM(7), SITE(10331)), Value((d_13215 * 1.7))), get(a2_13213, NM(108), SITE(10332)), get(a2_13213, NM(7), SITE(10333)), get(a2_13213, NM(108), SITE(10334))}; invoke(t16098, NM(941), SITE(10335), t16099, uint32_t(4)); }); }); })); (n3_13217 = (n3_13217 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_13216 = 0.0;
(void)({ const Value t16101 = TX(950); set(a2_13213, NM(113), t16101, SITE(10336)); t16101; });
while ((t_13216 < 1.0)) {
{
Value dt_13218 = (co_await Rest{undefined});
(void)(t_13216 = ({ double t16102 = t_13216; (t16102 + (num(dt_13218) / 1.5)); }));
(void)({ const Value t16103 = a2_13213; const Value t16105 = get(t16103, NM(7), SITE(10337)); const Value t16106 = add(t16105, Value(((d_13215 * 0.9) * num(dt_13218)))); set(t16103, NM(7), t16106, SITE(10338)); t16106; });
(void)({ const double t16108 = ({ double t16107 = (3.0 * t_13216); (t16107 * (1.0 - t_13216)); }); set(a2_13213, NM(635), Value(t16108), SITE(10339)); t16108; });
}
}
(void)({ const double t16109 = 0.0; set(a2_13213, NM(635), Value(t16109), SITE(10340)); t16109; });
(void)({ const Value t16110 = TX(61); set(a2_13213, NM(113), t16110, SITE(10341)); t16110; });
(void)(co_await Each{({ const Value t16111 = S37_13212; ({ const Value t16112[] = {Value(0.25)}; invoke(t16111, NM(856), SITE(10342), t16112, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1069(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1069(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32551
static Sleeper g1089(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value moonhop_12853 = c.fn->held_()[0]; Value S37_13256 = c[0]; 
Value a2_13257 = ({ const Value t16390 = S37_13256; ({ const Value t16391[] = {TX(672), TX(12)}; invoke(t16390, NM(920), SITE(10503), t16391, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16392[] = {S37_13256, a2_13257, get(S37_13256, NM(7), SITE(10504))}; call(moonhop_12853, undefined, t16392, uint32_t(3)); })});
(void)(co_await Each{({ const Value t16393 = a2_13257; ({ const Value t16394[] = {TX(959), Value(3.0)}; invoke(t16393, NM(922), SITE(10505), t16394, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16395[] = {S37_13256, a2_13257, add(element(get(S37_13256, NM(322), SITE(10506)), 1.0), Value(2.0))}; call(moonhop_12853, undefined, t16395, uint32_t(3)); })});
(void)({ const bool t16396 = true; set(a2_13257, NM(928), Value(t16396), SITE(10507)); t16396; });
co_return undefined;
}
Value w1089(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1089(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32744
Value w1117(const Call& c) { (void)c;     Value q2_13315 = c[0]; 
return Value(equal(get(q2_13315, NM(936), SITE(10759)), TX(1120)));
}
// function 32764
static Sleeper g1122(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13325 = c[0]; 
Value o_13326 = ({ const Value t16880 = S37_13325; ({ const Value t16881[] = {TX(684), TX(12)}; invoke(t16880, NM(920), SITE(10800), t16881, uint32_t(2)); }); }); Value d_13327 = ({ const Value t16882 = S37_13325; ({ const Value t16883[] = {({ const Value t16884[] = {S37_13325}; call(G.breed_1130, undefined, t16884, uint32_t(1)); }), o_13326, made(SHAPE(184), {Value(false)})}; invoke(t16882, NM(921), SITE(10801), t16883, uint32_t(3)); }); });
(void)({ const bool t16885 = true; set(d_13327, NM(470), Value(t16885), SITE(10802)); t16885; });
(void)({ const bool t16886 = true; set(d_13327, NM(923), Value(t16886), SITE(10803)); t16886; });
(void)({ const Value t16887 = add(get(o_13326, NM(7), SITE(10804)), Value(5.0)); set(d_13327, NM(7), t16887, SITE(10805)); t16887; });
(void)({ const double t16888 = 1.0; set(d_13327, NM(114), Value(t16888), SITE(10806)); t16888; });
(void)({ const Value t16889 = TX(470); set(o_13326, NM(458), t16889, SITE(10807)); t16889; });
(void)({ const Value t16890 = S37_13325; ({ const Value t16891[] = {TX(1053), Value((-12.0)), o_13326}; invoke(t16890, NM(902), SITE(10808), t16891, uint32_t(3)); }); });
{ Box* i_13328 = box(Value(0.0));
for (bool t16892 = false;; t16892 = true) { if (t16892) { i_13328 = box(i_13328->v); (i_13328->v = Value((num(i_13328->v) + 1.0)));
 } if (!less(i_13328->v, Value(4.0), 0)) break;
{
Value x_13329 = ({ Value t16896 = ({ Value t16893 = get(S37_13325, NM(7), SITE(10809)); add(t16893, Value((truthy(double(i32(num(i_13328->v)) & i32(1.0))) ? 3.0 : (-3.0)))); }); add(t16896, ({ const Value t16894 = S37_13325; ({ const Value t16895[] = {Value((-1.0)), Value(1.0)}; invoke(t16894, NM(115), SITE(10810), t16895, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t16897 = S37_13325; ({ const Value t16898[] = {({ const Value t16899 = d_13327; ({ const Value t16900[] = {x_13329, Value((num(get(S37_13325, NM(108), SITE(10811))) - 0.1)), made(SHAPE(181), {Value(4.6)})}; invoke(t16899, NM(918), SITE(10812), t16900, uint32_t(3)); }); }), ({ const Value t16901 = Value(function(w1123, "", 0, {S37_13325, o_13326, x_13329, Value(reinterpret_cast<uint64_t>(i_13328), 0)}, 0)); call(t16901, undefined, nullptr, uint32_t(0)); })}; invoke(t16897, NM(270), SITE(10813), t16898, uint32_t(2)); }); })});
(void)({ const Value t16902[] = {S37_13325, d_13327}; call(G.bark_1131, undefined, t16902, uint32_t(2)); });
(void)(co_await Each{({ const Value t16903 = o_13326; ({ const Value t16904[] = {TX(1040), Value(1.4)}; invoke(t16903, NM(922), SITE(10814), t16904, uint32_t(2)); }); })});
}
} }
(void)({ const double t16905 = 0.0; set(o_13326, NM(458), Value(t16905), SITE(10815)); t16905; });
(void)(co_await Each{({ const Value t16906 = o_13326; ({ const Value t16907[] = {TX(762), Value(2.0)}; invoke(t16906, NM(922), SITE(10816), t16907, uint32_t(2)); }); })});
(void)({ const double t16909 = (({ Value t16908 = get(d_13327, NM(7), SITE(10817)); less(t16908, get(o_13326, NM(7), SITE(10818)), 1); }) ? 1.0 : (-1.0)); set(o_13326, NM(114), Value(t16909), SITE(10819)); t16909; });
(void)(co_await Each{({ const Value t16910 = o_13326; ({ const Value t16911[] = {TX(789), Value(2.0), made(SHAPE(104), {TX(676)})}; invoke(t16910, NM(922), SITE(10820), t16911, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16912 = d_13327; ({ const Value t16913[] = {({ Value t16914 = get(o_13326, NM(7), SITE(10821)); add(t16914, Value((num(get(o_13326, NM(114), SITE(10822))) * 0.6))); }), Value((num(get(S37_13325, NM(108), SITE(10823))) - 0.1)), made(SHAPE(181), {Value(2.0)})}; invoke(t16912, NM(918), SITE(10824), t16913, uint32_t(3)); }); })});
(void)({ const double t16915 = 0.3; set(d_13327, NM(761), Value(t16915), SITE(10825)); t16915; });
(void)(co_await Each{({ const Value t16916 = o_13326; ({ const Value t16917[] = {TX(789), Value(3.0)}; invoke(t16916, NM(922), SITE(10826), t16917, uint32_t(2)); }); })});
(void)({ const double t16918 = 0.0; set(d_13327, NM(761), Value(t16918), SITE(10827)); t16918; });
(void)({ const bool t16920 = ({ const bool t16919 = false; set(d_13327, NM(923), Value(t16919), SITE(10828)); t16919; }); set(d_13327, NM(470), Value(t16920), SITE(10829)); t16920; });
(void)({ const bool t16921 = true; set(d_13327, NM(926), Value(t16921), SITE(10830)); t16921; });
(void)(co_await Each{({ const Value t16922 = o_13326; invoke(t16922, NM(924), SITE(10831), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1122(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1122(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33510
Value w1192(const Call& c) { (void)c;   const Value f3_13504 = c.fn->held_()[0]; const Value S37_13501 = c.fn->held_()[1];  Value b_13510 = c[0]; 
return ({ const Value t18483 = Value(function(w1193, "", 0, {b_13510, f3_13504, S37_13501}, 0)); call(t18483, undefined, nullptr, uint32_t(0)); });
}
// toilet 33962
static Sleeper g1246(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13613 = c[0]; Value a2_13614 = c[1]; Value t19208 = c[2]; if (t19208.undef()) t19208 = ({ const Value t19209 = S37_13613; ({ const Value t19210[] = {Value(15.0), Value(40.0)}; invoke(t19209, NM(115), SITE(12461), t19210, uint32_t(2)); }); }); Value secs_13615 = t19208; 
(void)(co_await Each{({ const Value t19211 = a2_13614; ({ const Value t19212[] = {get(G.WC_1085, NM(861), SITE(12462)), get(G.Z_1127, NM(341), SITE(12463))}; invoke(t19211, NM(918), SITE(12464), t19212, uint32_t(2)); }); })});
(void)({ const Value t19213 = S37_13613; ({ const Value t19214[] = {TX(1127), Value((-26.0)), a2_13614}; invoke(t19213, NM(902), SITE(12465), t19214, uint32_t(3)); }); });
(void)({ const bool t19215 = true; set(a2_13614, NM(952), Value(t19215), SITE(12466)); t19215; });
(void)({ const Value t19216 = S37_13613; ({ const Value t19217[] = {TX(1164), Value((-28.0)), ({ const Value t19218[] = {S37_13613}; call(G.wc_1118, undefined, t19218, uint32_t(1)); }), Value((num(secs_13615) * 0.8))}; invoke(t19216, NM(902), SITE(12467), t19217, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19219 = S37_13613; ({ const Value t19220[] = {secs_13615}; invoke(t19219, NM(856), SITE(12468), t19220, uint32_t(1)); }); })});
(void)({ const bool t19221 = false; set(a2_13614, NM(952), Value(t19221), SITE(12469)); t19221; });
(void)({ const Value t19222 = S37_13613; ({ const Value t19223[] = {TX(1165), Value((-24.0)), a2_13614}; invoke(t19222, NM(902), SITE(12470), t19223, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19224 = a2_13614; ({ const Value t19225[] = {TX(686), Value(1.6), made(SHAPE(183), {Value((-1.0))})}; invoke(t19224, NM(922), SITE(12471), t19225, uint32_t(3)); }); })});
co_return undefined;
}
Value w1246(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1246(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34544
static Sleeper g1317(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13810 = c[0]; 
Value k_13811 = (equal(get(get(S37_13810, NM(939), SITE(13278)), NM(78), SITE(13279)), TX(53)) ? TX(696) : TX(1235)); Value o_13812 = ({ const Value t20522 = S37_13810; ({ const Value t20523[] = {TX(39), TX(12)}; invoke(t20522, NM(920), SITE(13280), t20523, uint32_t(2)); }); }); Value d_13813 = ({ const Value t20524 = S37_13810; ({ const Value t20525[] = {TX(1134), o_13812, made(SHAPE(184), {Value(false)})}; invoke(t20524, NM(921), SITE(13281), t20525, uint32_t(3)); }); }); Value l_13814 = ({ const Value t20526 = global(NM(154), SITE(13282)); ({ const Value t20527[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w1318, "", 2, {S37_13810, k_13811}, 2))}; invoke(t20526, NM(100), SITE(13283), t20527, uint32_t(2)); }); });
(void)({ const Value t20528 = o_13812; const Value t20530 = get(t20528, NM(7), SITE(13284)); const double t20531 = (num(t20530) - 6.0); set(t20528, NM(7), Value(t20531), SITE(13285)); t20531; });
(void)({ const Value t20532 = S37_13810; ({ const Value t20533[] = {k_13811, Value((-17.0)), element(l_13814, 0.0)}; invoke(t20532, NM(902), SITE(13286), t20533, uint32_t(3)); }); });
(void)({ const Value t20534 = S37_13810; ({ const Value t20535[] = {k_13811, Value((-19.0)), element(l_13814, 3.0), Value(3.0)}; invoke(t20534, NM(902), SITE(13287), t20535, uint32_t(4)); }); });
(void)({ const Value t20536 = S37_13810; ({ const Value t20537[] = {({ const Value t20538 = Value(function(w1319, "", 0, {S37_13810, k_13811, l_13814}, 0)); call(t20538, undefined, nullptr, uint32_t(0)); })}; invoke(t20536, NM(317), SITE(13288), t20537, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20539 = S37_13810; ({ Arr* t20540 = array(2); t20540->push(({ const Value t20541 = o_13812; ({ const Value t20542[] = {Value((num(get(S37_13810, NM(7), SITE(13289))) - 3.0)), Value((num(get(G.Z_1127, NM(533), SITE(13290))) - 0.4)), made(SHAPE(181), {Value(0.8)})}; invoke(t20541, NM(918), SITE(13291), t20542, uint32_t(3)); }); })); spread(t20540, ({ const Value t20543 = l_13814; ({ const Value t20544[] = {Value(function(w1320, "", 2, {S37_13810}, 2))}; invoke(t20543, NM(16), SITE(13292), t20544, uint32_t(1)); }); })); const Value t20540r = invoke(t20539, NM(270), SITE(13293), t20540->a, uint32_t(t20540->n)); keep(t20540); t20540r; }); })});
(void)({ const Value t20545[] = {S37_13810, d_13813, Value((-16.0))}; call(G.bark_1131, undefined, t20545, uint32_t(3)); });
(void)(co_await Each{({ const Value t20546 = o_13812; ({ const Value t20547[] = {Value(1.0), made(SHAPE(181), {Value(0.9)})}; invoke(t20546, NM(924), SITE(13294), t20547, uint32_t(2)); }); })});
co_return undefined;
}
Value w1317(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1317(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34545
Value w1318(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13810 = c.fn->held_()[0]; const Value k_13811 = c.fn->held_()[1];  Value __13815 = c[0]; Value i_13816 = c[1]; 
return ({ const Value t20548 = S37_13810; ({ const Value t20549[] = {k_13811, null, made(SHAPE(197), {Value(Jmax((-60.0), ({ double t20550 = (num(element(get(S37_13810, NM(322), SITE(13295)), 0.0)) - 1.5); (t20550 - (num(i_13816) * 0.8)); }))), ({ Value t20551 = get(G.Z_1127, NM(533), SITE(13296)); add(t20551, Value(((Jmod(num(i_13816), 3.0) - 1.0) * 0.35))); })})}; invoke(t20548, NM(921), SITE(13297), t20549, uint32_t(3)); }); });
}
// function 34549
static Sleeper g1319(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13810 = c.fn->held_()[0]; const Value k_13811 = c.fn->held_()[1]; const Value l_13814 = c.fn->held_()[2];  
{ double i_13817 = 0.0;
for (; (i_13817 < 4.0); (i_13817 = (i_13817 + 1.0))) {
{
(void)(co_await Each{({ const Value t20553 = S37_13810; ({ const Value t20554[] = {({ const Value t20555 = S37_13810; ({ const Value t20556[] = {Value(4.0), Value(8.0)}; invoke(t20555, NM(115), SITE(13298), t20556, uint32_t(2)); }); })}; invoke(t20553, NM(856), SITE(13299), t20554, uint32_t(1)); }); })});
(void)({ const Value t20557 = S37_13810; ({ const Value t20558[] = {k_13811, Value((-18.0)), ({ const Value t20559 = S37_13810; ({ const Value t20560[] = {l_13814}; invoke(t20559, NM(919), SITE(13300), t20560, uint32_t(1)); }); })}; invoke(t20557, NM(902), SITE(13301), t20558, uint32_t(3)); }); });
}
} }
co_return undefined;
}
Value w1319(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1319(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34821
static Sleeper g1343(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13914 = c[0]; 
Value l_13915 = ({ const Value t21102[] = {S37_13914, listed({TX(672), TX(886), TX(39), TX(718)}), ({ const Value t21103 = S37_13914; ({ const Value t21104[] = {Value(1.0), Value(2.0)}; invoke(t21103, NM(919), SITE(13641), t21104, uint32_t(2)); }); })}; call(G.group3_1123, undefined, t21102, uint32_t(3)); });
(void)(co_await Each{({ const Value t21105 = S37_13914; ({ Arr* t21106 = array(1); spread(t21106, ({ const Value t21107 = l_13915; ({ const Value t21108[] = {Value(function(w1344, "", 2, {}, 2))}; invoke(t21107, NM(16), SITE(13642), t21108, uint32_t(1)); }); })); const Value t21106r = invoke(t21105, NM(270), SITE(13643), t21106->a, uint32_t(t21106->n)); keep(t21106); t21106r; }); })});
(void)({ const Value t21109 = l_13915; ({ const Value t21110[] = {Value(function(w1345, "", 2, {}, 2))}; invoke(t21109, NM(21), SITE(13644), t21110, uint32_t(1)); }); });
{ double i_13920 = 0.0;
for (; (i_13920 < 3.0); (i_13920 = (i_13920 + 1.0))) {
(void)(co_await Each{({ const Value t21112 = S37_13914; ({ Arr* t21113 = array(1); spread(t21113, ({ const Value t21114 = l_13915; ({ const Value t21115[] = {Value(function(w1346, "", 2, {S37_13914}, 2))}; invoke(t21114, NM(16), SITE(13645), t21115, uint32_t(1)); }); })); const Value t21113r = invoke(t21112, NM(270), SITE(13646), t21113->a, uint32_t(t21113->n)); keep(t21113); t21113r; }); })});
} }
(void)(co_await Each{({ const Value t21116 = S37_13914; ({ Arr* t21117 = array(1); spread(t21117, ({ const Value t21118 = l_13915; ({ const Value t21119[] = {Value(function(w1347, "", 1, {}, 2))}; invoke(t21118, NM(16), SITE(13647), t21119, uint32_t(1)); }); })); const Value t21117r = invoke(t21116, NM(270), SITE(13648), t21117->a, uint32_t(t21117->n)); keep(t21117); t21117r; }); })});
co_return undefined;
}
Value w1343(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1343(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34896
static Sleeper g1358(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13949 = c[0]; 
Value l_13950 = ({ const Value t21341[] = {S37_13949, listed({TX(944), TX(721)}), Value(2.0)}; call(G.group3_1123, undefined, t21341, uint32_t(3)); });
(void)(co_await Each{({ const Value t21342 = S37_13949; ({ const Value t21343[] = {({ const Value t21344 = element(l_13950, 0.0); ({ const Value t21345[] = {Value((num(get(S37_13949, NM(7), SITE(13778))) - 0.7)), get(S37_13949, NM(108), SITE(13779)), G.slow2_1121}; invoke(t21344, NM(918), SITE(13780), t21345, uint32_t(3)); }); }), ({ const Value t21346 = element(l_13950, 1.0); ({ const Value t21347[] = {add(get(S37_13949, NM(7), SITE(13781)), Value(0.8)), get(S37_13949, NM(108), SITE(13782)), G.slow2_1121}; invoke(t21346, NM(918), SITE(13783), t21347, uint32_t(3)); }); })}; invoke(t21342, NM(270), SITE(13784), t21343, uint32_t(2)); }); })});
(void)({ const double t21348 = 1.0; set(element(l_13950, 0.0), NM(114), Value(t21348), SITE(13785)); t21348; });
(void)({ const double t21349 = (-1.0); set(element(l_13950, 1.0), NM(114), Value(t21349), SITE(13786)); t21349; });
Value T4_13951 = Value(array());
{ double i_13952 = 0.0;
for (; (i_13952 < 7.0); (i_13952 = (i_13952 + 1.0))) {
{
(void)(co_await Each{({ const Value t21351 = element(l_13950, double(i32(i_13952) & i32(1.0))); ({ const Value t21352[] = {TX(180), Value(1.6)}; invoke(t21351, NM(922), SITE(13787), t21352, uint32_t(2)); }); })});
(void)({ const Value t21353 = T4_13951; ({ const Value t21354[] = {({ const Value t21355 = S37_13949; ({ const Value t21356[] = {TX(89), ({ Value t21359 = get(S37_13949, NM(7), SITE(13788)); add(t21359, ({ const Value t21357 = S37_13949; ({ const Value t21358[] = {Value((-0.03)), Value(0.03)}; invoke(t21357, NM(115), SITE(13789), t21358, uint32_t(2)); }); })); }), Value((num(get(S37_13949, NM(108), SITE(13790))) - 0.05)), made(SHAPE(268), {Value((i_13952 * 0.19)), Value((1.0 - (i_13952 * 0.06))), ({ const Value t21360 = S37_13949; ({ const Value t21361[] = {TX(1281), TX(1282), TX(1283)}; invoke(t21360, NM(919), SITE(13791), t21361, uint32_t(3)); }); })})}; invoke(t21355, NM(927), SITE(13792), t21356, uint32_t(4)); }); })}; invoke(t21353, NM(2), SITE(13793), t21354, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21362 = element(l_13950, double(i32(i_13952) & i32(1.0))); ({ const Value t21363[] = {((i_13952 > 3.0) ? TX(790) : TX(919)), Value(1.2)}; invoke(t21362, NM(922), SITE(13794), t21363, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t21364 = S37_13949; ({ const Value t21365[] = {({ const Value t21366 = element(l_13950, 0.0); ({ const Value t21367[] = {TX(791), Value(2.0)}; invoke(t21366, NM(922), SITE(13795), t21367, uint32_t(2)); }); }), ({ const Value t21368 = element(l_13950, 1.0); ({ const Value t21369[] = {TX(620), Value(2.0), made(SHAPE(104), {TX(624)})}; invoke(t21368, NM(922), SITE(13796), t21369, uint32_t(3)); }); })}; invoke(t21364, NM(270), SITE(13797), t21365, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21370 = element(l_13950, 1.0); ({ const Value t21371[] = {TX(919), Value(1.0)}; invoke(t21370, NM(922), SITE(13798), t21371, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21372 = S37_13949; ({ Arr* t21373 = array(2); t21373->push(({ const Value t21374 = element(l_13950, 0.0); ({ const Value t21375[] = {TX(926), Value(2.6)}; invoke(t21374, NM(922), SITE(13799), t21375, uint32_t(2)); }); })); spread(t21373, ({ const Value t21376 = T4_13951; ({ const Value t21377[] = {Value(function(w1359, "", 2, {S37_13949}, 2))}; invoke(t21376, NM(16), SITE(13800), t21377, uint32_t(1)); }); })); const Value t21373r = invoke(t21372, NM(270), SITE(13801), t21373->a, uint32_t(t21373->n)); keep(t21373); t21373r; }); })});
(void)({ const Value t21378 = S37_13949; ({ const Value t21379[] = {TX(958), Value((-20.0)), element(l_13950, 1.0)}; invoke(t21378, NM(902), SITE(13802), t21379, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21380 = S37_13949; ({ Arr* t21381 = array(1); spread(t21381, ({ const Value t21382 = l_13950; ({ const Value t21383[] = {Value(function(w1360, "", 1, {}, 2))}; invoke(t21382, NM(16), SITE(13803), t21383, uint32_t(1)); }); })); const Value t21381r = invoke(t21380, NM(270), SITE(13804), t21381->a, uint32_t(t21381->n)); keep(t21381); t21381r; }); })});
(void)({ const Value t21384 = T4_13951; ({ const Value t21385[] = {Value(function(w1361, "", 1, {S37_13949}, 2))}; invoke(t21384, NM(21), SITE(13805), t21385, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21386 = S37_13949; ({ Arr* t21387 = array(1); spread(t21387, ({ const Value t21388 = l_13950; ({ const Value t21389[] = {Value(function(w1362, "", 1, {}, 2))}; invoke(t21388, NM(16), SITE(13806), t21389, uint32_t(1)); }); })); const Value t21387r = invoke(t21386, NM(270), SITE(13807), t21387->a, uint32_t(t21387->n)); keep(t21387); t21387r; }); })});
co_return undefined;
}
Value w1358(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1358(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36618
static Sleeper g1430(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14185 = c[0]; 
const Value t22824 = listOf(({ const Value t22823[] = {S37_14185, listed({TX(944), TX(721)}), Value(2.0)}; call(G.group4_1138, undefined, t22823, uint32_t(3)); })); Value a2_14186 = element(t22824, 0.0); Value b_14187 = element(t22824, 1.0);
(void)(co_await Each{({ const Value t22825 = S37_14185; ({ const Value t22826[] = {({ const Value t22827 = a2_14186; ({ const Value t22828[] = {Value((num(get(S37_14185, NM(7), SITE(14758))) - 2.4)), get(S37_14185, NM(108), SITE(14759))}; invoke(t22827, NM(918), SITE(14760), t22828, uint32_t(2)); }); }), ({ const Value t22829 = b_14187; ({ const Value t22830[] = {add(get(S37_14185, NM(7), SITE(14761)), Value(2.4)), get(S37_14185, NM(108), SITE(14762))}; invoke(t22829, NM(918), SITE(14763), t22830, uint32_t(2)); }); })}; invoke(t22825, NM(270), SITE(14764), t22826, uint32_t(2)); }); })});
(void)({ const double t22831 = 1.0; set(a2_14186, NM(114), Value(t22831), SITE(14765)); t22831; });
(void)({ const double t22832 = (-1.0); set(b_14187, NM(114), Value(t22832), SITE(14766)); t22832; });
Value p_14188 = ({ const Value t22833 = S37_14185; ({ const Value t22834[] = {TX(1329), add(get(a2_14186, NM(7), SITE(14767)), Value(0.3)), get(S37_14185, NM(108), SITE(14768)), made(SHAPE(247), {Value(0.9)})}; invoke(t22833, NM(927), SITE(14769), t22834, uint32_t(4)); }); });
Value from3_14189 = a2_14186; Value to_14190 = b_14187;
{ double i_14191 = 0.0;
for (; ({ double t22838 = i_14191; less(Value(t22838), ({ const Value t22836 = S37_14185; ({ const Value t22837[] = {Value(4.0), Value(5.0), Value(6.0)}; invoke(t22836, NM(919), SITE(14770), t22837, uint32_t(3)); }); }), 0); }); (i_14191 = (i_14191 + 1.0))) {
{
(void)({ const Value t22839 = get(from3_14189, NM(114), SITE(14771)); set(p_14188, NM(114), t22839, SITE(14772)); t22839; });
(void)(co_await Each{({ const Value t22840 = from3_14189; ({ const Value t22841[] = {TX(935), Value(0.5)}; invoke(t22840, NM(922), SITE(14773), t22841, uint32_t(2)); }); })});
Value x02_14192 = ({ Value t22842 = get(from3_14189, NM(7), SITE(14774)); add(t22842, Value((0.3 * num(get(from3_14189, NM(114), SITE(14775)))))); }); double x12_14193 = ({ Value t22843 = get(to_14190, NM(7), SITE(14776)); (num(t22843) - (0.3 * num(get(from3_14189, NM(114), SITE(14777))))); }); double T4_14194 = 5.0;
double t_14195 = 0.0;
while ((t_14195 < 1.0)) {
{
(void)(t_14195 = Jmin(1.0, ({ double t22844 = t_14195; (t22844 + (num((co_await Rest{undefined})) / T4_14194)); })));
(void)({ const Value t22846 = add(x02_14192, Value(({ double t22845 = (x12_14193 - num(x02_14192)); (t22845 * t_14195); }))); set(p_14188, NM(7), t22846, SITE(14778)); t22846; });
(void)({ const double t22849 = ({ double t22848 = (0.9 + ({ double t22847 = (2.6 * t_14195); (t22847 * (1.0 - t_14195)); })); (t22848 + (0.12 * std::sin((t_14195 * 9.0)))); }); set(p_14188, NM(635), Value(t22849), SITE(14779)); t22849; });
}
}
(void)(co_await Each{({ const Value t22850 = to_14190; ({ const Value t22851[] = {TX(1032), Value(0.6)}; invoke(t22850, NM(922), SITE(14780), t22851, uint32_t(2)); }); })});
(void)({ const Value t22852 = listed({to_14190, from3_14189}); const Value t22853 = listOf(t22852); from3_14189 = element(t22853, 0.0); to_14190 = element(t22853, 1.0); t22852; });
}
} }
(void)({ const Value t22854 = S37_14185; ({ const Value t22855[] = {TX(958), Value((-18.0)), a2_14186}; invoke(t22854, NM(902), SITE(14781), t22855, uint32_t(3)); }); });
(void)({ const bool t22856 = true; set(p_14188, NM(928), Value(t22856), SITE(14782)); t22856; });
(void)(co_await Each{({ const Value t22857 = S37_14185; ({ const Value t22858[] = {({ const Value t22859 = a2_14186; ({ const Value t22860[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t22859, NM(924), SITE(14783), t22860, uint32_t(2)); }); }), ({ const Value t22861 = b_14187; ({ const Value t22862[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t22861, NM(924), SITE(14784), t22862, uint32_t(2)); }); })}; invoke(t22857, NM(270), SITE(14785), t22858, uint32_t(2)); }); })});
co_return undefined;
}
Value w1430(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1430(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wild2 39359
Value f1496(Value c2_14495, Value name_14496, Value x_14497, Value y_14498, Value m0_14499, Value o_14500) { Globals& G = *now_; if (missing(o_14500)) o_14500 = Value(object()); 
Value q2_14501 = ({ const Value t23713[] = {element(G.WILD2_1204, name_14496)}; call(G.ready3_1205, undefined, t23713, uint32_t(1)); }); Value k_14502 = ({ const Value t23714 = get(o_14500, NM(135), SITE(15472)); truthy(t23714) ? t23714 : Value(1.0); }); double m3_14503 = (num(m0_14499) * num(k_14502)); Value C5_14504 = get(o_14500, NM(994), SITE(15473)); double w_14505 = (num(({ const Value t23715 = get(o_14500, NM(4), SITE(15474)); truthy(t23715) ? t23715 : Value(0.8); })) / m3_14503); bool big3_14506 = (m3_14503 > 4.4); Value wag_14507 = ({ const Value t23716 = get(o_14500, NM(754), SITE(15475)); truthy(t23716) ? t23716 : Value(0.0); }); bool moving_14508 = (({ Value t23717 = get(o_14500, NM(111), SITE(15476)); !equal(t23717, ({ 0.0; undefined; })); }) && !truthy(get(q2_14501, NM(523), SITE(15477)))); Value run9_14509 = ({ const bool t23718 = moving_14508; !t23718 ? Value(t23718) : get(o_14500, NM(336), SITE(15478)); }); Value gait_14510 = (less(get(o_14500, NM(996), SITE(15481)), Value(0.02), 1) ? TX(1343) : (truthy(run9_14509) ? ({ const Value t23719 = get(q2_14501, NM(336), SITE(15479)); truthy(t23719) ? t23719 : TX(454); }) : ({ const Value t23720 = get(q2_14501, NM(995), SITE(15480)); truthy(t23720) ? t23720 : TX(62); }))); double S37_14511 = (num(({ Value t23721 = get(q2_14501, NM(997), SITE(15482)); element(t23721, (truthy(run9_14509) ? 1.0 : 0.0)); })) * num(k_14502)); double ph_14512 = (moving_14508 ? (num(get(o_14500, NM(111), SITE(15483))) / S37_14511) : 0.0); Value duty_14513 = element(G.DUTY_1200, gait_14510); double bob_14514 = (moving_14508 ? (truthy(run9_14509) ? ({ double t23722 = (num(get(q2_14501, NM(428), SITE(15484))) * 0.035); (t23722 * std::sin(((ph_14512 * G.TAU21_1196) * 1.0))); }) : ({ double t23723 = (num(get(q2_14501, NM(428), SITE(15485))) * 0.008); (t23723 * std::sin(((ph_14512 * G.TAU21_1196) * 2.0))); })) : 0.0); Value lift6_14515 = ({ const Value t23724 = get(o_14500, NM(996), SITE(15486)); truthy(t23724) ? t23724 : Value(0.0); });
(void)({ const Value t23725 = c2_14495; invoke(t23725, NM(31), SITE(15487), nullptr, uint32_t(0)); });
(void)({ const Value t23726 = c2_14495; ({ const Value t23727[] = {x_14497, y_14498}; invoke(t23726, NM(180), SITE(15488), t23727, uint32_t(2)); }); });
if (truthy(get(o_14500, NM(169), SITE(15489)))) {
(void)({ const Value t23728 = c2_14495; ({ const Value t23729[] = {Value((-num(get(o_14500, NM(169), SITE(15490)))))}; invoke(t23728, NM(556), SITE(15491), t23729, uint32_t(1)); }); });
}
(void)({ const Value t23730 = c2_14495; ({ const Value t23731[] = {Value((num(({ const Value t23732 = get(o_14500, NM(114), SITE(15492)); truthy(t23732) ? t23732 : Value(1.0); })) * m3_14503)), Value((-m3_14503))}; invoke(t23730, NM(155), SITE(15493), t23731, uint32_t(2)); }); });
(void)({ const Value t23734 = ({ const Value t23733 = TX(82); set(c2_14495, NM(157), t23733, SITE(15494)); t23733; }); set(c2_14495, NM(156), t23734, SITE(15495)); t23734; });
Value al_14516 = get(c2_14495, NM(45), SITE(15496));
Value legs_14517 = Value(array());
if (truthy(get(q2_14501, NM(131), SITE(15497)))) {
(void)({ const Value t23735 = get(q2_14501, NM(131), SITE(15498)); ({ const Value t23736[] = {Value(function(w1497, "", 2, {q2_14501, Value(ph_14512), Value(S37_14511), k_14502, duty_14513, Value(moving_14508), run9_14509, legs_14517, gait_14510, lift6_14515}, 2))}; invoke(t23735, NM(21), SITE(15499), t23736, uint32_t(1)); }); });
}

if (truthy(lift6_14515)) {
(void)({ const Value t23737 = c2_14495; ({ const Value t23738[] = {Value(0.0), Value((num(lift6_14515) / num(k_14502)))}; invoke(t23737, NM(180), SITE(15500), t23738, uint32_t(2)); }); });
}
if (truthy(({ const Value t23740 = ({ const Value t23739 = run9_14509; !truthy(t23739) ? t23739 : Value(!truthy(get(q2_14501, NM(998), SITE(15501)))); }); !truthy(t23740) ? t23740 : Value(equal(gait_14510, TX(454))); }))) {
(void)({ const Value t23741 = c2_14495; ({ const Value t23742[] = {Value((0.07 * std::sin(((ph_14512 * G.TAU21_1196) + 1.0))))}; invoke(t23741, NM(556), SITE(15502), t23742, uint32_t(1)); }); });
}

double turn5_14520 = (truthy(get(q2_14501, NM(221), SITE(15506))) ? ({ double t23750 = ({ double t23748 = ({ double t23745 = (-num(({ const Value t23743 = get(o_14500, NM(761), SITE(15503)); truthy(t23743) ? t23743 : Value(0.0); }))); (t23745 * num(({ const Value t23744 = get(q2_14501, NM(761), SITE(15504)); truthy(t23744) ? t23744 : Value(0.0); }))); }); (t23748 + (moving_14508 ? ({ double t23747 = ({ double t23746 = std::sin((((ph_14512 * G.TAU21_1196) * 2.0) + 1.0)); (t23746 * (equal(name_14496, TX(1344)) ? 0.035 : 0.025)); }); (t23747 * (truthy(run9_14509) ? 2.0 : 1.0)); }) : 0.0)); }); (t23750 - (truthy(({ const Value t23749 = run9_14509; !truthy(t23749) ? t23749 : Value(!truthy(get(q2_14501, NM(993), SITE(15505)))); })) ? 0.16 : 0.0)); }) : 0.0); double swing3_14522 = (std::sin((num(wag_14507) * 1.3)) * 0.5);




if (truthy(({ const bool t23751 = big3_14506; !t23751 ? Value(t23751) : get(C5_14504, NM(48), SITE(15507)); }))) {
{
(void)({ const Value t23752 = get(C5_14504, NM(48), SITE(15508)); set(c2_14495, NM(158), t23752, SITE(15509)); t23752; });
double W8_14581 = (w_14505 * 1.5);
(void)({ const double t23753 = (num(al_14516) * 0.75); set(c2_14495, NM(45), Value(t23753), SITE(15510)); t23753; });
for (Walk t23754(legs_14517); t23754.next();) { const Value t23755 = listOf(t23754.now()); Value l_14582 = element(t23755, 1.0);
{
(void)f1498(l_14582, c2_14495);
(void)({ const double t23756 = W8_14581; set(c2_14495, NM(162), Value(t23756), SITE(15511)); t23756; });
(void)({ const Value t23757 = c2_14495; invoke(t23757, NM(163), SITE(15512), nullptr, uint32_t(0)); });
}
}
(void)f1504(W8_14581, q2_14501, c2_14495, swing3_14522, run9_14509, moving_14508, o_14500);
(void)f1499(Value(function(w1506, "", 0, {Value(W8_14581), c2_14495, q2_14501}, 2)), c2_14495, bob_14514);
if (truthy(get(q2_14501, NM(993), SITE(15513)))) {
(void)f1500(Value(function(w1507, "", 0, {q2_14501, Value(W8_14581), o_14500, c2_14495}, 2)), c2_14495, q2_14501, turn5_14520, bob_14514);
} else {
if (truthy(get(q2_14501, NM(182), SITE(15514)))) {
(void)f1500(Value(function(w1508, "", 0, {Value(W8_14581), c2_14495, q2_14501, o_14500, wag_14507, Value(moving_14508), Value(ph_14512)}, 2)), c2_14495, q2_14501, turn5_14520, bob_14514);
}
}
(void)({ const Value t23758 = al_14516; set(c2_14495, NM(45), t23758, SITE(15515)); t23758; });
}
}

(void)({ const Value t23759 = get(C5_14504, NM(315), SITE(15516)); set(c2_14495, NM(158), t23759, SITE(15517)); t23759; });
for (Walk t23760(legs_14517); t23760.next();) { const Value t23761 = listOf(t23760.now()); Value i_14589 = element(t23761, 0.0); Value l_14590 = element(t23761, 1.0);
if (!truthy(double(i32(num(i_14589)) & i32(1.0)))) {
(void)f1509(i_14589, l_14590, true, q2_14501, C5_14504, c2_14495, big3_14506);
}
}
(void)({ const Value t23763 = (truthy(({ const Value t23762 = get(q2_14501, NM(122), SITE(15520)); !truthy(t23762) ? t23762 : Value(less(element(get(q2_14501, NM(122), SITE(15521)), 5.0), Value(0.08), 1)); })) ? get(C5_14504, NM(217), SITE(15518)) : get(C5_14504, NM(181), SITE(15519))); set(c2_14495, NM(158), t23763, SITE(15522)); t23763; });
(void)f1504(0.0, q2_14501, c2_14495, swing3_14522, run9_14509, moving_14508, o_14500);
if (truthy(({ const Value t23765 = ({ const Value t23764 = get(q2_14501, NM(122), SITE(15523)); !truthy(t23764) ? t23764 : element(get(q2_14501, NM(122), SITE(15524)), 5.0); }); !truthy(t23765) ? t23765 : Value(!truthy(run9_14509)); }))) {
{
const Value t23766 = listOf(get(q2_14501, NM(122), SITE(15525))); Value X_14591 = element(t23766, 0.0); Value Y_14592 = element(t23766, 1.0); Value dx_14593 = element(t23766, 2.0); Value dy_14594 = element(t23766, 3.0); Value T4_14595 = element(t23766, 5.0);
(void)({ const Value t23767 = get(C5_14504, NM(217), SITE(15526)); set(c2_14495, NM(158), t23767, SITE(15527)); t23767; });
(void)({ const Value t23768 = T4_14595; set(c2_14495, NM(162), t23768, SITE(15528)); t23768; });
(void)({ const Value t23769 = c2_14495; invoke(t23769, NM(159), SITE(15529), nullptr, uint32_t(0)); });
Value ex_14596 = add(add(X_14591, dx_14593), Value(((swing3_14522 * 0.16) * std::fabs(num(dy_14594))))); Value up6_14597 = ({ const Value t23770 = get(q2_14501, NM(635), SITE(15530)); !truthy(t23770) ? t23770 : Value(moving_14508); });
if (truthy(up6_14597)) {
{
(void)({ const Value t23771 = c2_14495; ({ const Value t23772[] = {add(X_14591, element(get(q2_14501, NM(635), SITE(15531)), 0.0)), add(Y_14592, element(get(q2_14501, NM(635), SITE(15532)), 1.0))}; invoke(t23771, NM(166), SITE(15533), t23772, uint32_t(2)); }); });
(void)({ const Value t23773 = c2_14495; ({ const Value t23774[] = {add(add(X_14591, element(get(q2_14501, NM(635), SITE(15534)), 0.0)), Value(0.02)), add(add(Y_14592, element(get(q2_14501, NM(635), SITE(15535)), 1.0)), Value(0.06))}; invoke(t23773, NM(165), SITE(15536), t23774, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t23775 = c2_14495; ({ const Value t23776[] = {ex_14596, add(Y_14592, Value((num(dy_14594) * 0.82)))}; invoke(t23775, NM(166), SITE(15537), t23776, uint32_t(2)); }); });
(void)({ const Value t23777 = c2_14495; ({ const Value t23778[] = {ex_14596, add(Y_14592, dy_14594)}; invoke(t23777, NM(165), SITE(15538), t23778, uint32_t(2)); }); });
}
}
(void)({ const Value t23779 = c2_14495; invoke(t23779, NM(163), SITE(15539), nullptr, uint32_t(0)); });
}
}

if (truthy(get(q2_14501, NM(993), SITE(15540)))) {
(void)f1500(Value(function(w1511, "", 0, {C5_14504, c2_14495, q2_14501, o_14500}, 2)), c2_14495, q2_14501, turn5_14520, bob_14514);
}
(void)f1499(Value(function(w1512, "", 0, {C5_14504, c2_14495, q2_14501}, 2)), c2_14495, bob_14514);
for (Walk t23780(legs_14517); t23780.next();) { const Value t23781 = listOf(t23780.now()); Value i_14604 = element(t23781, 0.0); Value l_14605 = element(t23781, 1.0);
if (truthy(double(i32(num(i_14604)) & i32(1.0)))) {
(void)f1509(i_14604, l_14605, false, q2_14501, C5_14504, c2_14495, big3_14506);
}
}
(void)f1499(Value(function(w1513, "", 0, {q2_14501, C5_14504, c2_14495, o_14500, Value(big3_14506), name_14496}, 2)), c2_14495, bob_14514);
if (truthy(get(q2_14501, NM(993), SITE(15541)))) {
(void)f1500(Value(function(w1514, "", 0, {c2_14495, C5_14504, q2_14501, o_14500}, 2)), c2_14495, q2_14501, turn5_14520, bob_14514);
} else {
if (truthy(get(q2_14501, NM(182), SITE(15542)))) {
(void)f1500(Value(function(w1515, "", 0, {q2_14501, o_14500, Value(big3_14506), c2_14495, name_14496, C5_14504, Value(m3_14503), al_14516, Value(w_14505), wag_14507, Value(turn5_14520), Value(moving_14508), Value(ph_14512)}, 2)), c2_14495, q2_14501, turn5_14520, bob_14514);
}
}
if (truthy(({ const Value t23782 = get(q2_14501, NM(999), SITE(15543)); !truthy(t23782) ? t23782 : Value(big3_14506); }))) {
{
(void)({ const Value t23783 = get(C5_14504, NM(315), SITE(15544)); set(c2_14495, NM(158), t23783, SITE(15545)); t23783; });
(void)({ const double t23784 = (num(get(q2_14501, NM(428), SITE(15546))) * 0.1); set(c2_14495, NM(162), Value(t23784), SITE(15547)); t23784; });
(void)({ const Value t23785 = c2_14495; ({ const Value t23786[] = {get(q2_14501, NM(999), SITE(15548))}; invoke(t23785, NM(163), SITE(15549), t23786, uint32_t(1)); }); });
}
}
(void)({ const Value t23787 = c2_14495; invoke(t23787, NM(38), SITE(15550), nullptr, uint32_t(0)); });
return undefined;
}
// function 40970
Value w1538(const Call& c) { (void)c;   const Value key7_14823 = c.fn->held_()[0];  Value q2_14828 = c[0]; 
return Value(equal(get(q2_14828, NM(193), SITE(16122)), key7_14823));
}
// curve7 44232
Value f1575(Value pts3_15222, Value loop2_15223, Value go4_15172, Value p_15162) { 
Value n3_15224 = lengthOf(pts3_15222, SITE(16591));
if (!truthy(n3_15224)) {
return undefined;
}
Value m3_15226 = (truthy(loop2_15223) ? n3_15224 : Value((num(n3_15224) - 1.0)));

Value s2_15228 = element(pts3_15222, 0.0);
if (truthy(({ const Value t25273 = loop2_15223; !truthy(t25273) ? t25273 : get(s2_15228, NM(126), SITE(16592)); }))) {
{
Value e_15236 = f1576((num(n3_15224) - 1.0), loop2_15223, pts3_15222, n3_15224); double f3_15237 = ({ double t25276 = ({ Value t25274 = get(s2_15228, NM(8), SITE(16593)); (num(t25274) - num(get(e_15236, NM(8), SITE(16594)))); }); std::atan2(t25276, ({ Value t25275 = get(s2_15228, NM(7), SITE(16595)); (num(t25275) - num(get(e_15236, NM(7), SITE(16596)))); })); }); double g_15238 = (({ double t25279 = ({ Value t25277 = get(f1576(1.0, loop2_15223, pts3_15222, n3_15224), NM(8), SITE(16597)); (num(t25277) - num(get(s2_15228, NM(8), SITE(16598)))); }); std::atan2(t25279, ({ Value t25278 = get(f1576(1.0, loop2_15223, pts3_15222, n3_15224), NM(7), SITE(16599)); (num(t25278) - num(get(s2_15228, NM(7), SITE(16600)))); })); }) - f3_15237);
(void)({ Arr* t25280 = array(1); spread(t25280, ({ Value t25289 = f1576(1.0, loop2_15223, pts3_15222, n3_15224); f1577(s2_15228, t25289, ({ double t25287 = (num(get(s2_15228, NM(126), SITE(16601))) * std::fabs(std::tan((std::atan2(std::sin(g_15238), std::cos(g_15238)) / 2.0)))); double t25288 = (0.5 * ({ double t25283 = ({ Value t25281 = get(f1576(1.0, loop2_15223, pts3_15222, n3_15224), NM(7), SITE(16602)); (num(t25281) - num(get(s2_15228, NM(7), SITE(16603)))); }); Jhypot(t25283, ({ Value t25282 = get(f1576(1.0, loop2_15223, pts3_15222, n3_15224), NM(8), SITE(16604)); (num(t25282) - num(get(s2_15228, NM(8), SITE(16605)))); })); })); Jmin(Jmin(t25287, t25288), (0.5 * ({ double t25286 = ({ Value t25284 = get(e_15236, NM(7), SITE(16606)); (num(t25284) - num(get(s2_15228, NM(7), SITE(16607)))); }); Jhypot(t25286, ({ Value t25285 = get(e_15236, NM(8), SITE(16608)); (num(t25285) - num(get(s2_15228, NM(8), SITE(16609)))); })); }))); })); })); const Value t25280r = call(go4_15172, undefined, t25280->a, uint32_t(t25280->n)); keep(t25280); t25280r; });
}
} else {
(void)({ const Value t25290[] = {get(s2_15228, NM(7), SITE(16610)), get(s2_15228, NM(8), SITE(16611))}; call(go4_15172, undefined, t25290, uint32_t(2)); });
}
double i_15229 = 0.0;
if (truthy(({ const Value t25294 = ({ const Value t25291 = loop2_15223; !truthy(t25291) ? t25291 : Value(!truthy(get(s2_15228, NM(128), SITE(16612)))); }); !truthy(t25294) ? t25294 : Value(!truthy(({ const Value t25292 = pts3_15222; ({ const Value t25293[] = {Value(function(w1578, "", 1, {}, 2))}; invoke(t25292, NM(55), SITE(16613), t25293, uint32_t(1)); }); }))); }))) {
{
(void)f1568(p_15162, ({ Arr* t25295 = array(2); spread(t25295, pts3_15222); t25295->push(s2_15228); Value{t25295}; }), Value(true));
return undefined;
}
}
if (truthy(({ const Value t25296 = loop2_15223; !truthy(t25296) ? t25296 : Value(!truthy(get(s2_15228, NM(128), SITE(16614)))); }))) {
{
while (!truthy(get(element(pts3_15222, i_15229), NM(128), SITE(16615)))) {
(i_15229 = (i_15229 + 1.0));
}
(void)({ const Value t25297 = p_15162; ({ const Value t25298[] = {get(element(pts3_15222, i_15229), NM(7), SITE(16616)), get(element(pts3_15222, i_15229), NM(8), SITE(16617))}; invoke(t25297, NM(166), SITE(16618), t25298, uint32_t(2)); }); });
}
}
{ Value e_15240 = add(Value(i_15229), m3_15226);
for (; less(Value(i_15229), e_15240, 0); ) {
{
Value a2_15241 = f1576(i_15229, loop2_15223, pts3_15222, n3_15224); Value b_15242 = f1576((i_15229 + 1.0), loop2_15223, pts3_15222, n3_15224); Value nxt_15243 = (truthy(({ const Value t25300 = loop2_15223; truthy(t25300) ? t25300 : Value(less(Value((i_15229 + 2.0)), n3_15224, 0)); })) ? f1576((i_15229 + 2.0), loop2_15223, pts3_15222, n3_15224) : null);
if (truthy(get(b_15242, NM(96), SITE(16619)))) {
{
(void)f1569(p_15162, a2_15241, b_15242);
(i_15229 = (i_15229 + 1.0));
continue;
}
}
if (truthy(({ const Value t25301 = get(a2_15241, NM(128), SITE(16620)); !truthy(t25301) ? t25301 : get(b_15242, NM(128), SITE(16621)); }))) {
{
if (truthy(({ const Value t25302 = get(b_15242, NM(126), SITE(16622)); !truthy(t25302) ? t25302 : nxt_15243; }))) {
{
double f3_15245 = ({ double t25305 = ({ Value t25303 = get(b_15242, NM(8), SITE(16623)); (num(t25303) - num(get(a2_15241, NM(8), SITE(16624)))); }); std::atan2(t25305, ({ Value t25304 = get(b_15242, NM(7), SITE(16625)); (num(t25304) - num(get(a2_15241, NM(7), SITE(16626)))); })); });
double g_15246 = (({ double t25308 = ({ Value t25306 = get(nxt_15243, NM(8), SITE(16627)); (num(t25306) - num(get(b_15242, NM(8), SITE(16628)))); }); std::atan2(t25308, ({ Value t25307 = get(nxt_15243, NM(7), SITE(16629)); (num(t25307) - num(get(b_15242, NM(7), SITE(16630)))); })); }) - f3_15245);
(void)(g_15246 = ({ double t25309 = std::sin(g_15246); std::atan2(t25309, std::cos(g_15246)); }));
double m4_15247 = ({ double t25317 = ({ Value t25310 = get(b_15242, NM(126), SITE(16631)); (num(t25310) * std::fabs(std::tan((g_15246 / 2.0)))); }); double t25318 = (0.5 * ({ double t25313 = ({ Value t25311 = get(b_15242, NM(7), SITE(16632)); (num(t25311) - num(get(a2_15241, NM(7), SITE(16633)))); }); Jhypot(t25313, ({ Value t25312 = get(b_15242, NM(8), SITE(16634)); (num(t25312) - num(get(a2_15241, NM(8), SITE(16635)))); })); })); Jmin(Jmin(t25317, t25318), (0.5 * ({ double t25316 = ({ Value t25314 = get(nxt_15243, NM(7), SITE(16636)); (num(t25314) - num(get(b_15242, NM(7), SITE(16637)))); }); Jhypot(t25316, ({ Value t25315 = get(nxt_15243, NM(8), SITE(16638)); (num(t25315) - num(get(b_15242, NM(8), SITE(16639)))); })); }))); }); const Value t25319 = listOf(f1577(b_15242, a2_15241, m4_15247)); Value x_15248 = element(t25319, 0.0); Value y_15249 = element(t25319, 1.0); const Value t25320 = listOf(f1577(b_15242, nxt_15243, m4_15247)); Value u_15250 = element(t25320, 0.0); Value v_15251 = element(t25320, 1.0);
(void)({ const Value t25321 = p_15162; ({ const Value t25322[] = {x_15248, y_15249}; invoke(t25321, NM(165), SITE(16640), t25322, uint32_t(2)); }); });
(void)({ Value t25323 = made(SHAPE(79), {x_15248, y_15249}); f1569(p_15162, t25323, made(SHAPE(299), {u_15250, v_15251, Value(std::tan((g_15246 / 4.0)))})); });
}
} else {
(void)({ const Value t25324 = p_15162; ({ const Value t25325[] = {get(b_15242, NM(7), SITE(16641)), get(b_15242, NM(8), SITE(16642))}; invoke(t25324, NM(165), SITE(16643), t25325, uint32_t(2)); }); });
}
(i_15229 = (i_15229 + 1.0));
continue;
}
}
Value run10_15244 = listed({a2_15241});
do {
(void)({ const Value t25326 = run10_15244; ({ const Value t25327[] = {f1576((i_15229 = (i_15229 + 1.0)), loop2_15223, pts3_15222, n3_15224)}; invoke(t25326, NM(2), SITE(16644), t25327, uint32_t(1)); }); });
} while ((less(Value(i_15229), e_15240, 0) && !truthy(get(f1576(i_15229, loop2_15223, pts3_15222, n3_15224), NM(128), SITE(16645)))));
(void)f1568(p_15162, run10_15244, undefined);
}
} }
return undefined;
}
// moto 44573
Value f1606(Value st4_15455) { Globals& G = *now_; 
const Value t25673 = listOf(({ const Value t25671 = ({ const Value t25669 = ({ const Value t25667 = st4_15455; ({ const Value t25668[] = {Value(5.0)}; invoke(t25667, NM(211), SITE(16807), t25668, uint32_t(1)); }); }); ({ const Value t25670[] = {TX(1397)}; invoke(t25669, NM(20), SITE(16808), t25670, uint32_t(1)); }); }); ({ const Value t25672[] = {Value(function(w1607, "", 1, {}, 2))}; invoke(t25671, NM(16), SITE(16809), t25672, uint32_t(1)); }); })); Value a2_15456 = element(t25673, 0.0); Value rim4_15457 = element(t25673, 1.0); Value disc_15458 = element(t25673, 2.0); Value hub2_15459 = element(t25673, 3.0); Value laced_15460 = ({ const Value t25674 = a2_15456; ({ const Value t25675[] = {TX(1407)}; invoke(t25674, NM(354), SITE(16810), t25675, uint32_t(1)); }); }); double n3_15461 = (truthy(laced_15460) ? num(element(({ const Value t25676 = a2_15456; ({ const Value t25677[] = {TX(197)}; invoke(t25676, NM(20), SITE(16811), t25677, uint32_t(1)); }); }), 1.0)) : 0.0); Value plate5_15462 = construct(global(NM(369), SITE(16812)), nullptr, uint32_t(0)); Value hole5_15463 = construct(global(NM(369), SITE(16813)), nullptr, uint32_t(0)); const Value t25681 = listOf(({ const Value t25679 = ({ const Value t25678 = hub2_15459; truthy(t25678) ? t25678 : TX(1408); }); ({ const Value t25680[] = {TX(1)}; invoke(t25679, NM(20), SITE(16814), t25680, uint32_t(1)); }); })); Value hr_15464 = element(t25681, 0.0); Value t25682 = element(t25681, 1.0); if (t25682.undef()) t25682 = TX(1409); Value hm_15465 = t25682; Value p_15466 = construct(global(NM(369), SITE(16815)), nullptr, uint32_t(0)); Value q2_15467 = construct(global(NM(369), SITE(16816)), nullptr, uint32_t(0));
if (truthy(laced_15460)) {
{ double i_15469 = 0.0;
for (; (i_15469 < n3_15461); (i_15469 = (i_15469 + 1.0))) {
{
double t_15470 = (({ double t25684 = i_15469; (t25684 * G.TAU22_1286); }) / n3_15461); double g_15471 = ((Jmod(i_15469, 4.0) < 2.0) ? 1.0 : (-1.0)); double h4_15472 = 0.2; double b_15473 = (t_15470 + (g_15471 * 0.98));
(void)({ const Value t25685 = p_15466; ({ const Value t25686[] = {Value((h4_15472 * std::cos(b_15473))), Value((h4_15472 * std::sin(b_15473)))}; invoke(t25685, NM(166), SITE(16817), t25686, uint32_t(2)); }); });
(void)({ const Value t25687 = p_15466; ({ const Value t25688[] = {Value((0.95 * std::cos(t_15470))), Value((0.95 * std::sin(t_15470)))}; invoke(t25687, NM(165), SITE(16818), t25688, uint32_t(2)); }); });
if ((Jmod(i_15469, 4.0) == 0.0)) {
{
(void)({ const Value t25689 = q2_15467; ({ const Value t25690[] = {Value((0.1 * std::cos(t_15470))), Value((0.1 * std::sin(t_15470)))}; invoke(t25689, NM(166), SITE(16819), t25690, uint32_t(2)); }); });
(void)({ const Value t25691 = q2_15467; ({ const Value t25692[] = {Value((0.95 * std::cos(t_15470))), Value((0.95 * std::sin(t_15470)))}; invoke(t25691, NM(165), SITE(16820), t25692, uint32_t(2)); }); });
}
}
}
} }
} else {
{
(void)({ const Value t25693 = plate5_15462; ({ const Value t25694[] = {Value(1.0), Value(0.0)}; invoke(t25693, NM(166), SITE(16821), t25694, uint32_t(2)); }); });
(void)({ const Value t25695 = plate5_15462; ({ const Value t25696[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1286)}; invoke(t25695, NM(175), SITE(16822), t25696, uint32_t(5)); }); });
(void)({ const Value t25697 = plate5_15462; invoke(t25697, NM(164), SITE(16823), nullptr, uint32_t(0)); });
(void)f1581(plate5_15462, hole5_15463, element(({ const Value t25700 = ({ const Value t25698 = a2_15456; ({ const Value t25699[] = {Value(5.0)}; invoke(t25698, NM(211), SITE(16824), t25699, uint32_t(1)); }); }); ({ const Value t25701[] = {TX(488)}; invoke(t25700, NM(20), SITE(16825), t25701, uint32_t(1)); }); }), 0.0), Value(true));
(void)f1581(p_15466, q2_15467, ({ const Value t25702 = a2_15456; ({ const Value t25703[] = {Value(5.0)}; invoke(t25702, NM(211), SITE(16826), t25703, uint32_t(1)); }); }), Value(true));
}
}
return ({ const Value t25704 = global(NM(50), SITE(16827)); ({ const Value t25705[] = {listed({p_15466, q2_15467, Value(0.0)}), made(SHAPE(304), {made(SHAPE(305), {laced_15460, Value(n3_15461), plate5_15462, ({ const Value t25707 = ({ const Value t25706[] = {rim4_15457}; call(global(NM(228), SITE(16828)), undefined, t25706, uint32_t(1)); }); truthy(t25707) ? t25707 : Value(1.6); }), element(({ const Value t25709 = ({ const Value t25708 = rim4_15457; truthy(t25708) ? t25708 : TX(2); }); ({ const Value t25710[] = {TX(1)}; invoke(t25709, NM(20), SITE(16829), t25710, uint32_t(1)); }); }), 1.0), (truthy(disc_15458) ? ({ const Value t25713 = ({ const Value t25711 = disc_15458; ({ const Value t25712[] = {TX(1)}; invoke(t25711, NM(20), SITE(16830), t25712, uint32_t(1)); }); }); ({ const Value t25714[] = {global(NM(1043), SITE(16831))}; invoke(t25713, NM(16), SITE(16832), t25714, uint32_t(1)); }); }) : null), Value(num(hr_15464)), hm_15465})})}; invoke(t25704, NM(427), SITE(16833), t25705, uint32_t(2)); }); });
}
// wash4 44871
Value f1646(Value q2_15659, double al_15660, Value ctx_15563, Value topL_15594, Value footL_15595, Value P14_15580, Value o_15568, Value rgb10_15601, Value lum2_15584, Value base10_15591) { if (missing(al_15660)) al_15660 = 1.0; 
Value g_15661 = ({ const Value t26221 = ctx_15563; ({ const Value t26222[] = {Value(0.0), topL_15594, Value(0.0), footL_15595}; invoke(t26221, NM(265), SITE(17278), t26222, uint32_t(4)); }); }); double z_15662 = (truthy(get(P14_15580, NM(1107), SITE(17279))) ? 0.55 : 1.0);
for (Walk t26223(({ Arr* t26225 = array(8); spread(t26225, (truthy(get(o_15568, NM(1034), SITE(17280))) ? listed({listed({Value(0.0), Value(255.0), Value(0.3)}), listed({Value(0.2), Value(255.0), Value(0.15)}), listed({Value(0.36), Value(255.0), Value(0.1)}), listed({Value(0.46), Value(255.0), Value(0.04)})}) : listed({listed({Value(0.0), Value(255.0), Value(0.19)}), listed({Value(0.2), Value(255.0), Value(0.1)}), listed({Value(0.36), Value(255.0), Value(0.05)}), listed({Value(0.46), Value(255.0), Value(0.02)})}))); t26225->push(listed({Value(0.52), Value(0.0), Value(0.03)})); t26225->push(listed({Value(0.62), Value(0.0), Value(0.16)})); t26225->push(listed({Value(0.71), Value(0.0), Value(0.34)})); t26225->push(listed({Value(0.79), Value(0.0), Value(0.53)})); t26225->push(listed({Value(0.87), Value(0.0), Value(0.71)})); t26225->push(listed({Value(0.94), Value(0.0), Value(0.84)})); t26225->push(listed({Value(1.0), Value(0.0), Value(0.92)})); Value{t26225}; })); t26223.next();) { const Value t26224 = listOf(t26223.now()); Value t_15663 = element(t26224, 0.0); Value w_15664 = element(t26224, 1.0); Value v_15665 = element(t26224, 2.0);
(void)({ const Value t26226 = g_15661; ({ const Value t26227[] = {t_15663, (truthy(w_15664) ? glue({TX(85), rgb10_15601, TX(1), Value(({ double t26228 = (num(v_15665) * z_15662); (t26228 * (less(lum2_15584, Value(0.2), 0) ? 0.55 : 1.0)); })), TX(21)}) : glue({TX(251), v_15665, TX(21)}))}; invoke(t26226, NM(43), SITE(17281), t26227, uint32_t(2)); }); });
}
(void)({ const double t26229 = (num(base10_15591) * al_15660); set(ctx_15563, NM(45), Value(t26229), SITE(17282)); t26229; });
(void)({ const Value t26230 = g_15661; set(ctx_15563, NM(25), t26230, SITE(17283)); t26230; });
(void)({ const Value t26231 = ctx_15563; ({ const Value t26232[] = {q2_15659}; invoke(t26231, NM(161), SITE(17284), t26232, uint32_t(1)); }); });
return undefined;
}
// c2 45027
Value f1657(Value v_15736, Value free4_15728, Value tone3_15581) { Globals& G = *now_; 
return (truthy(free4_15728) ? ({ const Value t26462[] = {v_15736}; call(tone3_15581, undefined, t26462, uint32_t(1)); }) : ({ const Value t26463[] = {({ const Value t26464[] = {TX(1507), v_15736, Value(0.24)}; call(G.mix5_1318, undefined, t26464, uint32_t(3)); })}; call(tone3_15581, undefined, t26463, uint32_t(1)); }));
}
// flyer 55358
Value f1983(Value turn6_18918, double clear2_18919, Box* time_18588, Value world_18575, Box* view10_18611, Box* here3_18601, Value box10_18574, Box* w_18578, Box* f3_18594, Value st4_18576, Box* yh_18606, Box* L3_18630, Box* c2_18573, Value h4_18579) { Globals& G = *now_; 
double P15_18920 = 260.0; double n3_18921 = std::floor((num(time_18588->v) / P15_18920)); double u_18922 = ((((num(time_18588->v) / P15_18920) - n3_18921) * 1.9) - 0.1); Value r_18923 = (truthy(get(get(world_18575, NM(78), SITE(21723)), NM(848), SITE(21724))) ? Value(1.0) : ({ const Value t33600[] = {get(world_18575, NM(106), SITE(21722)), Value(850.0), Value(n3_18921)}; call(G.hash_226, undefined, t33600, uint32_t(3)); })); Value jet_18924 = (equal(({ Value t33603; t33603 = ({ const Value t33604 = get(world_18575, NM(1406), SITE(21727)); if (t33604.none()) goto L33602; get(t33604, NM(115), SITE(21728)); }); L33602: t33603; }), Value(n3_18921)) ? get(world_18575, NM(1406), SITE(21725)) : ({ const Value t33601 = made(SHAPE(380), {Value(n3_18921), view10_18611->v}); set(world_18575, NM(1406), t33601, SITE(21726)); t33601; }));
if (((((u_18922 > 0.0) && (u_18922 < 1.0)) && less(r_18923, Value(0.75), 0)) && less(get(here3_18601->v, NM(186), SITE(21729)), Value(0.7), 0))) {
{
double dir_18927 = (less(r_18923, Value(0.37), 0) ? 1.0 : (-1.0)); Value way3_18928 = add(({ const Value t33605 = Value(function(w1984, "", 1, {}, 2)); ({ const Value t33606[] = {Value((num(get(jet_18924, NM(322), SITE(21730))) - num(view10_18611->v)))}; call(t33605, undefined, t33606, uint32_t(1)); }); }), Value(((dir_18927 * (u_18922 - 0.5)) * 1.7))); Value X_18929 = ({ Value t33609 = ({ Value t33607 = get(box10_18574, NM(7), SITE(21731)); add(t33607, Value((num(w_18578->v) / 2.0))); }); add(t33609, Value((num(f3_18594->v) * num((truthy(get(st4_18576, NM(15), SITE(21732))) ? way3_18928 : Value(std::tan(num(({ const Value t33608[] = {way3_18928, Value((-1.3)), Value(1.3)}; call(G.clamp4_222, undefined, t33608, uint32_t(3)); }))))))))); }); double Y2_18930 = (num(yh_18606->v) - ({ double t33612 = (num(f3_18594->v) * std::tan((0.19 + (0.15 * num(({ const Value t33610[] = {get(world_18575, NM(106), SITE(21733)), Value(851.0), Value(n3_18921)}; call(G.hash_226, undefined, t33610, uint32_t(3)); })))))); (t33612 / (truthy(get(st4_18576, NM(15), SITE(21734))) ? 1.0 : std::cos(num(({ const Value t33611[] = {way3_18928, Value((-1.3)), Value(1.3)}; call(G.clamp4_222, undefined, t33611, uint32_t(3)); }))))); }));
if (less(get(L3_18630->v, NM(203), SITE(21735)), Value(0.98), 0)) {
{
double len3_18932 = ({ double t33614 = (num(f3_18594->v) * 0.135); (t33614 * num(add(Value(0.4), ({ const Value t33613[] = {get(world_18575, NM(106), SITE(21736)), Value(852.0), Value(n3_18921)}; call(G.hash_226, undefined, t33613, uint32_t(3)); })))); }); Value g_18933 = ({ const Value t33615 = c2_18573->v; ({ const Value t33616[] = {X_18929, Value(0.0), Value((num(X_18929) - (dir_18927 * len3_18932))), Value(0.0)}; invoke(t33615, NM(265), SITE(21737), t33616, uint32_t(4)); }); });
Value tint4_18934 = element(({ const Value t33617 = L3_18630->v; ({ const Value t33618[] = {Value((({ double t33619 = (num(X_18929) - num(get(box10_18574, NM(7), SITE(21738)))); (t33619 - (num(w_18578->v) / 2.0)); }) / num(f3_18594->v))), Value(({ double t33620 = std::atan(((num(yh_18606->v) - Y2_18930) / num(f3_18594->v))); (t33620 / G.RAD7_1692); })), Value(1.0)}; invoke(t33617, NM(186), SITE(21739), t33618, uint32_t(3)); }); }), 1.0);
(void)({ const Value t33621 = g_18933; ({ const Value t33622[] = {Value(0.0), ({ const Value t33623[] = {tint4_18934, Value((0.8 * (1.0 - num(get(L3_18630->v, NM(203), SITE(21740))))))}; call(G.css2_1628, undefined, t33623, uint32_t(2)); })}; invoke(t33621, NM(43), SITE(21741), t33622, uint32_t(2)); }); });
(void)({ const Value t33624 = g_18933; ({ const Value t33625[] = {Value(1.0), ({ const Value t33626[] = {tint4_18934, Value(0.0)}; call(G.css2_1628, undefined, t33626, uint32_t(2)); })}; invoke(t33624, NM(43), SITE(21742), t33625, uint32_t(2)); }); });
(void)({ const Value t33627 = g_18933; set(c2_18573->v, NM(158), t33627, SITE(21743)); t33627; });
(void)({ const double t33628 = 1.0; set(c2_18573->v, NM(162), Value(t33628), SITE(21744)); t33628; });
(void)({ const Value t33629 = c2_18573->v; invoke(t33629, NM(159), SITE(21745), nullptr, uint32_t(0)); });
(void)({ const Value t33630 = c2_18573->v; ({ const Value t33631[] = {Value((num(X_18929) - (dir_18927 * 3.0))), Value(Y2_18930)}; invoke(t33630, NM(166), SITE(21746), t33631, uint32_t(2)); }); });
(void)({ const Value t33632 = c2_18573->v; ({ const Value t33633[] = {Value((num(X_18929) - (dir_18927 * len3_18932))), Value((Y2_18930 + (len3_18932 * 0.03)))}; invoke(t33632, NM(165), SITE(21747), t33633, uint32_t(2)); }); });
(void)({ const Value t33634 = c2_18573->v; invoke(t33634, NM(163), SITE(21748), nullptr, uint32_t(0)); });
(void)({ Value t33637 = c2_18573->v; ({ const Value t33636 = ({ const Value t33635[] = {G.WHITE8_1702, Value((0.6 * (1.0 - num(get(L3_18630->v, NM(203), SITE(21749))))))}; call(G.css2_1628, undefined, t33635, uint32_t(2)); }); set(t33637, NM(25), t33636, SITE(21750)); t33636; }); });
(void)({ const Value t33638 = c2_18573->v; ({ const Value t33639[] = {Value((num(X_18929) - 1.0)), Value((Y2_18930 - 0.5)), Value(2.2), Value(1.0)}; invoke(t33638, NM(44), SITE(21751), t33639, uint32_t(4)); }); });
}
}
if (less(get(L3_18630->v, NM(203), SITE(21752)), Value(0.05), 1)) {
{
double b_18935 = Jmod(num(time_18588->v), 1.2);
(void)({ Value t33643 = c2_18573->v; ({ const Value t33642 = ({ const Value t33640[] = {((b_18935 < 0.09) ? G.WHITE8_1702 : G.RED7_1703), Value((num(({ const Value t33641[] = {get(L3_18630->v, NM(203), SITE(21753)), Value(0.05), Value(0.9)}; call(G.ease_225, undefined, t33641, uint32_t(3)); })) * ((b_18935 < 0.09) ? 0.95 : 0.55)))}; call(G.css2_1628, undefined, t33640, uint32_t(2)); }); set(t33643, NM(25), t33642, SITE(21754)); t33642; }); });
(void)({ const Value t33644 = c2_18573->v; ({ const Value t33645[] = {Value((num(X_18929) - 0.8)), Value((Y2_18930 - 0.8)), Value(1.6), Value(1.6)}; invoke(t33644, NM(44), SITE(21755), t33645, uint32_t(4)); }); });
}
}
}
}
double m3_18925 = std::floor((num(time_18588->v) / 700.0)); double q2_18926 = (({ double t33647 = ((num(time_18588->v) - (m3_18925 * 700.0)) - 80.0); (t33647 - (500.0 * num(({ const Value t33646[] = {get(world_18575, NM(106), SITE(21756)), Value(853.0), Value(m3_18925)}; call(G.hash_226, undefined, t33646, uint32_t(3)); })))); }) / 0.7);
if (((((q2_18926 > 0.0) && (q2_18926 < 1.0)) && (clear2_18919 > 0.05)) && !truthy(get(get(world_18575, NM(78), SITE(21757)), NM(848), SITE(21758))))) {
{
Value X_18936 = add(({ Value t33649 = get(box10_18574, NM(7), SITE(21759)); add(t33649, Value((num(w_18578->v) * (0.2 + (0.6 * num(({ const Value t33648[] = {get(world_18575, NM(106), SITE(21760)), Value(854.0), Value(m3_18925)}; call(G.hash_226, undefined, t33648, uint32_t(3)); }))))))); }), Value((q2_18926 * 70.0))); Value Y2_18937 = add(({ Value t33650 = get(box10_18574, NM(8), SITE(21761)); add(t33650, Value((num(h4_18579) * 0.12))); }), Value((q2_18926 * 26.0)));
(void)({ Value t33654 = c2_18573->v; ({ const Value t33653 = ({ const Value t33651[] = {G.WHITE8_1702, Value(((0.7 * std::sin((q2_18926 * M_PI))) * num(({ const Value t33652[] = {Value((clear2_18919 * 1.4))}; call(G.clamp4_222, undefined, t33652, uint32_t(1)); }))))}; call(G.css2_1628, undefined, t33651, uint32_t(2)); }); set(t33654, NM(158), t33653, SITE(21762)); t33653; }); });
(void)({ const double t33655 = 1.0; set(c2_18573->v, NM(162), Value(t33655), SITE(21763)); t33655; });
(void)({ const Value t33656 = c2_18573->v; invoke(t33656, NM(159), SITE(21764), nullptr, uint32_t(0)); });
(void)({ const Value t33657 = c2_18573->v; ({ const Value t33658[] = {X_18936, Y2_18937}; invoke(t33657, NM(166), SITE(21765), t33658, uint32_t(2)); }); });
(void)({ const Value t33659 = c2_18573->v; ({ const Value t33660[] = {Value((num(X_18936) - 26.0)), Value((num(Y2_18937) - 9.6))}; invoke(t33659, NM(165), SITE(21766), t33660, uint32_t(2)); }); });
(void)({ const Value t33661 = c2_18573->v; invoke(t33661, NM(163), SITE(21767), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 57182
Value w2083(const Call& c) { (void)c;     Value q2_19756 = c[0]; Value r_19757 = c[1]; 
return add(q2_19756, element(r_19757, 1.0));
}
// function 57864
Value w2130(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_20041 = c.fn->held_()[2]; Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_18575 = c.fn->held_()[4]; Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_20040 = c.fn->held_()[11]; const double m3_20044 = num(c.fn->held_()[12]);  Value X_20067 = c[0]; Value i_20068 = c[1]; 
const Value t36801 = listOf(f2127(X_20067, PX_18609, zf_20041, PY_18610, world_18575, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603)); Value x_20069 = element(t36801, 0.0); Value y_20070 = element(t36801, 1.0);
(void)({ const Value t36802 = c2_18573->v; const Value t36803 = element(t36802, (truthy(i_20068) ? TX(102) : TX(103))); ({ const Value t36804[] = {x_20069, Value((num(y_20070) - (f2128(X_20067, g_20040, m3_20044) * 0.5)))}; call(t36803, t36802, t36804, uint32_t(2)); }); });
return undefined;
}
// function 57910
Value w2139(const Call& c) { (void)c;   const Value z__20100 = c.fn->held_()[0];   
return z__20100;
}
// dry6 55020
Value f2233(Value q2_20742, Value world_18575, Box* bare6_18621) { Globals& G = *now_; 
return (truthy(get(get(world_18575, NM(78), SITE(24586)), NM(848), SITE(24587))) ? q2_20742 : ({ const Value t38542[] = {q2_20742, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(bare6_18621->v) * 0.3))}; call(G.mixc2_1629, undefined, t38542, uint32_t(3)); }));
}
Value w2233(const Call& c) { (void)c; const Value world_18575 = c.fn->held_()[0]; Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2233(c[0], world_18575, bare6_18621)); }
// airy2 55022
double f2234(Value z_20743, Value st4_18576, Box* here3_18601) { 
return (truthy(get(st4_18576, NM(1342), SITE(24589))) ? 0.0 : (1.0 - std::exp(({ double t38543 = ((-3.912) * num(z_20743)); (t38543 / num(get(here3_18601->v, NM(184), SITE(24588)))); }))));
}
Value w2234(const Call& c) { (void)c; const Value st4_18576 = c.fn->held_()[0]; Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2234(c[0], st4_18576, here3_18601)); }
// function 55054
Value w2246(const Call& c) { (void)c;   const Value q2_20769 = c.fn->held_()[0]; const Value a2_20770 = c.fn->held_()[1];  Value K2_20771 = c[0]; 
return ({ const Value t38575 = K2_20771; const Value t38576 = element(t38575, q2_20769); ({ Arr* t38577 = array(1); spread(t38577, a2_20770); const Value t38577r = call(t38576, t38575, t38577->a, uint32_t(t38577->n)); keep(t38577); t38577r; }); });
}
// function 55075
Value w2251(const Call& c) { (void)c;   const Value st4_18576 = c.fn->held_()[0]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_18574 = c.fn->held_()[9]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_18575 = c.fn->held_()[11]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[78].b); const Value paint4_20782 = c.fn->held_()[79]; const Value mk_20783 = c.fn->held_()[80];  Value K_20786 = c[0]; 
return f2250(({ const Value t38602 = K_20786; truthy(t38602) ? t38602 : f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); }), paint4_20782, mk_20783);
}
// function 62036
Value w2394(const Call& c) { (void)c;   const Value front6_21530 = c.fn->held_()[0]; const Value t_21534 = c.fn->held_()[1];   
return listed({front6_21530, t_21534});
}
// haul 67152
Value f2554(Value P14_22682, Value x_22683, double y_22684, double d_22685, bool full_22686) { 
Value q2_22687 = listed({Value(222.0), Value(174.0), Value(56.0)});
if (full_22686) {
(void)({ const Value t42185 = P14_22682; ({ const Value t42186[] = {f2555(listed({listed({Value((-6.0)), Value(5.4)}), listed({Value((-4.0)), Value(7.6)}), listed({Value(0.0), Value(8.2)}), listed({Value(3.0), Value(7.2)}), listed({Value(5.0), Value(6.4)})}), x_22683, d_22685, y_22684), listed({Value(160.0), Value(116.0), Value(90.0)})}; invoke(t42185, NM(245), SITE(26930), t42186, uint32_t(2)); }); });
}
(void)({ const Value t42187 = P14_22682; ({ const Value t42188[] = {f2555(listed({listed({Value((-6.8)), Value(3.6)}), listed({Value((-6.4)), Value(5.8)}), listed({Value(4.0), Value(6.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(7.0), Value(6.5)}), listed({Value(4.4), Value(5.8)}), listed({Value(2.4), Value(2.8)}), listed({Value((-3.0)), Value(2.4)})}), x_22683, d_22685, y_22684), q2_22687}; invoke(t42187, NM(245), SITE(26931), t42188, uint32_t(2)); }); });
(void)({ const Value t42189 = P14_22682; ({ const Value t42190[] = {f2555(listed({listed({Value(2.6), Value(1.6)}), listed({Value(2.6), Value(4.8)}), listed({Value(4.4), Value(5.6)}), listed({Value(6.0), Value(5.6)}), listed({Value(6.4), Value(3.2)}), listed({Value(6.4), Value(1.4)})}), x_22683, d_22685, y_22684), q2_22687}; invoke(t42189, NM(245), SITE(26932), t42190, uint32_t(2)); }); });
(void)({ const Value t42191 = P14_22682; ({ const Value t42192[] = {f2555(listed({listed({Value(4.4), Value(4.0)}), listed({Value(4.4), Value(5.3)}), listed({Value(5.9), Value(5.3)}), listed({Value(5.9), Value(4.0)})}), x_22683, d_22685, y_22684), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t42191, NM(245), SITE(26933), t42192, uint32_t(2)); }); });
(void)({ const Value t42193 = P14_22682; ({ const Value t42194[] = {f2555(listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-5.0)), Value(2.6)}), listed({Value(4.0), Value(2.6)}), listed({Value(4.0), Value(1.6)})}), x_22683, d_22685, y_22684), listed({Value(70.0), Value(66.0), Value(62.0)}), Value(false)}; invoke(t42193, NM(245), SITE(26934), t42194, uint32_t(3)); }); });
for (Walk t42195(listed({Value((-3.6)), Value(3.8)})); t42195.next();) { Value a2_22692 = t42195.now();
{
(void)({ const Value t42196 = P14_22682; ({ const Value t42197[] = {add(x_22683, Value((num(a2_22692) * d_22685))), Value((y_22684 + 1.75)), Value(1.75), listed({Value(48.0), Value(47.0), Value(47.0)})}; invoke(t42196, NM(231), SITE(26935), t42197, uint32_t(4)); }); });
(void)({ const Value t42198 = P14_22682; ({ const Value t42199[] = {add(x_22683, Value((num(a2_22692) * d_22685))), Value((y_22684 + 1.75)), Value(0.8), q2_22687}; invoke(t42198, NM(231), SITE(26936), t42199, uint32_t(4)); }); });
}
}
(void)({ const Value t42200 = P14_22682; ({ const Value t42201[] = {add(x_22683, Value((6.4 * d_22685))), Value((y_22684 + 2.4)), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)})}; invoke(t42200, NM(257), SITE(26937), t42201, uint32_t(4)); }); });
(void)({ const Value t42202 = P14_22682; ({ const Value t42203[] = {add(x_22683, Value((7.4 * d_22685))), Value((y_22684 + 2.3)), Value(3.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)}; invoke(t42202, NM(259), SITE(26938), t42203, uint32_t(5)); }); });
return undefined;
}
// function 69112
Value w2563(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_22732 = c.fn->held_()[0]; const Value d_22733 = c.fn->held_()[1];  Value P14_22734 = c[0]; Value r_22735 = c[1]; Value i_22736 = c[2]; Value X_22737 = c[3]; Value Q2_22738 = c[4]; Value K2_22739 = c[5]; Value on13_22740 = c[6]; 
Value town2_22741 = ({ const Value t42273[] = {K2_22739, X_22737}; call(G.townAt_369, undefined, t42273, uint32_t(2)); }); Value sorts_22742 = listed({Value(3.0), Value(5.0), Value(7.0), Value(5.0), Value(3.0), Value(7.0)}); Value own8_22743 = ({ const Value t42275 = ({ const Value t42274[] = {get(K2_22739, NM(119), SITE(26984)), town2_22741, Value(26.0), Value(18.0), Value(4.0)}; call(G.once_368, undefined, t42274, uint32_t(5)); }); ({ const Value t42276[] = {i_22736}; invoke(t42275, NM(357), SITE(26985), t42276, uint32_t(1)); }); }); double turn5_22744 = double(i32((num(({ const Value t42277[] = {get(get(K2_22739, NM(119), SITE(26986)), NM(106), SITE(26987)), Value(1911.0), Value(double(i32(num(get(town2_22741, NM(77), SITE(26988)))) | i32(0.0)))}; call(G.hash_226, undefined, t42277, uint32_t(3)); })) * 16.0)) | i32(0.0)); Value o_22745 = (equal(own8_22743, Value(6.0)) ? Value(4.0) : (equal(own8_22743, Value(11.0)) ? Value(6.0) : (less(own8_22743, Value(0.0), 3) ? Value(((Jmod(num(own8_22743), 3.0) == 1.0) ? 1.0 : (equal(own8_22743, Value(9.0)) ? 2.0 : 0.0))) : element(sorts_22742, Jmod((Jmod(num(i_22736), 6.0) + 6.0), 6.0))))); Value C5_22746 = ({ Value t42279 = G.NEON2_1889; element(t42279, ({ Value t42278 = G.COLS2_1922; element(t42278, Jmod((Jmod(num(i_22736), 6.0) + 6.0), 6.0)); })); }); Value D9_22747 = ({ Value t42281 = G.NEON2_1889; element(t42281, ({ Value t42280 = G.COLS2_1922; element(t42280, Jmod((Jmod(((num(i_22736) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); });
if (less(o_22745, Value(3.0), 0)) {
{
double h4_22748 = (10.0 + (4.0 * num(({ const Value t42282[] = {Value(1.0)}; call(r_22735, undefined, t42282, uint32_t(1)); })))); Value n3_22749 = ({ Value t42285 = G.NAMES6_2099; element(t42285, Jmod(({ double t42284 = ({ Value t42283 = add(own8_22743, Value(turn5_22744)); (num(t42283) - double(less(own8_22743, Value(6.0), 1))); }); (t42284 - double(less(own8_22743, Value(11.0), 1))); }), 16.0)); });
(void)f2558(K2_22739, P14_22734, 1.0, 23.0, h4_22748, C5_22746, D9_22747, n3_22749, Value(double(i32(num(i_22736)) & i32(1023.0))));
if (equal(o_22745, Value(1.0))) {
{
(void)({ const Value t42286 = P14_22734; ({ const Value t42287[] = {listed({listed({listed({Value(4.0), Value((h4_22748 - 2.0))}), listed({Value(4.0), Value((h4_22748 + 11.0))})})}), listed({Value(150.0), Value(150.0), Value(154.0)}), Value(2.0)}; invoke(t42286, NM(246), SITE(26989), t42287, uint32_t(3)); }); });
(void)({ const Value t42288 = P14_22734; ({ const Value t42289[] = {Value(2.4), Value(h4_22748), Value(3.2), Value(11.0), listed({Value(58.0), Value(46.0), Value(70.0)})}; invoke(t42288, NM(82), SITE(26990), t42289, uint32_t(5)); }); });
(void)({ const Value t42290[] = {K2_22739, P14_22734, ({ const Value t42297 = element(({ const Value t42295 = ({ const Value t42293 = ({ const Value t42291 = n3_22749; ({ const Value t42292[] = {TX(1946), TX(2)}; invoke(t42291, NM(1537), SITE(26991), t42292, uint32_t(2)); }); }); ({ const Value t42294[] = {TX(197)}; invoke(t42293, NM(20), SITE(26992), t42294, uint32_t(1)); }); }); ({ const Value t42296[] = {Value(function(w2564, "", 2, {}, 2))}; invoke(t42295, NM(67), SITE(26993), t42296, uint32_t(1)); }); }), 0.0); ({ const Value t42298[] = {Value(0.0), Value(10.0)}; invoke(t42297, NM(211), SITE(26994), t42298, uint32_t(2)); }); }), Value(4.0), Value((h4_22748 + 10.8)), Value(Jmin(1.42, ((10.4 / num(lengthOf(element(({ const Value t42303 = ({ const Value t42301 = ({ const Value t42299 = n3_22749; ({ const Value t42300[] = {TX(1946), TX(2)}; invoke(t42299, NM(1537), SITE(26995), t42300, uint32_t(2)); }); }); ({ const Value t42302[] = {TX(197)}; invoke(t42301, NM(20), SITE(26996), t42302, uint32_t(1)); }); }); ({ const Value t42304[] = {Value(function(w2565, "", 2, {}, 2))}; invoke(t42303, NM(67), SITE(26997), t42304, uint32_t(1)); }); }), 0.0), SITE(26998)))) * 0.96))), D9_22747, on13_22740}; call(G.down_2092, undefined, t42290, uint32_t(8)); });
(void)({ const Value t42305[] = {K2_22739, P14_22734, listed({listed({listed({Value(2.4), Value(h4_22748)}), listed({Value(2.4), Value((h4_22748 + 11.0))}), listed({Value(5.6), Value((h4_22748 + 11.0))}), listed({Value(5.6), Value(h4_22748)})})}), C5_22746, Value(1.6)}; call(G.tube3_1894, undefined, t42305, uint32_t(5)); });
}
} else {
if (equal(o_22745, Value(2.0))) {
(void)({ const Value t42306[] = {K2_22739, P14_22734, Value(function(w2566, "", 2, {Value(h4_22748), C5_22746}, 2))}; call(G.alive_1682, undefined, t42306, uint32_t(3)); });
}
}
}
} else {
if (equal(o_22745, Value(3.0))) {
{
(void)({ const Value t42307 = P14_22734; ({ const Value t42308[] = {Value(0.0), Value(0.0), Value(25.0), Value(6.4), ({ Value t42310 = listed({listed({Value(206.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(206.0), Value(178.0)}), listed({Value(176.0), Value(196.0), Value(186.0)}), listed({Value(214.0), Value(156.0), Value(132.0)})}); element(t42310, double(i32((num(({ const Value t42309[] = {Value(6.0)}; call(r_22735, undefined, t42309, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t42307, NM(82), SITE(26999), t42308, uint32_t(5)); }); });
{ double f3_22756 = 0.0;
for (; (f3_22756 < 2.0); (f3_22756 = (f3_22756 + 1.0))) {
{ double e_22757 = 0.0;
for (; (e_22757 < 6.0); (e_22757 = (e_22757 + 1.0))) {
{
(void)({ const Value t42313 = P14_22734; ({ const Value t42314[] = {Value((1.0 + (e_22757 * 4.0))), Value(((f3_22756 * 3.1) + 0.2)), Value(1.0), Value(2.1), ({ Value t42316 = listed({listed({Value(66.0), Value(110.0), Value(116.0)}), listed({Value(176.0), Value(84.0), Value(60.0)}), listed({Value(96.0), Value(74.0), Value(110.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t42316, double(i32((num(({ const Value t42315[] = {Value(7.0)}; call(r_22735, undefined, t42315, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t42313, NM(82), SITE(27000), t42314, uint32_t(5)); }); });
(void)({ const Value t42317 = P14_22734; ({ const Value t42318[] = {Value((2.4 + (e_22757 * 4.0))), Value(((f3_22756 * 3.1) + 1.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t42320 = ({ double t42319 = (double(i32(num(i_22736)) & i32(127.0)) * 7.0); (t42319 + (f3_22756 * 6.0)); }); (t42320 + e_22757); }))}; invoke(t42317, NM(254), SITE(27001), t42318, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t42321 = P14_22734; ({ const Value t42322[] = {Value((-0.3)), Value(3.0), Value(25.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t42321, NM(82), SITE(27002), t42322, uint32_t(5)); }); });
(void)({ const Value t42323 = P14_22734; ({ const Value t42324[] = {({ const Value t42327 = ({ const Value t42325 = global(NM(154), SITE(27003)); ({ const Value t42326[] = {made(SHAPE(11), {Value(24.0)}), Value(function(w2567, "", 2, {}, 2))}; invoke(t42325, NM(100), SITE(27004), t42326, uint32_t(2)); }); }); ({ const Value t42328[] = {listed({listed({listed({Value(0.0), Value(4.12)}), listed({Value(25.0), Value(4.12)})})})}; invoke(t42327, NM(386), SITE(27005), t42328, uint32_t(1)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t42323, NM(246), SITE(27006), t42324, uint32_t(3)); }); });
(void)({ const Value t42329 = P14_22734; ({ const Value t42330[] = {Value(20.0), Value(0.0), Value(0.6), Value(12.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t42329, NM(82), SITE(27007), t42330, uint32_t(5)); }); });
{
Value q2_22760 = ({ Value t42332 = listed({listed({Value(176.0), Value(62.0), Value(60.0)}), listed({Value(40.0), Value(84.0), Value(112.0)}), listed({Value(150.0), Value(100.0), Value(40.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t42332, double(i32((num(({ const Value t42331[] = {Value(8.0)}; call(r_22735, undefined, t42331, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double e_22761 = double(i32((num(({ const Value t42333[] = {Value(9.0)}; call(r_22735, undefined, t42333, uint32_t(1)); })) * 3.0)) | i32(0.0));
(void)({ const Value t42334 = P14_22734; ({ const Value t42335[] = {((e_22761 == 0.0) ? listed({listed({Value(15.4), Value(8.0)}), listed({Value(16.6), Value(12.6)}), listed({Value(24.0), Value(13.4)}), listed({Value(25.2), Value(9.0)})}) : ((e_22761 == 1.0) ? listed({listed({Value(16.0), Value(8.0)}), listed({Value(16.0), Value(13.0)}), listed({Value(24.6), Value(13.0)}), listed({Value(24.6), Value(8.0)})}) : listed({listed({Value(15.2), Value(10.4)}), listed({Value(17.0), Value(13.0)}), listed({Value(23.6), Value(13.0)}), listed({Value(25.4), Value(10.4)}), listed({Value(23.6), Value(8.0)}), listed({Value(17.0), Value(8.0)})}))), q2_22760}; invoke(t42334, NM(245), SITE(27008), t42335, uint32_t(2)); }); });
}
(void)({ const Value t42336[] = {K2_22739, P14_22734, TX(1886), Value(20.3), Value(10.0), Value(2.0), get(G.NEON2_1889, NM(332), SITE(27009)), on13_22740}; call(G.word_2091, undefined, t42336, uint32_t(8)); });
(void)({ const Value t42337[] = {K2_22739, P14_22734, (less(({ const Value t42338[] = {Value(5.0)}; call(r_22735, undefined, t42338, uint32_t(1)); }), Value(0.5), 0) ? TX(1932) : TX(1947)), Value(20.3), Value(8.6), Value(0.8), get(G.NEON2_1889, NM(1538), SITE(27010))}; call(G.word_2091, undefined, t42337, uint32_t(7)); });
(void)({ const Value t42339[] = {K2_22739, P14_22734, Value(15.6), Value(8.0), Value(25.0), Value(8.9), Value(12.0)}; call(G.bulbs_2090, undefined, t42339, uint32_t(7)); });
(void)({ const Value t42340[] = {K2_22739, P14_22734, Value(function(w2568, "", 1, {X_22737, r_22735}, 2))}; call(G.alive_1682, undefined, t42340, uint32_t(3)); });
}
} else {
if (equal(o_22745, Value(4.0))) {
{
(void)({ const Value t42341 = P14_22734; ({ const Value t42342[] = {Value(2.0), Value(0.0), Value(9.0), Value(5.0), listed({Value(236.0), Value(230.0), Value(222.0)})}; invoke(t42341, NM(82), SITE(27011), t42342, uint32_t(5)); }); });
(void)({ const Value t42343 = P14_22734; ({ const Value t42344[] = {listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})}), ({ const Value t42345 = P14_22734; ({ const Value t42346[] = {listed({Value(206.0), Value(210.0), Value(216.0)})}; invoke(t42345, NM(249), SITE(27012), t42346, uint32_t(1)); }); })}; invoke(t42343, NM(245), SITE(27013), t42344, uint32_t(2)); }); });
(void)({ const Value t42347 = P14_22734; ({ const Value t42348[] = {listed({listed({Value(5.7), Value(0.0)}), listed({Value(5.7), Value(2.3)}), listed({Value(6.5), Value(3.0)}), listed({Value(7.3), Value(2.3)}), listed({Value(7.3), Value(0.0)})}), listed({Value(150.0), Value(90.0), Value(80.0)})}; invoke(t42347, NM(245), SITE(27014), t42348, uint32_t(2)); }); });
Value h4_22763 = listed({listed({Value(6.5), Value(5.0)}), listed({Value(5.5), Value(6.0)}), listed({Value(5.6), Value(6.8)}), listed({Value(6.1), Value(6.9)}), listed({Value(6.5), Value(6.4)}), listed({Value(6.9), Value(6.9)}), listed({Value(7.4), Value(6.8)}), listed({Value(7.5), Value(6.0)}), listed({Value(6.5), Value(5.0)})});
(void)({ const Value t42349[] = {K2_22739, P14_22734, listed({h4_22763, listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})})}), get(G.NEON2_1889, NM(808), SITE(27015)), Value(1.8)}; call(G.tube3_1894, undefined, t42349, uint32_t(5)); });
(void)({ const Value t42350 = P14_22734; ({ const Value t42351[] = {Value(13.0), Value(0.0), Value(0.4), Value(7.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t42350, NM(82), SITE(27016), t42351, uint32_t(5)); }); });
(void)({ const Value t42352 = P14_22734; ({ const Value t42353[] = {Value(12.6), Value(4.6), Value(11.4), Value(4.4), listed({Value(96.0), Value(52.0), Value(84.0)})}; invoke(t42352, NM(82), SITE(27017), t42353, uint32_t(5)); }); });
(void)({ const Value t42354[] = {K2_22739, P14_22734, TX(1948), Value(18.3), Value(7.0), Value(1.5), get(G.NEON2_1889, NM(808), SITE(27018)), on13_22740}; call(G.word_2091, undefined, t42354, uint32_t(8)); });
(void)({ const Value t42355[] = {K2_22739, P14_22734, TX(1949), Value(18.3), Value(5.4), Value(0.9), get(G.NEON2_1889, NM(332), SITE(27019))}; call(G.word_2091, undefined, t42355, uint32_t(7)); });
(void)({ const Value t42356[] = {P14_22734, Value(24.6), Value(0.0), Value(9.0), Value(double(i32(num(i_22736)) & i32(15.0)))}; call(G.palm_1773, undefined, t42356, uint32_t(5)); });
{ double e_22764 = 0.0;
for (; (e_22764 < 5.0); (e_22764 = (e_22764 + 1.0))) {
(void)({ const Value t42358 = P14_22734; ({ const Value t42359[] = {Value((14.0 + (e_22764 * 2.0))), Value(0.0), Value(0.8), TX(88), Value(e_22764)}; invoke(t42358, NM(261), SITE(27020), t42359, uint32_t(5)); }); });
} }
}
} else {
if (equal(o_22745, Value(5.0))) {
{
double h4_22765 = 7.6;
(void)({ const Value t42360 = P14_22734; ({ const Value t42361[] = {Value(0.0), Value(0.0), Value(25.6), Value(h4_22765), ({ Value t42363 = listed({listed({Value(116.0), Value(100.0), Value(104.0)}), listed({Value(150.0), Value(96.0), Value(78.0)}), listed({Value(166.0), Value(154.0), Value(136.0)}), listed({Value(92.0), Value(104.0), Value(112.0)})}); element(t42363, double(i32((num(({ const Value t42362[] = {Value(6.0)}; call(r_22735, undefined, t42362, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t42360, NM(82), SITE(27021), t42361, uint32_t(5)); }); });
{ double e_22766 = 0.0;
for (; (e_22766 < 4.0); (e_22766 = (e_22766 + 1.0))) {
{
double a2_22767 = (0.5 + (e_22766 * 6.3)); Value cc_22768 = ({ Value t42366 = G.NEON2_1889; element(t42366, ({ Value t42365 = G.COLS2_1922; element(t42365, Jmod((Jmod(num(add(i_22736, Value(e_22766))), 6.0) + 6.0), 6.0)); })); });
Value what_22769 = ({ Value t42369 = G.SIDE4_2100; element(t42369, Jmod((Jmod(({ double t42368 = ({ double t42367 = (std::floor((num(i_22736) / 6.0)) * 8.0); (t42367 + ((Jmod((Jmod(num(i_22736), 6.0) + 6.0), 6.0) == 1.0) ? 0.0 : 4.0)); }); (t42368 + e_22766); }), 16.0) + 16.0), 16.0)); });
(void)({ const Value t42370 = P14_22734; ({ const Value t42371[] = {Value(a2_22767), Value(0.3), Value(5.6), Value(2.9), ({ const Value t42372 = K2_22739; ({ const Value t42373[] = {({ const Value t42374 = K2_22739; ({ const Value t42375[] = {({ const Value t42376 = L3_22732; ({ const Value t42377[] = {listed({Value(70.0), Value(76.0), Value(86.0)})}; invoke(t42376, NM(267), SITE(27022), t42377, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t42378 = L3_22732; ({ const Value t42379[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t42378, NM(101), SITE(27023), t42379, uint32_t(4)); }); }))))}; invoke(t42374, NM(234), SITE(27024), t42375, uint32_t(3)); }); })}; invoke(t42372, NM(233), SITE(27025), t42373, uint32_t(1)); }); })}; invoke(t42370, NM(82), SITE(27026), t42371, uint32_t(5)); }); });
(void)({ const Value t42380[] = {K2_22739, P14_22734, Value(a2_22767), Value(0.3), Value(5.6), Value(2.9), made(SHAPE(36), {what_22769, Value(({ double t42381 = (num(i_22736) * 4.0); (t42381 + e_22766); })), ({ const Value t42382 = L3_22732; ({ const Value t42383[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t42382, NM(101), SITE(27027), t42383, uint32_t(4)); }); })})}; call(G.goods_5970, undefined, t42380, uint32_t(7)); });
(void)({ const Value t42384 = P14_22734; ({ const Value t42385[] = {Value((a2_22767 - 0.1)), Value(3.5), Value(5.8), Value(1.7), listed({Value(44.0), Value(42.0), Value(54.0)})}; invoke(t42384, NM(82), SITE(27028), t42385, uint32_t(5)); }); });
(void)({ const Value t42386[] = {K2_22739, P14_22734, what_22769, Value((a2_22767 + 2.8)), Value(3.8), Value(1.2), cc_22768, ((e_22766 == 1.0) ? on13_22740 : Value(1.0))}; call(G.word_2091, undefined, t42386, uint32_t(8)); });
}
} }
(void)({ const Value t42387 = P14_22734; ({ const Value t42388[] = {Value(1.4), Value(5.6), Value(9.0), Value(1.0), Value(2.7), Value(0.0), Value(1.4), Value(1.4), Value(double(i32(num(i_22736)) & i32(255.0)))}; invoke(t42387, NM(254), SITE(27029), t42388, uint32_t(9)); }); });
}
} else {
if (equal(o_22745, Value(6.0))) {
{
(void)({ const Value t42389 = P14_22734; ({ const Value t42390[] = {Value(1.0), Value(0.0), Value(22.0), Value(9.0), listed({Value(84.0), Value(66.0), Value(96.0)})}; invoke(t42389, NM(82), SITE(27030), t42390, uint32_t(5)); }); });
(void)({ const Value t42391 = P14_22734; ({ const Value t42392[] = {listed({listed({Value(0.0), Value(3.6)}), listed({Value(0.0), Value(6.6)}), listed({Value(24.0), Value(6.6)}), listed({Value(24.0), Value(3.6)})}), ({ const Value t42393 = K2_22739; ({ const Value t42394[] = {({ const Value t42395 = K2_22739; ({ const Value t42396[] = {({ const Value t42397 = L3_22732; ({ const Value t42398[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t42397, NM(267), SITE(27031), t42398, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.85 * num(d_22733)))}; invoke(t42395, NM(234), SITE(27032), t42396, uint32_t(3)); }); })}; invoke(t42393, NM(233), SITE(27033), t42394, uint32_t(1)); }); })}; invoke(t42391, NM(245), SITE(27034), t42392, uint32_t(2)); }); });
(void)({ const Value t42399 = P14_22734; ({ const Value t42400[] = {({ Value t42402 = listed({TX(1950), TX(1951), TX(1952)}); element(t42402, double(i32((num(({ const Value t42401[] = {Value(3.0)}; call(r_22735, undefined, t42401, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(12.0), Value(4.7), Value(1.2), listed({Value(60.0), Value(36.0), Value(44.0)})}; invoke(t42399, NM(37), SITE(27035), t42400, uint32_t(5)); }); });
(void)({ const Value t42403[] = {K2_22739, P14_22734, Value(0.0), Value(6.9), Value(24.0), Value(6.9), Value(26.0)}; call(G.bulbs_2090, undefined, t42403, uint32_t(7)); });
(void)({ const Value t42404[] = {K2_22739, P14_22734, Value(0.0), Value(3.4), Value(24.0), Value(3.4), Value(26.0)}; call(G.bulbs_2090, undefined, t42404, uint32_t(7)); });
(void)({ const Value t42405 = P14_22734; ({ const Value t42406[] = {Value(9.6), Value(6.6), Value(4.8), Value(12.0), listed({Value(150.0), Value(54.0), Value(74.0)})}; invoke(t42405, NM(82), SITE(27036), t42406, uint32_t(5)); }); });
(void)({ const Value t42407[] = {K2_22739, P14_22734, TX(1953), Value(12.0), Value(18.2), Value(1.56), get(G.NEON2_1889, NM(896), SITE(27037)), on13_22740}; call(G.down_2092, undefined, t42407, uint32_t(8)); });
(void)({ const Value t42408[] = {K2_22739, P14_22734, listed({listed({listed({Value(9.6), Value(6.6)}), listed({Value(9.6), Value(18.6)}), listed({Value(14.4), Value(18.6)}), listed({Value(14.4), Value(6.6)})})}), get(G.NEON2_1889, NM(1539), SITE(27038)), Value(1.8)}; call(G.tube3_1894, undefined, t42408, uint32_t(5)); });
(void)({ const Value t42409 = P14_22734; ({ const Value t42410[] = {Value(4.0), Value(0.0), Value(16.0), Value(2.8), ({ const Value t42411 = K2_22739; ({ const Value t42412[] = {({ const Value t42413 = K2_22739; ({ const Value t42414[] = {({ const Value t42415 = L3_22732; ({ const Value t42416[] = {listed({Value(70.0), Value(56.0), Value(56.0)})}; invoke(t42415, NM(267), SITE(27039), t42416, uint32_t(1)); }); }), G.WARM4_394, Value((0.8 * num(({ const Value t42417 = L3_22732; ({ const Value t42418[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t42417, NM(101), SITE(27040), t42418, uint32_t(4)); }); }))))}; invoke(t42413, NM(234), SITE(27041), t42414, uint32_t(3)); }); })}; invoke(t42411, NM(233), SITE(27042), t42412, uint32_t(1)); }); }), Value(false)}; invoke(t42409, NM(82), SITE(27043), t42410, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t42419 = P14_22734; ({ const Value t42420[] = {Value(0.0), Value(0.0), Value(25.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(130.0)})}; invoke(t42419, NM(82), SITE(27044), t42420, uint32_t(5)); }); });
(void)({ const Value t42421[] = {P14_22734, Value(3.0), Value(0.0), Value(11.0), Value(double(i32(num(i_22736)) & i32(15.0)))}; call(G.palm_1773, undefined, t42421, uint32_t(5)); });
(void)({ const Value t42422[] = {P14_22734, Value(22.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_22736, Value(4.0)))) & i32(15.0)))}; call(G.palm_1773, undefined, t42422, uint32_t(5)); });
(void)({ const Value t42423 = P14_22734; ({ const Value t42424[] = {Value(8.0), Value(0.0), Value(9.4), Value(3.2), listed({Value(170.0), Value(60.0), Value(54.0)})}; invoke(t42423, NM(82), SITE(27045), t42424, uint32_t(5)); }); });
(void)({ const Value t42425 = P14_22734; ({ const Value t42426[] = {listed({listed({Value(7.0), Value(3.0)}), listed({Value(7.0), Value(3.6)}), listed({Value(18.4), Value(3.6)}), listed({Value(18.4), Value(3.0)})}), listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t42425, NM(245), SITE(27046), t42426, uint32_t(2)); }); });
(void)({ const Value t42427 = P14_22734; ({ const Value t42428[] = {Value(8.6), Value(1.2), Value(4.0), Value(1.0), Value(2.2), Value(0.0), Value(1.8), Value(1.4), Value(double(i32(num(i_22736)) & i32(255.0))), made(SHAPE(427), {Value(1.0)})}; invoke(t42427, NM(254), SITE(27047), t42428, uint32_t(10)); }); });
(void)({ const Value t42429 = P14_22734; ({ const Value t42430[] = {Value(8.6), Value(3.6), Value(8.2), Value(3.3), listed({Value(58.0), Value(46.0), Value(60.0)})}; invoke(t42429, NM(82), SITE(27048), t42430, uint32_t(5)); }); });
(void)({ const Value t42431[] = {K2_22739, P14_22734, ({ Value t42432 = listed({TX(1954), TX(1955), TX(1956), TX(1957)}); element(t42432, Jmod((Jmod(std::floor((num(i_22736) / 3.0)), 4.0) + 4.0), 4.0)); }), Value(12.7), Value(4.1), Value(1.1), get(G.NEON2_1889, NM(1097), SITE(27049)), on13_22740}; call(G.word_2091, undefined, t42431, uint32_t(8)); });
(void)({ const Value t42433[] = {K2_22739, P14_22734, TX(1958), Value(12.7), Value(5.65), Value(0.9), get(G.NEON2_1889, NM(896), SITE(27050))}; call(G.word_2091, undefined, t42433, uint32_t(7)); });
}
}
}
}
}
}
return undefined;
}
// file 70230
Value f2611(Value K_23053, Value q2_23054, Value T4_23055, Value kind3_23056, Value n3_23057, double gap3_23058, double v_23059, double far7_23060, Value o_23061) { Globals& G = *now_; if (missing(o_23061)) o_23061 = Value(object()); 
double u_23062 = Jmod(num(({ double t43047 = ((num(get(K_23053, NM(123), SITE(27460))) * v_23059) / far7_23060); add(Value(t43047), ({ const Value t43045 = T4_23055; ({ const Value t43046[] = {Value(33.0)}; invoke(t43045, NM(126), SITE(27461), t43046, uint32_t(1)); }); })); })), 2.0); double dir_23063 = ((u_23062 < 1.0) ? 1.0 : (-1.0)); double a2_23064 = ((((u_23062 < 1.0) ? u_23062 : (2.0 - u_23062)) * far7_23060) - (far7_23060 / 2.0));
{ double j_23065 = 0.0;
for (; less(Value(j_23065), n3_23057, 0); (j_23065 = (j_23065 + 1.0))) {
{
double X_23066 = ({ Value t43052 = add(get(q2_23054, NM(77), SITE(27462)), Value(a2_23064)); (num(t43052) - ({ double t43051 = ((dir_23063 * j_23065) * gap3_23058); (t43051 * (1.0 + (0.2 * (num(({ const Value t43049 = T4_23055; ({ const Value t43050[] = {Value((50.0 + j_23065))}; invoke(t43049, NM(126), SITE(27463), t43050, uint32_t(1)); }); })) - 0.5)))); })); }); Value z_23067 = ({ Value t43055 = get(q2_23054, NM(108), SITE(27464)); add(t43055, Value((1.2 * (num(({ const Value t43053 = T4_23055; ({ const Value t43054[] = {Value((60.0 + j_23065))}; invoke(t43053, NM(126), SITE(27465), t43054, uint32_t(1)); }); })) - 0.5)))); });
if (truthy(({ const Value t43056[] = {K_23053, Value(X_23066), z_23067}; call(G.sees_2164, undefined, t43056, uint32_t(3)); }))) {
(void)({ const Value t43057 = K_23053; ({ const Value t43058[] = {(truthy(({ const Value t43060 = global(NM(154), SITE(27467)); ({ const Value t43061[] = {kind3_23056}; invoke(t43060, NM(1467), SITE(27468), t43061, uint32_t(1)); }); })) ? element(kind3_23056, ({ double t43059 = j_23065; Jmin(t43059, (num(lengthOf(kind3_23056, SITE(27466))) - 1.0)); })) : kind3_23056), Value(X_23066), z_23067, ({ Obj* t43062 = object(5); t43062->put(NM(114), Value(dir_23063)); t43062->put(NM(111), Value(({ double t43063 = (num(get(K_23053, NM(123), SITE(27469))) * v_23059); (t43063 + (j_23065 * 1.7)); }))); t43062->put(NM(336), get(o_23061, NM(336), SITE(27470))); t43062->put(NM(754), Value(({ double t43064 = (num(get(K_23053, NM(123), SITE(27471))) * 2.0); (t43064 + j_23065); }))); copyInto(t43062, ({ const Value t43070 = ({ Value t43066; t43066 = ({ const Value t43067 = o_23061; const Value t43068 = get(t43067, NM(964), SITE(27472)); if (t43068.none()) goto L43065; ({ const Value t43069[] = {Value(j_23065)}; call(t43068, t43067, t43069, uint32_t(1)); }); }); L43065: t43066; }); truthy(t43070) ? t43070 : Value(object()); })); Value{t43062}; })}; invoke(t43057, NM(946), SITE(27473), t43058, uint32_t(4)); }); });
}
}
} }
return listed({add(get(q2_23054, NM(77), SITE(27474)), Value(a2_23064)), Value(dir_23063)});
}
// function 72169
Value w2669(const Call& c) { (void)c;   const double out10_23490 = num(c.fn->held_()[0]); const Value K_23477 = c.fn->held_()[1];  Value f3_23504 = c[0]; 
if ((out10_23490 < 0.02)) {
return undefined;
}
const Value t43991 = K_23477; needObject(t43991); Value c2_23505 = get(t43991, NM(128), SITE(28071)); Value a2_23506 = get(c2_23505, NM(45), SITE(28072));
(void)({ const double t43992 = (num(a2_23506) * out10_23490); set(c2_23505, NM(45), Value(t43992), SITE(28073)); t43992; });
(void)call(f3_23504, undefined, nullptr, uint32_t(0));
(void)({ const Value t43993 = a2_23506; set(c2_23505, NM(45), t43993, SITE(28074)); t43993; });
return undefined;
}
// path4 73610
Value f2761(double up6_24163, Value c2_24155, Value N8_24146, Value i0_24145, Value dx_24148, Value x02_24147, Value SP_24149, Value Y_24150, double m3_24158, Value K_24142) { 
bool p_24164 = false;
(void)({ const Value t45292 = c2_24155; invoke(t45292, NM(159), SITE(28874), nullptr, uint32_t(0)); });
{ double i_24165 = 0.0;
for (; less(Value(i_24165), N8_24146, 0); (i_24165 = (i_24165 + 1.0))) {
{
if (!f2759((num(add(i0_24145, Value(i_24165))) * num(dx_24148)), K_24142)) {
{
(void)(p_24164 = false);
continue;
}
}
(void)({ const Value t45294 = c2_24155; const Value t45295 = element(t45294, (p_24164 ? TX(102) : TX(103))); ({ const Value t45296[] = {add(x02_24147, Value((i_24165 * num(SP_24149)))), Value((num(element(Y_24150, i_24165)) - (up6_24163 * m3_24158)))}; call(t45295, t45294, t45296, uint32_t(2)); }); });
(void)(p_24164 = true);
}
} }
return undefined;
}
// function 75211
Value w2779(const Call& c) { (void)c;   const double w_24368 = num(c.fn->held_()[0]);  Value y_24379 = c[0]; 
return listed({listed({Value(0.3), y_24379}), listed({Value((w_24368 - 0.3)), y_24379})});
}
// function 76071
Value w2834(const Call& c) { Globals& G = *now_; (void)c;   const Value r_24916 = c.fn->held_()[0]; Box* i_24914 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double G16_24907 = num(c.fn->held_()[2]); const double X_24915 = num(c.fn->held_()[3]);  Value K2_24922 = c[0]; Value P14_24923 = c[1]; 
(void)({ const double t47019 = 0.9; set(get(K2_24922, NM(128), SITE(29795)), NM(162), Value(t47019), SITE(29796)); t47019; });
(void)({ Value t47021 = ({ const Value t47020[] = {K2_24922}; call(G.near6_2238, undefined, t47020, uint32_t(1)); }); f2817(K2_24922, P14_24923, r_24916, t47021, num(i_24914->v), G16_24907, X_24915); });
return undefined;
}
// vinerows 77367
Value f2848(Value K_25018, Value z_25019, Value i0_25020, Value N8_25021, Value x02_25022, Value dx_25023, Value SP_25024, Value Y_25025) { Globals& G = *now_; 
const Value t47191 = K_25018; needObject(t47191); Value c2_25026 = get(t47191, NM(128), SITE(29910)); Value css12_25027 = get(t47191, NM(233), SITE(29911)); Value mixc16_25028 = get(t47191, NM(234), SITE(29912)); Value L3_25029 = get(t47191, NM(171), SITE(29913)); Value tone3_25030 = get(t47191, NM(284), SITE(29914)); Value world_25031 = get(t47191, NM(119), SITE(29915)); Value PX_25032 = get(t47191, NM(296), SITE(29916)); Value sd_25033 = get(world_25031, NM(106), SITE(29917)); Value D9_25034 = element(made(SHAPE(448), {Value(100.0), Value(52.0), Value(25.0), Value(13.0)}), z_25019); double doy_25035 = Jmod(num(({ Value t47192 = get(world_25031, NM(351), SITE(29918)); add(t47192, Value((num(get(get(K_25018, NM(121), SITE(29919)), NM(122), SITE(29920))) / 24.0))); })), 365.0); double gold_25036 = ({ Value t47195 = ({ const Value t47193[] = {Value(doy_25035), Value(95.0), Value(125.0)}; call(G.ease_225, undefined, t47193, uint32_t(3)); }); (num(t47195) * (1.0 - num(({ const Value t47194[] = {Value(doy_25035), Value(150.0), Value(175.0)}; call(G.ease_225, undefined, t47194, uint32_t(3)); })))); }); double bare__25037 = ({ Value t47198 = ({ const Value t47196[] = {Value(doy_25035), Value(150.0), Value(180.0)}; call(G.ease_225, undefined, t47196, uint32_t(3)); }); (num(t47198) * (1.0 - num(({ const Value t47197[] = {Value(doy_25035), Value(240.0), Value(270.0)}; call(G.ease_225, undefined, t47197, uint32_t(3)); })))); }); Value leaf4_25038 = ({ const Value t47199[] = {({ const Value t47200[] = {listed({Value(97.0), Value(117.0), Value(70.0)}), listed({Value(196.0), Value(132.0), Value(56.0)}), Value(gold_25036)}; call(mixc16_25028, undefined, t47200, uint32_t(3)); }), listed({Value(122.0), Value(100.0), Value(78.0)}), Value(bare__25037)}; call(mixc16_25028, undefined, t47199, uint32_t(3)); }); double field4_25039 = 170.0;
if (!truthy(D9_25034)) {
return undefined;
}
{ double j_25040 = (std::floor(((num(i0_25020) * num(dx_25023)) / field4_25039)) - 1.0);
for (; ({ double t47202 = j_25040; (t47202 <= std::ceil(((num(add(i0_25020, N8_25021)) * num(dx_25023)) / field4_25039))); }); (j_25040 = (j_25040 + 1.0))) {
{
if (less(({ const Value t47203[] = {sd_25033, add(Value(2530.0), z_25019), Value(j_25040)}; call(G.hash_226, undefined, t47203, uint32_t(3)); }), Value(0.74), 1)) {
continue;
}
double X02_25041 = ((j_25040 * field4_25039) + 8.0); double X12_25042 = ((X02_25041 + field4_25039) - 20.0); double G16_25043 = (less(z_25019, Value(200.0), 1) ? 5.4 : (less(z_25019, Value(100.0), 1) ? 3.4 : 2.6));
if (less(({ const Value t47204 = world_25031; ({ const Value t47205[] = {Value(((X02_25041 + X12_25042) / 2.0)), Value(function(w2849, "", 1, {}, 2))}; invoke(t47204, NM(302), SITE(29921), t47205, uint32_t(2)); }); }), Value(0.6), 0)) {
continue;
}
double lean5_25044 = ((num(({ const Value t47206[] = {sd_25033, Value(2531.0), Value(j_25040)}; call(G.hash_226, undefined, t47206, uint32_t(3)); })) - 0.5) * 1.1); Value rows3_25045 = Value(array());
{ double X_25051 = X02_25041;
for (; (X_25051 < X12_25042); (void)(X_25051 = (X_25051 + G16_25043))) {
{
if (!truthy(({ const Value t47208 = K_25018; ({ const Value t47209[] = {Value(X_25051), Value(24.0)}; invoke(t47208, NM(305), SITE(29922), t47209, uint32_t(2)); }); }))) {
continue;
}
double u_25052 = ((X_25051 / num(dx_25023)) - num(i0_25020));
if (((u_25052 < 0.0) || (u_25052 > (num(N8_25021) - 2.0)))) {
continue;
}
Value y_25053 = ({ const Value t47210[] = {element(Y_25025, double(i32(u_25052) | i32(0.0))), element(Y_25025, (double(i32(u_25052) | i32(0.0)) + 1.0)), Value(Jmod(u_25052, 1.0))}; call(G.mix3_223, undefined, t47210, uint32_t(3)); }); Value x_25054 = ({ const Value t47211[] = {Value(X_25051), z_25019}; call(PX_25032, undefined, t47211, uint32_t(2)); }); double Xb_25055 = ({ double t47212 = X_25051; (t47212 + ((lean5_25044 * num(D9_25034)) * 1.0)); }); Value zb_25056 = add(z_25019, D9_25034); Value yb_25057 = ({ const Value t47213 = K_25018; ({ const Value t47214[] = {({ const Value t47215 = get(K_25018, NM(78), SITE(29923)); ({ const Value t47216[] = {Value(Xb_25055), zb_25056}; invoke(t47215, NM(53), SITE(29924), t47216, uint32_t(2)); }); }), zb_25056}; invoke(t47213, NM(297), SITE(29925), t47214, uint32_t(2)); }); }); Value xb_25058 = ({ const Value t47217[] = {Value(Xb_25055), zb_25056}; call(PX_25032, undefined, t47217, uint32_t(2)); });
(void)({ const Value t47218 = rows3_25045; ({ const Value t47219[] = {listed({x_25054, y_25053, xb_25058, Value(Jmin(num(yb_25057), (num(y_25053) - 1.0)))})}; invoke(t47218, NM(2), SITE(29926), t47219, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(rows3_25045, SITE(29927)))) {
continue;
}
double m3_25046 = ({ Value t47220 = get(K_25018, NM(181), SITE(29928)); (num(t47220) / num(add(z_25019, get(K_25018, NM(285), SITE(29929))))); }); double w_25047 = Jmax(1.0, (0.95 * m3_25046)); double w2_25048 = Jmax(0.5, (0.5 * m3_25046));
if ((bare__25037 > 0.02)) {
(void)({ double t47224 = ({ double t47222 = (m3_25046 * num(add(z_25019, get(K_25018, NM(285), SITE(29930))))); (t47222 / num(({ Value t47221 = add(z_25019, D9_25034); add(t47221, get(K_25018, NM(285), SITE(29931))); }))); }); f2851(c2_25026, rows3_25045, m3_25046, t47224, ({ const Value t47223[] = {f2850(listed({Value(112.0), Value(90.0), Value(70.0)}), mixc16_25028, tone3_25030, z_25019, L3_25029), Value((0.9 * bare__25037))}; call(css12_25027, undefined, t47223, uint32_t(2)); })); });
}
if ((bare__25037 > 0.98)) {
continue;
}
(void)({ const Value t47225 = c2_25026; invoke(t47225, NM(159), SITE(29932), nullptr, uint32_t(0)); });
for (Walk t47226(rows3_25045); t47226.next();) { const Value t47227 = listOf(t47226.now()); Value x_25060 = element(t47227, 0.0); Value y_25061 = element(t47227, 1.0); Value xb_25062 = element(t47227, 2.0); Value yb_25063 = element(t47227, 3.0);
{
double h4_25064 = (1.35 * m3_25046);
(void)({ const Value t47228 = c2_25026; ({ const Value t47229[] = {Value((num(x_25060) - (w_25047 / 2.0))), y_25061}; invoke(t47228, NM(166), SITE(29933), t47229, uint32_t(2)); }); });
(void)({ const Value t47230 = c2_25026; ({ const Value t47231[] = {Value((num(x_25060) - (w_25047 / 2.0))), Value((num(y_25061) - (h4_25064 * 0.8)))}; invoke(t47230, NM(165), SITE(29934), t47231, uint32_t(2)); }); });
(void)({ const Value t47232 = c2_25026; ({ const Value t47233[] = {Value((num(xb_25062) - (w2_25048 / 2.0))), Value((num(yb_25063) - (h4_25064 * 0.5)))}; invoke(t47232, NM(165), SITE(29935), t47233, uint32_t(2)); }); });
(void)({ const Value t47234 = c2_25026; ({ const Value t47235[] = {add(xb_25062, Value((w2_25048 / 2.0))), Value((num(yb_25063) - (h4_25064 * 0.5)))}; invoke(t47234, NM(165), SITE(29936), t47235, uint32_t(2)); }); });
(void)({ const Value t47236 = c2_25026; ({ const Value t47237[] = {add(x_25060, Value((w_25047 / 2.0))), Value((num(y_25061) - h4_25064))}; invoke(t47236, NM(165), SITE(29937), t47237, uint32_t(2)); }); });
(void)({ const Value t47238 = c2_25026; ({ const Value t47239[] = {add(x_25060, Value((w_25047 / 2.0))), y_25061}; invoke(t47238, NM(165), SITE(29938), t47239, uint32_t(2)); }); });
(void)({ const Value t47240 = c2_25026; invoke(t47240, NM(164), SITE(29939), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t47248 = ({ const Value t47241[] = {({ const Value t47242[] = {({ const Value t47243[] = {z_25019, ({ const Value t47244 = L3_25029; ({ const Value t47245[] = {leaf4_25038}; invoke(t47244, NM(267), SITE(29940), t47245, uint32_t(1)); }); })}; call(tone3_25030, undefined, t47243, uint32_t(2)); }), get(L3_25029, NM(78), SITE(29941)), Value(({ double t47247 = (0.1 + (0.34 * (1.0 - num(get(L3_25029, NM(263), SITE(29942)))))); (t47247 + (0.1 * num(({ const Value t47246[] = {sd_25033, Value(2532.0), Value(j_25040)}; call(G.hash_226, undefined, t47246, uint32_t(3)); })))); }))}; call(mixc16_25028, undefined, t47242, uint32_t(3)); }), Value((0.92 * (1.0 - bare__25037)))}; call(css12_25027, undefined, t47241, uint32_t(2)); }); set(c2_25026, NM(25), t47248, SITE(29943)); t47248; });
(void)({ const Value t47249 = c2_25026; invoke(t47249, NM(161), SITE(29944), nullptr, uint32_t(0)); });
if (less(z_25019, Value(100.0), 0)) {
{
(void)({ const Value t47251 = ({ const Value t47250[] = {get(K_25018, NM(48), SITE(29945)), Value((0.16 * (1.0 - bare__25037)))}; call(css12_25027, undefined, t47250, uint32_t(2)); }); set(c2_25026, NM(158), t47251, SITE(29946)); t47251; });
(void)({ const double t47252 = 0.6; set(c2_25026, NM(162), Value(t47252), SITE(29947)); t47252; });
(void)({ const Value t47253 = c2_25026; invoke(t47253, NM(163), SITE(29948), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// r 83413
Value f2927(Value n3_25802, Value world_25774, Box* i_25798) { Globals& G = *now_; 
return ({ const Value t48757[] = {get(world_25774, NM(106), SITE(30833)), add(Value(2300.0), n3_25802), i_25798->v}; call(G.hash_226, undefined, t48757, uint32_t(3)); });
}
Value w2927(const Call& c) { (void)c; const Value world_25774 = c.fn->held_()[0]; Box* i_25798 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2927(c[0], world_25774, i_25798)); }
// r 85955
Value f2989(double n3_26390, double i_26374) { Globals& G = *now_; 
return ({ const Value t50210[] = {Value(i_26374), Value(n3_26390), Value(91.0)}; call(G.hash_226, undefined, t50210, uint32_t(3)); });
}
// one8 88945
double f3047(double e_26816, Value Q2_26800, Value z_26801, Value o_26802) { Globals& G = *now_; 
return double(i32(({ Value t51186 = ({ const Value t51184[] = {get(Q2_26800, NM(106), SITE(32210)), Value(7122.0), Value(double(i32(num(z_26801)) | i32(0.0))), Value(e_26816)}; call(G.hash_226, undefined, t51184, uint32_t(4)); }); (num(t51186) * num(({ const Value t51185 = get(o_26802, NM(208), SITE(32211)); truthy(t51185) ? t51185 : Value(9.0); }))); })) | i32(0.0));
}
// x 89021
Value f3058(double i_26903, Value PX_26886, double i0_26891, double dx_26890, Value z_26880) { 
return ({ const Value t51355[] = {Value(((i0_26891 + i_26903) * dx_26890)), z_26880}; call(PX_26886, undefined, t51355, uint32_t(2)); });
}
// at14 89435
Value f3094(Value z_27181, Value f__27182, Value row7_27126) { 
return ({ const Value t52051 = row7_27126; ({ const Value t52052[] = {listed({z_27181, f__27182})}; invoke(t52051, NM(2), SITE(32774), t52052, uint32_t(1)); }); });
}
Value w3094(const Call& c) { (void)c; const Value row7_27126 = c.fn->held_()[0]; return Value(f3094(c[0], c[1], row7_27126)); }
// tram 89565
Value f3123(Value B12_27259, double end_27260, Value j_27261) { Globals& G = *now_; 
Value q2_27262 = (truthy(j_27261) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)}));
(void)({ const Value t52198 = B12_27259; ({ const Value t52199[] = {(truthy(end_27260) ? ({ const Value t52200 = listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(2.8), Value(3.3)}), listed({Value(4.4), Value(2.6)}), listed({Value(4.8), Value(1.2)}), listed({Value(4.8), Value(0.4)})}); ({ const Value t52201[] = {Value(function(w3124, "", 1, {Value(end_27260)}, 2))}; invoke(t52200, NM(16), SITE(32858), t52201, uint32_t(1)); }); }) : listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(4.8), Value(3.3)}), listed({Value(4.8), Value(0.4)})})), listed({Value(220.0), Value(222.0), Value(218.0)}), Value(0.7)}; invoke(t52198, NM(245), SITE(32859), t52199, uint32_t(3)); }); });
(void)({ const Value t52202 = B12_27259; ({ const Value t52203[] = {Value((-4.7)), Value(0.5), Value(9.3), Value(0.55), q2_27262, Value(0.0)}; invoke(t52202, NM(82), SITE(32860), t52203, uint32_t(6)); }); });
(void)({ const Value t52204 = B12_27259; ({ const Value t52205[] = {Value((-4.4)), Value(1.35), Value((truthy(end_27260) ? 7.4 : 8.8)), Value(1.3), ({ const Value t52206 = B12_27259; ({ const Value t52207[] = {listed({Value(255.0), Value(230.0), Value(188.0)}), Value(1.0), Value(0.45)}; invoke(t52206, NM(101), SITE(32861), t52207, uint32_t(3)); }); }), Value(0.6)}; invoke(t52204, NM(82), SITE(32862), t52205, uint32_t(6)); }); });
{ double x_27264 = (-3.2);
for (; (x_27264 < 3.0); (void)(x_27264 = (x_27264 + 2.2))) {
(void)({ const Value t52209 = B12_27259; ({ const Value t52210[] = {listed({listed({Value(x_27264), Value(1.35)}), listed({Value(x_27264), Value(2.65)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.1)}; invoke(t52209, NM(48), SITE(32863), t52210, uint32_t(3)); }); });
} }
{ double i_27265 = 0.0;
for (; (i_27265 < 6.0); (i_27265 = (i_27265 + 1.0))) {
if (less(({ const Value t52212[] = {j_27261, Value((end_27260 + 3.0)), Value(i_27265)}; call(G.hash_226, undefined, t52212, uint32_t(3)); }), Value(0.7), 0)) {
{
double x_27266 = ((-3.8) + (i_27265 * 1.3));
(void)({ const Value t52213 = B12_27259; ({ const Value t52214[] = {Value(x_27266), Value(2.02), Value(0.16), (truthy(get(B12_27259, NM(115), SITE(32864))) ? ({ const Value t52215[] = {listed({Value(120.0), Value(84.0), Value(64.0)})}; call(G.css32_2763, undefined, t52215, uint32_t(1)); }) : listed({Value(140.0), Value(100.0), Value(78.0)}))}; invoke(t52213, NM(231), SITE(32865), t52214, uint32_t(4)); }); });
(void)({ const Value t52216 = B12_27259; ({ const Value t52217[] = {Value((x_27266 - 0.2)), Value(1.35), Value(0.4), Value(0.54), (truthy(get(B12_27259, NM(115), SITE(32866))) ? ({ const Value t52218[] = {listed({Value(70.0), Value(62.0), Value(66.0)})}; call(G.css32_2763, undefined, t52218, uint32_t(1)); }) : listed({Value(70.0), Value(78.0), Value(92.0)})), Value(0.0)}; invoke(t52216, NM(82), SITE(32867), t52217, uint32_t(6)); }); });
}
}
} }
if (truthy(end_27260)) {
(void)({ const Value t52219 = B12_27259; ({ const Value t52220[] = {Value(((end_27260 > 0.0) ? 4.3 : (-4.75))), Value(0.75), Value(0.45), Value(0.22), (truthy(get(B12_27259, NM(115), SITE(32868))) ? ({ const Value t52221[] = {((end_27260 > 0.0) ? listed({Value(255.0), Value(250.0), Value(230.0)}) : listed({Value(255.0), Value(80.0), Value(66.0)}))}; call(G.css32_2763, undefined, t52221, uint32_t(1)); }) : listed({Value(230.0), Value(230.0), Value(226.0)})), Value(0.0)}; invoke(t52219, NM(82), SITE(32869), t52220, uint32_t(6)); }); });
}
return undefined;
}
// function 89635
Value w3132(const Call& c) { Globals& G = *now_; (void)c;   const Value r_27298 = c.fn->held_()[0]; const Value K_27292 = c.fn->held_()[1]; const Value Q2_27293 = c.fn->held_()[2]; const Value U2_27294 = c.fn->held_()[3]; const double X_27299 = num(c.fn->held_()[4]); const Value i_27297 = c.fn->held_()[5];   
return ({ const Value t52318 = (less(({ const Value t52317[] = {Value(0.0)}; call(r_27298, undefined, t52317, uint32_t(1)); }), Value(0.78), 1) ? G.drill_6394 : G.heap4_6395); ({ const Value t52319[] = {K_27292, Q2_27293, U2_27294, Value(X_27299), i_27297}; call(t52318, undefined, t52319, uint32_t(5)); }); });
}
// y 90177
Value f3181(Value X_27676, Value K_27662, Value Q2_27663, double z_27664) { 
return ({ const Value t53373 = K_27662; ({ const Value t53374[] = {add(({ const Value t53375 = Q2_27663; ({ const Value t53376[] = {X_27676}; invoke(t53375, NM(364), SITE(33502), t53376, uint32_t(1)); }); }), Value(0.4)), Value(z_27664)}; invoke(t53373, NM(297), SITE(33503), t53374, uint32_t(2)); }); });
}
// pond 90486
Value f3212(Value K_27898, Value Q2_27899, Value z_27900) { Globals& G = *now_; 
double X_27901 = ({ Value t53834 = get(get(Q2_27899, NM(217), SITE(33818)), NM(1058), SITE(33819)); (num(t53834) - (num(get(get(Q2_27899, NM(217), SITE(33820)), NM(90), SITE(33821))) * 0.3)); });
if (truthy(get(K_27898, NM(1595), SITE(33822)))) {
{
(void)({ const Value t53835 = K_27898; ({ const Value t53836[] = {TX(2157), made(SHAPE(491), {Value(X_27901), z_27900, Value(150.0)})}; invoke(t53835, NM(1595), SITE(33823), t53836, uint32_t(2)); }); });
return undefined;
}
}
double m3_27902 = ({ Value t53837 = get(K_27898, NM(181), SITE(33824)); (num(t53837) / num(add(z_27900, get(K_27898, NM(285), SITE(33825))))); }); double w_27903 = 150.0; Value x_27904 = ({ const Value t53838 = K_27898; ({ const Value t53839[] = {Value(X_27901), z_27900}; invoke(t53838, NM(296), SITE(33826), t53839, uint32_t(2)); }); }); Value y_27905 = ({ const Value t53840 = K_27898; ({ const Value t53841[] = {({ const Value t53842 = Q2_27899; ({ const Value t53843[] = {Value(X_27901)}; invoke(t53842, NM(364), SITE(33827), t53843, uint32_t(1)); }); }), z_27900}; invoke(t53840, NM(297), SITE(33828), t53841, uint32_t(2)); }); });
if ((less(x_27904, Value((num(get(get(K_27898, NM(82), SITE(33829)), NM(7), SITE(33830))) - (w_27903 * m3_27902))), 0) || less(x_27904, add(get(K_27898, NM(300), SITE(33831)), Value((w_27903 * m3_27902))), 1))) {
return undefined;
}
(void)({ const Value t53844 = get(K_27898, NM(128), SITE(33832)); invoke(t53844, NM(159), SITE(33833), nullptr, uint32_t(0)); });
(void)({ const Value t53845 = get(K_27898, NM(128), SITE(33834)); ({ const Value t53846[] = {x_27904, add(y_27905, Value((3.0 * m3_27902))), Value((w_27903 * m3_27902)), Value(Jmax(2.0, (9.0 * m3_27902))), Value(0.0), Value(0.0), Value(G.TAU47_2736)}; invoke(t53845, NM(160), SITE(33835), t53846, uint32_t(7)); }); });
(void)({ Value t53854 = get(K_27898, NM(128), SITE(33840)); ({ const Value t53853 = ({ const Value t53847 = K_27898; ({ const Value t53848[] = {({ const Value t53849 = K_27898; ({ const Value t53850[] = {({ const Value t53851 = get(K_27898, NM(171), SITE(33836)); ({ const Value t53852[] = {listed({Value(70.0), Value(112.0), Value(132.0)})}; invoke(t53851, NM(267), SITE(33837), t53852, uint32_t(1)); }); }), listed({Value(120.0), Value(170.0), Value(190.0)}), Value(0.3)}; invoke(t53849, NM(234), SITE(33838), t53850, uint32_t(3)); }); })}; invoke(t53847, NM(233), SITE(33839), t53848, uint32_t(1)); }); }); set(t53854, NM(25), t53853, SITE(33841)); t53853; }); });
(void)({ const Value t53855 = get(K_27898, NM(128), SITE(33842)); invoke(t53855, NM(161), SITE(33843), nullptr, uint32_t(0)); });
return undefined;
}
// frame2 91447
Value f3276(Value K_28388, Value q2_28389, Value S37_28390, Value X_28391) { Globals& G = *now_; 
Value k_28392 = ({ const Value t54782 = get(q2_28389, NM(1585), SITE(34432)); ({ const Value t54783[] = {X_28391}; invoke(t54782, NM(357), SITE(34433), t54783, uint32_t(1)); }); }); Value o_28393 = element(get(S37_28390, NM(112), SITE(34434)), k_28392); bool move3_28394 = (std::fabs(num(element(get(S37_28390, NM(167), SITE(34435)), k_28392))) > 0.01); const Value t54784 = K_28388; needObject(t54784); Value c2_28395 = get(t54784, NM(128), SITE(34436)); Value f3_28396 = get(t54784, NM(181), SITE(34437)); Value dz_28397 = get(t54784, NM(285), SITE(34438)); Value time_28398 = get(t54784, NM(123), SITE(34439)); double m3_28399 = (num(f3_28396) / num(add(G.Z0_2806, dz_28397))); double m1_28400 = (num(f3_28396) / num(add(G.Z1_2807, dz_28397))); const Value t54786 = ({ const Value t54785[] = {K_28388, X_28391}; call(G.quadOf_2834, undefined, t54785, uint32_t(2)); }); needObject(t54786); Value p_28401 = get(t54786, NM(221), SITE(34440)); Value quad2_28402 = get(t54786, NM(1626), SITE(34441)); double s2_28403 = (less(get(K_28388, NM(77), SITE(34442)), X_28391, 1) ? 1.0 : (-1.0)); double r_28404 = Jmax(0.0, (num(k_28392) - 1.0)); double light4_28405 = 0.8; Value steel_28406 = listed({Value(142.0), Value(148.0), Value(154.0)}); double y_28407 = ({ double t54788 = ({ double t54787 = G.GATE_2640; (t54787 - G.HALF3_2809); }); (t54788 + (G.HALF3_2809 * num(o_28393))); });
{
Value P15_28413 = ({ Arr* t54789 = array(4); t54789->push(K_28388); spread(t54789, ({ const Value t54790[] = {Value((num(G.Z1_2807) - 0.1)), Value(0.0)}; call(p_28401, undefined, t54790, uint32_t(2)); })); t54789->push(Value(m1_28400)); t54789->push(({ const Value t54791 = K_28388; ({ const Value t54792[] = {G.BLACK17_2811, Value(0.6)}; invoke(t54791, NM(233), SITE(34443), t54792, uint32_t(2)); }); })); const Value t54789r = call(G.pen5_2241, undefined, t54789->a, uint32_t(t54789->n)); keep(t54789); t54789r; });
(void)({ const double t54793 = 0.8; set(c2_28395, NM(162), Value(t54793), SITE(34444)); t54793; });
(void)({ const Value t54794 = P15_28413; ({ const Value t54795[] = {Value((-1.25)), Value(0.0), Value(2.5), Value(G.H3_2808), ({ const Value t54796[] = {K_28388, listed({Value(116.0), Value(124.0), Value(132.0)}), Value(light4_28405)}; call(G.lit4_2816, undefined, t54796, uint32_t(3)); }), Value(true)}; invoke(t54794, NM(82), SITE(34445), t54795, uint32_t(6)); }); });
(void)({ const Value t54797 = P15_28413; ({ const Value t54798[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(G.H3_2808), ({ const Value t54799[] = {K_28388, listed({Value(52.0), Value(58.0), Value(64.0)}), Value(light4_28405)}; call(G.lit4_2816, undefined, t54799, uint32_t(3)); }), Value(true)}; invoke(t54797, NM(82), SITE(34446), t54798, uint32_t(6)); }); });
for (Walk t54800(listed({Value((-0.42)), Value(0.3)})); t54800.next();) { Value e_28417 = t54800.now();
(void)({ const Value t54801 = P15_28413; ({ const Value t54802[] = {e_28417, Value(0.0), Value(0.12), Value(G.H3_2808), ({ const Value t54803[] = {K_28388, listed({Value(206.0), Value(210.0), Value(210.0)}), Value(light4_28405)}; call(G.lit4_2816, undefined, t54803, uint32_t(3)); }), Value(false)}; invoke(t54801, NM(82), SITE(34447), t54802, uint32_t(6)); }); });
}
double w2_28414 = (1.0 + (3.2 * (1.0 - num(o_28393))));
(void)({ const Value t54804 = P15_28413; ({ const Value t54805[] = {listed({listed({listed({Value((-0.85)), Value(G.H3_2808)}), listed({Value((-0.85)), Value((w2_28414 + 1.0))})})}), ({ const Value t54806[] = {K_28388, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(light4_28405)}; call(G.lit4_2816, undefined, t54806, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m1_28400)))}; invoke(t54804, NM(246), SITE(34448), t54805, uint32_t(3)); }); });
(void)({ const Value t54807 = P15_28413; ({ const Value t54808[] = {Value((-1.1)), Value((w2_28414 - 0.4)), Value(0.5), Value(1.4), ({ const Value t54809[] = {K_28388, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(light4_28405)}; call(G.lit4_2816, undefined, t54809, uint32_t(3)); }), Value(true)}; invoke(t54807, NM(82), SITE(34449), t54808, uint32_t(6)); }); });
Value col_28415 = (less(o_28393, Value(0.97), 1) ? G.GREEN3_2813 : ((move3_28394 || less(o_28393, Value(0.0), 1)) ? G.AMBER_2687 : G.RED14_2812)); Value on13_28416 = ({ const bool t54810 = less(o_28393, Value(0.97), 1); t54810 ? Value(t54810) : (move3_28394 ? Value((Jmod((num(time_28398) * 3.0), 1.0) < 0.55)) : Value(1.0)); });
(void)({ const Value t54811 = P15_28413; ({ const Value t54812[] = {Value(0.62), Value(2.1), Value(0.44), Value(2.2), ({ const Value t54813[] = {K_28388, listed({Value(30.0), Value(34.0), Value(38.0)}), Value(0.9)}; call(G.lit4_2816, undefined, t54813, uint32_t(3)); }), Value(true)}; invoke(t54811, NM(82), SITE(34450), t54812, uint32_t(6)); }); });
for (Walk t54814(listed({listed({Value(0.0), G.GREEN3_2813}), listed({Value(1.0), G.AMBER_2687}), listed({Value(2.0), G.RED14_2812})})); t54814.next();) { const Value t54815 = listOf(t54814.now()); Value e_28418 = element(t54815, 0.0); Value q__28419 = element(t54815, 1.0);
(void)({ const Value t54816 = P15_28413; ({ const Value t54817[] = {Value(0.84), Value((2.5 + (num(e_28418) * 0.7))), Value(0.17), ({ const Value t54818 = K_28388; ({ const Value t54819[] = {q__28419, Value((truthy(({ const bool t54820 = equal(q__28419, col_28415); !t54820 ? Value(t54820) : on13_28416; })) ? 1.0 : 0.16))}; invoke(t54818, NM(233), SITE(34451), t54819, uint32_t(2)); }); }), Value(false)}; invoke(t54816, NM(231), SITE(34452), t54817, uint32_t(5)); }); });
}
if (truthy(on13_28416)) {
(void)({ const Value t54821[] = {K_28388, ({ const Value t54822 = P15_28413; ({ const Value t54823[] = {Value(0.84)}; invoke(t54822, NM(83), SITE(34453), t54823, uint32_t(1)); }); }), ({ const Value t54824 = P15_28413; ({ const Value t54825[] = {Value((2.5 + (num(({ const Value t54826 = listed({G.GREEN3_2813, G.AMBER_2687, G.RED14_2812}); ({ const Value t54827[] = {col_28415}; invoke(t54826, NM(357), SITE(34454), t54827, uint32_t(1)); }); })) * 0.7)))}; invoke(t54824, NM(241), SITE(34455), t54825, uint32_t(1)); }); }), Value((2.2 * m1_28400)), col_28415, Value(0.55)}; call(G.glow2_2242, undefined, t54821, uint32_t(6)); });
}
(void)({ const Value t54828 = P15_28413; ({ const Value t54829[] = {Value(toStr(add(k_28392, Value(1.0)))), Value(0.0), Value(5.2), Value(0.7), ({ const Value t54830[] = {K_28388, listed({Value(232.0), Value(220.0), Value(180.0)}), Value(1.0)}; call(G.lit4_2816, undefined, t54830, uint32_t(3)); })}; invoke(t54828, NM(37), SITE(34456), t54829, uint32_t(5)); }); });
}
double h1_28408 = (({ double t54831 = G.H3_2808; (t54831 + G.HALF3_2809); }) + 0.9); Value wall4_28409 = ({ const Value t54832[] = {K_28388, (equal(get(q2_28389, NM(56), SITE(34457)), TX(1410)) ? listed({Value(206.0), Value(208.0), Value(204.0)}) : listed({Value(150.0), Value(146.0), Value(138.0)})), (equal(get(q2_28389, NM(56), SITE(34460)), TX(1410)) ? ({ const Value t54833[] = {Value(0.9), Value(0.3), get(get(K_28388, NM(171), SITE(34458)), NM(203), SITE(34459))}; call(G.mix3_223, undefined, t54833, uint32_t(3)); }) : Value(0.5))}; call(G.lit4_2816, undefined, t54832, uint32_t(3)); });
(void)({ const Value t54834[] = {G.Z0_2806, G.Z1_2807, Value(G.H3_2808), Value(h1_28408), wall4_28409, Value((1.5 * s2_28403)), Value((1.5 * s2_28403)), Value(0.4)}; call(quad2_28402, undefined, t54834, uint32_t(8)); });
(void)({ const Value t54835[] = {G.Z0_2806, G.Z1_2807, Value((G.H3_2808 - 0.02)), Value((G.H3_2808 + 0.02)), wall4_28409, Value(0.0), Value(0.0), Value(0.0)}; call(quad2_28402, undefined, t54835, uint32_t(8)); });
Value P14_28410 = ({ Arr* t54836 = array(4); t54836->push(K_28388); spread(t54836, ({ const Value t54837[] = {G.Z0_2806, Value(0.0)}; call(p_28401, undefined, t54837, uint32_t(2)); })); t54836->push(Value(m3_28399)); t54836->push(({ const Value t54838 = K_28388; ({ const Value t54839[] = {G.BLACK17_2811, Value(0.6)}; invoke(t54838, NM(233), SITE(34461), t54839, uint32_t(2)); }); })); const Value t54836r = call(G.pen5_2241, undefined, t54836->a, uint32_t(t54836->n)); keep(t54836); t54836r; });
(void)({ const double t54840 = 0.9; set(c2_28395, NM(162), Value(t54840), SITE(34462)); t54840; });
(void)({ const Value t54841 = P14_28410; ({ const Value t54842[] = {Value((-1.5)), Value(G.H3_2808), Value(3.0), Value((h1_28408 - G.H3_2808)), wall4_28409, Value(true)}; invoke(t54841, NM(82), SITE(34463), t54842, uint32_t(6)); }); });
(void)({ const Value t54843 = P14_28410; ({ const Value t54844[] = {Value((-1.15)), Value(G.H3_2808), Value(2.3), Value(((h1_28408 - G.H3_2808) - 0.3)), ({ const Value t54845[] = {K_28388, listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.9)}; call(G.lit4_2816, undefined, t54845, uint32_t(3)); }), Value(true)}; invoke(t54843, NM(82), SITE(34464), t54844, uint32_t(6)); }); });
for (Walk t54846(listed({Value(((-G.T2_2835) - 0.16)), Value((G.T2_2835 + 0.04))})); t54846.next();) { Value e_28420 = t54846.now();
(void)({ const Value t54847 = P14_28410; ({ const Value t54848[] = {e_28420, Value(G.H3_2808), Value(0.12), Value((G.HALF3_2809 + 0.3)), ({ const Value t54849[] = {K_28388, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(0.8)}; call(G.lit4_2816, undefined, t54849, uint32_t(3)); }), Value(false)}; invoke(t54847, NM(82), SITE(34465), t54848, uint32_t(6)); }); });
}
double top2_28411 = (y_28407 + G.HALF3_2809);
if ((top2_28411 > G.H3_2808)) {
(void)f3277(K_28388, P14_28410, Jmax(G.H3_2808, y_28407), top2_28411, MISSING);
}
double w_28412 = (y_28407 * 1.4);
for (Walk t54850(listed({Value((-0.62)), Value(0.62)})); t54850.next();) { Value e_28421 = t54850.now();
{
(void)({ const Value t54851 = P14_28410; ({ const Value t54852[] = {e_28421, Value((h1_28408 - 0.62)), Value(0.27), ({ const Value t54853[] = {K_28388, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(0.85)}; call(G.lit4_2816, undefined, t54853, uint32_t(3)); }), Value(true)}; invoke(t54851, NM(231), SITE(34466), t54852, uint32_t(5)); }); });
(void)({ const Value t54854 = P14_28410; ({ const Value t54855[] = {listed({listed({listed({Value((num(e_28421) - (0.24 * std::cos(w_28412)))), Value(((h1_28408 - 0.62) - (0.24 * std::sin(w_28412))))}), listed({add(e_28421, Value((0.24 * std::cos(w_28412)))), Value(((h1_28408 - 0.62) + (0.24 * std::sin(w_28412))))})})}), ({ const Value t54856[] = {K_28388, listed({Value(60.0), Value(50.0), Value(40.0)}), Value(0.9)}; call(G.lit4_2816, undefined, t54856, uint32_t(3)); }), Value(1.0)}; invoke(t54854, NM(246), SITE(34467), t54855, uint32_t(3)); }); });
}
}
(void)({ const Value t54857 = P14_28410; ({ const Value t54858[] = {listed({listed({listed({Value((-0.62)), Value((h1_28408 - 0.35))}), listed({Value(0.62), Value((h1_28408 - 0.35))})}), listed({listed({Value(0.0), Value((h1_28408 - 0.35))}), listed({Value(0.0), Value(Jmax(G.H3_2808, top2_28411))})})}), ({ const Value t54859[] = {K_28388, listed({Value(200.0), Value(204.0), Value(204.0)}), Value(0.8)}; call(G.lit4_2816, undefined, t54859, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m3_28399)))}; invoke(t54857, NM(246), SITE(34468), t54858, uint32_t(3)); }); });
(void)({ const Value t54860[] = {K_28388, ({ const Value t54861 = P14_28410; ({ const Value t54862[] = {Value(0.0)}; invoke(t54861, NM(83), SITE(34469), t54862, uint32_t(1)); }); }), ({ const Value t54863 = P14_28410; ({ const Value t54864[] = {Value((h1_28408 - 0.5))}; invoke(t54863, NM(241), SITE(34470), t54864, uint32_t(1)); }); }), Value((1.6 * m3_28399)), G.WARM18_2683, Value(0.3)}; call(G.glow2_2242, undefined, t54860, uint32_t(6)); });
(void)({ r_28404; undefined; });
if ((equal(k_28392, Value(0.0)) || equal(k_28392, Value((num(lengthOf(get(q2_28389, NM(1585), SITE(34471)), SITE(34472))) - 1.0))))) {
{
double out10_28422 = (truthy(k_28392) ? 1.0 : (-1.0));
if (({ Value t54865 = get(q2_28389, NM(84), SITE(34473)); equal(t54865, Value((truthy(k_28392) ? (-1.0) : 1.0))); })) {
{
double Y_28423 = (h1_28408 + 0.3);
for (Walk t54866(listed({Value((-1.35)), Value(1.05)})); t54866.next();) { Value e_28424 = t54866.now();
(void)({ const Value t54867 = P14_28410; ({ const Value t54868[] = {e_28424, Value((h1_28408 - 0.1)), Value(0.3), Value(0.5), ({ const Value t54869[] = {K_28388, listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.95)}; call(G.lit4_2816, undefined, t54869, uint32_t(3)); }), Value(true)}; invoke(t54867, NM(82), SITE(34474), t54868, uint32_t(6)); }); });
}
(void)({ const Value t54870 = P14_28410; ({ const Value t54871[] = {Value((-3.2)), Value(Y_28423), Value(6.4), Value(1.05), ({ const Value t54872[] = {K_28388, listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.95)}; call(G.lit4_2816, undefined, t54872, uint32_t(3)); }), Value(true)}; invoke(t54870, NM(82), SITE(34475), t54871, uint32_t(6)); }); });
(void)({ const Value t54873 = P14_28410; ({ const Value t54874[] = {({ const Value t54875 = get(q2_28389, NM(64), SITE(34476)); invoke(t54875, NM(1564), SITE(34477), nullptr, uint32_t(0)); }), Value(0.0), Value((Y_28423 + 0.28)), Value(0.74), ({ const Value t54876 = K_28388; ({ const Value t54877[] = {listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t54876, NM(233), SITE(34478), t54877, uint32_t(1)); }); })}; invoke(t54873, NM(37), SITE(34479), t54874, uint32_t(5)); }); });
}
}
(void)({ out10_28422; undefined; });
}
}
return undefined;
}
// lockAir 91642
Value f3297(Value K_28532) { Globals& G = *now_; 
for (Walk t55150(({ const Value t55151[] = {K_28532}; call(G.seen_2820, undefined, t55151, uint32_t(1)); })); t55150.next();) { Value q2_28533 = t55150.now();
{
Value S37_28534 = ({ const Value t55152[] = {get(K_28532, NM(119), SITE(34628)), q2_28533}; call(G.lockState_2656, undefined, t55152, uint32_t(2)); }); const Value t55153 = K_28532; needObject(t55153); Value f3_28535 = get(t55153, NM(181), SITE(34629)); Value dz_28536 = get(t55153, NM(285), SITE(34630)); Value time_28537 = get(t55153, NM(123), SITE(34631)); Value PX_28538 = get(t55153, NM(296), SITE(34632)); Value PY_28539 = get(t55153, NM(297), SITE(34633)); Value c2_28540 = get(t55153, NM(128), SITE(34634));
{ double i_28543 = 0.0;
for (; ({ double t55155 = i_28543; less(Value(t55155), get(q2_28533, NM(1586), SITE(34635)), 0); }); (i_28543 = (i_28543 + 1.0))) {
{
double d_28544 = std::fabs(num(({ Value t55156 = get(S37_28534, NM(217), SITE(34636)); element(t55156, i_28543); }))); Value p_28545 = ({ Value t55157 = get(S37_28534, NM(221), SITE(34637)); element(t55157, i_28543); }); double a2_28546 = ({ Value t55160 = ({ const Value t55158[] = {Value((d_28544 / 0.12))}; call(G.clamp4_222, undefined, t55158, uint32_t(1)); }); (num(t55160) * num(({ const Value t55159[] = {p_28545, Value(0.01), Value(0.12)}; call(G.ease_225, undefined, t55159, uint32_t(3)); }))); }); Value w_28547 = (truthy(get(q2_28533, NM(84), SITE(34639))) ? Value(0.0) : ({ Value t55161 = get(S37_28534, NM(1592), SITE(34638)); element(t55161, i_28543); }));
if (((a2_28546 < 0.03) && less(w_28547, Value(0.03), 0))) {
continue;
}
{ double X_28548 = (std::ceil(((({ Value t55164 = ({ Value t55163 = get(q2_28533, NM(1585), SITE(34640)); element(t55163, i_28543); }); Jmax(num(t55164), num(get(K_28532, NM(117), SITE(34641)))); }) - 2.0) / 6.0)) * 6.0);
for (; ({ double t55167 = X_28548; (t55167 < (({ Value t55166 = ({ Value t55165 = get(q2_28533, NM(1585), SITE(34642)); element(t55165, (i_28543 + 1.0)); }); Jmin(num(t55166), num(get(K_28532, NM(118), SITE(34643)))); }) + 2.0)); }); (void)(X_28548 = (X_28548 + 6.0))) {
{
if ((({ double t55169 = X_28548; less(Value(t55169), add(({ Value t55168 = get(q2_28533, NM(1585), SITE(34644)); element(t55168, i_28543); }), Value(2.0)), 0); }) || ({ double t55171 = X_28548; (t55171 > (num(({ Value t55170 = get(q2_28533, NM(1585), SITE(34645)); element(t55170, (i_28543 + 1.0)); })) - 2.0)); }))) {
continue;
}
{ double e_28549 = 0.0;
for (; (e_28549 < 3.0); (e_28549 = (e_28549 + 1.0))) {
{
Value u_28550 = ({ double t55174 = (truthy(get(q2_28533, NM(84), SITE(34646))) ? 0.42 : 1.3); double t55175 = e_28549; f58(time_28537, t55174, t55175, Value(3.0), ({ const Value t55173[] = {Value(X_28548), Value(3.0)}; call(G.hash_226, undefined, t55173, uint32_t(2)); })); }); double z_28551 = (36.5 - (6.0 * Jmod(num(({ double t55177 = e_28549; add(Value(t55177), ({ const Value t55176[] = {Value(X_28548), Value(5.0)}; call(G.hash_226, undefined, t55176, uint32_t(2)); })); })), 1.0))); double m3_28552 = (num(f3_28535) / num(add(Value(z_28551), dz_28536))); bool top2_28553 = (double(i32((X_28548 / 6.0)) & i32(1.0)) == 0.0); double h4_28554 = (top2_28553 ? ({ double t55178 = (G.H3_2808 - 0.3); (t55178 - (2.6 * num(u_28550))); }) : (0.2 + (1.8 * num(u_28550))));
(void)({ const Value t55179[] = {K_28532, ({ const Value t55180[] = {Value(({ double t55182 = X_28548; (t55182 + (((num(({ const Value t55181[] = {Value(X_28548), Value(e_28549)}; call(G.hash_226, undefined, t55181, uint32_t(2)); })) - 0.5) * 3.0) * num(u_28550))); })), Value(z_28551)}; call(PX_28538, undefined, t55180, uint32_t(2)); }), ({ const Value t55183[] = {add(f3298(Value(X_28548), K_28532), Value(h4_28554)), Value(z_28551)}; call(PY_28539, undefined, t55183, uint32_t(2)); }), Value(((0.7 + (2.4 * num(u_28550))) * m3_28552)), (truthy(get(q2_28533, NM(84), SITE(34647))) ? listed({Value(226.0), Value(236.0), Value(244.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(({ double t55184 = (truthy(get(q2_28533, NM(84), SITE(34648))) ? (0.34 * a2_28546) : (0.42 * num(w_28547))); (t55184 * std::sin((M_PI * Jmin(1.0, ((num(u_28550) * 1.1) + 0.08))))); }))}; call(G.glow2_2242, undefined, t55179, uint32_t(6)); });
}
} }
}
} }
}
} }
if (truthy(get(q2_28533, NM(84), SITE(34649)))) {
{ double k_28555 = 0.0;
for (; ({ double t55186 = k_28555; less(Value(t55186), lengthOf(get(q2_28533, NM(1585), SITE(34650)), SITE(34651)), 0); }); (k_28555 = (k_28555 + 1.0))) {
{
Value l_28556 = (truthy(k_28555) ? ({ Value t55187 = get(S37_28534, NM(221), SITE(34652)); element(t55187, (k_28555 - 1.0)); }) : Value((less(get(q2_28533, NM(84), SITE(34653)), Value(0.0), 1) ? 0.0 : 1.0))); Value r_28557 = (({ double t55189 = k_28555; less(Value(t55189), get(q2_28533, NM(1586), SITE(34656)), 0); }) ? ({ Value t55188 = get(S37_28534, NM(221), SITE(34654)); element(t55188, k_28555); }) : Value((less(get(q2_28533, NM(84), SITE(34655)), Value(0.0), 1) ? 1.0 : 0.0))); double g_28558 = ({ double t55193 = ({ double t55191 = (num(l_28556) - num(r_28557)); (t55191 * Jmin(1.0, (num(({ Value t55190 = get(S37_28534, NM(112), SITE(34657)); element(t55190, k_28555); })) * 4.0))); }); (t55193 * (less(({ Value t55192 = get(S37_28534, NM(112), SITE(34658)); element(t55192, k_28555); }), Value(0.0), 1) ? 1.0 : 0.0)); });
if ((std::fabs(g_28558) < 0.03)) {
continue;
}
Value X_28559 = ({ Value t55194 = get(q2_28533, NM(1585), SITE(34659)); element(t55194, k_28555); }); double dir_28560 = Jsign(g_28558);
if ((less(X_28559, Value((num(get(K_28532, NM(117), SITE(34660))) - 12.0)), 0) || less(X_28559, add(get(K_28532, NM(118), SITE(34661)), Value(12.0)), 1))) {
continue;
}
(void)({ const Value t55195 = c2_28540; invoke(t55195, NM(159), SITE(34662), nullptr, uint32_t(0)); });
{ double e_28561 = 0.0;
for (; (e_28561 < 14.0); (e_28561 = (e_28561 + 1.0))) {
{
const Value t55197 = listOf(f59(time_28537, Value(2.2), Value(e_28561), Value(29.0))); Value u_28562 = element(t55197, 0.0); Value r4_28563 = element(t55197, 1.0); double z_28564 = (29.0 + (8.0 * num(({ const Value t55198[] = {Value(e_28561), Value(7.0)}; call(G.hash_226, undefined, t55198, uint32_t(2)); })))); double h4_28565 = (0.3 + (4.0 * num(({ const Value t55199[] = {Value(1.0)}; call(r4_28563, undefined, t55199, uint32_t(1)); })))); Value x_28566 = add(X_28559, Value((dir_28560 * ((12.0 * num(u_28562)) - 3.0)))); double L3_28567 = (1.6 + (2.0 * num(({ const Value t55200[] = {Value(2.0)}; call(r4_28563, undefined, t55200, uint32_t(1)); }))));
(void)({ const Value t55201 = c2_28540; ({ const Value t55202[] = {({ const Value t55203[] = {x_28566, Value(z_28564)}; call(PX_28538, undefined, t55203, uint32_t(2)); }), ({ const Value t55204[] = {add(f3298(X_28559, K_28532), Value(h4_28565)), Value(z_28564)}; call(PY_28539, undefined, t55204, uint32_t(2)); })}; invoke(t55201, NM(166), SITE(34663), t55202, uint32_t(2)); }); });
(void)({ const Value t55205 = c2_28540; ({ const Value t55206[] = {({ const Value t55207[] = {add(x_28566, Value((dir_28560 * L3_28567))), Value(z_28564)}; call(PX_28538, undefined, t55207, uint32_t(2)); }), ({ const Value t55208[] = {add(f3298(X_28559, K_28532), Value(h4_28565)), Value(z_28564)}; call(PY_28539, undefined, t55208, uint32_t(2)); })}; invoke(t55205, NM(165), SITE(34664), t55206, uint32_t(2)); }); });
}
} }
(void)({ const Value t55212 = ({ const Value t55209 = K_28532; ({ const Value t55210[] = {listed({Value(232.0), Value(240.0), Value(246.0)}), Value((0.5 * num(({ const Value t55211[] = {Value((std::fabs(g_28558) * 3.0))}; call(G.clamp4_222, undefined, t55211, uint32_t(1)); }))))}; invoke(t55209, NM(233), SITE(34665), t55210, uint32_t(2)); }); }); set(c2_28540, NM(158), t55212, SITE(34666)); t55212; });
(void)({ const double t55213 = 1.2; set(c2_28540, NM(162), Value(t55213), SITE(34667)); t55213; });
(void)({ const Value t55214 = c2_28540; invoke(t55214, NM(163), SITE(34668), nullptr, uint32_t(0)); });
}
} }
}
}
}
return undefined;
}
// frame5 92550
Value f3316(double d_28661, double y_28662, double t_28663, Value x_28651, double r_28655) { 
return listed({listed({Value((num(x_28651) - d_28661)), Value(y_28662)}), listed({Value((num(x_28651) - d_28661)), Value((t_28663 - r_28655))}), listed({Value(((num(x_28651) - d_28661) + r_28655)), Value(t_28663)}), listed({Value((num(add(add(x_28651, Value(1.0)), Value(d_28661))) - r_28655)), Value(t_28663)}), listed({add(add(x_28651, Value(1.0)), Value(d_28661)), Value((t_28663 - r_28655))}), listed({add(add(x_28651, Value(1.0)), Value(d_28661)), Value(y_28662)})});
}
// function 95558
Value w3489(const Call& c) { (void)c;     Value v_29979 = c[0]; 
return Value((num(v_29979) * 0.76));
}
// greenboard 95683
Value f3507(Value K_30074, Value P14_30075, double a2_30076, double b_30077, double w_30078, double h4_30079, double X_30080, Value two7_30081) { Globals& G = *now_; if (missing(two7_30081)) two7_30081 = Value(false); 
Value f3_30082 = ({ const Value t58625[] = {K_30074}; call(G.near6_2238, undefined, t58625, uint32_t(1)); }); Value q2_30083 = ({ const Value t58626[] = {listed({Value(18.0), Value(104.0), Value(66.0)})}; call(f3_30082, undefined, t58626, uint32_t(1)); }); double k_30084 = std::fabs(Jround((X_30080 / 119.0))); Value ink_30085 = ({ const Value t58627 = K_30074; ({ const Value t58628[] = {({ const Value t58629 = K_30074; ({ const Value t58630[] = {({ const Value t58631 = get(K_30074, NM(171), SITE(36552)); ({ const Value t58632[] = {listed({Value(240.0), Value(244.0), Value(240.0)})}; invoke(t58631, NM(267), SITE(36553), t58632, uint32_t(1)); }); }), G.WHITE23_2945, Value((0.5 * num(({ const Value t58633[] = {K_30074}; call(G.eve3_2965, undefined, t58633, uint32_t(1)); }))))}; invoke(t58629, NM(234), SITE(36554), t58630, uint32_t(3)); }); }), Value(0.97)}; invoke(t58627, NM(233), SITE(36555), t58628, uint32_t(2)); }); });
(void)({ const Value t58634 = P14_30075; ({ const Value t58635[] = {Value(a2_30076), Value(b_30077), Value(w_30078), Value(h4_30079), q2_30083}; invoke(t58634, NM(82), SITE(36556), t58635, uint32_t(5)); }); });
(void)({ const Value t58636 = P14_30075; ({ const Value t58637[] = {listed({listed({listed({Value((a2_30076 + 0.12)), Value((b_30077 + 0.12))}), listed({Value(((a2_30076 + w_30078) - 0.12)), Value((b_30077 + 0.12))}), listed({Value(((a2_30076 + w_30078) - 0.12)), Value(((b_30077 + h4_30079) - 0.12))}), listed({Value((a2_30076 + 0.12)), Value(((b_30077 + h4_30079) - 0.12))}), listed({Value((a2_30076 + 0.12)), Value((b_30077 + 0.12))})})}), ink_30085, Value(Jmax(0.8, (0.05 * num(get(P14_30075, NM(235), SITE(36557))))))}; invoke(t58636, NM(246), SITE(36558), t58637, uint32_t(3)); }); });
Value n3_30086 = element(G.EXITS_3052, Jmod(k_30084, 12.0));
(void)({ const Value t58638 = P14_30075; ({ const Value t58639[] = {n3_30086, Value((a2_30076 + (w_30078 * 0.56))), Value((b_30077 + (h4_30079 * (truthy(two7_30081) ? 0.56 : 0.42)))), Value(Jmin((h4_30079 * 0.4), ((w_30078 * 0.62) / num(lengthOf(n3_30086, SITE(36559)))))), ink_30085}; invoke(t58638, NM(37), SITE(36560), t58639, uint32_t(5)); }); });
if (truthy(two7_30081)) {
(void)({ const Value t58640 = P14_30075; ({ const Value t58641[] = {element(G.EXITS_3052, Jmod((k_30084 + 5.0), 12.0)), Value((a2_30076 + (w_30078 * 0.56))), Value((b_30077 + (h4_30079 * 0.14))), Value(Jmin((h4_30079 * 0.3), ((w_30078 * 0.5) / 3.0))), ink_30085}; invoke(t58640, NM(37), SITE(36561), t58641, uint32_t(5)); }); });
}
(void)({ const Value t58642 = P14_30075; ({ const Value t58643[] = {Value((a2_30076 + 0.3)), Value((b_30077 + (h4_30079 * 0.62))), Value((w_30078 * 0.16)), Value((h4_30079 * 0.24)), ({ const Value t58644 = K_30074; ({ const Value t58645[] = {({ const Value t58646 = get(K_30074, NM(171), SITE(36562)); ({ const Value t58647[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; invoke(t58646, NM(267), SITE(36563), t58647, uint32_t(1)); }); })}; invoke(t58644, NM(233), SITE(36564), t58645, uint32_t(1)); }); })}; invoke(t58642, NM(82), SITE(36565), t58643, uint32_t(5)); }); });
(void)({ const Value t58648 = P14_30075; ({ const Value t58649[] = {Value(toStr(Value((Jmod(k_30084, 28.0) + 1.0)))), Value(((a2_30076 + 0.3) + (w_30078 * 0.08))), Value((b_30077 + (h4_30079 * 0.66))), Value((h4_30079 * 0.18)), ({ const Value t58650 = K_30074; ({ const Value t58651[] = {listed({Value(20.0), Value(40.0), Value(30.0)})}; invoke(t58650, NM(233), SITE(36566), t58651, uint32_t(1)); }); })}; invoke(t58648, NM(37), SITE(36567), t58649, uint32_t(5)); }); });
(void)({ const Value t58652 = P14_30075; ({ const Value t58653[] = {listed({listed({Value((a2_30076 + (w_30078 * 0.1))), Value((b_30077 + (h4_30079 * 0.14)))}), listed({Value((a2_30076 + (w_30078 * 0.1))), Value((b_30077 + (h4_30079 * 0.34)))}), listed({Value((a2_30076 + (w_30078 * 0.06))), Value((b_30077 + (h4_30079 * 0.34)))}), listed({Value((a2_30076 + (w_30078 * 0.12))), Value((b_30077 + (h4_30079 * 0.5)))}), listed({Value((a2_30076 + (w_30078 * 0.18))), Value((b_30077 + (h4_30079 * 0.34)))}), listed({Value((a2_30076 + (w_30078 * 0.14))), Value((b_30077 + (h4_30079 * 0.34)))}), listed({Value((a2_30076 + (w_30078 * 0.14))), Value((b_30077 + (h4_30079 * 0.14)))})}), ink_30085, Value(false)}; invoke(t58652, NM(245), SITE(36568), t58653, uint32_t(3)); }); });
return undefined;
}
// plazaCell 95818
Value f3515(Value K_30168, Value P14_30169, Value r_30170, Value i_30171, Value G16_30172, Value X_30173, Value l_30174) { Globals& G = *now_; 
double n3_30175 = ((std::fabs(num(i_30171)) * 4.0) + 11.0); Value f3_30176 = ({ const Value t58901[] = {K_30168}; call(G.near6_2238, undefined, t58901, uint32_t(1)); }); Value u_30177 = ({ const Value t58902[] = {Value(1.0)}; call(r_30170, undefined, t58902, uint32_t(1)); });
if (less(u_30177, Value(0.56), 0)) {
{
(void)({ const Value t58903[] = {K_30168, P14_30169, Value(0.4), Value(({ double t58905 = (num(G16_30172) - 3.0); (t58905 - (6.0 * num(({ const Value t58904[] = {Value(2.0)}; call(r_30170, undefined, t58904, uint32_t(1)); })))); })), Value(n3_30175), X_30173, Value((6.0 + double(i32((num(({ const Value t58906[] = {Value(3.0)}; call(r_30170, undefined, t58906, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.office_3045, undefined, t58903, uint32_t(7)); });
return undefined;
}
}
if (less(u_30177, Value(0.72), 0)) {
{
(void)({ const Value t58907[] = {K_30168, X_30173, G16_30172, Value(function(w3516, "", 0, {K_30168, P14_30169, G16_30172, Value(n3_30175), X_30173, r_30170}, 2)), Value(function(w3517, "", 0, {K_30168, P14_30169, G16_30172, Value(n3_30175), X_30173, r_30170}, 2))}; call(G.pair_3047, undefined, t58907, uint32_t(5)); });
return undefined;
}
}
(void)({ const Value t58908 = P14_30169; ({ const Value t58909[] = {Value(0.0), Value(0.0), G16_30172, Value(0.35), ({ const Value t58910[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; call(f3_30176, undefined, t58910, uint32_t(1)); })}; invoke(t58908, NM(82), SITE(36692), t58909, uint32_t(5)); }); });
{ double e_30178 = 0.0;
for (; (e_30178 < 4.0); (e_30178 = (e_30178 + 1.0))) {
(void)({ const Value t58912[] = {K_30168, P14_30169, Value((3.0 + ((e_30178 * num(G16_30172)) / 4.4))), Value((8.0 + (3.0 * num(({ const Value t58913[] = {Value(n3_30175), Value(e_30178)}; call(G.hash_226, undefined, t58913, uint32_t(2)); }))))), (truthy(double(i32(e_30178) & i32(1.0))) ? TX(2260) : TX(2261)), ({ const Value t58914[] = {Value((n3_30175 + e_30178)), Value(6.0)}; call(G.mod2_3019, undefined, t58914, uint32_t(2)); })}; call(G.grow2_3006, undefined, t58912, uint32_t(6)); });
} }
if (less(u_30177, Value(0.86), 0)) {
{
(void)({ const Value t58915 = P14_30169; ({ const Value t58916[] = {listed({listed({Value((num(G16_30172) * 0.4)), Value(0.35)}), listed({Value((num(G16_30172) * 0.44)), Value(4.8)}), listed({Value((num(G16_30172) * 0.5)), Value(5.4)}), listed({Value((num(G16_30172) * 0.53)), Value(3.0)}), listed({Value((num(G16_30172) * 0.6)), Value(4.0)}), listed({Value((num(G16_30172) * 0.56)), Value(0.35)})}), ({ const Value t58917[] = {listed({Value(190.0), Value(72.0), Value(56.0)})}; call(f3_30176, undefined, t58917, uint32_t(1)); })}; invoke(t58915, NM(245), SITE(36693), t58916, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t58918 = P14_30169; ({ const Value t58919[] = {Value((num(G16_30172) * 0.3)), Value(0.35), Value((num(G16_30172) * 0.4)), Value(0.5), ({ const Value t58920[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(f3_30176, undefined, t58920, uint32_t(1)); })}; invoke(t58918, NM(82), SITE(36694), t58919, uint32_t(5)); }); });
{ double e_30179 = 0.0;
for (; (e_30179 < 7.0); (e_30179 = (e_30179 + 1.0))) {
{
double x_30180 = (num(G16_30172) * (0.33 + (0.055 * e_30179))); double k_30181 = (1.4 + (1.1 * Jpow(std::sin(({ double t58922 = (num(get(K_30168, NM(123), SITE(36695))) * 0.7); (t58922 + (e_30179 * 0.9)); })), 2.0)));
(void)({ const Value t58923 = P14_30169; ({ const Value t58924[] = {listed({listed({listed({Value(x_30180), Value(0.8)}), listed({Value(x_30180), Value((0.8 + k_30181))})})}), ({ const Value t58925 = K_30168; ({ const Value t58926[] = {({ const Value t58927 = K_30168; ({ const Value t58928[] = {get(get(K_30168, NM(171), SITE(36696)), NM(274), SITE(36697)), G.WHITE23_2945, Value(0.6)}; invoke(t58927, NM(234), SITE(36698), t58928, uint32_t(3)); }); }), Value(0.7)}; invoke(t58925, NM(233), SITE(36699), t58926, uint32_t(2)); }); }), Value(Jmax(1.4, (0.2 * num(get(P14_30169, NM(235), SITE(36700))))))}; invoke(t58923, NM(246), SITE(36701), t58924, uint32_t(3)); }); });
}
} }
}
}
return undefined;
}
Value w3515(const Call& c) { (void)c;  return Value(f3515(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// levelcrossing 96745
Value f3596(Value K_30761, Value i_30762, Value T4_30763) { Globals& G = *now_; 
Value P14_30764 = ({ const Value t60519[] = {K_30761, T4_30763}; call(G.at6_3072, undefined, t60519, uint32_t(2)); }); Value f3_30765 = ({ const Value t60520[] = {K_30761}; call(G.near6_2238, undefined, t60520, uint32_t(1)); }); const Value t60521 = K_30761; needObject(t60521); Value L3_30766 = get(t60521, NM(171), SITE(37455)); Value c2_30767 = get(t60521, NM(128), SITE(37456)); Value s2_30768 = get(i_30762, NM(106), SITE(37457)); Value z2_30769 = add(get(i_30762, NM(108), SITE(37458)), Value(7.0)); double m22_30770 = ({ Value t60522 = get(K_30761, NM(181), SITE(37459)); (num(t60522) / num(add(z2_30769, get(K_30761, NM(285), SITE(37460))))); }); Value Q2_30771 = ({ const Value t60523[] = {K_30761, ({ const Value t60524 = K_30761; ({ const Value t60525[] = {get(i_30762, NM(77), SITE(37461)), z2_30769}; invoke(t60524, NM(296), SITE(37462), t60525, uint32_t(2)); }); }), Value(({ Value t60526 = get(T4_30763, NM(8), SITE(37463)); (num(t60526) - ((0.4 * num(get(T4_30763, NM(235), SITE(37464)))) * 1.0)); })), Value(m22_30770), get(T4_30763, NM(48), SITE(37465))}; call(G.pen6_2956, undefined, t60523, uint32_t(5)); }); const Value t60528 = ({ const Value t60527[] = {i_30762, get(K_30761, NM(123), SITE(37466))}; call(G.gateAt_338, undefined, t60527, uint32_t(2)); }); needObject(t60528); Value t_30772 = get(t60528, NM(122), SITE(37467)); Value on13_30773 = get(t60528, NM(101), SITE(37468)); double dir_30774 = (truthy(double(i32(num(s2_30768)) & i32(1.0))) ? 1.0 : (-1.0)); double v_30775 = 17.0; double x_30776 = (((num(t_30772) - 20.0) * v_30775) * dir_30774); double low9_30777 = ({ Value t60531 = ({ const Value t60529[] = {t_30772, Value(6.0), Value(11.0)}; call(G.ease_225, undefined, t60529, uint32_t(3)); }); (num(t60531) * (1.0 - num(({ const Value t60530[] = {t_30772, Value((20.0 + (num(add(get(G.GATE2_3083, NM(58), SITE(37469)), Value(60.0))) / v_30775))), Value((23.0 + (num(add(get(G.GATE2_3083, NM(58), SITE(37470)), Value(60.0))) / v_30775)))}; call(G.ease_225, undefined, t60530, uint32_t(3)); })))); });
(void)({ const Value t60532 = P14_30764; ({ const Value t60533[] = {listed({listed({Value((-4.6)), Value(0.55)}), listed({Value(4.6), Value(0.55)}), listed({Value(7.0), Value((-2.6))}), listed({Value((-7.0)), Value((-2.6))})}), ({ const Value t60534[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; call(f3_30765, undefined, t60534, uint32_t(1)); }), Value(false)}; invoke(t60532, NM(245), SITE(37471), t60533, uint32_t(3)); }); });
(void)({ const Value t60535 = P14_30764; ({ const Value t60536[] = {listed({listed({listed({Value((-4.3)), Value(0.5)}), listed({Value((-6.6)), Value((-2.6))})}), listed({listed({Value(4.3), Value(0.5)}), listed({Value(6.6), Value((-2.6))})})}), ({ const Value t60537[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_30765, undefined, t60537, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P14_30764, NM(235), SITE(37472))))))}; invoke(t60535, NM(246), SITE(37473), t60536, uint32_t(3)); }); });
(void)({ const Value t60538 = P14_30764; ({ const Value t60539[] = {listed({listed({Value((-5.6)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.35))}), listed({Value((-5.8)), Value((-1.35))})}), ({ const Value t60540[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_30765, undefined, t60540, uint32_t(1)); }), Value(false)}; invoke(t60538, NM(245), SITE(37474), t60539, uint32_t(3)); }); });
(void)({ const Value t60541 = P14_30764; ({ const Value t60542[] = {listed({listed({Value((-60.0)), Value(0.62)}), listed({Value(60.0), Value(0.62)}), listed({Value(60.0), Value((-0.16))}), listed({Value((-60.0)), Value((-0.16))})}), ({ const Value t60543[] = {listed({Value(138.0), Value(128.0), Value(114.0)})}; call(f3_30765, undefined, t60543, uint32_t(1)); }), Value(false)}; invoke(t60541, NM(245), SITE(37475), t60542, uint32_t(3)); }); });
{
Value l_30779 = Value(array());
{ double e_30780 = 0.0;
for (; (e_30780 < 150.0); (e_30780 = (e_30780 + 1.0))) {
{
double a2_30781 = ((-60.0) + (e_30780 * 0.8));
if ((std::fabs(a2_30781) > 4.8)) {
(void)({ const Value t60545 = l_30779; ({ const Value t60546[] = {listed({listed({Value(a2_30781), Value(0.5)}), listed({Value((a2_30781 - (0.04 * Jsign(a2_30781)))), Value(0.02)})})}; invoke(t60545, NM(2), SITE(37476), t60546, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t60547 = P14_30764; ({ const Value t60548[] = {l_30779, ({ const Value t60549[] = {listed({Value(102.0), Value(92.0), Value(82.0)})}; call(f3_30765, undefined, t60549, uint32_t(1)); }), Value(Jmax(0.8, (0.16 * num(get(P14_30764, NM(235), SITE(37477))))))}; invoke(t60547, NM(246), SITE(37478), t60548, uint32_t(3)); }); });
}
(void)({ const Value t60550 = P14_30764; ({ const Value t60551[] = {listed({listed({Value((-4.7)), Value(0.6)}), listed({Value(4.7), Value(0.6)}), listed({Value(5.1), Value((-0.12))}), listed({Value((-5.1)), Value((-0.12))})}), ({ const Value t60552[] = {listed({Value(112.0), Value(104.0), Value(94.0)})}; call(f3_30765, undefined, t60552, uint32_t(1)); }), Value(false)}; invoke(t60550, NM(245), SITE(37479), t60551, uint32_t(3)); }); });
(void)({ const Value t60553 = P14_30764; ({ const Value t60554[] = {listed({listed({listed({Value((-60.0)), Value(0.42)}), listed({Value(60.0), Value(0.42)})}), listed({listed({Value((-60.0)), Value(0.08)}), listed({Value(60.0), Value(0.08)})})}), ({ const Value t60555[] = {listed({Value(190.0), Value(188.0), Value(184.0)})}; call(f3_30765, undefined, t60555, uint32_t(1)); }), Value(Jmax(1.2, (0.09 * num(get(P14_30764, NM(235), SITE(37480))))))}; invoke(t60553, NM(246), SITE(37481), t60554, uint32_t(3)); }); });
if ((std::fabs(x_30776) < 160.0)) {
{ double e_30782 = 0.0;
for (; (e_30782 < 4.0); (e_30782 = (e_30782 + 1.0))) {
(void)({ double t60558 = (x_30776 - ((dir_30774 * e_30782) * 20.2)); bool t60559 = (e_30782 == 0.0); bool t60560 = (e_30782 == 3.0); f3598(K_30761, Q2_30771, t60558, dir_30774, t60559, t60560, ({ const Value t60557[] = {s2_30768, Value(4.0)}; call(G.mod2_3019, undefined, t60557, uint32_t(2)); })); });
} }
}
Value poles3_30778 = listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)});
(void)({ const Value t60561 = P14_30764; ({ const Value t60562[] = {({ Arr* t60563 = array(3); spread(t60563, ({ const Value t60564 = poles3_30778; ({ const Value t60565[] = {Value(function(w3597, "", 1, {}, 2))}; invoke(t60564, NM(16), SITE(37482), t60565, uint32_t(1)); }); })); t60563->push(listed({listed({Value((-60.0)), Value(6.2)}), listed({Value(60.0), Value(6.2)})})); t60563->push(listed({listed({Value((-60.0)), Value(5.6)}), listed({Value(60.0), Value(5.6)})})); Value{t60563}; }), ({ const Value t60566[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(f3_30765, undefined, t60566, uint32_t(1)); }), Value(1.0)}; invoke(t60561, NM(246), SITE(37483), t60562, uint32_t(3)); }); });
for (Walk t60567(listed({Value((-1.0)), Value(1.0)})); t60567.next();) { Value d_30784 = t60567.now();
{
double a2_30785 = (num(d_30784) * 5.4);
(void)({ const Value t60568 = P14_30764; ({ const Value t60569[] = {Value((a2_30785 - 0.09)), Value(0.0), Value(0.18), Value(3.6), ({ const Value t60570[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_30765, undefined, t60570, uint32_t(1)); })}; invoke(t60568, NM(82), SITE(37484), t60569, uint32_t(5)); }); });
{ double e_30792 = 0.0;
for (; (e_30792 < 4.0); (e_30792 = (e_30792 + 1.0))) {
(void)({ const Value t60572 = P14_30764; ({ const Value t60573[] = {Value((a2_30785 - 0.09)), Value((0.4 + (e_30792 * 0.9))), Value(0.18), Value(0.42), ({ const Value t60574[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_30765, undefined, t60574, uint32_t(1)); }), Value(false)}; invoke(t60572, NM(82), SITE(37485), t60573, uint32_t(6)); }); });
} }
(void)({ const Value t60575 = P14_30764; ({ const Value t60576[] = {listed({listed({listed({Value((a2_30785 - 0.8)), Value(4.4)}), listed({Value((a2_30785 + 0.8)), Value(3.4)})}), listed({listed({Value((a2_30785 - 0.8)), Value(3.4)}), listed({Value((a2_30785 + 0.8)), Value(4.4)})})}), ({ const Value t60577[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_30765, undefined, t60577, uint32_t(1)); }), Value(Jmax(1.8, (0.2 * num(get(P14_30764, NM(235), SITE(37486))))))}; invoke(t60575, NM(246), SITE(37487), t60576, uint32_t(3)); }); });
(void)({ const Value t60578 = P14_30764; ({ const Value t60579[] = {Value((a2_30785 - 0.8)), Value(2.5), Value(1.6), Value(0.5), ({ const Value t60580[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(f3_30765, undefined, t60580, uint32_t(1)); })}; invoke(t60578, NM(82), SITE(37488), t60579, uint32_t(5)); }); });
for (Walk t60581(listed({Value((-0.5)), Value(0.5)})); t60581.next();) { Value u_30793 = t60581.now();
{
Value hot3_30794 = ({ const Value t60583 = on13_30773; !truthy(t60583) ? t60583 : Value(({ double t60582 = double(i32(std::floor((num(get(K_30761, NM(123), SITE(37489))) * 1.7))) & i32(1.0)); (t60582 == (less(u_30793, Value(0.0), 1) ? 1.0 : 0.0)); })); });
(void)({ const Value t60584 = P14_30764; ({ const Value t60585[] = {add(Value(a2_30785), u_30793), Value(2.75), Value(0.18), (truthy(hot3_30794) ? ({ const Value t60586 = K_30761; ({ const Value t60587[] = {G.RED15_2949}; invoke(t60586, NM(233), SITE(37490), t60587, uint32_t(1)); }); }) : ({ const Value t60588[] = {listed({Value(92.0), Value(34.0), Value(32.0)})}; call(f3_30765, undefined, t60588, uint32_t(1)); })), Value(false)}; invoke(t60584, NM(231), SITE(37491), t60585, uint32_t(5)); }); });
if (truthy(hot3_30794)) {
(void)({ const Value t60589[] = {K_30761, ({ const Value t60590 = P14_30764; ({ const Value t60591[] = {add(Value(a2_30785), u_30793)}; invoke(t60590, NM(83), SITE(37492), t60591, uint32_t(1)); }); }), ({ const Value t60592 = P14_30764; ({ const Value t60593[] = {Value(2.75)}; invoke(t60592, NM(241), SITE(37493), t60593, uint32_t(1)); }); }), Value((2.2 * num(get(P14_30764, NM(235), SITE(37494))))), G.RED15_2949, Value(0.5)}; call(G.glow2_2242, undefined, t60589, uint32_t(6)); });
}
}
}
double an2_30786 = ((1.0 - low9_30777) * 1.45); double L__30787 = 4.8; double px3_30788 = (a2_30785 - (num(d_30784) * 0.1)); double ex_30789 = (px3_30788 - ((num(d_30784) * L__30787) * std::cos(an2_30786))); double ey_30790 = (1.0 + (L__30787 * std::sin(an2_30786)));
(void)({ const Value t60594 = P14_30764; ({ const Value t60595[] = {listed({listed({listed({Value(px3_30788), Value(1.0)}), listed({Value(ex_30789), Value(ey_30790)})})}), ({ const Value t60596[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_30765, undefined, t60596, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P14_30764, NM(235), SITE(37495))))))}; invoke(t60594, NM(246), SITE(37496), t60595, uint32_t(3)); }); });
Value l_30791 = Value(array());
{ double e_30795 = 0.0;
for (; (e_30795 < 5.0); (e_30795 = (e_30795 + 1.0))) {
(void)({ const Value t60598 = l_30791; ({ const Value t60599[] = {listed({listed({({ const Value t60600[] = {Value(px3_30788), Value(ex_30789), Value(((e_30795 / 5.0) + 0.02))}; call(G.mix3_223, undefined, t60600, uint32_t(3)); }), ({ const Value t60601[] = {Value(1.0), Value(ey_30790), Value(((e_30795 / 5.0) + 0.02))}; call(G.mix3_223, undefined, t60601, uint32_t(3)); })}), listed({({ const Value t60602[] = {Value(px3_30788), Value(ex_30789), Value(((e_30795 / 5.0) + 0.11))}; call(G.mix3_223, undefined, t60602, uint32_t(3)); }), ({ const Value t60603[] = {Value(1.0), Value(ey_30790), Value(((e_30795 / 5.0) + 0.11))}; call(G.mix3_223, undefined, t60603, uint32_t(3)); })})})}; invoke(t60598, NM(2), SITE(37497), t60599, uint32_t(1)); }); });
} }
(void)({ const Value t60604 = P14_30764; ({ const Value t60605[] = {l_30791, ({ const Value t60606[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_30765, undefined, t60606, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P14_30764, NM(235), SITE(37498))))))}; invoke(t60604, NM(246), SITE(37499), t60605, uint32_t(3)); }); });
}
}
(void)({ const Value t60607 = P14_30764; ({ const Value t60608[] = {TX(2350), Value(0.0), Value(4.9), Value(0.01), TX(2)}; invoke(t60607, NM(37), SITE(37500), t60608, uint32_t(5)); }); });
if (truthy(({ const Value t60611 = on13_30773; !truthy(t60611) ? t60611 : Value(less(({ const Value t60609 = T4_30763; ({ const Value t60610[] = {Value(6.0)}; invoke(t60609, NM(126), SITE(37501), t60610, uint32_t(1)); }); }), Value(0.8), 0)); }))) {
{
(void)({ const Value t60612[] = {K_30761, add(get(i_30762, NM(77), SITE(37502)), Value(3.0)), Value((num(get(i_30762, NM(108), SITE(37503))) - 1.0)), Value(2.0), s2_30768, Value(3.0)}; call(G.crowd_3074, undefined, t60612, uint32_t(6)); });
(void)G.goes_3076;
}
}
return undefined;
}
Value w3596(const Call& c) { (void)c;  return Value(f3596(c[0], c[1], c[2])); }
// function 100918
Value w3654(const Call& c) { (void)c;     Value q3_31285 = c[0]; 
return Value((truthy(get(q3_31285, NM(1552), SITE(38174))) ? 1.0 : 0.0));
}
// build3 101338
Value f3696(Value sc_31633, Value L3_31634, Value out10_31635, Value step4_31636, Value fine_31637) { Globals& G = *now_; 
Value w_31638 = get(sc_31633, NM(4), SITE(38421)); Value S03_31639 = get(out10_31635, NM(77), SITE(38422)); Value S110_31640 = add(S03_31639, get(out10_31635, NM(58), SITE(38423)));
for (Walk t62375(get(out10_31635, NM(74), SITE(38424))); t62375.next();) { Value g_31641 = t62375.now();
{
if (((!equal(get(g_31641, NM(56), SITE(38425)), TX(48)) || less(get(g_31641, NM(75), SITE(38426)), S03_31639, 2)) || less(get(g_31641, NM(77), SITE(38427)), S110_31640, 3))) {
continue;
}
double a2_31642 = Jmax(num(get(g_31641, NM(77), SITE(38428))), num(S03_31639)); double b_31643 = Jmin(num(get(g_31641, NM(75), SITE(38429))), num(S110_31640)); Value l_31644 = listed({Value(a2_31642)});
{ Value s2_31653 = add(S03_31639, step4_31636);
for (; less(s2_31653, Value(b_31643), 0); (void)(s2_31653 = add(s2_31653, step4_31636))) {
if (less(s2_31653, Value((a2_31642 + 0.5)), 1)) {
(void)({ const Value t62377 = l_31644; ({ const Value t62378[] = {s2_31653}; invoke(t62377, NM(2), SITE(38430), t62378, uint32_t(1)); }); });
}
} }
(void)({ const Value t62379 = l_31644; ({ const Value t62380[] = {Value(b_31643)}; invoke(t62379, NM(2), SITE(38431), t62380, uint32_t(1)); }); });
Value C5_31645 = construct(global(NM(396), SITE(38432)), nullptr, uint32_t(0)); Value lo_31648 = Value(function(w3699, "lo", 1, {}, 2)); Value ro_31649 = Value(function(w3700, "ro", 1, {}, 2)); Value roof4_31651 = (less(get(sc_31633, NM(332), SITE(38433)), Value(0.2), 1) ? f3701(({ const Value t62381[] = {G.CON_3226, Value(0.9)}; call(G.dim2_3227, undefined, t62381, uint32_t(2)); }), sc_31633) : listed({Value(108.0), Value(114.0), Value(82.0)})); Value shade8_31652 = ({ const Value t62382[] = {G.CON_3226, Value(0.42)}; call(G.dim2_3227, undefined, t62382, uint32_t(2)); });
{ double i_31662 = 0.0;
for (; ({ double t62384 = (i_31662 + 1.0); less(Value(t62384), lengthOf(l_31644, SITE(38434)), 0); }); (i_31662 = (i_31662 + 1.0))) {
{
Value p_31663 = f3697(element(l_31644, i_31662), C5_31645, sc_31633, out10_31635); Value q2_31664 = f3697(element(l_31644, (i_31662 + 1.0)), C5_31645, sc_31633, out10_31635);
(void)f3702(lo_31648, (-0.4), lo_31648, G.ROOF4_3223, shade8_31652, MISSING, L3_31634, p_31663, q2_31664, out10_31635);
(void)({ double t62386 = G.ROOF4_3223; double t62387 = G.ROOF4_3223; f3702(lo_31648, t62386, ro_31649, t62387, ({ const Value t62385[] = {G.CON_3226, Value(0.32)}; call(G.dim2_3227, undefined, t62385, uint32_t(2)); }), MISSING, L3_31634, p_31663, q2_31664, out10_31635); });
(void)({ double t62389 = G.ROOF4_3223; double t62390 = (G.ROOF4_3223 + 1.0); f3702(ro_31649, t62389, ro_31649, t62390, ({ const Value t62388[] = {G.CON_3226, Value(0.8)}; call(G.dim2_3227, undefined, t62388, uint32_t(2)); }), MISSING, L3_31634, p_31663, q2_31664, out10_31635); });
(void)({ Value t62391 = Value(function(w3703, "", 1, {ro_31649}, 2)); double t62392 = G.ROOF4_3223; Value t62393 = Value(function(w3704, "", 1, {ro_31649}, 2)); double t62394 = (G.ROOF4_3223 + 1.0); f3702(t62391, t62392, t62393, t62394, G.CON_3226, MISSING, L3_31634, p_31663, q2_31664, out10_31635); });
(void)({ double t62396 = G.ROOF4_3223; Value t62397 = Value(function(w3705, "", 1, {ro_31649}, 2)); double t62398 = G.ROOF4_3223; f3702(ro_31649, t62396, t62397, t62398, ({ const Value t62395[] = {G.CON_3226, Value(0.3)}; call(G.dim2_3227, undefined, t62395, uint32_t(2)); }), MISSING, L3_31634, p_31663, q2_31664, out10_31635); });
(void)({ Value t62399 = Value(function(w3706, "", 1, {ro_31649}, 2)); double t62400 = (G.ROOF4_3223 + 1.0); Value t62401 = Value(function(w3707, "", 1, {lo_31648}, 2)); double t62402 = (G.TOP4_3224 + 0.3); f3702(t62399, t62400, t62401, t62402, roof4_31651, (less(get(sc_31633, NM(332), SITE(38435)), Value(0.2), 1) ? 3.0 : 0.0), L3_31634, p_31663, q2_31664, out10_31635); });
(void)({ Value t62404 = Value(function(w3708, "", 1, {lo_31648}, 2)); f3702(lo_31648, 0.0, t62404, 0.16, ({ const Value t62403[] = {G.CON_3226, Value(0.5)}; call(G.dim2_3227, undefined, t62403, uint32_t(2)); }), MISSING, L3_31634, p_31663, q2_31664, out10_31635); });
}
} }
for (Walk t62405(listed({get(g_31641, NM(77), SITE(38436)), get(g_31641, NM(75), SITE(38437))})); t62405.next();) { Value s2_31678 = t62405.now();
if ((less(s2_31678, S03_31639, 3) && less(s2_31678, S110_31640, 0))) {
{
Value p_31679 = f3697(s2_31678, C5_31645, sc_31633, out10_31635); Value r_31681 = add(f3700(p_31679), Value(0.4)); double k_31682 = f3699(p_31679);
(void)({ double t62406 = G.ROOF4_3223; double t62407 = G.ROOF4_3223; double t62408 = (G.ROOF4_3223 + 1.0); double t62409 = (G.TOP4_3224 + 0.1); f3709((k_31682 - 0.5), t62406, r_31681, t62407, t62408, t62409, G.CON_3226, L3_31634, p_31679, out10_31635); });
(void)({ double t62410 = G.ROOF4_3223; double t62411 = G.ROOF4_3223; f3709((k_31682 - 0.5), (-1.0), Value(k_31682), (-1.0), t62410, t62411, G.CON_3226, L3_31634, p_31679, out10_31635); });
(void)({ double t62413 = (G.TOP4_3224 + 0.5); double t62414 = (G.TOP4_3224 + 3.6); f3709((k_31682 - 7.0), (-1.0), Value((k_31682 - 0.5)), (-1.0), t62413, t62414, ({ const Value t62412[] = {G.CON_3226, Value(0.94)}; call(G.dim2_3227, undefined, t62412, uint32_t(2)); }), L3_31634, p_31679, out10_31635); });
(void)({ double t62415 = (num(r_31681) - 0.6); double t62416 = G.ROOF4_3223; double t62417 = G.ROOF4_3223; f3709(t62415, 0.0, r_31681, 0.0, t62416, t62417, G.CON_3226, L3_31634, p_31679, out10_31635); });
}
}
}
if (!truthy(fine_31637)) {
continue;
}
{ double s2_31690 = ({ double t62420 = std::ceil((a2_31642 / G.BAY2_3225)); (t62420 * G.BAY2_3225); });
for (; (s2_31690 < b_31643); (void)(s2_31690 = ({ double t62418 = s2_31690; (t62418 + G.BAY2_3225); }))) {
{
Value p_31691 = f3697(Value(s2_31690), C5_31645, sc_31633, out10_31635);
(void)({ const Value t62421 = sc_31633; ({ const Value t62422[] = {L3_31634, p_31691, Value(function(w3710, "", 3, {out10_31635}, 2)), add(f3700(p_31691), Value(0.2)), Value(0.44), Value(G.ROOF4_3223), Value(0.55), G.CON_3226}; invoke(t62421, NM(882), SITE(38438), t62422, uint32_t(8)); }); });
(void)({ const Value t62423 = L3_31634; ({ const Value t62424[] = {f3698(p_31691, Value((f3699(p_31691) + 0.03)), 0.0, out10_31635), ({ Value t62425 = f3697(Value(Jmin(b_31643, (s2_31690 + 0.5))), C5_31645, sc_31633, out10_31635); f3698(t62425, Value((f3699(p_31691) + 0.03)), 0.0, out10_31635); }), ({ Value t62426 = f3697(Value(Jmin(b_31643, (s2_31690 + 0.5))), C5_31645, sc_31633, out10_31635); double t62427 = (f3699(p_31691) + 0.03); f3698(t62426, Value(t62427), G.ROOF4_3223, out10_31635); }), ({ double t62428 = (f3699(p_31691) + 0.03); f3698(p_31691, Value(t62428), G.ROOF4_3223, out10_31635); }), ({ const Value t62429[] = {G.CON_3226, Value(0.54)}; call(G.dim2_3227, undefined, t62429, uint32_t(2)); }), Value(3.0)}; invoke(t62423, NM(1626), SITE(38439), t62424, uint32_t(6)); }); });
double y_31692 = (G.ROOF4_3223 - 0.05);
for (Walk t62430(listed({listed({Value(f3699(p_31691)), f3700(p_31691)})})); t62430.next();) { const Value t62431 = listOf(t62430.now()); Value o_31696 = element(t62431, 0.0); Value e_31697 = element(t62431, 1.0);
(void)({ const Value t62432 = L3_31634; ({ const Value t62433[] = {f3698(p_31691, o_31696, (y_31692 - 0.28), out10_31635), f3698(p_31691, e_31697, (y_31692 - 0.28), out10_31635), f3698(p_31691, e_31697, y_31692, out10_31635), f3698(p_31691, o_31696, y_31692, out10_31635), ({ const Value t62434[] = {G.CON_3226, Value(0.46)}; call(G.dim2_3227, undefined, t62434, uint32_t(2)); }), Value(3.0)}; invoke(t62432, NM(1626), SITE(38440), t62433, uint32_t(6)); }); });
}
}
} }
{ double s2_31698 = (std::ceil((a2_31642 / 14.0)) * 14.0);
for (; (s2_31698 < b_31643); (void)(s2_31698 = (s2_31698 + 14.0))) {
{
Value p_31699 = f3697(Value(s2_31698), C5_31645, sc_31633, out10_31635); double o_31700 = ((-num(get(p_31699, NM(1665), SITE(38441)))) + 1.4);
(void)({ const Value t62436 = L3_31634; ({ const Value t62437[] = {f3698(p_31699, Value((o_31700 - 0.3)), (G.ROOF4_3223 - 0.3), out10_31635), f3698(p_31699, Value((o_31700 + 0.3)), (G.ROOF4_3223 - 0.3), out10_31635), ({ Value t62438 = f3697(Value(Jmin(b_31643, (s2_31698 + 1.4))), C5_31645, sc_31633, out10_31635); f3698(t62438, Value((o_31700 + 0.3)), (G.ROOF4_3223 - 0.3), out10_31635); }), ({ Value t62439 = f3697(Value(Jmin(b_31643, (s2_31698 + 1.4))), C5_31645, sc_31633, out10_31635); f3698(t62439, Value((o_31700 - 0.3)), (G.ROOF4_3223 - 0.3), out10_31635); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(3.0)}; invoke(t62436, NM(1626), SITE(38442), t62437, uint32_t(6)); }); });
(void)({ const Value t62440 = get(out10_31635, NM(258), SITE(38443)); ({ const Value t62441[] = {made(SHAPE(573), {f3698(p_31699, Value(o_31700), (G.ROOF4_3223 - 0.4), out10_31635), Value(2.4), listed({Value(1.0), Value(0.82), Value(0.56)}), Value(0.5), f3698(p_31699, Value((o_31700 + 1.5)), 0.05, out10_31635)})}; invoke(t62440, NM(2), SITE(38444), t62441, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// frameOf 102727
double f3817(Value time_32597, Value die2_32598, Value cheer_32599) { 
double t_32600 = ({ double t63761 = (num(time_32597) * (0.45 + (0.5 * num(die2_32598)))); (t63761 + (num(die2_32598) * 37.0)); }); double k_32601 = std::floor(t_32600); double r_32602 = Jmod(std::fabs((std::sin(((k_32601 * 12.9898) + (num(die2_32598) * 78.233))) * 43758.5453)), 1.0);
if ((r_32602 > (0.1 + (0.86 * num(cheer_32599))))) {
return 0.0;
}
double q2_32603 = Jmod((r_32602 * 7.3), 1.0);
return ((q2_32603 < 0.3) ? 3.0 : (1.0 + Jmod(std::floor(({ double t63762 = (num(time_32597) * (3.2 + (2.2 * num(die2_32598)))); (t63762 + (num(die2_32598) * 9.0)); })), 2.0)));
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
// tint4 104984
Value f3874(Value f3_32964, Value t_32965) { Globals& G = *now_; if (missing(t_32965)) t_32965 = Value(1.0); 
return ({ Arr* t64395 = array(2); spread(t64395, ({ const Value t64396 = f3_32964; ({ const Value t64397[] = {Value(function(w3875, "", 1, {t_32965}, 2))}; invoke(t64396, NM(16), SITE(39360), t64397, uint32_t(1)); }); })); t64395->push(Value(250.0)); const Value t64395r = call(G.four_3340, undefined, t64395->a, uint32_t(t64395->n)); keep(t64395); t64395r; });
}
// face4 105378
Value f3914(double s0_33323, Value s1_33324, double y02_33325, double y12_33326, Value c2_33327, double k_33328, double f3_33329, double P14_33306, Value e_33319, Value L3_33285, Value a2_33294) { if (missing(f3_33329)) f3_33329 = (P14_33306 + (num(e_33319) * 0.285)); 
return (less(e_33319, Value(0.0), 0) ? ({ const Value t64994 = L3_33285; ({ const Value t64995[] = {({ const Value t64996[] = {s1_33324, Value(f3_33329), Value(y02_33325)}; call(a2_33294, undefined, t64996, uint32_t(3)); }), ({ const Value t64997[] = {Value(s0_33323), Value(f3_33329), Value(y02_33325)}; call(a2_33294, undefined, t64997, uint32_t(3)); }), ({ const Value t64998[] = {Value(s0_33323), Value(f3_33329), Value(y12_33326)}; call(a2_33294, undefined, t64998, uint32_t(3)); }), ({ const Value t64999[] = {s1_33324, Value(f3_33329), Value(y12_33326)}; call(a2_33294, undefined, t64999, uint32_t(3)); }), c2_33327, Value(k_33328)}; invoke(t64994, NM(1626), SITE(39575), t64995, uint32_t(6)); }); }) : ({ const Value t65000 = L3_33285; ({ const Value t65001[] = {({ const Value t65002[] = {Value(s0_33323), Value(f3_33329), Value(y02_33325)}; call(a2_33294, undefined, t65002, uint32_t(3)); }), ({ const Value t65003[] = {s1_33324, Value(f3_33329), Value(y02_33325)}; call(a2_33294, undefined, t65003, uint32_t(3)); }), ({ const Value t65004[] = {s1_33324, Value(f3_33329), Value(y12_33326)}; call(a2_33294, undefined, t65004, uint32_t(3)); }), ({ const Value t65005[] = {Value(s0_33323), Value(f3_33329), Value(y12_33326)}; call(a2_33294, undefined, t65005, uint32_t(3)); }), c2_33327, Value(k_33328)}; invoke(t65000, NM(1626), SITE(39576), t65001, uint32_t(6)); }); }));
}
// ring6 107596
Value w3978(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_33588 = c.fn->held_()[0]; Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D9_33601 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ex_33595 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* eb_33596 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value V3_33570 = c.fn->held_()[5]; Box* at14_33594 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value w_33693 = c[0]; Value y02_33694 = c[1]; Value y12_33695 = c[2]; Value c2_33696 = c[3]; 
double N8_33697 = 12.0; double x_33698 = (num(({ Value t66025 = get(s2_33588, NM(222), SITE(40697)); add(t66025, get(s2_33588, NM(223), SITE(40698))); })) / 2.0); Value z_33699 = add(B12_33600->v, Value((num(D9_33601->v) / 2.0)));
{ double e_33700 = 0.0;
for (; (e_33700 < N8_33697); (e_33700 = (e_33700 + 1.0))) {
{
double a2_33701 = ((e_33700 / N8_33697) * 6.2832); double b_33702 = (((e_33700 + 1.0) / N8_33697) * 6.2832); Value n3_33704 = f3991(Value(std::sin(((a2_33701 + b_33702) / 2.0))), 0.0, (-std::cos(((a2_33701 + b_33702) / 2.0))), ex_33595, eb_33596);
(void)({ Value t66027 = listed({f3979(a2_33701, y02_33694, x_33698, w_33693, z_33699), f3979(b_33702, y02_33694, x_33698, w_33693, z_33699), f3979(b_33702, y12_33695, x_33698, w_33693, z_33699), f3979(a2_33701, y12_33695, x_33698, w_33693, z_33699)}); f3994(t66027, G.PLAIN4_3431, c2_33696, n3_33704, undefined, undefined, V3_33570, at14_33594); });
}
} }
return undefined;
}
// p 107599
Value f3979(double t_33705, Value y_33706, double x_33698, Value w_33693, Value z_33699) { 
return listed({Value((x_33698 + ((num(w_33693) / 2.0) * std::sin(t_33705)))), y_33706, Value((num(z_33699) - ((num(w_33693) / 2.0) * std::cos(t_33705))))});
}
// at 108158
Value w4079(const Call& c) { (void)c;   const double y02_34250 = num(c.fn->held_()[0]); const Value X_34202 = c.fn->held_()[1]; const Value ex_34208 = c.fn->held_()[2]; const Value eb_34209 = c.fn->held_()[3]; const Value Z6_34203 = c.fn->held_()[4];  Value x_34251 = c[0]; Value y_34252 = c[1]; Value b_34253 = c[2]; 
Value q3_34254 = f4076(x_34251, b_34253, X_34202, ex_34208, eb_34209, Z6_34203);
return listed({element(q3_34254, 0.0), add(Value(y02_34250), y_34252), element(q3_34254, 1.0)});
}
// land 108244
Value f4098(Value x_34361, Value b_34362, Value walk5_34346, Value sc_34339, Value off3_34343, Value mid5_34342, double sg_34344, Value cols_34348, Value out10_34341) { 
Value p_34363 = f4096(x_34361, cols_34348, sc_34339, mid5_34342, sg_34344, out10_34341);
return (((less(b_34362, Value(0.1), 0) && less(x_34361, element(walk5_34346, 0.0), 1)) && less(x_34361, element(walk5_34346, 1.0), 0)) ? ({ Value t66817 = get(p_34363, NM(200), SITE(41351)); add(t66817, element(walk5_34346, 2.0)); }) : ({ const Value t66818 = sc_34339; ({ const Value t66819[] = {p_34363, Value(1.0), add(off3_34343, b_34362), Value((num(mid5_34342) - (sg_34344 * num(x_34361))))}; invoke(t66818, NM(1166), SITE(41352), t66819, uint32_t(4)); }); }));
}
// at14 108456
double f4120(Value p2_34507, double X_34497, double W8_34499) { Globals& G = *now_; 
double e_34508 = (1.0 / 1.24); double v_34509 = (less(p2_34507, Value(0.0), 2) ? (e_34508 * (1.0 - std::sqrt(num(({ const Value t67060[] = {Value(((-num(p2_34507)) / 12.0))}; call(G.clamp12_3444, undefined, t67060, uint32_t(1)); }))))) : (e_34508 + ((1.0 - e_34508) * num(({ const Value t67061[] = {Value(std::sqrt((num(p2_34507) / 1.2)))}; call(G.clamp12_3444, undefined, t67061, uint32_t(1)); })))));
return ((X_34497 - W8_34499) + (v_34509 * W8_34499));
}
// function 108966
Value w4133(const Call& c) { (void)c;   const Value X_34600 = c.fn->held_()[0]; const double u_34603 = num(c.fn->held_()[1]); const Value d_34601 = c.fn->held_()[2]; const double v_34604 = num(c.fn->held_()[3]);  const Value t67288 = listOf(c[0]); Value x_34607 = element(t67288, 0.0); Value y_34608 = element(t67288, 1.0); Value e_34609 = element(t67288, 2.0); 
return listed({Value(({ Value t67289 = add(X_34600, Value(((num(x_34607) - num(X_34600)) * u_34603))); (num(t67289) - ((num(e_34609) - num(d_34601)) * v_34604)); })), y_34608, ({ Value t67290 = add(d_34601, Value(((num(x_34607) - num(X_34600)) * v_34604))); add(t67290, Value(((num(e_34609) - num(d_34601)) * u_34603))); })});
}
// wires 109373
Value w4166(const Call& c) { (void)c;      
return null;
}
// out10 110236
double f4281(double b_35536, double H6_35526, Value n3_35527, Value sd_35497, Value C5_35500, Value X_35514, double z_35506) { Globals& G = *now_; 
return ({ double t69012 = (Jmin(9.0, (H6_35526 * 0.07)) * ((num(n3_35527) - 1.0) - b_35536)); (t69012 + (Jmin(5.0, (H6_35526 * 0.06)) * num(({ const Value t69011[] = {add(sd_35497, get(C5_35500, NM(193), SITE(42778))), Value((1631.0 + b_35536)), Value(((num(X_35514) / 26.0) + z_35506))}; call(G.noise_227, undefined, t69011, uint32_t(3)); })))); });
}
// fill 112774
Value f4335(double z0_35827, Value z1_35828, Value y_35829, double i_35830, Value D9_35793, Value high4_35776, Value S37_35775, Value A3_35777) { Globals& G = *now_; 
if (less(element(D9_35793, (i_35830 + 3.0)), Value(200.0), 0)) {
return undefined;
}
double a2_35831 = Jround(num(f4330(Value(z0_35827), A3_35777))); double b_35832 = Jround(num(f4330(z1_35828, A3_35777))); double row7_35833 = (num(({ const Value t69455[] = {Value(Jround(f4331(y_35829, A3_35777))), Value(0.0), Value((num(high4_35776) - 1.0))}; call(G.clamp4_222, undefined, t69455, uint32_t(3)); })) * num(S37_35775));
{ double x_35834 = Jmax(0.0, a2_35831);
for (; ({ double t69457 = x_35834; (t69457 <= Jmin((num(S37_35775) - 1.0), b_35832)); }); (x_35834 = (x_35834 + 1.0))) {
{
double q2_35835 = ((row7_35833 + x_35834) * 4.0);
(void)({ const Value t69458 = element(D9_35793, i_35830); put(D9_35793, Value(q2_35835), t69458); t69458; });
(void)({ const Value t69459 = element(D9_35793, (i_35830 + 1.0)); put(D9_35793, Value((q2_35835 + 1.0)), t69459); t69459; });
(void)({ const Value t69460 = element(D9_35793, (i_35830 + 2.0)); put(D9_35793, Value((q2_35835 + 2.0)), t69460); t69460; });
(void)({ const double t69461 = 255.0; put(D9_35793, Value((q2_35835 + 3.0)), Value(t69461)); t69461; });
}
} }
return undefined;
}
// tone 112967
Value w4363(const Call& c) { (void)c;     Value q2_36016 = c[0]; 
return q2_36016;
}
// X 113085
double f4392(Value z_36161, double kS_36114) { 
return (num(add(Value(3.0), z_36161)) * kS_36114);
}
// wide 113506
Value w4477(const Call& c) { (void)c;   const Value X__36367 = c.fn->held_()[0]; const Value skin3_36368 = c.fn->held_()[1]; const Value W8_36343 = c.fn->held_()[2]; const Value E2_36100 = c.fn->held_()[3]; const Value len2_36112 = c.fn->held_()[4];  Value y_36563 = c[0]; 
return f4452(y_36563, ({ const Value t70939 = skin3_36368; ({ const Value t70940[] = {y_36563}; invoke(t70939, NM(555), SITE(43842), t70940, uint32_t(1)); }); }), W8_36343, E2_36100, len2_36112);
}
// function 113785
Value w4532(const Call& c) { (void)c;   const Value s2_36967 = c.fn->held_()[0]; const double N8_36952 = num(c.fn->held_()[1]);  const Value t71097 = listOf(c[0]); Value a2_36983 = element(t71097, 0.0); Value b_36984 = element(t71097, 1.0); 
return f4530(a2_36983, b_36984, s2_36967, N8_36952);
}
// function 116172
Value w4595(const Call& c) { (void)c;     Value v_37242 = c[0]; 
return Value(((num(v_37242) * 0.22) + 6.0));
}
// function 116366
Value w4597(const Call& c) { Globals& G = *now_; (void)c;   const double o_37244 = num(c.fn->held_()[0]); const Value P14_37243 = c.fn->held_()[1];  const Value t71752 = listOf(c[0]); Value y_37246 = element(t71752, 0.0); Value r_37247 = element(t71752, 1.0); Value n3_37248 = element(t71752, 2.0); Value j_37249 = c[1]; 
{ double i_37250 = 0.0;
for (; less(Value(i_37250), n3_37248, 0); (i_37250 = (i_37250 + 1.0))) {
{
double h4_37251 = (Jmod((({ double t71754 = (i_37250 * 37.0); (t71754 + (num(j_37249) * 53.0)); }) + (o_37244 * 11.0)), 17.0) / 17.0); double w_37252 = (equal(n3_37248, Value(5.0)) ? 78.0 : 101.0);
(void)({ const Value t71755[] = {P14_37243, add(({ const Value t71756[] = {Value((-w_37252)), Value(w_37252), Value(({ double t71757 = i_37250; (t71757 / (num(n3_37248) - 1.0)); }))}; call(G.I_3626, undefined, t71756, uint32_t(3)); }), Value((3.0 * (h4_37251 - 0.5)))), add(y_37246, Value((4.0 * (h4_37251 - 0.5)))), Value((num(r_37247) * (0.84 + (0.2 * h4_37251)))), Value((({ double t71758 = i_37250; (t71758 + (num(j_37249) * 3.0)); }) + o_37244))}; call(G.LOG_3711, undefined, t71755, uint32_t(5)); });
}
} }
return undefined;
}
// function 135116
Value w4684(const Call& c) { (void)c;   const Value a2_37792 = c.fn->held_()[0]; const Value n3_37794 = c.fn->held_()[1]; const Value e_37793 = c.fn->held_()[2];  Value p_37795 = c[0]; Value i_37796 = c[1]; 
Value b_37797 = element(a2_37792, Jmod(num(add(i_37796, Value(1.0))), num(n3_37794))); Value c2_37798 = element(a2_37792, Jmod((num(add(i_37796, n3_37794)) - 1.0), num(n3_37794))); double x_37799 = ({ Value t73037 = element(b_37797, 0.0); (num(t73037) - num(element(c2_37798, 0.0))); }); double y_37800 = ({ Value t73038 = element(b_37797, 1.0); (num(t73038) - num(element(c2_37798, 1.0))); }); double l_37801 = ({ const double t73039 = Jhypot(x_37799, y_37800); truthy(t73039) ? t73039 : 1.0; });
return listed({Value(({ Value t73040 = element(p_37795, 0.0); (num(t73040) - ((y_37800 / l_37801) * num(e_37793))); })), ({ Value t73041 = element(p_37795, 1.0); add(t73041, Value(((x_37799 / l_37801) * num(e_37793)))); })});
}
// withShort 142498
Value f4768(Value c2_38363) { 
if (truthy(({ const Value t74220 = ({ const bool t74219 = !truthy(get(c2_38363, NM(1337), SITE(45700))); t74219 ? Value(t74219) : element(get(c2_38363, NM(1337), SITE(45701)), 5.0); }); truthy(t74220) ? t74220 : Value(!truthy(get(c2_38363, NM(982), SITE(45702)))); }))) {
return c2_38363;
}
Value g_38364 = get(c2_38363, NM(982), SITE(45703)); double M7_38365 = 100.584; double et_38367 = ({ double t74221 = f4769(M7_38365, g_38364); (t74221 - f4769(0.305, g_38364)); });
if (!(et_38367 > 0.0)) {
return c2_38363;
}
(void)({ Value t74230 = get(c2_38363, NM(1337), SITE(45709)); ({ const Value t74229 = made(SHAPE(682), {Value(num(({ const Value t74222 = Value(et_38367); ({ const Value t74223[] = {Value(3.0)}; invoke(t74222, NM(174), SITE(45704), t74223, uint32_t(1)); }); }))), Value(num(({ const Value t74225 = Value(((((M7_38365 + 6.0) - (M7_38365 - 14.0)) / ({ double t74224 = f4769((M7_38365 + 6.0), g_38364); (t74224 - f4769((M7_38365 - 14.0), g_38364)); })) * 3.6)); ({ const Value t74226[] = {Value(1.0)}; invoke(t74225, NM(174), SITE(45705), t74226, uint32_t(1)); }); }))), Value(num(({ const Value t74227 = Value((num(get(element(get(c2_38363, NM(1337), SITE(45706)), 0.0), NM(1318), SITE(45707))) * 0.55)); ({ const Value t74228[] = {Value(2.0)}; invoke(t74227, NM(174), SITE(45708), t74228, uint32_t(1)); }); }))), Value(200.0)}); put(t74230, Value(5.0), t74229); t74229; }); });
return c2_38363;
}
Value w4768(const Call& c) { (void)c;  return Value(f4768(c[0])); }
// function 142520
Value w4772(const Call& c) { Globals& G = *now_; (void)c;     Value v_38384 = c[0]; 
return Value(({ double t74257 = G.COLD_4354; (t74257 * num(({ const Value t74256[] = {v_38384, Value(G.FILM_4353)}; call(G.wetShare_4359, undefined, t74256, uint32_t(2)); }))); }));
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
// function 151093
Value w4812(const Call& c) { (void)c;     Value id_38678 = c[0]; 
return Value((!equal(id_38678, TX(2743)) && !equal(id_38678, TX(2750))));
}
// function 151198
Value w4891(const Call& c) { (void)c;     Value x_38891 = c[0]; 
return Value(!equal(x_38891, TX(2743)));
}
// function 153244
Value w5013(const Call& c) { (void)c;   const Value id2_39294 = c.fn->held_()[0];  Value g_39295 = c[0]; 
return Value(equal(get(g_39295, NM(1757), SITE(47644)), id2_39294));
}
// function 154770
Value w5101(const Call& c) { (void)c;   const Value q2_39567 = c.fn->held_()[0];  Value i_39594 = c[0]; 
return Value((!equal(get(q2_39567, NM(2093), SITE(48671)), TX(3321)) || !equal(i_39594, Value(19.0))));
}
// function 154863
Value w5115(const Call& c) { (void)c;   const Value car3_39639 = c.fn->held_()[0];  Value q2_39644 = c[0]; 
return Value(({ Value t77632 = get(q2_39644, NM(49), SITE(48853)); equal(t77632, get(car3_39639, NM(49), SITE(48854))); }));
}
// function 156713
Value w5282(const Call& c) { (void)c;     Value p2_40210 = c[0]; 
return ({ const Value t79669 = p2_40210; ({ const Value t79670[] = {Value(0.115), Value(0.014), Value(function(w5283, "", 1, {}, 2))}; invoke(t79669, NM(431), SITE(50720), t79670, uint32_t(3)); }); });
}
// plan4 157210
Value f5303(Value i_40307, Value V3_40308, Value stage2_40309) { Globals& G = *now_; 
Value A3_40310 = element(G.ART_1315, i_40307); double left_40311 = ({ double t79885 = (-num(get(V3_40308, NM(1058), SITE(50877)))); (t79885 / num(get(V3_40308, NM(135), SITE(50878)))); }); Value n3_40313 = get(A3_40310, NM(532), SITE(50879)); Value W8_40314 = Value(array()); double cx_40316 = ({ double t79887 = ({ Value t79886 = element(get(stage2_40309, NM(2182), SITE(50880)), 0.0); (num(t79886) - num(get(V3_40308, NM(1058), SITE(50881)))); }); (t79887 / num(get(V3_40308, NM(135), SITE(50882)))); }); Value S37_40317 = made(SHAPE(845), {TX(2168)});
(void)f5305(TX(3900), Value(cx_40316), 0.0, TX(2409), ({ Obj* t79888 = object(2); t79888->put(NM(177), listed({Value(0.98), Value(1.6)})); copyInto(t79888, S37_40317); Value{t79888}; }), W8_40314);
(void)f5305(TX(640), Value((cx_40316 + 0.05)), 1.6, TX(3900), ({ Obj* t79889 = object(2); t79889->put(NM(177), listed({Value(0.29), Value(0.34)})); copyInto(t79889, S37_40317); Value{t79889}; }), W8_40314);
(void)f5305(TX(3901), Value((cx_40316 + 0.385)), 1.6, TX(3900), ({ Obj* t79890 = object(2); t79890->put(NM(177), listed({Value(0.29), Value(0.095)})); copyInto(t79890, S37_40317); Value{t79890}; }), W8_40314);
(void)f5305(TX(3782), Value((cx_40316 + 0.69)), 1.6, TX(3900), ({ Obj* t79891 = object(2); t79891->put(NM(177), listed({Value(0.27), Value(0.17)})); copyInto(t79891, S37_40317); Value{t79891}; }), W8_40314);
(void)f5305(TX(61), Value((cx_40316 + 1.1)), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.98), Value(1.2)})}), W8_40314);
double wl_40318 = ({ double t79893 = ({ Value t79892 = element(get(stage2_40309, NM(341), SITE(50883)), 0.0); (num(t79892) - num(get(V3_40308, NM(1058), SITE(50884)))); }); (t79893 / num(get(V3_40308, NM(135), SITE(50885)))); }); double wr_40319 = ({ double t79896 = ({ Value t79895 = ({ Value t79894 = element(get(stage2_40309, NM(341), SITE(50886)), 0.0); add(t79894, element(get(stage2_40309, NM(341), SITE(50887)), 2.0)); }); (num(t79895) - num(get(V3_40308, NM(1058), SITE(50888)))); }); (t79896 / num(get(V3_40308, NM(135), SITE(50889)))); }); double wx_40320 = (cx_40316 + 1.12); double room8_40321 = Jmax(0.42, Jmin(1.5, ((wl_40318 - 0.12) - wx_40320)));
(void)f5305(TX(3786), Value(wx_40320), 1.92, TX(1078), made(SHAPE(196), {listed({Value(room8_40321), Value(0.92)})}), W8_40314);
(void)f5305(TX(3902), Value(wx_40320), 1.87, TX(1078), made(SHAPE(196), {listed({Value(room8_40321), Value(0.05)})}), W8_40314);
(void)f5305(TX(910), Value(((wx_40320 + (room8_40321 * 0.5)) - 0.18)), 1.92, TX(3902), made(SHAPE(196), {listed({Value(0.36), Value(0.32)})}), W8_40314);
(void)({ double t79903 = ({ double t79899 = ({ double t79898 = ({ Value t79897 = get(V3_40308, NM(88), SITE(50890)); (num(t79897) - num(element(get(stage2_40309, NM(341), SITE(50891)), 1.0))); }); (t79898 - num(element(get(stage2_40309, NM(341), SITE(50892)), 3.0))); }); (t79899 / num(get(V3_40308, NM(135), SITE(50893)))); }); f5305(TX(1527), Value(wl_40318), t79903, TX(1078), ({ Obj* t79900 = object(2); t79900->put(NM(177), listed({Value(({ Value t79901 = element(get(stage2_40309, NM(341), SITE(50894)), 2.0); (num(t79901) / num(get(V3_40308, NM(135), SITE(50895)))); })), Value(({ Value t79902 = element(get(stage2_40309, NM(341), SITE(50896)), 3.0); (num(t79902) / num(get(V3_40308, NM(135), SITE(50897)))); }))})); copyInto(t79900, S37_40317); Value{t79900}; }), W8_40314); });
(void)({ double t79904 = Jmax((wr_40319 + 0.1), num(add(n3_40313, Value(0.28)))); f5305(TX(3903), Value(t79904), 2.3, TX(1078), made(SHAPE(196), {listed({Value(0.62), Value(0.42)})}), W8_40314); });
(void)({ double t79905 = (Jmax((wr_40319 + 0.1), num(add(n3_40313, Value(0.28)))) + 0.1); f5305(TX(3904), Value(t79905), 1.86, TX(1078), made(SHAPE(196), {listed({Value(0.3), Value(0.32)})}), W8_40314); });
(void)({ Value t79906 = add(n3_40313, Value(0.3)); f5305(TX(3905), t79906, 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.34), Value(0.8)})}), W8_40314); });
(void)({ Value t79908 = add(n3_40313, Value(0.7)); f5305(TX(797), t79908, 0.0, TX(2409), ({ Obj* t79907 = object(3); t79907->put(NM(177), listed({Value(0.62), Value(1.13)})); t79907->put(NM(1380), Value(1.0)); copyInto(t79907, S37_40317); Value{t79907}; }), W8_40314); });
(void)({ Value t79910 = add(n3_40313, Value(1.52)); f5305(TX(1229), t79910, 1.64, TX(1078), ({ Obj* t79909 = object(2); t79909->put(NM(177), listed({Value(0.34), Value(0.34)})); copyInto(t79909, S37_40317); Value{t79909}; }), W8_40314); });
(void)({ Value t79912 = add(n3_40313, Value(1.62)); f5305(TX(3906), t79912, 0.0, TX(2409), ({ Obj* t79911 = object(3); t79911->put(NM(177), listed({Value(0.64), Value(1.4)})); t79911->put(NM(1380), Value(1.0)); copyInto(t79911, S37_40317); Value{t79911}; }), W8_40314); });
(void)({ Value t79913 = add(n3_40313, Value(1.98)); f5305(TX(3907), t79913, 1.72, TX(1078), made(SHAPE(196), {listed({Value(0.42), Value(0.3)})}), W8_40314); });
(void)({ Value t79915 = add(n3_40313, Value(2.86)); f5305(TX(3800), t79915, 0.7, TX(1078), ({ Obj* t79914 = object(1); copyInto(t79914, S37_40317); Value{t79914}; }), W8_40314); });
(void)f5305(TX(151), Value((cx_40316 + 1.2)), 1.0, TX(203), made(SHAPE(196), {listed({Value(0.0), Value(0.0)})}), W8_40314);
return made(SHAPE(846), {({ const Value t79916 = W8_40314; ({ const Value t79917[] = {Value(function(w5306, "", 1, {}, 2))}; invoke(t79916, NM(52), SITE(50898), t79917, uint32_t(1)); }); }), ({ const Value t79918 = global(NM(50), SITE(50899)); ({ const Value t79919[] = {({ const Value t79920 = W8_40314; ({ const Value t79921[] = {Value(function(w5307, "", 1, {}, 2))}; invoke(t79920, NM(16), SITE(50900), t79921, uint32_t(1)); }); })}; invoke(t79918, NM(1082), SITE(50901), t79919, uint32_t(1)); }); }), Value((num(get(A3_40310, NM(534), SITE(50902))) - 0.3)), add(n3_40313, Value(0.3)), Value((num(({ Value t79922 = get(A3_40310, NM(534), SITE(50903)); add(t79922, get(A3_40310, NM(532), SITE(50904))); })) / 2.0)), Value(left_40311), Value((left_40311 + ({ Value t79923 = get(V3_40308, NM(4), SITE(50905)); (num(t79923) / num(get(V3_40308, NM(135), SITE(50906)))); }))), add(n3_40313, Value(2.64)), Value(cx_40316)});
}
Value w5303(const Call& c) { (void)c;  return Value(f5303(c[0], c[1], c[2])); }
// function 157234
Value w5306(const Call& c) { (void)c;     Value q2_40330 = c[0]; 
return Value(!equal(get(q2_40330, NM(101), SITE(50910)), TX(203)));
}
// function 157570
Value w5329(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_40402 = c.fn->held_()[0]; const double v_40412 = num(c.fn->held_()[1]);  Value p2_40420 = c[0]; 
return ({ const Value t80102[] = {p2_40420, made(SHAPE(850), {get(G16_40402, NM(116), SITE(51029)), Value((v_40412 > 0.5))})}; call(G.gearbox_1517, undefined, t80102, uint32_t(2)); });
}
// function 160852
Value w5588(const Call& c) { (void)c;   const Value t_41233 = c.fn->held_()[0]; const Value X_41227 = c.fn->held_()[1]; const Value u_41234 = c.fn->held_()[2];  Value p_41238 = c[0]; 
if (less(t_41233, Value(13.1), 1)) {
(void)({ const Value t82504 = p_41238; ({ const Value t82505[] = {add(X_41227, Value(1.65)), Value(0.0), Value(function(w5589, "", 1, {}, 2))}; invoke(t82504, NM(431), SITE(52259), t82505, uint32_t(3)); }); });
} else {
(void)({ const Value t82506 = p_41238; ({ const Value t82507[] = {X_41227, Value(0.02), Value(function(w5590, "", 1, {u_41234, t_41233}, 2))}; invoke(t82506, NM(431), SITE(52260), t82507, uint32_t(3)); }); });
}
return undefined;
}
// function 160856
Value w5590(const Call& c) { (void)c;   const Value u_41234 = c.fn->held_()[0]; const Value t_41233 = c.fn->held_()[1];  Value p2_41240 = c[0]; 
return f5564(p2_41240, Value(0.62), Value(1.42), u_41234, 0.98, 0.95, t_41233);
}
// at 161111
Value w5650(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41422 = c.fn->held_()[0]; const Value X_41426 = c.fn->held_()[1]; const Value P14_41421 = c.fn->held_()[2]; const Value d_41420 = c.fn->held_()[3]; const double dies_41424 = num(c.fn->held_()[4]); const Value pitch_41427 = c.fn->held_()[5]; const double len2_41425 = num(c.fn->held_()[6]);  Value t_41430 = c[0]; 
double dx_41431 = f5648(t_41430); Value m3_41432 = ({ Value t82827 = listed({listed({Value(0.0), get(G16_41422, NM(128), SITE(52485)), TX(61), made(SHAPE(903), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G16_41422, NM(128), SITE(52486))) - 0.1)), TX(61), made(SHAPE(474), {Value(1.0)})}), listed({Value(6.4), X_41426, TX(988), made(SHAPE(183), {Value((-1.0))})}), listed({Value(9.4), X_41426, TX(792), made(SHAPE(183), {Value((-1.0))})})}); f5322(t_41430, TX(2880), t82827, Value(object())); }); Value h4_41433 = ({ Value t82828 = listed({listed({Value(0.0), add(get(P14_41421, NM(300), SITE(52487)), Value(0.5)), TX(61)}), listed({Value(5.0), add(get(P14_41421, NM(300), SITE(52488)), Value(0.5)), TX(61)}), listed({Value(8.0), add(X_41426, Value(0.8)), TX(919), made(SHAPE(104), {TX(4410)})})}); f5322(t_41430, TX(4339), t82828, made(SHAPE(183), {Value((-1.0))})); });
if (equal(get(h4_41433, NM(113), SITE(52489)), TX(919))) {
{
(void)eraseName(h4_41433, NM(57));
}
}
return made(SHAPE(904), {({ Obj* t82829 = object(8); t82829->put(NM(237), Value(dx_41431)); t82829->put(NM(1102), Value(less(t_41430, Value(4.5), 0))); t82829->put(NM(544), Value((dx_41431 / num(get(get(G16_41422, NM(359), SITE(52490)), NM(126), SITE(52491)))))); t82829->put(NM(470), Value((dx_41431 / num(get(get(G16_41422, NM(359), SITE(52492)), NM(126), SITE(52493)))))); t82829->put(NM(458), Value(0.0)); copyInto(t82829, ({ const Value t82830[] = {d_41420}; call(G.low7_5110, undefined, t82830, uint32_t(1)); })); t82829->put(NM(72), Value(true)); t82829->put(NM(2217), Value((less(t_41430, Value(dies_41424), 0) ? (0.014 * std::sin((num(t_41430) * 60.0))) : 0.0))); Value{t82829}; }), ({ const Value t82831 = listed({(truthy(get(m3_41432, NM(928), SITE(52494))) ? null : m3_41432), h4_41433}); ({ const Value t82832[] = {global(NM(501), SITE(52495))}; invoke(t82831, NM(52), SITE(52496), t82832, uint32_t(1)); }); }), listed({({ const Value t82833[] = {d_41420, G16_41422, pitch_41427, Value(dx_41431), Value(0.0), made(SHAPE(910), {Value((0.9 * (1.0 - num(({ const Value t82834[] = {t_41430, Value(4.0), Value(10.0)}; call(G.S19_5088, undefined, t82834, uint32_t(3)); })))))})}; call(G.ghost_5113, undefined, t82833, uint32_t(6)); })}), Value(function(w5651, "fx", 2, {G16_41422, t_41430, Value(len2_41425), Value(dx_41431)}, 2)), listed({Value(function(w5652, "", 1, {h4_41433}, 2))})});
}
// x 161231
double f5695(Value t_41566, double hit2_41561) { Globals& G = *now_; 
return (less(t_41566, Value(hit2_41561), 0) ? ((-9.5) * Jpow((1.0 - (num(t_41566) / hit2_41561)), 1.15)) : ({ double t83061 = (0.32 * (1.0 - std::exp(((-(num(t_41566) - hit2_41561)) * 6.0)))); (t83061 - (0.22 * num(({ const Value t83060[] = {t_41566, Value((hit2_41561 + 0.3)), Value((hit2_41561 + 1.4))}; call(G.S19_5088, undefined, t83060, uint32_t(3)); })))); }));
}
// filmOf 161352
Value f5732(Value a2_41663, Value s2_41664, Value n3_41665, Value coat3_41666) { Globals& G = *now_; 
Value d0_41667 = ({ Value t83254; t83254 = ({ const Value t83255 = get(s2_41664, NM(1926), SITE(52791)); if (t83255.none()) goto L83253; get(t83255, NM(1929), SITE(52792)); }); L83253: t83254; }); Value d1_41668 = ({ Value t83257; t83257 = ({ const Value t83258 = get(n3_41665, NM(1926), SITE(52793)); if (t83258.none()) goto L83256; get(t83258, NM(1929), SITE(52794)); }); L83256: t83257; }); Value k_41669 = ({ const Value t83265 = ({ Value t83260; t83260 = ({ const Value t83261 = d1_41668; if (t83261.none()) goto L83259; get(t83261, NM(135), SITE(52795)); }); L83259: t83260; }); truthy(t83265) ? t83265 : ({ Value t83263; t83263 = ({ const Value t83264 = d0_41667; if (t83264.none()) goto L83262; get(t83264, NM(135), SITE(52796)); }); L83262: t83263; }); }); Value c2_41670 = ({ const Value t83270 = ({ const Value t83266 = get(n3_41665, NM(1391), SITE(52797)); ({ const Value t83267[] = {Value(function(w5733, "", 1, {d1_41668, d0_41667}, 2))}; invoke(t83266, NM(355), SITE(52798), t83267, uint32_t(1)); }); }); truthy(t83270) ? t83270 : ({ const Value t83268 = get(s2_41664, NM(1391), SITE(52799)); ({ const Value t83269[] = {Value(function(w5734, "", 1, {d1_41668, d0_41667}, 2))}; invoke(t83268, NM(355), SITE(52800), t83269, uint32_t(1)); }); }); }); Value was_41671 = ({ const Value t83271 = get(s2_41664, NM(1391), SITE(52801)); ({ const Value t83272[] = {Value(function(w5735, "", 1, {c2_41670}, 2))}; invoke(t83271, NM(355), SITE(52802), t83272, uint32_t(1)); }); }); Value base10_41672 = ({ const Value t83275 = c2_41670; !truthy(t83275) ? t83275 : made(SHAPE(937), {k_41669, get(c2_41670, NM(110), SITE(52803)), ({ const Value t83273[] = {c2_41670}; call(coat3_41666, undefined, t83273, uint32_t(1)); }), get(n3_41665, NM(1901), SITE(52804)), ({ double t83274 = ((num(get(n3_41665, NM(395), SITE(52805))) - 1.0) * 20.0); add(Value(t83274), get(n3_41665, NM(1901), SITE(52806))); })}); });
if (!truthy(k_41669)) {
return null;
}
if ((equal(({ Value t83277; t83277 = ({ const Value t83278 = get(n3_41665, NM(769), SITE(52807)); if (t83278.none()) goto L83276; get(t83278, NM(135), SITE(52808)); }); L83276: t83277; }), TX(2767)) && !equal(({ Value t83280; t83280 = ({ const Value t83281 = get(s2_41664, NM(769), SITE(52809)); if (t83281.none()) goto L83279; get(t83281, NM(135), SITE(52810)); }); L83279: t83280; }), TX(2767)))) {
return made(SHAPE(938), {TX(3934), base10_41672});
}
if ((equal(({ Value t83283; t83283 = ({ const Value t83284 = get(s2_41664, NM(769), SITE(52811)); if (t83284.none()) goto L83282; get(t83284, NM(135), SITE(52812)); }); L83282: t83283; }), TX(2767)) && equal(({ Value t83286; t83286 = ({ const Value t83287 = d1_41668; if (t83287.none()) goto L83285; get(t83287, NM(1493), SITE(52813)); }); L83285: t83286; }), TX(2783)))) {
return (truthy(({ const Value t83288[] = {made(SHAPE(149), {k_41669})}; call(G.kin2_5092, undefined, t83288, uint32_t(1)); })) ? made(SHAPE(938), {TX(2783), base10_41672}) : null);
}
if ((equal(({ Value t83290; t83290 = ({ const Value t83291 = get(n3_41665, NM(769), SITE(52814)); if (t83291.none()) goto L83289; get(t83291, NM(135), SITE(52815)); }); L83289: t83290; }), TX(2769)) && !equal(({ Value t83293; t83293 = ({ const Value t83294 = get(s2_41664, NM(769), SITE(52816)); if (t83294.none()) goto L83292; get(t83294, NM(135), SITE(52817)); }); L83292: t83293; }), TX(2769)))) {
return made(SHAPE(938), {TX(4456), base10_41672});
}
if (truthy(({ const Value t83303 = ({ const Value t83302 = ({ const Value t83301 = ({ Value t83296; t83296 = ({ const Value t83297 = c2_41670; if (t83297.none()) goto L83295; get(t83297, NM(1929), SITE(52818)); }); L83295: t83296; }); !truthy(t83301) ? t83301 : ({ Value t83299; t83299 = ({ const Value t83300 = was_41671; if (t83300.none()) goto L83298; get(t83300, NM(1929), SITE(52819)); }); L83298: t83299; }); }); !truthy(t83302) ? t83302 : get(was_41671, NM(924), SITE(52820)); }); !truthy(t83303) ? t83303 : Value(!truthy(get(c2_41670, NM(924), SITE(52821)))); }))) {
return made(SHAPE(938), {TX(4457), base10_41672});
}
if ((equal(({ Value t83305; t83305 = ({ const Value t83306 = d0_41667; if (t83306.none()) goto L83304; get(t83306, NM(1493), SITE(52822)); }); L83304: t83305; }), TX(662)) && equal(({ Value t83308; t83308 = ({ const Value t83309 = d1_41668; if (t83309.none()) goto L83307; get(t83309, NM(1493), SITE(52823)); }); L83307: t83308; }), TX(2753)))) {
return made(SHAPE(938), {TX(2753), ({ Obj* t83310 = object(2); copyInto(t83310, base10_41672); t83310->put(NM(2011), (equal(a2_41663, TX(4458)) ? TX(2787) : (equal(a2_41663, TX(2733)) ? TX(2733) : (truthy(({ const Value t83311 = listed({TX(2904), TX(178)}); ({ const Value t83312[] = {a2_41663}; invoke(t83311, NM(277), SITE(52824), t83312, uint32_t(1)); }); })) ? TX(2904) : (equal(a2_41663, TX(3025)) ? TX(38) : TX(2787)))))); Value{t83310}; })});
}
if ((equal(({ Value t83314; t83314 = ({ const Value t83315 = get(n3_41665, NM(769), SITE(52825)); if (t83315.none()) goto L83313; get(t83315, NM(135), SITE(52826)); }); L83313: t83314; }), TX(2782)) && !equal(({ Value t83317; t83317 = ({ const Value t83318 = get(s2_41664, NM(769), SITE(52827)); if (t83318.none()) goto L83316; get(t83318, NM(135), SITE(52828)); }); L83316: t83317; }), TX(2782)))) {
return made(SHAPE(938), {TX(4459), base10_41672});
}
if (truthy(({ const Value t83320 = ({ const Value t83319 = d0_41667; !truthy(t83319) ? t83319 : Value(!truthy(d1_41668)); }); !truthy(t83320) ? t83320 : Value(equal(get(d0_41667, NM(1493), SITE(52829)), TX(2753))); }))) {
return made(SHAPE(938), {TX(4460), base10_41672});
}
return null;
}
// function 161716
Value w5799(const Call& c) { Globals& G = *now_; (void)c;   const double arm3_41968 = num(c.fn->held_()[0]); const double L3_41969 = num(c.fn->held_()[1]); const double pump_41963 = num(c.fn->held_()[2]); const Value i_41972 = c.fn->held_()[3]; const Value y_41961 = c.fn->held_()[4]; const Value s2_41973 = c.fn->held_()[5]; const Value G16_41960 = c.fn->held_()[6];  Value p2_41974 = c[0]; 
Value e_41975 = ({ const Value t83821[] = {p2_41974, made(SHAPE(975), {Value(arm3_41968), Value(L3_41969), Value(pump_41963)})}; call(G.hoist_1522, undefined, t83821, uint32_t(2)); });
if (!equal(i_41972, ({ 0.0; undefined; }))) {
{
(void)({ const Value t83822[] = {p2_41974, e_41975, listed({element(e_41975, 0.0), add(add(y_41961, ({ const Value t83823 = get(s2_41973, NM(200), SITE(53132)); !t83823.none() ? t83823 : get(G16_41960, NM(200), SITE(53133)); })), Value(0.12))})}; call(G.chain_1523, undefined, t83822, uint32_t(3)); });
const Value t83825 = listOf(({ const Value t83824[] = {i_41972}; call(G.engineSize_1516, undefined, t83824, uint32_t(1)); })); Value W8_41976 = element(t83825, 0.0);
(void)({ const Value t83826[] = {p2_41974, listed({element(e_41975, 0.0), add(add(y_41961, ({ const Value t83827 = get(s2_41973, NM(200), SITE(53134)); !t83827.none() ? t83827 : get(G16_41960, NM(200), SITE(53135)); })), Value(0.12))}), listed({Value(({ Value t83828 = element(e_41975, 0.0); (num(t83828) - (num(W8_41976) * 0.28)); })), Value((num(add(y_41961, ({ const Value t83829 = get(s2_41973, NM(200), SITE(53136)); !t83829.none() ? t83829 : get(G16_41960, NM(200), SITE(53137)); }))) - 0.02))})}; call(G.chain_1523, undefined, t83826, uint32_t(3)); });
(void)({ const Value t83830[] = {p2_41974, listed({element(e_41975, 0.0), add(add(y_41961, ({ const Value t83831 = get(s2_41973, NM(200), SITE(53138)); !t83831.none() ? t83831 : get(G16_41960, NM(200), SITE(53139)); })), Value(0.12))}), listed({({ Value t83832 = element(e_41975, 0.0); add(t83832, Value((num(W8_41976) * 0.28))); }), Value((num(add(y_41961, ({ const Value t83833 = get(s2_41973, NM(200), SITE(53140)); !t83833.none() ? t83833 : get(G16_41960, NM(200), SITE(53141)); }))) - 0.02))})}; call(G.chain_1523, undefined, t83830, uint32_t(3)); });
}
}
return undefined;
}
// function 161935
Value w5852(const Call& c) { Globals& G = *now_; (void)c;   const double jack2_42177 = num(c.fn->held_()[0]); const double y02_42163 = num(c.fn->held_()[1]); const double y12_42164 = num(c.fn->held_()[2]); const Value t_42170 = c.fn->held_()[3]; const Value y_42175 = c.fn->held_()[4]; const double F6_42161 = num(c.fn->held_()[5]);  Value p2_42181 = c[0]; 
return ({ const Value t84161[] = {p2_42181, Value((num((truthy(jack2_42177) ? ({ const Value t84162[] = {Value(y02_42163), Value(y12_42164), ({ const Value t84163[] = {t_42170, Value(7.9), Value(8.4)}; call(G.S21_5146, undefined, t84163, uint32_t(3)); })}; call(G.mix27_5142, undefined, t84162, uint32_t(3)); }) : y_42175)) - F6_42161))}; call(G.boxjack_1524, undefined, t84161, uint32_t(2)); });
}
// function 161936
Value w5853(const Call& c) { Globals& G = *now_; (void)c;   const bool old3_42171 = truthy(c.fn->held_()[0]); const Value i1_42156 = c.fn->held_()[1]; const Value i2_42157 = c.fn->held_()[2]; const Value c2_42155 = c.fn->held_()[3]; const Value G16_42158 = c.fn->held_()[4];  Value p2_42182 = c[0]; 
return f1767(p2_42182, (old3_42171 ? i1_42156 : i2_42157), made(SHAPE(882), {Value(0.0), Value(((old3_42171 && equal(get(c2_42155, NM(909), SITE(53327)), TX(2884))) && equal(i1_42156, ({ const Value t84164[] = {get(G16_42158, NM(110), SITE(53328))}; call(G.bodyOf_89, undefined, t84164, uint32_t(1)); }))))}));
}
// at 164392
Value w5894(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_42387 = c.fn->held_()[0]; const Value y_42380 = c.fn->held_()[1]; const Value back5_42383 = c.fn->held_()[2]; const Value a2_42377 = c.fn->held_()[3]; const Value q2_42376 = c.fn->held_()[4]; const Value kick_42382 = c.fn->held_()[5]; const Value c2_42372 = c.fn->held_()[6]; const Value G16_42375 = c.fn->held_()[7]; const Value d_42373 = c.fn->held_()[8]; const Value A3_42384 = c.fn->held_()[9]; const Value B12_42385 = c.fn->held_()[10]; const Value f3_42378 = c.fn->held_()[11];  Value t_42391 = c[0]; 
Value m3_42392 = (less(t_42391, D9_42387, 0) ? ({ const Value t84553 = y_42380; ({ const Value t84554[] = {Value(Jmin(num(t_42391), num(back5_42383)))}; invoke(t84553, NM(53), SITE(53611), t84554, uint32_t(1)); }); }) : made(SHAPE(921), {TX(2880), a2_42377, Value(1.0), (less(t_42391, add(D9_42387, Value(1.7)), 0) ? TX(941) : TX(988)), Value((num(t_42391) - num(D9_42387)))})); Value s2_42393 = ({ Obj* t84555 = object(7); t84555->put(NM(909), get(q2_42376, NM(909), SITE(53612))); t84555->put(NM(7), add(a2_42377, Value(1.0))); t84555->put(NM(114), Value((-1.0))); t84555->put(NM(113), (truthy(({ const Value t84556[] = {t_42391, add(kick_42382, Value(0.2)), add(kick_42382, Value(2.6))}; call(G.on10_5233, undefined, t84556, uint32_t(3)); })) ? get(q2_42376, NM(2271), SITE(53613)) : get(q2_42376, NM(458), SITE(53614)))); t84555->put(NM(122), t_42391); copyInto(t84555, (truthy(get(q2_42376, NM(499), SITE(53617))) ? made(SHAPE(107), {get(q2_42376, NM(499), SITE(53615)), get(q2_42376, NM(149), SITE(53616))}) : Value(0.0))); copyInto(t84555, (truthy(get(q2_42376, NM(667), SITE(53618))) ? made(SHAPE(259), {Value(1.0)}) : Value(0.0))); Value{t84555}; }); Value o_42394 = ({ const Value t84557[] = {q2_42376, c2_42372, t_42391, kick_42382}; call(G.props_5241, undefined, t84557, uint32_t(4)); }); Value z_42395 = ({ const Value t84558[] = {G16_42375, get(d_42373, NM(235), SITE(53619)), t_42391}; call(G.see2_5246, undefined, t84558, uint32_t(3)); });
if (truthy(({ const Value t84560 = ({ const Value t84559[] = {t_42391, A3_42384, D9_42387}; call(G.on10_5233, undefined, t84559, uint32_t(3)); }); !truthy(t84560) ? t84560 : m3_42392; }))) {
(void)({ const double t84561 = 1.0; set(m3_42392, NM(928), Value(t84561), SITE(53620)); t84561; });
}
return made(SHAPE(1003), {made(SHAPE(1004), {Value(Jmax(0.0, (0.02 - (std::fabs((num(t_42391) - num(kick_42382))) * 0.06))))}), ({ Arr* t84562 = array(3); spread(t84562, get(o_42394, NM(2190), SITE(53621))); t84562->push(s2_42393); spread(t84562, (truthy(({ const Value t84563 = m3_42392; !truthy(t84563) ? t84563 : Value(!truthy(get(m3_42392, NM(928), SITE(53622)))); })) ? listed({m3_42392}) : Value(array()))); Value{t84562}; }), get(o_42394, NM(533), SITE(53623)), get(z_42395, NM(450), SITE(53624)), ({ Arr* t84564 = array(3); spread(t84564, get(z_42395, NM(479), SITE(53625))); spread(t84564, (truthy(({ const Value t84565[] = {t_42391, A3_42384, B12_42385}; call(G.on10_5233, undefined, t84565, uint32_t(3)); })) ? listed({Value(function(w5895, "", 1, {f3_42378, d_42373}, 2))}) : Value(array()))); spread(t84564, get(o_42394, NM(359), SITE(53626))); Value{t84564}; })});
}
// function 164740
Value w5970(const Call& c) { (void)c;     Value c3_42679 = c[0]; 
return Value(!truthy(get(c3_42679, NM(1929), SITE(54022))));
}
// go4 166647
Value w5980(const Call& c) { (void)c;   Box* t_42719 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value H6_42711 = c.fn->held_()[1];  Value x_42722 = c[0]; Value y_42723 = c[1]; Value hold4_42724 = c[2]; Value t85150 = c[3]; if (t85150.undef()) t85150 = Value(0.4); Value s2_42725 = t85150; 
(void)(t_42719->v = add(t_42719->v, s2_42725));
(void)({ const Value t85151 = H6_42711; ({ const Value t85152[] = {listed({t_42719->v, x_42722, y_42723, hold4_42724})}; invoke(t85151, NM(2), SITE(54095), t85152, uint32_t(1)); }); });
return undefined;
}
// function 169024
Value w5990(const Call& c) { (void)c;   const double W8_42790 = num(c.fn->held_()[0]); const Value fat_42789 = c.fn->held_()[1]; const Value c2_42791 = c.fn->held_()[2]; const double lw_42792 = num(c.fn->held_()[3]); const Value f3_42784 = c.fn->held_()[4];  Value p3_42804 = c[0]; 
(void)({ const Value t85384 = p3_42804; ({ const Value t85385[] = {glue({TX(4697), Value(((-0.225) * W8_42790)), TX(3920), Value(((-0.27) * W8_42790)), TX(4698), Value(((-0.25) * W8_42790)), TX(4699), Value(((0.2 * W8_42790) + (0.1 * num(fat_42789)))), TX(1525), Value(((0.21 * W8_42790) + (0.13 * num(fat_42789)))), TX(4700), Value(((0.17 * W8_42790) + (0.06 * num(fat_42789)))), TX(4701), Value((0.15 * W8_42790)), TX(4702)}), c2_42791, Value(1.0), Value(lw_42792)}; invoke(t85384, NM(217), SITE(54295), t85385, uint32_t(4)); }); });
(void)({ const Value t85386 = p3_42804; ({ const Value t85387[] = {glue({TX(4697), Value(((-0.225) * W8_42790)), TX(3920), Value(((-0.27) * W8_42790)), TX(4698), Value(((-0.25) * W8_42790)), TX(4699), Value(((-0.12) * W8_42790)), TX(1525), Value(((-0.13) * W8_42790)), TX(4698), Value(((-0.09) * W8_42790)), TX(4703)}), TX(4704), Value(0.0)}; invoke(t85386, NM(217), SITE(54296), t85387, uint32_t(3)); }); });
if (!equal(get(f3_42784, NM(1290), SITE(54297)), c2_42791)) {
(void)({ const Value t85388 = p3_42804; ({ const Value t85389[] = {glue({TX(4705), Value(((0.18 * W8_42790) + (0.08 * num(fat_42789)))), TX(4706), Value(((0.18 * W8_42790) + (0.06 * num(fat_42789)))), TX(4707), Value((0.15 * W8_42790)), TX(4708)}), get(f3_42784, NM(1290), SITE(54298)), TX(4709), Value(0.003)}; invoke(t85388, NM(217), SITE(54299), t85389, uint32_t(4)); }); });
}
if (truthy(get(f3_42784, NM(2297), SITE(54300)))) {
(void)({ const Value t85390 = p3_42804; ({ const Value t85391[] = {listed({listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value((-0.3))}), listed({Value(0.02), Value((-0.95))})}), get(f3_42784, NM(2297), SITE(54301)), Value(0.022)}; invoke(t85390, NM(183), SITE(54302), t85391, uint32_t(3)); }); });
}
if (truthy(get(f3_42784, NM(656), SITE(54303)))) {
(void)({ const Value t85392 = p3_42804; ({ const Value t85393[] = {listed({listed({Value(0.075), Value(0.0)}), listed({Value(0.11), Value((-0.03))}), listed({Value(0.15), Value((-0.36))}), listed({Value(0.12), Value((-0.4))}), listed({Value(0.09), Value((-0.34))})}), get(f3_42784, NM(656), SITE(54304)), Value(1.0), Value(0.003)}; invoke(t85392, NM(221), SITE(54305), t85393, uint32_t(4)); }); });
}
return undefined;
}
// function 172685
Value w6022(const Call& c) { Globals& G = *now_; (void)c;     Value v_42905 = c[0]; Value n3_42906 = c[1]; 
return ({ const Value t85674 = G.host3_5565; ({ const Value t85675[] = {TX(2732), made(SHAPE(1052), {add(Value(40.0), n3_42906), v_42905})}; invoke(t85674, NM(2318), SITE(54543), t85675, uint32_t(2)); }); });
}
// hushed 172790
Value f6027() { Globals& G = *now_; 
Value own8_42911 = get(get(G.S36_5584, NM(588), SITE(54655)), NM(94), SITE(54656));
{ Box* n3_42912 = box(Value(1.0));
for (bool t85738 = false;; t85738 = true) { if (t85738) { n3_42912 = box(n3_42912->v); (n3_42912->v = Value((num(n3_42912->v) + 1.0)));
 } if (!less(n3_42912->v, Value(6.0), 0)) break;
(void)({ const Value t85739[] = {Value(function(w6028, "", 0, {own8_42911, Value(reinterpret_cast<uint64_t>(n3_42912), 0)}, 2)), Value((num(n3_42912->v) * 22.0))}; call(global(NM(1030), SITE(54657)), undefined, t85739, uint32_t(2)); });
} }
(void)({ const Value t85740[] = {G.sets_6968, Value(140.0)}; call(global(NM(1030), SITE(54658)), undefined, t85740, uint32_t(2)); });
return undefined;
}
// function 174379
Value w6062(const Call& c) { (void)c;   const Value k_43039 = c.fn->held_()[0];  const Value t86264 = listOf(c[0]); Value v_43042 = element(t86264, 0.0); Value n3_43043 = element(t86264, 1.0); 
return glue({TX(4839), v_43042, TX(4840), (equal(v_43042, k_43039) ? TX(2415) : TX(2)), TX(4798), n3_43043, TX(4841)});
}
// fuelOn 174742
Value f6069() { Globals& G = *now_; 
if ((less(get(get(G.host3_5565, NM(939), SITE(55354)), NM(2378), SITE(55355)), Value(0.0), 2) && less(get(get(G.host3_5565, NM(939), SITE(55356)), NM(1830), SITE(55357)), Value(2.0), 0))) {
return ({ const Value t86413 = G.host3_5565; ({ const Value t86414[] = {TX(40), made(SHAPE(1068), {Value(Jmin(10.0, num(get(get(get(G.S36_5584, NM(930), SITE(55358)), NM(518), SITE(55359)), NM(288), SITE(55360)))))})}; invoke(t86413, NM(2318), SITE(55361), t86414, uint32_t(2)); }); });
}
(void)({ Value t86417 = G.tour_5829; ({ const bool t86416 = ({ const bool t86415 = true; set(G.tour_5829, NM(2379), Value(t86415), SITE(55362)); t86415; }); set(t86417, NM(517), Value(t86416), SITE(55363)); t86416; }); });
(void)({ const Value t86418[] = {Value(15.0)}; call(G.buzz_5622, undefined, t86418, uint32_t(1)); });
if (less(get(G.HUD_63, NM(218), SITE(55364)), Value(2.0), 1)) {
{
(void)({ const Value t86419 = get(G.body2_5558, NM(18), SITE(55365)); ({ const Value t86420[] = {TX(2957)}; invoke(t86419, NM(232), SITE(55366), t86420, uint32_t(1)); }); });
(void)({ const Value t86421[] = {G.tellT_5831}; call(global(NM(1214), SITE(55367)), undefined, t86421, uint32_t(1)); });
(void)(G.tellT_5831 = ({ const Value t86422[] = {Value(function(w6070, "", 0, {}, 2)), Value(2200.0)}; call(global(NM(1030), SITE(55368)), undefined, t86422, uint32_t(2)); }));
}
}
return undefined;
}
// placeOn 174775
Value f6072() { Globals& G = *now_; 
if (truthy(({ const bool t86438 = equal(get(G.S36_5584, NM(322), SITE(55381)), TX(2787)); !t86438 ? Value(t86438) : get(G.tour_5829, NM(924), SITE(55382)); }))) {
{
(void)({ const Value t86439 = get(G.tour_5829, NM(873), SITE(55383)); invoke(t86439, NM(447), SITE(55384), nullptr, uint32_t(0)); });
return ({ const Value t86440[] = {Value(10.0)}; call(G.buzz_5622, undefined, t86440, uint32_t(1)); });
}
}
if (truthy(({ const bool t86441 = equal(get(G.S36_5584, NM(322), SITE(55385)), TX(2787)); !t86441 ? Value(t86441) : get(G.tour_5829, NM(2380), SITE(55386)); }))) {
{
(void)({ const Value t86442[] = {G.holdOut_5832}; call(global(NM(1214), SITE(55387)), undefined, t86442, uint32_t(1)); });
(void)(G.holdOut_5832 = ({ const Value t86443[] = {Value(function(w6073, "", 0, {}, 2)), Value(450.0)}; call(global(NM(1030), SITE(55388)), undefined, t86443, uint32_t(2)); }));
return undefined;
}
}
(void)f6069();
return undefined;
}
// function 980
Value w6241(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value X_43627 = c.fn->held_()[0]; const Value h4_43624 = c.fn->held_()[1]; const double foot8_43625 = num(c.fn->held_()[2]); const Value w_43623 = c.fn->held_()[3]; const double H6_43626 = num(c.fn->held_()[4]); const Value hi_43628 = c.fn->held_()[5]; const Value best2_43629 = c.fn->held_()[6];  Value b_43633 = c[0]; 
double step4_43634 = (less(get(get(self, NM(930), SITE(57585)), NM(1845), SITE(57586)), Value(12500.0), 1) ? 4000.0 : (less(get(get(self, NM(930), SITE(57583)), NM(1845), SITE(57584)), Value(6000.0), 1) ? 2000.0 : (less(get(get(self, NM(930), SITE(57581)), NM(1845), SITE(57582)), Value(3600.0), 1) ? 1000.0 : 500.0)));
{ double r_43635 = step4_43634;
for (; ({ double t88520 = r_43635; less(Value(t88520), get(self, NM(2479), SITE(57587)), 0); }); (void)(r_43635 = (r_43635 + step4_43634))) {
{
(void)({ const Value t88521 = TX(1485); set(b_43633, NM(25), t88521, SITE(57588)); t88521; });
(void)({ const Value t88522 = b_43633; ({ const Value t88523[] = {({ const Value t88524[] = {Value(r_43635)}; call(X_43627, undefined, t88524, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_43624) - foot8_43625))}; invoke(t88522, NM(44), SITE(57589), t88523, uint32_t(4)); }); });
bool edge5_43636 = ({ Value t88526 = ({ const Value t88525[] = {Value(r_43635)}; call(X_43627, undefined, t88525, uint32_t(1)); }); less(t88526, Value((num(w_43623) - 14.0)), 1); });
(void)({ const Value t88527[] = {b_43633, add(({ const Value t88528 = Value((r_43635 / 1000.0)); invoke(t88528, NM(986), SITE(57590), nullptr, uint32_t(0)); }), TX(2383)), (edge5_43636 ? Value((num(w_43623) - 1.0)) : ({ const Value t88529[] = {Value(r_43635)}; call(X_43627, undefined, t88529, uint32_t(1)); })), Value((num(h4_43624) - 3.0)), Value(11.0), get(G.C_30, NM(250), SITE(57591)), (edge5_43636 ? TX(9) : TX(11))}; call(G.label_52, undefined, t88527, uint32_t(7)); });
}
} }
(void)({ const Value t88530 = TX(5120); set(b_43633, NM(25), t88530, SITE(57592)); t88530; });
(void)({ const Value t88531 = b_43633; ({ const Value t88532[] = {({ const Value t88533[] = {get(get(self, NM(930), SITE(57593)), NM(1845), SITE(57594))}; call(X_43627, undefined, t88533, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_43624) - foot8_43625))}; invoke(t88531, NM(44), SITE(57595), t88532, uint32_t(4)); }); });
(void)({ const Value t88534 = listed({TX(2668), TX(2671)}); ({ const Value t88535[] = {Value(function(w6242, "", 2, {Value(H6_43626), b_43633, w_43623, X_43627, hi_43628, best2_43629, self}, 2))}; invoke(t88534, NM(21), SITE(57596), t88535, uint32_t(1)); }); });
return undefined;
}
// function 1004
Value w6247(const Call& c) { (void)c;   const Value d_43652 = c.fn->held_()[0];  Value n22_43653 = c[0]; Value i_43654 = c[1]; 
return Value((((num(n22_43653) * num(element(get(d_43652, NM(0), SITE(57622)), i_43654))) * M_PI) / 30000.0));
}
// function 1028
Value w6249(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double H6_43626 = num(c.fn->held_()[0]); const Value w_43623 = c.fn->held_()[1]; const Value X_43627 = c.fn->held_()[2]; const Value t_43621 = c.fn->held_()[3]; const Value x_43622 = c.fn->held_()[4];  Value v_43665 = c[0]; Value k_43666 = c[1]; 
double y02_43667 = (H6_43626 * num(add(k_43666, Value(1.0)))); double py2_43668 = (y02_43667 - (num(({ const Value t88576[] = {Value((num(v_43665) / num(element(get(self, NM(13), SITE(57626)), k_43666))))}; call(G.clamp_34, undefined, t88576, uint32_t(1)); })) * (H6_43626 - 20.0))); double px3_43669 = Jmin(num(w_43623), num(({ const Value t88577[] = {get(t_43621, NM(0), SITE(57627))}; call(X_43627, undefined, t88577, uint32_t(1)); })));
(void)({ const Value t88578 = TX(2423); set(x_43622, NM(158), t88578, SITE(57628)); t88578; });
(void)({ const double t88579 = 1.0; set(x_43622, NM(162), Value(t88579), SITE(57629)); t88579; });
(void)({ const Value t88580 = x_43622; invoke(t88580, NM(159), SITE(57630), nullptr, uint32_t(0)); });
(void)({ const Value t88581 = x_43622; ({ const Value t88582[] = {Value(px3_43669), Value(y02_43667)}; invoke(t88581, NM(166), SITE(57631), t88582, uint32_t(2)); }); });
(void)({ const Value t88583 = x_43622; ({ const Value t88584[] = {Value(px3_43669), Value(py2_43668)}; invoke(t88583, NM(165), SITE(57632), t88584, uint32_t(2)); }); });
(void)({ const Value t88585 = x_43622; invoke(t88585, NM(163), SITE(57633), nullptr, uint32_t(0)); });
(void)({ const Value t88586 = get(G.C_30, NM(37), SITE(57634)); set(x_43622, NM(25), t88586, SITE(57635)); t88586; });
(void)({ const Value t88587 = x_43622; invoke(t88587, NM(159), SITE(57636), nullptr, uint32_t(0)); });
(void)({ const Value t88588 = x_43622; ({ const Value t88589[] = {Value(px3_43669), Value(py2_43668), Value(3.5), Value(0.0), Value(G.TAU_33)}; invoke(t88588, NM(175), SITE(57637), t88589, uint32_t(5)); }); });
(void)({ const Value t88590 = x_43622; invoke(t88590, NM(161), SITE(57638), nullptr, uint32_t(0)); });
return undefined;
}
// function 2014
Value w6334(const Call& c) { (void)c;   const Value p_44220 = c.fn->held_()[0];  const Value t89975 = listOf(c[0]); Value c2_44231 = element(t89975, 0.0); Value on13_44232 = element(t89975, 1.0); Value i_44233 = c[1]; 
return ({ const Value t89976 = p_44220; ({ const Value t89977[] = {Value((38.0 + (num(i_44233) * 17.0))), Value(64.0), Value(12.0), Value(7.0), Value(1.4), (truthy(on13_44232) ? c2_44231 : TX(5349))}; invoke(t89976, NM(82), SITE(58467), t89977, uint32_t(6)); }); });
}
// function 2668
Value w6388(const Call& c) { (void)c;     Value q2_44634 = c[0]; 
return listed({element(q2_44634, 0.0), element(q2_44634, 1.0), add(element(q2_44634, 5.0), Value(2.0))});
}
// gone 3902
Value w6458(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_45074 = c[0]; Value Y_45075 = c[1]; Value t91907 = c[2]; if (t91907.undef()) t91907 = Value(0.96); Value f3_45076 = t91907; Value t91908 = c[3]; if (t91908.undef()) t91908 = Value(0.0); Value more7_45077 = t91908; 
Value o_45078 = get(self, NM(295), SITE(59578));
return Value((!!truthy(o_45078) && ({ double t91910 = ({ double t91909 = (num(X_45074) - num(element(o_45078, 0.0))); Jhypot(t91909, (num(Y_45075) - num(element(o_45078, 1.0)))); }); less(Value(t91910), add(Value((num(element(o_45078, 2.0)) * num(f3_45076))), more7_45077), 1); })));
}
// function 4401
Value w6509(const Call& c) { (void)c;   const Value m3_45452 = c.fn->held_()[0];  Value i_45457 = c[0]; 
return ({ const Value t92587[] = {element(m3_45452, i_45457), Value(16.0)}; call(global(NM(1106), SITE(60048)), undefined, t92587, uint32_t(2)); });
}
// function 4460
Value w6526(const Call& c) { (void)c;   const Value X_45518 = c.fn->held_()[0]; const Value Y_45519 = c.fn->held_()[1];  const Value t92679 = listOf(c[0]); Value x_45520 = element(t92679, 0.0); Value y_45521 = element(t92679, 1.0); Value r_45522 = element(t92679, 2.0); 
return Value(less(Value(({ double t92680 = (num(X_45518) - num(x_45520)); Jhypot(t92680, (num(Y_45519) - num(y_45521))); })), r_45522, 0));
}
// max 4736
Value w6560(const Call& c) { (void)c;     Value r_45638 = c[0]; Value lim9_45639 = c[1]; 
return Value((std::ceil(((num(r_45638) * Jmax(1.05, (num(lim9_45639) * 1.04))) / 2000.0)) * 2000.0));
}
// function 6058
Value w6676(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_46223 = c.fn->held_()[0]; const Value S37_46224 = c.fn->held_()[1];  Value i_46229 = c[0]; Value f3_46230 = c[1]; 
return ({ const Value t95068 = self; ({ const Value t95069[] = {p_46223, f3_46230, (({ double t95070 = (num(f3_46230) * num(get(S37_46224, NM(288), SITE(61622)))); less(Value(t95070), get(S37_46224, NM(1097), SITE(61623)), 3); }) ? TX(6239) : TX(6240))}; invoke(t95068, NM(1602), SITE(61624), t95069, uint32_t(3)); }); });
}
// v 6931
Value w6766(const Call& c) { (void)c;     Value t_46669 = c[0]; 
return ({ const Value t96230 = get(t_46669, NM(2481), SITE(62677)); truthy(t96230) ? t96230 : Value(0.0); });
}
// function 7661
Value w6854(const Call& c) { (void)c;     Value c2_47022 = c[0]; 
return Value(((!truthy(get(c2_47022, NM(539), SITE(63340))) && less(get(c2_47022, NM(126), SITE(63341)), Value(2.6), 1)) && !equal(get(c2_47022, NM(135), SITE(63342)), TX(6354))));
}
// size2 7744
double f6867(Value s2_47105, Value far7_47084, Value c2_47059, Box* h4_47081) { 
return ({ double t97130 = (({ double t97129 = (num(lengthOf(s2_47105, SITE(63504))) * num(far7_47084)); (t97129 - num(({ const Value t97128 = get(get(c2_47059, NM(121), SITE(63505)), NM(303), SITE(63506)); !t97128.none() ? t97128 : Value(0.24); }))); }) + 0.1); (t97130 * num(h4_47081->v)); });
}
// scale 11075
Value w7114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_48241 = c[0]; Value b_48242 = c[1]; 
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = false);
(void)(G.kx_416 = Value((num(G.kx_416) * num(a2_48241))));
(void)(G.ky_417 = Value((num(G.ky_417) * num(b_48242))));
(void)({ const Value t99451 = get(G.P2_406, NM(155), SITE(65470)); ({ const Value t99452[] = {self, a2_48241, b_48242}; invoke(t99451, NM(226), SITE(65471), t99452, uint32_t(3)); }); });
return undefined;
}
// draw 12302
Value w7211(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48836 = c[0]; Value r_48837 = c[1]; Value s2_48838 = c[2]; 
(void)({ const Value t100786 = P14_48836; ({ const Value t100787[] = {Value(3.0), Value((-2.0)), Value(12.0), Value(27.0), ({ const Value t100788 = G.TUFF_480; ({ const Value t100789[] = {Value(function(w7212, "", 1, {}, 2))}; invoke(t100788, NM(16), SITE(66443), t100789, uint32_t(1)); }); })}; invoke(t100786, NM(82), SITE(66444), t100787, uint32_t(5)); }); });
(void)({ const Value t100790 = P14_48836; ({ const Value t100791[] = {Value(12.0), Value((-2.0)), Value(32.0), Value(21.0), G.TUFF_480}; invoke(t100790, NM(82), SITE(66445), t100791, uint32_t(5)); }); });
(void)({ const Value t100792 = P14_48836; ({ const Value t100793[] = {listed({listed({Value(12.0), Value(18.6)}), listed({Value(13.0), Value(26.4)}), listed({Value(43.0), Value(26.4)}), listed({Value(45.0), Value(18.6)})}), ({ const Value t100794 = P14_48836; ({ const Value t100795[] = {G.LEAD_485}; invoke(t100794, NM(249), SITE(66446), t100795, uint32_t(1)); }); })}; invoke(t100792, NM(245), SITE(66447), t100793, uint32_t(2)); }); });
(void)({ const Value t100796[] = {P14_48836, Value(17.0), Value(13.0), Value(6.0), Value(4.4), Value(1.5), Value(3.4), s2_48838}; call(G.win_491, undefined, t100796, uint32_t(8)); });
(void)({ const Value t100797[] = {P14_48836, Value(42.0), Value(12.0), Value(14.0), G.TUFF_480, G.LEAD_485, add(s2_48838, Value(1.0))}; call(G.apse_494, undefined, t100797, uint32_t(7)); });
(void)({ const Value t100798 = P14_48836; ({ const Value t100799[] = {Value(16.0), Value((-2.0)), Value(27.0), Value(10.4), G.TUFF_480}; invoke(t100798, NM(82), SITE(66448), t100799, uint32_t(5)); }); });
(void)({ const Value t100800 = P14_48836; ({ const Value t100801[] = {listed({listed({Value(15.6), Value(8.0)}), listed({Value(16.0), Value(12.4)}), listed({Value(43.0), Value(12.4)}), listed({Value(43.6), Value(8.0)})}), ({ const Value t100802 = P14_48836; ({ const Value t100803[] = {G.LEAD_485}; invoke(t100802, NM(249), SITE(66449), t100803, uint32_t(1)); }); })}; invoke(t100800, NM(245), SITE(66450), t100801, uint32_t(2)); }); });
(void)({ const Value t100804[] = {P14_48836, Value(18.6), Value(3.0), Value(5.0), Value(5.0), Value(1.5), Value(3.0), add(s2_48838, Value(2.0))}; call(G.win_491, undefined, t100804, uint32_t(8)); });
for (Walk t100805(listed({Value(0.0), Value(9.0)})); t100805.next();) { Value a2_48840 = t100805.now();
{
(void)({ const Value t100806 = P14_48836; ({ const Value t100807[] = {a2_48840, Value((-2.0)), Value(8.4), Value(41.0), G.TUFF_480}; invoke(t100806, NM(82), SITE(66451), t100807, uint32_t(5)); }); });
for (Walk t100808(listed({Value(10.0), Value(20.0), Value(30.0)})); t100808.next();) { Value b_48841 = t100808.now();
(void)({ const Value t100809 = P14_48836; ({ const Value t100810[] = {listed({listed({listed({a2_48840, b_48841}), listed({add(a2_48840, Value(8.4)), b_48841})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P14_48836, NM(235), SITE(66452))))))}; invoke(t100809, NM(246), SITE(66453), t100810, uint32_t(3)); }); });
}
(void)({ const Value t100811 = P14_48836; ({ const Value t100812[] = {add(a2_48840, Value(1.6)), Value(13.0), Value(2.0), Value(3.0), Value(3.2), Value(9.0), Value(1.7), Value(4.0), add(s2_48838, a2_48840), made(SHAPE(424), {Value(1.0), Value(0.2)})}; invoke(t100811, NM(254), SITE(66454), t100812, uint32_t(10)); }); });
(void)({ const Value t100813 = P14_48836; ({ const Value t100814[] = {listed({listed({Value((num(a2_48840) - 0.2)), Value(38.8)}), listed({add(a2_48840, Value(2.1)), Value(45.0)}), listed({add(a2_48840, Value(4.2)), Value(53.0)}), listed({add(a2_48840, Value(6.3)), Value(45.0)}), listed({add(a2_48840, Value(8.6)), Value(38.8)})}), ({ const Value t100815 = P14_48836; ({ const Value t100816[] = {G.LEAD_485}; invoke(t100815, NM(249), SITE(66455), t100816, uint32_t(1)); }); })}; invoke(t100813, NM(245), SITE(66456), t100814, uint32_t(2)); }); });
(void)({ const Value t100817[] = {P14_48836, add(a2_48840, Value(4.2)), Value(53.0)}; call(G.cross_492, undefined, t100817, uint32_t(3)); });
}
}
return undefined;
}
// cap 13999
Value w7349(const Call& c) { (void)c;     Value K_49671 = c[0]; Value P14_49672 = c[1]; Value l_49673 = c[2]; Value down5_49674 = c[3]; 
if (less(lengthOf(l_49673, SITE(67876)), Value(3.0), 0)) {
return undefined;
}
Value low9_49675 = Value(array());
{ double e_49676 = (num(lengthOf(l_49673, SITE(67877))) - 1.0);
for (; (e_49676 >= 0.0); (e_49676 = (e_49676 - 1.0))) {
{
(void)({ const Value t102994 = low9_49675; ({ const Value t102995[] = {listed({element(element(l_49673, e_49676), 0.0), ({ const Value t102996[] = {element(l_49673, e_49676)}; call(down5_49674, undefined, t102996, uint32_t(1)); })})}; invoke(t102994, NM(2), SITE(67878), t102995, uint32_t(1)); }); });
if (truthy(e_49676)) {
{
double a2_49677 = (num(({ Value t102997 = element(element(l_49673, e_49676), 0.0); add(t102997, element(element(l_49673, (e_49676 - 1.0)), 0.0)); })) / 2.0);
double y_49678 = (num(({ Value t102998 = element(element(l_49673, e_49676), 1.0); add(t102998, element(element(l_49673, (e_49676 - 1.0)), 1.0)); })) / 2.0);
(void)({ const Value t102999 = low9_49675; ({ const Value t103000[] = {listed({Value(a2_49677), Value(Jmin((y_49678 - 3.0), ((num(({ Value t103003 = ({ const Value t103001[] = {element(l_49673, e_49676)}; call(down5_49674, undefined, t103001, uint32_t(1)); }); add(t103003, ({ const Value t103002[] = {element(l_49673, (e_49676 - 1.0))}; call(down5_49674, undefined, t103002, uint32_t(1)); })); })) / 2.0) + 5.0)))})}; invoke(t102999, NM(2), SITE(67879), t103000, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t103004 = P14_49672; ({ const Value t103005[] = {({ Arr* t103006 = array(2); spread(t103006, l_49673); spread(t103006, low9_49675); Value{t103006}; }), ({ const Value t103007 = K_49671; ({ const Value t103008[] = {({ const Value t103009 = K_49671; ({ const Value t103010[] = {get(get(K_49671, NM(171), SITE(67880)), NM(78), SITE(67881)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.62 * num(get(get(K_49671, NM(171), SITE(67882)), NM(263), SITE(67883))))))}; invoke(t103009, NM(234), SITE(67884), t103010, uint32_t(3)); }); })}; invoke(t103007, NM(233), SITE(67885), t103008, uint32_t(1)); }); }), Value(false)}; invoke(t103004, NM(245), SITE(67886), t103005, uint32_t(3)); }); });
return undefined;
}
// near22 16807
Value w7525(const Call& c) { (void)c;     Value K_51096 = c[0]; Value z_51097 = c[1]; 
const Value t107365 = K_51096; needObject(t107365); Value css12_51098 = get(t107365, NM(233), SITE(70733)); Value mixc16_51099 = get(t107365, NM(234), SITE(70734)); Value L3_51100 = get(t107365, NM(171), SITE(70735)); double dark5_51101 = (0.5 * (1.0 - num(get(L3_51100, NM(263), SITE(70736))))); Value mat5_51102 = Value(function(w7526, "mat5", 1, {css12_51098, mixc16_51099, K_51096, z_51097, L3_51100, Value(dark5_51101)}, 2));
(void)({ const Value t107366 = Value(function(w7527, "", 1, {K_51096, mat5_51102, css12_51098, mixc16_51099, z_51097, L3_51100, Value(dark5_51101)}, 2)); set(mat5_51102, NM(262), t107366, SITE(70737)); t107366; });
return mat5_51102;
}
// species 18815
Value w7680(const Call& c) { (void)c;     Value r_51844 = c[0]; 
return (less(r_51844, Value(0.4), 0) ? listed({TX(82), Value(6.0), Value(11.0)}) : listed({TX(88), Value(1.0), Value(3.0)}));
}
// function 20143
Value w7716(const Call& c) { (void)c;     Value x_51924 = c[0]; 
return listed({x_51924, Value(1.3), x_51924, Value(3.66), Value(0.13), TX(5867)});
}
// tree 20267
Value w7729(const Call& c) { (void)c;     Value c2_51957 = c[0]; Value a2_51958 = c[1]; Value b_51959 = c[2]; Value y_51960 = c[3]; 
double A3_51961 = (num(a2_51958) - 0.5); Value B12_51962 = add(b_51959, Value(0.45)); double n3_51963 = 7.0; double w_51964 = (num(B12_51962) - A3_51961);
(void)({ const Value t109333 = c2_51957; ({ const Value t109334[] = {B12_51962, add(y_51960, Value(0.1))}; invoke(t109333, NM(166), SITE(71954), t109334, uint32_t(2)); }); });
(void)({ const Value t109335 = c2_51957; ({ const Value t109336[] = {B12_51962, add(y_51960, Value(0.24))}; invoke(t109335, NM(165), SITE(71955), t109336, uint32_t(2)); }); });
{ double i_51965 = 0.0;
for (; (i_51965 < n3_51963); (i_51965 = (i_51965 + 1.0))) {
{
double x_51966 = ({ double t109338 = (num(B12_51962) - 0.12); (t109338 - ((i_51965 * w_51964) / n3_51963)); }); double t_51967 = (0.3 * (1.0 - (i_51965 / n3_51963)));
(void)({ const Value t109339 = c2_51957; ({ const Value t109340[] = {Value(x_51966), add(add(y_51960, Value(0.22)), Value(t_51967))}; invoke(t109339, NM(165), SITE(71956), t109340, uint32_t(2)); }); });
(void)({ const Value t109341 = c2_51957; ({ const Value t109342[] = {Value((x_51966 - ((w_51964 / n3_51963) * 0.5))), add(add(y_51960, Value(0.2)), Value((t_51967 * 0.62)))}; invoke(t109341, NM(165), SITE(71957), t109342, uint32_t(2)); }); });
}
} }
(void)({ const Value t109343 = c2_51957; ({ const Value t109344[] = {Value((A3_51961 - 0.1)), add(y_51960, Value(0.16))}; invoke(t109343, NM(165), SITE(71958), t109344, uint32_t(2)); }); });
(void)({ const Value t109345 = c2_51957; ({ const Value t109346[] = {Value((num(B12_51962) - 0.1)), add(y_51960, Value(0.04))}; invoke(t109345, NM(165), SITE(71959), t109346, uint32_t(2)); }); });
(void)({ const Value t109347 = c2_51957; invoke(t109347, NM(164), SITE(71960), nullptr, uint32_t(0)); });
return Value(true);
}
// sane 23555
Value w7997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53314 = c[0]; Value s2_53315 = c[1]; 
Value v_53316 = ({ const Value t113039 = self; ({ const Value t113040[] = {o_53314, ({ const Value t113041 = get(self, NM(80), SITE(75794)); ({ const Value t113042[] = {s2_53315}; invoke(t113041, NM(53), SITE(75795), t113042, uint32_t(1)); }); })}; invoke(t113039, NM(1396), SITE(75796), t113040, uint32_t(2)); }); });
{ double q2_53317 = 1.0;
for (; ({ double t113046 = q2_53317; (t113046 < (6.0 + ({ double t113045 = (({ Value t113044 = v_53316; (num(t113044) * num(v_53316)); }) / 1.6); (t113045 / G.STEP_769); }))); }); (q2_53317 = (q2_53317 + 1.0))) {
{
Value x_53318 = ({ const Value t113047 = self; ({ const Value t113048[] = {o_53314, ({ const Value t113049 = get(self, NM(80), SITE(75797)); ({ const Value t113050[] = {add(s2_53315, Value(({ double t113052 = ({ Value t113051 = get(o_53314, NM(114), SITE(75798)); (num(t113051) * q2_53317); }); (t113052 * G.STEP_769); })))}; invoke(t113049, NM(53), SITE(75799), t113050, uint32_t(1)); }); })}; invoke(t113047, NM(1396), SITE(75800), t113048, uint32_t(2)); }); });
if (less(x_53318, v_53316, 0)) {
(void)(v_53316 = Value(({ Value t113055 = v_53316; Jmin(num(t113055), std::sqrt(({ double t113054 = (num(x_53318) * num(x_53318)); (t113054 + ({ double t113053 = (1.6 * (q2_53317 - 1.0)); (t113053 * G.STEP_769); })); }))); })));
}
}
} }
return v_53316;
}
// clear 24437
Value w8030(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53676 = c[0]; Value v_53677 = c[1]; 
Value l_53678 = get(self, NM(183), SITE(77594));
{ double i_53679 = (num(lengthOf(l_53678, SITE(77595))) - 1.0);
for (; (i_53679 >= 0.0); (i_53679 = (i_53679 - 1.0))) {
{
Value o_53680 = element(l_53678, i_53679); double d_53681 = (num(get(o_53680, NM(77), SITE(77596))) - num(s2_53676));
if (truthy(({ const Value t114469 = ({ const Value t114468 = ({ const bool t114467 = less(get(o_53680, NM(114), SITE(77597)), Value(0.0), 0); t114467 ? Value(t114467) : get(o_53680, NM(523), SITE(77598)); }); truthy(t114468) ? t114468 : Value(less(get(o_53680, NM(53), SITE(77599)), Value(0.4), 0)); }); truthy(t114469) ? t114469 : get(o_53680, NM(1194), SITE(77600)); }))) {
continue;
}
if ((((!truthy(get(get(self, NM(552), SITE(77601)), NM(101), SITE(77602))) && (d_53681 > (G.SIGHT_822 + 20.0))) && less(v_53677, add(get(o_53680, NM(167), SITE(77603)), Value(2.0)), 1)) && ((d_53681 / (num(v_53677) - num(get(o_53680, NM(167), SITE(77604))))) < 6.0))) {
{
for (Walk t114470(l_53678); t114470.next();) { Value q2_53682 = t114470.now();
if (((((!equal(q2_53682, o_53680) && less(get(q2_53682, NM(114), SITE(77605)), Value(0.0), 1)) && less(get(q2_53682, NM(53), SITE(77606)), Value(0.5), 0)) && !truthy(get(q2_53682, NM(523), SITE(77607)))) && ({ double t114474 = std::fabs(({ Value t114471 = get(q2_53682, NM(77), SITE(77608)); (num(t114471) - num(get(o_53680, NM(77), SITE(77609)))); })); (t114474 < ({ double t114473 = ((num(({ Value t114472 = get(q2_53682, NM(58), SITE(77610)); add(t114472, get(o_53680, NM(58), SITE(77611))); })) / 2.0) + 12.0); (t114473 + ((num(v_53677) - num(get(o_53680, NM(167), SITE(77612)))) * 0.5)); })); }))) {
{
(void)({ const Value t114475 = l_53678; ({ const Value t114476[] = {Value(i_53679), Value(1.0)}; invoke(t114475, NM(318), SITE(77613), t114476, uint32_t(2)); }); });
break;
}
}
}
}
}
}
} }
for (Walk t114477(l_53678); t114477.next();) { Value o_53683 = t114477.now();
{
(void)({ const double t114478 = 0.0; set(o_53683, NM(2), Value(t114478), SITE(77614)); t114478; });
if (truthy(({ const Value t114480 = ({ const bool t114479 = less(get(o_53683, NM(114), SITE(77615)), Value(0.0), 0); t114479 ? Value(t114479) : get(o_53683, NM(523), SITE(77616)); }); truthy(t114480) ? t114480 : Value(less(get(o_53683, NM(53), SITE(77617)), Value(0.5), 0)); }))) {
continue;
}
if ((less(get(self, NM(924), SITE(77618)), Value(0.6), 1) || less(get(self, NM(2605), SITE(77619)), Value(7.0), 1))) {
{
if ((((less(get(o_53683, NM(77), SITE(77620)), s2_53676, 1) && less(get(self, NM(924), SITE(77621)), Value(0.6), 1)) && less(v_53677, get(o_53683, NM(167), SITE(77622)), 1)) && (({ double t114481 = (num(get(o_53683, NM(77), SITE(77623))) - num(s2_53676)); (t114481 / (num(v_53677) - num(get(o_53683, NM(167), SITE(77624))))); }) < 6.0))) {
(void)({ const double t114482 = 5.0; set(o_53683, NM(2), Value(t114482), SITE(77625)); t114482; });
}
continue;
}
}
double d_53684 = (num(get(o_53683, NM(77), SITE(77626))) - num(s2_53676));
if ((((d_53684 > 0.0) && less(v_53677, get(o_53683, NM(167), SITE(77627)), 1)) && ((d_53684 / (num(v_53677) - num(get(o_53683, NM(167), SITE(77628))))) < 6.0))) {
(void)({ const double t114483 = 5.0; set(o_53683, NM(2), Value(t114483), SITE(77629)); t114483; });
} else {
if (((std::fabs(d_53684) < ((num(({ Value t114484 = get(o_53683, NM(58), SITE(77630)); add(t114484, get(self, NM(58), SITE(77631))); })) / 2.0) + 9.0)) && ({ Value t114485 = get(o_53683, NM(2467), SITE(77632)); equal(t114485, ({ 0.0; undefined; })); }))) {
(void)({ const double t114489 = (((((d_53684 > 0.0) || ({ Value t114486 = get(o_53683, NM(167), SITE(77633)); less(t114486, add(v_53677, Value(4.0)), 1); })) && ({ Value t114487 = get(o_53683, NM(596), SITE(77634)); less(t114487, add(v_53677, Value(3.0)), 1); })) && ({ Value t114488 = get(o_53683, NM(2314), SITE(77635)); less(t114488, Value((num(v_53677) - 4.0)), 1); })) ? 5.0 : (-5.0)); set(o_53683, NM(2), Value(t114489), SITE(77636)); t114489; });
}
}
}
}
return undefined;
}
// lim 24836
Value w8037(const Call& c) { (void)c;     Value x_53719 = c[0]; Value t114536 = c[1]; if (t114536.undef()) t114536 = Value(0.0); Value a2_53720 = t114536; Value t114537 = c[2]; if (t114537.undef()) t114537 = Value(1.0); Value b_53721 = t114537; 
return (less(x_53719, a2_53720, 0) ? a2_53720 : (less(x_53719, b_53721, 1) ? b_53721 : x_53719));
}
// shove 24985
Value w8109(const Call& c) { (void)c;     Value t_53827 = c[0]; 
return made(SHAPE(1389), {listed({Value(0.52), Value((-0.1))}), listed({Value(0.5), Value((-0.14))}), Value(0.45), Value(0.84), listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})})});
}
// gun 25053
Value w8155(const Call& c) { Globals& G = *now_; (void)c;     Value t_53875 = c[0]; 
return made(SHAPE(1373), {Value(0.5), Value((-0.06)), Value((0.2 + (0.012 * num(({ const Value t114795[] = {Value((num(t_53875) * 60.0))}; call(G.sin2_846, undefined, t114795, uint32_t(1)); }))))), listed({Value((0.44 + (0.006 * num(({ const Value t114796[] = {Value((num(t_53875) * 70.0))}; call(G.sin2_846, undefined, t114796, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.36), Value((-0.38))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.26)});
}
// deepIn 36925
Value w8583(const Call& c) { Globals& G = *now_; (void)c;     Value L3_55349 = c[0]; Value x_55350 = c[1]; Value z_55351 = c[2]; Value w_55352 = c[3]; Value d_55353 = c[4]; 
return ({ const Value t120224 = ({ const Value t120221 = ({ const Value t120218 = get(L3_55349, NM(846), SITE(81777)); !truthy(t120218) ? t120218 : Value(!equal(get(get(L3_55349, NM(929), SITE(81778)), NM(56), SITE(81779)), TX(41))); }); !truthy(t120221) ? t120221 : Value(({ Value t120220 = ({ const Value t120219[] = {Value((num(x_55350) - num(get(get(L3_55349, NM(846), SITE(81780)), NM(7), SITE(81781)))))}; call(G.abs6_1144, undefined, t120219, uint32_t(1)); }); less(t120220, add(Value((num(get(get(L3_55349, NM(846), SITE(81782)), NM(58), SITE(81783))) / 2.0)), w_55352), 0); })); }); !truthy(t120224) ? t120224 : Value(({ Value t120223 = ({ const Value t120222[] = {Value((num(z_55351) - num(get(get(L3_55349, NM(846), SITE(81784)), NM(108), SITE(81785)))))}; call(G.abs6_1144, undefined, t120222, uint32_t(1)); }); less(t120223, add(Value(0.8), d_55353), 0); })); });
}
// hit2 37946
Value f8717(Value g_55792, Value u_55793, Value w_55794, Value P14_55790) { Globals& G = *now_; 
return ({ const Value t121662[] = {g_55792, add(u_55793, P14_55790), w_55794, Value(((num(({ const Value t121663[] = {g_55792}; call(G.width_1013, undefined, t121663, uint32_t(1)); })) / 2.0) + 0.02)), Value((less(get(g_55792, NM(855), SITE(83129)), Value(4.0), 1) ? 2.4 : 0.3))}; call(G.near3_1180, undefined, t121662, uint32_t(5)); });
}
// other 41521
Value w8930(const Call& c) { Globals& G = *now_; (void)c;     Value i_56990 = c[0]; Value t124065 = c[1]; if (t124065.undef()) t124065 = Value(0.0); Value id_56991 = t124065; Value t124066 = c[2]; if (t124066.undef()) t124066 = ({ const Value t124067[] = {i_56990}; call(G.worn_1268, undefined, t124067, uint32_t(1)); }); Value not_56992 = t124066; 
Value l_56993 = element(G.PAINTS_1257, i_56990); Value own8_56994 = ({ Value t124069; t124069 = ({ const Value t124070 = element(G.KNOWN2_1271, id_56991); if (t124070.none()) goto L124068; element(t124070, i_56990); }); L124068: t124069; });
if (!looseEqual(own8_56994, null)) {
return element(l_56993, own8_56994);
}
double n3_56995 = ({ double t124072 = std::fabs((({ double t124071 = (num(id_56991) * 7.0); (t124071 + (num(i_56990) * 3.0)); }) + 1.0)); Jmod(t124072, num(lengthOf(l_56993, SITE(84765)))); });
if (equal(element(l_56993, n3_56995), not_56992)) {
(void)(n3_56995 = ({ double t124073 = (n3_56995 + 1.0); Jmod(t124073, num(lengthOf(l_56993, SITE(84766)))); }));
}
return element(l_56993, n3_56995);
}
// spud 46141
Value w9030(const Call& c) { Globals& G = *now_; (void)c;      
return G.spud_1570;
}
// bottles 46157
Value w9041(const Call& c) { Globals& G = *now_; (void)c;      
return G.bottles_1527;
}
// function 46313
Value w9117(const Call& c) { (void)c;   const double x_57309 = num(c.fn->held_()[0]);  Value t_57327 = c[0]; 
return Value((less(Value(x_57309), get(t_57327, NM(77), SITE(85170)), 1) && less(Value(x_57309), get(t_57327, NM(75), SITE(85171)), 0)));
}
// free4 46410
Value w9140(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_57436 = c[0]; Value b_57437 = c[1]; 
Value p_57438 = ({ const Value t125019 = self; ({ const Value t125020[] = {a2_57436}; invoke(t125019, NM(91), SITE(85320), t125020, uint32_t(1)); }); }); Value q2_57439 = ({ const Value t125021 = self; ({ const Value t125022[] = {b_57437}; invoke(t125021, NM(91), SITE(85321), t125022, uint32_t(1)); }); });
return (({ Value t125023 = get(p_57438, NM(193), SITE(85322)); equal(t125023, get(q2_57439, NM(193), SITE(85323))); }) ? p_57438 : null);
}
// byHand 47931
Value w9278(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_58385 = c[0]; Value W8_58386 = c[1]; Value dt_58387 = c[2]; Value here3_58388 = c[3]; 
if ((equal(({ Value t126428; t126428 = ({ const Value t126429 = W8_58386; if (t126429.none()) goto L126427; get(t126429, NM(939), SITE(85627)); }); L126427: t126428; }), TX(6933)) && !truthy(kind3_58385))) {
{
Value e2_58396 = ({ const Value t126430[] = {Value(1.0), ({ const Value t126431[] = {get(get(W8_58386, NM(2875), SITE(85628)), NM(847), SITE(85629)), Value(0.0), Value(0.14)}; call(G.ease_225, undefined, t126431, uint32_t(3)); }), ({ const Value t126432 = get(W8_58386, NM(853), SITE(85630)); !t126432.none() ? t126432 : Value(1.0); })}; call(G.mix3_223, undefined, t126430, uint32_t(3)); });
if (less(e2_58396, Value(1.0), 0)) {
for (Walk t126433(G.OF_1419); t126433.next();) { Value k_58397 = t126433.now();
(void)({ const Value t126434 = get(get(self, NM(90), SITE(85631)), NM(95), SITE(85632)); const Value t126435 = k_58397; const Value t126436 = element(t126434, t126435); const double t126437 = (num(t126436) * num(e2_58396)); put(t126434, t126435, Value(t126437)); t126437; });
}
}
}
}
Value q2_58389 = ({ const Value t126439 = self; Value t126438 = get(t126439, NM(552), SITE(85633)); if (!truthy(t126438)) { t126438 = made(SHAPE(1538), {Value(0.0), Value(object())}); set(t126439, NM(552), t126438, SITE(85634)); } t126438; }); bool first3_58390 = less(get(self, NM(115), SITE(85635)), Value(2.0), 0); double e_58391 = (first3_58390 ? 1.0 : (1.0 - std::exp(((-num(dt_58387)) / 1.6)))); Value to_58392 = (truthy(kind3_58385) ? element(G.SKIES_1417, kind3_58385) : null);
(void)({ const Value t126440 = q2_58389; const Value t126442 = get(t126440, NM(101), SITE(85636)); const Value t126443 = add(t126442, Value((({ double t126444 = (truthy(to_58392) ? 1.0 : 0.0); (t126444 - num(get(q2_58389, NM(101), SITE(85637)))); }) * e_58391))); set(t126440, NM(101), t126443, SITE(85638)); t126443; });
if (less(get(q2_58389, NM(101), SITE(85639)), Value(0.001), 0)) {
{
(void)({ const double t126445 = 0.0; set(q2_58389, NM(101), Value(t126445), SITE(85640)); t126445; });
(void)({ const Value t126446 = Value(object()); set(q2_58389, NM(95), t126446, SITE(85641)); t126446; });
return undefined;
}
}
Value size2_58393 = (truthy(({ const Value t126450 = ({ const Value t126449 = to_58392; !truthy(t126449) ? t126449 : Value(equal(get(W8_58386, NM(939), SITE(85645)), TX(6933))); }); !truthy(t126450) ? t126450 : Value(less(element(get(to_58392, NM(128), SITE(85646)), 0.0), Value(0.1), 1)); })) ? ({ const Value t126447[] = {Value((0.25 + ({ double t126448 = (0.75 * num(get(get(W8_58386, NM(2875), SITE(85642)), NM(847), SITE(85643)))); (t126448 / num(element(get(to_58392, NM(128), SITE(85644)), 0.0))); })))}; call(G.clamp4_222, undefined, t126447, uint32_t(1)); }) : Value(1.0)); double on13_58394 = ({ double t126456 = ({ Value t126453 = get(q2_58389, NM(101), SITE(85647)); (num(t126453) * (1.0 - num(({ const Value t126451[] = {({ const Value t126452 = get(here3_58388, NM(103), SITE(85648)); truthy(t126452) ? t126452 : Value(0.0); }), Value(0.02), Value(0.3)}; call(G.ease_225, undefined, t126451, uint32_t(3)); })))); }); (t126456 * (1.0 - num(({ const Value t126454[] = {({ const Value t126455 = get(here3_58388, NM(189), SITE(85649)); truthy(t126455) ? t126455 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_225, undefined, t126454, uint32_t(3)); })))); }); Value a2_58395 = get(get(self, NM(90), SITE(85650)), NM(95), SITE(85651));
for (Walk t126457(G.OF_1419); t126457.next();) { Value k_58398 = t126457.now();
{
if (truthy(to_58392)) {
(void)({ Value t126465 = get(q2_58389, NM(95), SITE(85655)); ({ const Value t126464 = ({ Value t126463 = ({ const Value t126458 = element(get(q2_58389, NM(95), SITE(85652)), k_58398); truthy(t126458) ? t126458 : Value(0.0); }); add(t126463, Value(({ double t126462 = ({ double t126461 = (num(({ const Value t126459 = element(to_58392, k_58398); truthy(t126459) ? t126459 : Value(0.0); })) * num(size2_58393)); (t126461 - num(({ const Value t126460 = element(get(q2_58389, NM(95), SITE(85653)), k_58398); truthy(t126460) ? t126460 : Value(0.0); }))); }); (t126462 * (less(get(q2_58389, NM(101), SITE(85654)), Value(0.02), 0) ? 1.0 : e_58391)); }))); }); put(t126465, k_58398, t126464); t126464; }); });
}
(void)({ const Value t126468 = ({ const Value t126466[] = {element(a2_58395, k_58398), ({ const Value t126467 = element(get(q2_58389, NM(95), SITE(85656)), k_58398); truthy(t126467) ? t126467 : Value(0.0); }), Value(on13_58394)}; call(G.mix3_223, undefined, t126466, uint32_t(3)); }); put(a2_58395, k_58398, t126468); t126468; });
}
}
return undefined;
}
// snowman 49752
Value w9390(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_58938 = c[0]; Value P14_58939 = c[1]; Value r_58940 = c[2]; Value thumb_58941 = c[3]; 
Value w_58942 = get(c2_58938, NM(162), SITE(87535));
(void)({ const Value t128588 = ({ const Value t128587[] = {listed({Value(228.0), Value(234.0), Value(240.0)})}; call(P14_58939, undefined, t128587, uint32_t(1)); }); set(c2_58938, NM(25), t128588, SITE(87536)); t128588; });
for (Walk t128589(listed({listed({Value(0.5), Value(0.52)}), listed({Value(1.18), Value(0.37)}), listed({Value(1.68), Value(0.25)})})); t128589.next();) { const Value t128590 = listOf(t128589.now()); Value y_58943 = element(t128590, 0.0); Value R3_58944 = element(t128590, 1.0);
{
(void)({ const Value t128591 = c2_58938; invoke(t128591, NM(159), SITE(87537), nullptr, uint32_t(0)); });
(void)({ const Value t128592 = c2_58938; ({ const Value t128593[] = {Value(0.0), y_58943, R3_58944, Value(0.0), Value(G.TAU26_1471)}; invoke(t128592, NM(175), SITE(87538), t128593, uint32_t(5)); }); });
(void)({ const Value t128594 = c2_58938; invoke(t128594, NM(161), SITE(87539), nullptr, uint32_t(0)); });
(void)({ const double t128595 = (num(w_58942) * 0.7); set(c2_58938, NM(162), Value(t128595), SITE(87540)); t128595; });
(void)({ const Value t128596 = c2_58938; invoke(t128596, NM(163), SITE(87541), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t128598 = ({ const Value t128597[] = {listed({Value(222.0), Value(112.0), Value(44.0)})}; call(P14_58939, undefined, t128597, uint32_t(1)); }); set(c2_58938, NM(25), t128598, SITE(87542)); t128598; });
(void)({ const Value t128599 = c2_58938; invoke(t128599, NM(159), SITE(87543), nullptr, uint32_t(0)); });
(void)({ const Value t128600 = c2_58938; ({ const Value t128601[] = {Value(0.2), Value(1.74)}; invoke(t128600, NM(166), SITE(87544), t128601, uint32_t(2)); }); });
(void)({ const Value t128602 = c2_58938; ({ const Value t128603[] = {Value(0.52), Value(1.68)}; invoke(t128602, NM(165), SITE(87545), t128603, uint32_t(2)); }); });
(void)({ const Value t128604 = c2_58938; ({ const Value t128605[] = {Value(0.21), Value(1.64)}; invoke(t128604, NM(165), SITE(87546), t128605, uint32_t(2)); }); });
(void)({ const Value t128606 = c2_58938; invoke(t128606, NM(161), SITE(87547), nullptr, uint32_t(0)); });
(void)({ const Value t128608 = ({ const Value t128607[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; call(P14_58939, undefined, t128607, uint32_t(1)); }); set(c2_58938, NM(25), t128608, SITE(87548)); t128608; });
(void)({ const Value t128609 = c2_58938; invoke(t128609, NM(159), SITE(87549), nullptr, uint32_t(0)); });
(void)({ const Value t128610 = c2_58938; ({ const Value t128611[] = {Value(0.12), Value(1.79), Value(0.035), Value(0.0), Value(G.TAU26_1471)}; invoke(t128610, NM(175), SITE(87550), t128611, uint32_t(5)); }); });
for (Walk t128612(listed({Value(1.05), Value(1.25)})); t128612.next();) { Value y_58945 = t128612.now();
{
(void)({ const Value t128613 = c2_58938; ({ const Value t128614[] = {Value(0.34), y_58945}; invoke(t128613, NM(166), SITE(87551), t128614, uint32_t(2)); }); });
(void)({ const Value t128615 = c2_58938; ({ const Value t128616[] = {Value(0.32), y_58945, Value(0.035), Value(0.0), Value(G.TAU26_1471)}; invoke(t128615, NM(175), SITE(87552), t128616, uint32_t(5)); }); });
}
}
(void)({ const Value t128617 = c2_58938; invoke(t128617, NM(161), SITE(87553), nullptr, uint32_t(0)); });
if (less(r_58940, Value(0.6), 0)) {
{
(void)({ const Value t128618 = c2_58938; ({ const Value t128619[] = {Value((-0.3)), Value(1.87), Value(0.6), Value(0.06)}; invoke(t128618, NM(44), SITE(87554), t128619, uint32_t(4)); }); });
(void)({ const Value t128620 = c2_58938; ({ const Value t128621[] = {Value((-0.19)), Value(1.9), Value(0.38), Value(0.32)}; invoke(t128620, NM(44), SITE(87555), t128621, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t128623 = ({ const Value t128622[] = {listed({Value(178.0), Value(52.0), Value(46.0)})}; call(P14_58939, undefined, t128622, uint32_t(1)); }); set(c2_58938, NM(25), t128623, SITE(87556)); t128623; });
(void)({ const Value t128624 = c2_58938; invoke(t128624, NM(159), SITE(87557), nullptr, uint32_t(0)); });
(void)({ const Value t128625 = c2_58938; ({ const Value t128626[] = {Value(0.0), Value(1.78), Value(0.25), Value(0.2), Value((M_PI - 0.2))}; invoke(t128625, NM(175), SITE(87558), t128626, uint32_t(5)); }); });
(void)({ const Value t128627 = c2_58938; invoke(t128627, NM(161), SITE(87559), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t128629 = ({ const Value t128628[] = {listed({Value(88.0), Value(66.0), Value(48.0)})}; call(P14_58939, undefined, t128628, uint32_t(1)); }); set(c2_58938, NM(158), t128629, SITE(87560)); t128629; });
(void)({ const double t128630 = Jmax(0.05, num(w_58942)); set(c2_58938, NM(162), Value(t128630), SITE(87561)); t128630; });
(void)({ const Value t128631 = c2_58938; invoke(t128631, NM(159), SITE(87562), nullptr, uint32_t(0)); });
(void)({ const Value t128632 = c2_58938; ({ const Value t128633[] = {Value((-0.3)), Value(1.3)}; invoke(t128632, NM(166), SITE(87563), t128633, uint32_t(2)); }); });
(void)({ const Value t128634 = c2_58938; ({ const Value t128635[] = {Value((-0.75)), Value(1.05)}; invoke(t128634, NM(165), SITE(87564), t128635, uint32_t(2)); }); });
if (truthy(thumb_58941)) {
{
(void)({ const Value t128636 = c2_58938; ({ const Value t128637[] = {Value(0.3), Value(1.28)}; invoke(t128636, NM(166), SITE(87565), t128637, uint32_t(2)); }); });
(void)({ const Value t128638 = c2_58938; ({ const Value t128639[] = {Value(0.8), Value(1.36)}; invoke(t128638, NM(165), SITE(87566), t128639, uint32_t(2)); }); });
(void)({ const Value t128640 = c2_58938; ({ const Value t128641[] = {Value(0.84), Value(1.58)}; invoke(t128640, NM(165), SITE(87567), t128641, uint32_t(2)); }); });
(void)({ const Value t128642 = c2_58938; ({ const Value t128643[] = {Value(0.8), Value(1.36)}; invoke(t128642, NM(166), SITE(87568), t128643, uint32_t(2)); }); });
(void)({ const Value t128644 = c2_58938; ({ const Value t128645[] = {Value(0.96), Value(1.36)}; invoke(t128644, NM(165), SITE(87569), t128645, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t128646 = c2_58938; ({ const Value t128647[] = {Value(0.3), Value(1.28)}; invoke(t128646, NM(166), SITE(87570), t128647, uint32_t(2)); }); });
(void)({ const Value t128648 = c2_58938; ({ const Value t128649[] = {Value(0.72), Value(1.5)}; invoke(t128648, NM(165), SITE(87571), t128649, uint32_t(2)); }); });
}
}
(void)({ const Value t128650 = c2_58938; invoke(t128650, NM(163), SITE(87572), nullptr, uint32_t(0)); });
return undefined;
}
// function 51518
Value w9538(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_60233 = c.fn->held_()[0];  Value p2_60235 = c[0]; 
(void)({ const Value t131119 = p2_60235; ({ const Value t131120[] = {Value(0.02), Value(0.13), Value(0.95), Value(0.3), ({ const Value t131121 = p2_60235; ({ const Value t131122[] = {Value(0.0), Value(0.13), Value(0.0), Value(0.43), listed({Value(0.0), TX(7012)}), listed({Value(0.6), TX(7013)}), listed({Value(1.0), TX(7014)})}; invoke(t131121, NM(236), SITE(89597), t131122, uint32_t(7)); }); }), Value(1.0), Value(0.13)}; invoke(t131119, NM(126), SITE(89598), t131120, uint32_t(7)); }); });
(void)({ const Value t131123 = p2_60235; ({ const Value t131124[] = {Value(0.12), Value(0.43), Value(0.74), Value(0.025), TX(5574)}; invoke(t131123, NM(126), SITE(89599), t131124, uint32_t(5)); }); });
(void)({ const Value t131125 = p2_60235; ({ const Value t131126[] = {Value(0.16), Value(0.455), Value(0.24), Value(0.15), TX(1636), Value(1.0), Value(0.02)}; invoke(t131125, NM(126), SITE(89600), t131126, uint32_t(7)); }); });
{ double n3_60236 = 0.0;
for (; (n3_60236 < 5.0); (n3_60236 = (n3_60236 + 1.0))) {
(void)({ const Value t131128 = p2_60235; ({ const Value t131129[] = {listed({listed({Value(0.17), Value((0.48 + (n3_60236 * 0.024)))}), listed({Value(0.39), Value((0.48 + (n3_60236 * 0.024)))})}), G.BLACK5_1502, Value(0.007)}; invoke(t131128, NM(183), SITE(89601), t131129, uint32_t(3)); }); });
} }
(void)({ const Value t131130 = p2_60235; ({ const Value t131131[] = {Value(0.2), Value(0.6), Value(0.15), Value(0.1), TX(1625), Value(1.0), Value(0.02)}; invoke(t131130, NM(126), SITE(89602), t131131, uint32_t(7)); }); });
(void)({ const Value t131132 = p2_60235; ({ const Value t131133[] = {Value(0.6), Value(0.455), Value(0.24), Value(0.17), TX(1629), Value(1.0), Value(0.05)}; invoke(t131132, NM(126), SITE(89603), t131133, uint32_t(7)); }); });
(void)({ const Value t131134 = p2_60235; ({ const Value t131135[] = {Value(0.47), Value(0.56), Value(0.13), TX(1628)}; invoke(t131134, NM(112), SITE(89604), t131135, uint32_t(4)); }); });
(void)({ const Value t131136 = p2_60235; ({ const Value t131137[] = {Value(0.47), Value(0.56), Value(0.1), TX(6979), Value(0.0)}; invoke(t131136, NM(112), SITE(89605), t131137, uint32_t(5)); }); });
(void)({ const Value t131138 = p2_60235; ({ const Value t131139[] = {Value(0.47), Value(0.56), Value(function(w9539, "", 1, {}, 2)), Value((truthy(get(s2_60233, NM(101), SITE(89607))) ? (num(get(s2_60233, NM(122), SITE(89606))) * 41.0) : 0.4))}; invoke(t131138, NM(431), SITE(89608), t131139, uint32_t(4)); }); });
(void)({ const Value t131140 = p2_60235; ({ const Value t131141[] = {Value(0.95), Value(0.5), Value(0.045), TX(335)}; invoke(t131140, NM(112), SITE(89609), t131141, uint32_t(4)); }); });
(void)({ const Value t131142 = p2_60235; ({ const Value t131143[] = {listed({listed({Value(0.95), Value(0.5)}), listed({Value((0.95 + (std::cos((2.4 - (2.6 * num(({ const Value t131144 = get(s2_60233, NM(576), SITE(89610)); !t131144.none() ? t131144 : Value(0.6); }))))) * 0.035))), Value((0.5 + (std::sin((2.4 - (2.6 * num(({ const Value t131145 = get(s2_60233, NM(576), SITE(89611)); !t131145.none() ? t131145 : Value(0.6); }))))) * 0.035)))})}), G.RED6_1503, Value(0.008)}; invoke(t131142, NM(183), SITE(89612), t131143, uint32_t(3)); }); });
return undefined;
}
// hand7 51745
Value f9567(double u_60337, double l_60338, double w_60339, Value c2_60340, Value p_60331) { Globals& G = *now_; if (missing(c2_60340)) c2_60340 = G.INK3_1492; 
return ({ const Value t131516 = p_60331; ({ const Value t131517[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::sin((u_60337 * G.TAU28_1488)) * l_60338)), Value((std::cos((u_60337 * G.TAU28_1488)) * l_60338))})}), c2_60340, Value(w_60339)}; invoke(t131516, NM(183), SITE(89808), t131517, uint32_t(3)); }); });
}
// function 51809
Value w9576(const Call& c) { Globals& G = *now_; (void)c;     Value p2_60368 = c[0]; 
return ({ const Value t131612[] = {p2_60368, Value(0.14), TX(3758)}; call(G.spanner_1530, undefined, t131612, uint32_t(3)); });
}
// function 51846
Value w9584(const Call& c) { (void)c;     Value p2_60389 = c[0]; 
(void)({ const Value t131677 = p2_60389; ({ const Value t131678[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.23), TX(2629)}; invoke(t131677, NM(126), SITE(89906), t131678, uint32_t(5)); }); });
return undefined;
}
// plan 52104
Value w9623(const Call& c) { (void)c;     Value i_60475 = c[0]; Value wide4_60476 = c[1]; Value G16_60477 = c[2]; 
return made(SHAPE(1568), {Value(array()), Value(object()), get(G16_60477, NM(128), SITE(90001)), Value((num(get(G16_60477, NM(128), SITE(90002))) - 2.3)), add(get(G16_60477, NM(128), SITE(90003)), Value(2.3)), add(get(G16_60477, NM(128), SITE(90004)), Value(2.6)), add(get(G16_60477, NM(128), SITE(90005)), Value(0.5))});
}
// function 53604
Value w9704(const Call& c) { (void)c;     Value r_60887 = c[0]; 
return element(r_60887, 0.0);
}
// row 54576
Value w9753(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_61102 = c[0]; Value f3_61103 = c[1]; Value i_61104 = c[2]; 
Value r_61105 = element(get(self, NM(611), SITE(90863)), n3_61102); double q2_61106 = double(i32(num(i_61104)) & i32(1023.0));
if (!equal(element(get(r_61105, NM(110), SITE(90864)), q2_61106), i_61104)) {
{
const Value t133144 = listOf(({ const Value t133141 = self; ({ const Value t133142[] = {Value((({ double t133143 = (num(i_61104) * G.STEP7_1697); (t133143 * num(element(G.Z3_1696, n3_61102))); }) / num(f3_61103))), element(G.Z3_1696, n3_61102), add(Value(700.0), n3_61102)}; invoke(t133141, NM(40), SITE(90865), t133142, uint32_t(3)); }); })); Value h4_61107 = element(t133144, 0.0); Value s2_61108 = element(t133144, 1.0);
(void)({ const Value t133145 = i_61104; put(get(r_61105, NM(110), SITE(90866)), Value(q2_61106), t133145); t133145; });
(void)({ const Value t133146 = h4_61107; put(get(r_61105, NM(182), SITE(90867)), Value(q2_61106), t133146); t133146; });
(void)({ const Value t133147 = s2_61108; put(get(r_61105, NM(459), SITE(90868)), Value(q2_61106), t133147); t133147; });
}
}
return Value(q2_61106);
}
// r 60192
Value w9895(const Call& c) { Globals& G = *now_; (void)c;   const Value i_62029 = c.fn->held_()[0]; const Value e_62055 = c.fn->held_()[1];  Value n3_62061 = c[0]; 
return ({ const Value t135448[] = {get(i_62029, NM(106), SITE(92252)), e_62055, n3_62061}; call(G.hash_226, undefined, t135448, uint32_t(3)); });
}
// function 60355
Value w9907(const Call& c) { (void)c;   const Value a2_62099 = c.fn->held_()[0];  Value __62102 = c[0]; Value e_62103 = c[1]; 
return listed({listed({({ Value t135647 = add(a2_62099, Value(0.44)); add(t135647, Value((num(e_62103) * 0.62))); }), Value(0.0)}), listed({({ Value t135648 = add(a2_62099, Value(0.4)); add(t135648, Value((num(e_62103) * 0.62))); }), Value(1.66)})});
}
// skirack 61615
Value w10056(const Call& c) { Globals& G = *now_; (void)c;     Value K_62764 = c[0]; Value q2_62765 = c[1]; Value T4_62766 = c[2]; 
if (!truthy(({ const Value t136962[] = {K_62764}; call(G.snowy3_1858, undefined, t136962, uint32_t(1)); }))) {
return undefined;
}
Value P14_62767 = f126(K_62764, T4_62766, undefined);
(void)({ const Value t136963 = P14_62767; ({ const Value t136964[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(3.0), Value(1.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.1)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(1.1)})})}), listed({Value(130.0), Value(98.0), Value(68.0)}), Value(1.4)}; invoke(t136963, NM(246), SITE(93209), t136964, uint32_t(3)); }); });
{ double e_62768 = 0.0;
for (; (e_62768 < 11.0); (e_62768 = (e_62768 + 1.0))) {
(void)({ const Value t136966 = P14_62767; ({ const Value t136967[] = {listed({listed({listed({Value(((-2.7) + (e_62768 * 0.5))), Value(0.05)}), listed({Value(((-2.5) + (e_62768 * 0.5))), Value(1.75)}), listed({Value(((-2.4) + (e_62768 * 0.5))), Value(1.85)})})}), ({ Value t136968 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(120.0)})}); element(t136968, double(i32(e_62768) & i32(3.0))); }), Value(1.6)}; invoke(t136966, NM(246), SITE(93210), t136967, uint32_t(3)); }); });
} }
if (truthy(({ const Value t136969[] = {K_62764}; call(G.out4_1856, undefined, t136969, uint32_t(1)); }))) {
(void)({ const Value t136970[] = {K_62764, q2_62765, Value(4.0), made(SHAPE(1304), {Value((-1.0)), TX(628), Value(3.0), TX(6589)})}; call(G.one3_1859, undefined, t136970, uint32_t(4)); });
}
return undefined;
}
// hexed 62053
Value w10090(const Call& c) { (void)c;     Value h4_62867 = c[0]; 
return ({ const Value t137195 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t137196[] = {Value(function(w10091, "", 1, {h4_62867}, 2))}; invoke(t137195, NM(16), SITE(93335), t137196, uint32_t(1)); }); });
}
// text 62107
Value w10103(const Call& c) { (void)c;   const Value m3_62877 = c.fn->held_()[0]; const Value K_62874 = c.fn->held_()[1]; const Value c2_62880 = c.fn->held_()[2]; const Value X_62881 = c.fn->held_()[3]; const Value Y_62882 = c.fn->held_()[4]; const Value x_62875 = c.fn->held_()[5]; const Value dir_62879 = c.fn->held_()[6]; const Value y_62876 = c.fn->held_()[7];  Value t_62906 = c[0]; Value a2_62907 = c[1]; Value b_62908 = c[2]; Value h4_62909 = c[3]; Value col_62910 = c[4]; Value t137253 = c[5]; if (t137253.undef()) t137253 = TX(11); Value al_62911 = t137253; Value t137254 = c[6]; if (t137254.undef()) t137254 = Value(700.0); Value w_62912 = t137254; 
if (((num(h4_62909) * num(m3_62877)) < 3.4)) {
return undefined;
}
(void)({ const Value t137257 = ({ const Value t137255 = K_62874; ({ const Value t137256[] = {Value((num(h4_62909) * num(m3_62877))), w_62912}; invoke(t137255, NM(283), SITE(93376), t137256, uint32_t(2)); }); }); set(c2_62880, NM(24), t137257, SITE(93377)); t137257; });
(void)({ const Value t137258 = al_62911; set(c2_62880, NM(28), t137258, SITE(93378)); t137258; });
(void)({ const Value t137259 = col_62910; set(c2_62880, NM(25), t137259, SITE(93379)); t137259; });
(void)({ const Value t137260 = c2_62880; ({ const Value t137261[] = {t_62906, f10097(a2_62907, x_62875, m3_62877, dir_62879), Value(f10098(b_62908, y_62876, m3_62877))}; invoke(t137260, NM(29), SITE(93380), t137261, uint32_t(3)); }); });
(void)({ const Value t137262 = TX(12); set(c2_62880, NM(28), t137262, SITE(93381)); t137262; });
return undefined;
}
// palmtree 63929
Value w10279(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63905 = c[0]; 
double lean5_63906 = ((num(({ const Value t139949[] = {s2_63905, Value(1.0)}; call(G.hash_226, undefined, t139949, uint32_t(2)); })) - 0.5) * 0.06); Value m3_63907 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value(((lean5_63906 * 0.4) - 0.01)), Value(0.5)}), listed({Value((lean5_63906 - 0.009)), Value(0.9)}), listed({Value((lean5_63906 + 0.009)), Value(0.9)}), listed({Value(((lean5_63906 * 0.4) + 0.01)), Value(0.5)}), listed({Value(0.015), Value(0.0)})}), ({ const Value t139950[] = {s2_63905, Value(lean5_63906), Value(0.865), Value(0.024), Value(0.05), Value(8.0), Value(0.9)}; call(G.blob_1958, undefined, t139950, uint32_t(7)); })});
{ double e_63909 = 0.0;
for (; (e_63909 < 13.0); (e_63909 = (e_63909 + 1.0))) {
{
double a2_63910 = ((-2.05) + ((4.1 * e_63909) / 12.0)); double L3_63911 = (0.115 * (0.86 + (0.28 * num(({ const Value t139952[] = {s2_63905, Value(e_63909), Value(4.0)}; call(G.hash_226, undefined, t139952, uint32_t(3)); }))))); double x_63912 = (lean5_63906 + (std::sin(a2_63910) * L3_63911)); double y_63913 = (0.915 + ((std::cos(a2_63910) * L3_63911) * 0.8));
(void)({ const Value t139953 = m3_63907; ({ const Value t139954[] = {listed({listed({Value(lean5_63906), Value(0.925)}), listed({add(({ const Value t139955[] = {Value(lean5_63906), Value(x_63912), Value(0.55)}; call(G.mix3_223, undefined, t139955, uint32_t(3)); }), Value(0.012)), add(({ const Value t139956[] = {Value(0.925), Value(y_63913), Value(0.5)}; call(G.mix3_223, undefined, t139956, uint32_t(3)); }), Value(0.016))}), listed({Value(x_63912), Value(y_63913)}), listed({Value((num(({ const Value t139957[] = {Value(lean5_63906), Value(x_63912), Value(0.55)}; call(G.mix3_223, undefined, t139957, uint32_t(3)); })) - 0.012)), Value((num(({ const Value t139958[] = {Value(0.925), Value(y_63913), Value(0.5)}; call(G.mix3_223, undefined, t139958, uint32_t(3)); })) - 0.012))})})}; invoke(t139953, NM(2), SITE(95029), t139954, uint32_t(1)); }); });
}
} }
Value g_63908 = ({ const Value t139959[] = {m3_63907}; call(G.group5_1960, undefined, t139959, uint32_t(1)); });
(void)({ const Value t139960 = listed({element(m3_63907, 0.0)}); set(g_63908, NM(621), t139960, SITE(95030)); t139960; });
return g_63908;
}
// warm9 65489
Value w10365(const Call& c) { Globals& G = *now_; (void)c;     Value e_64158 = c[0]; 
return ({ const Value t140356 = ({ const Value t140355[] = {e_64158}; call(G.dry2_2027, undefined, t140355, uint32_t(1)); }); !truthy(t140356) ? t140356 : Value(less(get(get(e_64158, NM(120), SITE(95263)), NM(104), SITE(95264)), Value(14.0), 1)); });
}
// function 65793
Value w10396(const Call& c) { (void)c;   const Value R3_64304 = c.fn->held_()[0];  Value p_64310 = c[0]; 
return ({ Arr* t140592 = array(1); spread(t140592, p_64310); const Value t140592r = call(R3_64304, undefined, t140592->a, uint32_t(t140592->n)); keep(t140592); t140592r; });
}
// hoodoos 66018
Value w10419(const Call& c) { Globals& G = *now_; (void)c;     Value K_64458 = c[0]; Value i_64459 = c[1]; Value T4_64460 = c[2]; 
Value P14_64461 = ({ const Value t141007[] = {K_64458, T4_64460}; call(G.kit3_2042, undefined, t141007, uint32_t(2)); }); Value s2_64462 = get(i_64459, NM(106), SITE(95632)); double n3_64463 = 11.0;
(void)({ const Value t141008 = P14_64461; ({ const Value t141009[] = {listed({listed({Value((-34.0)), Value((-4.0))}), listed({Value((-24.0)), Value(2.6)}), listed({Value(0.0), Value(4.0)}), listed({Value(24.0), Value(2.4)}), listed({Value(36.0), Value((-4.0))})}), ({ const Value t141010 = K_64458; ({ const Value t141011[] = {listed({Value(196.0), Value(128.0), Value(94.0)}), Value(0.6)}; invoke(t141010, NM(281), SITE(95633), t141011, uint32_t(2)); }); })}; invoke(t141008, NM(245), SITE(95634), t141009, uint32_t(2)); }); });
Value l_64464 = ({ const Value t141014 = ({ const Value t141012 = global(NM(154), SITE(95635)); ({ const Value t141013[] = {made(SHAPE(11), {Value(n3_64463)}), Value(function(w10420, "", 2, {s2_64462}, 2))}; invoke(t141012, NM(100), SITE(95636), t141013, uint32_t(2)); }); }); ({ const Value t141015[] = {Value(function(w10421, "", 2, {}, 2))}; invoke(t141014, NM(67), SITE(95637), t141015, uint32_t(1)); }); });
for (Walk t141016(l_64464); t141016.next();) { const Value t141017 = listOf(t141016.now()); Value a2_64469 = element(t141017, 0.0); Value h4_64470 = element(t141017, 1.0); Value w_64471 = element(t141017, 2.0); Value e_64472 = element(t141017, 3.0);
{
Value L3_64473 = Value(array()); Value R3_64474 = Value(array()); double k_64475 = 6.0;
{ double q2_64476 = 0.0;
for (; (q2_64476 <= k_64475); (q2_64476 = (q2_64476 + 1.0))) {
{
double u_64477 = (q2_64476 / k_64475); double t_64478 = (num(w_64471) * ((0.62 - (0.26 * u_64477)) + (0.16 * std::sin(num(add(Value((q2_64476 * 2.3)), e_64472))))));
(void)({ const Value t141019 = L3_64473; ({ const Value t141020[] = {listed({Value((num(a2_64469) - t_64478)), Value((num(h4_64470) * u_64477))})}; invoke(t141019, NM(2), SITE(95638), t141020, uint32_t(1)); }); });
(void)({ const Value t141021 = R3_64474; ({ const Value t141022[] = {listed({add(a2_64469, Value(t_64478)), Value((num(h4_64470) * u_64477))})}; invoke(t141021, NM(2), SITE(95639), t141022, uint32_t(1)); }); });
}
} }
(void)({ const Value t141023[] = {K_64458, P14_64461, ({ Arr* t141024 = array(2); spread(t141024, L3_64473); spread(t141024, ({ const Value t141025 = R3_64474; invoke(t141025, NM(201), SITE(95640), nullptr, uint32_t(0)); })); Value{t141024}; }), ({ Value t141026 = listed({listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(214.0), Value(140.0), Value(102.0)}), listed({Value(190.0), Value(104.0), Value(74.0)})}); element(t141026, Jmod(num(e_64472), 3.0)); }), Value(6.0), Value(0.3)}; call(G.beds_2054, undefined, t141023, uint32_t(6)); });
(void)({ const Value t141027 = P14_64461; ({ const Value t141028[] = {listed({listed({add(a2_64469, Value((num(w_64471) * 0.1))), Value(0.0)}), listed({add(a2_64469, Value((num(w_64471) * 0.1))), h4_64470}), listed({add(a2_64469, Value((num(w_64471) * 0.36))), h4_64470}), listed({add(a2_64469, Value((num(w_64471) * 0.62))), Value(0.0)})}), Value(0.16)}; invoke(t141027, NM(250), SITE(95641), t141028, uint32_t(2)); }); });
(void)({ const Value t141029 = P14_64461; ({ const Value t141030[] = {listed({listed({Value((num(a2_64469) - (num(w_64471) * 0.7))), h4_64470}), listed({Value((num(a2_64469) - (num(w_64471) * 0.6))), add(h4_64470, Value((num(w_64471) * 0.5)))}), listed({a2_64469, add(h4_64470, Value((num(w_64471) * 0.74)))}), listed({add(a2_64469, Value((num(w_64471) * 0.66))), add(h4_64470, Value((num(w_64471) * 0.46)))}), listed({add(a2_64469, Value((num(w_64471) * 0.74))), h4_64470})}), ({ const Value t141031 = K_64458; ({ const Value t141032[] = {listed({Value(166.0), Value(92.0), Value(70.0)}), Value(0.2)}; invoke(t141031, NM(281), SITE(95642), t141032, uint32_t(2)); }); })}; invoke(t141029, NM(245), SITE(95643), t141030, uint32_t(2)); }); });
}
}
return undefined;
}
// megachurch 66332
Value w10445(const Call& c) { Globals& G = *now_; (void)c;     Value K_64645 = c[0]; Value i_64646 = c[1]; Value T4_64647 = c[2]; 
(void)({ const Value t141564[] = {K_64645, i_64646, Value(function(w10446, "", 0, {K_64645, T4_64647, i_64646}, 2))}; call(G.rooted_2051, undefined, t141564, uint32_t(3)); });
(void)({ const Value t141565[] = {K_64645, i_64646, Value(Jmax(53.0, (num(get(i_64646, NM(108), SITE(95983))) - 5.0))), ({ const Value t141566 = global(NM(154), SITE(95984)); ({ const Value t141567[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w10448, "", 2, {i_64646}, 2))}; invoke(t141566, NM(100), SITE(95985), t141567, uint32_t(2)); }); })}; call(G.cars2_2049, undefined, t141565, uint32_t(4)); });
return undefined;
}
// tent 67246
Value w10541(const Call& c) { (void)c;     Value P14_65224 = c[0]; Value a2_65225 = c[1]; Value w_65226 = c[2]; Value h4_65227 = c[3]; Value q2_65228 = c[4]; 
(void)({ const Value t143177 = P14_65224; ({ const Value t143178[] = {listed({listed({Value((num(a2_65225) - (num(w_65226) / 2.0))), Value(0.0)}), listed({Value((num(a2_65225) - (num(w_65226) * 0.14))), h4_65227}), listed({add(a2_65225, Value((num(w_65226) * 0.16))), h4_65227}), listed({add(a2_65225, Value((num(w_65226) / 2.0))), Value(0.0)})}), q2_65228}; invoke(t143177, NM(245), SITE(96984), t143178, uint32_t(2)); }); });
(void)({ const Value t143179 = P14_65224; ({ const Value t143180[] = {listed({listed({Value((num(a2_65225) - (num(w_65226) * 0.12))), Value(0.0)}), listed({a2_65225, Value((num(h4_65227) * 0.8))}), listed({add(a2_65225, Value((num(w_65226) * 0.14))), Value(0.0)})}), ({ const Value t143181 = q2_65228; ({ const Value t143182[] = {Value(function(w10542, "", 1, {}, 2))}; invoke(t143181, NM(16), SITE(96985), t143182, uint32_t(1)); }); }), Value(false)}; invoke(t143179, NM(245), SITE(96986), t143180, uint32_t(3)); }); });
return undefined;
}
// blackbear 67859
Value w10610(const Call& c) { Globals& G = *now_; (void)c;     Value K_65596 = c[0]; Value q2_65597 = c[1]; Value T4_65598 = c[2]; 
Value g_65599 = ({ const Value t144085[] = {K_65596, Value(16.0), Value(0.5), ({ const Value t144086 = T4_65598; ({ const Value t144087[] = {Value(1.0)}; invoke(t144086, NM(126), SITE(97551), t144087, uint32_t(1)); }); })}; call(G.toFro_401, undefined, t144085, uint32_t(4)); }); double n3_65600 = (less(({ const Value t144088 = T4_65598; ({ const Value t144089[] = {Value(2.0)}; invoke(t144088, NM(126), SITE(97552), t144089, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0);
(void)({ const Value t144090 = K_65596; ({ const Value t144091[] = {TX(7630), ({ Value t144092 = get(q2_65597, NM(77), SITE(97553)); add(t144092, get(g_65599, NM(7), SITE(97554))); }), get(q2_65597, NM(108), SITE(97555)), made(SHAPE(1608), {({ const Value t144093 = get(g_65599, NM(114), SITE(97556)); truthy(t144093) ? t144093 : Value(1.0); }), Value((num(get(K_65596, NM(123), SITE(97557))) * 2.2)), TX(7831)})}; invoke(t144090, NM(946), SITE(97558), t144091, uint32_t(4)); }); });
{ double e_65601 = 0.0;
for (; (e_65601 < n3_65600); (e_65601 = (e_65601 + 1.0))) {
(void)({ const Value t144095 = K_65596; ({ const Value t144096[] = {TX(7630), Value(({ Value t144100 = ({ Value t144097 = get(q2_65597, NM(77), SITE(97559)); add(t144097, get(g_65599, NM(7), SITE(97560))); }); (num(t144100) - ({ double t144099 = (2.2 + (e_65601 * 1.1)); (t144099 * num(({ const Value t144098 = get(g_65599, NM(114), SITE(97561)); truthy(t144098) ? t144098 : Value(1.0); }))); })); })), get(q2_65597, NM(108), SITE(97562)), made(SHAPE(1687), {({ const Value t144101 = get(g_65599, NM(114), SITE(97563)); truthy(t144101) ? t144101 : Value(1.0); }), Value(({ double t144102 = (num(get(K_65596, NM(123), SITE(97564))) * 3.6); (t144102 + e_65601); })), TX(441), Value(0.5)})}; invoke(t144095, NM(946), SITE(97565), t144096, uint32_t(4)); }); });
} }
return undefined;
}
// snowshoes 67893
Value w10613(const Call& c) { Globals& G = *now_; (void)c;     Value K_65617 = c[0]; Value q2_65618 = c[1]; Value T4_65619 = c[2]; 
(void)({ const Value t144153[] = {K_65617, q2_65618, Value(2.0), Value(6.0), made(SHAPE(1689), {TX(619), Value(3.0)})}; call(G.walkers_2082, undefined, t144153, uint32_t(5)); });
return undefined;
}
// function 68827
Value w10711(const Call& c) { (void)c;   const Value K_66169 = c.fn->held_()[0]; const Value i_66170 = c.fn->held_()[1];  const Value t145753 = listOf(c[0]); Value a2_66229 = element(t145753, 0.0); Value o_66230 = element(t145753, 1.0); Value e_66231 = c[1]; 
return ({ const Value t145754 = K_66169; ({ const Value t145755[] = {add(get(i_66170, NM(77), SITE(98570)), a2_66229), Value(({ double t145756 = (num(get(i_66170, NM(108), SITE(98571))) - 1.5); (t145756 + (Jmod(num(e_66231), 3.0) * 0.7)); })), ({ Obj* t145757 = object(2); copyInto(t145757, ({ const Value t145758 = K_66169; ({ const Value t145759[] = {({ Value t145760 = get(i_66170, NM(106), SITE(98572)); add(t145760, Value((num(e_66231) * 5.0))); })}; invoke(t145758, NM(353), SITE(98573), t145759, uint32_t(1)); }); })); copyInto(t145757, o_66230); Value{t145757}; })}; invoke(t145754, NM(125), SITE(98574), t145755, uint32_t(3)); }); });
}
// mopane 69872
Value w10783(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66615 = c[0]; 
Value L3_66617 = Value(array()); Value W8_66618 = Value(array());
{ double i_66620 = 0.0;
for (; (i_66620 < 5.0); (i_66620 = (i_66620 + 1.0))) {
{
double a2_66621 = ((-0.7) + ((1.4 * i_66620) / 4.0)); double x_66622 = (std::sin(a2_66621) * 0.6); double y_66623 = (0.5 + ((0.34 * std::cos(a2_66621)) * num(f10784((3.0 + i_66620), s2_66615))));
(void)({ const Value t146460 = W8_66618; ({ const Value t146461[] = {({ const Value t146462[] = {Value(0.0), Value(0.0), Value((x_66622 * 0.8)), Value(y_66623), Value(0.016), Value(0.008)}; call(G.stick2_2119, undefined, t146462, uint32_t(6)); })}; invoke(t146460, NM(2), SITE(98943), t146461, uint32_t(1)); }); });
(void)({ const Value t146463 = L3_66617; ({ const Value t146464[] = {({ const Value t146465[] = {Value(({ double t146466 = (num(s2_66615) * 5.0); (t146466 + i_66620); })), Value(x_66622), Value((y_66623 + 0.1)), Value(0.24), Value((0.22 + (0.05 * num(f10784((9.0 + i_66620), s2_66615))))), Value(12.0), Value(0.2)}; call(G.lobe_2120, undefined, t146465, uint32_t(7)); })}; invoke(t146463, NM(2), SITE(98944), t146464, uint32_t(1)); }); });
}
} }
return ({ const Value t146467[] = {({ const Value t146468[] = {L3_66617, W8_66618}; call(G.many2_2118, undefined, t146468, uint32_t(2)); }), G.ball2_2124}; call(G.far3_2122, undefined, t146467, uint32_t(2)); });
}
// function 70299
Value w10851(const Call& c) { (void)c;     Value __66850 = c[0]; Value j_66851 = c[1]; 
return ((equal(j_66851, Value(1.0)) || equal(j_66851, Value(4.0))) ? TX(1151) : TX(1041));
}
// function 71170
Value w10983(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_67488 = c.fn->held_()[0]; const double x_67492 = num(c.fn->held_()[1]); const double R3_67493 = num(c.fn->held_()[2]); const Value K_67485 = c.fn->held_()[3];   
return ({ const Value t148629 = P14_67488; ({ const Value t148630[] = {listed({listed({Value((x_67492 - (R3_67493 * 0.1))), Value((R3_67493 * 0.8))}), listed({Value((x_67492 - (R3_67493 * 0.05))), Value((R3_67493 * 1.69))}), listed({Value((x_67492 + (R3_67493 * 0.15))), Value((R3_67493 * 1.68))}), listed({Value((x_67492 + (R3_67493 * 0.1))), Value((R3_67493 * 0.8))})}), ({ const Value t148631 = K_67485; ({ const Value t148632[] = {G.BLACK9_2151, Value(0.9)}; invoke(t148631, NM(233), SITE(100273), t148632, uint32_t(2)); }); }), Value(false)}; invoke(t148629, NM(245), SITE(100274), t148630, uint32_t(3)); }); });
}
// bloom 72932
Value w11164(const Call& c) { Globals& G = *now_; (void)c;     Value P14_68269 = c[0]; Value s2_68270 = c[1]; Value x_68271 = c[2]; Value y_68272 = c[3]; Value rx_68273 = c[4]; Value ry_68274 = c[5]; Value a2_68275 = c[6]; Value b_68276 = c[7]; 
{ double e_68277 = 0.0;
for (; (e_68277 < 11.0); (e_68277 = (e_68277 + 1.0))) {
{
Value q2_68278 = ({ double t150908 = (e_68277 * 2.4); add(Value(t150908), ({ const Value t150907[] = {s2_68270, Value(e_68277)}; call(G.hash_226, undefined, t150907, uint32_t(2)); })); }); double d_68279 = std::sqrt(((e_68277 + 0.5) / 11.0)); double k_68280 = (0.24 + (0.14 * num(({ const Value t150909[] = {s2_68270, Value(e_68277), Value(3.0)}; call(G.hash_226, undefined, t150909, uint32_t(3)); }))));
(void)({ const Value t150910 = P14_68269; ({ const Value t150911[] = {({ const Value t150912[] = {add(s2_68270, Value(e_68277)), add(x_68271, Value((((std::cos(num(q2_68278)) * num(rx_68273)) * d_68279) * 0.86))), add(y_68272, Value((((std::sin(num(q2_68278)) * num(ry_68274)) * d_68279) * 0.86))), Value((num(rx_68273) * k_68280)), Value(((num(ry_68274) * k_68280) * 1.05)), Value(9.0), Value(0.3)}; call(G.blob2_2255, undefined, t150912, uint32_t(7)); }), (truthy(Jmod(e_68277, 3.0)) ? a2_68275 : b_68276), Value(false)}; invoke(t150910, NM(245), SITE(101753), t150911, uint32_t(3)); }); });
}
} }
return undefined;
}
// lookout 74923
Value w11285(const Call& c) { Globals& G = *now_; (void)c;     Value K_69312 = c[0]; Value q2_69313 = c[1]; Value T4_69314 = c[2]; 
Value P14_69315 = ({ const Value t153828[] = {K_69312, get(T4_69314, NM(7), SITE(103641)), get(T4_69314, NM(8), SITE(103642)), get(T4_69314, NM(235), SITE(103643)), get(T4_69314, NM(239), SITE(103644))}; call(G.pen5_2241, undefined, t153828, uint32_t(5)); }); Value f3_69316 = get(T4_69314, NM(161), SITE(103645)); const Value t153829 = T4_69314; needObject(t153829); Value r_69317 = get(t153829, NM(126), SITE(103646)); Value l_69318 = listed({listed({listed({Value((-7.0)), Value(0.9)}), listed({Value(7.0), Value(0.9)})}), listed({listed({Value((-7.0)), Value(0.5)}), listed({Value(7.0), Value(0.5)})})});
(void)({ const double t153830 = 0.9; set(get(K_69312, NM(128), SITE(103647)), NM(162), Value(t153830), SITE(103648)); t153830; });
{ double a2_69319 = (-7.0);
for (; (a2_69319 <= 7.0); (void)(a2_69319 = (a2_69319 + 2.0))) {
(void)({ const Value t153832 = l_69318; ({ const Value t153833[] = {listed({listed({Value(a2_69319), Value(0.0)}), listed({Value(a2_69319), Value(0.95)})})}; invoke(t153832, NM(2), SITE(103649), t153833, uint32_t(1)); }); });
} }
(void)({ const Value t153834 = K_69312; ({ const Value t153835[] = {Value((num(get(q2_69313, NM(77), SITE(103650))) - 5.0)), add(get(q2_69313, NM(108), SITE(103651)), Value(0.2)), ({ Obj* t153836 = object(3); copyInto(t153836, ({ const Value t153837 = K_69312; ({ const Value t153838[] = {add(get(q2_69313, NM(110), SITE(103652)), Value(1.0))}; invoke(t153837, NM(353), SITE(103653), t153838, uint32_t(1)); }); })); t153836->put(NM(113), TX(959)); t153836->put(NM(114), Value(1.0)); Value{t153836}; })}; invoke(t153834, NM(125), SITE(103654), t153835, uint32_t(3)); }); });
(void)({ const Value t153839 = K_69312; ({ const Value t153840[] = {Value((num(get(q2_69313, NM(77), SITE(103655))) - 5.8)), add(get(q2_69313, NM(108), SITE(103656)), Value(0.2)), ({ Obj* t153841 = object(3); copyInto(t153841, ({ const Value t153842 = K_69312; ({ const Value t153843[] = {add(get(q2_69313, NM(110), SITE(103657)), Value(2.0))}; invoke(t153842, NM(353), SITE(103658), t153843, uint32_t(1)); }); })); t153841->put(NM(113), TX(61)); t153841->put(NM(114), Value(1.0)); Value{t153841}; })}; invoke(t153839, NM(125), SITE(103659), t153840, uint32_t(3)); }); });
(void)({ const Value t153844 = P14_69315; ({ const Value t153845[] = {l_69318, ({ const Value t153846[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(f3_69316, undefined, t153846, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(T4_69314, NM(235), SITE(103660))))))}; invoke(t153844, NM(246), SITE(103661), t153845, uint32_t(3)); }); });
(void)({ const Value t153847 = K_69312; ({ const Value t153848[] = {Value((num(get(q2_69313, NM(77), SITE(103662))) - 3.0)), Value((num(get(q2_69313, NM(108), SITE(103663))) - 0.4)), ({ Obj* t153849 = object(3); copyInto(t153849, ({ const Value t153850 = K_69312; ({ const Value t153851[] = {get(q2_69313, NM(110), SITE(103664))}; invoke(t153850, NM(353), SITE(103665), t153851, uint32_t(1)); }); })); t153849->put(NM(57), TX(624)); t153849->put(NM(114), Value((-1.0))); Value{t153849}; })}; invoke(t153847, NM(125), SITE(103666), t153848, uint32_t(3)); }); });
{ double e_69320 = 0.0;
for (; (e_69320 < 3.0); (e_69320 = (e_69320 + 1.0))) {
(void)({ const Value t153853[] = {K_69312, ({ Value t153854 = add(get(q2_69313, NM(77), SITE(103667)), Value(1.0)); add(t153854, Value((e_69320 * 1.1))); }), Value((num(get(q2_69313, NM(108), SITE(103668))) - 0.6)), Value(({ double t153856 = double(i32((num(({ const Value t153855[] = {Value(3.0)}; call(r_69317, undefined, t153855, uint32_t(1)); })) * 7.0)) | i32(0.0)); (t153856 + e_69320); }))}; call(G.scoot_2299, undefined, t153853, uint32_t(4)); });
} }
if (less(({ const Value t153857[] = {Value(1.0)}; call(r_69317, undefined, t153857, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t153858 = P14_69315; ({ const Value t153859[] = {Value(4.6), Value(0.0), Value(1.7), Value(1.0), ({ const Value t153860[] = {listed({Value(176.0), Value(72.0), Value(56.0)})}; call(f3_69316, undefined, t153860, uint32_t(1)); })}; invoke(t153858, NM(82), SITE(103669), t153859, uint32_t(5)); }); });
(void)({ const Value t153861 = P14_69315; ({ const Value t153862[] = {listed({listed({listed({Value(5.4), Value(1.0)}), listed({Value(5.4), Value(2.3)})})}), get(T4_69314, NM(239), SITE(103670)), Value(1.2)}; invoke(t153861, NM(246), SITE(103671), t153862, uint32_t(3)); }); });
(void)({ const Value t153863 = P14_69315; ({ const Value t153864[] = {listed({listed({Value(4.0), Value(2.2)}), listed({Value(5.4), Value(2.75)}), listed({Value(6.8), Value(2.2)})}), ({ const Value t153865[] = {listed({Value(214.0), Value(172.0), Value(84.0)})}; call(f3_69316, undefined, t153865, uint32_t(1)); })}; invoke(t153863, NM(245), SITE(103672), t153864, uint32_t(2)); }); });
(void)({ const Value t153866 = K_69312; ({ const Value t153867[] = {add(get(q2_69313, NM(77), SITE(103673)), Value(7.2)), get(q2_69313, NM(108), SITE(103674)), ({ Obj* t153868 = object(3); copyInto(t153868, ({ const Value t153869 = K_69312; ({ const Value t153870[] = {add(get(q2_69313, NM(110), SITE(103675)), Value(5.0))}; invoke(t153869, NM(353), SITE(103676), t153870, uint32_t(1)); }); })); t153868->put(NM(113), TX(61)); t153868->put(NM(114), Value((-1.0))); Value{t153868}; })}; invoke(t153866, NM(125), SITE(103677), t153867, uint32_t(3)); }); });
}
}
return undefined;
}
// function 77959
Value w11475(const Call& c) { (void)c;   const Value K_70674 = c.fn->held_()[0]; const Value i_70675 = c.fn->held_()[1];  Value X_70686 = c[0]; 
return ({ const Value t157699 = get(K_70674, NM(78), SITE(105968)); ({ const Value t157700[] = {X_70686, get(i_70675, NM(108), SITE(105969))}; invoke(t157699, NM(53), SITE(105970), t157700, uint32_t(2)); }); });
}
// berghouse 78325
Value w11510(const Call& c) { Globals& G = *now_; (void)c;     Value K_70957 = c[0]; Value i_70958 = c[1]; Value T4_70959 = c[2]; 
Value P14_70960 = ({ const Value t158614[] = {K_70957, T4_70959, ({ const Value t158615[] = {T4_70959}; call(G.flip_2353, undefined, t158615, uint32_t(1)); })}; call(G.P02_2350, undefined, t158614, uint32_t(3)); }); const Value t158616 = T4_70959; needObject(t158616); Value r_70961 = get(t158616, NM(126), SITE(106491)); Value st4_70962 = ({ const Value t158617 = T4_70959; ({ const Value t158618[] = {listed({Value(200.0), Value(170.0), Value(126.0)})}; invoke(t158617, NM(240), SITE(106492), t158618, uint32_t(1)); }); }); Value roof4_70963 = ({ const Value t158619 = T4_70959; ({ const Value t158620[] = {({ Value t158622 = listed({listed({Value(142.0), Value(80.0), Value(66.0)}), listed({Value(104.0), Value(118.0), Value(110.0)})}); element(t158622, double(i32((num(({ const Value t158621[] = {Value(2.0)}; call(r_70961, undefined, t158621, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t158619, NM(240), SITE(106493), t158620, uint32_t(1)); }); });
(void)({ const Value t158623 = P14_70960; ({ const Value t158624[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(3.4), st4_70962}; invoke(t158623, NM(82), SITE(106494), t158624, uint32_t(5)); }); });
(void)({ const Value t158625 = P14_70960; ({ const Value t158626[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(12.0), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), roof4_70963}; invoke(t158625, NM(245), SITE(106495), t158626, uint32_t(2)); }); });
for (Walk t158627(listed({Value((-7.5)), Value(7.5)})); t158627.next();) { Value a2_70964 = t158627.now();
{
(void)({ const Value t158628 = P14_70960; ({ const Value t158629[] = {listed({listed({Value((num(a2_70964) - 3.0)), Value(0.0)}), listed({Value((num(a2_70964) - 3.0)), Value(3.6)}), listed({a2_70964, Value(6.6)}), listed({add(a2_70964, Value(3.0)), Value(3.6)}), listed({add(a2_70964, Value(3.0)), Value(0.0)})}), st4_70962}; invoke(t158628, NM(245), SITE(106496), t158629, uint32_t(2)); }); });
(void)({ const Value t158630 = P14_70960; ({ const Value t158631[] = {listed({listed({listed({Value((num(a2_70964) - 3.5)), Value(3.2)}), listed({a2_70964, Value(6.9)}), listed({add(a2_70964, Value(3.5)), Value(3.2)})})}), roof4_70963, Value(Jmax(1.4, (0.4 * num(get(T4_70959, NM(235), SITE(106497))))))}; invoke(t158630, NM(246), SITE(106498), t158631, uint32_t(3)); }); });
(void)({ const Value t158632 = P14_70960; ({ const Value t158633[] = {Value((num(a2_70964) - 1.0)), Value(1.0), Value(2.0), Value(1.4), ({ const Value t158634[] = {K_70957, ({ const Value t158635[] = {add(a2_70964, Value(20.0))}; call(r_70961, undefined, t158635, uint32_t(1)); })}; call(G.pane3_2240, undefined, t158634, uint32_t(2)); })}; invoke(t158632, NM(82), SITE(106499), t158633, uint32_t(5)); }); });
}
}
(void)({ const Value t158636 = P14_70960; ({ const Value t158637[] = {listed({listed({Value((-4.6)), Value(2.4)}), listed({Value((-4.4)), Value(3.2)}), listed({Value(4.4), Value(3.2)}), listed({Value(4.6), Value(2.4)})}), roof4_70963}; invoke(t158636, NM(245), SITE(106500), t158637, uint32_t(2)); }); });
(void)({ const Value t158638 = P14_70960; ({ const Value t158639[] = {({ const Value t158640 = listed({Value((-4.2)), Value((-1.4)), Value(1.4), Value(4.2)}); ({ const Value t158641[] = {Value(function(w11511, "", 1, {}, 2))}; invoke(t158640, NM(16), SITE(106501), t158641, uint32_t(1)); }); }), ({ const Value t158642 = T4_70959; ({ const Value t158643[] = {listed({Value(234.0), Value(230.0), Value(216.0)})}; invoke(t158642, NM(240), SITE(106502), t158643, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T4_70959, NM(235), SITE(106503))))))}; invoke(t158638, NM(246), SITE(106504), t158639, uint32_t(3)); }); });
(void)({ const Value t158644 = P14_70960; ({ const Value t158645[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.1), ({ const Value t158646 = T4_70959; ({ const Value t158647[] = {listed({Value(92.0), Value(66.0), Value(52.0)})}; invoke(t158646, NM(240), SITE(106505), t158647, uint32_t(1)); }); })}; invoke(t158644, NM(82), SITE(106506), t158645, uint32_t(5)); }); });
(void)({ const Value t158648 = P14_70960; ({ const Value t158649[] = {Value(1.6), Value(0.9), Value(1.6), Value(1.2), ({ const Value t158650[] = {K_70957, ({ const Value t158651[] = {Value(5.0)}; call(r_70961, undefined, t158651, uint32_t(1)); })}; call(G.pane3_2240, undefined, t158650, uint32_t(2)); })}; invoke(t158648, NM(82), SITE(106507), t158649, uint32_t(5)); }); });
(void)({ const Value t158652 = P14_70960; ({ const Value t158653[] = {Value(3.0), Value(5.6), Value(1.2), Value(2.6), st4_70962}; invoke(t158652, NM(82), SITE(106508), t158653, uint32_t(5)); }); });
(void)({ const Value t158654[] = {K_70957, P14_70960, Value(3.6), Value(8.3), Value(7.0), Value(0.2)}; call(G.smoke2_2157, undefined, t158654, uint32_t(6)); });
for (Walk t158655(listed({Value((-19.0)), Value((-16.4)), Value(17.0), Value(20.0)})); t158655.next();) { Value a2_70966 = t158655.now();
(void)({ Value t158658 = ({ Value t158656 = get(i_70958, NM(77), SITE(106509)); add(t158656, Value((num(get(P14_70960, NM(114), SITE(106510))) * num(a2_70966)))); }); Value t158659 = add(get(i_70958, NM(108), SITE(106511)), Value(1.0)); double t158660 = (12.0 + (3.0 * num(({ const Value t158657[] = {add(a2_70966, Value(60.0))}; call(r_70961, undefined, t158657, uint32_t(1)); })))); double t158661 = double(i32(num(a2_70966)) & i32(7.0)); f2608(K_70957, TX(8000), t158658, t158659, Value(t158660), Value(t158661), get(T4_70959, NM(240), SITE(106512)), undefined, undefined); });
}
if (less(get(get(K_70957, NM(171), SITE(106513)), NM(203), SITE(106514)), Value(0.01), 1)) {
(void)({ const Value t158662[] = {K_70957, P14_70960, listed({listed({Value(0.0), Value(2.7)})}), G.WARM14_2346, Value(1.0), Value(3.4)}; call(G.lampRow_2292, undefined, t158662, uint32_t(6)); });
}
return undefined;
}
// r 80421
Value f11682(double n3_71614, Value sd_71596, Box* e_71611) { Globals& G = *now_; 
return ({ const Value t160194[] = {sd_71596, add(Value(300.0), e_71611->v), Value(n3_71614)}; call(G.hash_226, undefined, t160194, uint32_t(3)); });
}
// royal 81493
Value w11757(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160541[] = {Value(4.0), ({ const Value t160542[] = {G.royal_2487}; call(G.mid3_2266, undefined, t160542, uint32_t(1)); })}; call(G.set6_2249, undefined, t160541, uint32_t(2)); });
}
// seaoats 81493
Value w11766(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160557[] = {G.seaoats_2496}; call(G.soft4_2497, undefined, t160557, uint32_t(1)); });
}
// bikesrow 83311
Value w11912(const Call& c) { Globals& G = *now_; (void)c;     Value K_72993 = c[0]; Value q2_72994 = c[1]; Value T4_72995 = c[2]; 
Value P14_72996 = ({ const Value t163992[] = {K_72993, T4_72995}; call(G.small6_2480, undefined, t163992, uint32_t(2)); });
{ double e_72997 = 0.0;
for (; (e_72997 < 6.0); (e_72997 = (e_72997 + 1.0))) {
(void)({ const Value t163994[] = {({ const Value t163995[] = {K_72993, ({ const Value t163996 = P14_72996; ({ const Value t163997[] = {Value(((-0.9) + (e_72997 * 0.92)))}; invoke(t163996, NM(83), SITE(109730), t163997, uint32_t(1)); }); }), ({ const Value t163998 = P14_72996; ({ const Value t163999[] = {Value(0.0)}; invoke(t163998, NM(241), SITE(109731), t163999, uint32_t(1)); }); }), get(P14_72996, NM(235), SITE(109732)), get(P14_72996, NM(239), SITE(109733))}; call(G.pen5_2241, undefined, t163995, uint32_t(5)); }), Value(std::fabs(num(({ Value t164000 = get(q2_72994, NM(110), SITE(109734)); add(t164000, Value((e_72997 * 2.0))); })))), get(T4_72995, NM(161), SITE(109735))}; call(G.rear_2298, undefined, t163994, uint32_t(3)); });
} }
(void)({ const Value t164001 = P14_72996; ({ const Value t164002[] = {Value((-2.6)), Value(0.0), Value(0.9), Value(1.4), ({ const Value t164003 = T4_72995; ({ const Value t164004[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t164003, NM(161), SITE(109736), t164004, uint32_t(1)); }); })}; invoke(t164001, NM(82), SITE(109737), t164002, uint32_t(5)); }); });
(void)({ const Value t164005 = P14_72996; ({ const Value t164006[] = {TX(8332), Value((-2.15)), Value(0.8), Value(0.3), ({ const Value t164007 = K_72993; ({ const Value t164008[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t164007, NM(233), SITE(109738), t164008, uint32_t(1)); }); })}; invoke(t164005, NM(37), SITE(109739), t164006, uint32_t(5)); }); });
return undefined;
}
// species 86961
Value w12197(const Call& c) { (void)c;     Value r_74499 = c[0]; 
return (less(r_74499, Value(0.6), 0) ? listed({TX(2059), Value(6.0), Value(11.0)}) : (less(r_74499, Value(0.8), 0) ? listed({TX(2049), Value(10.0), Value(15.0)}) : listed({TX(2050), Value(7.0), Value(11.0)})));
}
// domeAt 87489
Value w12236(const Call& c) { Globals& G = *now_; (void)c;     Value w_74626 = c[0]; Value s2_74627 = c[1]; 
Value d_74628 = get(({ const Value t168499[] = {w_74626, s2_74627}; call(G.chapter_2664, undefined, t168499, uint32_t(2)); }), NM(844), SITE(112291));
return (truthy(({ const Value t168501 = ({ const Value t168500 = d_74628; !truthy(t168500) ? t168500 : Value(less(s2_74627, get(d_74628, NM(77), SITE(112292)), 3)); }); !truthy(t168501) ? t168501 : Value(less(s2_74627, get(d_74628, NM(75), SITE(112293)), 2)); })) ? d_74628 : null);
}
// twin 87841
Value w12282(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74843 = c[0]; Value w_74844 = c[1]; Value h4_74845 = c[2]; Value sd_74846 = c[3]; 
Value st4_74848 = ({ Value t168875 = G.STONE3_2690; element(t168875, Jmod(num(add(sd_74846, Value(1.0))), 5.0)); }); double W8_74849 = (num(w_74844) * 0.36); double k_74850 = (0.78 + (0.18 * num(f12283(1.0, sd_74846))));
for (Walk t168876(listed({listed({Value(((-num(w_74844)) * 0.32)), h4_74845, st4_74848}), listed({Value((num(w_74844) * 0.32)), Value((num(h4_74845) * k_74850)), ({ const Value t168878[] = {st4_74848, element(G.METAL2_2691, 0.0), Value(0.4)}; call(G.mixc3_2682, undefined, t168878, uint32_t(3)); })})})); t168876.next();) { const Value t168877 = listOf(t168876.now()); Value x_74852 = element(t168877, 0.0); Value hh_74853 = element(t168877, 1.0); Value q2_74854 = element(t168877, 2.0);
{
(void)({ const Value t168879 = B12_74843; ({ const Value t168880[] = {Value((num(x_74852) - (W8_74849 / 2.0))), Value(0.0), Value(W8_74849), hh_74853, q2_74854}; invoke(t168879, NM(82), SITE(112505), t168880, uint32_t(5)); }); });
(void)({ const Value t168881 = B12_74843; ({ const Value t168882[] = {Value(((num(x_74852) - (W8_74849 / 2.0)) + 0.8)), Value((num(add(x_74852, Value((W8_74849 / 2.0)))) - 0.8)), Value(5.0), Value((num(hh_74853) - 3.0)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_74846, Value(double(i32(num(x_74852)) | i32(0.0))))}; invoke(t168881, NM(1606), SITE(112506), t168882, uint32_t(9)); }); });
(void)({ const Value t168883 = B12_74843; ({ const Value t168884[] = {Value((num(x_74852) - (W8_74849 / 2.0))), Value(0.0), Value(W8_74849), hh_74853, Value(0.26)}; invoke(t168883, NM(15), SITE(112507), t168884, uint32_t(5)); }); });
(void)({ const Value t168885 = B12_74843; ({ const Value t168886[] = {Value((num(x_74852) - (W8_74849 / 2.0))), hh_74853, Value(W8_74849), Value(2.0), add(sd_74846, Value(4.0))}; invoke(t168885, NM(71), SITE(112508), t168886, uint32_t(5)); }); });
}
}
{ double y_74855 = (22.0 + (12.0 * num(f12283(2.0, sd_74846))));
for (; ({ double t168889 = y_74855; (t168889 < ((num(h4_74845) * k_74850) - 8.0)); }); (void)(y_74855 = ({ double t168887 = y_74855; (t168887 + (30.0 + (14.0 * num(f12283(double(i32(y_74855) | i32(0.0)), sd_74846))))); }))) {
{
(void)({ const Value t168890 = B12_74843; ({ const Value t168891[] = {Value(((-num(w_74844)) * 0.16)), Value(y_74855), Value((num(w_74844) * 0.32)), Value(4.0), element(G.STONE3_2690, 2.0)}; invoke(t168890, NM(82), SITE(112509), t168891, uint32_t(5)); }); });
(void)({ const Value t168892 = B12_74843; ({ const Value t168893[] = {Value(((-num(w_74844)) * 0.16)), Value((y_74855 + 1.0)), Value((num(w_74844) * 0.32)), Value(1.7), ({ const Value t168894 = B12_74843; ({ const Value t168895[] = {G.WARM18_2683, Value(0.95), Value(0.35)}; invoke(t168894, NM(101), SITE(112510), t168895, uint32_t(3)); }); }), Value(0.0)}; invoke(t168892, NM(82), SITE(112511), t168893, uint32_t(6)); }); });
(void)({ const Value t168896 = B12_74843; ({ const Value t168897[] = {Value(((-num(w_74844)) * 0.15)), Value((y_74855 + 4.0)), Value((num(w_74844) * 0.3)), Value(1.4), sd_74846}; invoke(t168896, NM(71), SITE(112512), t168897, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 88052
Value w12308(const Call& c) { (void)c;   const Value k_75012 = c.fn->held_()[0];  Value v_75013 = c[0]; 
return Value(((num(v_75013) * num(k_75012)) + 14.0));
}
// hives 88304
Value w12334(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75177 = c[0]; 
for (Walk t169554(listed({listed({Value((-1.5)), listed({Value(240.0), Value(214.0), Value(120.0)})}), listed({Value(0.0), listed({Value(150.0), Value(190.0), Value(200.0)})}), listed({Value(1.5), listed({Value(230.0), Value(160.0), Value(120.0)})})})); t169554.next();) { const Value t169555 = listOf(t169554.now()); Value x_75178 = element(t169555, 0.0); Value q2_75179 = element(t169555, 1.0);
{
for (Walk t169556(listed({Value((-0.3)), Value(0.3)})); t169556.next();) { Value e_75180 = t169556.now();
(void)({ const Value t169557 = B12_75177; ({ const Value t169558[] = {Value((num(add(x_75178, e_75180)) - 0.04)), Value(0.0), Value(0.08), Value(0.3), G.POST_2723}; invoke(t169557, NM(82), SITE(112770), t169558, uint32_t(5)); }); });
}
{ double i_75181 = 0.0;
for (; (i_75181 < 3.0); (i_75181 = (i_75181 + 1.0))) {
(void)({ const Value t169560 = B12_75177; ({ const Value t169561[] = {Value((num(x_75178) - 0.42)), Value((0.3 + (i_75181 * 0.32))), Value(0.84), Value(0.3), q2_75179}; invoke(t169560, NM(82), SITE(112771), t169561, uint32_t(5)); }); });
} }
(void)({ const Value t169562 = B12_75177; ({ const Value t169563[] = {Value((num(x_75178) - 0.5)), Value(1.26), Value(1.0), Value(0.12), listed({Value(190.0), Value(196.0), Value(196.0)})}; invoke(t169562, NM(82), SITE(112772), t169563, uint32_t(5)); }); });
(void)({ const Value t169564 = B12_75177; ({ const Value t169565[] = {Value((num(x_75178) - 0.2)), Value(0.34), Value(0.4), Value(0.06), listed({Value(50.0), Value(44.0), Value(40.0)}), Value(0.0)}; invoke(t169564, NM(82), SITE(112773), t169565, uint32_t(6)); }); });
}
}
return undefined;
}
// mat5 92495
Value f12583(Value q2_76233, Value K_76226, Value T4_76229) { 
return ({ const Value t172316 = K_76226; ({ const Value t172317[] = {({ const Value t172318 = T4_76229; ({ const Value t172319[] = {q2_76233}; invoke(t172318, NM(633), SITE(114415), t172319, uint32_t(1)); }); })}; invoke(t172316, NM(233), SITE(114416), t172317, uint32_t(1)); }); });
}
Value w12583(const Call& c) { (void)c; const Value K_76226 = c.fn->held_()[0]; const Value T4_76229 = c.fn->held_()[1]; return Value(f12583(c[0], K_76226, T4_76229)); }
// leap2 92731
Value w12605(const Call& c) { Globals& G = *now_; (void)c;     Value K_76311 = c[0]; Value X_76312 = c[1]; Value seed2_76313 = c[2]; 
double g_76314 = 1.62; double T4_76315 = 1.5; double q2_76316 = ({ double t172437 = (num(get(K_76311, NM(123), SITE(114519))) / T4_76315); (t172437 + (num(seed2_76313) * 7.1)); }); double u_76317 = Jmod(q2_76316, 1.0); Value air_76318 = ({ const Value t172438[] = {Value((u_76317 / 0.82))}; call(G.clamp4_222, undefined, t172438, uint32_t(1)); });
return made(SHAPE(1885), {Value(({ double t172439 = (((g_76314 / 2.0) * Jpow((T4_76315 * 0.82), 2.0)) * num(air_76318)); (t172439 * (1.0 - num(air_76318))); })), Value(((((truthy(double(i32(std::floor(q2_76316)) & i32(1.0))) ? 1.0 : (-1.0)) * 1.1) * std::cos((u_76317 * M_PI))) + (truthy(double(i32(std::floor(q2_76316)) & i32(1.0))) ? M_PI : 0.0)))});
}
// blinker 93039
Value w12613(const Call& c) { Globals& G = *now_; (void)c;     Value K_76331 = c[0]; Value P14_76332 = c[1]; Value x_76333 = c[2]; Value y_76334 = c[3]; Value t172457 = c[4]; if (t172457.undef()) t172457 = listed({Value(255.0), Value(74.0), Value(61.0)}); Value col_76335 = t172457; Value t172458 = c[5]; if (t172458.undef()) t172458 = Value(2.6); Value per_76336 = t172458; Value t172459 = c[6]; if (t172459.undef()) t172459 = Value(0.0); Value off3_76337 = t172459; 
double on__76338 = ((Jmod((num(add(get(K_76331, NM(123), SITE(114529)), off3_76337)) / num(per_76336)), 1.0) < 0.18) ? 1.0 : 0.12);
(void)({ const Value t172460[] = {K_76331, P14_76332, x_76333, y_76334, col_76335, Value(on__76338)}; call(G.c4_2919, undefined, t172460, uint32_t(6)); });
return undefined;
}
// maple 93961
Value w12694(const Call& c) { Globals& G = *now_; (void)c;     Value d_76792 = c[0]; 
return ({ const Value t173594[] = {d_76792, Value(308.0), Value(332.0), Value(344.0), Value(354.0)}; call(G.span4_2957, undefined, t173594, uint32_t(5)); });
}
// teafactory 97420
Value w12886(const Call& c) { Globals& G = *now_; (void)c;     Value K_77930 = c[0]; Value i_77931 = c[1]; Value T4_77932 = c[2]; 
Value P14_77933 = ({ const Value t175862[] = {K_77930, T4_77932}; call(G.at6_3072, undefined, t175862, uint32_t(2)); }); Value f3_77934 = ({ const Value t175863[] = {K_77930}; call(G.near6_2238, undefined, t175863, uint32_t(1)); }); Value s2_77935 = get(i_77931, NM(106), SITE(116299));
(void)({ const Value t175864 = P14_77933; ({ const Value t175865[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(6.0), ({ const Value t175866[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(f3_77934, undefined, t175866, uint32_t(1)); })}; invoke(t175864, NM(82), SITE(116300), t175865, uint32_t(5)); }); });
(void)({ const Value t175867 = P14_77933; ({ const Value t175868[] = {listed({listed({Value((-13.6)), Value(5.9)}), listed({Value(0.0), Value(10.0)}), listed({Value(13.6), Value(5.9)})}), ({ const Value t175869[] = {listed({Value(92.0), Value(130.0), Value(98.0)})}; call(f3_77934, undefined, t175869, uint32_t(1)); })}; invoke(t175867, NM(245), SITE(116301), t175868, uint32_t(2)); }); });
(void)({ const Value t175870 = P14_77933; ({ const Value t175871[] = {Value((-2.0)), Value(9.0), Value(4.0), Value(2.0), ({ const Value t175872[] = {listed({Value(200.0), Value(204.0), Value(200.0)})}; call(f3_77934, undefined, t175872, uint32_t(1)); })}; invoke(t175870, NM(82), SITE(116302), t175871, uint32_t(5)); }); });
(void)({ const Value t175873 = P14_77933; ({ const Value t175874[] = {Value((-11.0)), Value(0.6), Value(8.0), Value(3.0), ({ const Value t175875[] = {listed({Value(84.0), Value(96.0), Value(100.0)})}; call(f3_77934, undefined, t175875, uint32_t(1)); })}; invoke(t175873, NM(82), SITE(116303), t175874, uint32_t(5)); }); });
(void)({ const Value t175876 = P14_77933; ({ const Value t175877[] = {Value(2.0), Value(0.0), Value(6.0), Value(4.2), ({ const Value t175878[] = {listed({Value(110.0), Value(118.0), Value(116.0)})}; call(f3_77934, undefined, t175878, uint32_t(1)); })}; invoke(t175876, NM(82), SITE(116304), t175877, uint32_t(5)); }); });
(void)({ const Value t175879 = P14_77933; ({ const Value t175880[] = {TX(8587), Value((-7.0)), Value(4.2), Value(1.3), ({ const Value t175881[] = {listed({Value(52.0), Value(104.0), Value(62.0)})}; call(f3_77934, undefined, t175881, uint32_t(1)); })}; invoke(t175879, NM(37), SITE(116305), t175880, uint32_t(5)); }); });
if (truthy(({ const Value t175887 = ({ const Value t175882 = G.WHEN_2958; ({ const Value t175883[] = {({ const Value t175884[] = {K_77930}; call(G.dayOf2_2953, undefined, t175884, uint32_t(1)); })}; invoke(t175882, NM(1657), SITE(116306), t175883, uint32_t(1)); }); }); truthy(t175887) ? t175887 : Value((less(({ const Value t175885[] = {K_77930}; call(G.dayOf2_2953, undefined, t175885, uint32_t(1)); }), Value(104.0), 1) && less(({ const Value t175886[] = {K_77930}; call(G.dayOf2_2953, undefined, t175886, uint32_t(1)); }), Value(280.0), 0))); }))) {
(void)({ const Value t175888[] = {K_77930, P14_77933, Value(0.0), Value(11.0), Value(1.2), Value(9.0), Value(0.7), s2_77935}; call(G.steam_3014, undefined, t175888, uint32_t(8)); });
}
(void)({ const Value t175889[] = {K_77930, add(get(i_77931, NM(77), SITE(116307)), Value(11.0)), Value((num(get(i_77931, NM(108), SITE(116308))) - 3.0)), TX(2346), Value((-1.0)), s2_77935}; call(G.park3_3075, undefined, t175889, uint32_t(6)); });
(void)({ const Value t175890[] = {K_77930, P14_77933, listed({listed({Value(17.0), Value(6.0), TX(2356)}), listed({Value((-17.0)), Value(8.0), TX(2313)})}), s2_77935}; call(G.trees_3077, undefined, t175890, uint32_t(4)); });
return undefined;
}
// garden 97676
Value w12907(const Call& c) { Globals& G = *now_; (void)c;     Value K_78110 = c[0]; Value i_78111 = c[1]; Value T4_78112 = c[2]; 
Value P14_78113 = ({ const Value t176476[] = {K_78110, T4_78112}; call(G.at6_3072, undefined, t176476, uint32_t(2)); }); Value f3_78114 = ({ const Value t176477[] = {K_78110}; call(G.near6_2238, undefined, t176477, uint32_t(1)); }); Value s2_78115 = get(i_78111, NM(106), SITE(116625));
(void)({ const Value t176478 = P14_78113; ({ const Value t176479[] = {listed({listed({Value((-19.0)), Value((-0.9))}), listed({Value((-16.0)), Value(0.5)}), listed({Value(14.0), Value(0.7)}), listed({Value(19.0), Value((-0.9))})}), ({ const Value t176480 = K_78110; ({ const Value t176481[] = {({ const Value t176482 = K_78110; ({ const Value t176483[] = {get(get(K_78110, NM(171), SITE(116626)), NM(274), SITE(116627)), ({ const Value t176484 = get(K_78110, NM(171), SITE(116628)); ({ const Value t176485[] = {listed({Value(70.0), Value(104.0), Value(96.0)})}; invoke(t176484, NM(267), SITE(116629), t176485, uint32_t(1)); }); }), Value(0.45)}; invoke(t176482, NM(234), SITE(116630), t176483, uint32_t(3)); }); })}; invoke(t176480, NM(233), SITE(116631), t176481, uint32_t(1)); }); }), Value(false)}; invoke(t176478, NM(245), SITE(116632), t176479, uint32_t(3)); }); });
(void)({ const Value t176486 = P14_78113; ({ const Value t176487[] = {listed({listed({listed({Value((-10.0)), Value(0.1)}), listed({Value((-4.0)), Value(0.15)})}), listed({listed({Value(3.0), Value((-0.3))}), listed({Value(9.0), Value((-0.25))})})}), ({ const Value t176488 = K_78110; ({ const Value t176489[] = {({ const Value t176490 = K_78110; ({ const Value t176491[] = {get(get(K_78110, NM(171), SITE(116633)), NM(274), SITE(116634)), G.WHITE23_2945, Value(0.4)}; invoke(t176490, NM(234), SITE(116635), t176491, uint32_t(3)); }); }), Value(0.6)}; invoke(t176488, NM(233), SITE(116636), t176489, uint32_t(2)); }); }), Value(1.0)}; invoke(t176486, NM(246), SITE(116637), t176487, uint32_t(3)); }); });
(void)({ const Value t176492[] = {K_78110, P14_78113, listed({listed({Value((-17.0)), Value(7.0), TX(2254)}), listed({Value(15.0), Value(8.0), TX(2293)}), listed({Value((-11.0)), Value(5.0), TX(2293)}), listed({Value(19.0), Value(6.0), TX(2254)})}), s2_78115}; call(G.trees_3077, undefined, t176492, uint32_t(4)); });
(void)({ const Value t176493 = P14_78113; ({ const Value t176494[] = {listed({listed({Value((-6.0)), Value(0.3)}), listed({Value((-3.0)), Value(2.8), Value(0.0), Value(2.8)}), listed({Value(3.0), Value(2.8), Value(6.0), Value(0.3)}), listed({Value(4.8), Value(0.3)}), listed({Value(2.6), Value(2.1), Value(0.0), Value(2.1)}), listed({Value((-2.6)), Value(2.1), Value((-4.8)), Value(0.3)})}), ({ const Value t176495[] = {G.VERM_2950}; call(f3_78114, undefined, t176495, uint32_t(1)); })}; invoke(t176493, NM(481), SITE(116638), t176494, uint32_t(2)); }); });
(void)({ const Value t176496 = P14_78113; ({ const Value t176497[] = {listed({listed({listed({Value((-5.6)), Value(1.1)}), listed({Value((-3.0)), Value(3.3)}), listed({Value(0.0), Value(3.6)}), listed({Value(3.0), Value(3.3)}), listed({Value(5.6), Value(1.1)})}), listed({listed({Value((-3.0)), Value(2.4)}), listed({Value((-3.0)), Value(3.3)})}), listed({listed({Value(0.0), Value(2.8)}), listed({Value(0.0), Value(3.6)})}), listed({listed({Value(3.0), Value(2.4)}), listed({Value(3.0), Value(3.3)})})}), ({ const Value t176498[] = {G.VERM_2950}; call(f3_78114, undefined, t176498, uint32_t(1)); }), Value(Jmax(1.3, (0.14 * num(get(P14_78113, NM(235), SITE(116639))))))}; invoke(t176496, NM(246), SITE(116640), t176497, uint32_t(3)); }); });
(void)({ const Value t176499[] = {K_78110, P14_78113, Value(9.6), Value(2.0)}; call(G.lantern_3066, undefined, t176499, uint32_t(4)); });
for (Walk t176500(listed({listed({Value((-9.0)), Value(1.0)}), listed({Value(11.6), Value(0.8)}), listed({Value((-14.0)), Value(0.7)}), listed({Value(7.6), Value(0.6)})})); t176500.next();) { const Value t176501 = listOf(t176500.now()); Value a2_78116 = element(t176501, 0.0); Value r_78117 = element(t176501, 1.0);
(void)({ const Value t176502 = P14_78113; ({ const Value t176503[] = {({ const Value t176504[] = {add(s2_78115, a2_78116), a2_78116, Value(0.2), Value((num(r_78117) * 1.3)), r_78117, Value(9.0), Value(0.3)}; call(G.blob2_2255, undefined, t176504, uint32_t(7)); }), ({ const Value t176505[] = {listed({Value(134.0), Value(132.0), Value(122.0)})}; call(f3_78114, undefined, t176505, uint32_t(1)); })}; invoke(t176502, NM(245), SITE(116641), t176503, uint32_t(2)); }); });
}
{ double e_78118 = 0.0;
for (; (e_78118 < 7.0); (e_78118 = (e_78118 + 1.0))) {
(void)({ const Value t176507 = P14_78113; ({ const Value t176508[] = {({ const Value t176509[] = {add(s2_78115, Value((e_78118 * 5.0))), Value(((-18.0) + (e_78118 * 6.0))), Value(0.5), Value(1.2), Value(0.8), Value(11.0), Value(0.2)}; call(G.blob2_2255, undefined, t176509, uint32_t(7)); }), ({ const Value t176510[] = {(less(({ const Value t176511 = G.WHEN_2958; ({ const Value t176512[] = {Value((num(({ const Value t176513[] = {K_78110}; call(G.dayOf2_2953, undefined, t176513, uint32_t(1)); })) - 30.0))}; invoke(t176511, NM(3057), SITE(116642), t176512, uint32_t(1)); }); }), Value(0.2), 1) ? listed({Value(214.0), Value(104.0), Value(150.0)}) : listed({Value(84.0), Value(120.0), Value(62.0)}))}; call(f3_78114, undefined, t176510, uint32_t(1)); }), Value(false)}; invoke(t176507, NM(245), SITE(116643), t176508, uint32_t(3)); }); });
} }
{ double e_78119 = 0.0;
for (; (e_78119 < 4.0); (e_78119 = (e_78119 + 1.0))) {
{
double u_78120 = ({ double t176515 = (num(get(K_78110, NM(123), SITE(116644))) * 0.18); (t176515 + (e_78119 * 1.7)); });
(void)({ const Value t176516 = P14_78113; ({ const Value t176517[] = {({ const Value t176518[] = {Value(e_78119), Value((((-7.0) + (14.0 * num(({ const Value t176519 = T4_78112; ({ const Value t176520[] = {Value(e_78119)}; invoke(t176519, NM(126), SITE(116645), t176520, uint32_t(1)); }); })))) + (2.4 * std::sin(u_78120)))), Value(((-0.5) + (0.2 * std::cos((u_78120 * 0.7))))), Value(0.5), Value(0.13), Value(7.0), Value(0.1)}; call(G.blob2_2255, undefined, t176518, uint32_t(7)); }), ({ const Value t176521[] = {({ Value t176522 = listed({listed({Value(236.0), Value(120.0), Value(60.0)}), listed({Value(240.0), Value(240.0), Value(234.0)}), listed({Value(220.0), Value(80.0), Value(50.0)})}); element(t176522, Jmod(e_78119, 3.0)); })}; call(f3_78114, undefined, t176521, uint32_t(1)); }), Value(false)}; invoke(t176516, NM(245), SITE(116646), t176517, uint32_t(3)); }); });
}
} }
(void)({ const Value t176523 = K_78110; ({ const Value t176524[] = {Value(({ double t176525 = (num(get(i_78111, NM(77), SITE(116647))) - 1.0); (t176525 + (2.0 * std::sin((num(get(K_78110, NM(123), SITE(116648))) * 0.1)))); })), Value((num(get(i_78111, NM(108), SITE(116649))) - 0.1)), ({ Obj* t176526 = object(3); copyInto(t176526, ({ const Value t176527 = K_78110; ({ const Value t176528[] = {s2_78115}; invoke(t176527, NM(353), SITE(116650), t176528, uint32_t(1)); }); })); t176526->put(NM(130), TX(8608)); t176526->put(NM(131), TX(8608)); Value{t176526}; })}; invoke(t176523, NM(125), SITE(116651), t176524, uint32_t(3)); }); });
return undefined;
}
// salarymen 98605
Value w13002(const Call& c) { Globals& G = *now_; (void)c;     Value K_78719 = c[0]; Value q2_78720 = c[1]; Value T4_78721 = c[2]; 
bool eve6_78722 = less(({ const Value t178149[] = {K_78719}; call(G.hourOf_2954, undefined, t178149, uint32_t(1)); }), Value(18.0), 1); double n3_78723 = 3.0;
{ double j_78724 = 0.0;
for (; (j_78724 < n3_78723); (j_78724 = (j_78724 + 1.0))) {
{
double s2_78725 = ({ double t178151 = (num(get(q2_78720, NM(110), SITE(117535))) * 5.0); (t178151 + j_78724); }); double dir_78726 = (less(({ const Value t178152 = T4_78721; ({ const Value t178153[] = {Value(1.0)}; invoke(t178152, NM(126), SITE(117536), t178153, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t178158 = listOf(({ const Value t178154[] = {get(K_78719, NM(123), SITE(117537)), Value((eve6_78722 ? 1.0 : 1.5)), Value(50.0), Value(({ double t178157 = (num(({ const Value t178155 = T4_78721; ({ const Value t178156[] = {Value(2.0)}; invoke(t178155, NM(126), SITE(117538), t178156, uint32_t(1)); }); })) * 50.0); (t178157 + (j_78724 * (eve6_78722 ? 0.9 : 5.0))); })), Value(4.0)}; call(G.way_3016, undefined, t178154, uint32_t(5)); })); Value u_78727 = element(t178158, 0.0); Value a2_78728 = element(t178158, 1.0); Value g_78729 = get(get(K_78719, NM(128), SITE(117539)), NM(45), SITE(117540));
if (less(a2_78728, Value(0.02), 0)) {
continue;
}
(void)({ Value t178160 = get(K_78719, NM(128), SITE(117541)); ({ const double t178159 = (num(g_78729) * num(a2_78728)); set(t178160, NM(45), Value(t178159), SITE(117542)); t178159; }); });
Value X_78730 = ({ Value t178161 = get(q2_78720, NM(77), SITE(117543)); add(t178161, Value((dir_78726 * num(u_78727)))); });
(void)({ const Value t178162 = K_78719; ({ const Value t178163[] = {X_78730, ({ Value t178164 = get(q2_78720, NM(108), SITE(117544)); add(t178164, Value((0.2 * j_78724))); }), ({ Obj* t178165 = object(5); copyInto(t178165, ({ const Value t178166 = K_78719; ({ const Value t178167[] = {Value(s2_78725)}; invoke(t178166, NM(353), SITE(117545), t178167, uint32_t(1)); }); })); t178165->put(NM(130), ({ Value t178168 = listed({TX(8651), TX(8652), TX(8653)}); element(t178168, j_78724); })); t178165->put(NM(131), ({ Value t178169 = listed({TX(8651), TX(8652), TX(8653)}); element(t178169, j_78724); })); t178165->put(NM(114), Value(dir_78726)); t178165->put(NM(111), ({ Value t178171 = ({ const Value t178170[] = {u_78727}; call(G.step3_3116, undefined, t178170, uint32_t(1)); }); add(t178171, Value(j_78724)); })); Value{t178165}; })}; invoke(t178162, NM(125), SITE(117546), t178163, uint32_t(3)); }); });
Value P14_78731 = ({ const Value t178172[] = {K_78719, ({ const Value t178173 = K_78719; ({ const Value t178174[] = {X_78730, get(q2_78720, NM(108), SITE(117547))}; invoke(t178173, NM(296), SITE(117548), t178174, uint32_t(2)); }); }), ({ const Value t178175 = K_78719; ({ const Value t178176[] = {({ const Value t178177 = get(K_78719, NM(119), SITE(117549)); ({ const Value t178178[] = {X_78730}; invoke(t178177, NM(40), SITE(117550), t178178, uint32_t(1)); }); }), get(q2_78720, NM(108), SITE(117551))}; invoke(t178175, NM(297), SITE(117552), t178176, uint32_t(2)); }); }), get(T4_78721, NM(235), SITE(117553)), null, Value(dir_78726)}; call(G.pen6_2956, undefined, t178172, uint32_t(6)); });
(void)({ const Value t178179 = P14_78731; ({ const Value t178180[] = {Value((-0.1)), Value(0.52), Value(0.36), Value(0.26), ({ const Value t178182 = ({ const Value t178181[] = {K_78719}; call(G.near6_2238, undefined, t178181, uint32_t(1)); }); ({ const Value t178183[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(t178182, undefined, t178183, uint32_t(1)); }); }), Value(false)}; invoke(t178179, NM(82), SITE(117554), t178180, uint32_t(6)); }); });
(void)({ const Value t178184 = g_78729; set(get(K_78719, NM(128), SITE(117555)), NM(45), t178184, SITE(117556)); t178184; });
}
} }
return undefined;
}
// drummers 98850
Value w13030(const Call& c) { Globals& G = *now_; (void)c;     Value K_78895 = c[0]; Value q2_78896 = c[1]; Value T4_78897 = c[2]; 
Value f3_78898 = ({ const Value t178750[] = {K_78895}; call(G.near6_2238, undefined, t178750, uint32_t(1)); }); Value P14_78899 = ({ const Value t178751[] = {K_78895, T4_78897}; call(G.at7_3111, undefined, t178751, uint32_t(2)); });
(void)({ const Value t178752 = T4_78897; ({ const Value t178753[] = {get(T4_78897, NM(7), SITE(117906)), get(T4_78897, NM(8), SITE(117907)), Value(4.0)}; invoke(t178752, NM(315), SITE(117908), t178753, uint32_t(3)); }); });
{ double e_78900 = 0.0;
for (; (e_78900 < 3.0); (e_78900 = (e_78900 + 1.0))) {
{
double a2_78901 = ((e_78900 - 1.0) * 2.6); bool big3_78902 = (e_78900 == 1.0); double r_78903 = (big3_78902 ? 0.75 : 0.5); double hit2_78904 = Jpow(Jmax(0.0, std::sin(({ double t178755 = (num(get(K_78895, NM(123), SITE(117909))) * 8.4); (t178755 + (e_78900 * 2.1)); }))), 6.0);
(void)({ const Value t178756 = P14_78899; ({ const Value t178757[] = {listed({listed({listed({Value((a2_78901 - 0.5)), Value(0.0)}), listed({Value(a2_78901), Value((r_78903 + 0.5))})}), listed({listed({Value((a2_78901 + 0.5)), Value(0.0)}), listed({Value(a2_78901), Value((r_78903 + 0.5))})})}), ({ const Value t178758[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(f3_78898, undefined, t178758, uint32_t(1)); }), Value(1.6)}; invoke(t178756, NM(246), SITE(117910), t178757, uint32_t(3)); }); });
(void)({ const Value t178759 = P14_78899; ({ const Value t178760[] = {Value(a2_78901), Value((r_78903 + 0.6)), Value(r_78903), ({ const Value t178761[] = {listed({Value(120.0), Value(48.0), Value(40.0)})}; call(f3_78898, undefined, t178761, uint32_t(1)); })}; invoke(t178759, NM(231), SITE(117911), t178760, uint32_t(4)); }); });
(void)({ const Value t178762 = P14_78899; ({ const Value t178763[] = {Value(a2_78901), Value((r_78903 + 0.6)), Value((r_78903 * 0.86)), ({ const Value t178764[] = {listed({Value(232.0), Value(218.0), Value(188.0)})}; call(f3_78898, undefined, t178764, uint32_t(1)); }), Value(false)}; invoke(t178762, NM(231), SITE(117912), t178763, uint32_t(5)); }); });
(void)({ const Value t178765 = K_78895; ({ const Value t178766[] = {Value(((num(add(get(q2_78896, NM(77), SITE(117913)), Value(a2_78901))) - r_78903) - 0.5)), get(q2_78896, NM(108), SITE(117914)), ({ Obj* t178767 = object(5); copyInto(t178767, ({ const Value t178768 = K_78895; ({ const Value t178769[] = {({ Value t178770 = get(q2_78896, NM(110), SITE(117915)); add(t178770, Value(e_78900)); })}; invoke(t178768, NM(353), SITE(117916), t178769, uint32_t(1)); }); })); t178767->put(NM(130), TX(8644)); t178767->put(NM(131), TX(80)); t178767->put(NM(114), Value(1.0)); t178767->put(NM(113), TX(657)); Value{t178767}; })}; invoke(t178765, NM(125), SITE(117917), t178766, uint32_t(3)); }); });
(void)({ const Value t178771 = P14_78899; ({ const Value t178772[] = {listed({listed({listed({Value(((a2_78901 - r_78903) - 0.1)), Value(1.2)}), listed({Value((a2_78901 - 0.2)), Value(((r_78903 + 0.75) + (0.5 * (1.0 - hit2_78904))))})})}), ({ const Value t178773[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; call(f3_78898, undefined, t178773, uint32_t(1)); }), Value(1.4)}; invoke(t178771, NM(246), SITE(117918), t178772, uint32_t(3)); }); });
}
} }
(void)({ const Value t178774[] = {K_78895, add(get(q2_78896, NM(77), SITE(117919)), Value(6.0)), get(q2_78896, NM(108), SITE(117920)), Value(5.0), get(q2_78896, NM(110), SITE(117921)), Value(4.0), made(SHAPE(183), {Value((-1.0))})}; call(G.crowd_3074, undefined, t178774, uint32_t(7)); });
return undefined;
}
// kamakura 99152
Value w13066(const Call& c) { Globals& G = *now_; (void)c;     Value K_79133 = c[0]; Value q2_79134 = c[1]; Value T4_79135 = c[2]; 
Value P14_79136 = ({ const Value t179372[] = {K_79133, T4_79135}; call(G.at7_3111, undefined, t179372, uint32_t(2)); }); Value w_79137 = ({ const Value t179373 = K_79133; ({ const Value t179374[] = {({ const Value t179375 = K_79133; ({ const Value t179376[] = {({ const Value t179377 = get(K_79133, NM(171), SITE(118228)); ({ const Value t179378[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t179377, NM(267), SITE(118229), t179378, uint32_t(1)); }); }), get(get(K_79133, NM(171), SITE(118230)), NM(78), SITE(118231)), Value(0.1)}; invoke(t179375, NM(234), SITE(118232), t179376, uint32_t(3)); }); })}; invoke(t179373, NM(233), SITE(118233), t179374, uint32_t(1)); }); }); double n3_79138 = Jmax(0.25, num(({ const Value t179379[] = {K_79133}; call(G.eve3_2965, undefined, t179379, uint32_t(1)); })));
(void)({ const Value t179380 = T4_79135; ({ const Value t179381[] = {get(T4_79135, NM(7), SITE(118234)), get(T4_79135, NM(8), SITE(118235)), Value(1.7)}; invoke(t179380, NM(315), SITE(118236), t179381, uint32_t(3)); }); });
(void)({ const Value t179382 = P14_79136; ({ const Value t179383[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1), Value(0.0), Value(2.2)}), listed({Value(1.6), Value(2.1), Value(1.7), Value(0.0)})}), w_79137}; invoke(t179382, NM(481), SITE(118237), t179383, uint32_t(2)); }); });
(void)({ const Value t179384 = P14_79136; ({ const Value t179385[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.2), Value(0.0), Value(1.25)}), listed({Value(0.6), Value(1.2), Value(0.6), Value(0.0)})}), ({ const Value t179386 = K_79133; ({ const Value t179387[] = {({ const Value t179388 = K_79133; ({ const Value t179389[] = {({ const Value t179390 = get(K_79133, NM(171), SITE(118238)); ({ const Value t179391[] = {listed({Value(120.0), Value(130.0), Value(150.0)})}; invoke(t179390, NM(267), SITE(118239), t179391, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(110.0)}), Value(n3_79138)}; invoke(t179388, NM(234), SITE(118240), t179389, uint32_t(3)); }); })}; invoke(t179386, NM(233), SITE(118241), t179387, uint32_t(1)); }); }), Value(false)}; invoke(t179384, NM(481), SITE(118242), t179385, uint32_t(3)); }); });
(void)({ const Value t179392[] = {K_79133, ({ const Value t179393 = P14_79136; ({ const Value t179394[] = {Value(0.0)}; invoke(t179393, NM(83), SITE(118243), t179394, uint32_t(1)); }); }), ({ const Value t179395 = P14_79136; ({ const Value t179396[] = {Value(0.6)}; invoke(t179395, NM(241), SITE(118244), t179396, uint32_t(1)); }); }), Value((2.6 * num(get(P14_79136, NM(235), SITE(118245))))), G.WARM22_2946, Value(((0.6 * n3_79138) * num(({ const Value t179397[] = {K_79133}; call(G.eve3_2965, undefined, t179397, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t179392, uint32_t(6)); });
(void)({ const Value t179398[] = {K_79133, get(q2_79134, NM(77), SITE(118246)), get(q2_79134, NM(108), SITE(118247)), ({ Obj* t179399 = object(4); copyInto(t179399, ({ const Value t179400 = K_79133; ({ const Value t179401[] = {get(q2_79134, NM(110), SITE(118248))}; invoke(t179400, NM(353), SITE(118249), t179401, uint32_t(1)); }); })); t179399->put(NM(135), Value(0.62)); t179399->put(NM(113), TX(8492)); t179399->put(NM(130), TX(8701)); Value{t179399}; })}; call(G.onFloor_3110, undefined, t179398, uint32_t(4)); });
return undefined;
}
// shovellers 99160
Value w13067(const Call& c) { Globals& G = *now_; (void)c;     Value K_79139 = c[0]; Value q2_79140 = c[1]; Value T4_79141 = c[2]; 
Value P14_79142 = ({ const Value t179402[] = {K_79139, T4_79141}; call(G.at7_3111, undefined, t179402, uint32_t(2)); }); Value w_79143 = ({ const Value t179403 = K_79139; ({ const Value t179404[] = {({ const Value t179405 = K_79139; ({ const Value t179406[] = {({ const Value t179407 = get(K_79139, NM(171), SITE(118250)); ({ const Value t179408[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t179407, NM(267), SITE(118251), t179408, uint32_t(1)); }); }), get(get(K_79139, NM(171), SITE(118252)), NM(78), SITE(118253)), Value(0.1)}; invoke(t179405, NM(234), SITE(118254), t179406, uint32_t(3)); }); })}; invoke(t179403, NM(233), SITE(118255), t179404, uint32_t(1)); }); }); Value f3_79144 = ({ const Value t179409[] = {K_79139}; call(G.near6_2238, undefined, t179409, uint32_t(1)); });
(void)({ const Value t179410 = P14_79142; ({ const Value t179411[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.8), Value(1.1), Value(2.8), Value(1.2)}), listed({Value(3.8), Value(1.1), Value(4.4), Value(0.0)})}), w_79143}; invoke(t179410, NM(481), SITE(118256), t179411, uint32_t(2)); }); });
{ double j_79145 = 0.0;
for (; (j_79145 < 2.0); (j_79145 = (j_79145 + 1.0))) {
{
(void)({ const Value t179413 = K_79139; ({ const Value t179414[] = {({ Value t179415 = get(q2_79140, NM(77), SITE(118257)); add(t179415, Value((j_79145 * (-1.8)))); }), get(q2_79140, NM(108), SITE(118258)), ({ Obj* t179416 = object(6); copyInto(t179416, ({ const Value t179417 = K_79139; ({ const Value t179418[] = {({ Value t179419 = get(q2_79140, NM(110), SITE(118259)); add(t179419, Value(j_79145)); })}; invoke(t179417, NM(353), SITE(118260), t179418, uint32_t(1)); }); })); t179416->put(NM(113), TX(625)); t179416->put(NM(123), Value(({ double t179420 = (num(get(K_79139, NM(123), SITE(118261))) * 0.5); (t179420 + (j_79145 * 1.6)); }))); t179416->put(NM(114), Value(1.0)); t179416->put(NM(143), Value(3.0)); t179416->put(NM(144), ({ Value t179421 = listed({TX(8639), TX(8701)}); element(t179421, j_79145); })); Value{t179416}; })}; invoke(t179413, NM(125), SITE(118262), t179414, uint32_t(3)); }); });
(void)({ const Value t179422 = P14_79142; ({ const Value t179423[] = {listed({listed({listed({Value(((j_79145 * (-1.8)) + 0.2)), Value(1.0)}), listed({Value(((j_79145 * (-1.8)) + 1.0)), Value(0.3)})})}), ({ const Value t179424[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_79144, undefined, t179424, uint32_t(1)); }), Value(1.3)}; invoke(t179422, NM(246), SITE(118263), t179423, uint32_t(3)); }); });
(void)({ const Value t179425 = P14_79142; ({ const Value t179426[] = {Value(((j_79145 * (-1.8)) + 0.86)), Value(0.1), Value(0.4), Value(0.34), ({ const Value t179427[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_79144, undefined, t179427, uint32_t(1)); })}; invoke(t179425, NM(82), SITE(118264), t179426, uint32_t(5)); }); });
}
} }
return undefined;
}
// S13 99434
Value w13092(const Call& c) { (void)c;     Value w_79271 = c[0]; Value d_79272 = c[1]; Value h4_79273 = c[2]; Value at14_79274 = c[3]; Value m3_79275 = restArgs(c, 4); 
return made(SHAPE(1786), {listed({w_79271, d_79272, h4_79273}), at14_79274, m3_79275});
}
// f3 99618
Value w13104(const Call& c) { (void)c;      
return Value(true);
}
// function 100878
Value w13201(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value Z6_79694 = c.fn->held_()[0];  Value K_79696 = c[0]; 
(void)({ const Value t180399 = get(K_79696, NM(78), SITE(118914)); set(self, NM(78), t180399, SITE(118915)); t180399; });
{ double i_79697 = 6.0;
for (; (i_79697 < 12.0); (i_79697 = (i_79697 + 1.0))) {
(void)({ Value t180404 = get(self, NM(3094), SITE(118917)); double t180405 = i_79697; ({ const Value t180403 = ({ const Value t180401 = K_79696; ({ const Value t180402[] = {Value(i_79697), element(Z6_79694, i_79697)}; invoke(t180401, NM(219), SITE(118916), t180402, uint32_t(2)); }); }); put(t180404, Value(t180405), t180403); t180403; }); });
} }
return Value(1.0);
}
// build 101471
Value w13235(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_79815 = c[0]; Value P14_79816 = c[1]; Value at14_79817 = c[2]; Value step4_79818 = c[3]; Value fine_79819 = c[4]; Value out10_79820 = c[5]; 
Value lines4_79821 = ({ const Value t180596 = self; ({ const Value t180597[] = {get(element(P14_79816, 0.0), NM(77), SITE(119049)), get(element(P14_79816, (num(lengthOf(P14_79816, SITE(119050))) - 1.0)), NM(77), SITE(119051))}; invoke(t180596, NM(197), SITE(119052), t180597, uint32_t(2)); }); });
if (!truthy(lengthOf(lines4_79821, SITE(119053)))) {
return undefined;
}
Value c2_79822 = get(self, NM(128), SITE(119054));
for (Walk t180598(lines4_79821); t180598.next();) { Value l_79823 = t180598.now();
{
Value w_79824 = get(l_79823, NM(299), SITE(119055)); Value o_79825 = get(l_79823, NM(394), SITE(119056));
{ double i_79834 = 0.0;
for (; ({ double t180600 = i_79834; (t180600 < (num(lengthOf(P14_79816, SITE(119057))) - 1.0)); }); (i_79834 = (i_79834 + 1.0))) {
{
Value a2_79835 = element(P14_79816, i_79834); Value b_79836 = element(P14_79816, (i_79834 + 1.0)); double ea_79837 = f13237(get(a2_79835, NM(77), SITE(119058)), l_79823); double eb_79838 = f13237(get(b_79836, NM(77), SITE(119059)), l_79823);
if ((Jmax(ea_79837, eb_79838) < (-78.0))) {
continue;
}
Value A3_79839 = ({ const Value t180601 = self; ({ const Value t180602[] = {l_79823, get(a2_79835, NM(77), SITE(119060))}; invoke(t180601, NM(53), SITE(119061), t180602, uint32_t(2)); }); }); Value B12_79840 = ({ const Value t180603 = self; ({ const Value t180604[] = {l_79823, get(b_79836, NM(77), SITE(119062))}; invoke(t180603, NM(53), SITE(119063), t180604, uint32_t(2)); }); }); Value ga_79841 = ({ const Value t180605 = self; ({ const Value t180606[] = {l_79823, get(a2_79835, NM(77), SITE(119064)), TX(2099)}; invoke(t180605, NM(53), SITE(119065), t180606, uint32_t(3)); }); }); Value gb_79842 = ({ const Value t180607 = self; ({ const Value t180608[] = {l_79823, get(b_79836, NM(77), SITE(119066)), TX(2099)}; invoke(t180607, NM(53), SITE(119067), t180608, uint32_t(3)); }); }); double da_79843 = (num(A3_79839) - num(ga_79841)); double db5_79844 = (num(B12_79840) - num(gb_79842));
if ((Jmin(ea_79837, eb_79838) > (-8.0))) {
{
if (truthy(({ const Value t180609 = get(l_79823, NM(131), SITE(119068)); truthy(t180609) ? t180609 : Value((Jmax(da_79843, db5_79844) > 6.5)); }))) {
{
double t_79856 = 1.7;
(void)({ Value t180610 = add(o_79825, w_79824); double t180611 = (num(A3_79839) - t_79856); Value t180612 = listed({add(o_79825, w_79824), A3_79839}); Value t180613 = add(o_79825, w_79824); double t180614 = (num(B12_79840) - t_79856); Value t180615 = listed({add(o_79825, w_79824), B12_79840}); f13241(t180610, Value(t180611), t180612, t180613, Value(t180614), t180615, get(l_79823, NM(341), SITE(119069)), MISSING, L3_79815, at14_79817, a2_79835, b_79836, o_79825); });
(void)({ Value t180616 = add(o_79825, w_79824); Value t180617 = listed({add(o_79825, w_79824), add(A3_79839, Value((truthy(get(l_79823, NM(131), SITE(119070))) ? 1.0 : 0.5)))}); Value t180618 = add(o_79825, w_79824); Value t180619 = listed({add(o_79825, w_79824), add(B12_79840, Value((truthy(get(l_79823, NM(131), SITE(119071))) ? 1.0 : 0.5)))}); f13241(t180616, A3_79839, t180617, t180618, B12_79840, t180619, f13238(get(l_79823, NM(341), SITE(119072)), 1.08), MISSING, L3_79815, at14_79817, a2_79835, b_79836, o_79825); });
(void)({ double t180620 = (num(o_79825) - num(w_79824)); double t180621 = (num(A3_79839) - t_79856); Value t180622 = listed({add(o_79825, w_79824), Value((num(A3_79839) - t_79856))}); double t180623 = (num(o_79825) - num(w_79824)); double t180624 = (num(B12_79840) - t_79856); Value t180625 = listed({add(o_79825, w_79824), Value((num(B12_79840) - t_79856))}); f13241(Value(t180620), Value(t180621), t180622, Value(t180623), Value(t180624), t180625, f13238(get(l_79823, NM(341), SITE(119073)), 0.48), MISSING, L3_79815, at14_79817, a2_79835, b_79836, o_79825); });
(void)({ Value t180626 = add(o_79825, w_79824); Value t180627 = listed({Value((num(o_79825) - num(w_79824))), A3_79839}); Value t180628 = add(o_79825, w_79824); Value t180629 = listed({Value((num(o_79825) - num(w_79824))), B12_79840}); f13241(t180626, A3_79839, t180627, t180628, B12_79840, t180629, f13236(G.STONE4_3233, c2_79822), 0.0, L3_79815, at14_79817, a2_79835, b_79836, o_79825); });
(void)({ double t180630 = (num(o_79825) - num(w_79824)); Value t180631 = listed({Value((num(o_79825) - num(w_79824))), add(A3_79839, Value((truthy(get(l_79823, NM(131), SITE(119074))) ? 1.0 : 0.5)))}); double t180632 = (num(o_79825) - num(w_79824)); Value t180633 = listed({Value((num(o_79825) - num(w_79824))), add(B12_79840, Value((truthy(get(l_79823, NM(131), SITE(119075))) ? 1.0 : 0.5)))}); f13241(Value(t180630), A3_79839, t180631, Value(t180632), B12_79840, t180633, f13238(get(l_79823, NM(341), SITE(119076)), 0.8), MISSING, L3_79815, at14_79817, a2_79835, b_79836, o_79825); });
if (((Jmod(Jround(num(get(a2_79835, NM(77), SITE(119077)))), 40.0) == 0.0) && ({ Value t180635 = get(a2_79835, NM(77), SITE(119078)); less(t180635, Value(({ Value t180634 = get(l_79823, NM(77), SITE(119079)); (num(t180634) - num(get(l_79823, NM(345), SITE(119080)))); })), 1); }))) {
{
double h4_79857 = (1.5 + (truthy(get(l_79823, NM(131), SITE(119081))) ? 0.0 : 0.5)); double f3_79858 = (Jmin(num(ga_79841), num(A3_79839)) - 2.0); Value g_79859 = ({ const Value t180636[] = {a2_79835, Value(0.0), Value(0.0)}; call(at14_79817, undefined, t180636, uint32_t(3)); }); Value dx_79860 = ({ double t180639 = (-num(element(({ const Value t180637[] = {a2_79835, Value(0.0), Value(0.0)}; call(at14_79817, undefined, t180637, uint32_t(3)); }), 0.0))); add(Value(t180639), element(({ const Value t180638[] = {b_79836, Value(0.0), Value(0.0)}; call(at14_79817, undefined, t180638, uint32_t(3)); }), 0.0)); }); Value dz_79861 = ({ double t180641 = (-num(element(g_79859, 2.0))); add(Value(t180641), element(({ const Value t180640[] = {b_79836, Value(0.0), Value(0.0)}; call(at14_79817, undefined, t180640, uint32_t(3)); }), 2.0)); }); double n3_79862 = ({ const double t180642 = Jhypot(num(dx_79860), num(dz_79861)); truthy(t180642) ? t180642 : 1.0; });
for (Walk t180643((truthy(get(l_79823, NM(131), SITE(119082))) ? listed({Value(((-num(w_79824)) + 1.6)), Value((num(w_79824) - 1.6))}) : listed({Value(0.0)}))); t180643.next();) { Value m3_79865 = t180643.now();
{
double r_79866 = (truthy(get(l_79823, NM(131), SITE(119083))) ? (h4_79857 * 0.62) : (num(w_79824) * 0.86)); double x02_79867 = (num(add(o_79825, m3_79865)) - r_79866); Value x12_79868 = add(add(o_79825, m3_79865), Value(r_79866));
(void)({ const Value t180644 = L3_79815; ({ const Value t180645[] = {({ const Value t180646[] = {a2_79835, Value(x02_79867), Value(f3_79858)}; call(at14_79817, undefined, t180646, uint32_t(3)); }), ({ const Value t180647[] = {a2_79835, x12_79868, Value(f3_79858)}; call(at14_79817, undefined, t180647, uint32_t(3)); }), ({ const Value t180648[] = {a2_79835, x12_79868, Value((num(A3_79839) - t_79856))}; call(at14_79817, undefined, t180648, uint32_t(3)); }), ({ const Value t180649[] = {a2_79835, Value(x02_79867), Value((num(A3_79839) - t_79856))}; call(at14_79817, undefined, t180649, uint32_t(3)); }), f13238(get(l_79823, NM(341), SITE(119084)), 0.72), Value(3.0)}; invoke(t180644, NM(1626), SITE(119085), t180645, uint32_t(6)); }); });
(void)({ const Value t180650 = L3_79815; ({ const Value t180651[] = {({ const Value t180652[] = {a2_79835, x12_79868, Value(f3_79858)}; call(at14_79817, undefined, t180652, uint32_t(3)); }), f13242(({ const Value t180653[] = {a2_79835, x12_79868, Value(f3_79858)}; call(at14_79817, undefined, t180653, uint32_t(3)); }), dx_79860, n3_79862, dz_79861), f13242(({ const Value t180654[] = {a2_79835, x12_79868, Value((num(A3_79839) - t_79856))}; call(at14_79817, undefined, t180654, uint32_t(3)); }), dx_79860, n3_79862, dz_79861), ({ const Value t180655[] = {a2_79835, x12_79868, Value((num(A3_79839) - t_79856))}; call(at14_79817, undefined, t180655, uint32_t(3)); }), f13238(get(l_79823, NM(341), SITE(119086)), 0.92), Value(3.0)}; invoke(t180650, NM(1626), SITE(119087), t180651, uint32_t(6)); }); });
}
}
}
}
}
} else {
if ((Jmax(da_79843, db5_79844) > (-0.6))) {
{
Value wa_79869 = add(w_79824, Value((Jmax(0.3, (da_79843 + 0.8)) * 1.5))); Value wb_79870 = add(w_79824, Value((Jmax(0.3, (db5_79844 + 0.8)) * 1.5))); Value C5_79871 = f13236(({ const Value t180656[] = {get(({ const Value t180657 = c2_79822; ({ const Value t180658[] = {get(a2_79835, NM(77), SITE(119088)), get(l_79823, NM(108), SITE(119089)), ga_79841, Value((-1.0))}; invoke(t180657, NM(1706), SITE(119090), t180658, uint32_t(4)); }); }), NM(128), SITE(119091)), listed({Value(104.0), Value(100.0), Value(78.0)}), Value(0.3)}; call(G.mix33_3244, undefined, t180656, uint32_t(3)); }), c2_79822);
(void)({ Value t180659 = add(o_79825, wa_79869); double t180660 = (num(ga_79841) - 0.8); Value t180661 = listed({add(o_79825, w_79824), A3_79839}); Value t180662 = add(o_79825, wb_79870); double t180663 = (num(gb_79842) - 0.8); Value t180664 = listed({add(o_79825, w_79824), B12_79840}); f13241(t180659, Value(t180660), t180661, t180662, Value(t180663), t180664, f13238(C5_79871, 0.94), 0.0, L3_79815, at14_79817, a2_79835, b_79836, o_79825); });
(void)({ Value t180665 = add(o_79825, w_79824); Value t180666 = listed({Value((num(o_79825) - num(w_79824))), A3_79839}); Value t180667 = add(o_79825, w_79824); Value t180668 = listed({Value((num(o_79825) - num(w_79824))), B12_79840}); f13241(t180665, A3_79839, t180666, t180667, B12_79840, t180668, f13236(G.STONE4_3233, c2_79822), 0.0, L3_79815, at14_79817, a2_79835, b_79836, o_79825); });
(void)({ double t180669 = (num(o_79825) - num(w_79824)); Value t180670 = listed({Value((num(o_79825) - num(wa_79869))), Value((num(ga_79841) - 0.8))}); double t180671 = (num(o_79825) - num(w_79824)); Value t180672 = listed({Value((num(o_79825) - num(wb_79870))), Value((num(gb_79842) - 0.8))}); f13241(Value(t180669), A3_79839, t180670, Value(t180671), B12_79840, t180672, f13238(C5_79871, 0.84), 0.0, L3_79815, at14_79817, a2_79835, b_79836, o_79825); });
}
}
}
if (truthy(({ const Value t180673 = fine_79819; !truthy(t180673) ? t180673 : Value((Jmax(da_79843, db5_79844) > (-0.6))); }))) {
for (Walk t180674((less(w_79824, Value(4.0), 1) ? listed({Value(((-num(w_79824)) * 0.46)), Value((num(w_79824) * 0.46))}) : listed({Value(0.0)}))); t180674.next();) { Value m3_79872 = t180674.now();
for (Walk t180675(listed({Value((-0.72)), Value(0.72)})); t180675.next();) { Value e_79873 = t180675.now();
{
Value x_79874 = add(add(o_79825, m3_79872), e_79873);
(void)({ Value t180676 = add(x_79874, Value(0.07)); Value t180677 = add(A3_79839, Value(0.16)); Value t180678 = listed({Value((num(x_79874) - 0.07)), add(A3_79839, Value(0.16))}); Value t180679 = add(x_79874, Value(0.07)); Value t180680 = add(B12_79840, Value(0.16)); Value t180681 = listed({Value((num(x_79874) - 0.07)), add(B12_79840, Value(0.16))}); f13241(t180676, t180677, t180678, t180679, t180680, t180681, G.STEEL4_3232, MISSING, L3_79815, at14_79817, a2_79835, b_79836, o_79825); });
(void)({ Value t180682 = add(x_79874, Value(0.07)); Value t180683 = listed({add(x_79874, Value(0.07)), add(A3_79839, Value(0.16))}); Value t180684 = add(x_79874, Value(0.07)); Value t180685 = listed({add(x_79874, Value(0.07)), add(B12_79840, Value(0.16))}); f13241(t180682, A3_79839, t180683, t180684, B12_79840, t180685, f13238(G.STEEL4_3232, 0.7), MISSING, L3_79815, at14_79817, a2_79835, b_79836, o_79825); });
}
}
}
}
if (truthy(({ const Value t180687 = ({ const Value t180686 = get(l_79823, NM(1070), SITE(119092)); !truthy(t180686) ? t180686 : fine_79819; }); !truthy(t180687) ? t180687 : Value((Jmax(da_79843, db5_79844) > (-0.6))); }))) {
{
double x_79875 = ((num(o_79825) - num(w_79824)) + 0.5); double y_79876 = (truthy(get(l_79823, NM(131), SITE(119093))) ? 7.6 : 6.6);
if ((Jmod(Jround(num(get(a2_79835, NM(77), SITE(119094)))), 50.0) == 0.0)) {
{
(void)({ const Value t180688 = c2_79822; ({ const Value t180689[] = {L3_79815, ({ Obj* t180690 = object(2); copyInto(t180690, a2_79835); t180690->put(NM(200), A3_79839); Value{t180690}; }), at14_79817, Value(x_79875), Value(0.24), Value(y_79876), Value(0.2), G.POLE_3236, Value(0.01)}; invoke(t180688, NM(882), SITE(119095), t180689, uint32_t(9)); }); });
(void)({ const Value t180691 = c2_79822; ({ const Value t180692[] = {L3_79815, ({ Obj* t180693 = object(2); copyInto(t180693, a2_79835); t180693->put(NM(200), A3_79839); Value{t180693}; }), at14_79817, Value((x_79875 + (num(w_79824) * 0.62))), Value((num(w_79824) * 1.24)), Value(0.12), Value(0.1), G.POLE_3236, Value((y_79876 - 0.5))}; invoke(t180691, NM(882), SITE(119096), t180692, uint32_t(9)); }); });
}
}
}
}
}
}
if ((Jmin(std::fabs(ea_79837), std::fabs(eb_79838)) < 76.0)) {
{
double ra_79878 = f13243(ea_79837); double rb_79879 = f13243(eb_79838);
if (((ra_79878 + rb_79879) > 0.0)) {
{
double low9_79881 = (truthy(get(l_79823, NM(131), SITE(119097))) ? 24.0 : 13.0); double ha_79882 = Jmax(low9_79881, (da_79843 + 6.0)); double hb_79883 = Jmax(low9_79881, (db5_79844 + 6.0)); Value R3_79884 = add(w_79824, Value(24.0)); Value C5_79885 = ({ const Value t180694 = c2_79822; ({ const Value t180695[] = {get(a2_79835, NM(77), SITE(119098))}; invoke(t180694, NM(1411), SITE(119099), t180695, uint32_t(1)); }); });
{ double j_79892 = 0.0;
for (; (j_79892 < 6.0); (j_79892 = (j_79892 + 1.0))) {
{
const Value t180697 = listOf(f13244(ra_79878, ga_79841, j_79892, ha_79882, o_79825, R3_79884)); Value x02_79893 = element(t180697, 0.0); Value y02_79894 = element(t180697, 1.0); const Value t180698 = listOf(f13244(ra_79878, ga_79841, (j_79892 + 1.0), ha_79882, o_79825, R3_79884)); Value x12_79895 = element(t180698, 0.0); Value y12_79896 = element(t180698, 1.0); const Value t180699 = listOf(f13244(rb_79879, gb_79842, j_79892, hb_79883, o_79825, R3_79884)); Value u0_79897 = element(t180699, 0.0); Value v0_79898 = element(t180699, 1.0); const Value t180700 = listOf(f13244(rb_79879, gb_79842, (j_79892 + 1.0), hb_79883, o_79825, R3_79884)); Value u1_79899 = element(t180700, 0.0); Value v1_79900 = element(t180700, 1.0);
(void)({ const Value t180701 = L3_79815; ({ const Value t180702[] = {({ const Value t180703[] = {a2_79835, x02_79893, y02_79894}; call(at14_79817, undefined, t180703, uint32_t(3)); }), ({ const Value t180704[] = {b_79836, u0_79897, v0_79898}; call(at14_79817, undefined, t180704, uint32_t(3)); }), ({ const Value t180705[] = {b_79836, u1_79899, v1_79900}; call(at14_79817, undefined, t180705, uint32_t(3)); }), ({ const Value t180706[] = {a2_79835, x12_79895, y12_79896}; call(at14_79817, undefined, t180706, uint32_t(3)); }), f13236(f13238(C5_79885, (0.8 + (0.1 * j_79892))), c2_79822), Value(4.0), listed({Value(Jmod(num(get(a2_79835, NM(77), SITE(119100))), 4000.0)), Value((num(y02_79894) * 3.0))}), listed({Value(Jmod(num(get(b_79836, NM(77), SITE(119101))), 4000.0)), Value((num(v0_79898) * 3.0))}), listed({Value(Jmod(num(get(b_79836, NM(77), SITE(119102))), 4000.0)), Value((num(v1_79900) * 3.0))}), listed({Value(Jmod(num(get(a2_79835, NM(77), SITE(119103))), 4000.0)), Value((num(y12_79896) * 3.0))})}; invoke(t180701, NM(1626), SITE(119104), t180702, uint32_t(10)); }); });
}
} }
}
}
}
}
}
} }
if (truthy(fine_79819)) {
{
Value h4_79901 = Value(array());
{ Value X_79902 = get(element(P14_79816, 0.0), NM(77), SITE(119105));
for (; ({ Value t180709 = X_79902; less(t180709, add(get(element(P14_79816, (num(lengthOf(P14_79816, SITE(119106))) - 1.0)), NM(77), SITE(119107)), Value(0.1)), 2); }); (void)(X_79902 = ({ Value t180707 = X_79902; add(t180707, Value(G.PACE2_3242)); }))) {
(void)({ const Value t180710 = h4_79901; ({ const Value t180711[] = {({ const Value t180712 = self; ({ const Value t180713[] = {l_79823, X_79902}; invoke(t180712, NM(53), SITE(119108), t180713, uint32_t(2)); }); })}; invoke(t180710, NM(2), SITE(119109), t180711, uint32_t(1)); }); });
} }
(void)({ const Value t180714 = get(out10_79820, NM(440), SITE(119110)); ({ const Value t180715[] = {made(SHAPE(624), {TX(2207), get(element(P14_79816, 0.0), NM(77), SITE(119111)), Value(true), Value(true), made(SHAPE(1938), {Value(true), get(l_79823, NM(77), SITE(119112)), get(l_79823, NM(108), SITE(119113)), get(l_79823, NM(106), SITE(119114)), get(l_79823, NM(85), SITE(119115)), get(l_79823, NM(394), SITE(119116)), get(l_79823, NM(345), SITE(119117)), get(l_79823, NM(299), SITE(119118)), h4_79901})})}; invoke(t180714, NM(2), SITE(119119), t180715, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// of2 102486
Value w13283(const Call& c) { Globals& G = *now_; (void)c;     Value set7_80132 = c[0]; Value n3_80133 = c[1]; 
Value id_80134 = add(set7_80132, n3_80133);
Value q2_80135 = ({ const Value t180961 = G.READ_3300; ({ const Value t180962[] = {id_80134}; invoke(t180961, NM(176), SITE(119303), t180962, uint32_t(1)); }); });
if (!truthy(q2_80135)) {
{
Value l_80136 = ({ const Value t180964 = ({ Value t180963 = element(G.MIX2_3299, set7_80132); element(t180963, add(n3_80133, Value(1.0))); }); ({ const Value t180965[] = {TX(1)}; invoke(t180964, NM(20), SITE(119304), t180965, uint32_t(1)); }); });
(void)({ const Value t180966 = G.READ_3300; ({ const Value t180967[] = {id_80134, (q2_80135 = made(SHAPE(1940), {element(l_80136, 0.0), f13284(element(l_80136, 1.0)), f13284(element(l_80136, 2.0)), (equal(element(l_80136, 3.0), TX(1372)) ? null : element(l_80136, 3.0)), f13284(element(l_80136, 4.0)), (equal(element(l_80136, 5.0), TX(1372)) ? null : element(l_80136, 5.0)), element(l_80136, 6.0), Value(equal(element(l_80136, 7.0), TX(39))), Value(equal(element(l_80136, 7.0), TX(944))), ({ Value t180968 = G.FROM_3298; element(t180968, element(element(G.MIX2_3299, set7_80132), 0.0)); })}))}; invoke(t180966, NM(179), SITE(119305), t180967, uint32_t(2)); }); });
}
}
return q2_80135;
}
// perch 103396
Value w13357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80643 = c[0]; Value w_80644 = c[1]; Value d_80645 = c[2]; Value rows3_80646 = c[3]; 
(void)({ const Value t181966 = self; ({ const Value t181967[] = {add(X_80643, Value((num(w_80644) / 2.0))), d_80645}; invoke(t181966, NM(53), SITE(119789), t181967, uint32_t(2)); }); });
Value bam_80647 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value brick2_80648 = listed({Value(150.0), Value(84.0), Value(62.0)});
{ double r_80651 = 0.0;
for (; less(Value(r_80651), rows3_80646, 0); (r_80651 = (r_80651 + 1.0))) {
{
double y2_80652 = (0.5 + (r_80651 * 0.44)); Value e2_80653 = add(d_80645, Value((r_80651 * 0.85)));
double n3_80654 = std::ceil((num(w_80644) / 2.4));
{ double i_80655 = 0.0;
for (; (i_80655 <= n3_80654); (i_80655 = (i_80655 + 1.0))) {
{
Value q2_80656 = add(X_80643, Value(((i_80655 * num(w_80644)) / n3_80654)));
if ((r_80651 < 2.0)) {
{ double j_80657 = 0.0;
for (; (j_80657 < Jround((y2_80652 / 0.11))); (j_80657 = (j_80657 + 1.0))) {
(void)({ const Value t181971 = self; ({ const Value t181972[] = {Value(({ double t181973 = (num(q2_80656) - 0.14); (t181973 + (0.02 * double(i32(j_80657) & i32(1.0)))); })), ({ Value t181974 = add(q2_80656, Value(0.14)); add(t181974, Value((0.02 * double(i32(j_80657) & i32(1.0))))); }), Value((j_80657 * 0.11)), Value(((j_80657 * 0.11) + 0.1)), add(e2_80653, Value(0.02)), ({ const Value t181975[] = {brick2_80648, Value((0.84 + (0.3 * num(({ const Value t181976 = self; invoke(t181976, NM(126), SITE(119790), nullptr, uint32_t(0)); })))))}; call(G.dim6_3307, undefined, t181975, uint32_t(2)); })}; invoke(t181971, NM(341), SITE(119791), t181972, uint32_t(6)); }); });
} }
} else {
(void)({ const Value t181977 = self; ({ const Value t181978[] = {q2_80656, add(e2_80653, Value(0.1)), Value(0.0), Value((y2_80652 + 0.5)), Value(0.09), ({ const Value t181979[] = {bam_80647, Value((0.9 + (0.2 * num(({ const Value t181980 = self; invoke(t181980, NM(126), SITE(119792), nullptr, uint32_t(0)); })))))}; call(G.dim6_3307, undefined, t181979, uint32_t(2)); })}; invoke(t181977, NM(460), SITE(119793), t181978, uint32_t(6)); }); });
}
}
} }
{ double i_80658 = 0.0;
for (; (i_80658 < 3.0); (i_80658 = (i_80658 + 1.0))) {
{
Value a2_80659 = add(X_80643, Value(((num(w_80644) * i_80658) / 3.0))); Value b_80660 = ({ Value t181983 = add(X_80643, Value(((num(w_80644) * (i_80658 + 1.0)) / 3.0))); add(t181983, Value((0.25 * num(({ const Value t181982 = self; invoke(t181982, NM(126), SITE(119794), nullptr, uint32_t(0)); }))))); }); double g_80661 = (0.03 * (num(({ const Value t181984 = self; invoke(t181984, NM(126), SITE(119795), nullptr, uint32_t(0)); })) - 0.5));
(void)({ const Value t181985 = self; ({ const Value t181986[] = {listed({listed({a2_80659, Value((y2_80652 - 0.07)), e2_80653}), listed({b_80660, Value(((y2_80652 - 0.07) + g_80661)), e2_80653}), listed({b_80660, Value((y2_80652 + g_80661)), e2_80653}), listed({a2_80659, Value(y2_80652), e2_80653})}), ({ const Value t181987[] = {get(G.C2_3308, NM(621), SITE(119796)), Value((0.86 + (0.4 * num(({ const Value t181988 = self; invoke(t181988, NM(126), SITE(119797), nullptr, uint32_t(0)); })))))}; call(G.dim6_3307, undefined, t181987, uint32_t(2)); })}; invoke(t181985, NM(644), SITE(119798), t181986, uint32_t(2)); }); });
(void)({ const Value t181989 = self; ({ const Value t181990[] = {a2_80659, b_80660, e2_80653, add(e2_80653, Value(0.36)), Value(y2_80652), Value(y2_80652), ({ const Value t181991[] = {get(G.C2_3308, NM(621), SITE(119799)), Value((1.0 + (0.3 * num(({ const Value t181992 = self; invoke(t181992, NM(126), SITE(119800), nullptr, uint32_t(0)); })))))}; call(G.dim6_3307, undefined, t181991, uint32_t(2)); })}; invoke(t181989, NM(418), SITE(119801), t181990, uint32_t(7)); }); });
}
} }
(void)({ const Value t181993 = self; ({ const Value t181994[] = {add(X_80643, Value(0.2)), Value((num(add(X_80643, w_80644)) - 0.2)), add(e2_80653, Value(0.16)), Value(y2_80652)}; invoke(t181993, NM(3104), SITE(119802), t181994, uint32_t(4)); }); });
}
} }
double y_80649 = (0.5 + (num(rows3_80646) * 0.44)); Value e_80650 = add(d_80645, Value((num(rows3_80646) * 0.85)));
if (less(rows3_80646, Value(2.0), 1)) {
{
{ double i_80662 = 0.0;
for (; (i_80662 <= 3.0); (i_80662 = (i_80662 + 1.0))) {
(void)({ const Value t181996 = self; ({ const Value t181997[] = {add(X_80643, Value(((num(w_80644) * i_80662) / 3.0))), e_80650, Value(0.0), Value((y_80649 + 1.1)), Value(0.09), bam_80647}; invoke(t181996, NM(460), SITE(119803), t181997, uint32_t(6)); }); });
} }
(void)({ const Value t181998 = self; ({ const Value t181999[] = {X_80643, Value((y_80649 + 0.5)), e_80650, add(X_80643, w_80644), Value((y_80649 + 0.62)), e_80650, Value(0.07), bam_80647}; invoke(t181998, NM(576), SITE(119804), t181999, uint32_t(8)); }); });
(void)({ const Value t182000 = self; ({ const Value t182001[] = {X_80643, Value(0.4), e_80650, add(X_80643, Value((num(w_80644) * 0.33))), Value(y_80649), e_80650, Value(0.07), bam_80647}; invoke(t182000, NM(576), SITE(119805), t182001, uint32_t(8)); }); });
(void)({ const Value t182002 = self; ({ const Value t182003[] = {add(X_80643, Value((num(w_80644) * 0.66))), Value(y_80649), e_80650, add(X_80643, w_80644), Value(0.4), e_80650, Value(0.07), bam_80647}; invoke(t182002, NM(576), SITE(119806), t182003, uint32_t(8)); }); });
}
}
return undefined;
}
// container 103440
Value w13360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80676 = c[0]; Value d_80677 = c[1]; Value y_80678 = c[2]; Value c2_80679 = c[3]; Value t182035 = c[4]; if (t182035.undef()) t182035 = Value(12.2); Value long5_80680 = t182035; 
(void)({ const Value t182036 = self; ({ const Value t182037[] = {X_80676, add(X_80676, long5_80680), d_80677, add(d_80677, Value(2.44)), y_80678, add(y_80678, Value(2.59)), c2_80679}; invoke(t182036, NM(82), SITE(119820), t182037, uint32_t(7)); }); });
double m3_80681 = Jround((num(long5_80680) / 0.6));
{ double i_80682 = 0.0;
for (; (i_80682 < m3_80681); (i_80682 = (i_80682 + 1.0))) {
(void)({ const Value t182039 = self; ({ const Value t182040[] = {add(X_80676, Value((((i_80682 + 0.3) * num(long5_80680)) / m3_80681))), add(X_80676, Value((((i_80682 + 0.62) * num(long5_80680)) / m3_80681))), add(y_80678, Value(0.18)), add(y_80678, Value(2.42)), Value((num(d_80677) - 0.015)), ({ const Value t182041[] = {c2_80679, Value(0.8)}; call(G.dim6_3307, undefined, t182041, uint32_t(2)); })}; invoke(t182039, NM(341), SITE(119821), t182040, uint32_t(6)); }); });
} }
(void)({ const Value t182042 = self; ({ const Value t182043[] = {X_80676, add(X_80676, long5_80680), y_80678, add(y_80678, Value(0.13)), Value((num(d_80677) - 0.02)), ({ const Value t182044[] = {c2_80679, Value(0.7)}; call(G.dim6_3307, undefined, t182044, uint32_t(2)); })}; invoke(t182042, NM(341), SITE(119822), t182043, uint32_t(6)); }); });
(void)({ const Value t182045 = self; ({ const Value t182046[] = {X_80676, add(X_80676, long5_80680), add(y_80678, Value(2.46)), add(y_80678, Value(2.59)), Value((num(d_80677) - 0.02)), ({ const Value t182047[] = {c2_80679, Value(1.02)}; call(G.dim6_3307, undefined, t182047, uint32_t(2)); })}; invoke(t182045, NM(341), SITE(119823), t182046, uint32_t(6)); }); });
return undefined;
}
// runs3 103484
Value w13365(const Call& c) { Globals& G = *now_; (void)c;     Value s2_80720 = c[0]; 
return ({ const Value t182098 = G.RUN3_3317; const Value t182099 = s2_80720; Value t182097 = element(t182098, t182099); if (!truthy(t182097)) { t182097 = ({ const Value t182100 = Value(function(w13366, "", 0, {s2_80720}, 2)); call(t182100, undefined, nullptr, uint32_t(0)); }); put(t182098, t182099, t182097); } t182097; });
}
// bamboo 103633
Value w13389(const Call& c) { (void)c;   const Value K_80778 = c.fn->held_()[0]; const Value bam_80783 = c.fn->held_()[1]; const Value a2_80779 = c.fn->held_()[2]; const Value b_80780 = c.fn->held_()[3]; const Value g_80781 = c.fn->held_()[4]; const Value S37_80784 = c.fn->held_()[5];  Value A3_80861 = c[0]; Value B12_80862 = c[1]; 
return f13376(A3_80861, B12_80862, 2.3, Value(function(w13390, "", 3, {K_80778, bam_80783}, 2)), a2_80779, b_80780, g_80781, S37_80784);
}
// hall 103682
Value w13399(const Call& c) { Globals& G = *now_; (void)c;     Value K_80907 = c[0]; Value a2_80908 = c[1]; Value b_80909 = c[2]; 
Value g_80910 = get(get(K_80907, NM(1746), SITE(119955)), NM(303), SITE(119956));
if (truthy(({ const Value t182402 = ({ const Value t182401 = g_80910; !truthy(t182401) ? t182401 : Value(less(a2_80908, element(g_80910, 1.0), 0)); }); !truthy(t182402) ? t182402 : Value(less(b_80909, element(g_80910, 0.0), 1)); }))) {
{
if (less(a2_80908, element(g_80910, 0.0), 0)) {
(void)({ const Value t182403 = G.FENCE_3319; ({ const Value t182404[] = {K_80907, a2_80908, element(g_80910, 0.0)}; invoke(t182403, NM(1584), SITE(119957), t182404, uint32_t(3)); }); });
}
if (less(b_80909, element(g_80910, 1.0), 1)) {
(void)({ const Value t182405 = G.FENCE_3319; ({ const Value t182406[] = {K_80907, element(g_80910, 1.0), b_80909}; invoke(t182405, NM(1584), SITE(119958), t182406, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t182407 = K_80907; ({ const Value t182408[] = {a2_80908, b_80909, Value(0.0), Value(0.16), Value(0.12), listed({Value(186.0), Value(158.0), Value(60.0)})}; invoke(t182407, NM(341), SITE(119959), t182408, uint32_t(6)); }); });
(void)({ const Value t182409 = K_80907; ({ const Value t182410[] = {a2_80908, b_80909, Value(0.12), Value(0.34), Value(0.16), Value(0.16), ({ const Value t182411[] = {get(G.C2_3308, NM(3103), SITE(119960)), Value(0.9)}; call(G.dim6_3307, undefined, t182411, uint32_t(2)); })}; invoke(t182409, NM(418), SITE(119961), t182410, uint32_t(7)); }); });
return undefined;
}
// people9 104284
Value f13440(Value a2_81138, double w_81139, double d_81140, double y_81141, Value k2_81142, Value h4_81083, Value near13_81071, Value K_81069) { if (missing(k2_81142)) k2_81142 = Value(0.8); 
{ Value q2_81143 = add(a2_81138, Value(0.5));
for (; ({ Value t183452 = q2_81143; less(t183452, Value((num(add(a2_81138, Value(w_81139))) - 0.4)), 0); }); (void)(q2_81143 = add(q2_81143, Value(0.72)))) {
if (({ Value t183454 = ({ const Value t183453[] = {Value(Jround((num(q2_81143) * 10.0)))}; call(h4_81083, undefined, t183453, uint32_t(1)); }); less(t183454, Value((num(k2_81142) * num(near13_81071))), 0); })) {
(void)({ const Value t183455 = K_81069; ({ const Value t183456[] = {q2_81143, Value((d_81140 + 0.25)), Value(y_81141), Value((less(({ const Value t183457[] = {Value(Jround((num(q2_81143) * 10.0))), Value(1.0)}; call(h4_81083, undefined, t183457, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : 0.0))}; invoke(t183455, NM(1659), SITE(120498), t183456, uint32_t(4)); }); });
}
} }
return undefined;
}
// bore 105981
Value w13566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_81551 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_81746 = c[0]; Value t_81747 = c[1]; Value a2_81748 = c[2]; Value b_81749 = c[3]; 
if (((num(b_81749) - num(a2_81748)) < 0.3)) {
return undefined;
}
const Value t184589 = k_81746; needObject(t184589); Value L3_81750 = get(t184589, NM(171), SITE(121337)); Value F6_81751 = get(t184589, NM(283), SITE(121338)); Value pt_81752 = get(t184589, NM(3137), SITE(121339)); Value band5_81753 = get(t184589, NM(568), SITE(121340)); Value line8_81754 = get(t184589, NM(48), SITE(121341)); Value fine_81755 = get(t184589, NM(832), SITE(121342)); Value out10_81756 = get(t184589, NM(924), SITE(121343)); Value S03_81757 = get(t184589, NM(3138), SITE(121344)); Value col_81758 = listed({Value(62.0), Value(64.0), Value(71.0)}); Value tone3_81759 = ({ Value t184591 = G.TONE_3386; element(t184591, ({ const Value t184590 = get(t_81747, NM(1086), SITE(121345)); truthy(t184590) ? t184590 : Value(0.0); })); }); Value l_81760 = ({ const Value t184592[] = {a2_81748, b_81749, Value((truthy(fine_81755) ? 6.0 : 24.0))}; call(line8_81754, undefined, t184592, uint32_t(3)); }); Value A3_81762 = get(_Moon_81551->v, NM(3140), SITE(121346)); double N8_81764 = (truthy(fine_81755) ? 24.0 : 12.0);
{
Value was_81772 = null;
for (Walk t184593(l_81760); t184593.next();) { Value s2_81773 = t184593.now();
{
Value f3_81774 = ({ const Value t184594[] = {s2_81773}; call(F6_81751, undefined, t184594, uint32_t(1)); }); Value P14_81775 = Value(array()); Value c2_81776 = Value(array()); Value w_81777 = Value(array());
{ double j_81778 = (-1.0);
for (; (j_81778 <= (N8_81764 + 1.0)); (j_81778 = (j_81778 + 1.0))) {
{
const Value t184597 = listOf(((j_81778 < 0.0) ? listed({Value((-8.3)), Value((-0.02))}) : ((j_81778 > N8_81764) ? listed({add(get(f3_81774, NM(1678), SITE(121347)), Value(1.4)), Value((-0.02))}) : ({ const Value t184596[] = {f3_81774, Value((j_81778 / N8_81764))}; call(A3_81762, undefined, t184596, uint32_t(2)); })))); Value o_81779 = element(t184597, 0.0); Value y_81780 = element(t184597, 1.0); double near13_81781 = (1.0 / (1.0 + (({ double t184598 = Jpow(num(add(o_81779, Value(3.75))), 2.0); (t184598 + Jpow((num(y_81780) - 6.0), 2.0)); }) / 6.0)));
(void)({ const Value t184599 = P14_81775; ({ const Value t184600[] = {({ const Value t184601[] = {f3_81774, o_81779, y_81780}; call(pt_81752, undefined, t184601, uint32_t(3)); })}; invoke(t184599, NM(2), SITE(121348), t184600, uint32_t(1)); }); });
(void)({ const Value t184602 = c2_81776; ({ const Value t184603[] = {f13567(f3_81774, ({ const Value t184604[] = {col_81758, add(({ const Value t184605[] = {Value(0.98), Value(0.6), ({ const Value t184606[] = {y_81780, Value(2.0), Value(6.9)}; call(G.ease_225, undefined, t184606, uint32_t(3)); })}; call(G.mix3_223, undefined, t184605, uint32_t(3)); }), Value((0.55 * near13_81781)))}; call(G.dim7_3384, undefined, t184604, uint32_t(2)); }), fine_81755)}; invoke(t184602, NM(2), SITE(121349), t184603, uint32_t(1)); }); });
(void)({ const Value t184607 = w_81777; ({ const Value t184608[] = {listed({Value((1.0 + ((j_81778 < 0.0) ? 0.0 : ((j_81778 > N8_81764) ? 24.0 : (3.2 + ((17.6 * j_81778) / N8_81764)))))), Value((num(add(Value((3.0 + Jmod(num(S03_81757), 4000.0))), s2_81773)) - num(S03_81757)))})}; invoke(t184607, NM(2), SITE(121350), t184608, uint32_t(1)); }); });
}
} }
if (truthy(was_81772)) {
{ double j_81782 = 0.0;
for (; ({ double t184610 = (j_81782 + 1.0); less(Value(t184610), lengthOf(P14_81775, SITE(121351)), 0); }); (j_81782 = (j_81782 + 1.0))) {
{
Value q2_81783 = was_81772;
(void)({ const Value t184611 = L3_81750; ({ Arr* t184612 = array(4); t184612->push(({ Value t184613 = get(q2_81783, NM(633), SITE(121352)); element(t184613, j_81782); })); t184612->push(({ Value t184614 = get(q2_81783, NM(128), SITE(121353)); element(t184614, j_81782); })); t184612->push(Value(18.0)); spread(t184612, ({ Value t184615 = get(q2_81783, NM(4), SITE(121354)); element(t184615, j_81782); })); const Value t184612r = invoke(t184611, NM(448), SITE(121355), t184612->a, uint32_t(t184612->n)); keep(t184612); t184612r; }); });
(void)({ const Value t184616 = L3_81750; ({ Arr* t184617 = array(4); t184617->push(element(P14_81775, j_81782)); t184617->push(element(c2_81776, j_81782)); t184617->push(Value(18.0)); spread(t184617, element(w_81777, j_81782)); const Value t184617r = invoke(t184616, NM(448), SITE(121356), t184617->a, uint32_t(t184617->n)); keep(t184617); t184617r; }); });
(void)({ const Value t184618 = L3_81750; ({ Arr* t184619 = array(4); t184619->push(element(P14_81775, (j_81782 + 1.0))); t184619->push(element(c2_81776, (j_81782 + 1.0))); t184619->push(Value(18.0)); spread(t184619, element(w_81777, (j_81782 + 1.0))); const Value t184619r = invoke(t184618, NM(448), SITE(121357), t184619->a, uint32_t(t184619->n)); keep(t184619); t184619r; }); });
(void)({ const Value t184620 = L3_81750; ({ Arr* t184621 = array(4); t184621->push(({ Value t184622 = get(q2_81783, NM(633), SITE(121358)); element(t184622, j_81782); })); t184621->push(({ Value t184623 = get(q2_81783, NM(128), SITE(121359)); element(t184623, j_81782); })); t184621->push(Value(18.0)); spread(t184621, ({ Value t184624 = get(q2_81783, NM(4), SITE(121360)); element(t184624, j_81782); })); const Value t184621r = invoke(t184620, NM(448), SITE(121361), t184621->a, uint32_t(t184621->n)); keep(t184621); t184621r; }); });
(void)({ const Value t184625 = L3_81750; ({ Arr* t184626 = array(4); t184626->push(element(P14_81775, (j_81782 + 1.0))); t184626->push(element(c2_81776, (j_81782 + 1.0))); t184626->push(Value(18.0)); spread(t184626, element(w_81777, (j_81782 + 1.0))); const Value t184626r = invoke(t184625, NM(448), SITE(121362), t184626->a, uint32_t(t184626->n)); keep(t184626); t184626r; }); });
(void)({ const Value t184627 = L3_81750; ({ Arr* t184628 = array(4); t184628->push(({ Value t184629 = get(q2_81783, NM(633), SITE(121363)); element(t184629, (j_81782 + 1.0)); })); t184628->push(({ Value t184630 = get(q2_81783, NM(128), SITE(121364)); element(t184630, (j_81782 + 1.0)); })); t184628->push(Value(18.0)); spread(t184628, ({ Value t184631 = get(q2_81783, NM(4), SITE(121365)); element(t184631, (j_81782 + 1.0)); })); const Value t184628r = invoke(t184627, NM(448), SITE(121366), t184628->a, uint32_t(t184628->n)); keep(t184628); t184628r; }); });
}
} }
}
(void)(was_81772 = made(SHAPE(575), {P14_81775, c2_81776, w_81777}));
}
}
}
(void)({ const Value t184632[] = {l_81760, Value(function(w13569, "", 1, {}, 2)), Value(0.2), Value((-8.3)), Value(0.2), Value(function(w13570, "", 1, {fine_81755}, 2)), Value(18.0)}; call(band5_81753, undefined, t184632, uint32_t(7)); });
(void)({ const Value t184633[] = {l_81760, Value(function(w13571, "", 1, {}, 2)), Value(0.0), Value(function(w13572, "", 1, {}, 2)), Value(0.2), Value(function(w13573, "", 1, {fine_81755}, 2)), Value(18.0)}; call(band5_81753, undefined, t184633, uint32_t(7)); });
(void)({ const Value t184634[] = {l_81760, Value(function(w13574, "", 1, {}, 2)), Value(0.0), Value(function(w13575, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band5_81753, undefined, t184634, uint32_t(7)); });
(void)({ const Value t184635[] = {l_81760, Value(function(w13576, "", 1, {}, 2)), Value(0.0), Value(function(w13577, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band5_81753, undefined, t184635, uint32_t(7)); });
(void)({ const Value t184636[] = {l_81760, Value(function(w13578, "", 1, {}, 2)), Value(0.0), Value(function(w13579, "", 1, {}, 2)), Value(0.2), Value(function(w13580, "", 1, {fine_81755}, 2)), Value(18.0)}; call(band5_81753, undefined, t184636, uint32_t(7)); });
(void)({ const Value t184637[] = {l_81760, Value(function(w13581, "", 1, {}, 2)), Value(0.2), Value(function(w13582, "", 1, {}, 2)), Value(0.2), Value(function(w13583, "", 1, {fine_81755}, 2)), Value(18.0)}; call(band5_81753, undefined, t184637, uint32_t(7)); });
if (!truthy(fine_81755)) {
{
(void)({ const Value t184638[] = {l_81760, Value((-4.4)), Value(6.06), Value((-3.0)), Value(6.06), ({ const Value t184639[] = {tone3_81759, Value(0.8)}; call(G.dim7_3384, undefined, t184639, uint32_t(2)); }), Value(2.0)}; call(band5_81753, undefined, t184638, uint32_t(7)); });
return undefined;
}
}
(void)({ const Value t184640[] = {l_81760, Value((-8.26)), Value(1.1), Value((-8.26)), Value(1.2), ({ const Value t184641[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), Value(0.8)}; call(G.dim7_3384, undefined, t184641, uint32_t(2)); }), Value(18.0)}; call(band5_81753, undefined, t184640, uint32_t(7)); });
(void)({ const Value t184642[] = {l_81760, Value(function(w13584, "", 1, {}, 2)), Value(1.1), Value(function(w13585, "", 1, {}, 2)), Value(1.2), ({ const Value t184643[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), Value(0.8)}; call(G.dim7_3384, undefined, t184643, uint32_t(2)); }), Value(18.0)}; call(band5_81753, undefined, t184642, uint32_t(7)); });

(void)f13586(0.105, 0.22, listed({Value(104.0), Value(80.0), Value(62.0)}), l_81760, F6_81751, L3_81750, fine_81755, pt_81752, A3_81762);
(void)f13586(0.14, 0.13, listed({Value(112.0), Value(116.0), Value(120.0)}), l_81760, F6_81751, L3_81750, fine_81755, pt_81752, A3_81762);
(void)f13586(0.89, 0.16, listed({Value(112.0), Value(116.0), Value(120.0)}), l_81760, F6_81751, L3_81750, fine_81755, pt_81752, A3_81762);

{ double n3_81833 = std::ceil((num(a2_81748) / 4.0));
for (; ({ double t184645 = (n3_81833 * 4.0); (t184645 < (num(b_81749) - 0.7)); }); (n3_81833 = (n3_81833 + 1.0))) {
{
double s2_81834 = (n3_81833 * 4.0); Value f3_81835 = ({ const Value t184646[] = {Value(s2_81834)}; call(F6_81751, undefined, t184646, uint32_t(1)); });
if (truthy(Jmod(n3_81833, 3.0))) {
{
Value q3_81837 = f13567(f3_81835, listed({Value(80.0), Value(83.0), Value(90.0)}), fine_81755);
(void)f13587(s2_81834, 0.12, 0.07, q3_81837, ({ const Value t184647[] = {q3_81837, Value(0.6)}; call(G.dim7_3384, undefined, t184647, uint32_t(2)); }), MISSING, F6_81751, N8_81764, L3_81750, pt_81752, A3_81762);
continue;
}
}
Value q2_81836 = f13567(f3_81835, ({ const Value t184648[] = {({ const Value t184649[] = {listed({Value(66.0), Value(68.0), Value(75.0)}), tone3_81759, Value(0.24)}; call(G.mixc9_3383, undefined, t184649, uint32_t(3)); }), Value(0.95)}; call(G.dim7_3384, undefined, t184648, uint32_t(2)); }), fine_81755);
(void)f13587(s2_81834, 0.5, 0.2, q2_81836, ({ const Value t184650[] = {q2_81836, Value(0.66)}; call(G.dim7_3384, undefined, t184650, uint32_t(2)); }), MISSING, F6_81751, N8_81764, L3_81750, pt_81752, A3_81762);
if ((Jmod(n3_81833, 12.0) == 6.0)) {
(void)f13587((s2_81834 + 0.18), 0.12, 0.22, ({ const Value t184651[] = {tone3_81759, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.2)}; call(G.mixc9_3383, undefined, t184651, uint32_t(3)); }), null, 2.0, F6_81751, N8_81764, L3_81750, pt_81752, A3_81762);
}
for (Walk t184652(listed({listed({Value((-8.3)), Value(1.0)}), listed({add(get(f3_81835, NM(1678), SITE(121367)), Value(1.4)), Value((-1.0))})})); t184652.next();) { const Value t184653 = listOf(t184652.now()); Value o_81838 = element(t184653, 0.0); Value i_81839 = element(t184653, 1.0);
{
Value f4_81840 = ({ const Value t184654[] = {Value((s2_81834 - 0.02))}; call(F6_81751, undefined, t184654, uint32_t(1)); }); Value g_81841 = ({ const Value t184655[] = {Value((s2_81834 + 0.52))}; call(F6_81751, undefined, t184655, uint32_t(1)); }); Value x_81842 = add(o_81838, Value((num(i_81839) * 0.22))); Value c2_81843 = (less(i_81839, Value(0.0), 1) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(130.0), Value(226.0), Value(255.0)}));
(void)({ const Value t184656 = L3_81750; ({ const Value t184657[] = {({ const Value t184658[] = {f4_81840, x_81842, Value(0.62)}; call(pt_81752, undefined, t184658, uint32_t(3)); }), ({ const Value t184659[] = {g_81841, x_81842, Value(0.62)}; call(pt_81752, undefined, t184659, uint32_t(3)); }), ({ const Value t184660[] = {g_81841, x_81842, Value(0.8)}; call(pt_81752, undefined, t184660, uint32_t(3)); }), ({ const Value t184661[] = {f4_81840, x_81842, Value(0.8)}; call(pt_81752, undefined, t184661, uint32_t(3)); }), c2_81843, Value(2.0)}; invoke(t184656, NM(1626), SITE(121368), t184657, uint32_t(6)); }); });
(void)({ const Value t184662 = L3_81750; ({ const Value t184663[] = {({ const Value t184664[] = {f4_81840, o_81838, Value(0.62)}; call(pt_81752, undefined, t184664, uint32_t(3)); }), ({ const Value t184665[] = {f4_81840, x_81842, Value(0.62)}; call(pt_81752, undefined, t184665, uint32_t(3)); }), ({ const Value t184666[] = {f4_81840, x_81842, Value(0.8)}; call(pt_81752, undefined, t184666, uint32_t(3)); }), ({ const Value t184667[] = {f4_81840, o_81838, Value(0.8)}; call(pt_81752, undefined, t184667, uint32_t(3)); }), c2_81843, Value(2.0)}; invoke(t184662, NM(1626), SITE(121369), t184663, uint32_t(6)); }); });
}
}
}
} }
{ double s2_81844 = (std::ceil((num(a2_81748) / 24.0)) * 24.0);
for (; less(Value(s2_81844), b_81749, 0); (void)(s2_81844 = (s2_81844 + 24.0))) {
{
if ((less(Value((s2_81844 + 9.0)), b_81749, 1) || less(Value((s2_81844 - 1.0)), a2_81748, 0))) {
continue;
}
Value f3_81845 = ({ const Value t184669[] = {Value(s2_81844)}; call(F6_81751, undefined, t184669, uint32_t(1)); }); Value g_81846 = ({ const Value t184670[] = {Value((s2_81844 + 9.0))}; call(F6_81751, undefined, t184670, uint32_t(1)); });
(void)({ const Value t184671 = L3_81750; ({ const Value t184672[] = {({ const Value t184673[] = {f3_81845, Value((-4.5)), Value(6.0)}; call(pt_81752, undefined, t184673, uint32_t(3)); }), ({ const Value t184674[] = {f3_81845, Value((-3.0)), Value(6.0)}; call(pt_81752, undefined, t184674, uint32_t(3)); }), ({ const Value t184675[] = {g_81846, Value((-3.0)), Value(6.0)}; call(pt_81752, undefined, t184675, uint32_t(3)); }), ({ const Value t184676[] = {g_81846, Value((-4.5)), Value(6.0)}; call(pt_81752, undefined, t184676, uint32_t(3)); }), ({ const Value t184677[] = {tone3_81759, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.35)}; call(G.mixc9_3383, undefined, t184677, uint32_t(3)); }), Value(2.0)}; invoke(t184671, NM(1626), SITE(121370), t184672, uint32_t(6)); }); });
(void)({ const Value t184678 = L3_81750; ({ const Value t184679[] = {({ const Value t184680[] = {f3_81845, Value((-4.5)), Value(6.0)}; call(pt_81752, undefined, t184680, uint32_t(3)); }), ({ const Value t184681[] = {f3_81845, Value((-3.0)), Value(6.0)}; call(pt_81752, undefined, t184681, uint32_t(3)); }), ({ const Value t184682[] = {f3_81845, Value((-3.0)), Value(6.12)}; call(pt_81752, undefined, t184682, uint32_t(3)); }), ({ const Value t184683[] = {f3_81845, Value((-4.5)), Value(6.12)}; call(pt_81752, undefined, t184683, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(36.0)}), Value(18.0)}; invoke(t184678, NM(1626), SITE(121371), t184679, uint32_t(6)); }); });
(void)({ const Value t184684 = get(out10_81756, NM(258), SITE(121372)); ({ const Value t184685[] = {made(SHAPE(576), {({ const Value t184686[] = {({ const Value t184687[] = {Value((s2_81844 + 4.0))}; call(F6_81751, undefined, t184687, uint32_t(1)); }), Value((-3.75)), Value(5.9)}; call(pt_81752, undefined, t184686, uint32_t(3)); }), Value(3.0), ({ const Value t184688 = tone3_81759; ({ const Value t184689[] = {Value(function(w13588, "", 1, {}, 2))}; invoke(t184688, NM(16), SITE(121373), t184689, uint32_t(1)); }); }), Value(0.42), Value(1.0)})}; invoke(t184684, NM(2), SITE(121374), t184685, uint32_t(1)); }); });
}
} }
{ double s2_81848 = ((std::ceil(((num(a2_81748) - 6.0) / 96.0)) * 96.0) + 6.0);
for (; less(Value(s2_81848), b_81749, 0); (void)(s2_81848 = (s2_81848 + 96.0))) {
{
if ((less(Value((s2_81848 - 3.0)), a2_81748, 0) || less(Value((s2_81848 + 3.0)), b_81749, 1))) {
continue;
}
Value l2_81849 = listed({Value((s2_81848 - 1.1)), Value((s2_81848 + 1.1))}); Value q2_81850 = listed({Value(70.0), Value(226.0), Value(150.0)});
(void)({ const Value t184691[] = {l2_81849, Value((-8.24)), Value(0.2), Value((-8.24)), Value(2.6), listed({Value(22.0), Value(44.0), Value(36.0)}), Value(18.0)}; call(band5_81753, undefined, t184691, uint32_t(7)); });
(void)({ const Value t184692[] = {listed({Value((s2_81848 - 0.8)), Value((s2_81848 + 0.8))}), Value((-8.2)), Value(2.7), Value((-8.2)), Value(3.1), q2_81850, Value(2.0)}; call(band5_81753, undefined, t184692, uint32_t(7)); });
if (truthy(get(self, NM(312), SITE(121375)))) { (void)({ const Value t184693 = get(out10_81756, NM(258), SITE(121376)); ({ const Value t184694[] = {made(SHAPE(576), {({ const Value t184695[] = {({ const Value t184696[] = {Value(s2_81848)}; call(F6_81751, undefined, t184696, uint32_t(1)); }), Value((-8.0)), Value(2.6)}; call(pt_81752, undefined, t184695, uint32_t(3)); }), Value(2.6), listed({Value(0.32), Value(0.9), Value(0.6)}), Value(0.42), Value(1.0)})}; invoke(t184693, NM(2), SITE(121377), t184694, uint32_t(1)); }); });
 }
Value f3_81851 = ({ const Value t184697[] = {Value((s2_81848 - 1.1))}; call(F6_81751, undefined, t184697, uint32_t(1)); });
(void)({ const Value t184698 = L3_81750; ({ const Value t184699[] = {({ const Value t184700[] = {f3_81851, Value((-8.3)), Value(2.66)}; call(pt_81752, undefined, t184700, uint32_t(3)); }), ({ const Value t184701[] = {f3_81851, Value((-7.5)), Value(2.66)}; call(pt_81752, undefined, t184701, uint32_t(3)); }), ({ const Value t184702[] = {f3_81851, Value((-7.5)), Value(3.14)}; call(pt_81752, undefined, t184702, uint32_t(3)); }), ({ const Value t184703[] = {f3_81851, Value((-8.3)), Value(3.14)}; call(pt_81752, undefined, t184703, uint32_t(3)); }), q2_81850, Value(2.0)}; invoke(t184698, NM(1626), SITE(121378), t184699, uint32_t(6)); }); });
(void)({ const Value t184704 = get(out10_81756, NM(440), SITE(121379)); ({ const Value t184705[] = {made(SHAPE(1975), {TX(2729), Value(true), ({ const Value t184707 = Value((({ double t184706 = s2_81848; (t184706 - num(get(t_81747, NM(77), SITE(121380)))); }) / 1000.0)); ({ const Value t184708[] = {Value(1.0)}; invoke(t184707, NM(174), SITE(121381), t184708, uint32_t(1)); }); }), Value(s2_81848), Value(1.0)})}; invoke(t184704, NM(2), SITE(121382), t184705, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 106423
Value w13672(const Call& c) { (void)c;   const Value o_82345 = c.fn->held_()[0]; const Value e_82354 = c.fn->held_()[1];  Value f3_82358 = c[0]; 
return add(({ const Value t185518[] = {f3_82358}; call(o_82345, undefined, t185518, uint32_t(1)); }), e_82354);
}
// function 106886
Value w13770(const Call& c) { (void)c;     Value a2_82798 = c[0]; Value b_82799 = c[1]; 
return Value(({ Value t186186 = element(b_82799, 0.0); (num(t186186) - num(element(a2_82798, 0.0))); }));
}
// d 107448
double f13814(Value q2_83019, Value b_83015, Value a2_83014, Value keep4_83016) { 
return (({ double t186436 = ({ double t186432 = ({ Value t186430 = element(b_83015, 0.0); (num(t186430) - num(element(a2_83014, 0.0))); }); (t186432 * ({ Value t186431 = element(q2_83019, 1.0); (num(t186431) - num(element(a2_83014, 1.0))); })); }); (t186436 - ({ double t186435 = ({ Value t186433 = element(b_83015, 1.0); (num(t186433) - num(element(a2_83014, 1.0))); }); (t186435 * ({ Value t186434 = element(q2_83019, 0.0); (num(t186434) - num(element(a2_83014, 0.0))); })); })); }) * num(keep4_83016));
}
// stands5 109203
Value w13904(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_83300 = c[0]; Value side7_83301 = c[1]; Value t187138 = c[2]; if (t187138.undef()) t187138 = Value(object()); Value o_83302 = t187138; 
return ({ Obj* t187139 = object(6); copyInto(t187139, q2_83300); t187139->put(NM(83), ({ Value t187140 = get(self, NM(53), SITE(123067)); add(t187140, element(get(q2_83300, NM(77), SITE(123068)), 0.0)); })); t187139->put(NM(112), (less(side7_83301, Value(0.0), 1) ? ({ double t187141 = G.ER_3491; add(Value(t187141), element(get(q2_83300, NM(77), SITE(123069)), 1.0)); }) : Value(({ double t187142 = G.EL_3490; (t187142 - num(element(get(q2_83300, NM(77), SITE(123070)), 1.0))); })))); t187139->put(NM(918), Value((-num(side7_83301)))); copyInto(t187139, o_83302); t187139->put(NM(49), ({ const Value t187143 = get(q2_83300, NM(49), SITE(123071)); !t187143.none() ? t187143 : get(o_83302, NM(49), SITE(123072)); })); Value{t187139}; });
}
// function 110184
Value w13929(const Call& c) { (void)c;   const double mid5_83376 = num(c.fn->held_()[0]);  Value K_83378 = c[0]; 
return f3438(K_83378, mid5_83376, 800.0);
}
// pt 110883
Value f14018(Value A3_83824, Value B12_83825, double f3_83826) { 
return ({ const Value t188359 = get(A3_83824, NM(221), SITE(124207)); ({ const Value t188360[] = {Value(function(w14019, "", 2, {B12_83825, Value(f3_83826)}, 2))}; invoke(t188359, NM(16), SITE(124208), t188360, uint32_t(1)); }); });
}
// function 110944
Value w14038(const Call& c) { (void)c;   const Value X2_83876 = c.fn->held_()[0]; const Value r_83877 = c.fn->held_()[1];  Value q2_83878 = c[0]; 
return Value((less(X2_83876, Value((num(get(q2_83878, NM(77), SITE(124249))) - num(r_83877))), 1) && less(X2_83876, add(get(q2_83878, NM(75), SITE(124250)), r_83877), 0)));
}
// dim12 111212
Value f14095(Value c2_84146, double k_84147) { 
return ({ const Value t188993 = c2_84146; ({ const Value t188994[] = {Value(function(w14096, "", 1, {Value(k_84147)}, 2))}; invoke(t188993, NM(16), SITE(124730), t188994, uint32_t(1)); }); });
}
// free4 111399
Value w14139(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value w_84428 = c.fn->held_()[0]; const Value tun_84424 = c.fn->held_()[1]; const Value bri_84425 = c.fn->held_()[2];  Value X_84441 = c[0]; Value r_84442 = c[1]; 
return Value(((!truthy(({ const Value t189468 = get(self, NM(325), SITE(125168)); !truthy(t189468) ? t189468 : ({ const Value t189467 = ({ const Value t189464[] = {w_84428, X_84441}; call(G.domeAt_2666, undefined, t189464, uint32_t(2)); }); truthy(t189467) ? t189467 : lengthOf(({ const Value t189465 = get(self, NM(325), SITE(125169)); ({ const Value t189466[] = {Value((num(X_84441) - num(r_84442))), add(X_84441, r_84442)}; invoke(t189465, NM(2274), SITE(125170), t189466, uint32_t(2)); }); }), SITE(125171)); }); })) && !truthy(({ const Value t189469 = tun_84424; ({ const Value t189470[] = {Value(function(w14140, "", 1, {X_84441, r_84442}, 2))}; invoke(t189469, NM(55), SITE(125172), t189470, uint32_t(1)); }); }))) && !truthy(({ const Value t189471 = bri_84425; ({ const Value t189472[] = {Value(function(w14141, "", 1, {X_84441, r_84442}, 2))}; invoke(t189471, NM(55), SITE(125173), t189472, uint32_t(1)); }); }))));
}
// function 113933
Value w14324(const Call& c) { (void)c;     const Value t191761 = listOf(c[0]); Value x_85500 = element(t191761, 0.0); Value y_85501 = element(t191761, 1.0); 
return listed({Value((-num(x_85500))), y_85501});
}
// over 114324
Value w14349(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85573 = c[0]; 
(void)({ const Value t191975 = P14_85573; ({ const Value t191976[] = {({ const Value t191977[] = {Value(56.5), Value(166.0), Value(60.5), Value(172.0), Value(1.2)}; call(G.bx_3628, undefined, t191977, uint32_t(5)); }), TX(2510)}; invoke(t191975, NM(96), SITE(127595), t191976, uint32_t(2)); }); });
return undefined;
}
// back 114379
Value w14353(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85578 = c[0]; 
(void)({ const Value t192016 = P14_85578; ({ const Value t192017[] = {TX(8849), Value(0.5), TX(2505), Value(0.7)}; invoke(t192016, NM(183), SITE(127606), t192017, uint32_t(4)); }); });
(void)({ const Value t192018[] = {P14_85578, TX(8850)}; call(G.line5_3651, undefined, t192018, uint32_t(2)); });
(void)({ const Value t192019 = P14_85578; ({ const Value t192020[] = {({ const Value t192021[] = {Value(66.0), Value(29.5), Value(80.0), Value(31.0), Value(2.5)}; call(G.pan2_3630, undefined, t192021, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t192019, NM(181), SITE(127607), t192020, uint32_t(3)); }); });
(void)({ const Value t192022 = P14_85578; ({ const Value t192023[] = {({ const Value t192024[] = {Value((-87.0)), Value(42.0), Value(87.0), Value(44.4)}; call(G.bx_3628, undefined, t192024, uint32_t(4)); }), TX(2510), Value(0.6)}; invoke(t192022, NM(181), SITE(127608), t192023, uint32_t(3)); }); });
(void)({ const Value t192025[] = {P14_85578, listed({listed({Value(43.0), Value(71.0)}), listed({Value(86.6), Value(71.0)}), listed({Value(85.0), Value(87.0)}), listed({Value(46.0), Value(88.0)})}), TX(8851), Value(false), Value(2.4)}; call(G.lam_6673, undefined, t192025, uint32_t(5)); });
(void)({ const Value t192026 = P14_85578; ({ const Value t192027[] = {TX(1421), ({ const Value t192028[] = {Value((-9.0)), Value(100.6), Value(9.0), Value(102.6), Value(0.8)}; call(G.bx_3628, undefined, t192028, uint32_t(5)); })}; invoke(t192026, NM(257), SITE(127609), t192027, uint32_t(2)); }); });
(void)({ const Value t192029 = P14_85578; ({ const Value t192030[] = {({ const Value t192031[] = {Value(58.0), Value(32.0), Value(70.0), Value(34.6), Value(1.0)}; call(G.bx_3628, undefined, t192031, uint32_t(5)); }), TX(8816)}; invoke(t192029, NM(96), SITE(127610), t192030, uint32_t(2)); }); });
return undefined;
}
// lid 115435
Value w14430(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85767 = c[0]; 
(void)({ const Value t193163 = P14_85767; ({ const Value t193164[] = {({ const Value t193165[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx_3628, undefined, t193165, uint32_t(4)); }), TX(2562)}; invoke(t193163, NM(181), SITE(127923), t193164, uint32_t(2)); }); });
(void)({ const Value t193166 = P14_85767; ({ const Value t193167[] = {({ const Value t193168[] = {Value((-101.0)), Value(240.0), Value(101.0), Value(246.0)}; call(G.bx_3628, undefined, t193168, uint32_t(4)); }), TX(2562), Value(0.8)}; invoke(t193166, NM(181), SITE(127924), t193167, uint32_t(3)); }); });
return undefined;
}
// face 118227
Value w14634(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86288 = c[0]; 
(void)({ const Value t196327 = P14_86288; ({ const Value t196328[] = {({ const Value t196329[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx_3628, undefined, t196329, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196327, NM(181), SITE(128923), t196328, uint32_t(3)); }); });
return undefined;
}
// nose 118270
Value w14639(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86295 = c[0]; 
(void)({ Value t196373 = listed({Value(122.0), Value(82.0), Value(206.0), Value(74.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4585(P14_86295, t196373, TX(12), made(SHAPE(665), {Value(164.0), Value(38.0), Value(1.0), Value(0.0), Value(2.6)})); });
Value n3_86296 = ({ const Value t196374[] = {listed({Value((-84.0)), Value(56.0), Value(6.0)}), listed({Value(84.0), Value(56.0), Value(6.0)}), listed({Value(87.0), Value(92.0), Value(14.0)}), listed({Value(80.0), Value(116.0), Value(10.0)}), listed({Value((-80.0)), Value(116.0), Value(10.0)}), listed({Value((-87.0)), Value(92.0), Value(14.0)})}; call(G.pp_3627, undefined, t196374, uint32_t(6)); });
(void)({ const Value t196375 = P14_86295; ({ const Value t196376[] = {n3_86296, Value(56.0), Value(118.0), listed({listed({Value(0.0), G.SH_3636, Value(0.1)}), listed({Value(0.8), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t196375, NM(236), SITE(128935), t196376, uint32_t(4)); }); });
(void)({ const Value t196377 = P14_86295; ({ const Value t196378[] = {n3_86296, Value(0.6), TX(2505), Value(0.6)}; invoke(t196377, NM(183), SITE(128936), t196378, uint32_t(4)); }); });
(void)({ const Value t196379 = P14_86295; ({ const Value t196380[] = {({ const Value t196381[] = {Value(70.0), Value(80.0), Value(82.0), Value(82.0), Value(5.0)}; call(G.pan2_3630, undefined, t196381, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t196379, NM(181), SITE(128937), t196380, uint32_t(2)); }); });
(void)({ const Value t196382[] = {P14_86295, TX(180), ({ const Value t196383[] = {Value(48.0), Value(72.6), Value(78.0), Value(79.6), Value(3.0)}; call(G.bx_3628, undefined, t196383, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196382, uint32_t(3)); });
(void)({ const Value t196384[] = {P14_86295, TX(1857), ({ const Value t196385[] = {Value(38.0), Value(72.6), Value(45.0), Value(79.6), Value(2.0)}; call(G.bx_3628, undefined, t196385, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196384, uint32_t(3)); });
(void)({ const Value t196386 = P14_86295; ({ const Value t196387[] = {({ const Value t196388[] = {Value((-18.0)), Value(98.0), Value(18.0), Value(103.0), Value(2.0)}; call(G.bx_3628, undefined, t196388, uint32_t(5)); }), TX(2562)}; invoke(t196386, NM(181), SITE(128938), t196387, uint32_t(2)); }); });
(void)({ const Value t196389[] = {P14_86295, Value(36.0), Value(54.0), TX(2532), Value(86.0), Value(80.0)}; call(G.bump2_6676, undefined, t196389, uint32_t(6)); });
return undefined;
}
// back 118547
Value w14664(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86355 = c[0]; 
(void)({ const Value t196639[] = {P14_86355, Value((-128.0)), Value(66.0), Value(128.0), Value(122.0)}; call(G.dust_3750, undefined, t196639, uint32_t(5)); });
(void)({ const Value t196640 = P14_86355; ({ const Value t196641[] = {TX(9139), Value(1.6), TX(1416), Value(0.9)}; invoke(t196640, NM(183), SITE(129013), t196641, uint32_t(4)); }); });
(void)({ const Value t196642[] = {P14_86355, ({ const Value t196643[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0), Value(0.0), Value(1.4)}; call(G.pan2_3630, undefined, t196643, uint32_t(7)); }), Value(232.0), Value(307.0), Value(3.0)}; call(G.one6_3671, undefined, t196642, uint32_t(5)); });
(void)({ const Value t196644[] = {P14_86355, ({ const Value t196645[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0)}; call(G.pan2_3630, undefined, t196645, uint32_t(5)); }), Value(function(w14665, "", 0, {P14_86355}, 2))}; call(G.inside9_3635, undefined, t196644, uint32_t(3)); });
(void)({ const Value t196646 = P14_86355; ({ const Value t196647[] = {({ const Value t196648[] = {Value((-84.0)), Value(156.0), Value(84.0), Value(218.0), Value(6.0)}; call(G.bx_3628, undefined, t196648, uint32_t(5)); }), Value(0.8), TX(2505), Value(0.7)}; invoke(t196646, NM(183), SITE(129014), t196647, uint32_t(4)); }); });
(void)({ const Value t196649[] = {P14_86355, Value((-70.0)), Value(70.0), Value(166.0), Value(208.0), Value(6.0)}; call(G.vents2_3691, undefined, t196649, uint32_t(6)); });
(void)({ const Value t196650[] = {P14_86355, TX(46), ({ const Value t196651[] = {Value(108.0), Value(160.0), Value(120.0), Value(214.0), Value(4.0)}; call(G.bx_3628, undefined, t196651, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196650, uint32_t(3)); });
(void)({ const Value t196652[] = {P14_86355, TX(1857), ({ const Value t196653[] = {Value(108.0), Value(152.0), Value(120.0), Value(157.0), Value(2.0)}; call(G.bx_3628, undefined, t196653, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196652, uint32_t(3)); });
(void)({ const Value t196654 = P14_86355; ({ const Value t196655[] = {TX(1421), ({ const Value t196656[] = {Value((-26.0)), Value(316.0), Value(26.0), Value(320.0), Value(1.6)}; call(G.bx_3628, undefined, t196656, uint32_t(5)); })}; invoke(t196654, NM(257), SITE(129015), t196655, uint32_t(2)); }); });
(void)({ const Value t196657[] = {P14_86355, Value(66.0), Value(100.0), TX(2532), Value(125.0), Value(118.0)}; call(G.bump2_6676, undefined, t196657, uint32_t(6)); });
(void)({ const Value t196658 = P14_86355; ({ const Value t196659[] = {TX(2524), ({ const Value t196660[] = {Value(86.0), Value(80.0), Value(106.0), Value(88.0), Value(2.0)}; call(G.bx_3628, undefined, t196660, uint32_t(5)); })}; invoke(t196658, NM(257), SITE(129016), t196659, uint32_t(2)); }); });
(void)({ const Value t196661 = P14_86355; ({ const Value t196662[] = {({ const Value t196663[] = {Value(56.0), Value(40.0), Value(60.0), Value(62.0)}; call(G.bx_3628, undefined, t196663, uint32_t(4)); }), TX(2510)}; invoke(t196661, NM(96), SITE(129017), t196662, uint32_t(2)); }); });
return undefined;
}
// first 118670
Value w14677(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86373 = c[0]; Value back5_86374 = c[1]; 
for (Walk t196765(listed({Value(118.0)})); t196765.next();) { Value x_86376 = t196765.now();
{
Value d_86377 = ({ const Value t196766[] = {Value((num(x_86376) - 33.0)), Value(0.0), add(x_86376, Value(33.0)), Value(122.0), Value(12.0)}; call(G.bx_3628, undefined, t196766, uint32_t(5)); });
(void)({ const Value t196767 = P14_86373; ({ const Value t196768[] = {d_86377, listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t196767, NM(96), SITE(129044), t196768, uint32_t(2)); }); });
{ double y_86378 = 5.0;
for (; (y_86378 < 118.0); (void)(y_86378 = (y_86378 + 12.0))) {
{
(void)({ const Value t196770 = P14_86373; ({ const Value t196771[] = {({ const Value t196772[] = {Value((num(x_86376) - 31.0)), Value(y_86378), add(x_86376, Value(31.0)), Value((y_86378 + 7.0)), Value(1.6)}; call(G.bx_3628, undefined, t196772, uint32_t(5)); }), listed({Value(74.0), Value(79.0), Value(83.0)})}; invoke(t196770, NM(96), SITE(129045), t196771, uint32_t(2)); }); });
(void)({ const Value t196773 = P14_86373; ({ const Value t196774[] = {glue({TX(1643), Value((num(x_86376) - 31.0)), TX(1), Value((y_86378 + 7.0)), TX(2502), add(x_86376, Value(31.0)), TX(1), Value((y_86378 + 7.0))}), Value(1.0), listed({Value(130.0), Value(136.0), Value(138.0)}), Value(0.6)}; invoke(t196773, NM(1805), SITE(129046), t196774, uint32_t(4)); }); });
(void)({ const Value t196775 = P14_86373; ({ const Value t196776[] = {({ const Value t196777[] = {Value((num(x_86376) - 5.0)), Value((y_86378 + 1.0)), add(x_86376, Value(5.0)), Value((y_86378 + 6.0)), Value(1.0)}; call(G.bx_3628, undefined, t196777, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t196775, NM(96), SITE(129047), t196776, uint32_t(2)); }); });
}
} }
(void)({ const Value t196778 = P14_86373; ({ const Value t196779[] = {d_86377, Value(0.0), Value(122.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.2)})})}; invoke(t196778, NM(1806), SITE(129048), t196779, uint32_t(4)); }); });
(void)({ const Value t196780 = P14_86373; ({ const Value t196781[] = {({ const Value t196782[] = {Value((num(x_86376) - 34.0)), Value(116.0), add(x_86376, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx_3628, undefined, t196782, uint32_t(5)); }), TX(1446)}; invoke(t196780, NM(96), SITE(129049), t196781, uint32_t(2)); }); });
(void)({ const Value t196783 = P14_86373; ({ const Value t196784[] = {({ const Value t196785[] = {Value((num(x_86376) - 34.0)), Value(116.0), add(x_86376, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx_3628, undefined, t196785, uint32_t(5)); }), Value(116.0), Value(128.0), listed({listed({Value(0.0), G.SH_3636, Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t196783, NM(1806), SITE(129050), t196784, uint32_t(4)); }); });
}
}
Value c2_86375 = ({ const Value t196786[] = {listed({Value((-104.0)), Value(174.0), Value(3.0)}), listed({Value(104.0), Value(174.0), Value(3.0)}), listed({Value(106.0), Value(300.0), Value(14.0)}), listed({Value(92.0), Value(342.0), Value(16.0)}), listed({Value((-92.0)), Value(342.0), Value(16.0)}), listed({Value((-106.0)), Value(300.0), Value(14.0)})}; call(G.pp_3627, undefined, t196786, uint32_t(6)); });
if (truthy(back5_86374)) {
{
(void)({ const Value t196787 = P14_86373; ({ const Value t196788[] = {c2_86375, TX(1416)}; invoke(t196787, NM(181), SITE(129051), t196788, uint32_t(2)); }); });
(void)({ const Value t196789 = P14_86373; ({ const Value t196790[] = {c2_86375, Value(174.0), Value(342.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t196789, NM(236), SITE(129052), t196790, uint32_t(4)); }); });
(void)({ const Value t196791[] = {P14_86373, ({ const Value t196792[] = {Value((-70.0)), Value(276.0), Value(70.0), Value(322.0), Value(10.0)}; call(G.bx_3628, undefined, t196792, uint32_t(5)); }), Value(276.0), Value(322.0), Value(3.0)}; call(G.one6_3671, undefined, t196791, uint32_t(5)); });
(void)({ const Value t196793 = P14_86373; ({ const Value t196794[] = {({ const Value t196795[] = {Value(78.0), Value(176.0), Value(88.0), Value(336.0), Value(2.0)}; call(G.bx_3628, undefined, t196795, uint32_t(5)); }), TX(2532)}; invoke(t196793, NM(96), SITE(129053), t196794, uint32_t(2)); }); });
Value k_86379 = listed({listed({Value((-96.0)), Value(176.0), Value(88.0), Value(82.0), listed({Value(182.0), Value(184.0), Value(178.0)})}), listed({Value((-4.0)), Value(176.0), Value(96.0), Value(62.0), listed({Value(96.0), Value(126.0), Value(132.0)})}), listed({Value(2.0), Value(240.0), Value(80.0), Value(40.0), listed({Value(186.0), Value(120.0), Value(58.0)})})});
for (Walk t196796(k_86379); t196796.next();) { const Value t196797 = listOf(t196796.now()); Value x_86380 = element(t196797, 0.0); Value y_86381 = element(t196797, 1.0); Value w_86382 = element(t196797, 2.0); Value h4_86383 = element(t196797, 3.0); Value col_86384 = element(t196797, 4.0);
{
Value d_86385 = ({ const Value t196798[] = {x_86380, y_86381, add(x_86380, w_86382), add(y_86381, h4_86383), Value(3.0)}; call(G.bx_3628, undefined, t196798, uint32_t(5)); });
(void)({ const Value t196799 = P14_86373; ({ const Value t196800[] = {d_86385, col_86384}; invoke(t196799, NM(181), SITE(129054), t196800, uint32_t(2)); }); });
(void)({ const Value t196801 = P14_86373; ({ const Value t196802[] = {d_86385, y_86381, add(y_86381, h4_86383), listed({listed({Value(0.0), TX(1424), Value(0.42)}), listed({Value(0.6), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t196801, NM(236), SITE(129055), t196802, uint32_t(4)); }); });
(void)({ const Value t196803 = P14_86373; ({ const Value t196804[] = {d_86385, Value(0.9), TX(1424), Value(0.7)}; invoke(t196803, NM(183), SITE(129056), t196804, uint32_t(4)); }); });
(void)({ const Value t196805 = P14_86373; ({ const Value t196806[] = {({ const Value t196807[] = {add(x_86380, Value(6.0)), add(y_86381, Value(6.0)), Value((num(add(x_86380, w_86382)) - 6.0)), Value((num(add(y_86381, h4_86383)) - 6.0)), Value(2.0)}; call(G.bx_3628, undefined, t196807, uint32_t(5)); }), Value(0.8), TX(1424), Value(0.35)}; invoke(t196805, NM(183), SITE(129057), t196806, uint32_t(4)); }); });
(void)({ const Value t196808 = P14_86373; ({ const Value t196809[] = {({ const Value t196810[] = {Value((num(add(x_86380, Value((num(w_86382) / 2.0)))) - 8.0)), Value((num(add(y_86381, h4_86383)) - 16.0)), add(add(x_86380, Value((num(w_86382) / 2.0))), Value(8.0)), Value((num(add(y_86381, h4_86383)) - 11.0)), Value(1.0)}; call(G.bx_3628, undefined, t196810, uint32_t(5)); }), TX(1424), Value(0.6)}; invoke(t196808, NM(181), SITE(129058), t196809, uint32_t(3)); }); });
}
}
(void)({ const Value t196811 = P14_86373; ({ const Value t196812[] = {TX(9146), Value(3.4), TX(2549), Value(1.0)}; invoke(t196811, NM(1805), SITE(129059), t196812, uint32_t(4)); }); });
(void)({ const Value t196813 = P14_86373; ({ const Value t196814[] = {TX(9147), Value(3.0), TX(2549), Value(1.0)}; invoke(t196813, NM(183), SITE(129060), t196814, uint32_t(4)); }); });
(void)({ const Value t196815 = P14_86373; ({ const Value t196816[] = {TX(9148), Value(2.0), TX(2549), Value(1.0)}; invoke(t196815, NM(183), SITE(129061), t196816, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t196817 = P14_86373; ({ const Value t196818[] = {c2_86375, TX(1446)}; invoke(t196817, NM(181), SITE(129062), t196818, uint32_t(2)); }); });
(void)({ const Value t196819 = P14_86373; ({ const Value t196820[] = {c2_86375, Value(174.0), Value(342.0), listed({listed({Value(0.0), G.SH_3636, Value(0.35)}), listed({Value(0.4), G.SH_3636, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t196819, NM(236), SITE(129063), t196820, uint32_t(4)); }); });
(void)({ const Value t196821 = P14_86373; ({ const Value t196822[] = {c2_86375, Value((-106.0)), Value(106.0), listed({listed({Value(0.0), G.SH_3636, Value(0.34)}), listed({Value(0.1), G.SH_3636, Value(0.0)}), listed({Value(0.9), G.SH_3636, Value(0.0)}), listed({Value(1.0), G.SH_3636, Value(0.34)})})}; invoke(t196821, NM(1804), SITE(129064), t196822, uint32_t(4)); }); });
(void)({ const Value t196823 = P14_86373; ({ const Value t196824[] = {c2_86375, Value(0.7), TX(2505), Value(0.7)}; invoke(t196823, NM(183), SITE(129065), t196824, uint32_t(4)); }); });
(void)({ Value t196825 = listed({Value(208.0), Value(90.0), Value(314.0), Value(82.0), Value(16.0), Value((-2.0)), Value(2.0)}); f4585(P14_86373, t196825, TX(12), made(SHAPE(665), {Value(260.0), Value(44.0), Value(1.25), Value(1.0), Value(3.4)})); });
(void)({ const Value t196826 = P14_86373; ({ const Value t196827[] = {TX(9149), Value(2.6), TX(1446), Value(1.0)}; invoke(t196826, NM(183), SITE(129066), t196827, uint32_t(4)); }); });
for (Walk t196828(listed({Value(34.0), Value(70.0)})); t196828.next();) { Value x_86386 = t196828.now();
{
(void)({ const Value t196829 = P14_86373; ({ const Value t196830[] = {({ const Value t196831[] = {Value((num(x_86386) - 9.0)), Value(322.0), add(x_86386, Value(9.0)), Value(334.0), Value(2.0)}; call(G.bx_3628, undefined, t196831, uint32_t(5)); }), TX(1424)}; invoke(t196829, NM(96), SITE(129067), t196830, uint32_t(2)); }); });
(void)({ const Value t196832 = P14_86373; ({ const Value t196833[] = {({ const Value t196834[] = {Value((num(x_86386) - 7.0)), Value(323.6), add(x_86386, Value(7.0)), Value(332.4), Value(2.0)}; call(G.bx_3628, undefined, t196834, uint32_t(5)); }), TX(1596)}; invoke(t196832, NM(96), SITE(129068), t196833, uint32_t(2)); }); });
}
}
(void)({ const Value t196835 = P14_86373; ({ const Value t196836[] = {({ const Value t196837[] = {Value((-24.0)), Value(188.0), Value(24.0), Value(194.0), Value(2.0)}; call(G.bx_3628, undefined, t196837, uint32_t(5)); }), TX(2562)}; invoke(t196835, NM(181), SITE(129069), t196836, uint32_t(2)); }); });
}
}
(void)({ const Value t196838[] = {P14_86373, Value(40.0), Value(341.0)}; call(G.beacon2_3749, undefined, t196838, uint32_t(3)); });
return undefined;
}
// D9 121140
double f14794(Value m3_87037, Value n3_87038) { 
return ({ const double t201554 = ({ double t201553 = ({ Value t201551 = element(m3_87037, 0.0); (num(t201551) - num(element(n3_87038, 0.0))); }); Jhypot(t201553, ({ Value t201552 = element(m3_87037, 1.0); (num(t201552) - num(element(n3_87038, 1.0))); })); }); truthy(t201554) ? t201554 : 0.000001; });
}
// slats2 123571
Value w14904(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87615 = c[0]; Value x_87616 = c[1]; Value y_87617 = c[2]; Value w_87618 = c[3]; Value h4_87619 = c[4]; Value t206418 = c[5]; if (t206418.undef()) t206418 = Value(4.0); Value n3_87620 = t206418; Value t206419 = c[6]; if (t206419.undef()) t206419 = TX(2510); Value rim4_87621 = t206419; 
Value b_87622 = ({ const Value t206420[] = {x_87616, y_87617, w_87618, h4_87619, Value(1.0)}; call(G.box7_3836, undefined, t206420, uint32_t(5)); });
(void)({ const Value t206421 = P14_87615; ({ const Value t206422[] = {b_87622, TX(1424)}; invoke(t206421, NM(181), SITE(132305), t206422, uint32_t(2)); }); });
{ double i_87623 = 1.0;
for (; less(Value(i_87623), n3_87620, 2); (i_87623 = (i_87623 + 1.0))) {
(void)({ const Value t206424 = P14_87615; ({ const Value t206425[] = {glue({TX(1643), Value(((num(x_87616) - (num(w_87618) / 2.0)) + 1.0)), TX(1), Value(({ double t206427 = (num(y_87617) - (num(h4_87619) / 2.0)); (t206427 + ({ double t206426 = (i_87623 * num(h4_87619)); (t206426 / num(add(n3_87620, Value(1.0)))); })); })), TX(2506), Value((num(w_87618) - 2.0))}), Value(0.5), TX(2532), Value(0.5)}; invoke(t206424, NM(183), SITE(132306), t206425, uint32_t(4)); }); });
} }
(void)({ const Value t206428 = P14_87615; ({ const Value t206429[] = {glue({TX(1643), x_87616, TX(1), Value(((num(y_87617) - (num(h4_87619) / 2.0)) + 1.0)), TX(2507), Value((num(h4_87619) - 2.0))}), Value(0.5), TX(2532), Value(0.55)}; invoke(t206428, NM(183), SITE(132307), t206429, uint32_t(4)); }); });
(void)({ const Value t206430 = P14_87615; ({ const Value t206431[] = {b_87622, Value(0.6), rim4_87621, Value(0.9)}; invoke(t206430, NM(183), SITE(132308), t206431, uint32_t(4)); }); });
return undefined;
}
// front 123802
Value w14912(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87659 = c[0]; 
Value D9_87660 = ({ const Value t206786[] = {G.F10_3846}; call(G.sym_3833, undefined, t206786, uint32_t(1)); });
(void)({ const Value t206787 = P14_87659; ({ const Value t206788[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t206787, NM(539), SITE(132457), t206788, uint32_t(3)); }); });
(void)({ const Value t206789 = P14_87659; ({ const Value t206790[] = {TX(11031), TX(1416)}; invoke(t206789, NM(96), SITE(132458), t206790, uint32_t(2)); }); });
(void)({ const Value t206791 = P14_87659; ({ const Value t206792[] = {TX(11032), TX(1416)}; invoke(t206791, NM(181), SITE(132459), t206792, uint32_t(2)); }); });
(void)({ const Value t206793 = P14_87659; ({ const Value t206794[] = {D9_87660}; invoke(t206793, NM(181), SITE(132460), t206794, uint32_t(1)); }); });
(void)({ const Value t206795[] = {P14_87659, D9_87660, Value(87.0), Value(20.0), Value(144.0)}; call(G.round11_3837, undefined, t206795, uint32_t(5)); });
(void)({ const Value t206796[] = {P14_87659, TX(11033), TX(11034), Value(94.0), Value(136.0), listed({listed({Value(35.0), Value(114.0), Value(23.0), Value(15.0)})})}; call(G.pane6_3840, undefined, t206796, uint32_t(6)); });
(void)({ const Value t206797 = P14_87659; ({ const Value t206798[] = {({ const Value t206799[] = {Value(0.0), Value(130.0), Value(22.0), Value(5.0), Value(1.6)}; call(G.box7_3836, undefined, t206799, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t206797, NM(181), SITE(132461), t206798, uint32_t(3)); }); });
(void)({ const Value t206800 = P14_87659; ({ const Value t206801[] = {TX(11035), Value(0.9), TX(1424), Value(1.0)}; invoke(t206800, NM(183), SITE(132462), t206801, uint32_t(4)); }); });
(void)({ const Value t206802 = P14_87659; ({ const Value t206803[] = {TX(11036), Value(0.9), TX(1424), Value(1.0)}; invoke(t206802, NM(183), SITE(132463), t206803, uint32_t(4)); }); });
Value N8_87661 = TX(11037);
(void)({ const Value t206804 = P14_87659; ({ const Value t206805[] = {N8_87661, Value(68.0), Value(96.0), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.35), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.2)})})}; invoke(t206804, NM(236), SITE(132464), t206805, uint32_t(4)); }); });
(void)({ const Value t206806 = P14_87659; ({ const Value t206807[] = {TX(11038), Value(0.55), TX(2505), Value(0.8)}; invoke(t206806, NM(1805), SITE(132465), t206807, uint32_t(4)); }); });
(void)({ const Value t206808 = P14_87659; ({ const Value t206809[] = {TX(11039), Value(1.8), TX(1416), Value(0.3)}; invoke(t206808, NM(1805), SITE(132466), t206809, uint32_t(4)); }); });
Value S37_87662 = TX(11040);
(void)({ const Value t206810 = P14_87659; ({ const Value t206811[] = {S37_87662}; invoke(t206810, NM(181), SITE(132467), t206811, uint32_t(1)); }); });
(void)({ const Value t206812 = P14_87659; ({ const Value t206813[] = {S37_87662, Value(87.0), Value(98.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.6), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t206812, NM(236), SITE(132468), t206813, uint32_t(4)); }); });
(void)({ const Value t206814 = P14_87659; ({ const Value t206815[] = {TX(11041), TX(1424)}; invoke(t206814, NM(181), SITE(132469), t206815, uint32_t(2)); }); });
(void)({ const Value t206816 = P14_87659; ({ const Value t206817[] = {S37_87662, Value(0.45), TX(2505), Value(0.7)}; invoke(t206816, NM(183), SITE(132470), t206817, uint32_t(4)); }); });
Value G16_87663 = TX(11042);
(void)({ const Value t206818 = P14_87659; ({ const Value t206819[] = {TX(11043), TX(1416), Value(0.7)}; invoke(t206818, NM(181), SITE(132471), t206819, uint32_t(3)); }); });
(void)({ const Value t206820 = P14_87659; ({ const Value t206821[] = {G16_87663, TX(1424)}; invoke(t206820, NM(181), SITE(132472), t206821, uint32_t(2)); }); });
for (Walk t206822(listed({Value(59.0), Value(61.0), Value(63.0), Value(65.0)})); t206822.next();) { Value y_87667 = t206822.now();
(void)({ const Value t206823 = P14_87659; ({ const Value t206824[] = {glue({TX(11044), y_87667, TX(11045), add(y_87667, Value(0.6)), TX(11046), add(y_87667, Value(0.6)), TX(11047), y_87667}), Value(0.45), TX(2510), Value(1.0)}; invoke(t206823, NM(183), SITE(132473), t206824, uint32_t(4)); }); });
}
(void)({ const Value t206825 = P14_87659; ({ const Value t206826[] = {G16_87663, Value(0.6), TX(2505), Value(0.8)}; invoke(t206825, NM(183), SITE(132474), t206826, uint32_t(4)); }); });
Value L3_87664 = TX(11048);
(void)({ const Value t206827 = P14_87659; ({ const Value t206828[] = {L3_87664, TX(1424)}; invoke(t206827, NM(96), SITE(132475), t206828, uint32_t(2)); }); });
(void)({ const Value t206829 = P14_87659; ({ const Value t206830[] = {TX(11049), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t206829, NM(96), SITE(132476), t206830, uint32_t(2)); }); });
(void)({ const Value t206831 = P14_87659; ({ const Value t206832[] = {TX(1857), TX(11050), TX(1426)}; invoke(t206831, NM(257), SITE(132477), t206832, uint32_t(3)); }); });
(void)({ const Value t206833 = P14_87659; ({ const Value t206834[] = {TX(11051), TX(1426), Value(0.8)}; invoke(t206833, NM(96), SITE(132478), t206834, uint32_t(3)); }); });
(void)({ const Value t206835 = P14_87659; ({ const Value t206836[] = {({ const Value t206837[] = {Value(44.8), Value(63.8), Value(6.2)}; call(G.ell_3835, undefined, t206837, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t206835, NM(96), SITE(132479), t206836, uint32_t(2)); }); });
(void)({ const Value t206838 = P14_87659; ({ const Value t206839[] = {TX(8818), ({ const Value t206840[] = {Value(44.8), Value(63.8), Value(5.3)}; call(G.ell_3835, undefined, t206840, uint32_t(3)); })}; invoke(t206838, NM(257), SITE(132480), t206839, uint32_t(2)); }); });
(void)({ const Value t206841 = P14_87659; ({ const Value t206842[] = {({ const Value t206843[] = {Value(58.8), Value(64.6), Value(8.0)}; call(G.ell_3835, undefined, t206843, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t206841, NM(96), SITE(132481), t206842, uint32_t(2)); }); });
(void)({ const Value t206844 = P14_87659; ({ const Value t206845[] = {TX(180), ({ const Value t206846[] = {Value(58.8), Value(64.6), Value(7.0)}; call(G.ell_3835, undefined, t206846, uint32_t(3)); }), listed({Value(188.0), Value(198.0), Value(203.0)})}; invoke(t206844, NM(257), SITE(132482), t206845, uint32_t(3)); }); });
(void)({ const Value t206847 = P14_87659; ({ const Value t206848[] = {({ const Value t206849[] = {Value(58.8), Value(64.6), Value(3.0)}; call(G.ell_3835, undefined, t206849, uint32_t(3)); }), TX(1575), Value(0.7)}; invoke(t206847, NM(96), SITE(132483), t206848, uint32_t(3)); }); });
(void)({ const Value t206850 = P14_87659; ({ const Value t206851[] = {({ const Value t206852[] = {Value(72.0), Value(71.4), Value(2.4)}; call(G.ell_3835, undefined, t206852, uint32_t(3)); }), TX(1596)}; invoke(t206850, NM(96), SITE(132484), t206851, uint32_t(2)); }); });
(void)({ const Value t206853 = P14_87659; ({ const Value t206854[] = {L3_87664, Value(0.5), TX(2505), Value(0.8)}; invoke(t206853, NM(1805), SITE(132485), t206854, uint32_t(4)); }); });
(void)({ const Value t206855 = P14_87659; ({ const Value t206856[] = {TX(11052), Value(0.9), TX(2505), Value(0.8)}; invoke(t206855, NM(183), SITE(132486), t206856, uint32_t(4)); }); });
Value M7_87665 = TX(11053);
(void)({ const Value t206857 = P14_87659; ({ const Value t206858[] = {M7_87665, TX(1424)}; invoke(t206857, NM(181), SITE(132487), t206858, uint32_t(2)); }); });
(void)({ const Value t206859[] = {P14_87659, Value(35.0), Value(43.0), Value(2.0), Value(29.4), TX(2510), Value(1.2)}; call(G.bars3_3842, undefined, t206859, uint32_t(7)); });
(void)({ const Value t206860 = P14_87659; ({ const Value t206861[] = {M7_87665, Value(0.5), TX(2505), Value(0.7)}; invoke(t206860, NM(183), SITE(132488), t206861, uint32_t(4)); }); });
(void)({ const Value t206862 = P14_87659; ({ const Value t206863[] = {Value(0.0), Value(41.6), Value(31.0), Value(15.4)}; invoke(t206862, NM(573), SITE(132489), t206863, uint32_t(4)); }); });
Value C5_87666 = TX(11054);
(void)({ const Value t206864 = P14_87659; ({ const Value t206865[] = {C5_87666, Value(28.0), Value(46.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t206864, NM(1806), SITE(132490), t206865, uint32_t(4)); }); });
(void)({ const Value t206866 = P14_87659; ({ const Value t206867[] = {C5_87666, Value(0.5), TX(2505), Value(0.75)}; invoke(t206866, NM(1805), SITE(132491), t206867, uint32_t(4)); }); });
(void)({ const Value t206868 = P14_87659; ({ const Value t206869[] = {TX(11055), Value(0.4), TX(2505), Value(0.6)}; invoke(t206868, NM(1805), SITE(132492), t206869, uint32_t(4)); }); });
(void)({ const Value t206870 = P14_87659; ({ const Value t206871[] = {TX(11056), Value(0.5), TX(2505), Value(0.7)}; invoke(t206870, NM(1805), SITE(132493), t206871, uint32_t(4)); }); });
(void)({ const Value t206872 = P14_87659; ({ const Value t206873[] = {TX(11057), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(1355), Value(0.14)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t206872, NM(1806), SITE(132494), t206873, uint32_t(4)); }); });
(void)({ const Value t206874 = P14_87659; ({ const Value t206875[] = {TX(11058), TX(1424)}; invoke(t206874, NM(96), SITE(132495), t206875, uint32_t(2)); }); });
(void)({ const Value t206876 = P14_87659; ({ const Value t206877[] = {TX(11059), Value(0.45), TX(2505), Value(0.55)}; invoke(t206876, NM(1805), SITE(132496), t206877, uint32_t(4)); }); });
(void)({ const Value t206878 = P14_87659; ({ const Value t206879[] = {TX(11060), TX(1424)}; invoke(t206878, NM(181), SITE(132497), t206879, uint32_t(2)); }); });
return undefined;
}
// one7 125095
Value w14974(const Call& c) { (void)c;     Value P14_87996 = c[0]; Value kind3_87997 = c[1]; Value d_87998 = c[2]; Value col_87999 = c[3]; Value t208994 = c[4]; if (t208994.undef()) t208994 = listed({Value(255.0), Value(250.0), Value(236.0)}); Value glow3_88000 = t208994; 
Value v_88001 = (equal(get(get(P14_87996, NM(112), SITE(133352)), NM(204), SITE(133353)), TX(8819)) ? Value(1.0) : ({ const Value t208998 = ({ Value t208996; t208996 = ({ const Value t208997 = get(get(P14_87996, NM(112), SITE(133350)), NM(204), SITE(133351)); if (t208997.none()) goto L208995; element(t208997, kind3_87997); }); L208995: t208996; }); truthy(t208998) ? t208998 : Value(0.0); }));
(void)({ const Value t208999 = P14_87996; ({ const Value t209000[] = {d_87998, col_87999}; invoke(t208999, NM(181), SITE(133354), t209000, uint32_t(2)); }); });
(void)({ const Value t209001 = P14_87996; ({ const Value t209002[] = {d_87998, Value(0.35), TX(1424), Value(0.55)}; invoke(t209001, NM(183), SITE(133355), t209002, uint32_t(4)); }); });
if (less(v_88001, Value(0.01), 1)) {
{
(void)({ const Value t209003 = P14_87996; ({ const Value t209004[] = {d_87998, glow3_88000, v_88001}; invoke(t209003, NM(181), SITE(133356), t209004, uint32_t(3)); }); });
(void)({ const Value t209005 = P14_87996; ({ const Value t209006[] = {d_87998, TX(1575), Value((0.3 * num(v_88001)))}; invoke(t209005, NM(181), SITE(133357), t209006, uint32_t(3)); }); });
}
}
return undefined;
}
// dash 126046
Value w15013(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88208 = c[0]; 
(void)({ const Value t210696[] = {P14_88208, TX(11853), Value((-28.0)), Value((-15.4)), listed({Value(30.0), Value(32.0), Value(34.0)}), listed({Value(88.0), Value(92.0), Value(96.0)})}; call(G.lid3_3879, undefined, t210696, uint32_t(6)); });
Value p_88209 = TX(11854);
(void)({ const Value t210697 = P14_88208; ({ const Value t210698[] = {p_88209, listed({Value(170.0), Value(172.0), Value(170.0)})}; invoke(t210697, NM(181), SITE(133997), t210698, uint32_t(2)); }); });
(void)({ const Value t210699 = P14_88208; ({ const Value t210700[] = {p_88209, Value((-48.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(98.0), Value(98.0)}), Value(0.8)}), listed({Value(0.6), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(70.0), Value(72.0), Value(73.0)}), Value(0.75)})})}; invoke(t210699, NM(236), SITE(133998), t210700, uint32_t(4)); }); });
(void)({ const Value t210701 = P14_88208; ({ const Value t210702[] = {p_88209, Value(0.7), TX(1424), Value(0.9)}; invoke(t210701, NM(183), SITE(133999), t210702, uint32_t(4)); }); });
(void)({ const Value t210703 = P14_88208; ({ const Value t210704[] = {({ const Value t210705[] = {Value(16.4), Value((-36.6)), Value(1.3)}; call(G.el_3868, undefined, t210705, uint32_t(3)); }), TX(1424)}; invoke(t210703, NM(181), SITE(134000), t210704, uint32_t(2)); }); });
{ double i_88210 = 0.0;
for (; (i_88210 < 4.0); (i_88210 = (i_88210 + 1.0))) {
{
(void)({ const Value t210707 = P14_88208; ({ const Value t210708[] = {({ const Value t210709[] = {Value((18.6 + (i_88210 * 4.3))), Value((-43.6)), Value(3.6), Value(4.6), Value(0.4)}; call(G.rr_3867, undefined, t210709, uint32_t(5)); }), TX(1424)}; invoke(t210707, NM(181), SITE(134001), t210708, uint32_t(2)); }); });
(void)({ const Value t210710 = P14_88208; ({ const Value t210711[] = {({ const Value t210712[] = {Value((19.2 + (i_88210 * 4.3))), Value((-41.2)), Value(2.4), Value(1.8), Value(0.2)}; call(G.rr_3867, undefined, t210712, uint32_t(5)); }), listed({Value(64.0), Value(68.0), Value(71.0)})}; invoke(t210710, NM(181), SITE(134002), t210711, uint32_t(2)); }); });
}
} }
(void)({ const Value t210713 = P14_88208; ({ const Value t210714[] = {TX(11855), Value(0.5), TX(1424), Value(0.8)}; invoke(t210713, NM(183), SITE(134003), t210714, uint32_t(4)); }); });
(void)({ const Value t210715 = P14_88208; ({ const Value t210716[] = {TX(11856), Value(0.5), TX(1424), Value(0.8)}; invoke(t210715, NM(183), SITE(134004), t210716, uint32_t(4)); }); });
(void)({ const Value t210717 = P14_88208; ({ const Value t210718[] = {TX(11857), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t210717, NM(236), SITE(134005), t210718, uint32_t(4)); }); });
(void)({ const Value t210719[] = {P14_88208, Value(20.0), Value(17.0), Value(20.0), Value(5.6)}; call(G.mirror8_3880, undefined, t210719, uint32_t(5)); });
return undefined;
}
// F6 126957
Value f15054(double d_88470) { Globals& G = *now_; 
return ({ const Value t212190[] = {glue({TX(2527), Value((67.4 - d_88470)), TX(12128), Value((67.4 - d_88470)), TX(12129), Value((67.2 - d_88470)), TX(12130), Value((65.4 - d_88470)), TX(12131), Value((65.2 - d_88470)), TX(12132), Value((65.4 - d_88470)), TX(2526), Value((86.0 + d_88470)), TX(1), Value((65.6 - d_88470)), TX(197), Value((88.6 + d_88470)), TX(12133), Value((89.0 + d_88470)), TX(8885), Value((89.2 + d_88470)), TX(12134), Value((89.0 + d_88470)), TX(1), Value((82.6 + d_88470)), TX(197), Value((87.4 + d_88470)), TX(1), Value((83.6 + d_88470)), TX(12135), Value((83.7 + d_88470)), TX(11184), Value((84.3 + d_88470)), TX(9006), Value((84.4 + d_88470)), TX(2557), Value((84.4 + d_88470))})}; call(G.sym_3833, undefined, t212190, uint32_t(1)); });
}
// draw 127789
Value w15080(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88681 = c[0]; 
(void)({ const Value t213634 = P14_88681; ({ const Value t213635[] = {({ const Value t213636[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3835, undefined, t213636, uint32_t(3)); }), Value(3.1), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t213634, NM(183), SITE(135157), t213635, uint32_t(4)); }); });
(void)({ const Value t213637 = P14_88681; ({ const Value t213638[] = {({ const Value t213639[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3835, undefined, t213639, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.5)}; invoke(t213637, NM(183), SITE(135158), t213638, uint32_t(4)); }); });
(void)({ const Value t213640 = P14_88681; ({ const Value t213641[] = {({ const Value t213642[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_3835, undefined, t213642, uint32_t(3)); }), Value(0.22), listed({Value(52.0), Value(66.0), Value(150.0)}), Value(0.8)}; invoke(t213640, NM(183), SITE(135159), t213641, uint32_t(4)); }); });
Value H6_88682 = TX(12452);
(void)({ const Value t213643 = P14_88681; ({ const Value t213644[] = {H6_88682, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t213643, NM(181), SITE(135160), t213644, uint32_t(2)); }); });
(void)({ const Value t213645 = P14_88681; ({ const Value t213646[] = {H6_88682, Value((-17.0)), Value(6.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.5)})})}; invoke(t213645, NM(236), SITE(135161), t213646, uint32_t(4)); }); });
(void)({ const Value t213647 = P14_88681; ({ const Value t213648[] = {H6_88682, Value(0.35), TX(1424), Value(0.8)}; invoke(t213647, NM(183), SITE(135162), t213648, uint32_t(4)); }); });
for (Walk t213649(listed({Value((-1.0)), Value(1.0)})); t213649.next();) { Value s2_88683 = t213649.now();
{
(void)({ const Value t213650 = P14_88681; ({ const Value t213651[] = {glue({TX(1643), Value((num(s2_88683) * 9.0)), TX(12453), Value((num(s2_88683) * 9.6)), TX(2614), Value((num(s2_88683) * 10.0)), TX(12454), Value((num(s2_88683) * 9.4)), TX(12455)}), Value(0.3), TX(1424), Value(0.7)}; invoke(t213650, NM(183), SITE(135163), t213651, uint32_t(4)); }); });
}
}
(void)({ const Value t213652 = P14_88681; ({ const Value t213653[] = {({ const Value t213654[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_3835, undefined, t213654, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t213652, NM(181), SITE(135164), t213653, uint32_t(2)); }); });
(void)({ const Value t213655 = P14_88681; ({ const Value t213656[] = {({ const Value t213657[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_3835, undefined, t213657, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t213655, NM(236), SITE(135165), t213656, uint32_t(4)); }); });
{ double i_88684 = 0.0;
for (; (i_88684 < 6.0); (i_88684 = (i_88684 + 1.0))) {
{
double a2_88685 = (((i_88684 * M_PI) / 3.0) + 0.5);
(void)({ const Value t213659 = P14_88681; ({ const Value t213660[] = {({ const Value t213661[] = {Value((3.7 * std::cos(a2_88685))), Value((3.7 * std::sin(a2_88685))), Value(0.42)}; call(G.ell_3835, undefined, t213661, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t213659, NM(181), SITE(135166), t213660, uint32_t(2)); }); });
}
} }
(void)({ const Value t213662 = P14_88681; ({ const Value t213663[] = {({ const Value t213664[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_3835, undefined, t213664, uint32_t(3)); }), TX(1424)}; invoke(t213662, NM(181), SITE(135167), t213663, uint32_t(2)); }); });
(void)({ const Value t213665 = P14_88681; ({ const Value t213666[] = {({ const Value t213667[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_3835, undefined, t213667, uint32_t(3)); }), Value(0.3), TX(2549), Value(0.7)}; invoke(t213665, NM(183), SITE(135168), t213666, uint32_t(4)); }); });
(void)({ const Value t213668 = P14_88681; ({ const Value t213669[] = {({ const Value t213670[] = {Value((-0.1)), Value((-7.8)), Value(5.0), Value(1.0), Value(0.2)}; call(G.box7_3836, undefined, t213670, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.7)}; invoke(t213668, NM(181), SITE(135169), t213669, uint32_t(3)); }); });
return undefined;
}
// draw 128239
Value w15094(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88820 = c[0]; 
(void)({ const Value t214425 = P14_88820; ({ const Value t214426[] = {({ const Value t214427[] = {Value(0.0), Value(0.0), Value(16.3)}; call(G.ell_3835, undefined, t214427, uint32_t(3)); }), Value(3.1), listed({Value(22.0), Value(23.0), Value(24.0)}), Value(1.0)}; invoke(t214425, NM(183), SITE(135464), t214426, uint32_t(4)); }); });
(void)({ const Value t214428 = P14_88820; ({ const Value t214429[] = {({ const Value t214430[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_3835, undefined, t214430, uint32_t(3)); }), Value(0.7), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.55)}; invoke(t214428, NM(183), SITE(135465), t214429, uint32_t(4)); }); });
(void)({ const Value t214431 = P14_88820; ({ const Value t214432[] = {({ const Value t214433[] = {Value(0.0), Value(0.0), Value(15.0)}; call(G.ell_3835, undefined, t214433, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.9)}; invoke(t214431, NM(183), SITE(135466), t214432, uint32_t(4)); }); });
{ double i_88821 = 0.0;
for (; (i_88821 < 52.0); (i_88821 = (i_88821 + 1.0))) {
{
double a2_88822 = (i_88821 * 0.1208);
(void)({ const Value t214435 = P14_88820; ({ const Value t214436[] = {glue({TX(1643), ({ const Value t214437 = Value((14.9 * std::cos(a2_88822))); ({ const Value t214438[] = {Value(2.0)}; invoke(t214437, NM(174), SITE(135467), t214438, uint32_t(1)); }); }), TX(1), ({ const Value t214439 = Value((14.9 * std::sin(a2_88822))); ({ const Value t214440[] = {Value(2.0)}; invoke(t214439, NM(174), SITE(135468), t214440, uint32_t(1)); }); }), TX(2502), ({ const Value t214441 = Value((15.5 * std::cos(a2_88822))); ({ const Value t214442[] = {Value(2.0)}; invoke(t214441, NM(174), SITE(135469), t214442, uint32_t(1)); }); }), TX(1), ({ const Value t214443 = Value((15.5 * std::sin(a2_88822))); ({ const Value t214444[] = {Value(2.0)}; invoke(t214443, NM(174), SITE(135470), t214444, uint32_t(1)); }); })}), Value(0.2), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)}; invoke(t214435, NM(183), SITE(135471), t214436, uint32_t(4)); }); });
}
} }
for (Walk t214445(listed({Value(4.0), Value(176.0), Value(270.0)})); t214445.next();) { Value a2_88823 = t214445.now();
{
double c2_88824 = std::cos(((num(a2_88823) * M_PI) / 180.0)); double s2_88825 = std::sin(((num(a2_88823) * M_PI) / 180.0)); Value S37_88827 = glue({TX(1643), f15095(4.0, 3.4, c2_88824, s2_88825), TX(2502), f15095(10.0, 2.3, c2_88824, s2_88825), TX(2502), f15095(15.0, 2.8, c2_88824, s2_88825), TX(2502), f15095(15.0, (-2.8), c2_88824, s2_88825), TX(2502), f15095(10.0, (-2.3), c2_88824, s2_88825), TX(2502), f15095(4.0, (-3.4), c2_88824, s2_88825), TX(2503)});
(void)({ const Value t214446 = P14_88820; ({ const Value t214447[] = {S37_88827, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t214446, NM(181), SITE(135472), t214447, uint32_t(2)); }); });
(void)({ const Value t214448 = P14_88820; ({ const Value t214449[] = {S37_88827, Value(0.3), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.7)}; invoke(t214448, NM(183), SITE(135473), t214449, uint32_t(4)); }); });
(void)({ const Value t214450 = P14_88820; ({ const Value t214451[] = {glue({TX(1643), f15095(8.0, 1.0, c2_88824, s2_88825), TX(2502), f15095(13.4, 1.3, c2_88824, s2_88825), TX(2502), f15095(13.4, (-1.3), c2_88824, s2_88825), TX(2502), f15095(8.0, (-1.0), c2_88824, s2_88825), TX(2503)}), TX(1424)}; invoke(t214450, NM(181), SITE(135474), t214451, uint32_t(2)); }); });
}
}
(void)({ const Value t214452 = P14_88820; ({ const Value t214453[] = {({ const Value t214454[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_3835, undefined, t214454, uint32_t(3)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t214452, NM(181), SITE(135475), t214453, uint32_t(2)); }); });
(void)({ const Value t214455 = P14_88820; ({ const Value t214456[] = {({ const Value t214457[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_3835, undefined, t214457, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.5)})})}; invoke(t214455, NM(236), SITE(135476), t214456, uint32_t(4)); }); });
(void)({ const Value t214458 = P14_88820; ({ const Value t214459[] = {({ const Value t214460[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_3835, undefined, t214460, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.9)}; invoke(t214458, NM(183), SITE(135477), t214459, uint32_t(4)); }); });
(void)({ const Value t214461 = P14_88820; ({ const Value t214462[] = {({ const Value t214463[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box7_3836, undefined, t214463, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t214461, NM(181), SITE(135478), t214462, uint32_t(2)); }); });
(void)({ const Value t214464 = P14_88820; ({ const Value t214465[] = {({ const Value t214466[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box7_3836, undefined, t214466, uint32_t(5)); }), Value(0.2), TX(2549), Value(0.7)}; invoke(t214464, NM(183), SITE(135479), t214465, uint32_t(4)); }); });
return undefined;
}
// rear 128716
Value w15109(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88934 = c[0]; 
(void)({ const Value t215241 = P14_88934; ({ const Value t215242[] = {({ const Value t215243[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box6_3787, undefined, t215243, uint32_t(4)); }), TX(1424)}; invoke(t215241, NM(181), SITE(135763), t215242, uint32_t(2)); }); });
(void)({ const Value t215244 = P14_88934; ({ const Value t215245[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t215244, NM(539), SITE(135764), t215245, uint32_t(3)); }); });
(void)({ const Value t215246 = P14_88934; ({ const Value t215247[] = {({ const Value t215248[] = {TX(12748)}; call(G.half2_3782, undefined, t215248, uint32_t(1)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), TX(2510)})})}; invoke(t215246, NM(236), SITE(135765), t215247, uint32_t(4)); }); });
(void)({ const Value t215249 = P14_88934; ({ const Value t215250[] = {Value((-27.0)), Value(24.4), Value(2.9), Value(2.9), Value(false)}; invoke(t215249, NM(743), SITE(135766), t215250, uint32_t(5)); }); });
(void)({ const Value t215251[] = {P14_88934, ({ const Value t215252[] = {G.E47r_3922}; call(G.half2_3782, undefined, t215252, uint32_t(1)); }), Value(165.0), Value(20.0), Value(123.0), Value(78.0)}; call(G.paint2_3789, undefined, t215251, uint32_t(6)); });
{
Value q2_88935 = ({ const Value t215253[] = {TX(12749)}; call(G.half2_3782, undefined, t215253, uint32_t(1)); });
(void)({ const Value t215254 = P14_88934; ({ const Value t215255[] = {q2_88935, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t215254, NM(181), SITE(135767), t215255, uint32_t(2)); }); });
(void)({ const Value t215256 = P14_88934; ({ const Value t215257[] = {q2_88935, Value(88.0), Value(122.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.8)})})}; invoke(t215256, NM(236), SITE(135768), t215257, uint32_t(4)); }); });
}
(void)({ const Value t215258 = P14_88934; ({ const Value t215259[] = {({ const Value t215260[] = {TX(12750)}; call(G.half2_3782, undefined, t215260, uint32_t(1)); }), Value(116.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t215258, NM(236), SITE(135769), t215259, uint32_t(4)); }); });
(void)({ const Value t215261 = P14_88934; ({ const Value t215262[] = {({ const Value t215263[] = {TX(12751)}; call(G.half2_3782, undefined, t215263, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t215261, NM(181), SITE(135770), t215262, uint32_t(2)); }); });
(void)({ const Value t215264 = P14_88934; ({ const Value t215265[] = {({ const Value t215266[] = {TX(12752)}; call(G.half2_3782, undefined, t215266, uint32_t(1)); }), Value(90.0), Value(115.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t215264, NM(236), SITE(135771), t215265, uint32_t(4)); }); });
(void)({ const Value t215267 = P14_88934; ({ const Value t215268[] = {({ const Value t215269[] = {TX(12753)}; call(G.shut_3784, undefined, t215269, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.7)}; invoke(t215267, NM(96), SITE(135772), t215268, uint32_t(3)); }); });
(void)({ const Value t215270 = P14_88934; ({ const Value t215271[] = {({ const Value t215272[] = {TX(12754)}; call(G.shut_3784, undefined, t215272, uint32_t(1)); }), Value(82.0), Value(116.0), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t215270, NM(1806), SITE(135773), t215271, uint32_t(4)); }); });
(void)({ const Value t215273 = P14_88934; ({ const Value t215274[] = {({ const Value t215275[] = {TX(12755)}; call(G.run4_3785, undefined, t215275, uint32_t(1)); }), Value(0.7), TX(1423), Value(0.85)}; invoke(t215273, NM(1805), SITE(135774), t215274, uint32_t(4)); }); });
(void)({ const Value t215276 = P14_88934; ({ const Value t215277[] = {({ const Value t215278[] = {TX(12756)}; call(G.half2_3782, undefined, t215278, uint32_t(1)); }), Value(87.0), Value(91.8), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)})})})}; invoke(t215276, NM(236), SITE(135775), t215277, uint32_t(4)); }); });
for (Walk t215279(listed({Value(89.2), Value(90.6)})); t215279.next();) { Value y_88936 = t215279.now();
(void)({ const Value t215280 = P14_88934; ({ const Value t215281[] = {({ const Value t215282[] = {glue({TX(9429), add(y_88936, Value(0.3)), TX(12757), y_88936, TX(12758), Value((num(y_88936) - 0.3))})}; call(G.arch2_3783, undefined, t215282, uint32_t(1)); }), Value(0.35), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.5)}; invoke(t215280, NM(183), SITE(135776), t215281, uint32_t(4)); }); });
}
(void)({ const Value t215283 = P14_88934; ({ const Value t215284[] = {({ const Value t215285[] = {TX(12759)}; call(G.half2_3782, undefined, t215285, uint32_t(1)); }), Value(69.0), Value(88.4), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t215283, NM(236), SITE(135777), t215284, uint32_t(4)); }); });
(void)({ const Value t215286 = P14_88934; ({ const Value t215287[] = {({ const Value t215288[] = {TX(12760)}; call(G.run4_3785, undefined, t215288, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.6)}; invoke(t215286, NM(183), SITE(135778), t215287, uint32_t(4)); }); });
(void)({ const Value t215289 = P14_88934; ({ const Value t215290[] = {({ const Value t215291[] = {Value(39.0), Value(57.6), Value(37.6), Value(11.0), Value(1.0)}; call(G.box6_3787, undefined, t215291, uint32_t(5)); }), TX(1424), Value(0.9)}; invoke(t215289, NM(96), SITE(135779), t215290, uint32_t(3)); }); });
(void)({ const Value t215292 = P14_88934; ({ const Value t215293[] = {TX(1857), ({ const Value t215294[] = {TX(12761)}; call(G.shut_3784, undefined, t215294, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(32.0)})}; invoke(t215292, NM(257), SITE(135780), t215293, uint32_t(3)); }); });
(void)({ const Value t215295 = P14_88934; ({ const Value t215296[] = {TX(46), ({ const Value t215297[] = {TX(12762)}; call(G.shut_3784, undefined, t215297, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t215295, NM(257), SITE(135781), t215296, uint32_t(3)); }); });
(void)({ const Value t215298 = P14_88934; ({ const Value t215299[] = {TX(2524), ({ const Value t215300[] = {TX(12763)}; call(G.shut_3784, undefined, t215300, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(188.0)})}; invoke(t215298, NM(257), SITE(135782), t215299, uint32_t(3)); }); });
(void)({ const Value t215301[] = {P14_88934, ({ const Value t215302[] = {Value(40.0), Value(58.6), Value(35.4), Value(9.0)}; call(G.box6_3787, undefined, t215302, uint32_t(4)); }), Value(58.0), Value(68.0)}; call(G.lens2_3921, undefined, t215301, uint32_t(4)); });
for (Walk t215303(listed({Value(61.6), Value(64.6)})); t215303.next();) { Value y_88937 = t215303.now();
(void)({ const Value t215304 = P14_88934; ({ const Value t215305[] = {glue({TX(9408), y_88937, TX(12764)}), Value(0.25), TX(1424), Value(0.35)}; invoke(t215304, NM(1805), SITE(135783), t215305, uint32_t(4)); }); });
}
(void)({ const Value t215306 = P14_88934; ({ const Value t215307[] = {({ const Value t215308[] = {Value(0.0), Value(63.4), Value(1.8)}; call(G.ov2_3786, undefined, t215308, uint32_t(3)); }), TX(1423), Value(0.9)}; invoke(t215306, NM(181), SITE(135784), t215307, uint32_t(3)); }); });
(void)({ const Value t215309 = P14_88934; ({ const Value t215310[] = {({ const Value t215311[] = {Value(0.0), Value(63.4), Value(0.8)}; call(G.ov2_3786, undefined, t215311, uint32_t(3)); }), TX(1424)}; invoke(t215309, NM(181), SITE(135785), t215310, uint32_t(2)); }); });
(void)({ const Value t215312 = P14_88934; ({ const Value t215313[] = {({ const Value t215314[] = {TX(12765)}; call(G.half2_3782, undefined, t215314, uint32_t(1)); }), Value(33.0), Value(51.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(1423)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t215312, NM(236), SITE(135786), t215313, uint32_t(4)); }); });
(void)({ const Value t215315 = P14_88934; ({ const Value t215316[] = {({ const Value t215317[] = {TX(12766)}; call(G.half2_3782, undefined, t215317, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t215315, NM(236), SITE(135787), t215316, uint32_t(4)); }); });
(void)({ const Value t215318 = P14_88934; ({ const Value t215319[] = {({ const Value t215320[] = {TX(12765)}; call(G.half2_3782, undefined, t215320, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t215318, NM(183), SITE(135788), t215319, uint32_t(4)); }); });
(void)({ const Value t215321 = P14_88934; ({ const Value t215322[] = {({ const Value t215323[] = {TX(12767)}; call(G.half2_3782, undefined, t215323, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t215321, NM(181), SITE(135789), t215322, uint32_t(3)); }); });
(void)({ const Value t215324 = P14_88934; ({ const Value t215325[] = {({ const Value t215326[] = {TX(12768)}; call(G.half2_3782, undefined, t215326, uint32_t(1)); }), Value(21.0), Value(33.4), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t215324, NM(236), SITE(135790), t215325, uint32_t(4)); }); });
(void)({ const Value t215327 = P14_88934; ({ const Value t215328[] = {Value(0.0), Value(43.0), Value(52.0), Value(11.6)}; invoke(t215327, NM(573), SITE(135791), t215328, uint32_t(4)); }); });
(void)({ const Value t215329 = P14_88934; ({ const Value t215330[] = {({ const Value t215331[] = {Value(52.0), Value(42.6), Value(1.4)}; call(G.ov2_3786, undefined, t215331, uint32_t(3)); }), TX(1424), Value(0.85)}; invoke(t215329, NM(96), SITE(135792), t215330, uint32_t(3)); }); });
(void)({ const Value t215332 = P14_88934; ({ const Value t215333[] = {({ const Value t215334[] = {TX(12769)}; call(G.arch2_3783, undefined, t215334, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.7)}; invoke(t215332, NM(183), SITE(135793), t215333, uint32_t(4)); }); });
(void)({ const Value t215335 = P14_88934; ({ const Value t215336[] = {({ const Value t215337[] = {TX(12770)}; call(G.run4_3785, undefined, t215337, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t215335, NM(1805), SITE(135794), t215336, uint32_t(4)); }); });
return undefined;
}
// hole3 130443
Value w15181(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89367 = c[0]; Value pts3_89368 = c[1]; Value t218640 = c[2]; if (t218640.undef()) t218640 = Value(object()); Value o_89369 = t218640; 
Value d_89370 = glue({TX(1643), ({ const Value t218643 = ({ const Value t218641 = pts3_89368; ({ const Value t218642[] = {Value(function(w15182, "", 1, {}, 2))}; invoke(t218641, NM(16), SITE(136956), t218642, uint32_t(1)); }); }); ({ const Value t218644[] = {TX(2502)}; invoke(t218643, NM(17), SITE(136957), t218644, uint32_t(1)); }); }), TX(2503)}); Value ys_89371 = ({ const Value t218645 = pts3_89368; ({ const Value t218646[] = {Value(function(w15183, "", 1, {}, 2))}; invoke(t218645, NM(16), SITE(136958), t218646, uint32_t(1)); }); }); double y02_89372 = num(({ const Value t218647 = global(NM(14), SITE(136959)); ({ Arr* t218648 = array(1); spread(t218648, ys_89371); const Value t218648r = invoke(t218647, NM(287), SITE(136960), t218648->a, uint32_t(t218648->n)); keep(t218648); t218648r; }); })); double y12_89373 = num(({ const Value t218649 = global(NM(14), SITE(136961)); ({ Arr* t218650 = array(1); spread(t218650, ys_89371); const Value t218650r = invoke(t218649, NM(288), SITE(136962), t218650->a, uint32_t(t218650->n)); keep(t218650); t218650r; }); })); bool both_89374 = !truthy(get(o_89369, NM(852), SITE(136963))); Value rim4_89375 = (truthy(({ const Value t218651[] = {P14_89367}; call(G.pale_3957, undefined, t218651, uint32_t(1)); })) ? listed({TX(1424), Value(0.2)}) : listed({TX(1575), Value(0.19)})); Value L3_89376 = (both_89374 ? TX(8824) : TX(3343));
(void)({ const Value t218652 = P14_89367; const Value t218653 = element(t218652, L3_89376); ({ Arr* t218654 = array(3); t218654->push(d_89370); t218654->push(({ const Value t218655 = get(o_89369, NM(3243), SITE(136964)); !t218655.none() ? t218655 : Value(1.7); })); spread(t218654, rim4_89375); const Value t218654r = call(t218653, t218652, t218654->a, uint32_t(t218654->n)); keep(t218654); t218654r; }); });
(void)({ const Value t218656 = P14_89367; const Value t218657 = element(t218656, (both_89374 ? TX(10780) : TX(1356))); ({ const Value t218658[] = {d_89370, Value(y02_89372), Value(y12_89373), listed({listed({Value(0.0), listed({Value(9.0), Value(11.0), Value(12.0)}), Value(1.0)}), listed({Value((1.0 - num(({ const Value t218659 = get(o_89369, NM(341), SITE(136965)); !t218659.none() ? t218659 : Value(0.4); })))), listed({Value(15.0), Value(17.0), Value(18.0)}), Value(1.0)}), listed({Value(1.0), TX(1766), Value(1.0)})})}; call(t218657, t218656, t218658, uint32_t(4)); }); });
(void)({ const Value t218660 = P14_89367; const Value t218661 = element(t218660, L3_89376); ({ const Value t218662[] = {d_89370, Value(0.3), TX(2505), Value(0.7)}; call(t218661, t218660, t218662, uint32_t(4)); }); });


if (truthy(get(o_89369, NM(839), SITE(136966)))) {
{
double w_89394 = (((y12_89373 - y02_89372) / num(get(o_89369, NM(839), SITE(136967)))) * 0.46);
(void)f15185(get(o_89369, NM(839), SITE(136968)), w_89394, TX(1416), 1.0, 0.0, y02_89372, y12_89373, P14_89367, L3_89376, pts3_89368);
(void)f15185(get(o_89369, NM(839), SITE(136969)), (w_89394 * 0.34), TX(1355), 0.8, (w_89394 * 0.3), y02_89372, y12_89373, P14_89367, L3_89376, pts3_89368);
}
}
if (truthy(get(o_89369, NM(1276), SITE(136970)))) {
{
(void)f15185(Value(Jround(((y12_89373 - y02_89372) / num(get(o_89369, NM(1276), SITE(136971)))))), 0.3, TX(2531), 0.34, 0.0, y02_89372, y12_89373, P14_89367, L3_89376, pts3_89368);
Value xs_89395 = ({ const Value t218663 = pts3_89368; ({ const Value t218664[] = {Value(function(w15186, "", 1, {}, 2))}; invoke(t218663, NM(16), SITE(136972), t218664, uint32_t(1)); }); }); double x02_89396 = num(({ const Value t218665 = global(NM(14), SITE(136973)); ({ Arr* t218666 = array(1); spread(t218666, xs_89395); const Value t218666r = invoke(t218665, NM(287), SITE(136974), t218666->a, uint32_t(t218666->n)); keep(t218666); t218666r; }); })); double n3_89397 = Jround(({ double t218669 = (num(({ const Value t218667 = global(NM(14), SITE(136975)); ({ Arr* t218668 = array(1); spread(t218668, xs_89395); const Value t218668r = invoke(t218667, NM(288), SITE(136976), t218668->a, uint32_t(t218668->n)); keep(t218668); t218668r; }); })) - x02_89396); (t218669 / num(get(o_89369, NM(1276), SITE(136977)))); }));
{ double i_89399 = 1.0;
for (; (i_89399 < n3_89397); (i_89399 = (i_89399 + 1.0))) {
{
double x_89400 = (x02_89396 + ({ double t218671 = i_89399; (t218671 * num(get(o_89369, NM(1276), SITE(136978)))); }));
Value a2_89401 = null; Value b_89402 = null;
{ double y_89403 = (y02_89372 + 0.3);
for (; (y_89403 < y12_89373); (void)(y_89403 = (y_89403 + 0.6))) {
{
Value c2_89404 = f15184(y_89403, pts3_89368);
if (truthy(({ const Value t218674 = ({ const Value t218673 = c2_89404; !truthy(t218673) ? t218673 : Value(less(element(c2_89404, 0.0), Value(x_89400), 0)); }); !truthy(t218674) ? t218674 : Value(less(element(c2_89404, 1.0), Value(x_89400), 1)); }))) {
{
(void)({ Value t218675 = a2_89401; if (t218675.none()) { t218675 = Value(y_89403); a2_89401 = t218675; } t218675; });
(void)(b_89402 = Value(y_89403));
}
}
}
} }
if ((!equal(a2_89401, null) && ({ Value t218676 = b_89402; less(t218676, a2_89401, 1); }))) {
(void)({ const Value t218677 = P14_89367; const Value t218678 = element(t218677, L3_89376); ({ const Value t218679[] = {glue({TX(1643), ({ const Value t218680[] = {Value(x_89400)}; call(G.N5_3952, undefined, t218680, uint32_t(1)); }), TX(1), ({ const Value t218681[] = {a2_89401}; call(G.N5_3952, undefined, t218681, uint32_t(1)); }), TX(2502), ({ const Value t218682[] = {Value(x_89400)}; call(G.N5_3952, undefined, t218682, uint32_t(1)); }), TX(1), ({ const Value t218683[] = {b_89402}; call(G.N5_3952, undefined, t218683, uint32_t(1)); })}), Value(0.3), TX(2531), Value(0.34)}; call(t218678, t218677, t218679, uint32_t(4)); }); });
}
}
} }
}
}
return undefined;
}
// add9 131018
Value w15256(const Call& c) { (void)c;     Value a2_89765 = c[0]; Value b_89766 = c[1]; Value t219517 = c[2]; if (t219517.undef()) t219517 = Value(1.0); Value k_89767 = t219517; 
return ({ const Value t219518 = a2_89765; ({ const Value t219519[] = {Value(function(w15257, "", 2, {b_89766, k_89767}, 2))}; invoke(t219518, NM(16), SITE(137094), t219519, uint32_t(1)); }); });
}
// draw 132576
Value w15460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90698 = c[0]; Value K_90699 = c[1]; Value st4_90700 = c[2]; Value s2_90701 = c[3]; 
(void)({ const double t221594 = 0.0; set(self, NM(3280), Value(t221594), SITE(138793)); t221594; });
(void)({ const Value t221595 = self; ({ const Value t221596[] = {A3_90698, K_90699, s2_90701}; invoke(t221595, NM(2650), SITE(138794), t221596, uint32_t(3)); }); });
const Value t221598 = ({ const Value t221597 = get(self, NM(312), SITE(138795)); !truthy(t221597) ? t221597 : made(SHAPE(2135), {get(self, NM(312), SITE(138796)), get(A3_90698, NM(4), SITE(138797))}); }); needObject(t221598); Value gl_90702 = get(t221598, NM(312), SITE(138798)); Value w_90703 = get(t221598, NM(4), SITE(138799)); Value here3_90704 = get(K_90699, NM(120), SITE(138800)); Value q2_90705 = made(SHAPE(2136), {get(st4_90700, NM(122), SITE(138801)), ({ const Value t221599 = get(here3_90704, NM(103), SITE(138802)); truthy(t221599) ? t221599 : Value(0.0); }), get(here3_90704, NM(104), SITE(138803)), Value(1.0)}); Value l_90706 = (truthy(get(A3_90698, NM(325), SITE(138807))) ? ({ Value t221600 = add(s2_90701, Value(1.0)); Value t221601 = add(s2_90701, Value(G.FAR11_4035)); Value t221602 = get(st4_90700, NM(123), SITE(138804)); f4648(w_90703, t221600, t221601, t221602, get(st4_90700, NM(122), SITE(138805))); }) : ({ Value t221603 = add(s2_90701, Value(1.0)); Value t221604 = add(s2_90701, Value(G.FAR11_4035)); f31(w_90703, t221603, t221604, get(st4_90700, NM(123), SITE(138806)), q2_90705); }));
if (!truthy(lengthOf(l_90706, SITE(138808)))) {
{
if (truthy(({ const Value t221609 = get(self, NM(122), SITE(138809)); !truthy(t221609) ? t221609 : Value((({ const Value t221605 = self; const Value t221607 = get(t221605, NM(1864), SITE(138810)); const double t221608 = (num(t221607) + 1.0); set(t221605, NM(1864), Value(t221608), SITE(138811)); t221608; }) > 1200.0)); }))) {
(void)({ const Value t221610 = self; invoke(t221610, NM(913), SITE(138812), nullptr, uint32_t(0)); });
}
return Value(0.0);
}
}
(void)({ const double t221611 = 0.0; set(self, NM(1864), Value(t221611), SITE(138813)); t221611; });
Value key7_90707 = ({ Value t221613 = ({ Value t221612 = get(get(w_90703, NM(78), SITE(138814)), NM(49), SITE(138815)); add(t221612, (less(get(q2_90705, NM(104), SITE(138817)), Value(21.0), 1) ? TX(522) : (less(get(q2_90705, NM(104), SITE(138816)), Value(8.0), 0) ? TX(1597) : TX(2)))); }); add(t221613, (less(get(q2_90705, NM(103), SITE(138818)), Value(0.25), 1) ? TX(1390) : TX(2))); });
if (!truthy(get(self, NM(122), SITE(138819)))) {
{
(void)({ const Value t221618 = ({ const Value t221614 = gl_90702; ({ const Value t221615[] = {Value(({ double t221616 = G.W6_4029; (t221616 * G.COLS4_4033); })), Value(({ double t221617 = G.H5_4030; (t221617 * G.KINDS_314); }))}; invoke(t221614, NM(1321), SITE(138820), t221615, uint32_t(2)); }); }); set(self, NM(122), t221618, SITE(138821)); t221618; });
(void)({ const double t221619 = 0.0; set(self, NM(115), Value(t221619), SITE(138822)); t221619; });
(void)({ const Value t221620 = key7_90707; set(self, NM(193), t221620, SITE(138823)); t221620; });
}
}
if ((!equal(key7_90707, get(self, NM(193), SITE(138824))) && ({ Value t221621 = get(self, NM(115), SITE(138825)); less(t221621, Value((G.KINDS_314 * 2.0)), 3); }))) {
{
(void)({ const Value t221622 = key7_90707; set(self, NM(193), t221622, SITE(138826)); t221622; });
(void)({ const double t221623 = 0.0; set(self, NM(115), Value(t221623), SITE(138827)); t221623; });
(void)({ const double t221624 = 1.0; set(self, NM(1637), Value(t221624), SITE(138828)); t221624; });
}
}
if (({ Value t221625 = get(self, NM(115), SITE(138829)); less(t221625, Value(G.KINDS_314), 0); })) {
{
(void)({ const Value t221626 = self; ({ const Value t221627[] = {get(w_90703, NM(78), SITE(138830)), Value(({ const Value t221628 = self; const double t221630 = num(get(t221628, NM(115), SITE(138831))); const double t221631 = (t221630 + 1.0); set(t221628, NM(115), Value(t221631), SITE(138832)); t221630; })), q2_90705}; invoke(t221626, NM(1380), SITE(138833), t221627, uint32_t(3)); }); });
if (({ Value t221632 = get(self, NM(115), SITE(138834)); equal(t221632, Value(G.KINDS_314)); })) {
{
(void)({ const double t221633 = (G.KINDS_314 * 2.0); set(self, NM(115), Value(t221633), SITE(138835)); t221633; });
(void)({ const double t221634 = 0.0; set(self, NM(1637), Value(t221634), SITE(138836)); t221634; });
}
}
}
}
if ((({ Value t221635 = get(self, NM(115), SITE(138837)); less(t221635, Value(G.KINDS_314), 0); }) && !truthy(get(self, NM(1637), SITE(138838))))) {
return Value(0.0);
}
const Value t221636 = A3_90698; needObject(t221636); Value T4_90708 = get(t221636, NM(1433), SITE(138839)); Value eye4_90709 = get(t221636, NM(805), SITE(138840)); Value d_90710 = get(self, NM(217), SITE(138841));
for (Walk t221637(l_90706); t221637.next();) { Value p_90714 = t221637.now();
{
Value e_90715 = ({ const Value t221638 = T4_90708; ({ const Value t221639[] = {get(p_90714, NM(83), SITE(138842)), Value(object())}; invoke(t221638, NM(53), SITE(138843), t221639, uint32_t(2)); }); });
(void)({ const double t221643 = ({ Value t221642 = ({ Value t221641 = get(e_90715, NM(7), SITE(138844)); add(t221641, Value(({ double t221640 = std::cos(num(get(e_90715, NM(95), SITE(138845)))); (t221640 * num(get(p_90714, NM(112), SITE(138846)))); }))); }); (num(t221642) - num(element(eye4_90709, 0.0))); }); set(p_90714, NM(7), Value(t221643), SITE(138847)); t221643; });
(void)({ const double t221647 = ({ Value t221646 = ({ const Value t221644 = w_90703; ({ const Value t221645[] = {get(p_90714, NM(83), SITE(138848))}; invoke(t221644, NM(40), SITE(138849), t221645, uint32_t(1)); }); }); (num(t221646) - num(element(eye4_90709, 1.0))); }); set(p_90714, NM(8), Value(t221647), SITE(138850)); t221647; });
(void)({ const double t221651 = ({ Value t221650 = ({ Value t221649 = get(e_90715, NM(108), SITE(138851)); add(t221649, Value(({ double t221648 = std::sin(num(get(e_90715, NM(95), SITE(138852)))); (t221648 * num(get(p_90714, NM(112), SITE(138853)))); }))); }); (num(t221650) - num(element(eye4_90709, 2.0))); }); set(p_90714, NM(4), Value(t221651), SITE(138854)); t221651; });
(void)({ const double t221653 = ({ Value t221652 = get(p_90714, NM(7), SITE(138855)); Jhypot(num(t221652), num(get(p_90714, NM(4), SITE(138856)))); }); set(p_90714, NM(337), Value(t221653), SITE(138857)); t221653; });
(void)({ const double t221655 = ({ double t221654 = std::sin(num(get(e_90715, NM(95), SITE(138858)))); (t221654 * num(get(p_90714, NM(114), SITE(138859)))); }); set(p_90714, NM(965), Value(t221655), SITE(138860)); t221655; });
(void)({ const double t221657 = ({ double t221656 = (-std::cos(num(get(e_90715, NM(95), SITE(138861))))); (t221656 * num(get(p_90714, NM(114), SITE(138862)))); }); set(p_90714, NM(3282), Value(t221657), SITE(138863)); t221657; });
}
}
(void)({ const Value t221658 = l_90706; ({ const Value t221659[] = {Value(function(w15461, "", 2, {}, 2))}; invoke(t221658, NM(67), SITE(138864), t221659, uint32_t(1)); }); });
double j_90711 = 0.0;
if (({ Value t221660 = lengthOf(l_90706, SITE(138865)); less(t221660, Value(G.MOST13_4034), 1); })) {
(void)({ const Value t221661 = l_90706; ({ const Value t221662[] = {Value(0.0), Value(({ Value t221663 = lengthOf(l_90706, SITE(138866)); (num(t221663) - G.MOST13_4034); }))}; invoke(t221661, NM(318), SITE(138867), t221662, uint32_t(2)); }); });
}
for (Walk t221664(l_90706); t221664.next();) { Value p_90718 = t221664.now();
{
if ((({ Value t221665 = get(p_90718, NM(337), SITE(138868)); less(t221665, Value(G.FAR11_4035), 1); }) || less(get(p_90718, NM(337), SITE(138869)), Value(1.4), 0))) {
continue;
}
Value a2_90719 = ({ const Value t221666 = get(p_90718, NM(337), SITE(138870)); truthy(t221666) ? t221666 : Value(1.0); }); double ex_90720 = ((-num(get(p_90718, NM(7), SITE(138871)))) / num(a2_90719)); double ez_90721 = ((-num(get(p_90718, NM(4), SITE(138872)))) / num(a2_90719)); double to_90722 = ({ double t221667 = (num(get(p_90718, NM(965), SITE(138873))) * ex_90720); (t221667 + (num(get(p_90718, NM(3282), SITE(138874))) * ez_90721)); }); double step4_90723 = (({ Value t221669 = get(p_90718, NM(111), SITE(138876)); equal(t221669, ({ 0.0; undefined; })); }) ? 0.0 : Jmod((Jmod(({ Value t221668 = get(p_90718, NM(111), SITE(138875)); (num(t221668) / G.TAU59_4036); }), 1.0) + 1.0), 1.0)); double cx_90724 = (-ez_90721); double cz_90725 = ex_90720;
Value f3_90726 = undefined; double flip4_90727 = 1.0;
if (({ Value t221670 = get(p_90718, NM(111), SITE(138877)); equal(t221670, ({ 0.0; undefined; })); })) {
{
(void)(f3_90726 = Value(20.0));
(void)(flip4_90727 = ((({ double t221671 = (num(get(p_90718, NM(965), SITE(138878))) * cx_90724); (t221671 + (num(get(p_90718, NM(3282), SITE(138879))) * cz_90725)); }) < 0.0) ? (-1.0) : 1.0));
if (((std::fabs(to_90722) > 0.8) && !equal(get(p_90718, NM(113), SITE(138880)), TX(58)))) {
(void)(f3_90726 = Value(21.0));
}
}
} else {
if ((to_90722 > 0.74)) {
(void)(f3_90726 = Value(std::floor((step4_90723 * 6.0))));
} else {
if ((to_90722 < (-0.74))) {
(void)(f3_90726 = Value((6.0 + std::floor((step4_90723 * 6.0)))));
} else {
{
(void)(f3_90726 = Value((12.0 + std::floor((step4_90723 * 8.0)))));
(void)(flip4_90727 = ((({ double t221672 = (num(get(p_90718, NM(965), SITE(138881))) * cx_90724); (t221672 + (num(get(p_90718, NM(3282), SITE(138882))) * cz_90725)); }) < 0.0) ? (-1.0) : 1.0));
}
}
}
}
(void)({ const Value t221673 = f3_90726; set(p_90718, NM(181), t221673, SITE(138883)); t221673; });
(void)({ const double t221674 = flip4_90727; set(p_90718, NM(985), Value(t221674), SITE(138884)); t221674; });
double u0_90728 = ({ Value t221675 = add(f3_90726, Value(0.02)); (num(t221675) / G.COLS4_4033); }); double u1_90729 = ({ Value t221676 = add(f3_90726, Value(0.98)); (num(t221676) / G.COLS4_4033); }); double v0_90730 = ({ Value t221677 = get(p_90718, NM(115), SITE(138885)); (num(t221677) / G.KINDS_314); }); double v1_90731 = ({ Value t221678 = add(get(p_90718, NM(115), SITE(138886)), Value(1.0)); (num(t221678) / G.KINDS_314); }); double x02_90732 = ((-G.WIDE12_4032) / 2.0); double x12_90733 = (G.WIDE12_4032 / 2.0); double y02_90734 = ({ double t221679 = ((-5.0) / G.H5_4030); (t221679 * G.HIGH2_4031); }); double y12_90735 = ({ double t221681 = G.HIGH2_4031; (t221681 - ({ double t221680 = (5.0 / G.H5_4030); (t221680 * G.HIGH2_4031); })); });
for (Walk t221682(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t221682.next();) { const Value t221683 = listOf(t221682.now()); Value u_90736 = element(t221683, 0.0); Value v_90737 = element(t221683, 1.0);
{
double X_90738 = (truthy(u_90736) ? x12_90733 : x02_90732);
(void)({ double t221686 = ({ const double t221684 = j_90711; j_90711 = (t221684 + 1.0); t221684; }); ({ const Value t221685 = add(get(p_90718, NM(7), SITE(138887)), Value((cx_90724 * X_90738))); put(d_90710, Value(t221686), t221685); t221685; }); });
(void)({ double t221690 = ({ const double t221688 = j_90711; j_90711 = (t221688 + 1.0); t221688; }); ({ const Value t221689 = ({ Value t221687 = get(p_90718, NM(8), SITE(138888)); add(t221687, Value((truthy(v_90737) ? y02_90734 : y12_90735))); }); put(d_90710, Value(t221690), t221689); t221689; }); });
(void)({ double t221693 = ({ const double t221691 = j_90711; j_90711 = (t221691 + 1.0); t221691; }); ({ const Value t221692 = add(get(p_90718, NM(4), SITE(138889)), Value((cz_90725 * X_90738))); put(d_90710, Value(t221693), t221692); t221692; }); });
(void)({ double t221697 = ({ const double t221695 = j_90711; j_90711 = (t221695 + 1.0); t221695; }); ({ const double t221696 = (({ double t221694 = (truthy(u_90736) ? 1.0 : 0.0); (t221694 == ((flip4_90727 > 0.0) ? 1.0 : 0.0)); }) ? u1_90729 : u0_90728); put(d_90710, Value(t221697), Value(t221696)); t221696; }); });
(void)({ double t221700 = ({ const double t221698 = j_90711; j_90711 = (t221698 + 1.0); t221698; }); ({ const double t221699 = (truthy(v_90737) ? v1_90731 : v0_90730); put(d_90710, Value(t221700), Value(t221699)); t221699; }); });
}
}
}
}
if (!truthy(j_90711)) {
return Value(0.0);
}
(void)({ const Value t221701 = self; ({ const Value t221702[] = {A3_90698, l_90706}; invoke(t221701, NM(3283), SITE(138890), t221702, uint32_t(2)); }); });
(void)({ const Value t221703 = gl_90702; ({ const Value t221704[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t221703, NM(179), SITE(138891), t221704, uint32_t(2)); }); });
Value D9_90712 = ({ const Value t221708 = ({ Value t221706; t221706 = ({ const Value t221707 = get(gl_90702, NM(3273), SITE(138892)); if (t221707.none()) goto L221705; get(t221707, NM(3274), SITE(138893)); }); L221705: t221706; }); truthy(t221708) ? t221708 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); double g_90713 = ({ Value t221711 = ({ const Value t221709[] = {w_90703, s2_90701}; call(G.glowOf2_320, undefined, t221709, uint32_t(2)); }); (num(t221711) * num(({ const Value t221710 = get(get(K_90699, NM(171), SITE(138894)), NM(203), SITE(138895)); truthy(t221710) ? t221710 : Value(0.0); }))); });
(void)({ const Value t221712 = gl_90702; ({ const Value t221713[] = {TX(3002), (truthy(get(A3_90698, NM(325), SITE(138898))) ? ({ const Value t221714 = get(A3_90698, NM(325), SITE(138896)); ({ const Value t221715[] = {s2_90701}; invoke(t221714, NM(332), SITE(138897), t221715, uint32_t(1)); }); }) : listed({add(element(D9_90712, 0.0), Value((0.4 * g_90713))), add(element(D9_90712, 1.0), Value((0.335 * g_90713))), add(element(D9_90712, 2.0), Value((0.25 * g_90713)))}))}; invoke(t221712, NM(179), SITE(138899), t221713, uint32_t(2)); }); });
(void)({ const Value t221716 = gl_90702; ({ const Value t221717[] = {TX(13403), listed({Value(0.0), Value(1.0), Value(G.FAR11_4035), Value(0.0)})}; invoke(t221716, NM(179), SITE(138900), t221717, uint32_t(2)); }); });
(void)({ const Value t221718 = gl_90702; ({ const Value t221719[] = {get(self, NM(122), SITE(138901))}; invoke(t221718, NM(919), SITE(138902), t221719, uint32_t(1)); }); });
(void)({ const Value t221720 = gl_90702; ({ const Value t221721[] = {TX(2420), d_90710, Value(j_90711)}; invoke(t221720, NM(790), SITE(138903), t221721, uint32_t(3)); }); });
return lengthOf(l_90706, SITE(138904));
}
// function 134268
Value w15590(const Call& c) { (void)c;     Value a2_91586 = c[0]; Value b_91587 = c[1]; 
return Value(({ Value t224266 = get(b_91587, NM(77), SITE(141236)); (num(t224266) - num(get(a2_91586, NM(77), SITE(141237)))); }));
}
// function 134351
Value w15600(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value gl_91494 = c.fn->held_()[0]; const Value sc_91532 = c.fn->held_()[1]; const Value s2_91493 = c.fn->held_()[2]; const Value eye4_91515 = c.fn->held_()[3]; const Value lit6_91533 = c.fn->held_()[4];  Value w2_91608 = c[0]; 
(void)({ const Value t224292 = gl_91494; ({ const Value t224293[] = {TX(13403), listed({Value(0.0), Value(0.0), Value(1000000.0), w2_91608})}; invoke(t224292, NM(179), SITE(141256), t224293, uint32_t(2)); }); });
for (Walk t224294(({ const Value t224299 = ({ const Value t224297 = ({ Arr* t224295 = array(1); spread(t224295, ({ const Value t224296 = get(sc_91532, NM(337), SITE(141257)); invoke(t224296, NM(1296), SITE(141258), nullptr, uint32_t(0)); })); Value{t224295}; }); ({ const Value t224298[] = {Value(function(w15601, "", 1, {s2_91493}, 2))}; invoke(t224297, NM(52), SITE(141259), t224298, uint32_t(1)); }); }); ({ const Value t224300[] = {Value(function(w15602, "", 2, {}, 2))}; invoke(t224299, NM(67), SITE(141260), t224300, uint32_t(1)); }); })); t224294.next();) { Value q2_91612 = t224294.now();
{
(void)({ const Value t224301 = gl_91494; ({ const Value t224302[] = {get(q2_91612, NM(122), SITE(141261))}; invoke(t224301, NM(919), SITE(141262), t224302, uint32_t(1)); }); });
(void)f15597(q2_91612, gl_91494, lit6_91533);
Value e_91613 = ({ const Value t224303 = self; ({ const Value t224304[] = {q2_91612, eye4_91515}; invoke(t224303, NM(3353), SITE(141263), t224304, uint32_t(2)); }); }); double d_91614 = ({ const double t224306 = ({ Value t224305 = element(e_91613, 0.0); Jhypot(num(t224305), num(element(e_91613, 2.0))); }); truthy(t224306) ? t224306 : 1.0; });
(void)({ const Value t224307 = gl_91494; ({ const Value t224308[] = {TX(2491), e_91613}; invoke(t224307, NM(179), SITE(141264), t224308, uint32_t(2)); }); });
(void)({ const Value t224309 = gl_91494; ({ const Value t224310[] = {TX(508), (truthy(get(q2_91612, NM(978), SITE(141268))) ? listed({Value(0.0), Value(0.0)}) : (truthy(get(q2_91612, NM(637), SITE(141267))) ? listed({Value(std::sin(num(get(q2_91612, NM(95), SITE(141265))))), Value((-std::cos(num(get(q2_91612, NM(95), SITE(141266))))))}) : listed({Value(((-num(element(e_91613, 2.0))) / d_91614)), Value((num(element(e_91613, 0.0)) / d_91614))})))}; invoke(t224309, NM(179), SITE(141269), t224310, uint32_t(2)); }); });
(void)({ const Value t224311 = gl_91494; ({ const Value t224312[] = {get(q2_91612, NM(235), SITE(141270))}; invoke(t224311, NM(307), SITE(141271), t224312, uint32_t(1)); }); });
}
}
return undefined;
}
// roll 134990
Value w15681(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_92074 = c[0]; Value t225277 = c[1]; if (t225277.undef()) t225277 = Value(4.0); Value h4_92075 = t225277; Value t225278 = c[2]; if (t225278.undef()) t225278 = Value(0.75); Value a2_92076 = t225278; 
(void)({ const Value t225279 = self; ({ const Value t225280[] = {({ const Value t225281 = self; ({ const Value t225282[] = {Value(0.0), h4_92075}; invoke(t225281, NM(1169), SITE(142041), t225282, uint32_t(2)); }); }), listed({listed({Value(0.0), col_92074, Value(0.0)}), listed({Value(0.55), col_92074, Value((num(a2_92076) * 0.35))}), listed({Value(1.0), col_92074, a2_92076})})}; invoke(t225279, NM(236), SITE(142042), t225280, uint32_t(2)); }); });
return undefined;
}
// sink 135070
Value w15704(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value u2_92201 = c[0]; 
return Value(({ Value t225556 = ({ const Value t225554 = self; ({ const Value t225555[] = {u2_92201}; invoke(t225554, NM(13), SITE(142216), t225555, uint32_t(1)); }); }); (num(t225556) - (less(u2_92201, get(self, NM(3376), SITE(142217)), 0) ? 0.0 : 1.6)); }));
}
// door 135748
Value w15740(const Call& c) { (void)c;     Value D9_92312 = c[0]; 
(void)({ const Value t226293 = D9_92312; ({ const Value t226294[] = {TX(13576), Value(0.5), TX(1424), Value(0.75)}; invoke(t226293, NM(183), SITE(142563), t226294, uint32_t(4)); }); });
(void)({ const Value t226295 = D9_92312; ({ const Value t226296[] = {({ const Value t226297 = D9_92312; ({ const Value t226298[] = {Value(10.0), Value(9.0), Value(20.0), Value(13.6), Value(2.0)}; invoke(t226297, NM(82), SITE(142564), t226298, uint32_t(5)); }); }), TX(1424)}; invoke(t226295, NM(181), SITE(142565), t226296, uint32_t(2)); }); });
(void)({ const Value t226299 = D9_92312; ({ const Value t226300[] = {TX(13577), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})}), Value(1.4)}; invoke(t226299, NM(236), SITE(142566), t226300, uint32_t(3)); }); });
(void)({ const Value t226301 = D9_92312; ({ const Value t226302[] = {({ const Value t226303 = D9_92312; ({ const Value t226304[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t226303, NM(15), SITE(142567), t226304, uint32_t(3)); }); }), TX(1424)}; invoke(t226301, NM(181), SITE(142568), t226302, uint32_t(2)); }); });
(void)({ const Value t226305 = D9_92312; ({ const Value t226306[] = {({ const Value t226307 = D9_92312; ({ const Value t226308[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t226307, NM(15), SITE(142569), t226308, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.7)}; invoke(t226305, NM(47), SITE(142570), t226306, uint32_t(4)); }); });
(void)({ const Value t226309 = D9_92312; ({ const Value t226310[] = {TX(13578), listed({Value(52.0), Value(55.0), Value(59.0)}), Value(1.0), Value(5.0)}; invoke(t226309, NM(181), SITE(142571), t226310, uint32_t(4)); }); });
(void)({ const Value t226311 = D9_92312; ({ const Value t226312[] = {TX(13578), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.7), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.1)})}), Value(5.0)}; invoke(t226311, NM(236), SITE(142572), t226312, uint32_t(3)); }); });
(void)({ const Value t226313 = D9_92312; ({ const Value t226314[] = {TX(13579), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t226313, NM(181), SITE(142573), t226314, uint32_t(4)); }); });
(void)({ const Value t226315 = D9_92312; ({ const Value t226316[] = {TX(13580), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5), Value(3.0)}; invoke(t226315, NM(183), SITE(142574), t226316, uint32_t(5)); }); });
(void)({ const Value t226317 = D9_92312; ({ const Value t226318[] = {({ const Value t226319 = D9_92312; ({ const Value t226320[] = {Value(1.6), Value(34.0), Value(5.4)}; invoke(t226319, NM(15), SITE(142575), t226320, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t226317, NM(181), SITE(142576), t226318, uint32_t(2)); }); });
return undefined;
}
// seatOf 136713
Value w15816(const Call& c) { (void)c;     Value P14_92549 = c[0]; Value i_92550 = c[1]; 
Value h4_92551 = element(made(SHAPE(2178), {listed({Value(31.0), Value((-64.5))}), listed({Value(27.0), Value((-68.0))}), listed({Value(30.0), Value((-72.0))}), listed({Value(26.0), Value((-72.0))})}), i_92550);
if (!truthy(h4_92551)) {
return undefined;
}
const Value t227457 = listOf(h4_92551); Value w_92552 = element(t227457, 0.0); Value y_92553 = element(t227457, 1.0);
(void)({ const Value t227458 = P14_92549; ({ const Value t227459[] = {glue({TX(1643), Value((-num(w_92552))), TX(1), y_92553, TX(2526), Value(((-num(w_92552)) * 0.6)), TX(1), add(y_92553, Value(1.6)), TX(197), Value((num(w_92552) * 0.6)), TX(1), add(y_92553, Value(1.6)), TX(197), w_92552, TX(1), y_92553, TX(2502), add(w_92552, Value(3.0)), TX(13711), Value(((-num(w_92552)) - 3.0)), TX(13712)}), y_92553, Value((num(y_92553) - 14.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(0.18), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(24.0), Value(26.0), Value(28.0)})})})}; invoke(t227458, NM(236), SITE(143157), t227459, uint32_t(4)); }); });
return undefined;
}
// function 137023
Value w15844(const Call& c) { (void)c;   const Value b_92715 = c.fn->held_()[0]; const Value t_92716 = c.fn->held_()[1];  Value v_92717 = c[0]; Value i_92718 = c[1]; 
return add(v_92717, Value(((num(element(b_92715, i_92718)) - num(v_92717)) * num(t_92716))));
}
// X 137138
Value f15857(Value d_92795, Value cx_92759, Value fx2_92785, double w_92792, Value dir_92789, Value k_92758) { 
return add(cx_92759, Value((num(add(fx2_92785, Value(((std::cos(w_92792) * num(d_92795)) * num(dir_92789))))) * num(k_92758))));
}
// kneel 137734
Value w15908(const Call& c) { Globals& G = *now_; (void)c;     Value o_92993 = c[0]; Value u_92994 = c[1]; 
(void)({ const Value t228512[] = {o_92993, Value(0.5), Value(16.0), Value(24.0), TX(13720), TX(180)}; call(G.pose2_4244, undefined, t228512, uint32_t(6)); });
(void)({ const double t228513 = 0.28; put(o_92993, Value(3.0), Value(t228513)); t228513; });
(void)({ const double t228514 = (-0.3); put(o_92993, Value(6.0), Value(t228514)); t228514; });
(void)({ const double t228515 = 0.165; put(o_92993, Value(7.0), Value(t228515)); t228515; });
(void)({ const double t228516 = ((-62.0) * G.D5_4202); put(o_92993, Value(8.0), Value(t228516)); t228516; });
(void)({ const Value t228517 = o_92993; const Value t228518 = Value(11.0); const Value t228519 = element(t228517, t228518); const Value t228520 = add(t228519, Value((0.05 * std::sin((num(u_92994) * 2.2))))); put(t228517, t228518, t228520); t228520; });
return undefined;
}
// Y 139666
double f16027(Value m3_93782, Value y_93774, Value k_93775) { 
return (num(y_93774) - (num(m3_93782) * num(k_93775)));
}
// P14 140655
Value f16098(double u_94336, double v_94337, double w_94338, Value E12_94339, Value E2_94340, Value E32_94341, double dx_94311, double dy_94312, double dz_94313) { 
return listed({Value(({ double t232640 = ({ double t232639 = (dx_94311 + (num(element(E12_94339, 0.0)) * u_94336)); (t232639 + (num(element(E2_94340, 0.0)) * v_94337)); }); (t232640 + (num(element(E32_94341, 0.0)) * w_94338)); })), Value(({ double t232642 = ({ double t232641 = (dy_94312 + (num(element(E12_94339, 1.0)) * u_94336)); (t232641 + (num(element(E2_94340, 1.0)) * v_94337)); }); (t232642 + (num(element(E32_94341, 1.0)) * w_94338)); })), Value(({ double t232644 = ({ double t232643 = (dz_94313 + (num(element(E12_94339, 2.0)) * u_94336)); (t232643 + (num(element(E2_94340, 2.0)) * v_94337)); }); (t232644 + (num(element(E32_94341, 2.0)) * w_94338)); }))});
}
// function 140704
Value w16102(const Call& c) { (void)c;   const double r_94388 = num(c.fn->held_()[0]);  Value k_94390 = c[0]; 
return Value((num(k_94390) * r_94388));
}
// able 140943
Value w16114(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.canAhead_4117, undefined, nullptr, uint32_t(0));
}
// warm13 140944
Value w16115(const Call& c) { Globals& G = *now_; (void)c;     Value worker_94491 = c[0]; 
(void)({ const Value t232925 = G.GL2_4055; invoke(t232925, NM(508), SITE(147757), nullptr, uint32_t(0)); });
if (truthy(worker_94491)) {
(void)call(G.warm12_3998, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// lost 140995
Value w16123(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_94499 = c[0]; 
(void)({ const Value t232964 = ({ const Value t232962 = ({ const Value t232961 = get(self, NM(1904), SITE(147795)); truthy(t232961) ? t232961 : Value(array()); }); ({ const Value t232963[] = {Value(function(w16124, "", 1, {now4_94499}, 2))}; invoke(t232962, NM(52), SITE(147796), t232963, uint32_t(1)); }); }); set(self, NM(1904), t232964, SITE(147797)); t232964; });
(void)({ const Value t232965 = get(self, NM(1904), SITE(147798)); ({ const Value t232966[] = {now4_94499}; invoke(t232965, NM(2), SITE(147799), t232966, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1904), SITE(147800)), SITE(147801)), Value(2.0), 1)) {
(void)({ const Value t232967 = TX(13773); set(self, NM(2132), t232967, SITE(147802)); t232967; });
}
return undefined;
}
// set7 141014
Value w16127(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value S37_94505 = c.fn->held_()[0];  Value k_94510 = c[0]; Value v_94511 = c[1]; 
if (!equal(element(get(self, NM(3028), SITE(147854)), k_94510), v_94511)) {
(void)({ const Value t233006 = ({ const Value t233005 = v_94511; put(get(self, NM(3028), SITE(147855)), k_94510, t233005); t233005; }); put(S37_94505, k_94510, t233006); t233006; });
}
return undefined;
}
// X 141228
Value w16158(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_94639 = c[0]; 
return Value(({ double t233367 = (num(m3_94639) - num(get(self, NM(805), SITE(148254)))); (t233367 * num(get(get(self, NM(322), SITE(148255)), NM(135), SITE(148256)))); }));
}
// mine3 141957
Value w16221(const Call& c) { Globals& G = *now_; (void)c;     Value id_94940 = c[0]; Value k_94941 = c[1]; 
return ({ const Value t234440 = ({ const Value t234436 = ({ const Value t234435 = ({ const Value t234432 = k_94941; ({ const Value t234433[] = {({ const Value t234434[] = {id_94940}; call(G.pre_4334, undefined, t234434, uint32_t(1)); })}; invoke(t234432, NM(354), SITE(149312), t234433, uint32_t(1)); }); }); !truthy(t234435) ? t234435 : Value(!equal(k_94941, G.G15_4329)); }); !truthy(t234436) ? t234436 : Value(!equal(k_94941, G.HI_4330)); }); !truthy(t234440) ? t234440 : ({ const Value t234439 = id_94940; truthy(t234439) ? t234439 : Value(!truthy(({ const Value t234437 = regex(TX(13825), ""); ({ const Value t234438[] = {k_94941}; invoke(t234437, NM(210), SITE(149313), t234438, uint32_t(1)); }); }))); }); });
}
// dyno 142131
Value w16250(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_94981 = c[0]; Value t_94982 = c[1]; 
const Value t234592 = get(self, NM(3526), SITE(149452)); needObject(t234592); Value cars6_94983 = get(t234592, NM(1391), SITE(149453)); Value store5_94984 = get(t234592, NM(1519), SITE(149454)); Value s2_94985 = get(element(cars6_94983, i_94981), NM(1169), SITE(149455)); Value key7_94986 = glue({get(t_94982, NM(1914), SITE(149456)), TX(488), get(t_94982, NM(1846), SITE(149457))});
if ((equal(get(t_94982, NM(1914), SITE(149458)), Value(1.0)) && equal(get(t_94982, NM(1846), SITE(149459)), Value(1.0)))) {
{
if (truthy(get(get(get(get(self, NM(3526), SITE(149460)), NM(3550), SITE(149461)), NM(2327), SITE(149462)), NM(2117), SITE(149463)))) {
(void)({ const Value t234593 = store5_94984; ({ const Value t234594[] = {add(TX(13842), i_94981), null}; invoke(t234593, NM(179), SITE(149464), t234594, uint32_t(2)); }); });
}
(void)({ const Value t234595 = self; invoke(t234595, NM(3551), SITE(149465), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(({ Value t234597; t234597 = ({ const Value t234600 = ({ const Value t234598 = store5_94984; ({ const Value t234599[] = {add(TX(13842), i_94981), null}; invoke(t234598, NM(176), SITE(149466), t234599, uint32_t(2)); }); }); if (t234600.none()) goto L234596; get(t234600, NM(193), SITE(149467)); }); L234596: t234597; }), key7_94986)) {
return undefined;
}
if (!truthy(get(self, NM(4), SITE(149468)))) {
{
(void)({ const Value t234603 = ({ const Value t234601[] = {({ const Value t234602[] = {TX(13843), TX(13394)}; construct(global(NM(3257), SITE(149469)), t234602, uint32_t(2)); }), made(SHAPE(2126), {TX(13395)})}; construct(global(NM(3258), SITE(149470)), t234601, uint32_t(2)); }); set(self, NM(4), t234603, SITE(149471)); t234603; });
(void)({ Value t234605 = get(self, NM(4), SITE(149472)); ({ const Value t234604 = Value(function(w16251, "", 1, {store5_94984, cars6_94983, self}, 2)); set(t234605, NM(3259), t234604, SITE(149473)); t234604; }); });
}
}
(void)({ const Value t234606 = key7_94986; set(self, NM(193), t234606, SITE(149474)); t234606; });
(void)({ const Value t234607 = get(self, NM(4), SITE(149475)); ({ const Value t234608[] = {made(SHAPE(2257), {i_94981, key7_94986, t_94982, get(s2_94985, NM(1864), SITE(149476)), get(s2_94985, NM(1845), SITE(149477))})}; invoke(t234607, NM(2585), SITE(149478), t234608, uint32_t(1)); }); });
return undefined;
}
// function 142323
Value w16282(const Call& c) { (void)c;   const Value k_95070 = c.fn->held_()[0];  Value b2_95075 = c[0]; 
return ({ const Value t234937 = get(b2_95075, NM(18), SITE(149812)); ({ const Value t234938[] = {TX(2415), Value(equal(get(get(b2_95075, NM(2362), SITE(149813)), NM(122), SITE(149814)), k_95070))}; invoke(t234937, NM(19), SITE(149815), t234938, uint32_t(2)); }); });
}
// function 143436
Value w16387(const Call& c) { (void)c;     const Value t236254 = listOf(c[0]); Value id_95387 = element(t236254, 0.0); Value group6_95388 = element(t236254, 1.0); Value size2_95389 = element(t236254, 2.0); Value wild3_95390 = element(t236254, 3.0); Value len2_95391 = element(t236254, 4.0); Value kB_95392 = element(t236254, 5.0); Value loop2_95393 = element(t236254, 6.0); Value who4_95394 = element(t236254, 7.0); Value say5_95395 = element(t236254, 8.0); 
return made(SHAPE(2283), {id_95387, group6_95388, size2_95389, wild3_95390, len2_95391, kB_95392, loop2_95393, who4_95394, say5_95395});
}
// function 143468
Value w16393(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double top2_95406 = num(c.fn->held_()[0]); const Value g_95404 = c.fn->held_()[1]; const Value S37_95405 = c.fn->held_()[2];  Value c3_95409 = c[0]; 
return Value((((less(get(c3_95409, NM(1041), SITE(151142)), Value(top2_95406), 2) && (!truthy(element(element(G.KIND12_4375, g_95404), 3.0)) || (({ Value t236309 = get(c3_95409, NM(177), SITE(151143)); less(t236309, add(S37_95405, Value(1.0)), 2); }) && ({ Value t236310 = get(c3_95409, NM(177), SITE(151144)); less(t236310, Value((num(S37_95405) - 1.0)), 3); })))) && ({ double t236314 = ({ Value t236313 = get(self, NM(336), SITE(151145)); (num(t236313) - num(({ const Value t236312 = ({ Value t236311 = get(self, NM(2876), SITE(151146)); element(t236311, get(c3_95409, NM(49), SITE(151147))); }); !t236312.none() ? t236312 : Value((-99.0)); }))); }); (t236314 > G.AGAIN_4382); })) && !truthy(({ const Value t236316 = ({ const Value t236315 = element(get(self, NM(552), SITE(151148)), g_95404); truthy(t236315) ? t236315 : Value(array()); }); ({ const Value t236317[] = {get(c3_95409, NM(49), SITE(151149))}; invoke(t236316, NM(277), SITE(151150), t236317, uint32_t(1)); }); }))));
}
// function 143558
Value w16405(const Call& c) { (void)c;     Value o_95449 = c[0]; 
return get(o_95449, NM(208), SITE(151313));
}
// function 143743
Value w16441(const Call& c) { Globals& G = *now_; (void)c;     Value e_95523 = c[0]; 
return Value(({ double t236827 = ({ double t236826 = ({ double t236824 = ({ Value t236821 = ({ const Value t236819[] = {e_95523, TX(14004), TX(14007)}; call(G.at12_4391, undefined, t236819, uint32_t(3)); }); (num(t236821) * num(({ Value t236820 = get(e_95523, NM(326), SITE(151582)); add(t236820, Value((0.7 * num(get(e_95523, NM(3664), SITE(151583)))))); }))); }); (t236824 * num(({ const Value t236822 = e_95523; ({ const Value t236823[] = {Value(105.0), Value(190.0)}; invoke(t236822, NM(395), SITE(151584), t236823, uint32_t(2)); }); }))); }); (t236826 * num(({ const Value t236825[] = {get(e_95523, NM(104), SITE(151585)), Value(8.0), Value(13.0)}; call(G.up3_4389, undefined, t236825, uint32_t(3)); }))); }); (t236827 * (truthy(get(e_95523, NM(1328), SITE(151586))) ? 1.5 : 0.9)); }));
}
// function 143801
Value w16495(const Call& c) { Globals& G = *now_; (void)c;     Value e_95577 = c[0]; 
return Value((({ Value t237231 = ({ const Value t237228[] = {e_95577, TX(1903), TX(7991), TX(175), TX(14028)}; call(G.at12_4391, undefined, t237228, uint32_t(5)); }); (num(t237231) * num(({ const Value t237229 = e_95577; ({ const Value t237230[] = {Value((-2.0)), Value(3.0)}; invoke(t237229, NM(377), SITE(151778), t237230, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143969
Value w16642(const Call& c) { Globals& G = *now_; (void)c;     Value e_95727 = c[0]; 
return ({ const Value t238113 = ({ const Value t238112[] = {Value(18.0), Value(21.5)}; call(G.run6_4408, undefined, t238112, uint32_t(2)); }); ({ const Value t238114[] = {e_95727}; call(t238113, undefined, t238114, uint32_t(1)); }); });
}
// function 144071
Value w16696(const Call& c) { (void)c;     Value e_95786 = c[0]; 
return Value(({ double t238520 = ({ double t238519 = ({ Value t238516 = ({ const Value t238512 = e_95786; ({ const Value t238513[] = {TX(88), TX(7995), TX(1799), TX(182), TX(1903), TX(1746), TX(52)}; invoke(t238512, NM(53), SITE(152394), t238513, uint32_t(7)); }); }); (num(t238516) * (truthy(({ const Value t238514 = e_95786; ({ const Value t238515[] = {TX(1743)}; invoke(t238514, NM(53), SITE(152395), t238515, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t238519 * num(({ const Value t238517 = e_95786; ({ const Value t238518[] = {Value((-3.0)), Value(2.0)}; invoke(t238517, NM(377), SITE(152396), t238518, uint32_t(2)); }); }))); }); (t238520 * (truthy(get(e_95786, NM(3092), SITE(152397))) ? 0.5 : 1.4)); }));
}
// function 144102
Value w16726(const Call& c) { (void)c;     Value e_95816 = c[0]; 
return Value(({ Value t238695 = ({ const Value t238691 = e_95816; ({ const Value t238692[] = {TX(3334), TX(182), TX(52), TX(8156)}; invoke(t238691, NM(53), SITE(152496), t238692, uint32_t(4)); }); }); (num(t238695) * num(({ const Value t238693 = e_95816; ({ const Value t238694[] = {Value((-2.0)), Value(3.0)}; invoke(t238693, NM(377), SITE(152497), t238694, uint32_t(2)); }); }))); }));
}
// function 144139
Value w16760(const Call& c) { (void)c;     Value e_95850 = c[0]; 
return Value((({ double t238927 = ({ Value t238924 = ({ const Value t238921 = e_95850; ({ const Value t238922[] = {TX(14020)}; invoke(t238921, NM(53), SITE(152624), t238922, uint32_t(1)); }); }); (num(t238924) * num(({ Value t238923 = get(e_95850, NM(3663), SITE(152625)); add(t238923, Value((0.3 * num(get(e_95850, NM(326), SITE(152626)))))); }))); }); (t238927 * num(({ const Value t238925 = e_95850; ({ const Value t238926[] = {Value(90.0), Value(170.0)}; invoke(t238925, NM(395), SITE(152627), t238926, uint32_t(2)); }); }))); }) * 0.6));
}
// function 144744
Value w16861(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t240261 = listOf(c[0]); Value k_96168 = element(t240261, 0.0); 
return lengthOf(({ const Value t240262 = self; ({ const Value t240263[] = {k_96168}; invoke(t240262, NM(3692), SITE(153789), t240263, uint32_t(1)); }); }), SITE(153790));
}
// function 144971
Value w16888(const Call& c) { (void)c;     Value v_96266 = c[0]; 
return Value((less(get(v_96266, NM(56), SITE(154120)), Value(10.0), 3) && less(get(v_96266, NM(56), SITE(154121)), Value(13.0), 2)));
}
// function 145780
Value w16967(const Call& c) { (void)c;   const Value t_96589 = c.fn->held_()[0];  Value s2_96590 = c[0]; 
return ({ const Value t241837 = s2_96590; ({ const Value t241838[] = {t_96589}; invoke(t241837, NM(944), SITE(155330), t241838, uint32_t(1)); }); });
}
// function 146534
Value w17113(const Call& c) { (void)c;     Value a2_97043 = c[0]; Value b_97044 = c[1]; 
return add(a2_97043, b_97044);
}
// P14 147209
Value w17161(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_97306 = c.fn->held_()[0]; const Value w_97298 = c.fn->held_()[1]; const double max12_97304 = num(c.fn->held_()[2]); const double y12_97307 = num(c.fn->held_()[3]); const double H6_97308 = num(c.fn->held_()[4]); const Value tops2_97303 = c.fn->held_()[5];  Value r_97319 = c[0]; Value v_97320 = c[1]; Value n3_97321 = c[2]; 
return listed({add(x02_97306, Value(({ double t244019 = (num(w_97298) - 12.0); (t244019 * num(({ const Value t244018[] = {Value((num(r_97319) / max12_97304))}; call(G.clamp22_4466, undefined, t244018, uint32_t(1)); }))); }))), Value((y12_97307 - (H6_97308 * num(({ const Value t244020[] = {Value(({ Value t244023 = ({ const Value t244021 = G.U_21; ({ const Value t244022[] = {(truthy(n3_97321) ? TX(2672) : TX(2669)), v_97320}; invoke(t244021, NM(302), SITE(157174), t244022, uint32_t(2)); }); }); (num(t244023) / num(element(tops2_97303, n3_97321))); }))}; call(G.clamp22_4466, undefined, t244020, uint32_t(1)); })))))});
}
// desk 147611
Value w17185(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97480 = c[0]; Value t_97481 = c[1]; 
const Value t244469 = get(self, NM(167), SITE(157514)); needObject(t244469); Value k_97482 = get(t244469, NM(135), SITE(157515)); Value X_97483 = get(t244469, NM(83), SITE(157516)); Value g_97484 = get(get(self, NM(167), SITE(157517)), NM(8), SITE(157518)); Value A3_97485 = ({ Value t244470 = G.ART_1315; element(t244470, get(self, NM(110), SITE(157519))); }); bool plane2_97486 = equal(get(get(self, NM(1989), SITE(157520)), NM(56), SITE(157521)), TX(8798)); Value l_97487 = ({ Value t244472 = ({ const Value t244471[] = {get(A3_97485, NM(532), SITE(157522))}; call(X_97483, undefined, t244471, uint32_t(1)); }); add(t244472, Value(((plane2_97486 ? 0.7 : 1.62) * num(k_97482)))); }); double B12_97488 = (num(g_97484) - (0.07 * num(k_97482)));
(void)({ Value t244473 = add(l_97487, Value((0.3 * num(k_97482)))); double t244474 = (0.48 * num(k_97482)); double t244475 = Jmax(2.0, (0.07 * num(k_97482))); f1760(x_97480, t244473, Value(B12_97488), Value(t244474), Value(t244475), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ Value t244476 = add(l_97487, Value((0.06 * num(k_97482)))); double t244477 = (B12_97488 - (0.84 * num(k_97482))); double t244478 = (0.5 * num(k_97482)); f17186(t244476, t244477, t244478, (0.84 * num(k_97482)), TX(22), MISSING, x_97480); });
(void)({ Value t244479 = add(l_97487, Value((0.11 * num(k_97482)))); double t244480 = (B12_97488 - (0.66 * num(k_97482))); double t244481 = (0.4 * num(k_97482)); f17186(t244479, t244480, t244481, (0.52 * num(k_97482)), TX(14193), 0.5, x_97480); });
(void)({ double t244482 = (B12_97488 - (0.9 * num(k_97482))); double t244483 = (0.64 * num(k_97482)); f17186(l_97487, t244482, t244483, (0.07 * num(k_97482)), TX(2629), MISSING, x_97480); });
(void)({ Value t244484 = add(l_97487, Value((0.27 * num(k_97482)))); double t244485 = (B12_97488 - (1.02 * num(k_97482))); double t244486 = (0.05 * num(k_97482)); double t244487 = (0.12 * num(k_97482)); f17186(t244484, t244485, t244486, t244487, G.DARK11_4473, 0.0, x_97480); });
(void)({ Value t244488 = add(l_97487, Value((0.06 * num(k_97482)))); double t244489 = (B12_97488 - (1.4 * num(k_97482))); double t244490 = (0.5 * num(k_97482)); f17186(t244488, t244489, t244490, (0.38 * num(k_97482)), TX(14194), 1.1, x_97480); });
(void)({ const Value t244491 = x_97480; invoke(t244491, NM(31), SITE(157523), nullptr, uint32_t(0)); });
(void)({ const Value t244492 = x_97480; invoke(t244492, NM(159), SITE(157524), nullptr, uint32_t(0)); });
(void)({ const Value t244493 = x_97480; ({ const Value t244494[] = {add(l_97487, Value((0.09 * num(k_97482)))), Value((B12_97488 - (1.37 * num(k_97482)))), Value((0.44 * num(k_97482))), Value((0.32 * num(k_97482)))}; invoke(t244493, NM(214), SITE(157525), t244494, uint32_t(4)); }); });
(void)({ const Value t244495 = x_97480; invoke(t244495, NM(290), SITE(157526), nullptr, uint32_t(0)); });
Value n3_97490 = ({ const Value t244496[] = {Value(({ Value t244499 = ({ const Value t244497 = get(t_97481, NM(0), SITE(157527)); truthy(t244497) ? t244497 : Value(0.0); }); (num(t244499) / num(({ const Value t244498 = get(t_97481, NM(1845), SITE(157528)); truthy(t244498) ? t244498 : Value(6000.0); }))); }))}; call(G.clamp22_4466, undefined, t244496, uint32_t(1)); });
(void)({ const Value t244500 = get(G.C_30, NM(1509), SITE(157529)); set(x_97480, NM(158), t244500, SITE(157530)); t244500; });
(void)({ const double t244501 = Jmax(1.0, (0.025 * num(k_97482))); set(x_97480, NM(162), Value(t244501), SITE(157531)); t244501; });
(void)({ const Value t244502 = x_97480; invoke(t244502, NM(159), SITE(157532), nullptr, uint32_t(0)); });
(void)({ const Value t244503 = x_97480; ({ const Value t244504[] = {add(l_97487, Value((0.1 * num(k_97482)))), Value((B12_97488 - (1.09 * num(k_97482))))}; invoke(t244503, NM(166), SITE(157533), t244504, uint32_t(2)); }); });
(void)({ const Value t244505 = x_97480; ({ const Value t244506[] = {add(l_97487, Value(((0.1 + (0.24 * num(n3_97490))) * num(k_97482)))), Value((B12_97488 - ((1.12 + (0.1 * num(n3_97490))) * num(k_97482)))), add(l_97487, Value(((0.1 + (0.42 * num(n3_97490))) * num(k_97482)))), Value((B12_97488 - ((1.09 + (0.24 * num(n3_97490))) * num(k_97482))))}; invoke(t244505, NM(212), SITE(157534), t244506, uint32_t(4)); }); });
(void)({ const Value t244507 = x_97480; invoke(t244507, NM(163), SITE(157535), nullptr, uint32_t(0)); });
(void)({ const Value t244508 = x_97480; invoke(t244508, NM(38), SITE(157536), nullptr, uint32_t(0)); });
(void)({ const Value t244509 = TX(3928); set(x_97480, NM(25), t244509, SITE(157537)); t244509; });
(void)({ const Value t244510 = x_97480; ({ const Value t244511[] = {add(l_97487, Value((0.5 * num(k_97482)))), Value((B12_97488 - (0.955 * num(k_97482)))), Value((0.1 * num(k_97482))), Value((0.055 * num(k_97482)))}; invoke(t244510, NM(44), SITE(157538), t244511, uint32_t(4)); }); });
(void)({ const Value t244512 = TX(14195); set(x_97480, NM(25), t244512, SITE(157539)); t244512; });
(void)({ const Value t244513 = x_97480; invoke(t244513, NM(159), SITE(157540), nullptr, uint32_t(0)); });
(void)({ const Value t244514 = x_97480; ({ const Value t244515[] = {add(l_97487, Value((0.55 * num(k_97482)))), Value((B12_97488 - (0.955 * num(k_97482)))), Value((0.042 * num(k_97482))), Value(M_PI), Value(G.TAU65_4467)}; invoke(t244514, NM(175), SITE(157541), t244515, uint32_t(5)); }); });
(void)({ const Value t244516 = x_97480; invoke(t244516, NM(161), SITE(157542), nullptr, uint32_t(0)); });
(void)({ const Value t244517 = (less(get(t_97481, NM(2322), SITE(157543)), Value(0.0), 1) ? TX(7131) : TX(14196)); set(x_97480, NM(25), t244517, SITE(157544)); t244517; });
(void)({ const Value t244518 = x_97480; invoke(t244518, NM(159), SITE(157545), nullptr, uint32_t(0)); });
(void)({ const Value t244519 = x_97480; ({ const Value t244520[] = {add(l_97487, Value((0.17 * num(k_97482)))), Value((B12_97488 - (0.75 * num(k_97482)))), Value(Jmax(1.0, (0.025 * num(k_97482)))), Value(0.0), Value(G.TAU65_4467)}; invoke(t244519, NM(175), SITE(157546), t244520, uint32_t(5)); }); });
(void)({ const Value t244521 = x_97480; invoke(t244521, NM(161), SITE(157547), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(1659), SITE(157548)), NM(2469), SITE(157549)))) {
(void)({ const Value t244522 = self; ({ const Value t244523[] = {x_97480}; invoke(t244522, NM(1979), SITE(157550), t244523, uint32_t(1)); }); });
}
return undefined;
}
// X 148520
Value f17300(Value q2_98139, Value box10_98120, Value K_98118, Value s2_98122, Value k_98117) { 
return ({ Value t246135 = ({ Value t246134 = get(box10_98120, NM(7), SITE(158958)); add(t246134, Value(({ Value t246133 = get(box10_98120, NM(4), SITE(158959)); (num(t246133) * num(get(K_98118, NM(53), SITE(158960)))); }))); }); add(t246135, Value(((num(q2_98139) - num(s2_98122)) * num(k_98117)))); });
}
// rare 149408
Value w17374(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_98494 = ({ const Value t247178 = ({ Value t247175; t247175 = ({ const Value t247176 = get(self, NM(3526), SITE(159998)); const Value t247177 = get(t247176, NM(2211), SITE(159999)); if (t247177.none()) goto L247174; call(t247177, t247176, nullptr, uint32_t(0)); }); L247174: t247175; }); truthy(t247178) ? t247178 : Value(object()); });
return Value((less(({ const Value t247179 = get(c2_98494, NM(395), SITE(160000)); truthy(t247179) ? t247179 : Value(2010.0); }), Value(1990.0), 0) || less(({ const Value t247180 = get(c2_98494, NM(1842), SITE(160001)); truthy(t247180) ? t247180 : Value(0.0); }), Value(380.0), 1)));
}
// step 149682
Value w17411(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98565 = c[0]; Value dt_98566 = c[1]; 
(void)({ const Value t247488 = self; invoke(t247488, NM(570), SITE(160419), nullptr, uint32_t(0)); });
if (truthy(({ const Value t247492 = ({ const bool t247489 = !truthy(get(self, NM(1701), SITE(160420))); !t247489 ? Value(t247489) : get(self, NM(1475), SITE(160421)); }); !truthy(t247492) ? t247492 : Value(!truthy(({ const Value t247490 = get(self, NM(1475), SITE(160422)); ({ const Value t247491[] = {dt_98566}; invoke(t247490, NM(458), SITE(160423), t247491, uint32_t(1)); }); }))); }))) {
(void)({ const Value t247493 = self; invoke(t247493, NM(2374), SITE(160424), nullptr, uint32_t(0)); });
}
(void)({ const Value t247494 = self; invoke(t247494, NM(371), SITE(160425), nullptr, uint32_t(0)); });
if (truthy(({ const Value t247496 = get(self, NM(387), SITE(160426)); !truthy(t247496) ? t247496 : Value(({ Value t247495 = get(self, NM(2340), SITE(160427)); !equal(t247495, get(self, NM(49), SITE(160428))); })); }))) {
{
(void)({ const Value t247497 = get(self, NM(49), SITE(160429)); set(self, NM(2340), t247497, SITE(160430)); t247497; });
Value n3_98583 = get(self, NM(387), SITE(160431));
(void)({ const Value t247498[] = {({ const Value t247504 = ({ const Value t247503 = element(n3_98583, ({ Value t247500; t247500 = ({ const Value t247502 = get(({ Value t247501 = G.LANDS_3187; element(t247501, get(get(self, NM(179), SITE(160432)), NM(78), SITE(160433))); }), NM(586), SITE(160434)); if (t247502.none()) goto L247499; get(t247502, NM(587), SITE(160435)); }); L247499: t247500; })); truthy(t247503) ? t247503 : element(n3_98583, get(self, NM(49), SITE(160436))); }); truthy(t247504) ? t247504 : get(n3_98583, NM(536), SITE(160437)); })}; call(G.useHorns_742, undefined, t247498, uint32_t(1)); });
}
}
if (looseEqual(get(self, NM(2376), SITE(160438)), null)) {
(void)f1745();
}
Value q2_98567 = ({ const Value t247508 = ({ const Value t247505[] = {Value(({ Value t247507 = get(t_98565, NM(122), SITE(160439)); (num(t247507) - num(({ const Value t247506 = get(self, NM(2376), SITE(160440)); !t247506.none() ? t247506 : get(t_98565, NM(122), SITE(160441)); }))); })), Value(0.0), Value(3.0)}; call(G.clamp26_4535, undefined, t247505, uint32_t(3)); }); truthy(t247508) ? t247508 : Value(0.0); });
(void)({ const Value t247511 = (truthy(({ const Value t247509 = global(NM(1043), SITE(160444)); ({ const Value t247510[] = {get(t_98565, NM(122), SITE(160445))}; invoke(t247509, NM(1222), SITE(160446), t247510, uint32_t(1)); }); })) ? get(t_98565, NM(122), SITE(160442)) : get(self, NM(2376), SITE(160443))); set(self, NM(2376), t247511, SITE(160447)); t247511; });
(void)({ const Value t247512 = self; const Value t247514 = get(t247512, NM(123), SITE(160448)); const Value t247515 = add(t247514, ({ const Value t247518 = ({ const Value t247517 = self; Value t247516 = get(t247517, NM(820), SITE(160449)); if (!truthy(t247516)) { t247516 = construct(G.Beat2_4517, nullptr, uint32_t(0)); set(t247517, NM(820), t247516, SITE(160450)); } t247516; }); ({ const Value t247519[] = {dt_98566, q2_98567}; invoke(t247518, NM(397), SITE(160451), t247519, uint32_t(2)); }); })); set(t247512, NM(123), t247515, SITE(160452)); t247515; });
Value a2_98568 = get(self, NM(1755), SITE(160453)); Value v_98569 = ({ const Value t247521 = ({ const Value t247520 = get(t_98565, NM(1402), SITE(160454)); !t247520.none() ? t247520 : Value((num(get(t_98565, NM(1830), SITE(160455))) / 3.6)); }); truthy(t247521) ? t247521 : Value(0.0); }); Value i_98570 = ({ const Value t247522 = get(self, NM(3526), SITE(160456)); invoke(t247522, NM(930), SITE(160457), nullptr, uint32_t(0)); });
(void)({ const Value t247523 = self; ({ const Value t247524[] = {v_98569, dt_98566}; invoke(t247523, NM(3325), SITE(160458), t247524, uint32_t(2)); }); });
(void)({ const Value t247525 = self; const Value t247527 = get(t247525, NM(1755), SITE(160459)); const Value t247528 = add(t247527, Value((num(v_98569) * num(q2_98567)))); set(t247525, NM(1755), t247528, SITE(160460)); t247528; });
(void)({ const Value t247529 = self; const Value t247531 = get(t247529, NM(2573), SITE(160461)); const Value t247532 = add(t247531, Value((std::fabs(num(v_98569)) * num(q2_98567)))); set(t247529, NM(2573), t247532, SITE(160462)); t247532; });
if (!equal(get(self, NM(329), SITE(160463)), i_98570)) {
{
(void)({ const Value t247533 = i_98570; set(self, NM(329), t247533, SITE(160464)); t247533; });
(void)({ const Value t247534 = ({ 0.0; undefined; }); set(self, NM(1395), t247534, SITE(160465)); t247534; });
(void)({ const Value t247535 = get(self, NM(1989), SITE(160466)); ({ const Value t247536[] = {i_98570, ({ Obj* t247537 = object(2); copyInto(t247537, ({ const Value t247538 = get(self, NM(3526), SITE(160467)); invoke(t247538, NM(2211), SITE(160468), nullptr, uint32_t(0)); })); t247537->put(NM(1433), null); Value{t247537}; })}; invoke(t247535, NM(2315), SITE(160469), t247536, uint32_t(2)); }); });
}
}
{
Value T4_98584 = ({ const Value t247540 = get(self, NM(119), SITE(160470)); !truthy(t247540) ? t247540 : get(({ const Value t247539[] = {get(self, NM(119), SITE(160471))}; call(G.liveOf_1740, undefined, t247539, uint32_t(1)); }), NM(586), SITE(160472)); }); Value d_98585 = ({ const Value t247544 = ({ Value t247542; t247542 = ({ const Value t247543 = get(self, NM(883), SITE(160473)); if (t247543.none()) goto L247541; get(t247543, NM(854), SITE(160474)); }); L247541: t247542; }); truthy(t247544) ? t247544 : Value(0.0); }); Value e_98586 = ({ const Value t247545[] = {Value(((num(d_98585) - 0.5) / 6.5))}; call(G.clamp26_4535, undefined, t247545, uint32_t(1)); });
(void)({ Value t247553 = get(self, NM(1989), SITE(160479)); ({ const double t247552 = (truthy(T4_98584) ? (({ double t247551 = G.OURS_230; (t247551 + ({ Value t247550 = ({ const Value t247546[] = {({ const Value t247547 = get(self, NM(119), SITE(160475)); ({ const Value t247548[] = {get(self, NM(1755), SITE(160476))}; invoke(t247547, NM(116), SITE(160477), t247548, uint32_t(1)); }); }), get(T4_98584, NM(924), SITE(160478))}; call(G.oursAt_238, undefined, t247546, uint32_t(2)); }); (num(t247550) * (1.0 - ({ double t247549 = (num(e_98586) * num(e_98586)); (t247549 * (3.0 - (2.0 * num(e_98586)))); }))); })); }) - num(d_98585)) : G.OURS_230); set(t247553, NM(108), Value(t247552), SITE(160480)); t247552; }); });
}
(void)({ const Value t247554 = get(self, NM(1989), SITE(160481)); ({ const Value t247555[] = {t_98565, dt_98566, get(self, NM(1755), SITE(160482))}; invoke(t247554, NM(397), SITE(160483), t247555, uint32_t(3)); }); });
(void)({ const Value t247556 = self; ({ const Value t247557[] = {t_98565, dt_98566, i_98570}; invoke(t247556, NM(3805), SITE(160484), t247557, uint32_t(3)); }); });
(void)({ const Value t247558 = self; const Value t247560 = get(t247558, NM(539), SITE(160485)); const Value t247561 = add(t247560, Value(((num(({ const Value t247562 = get(t_98565, NM(2550), SITE(160486)); truthy(t247562) ? t247562 : get(t_98565, NM(1830), SITE(160487)); })) / 3.6) * num(q2_98567)))); set(t247558, NM(539), t247561, SITE(160488)); t247561; });
Value rate_98571 = ({ Value t247563 = get(self, NM(119), SITE(160489)); Value t247564 = get(get(self, NM(179), SITE(160490)), NM(480), SITE(160491)); f1758(t247563, t247564, get(self, NM(102), SITE(160492))); });
(void)({ const Value t247566 = ({ const Value t247565[] = {get(self, NM(102), SITE(160493)), rate_98571, dt_98566}; call(G.clock2_673, undefined, t247565, uint32_t(3)); }); set(self, NM(102), t247566, SITE(160494)); t247566; });
(void)({ Value t247569 = get(self, NM(2242), SITE(160497)); ({ const Value t247568 = ({ const Value t247567 = get(self, NM(1701), SITE(160495)); !truthy(t247567) ? t247567 : Value(!truthy(get(self, NM(3520), SITE(160496)))); }); set(t247569, NM(1701), t247568, SITE(160498)); t247568; }); });
(void)({ const Value t247570 = get(self, NM(2242), SITE(160499)); ({ const Value t247571[] = {dt_98566, made(SHAPE(2379), {get(self, NM(1755), SITE(160500)), v_98569, get(self, NM(102), SITE(160501)), rate_98571})}; invoke(t247570, NM(397), SITE(160502), t247571, uint32_t(2)); }); });
Value tank3_98572 = ({ const Value t247572 = get(self, NM(3526), SITE(160503)); invoke(t247572, NM(518), SITE(160504), nullptr, uint32_t(0)); }); double left_98573 = (num(tank3_98572) - num(get(t_98565, NM(2378), SITE(160505)))); double space2_98574 = Jmax(0.0, Jmin(left_98573, ({ Value t247575 = ({ const Value t247573 = (less(get(self, NM(2102), SITE(160507)), Value(0.0), 1) ? get(self, NM(1349), SITE(160506)) : Value(left_98573)); set(self, NM(1349), t247573, SITE(160508)); t247573; }); (num(t247575) - num(({ const Value t247574 = get(self, NM(2102), SITE(160509)); truthy(t247574) ? t247574 : Value(0.0); }))); })));
if ((left_98573 > 0.6)) {
(void)({ const bool t247576 = false; set(self, NM(3806), Value(t247576), SITE(160510)); t247576; });
} else {
if (((space2_98574 < 0.05) || !less(get(self, NM(1170), SITE(160511)), Value(0.0), 1))) {
(void)({ const bool t247577 = true; set(self, NM(3806), Value(t247577), SITE(160512)); t247577; });
}
}
Value D9_98575 = get(self, NM(883), SITE(160513)); Value booked_98576 = get(D9_98575, NM(363), SITE(160514)); Value next3_98577 = get(D9_98575, NM(494), SITE(160515)); Value inside12_98578 = get(D9_98575, NM(431), SITE(160516)); Value pressed2_98579 = ({ const Value t247579 = ({ const Value t247578 = get(self, NM(517), SITE(160517)); truthy(t247578) ? t247578 : get(self, NM(2379), SITE(160518)); }); !truthy(t247579) ? t247579 : Value(!truthy(get(D9_98575, NM(1200), SITE(160519)))); }); Value f3_98580 = ({ const Value t247595 = ({ const Value t247580 = D9_98575; ({ const Value t247581[] = {made(SHAPE(2419), {Value((0.95 * ({ double t247586 = (1.0 - (0.32 * num(({ const Value t247582[] = {({ const Value t247583 = get(self, NM(3807), SITE(160520)); truthy(t247583) ? t247583 : Value(0.0); })}; call(G.clamp26_4535, undefined, t247582, uint32_t(1)); })))); (t247586 - (0.5 * num(({ const Value t247584[] = {({ const Value t247585 = get(self, NM(3808), SITE(160521)); truthy(t247585) ? t247585 : Value(0.0); })}; call(G.clamp26_4535, undefined, t247584, uint32_t(1)); })))); }))), get(self, NM(1755), SITE(160522)), v_98569, q2_98567, ({ const Value t247587 = get(self, NM(517), SITE(160523)); truthy(t247587) ? t247587 : get(self, NM(2379), SITE(160524)); }), ({ const Value t247588 = get(t_98565, NM(552), SITE(160525)); !t247588.none() ? t247588 : Value(1.0); }), Value((truthy(get(self, NM(3806), SITE(160526))) ? 0.0 : space2_98574)), tank3_98572, Value((truthy(({ Value t247590; t247590 = ({ const Value t247592 = get(({ const Value t247591 = get(self, NM(3526), SITE(160527)); invoke(t247591, NM(3809), SITE(160528), nullptr, uint32_t(0)); }), NM(2327), SITE(160529)); if (t247592.none()) goto L247589; get(t247592, NM(883), SITE(160530)); }); L247589: t247590; })) ? 1.0 : 0.0)), Value(less(get(t_98565, NM(2388), SITE(160531)), Value(30.0), 0)), lengthOf(element(G.ART_1315, i_98570), SITE(160532)), ({ const Value t247594 = get(({ const Value t247593[] = {get(self, NM(119), SITE(160533))}; call(G.liveOf_1740, undefined, t247593, uint32_t(1)); }), NM(1399), SITE(160534)); invoke(t247594, NM(979), SITE(160535), nullptr, uint32_t(0)); })})}; invoke(t247580, NM(397), SITE(160536), t247581, uint32_t(1)); }); }); set(self, NM(441), t247595, SITE(160537)); t247595; });
(void)({ a2_98568; undefined; });
(void)({ const Value t247596 = tank3_98572; set(self, NM(518), t247596, SITE(160538)); t247596; });
(void)({ const double t247598 = (less(get(f3_98580, NM(521), SITE(160540)), Value(0.0), 1) ? 1.8 : Jmax(0.0, (num(({ const Value t247597 = get(self, NM(1170), SITE(160539)); truthy(t247597) ? t247597 : Value(0.0); })) - num(dt_98566)))); set(self, NM(1170), Value(t247598), SITE(160541)); t247598; });
(void)({ const bool t247599 = false; set(self, NM(2379), Value(t247599), SITE(160542)); t247599; });
{
Value lit6_98587 = ({ const Value t247602 = ({ const Value t247601 = ({ const Value t247600 = get(self, NM(3810), SITE(160543)); !truthy(t247600) ? t247600 : Value((std::fabs(num(v_98569)) > 0.3)); }); !truthy(t247601) ? t247601 : Value(!less(get(t_98565, NM(1394), SITE(160544)), Value(0.0), 2)); }); !truthy(t247602) ? t247602 : Value((Jmod(num(get(self, NM(123), SITE(160545))), 0.76) < 0.38)); });
if (!equal(lit6_98587, Value(!!truthy(get(self, NM(3811), SITE(160546)))))) {
{
(void)({ const Value t247603 = lit6_98587; set(self, NM(3811), t247603, SITE(160547)); t247603; });
(void)({ const Value t247604 = get(self, NM(3526), SITE(160548)); ({ const Value t247605[] = {TX(2732), made(SHAPE(1052), {Value(122.0), Value((truthy(lit6_98587) ? 1.0 : 0.0))})}; invoke(t247604, NM(2318), SITE(160549), t247605, uint32_t(2)); }); });
}
}
}
{
Value g_98588 = ({ const Value t247606 = get(self, NM(3526), SITE(160550)); invoke(t247606, NM(3809), SITE(160551), nullptr, uint32_t(0)); }); Value lead_98589 = ({ const Value t247607[] = {D9_98575, get(({ const Value t247608[] = {get(self, NM(119), SITE(160552))}; call(G.liveOf_1740, undefined, t247608, uint32_t(1)); }), NM(586), SITE(160553)), v_98569}; call(G.keepRight_4496, undefined, t247607, uint32_t(3)); }); Value a__98590 = ({ const Value t247611 = ({ const Value t247610 = self; Value t247609 = get(t247610, NM(3812), SITE(160554)); if (!truthy(t247609)) { t247609 = construct(G.Aid_4512, nullptr, uint32_t(0)); set(t247610, NM(3812), t247609, SITE(160555)); } t247609; }); ({ const Value t247612[] = {(!truthy(get(self, NM(924), SITE(160572))) ? made(SHAPE(2420), {v_98569, q2_98567, D9_98575, lead_98589, Value(less(({ Value t247614; t247614 = ({ const Value t247615 = get(g_98588, NM(2327), SITE(160556)); if (t247615.none()) goto L247613; get(t247615, NM(79), SITE(160557)); }); L247613: t247614; }), Value(0.0), 1)), get(g_98588, NM(1866), SITE(160558)), get(g_98588, NM(535), SITE(160559)), get(get(g_98588, NM(2327), SITE(160560)), NM(82), SITE(160561)), Value(less(get(get(g_98588, NM(2327), SITE(160562)), NM(1691), SITE(160563)), Value(0.0), 1)), get(t_98565, NM(35), SITE(160564)), get(t_98565, NM(0), SITE(160565)), get(({ const Value t247616 = get(self, NM(3526), SITE(160566)); invoke(t247616, NM(2211), SITE(160567), nullptr, uint32_t(0)); }), NM(1864), SITE(160568)), get(t_98565, NM(1845), SITE(160569)), get(t_98565, NM(2387), SITE(160570)), get(t_98565, NM(2381), SITE(160571))}) : made(SHAPE(2421), {made(SHAPE(2422), {null})}))}; invoke(t247611, NM(397), SITE(160573), t247612, uint32_t(1)); }); });
Value a3_98591 = a__98590;
Value T4_98592 = get(({ const Value t247617[] = {get(self, NM(119), SITE(160574))}; call(G.liveOf_1740, undefined, t247617, uint32_t(1)); }), NM(586), SITE(160575));
(void)({ const bool t247618 = false; set(T4_98592, NM(2744), Value(t247618), SITE(160576)); t247618; });
if (((((!truthy(a3_98591) && equal(({ Value t247620; t247620 = ({ const Value t247621 = get(g_98588, NM(2327), SITE(160577)); if (t247621.none()) goto L247619; get(t247621, NM(79), SITE(160578)); }); L247619: t247620; }), Value(0.0))) && !truthy(get(self, NM(924), SITE(160579)))) && !truthy(get(D9_98575, NM(363), SITE(160580)))) && !truthy(get(D9_98575, NM(431), SITE(160581))))) {
{
Value e_98593 = ({ const Value t247624 = ({ const Value t247623 = self; Value t247622 = get(t247623, NM(3813), SITE(160582)); if (!truthy(t247622)) { t247622 = construct(G.Ease_4513, nullptr, uint32_t(0)); set(t247623, NM(3813), t247622, SITE(160583)); } t247622; }); ({ const Value t247625[] = {made(SHAPE(2423), {v_98569, q2_98567, (truthy(({ const bool t247628 = less(v_98569, Value(0.5), 1); t247628 ? Value(t247628) : get(get(self, NM(3813), SITE(160586)), NM(101), SITE(160587)); })) ? ({ const Value t247626 = T4_98592; ({ const Value t247627[] = {get(self, NM(1755), SITE(160584))}; invoke(t247626, NM(3814), SITE(160585), t247627, uint32_t(1)); }); }) : null), get(g_98588, NM(1866), SITE(160588)), get(g_98588, NM(535), SITE(160589)), get(t_98565, NM(2381), SITE(160590)), get(get(g_98588, NM(2327), SITE(160591)), NM(82), SITE(160592)), get(t_98565, NM(35), SITE(160593)), get(t_98565, NM(0), SITE(160594)), get(({ const Value t247629 = get(self, NM(3526), SITE(160595)); invoke(t247629, NM(2211), SITE(160596), nullptr, uint32_t(0)); }), NM(1864), SITE(160597)), get(t_98565, NM(1845), SITE(160598)), get(t_98565, NM(2387), SITE(160599))})}; invoke(t247624, NM(397), SITE(160600), t247625, uint32_t(1)); }); });
(void)({ const bool t247630 = !!truthy(e_98593); set(T4_98592, NM(2744), Value(t247630), SITE(160601)); t247630; });
(void)(a3_98591 = e_98593);
Value F6_98594 = ({ const Value t247632 = self; Value t247631 = get(t247632, NM(2416), SITE(160602)); if (!truthy(t247631)) { t247631 = construct(G.Follow_4516, nullptr, uint32_t(0)); set(t247632, NM(2416), t247631, SITE(160603)); } t247631; });
if (!truthy(a3_98591)) {
(void)(a3_98591 = ({ const Value t247633 = F6_98594; ({ const Value t247634[] = {made(SHAPE(2424), {v_98569, q2_98567, (truthy(({ const bool t247639 = less(v_98569, Value(0.5), 1); t247639 ? Value(t247639) : ({ const Value t247638 = get(F6_98594, NM(101), SITE(160608)); !truthy(t247638) ? t247638 : Value(less(get(F6_98594, NM(1379), SITE(160609)), Value(0.0), 1)); }); })) ? ({ const Value t247635[] = {(less(v_98569, Value(23.0), 0) ? ({ const Value t247636 = T4_98592; invoke(t247636, NM(926), SITE(160604), nullptr, uint32_t(0)); }) : null), ((less(get(t_98565, NM(2381), SITE(160606)), Value(0.0), 1) || less(get(F6_98594, NM(1379), SITE(160607)), Value(0.0), 1)) ? ({ const Value t247637 = T4_98592; invoke(t247637, NM(1016), SITE(160605), nullptr, uint32_t(0)); }) : null)}; call(G.ahead2_4514, undefined, t247635, uint32_t(2)); }) : null), get(g_98588, NM(1866), SITE(160610)), get(g_98588, NM(535), SITE(160611)), get(t_98565, NM(2381), SITE(160612)), get(t_98565, NM(547), SITE(160613)), get(t_98565, NM(535), SITE(160614)), ({ Value t247641; t247641 = ({ const Value t247642 = get(self, NM(3526), SITE(160615)); const Value t247643 = get(t247642, NM(1645), SITE(160616)); if (t247643.none()) goto L247640; call(t247643, t247642, nullptr, uint32_t(0)); }); L247640: t247641; })})}; invoke(t247633, NM(397), SITE(160617), t247634, uint32_t(1)); }); }));
} else {
(void)({ const Value t247644 = F6_98594; invoke(t247644, NM(458), SITE(160618), nullptr, uint32_t(0)); });
}
(void)({ const Value t247645 = get(F6_98594, NM(1396), SITE(160619)); set(self, NM(3815), t247645, SITE(160620)); t247645; });
(void)({ const Value t247646 = get(F6_98594, NM(101), SITE(160621)); set(T4_98592, NM(1990), t247646, SITE(160622)); t247646; });
(void)({ const Value t247649 = ({ const Value t247648 = ({ const Value t247647 = get(t_98565, NM(2381), SITE(160623)); truthy(t247647) ? t247647 : get(F6_98594, NM(1379), SITE(160624)); }); truthy(t247648) ? t247648 : Value(0.0); }); set(T4_98592, NM(2769), t247649, SITE(160625)); t247649; });
}
} else {
{
(void)({ Value t247651; t247651 = ({ const Value t247652 = get(self, NM(2416), SITE(160626)); if (t247652.none()) goto L247650; invoke(t247652, NM(178), SITE(160627), nullptr, uint32_t(0)); }); L247650: t247651; });
(void)({ const double t247653 = 0.0; set(self, NM(3815), Value(t247653), SITE(160628)); t247653; });
(void)({ const bool t247654 = false; set(T4_98592, NM(1990), Value(t247654), SITE(160629)); t247654; });
(void)({ const Value t247656 = ({ const Value t247655 = get(t_98565, NM(2381), SITE(160630)); truthy(t247655) ? t247655 : Value(0.0); }); set(T4_98592, NM(2769), t247656, SITE(160631)); t247656; });
}
}
(void)({ const Value t247657 = a3_98591; set(self, NM(3816), t247657, SITE(160632)); t247657; });
(void)({ Value t247659; t247659 = ({ const Value t247660 = get(self, NM(3526), SITE(160633)); const Value t247661 = get(t247660, NM(3816), SITE(160634)); if (t247661.none()) goto L247658; ({ const Value t247662[] = {a3_98591}; call(t247661, t247660, t247662, uint32_t(1)); }); }); L247658: t247659; });
}
(void)({ const Value t247663 = self; ({ const Value t247664[] = {t_98565, v_98569, made(SHAPE(2425), {booked_98576, next3_98577, inside12_98578, pressed2_98579})}; invoke(t247663, NM(80), SITE(160635), t247664, uint32_t(3)); }); });
if (less(get(f3_98580, NM(521), SITE(160636)), Value(0.0), 1)) {
{
if (!less(get(self, NM(2102), SITE(160637)), Value(0.0), 1)) {
(void)({ const Value t247665 = get(t_98565, NM(2378), SITE(160638)); set(self, NM(2748), t247665, SITE(160639)); t247665; });
}
(void)({ const Value t247666 = self; const Value t247668 = get(t247666, NM(2102), SITE(160640)); const Value t247669 = add(t247668, get(f3_98580, NM(521), SITE(160641))); set(t247666, NM(2102), t247669, SITE(160642)); t247669; });
(void)({ const Value t247672 = ({ Value t247671 = ({ const Value t247670 = get(self, NM(3819), SITE(160643)); truthy(t247670) ? t247670 : Value(0.0); }); add(t247671, get(f3_98580, NM(521), SITE(160644))); }); set(self, NM(3819), t247672, SITE(160645)); t247672; });
if (less(get(self, NM(3819), SITE(160646)), Value(0.15), 1)) {
{
(void)({ const Value t247673 = get(self, NM(3526), SITE(160647)); ({ const Value t247674[] = {TX(40), made(SHAPE(1068), {get(self, NM(3819), SITE(160648))})}; invoke(t247673, NM(2318), SITE(160649), t247674, uint32_t(2)); }); });
(void)({ const double t247675 = 0.0; set(self, NM(3819), Value(t247675), SITE(160650)); t247675; });
}
}
}
} else {
{
if (less(get(self, NM(3819), SITE(160651)), Value(0.0), 1)) {
{
(void)({ const Value t247676 = get(self, NM(3526), SITE(160652)); ({ const Value t247677[] = {TX(40), made(SHAPE(1068), {get(self, NM(3819), SITE(160653))})}; invoke(t247676, NM(2318), SITE(160654), t247677, uint32_t(2)); }); });
(void)({ const double t247678 = 0.0; set(self, NM(3819), Value(t247678), SITE(160655)); t247678; });
}
}
if (((std::fabs(num(v_98569)) > 1.0) || !truthy(({ const Value t247679 = regex(TX(14231), ""); ({ const Value t247680[] = {get(f3_98580, NM(520), SITE(160656))}; invoke(t247679, NM(210), SITE(160657), t247680, uint32_t(1)); }); })))) {
(void)({ const double t247681 = 0.0; set(self, NM(2102), Value(t247681), SITE(160658)); t247681; });
}
}
}
double see3_98581 = (less(v_98569, Value((-0.3)), 0) ? 0.62 : ((((equal(get(f3_98580, NM(520), SITE(160659)), TX(41)) || equal(get(f3_98580, NM(520), SITE(160660)), TX(657))) || equal(get(f3_98580, NM(520), SITE(160661)), TX(658))) || equal(get(f3_98580, NM(520), SITE(160662)), TX(656))) ? 0.44 : 0.34));
(void)({ const Value t247682 = self; const Value t247684 = get(t247682, NM(53), SITE(160663)); const Value t247685 = add(t247684, Value(({ double t247686 = (see3_98581 - num(get(self, NM(53), SITE(160664)))); (t247686 * (1.0 - std::exp(((-num(dt_98566)) * 1.1)))); }))); set(t247682, NM(53), t247685, SITE(160665)); t247685; });
{
Value A3_98595 = element(G.ART_1315, i_98570); Value w_98596 = ({ const Value t247687 = get(get(self, NM(77), SITE(160666)), NM(4), SITE(160667)); truthy(t247687) ? t247687 : Value(440.0); });
(void)({ const Value t247688 = dt_98566; set(self, NM(3820), t247688, SITE(160668)); t247688; });
(void)({ const Value t247689 = get(self, NM(1339), SITE(160669)); ({ const Value t247690[] = {t_98565, dt_98566, made(SHAPE(2426), {get(self, NM(53), SITE(160670)), Value(Jmin(0.25, ((num(lengthOf(A3_98595, SITE(160671))) * 7.0) / num(w_98596)))), Value((Jmin(0.3, ((num(lengthOf(A3_98595, SITE(160672))) * 7.0) / num(w_98596))) + 0.04)), get(element(get(A3_98595, NM(583), SITE(160673)), 0.0), NM(126), SITE(160674)), get(self, NM(65), SITE(160675)), get(self, NM(293), SITE(160676)), ({ Value t247692; t247692 = ({ const Value t247693 = get(self, NM(1973), SITE(160677)); if (t247693.none()) goto L247691; get(t247693, NM(2217), SITE(160678)); }); L247691: t247692; })})}; invoke(t247689, NM(397), SITE(160679), t247690, uint32_t(3)); }); });
(void)({ Value t247699 = get(self, NM(1989), SITE(160682)); ({ const Value t247698 = ({ const Value t247697 = ({ Value t247695; t247695 = ({ const Value t247696 = get(self, NM(1973), SITE(160680)); if (t247696.none()) goto L247694; get(t247696, NM(639), SITE(160681)); }); L247694: t247695; }); truthy(t247697) ? t247697 : Value(0.0); }); set(t247699, NM(3480), t247698, SITE(160683)); t247698; }); });
}
Value live3_98582 = ({ const Value t247700[] = {get(self, NM(119), SITE(160684))}; call(G.liveOf_1740, undefined, t247700, uint32_t(1)); });
if (({ Value t247701 = get(get(live3_98582, NM(873), SITE(160685)), NM(2853), SITE(160686)); !equal(t247701, get(self, NM(3821), SITE(160687))); })) {
{
(void)({ Value t247705 = get(live3_98582, NM(873), SITE(160691)); ({ const Value t247704 = ({ const Value t247702 = get(get(self, NM(3526), SITE(160688)), NM(1519), SITE(160689)); ({ const Value t247703[] = {TX(14111), Value(object())}; invoke(t247702, NM(176), SITE(160690), t247703, uint32_t(2)); }); }); set(t247705, NM(1896), t247704, SITE(160692)); t247704; }); });
(void)({ Value t247709 = get(live3_98582, NM(873), SITE(160695)); ({ const Value t247708 = ({ const Value t247707 = self; Value t247706 = get(t247707, NM(3821), SITE(160693)); if (!truthy(t247706)) { t247706 = Value(function(w17412, "", 1, {self}, 2)); set(t247707, NM(3821), t247706, SITE(160694)); } t247706; }); set(t247709, NM(2853), t247708, SITE(160696)); t247708; }); });
}
}
(void)({ const Value t247710 = get(live3_98582, NM(873), SITE(160697)); set(self, NM(873), t247710, SITE(160698)); t247710; });
{
Value k_98598 = get(get(get(live3_98582, NM(586), SITE(160699)), NM(978), SITE(160700)), NM(1703), SITE(160701));
if (truthy(({ const Value t247711 = k_98598; !truthy(t247711) ? t247711 : Value(!equal(k_98598, get(self, NM(3822), SITE(160702)))); }))) {
{
(void)({ const Value t247712 = k_98598; set(self, NM(3822), t247712, SITE(160703)); t247712; });
(void)({ const Value t247713 = get(self, NM(3526), SITE(160704)); ({ const Value t247714[] = {TX(2732), made(SHAPE(1052), {Value(117.0), Value(({ Value t247715 = get(k_98598, NM(84), SITE(160705)); (num(t247715) * (3.0 + (8.0 * num(get(k_98598, NM(1307), SITE(160706)))))); }))})}; invoke(t247713, NM(2318), SITE(160707), t247714, uint32_t(2)); }); });
(void)({ const Value t247716 = get(self, NM(1339), SITE(160708)); ({ const Value t247717[] = {Value((1.0 + (2.2 * num(get(k_98598, NM(1307), SITE(160709))))))}; invoke(t247716, NM(858), SITE(160710), t247717, uint32_t(1)); }); });
if (truthy(get(self, NM(1973), SITE(160711)))) {
(void)({ Value t247719 = get(self, NM(1973), SITE(160713)); ({ const Value t247718 = get(k_98598, NM(1307), SITE(160712)); set(t247719, NM(1703), t247718, SITE(160714)); t247718; }); });
}
}
}
}
for (Walk t247720(listed({get(get(live3_98582, NM(586), SITE(160715)), NM(1336), SITE(160716)), get(get(live3_98582, NM(490), SITE(160717)), NM(1336), SITE(160718)), get(live3_98582, NM(1336), SITE(160719))})); t247720.next();) { Value l_98599 = t247720.now();
while (truthy(lengthOf(l_98599, SITE(160720)))) {
(void)({ const Value t247721 = get(self, NM(1336), SITE(160721)); ({ const Value t247722[] = {({ const Value t247723 = l_98599; invoke(t247723, NM(242), SITE(160722), nullptr, uint32_t(0)); })}; invoke(t247721, NM(2), SITE(160723), t247722, uint32_t(1)); }); });
}
}
while (less(lengthOf(get(self, NM(1336), SITE(160724)), SITE(160725)), Value(40.0), 1)) {
(void)({ const Value t247724 = get(self, NM(1336), SITE(160726)); invoke(t247724, NM(242), SITE(160727), nullptr, uint32_t(0)); });
}
(void)({ const Value t247725 = get(get(live3_98582, NM(586), SITE(160728)), NM(197), SITE(160729)); set(self, NM(197), t247725, SITE(160730)); t247725; });
if ((Jmod(({ const Value t247726 = self; const double t247728 = num(get(t247726, NM(115), SITE(160731))); const double t247729 = (t247728 + 1.0); set(t247726, NM(115), Value(t247729), SITE(160732)); t247728; }), 3.0) == 0.0)) {
{
Value c2_98600 = ({ const Value t247732 = ({ const Value t247730 = get(self, NM(119), SITE(160733)); ({ const Value t247731[] = {get(self, NM(1755), SITE(160734)), get(self, NM(102), SITE(160735))}; invoke(t247730, NM(397), SITE(160736), t247731, uint32_t(2)); }); }); set(self, NM(120), t247732, SITE(160737)); t247732; });
(void)({ const Value t247733 = get(self, NM(3526), SITE(160738)); ({ const Value t247734[] = {TX(2787), made(SHAPE(2427), {element(c2_98600, 0.0), element(c2_98600, 1.0), element(c2_98600, 2.0), element(c2_98600, 3.0), element(c2_98600, 4.0)})}; invoke(t247733, NM(2318), SITE(160739), t247734, uint32_t(2)); }); });
{
Value e_98601 = ({ Value t247735 = get(self, NM(119), SITE(160740)); f4799(t247735, get(self, NM(1755), SITE(160741))); }); Value o_98602 = ({ const Value t247737 = self; Value t247736 = get(t247737, NM(199), SITE(160742)); if (!truthy(t247736)) { t247736 = Value(array()); set(t247737, NM(199), t247736, SITE(160743)); } t247736; });
if (truthy(({ const bool t247740 = (Jmod(num(get(self, NM(115), SITE(160744))), 60.0) == 1.0); t247740 ? Value(t247740) : ({ const Value t247738 = e_98601; ({ const Value t247739[] = {Value(function(w17413, "", 2, {o_98602}, 2))}; invoke(t247738, NM(55), SITE(160745), t247739, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t247741 = e_98601; set(self, NM(199), t247741, SITE(160746)); t247741; });
(void)({ const Value t247742 = get(self, NM(3526), SITE(160747)); ({ const Value t247743[] = {TX(5016), made(SHAPE(1070), {element(e_98601, 0.0), element(e_98601, 1.0), element(e_98601, 2.0), element(e_98601, 3.0)})}; invoke(t247742, NM(2318), SITE(160748), t247743, uint32_t(2)); }); });
}
}
if (truthy(element(e_98601, 4.0))) {
(void)({ const Value t247744 = get(self, NM(3526), SITE(160749)); ({ const Value t247745[] = {TX(2732), made(SHAPE(1052), {Value(126.0), Value(({ Value t247749 = element(e_98601, 4.0); (num(t247749) - ({ Value t247748 = ({ double t247747 = ({ Value t247746 = get(self, NM(1755), SITE(160750)); Jmod(num(t247746), num(element(e_98601, 4.0))); }); add(Value(t247747), element(e_98601, 4.0)); }); Jmod(num(t247748), num(element(e_98601, 4.0))); })); }))})}; invoke(t247744, NM(2318), SITE(160751), t247745, uint32_t(2)); }); });
}
}
if ((Jmod(num(get(self, NM(115), SITE(160752))), 600.0) == 1.0)) {
(void)({ const Value t247750 = self; invoke(t247750, NM(1218), SITE(160753), nullptr, uint32_t(0)); });
}
}
}
if ((Jmod(num(get(self, NM(115), SITE(160754))), 6.0) == 1.0)) {
(void)({ const Value t247751 = get(self, NM(2242), SITE(160755)); ({ const Value t247752[] = {Value(function(w17414, "", 2, {self}, 2)), made(SHAPE(2428), {Value((truthy(({ const Value t247753 = regex(TX(14232), ""); ({ const Value t247754[] = {get(f3_98580, NM(520), SITE(160756))}; invoke(t247753, NM(210), SITE(160757), t247754, uint32_t(1)); }); })) ? 0.85 : 0.0)), Value(equal(get(({ const Value t247755 = get(self, NM(3526), SITE(160758)); invoke(t247755, NM(3809), SITE(160759), nullptr, uint32_t(0)); }), NM(422), SITE(160760)), Value(0.0)))})}; invoke(t247751, NM(2112), SITE(160761), t247752, uint32_t(2)); }); });
}
(void)({ const Value t247756 = self; invoke(t247756, NM(31), SITE(160762), nullptr, uint32_t(0)); });
return undefined;
}
// clamp28 150794
Value w17531(const Call& c) { (void)c;     Value x_99059 = c[0]; Value t249203 = c[1]; if (t249203.undef()) t249203 = Value(0.0); Value a2_99060 = t249203; Value t249204 = c[2]; if (t249204.undef()) t249204 = Value(1.0); Value b_99061 = t249204; 
return (less(x_99059, a2_99060, 0) ? a2_99060 : (less(x_99059, b_99061, 1) ? b_99061 : x_99059));
}
// none 151600
Value w17573(const Call& c) { (void)c;      
return TX(14415);
}
// act 151659
Value w17591(const Call& c) { (void)c;     Value x_99155 = c[0]; Value k_99156 = c[1]; 
(void)({ Value t249392 = get(x_99155, NM(181), SITE(162480)); ({ const double t249391 = (equal(k_99156, TX(3230)) ? 1.0 : 0.0); set(t249392, NM(1997), Value(t249391), SITE(162481)); t249391; }); });
return undefined;
}
// tease 151845
Value w17647(const Call& c) { (void)c;      
return TX(14731);
}
// lines 151936
Value w17678(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({TX(3166), TX(14838), TX(2974)}), listed({TX(2), glue({({ const Value t249436[] = {G.FOOT2_4576}; call(G.cap2_4578, undefined, t249436, uint32_t(1)); }), TX(2801)})}), listed({TX(3166), TX(14839), TX(2974)}), listed({TX(2), TX(14840)}), listed({TX(3166), TX(14841), TX(2974)}), listed({TX(2), TX(14842)}), listed({TX(3166), TX(14843), TX(2974)}), listed({TX(3166), TX(14844), TX(2974)})});
}
// lines 152306
Value w17779(const Call& c) { (void)c;     Value x_99339 = c[0]; 
Value e_99340 = get(get(get(x_99339, NM(77), SITE(162733)), NM(1984), SITE(162734)), NM(75), SITE(162735));
return (equal(e_99340, TX(2964)) ? ({ Arr* t249530 = array(5); t249530->push(listed({TX(2453), TX(15250), TX(162)})); t249530->push(listed({TX(1392), TX(2777)})); t249530->push(listed({TX(2), TX(15251)})); t249530->push(listed({TX(2453), TX(15252), TX(162)})); spread(t249530, (truthy(get(get(x_99339, NM(181), SITE(162736)), NM(2002), SITE(162737))) ? listed({listed({TX(2453), TX(15253), TX(162)})}) : Value(array()))); Value{t249530}; }) : (equal(e_99340, TX(2965)) ? listed({listed({TX(2453), TX(15254), TX(162)}), listed({TX(1392), TX(15255)}), listed({TX(2), TX(15256)}), listed({TX(2453), TX(15257), TX(162)})}) : listed({listed({TX(2453), TX(15258), TX(13739)}), listed({TX(2453), TX(15259), TX(13739)}), listed({TX(1392), TX(4574)}), listed({TX(2), TX(15260)})})));
}
// show3 153662
Value w18097(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99772 = c[0]; Value place9_99773 = c[1]; Value i_99774 = c[2]; Value what_99775 = c[3]; Value parts4_99776 = c[4]; Value hours2_99777 = c[5]; Value t250243 = c[6]; if (t250243.undef()) t250243 = null; Value botched_99778 = t250243; 
(void)({ const Value t250245 = made(SHAPE(2472), {place9_99773, i_99774, what_99775, parts4_99776, Value(Jround(num(({ const Value t250244[] = {Value((3.0 + (num(hours2_99777) * 0.55))), Value(4.0), Value(12.0)}; call(G.clamp29_4600, undefined, t250244, uint32_t(3)); })))), botched_99778}); set(s2_99772, NM(1034), t250245, SITE(163301)); t250245; });
return undefined;
}
// function 153876
Value w18132(const Call& c) { (void)c;   const Value c2_99857 = c.fn->held_()[0];  Value x_99859 = c[0]; 
return Value(!equal(x_99859, c2_99857));
}
// function 154347
Value w18176(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99981 = c.fn->held_()[0];  Value c3_100009 = c[0]; 
return ({ const Value t251272 = ({ const Value t251269[] = {s2_99981, c3_100009}; call(G.fit_4783, undefined, t251269, uint32_t(2)); }); !truthy(t251272) ? t251272 : ({ const Value t251270 = get(c3_100009, NM(1912), SITE(164039)); ({ const Value t251271[] = {Value(function(w18177, "", 1, {}, 2))}; invoke(t251270, NM(55), SITE(164040), t251271, uint32_t(1)); }); }); });
}
// premiumOf 154601
Value w18224(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100113 = c[0]; Value car3_100114 = c[1]; 
return ({ const Value t251529[] = {Value(Jmax(35.0, ({ double t251530 = (f4985(car3_100114) * 0.006); (t251530 * Jpow(1.45, num(get(s2_100113, NM(2028), SITE(164281))))); })))}; call(G.round52_4605, undefined, t251529, uint32_t(1)); });
}
// function 155766
Value w18320(const Call& c) { Globals& G = *now_; (void)c;     Value k_100332 = c[0]; 
return ({ const Value t252341[] = {element(({ const Value t252342 = G.ROADDO_4745; ({ const Value t252343[] = {Value(function(w18321, "", 1, {k_100332}, 2))}; invoke(t252342, NM(355), SITE(165123), t252343, uint32_t(1)); }); }), 1.0)}; call(G.low6_4679, undefined, t252341, uint32_t(1)); });
}
// function 155827
Value w18379(const Call& c) { Globals& G = *now_; (void)c;     Value x_100427 = c[0]; Value y_100428 = c[1]; 
return Value(({ Value t252833 = ({ const Value t252831[] = {get(y_100428, NM(554), SITE(165599))}; call(G.RANK_4850, undefined, t252831, uint32_t(1)); }); (num(t252833) - num(({ const Value t252832[] = {get(x_100427, NM(554), SITE(165600))}; call(G.RANK_4850, undefined, t252832, uint32_t(1)); }))); }));
}
// table 155866
Value w18403(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100475 = c[0]; 
return made(SHAPE(2548), {TX(663), TX(3651), TX(16111), G.SCREENS_4864, ({ const Value t253019 = ({ const Value t253017 = global(NM(50), SITE(165816)); ({ const Value t253018[] = {G.CLASSES_4651}; invoke(t253017, NM(442), SITE(165817), t253018, uint32_t(1)); }); }); ({ const Value t253020[] = {Value(function(w18404, "", 1, {s2_100475}, 2))}; invoke(t253019, NM(16), SITE(165818), t253020, uint32_t(1)); }); }), listed({made(SHAPE(708), {TX(16112), (truthy(lengthOf(get(s2_100475, NM(2037), SITE(165822)), SITE(165823))) ? add(({ const Value t253023 = ({ const Value t253021 = get(s2_100475, NM(2037), SITE(165819)); ({ const Value t253022[] = {Value(function(w18406, "", 1, {}, 2))}; invoke(t253021, NM(16), SITE(165820), t253022, uint32_t(1)); }); }); ({ const Value t253024[] = {TX(2762)}; invoke(t253023, NM(17), SITE(165821), t253024, uint32_t(1)); }); }), TX(2801)) : TX(16113)), Value(array())}), made(SHAPE(708), {TX(16114), ({ const Value t253031 = ({ const Value t253029 = ({ const Value t253027 = ({ const Value t253025 = global(NM(50), SITE(165824)); ({ const Value t253026[] = {get(s2_100475, NM(1012), SITE(165825))}; invoke(t253025, NM(51), SITE(165826), t253026, uint32_t(1)); }); }); ({ const Value t253028[] = {Value(function(w18407, "", 1, {}, 2))}; invoke(t253027, NM(16), SITE(165827), t253028, uint32_t(1)); }); }); ({ const Value t253030[] = {TX(2762)}; invoke(t253029, NM(17), SITE(165828), t253030, uint32_t(1)); }); }); truthy(t253031) ? t253031 : TX(16113); }), Value(array())})})});
}
// over 156075
Value w18458(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_100592 = c[0]; Value t_100593 = c[1]; 
return ({ const Value t253383 = ({ const bool t253382 = (!truthy(get(r_100592, NM(412), SITE(166210))) && !!truthy(({ const Value t253380[] = {get(get(r_100592, NM(930), SITE(166211)), NM(110), SITE(166212))}; call(G.doomOf_95, undefined, t253380, uint32_t(1)); }))); !t253382 ? Value(t253382) : ({ const Value t253381[] = {get(get(self, NM(3526), SITE(166213)), NM(601), SITE(166214)), r_100592}; call(G.settled_4880, undefined, t253381, uint32_t(2)); }); }); !truthy(t253383) ? t253383 : Value((less(get(t_100593, NM(1840), SITE(166215)), Value(0.0), 2) || less(get(t_100593, NM(1847), SITE(166216)), Value(0.0), 2))); });
}
// function 157329
Value w18587(const Call& c) { (void)c;   const Value c2_100938 = c.fn->held_()[0];  Value p_100939 = c[0]; 
(void)({ const Value t254306 = p_100939; ({ const Value t254307[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.15), TX(2629), Value(1.0), Value(0.01)}; invoke(t254306, NM(126), SITE(167262), t254307, uint32_t(7)); }); });
(void)({ const Value t254308 = p_100939; ({ const Value t254309[] = {Value(0.05), Value(0.1), Value(0.014), ((Jmod(num(get(c2_100938, NM(122), SITE(167263))), 1.6) < 0.8) ? TX(3911) : TX(16246)), Value(0.0)}; invoke(t254308, NM(112), SITE(167264), t254309, uint32_t(5)); }); });
(void)({ const Value t254310 = p_100939; ({ const Value t254311[] = {listed({listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value((-0.12))})}), TX(3779), Value(0.012)}; invoke(t254310, NM(183), SITE(167265), t254311, uint32_t(3)); }); });
(void)({ const Value t254312 = p_100939; ({ const Value t254313[] = {Value(0.025), Value((-0.24)), Value(0.05), Value(0.13), TX(14163), Value(1.0), Value(0.01)}; invoke(t254312, NM(126), SITE(167266), t254313, uint32_t(7)); }); });
return undefined;
}
// lathe 157515
Value w18645(const Call& c) { Globals& G = *now_; (void)c;      
return G.lathe_4970;
}
// function 157781
Value w18680(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101086 = c[0]; 
(void)({ const Value t254632 = p2_101086; ({ const Value t254633[] = {TX(16278), TX(4173)}; invoke(t254632, NM(217), SITE(167523), t254633, uint32_t(2)); }); });
(void)({ const Value t254634 = p2_101086; ({ const Value t254635[] = {TX(16279), TX(4173)}; invoke(t254634, NM(217), SITE(167524), t254635, uint32_t(2)); }); });
(void)({ const Value t254636 = p2_101086; ({ const Value t254637[] = {Value(0.09), Value(0.15), Value(0.06), Value(0.015), TX(16280)}; invoke(t254636, NM(126), SITE(167525), t254637, uint32_t(5)); }); });
(void)({ const Value t254638 = p2_101086; ({ const Value t254639[] = {Value(0.12), Value(0.175), Value(0.012), G.INK10_4949}; invoke(t254638, NM(112), SITE(167526), t254639, uint32_t(4)); }); });
(void)({ const Value t254640 = p2_101086; ({ const Value t254641[] = {Value(0.12), Value(0.13), Value(0.085), Value(0.3), Value((M_PI - 0.3)), TX(210), Value(0.014)}; invoke(t254640, NM(175), SITE(167527), t254641, uint32_t(7)); }); });
(void)({ const Value t254642 = p2_101086; ({ const Value t254643[] = {listed({listed({Value(0.06), Value(0.1)}), listed({Value(0.08), Value(0.13)})}), TX(1707), Value(0.008)}; invoke(t254642, NM(183), SITE(167528), t254643, uint32_t(3)); }); });
return undefined;
}
// star2 157794
Value w18681(const Call& c) { Globals& G = *now_; (void)c;     Value p_101089 = c[0]; Value t254644 = c[1]; if (t254644.undef()) t254644 = Value(0.0); Value a2_101090 = t254644; 
double R3_101091 = 0.55;
(void)({ const Value t254645 = p_101089; ({ const Value t254646[] = {Value(0.0), Value(0.0), Value(0.3), TX(218)}; invoke(t254645, NM(112), SITE(167529), t254646, uint32_t(4)); }); });
{ double n3_101092 = 0.0;
for (; (n3_101092 < 9.0); (n3_101092 = (n3_101092 + 1.0))) {
(void)({ const Value t254648 = p_101089; ({ const Value t254649[] = {Value(0.0), Value(0.0), Value(function(w18682, "", 1, {Value(R3_101091)}, 2)), add(Value((({ double t254650 = n3_101092; (t254650 * num(G.TAU71_4945)); }) / 9.0)), a2_101090)}; invoke(t254648, NM(431), SITE(167530), t254649, uint32_t(4)); }); });
} }
(void)({ const Value t254651 = p_101089; ({ const Value t254652[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t254653 = p_101089; ({ const Value t254654[] = {Value((-0.19)), Value(0.19), Value(0.19), Value((-0.19)), listed({Value(0.0), TX(6984)}), listed({Value(0.5), TX(6091)}), listed({Value(1.0), TX(1642)})}; invoke(t254653, NM(236), SITE(167531), t254654, uint32_t(7)); }); })}; invoke(t254651, NM(112), SITE(167532), t254652, uint32_t(4)); }); });
{ double n3_101096 = 0.0;
for (; (n3_101096 < 9.0); (n3_101096 = (n3_101096 + 1.0))) {
(void)({ const Value t254656 = p_101089; ({ const Value t254657[] = {Value((std::cos((({ double t254658 = n3_101096; (t254658 * num(G.TAU71_4945)); }) / 9.0)) * 0.16)), Value((std::sin((({ double t254659 = n3_101096; (t254659 * num(G.TAU71_4945)); }) / 9.0)) * 0.16)), Value(0.011), TX(6989), Value(0.0)}; invoke(t254656, NM(112), SITE(167533), t254657, uint32_t(5)); }); });
} }
(void)({ const Value t254660 = p_101089; ({ const Value t254661[] = {Value(0.0), Value(0.0), Value(0.09), TX(1626)}; invoke(t254660, NM(112), SITE(167534), t254661, uint32_t(4)); }); });
(void)({ const Value t254662 = p_101089; ({ const Value t254663[] = {Value(0.0), Value(0.0), Value(0.035), TX(6980)}; invoke(t254662, NM(112), SITE(167535), t254663, uint32_t(4)); }); });
return undefined;
}
// at 158598
Value w18782(const Call& c) { (void)c;   const Value w_101386 = c.fn->held_()[0];  Value t_101387 = c[0]; 
return made(SHAPE(2584), {({ const Value t255365 = w_101386; ({ const Value t255366[] = {t_101387}; invoke(t255365, NM(53), SITE(168048), t255366, uint32_t(1)); }); })});
}
// function 159145
Value w18881(const Call& c) { (void)c;   const Value s2_101499 = c.fn->held_()[0]; const Value p_101498 = c.fn->held_()[1]; const double j_101502 = num(c.fn->held_()[2]);  const Value t255720 = listOf(c[0]); Value q2_101503 = element(t255720, 0.0); Value a2_101504 = element(t255720, 1.0); Value n3_101505 = c[1]; 
return ((equal(n3_101505, Value(2.0)) && less(get(s2_101499, NM(2239), SITE(168321)), Value(0.3), 1)) ? Value(0.0) : ({ const Value t255721 = p_101498; ({ const Value t255722[] = {({ Value t255724 = add(a2_101504, Value((truthy(get(s2_101499, NM(111), SITE(168316))) ? Jmin(0.14, ({ double t255723 = (num(get(s2_101499, NM(111), SITE(168315))) * 0.01); (t255723 * (1.0 + Jmod(num(n3_101505), 3.0))); })) : 0.0))); add(t255724, Value((j_101502 * (truthy(double(i32(num(n3_101505)) & i32(1.0))) ? 1.0 : (-1.0))))); }), Value((0.545 - ((equal(n3_101505, Value(2.0)) && less(get(s2_101499, NM(2239), SITE(168319)), Value(0.0), 1)) ? ({ double t255725 = (4.9 * num(get(s2_101499, NM(2239), SITE(168317)))); (t255725 * num(get(s2_101499, NM(2239), SITE(168318)))); }) : 0.0))), Value(function(w18882, "", 1, {q2_101503}, 2))}; invoke(t255721, NM(431), SITE(168320), t255722, uint32_t(3)); }); }));
}
// function 159386
Value w18921(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101618 = c[0]; 
return ({ const Value t256046[] = {p2_101618}; call(G.turbo_1519, undefined, t256046, uint32_t(1)); });
}
// function 159510
Value w18940(const Call& c) { (void)c;     Value p2_101667 = c[0]; 
for (Walk t256237(listed({Value((-0.2)), Value(0.22)})); t256237.next();) { Value a2_101668 = t256237.now();
(void)({ const Value t256238 = p2_101667; ({ const Value t256239[] = {a2_101668, Value(0.08), Value(0.08), TX(210)}; invoke(t256238, NM(112), SITE(168684), t256239, uint32_t(4)); }); });
}
(void)({ const Value t256240 = p2_101667; ({ const Value t256241[] = {TX(16496), TX(3909)}; invoke(t256240, NM(217), SITE(168685), t256241, uint32_t(2)); }); });
(void)({ const Value t256242 = p2_101667; ({ const Value t256243[] = {Value((-0.08)), Value(0.22), Value(0.22), Value(0.14), TX(3981)}; invoke(t256242, NM(126), SITE(168686), t256243, uint32_t(5)); }); });
(void)({ const Value t256244 = p2_101667; ({ const Value t256245[] = {Value((-0.04)), Value(0.36), Value(0.14), Value(0.05), TX(210)}; invoke(t256244, NM(126), SITE(168687), t256245, uint32_t(5)); }); });
{ double n3_101669 = 0.0;
for (; (n3_101669 < 4.0); (n3_101669 = (n3_101669 + 1.0))) {
(void)({ const Value t256247 = p2_101667; ({ const Value t256248[] = {listed({listed({Value((-0.07)), Value((0.24 + (n3_101669 * 0.03)))}), listed({Value(0.13), Value((0.24 + (n3_101669 * 0.03)))})}), TX(16481), Value(0.008)}; invoke(t256247, NM(183), SITE(168688), t256248, uint32_t(3)); }); });
} }
(void)({ const Value t256249 = p2_101667; ({ const Value t256250[] = {listed({listed({Value((-0.24)), Value(0.16)}), listed({Value((-0.86)), Value(0.95)})}), TX(1697), Value(0.022)}; invoke(t256249, NM(255), SITE(168689), t256250, uint32_t(3)); }); });
(void)({ const Value t256251 = p2_101667; ({ const Value t256252[] = {Value((-0.86)), Value(0.95), Value(0.025), TX(210)}; invoke(t256251, NM(112), SITE(168690), t256252, uint32_t(4)); }); });
return undefined;
}
// function 159951
Value w18977(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101753 = c[0]; 
double u_101754 = Jmod((num(get(c2_101753, NM(122), SITE(168847))) * 0.13), 1.0); Value a2_101755 = ({ const Value t256454[] = {Value((num(get(get(c2_101753, NM(633), SITE(168848)), NM(12), SITE(168849))) - 0.1)), add(get(get(c2_101753, NM(633), SITE(168850)), NM(12), SITE(168851)), Value(0.9)), Value(((u_101754 < 0.7) ? (u_101754 / 0.7) : 1.0))}; call(G.mix24_5036, undefined, t256454, uint32_t(3)); });
if ((!equal(get(get(c2_101753, NM(77), SITE(168852)), NM(1346), SITE(168853)), TX(4060)) && !equal(get(get(c2_101753, NM(77), SITE(168854)), NM(1346), SITE(168855)), TX(4063)))) {
return undefined;
}
(void)({ const Value t256455 = get(c2_101753, NM(221), SITE(168856)); ({ const Value t256456[] = {({ const Value t256457 = c2_101753; ({ const Value t256458[] = {a2_101755}; invoke(t256457, NM(83), SITE(168857), t256458, uint32_t(1)); }); }), Value(({ Value t256460 = get(get(c2_101753, NM(2206), SITE(168858)), NM(8), SITE(168859)); (num(t256460) - ({ double t256459 = (0.03 + ((0.06 * std::fabs(std::sin((num(get(c2_101753, NM(122), SITE(168860))) * 2.0)))) * ((u_101754 < 0.7) ? 1.0 : 0.0))); (t256459 * num(get(get(c2_101753, NM(2206), SITE(168861)), NM(135), SITE(168862)))); })); })), Value(function(w18978, "", 1, {c2_101753, Value(u_101754)}, 2))}; invoke(t256455, NM(53), SITE(168863), t256456, uint32_t(3)); }); });
return undefined;
}
// function 160453
Value w19063(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101969 = c[0]; 
for (Walk t257124(listed({Value(0.0), Value(0.42)})); t257124.next();) { Value a2_101970 = t257124.now();
{
(void)({ const Value t257125 = p3_101969; ({ const Value t257126[] = {a2_101970, Value((0.62 - (num(a2_101970) * 0.5))), Value(0.33), Value(0.0), TX(1636), Value(0.02)}; invoke(t257125, NM(112), SITE(169298), t257126, uint32_t(6)); }); });
{ double n3_101971 = 0.0;
for (; (n3_101971 < 9.0); (n3_101971 = (n3_101971 + 1.0))) {
(void)({ const Value t257128 = p3_101969; ({ const Value t257129[] = {listed({listed({a2_101970, Value((0.62 - (num(a2_101970) * 0.5)))}), listed({add(a2_101970, Value((std::cos((({ double t257130 = n3_101971; (t257130 * num(G.TAU74_5086)); }) / 9.0)) * 0.33))), Value(({ double t257132 = (0.62 - (num(a2_101970) * 0.5)); (t257132 + (std::sin((({ double t257131 = n3_101971; (t257131 * num(G.TAU74_5086)); }) / 9.0)) * 0.33)); }))})}), TX(16582), Value(0.005)}; invoke(t257128, NM(183), SITE(169299), t257129, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// function 162433
Value w19266(const Call& c) { (void)c;   const Value t_102517 = c.fn->held_()[0]; const Value t0_102515 = c.fn->held_()[1]; const double x_102513 = num(c.fn->held_()[2]);  Value p_102518 = c[0]; 
double u_102519 = std::fabs(std::sin(((num(t_102517) - num(t0_102515)) * 3.4)));
(void)({ const Value t258284 = p_102518; ({ const Value t258285[] = {listed({listed({Value((x_102513 + 0.14)), Value(1.9)}), listed({Value((x_102513 + 0.22)), Value((2.55 + (0.12 * u_102519)))})}), TX(2628), Value(0.028)}; invoke(t258284, NM(255), SITE(170074), t258285, uint32_t(3)); }); });
(void)({ const Value t258286 = p_102518; ({ const Value t258287[] = {listed({listed({Value((x_102513 + 0.14)), Value((2.55 + (0.12 * u_102519)))}), listed({Value((x_102513 + 0.32)), Value((2.55 + (0.12 * u_102519)))}), listed({Value((x_102513 + 0.3)), Value((2.72 + (0.12 * u_102519)))}), listed({Value((x_102513 + 0.16)), Value((2.72 + (0.12 * u_102519)))})}), TX(16692)}; invoke(t258286, NM(221), SITE(170075), t258287, uint32_t(2)); }); });
return undefined;
}
// function 162620
Value w19316(const Call& c) { (void)c;     Value c2_102678 = c[0]; 
return ({ const Value t258714 = get(get(c2_102678, NM(425), SITE(170409)), NM(930), SITE(170410)); !truthy(t258714) ? t258714 : Value(equal(get(get(c2_102678, NM(425), SITE(170411)), NM(56), SITE(170412)), TX(2525))); });
}
// function 164110
Value w19553(const Call& c) { (void)c;   const Value id_103304 = c.fn->held_()[0];  Value c3_103314 = c[0]; 
return Value(({ Value t260959 = get(c3_103314, NM(49), SITE(172610)); equal(t260959, Value(num(id_103304))); }));
}
// function 164422
Value w19613(const Call& c) { (void)c;     Value p2_103477 = c[0]; 
{ double n3_103478 = 0.0;
for (; (n3_103478 < 3.0); (n3_103478 = (n3_103478 + 1.0))) {
(void)({ const Value t261289 = p2_103477; ({ const Value t261290[] = {Value(0.0), Value((n3_103478 * 0.012)), Value(function(w19614, "", 1, {}, 2)), Value((0.1 * (n3_103478 - 1.0)))}; invoke(t261289, NM(431), SITE(172907), t261290, uint32_t(4)); }); });
} }
(void)({ const Value t261291 = p2_103477; ({ const Value t261292[] = {Value(0.0), Value(0.05), Value(0.016), TX(16810), Value(0.0)}; invoke(t261291, NM(112), SITE(172908), t261292, uint32_t(5)); }); });
return undefined;
}
// constructor 164825
Value w19664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_103601 = c[0]; Value el2_103602 = c[1]; Value snd_103603 = c[2]; 
(void)({ const Value t261559 = app_103601; set(self, NM(3526), t261559, SITE(173119)); t261559; });
(void)({ const Value t261560 = el2_103602; set(self, NM(324), t261560, SITE(173120)); t261560; });
(void)({ const Value t261561 = snd_103603; set(self, NM(902), t261561, SITE(173121)); t261561; });
Value b_103604 = ({ const Value t261564 = ({ const Value t261562 = global(NM(5), SITE(173122)); ({ const Value t261563[] = {TX(16846)}; invoke(t261562, NM(39), SITE(173123), t261563, uint32_t(1)); }); }); set(self, NM(82), t261564, SITE(173124)); t261564; });
(void)({ const Value t261565 = TX(16847); set(b_103604, NM(2347), t261565, SITE(173125)); t261565; });
(void)({ const Value t261566 = TX(16848); set(b_103604, NM(2351), t261566, SITE(173126)); t261566; });
(void)({ const Value t261569 = ({ const Value t261567 = b_103604; ({ const Value t261568[] = {TX(2396)}; invoke(t261567, NM(2369), SITE(173127), t261568, uint32_t(1)); }); }); set(self, NM(2088), t261569, SITE(173128)); t261569; });
(void)({ const Value t261573 = ({ const Value t261570[] = {({ const Value t261571 = b_103604; ({ const Value t261572[] = {TX(18)}; invoke(t261571, NM(2369), SITE(173129), t261572, uint32_t(1)); }); }), made(SHAPE(2695), {Value(function(w19665, "now", 0, {self}, 2)), Value(function(w19666, "sound", 0, {snd_103603}, 2)), Value(function(w19667, "hold", 0, {snd_103603}, 2)), Value(function(w19668, "tick", 1, {snd_103603}, 2))})}; construct(G.Film_5277, t261570, uint32_t(2)); }); set(self, NM(509), t261573, SITE(173130)); t261573; });
(void)({ Value t261575 = get(self, NM(509), SITE(173131)); ({ const Value t261574 = Value(function(w19669, "", 1, {app_103601, self}, 2)); set(t261575, NM(2549), t261574, SITE(173132)); t261574; }); });
(void)({ const Value t261576 = b_103604; ({ const Value t261577[] = {TX(4408), Value(function(w19670, "", 1, {self}, 2))}; invoke(t261576, NM(2354), SITE(173133), t261577, uint32_t(2)); }); });
return self;
}
// tick 164833
Value w19668(const Call& c) { (void)c;   const Value snd_103603 = c.fn->held_()[0];  Value l_103607 = c[0]; 
return ({ Value t261587; t261587 = ({ const Value t261588 = snd_103603; if (t261588.none()) goto L261586; ({ const Value t261589[] = {l_103607}; invoke(t261588, NM(2410), SITE(173137), t261589, uint32_t(1)); }); }); L261586: t261587; });
}
// rng7 164947
Value w19687(const Call& c) { (void)c;     Box* s2_103636 = box(c[0]); 
return Value(function(w19688, "", 0, {Value(reinterpret_cast<uint64_t>(s2_103636), 0)}, 2));
}
// sky 164973
Value w19697(const Call& c) { Globals& G = *now_; (void)c;     Value p_103674 = c[0]; Value b_103675 = c[1]; 
return ({ const Value t261794 = p_103674; ({ const Value t261795[] = {element(b_103675, 0.0), Value(G.DEEP6_5292), Value(({ Value t261796 = element(b_103675, 1.0); (num(t261796) - num(element(b_103675, 0.0))); })), Value(({ double t261797 = G.HIGH9_5291; (t261797 - G.DEEP6_5292); })), ({ const Value t261798 = p_103674; ({ const Value t261799[] = {Value(0.0), Value(0.0), Value(0.0), Value(G.HIGH9_5291), listed({Value(0.0), TX(16852)}), listed({Value(0.5), TX(16853)}), listed({Value(1.0), TX(16854)})}; invoke(t261798, NM(236), SITE(173301), t261799, uint32_t(7)); }); }), Value(0.0)}; invoke(t261794, NM(126), SITE(173302), t261795, uint32_t(6)); }); });
}
// draw 167392
Value w20005(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(88), SITE(175828)))) {
(void)({ const Value t265301 = self; invoke(t265301, NM(4008), SITE(175829), nullptr, uint32_t(0)); });
}
const Value t265302 = self; needObject(t265302); Value x_105030 = get(t265302, NM(7), SITE(175830)); Value k_105031 = get(t265302, NM(135), SITE(175831)); Value P14_105032 = get(t265302, NM(633), SITE(175832)); Value t_105033 = get(t265302, NM(122), SITE(175833)); Value p_105034 = ({ const Value t265303[] = {x_105030, k_105031}; construct(G.Pen7_5389, t265303, uint32_t(2)); }); Value live3_105035 = get(self, NM(923), SITE(175834)); Value arm3_105036 = (truthy(live3_105035) ? ({ const Value t265304 = self; invoke(t265304, NM(999), SITE(175835), nullptr, uint32_t(0)); }) : null);
(void)({ const bool t265305 = true; set(p_105034, NM(832), Value(t265305), SITE(175836)); t265305; });
(void)({ const Value t265306 = x_105030; ({ const Value t265307[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t265306, NM(1039), SITE(175837), t265307, uint32_t(6)); }); });
(void)({ const Value t265308 = TX(97); set(x_105030, NM(220), t265308, SITE(175838)); t265308; });
(void)({ const Value t265309 = self; ({ const Value t265310[] = {x_105030}; invoke(t265309, NM(1278), SITE(175839), t265310, uint32_t(1)); }); });
(void)({ const Value t265311 = x_105030; ({ const Value t265312[] = {get(self, NM(88), SITE(175840)), Value(0.0), Value(0.0)}; invoke(t265311, NM(46), SITE(175841), t265312, uint32_t(3)); }); });
(void)({ const Value t265313 = p_105034; ({ const Value t265314[] = {Value(0.0), get(self, NM(224), SITE(175842)), Value(function(w20006, "", 1, {P14_105032, live3_105035, t_105033, arm3_105036, self}, 2))}; invoke(t265313, NM(53), SITE(175843), t265314, uint32_t(3)); }); });
(void)({ const Value t265315 = TX(1868); set(x_105030, NM(220), t265315, SITE(175844)); t265315; });
(void)({ const Value t265316 = x_105030; ({ const Value t265317[] = {get(self, NM(271), SITE(175845)), Value(0.0), Value(0.0)}; invoke(t265316, NM(46), SITE(175846), t265317, uint32_t(3)); }); });
(void)({ const Value t265318 = TX(97); set(x_105030, NM(220), t265318, SITE(175847)); t265318; });
return undefined;
}
// function 168381
Value w20160(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105531 = c[0]; 
(void)({ const Value t266563 = p2_105531; ({ const Value t266564[] = {Value(0.2), Value(0.5), Value(0.4)}; invoke(t266563, NM(315), SITE(176365), t266564, uint32_t(3)); }); });
(void)({ const Value t266565 = p2_105531; ({ const Value t266566[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value(0.62), Value(0.0)}), listed({Value(0.55), Value(0.06)}), listed({Value((-0.28)), Value(0.06)})}), TX(1662)}; invoke(t266565, NM(221), SITE(176366), t266566, uint32_t(2)); }); });
(void)({ const Value t266567 = p2_105531; ({ const Value t266568[] = {Value((-0.12)), Value(0.05), Value(0.16), Value(0.1), TX(4044), G.INK20_5413, Value(0.02)}; invoke(t266567, NM(126), SITE(176367), t266568, uint32_t(7)); }); });
(void)({ const Value t266569 = p2_105531; ({ const Value t266570[] = {Value(0.12), Value(0.1), Value(0.05), TX(3852)}; invoke(t266569, NM(112), SITE(176368), t266570, uint32_t(4)); }); });
(void)({ const Value t266571 = p2_105531; ({ const Value t266572[] = {Value(0.26), Value(0.08), Value(0.03), TX(1636)}; invoke(t266571, NM(112), SITE(176369), t266572, uint32_t(4)); }); });
(void)({ const Value t266573 = p2_105531; ({ const Value t266574[] = {listed({listed({Value(0.36), Value(0.07)}), listed({Value(0.5), Value(0.08)})}), TX(1661), Value(0.025)}; invoke(t266573, NM(183), SITE(176370), t266574, uint32_t(3)); }); });
(void)({ const Value t266575 = p2_105531; ({ const Value t266576[] = {Value((-0.27)), Value(0.06), Value(0.07), Value(0.05), TX(3852)}; invoke(t266575, NM(126), SITE(176371), t266576, uint32_t(5)); }); });
return undefined;
}
// function 168390
Value w20161(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105532 = c[0]; 
(void)({ const Value t266577 = p2_105532; ({ const Value t266578[] = {Value(0.1), Value(0.3), Value(0.4)}; invoke(t266577, NM(315), SITE(176372), t266578, uint32_t(3)); }); });
(void)({ const Value t266579 = p2_105532; ({ const Value t266580[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(0.0), Value(0.95)})}), TX(1679), Value(0.035)}; invoke(t266579, NM(183), SITE(176373), t266580, uint32_t(3)); }); });
(void)({ const Value t266581 = p2_105532; ({ const Value t266582[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.04), TX(1679)}; invoke(t266581, NM(126), SITE(176374), t266582, uint32_t(5)); }); });
(void)({ const Value t266583 = p2_105532; ({ const Value t266584[] = {Value((-0.1)), Value(0.95), Value(0.24), Value(0.17), TX(16546), G.INK20_5413, Value(0.02)}; invoke(t266583, NM(126), SITE(176375), t266584, uint32_t(7)); }); });
return undefined;
}
// hole4 169272
Value w20275(const Call& c) { (void)c;     Value p_105918 = c[0]; Value a2_105919 = c[1]; Value b_105920 = c[2]; Value fresh4_105921 = c[3]; 
(void)({ const Value t267482 = p_105918; ({ const Value t267483[] = {a2_105919, b_105920, Value(0.05), Value(0.022), (truthy(fresh4_105921) ? TX(234) : TX(17573))}; invoke(t267482, NM(216), SITE(176814), t267483, uint32_t(5)); }); });
if (!truthy(fresh4_105921)) {
(void)({ const Value t267484 = p_105918; ({ const Value t267485[] = {a2_105919, b_105920, Value(0.034), Value(0.013), TX(17574), Value(0.0)}; invoke(t267484, NM(216), SITE(176815), t267485, uint32_t(6)); }); });
} else {
(void)({ const Value t267486 = p_105918; ({ const Value t267487[] = {a2_105919, add(b_105920, Value(0.012)), Value(0.02), TX(1661)}; invoke(t267486, NM(112), SITE(176816), t267487, uint32_t(4)); }); });
}
return undefined;
}
// function 169366
Value w20290(const Call& c) { (void)c;     Value p_105984 = c[0]; 
return ({ const Value t267651 = p_105984; ({ const Value t267652[] = {Value(2.05), Value(2.34), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t267651, NM(314), SITE(176892), t267652, uint32_t(5)); }); });
}
// railheld 169999
Value w20404(const Call& c) { (void)c;      
return f5998(1.0);
}
// function 170238
Value w20443(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106342 = c[0]; 
return ({ const Value t268858[] = {p2_106342, Value(2.0)}; call(G.lying_1505, undefined, t268858, uint32_t(2)); });
}
// function 170588
Value w20507(const Call& c) { Globals& G = *now_; (void)c;     Value p_106538 = c[0]; Value w_106539 = c[1]; Value h4_106540 = c[2]; 
(void)({ const Value t269296 = p_106538; ({ const Value t269297[] = {Value((-0.1)), Value((-0.1)), add(w_106539, Value(0.2)), add(h4_106540, Value(0.2)), TX(17685), Value(0.0)}; invoke(t269296, NM(126), SITE(177640), t269297, uint32_t(6)); }); });
for (Walk t269298(listed({Value(0.12), Value(0.56)})); t269298.next();) { Value a2_106541 = t269298.now();
(void)({ const Value t269299 = p_106538; ({ const Value t269300[] = {a2_106541, Value((num(h4_106540) * 0.42)), Value(0.34), h4_106540, TX(17894), G.INK21_5468, Value(0.01), Value(0.003)}; invoke(t269299, NM(126), SITE(177641), t269300, uint32_t(8)); }); });
}
(void)({ const Value t269301 = p_106538; ({ const Value t269302[] = {Value((-0.1)), Value((-0.1)), add(w_106539, Value(0.2)), Value((num(h4_106540) * 0.4)), ({ const Value t269303 = p_106538; ({ const Value t269304[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_106540) * 0.3)), listed({Value(0.0), TX(17784)}), listed({Value(1.0), TX(17895)})}; invoke(t269303, NM(236), SITE(177642), t269304, uint32_t(6)); }); }), G.INK21_5468}; invoke(t269301, NM(126), SITE(177643), t269302, uint32_t(6)); }); });
(void)({ const Value t269305 = p_106538; ({ const Value t269306[] = {listed({listed({Value((-0.1)), Value((num(h4_106540) * 0.1))}), listed({add(w_106539, Value(0.1)), Value((num(h4_106540) * 0.1))}), listed({add(w_106539, Value(0.1)), Value((num(h4_106540) * 0.17))}), listed({Value((-0.1)), Value((num(h4_106540) * 0.17))})}), TX(17896), Value(0.0)}; invoke(t269305, NM(221), SITE(177644), t269306, uint32_t(3)); }); });
return undefined;
}
// what 170943
Value w20582(const Call& c) { Globals& G = *now_; (void)c;   const bool chain2_106781 = truthy(c.fn->held_()[0]);  Value p2_106783 = c[0]; Value h4_106784 = c[1]; 
if (chain2_106781) {
{ double i_106785 = 0.0;
for (; (i_106785 < 9.0); (i_106785 = (i_106785 + 1.0))) {
(void)({ const Value t269910 = p2_106783; ({ const Value t269911[] = {({ Value t269913 = add(element(h4_106784, 0.0), Value(0.09)); add(t269913, Value((0.04 * num(({ const Value t269912[] = {Value((i_106785 * 2.4))}; call(G.sin11_5471, undefined, t269912, uint32_t(1)); }))))); }), Value(({ double t269914 = (num(element(h4_106784, 1.0)) - 0.02); (t269914 - (i_106785 * 0.032)); })), Value(0.016), Value(0.024), Value(0.0), TX(4163), Value(0.009)}; invoke(t269910, NM(216), SITE(177932), t269911, uint32_t(7)); }); });
} }
} else {
{
(void)({ const Value t269915 = p2_106783; ({ const Value t269916[] = {listed({listed({add(element(h4_106784, 0.0), Value(0.1)), add(element(h4_106784, 1.0), Value(0.06))}), listed({add(element(h4_106784, 0.0), Value(0.12)), Value((-0.95))})}), TX(17986), Value(0.024)}; invoke(t269915, NM(255), SITE(177933), t269916, uint32_t(3)); }); });
(void)({ const Value t269917 = p2_106783; ({ const Value t269918[] = {add(element(h4_106784, 0.0), Value(0.06)), add(element(h4_106784, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), G.INK21_5468, Value(0.032)}; invoke(t269917, NM(175), SITE(177934), t269918, uint32_t(7)); }); });
(void)({ const Value t269919 = p2_106783; ({ const Value t269920[] = {add(element(h4_106784, 0.0), Value(0.06)), add(element(h4_106784, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), TX(17986), Value(0.022)}; invoke(t269919, NM(175), SITE(177935), t269920, uint32_t(7)); }); });
}
}
return undefined;
}
// live 170955
Value w20585(const Call& c) { Globals& G = *now_; (void)c;     Value p_106791 = c[0]; Value t_106792 = c[1]; Value q3_106793 = c[2]; 
double y_106794 = (num(get(q3_106793, NM(200), SITE(177938))) / 2.0); double d_106795 = (0.003 * num(({ const Value t269929[] = {Value((num(t_106792) * 1.4))}; call(G.sin11_5471, undefined, t269929, uint32_t(1)); })));
(void)f5993(p_106791, TX(4680), Value(0.16), Value((y_106794 - 0.1)), Value(0.25), 1.05, get(G.CUFF_5520, NM(2006), SITE(177939)));
{ Box* i_106796 = box(Value(3.0));
for (bool t269930 = false;; t269930 = true) { if (t269930) { i_106796 = box(i_106796->v); (i_106796->v = Value((num(i_106796->v) - 1.0)));
 } if (!less(i_106796->v, Value(0.0), 3)) break;
(void)({ const Value t269931 = p_106791; ({ const Value t269932[] = {Value((0.4 - (num(i_106796->v) * 0.008))), Value((((y_106794 + 0.01) + (num(i_106796->v) * 0.02)) + d_106795)), Value(function(w20586, "", 1, {Value(reinterpret_cast<uint64_t>(i_106796), 0)}, 2)), Value((0.05 - (num(i_106796->v) * 0.035)))}; invoke(t269931, NM(431), SITE(177940), t269932, uint32_t(4)); }); });
} }
(void)f5993(p_106791, TX(4712), Value(0.66), Value(((y_106794 - 0.06) + d_106795)), Value(0.1), 1.0, ({ Obj* t269933 = object(2); copyInto(t269933, get(G.CUFF_5520, NM(2006), SITE(177941))); t269933->put(NM(114), Value((-1.0))); Value{t269933}; }));
return undefined;
}
// function 171739
Value w20721(const Call& c) { Globals& G = *now_; (void)c;     const Value t271018 = listOf(c[0]); Value n3_107155 = element(t271018, 0.0); Value v_107156 = element(t271018, 1.0); 
return glue({TX(18112), ({ const Value t271019[] = {v_107156}; call(G.low8_5549, undefined, t271019, uint32_t(1)); }), TX(4798), n3_107155, TX(18113), Value(Jmax(3.0, Jround(num(v_107156)))), TX(18114)});
}
// function 172256
Value w20836(const Call& c) { (void)c;     Value c2_107385 = c[0]; 
return get(c2_107385, NM(1962), SITE(179973));
}
// side7 172284
Value w20848(const Call& c) { Globals& G = *now_; (void)c;   const Value r_107401 = c.fn->held_()[0];  const Value t272158 = c[0]; needObject(t272158); Value i_107408 = get(t272158, NM(110), SITE(180026)); Value coat3_107409 = get(t272158, NM(1021), SITE(180027)); Value by3_107410 = get(t272158, NM(1506), SITE(180028)); Value name_107411 = c[1]; Value dial_107412 = c[2]; Value wait_107413 = c[3]; Value note2_107414 = c[4]; 
return glue({TX(18092), ({ const Value t272159[] = {made(SHAPE(2885), {i_107408, coat3_107409, by3_107410})}; call(G.pic_5537, undefined, t272159, uint32_t(1)); }), TX(13858), ({ const Value t272160[] = {name_107411}; call(G.h3_5544, undefined, t272160, uint32_t(1)); }), TX(14319), ({ const Value t272161[] = {note2_107414}; call(G.h3_5544, undefined, t272161, uint32_t(1)); }), TX(4801), (truthy(({ const Value t272164 = dial_107412; !truthy(t272164) ? t272164 : get(r_107401, NM(2053), SITE(180030)); })) ? glue({TX(18256), ({ const Value t272162 = dial_107412; ({ const Value t272163[] = {Value(2.0)}; invoke(t272162, NM(174), SITE(180029), t272163, uint32_t(1)); }); }), TX(18257)}) : TX(2)), TX(17046), ({ const Value t272165[] = {wait_107413}; call(G.h3_5544, undefined, t272165, uint32_t(1)); }), TX(18258)});
}
// function 172340
Value w20874(const Call& c) { (void)c;     Value p_107482 = c[0]; Value k_107483 = c[1]; 
return (truthy(p_107482) ? listed({Value(((2.0 * num(k_107483)) + 2.0))}) : Value(array()));
}
// function 172340
Value w20875(const Call& c) { (void)c;     Value a2_107484 = c[0]; Value b_107485 = c[1]; 
return Value((num(a2_107484) - num(b_107485)));
}
// next2 173866
Value w21081(const Call& c) { Globals& G = *now_; (void)c;     Value d_107754 = c[0]; 
if (truthy(get(G.S36_5584, NM(1784), SITE(181475)))) {
return undefined;
}
Value l_107755 = ({ const Value t273656[] = {call(G.garageCars_5564, undefined, nullptr, uint32_t(0)), ({ const Value t273657 = G.store4_4339; ({ const Value t273658[] = {TX(13841), TX(2708)}; invoke(t273657, NM(176), SITE(181476), t273658, uint32_t(2)); }); })}; call(G.row4_4328, undefined, t273656, uint32_t(2)); });
(void)({ Value t273664 = G.S36_5584; ({ const Value t273663 = element(l_107755, ({ Value t273662 = ({ Value t273661 = add(({ const Value t273659 = l_107755; ({ const Value t273660[] = {get(G.S36_5584, NM(110), SITE(181477))}; invoke(t273659, NM(357), SITE(181478), t273660, uint32_t(1)); }); }), d_107754); add(t273661, lengthOf(l_107755, SITE(181479))); }); Jmod(num(t273662), num(lengthOf(l_107755, SITE(181480)))); })); set(t273664, NM(110), t273663, SITE(181481)); t273663; }); });
(void)f6017(undefined);
return undefined;
}
// put5 174308
Value w21197(const Call& c) { Globals& G = *now_; (void)c;     Value o_107909 = c[0]; 
for (Walk t274288(({ const Value t274290 = global(NM(50), SITE(182104)); ({ const Value t274291[] = {o_107909}; invoke(t274290, NM(51), SITE(182105), t274291, uint32_t(1)); }); })); t274288.next();) { const Value t274289 = listOf(t274288.now()); Value k_107910 = element(t274289, 0.0); Value v_107911 = element(t274289, 1.0);
{
(void)({ const Value t274292 = v_107911; put(G.S36_5584, k_107910, t274292); t274292; });
(void)({ const Value t274293 = G.store4_4339; ({ const Value t274294[] = {k_107910, v_107911}; invoke(t274293, NM(179), SITE(182106), t274294, uint32_t(2)); }); });
}
}
return undefined;
}
// voices 174844
Value w21294(const Call& c) { Globals& G = *now_; (void)c;     Value room8_107991 = c[0]; 
return ({ const Value t274756 = get(G.S36_5584, NM(2337), SITE(182520)); !truthy(t274756) ? t274756 : ({ const Value t274754 = G.voice2_5194; ({ const Value t274755[] = {get(G.host3_5565, NM(1992), SITE(182521)), room8_107991}; invoke(t274754, NM(570), SITE(182522), t274755, uint32_t(2)); }); }); });
}
// function 174945
Value w21311(const Call& c) { (void)c;   const Value d_108004 = c.fn->held_()[0];  Value e_108007 = c[0]; 
return ({ const Value t274866 = ({ const Value t274859 = d_108004; !truthy(t274859) ? t274859 : lengthOf(({ const Value t274857 = global(NM(50), SITE(182583)); ({ const Value t274858[] = {d_108004}; invoke(t274857, NM(442), SITE(182584), t274858, uint32_t(1)); }); }), SITE(182585)); }); !truthy(t274866) ? t274866 : Value(({ Value t274865 = ({ const Value t274860 = global(NM(2598), SITE(182586)); ({ const Value t274861[] = {({ Obj* t274862 = object(1); copyInto(t274862, get(e_108007, NM(2362), SITE(182587))); Value{t274862}; })}; invoke(t274860, NM(2599), SITE(182588), t274861, uint32_t(1)); }); }); equal(t274865, ({ const Value t274863 = global(NM(2598), SITE(182589)); ({ const Value t274864[] = {d_108004}; invoke(t274863, NM(2599), SITE(182590), t274864, uint32_t(1)); }); })); })); });
}
// send 175854
Value w21392(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(lengthOf(G.buf_5890, SITE(182878)))) {
{
(void)({ const Value t275121[] = {G.buf_5890, G.move2_5891}; call(global(NM(2585), SITE(182879)), undefined, t275121, uint32_t(2)); });
(void)(G.buf_5890 = Value(array()));
(void)(G.move2_5891 = Value(array()));
}
}
return undefined;
}
void endOf38() {}
extern const Place PLACES38[] = {{(const void*)f42, "townfolk.js:49 poolsIn"},
{(const void*)f86, "leafwork.js:17 stem2"},
{(const void*)w108, "mould.js:22 beginPath"},
{(const void*)w289, "germanyland.js:130 function"},
{(const void*)f292, "germanyland.js:141 heartIn"},
{(const void*)f386, "road.js:43 room8"},
{(const void*)f404, "road.js:162 chapter2"},
{(const void*)f408, "road.js:170 blend4"}, {(const void*)w408, "road.js:170 blend4"},
{(const void*)f509, "massif.js:7 r"},
{(const void*)f512, "massif.js:22 y"},
{(const void*)w721, "wildkin.js:65 function"},
{(const void*)f743, "nature.js:18 tamed"},
{(const void*)f750, "roadside.js:18 mirrorRow"},
{(const void*)f805, "roadstop.js:29 at14"},
{(const void*)f880, "restplace.js:61 dim12"},
{(const void*)w947, "stationlocal.js:80 function"},
{(const void*)g960, "stationlocal.js:88 function"}, {(const void*)w960, "stationlocal.js:88 function"},
{(const void*)w970, "stationlocal.js:93 function"},
{(const void*)g994, "stationlocal.js:110 function"}, {(const void*)w994, "stationlocal.js:110 function"},
{(const void*)g1026, "stationlocal.js:125 function"}, {(const void*)w1026, "stationlocal.js:125 function"},
{(const void*)w1059, "stationlocal.js:147 function"},
{(const void*)w1063, "stationlocal.js:147 function"},
{(const void*)g1069, "stationlocal.js:152 moonhop"}, {(const void*)w1069, "stationlocal.js:152 moonhop"},
{(const void*)g1089, "stationlocal.js:167 function"}, {(const void*)w1089, "stationlocal.js:167 function"},
{(const void*)w1117, "stationwild.js:19 function"},
{(const void*)g1122, "stationwild.js:21 function"}, {(const void*)w1122, "stationwild.js:21 function"},
{(const void*)w1192, "stationwild.js:55 function"},
{(const void*)g1246, "stationrest.js:35 toilet"}, {(const void*)w1246, "stationrest.js:35 toilet"},
{(const void*)g1317, "stationrest.js:74 function"}, {(const void*)w1317, "stationrest.js:74 function"},
{(const void*)w1318, "stationrest.js:74 function"},
{(const void*)g1319, "stationrest.js:74 function"}, {(const void*)w1319, "stationrest.js:74 function"},
{(const void*)g1343, "stationmoonrest.js:32 function"}, {(const void*)w1343, "stationmoonrest.js:32 function"},
{(const void*)g1358, "stationmoonrest.js:40 function"}, {(const void*)w1358, "stationmoonrest.js:40 function"},
{(const void*)g1430, "stationmoon.js:29 function"}, {(const void*)w1430, "stationmoon.js:29 function"},
{(const void*)f1496, "africabeasts.js:83 wild2"},
{(const void*)w1538, "bodylight.js:19 function"},
{(const void*)f1575, "carart.js:1192 curve7"},
{(const void*)f1606, "carart.js:1275 moto"},
{(const void*)f1646, "carart.js:1364 wash4"},
{(const void*)f1657, "carart.js:1390 c2"},
{(const void*)f1983, "roadview.js:230 flyer"},
{(const void*)w2083, "roadview.js:482 function"},
{(const void*)w2130, "roadview.js:591 function"},
{(const void*)w2139, "roadview.js:602 function"},
{(const void*)f2233, "roadview.js:171 dry6"}, {(const void*)w2233, "roadview.js:171 dry6"},
{(const void*)f2234, "roadview.js:173 airy2"}, {(const void*)w2234, "roadview.js:173 airy2"},
{(const void*)w2246, "roadview.js:183 function"},
{(const void*)w2251, "roadview.js:185 function"},
{(const void*)w2394, "tow.js:10 function"},
{(const void*)f2554, "nevadasights.js:168 haul"},
{(const void*)w2563, "nevadacity.js:131 function"},
{(const void*)f2611, "africalittles.js:13 file"},
{(const void*)w2669, "stalls.js:30 function"},
{(const void*)f2761, "asiaview.js:162 path4"},
{(const void*)w2779, "asiaview.js:404 function"},
{(const void*)w2834, "asiaplaces.js:139 function"},
{(const void*)f2848, "africaplaces.js:50 vinerows"},
{(const void*)f2927, "floridaview.js:317 r"}, {(const void*)w2927, "floridaview.js:317 r"},
{(const void*)f2989, "floridacity.js:13 r"},
{(const void*)f3047, "mooncity.js:31 one8"},
{(const void*)f3058, "mooncity.js:45 x"},
{(const void*)f3094, "mooncity.js:104 at14"}, {(const void*)w3094, "mooncity.js:104 at14"},
{(const void*)f3123, "mooncity.js:117 tram"},
{(const void*)w3132, "mooncity.js:128 function"},
{(const void*)f3181, "mooncity.js:186 y"},
{(const void*)f3212, "mooncity.js:229 pond"},
{(const void*)f3276, "moonlockview.js:75 frame2"},
{(const void*)f3297, "moonlockview.js:110 lockAir"},
{(const void*)f3316, "moonrest.js:19 frame5"},
{(const void*)w3489, "japantokyo.js:164 function"},
{(const void*)f3507, "japantokyo.js:185 greenboard"},
{(const void*)f3515, "japantokyo.js:204 plazaCell"}, {(const void*)w3515, "japantokyo.js:204 plazaCell"},
{(const void*)f3596, "japansights.js:71 levelcrossing"}, {(const void*)w3596, "japansights.js:71 levelcrossing"},
{(const void*)w3654, "coarse.js:13 function"},
{(const void*)f3696, "gallery.js:13 build3"},
{(const void*)f3817, "fans.js:65 frameOf"},
{(const void*)w3862, "sites.js:348 function"},
{(const void*)f3874, "mend.js:15 tint4"},
{(const void*)f3914, "stop.js:60 face4"},
{(const void*)w3978, "form3.js:149 ring6"},
{(const void*)f3979, "form3.js:149 p"},
{(const void*)w4079, "houses.js:23 at"},
{(const void*)f4098, "houses.js:41 land"},
{(const void*)f4120, "lineup.js:20 at14"},
{(const void*)w4133, "storypeople.js:13 function"},
{(const void*)w4166, "meet.js:10 wires"},
{(const void*)f4281, "cliffs.js:13 out10"},
{(const void*)f4335, "skin.js:21 fill"},
{(const void*)w4363, "solid.js:8 tone"},
{(const void*)f4392, "solid.js:34 X"},
{(const void*)w4477, "solid.js:79 wide"},
{(const void*)w4532, "solid.js:137 function"},
{(const void*)w4595, "traffic.js:350 function"},
{(const void*)w4597, "traffic.js:376 function"},
{(const void*)w4684, "room.js:84 function"},
{(const void*)f4768, "ground.js:33 withShort"}, {(const void*)w4768, "ground.js:33 withShort"},
{(const void*)w4772, "ground.js:41 function"},
{(const void*)f4783, "surround.js:15 corner2"},
{(const void*)w4812, "builder.js:28 function"},
{(const void*)w4891, "builder.js:46 function"},
{(const void*)w5013, "career.js:359 function"},
{(const void*)w5101, "career.js:718 function"},
{(const void*)w5115, "career.js:747 function"},
{(const void*)w5282, "shoprudy.js:40 function"},
{(const void*)f5303, "shopmarta.js:9 plan4"}, {(const void*)w5303, "shopmarta.js:9 plan4"},
{(const void*)w5306, "shopmarta.js:13 function"},
{(const void*)w5329, "shopunder.js:19 function"},
{(const void*)w5588, "shopshed.js:138 function"},
{(const void*)w5590, "shopshed.js:138 function"},
{(const void*)w5650, "shopshed.js:224 at"},
{(const void*)f5695, "shopshed.js:268 x"},
{(const void*)f5732, "shopshed.js:300 filmOf"},
{(const void*)w5799, "shopacts.js:62 function"},
{(const void*)w5852, "shopacts.js:162 function"},
{(const void*)w5853, "shopacts.js:162 function"},
{(const void*)w5894, "shopdeal.js:66 at"},
{(const void*)w5970, "shopbig.js:78 function"},
{(const void*)w5980, "tin.js:23 go4"},
{(const void*)w5990, "storynear.js:73 function"},
{(const void*)w6022, "main.js:74 function"},
{(const void*)f6027, "main.js:97 hushed"},
{(const void*)w6062, "main.js:418 function"},
{(const void*)f6069, "main.js:466 fuelOn"},
{(const void*)f6072, "main.js:469 placeOn"},
{(const void*)w6241, "draw.js:253 function"},
{(const void*)w6247, "draw.js:260 function"},
{(const void*)w6249, "draw.js:267 function"},
{(const void*)w6334, "dials2.js:194 function"},
{(const void*)w6388, "dials2.js:335 function"},
{(const void*)w6458, "dials.js:37 gone"},
{(const void*)w6509, "dials.js:128 function"},
{(const void*)w6526, "dials.js:144 function"},
{(const void*)w6560, "dials.js:204 max"},
{(const void*)w6676, "dials.js:425 function"},
{(const void*)w6766, "clocks.js:19 v"},
{(const void*)w6854, "clocks.js:261 function"},
{(const void*)f6867, "clocks.js:283 size2"},
{(const void*)w7114, "form.js:45 scale"},
{(const void*)w7211, "germanchurches.js:17 draw"},
{(const void*)w7349, "alpsview.js:102 cap"},
{(const void*)w7525, "germanyland.js:57 near22"},
{(const void*)w7680, "europe.js:50 species"},
{(const void*)w7716, "roadcars.js:19 function"},
{(const void*)w7729, "roadcars.js:83 tree"},
{(const void*)w7997, "traffic.js:43 sane"},
{(const void*)w8030, "traffic.js:209 clear"},
{(const void*)w8037, "figure.js:5 lim"},
{(const void*)w8109, "figure.js:79 shove"},
{(const void*)w8155, "figure.js:126 gun"},
{(const void*)w8583, "stationway.js:47 deepIn"},
{(const void*)f8717, "stationlife.js:200 hit2"},
{(const void*)w8930, "paint.js:102 other"},
{(const void*)w9030, "shopwrecks.js:1 spud"},
{(const void*)w9041, "shopthings.js:1 bottles"},
{(const void*)w9117, "roadage.js:59 function"},
{(const void*)w9140, "roadage.js:90 free4"},
{(const void*)w9278, "clouds.js:123 byHand"},
{(const void*)w9390, "wild.js:98 snowman"},
{(const void*)w9538, "shopthings.js:95 function"},
{(const void*)f9567, "shopthings.js:120 hand7"},
{(const void*)w9576, "shopthings.js:130 function"},
{(const void*)w9584, "shopthings.js:135 function"},
{(const void*)w9623, "shopwrecks.js:83 plan"},
{(const void*)w9704, "light.js:47 function"},
{(const void*)w9753, "roadview.js:81 row"},
{(const void*)w9895, "alpsvillage.js:24 r"},
{(const void*)w9907, "alpsvillage.js:57 function"},
{(const void*)w10056, "alpslittles.js:85 skirack"},
{(const void*)w10090, "tow.js:17 hexed"},
{(const void*)w10103, "nevadaview.js:16 text"},
{(const void*)w10279, "nevadaland.js:29 palmtree"},
{(const void*)w10365, "nevadathird.js:4 warm9"},
{(const void*)w10396, "nevadasights.js:22 function"},
{(const void*)w10419, "nevadasights.js:49 hoodoos"},
{(const void*)w10445, "nevadasights.js:81 megachurch"},
{(const void*)w10541, "nevadalittles.js:22 tent"},
{(const void*)w10610, "nevadalittles.js:113 blackbear"},
{(const void*)w10613, "nevadalittles.js:117 snowshoes"},
{(const void*)w10711, "nevadacity.js:72 function"},
{(const void*)w10783, "africaplants.js:23 mopane"},
{(const void*)w10851, "africalittles.js:33 function"},
{(const void*)w10983, "africaview.js:44 function"},
{(const void*)w11164, "asiaview.js:37 bloom"},
{(const void*)w11285, "asiaview.js:358 lookout"},
{(const void*)w11475, "africaplaces.js:148 function"},
{(const void*)w11510, "africaplaces.js:188 berghouse"},
{(const void*)f11682, "asiabazaar.js:77 r"},
{(const void*)w11757, "floridaview.js:31 royal"},
{(const void*)w11766, "floridaview.js:31 seaoats"},
{(const void*)w11912, "floridaview.js:294 bikesrow"},
{(const void*)w12197, "florida.js:103 species"},
{(const void*)w12236, "moonplace.js:27 domeAt"},
{(const void*)w12282, "moonstamp.js:62 twin"},
{(const void*)w12308, "moontown.js:13 function"},
{(const void*)w12334, "moontown.js:51 hives"},
{(const void*)f12583, "moonstation.js:72 mat5"}, {(const void*)w12583, "moonstation.js:72 mat5"},
{(const void*)w12605, "dreamview.js:25 leap2"},
{(const void*)w12613, "dreamview.js:99 blinker"},
{(const void*)w12694, "japankit.js:16 maple"},
{(const void*)w12886, "japanplaces.js:49 teafactory"},
{(const void*)w12907, "japanplaces.js:73 garden"},
{(const void*)w13002, "japanlittles.js:84 salarymen"},
{(const void*)w13030, "japanlittles.js:110 drummers"},
{(const void*)w13066, "japanlittles.js:147 kamakura"},
{(const void*)w13067, "japanlittles.js:148 shovellers"},
{(const void*)w13092, "japanview.js:23 S13"},
{(const void*)w13104, "japan.js:5 f3"},
{(const void*)w13201, "stamps.js:75 function"},
{(const void*)w13235, "rails.js:25 build"},
{(const void*)w13283, "fans.js:25 of2"},
{(const void*)w13357, "sites.js:111 perch"},
{(const void*)w13360, "sites.js:115 container"},
{(const void*)w13365, "sites.js:122 runs3"},
{(const void*)w13389, "sites.js:144 bamboo"},
{(const void*)w13399, "sites.js:152 hall"},
{(const void*)f13440, "sites.js:234 people9"},
{(const void*)w13566, "moon.js:68 bore"},
{(const void*)w13672, "moon.js:152 function"},
{(const void*)w13770, "moon.js:221 function"},
{(const void*)f13814, "form3.js:90 d"},
{(const void*)w13904, "cast.js:33 stands5"},
{(const void*)w13929, "skyline.js:10 function"},
{(const void*)f14018, "scene.js:116 pt"},
{(const void*)w14038, "scene.js:124 function"},
{(const void*)f14095, "scene.js:177 dim12"},
{(const void*)w14139, "scene.js:221 free4"},
{(const void*)w14324, "traffic.js:15 function"},
{(const void*)w14349, "traffic.js:93 over"},
{(const void*)w14353, "traffic.js:101 back"},
{(const void*)w14430, "traffic.js:258 lid"},
{(const void*)w14634, "traffic.js:609 face"},
{(const void*)w14639, "traffic.js:613 nose"},
{(const void*)w14664, "traffic.js:649 back"},
{(const void*)w14677, "traffic.js:661 first"},
{(const void*)f14794, "young.js:16 D9"},
{(const void*)w14904, "street.js:49 slats2"},
{(const void*)w14912, "street.js:128 front"},
{(const void*)w14974, "icons.js:17 one7"},
{(const void*)w15013, "icons.js:432 dash"},
{(const void*)f15054, "cars3.js:54 F6"},
{(const void*)w15080, "cars3.js:275 draw"},
{(const void*)w15094, "cars3.js:396 draw"},
{(const void*)w15109, "cars2.js:86 rear"},
{(const void*)w15181, "hoods.js:16 hole3"},
{(const void*)w15256, "out.js:6 add9"},
{(const void*)w15460, "folk.js:27 draw"},
{(const void*)w15590, "view.js:54 function"},
{(const void*)w15600, "view.js:70 function"},
{(const void*)w15681, "room.js:41 roll"},
{(const void*)w15704, "room.js:69 sink"},
{(const void*)w15740, "eight.js:57 door"},
{(const void*)w15816, "cab.js:35 seatOf"},
{(const void*)w15844, "glass.js:3 function"},
{(const void*)f15857, "glass.js:23 X"},
{(const void*)w15908, "scene.js:136 kneel"},
{(const void*)f16027, "scene.js:593 Y"},
{(const void*)f16098, "crash.js:95 P14"},
{(const void*)w16102, "crash.js:104 function"},
{(const void*)w16114, "ride.js:5 able"},
{(const void*)w16115, "ride.js:5 warm13"},
{(const void*)w16123, "ride.js:17 lost"},
{(const void*)w16127, "ride.js:22 set7"},
{(const void*)w16158, "strip.js:13 X"},
{(const void*)w16221, "profile.js:4 mine3"},
{(const void*)w16250, "garage.js:23 dyno"},
{(const void*)w16282, "garage.js:66 function"},
{(const void*)w16387, "crowd.js:256 function"},
{(const void*)w16393, "crowd.js:264 function"},
{(const void*)w16405, "crowd.js:282 function"},
{(const void*)w16441, "surroundlife.js:29 function"},
{(const void*)w16495, "surroundlife.js:86 function"},
{(const void*)w16642, "surroundlife.js:212 function"},
{(const void*)w16696, "surround.js:87 function"},
{(const void*)w16726, "surround.js:118 function"},
{(const void*)w16760, "surround.js:154 function"},
{(const void*)w16861, "surround.js:288 function"},
{(const void*)w16888, "station.js:62 function"},
{(const void*)w16967, "station.js:213 function"},
{(const void*)w17113, "announcer.js:117 function"},
{(const void*)w17161, "stage.js:117 P14"},
{(const void*)w17185, "stage.js:159 desk"},
{(const void*)f17300, "venue.js:164 X"},
{(const void*)w17374, "tour.js:33 rare"},
{(const void*)w17411, "tour.js:96 step"},
{(const void*)w17531, "rumble.js:4 clamp28"},
{(const void*)w17573, "story.js:57 none"},
{(const void*)w17591, "story.js:94 act"},
{(const void*)w17647, "story.js:199 tease"},
{(const void*)w17678, "story.js:253 lines"},
{(const void*)w17779, "story.js:419 lines"},
{(const void*)w18097, "career.js:530 show3"},
{(const void*)w18132, "career.js:562 function"},
{(const void*)w18176, "career.js:613 function"},
{(const void*)w18224, "career.js:671 premiumOf"},
{(const void*)w18320, "career.js:1001 function"},
{(const void*)w18379, "career.js:1029 function"},
{(const void*)w18403, "career.js:1047 table"},
{(const void*)w18458, "careerrun.js:58 over"},
{(const void*)w18587, "shopmarta.js:37 function"},
{(const void*)w18645, "shopollie.js:1 lathe"},
{(const void*)w18680, "shopollie.js:31 function"},
{(const void*)w18681, "shopollie.js:33 star2"},
{(const void*)w18782, "shopollie.js:179 at"},
{(const void*)w18881, "shopdrive.js:60 function"},
{(const void*)w18921, "shophome.js:27 function"},
{(const void*)w18940, "shophome.js:39 function"},
{(const void*)w18977, "shophome.js:98 function"},
{(const void*)w19063, "shopshed.js:51 function"},
{(const void*)w19266, "shoplife.js:32 function"},
{(const void*)w19316, "shoplife.js:48 function"},
{(const void*)w19553, "shopview.js:37 function"},
{(const void*)w19613, "shopdeal.js:83 function"},
{(const void*)w19664, "shopfilm.js:35 constructor"},
{(const void*)w19668, "shopfilm.js:37 tick"},
{(const void*)w19687, "firstplaces.js:7 rng7"},
{(const void*)w19697, "firstplaces.js:15 sky"},
{(const void*)w20005, "lastweek.js:80 draw"},
{(const void*)w20160, "weekcard.js:151 function"},
{(const void*)w20161, "weekcard.js:151 function"},
{(const void*)w20275, "storyart.js:39 hole4"},
{(const void*)w20290, "storyart.js:58 function"},
{(const void*)w20404, "storyart.js:124 railheld"},
{(const void*)w20443, "storyart.js:141 function"},
{(const void*)w20507, "storyart.js:181 function"},
{(const void*)w20582, "storyart.js:207 what"},
{(const void*)w20585, "storyart.js:208 live"},
{(const void*)w20721, "careerview.js:65 function"},
{(const void*)w20836, "careerview.js:198 function"},
{(const void*)w20848, "careerview.js:208 side7"},
{(const void*)w20874, "careerview.js:247 function"},
{(const void*)w20875, "careerview.js:247 function"},
{(const void*)w21081, "main.js:297 next2"},
{(const void*)w21197, "main.js:401 put5"},
{(const void*)w21294, "main.js:479 voices"},
{(const void*)w21311, "main.js:496 function"},
{(const void*)w21392, "makerwork.js:3 send"},
{(const void*)endOf38, nullptr}};
extern const size_t PLACED38 = sizeof PLACES38 / sizeof(Place);
