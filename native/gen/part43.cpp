#include "game.hpp"
// dressed 9366
Value f47(Value land_7322, Value n3_7323, Value q2_7324) { Globals& G = *now_; if (missing(q2_7324)) q2_7324 = Value(object()); 
Value P14_7325 = ({ const Value t449 = get(land_7322, NM(129), SITE(335)); truthy(t449) ? t449 : Value(object()); }); bool hot3_7328 = less(({ const Value t450 = get(q2_7324, NM(104), SITE(336)); !t450.none() ? t450 : Value(15.0); }), Value(21.0), 1); bool cold3_7329 = less(({ const Value t451 = get(q2_7324, NM(104), SITE(337)); !t451.none() ? t451 : Value(15.0); }), Value(8.0), 0); bool she_7330 = (Jmod(num(n3_7323), 2.0) == 1.0); bool kid3_7331 = (Jmod(num(n3_7323), 8.0) == 7.0); bool old3_7332 = (Jmod(num(n3_7323), 8.0) == 4.0);
Value o_7333 = made(SHAPE(10), {f49((kid3_7331 ? G.BRIGHT_331 : ({ const Value t452 = get(P14_7325, NM(137), SITE(338)); truthy(t452) ? t452 : G.TOP_327; })), 1.0, n3_7323, land_7322), f49(({ const Value t453 = get(P14_7325, NM(131), SITE(339)); truthy(t453) ? t453 : G.LEGS_328; }), 2.0, n3_7323, land_7322), (old3_7332 ? TX(63) : f49(({ const Value t454 = get(P14_7325, NM(132), SITE(340)); truthy(t454) ? t454 : G.HAIR_329; }), 3.0, n3_7323, land_7322)), f49(({ const Value t455 = get(P14_7325, NM(133), SITE(341)); truthy(t455) ? t455 : G.SKIN_330; }), 4.0, n3_7323, land_7322), f49(listed({TX(64), TX(65), TX(66)}), 5.0, n3_7323, land_7322), Value((kid3_7331 ? 0.66 : ((she_7330 ? 0.94 : 1.0) * (0.96 + (0.08 * num(f48(6.0, n3_7323, land_7322))))))), Value(she_7330)});
if (she_7330) {
{
(void)({ const double t456 = 1.0; put(o_7333, (less(f48(7.0, n3_7323, land_7322), Value(0.4), 0) ? TX(67) : (less(f48(7.0, n3_7323, land_7322), Value(0.7), 0) ? TX(68) : TX(69))), Value(t456)); t456; });
if ((({ Value t457 = f48(8.0, n3_7323, land_7322); less(t457, Value((equal(get(land_7322, NM(49), SITE(342)), TX(53)) ? 0.75 : 0.4)), 0); }) && !kid3_7331)) {
{
(void)({ const double t458 = (0.6 + (0.35 * num(f48(9.0, n3_7323, land_7322)))); set(o_7333, NM(138), Value(t458), SITE(343)); t458; });
(void)({ const Value t459 = ((equal(get(land_7322, NM(49), SITE(345)), TX(53)) || hot3_7328) ? f49(G.BRIGHT_331, 10.0, n3_7323, land_7322) : get(o_7333, NM(131), SITE(344))); set(o_7333, NM(131), t459, SITE(346)); t459; });
}
}
}
} else {
if ((less(f48(7.0, n3_7323, land_7322), Value(0.2), 0) && !kid3_7331)) {
(void)({ const double t460 = 1.0; set(o_7333, NM(139), Value(t460), SITE(347)); t460; });
}
}
if ((hot3_7328 && !old3_7332)) {
{
(void)({ const double t461 = 1.0; set(o_7333, NM(140), Value(t461), SITE(348)); t461; });
if ((!truthy(get(o_7333, NM(138), SITE(349))) && less(f48(11.0, n3_7323, land_7322), Value(0.45), 0))) {
(void)({ const double t462 = 1.0; set(o_7333, NM(141), Value(t462), SITE(350)); t462; });
}
}
}
if (cold3_7329) {
{
(void)({ const double t463 = 0.25; set(o_7333, NM(142), Value(t463), SITE(351)); t463; });
if (less(f48(12.0, n3_7323, land_7322), Value(0.6), 0)) {
{
(void)({ const double t464 = 3.0; set(o_7333, NM(143), Value(t464), SITE(352)); t464; });
(void)({ const Value t465 = f49(G.BRIGHT_331, 13.0, n3_7323, land_7322); set(o_7333, NM(144), t465, SITE(353)); t465; });
}
}
}
} else {
if (less(f48(12.0, n3_7323, land_7322), Value(0.22), 0)) {
{
(void)({ const double t466 = ((equal(get(land_7322, NM(49), SITE(354)), TX(70)) && less(f48(14.0, n3_7323, land_7322), Value(0.5), 0)) ? 6.0 : (less(f48(14.0, n3_7323, land_7322), Value(0.6), 0) ? 1.0 : 2.0)); set(o_7333, NM(143), Value(t466), SITE(355)); t466; });
(void)({ const Value t467 = (equal(get(o_7333, NM(143), SITE(356)), Value(6.0)) ? TX(71) : f49(G.BRIGHT_331, 13.0, n3_7323, land_7322)); set(o_7333, NM(144), t467, SITE(357)); t467; });
}
}
}
if ((less(f48(15.0, n3_7323, land_7322), Value(0.3), 0) && !kid3_7331)) {
{
(void)({ const double t468 = 1.0; set(o_7333, NM(145), Value(t468), SITE(358)); t468; });
(void)({ const Value t469 = f49(G.TOP_327, 16.0, n3_7323, land_7322); set(o_7333, NM(146), t469, SITE(359)); t469; });
}
}
if (less(f48(17.0, n3_7323, land_7322), Value(0.22), 0)) {
{
(void)({ const Value t470 = f49(G.TOP_327, 18.0, n3_7323, land_7322); set(o_7333, NM(147), t470, SITE(360)); t470; });
(void)({ const Value t471 = TX(72); set(o_7333, NM(57), t471, SITE(361)); t471; });
}
}
if ((less(({ const Value t472 = get(q2_7324, NM(103), SITE(362)); truthy(t472) ? t472 : Value(0.0); }), Value(0.25), 1) && less(f48(19.0, n3_7323, land_7322), Value(0.62), 0))) {
{
(void)({ const double t473 = 1.0; set(o_7333, NM(148), Value(t473), SITE(363)); t473; });
(void)({ const Value t474 = TX(73); set(o_7333, NM(57), t474, SITE(364)); t474; });
(void)({ const Value t475 = f49(listed({TX(74), TX(75), TX(76), TX(77), TX(78)}), 20.0, n3_7323, land_7322); set(o_7333, NM(149), t475, SITE(365)); t475; });
}
}
return o_7333;
}
// of3 9367
Value f49(Value l_7335, double e_7336, Value n3_7323, Value land_7322) { 
return element(l_7335, double(i32(({ Value t480 = f48(e_7336, n3_7323, land_7322); (num(t480) * num(lengthOf(l_7335, SITE(370)))); })) | i32(0.0)));
}
// lies 9858
Value f78(Value D9_7542, Value S37_7543, Value o_7544, Value ground5_7545, Value z_7546, Value T4_7547, double m3_7548, Value prof_7549, double near13_7550, double reach7_7551, double k_7552) { Globals& G = *now_; 
Value q2_7553 = ({ const Value t708 = o_7544; Value t707 = get(t708, NM(195), SITE(552)); if (!truthy(t707)) { t707 = Value(object()); set(t708, NM(195), t707, SITE(553)); } t707; }); double high4_7554 = (num(T4_7547) / m3_7548); double ray_7555 = Jhypot(1.0, num(get(D9_7542, NM(183), SITE(554)))); Value es_7556 = ({ const Value t709[] = {Value((num(({ Value t710 = get(S37_7543, NM(188), SITE(555)); add(t710, Value(((num(get(S37_7543, NM(187), SITE(556))) * high4_7554) * ray_7555))); })) * m3_7548))}; call(G.rings_356, undefined, t709, uint32_t(1)); });
if (truthy(({ const Value t724 = ({ const Value t716 = ({ const Value t715 = ({ const Value t714 = ({ const Value t713 = ({ const Value t712 = ({ const Value t711 = get(q2_7553, NM(90), SITE(557)); !truthy(t711) ? t711 : get(G.KEPT_359, NM(101), SITE(558)); }); !truthy(t712) ? t712 : Value(equal(get(q2_7553, NM(196), SITE(559)), es_7556)); }); !truthy(t713) ? t713 : Value(equal(get(q2_7553, NM(190), SITE(560)), prof_7549)); }); !truthy(t714) ? t714 : Value(equal(get(q2_7553, NM(197), SITE(561)), Value(near13_7550))); }); !truthy(t715) ? t715 : Value(equal(get(q2_7553, NM(198), SITE(562)), Value(reach7_7551))); }); !truthy(t716) ? t716 : Value(equal(get(q2_7553, NM(135), SITE(563)), Value(k_7552))); }); !truthy(t724) ? t724 : Value((({ double t723 = (({ double t721 = ({ double t719 = std::fabs(({ Value t717 = get(q2_7553, NM(7), SITE(564)); (num(t717) - num(get(D9_7542, NM(7), SITE(565)))); })); (t719 + std::fabs(({ Value t718 = get(q2_7553, NM(108), SITE(566)); (num(t718) - num(get(D9_7542, NM(108), SITE(567)))); }))); }); (t721 + (std::fabs(({ Value t720 = get(q2_7553, NM(187), SITE(568)); (num(t720) - num(get(S37_7543, NM(187), SITE(569)))); })) * ray_7555)); }) * num(T4_7547)); (t723 + (std::fabs(({ Value t722 = get(q2_7553, NM(188), SITE(570)); (num(t722) - num(get(S37_7543, NM(188), SITE(571)))); })) * m3_7548)); }) < 0.06)); }))) {
return get(q2_7553, NM(90), SITE(572));
}
Value R3_7557 = ({ const Value t725 = es_7556; ({ const Value t726[] = {Value(function(w79, "", 1, {D9_7542, ground5_7545, o_7544, z_7546, Value(high4_7554), prof_7549, Value(near13_7550), Value(reach7_7551), q2_7553, Value(k_7552), S37_7543}, 2))}; invoke(t725, NM(16), SITE(573), t726, uint32_t(1)); }); });
double end_7558 = 1000000000.0;
for (Walk t727(R3_7557); t727.next();) { Value l_7560 = t727.now();
(void)(end_7558 = ({ double t728 = end_7558; Jmin(t728, num(get(l_7560, NM(75), SITE(574)))); }));
}
(void)({ const Value t729 = es_7556; set(q2_7553, NM(196), t729, SITE(575)); t729; });
(void)({ const Value t730 = prof_7549; set(q2_7553, NM(190), t730, SITE(576)); t730; });
(void)({ const double t731 = near13_7550; set(q2_7553, NM(197), Value(t731), SITE(577)); t731; });
(void)({ const double t732 = reach7_7551; set(q2_7553, NM(198), Value(t732), SITE(578)); t732; });
(void)({ const double t733 = k_7552; set(q2_7553, NM(135), Value(t733), SITE(579)); t733; });
(void)({ const Value t734 = get(D9_7542, NM(7), SITE(580)); set(q2_7553, NM(7), t734, SITE(581)); t734; });
(void)({ const Value t735 = get(D9_7542, NM(108), SITE(582)); set(q2_7553, NM(108), t735, SITE(583)); t735; });
(void)({ const Value t736 = get(S37_7543, NM(187), SITE(584)); set(q2_7553, NM(187), t736, SITE(585)); t736; });
(void)({ const Value t737 = get(S37_7543, NM(188), SITE(586)); set(q2_7553, NM(188), t737, SITE(587)); t737; });
return ({ const Value t738 = made(SHAPE(16), {R3_7557, Value(end_7558)}); set(q2_7553, NM(90), t738, SITE(588)); t738; });
}
// path 10405
Value w131(const Call& c) { (void)c;   const Value c2_7915 = c.fn->held_()[0]; const Value X_7926 = c.fn->held_()[1]; const Value Y_7927 = c.fn->held_()[2]; const Value x_7922 = c.fn->held_()[3]; Box* ox_7932 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_7920 = num(c.fn->held_()[5]); const Value dir_7921 = c.fn->held_()[6]; const double y_7923 = num(c.fn->held_()[7]);  Value l_7939 = c[0]; 
(void)({ const Value t1187 = c2_7915; invoke(t1187, NM(159), SITE(797), nullptr, uint32_t(0)); });
{ double i_7940 = 0.0;
for (; ({ double t1189 = i_7940; less(Value(t1189), lengthOf(l_7939, SITE(798)), 0); }); (i_7940 = (i_7940 + 1.0))) {
(void)({ const Value t1190 = c2_7915; const Value t1191 = element(t1190, (truthy(i_7940) ? TX(102) : TX(103))); ({ const Value t1192[] = {f127(element(element(l_7939, i_7940), 0.0), x_7922, ox_7932, m3_7920, dir_7921), Value(f128(element(element(l_7939, i_7940), 1.0), y_7923, m3_7920))}; call(t1191, t1190, t1192, uint32_t(2)); }); });
} }
(void)({ const Value t1193 = c2_7915; invoke(t1193, NM(164), SITE(799), nullptr, uint32_t(0)); });
return undefined;
}
// fill 10760
Value w164(const Call& c) { (void)c;   const Value K_8200 = c.fn->held_()[0]; const Value o_8201 = c.fn->held_()[1];  Value q2_8229 = c[0]; 
return ({ const Value t1772 = K_8200; ({ const Value t1773[] = {({ const Value t1774 = K_8200; ({ const Value t1775[] = {({ const Value t1776 = K_8200; ({ const Value t1777[] = {get(o_8201, NM(108), SITE(1131)), ({ const Value t1778 = get(K_8200, NM(171), SITE(1132)); ({ const Value t1779[] = {q2_8229}; invoke(t1778, NM(267), SITE(1133), t1779, uint32_t(1)); }); })}; invoke(t1776, NM(284), SITE(1134), t1777, uint32_t(2)); }); }), get(get(K_8200, NM(171), SITE(1135)), NM(78), SITE(1136)), Value((0.35 * num(get(get(K_8200, NM(171), SITE(1137)), NM(203), SITE(1138)))))}; invoke(t1774, NM(234), SITE(1139), t1775, uint32_t(3)); }); })}; invoke(t1772, NM(233), SITE(1140), t1773, uint32_t(1)); }); });
}
// lit2 11068
Value f167(Value ctx_8255, Value L3_8256) { Globals& G = *now_; 
if ((!truthy(G.P2_404) || (!equal(get(ctx_8255, NM(312), SITE(1170)), Value(true)) && !instanceOf(ctx_8255, global(NM(313), SITE(1171)))))) {
return undefined;
}
if (truthy(G.c_406)) {
(void)f169();
}
(void)(G.c_406 = ctx_8255);
(void)(G.kx_414 = (G.ky_415 = Value(1.0)));
(void)({ const double t1832 = 0.0; set(G.stack_416, NM(54), Value(t1832), SITE(1172)); t1832; });
(void)(G.x0_407 = (G.y0_408 = Value(1000000000.0)));
(void)(G.x1_409 = (G.y1_410 = Value((-1000000000.0))));
(void)(G.off_412 = num((G.n_413 = Value(0.0))));
Value q2_8257 = ({ const Value t1835 = ({ const Value t1833 = get(L3_8256, NM(271), SITE(1173)); ({ const Value t1834[] = {Value(function(w168, "", 1, {}, 2))}; invoke(t1833, NM(16), SITE(1174), t1834, uint32_t(1)); }); }); ({ const Value t1836[] = {TX(1)}; invoke(t1835, NM(17), SITE(1175), t1836, uint32_t(1)); }); }); double l_8258 = ({ const double t1838 = ({ Value t1837 = get(L3_8256, NM(7), SITE(1176)); Jhypot(num(t1837), num(get(L3_8256, NM(8), SITE(1177)))); }); truthy(t1838) ? t1838 : 1.0; });
(void)(G.S4_411 = made(SHAPE(24), {Value((num(get(L3_8256, NM(7), SITE(1178))) / l_8258)), Value((num(get(L3_8256, NM(8), SITE(1179))) / l_8258)), get(L3_8256, NM(299), SITE(1180)), Value((less(get(L3_8256, NM(203), SITE(1181)), Value(0.25), 1) ? 150.0 : 256.0)), glue({TX(85), q2_8257, TX(1), ({ const Value t1839 = get(L3_8256, NM(95), SITE(1182)); ({ const Value t1840[] = {Value(3.0)}; invoke(t1839, NM(174), SITE(1183), t1840, uint32_t(1)); }); }), TX(21)}), glue({TX(85), q2_8257, TX(1), ({ const Value t1841 = Value((num(get(L3_8256, NM(95), SITE(1184))) * 0.25)); ({ const Value t1842[] = {Value(3.0)}; invoke(t1841, NM(174), SITE(1185), t1842, uint32_t(1)); }); }), TX(21)}), TX(112), glue({TX(113), ({ const Value t1843 = get(L3_8256, NM(315), SITE(1186)); ({ const Value t1844[] = {Value(3.0)}; invoke(t1843, NM(174), SITE(1187), t1844, uint32_t(1)); }); }), TX(21)})}));
if (equal(get(ctx_8255, NM(312), SITE(1188)), Value(true))) {
{
(void)({ const Value t1845 = global(NM(316), SITE(1189)); ({ const Value t1846[] = {ctx_8255, get(G.S4_411, NM(7), SITE(1190)), get(G.S4_411, NM(8), SITE(1191)), get(G.S4_411, NM(299), SITE(1192)), get(G.S4_411, NM(314), SITE(1193)), get(G.S4_411, NM(308), SITE(1194)), get(G.S4_411, NM(309), SITE(1195)), get(G.S4_411, NM(310), SITE(1196)), get(G.S4_411, NM(311), SITE(1197))}; invoke(t1845, NM(101), SITE(1198), t1846, uint32_t(9)); }); });
return undefined;
}
}
for (Walk t1847(G.NAMES_405); t1847.next();) { Value k_8260 = t1847.now();
(void)({ const Value t1848 = element(G.OWN2_436, k_8260); put(ctx_8255, k_8260, t1848); t1848; });
}
return undefined;
}
// function 11428
Value w177(const Call& c) { (void)c;   const Value sun_8362 = c.fn->held_()[0]; const Value lo_8363 = c.fn->held_()[1]; const Value hi_8364 = c.fn->held_()[2];  Value g_8365 = c[0]; 
return Value(((equal(element(g_8365, 5.0), sun_8362) && less(element(g_8365, 4.0), lo_8363, 1)) && less(element(g_8365, 4.0), hi_8364, 2)));
}
// hall 15131
Value f263(Value K_9160, Value P14_9161, Value a2_9162, double b_9163, double w_9164, double h4_9165, Value s2_9166, Value on13_9167) { Globals& G = *now_; 
if (less(get(P14_9161, NM(235), SITE(2331)), Value(2.0), 0)) {
return undefined;
}
const Value t3694 = K_9160; needObject(t3694); Value L3_9168 = get(t3694, NM(171), SITE(2332)); Value c2_9169 = get(t3694, NM(128), SITE(2333)); Value G16_9171 = ({ const Value t3695 = c2_9169; ({ const Value t3696[] = {Value(0.0), ({ const Value t3697 = P14_9161; ({ const Value t3698[] = {Value((b_9163 + h4_9165))}; invoke(t3697, NM(241), SITE(2334), t3698, uint32_t(1)); }); }), Value(0.0), ({ const Value t3699 = P14_9161; ({ const Value t3700[] = {Value(b_9163)}; invoke(t3699, NM(241), SITE(2335), t3700, uint32_t(1)); }); })}; invoke(t3695, NM(265), SITE(2336), t3696, uint32_t(4)); }); });
(void)({ const Value t3701 = G16_9171; ({ const Value t3702[] = {Value(0.0), ({ const Value t3703 = K_9160; ({ const Value t3704[] = {listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 * num(on13_9167)))}; invoke(t3703, NM(233), SITE(2337), t3704, uint32_t(2)); }); })}; invoke(t3701, NM(43), SITE(2338), t3702, uint32_t(2)); }); });
(void)({ const Value t3705 = G16_9171; ({ const Value t3706[] = {Value(0.35), ({ const Value t3707 = K_9160; ({ const Value t3708[] = {listed({Value(130.0), Value(104.0), Value(78.0)}), Value((0.16 * num(on13_9167)))}; invoke(t3707, NM(233), SITE(2339), t3708, uint32_t(2)); }); })}; invoke(t3705, NM(43), SITE(2340), t3706, uint32_t(2)); }); });
(void)({ const Value t3709 = G16_9171; ({ const Value t3710[] = {Value(1.0), ({ const Value t3711 = K_9160; ({ const Value t3712[] = {listed({Value(70.0), Value(56.0), Value(48.0)}), Value(((0.5 * num(on13_9167)) + 0.06))}; invoke(t3711, NM(233), SITE(2341), t3712, uint32_t(2)); }); })}; invoke(t3709, NM(43), SITE(2342), t3710, uint32_t(2)); }); });
(void)({ const Value t3713 = G16_9171; set(c2_9169, NM(25), t3713, SITE(2343)); t3713; });
(void)({ const Value t3714 = c2_9169; invoke(t3714, NM(159), SITE(2344), nullptr, uint32_t(0)); });
(void)({ const Value t3715 = c2_9169; ({ const Value t3716[] = {({ const Value t3717 = P14_9161; ({ const Value t3718[] = {a2_9162}; invoke(t3717, NM(83), SITE(2345), t3718, uint32_t(1)); }); }), ({ const Value t3719 = P14_9161; ({ const Value t3720[] = {Value((b_9163 + h4_9165))}; invoke(t3719, NM(241), SITE(2346), t3720, uint32_t(1)); }); })}; invoke(t3715, NM(166), SITE(2347), t3716, uint32_t(2)); }); });
(void)({ const Value t3721 = c2_9169; ({ const Value t3722[] = {({ const Value t3723 = P14_9161; ({ const Value t3724[] = {add(a2_9162, Value(w_9164))}; invoke(t3723, NM(83), SITE(2348), t3724, uint32_t(1)); }); }), ({ const Value t3725 = P14_9161; ({ const Value t3726[] = {Value((b_9163 + h4_9165))}; invoke(t3725, NM(241), SITE(2349), t3726, uint32_t(1)); }); })}; invoke(t3721, NM(165), SITE(2350), t3722, uint32_t(2)); }); });
(void)({ const Value t3727 = c2_9169; ({ const Value t3728[] = {({ const Value t3729 = P14_9161; ({ const Value t3730[] = {add(a2_9162, Value(w_9164))}; invoke(t3729, NM(83), SITE(2351), t3730, uint32_t(1)); }); }), ({ const Value t3731 = P14_9161; ({ const Value t3732[] = {Value(b_9163)}; invoke(t3731, NM(241), SITE(2352), t3732, uint32_t(1)); }); })}; invoke(t3727, NM(165), SITE(2353), t3728, uint32_t(2)); }); });
(void)({ const Value t3733 = c2_9169; ({ const Value t3734[] = {({ const Value t3735 = P14_9161; ({ const Value t3736[] = {a2_9162}; invoke(t3735, NM(83), SITE(2354), t3736, uint32_t(1)); }); }), ({ const Value t3737 = P14_9161; ({ const Value t3738[] = {Value(b_9163)}; invoke(t3737, NM(241), SITE(2355), t3738, uint32_t(1)); }); })}; invoke(t3733, NM(165), SITE(2356), t3734, uint32_t(2)); }); });
(void)({ const Value t3739 = c2_9169; invoke(t3739, NM(164), SITE(2357), nullptr, uint32_t(0)); });
(void)({ const Value t3740 = c2_9169; invoke(t3740, NM(161), SITE(2358), nullptr, uint32_t(0)); });

{ Box* x_9188 = box(Value(1.4)); double e_9189 = 0.0;
for (bool t3741 = false;; t3741 = true) { if (t3741) { x_9188 = box(x_9188->v); (e_9189 = (e_9189 + 1.0));
(void)(x_9188->v = add(x_9188->v, Value(3.1)));
 } if (!less(x_9188->v, Value((w_9164 - 1.0)), 0)) break;
{
(void)({ double t3742 = (num(x_9188->v) - 0.5); f267(t3742, (h4_9165 - 0.12), 1.0, 0.1, listed({Value(255.0), Value(250.0), Value(236.0)}), 1.0, P14_9161, a2_9162, b_9163, K_9160, L3_9168, on13_9167); });
Value k_9190 = ({ const Value t3743[] = {s2_9166, Value(e_9189), Value(81.0)}; call(G.hash_224, undefined, t3743, uint32_t(3)); });
if (less(k_9190, Value(0.3), 0)) {
{
(void)({ double t3744 = (num(x_9188->v) - 0.55); f267(t3744, 0.0, 1.1, 2.3, listed({Value(150.0), Value(148.0), Value(142.0)}), 0.62, P14_9161, a2_9162, b_9163, K_9160, L3_9168, on13_9167); });
(void)({ const Value t3745 = P14_9161; ({ const Value t3746[] = {listed({listed({listed({add(a2_9162, x_9188->v), Value(b_9163)}), listed({add(a2_9162, x_9188->v), Value((b_9163 + 2.3))})})}), f264(listed({Value(70.0), Value(70.0), Value(70.0)}), 0.6, K_9160, L3_9168, on13_9167), Value(0.8)}; invoke(t3745, NM(246), SITE(2359), t3746, uint32_t(3)); }); });
}
} else {
if (less(k_9190, Value(0.52), 0)) {
{
(void)({ double t3747 = (num(x_9188->v) - 0.3); f267(t3747, 0.0, 0.6, 0.5, listed({Value(110.0), Value(104.0), Value(98.0)}), 0.6, P14_9161, a2_9162, b_9163, K_9160, L3_9168, on13_9167); });
(void)({ const Value t3748 = P14_9161; ({ const Value t3749[] = {({ const Value t3750 = listed({listed({Value((-0.1)), Value(0.5)}), listed({Value((-0.5)), Value(1.5)}), listed({Value((-0.15)), Value(1.3)}), listed({Value(0.0), Value(1.9)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.5), Value(1.55)}), listed({Value(0.1), Value(0.5)})}); ({ const Value t3751[] = {Value(function(w269, "", 1, {a2_9162, Value(reinterpret_cast<uint64_t>(x_9188), 0), Value(b_9163)}, 2))}; invoke(t3750, NM(16), SITE(2360), t3751, uint32_t(1)); }); }), f264(listed({Value(84.0), Value(116.0), Value(74.0)}), 0.7, K_9160, L3_9168, on13_9167), Value(false)}; invoke(t3748, NM(245), SITE(2361), t3749, uint32_t(3)); }); });
}
} else {
if (less(k_9190, Value(0.74), 0)) {
{
(void)({ const Value t3752 = P14_9161; ({ const Value t3753[] = {add(add(a2_9162, x_9188->v), Value(0.1)), Value((b_9163 + 1.36)), Value(0.13), f264(G.SKIN2_565, MISSING, K_9160, L3_9168, on13_9167), Value(false)}; invoke(t3752, NM(231), SITE(2362), t3753, uint32_t(5)); }); });
(void)({ double t3754 = (num(x_9188->v) - 0.12); f267(t3754, 0.75, 0.44, 0.5, listed({Value(62.0), Value(70.0), Value(86.0)}), 0.6, P14_9161, a2_9162, b_9163, K_9160, L3_9168, on13_9167); });
(void)({ double t3755 = (num(x_9188->v) - 1.0); f267(t3755, 0.0, 2.0, 0.85, listed({Value(128.0), Value(96.0), Value(70.0)}), 0.75, P14_9161, a2_9162, b_9163, K_9160, L3_9168, on13_9167); });
}
} else {
if (less(k_9190, Value(0.88), 0)) {
(void)({ Value t3756 = x_9188->v; f268(num(t3756), 0.0, listed({Value(54.0), Value(60.0), Value(74.0)}), P14_9161, a2_9162, b_9163, K_9160, L3_9168, on13_9167); });
}
}
}
}
}
} }
return undefined;
}
// ink 15133
Value f264(Value q2_9174, double up6_9175, Value K_9160, Value L3_9168, Value on13_9167) { if (missing(up6_9175)) up6_9175 = 0.7; 
return ({ const Value t3757 = K_9160; ({ const Value t3758[] = {({ const Value t3759 = K_9160; ({ const Value t3760[] = {({ const Value t3761 = L3_9168; ({ const Value t3762[] = {({ const Value t3763 = q2_9174; ({ const Value t3764[] = {Value(function(w265, "", 2, {}, 2))}; invoke(t3763, NM(16), SITE(2363), t3764, uint32_t(1)); }); })}; invoke(t3761, NM(267), SITE(2364), t3762, uint32_t(1)); }); }), ({ const Value t3765 = q2_9174; ({ const Value t3766[] = {Value(function(w266, "", 1, {Value(up6_9175)}, 2))}; invoke(t3765, NM(16), SITE(2365), t3766, uint32_t(1)); }); }), on13_9167}; invoke(t3759, NM(234), SITE(2366), t3760, uint32_t(3)); }); })}; invoke(t3757, NM(233), SITE(2367), t3758, uint32_t(1)); }); });
}
// even 19026
Value f379(Value q2_9854, Box* REG_9423) { 
return ({ const Value t5081 = f362(q2_9854, TX(52), REG_9423); truthy(t5081) ? t5081 : f362(q2_9854, TX(198), REG_9423); });
}
// lanes2 19509
Value f418(Value s2_9962, Value across2_9467, Box* find2_9460, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456, Box* land_9422, Box* REG_9423) { 
return get(f411(s2_9962, find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456, land_9422, REG_9423), NM(505), SITE(3365));
}
Value w418(const Call& c) { (void)c; const Value across2_9467 = c.fn->held_()[0]; Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land_9422 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f418(c[0], across2_9467, find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456, land_9422, REG_9423)); }
// blind 19510
Value f419(Value s2_9963, Box* find2_9460, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { Globals& G = *now_; 
Value c2_9964 = f405(s2_9963, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456); double k_9965 = std::floor(((num(s2_9963) - num(get(c2_9964, NM(98), SITE(3366)))) / 20.0)); Value m3_9966 = ({ const Value t5236 = c2_9964; Value t5235 = get(t5236, NM(403), SITE(3367)); if (!truthy(t5235)) { t5235 = construct(global(NM(396), SITE(3369)), nullptr, uint32_t(0)); set(t5236, NM(403), t5235, SITE(3368)); } t5235; });
Value v_9967 = ({ const Value t5237 = m3_9966; ({ const Value t5238[] = {Value(k_9965)}; invoke(t5237, NM(176), SITE(3370), t5238, uint32_t(1)); }); });
if (({ Value t5239 = v_9967; equal(t5239, ({ 0.0; undefined; })); })) {
{
Value x_9968 = ({ const Value t5240[] = {Value(((k_9965 * 20.0) + 10.0)), Value(0.0), get(c2_9964, NM(171), SITE(3371))}; call(G.clamp4_220, undefined, t5240, uint32_t(3)); });
(void)({ const Value t5241 = m3_9966; ({ const Value t5242[] = {Value(k_9965), (v_9967 = Value(((std::fabs(num(element(({ const Value t5243 = c2_9964; ({ const Value t5244[] = {x_9968}; invoke(t5243, NM(438), SITE(3372), t5244, uint32_t(1)); }); }), 0.0))) > (1.0 / 760.0)) || less(element(({ const Value t5245 = c2_9964; ({ const Value t5246[] = {x_9968}; invoke(t5245, NM(428), SITE(3373), t5246, uint32_t(1)); }); }), 2.0), Value(((-1.0) / 7100.0)), 0))))}; invoke(t5241, NM(179), SITE(3374), t5242, uint32_t(2)); }); });
}
}
return v_9967;
}
Value w419(const Call& c) { (void)c; Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f419(c[0], find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)); }
// function 20190
Value w477(const Call& c) { (void)c;   const Value Ha_10308 = c.fn->held_()[0]; const double g3_10311 = num(c.fn->held_()[1]); const Value Xa_10307 = c.fn->held_()[2];  Value X_10312 = c[0]; 
return add(Ha_10308, Value((g3_10311 * (num(X_10312) - num(Xa_10307)))));
}
// dot3 20428
Value f483(Value x_10374, Value y_10375, Value col_10376, double sx_10377, double sy_10378, Value c2_10321, double px3_10345) { 
(void)({ const Value t6100 = col_10376; set(c2_10321, NM(25), t6100, SITE(4026)); t6100; });
(void)({ const Value t6101 = c2_10321; ({ const Value t6102[] = {Value((num(x_10374) - ((sx_10377 * px3_10345) / 2.0))), Value((num(y_10375) - ((sy_10378 * px3_10345) / 2.0))), Value((sx_10377 * px3_10345)), Value((sy_10378 * px3_10345))}; invoke(t6101, NM(44), SITE(4027), t6102, uint32_t(4)); }); });
return undefined;
}
// put6 25108
Value f527(Value got_10836, Value c2_10809, bool big3_10822, double w_10816, Value line8_10819) { Globals& G = *now_; 
if (!truthy(lengthOf(got_10836, SITE(4973)))) {
return undefined;
}
Value l_10870 = ({ const Value t7299 = got_10836; ({ const Value t7300[] = {Value(0.0)}; invoke(t7299, NM(318), SITE(4974), t7300, uint32_t(1)); }); }); Value cols_10871 = ({ const Value t7306 = ({ Arr* t7301 = array(1); spread(t7301, ({ const Value t7302[] = {({ const Value t7305 = ({ const Value t7303 = l_10870; ({ const Value t7304[] = {Value(function(w529, "", 1, {}, 2))}; invoke(t7303, NM(16), SITE(4975), t7304, uint32_t(1)); }); }); invoke(t7305, NM(201), SITE(4976), nullptr, uint32_t(0)); })}; construct(global(NM(454), SITE(4977)), t7302, uint32_t(1)); })); Value{t7301}; }); invoke(t7306, NM(201), SITE(4978), nullptr, uint32_t(0)); });
(void)({ const Value t7307[] = {Value(function(w530, "", 0, {Value(big3_10822), l_10870, Value(w_10816), line8_10819, c2_10809, cols_10871}, 2))}; call(G.plain_438, undefined, t7307, uint32_t(1)); });
return undefined;
}
// ticket 25819
Value w618(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value area5_10980 = c.fn->held_()[3];   
return ({ double t8020 = (num(y_10986) - 0.02); f555(x_10985, Value(t8020), 0.08, 0.13, ({ const Value t8019[] = {TX(403)}; call(tint4_10977, undefined, t8019, uint32_t(1)); }), undefined, area5_10980); });
}
// put6 28024
Value f715(Value l_11708, Box* c2_11636) { 
for (Walk t10809(l_11708); t10809.next();) { const Value t10810 = listOf(t10809.now()); Value p_11709 = element(t10810, 0.0); Value w_11710 = element(t10810, 1.0);
(void)f652(c2_11636->v, p_11709, w_11710);
}
return undefined;
}
// function 30327
Value w834(const Call& c) { (void)c;   const Value B12_12532 = c.fn->held_()[0]; const Value K_12530 = c.fn->held_()[1]; const bool m3_12535 = truthy(c.fn->held_()[2]); const Value x_12534 = c.fn->held_()[3];  Value p_12537 = c[0]; Value n3_12538 = c[1]; 
return ({ const Value t13065 = B12_12532; ({ const Value t13066[] = {({ const Value t13074 = ({ Value t13068; t13068 = ({ const Value t13069 = get(get(K_12530, NM(119), SITE(8382)), NM(78), SITE(8383)); const Value t13070 = get(t13069, NM(885), SITE(8384)); if (t13070.none()) goto L13067; ({ const Value t13071[] = {p_12537}; call(t13070, t13069, t13071, uint32_t(1)); }); }); L13067: t13068; }); !t13074.none() ? t13074 : ({ const Value t13072 = (m3_12535 ? Value((num(p_12537) * 1.9)) : p_12537); ({ const Value t13073[] = {Value(2.0)}; invoke(t13072, NM(174), SITE(8385), t13073, uint32_t(1)); }); }); }), x_12534, Value((4.55 - (num(n3_12538) * 0.72))), Value(0.62), ({ const Value t13075 = K_12530; ({ const Value t13076[] = {(truthy(n3_12538) ? listed({Value(226.0), Value(214.0), Value(160.0)}) : listed({Value(255.0), Value(205.0), Value(96.0)})), Value(0.95)}; invoke(t13075, NM(233), SITE(8386), t13076, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t13065, NM(37), SITE(8387), t13066, uint32_t(7)); }); });
}
// function 31684
Value w944(const Call& c) { (void)c;     Value S37_12954 = c[0]; 
return ({ Obj* t14516 = object(5); copyInto(t14516, ({ const Value t14517 = S37_12954; ({ const Value t14518[] = {TX(672)}; invoke(t14517, NM(909), SITE(9223), t14518, uint32_t(1)); }); })); t14516->put(NM(143), Value(2.0)); t14516->put(NM(144), TX(964)); t14516->put(NM(141), Value(1.0)); t14516->put(NM(653), TX(317)); Value{t14516}; });
}
// function 31724
Value w952(const Call& c) { (void)c;     Value a2_12973 = c[0]; 
return Value(({ const double t14608 = 0.0; set(a2_12973, NM(458), Value(t14608), SITE(9286)); t14608; }));
}
// function 32175
Value w1028(const Call& c) { (void)c;   const Value S37_13118 = c.fn->held_()[0];  Value c2_13126 = c[0]; 
return Value(({ const double t15566 = (truthy(({ const Value t15564 = S37_13118; ({ const Value t15565[] = {Value(0.7)}; invoke(t15564, NM(221), SITE(9957), t15565, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_13126, NM(761), Value(t15566), SITE(9958)); t15566; }));
}
// function 32264
static Sleeper g1043(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13153 = c[0]; 
Value a2_13154 = ({ const Value t15746 = S37_13153; ({ const Value t15747[] = {TX(671), ({ const Value t15748 = S37_13153; ({ const Value t15749[] = {TX(12), TX(9)}; invoke(t15748, NM(919), SITE(10088), t15749, uint32_t(2)); }); })}; invoke(t15746, NM(920), SITE(10089), t15747, uint32_t(2)); }); });
(void)({ const Value t15750 = TX(1042); set(a2_13154, NM(57), t15750, SITE(10090)); t15750; });
(void)({ const Value t15752 = ({ const Value t15751 = TX(919); set(a2_13154, NM(113), t15751, SITE(10091)); t15751; }); set(a2_13154, NM(458), t15752, SITE(10092)); t15752; });
(void)(co_await Each{({ const Value t15753 = a2_13154; ({ const Value t15754[] = {get(S37_13153, NM(7), SITE(10093)), get(S37_13153, NM(108), SITE(10094)), made(SHAPE(186), {Value(true), Value(0.8)})}; invoke(t15753, NM(918), SITE(10095), t15754, uint32_t(3)); }); })});
Value b_13155 = ({ const Value t15755 = S37_13153; ({ const Value t15756[] = {TX(684)}; invoke(t15755, NM(920), SITE(10096), t15756, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15757 = b_13155; ({ const Value t15758[] = {add(get(S37_13153, NM(7), SITE(10097)), Value(1.0)), get(S37_13153, NM(108), SITE(10098))}; invoke(t15757, NM(918), SITE(10099), t15758, uint32_t(2)); }); })});
(void)({ const double t15759 = 1.0; set(a2_13154, NM(114), Value(t15759), SITE(10100)); t15759; });
(void)({ const double t15760 = (-1.0); set(b_13155, NM(114), Value(t15760), SITE(10101)); t15760; });
(void)(co_await Each{({ const Value t15761 = b_13155; ({ const Value t15762[] = {TX(470), Value(2.0)}; invoke(t15761, NM(922), SITE(10102), t15762, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15763 = b_13155; ({ const Value t15764[] = {TX(988), Value(3.0)}; invoke(t15763, NM(922), SITE(10103), t15764, uint32_t(2)); }); })});
(void)({ const Value t15765 = S37_13153; ({ const Value t15766[] = {TX(951), Value((-24.0)), b_13155}; invoke(t15765, NM(902), SITE(10104), t15766, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15767 = b_13155; ({ const Value t15768[] = {TX(919), Value(1.5), made(SHAPE(104), {TX(1043)})}; invoke(t15767, NM(922), SITE(10105), t15768, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15769 = S37_13153; ({ const Value t15770[] = {({ const Value t15771 = a2_13154; ({ const Value t15772[] = {TX(1025), Value(2.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t15771, NM(922), SITE(10106), t15772, uint32_t(3)); }); }), ({ const Value t15773 = b_13155; ({ const Value t15774[] = {TX(1025), Value(2.0)}; invoke(t15773, NM(922), SITE(10107), t15774, uint32_t(2)); }); })}; invoke(t15769, NM(270), SITE(10108), t15770, uint32_t(2)); }); })});
(void)({ const Value t15775 = S37_13153; ({ const Value t15776[] = {({ const Value t15777 = b_13155; invoke(t15777, NM(924), SITE(10109), nullptr, uint32_t(0)); })}; invoke(t15775, NM(317), SITE(10110), t15776, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15778 = a2_13154; ({ const Value t15779[] = {Value(0.0), made(SHAPE(186), {Value(true), Value(0.8)})}; invoke(t15778, NM(924), SITE(10111), t15779, uint32_t(2)); }); })});
co_return undefined;
}
Value w1043(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1043(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32366
Value w1059(const Call& c) { (void)c;     Value S38_13188 = c[0]; 
return ({ Obj* t15993 = object(6); copyInto(t15993, ({ const Value t15994 = S38_13188; ({ const Value t15995[] = {({ const Value t15996 = S38_13188; ({ const Value t15997[] = {TX(672), TX(886), TX(39), TX(671)}; invoke(t15996, NM(919), SITE(10262), t15997, uint32_t(4)); }); })}; invoke(t15994, NM(909), SITE(10263), t15995, uint32_t(1)); }); })); t15993->put(NM(143), Value(2.0)); t15993->put(NM(144), TX(1048)); t15993->put(NM(130), TX(1049)); t15993->put(NM(131), TX(1050)); t15993->put(NM(141), Value(1.0)); Value{t15993}; });
}
// function 32715
Value w1116(const Call& c) { (void)c;     Value b_13308 = c[0]; 
return ({ const Value t16821 = b_13308; ({ const Value t16822[] = {TX(731), Value(2.5)}; invoke(t16821, NM(922), SITE(10758), t16822, uint32_t(2)); }); });
}
// function 32913
Value w1134(const Call& c) { (void)c;   const Value a2_13361 = c.fn->held_()[0];   
return Value((!truthy(get(a2_13361, NM(952), SITE(11070))) && !truthy(get(a2_13361, NM(431), SITE(11071)))));
}
// function 33044
static Sleeper g1154(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13403 = c[0]; 
Value first3_13404 = ({ const Value t17524 = S37_13403; ({ const Value t17525[] = {Value(0.6)}; invoke(t17524, NM(221), SITE(11262), t17525, uint32_t(1)); }); }); Value D9_13405 = ({ const Value t17526[] = {S37_13403}; call(G.door_1109, undefined, t17526, uint32_t(1)); });
Value v_13406 = (truthy(first3_13404) ? (co_await Each{({ const Value t17527[] = {S37_13403, Value((num(D9_13405) - 5.0))}; call(G.police_6056, undefined, t17527, uint32_t(2)); })}) : null); Box* c2_13407 = box(null); Box* busy3_13408 = box(null);
if (truthy(v_13406)) {
{
(void)(c2_13407->v = ({ const Value t17528 = v_13406; ({ const Value t17529[] = {({ const Value t17530 = S37_13403; invoke(t17530, NM(953), SITE(11263), nullptr, uint32_t(0)); })}; invoke(t17528, NM(924), SITE(11264), t17529, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t17531 = c2_13407->v; ({ const Value t17532[] = {TX(730), Value(2.0)}; invoke(t17531, NM(922), SITE(11265), t17532, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17533 = c2_13407->v; ({ const Value t17534[] = {TX(708), Value(1.6)}; invoke(t17533, NM(922), SITE(11266), t17534, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17535 = c2_13407->v; ({ const Value t17536[] = {D9_13405, get(G.Z_1125, NM(341), SITE(11267)), made(SHAPE(191), {Value(true)})}; invoke(t17535, NM(918), SITE(11268), t17536, uint32_t(3)); }); })});
(void)({ const Value t17537 = S37_13403; ({ const Value t17538[] = {TX(1136), Value((-18.0)), c2_13407->v}; invoke(t17537, NM(902), SITE(11269), t17538, uint32_t(3)); }); });
Value R4_13414 = get(get(S37_13403, NM(873), SITE(11270)), NM(419), SITE(11271));
if (truthy(R4_13414)) {
(void)(co_await Each{({ const Value t17539 = c2_13407->v; ({ const Value t17540[] = {get(get(R4_13414, NM(221), SITE(11272)), NM(79), SITE(11273)), Value(27.85), made(SHAPE(239), {Value(true), Value(true)})}; invoke(t17539, NM(918), SITE(11274), t17540, uint32_t(3)); }); })});
}
(void)({ const bool t17541 = true; set(c2_13407->v, NM(952), Value(t17541), SITE(11275)); t17541; });
(void)(co_await Each{({ const Value t17542 = S37_13403; ({ const Value t17543[] = {({ const Value t17544 = S37_13403; ({ const Value t17545[] = {Value(3.0), Value(6.0)}; invoke(t17544, NM(115), SITE(11276), t17545, uint32_t(2)); }); })}; invoke(t17542, NM(856), SITE(11277), t17543, uint32_t(1)); }); })});
}
}
Value n3_13409 = ({ const Value t17546 = S37_13403; ({ const Value t17547[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t17546, NM(919), SITE(11278), t17547, uint32_t(3)); }); }); Value l_13410 = ({ const Value t17548[] = {S37_13403, TX(1137), n3_13409, TX(12), Value(0.8)}; call(G.group2_1110, undefined, t17548, uint32_t(5)); });
(void)({ const Value t17549 = l_13410; ({ const Value t17550[] = {Value(function(w1155, "", 1, {}, 2))}; invoke(t17549, NM(21), SITE(11279), t17550, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17551 = S37_13403; ({ Arr* t17552 = array(1); spread(t17552, ({ const Value t17553 = l_13410; ({ const Value t17554[] = {Value(function(w1156, "", 2, {D9_13405}, 2))}; invoke(t17553, NM(16), SITE(11280), t17554, uint32_t(1)); }); })); const Value t17552r = invoke(t17551, NM(270), SITE(11281), t17552->a, uint32_t(t17552->n)); keep(t17552); t17552r; }); })});
(void)(co_await Each{({ const Value t17555 = S37_13403; ({ Arr* t17556 = array(1); spread(t17556, ({ const Value t17557 = l_13410; ({ const Value t17558[] = {Value(function(w1157, "", 2, {}, 2))}; invoke(t17557, NM(16), SITE(11282), t17558, uint32_t(1)); }); })); const Value t17556r = invoke(t17555, NM(270), SITE(11283), t17556->a, uint32_t(t17556->n)); keep(t17556); t17556r; }); })});
(void)({ const Value t17559 = l_13410; ({ const Value t17560[] = {Value(function(w1158, "", 1, {}, 2))}; invoke(t17559, NM(21), SITE(11284), t17560, uint32_t(1)); }); });
(void)({ const Value t17561 = TX(1138); set(element(l_13410, 0.0), NM(57), t17561, SITE(11285)); t17561; });
(void)(co_await Each{({ const Value t17562 = S37_13403; ({ Arr* t17563 = array(1); spread(t17563, ({ const Value t17564 = l_13410; ({ const Value t17565[] = {Value(function(w1159, "", 2, {S37_13403, D9_13405}, 2))}; invoke(t17564, NM(16), SITE(11286), t17565, uint32_t(1)); }); })); const Value t17563r = invoke(t17562, NM(270), SITE(11287), t17563->a, uint32_t(t17563->n)); keep(t17563); t17563r; }); })});
Value R3_13411 = get(get(S37_13403, NM(873), SITE(11288)), NM(419), SITE(11289)); Value T4_13412 = ({ const Value t17566 = S37_13403; ({ const Value t17567[] = {Value(6.0), Value(10.0)}; invoke(t17566, NM(115), SITE(11290), t17567, uint32_t(2)); }); });
if (truthy(R3_13411)) {
{
(void)({ const Value t17568 = R3_13411; ({ const Value t17569[] = {add(T4_13412, Value(1.0))}; invoke(t17568, NM(954), SITE(11291), t17569, uint32_t(1)); }); });
(void)({ const Value t17570 = l_13410; ({ const Value t17571[] = {Value(function(w1161, "", 2, {R3_13411}, 2))}; invoke(t17570, NM(21), SITE(11292), t17571, uint32_t(1)); }); });
}
} else {
(void)({ const Value t17572 = l_13410; ({ const Value t17573[] = {Value(function(w1162, "", 1, {}, 2))}; invoke(t17572, NM(21), SITE(11293), t17573, uint32_t(1)); }); });
}
(void)({ const Value t17574 = S37_13403; ({ const Value t17575[] = {TX(1139), Value((-12.0)), made(SHAPE(197), {D9_13405, get(G.Z_1125, NM(341), SITE(11294))}), Value(1.4)}; invoke(t17574, NM(902), SITE(11295), t17575, uint32_t(4)); }); });
(void)(busy3_13408->v = ({ const Value t17576 = S37_13403; ({ const Value t17577[] = {({ const Value t17578[] = {S37_13403, ({ const Value t17579 = S37_13403; ({ const Value t17580[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t17579, NM(919), SITE(11296), t17580, uint32_t(3)); }); })}; call(G.panic_6057, undefined, t17578, uint32_t(2)); })}; invoke(t17576, NM(317), SITE(11297), t17577, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t17581 = S37_13403; ({ const Value t17582[] = {T4_13412}; invoke(t17581, NM(856), SITE(11298), t17582, uint32_t(1)); }); })});
if (truthy(R3_13411)) {
{
(void)({ const Value t17583 = l_13410; ({ const Value t17584[] = {Value(function(w1163, "", 1, {n3_13409, l_13410}, 2))}; invoke(t17583, NM(21), SITE(11299), t17584, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17585 = S37_13403; ({ Arr* t17586 = array(1); spread(t17586, ({ const Value t17587 = l_13410; ({ const Value t17588[] = {Value(function(w1164, "", 2, {S37_13403, D9_13405}, 2))}; invoke(t17587, NM(16), SITE(11300), t17588, uint32_t(1)); }); })); const Value t17586r = invoke(t17585, NM(270), SITE(11301), t17586->a, uint32_t(t17586->n)); keep(t17586); t17586r; }); })});
}
}
(void)({ const Value t17589 = l_13410; ({ const Value t17590[] = {Value(function(w1166, "", 2, {D9_13405, n3_13409}, 2))}; invoke(t17589, NM(21), SITE(11302), t17590, uint32_t(1)); }); });
if (!truthy(v_13406)) {
{
(void)(co_await Each{({ const Value t17591 = S37_13403; ({ Arr* t17592 = array(1); spread(t17592, ({ const Value t17593 = l_13410; ({ const Value t17594[] = {Value(function(w1167, "", 1, {}, 2))}; invoke(t17593, NM(16), SITE(11303), t17594, uint32_t(1)); }); })); const Value t17592r = invoke(t17591, NM(270), SITE(11304), t17592->a, uint32_t(t17592->n)); keep(t17592); t17592r; }); })});
Value b_13431 = ({ const Value t17595 = S37_13403; ({ const Value t17596[] = {TX(907), TX(687), get(G.Z_1125, NM(111), SITE(11305))}; invoke(t17595, NM(920), SITE(11306), t17596, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17597 = b_13431; ({ const Value t17598[] = {TX(926), Value(2.4)}; invoke(t17597, NM(922), SITE(11307), t17598, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17599 = b_13431; ({ const Value t17600[] = {TX(735), Value(5.0), made(SHAPE(104), {TX(59)})}; invoke(t17599, NM(922), SITE(11308), t17600, uint32_t(3)); }); })});
(void)(v_13406 = (co_await Each{({ const Value t17601[] = {S37_13403, Value((num(D9_13405) - 5.0)), Value(true)}; call(G.police_6056, undefined, t17601, uint32_t(3)); })}));
if (!truthy(v_13406)) {
{
(void)(co_await Each{({ const Value t17602 = b_13431; invoke(t17602, NM(447), SITE(11309), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(c2_13407->v = ({ const Value t17603 = v_13406; ({ const Value t17604[] = {({ const Value t17605 = S37_13403; invoke(t17605, NM(953), SITE(11310), nullptr, uint32_t(0)); })}; invoke(t17603, NM(924), SITE(11311), t17604, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t17606 = c2_13407->v; ({ const Value t17607[] = {Value((num(D9_13405) - 0.9)), get(G.Z_1125, NM(111), SITE(11312)), made(SHAPE(191), {Value(true)})}; invoke(t17606, NM(918), SITE(11313), t17607, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17608 = S37_13403; ({ const Value t17609[] = {({ const Value t17610 = b_13431; ({ const Value t17611[] = {TX(470), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t17610, NM(922), SITE(11314), t17611, uint32_t(3)); }); }), ({ const Value t17612 = c2_13407->v; ({ const Value t17613[] = {TX(920), Value(5.0), made(SHAPE(210), {TX(693), Value(1.0)})}; invoke(t17612, NM(922), SITE(11315), t17613, uint32_t(3)); }); })}; invoke(t17608, NM(270), SITE(11316), t17609, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17614 = b_13431; ({ const Value t17615[] = {TX(923), Value(4.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t17614, NM(922), SITE(11317), t17615, uint32_t(3)); }); })});
(void)({ const Value t17616 = S37_13403; ({ const Value t17617[] = {({ const Value t17618 = b_13431; invoke(t17618, NM(447), SITE(11318), nullptr, uint32_t(0)); })}; invoke(t17616, NM(317), SITE(11319), t17617, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17619 = v_13406; ({ const Value t17620[] = {c2_13407->v}; invoke(t17619, NM(931), SITE(11320), t17620, uint32_t(1)); }); })});
(void)({ const Value t17621 = v_13406; invoke(t17621, NM(932), SITE(11321), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17622 = S37_13403; ({ const Value t17623[] = {Value(1.0)}; invoke(t17622, NM(856), SITE(11322), t17623, uint32_t(1)); }); })});
(void)({ const Value t17624 = S37_13403; ({ const Value t17625[] = {TX(737), Value((-10.0)), v_13406}; invoke(t17624, NM(902), SITE(11323), t17625, uint32_t(3)); }); });
(void)({ const Value t17626 = v_13406; invoke(t17626, NM(955), SITE(11324), nullptr, uint32_t(0)); });
co_return undefined;
}
}
Value outside5_13413 = ({ const Value t17627 = S37_13403; ({ const Value t17628[] = {({ const Value t17629 = Value(function(w1168, "", 0, {S37_13403, Value(reinterpret_cast<uint64_t>(c2_13407), 0), D9_13405}, 0)); call(t17629, undefined, nullptr, uint32_t(0)); })}; invoke(t17627, NM(317), SITE(11325), t17628, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17630 = S37_13403; ({ Arr* t17631 = array(1); spread(t17631, ({ const Value t17632 = l_13410; ({ const Value t17633[] = {Value(function(w1169, "", 2, {D9_13405}, 2))}; invoke(t17632, NM(16), SITE(11326), t17633, uint32_t(1)); }); })); const Value t17631r = invoke(t17630, NM(270), SITE(11327), t17631->a, uint32_t(t17631->n)); keep(t17631); t17631r; }); })});
(void)(co_await Each{({ const Value t17634 = S37_13403; ({ const Value t17635[] = {Value(function(w1170, "", 0, {outside5_13413}, 2)), Value(14.0)}; invoke(t17634, NM(935), SITE(11328), t17635, uint32_t(2)); }); })});
(void)({ const Value t17636 = S37_13403; ({ const Value t17637[] = {TX(1053), Value((-8.0)), c2_13407->v}; invoke(t17636, NM(902), SITE(11329), t17637, uint32_t(3)); }); });
(void)({ Value t17640 = c2_13407->v; ({ const Value t17639 = ({ const Value t17638 = TX(1140); set(c2_13407->v, NM(458), t17638, SITE(11330)); t17638; }); set(t17640, NM(113), t17639, SITE(11331)); t17639; }); });
(void)({ const Value t17641 = TX(1138); set(c2_13407->v, NM(57), t17641, SITE(11332)); t17641; });
if (truthy(({ const Value t17642 = S37_13403; ({ const Value t17643[] = {Value(0.62)}; invoke(t17642, NM(221), SITE(11333), t17643, uint32_t(1)); }); }))) {
{
(void)({ const Value t17644 = l_13410; ({ const Value t17645[] = {Value(function(w1171, "", 1, {}, 2))}; invoke(t17644, NM(21), SITE(11334), t17645, uint32_t(1)); }); });
Value b_13435 = ({ const Value t17646 = S37_13403; ({ const Value t17647[] = {TX(321), add(get(element(l_13410, 0.0), NM(7), SITE(11335)), Value(0.5)), get(G.Z_1125, NM(111), SITE(11336)), made(SHAPE(189), {TX(1141)})}; invoke(t17646, NM(927), SITE(11337), t17647, uint32_t(4)); }); });
(void)({ const Value t17648 = S37_13403; ({ const Value t17649[] = {TX(984), Value((-18.0)), b_13435}; invoke(t17648, NM(902), SITE(11338), t17649, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17650 = S37_13403; ({ const Value t17651[] = {Value(2.4)}; invoke(t17650, NM(856), SITE(11339), t17651, uint32_t(1)); }); })});
(void)({ const double t17652 = 0.0; set(c2_13407->v, NM(458), Value(t17652), SITE(11340)); t17652; });
(void)({ Value t17654 = c2_13407->v; ({ const Value t17653 = ({ 0.0; undefined; }); set(t17654, NM(57), t17653, SITE(11341)); t17653; }); });
for (Walk t17655(l_13410); t17655.next();) { Value r_13437 = t17655.now();
(void)(co_await Each{({ const Value t17656[] = {S37_13403, c2_13407->v, r_13437}; call(G.cuff_6058, undefined, t17656, uint32_t(3)); })});
}
(void)({ const bool t17657 = true; set(b_13435, NM(928), Value(t17657), SITE(11342)); t17657; });
(void)(co_await Each{({ const Value t17658[] = {S37_13403, c2_13407->v, l_13410, v_13406}; call(G.takeAway_6059, undefined, t17658, uint32_t(4)); })});
if (truthy(({ const Value t17659 = S37_13403; ({ const Value t17660[] = {Value(0.5)}; invoke(t17659, NM(221), SITE(11343), t17660, uint32_t(1)); }); }))) {
{
Value h4_13438 = ({ const Value t17661 = S37_13403; ({ const Value t17662[] = {TX(907), TX(687), get(G.Z_1125, NM(111), SITE(11344))}; invoke(t17661, NM(920), SITE(11345), t17662, uint32_t(3)); }); });
(void)({ const Value t17663 = S37_13403; ({ const Value t17664[] = {TX(965), Value((-16.0)), h4_13438}; invoke(t17663, NM(902), SITE(11346), t17664, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17665 = h4_13438; ({ const Value t17666[] = {TX(974), Value(3.0)}; invoke(t17665, NM(922), SITE(11347), t17666, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17667 = h4_13438; ({ const Value t17668[] = {TX(682), Value(2.0)}; invoke(t17667, NM(922), SITE(11348), t17668, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17669 = h4_13438; invoke(t17669, NM(447), SITE(11349), nullptr, uint32_t(0)); })});
}
}
}
} else {
{
(void)(co_await Each{({ const Value t17670 = S37_13403; ({ const Value t17671[] = {Value(0.6)}; invoke(t17670, NM(856), SITE(11350), t17671, uint32_t(1)); }); })});
(void)({ const double t17672 = 0.0; set(c2_13407->v, NM(458), Value(t17672), SITE(11351)); t17672; });
(void)({ Value t17674 = c2_13407->v; ({ const Value t17673 = ({ 0.0; undefined; }); set(t17674, NM(57), t17673, SITE(11352)); t17673; }); });
(void)({ const Value t17675 = S37_13403; ({ const Value t17676[] = {({ const Value t17677 = S37_13403; ({ Arr* t17678 = array(1); spread(t17678, ({ const Value t17679 = l_13410; ({ const Value t17680[] = {Value(function(w1172, "", 1, {}, 2))}; invoke(t17679, NM(16), SITE(11353), t17680, uint32_t(1)); }); })); const Value t17678r = invoke(t17677, NM(270), SITE(11354), t17678->a, uint32_t(t17678->n)); keep(t17678); t17678r; }); })}; invoke(t17675, NM(317), SITE(11355), t17676, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17681 = c2_13407->v; ({ const Value t17682[] = {Value((num(D9_13405) - 5.0)), get(G.Z_1125, NM(111), SITE(11356)), made(SHAPE(191), {Value(true)})}; invoke(t17681, NM(918), SITE(11357), t17682, uint32_t(3)); }); })});
(void)({ const Value t17683 = S37_13403; ({ const Value t17684[] = {TX(967), Value((-14.0)), c2_13407->v}; invoke(t17683, NM(902), SITE(11358), t17684, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17685 = c2_13407->v; ({ const Value t17686[] = {TX(1005), Value(2.0)}; invoke(t17685, NM(922), SITE(11359), t17686, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17687 = c2_13407->v; ({ const Value t17688[] = {TX(686), Value(3.0)}; invoke(t17687, NM(922), SITE(11360), t17688, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17689 = c2_13407->v; ({ const Value t17690[] = {TX(762), Value(2.0)}; invoke(t17689, NM(922), SITE(11361), t17690, uint32_t(2)); }); })});
(void)({ const Value t17691 = S37_13403; ({ const Value t17692[] = {TX(1067), Value((-14.0)), c2_13407->v}; invoke(t17691, NM(902), SITE(11362), t17692, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17693 = c2_13407->v; ({ const Value t17694[] = {TX(735), Value(4.0), made(SHAPE(104), {TX(59)})}; invoke(t17693, NM(922), SITE(11363), t17694, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17695 = v_13406; ({ const Value t17696[] = {c2_13407->v}; invoke(t17695, NM(931), SITE(11364), t17696, uint32_t(1)); }); })});
(void)({ const Value t17697 = v_13406; invoke(t17697, NM(932), SITE(11365), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17698 = S37_13403; ({ const Value t17699[] = {Value(0.8)}; invoke(t17698, NM(856), SITE(11366), t17699, uint32_t(1)); }); })});
(void)({ const Value t17700[] = {S37_13403, TX(1062), v_13406, made(SHAPE(215), {Value(1.5)})}; call(G.ride2_1111, undefined, t17700, uint32_t(4)); });
(void)({ const Value t17701 = S37_13403; ({ const Value t17702[] = {TX(737), Value((-10.0)), v_13406}; invoke(t17701, NM(902), SITE(11367), t17702, uint32_t(3)); }); });
(void)({ const Value t17703 = v_13406; invoke(t17703, NM(955), SITE(11368), nullptr, uint32_t(0)); });
}
}
(void)(co_await Each{({ const Value t17704 = S37_13403; ({ const Value t17705[] = {Value(function(w1173, "", 0, {Value(reinterpret_cast<uint64_t>(busy3_13408), 0)}, 2)), Value(40.0)}; invoke(t17704, NM(935), SITE(11369), t17705, uint32_t(2)); }); })});
co_return undefined;
}
Value w1154(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1154(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33119
static Sleeper g1168(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13403 = c.fn->held_()[0]; Box* c2_13407 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_13405 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t17740 = S37_13403; ({ const Value t17741[] = {Value(0.4)}; invoke(t17740, NM(856), SITE(11409), t17741, uint32_t(1)); }); })});
(void)({ const bool t17742 = false; set(c2_13407->v, NM(952), Value(t17742), SITE(11410)); t17742; });
if (truthy(get(c2_13407->v, NM(431), SITE(11411)))) {
(void)(co_await Each{({ const Value t17743 = c2_13407->v; ({ const Value t17744[] = {D9_13405, get(G.Z_1125, NM(111), SITE(11412)), made(SHAPE(191), {Value(true)})}; invoke(t17743, NM(918), SITE(11413), t17744, uint32_t(3)); }); })});
}
(void)({ const Value t17745 = D9_13405; set(c2_13407->v, NM(7), t17745, SITE(11414)); t17745; });
(void)({ Value t17747 = c2_13407->v; ({ const Value t17746 = get(G.Z_1125, NM(111), SITE(11415)); set(t17747, NM(108), t17746, SITE(11416)); t17746; }); });
(void)({ const double t17748 = (-1.0); set(c2_13407->v, NM(114), Value(t17748), SITE(11417)); t17748; });
co_return undefined;
}
Value w1168(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1168(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33216
static Sleeper g1176(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_13442 = c.fn->held_()[0]; const Value c2_13446 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17855 = a2_13442; ({ const Value t17856[] = {Value((num(get(c2_13446, NM(7), SITE(11491))) - 0.6)), get(c2_13446, NM(84), SITE(11492))}; invoke(t17855, NM(918), SITE(11493), t17856, uint32_t(2)); }); })});
(void)({ const bool t17857 = true; set(a2_13442, NM(928), Value(t17857), SITE(11494)); t17857; });
co_return undefined;
}
Value w1176(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1176(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33358
static Sleeper g1182(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13473 = c[0]; 
Value w_13474 = ({ const Value t18128 = S37_13473; ({ const Value t18129[] = {TX(671), TX(12)}; invoke(t18128, NM(920), SITE(11676), t18129, uint32_t(2)); }); }); Value t_13475 = ({ const Value t18130 = S37_13473; ({ const Value t18131[] = {({ Obj* t18132 = object(2); copyInto(t18132, ({ const Value t18133 = S37_13473; ({ const Value t18134[] = {TX(1137)}; invoke(t18133, NM(909), SITE(11677), t18134, uint32_t(1)); }); })); t18132->put(NM(662), Value(0.0)); Value{t18132}; }), TX(9)}; invoke(t18130, NM(920), SITE(11678), t18131, uint32_t(2)); }); });
(void)({ const double t18135 = 1.0; set(w_13474, NM(145), Value(t18135), SITE(11679)); t18135; });
(void)(co_await Each{({ const Value t18136 = S37_13473; ({ const Value t18137[] = {({ const Value t18138 = w_13474; ({ const Value t18139[] = {get(S37_13473, NM(7), SITE(11680)), get(S37_13473, NM(108), SITE(11681))}; invoke(t18138, NM(918), SITE(11682), t18139, uint32_t(2)); }); }), ({ const Value t18140 = t_13475; ({ const Value t18141[] = {add(get(S37_13473, NM(7), SITE(11683)), Value(1.2)), get(S37_13473, NM(108), SITE(11684))}; invoke(t18140, NM(918), SITE(11685), t18141, uint32_t(2)); }); })}; invoke(t18136, NM(270), SITE(11686), t18137, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18142 = t_13475; ({ const Value t18143[] = {add(get(S37_13473, NM(7), SITE(11687)), Value(0.5)), get(S37_13473, NM(108), SITE(11688)), made(SHAPE(191), {Value(true)})}; invoke(t18142, NM(918), SITE(11689), t18143, uint32_t(3)); }); })});
(void)({ const Value t18144 = S37_13473; ({ const Value t18145[] = {TX(986), Value((-10.0)), w_13474}; invoke(t18144, NM(902), SITE(11690), t18145, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18146 = S37_13473; ({ const Value t18147[] = {({ const Value t18148 = t_13475; ({ const Value t18149[] = {TX(927), Value(1.6), made(SHAPE(183), {Value((-1.0))})}; invoke(t18148, NM(922), SITE(11691), t18149, uint32_t(3)); }); }), ({ const Value t18150 = w_13474; ({ const Value t18151[] = {TX(927), Value(1.6), made(SHAPE(183), {Value(1.0)})}; invoke(t18150, NM(922), SITE(11692), t18151, uint32_t(3)); }); })}; invoke(t18146, NM(270), SITE(11693), t18147, uint32_t(2)); }); })});
if (truthy(({ const Value t18152 = S37_13473; ({ const Value t18153[] = {Value(0.55)}; invoke(t18152, NM(221), SITE(11694), t18153, uint32_t(1)); }); }))) {
{
(void)({ const Value t18154 = S37_13473; ({ const Value t18155[] = {TX(984), Value((-12.0)), w_13474}; invoke(t18154, NM(902), SITE(11695), t18155, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18156 = S37_13473; ({ const Value t18157[] = {({ const Value t18158 = w_13474; ({ const Value t18159[] = {TX(1148), Value(1.0), made(SHAPE(183), {Value(1.0)})}; invoke(t18158, NM(922), SITE(11696), t18159, uint32_t(3)); }); }), ({ const Value t18160 = t_13475; ({ const Value t18161[] = {TX(926), Value(1.0)}; invoke(t18160, NM(922), SITE(11697), t18161, uint32_t(2)); }); })}; invoke(t18156, NM(270), SITE(11698), t18157, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18162 = S37_13473; ({ const Value t18163[] = {({ const Value t18164 = w_13474; ({ const Value t18165[] = {TX(1148), Value(1.2), made(SHAPE(183), {Value(1.0)})}; invoke(t18164, NM(922), SITE(11699), t18165, uint32_t(3)); }); }), ({ const Value t18166 = t_13475; ({ const Value t18167[] = {TX(1005), Value(1.6)}; invoke(t18166, NM(922), SITE(11700), t18167, uint32_t(2)); }); })}; invoke(t18162, NM(270), SITE(11701), t18163, uint32_t(2)); }); })});
(void)({ const Value t18168 = S37_13473; ({ const Value t18169[] = {({ const Value t18170 = t_13475; ({ const Value t18171[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18170, NM(924), SITE(11702), t18171, uint32_t(2)); }); })}; invoke(t18168, NM(317), SITE(11703), t18169, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18172 = w_13474; ({ const Value t18173[] = {TX(686), Value(2.0)}; invoke(t18172, NM(922), SITE(11704), t18173, uint32_t(2)); }); })});
(void)({ const Value t18174 = S37_13473; ({ const Value t18175[] = {TX(965), Value((-14.0)), w_13474}; invoke(t18174, NM(902), SITE(11705), t18175, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18176 = w_13474; ({ const Value t18177[] = {TX(762), Value(3.0)}; invoke(t18176, NM(922), SITE(11706), t18177, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18178 = w_13474; ({ const Value t18179[] = {Value(1.0)}; invoke(t18178, NM(924), SITE(11707), t18179, uint32_t(1)); }); })});
}
} else {
{
(void)({ const double t18180 = 0.0; set(w_13474, NM(145), Value(t18180), SITE(11708)); t18180; });
(void)({ const double t18181 = 1.0; set(t_13475, NM(145), Value(t18181), SITE(11709)); t18181; });
Value h4_13476 = ({ const Value t18182 = S37_13473; ({ const Value t18183[] = {({ const Value t18184 = S37_13473; ({ const Value t18185[] = {TX(943), TX(672), TX(759), TX(718)}; invoke(t18184, NM(919), SITE(11710), t18185, uint32_t(4)); }); }), TX(9), get(S37_13473, NM(108), SITE(11711))}; invoke(t18182, NM(920), SITE(11712), t18183, uint32_t(3)); }); }); Value d_13477 = ({ const Value t18191 = ({ const Value t18186 = S37_13473; ({ const Value t18187[] = {Value(0.5)}; invoke(t18186, NM(221), SITE(11713), t18187, uint32_t(1)); }); }); !truthy(t18191) ? t18191 : ({ const Value t18188 = S37_13473; ({ const Value t18189[] = {({ const Value t18190[] = {S37_13473}; call(G.breed_1128, undefined, t18190, uint32_t(1)); }), h4_13476}; invoke(t18188, NM(921), SITE(11714), t18189, uint32_t(2)); }); }); });
(void)(co_await Each{({ const Value t18192 = S37_13473; ({ const Value t18193[] = {({ const Value t18194 = t_13475; ({ const Value t18195[] = {Value((num(element(get(S37_13473, NM(322), SITE(11715)), 1.0)) - 1.0)), get(S37_13473, NM(108), SITE(11716)), made(SHAPE(191), {Value(true)})}; invoke(t18194, NM(918), SITE(11717), t18195, uint32_t(3)); }); }), ({ const Value t18196 = h4_13476; ({ const Value t18197[] = {Value((num(element(get(S37_13473, NM(322), SITE(11718)), 1.0)) - 2.4)), get(S37_13473, NM(108), SITE(11719))}; invoke(t18196, NM(918), SITE(11720), t18197, uint32_t(2)); }); })}; invoke(t18192, NM(270), SITE(11721), t18193, uint32_t(2)); }); })});
if (truthy(d_13477)) {
{
(void)({ const bool t18199 = ({ const bool t18198 = true; set(d_13477, NM(470), Value(t18198), SITE(11722)); t18198; }); set(d_13477, NM(923), Value(t18199), SITE(11723)); t18199; });
(void)({ const Value t18200[] = {S37_13473, d_13477, Value((-8.0))}; call(G.bark_1129, undefined, t18200, uint32_t(3)); });
}
}
(void)({ const Value t18201 = S37_13473; ({ const Value t18202[] = {TX(1053), Value((-8.0)), h4_13476}; invoke(t18201, NM(902), SITE(11724), t18202, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18203 = S37_13473; ({ const Value t18204[] = {({ const Value t18205 = t_13475; ({ const Value t18206[] = {TX(1005), Value(2.0)}; invoke(t18205, NM(922), SITE(11725), t18206, uint32_t(2)); }); }), ({ const Value t18207 = h4_13476; ({ const Value t18208[] = {TX(762), Value(2.0)}; invoke(t18207, NM(922), SITE(11726), t18208, uint32_t(2)); }); })}; invoke(t18203, NM(270), SITE(11727), t18204, uint32_t(2)); }); })});
(void)({ const double t18209 = 0.0; set(t_13475, NM(145), Value(t18209), SITE(11728)); t18209; });
(void)({ const double t18210 = 1.0; set(h4_13476, NM(145), Value(t18210), SITE(11729)); t18210; });
(void)({ const Value t18211 = S37_13473; ({ const Value t18212[] = {({ const Value t18213 = t_13475; ({ const Value t18214[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18213, NM(924), SITE(11730), t18214, uint32_t(2)); }); })}; invoke(t18211, NM(317), SITE(11731), t18212, uint32_t(1)); }); });
if (truthy(d_13477)) {
(void)({ const bool t18216 = ({ const bool t18215 = false; set(d_13477, NM(470), Value(t18215), SITE(11732)); t18215; }); set(d_13477, NM(923), Value(t18216), SITE(11733)); t18216; });
}
(void)(co_await Each{({ const Value t18217 = h4_13476; ({ const Value t18218[] = {add(get(S37_13473, NM(7), SITE(11734)), Value(0.8)), get(S37_13473, NM(108), SITE(11735))}; invoke(t18217, NM(918), SITE(11736), t18218, uint32_t(2)); }); })});
(void)({ const double t18219 = 0.0; set(h4_13476, NM(145), Value(t18219), SITE(11737)); t18219; });
(void)({ const double t18220 = 1.0; set(w_13474, NM(145), Value(t18220), SITE(11738)); t18220; });
(void)(co_await Each{({ const Value t18221 = S37_13473; ({ const Value t18222[] = {({ const Value t18223 = w_13474; ({ const Value t18224[] = {TX(1116), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t18223, NM(922), SITE(11739), t18224, uint32_t(3)); }); }), ({ const Value t18225 = h4_13476; ({ const Value t18226[] = {TX(1116), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t18225, NM(922), SITE(11740), t18226, uint32_t(3)); }); })}; invoke(t18221, NM(270), SITE(11741), t18222, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18227 = S37_13473; ({ const Value t18228[] = {({ const Value t18229 = w_13474; ({ const Value t18230[] = {Value((-1.0))}; invoke(t18229, NM(924), SITE(11742), t18230, uint32_t(1)); }); }), ({ const Value t18231 = h4_13476; ({ const Value t18232[] = {Value(1.0)}; invoke(t18231, NM(924), SITE(11743), t18232, uint32_t(1)); }); })}; invoke(t18227, NM(270), SITE(11744), t18228, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w1182(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1182(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34358
static Sleeper g1303(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13763 = c[0]; 
Value a2_13764 = ({ const Value t20187 = S37_13763; ({ const Value t20188[] = {({ const Value t20189 = S37_13763; ({ const Value t20190[] = {TX(39), TX(671), TX(672)}; invoke(t20189, NM(919), SITE(13047), t20190, uint32_t(3)); }); }), ({ const Value t20191 = S37_13763; ({ const Value t20192[] = {TX(12), TX(9)}; invoke(t20191, NM(919), SITE(13048), t20192, uint32_t(2)); }); })}; invoke(t20187, NM(920), SITE(13049), t20188, uint32_t(2)); }); });
(void)({ const double t20193 = 2.0; set(a2_13764, NM(143), Value(t20193), SITE(13050)); t20193; });
(void)({ const Value t20194 = TX(1230); set(a2_13764, NM(144), t20194, SITE(13051)); t20194; });
(void)({ const Value t20195 = TX(1231); set(a2_13764, NM(130), t20195, SITE(13052)); t20195; });
(void)(co_await Each{({ const Value t20196 = a2_13764; ({ const Value t20197[] = {get(S37_13763, NM(7), SITE(13053)), get(S37_13763, NM(108), SITE(13054)), made(SHAPE(181), {Value(0.7)})}; invoke(t20196, NM(918), SITE(13055), t20197, uint32_t(3)); }); })});
{ double i_13766 = 0.0;
for (; (i_13766 < 4.0); (i_13766 = (i_13766 + 1.0))) {
{
(void)(co_await Each{({ const Value t20199 = a2_13764; ({ const Value t20200[] = {TX(960), ({ const Value t20201 = S37_13763; ({ const Value t20202[] = {Value(5.0), Value(10.0)}; invoke(t20201, NM(115), SITE(13056), t20202, uint32_t(2)); }); }), made(SHAPE(183), {Value((truthy(({ const Value t20203 = S37_13763; ({ const Value t20204[] = {Value(0.5)}; invoke(t20203, NM(221), SITE(13057), t20204, uint32_t(1)); }); })) ? 1.0 : (-1.0)))})}; invoke(t20199, NM(922), SITE(13058), t20200, uint32_t(3)); }); })});
if (truthy(({ const Value t20205 = S37_13763; ({ const Value t20206[] = {Value(0.5)}; invoke(t20205, NM(221), SITE(13059), t20206, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20207 = a2_13764; ({ const Value t20208[] = {TX(920), Value(4.0), made(SHAPE(104), {TX(1211)})}; invoke(t20207, NM(922), SITE(13060), t20208, uint32_t(3)); }); })});
}
}
} }
Value b_13765 = ({ const Value t20209 = S37_13763; ({ const Value t20210[] = {TX(944), TX(12)}; invoke(t20209, NM(920), SITE(13061), t20210, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20211 = b_13765; ({ const Value t20212[] = {Value((num(get(S37_13763, NM(7), SITE(13062))) - 1.0)), get(S37_13763, NM(108), SITE(13063)), made(SHAPE(191), {Value(true)})}; invoke(t20211, NM(918), SITE(13064), t20212, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20213 = S37_13763; ({ const Value t20214[] = {({ const Value t20215 = a2_13764; ({ const Value t20216[] = {TX(470), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t20215, NM(922), SITE(13065), t20216, uint32_t(3)); }); }), ({ const Value t20217 = b_13765; ({ const Value t20218[] = {TX(470), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t20217, NM(922), SITE(13066), t20218, uint32_t(3)); }); })}; invoke(t20213, NM(270), SITE(13067), t20214, uint32_t(2)); }); })});
(void)({ const Value t20219 = S37_13763; ({ const Value t20220[] = {({ const Value t20221 = b_13765; ({ const Value t20222[] = {Value((-1.0))}; invoke(t20221, NM(924), SITE(13068), t20222, uint32_t(1)); }); })}; invoke(t20219, NM(317), SITE(13069), t20220, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20223 = a2_13764; ({ const Value t20224[] = {Value(0.0), made(SHAPE(181), {Value(0.7)})}; invoke(t20223, NM(924), SITE(13070), t20224, uint32_t(2)); }); })});
co_return undefined;
}
Value w1303(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1303(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// R3 34589
Value f1327(Value id_13849, double r_13850, Value o_13851, Value f3_13852, Value P14_13841) { 
return f1326(id_13849, r_13850, ({ Obj* t20650 = object(2); t20650->put(NM(53), TX(41)); copyInto(t20650, o_13851); Value{t20650}; }), f3_13852, P14_13841);
}
// function 36481
static Sleeper g1417(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value g_14151 = c.fn->held_()[0]; const Value a2_14148 = c.fn->held_()[1]; const Value b_14149 = c.fn->held_()[2];  
while (!truthy(get(g_14151, NM(928), SITE(14611)))) {
{
(void)(co_await Rest{undefined});
(void)({ const double t22618 = (num(({ Value t22617 = get(a2_14148, NM(7), SITE(14612)); add(t22617, get(b_14149, NM(7), SITE(14613))); })) / 2.0); set(g_14151, NM(7), Value(t22618), SITE(14614)); t22618; });
(void)({ const bool t22619 = false; set(g_14151, NM(952), Value(t22619), SITE(14615)); t22619; });
}
}
co_return undefined;
}
Value w1417(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1417(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44190
Value w1573(const Call& c) { (void)c;   const Value items_15165 = c.fn->held_()[0];  Value t_15208 = c[0]; Value i_15209 = c[1]; 
if (!truthy(get(t_15208, NM(101), SITE(16577)))) {
return undefined;
}
Value a2_15210 = element(items_15165, (num(i_15209) - 1.0)); Value z_15211 = element(items_15165, (num(i_15209) - 2.0));
double h4_15212 = (truthy(get(a2_15210, NM(1025), SITE(16583))) ? std::atan2((-1.0), 0.0) : ({ double t25263 = ({ double t25262 = ({ Value t25260 = get(a2_15210, NM(8), SITE(16578)); (num(t25260) - num(get(z_15211, NM(8), SITE(16579)))); }); std::atan2(t25262, ({ Value t25261 = get(a2_15210, NM(7), SITE(16580)); (num(t25261) - num(get(z_15211, NM(7), SITE(16581)))); })); }); (t25263 + (2.0 * std::atan(num(get(a2_15210, NM(96), SITE(16582)))))); }));
double q2_15213 = (({ double t25266 = ({ Value t25264 = get(t_15208, NM(8), SITE(16584)); (num(t25264) - num(get(a2_15210, NM(8), SITE(16585)))); }); std::atan2(t25266, ({ Value t25265 = get(t_15208, NM(7), SITE(16586)); (num(t25265) - num(get(a2_15210, NM(7), SITE(16587)))); })); }) - h4_15212);
(void)(q2_15213 = ({ double t25267 = std::sin(q2_15213); std::atan2(t25267, std::cos(q2_15213)); }));
(void)({ const double t25268 = std::tan((q2_15213 / 2.0)); set(t_15208, NM(96), Value(t25268), SITE(16588)); t25268; });
return undefined;
}
// cut3 44209
Value f1577(Value a2_15225, Value b_15226, double r_15227) { 
double d_15228 = ({ const double t25331 = ({ double t25330 = ({ Value t25328 = get(b_15226, NM(7), SITE(16646)); (num(t25328) - num(get(a2_15225, NM(7), SITE(16647)))); }); Jhypot(t25330, ({ Value t25329 = get(b_15226, NM(8), SITE(16648)); (num(t25329) - num(get(a2_15225, NM(8), SITE(16649)))); })); }); truthy(t25331) ? t25331 : 1.0; }); double q2_15229 = (Jmin(r_15227, (d_15228 * 0.5)) / d_15228);
return listed({({ Value t25333 = get(a2_15225, NM(7), SITE(16650)); add(t25333, Value((({ Value t25332 = get(b_15226, NM(7), SITE(16651)); (num(t25332) - num(get(a2_15225, NM(7), SITE(16652)))); }) * q2_15229))); }), ({ Value t25335 = get(a2_15225, NM(8), SITE(16653)); add(t25335, Value((({ Value t25334 = get(b_15226, NM(8), SITE(16654)); (num(t25334) - num(get(a2_15225, NM(8), SITE(16655)))); }) * q2_15229))); })});
}
// function 45085
Value w1661(const Call& c) { (void)c;   const Value g_15745 = c.fn->held_()[0]; const Value l_15746 = c.fn->held_()[1]; const Value tone3_15575 = c.fn->held_()[2];  Value h4_15747 = c[0]; Value n3_15748 = c[1]; 
return ({ const Value t26544 = g_15745; ({ const Value t26545[] = {Value((num(n3_15748) / (num(lengthOf(l_15746, SITE(17542))) - 1.0))), ({ const Value t26546[] = {h4_15747}; call(tone3_15575, undefined, t26546, uint32_t(1)); })}; invoke(t26544, NM(43), SITE(17543), t26545, uint32_t(2)); }); });
}
// function 51985
Value w1782(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17082 = c[0]; 
return ({ const Value t29478[] = {p2_17082, Value(0.3)}; call(G.leaf_1568, undefined, t29478, uint32_t(2)); });
}
// at14 57826
Value f2127(Value X_20043, Box* PX_18603, Value zf_20035, Box* PY_18604, Value world_18569, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597) { 
return listed({f2216(X_20043, ({ const Value t36788[] = {X_20043}; call(zf_20035, undefined, t36788, uint32_t(1)); }), carX_18598, s2_18590, f3_18588, dz_18580), Value(({ Value t36792 = ({ const Value t36789 = world_18569; ({ const Value t36790[] = {X_20043}; invoke(t36789, NM(40), SITE(23565), t36790, uint32_t(1)); }); }); f2217(t36792, ({ const Value t36791[] = {X_20043}; call(zf_20035, undefined, t36791, uint32_t(1)); }), yh_18600, H0_18597, f3_18588, dz_18580); }))});
}
// function 57760
Value w2312(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_18625 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q__18708 = c.fn->held_()[1]; const double M7_18703 = num(c.fn->held_()[2]); const Value edge5_18782 = c.fn->held_()[3]; const Value back5_18783 = c.fn->held_()[4]; const Value A3_18706 = c.fn->held_()[5]; const Value N__18707 = c.fn->held_()[6]; const Value P14_18704 = c.fn->held_()[7]; const double dX_18700 = num(c.fn->held_()[8]); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value lane3_18692 = c.fn->held_()[10]; const Value asphalt_18780 = c.fn->held_()[11]; Box* stop2_18713 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* blocked_18715 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value DIRTY_18698 = c.fn->held_()[15]; const Value st4_18570 = c.fn->held_()[16]; Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value box10_18568 = c.fn->held_()[25]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value world_18569 = c.fn->held_()[27]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[92].b);   
return ({ const Value t38925 = WX_18625->v; ({ const Value t38926[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), made(SHAPE(410), {Value(function(w2313, "tracks", 0, {Q__18708, Value(M7_18703)}, 2)), edge5_18782, back5_18783, A3_18706, N__18707, P14_18704, Value(M7_18703), Value(dX_18700), FARS2_18696->v, Value(G.NEAR4_1695), lane3_18692, asphalt_18780, stop2_18713->v, blocked_18715->v, near13_18709->v, Q__18708, DIRTY_18698})}; invoke(t38925, NM(412), SITE(24816), t38926, uint32_t(2)); }); });
}
// X 58528
double f2320(Value x_21130, Box* s2_18590, Box* carX_18598, Box* dz_18580, Box* f3_18588, Value at14_21126) { 
return ({ Value t38950 = add(s2_18590->v, Value((({ double t38945 = (num(x_21130) - num(carX_18598->v)); (t38945 * num(add(Value(21.5), dz_18580->v))); }) / num(f3_18588->v)))); (num(t38950) - num(({ const Value t38949 = ({ Value t38947; t38947 = ({ const Value t38948 = at14_21126; if (t38948.none()) goto L38946; get(t38948, NM(77), SITE(24827)); }); L38946: t38947; }); truthy(t38949) ? t38949 : Value(0.0); }))); });
}
// function 58540
Value w2321(const Call& c) { (void)c;   const Value world_18569 = c.fn->held_()[0]; const Value g_21134 = c.fn->held_()[1]; const Value st4_18570 = c.fn->held_()[2]; Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box10_18568 = c.fn->held_()[11]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ Value t38952; t38952 = ({ const Value t38953 = get(world_18569, NM(78), SITE(24828)); const Value t38954 = get(t38953, NM(1383), SITE(24829)); if (t38954.none()) goto L38951; ({ const Value t38955[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), g_21134, Value(true)}; call(t38954, t38953, t38955, uint32_t(3)); }); }); L38951: t38952; });
}
// line8 59079
Value f2339(Value l_21239, Value c2_21220, Value x_21224, double a2_21229, Value b_21230, Value w_21226, double base10_21245, Box* lo_21240, double span7_21244, Value h4_21227, Value air_21242) { 
return ({ const Value t39321 = l_21239; ({ const Value t39322[] = {Value(function(w2340, "", 2, {c2_21220, x_21224, Value(a2_21229), b_21230, w_21226, Value(base10_21245), Value(reinterpret_cast<uint64_t>(lo_21240), 0), Value(span7_21244), h4_21227, air_21242}, 2))}; invoke(t39321, NM(21), SITE(25171), t39322, uint32_t(1)); }); });
}
// dumps 64168
Value f2481(Value K_22209, Value n3_22210, Value z_22211, Value i0_22212, Value N8_22213, Value x02_22214, Value dx_22215) { Globals& G = *now_; 
const Value t41151 = K_22209; needObject(t41151); Value c2_22216 = get(t41151, NM(128), SITE(26323)); Value css12_22217 = get(t41151, NM(233), SITE(26324)); Value L3_22218 = get(t41151, NM(171), SITE(26325)); Value mixc16_22219 = get(t41151, NM(234), SITE(26326)); Value sd_22220 = get(get(K_22209, NM(119), SITE(26327)), NM(106), SITE(26328)); double G16_22221 = (num(z_22211) * 1.3); double m3_22222 = ({ Value t41152 = get(K_22209, NM(181), SITE(26329)); (num(t41152) / num(add(z_22211, get(K_22209, NM(285), SITE(26330))))); }); Value on13_22223 = ({ const Value t41153[] = {K_22209, TX(1905)}; call(G.share_1953, undefined, t41153, uint32_t(2)); });
{ Box* g_22224 = box(Value((std::floor(((num(i0_22212) * num(dx_22215)) / G16_22221)) - 1.0)));
for (bool t41154 = false;; t41154 = true) { if (t41154) { g_22224 = box(g_22224->v); (g_22224->v = Value((num(g_22224->v) + 1.0)));
 } if (!({ Value t41155 = g_22224->v; less(t41155, Value(std::ceil(((num(add(i0_22212, N8_22213)) * num(dx_22215)) / G16_22221))), 2); })) break;
{
double X_22226 = (num(({ Value t41156 = add(g_22224->v, Value(0.3)); add(t41156, Value((0.4 * num(f2482(1.0, sd_22220, g_22224, n3_22210))))); })) * G16_22221);
if ((less(f2482(0.0, sd_22220, g_22224, n3_22210), Value(0.62), 1) || less(({ const Value t41157[] = {Value(X_22226)}; call(on13_22223, undefined, t41157, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double w_22227 = (num(z_22211) * (0.24 + (0.2 * num(f2482(2.0, sd_22220, g_22224, n3_22210))))); Value x_22228 = ({ const Value t41158 = K_22209; ({ const Value t41159[] = {Value(X_22226), z_22211}; invoke(t41158, NM(296), SITE(26331), t41159, uint32_t(2)); }); }); Value y_22229 = ({ const Value t41160 = K_22209; ({ const Value t41161[] = {({ const Value t41162 = get(K_22209, NM(78), SITE(26332)); ({ const Value t41163[] = {Value(X_22226), z_22211}; invoke(t41162, NM(53), SITE(26333), t41163, uint32_t(2)); }); }), z_22211}; invoke(t41160, NM(297), SITE(26334), t41161, uint32_t(2)); }); }); double h4_22230 = ({ double t41164 = (less(z_22211, Value(1000.0), 1) ? 66.0 : 34.0); (t41164 * (0.7 + (0.6 * num(f2482(3.0, sd_22220, g_22224, n3_22210))))); }); double k_22231 = 3.0; Value q2_22232 = ({ Value t41165 = listed({listed({Value(190.0), Value(162.0), Value(134.0)}), listed({Value(206.0), Value(184.0), Value(152.0)}), listed({Value(172.0), Value(128.0), Value(104.0)}), listed({Value(184.0), Value(172.0), Value(150.0)})}); element(t41165, double(i32((num(f2482(4.0, sd_22220, g_22224, n3_22210)) * 4.0)) | i32(0.0))); });
if ((({ Value t41166 = add(x_22228, Value((w_22227 * m3_22222))); less(t41166, get(get(K_22209, NM(82), SITE(26335)), NM(7), SITE(26336)), 0); }) || ({ double t41167 = (num(x_22228) - (w_22227 * m3_22222)); less(Value(t41167), get(K_22209, NM(300), SITE(26337)), 1); }))) {
continue;
}
{ Box* e_22234 = box(Value(0.0));
for (bool t41168 = false;; t41168 = true) { if (t41168) { e_22234 = box(e_22234->v); (e_22234->v = Value((num(e_22234->v) + 1.0)));
 } if (!less(e_22234->v, Value(k_22231), 0)) break;
{
double a2_22235 = (w_22227 * (1.0 - (0.16 * num(e_22234->v)))); double b0_22236 = ((h4_22230 * num(e_22234->v)) / k_22231); double b1_22237 = ((h4_22230 * num(add(e_22234->v, Value(1.0)))) / k_22231); double s2_22238 = ((b1_22237 - b0_22236) * 1.35);
(void)({ const Value t41169 = c2_22216; invoke(t41169, NM(159), SITE(26338), nullptr, uint32_t(0)); });
for (Walk t41170(listed({listed({Value(((-a2_22235) - (truthy(e_22234->v) ? 0.0 : 60.0))), Value((truthy(e_22234->v) ? b0_22236 : (-60.0)))}), listed({Value((-a2_22235)), Value(b0_22236)}), listed({Value(((-a2_22235) + s2_22238)), Value(b1_22237)}), listed({Value((a2_22235 - s2_22238)), Value(b1_22237)}), listed({Value(a2_22235), Value(b0_22236)}), listed({Value((a2_22235 + (truthy(e_22234->v) ? 0.0 : 60.0))), Value((truthy(e_22234->v) ? b0_22236 : (-60.0)))})})); t41170.next();) { const Value t41171 = listOf(t41170.now()); Value u_22240 = element(t41171, 0.0); Value v_22241 = element(t41171, 1.0);
(void)({ const Value t41172 = c2_22216; ({ const Value t41173[] = {add(x_22228, Value((num(u_22240) * m3_22222))), Value((num(y_22229) - (num(v_22241) * m3_22222)))}; invoke(t41172, NM(165), SITE(26339), t41173, uint32_t(2)); }); });
}
(void)({ const Value t41174 = c2_22216; invoke(t41174, NM(164), SITE(26340), nullptr, uint32_t(0)); });
Value col_22239 = ({ const Value t41175 = K_22209; ({ const Value t41176[] = {z_22211, ({ const Value t41177 = K_22209; ({ const Value t41178[] = {({ const Value t41179 = L3_22218; ({ const Value t41180[] = {({ const Value t41181 = q2_22232; ({ const Value t41182[] = {Value(function(w2483, "", 1, {Value(reinterpret_cast<uint64_t>(e_22234), 0)}, 2))}; invoke(t41181, NM(16), SITE(26341), t41182, uint32_t(1)); }); })}; invoke(t41179, NM(267), SITE(26342), t41180, uint32_t(1)); }); }), Value(0.7)}; invoke(t41177, NM(281), SITE(26343), t41178, uint32_t(2)); }); })}; invoke(t41175, NM(284), SITE(26344), t41176, uint32_t(2)); }); });
(void)({ const Value t41184 = ({ const Value t41183[] = {col_22239}; call(css12_22217, undefined, t41183, uint32_t(1)); }); set(c2_22216, NM(25), t41184, SITE(26345)); t41184; });
(void)({ const Value t41185 = c2_22216; invoke(t41185, NM(161), SITE(26346), nullptr, uint32_t(0)); });
(void)({ const Value t41186 = c2_22216; invoke(t41186, NM(159), SITE(26347), nullptr, uint32_t(0)); });
(void)({ const Value t41187 = c2_22216; ({ const Value t41188[] = {add(x_22228, Value((((-a2_22235) + s2_22238) * m3_22222))), Value((num(y_22229) - (b1_22237 * m3_22222)))}; invoke(t41187, NM(166), SITE(26348), t41188, uint32_t(2)); }); });
(void)({ const Value t41189 = c2_22216; ({ const Value t41190[] = {add(x_22228, Value(((a2_22235 - s2_22238) * m3_22222))), Value((num(y_22229) - (b1_22237 * m3_22222)))}; invoke(t41189, NM(165), SITE(26349), t41190, uint32_t(2)); }); });
(void)({ const Value t41193 = ({ const Value t41191[] = {({ const Value t41192[] = {col_22239, get(L3_22218, NM(78), SITE(26350)), Value(0.4)}; call(mixc16_22219, undefined, t41192, uint32_t(3)); }), Value(0.7)}; call(css12_22217, undefined, t41191, uint32_t(2)); }); set(c2_22216, NM(158), t41193, SITE(26351)); t41193; });
(void)({ const double t41194 = 0.8; set(c2_22216, NM(162), Value(t41194), SITE(26352)); t41194; });
(void)({ const Value t41195 = c2_22216; invoke(t41195, NM(163), SITE(26353), nullptr, uint32_t(0)); });
if (((h4_22230 * m3_22222) > 24.0)) {
{
(void)({ const Value t41196 = c2_22216; invoke(t41196, NM(159), SITE(26354), nullptr, uint32_t(0)); });
{ double j_22243 = 0.0;
for (; (j_22243 < 9.0); (j_22243 = (j_22243 + 1.0))) {
{
double u_22244 = (((-a2_22235) + s2_22238) + (((num(({ double t41199 = j_22243; add(Value(t41199), ({ const Value t41198[] = {sd_22220, g_22224->v, Value(j_22243)}; call(G.hash_224, undefined, t41198, uint32_t(3)); })); })) / 9.0) * 2.0) * (a2_22235 - s2_22238)));
(void)({ const Value t41200 = c2_22216; ({ const Value t41201[] = {add(x_22228, Value((u_22244 * m3_22222))), Value((num(y_22229) - (b1_22237 * m3_22222)))}; invoke(t41200, NM(166), SITE(26355), t41201, uint32_t(2)); }); });
(void)({ const Value t41202 = c2_22216; ({ const Value t41203[] = {add(x_22228, Value(((u_22244 + 4.0) * m3_22222))), Value((num(y_22229) - ((b0_22236 + 2.0) * m3_22222)))}; invoke(t41202, NM(165), SITE(26356), t41203, uint32_t(2)); }); });
}
} }
(void)({ const Value t41206 = ({ const Value t41204[] = {({ const Value t41205[] = {col_22239, get(L3_22218, NM(78), SITE(26357)), Value(0.45)}; call(mixc16_22219, undefined, t41205, uint32_t(3)); }), Value(0.3)}; call(css12_22217, undefined, t41204, uint32_t(2)); }); set(c2_22216, NM(158), t41206, SITE(26358)); t41206; });
(void)({ const Value t41207 = c2_22216; invoke(t41207, NM(163), SITE(26359), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
return undefined;
}
// function 64538
Value w2518(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_22416 = c.fn->held_()[0]; const Value d_22417 = c.fn->held_()[1];  Value P14_22418 = c[0]; Value r_22419 = c[1]; Value i_22420 = c[2]; Value X_22421 = c[3]; Value Q2_22422 = c[4]; Value K2_22423 = c[5]; Value on13_22424 = c[6]; 
Value k_22425 = ({ const Value t41558[] = {K2_22423, i_22420}; call(G.kindOf3_1991, undefined, t41558, uint32_t(2)); }); Value C5_22426 = ({ Value t41560 = G.NEON2_1886; element(t41560, ({ Value t41559 = G.COLS2_1919; element(t41559, Jmod((Jmod(num(i_22420), 6.0) + 6.0), 6.0)); })); }); Value D9_22427 = ({ Value t41562 = G.NEON2_1886; element(t41562, ({ Value t41561 = G.COLS2_1919; element(t41561, Jmod((Jmod(((num(i_22420) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); }); Value mat5_22428 = ({ const Value t41563[] = {K2_22423}; call(G.near5_1887, undefined, t41563, uint32_t(1)); });
if (less(k_22425, Value(0.24), 0)) {
{
double w_22429 = 21.0; double h4_22430 = 5.2; Value q2_22431 = ({ Value t41565 = listed({listed({Value(198.0), Value(172.0), Value(146.0)}), listed({Value(96.0), Value(90.0), Value(104.0)}), listed({Value(186.0), Value(112.0), Value(92.0)}), listed({Value(142.0), Value(160.0), Value(162.0)})}); element(t41565, double(i32((num(({ const Value t41564[] = {Value(1.0)}; call(r_22419, undefined, t41564, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t41566 = P14_22418; ({ const Value t41567[] = {Value(0.0), Value(0.0), Value(w_22429), Value(h4_22430), q2_22431}; invoke(t41566, NM(82), SITE(26577), t41567, uint32_t(5)); }); });
{ double e_22432 = 0.0;
for (; (e_22432 < 3.0); (e_22432 = (e_22432 + 1.0))) {
{
double a2_22433 = (0.5 + (e_22432 * 7.0)); Value n3_22434 = ({ Value t41570 = G.SMALL3_1986; element(t41570, Jmod((Jmod(({ double t41569 = (num(i_22420) * 3.0); (t41569 + e_22432); }), 10.0) + 10.0), 10.0)); }); Value cc_22435 = ({ Value t41572 = G.NEON2_1886; element(t41572, ({ Value t41571 = G.COLS2_1919; element(t41571, Jmod((Jmod(num(add(i_22420, Value(e_22432))), 6.0) + 6.0), 6.0)); })); });
(void)({ const Value t41573 = P14_22418; ({ const Value t41574[] = {Value(a2_22433), Value(0.5), Value(5.9), Value(2.4), ({ const Value t41575 = K2_22423; ({ const Value t41576[] = {({ const Value t41577 = K2_22423; ({ const Value t41578[] = {({ const Value t41579 = L3_22416; ({ const Value t41580[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t41579, NM(267), SITE(26578), t41580, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t41581 = L3_22416; ({ const Value t41582[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t41581, NM(101), SITE(26579), t41582, uint32_t(4)); }); }))))}; invoke(t41577, NM(234), SITE(26580), t41578, uint32_t(3)); }); })}; invoke(t41575, NM(233), SITE(26581), t41576, uint32_t(1)); }); })}; invoke(t41573, NM(82), SITE(26582), t41574, uint32_t(5)); }); });
(void)({ const Value t41583[] = {K2_22423, P14_22418, Value(a2_22433), Value(0.5), Value(5.9), Value(2.4), made(SHAPE(36), {n3_22434, Value(({ double t41584 = (num(i_22420) * 3.0); (t41584 + e_22432); })), ({ const Value t41585 = L3_22416; ({ const Value t41586[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t41585, NM(101), SITE(26583), t41586, uint32_t(4)); }); })})}; call(G.goods_5964, undefined, t41583, uint32_t(7)); });
(void)({ const Value t41587 = P14_22418; ({ const Value t41588[] = {listed({listed({listed({Value((a2_22433 + 2.0)), Value(0.5)}), listed({Value((a2_22433 + 2.0)), Value(2.9)})}), listed({listed({Value((a2_22433 + 4.0)), Value(0.5)}), listed({Value((a2_22433 + 4.0)), Value(2.9)})})}), get(P14_22418, NM(239), SITE(26584)), Value(0.8)}; invoke(t41587, NM(246), SITE(26585), t41588, uint32_t(3)); }); });
(void)({ const Value t41589 = P14_22418; ({ const Value t41590[] = {Value((a2_22433 - 0.1)), Value(3.2), Value(6.1), Value(1.4), listed({Value(52.0), Value(50.0), Value(62.0)})}; invoke(t41589, NM(82), SITE(26586), t41590, uint32_t(5)); }); });
(void)({ const Value t41591[] = {K2_22423, Q2_22422, n3_22434, Value((a2_22433 + 3.0)), Value(3.5), Value(Jmin(1.0, (6.0 / num(lengthOf(n3_22434, SITE(26587)))))), cc_22435, ((e_22432 == 1.0) ? on13_22424 : Value(1.0))}; call(G.neonText_1892, undefined, t41591, uint32_t(8)); });
}
} }
(void)({ const Value t41592 = P14_22418; ({ const Value t41593[] = {Value((-0.2)), Value(h4_22430), Value((w_22429 + 0.4)), Value(0.5), listed({Value(224.0), Value(214.0), Value(196.0)})}; invoke(t41592, NM(82), SITE(26588), t41593, uint32_t(5)); }); });
}
} else {
if (less(k_22425, Value(0.42), 0)) {
{
double h4_22436 = (11.0 + (3.0 * num(({ const Value t41594[] = {Value(2.0)}; call(r_22419, undefined, t41594, uint32_t(1)); })))); double w_22437 = 7.4; Value q2_22438 = listed({Value(58.0), Value(54.0), Value(72.0)});
(void)({ const Value t41595 = P14_22418; ({ const Value t41596[] = {Value(8.0), Value(0.0), Value(1.1), Value((h4_22436 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t41595, NM(82), SITE(26589), t41596, uint32_t(5)); }); });
(void)({ const Value t41597 = P14_22418; ({ const Value t41598[] = {Value(12.0), Value(0.0), Value(1.1), Value((h4_22436 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t41597, NM(82), SITE(26590), t41598, uint32_t(5)); }); });
(void)({ const Value t41599 = P14_22418; ({ const Value t41600[] = {Value((10.0 - (w_22437 / 2.0))), Value((h4_22436 - 6.4)), Value(w_22437), Value(6.4), q2_22438}; invoke(t41599, NM(82), SITE(26591), t41600, uint32_t(5)); }); });
Value n3_22439 = ({ const Value t41601[] = {i_22420}; call(G.signName_1989, undefined, t41601, uint32_t(1)); });
(void)({ const Value t41602[] = {K2_22423, Q2_22422, n3_22439, Value(10.0), Value((h4_22436 - 2.0)), Value(Jmin(1.7, (10.4 / num(lengthOf(n3_22439, SITE(26592)))))), C5_22426, on13_22424}; call(G.neonText_1892, undefined, t41602, uint32_t(8)); });
(void)({ const Value t41603 = P14_22418; ({ const Value t41604[] = {Value(((10.0 - (w_22437 / 2.0)) + 0.4)), Value((h4_22436 - 5.9)), Value((w_22437 - 0.8)), Value(3.0), ({ const Value t41605 = K2_22423; ({ const Value t41606[] = {({ const Value t41607 = K2_22423; ({ const Value t41608[] = {({ const Value t41609 = L3_22416; ({ const Value t41610[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t41609, NM(267), SITE(26593), t41610, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.8 * num(d_22417)))}; invoke(t41607, NM(234), SITE(26594), t41608, uint32_t(3)); }); })}; invoke(t41605, NM(233), SITE(26595), t41606, uint32_t(1)); }); })}; invoke(t41603, NM(82), SITE(26596), t41604, uint32_t(5)); }); });
(void)({ const Value t41611 = P14_22418; ({ const Value t41612[] = {({ Value t41614 = listed({TX(1923), TX(1924), TX(1925), TX(1926)}); element(t41614, double(i32((num(({ const Value t41613[] = {Value(3.0)}; call(r_22419, undefined, t41613, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_22436 - 4.3)), Value(0.8), listed({Value(40.0), Value(36.0), Value(40.0)})}; invoke(t41611, NM(37), SITE(26597), t41612, uint32_t(5)); }); });
(void)({ const Value t41615 = P14_22418; ({ const Value t41616[] = {({ Value t41618 = listed({TX(1927), TX(1928), TX(1929), TX(1930)}); element(t41618, double(i32((num(({ const Value t41617[] = {Value(4.0)}; call(r_22419, undefined, t41617, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_22436 - 5.5)), Value(0.7), listed({Value(150.0), Value(40.0), Value(44.0)})}; invoke(t41615, NM(37), SITE(26598), t41616, uint32_t(5)); }); });
(void)({ const Value t41619[] = {K2_22423, Q2_22422, listed({listed({listed({Value((10.0 - (w_22437 / 2.0))), Value((h4_22436 - 6.4))}), listed({Value((10.0 - (w_22437 / 2.0))), Value(h4_22436)}), listed({Value((10.0 + (w_22437 / 2.0))), Value(h4_22436)}), listed({Value((10.0 + (w_22437 / 2.0))), Value((h4_22436 - 6.4))}), listed({Value((10.0 - (w_22437 / 2.0))), Value((h4_22436 - 6.4))})})}), D9_22427, Value(1.6)}; call(G.tube3_1891, undefined, t41619, uint32_t(5)); });
(void)({ const Value t41620[] = {K2_22423, P14_22418, Value(function(w2519, "", 2, {Value(w_22437), Value(h4_22436)}, 2))}; call(G.alive_1679, undefined, t41620, uint32_t(3)); });
(void)({ const Value t41621 = P14_22418; ({ const Value t41622[] = {Value(2.0), Value(0.0), Value(1.4), TX(88), Value(double(i32(num(i_22420)) & i32(3.0)))}; invoke(t41621, NM(261), SITE(26599), t41622, uint32_t(5)); }); });
(void)({ const Value t41623[] = {P14_22418, Value(4.4), Value(0.0), Value(9.0), Value(double(i32(num(i_22420)) & i32(15.0)))}; call(G.palm_1770, undefined, t41623, uint32_t(5)); });
(void)({ const Value t41624[] = {P14_22418, Value(17.0), Value(0.0), Value(10.5), Value(double(i32(num(add(i_22420, Value(5.0)))) & i32(15.0)))}; call(G.palm_1770, undefined, t41624, uint32_t(5)); });
}
} else {
if (less(k_22425, Value(0.56), 0)) {
{
(void)({ const Value t41625 = P14_22418; ({ const Value t41626[] = {Value(2.0), Value(0.0), Value(11.0), Value(4.0), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t41625, NM(82), SITE(26600), t41626, uint32_t(5)); }); });
(void)({ const Value t41627 = P14_22418; ({ const Value t41628[] = {listed({listed({Value(1.4), Value(3.8)}), listed({Value(7.5), Value(8.2)}), listed({Value(13.6), Value(3.8)})}), ({ const Value t41629 = P14_22418; ({ const Value t41630[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t41629, NM(249), SITE(26601), t41630, uint32_t(1)); }); })}; invoke(t41627, NM(245), SITE(26602), t41628, uint32_t(2)); }); });
(void)({ const Value t41631 = P14_22418; ({ const Value t41632[] = {listed({listed({Value(2.6), Value(4.0)}), listed({Value(7.5), Value(7.3)}), listed({Value(12.4), Value(4.0)})}), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t41631, NM(245), SITE(26603), t41632, uint32_t(2)); }); });
(void)({ const Value t41633 = P14_22418; ({ const Value t41634[] = {Value(6.2), Value(6.4), Value(2.6), Value(2.8), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t41633, NM(82), SITE(26604), t41634, uint32_t(5)); }); });
(void)({ const Value t41635 = P14_22418; ({ const Value t41636[] = {listed({listed({Value(5.9), Value(9.2)}), listed({Value(7.5), Value(12.6)}), listed({Value(9.1), Value(9.2)})}), ({ const Value t41637 = P14_22418; ({ const Value t41638[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t41637, NM(249), SITE(26605), t41638, uint32_t(1)); }); })}; invoke(t41635, NM(245), SITE(26606), t41636, uint32_t(2)); }); });
(void)({ const Value t41639 = P14_22418; ({ const Value t41640[] = {listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(2.2)}), listed({Value(7.5), Value(2.9)}), listed({Value(8.4), Value(2.2)}), listed({Value(8.4), Value(0.0)})}), listed({Value(150.0), Value(96.0), Value(74.0)})}; invoke(t41639, NM(245), SITE(26607), t41640, uint32_t(2)); }); });
(void)({ const Value t41641 = P14_22418; ({ const Value t41642[] = {Value(3.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_22420)) & i32(255.0))), made(SHAPE(427), {Value(1.0)})}; invoke(t41641, NM(254), SITE(26608), t41642, uint32_t(10)); }); });
(void)({ const Value t41643 = P14_22418; ({ const Value t41644[] = {Value(10.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_22420)) & i32(255.0))), made(SHAPE(427), {Value(1.0)})}; invoke(t41643, NM(254), SITE(26609), t41644, uint32_t(10)); }); });
Value h4_22443 = listed({listed({Value(7.5), Value(4.4)}), listed({Value(6.6), Value(5.3)}), listed({Value(6.7), Value(6.0)}), listed({Value(7.2), Value(6.1)}), listed({Value(7.5), Value(5.7)}), listed({Value(7.8), Value(6.1)}), listed({Value(8.3), Value(6.0)}), listed({Value(8.4), Value(5.3)}), listed({Value(7.5), Value(4.4)})});
(void)({ const Value t41645[] = {K2_22423, Q2_22422, listed({h4_22443}), get(G.NEON2_1886, NM(808), SITE(26610)), Value(1.7)}; call(G.tube3_1891, undefined, t41645, uint32_t(5)); });
(void)({ const Value t41646 = P14_22418; ({ const Value t41647[] = {Value(16.0), Value(0.0), Value(0.3), Value(4.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t41646, NM(82), SITE(26611), t41647, uint32_t(5)); }); });
(void)({ const Value t41648 = P14_22418; ({ const Value t41649[] = {Value(14.4), Value(3.0), Value(6.4), Value(1.9), listed({Value(120.0), Value(60.0), Value(90.0)})}; invoke(t41648, NM(82), SITE(26612), t41649, uint32_t(5)); }); });
(void)({ const Value t41650[] = {K2_22423, Q2_22422, TX(1931), Value(17.6), Value(3.5), Value(0.95), get(G.NEON2_1886, NM(808), SITE(26613)), on13_22424}; call(G.neonText_1892, undefined, t41650, uint32_t(8)); });
(void)({ const Value t41651 = P14_22418; ({ const Value t41652[] = {Value(15.0), Value(0.0), Value(1.1), TX(88), Value(1.0)}; invoke(t41651, NM(261), SITE(26614), t41652, uint32_t(5)); }); });
}
} else {
if (less(k_22425, Value(0.7), 0)) {
{
double n3_22444 = 5.0; double h4_22445 = (2.9 * n3_22444);
{ double e_22446 = 0.0;
for (; (e_22446 < n3_22444); (e_22446 = (e_22446 + 1.0))) {
{
(void)({ const Value t41654 = P14_22418; ({ const Value t41655[] = {Value(1.0), Value((e_22446 * 2.9)), Value(21.0), Value(2.9), ({ const Value t41656 = K2_22423; ({ const Value t41657[] = {({ const Value t41658 = K2_22423; ({ const Value t41659[] = {({ const Value t41660 = L3_22416; ({ const Value t41661[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t41660, NM(267), SITE(26615), t41661, uint32_t(1)); }); }), listed({Value(240.0), Value(232.0), Value(200.0)}), Value((0.5 * num(({ const Value t41662 = L3_22416; ({ const Value t41663[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t41662, NM(101), SITE(26616), t41663, uint32_t(4)); }); }))))}; invoke(t41658, NM(234), SITE(26617), t41659, uint32_t(3)); }); })}; invoke(t41656, NM(233), SITE(26618), t41657, uint32_t(1)); }); })}; invoke(t41654, NM(82), SITE(26619), t41655, uint32_t(5)); }); });
(void)({ const Value t41664 = P14_22418; ({ const Value t41665[] = {Value(0.8), Value(((e_22446 * 2.9) + 1.8)), Value(21.4), Value(1.1), listed({Value(190.0), Value(178.0), Value(158.0)})}; invoke(t41664, NM(82), SITE(26620), t41665, uint32_t(5)); }); });
if (truthy(e_22446)) {
{
{ double q2_22447 = 0.0;
for (; (q2_22447 < 6.0); (q2_22447 = (q2_22447 + 1.0))) {
if (less(({ const Value t41667[] = {i_22420, Value(e_22446), Value(q2_22447)}; call(G.hash_224, undefined, t41667, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t41668 = P14_22418; ({ const Value t41669[] = {listed({listed({Value((2.0 + (q2_22447 * 3.5))), Value(((e_22446 * 2.9) + 0.1))}), listed({Value((2.2 + (q2_22447 * 3.5))), Value(((e_22446 * 2.9) + 1.0))}), listed({Value((2.8 + (q2_22447 * 3.5))), Value(((e_22446 * 2.9) + 1.45))}), listed({Value((4.0 + (q2_22447 * 3.5))), Value(((e_22446 * 2.9) + 1.45))}), listed({Value((4.8 + (q2_22447 * 3.5))), Value(((e_22446 * 2.9) + 0.95))}), listed({Value((4.9 + (q2_22447 * 3.5))), Value(((e_22446 * 2.9) + 0.1))})}), ({ Value t41671 = listed({listed({Value(150.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(196.0), Value(192.0)}), listed({Value(60.0), Value(62.0), Value(66.0)})}); element(t41671, double(i32((num(({ const Value t41670[] = {i_22420, Value(e_22446), Value((q2_22447 + 9.0))}; call(G.hash_224, undefined, t41670, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), Value(false)}; invoke(t41668, NM(245), SITE(26621), t41669, uint32_t(3)); }); });
}
} }
}
}
}
} }
(void)({ const Value t41672 = P14_22418; ({ const Value t41673[] = {Value(15.0), Value(0.0), Value(5.0), Value(2.1), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t41672, NM(82), SITE(26622), t41673, uint32_t(5)); }); });
(void)({ const Value t41674 = P14_22418; ({ const Value t41675[] = {Value(22.0), Value(0.0), Value(2.0), Value((h4_22445 + 2.0)), listed({Value(176.0), Value(160.0), Value(140.0)})}; invoke(t41674, NM(82), SITE(26623), t41675, uint32_t(5)); }); });
(void)({ const Value t41676 = P14_22418; ({ const Value t41677[] = {Value(22.2), Value((h4_22445 - 2.0)), Value(1.6), Value(1.6), listed({Value(60.0), Value(104.0), Value(160.0)})}; invoke(t41676, NM(82), SITE(26624), t41677, uint32_t(5)); }); });
(void)({ const Value t41678 = P14_22418; ({ const Value t41679[] = {TX(1440), Value(23.0), Value((h4_22445 - 1.6)), Value(1.4), listed({Value(244.0), Value(244.0), Value(240.0)})}; invoke(t41678, NM(37), SITE(26625), t41679, uint32_t(5)); }); });
}
} else {
if (less(k_22425, Value(0.82), 0)) {
{
(void)({ const Value t41680 = P14_22418; ({ const Value t41681[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.7), listed({Value(190.0), Value(176.0), Value(152.0)})}; invoke(t41680, NM(82), SITE(26626), t41681, uint32_t(5)); }); });
(void)({ const Value t41682 = P14_22418; ({ const Value t41683[] = {listed({listed({Value(1.0), Value(0.7)}), listed({Value(1.0), Value(0.95)}), listed({Value(21.0), Value(0.95)}), listed({Value(21.0), Value(0.7)})}), ({ const Value t41684 = K2_22423; ({ const Value t41685[] = {({ const Value t41686 = K2_22423; ({ const Value t41687[] = {get(L3_22416, NM(274), SITE(26627)), ({ const Value t41688 = L3_22416; ({ const Value t41689[] = {listed({Value(80.0), Value(150.0), Value(170.0)})}; invoke(t41688, NM(267), SITE(26628), t41689, uint32_t(1)); }); }), Value(0.6)}; invoke(t41686, NM(234), SITE(26629), t41687, uint32_t(3)); }); })}; invoke(t41684, NM(233), SITE(26630), t41685, uint32_t(1)); }); })}; invoke(t41682, NM(245), SITE(26631), t41683, uint32_t(2)); }); });
(void)({ const Value t41690[] = {K2_22423, P14_22418, Value(function(w2521, "", 2, {L3_22416, d_22417, i_22420}, 2))}; call(G.alive_1679, undefined, t41690, uint32_t(3)); });
(void)({ const Value t41691[] = {P14_22418, Value(0.6), Value(0.0), Value(9.5), Value(double(i32(num(i_22420)) & i32(15.0)))}; call(G.palm_1770, undefined, t41691, uint32_t(5)); });
(void)({ const Value t41692[] = {P14_22418, Value(21.6), Value(0.0), Value(10.0), Value(double(i32(num(add(i_22420, Value(3.0)))) & i32(15.0)))}; call(G.palm_1770, undefined, t41692, uint32_t(5)); });
}
} else {
if (less(k_22425, Value(0.92), 0)) {
{
(void)({ const Value t41693 = P14_22418; ({ const Value t41694[] = {Value(0.0), Value(0.0), Value(20.0), Value(6.2), listed({Value(214.0), Value(176.0), Value(140.0)})}; invoke(t41693, NM(82), SITE(26632), t41694, uint32_t(5)); }); });
{ double f3_22459 = 0.0;
for (; (f3_22459 < 2.0); (f3_22459 = (f3_22459 + 1.0))) {
{ double e_22460 = 0.0;
for (; (e_22460 < 5.0); (e_22460 = (e_22460 + 1.0))) {
{
(void)({ const Value t41697 = P14_22418; ({ const Value t41698[] = {Value((0.8 + (e_22460 * 3.9))), Value(((f3_22459 * 3.0) + 0.2)), Value(1.0), Value(2.1), ({ Value t41699 = listed({listed({Value(52.0), Value(110.0), Value(120.0)}), listed({Value(176.0), Value(80.0), Value(60.0)})}); element(t41699, double(i32(num(i_22420)) & i32(1.0))); })}; invoke(t41697, NM(82), SITE(26633), t41698, uint32_t(5)); }); });
(void)({ const Value t41700 = P14_22418; ({ const Value t41701[] = {Value((2.2 + (e_22460 * 3.9))), Value(((f3_22459 * 3.0) + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t41703 = ({ double t41702 = (double(i32(num(i_22420)) & i32(127.0)) * 9.0); (t41702 + (f3_22459 * 5.0)); }); (t41703 + e_22460); }))}; invoke(t41700, NM(254), SITE(26634), t41701, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t41704 = P14_22418; ({ const Value t41705[] = {Value((-0.3)), Value(2.9), Value(20.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t41704, NM(82), SITE(26635), t41705, uint32_t(5)); }); });
(void)({ const Value t41706 = P14_22418; ({ const Value t41707[] = {({ const Value t41708 = global(NM(154), SITE(26636)); ({ const Value t41709[] = {made(SHAPE(11), {Value(20.0)}), Value(function(w2523, "", 2, {}, 2))}; invoke(t41708, NM(100), SITE(26637), t41709, uint32_t(2)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t41706, NM(246), SITE(26638), t41707, uint32_t(3)); }); });
(void)({ const Value t41710 = P14_22418; ({ const Value t41711[] = {Value((-0.4)), Value(6.2), Value(20.8), Value(0.5), listed({Value(120.0), Value(70.0), Value(60.0)})}; invoke(t41710, NM(82), SITE(26639), t41711, uint32_t(5)); }); });
(void)({ const Value t41712 = P14_22418; ({ const Value t41713[] = {Value(21.0), Value(0.0), Value(0.5), Value(10.0), listed({Value(170.0), Value(170.0), Value(172.0)})}; invoke(t41712, NM(82), SITE(26640), t41713, uint32_t(5)); }); });
(void)({ const Value t41714 = P14_22418; ({ const Value t41715[] = {Value(19.4), Value(7.0), Value(4.0), Value(3.4), listed({Value(40.0), Value(70.0), Value(96.0)})}; invoke(t41714, NM(82), SITE(26641), t41715, uint32_t(5)); }); });
(void)({ const Value t41716[] = {K2_22423, Q2_22422, TX(1886), Value(21.4), Value(8.6), Value(1.0), C5_22426, on13_22424}; call(G.neonText_1892, undefined, t41716, uint32_t(8)); });
(void)({ const Value t41717[] = {K2_22423, Q2_22422, (less(({ const Value t41718[] = {Value(5.0)}; call(r_22419, undefined, t41718, uint32_t(1)); }), Value(0.5), 0) ? TX(1932) : TX(1933)), Value(21.4), Value(7.4), Value(0.55), get(G.NEON2_1886, NM(1097), SITE(26642))}; call(G.neonText_1892, undefined, t41717, uint32_t(7)); });
}
} else {
{
(void)({ const Value t41719 = P14_22418; ({ const Value t41720[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t41719, NM(82), SITE(26643), t41720, uint32_t(5)); }); });
{ double e_22463 = 0.0;
for (; (e_22463 < 5.0); (e_22463 = (e_22463 + 1.0))) {
(void)({ const Value t41722 = P14_22418; ({ const Value t41723[] = {Value((2.0 + (e_22463 * 4.4))), Value(0.2), Value(1.3), TX(88), Value(e_22463)}; invoke(t41722, NM(261), SITE(26644), t41723, uint32_t(5)); }); });
} }
(void)({ const Value t41724[] = {P14_22418, Value(6.0), Value(0.0), Value(11.0), Value(double(i32(num(i_22420)) & i32(15.0)))}; call(G.palm_1770, undefined, t41724, uint32_t(5)); });
(void)({ const Value t41725[] = {P14_22418, Value(12.0), Value(0.0), Value(9.0), Value(double(i32(num(add(i_22420, Value(2.0)))) & i32(15.0)))}; call(G.palm_1770, undefined, t41725, uint32_t(5)); });
(void)({ const Value t41726[] = {P14_22418, Value(17.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_22420, Value(7.0)))) & i32(15.0)))}; call(G.palm_1770, undefined, t41726, uint32_t(5)); });
(void)({ const Value t41727 = P14_22418; ({ const Value t41728[] = {Value(8.4), Value(0.0), Value(1.6), Value(3.4), listed({Value(60.0), Value(60.0), Value(70.0)})}; invoke(t41727, NM(82), SITE(26645), t41728, uint32_t(5)); }); });
(void)({ const Value t41729[] = {K2_22423, P14_22418, Value(function(w2524, "", 2, {i_22420}, 2))}; call(G.alive_1679, undefined, t41729, uint32_t(3)); });
}
}
}
}
}
}
}
return undefined;
}
// function 71609
Value w2629(const Call& c) { (void)c;     Value __23149 = c[0]; Value e_23150 = c[1]; 
return listed({listed({Value((0.2 + (num(e_23150) * 0.35))), Value(0.2)}), listed({Value((0.2 + (num(e_23150) * 0.35))), Value(2.6)})});
}
// Y 71648
Value w2632(const Call& c) { (void)c;   const Value P14_23125 = c.fn->held_()[0]; const double H6_23154 = num(c.fn->held_()[1]);  Value b_23160 = c[0]; 
return ({ const Value t43341 = P14_23125; ({ const Value t43342[] = {add(add(b_23160, Value(H6_23154)), Value(0.4))}; invoke(t43341, NM(241), SITE(27624), t43342, uint32_t(1)); }); });
}
// P14 71836
Value f2653(Value l_23353, Value c2_23324, Value x_23343, double m3_23344, Value PY_23336, Value base10_23345, double z_23339) { 
(void)({ const Value t43785 = l_23353; ({ const Value t43786[] = {Value(function(w2654, "", 2, {c2_23324, x_23343, Value(m3_23344), PY_23336, base10_23345, Value(z_23339)}, 2))}; invoke(t43785, NM(21), SITE(27912), t43786, uint32_t(1)); }); });
return undefined;
}
// crop 72893
Value f2700(Value d_23703, Value high4_23704) { if (missing(high4_23704)) high4_23704 = Value(0.0); 
(void)(d_23703 = Value(Jmod((Jmod(num(d_23703), 365.0) + 365.0), 365.0)));
Value l_23705 = (truthy(high4_23704) ? listed({listed({Value(142.0), Value(172.0), TX(57)}), listed({Value(172.0), Value(192.0), TX(36)}), listed({Value(192.0), Value(248.0), TX(43)}), listed({Value(248.0), Value(282.0), TX(1983)})}) : listed({listed({Value(12.0), Value(28.0), TX(57)}), listed({Value(28.0), Value(48.0), TX(36)}), listed({Value(48.0), Value(108.0), TX(43)}), listed({Value(108.0), Value(138.0), TX(1983)}), listed({Value(152.0), Value(166.0), TX(57)}), listed({Value(166.0), Value(186.0), TX(36)}), listed({Value(186.0), Value(246.0), TX(43)}), listed({Value(246.0), Value(278.0), TX(1983)}), listed({Value(318.0), Value(365.0), TX(57)})}));
for (Walk t44384(l_23705); t44384.next();) { const Value t44385 = listOf(t44384.now()); Value a2_23706 = element(t44385, 0.0); Value b_23707 = element(t44385, 1.0); Value k_23708 = element(t44385, 2.0);
if ((less(d_23703, a2_23706, 3) && less(d_23703, b_23707, 0))) {
return listed({k_23708, Value(({ double t44386 = (num(d_23703) - num(a2_23706)); (t44386 / (num(b_23707) - num(a2_23706))); }))});
}
}
return listed({TX(1984), Value(0.5)});
}
Value w2700(const Call& c) { (void)c;  return Value(f2700(c[0], c[1])); }
// function 73447
Value w2739(const Call& c) { (void)c;   const double m3_23992 = num(c.fn->held_()[0]);  Value q2_24018 = c[0]; 
return Value(({ Value t45087 = element(q2_24018, 1.0); (num(t45087) - (num(element(q2_24018, 2.0)) * m3_23992)); }));
}
// r 81716
Value f2903(double e_25580, Value world_25566, Value n3_25553, Box* i_25573) { Globals& G = *now_; 
return ({ const Value t48391[] = {get(world_25566, NM(106), SITE(30572)), Value(((1700.0 + e_25580) + (num(n3_25553) * 11.0))), i_25573->v}; call(G.hash_224, undefined, t48391, uint32_t(3)); });
}
// groves3 81796
Value f2907(Value K_25650, Value n3_25651, Value z_25652, Value i0_25653, Value N8_25654, Value x02_25655, Value dx_25656, Value SP_25657, Value Y_25658) { Globals& G = *now_; 
const Value t48481 = K_25650; needObject(t48481); Value c2_25659 = get(t48481, NM(128), SITE(30639)); Value css12_25660 = get(t48481, NM(233), SITE(30640)); Value L3_25661 = get(t48481, NM(171), SITE(30641)); Value world_25662 = get(t48481, NM(119), SITE(30642)); Value PX_25663 = get(t48481, NM(296), SITE(30643)); Value PY_25664 = get(t48481, NM(297), SITE(30644)); Value land_25665 = get(t48481, NM(78), SITE(30645)); Value f3_25666 = get(t48481, NM(181), SITE(30646)); Value dz_25667 = get(t48481, NM(285), SITE(30647)); Value G16_25668 = element(G.ROWS_2_2506, z_25652); double m3_25669 = (num(f3_25666) / num(add(z_25652, dz_25667))); double a2_25670 = (std::floor(((num(i0_25653) * num(dx_25656)) / num(G16_25668))) - 1.0); double b_25671 = (std::ceil(((num(add(i0_25653, N8_25654)) * num(dx_25656)) / num(G16_25668))) + 1.0); Value leaf4_25672 = ({ const Value t48482 = K_25650; ({ const Value t48483[] = {z_25652, ({ const Value t48484 = L3_25661; ({ const Value t48485[] = {listed({Value(84.0), Value(101.0), Value(63.0)})}; invoke(t48484, NM(267), SITE(30648), t48485, uint32_t(1)); }); })}; invoke(t48482, NM(284), SITE(30649), t48483, uint32_t(2)); }); }); double d_25673 = Jmod(num(({ Value t48486 = get(world_25662, NM(351), SITE(30650)); add(t48486, Value((num(get(get(K_25650, NM(121), SITE(30651)), NM(122), SITE(30652))) / 24.0))); })), 365.0); double ripe_25674 = (((d_25673 > 300.0) || (d_25673 < 40.0)) ? 1.0 : ((d_25673 < 150.0) ? 0.7 : 0.12)); Value dots2_25675 = Value(array());
(void)({ const Value t48487 = c2_25659; invoke(t48487, NM(159), SITE(30653), nullptr, uint32_t(0)); });
double any2_25676 = 0.0;
{ double i_25677 = a2_25670;
for (; (i_25677 <= b_25671); (i_25677 = (i_25677 + 1.0))) {
{
double X_25678 = (i_25677 * num(G16_25668));
if ((((less(({ const Value t48489[] = {get(world_25662, NM(106), SITE(30654)), Value(1743.0), Value(i_25677), n3_25651}; call(G.hash_224, undefined, t48489, uint32_t(4)); }), Value(0.05), 0) || less(({ const Value t48490[] = {K_25650, Value(X_25678), TX(2047)}; call(G.share3_2501, undefined, t48490, uint32_t(3)); }), Value(0.7), 0)) || !truthy(({ const Value t48491[] = {K_25650, Value(X_25678), z_25652}; call(G.planted2_2507, undefined, t48491, uint32_t(3)); }))) || less(({ const Value t48492 = land_25665; ({ const Value t48493[] = {Value(X_25678), z_25652}; invoke(t48492, NM(306), SITE(30655), t48493, uint32_t(2)); }); }), Value(1.0), 1))) {
continue;
}
if ((less(z_25652, Value(100.0), 0) && !truthy(({ const Value t48494 = K_25650; ({ const Value t48495[] = {Value(X_25678), Value(26.0)}; invoke(t48494, NM(305), SITE(30656), t48495, uint32_t(2)); }); })))) {
continue;
}
double j_25679 = Jround((X_25678 / num(dx_25656))); Value h0_25680 = ({ Value t48498 = get(element(get(land_25665, NM(611), SITE(30657)), n3_25651), NM(182), SITE(30658)); element(t48498, ({ const Value t48496 = land_25665; ({ const Value t48497[] = {n3_25651, f3_25666, Value(j_25679)}; invoke(t48496, NM(1380), SITE(30659), t48497, uint32_t(3)); }); })); }); Value x_25681 = ({ const Value t48499[] = {Value(X_25678), z_25652}; call(PX_25663, undefined, t48499, uint32_t(2)); }); Value y_25682 = add(({ const Value t48500[] = {h0_25680, z_25652}; call(PY_25664, undefined, t48500, uint32_t(2)); }), Value(1.5)); double R3_25683 = ((1.9 + (0.5 * num(({ const Value t48501[] = {Value(i_25677), Value(4.0), n3_25651}; call(G.hash_224, undefined, t48501, uint32_t(3)); })))) * m3_25669);
if ((less(x_25681, Value((num(get(get(K_25650, NM(82), SITE(30660)), NM(7), SITE(30661))) - (R3_25683 * 2.0))), 0) || less(x_25681, add(get(K_25650, NM(300), SITE(30662)), Value((R3_25683 * 2.0))), 1))) {
continue;
}
(any2_25676 = (any2_25676 + 1.0));
Value g_25684 = ({ Value t48503 = G.BUSH_2508; element(t48503, ({ double t48502 = Jmod(num(add(Value((i_25677 * 7.0)), n3_25651)), 6.0); (t48502 + ((Jmod(num(add(Value((i_25677 * 7.0)), n3_25651)), 6.0) < 0.0) ? 6.0 : 0.0)); })); });
if (less(z_25652, Value(400.0), 1)) {
{
(void)({ const Value t48504 = c2_25659; ({ const Value t48505[] = {add(x_25681, Value((R3_25683 * 1.1))), y_25682}; invoke(t48504, NM(166), SITE(30663), t48505, uint32_t(2)); }); });
(void)({ const Value t48506 = c2_25659; ({ const Value t48507[] = {x_25681, Value((num(y_25682) - (R3_25683 * 0.9))), Value((R3_25683 * 1.1)), Value(R3_25683), Value(0.0), Value(0.3), Value((M_PI - 0.3)), Value(true)}; invoke(t48506, NM(160), SITE(30664), t48507, uint32_t(8)); }); });
}
} else {
{

(void)({ const Value t48508 = c2_25659; ({ Arr* t48509 = array(1); spread(t48509, f2908(0.0, x_25681, g_25684, R3_25683, y_25682)); const Value t48509r = invoke(t48508, NM(166), SITE(30665), t48509->a, uint32_t(t48509->n)); keep(t48509); t48509r; }); });
{ double e_25687 = 1.0;
for (; (e_25687 < 14.0); (e_25687 = (e_25687 + 1.0))) {
{
Value p_25688 = f2908(e_25687, x_25681, g_25684, R3_25683, y_25682); Value q2_25689 = f2908((e_25687 + 1.0), x_25681, g_25684, R3_25683, y_25682);
(void)({ const Value t48511 = c2_25659; ({ const Value t48512[] = {element(p_25688, 0.0), element(p_25688, 1.0), Value((num(({ Value t48513 = element(p_25688, 0.0); add(t48513, element(q2_25689, 0.0)); })) / 2.0)), Value((num(({ Value t48514 = element(p_25688, 1.0); add(t48514, element(q2_25689, 1.0)); })) / 2.0))}; invoke(t48511, NM(212), SITE(30666), t48512, uint32_t(4)); }); });
}
} }
(void)({ const Value t48515 = c2_25659; ({ Arr* t48516 = array(1); spread(t48516, f2908(14.0, x_25681, g_25684, R3_25683, y_25682)); const Value t48516r = invoke(t48515, NM(165), SITE(30667), t48516->a, uint32_t(t48516->n)); keep(t48516); t48516r; }); });
(void)({ const Value t48517 = c2_25659; ({ Arr* t48518 = array(3); t48518->push(x_25681); t48518->push(add(y_25682, Value((0.06 * R3_25683)))); spread(t48518, f2908(0.0, x_25681, g_25684, R3_25683, y_25682)); const Value t48518r = invoke(t48517, NM(212), SITE(30668), t48518->a, uint32_t(t48518->n)); keep(t48518); t48518r; }); });
}
}
if (less(z_25652, Value(300.0), 0)) {
{ double e_25690 = 0.0;
for (; ({ double t48520 = e_25690; (t48520 < ((less(z_25652, Value(100.0), 0) ? 9.0 : 4.0) * ripe_25674)); }); (e_25690 = (e_25690 + 1.0))) {
{
double q2_25691 = ({ Value t48522 = ({ const Value t48521[] = {Value(i_25677), Value(e_25690), Value(11.0)}; call(G.hash_224, undefined, t48521, uint32_t(3)); }); (num(t48522) * G.TAU42_2464); }); double p_25692 = (0.25 + (0.65 * num(({ const Value t48523[] = {Value(i_25677), Value(e_25690), Value(12.0)}; call(G.hash_224, undefined, t48523, uint32_t(3)); }))));
(void)({ const Value t48524 = dots2_25675; ({ const Value t48525[] = {listed({add(x_25681, Value(((std::cos(q2_25691) * R3_25683) * p_25692))), Value(((num(y_25682) - R3_25683) + ((std::sin(q2_25691) * R3_25683) * p_25692)))})}; invoke(t48524, NM(2), SITE(30669), t48525, uint32_t(1)); }); });
}
} }
}
}
} }
if (!truthy(any2_25676)) {
return undefined;
}
(void)({ const Value t48527 = ({ const Value t48526[] = {leaf4_25672}; call(css12_25660, undefined, t48526, uint32_t(1)); }); set(c2_25659, NM(25), t48527, SITE(30670)); t48527; });
(void)({ const Value t48528 = c2_25659; invoke(t48528, NM(161), SITE(30671), nullptr, uint32_t(0)); });
(void)({ const Value t48534 = ({ const Value t48529[] = {({ const Value t48530 = K_25650; ({ const Value t48531[] = {get(K_25650, NM(48), SITE(30672)), get(L3_25661, NM(274), SITE(30673)), Value((num(({ const Value t48532 = K_25650; ({ const Value t48533[] = {z_25652}; invoke(t48532, NM(292), SITE(30674), t48533, uint32_t(1)); }); })) * 0.8))}; invoke(t48530, NM(234), SITE(30675), t48531, uint32_t(3)); }); }), Value(0.34)}; call(css12_25660, undefined, t48529, uint32_t(2)); }); set(c2_25659, NM(158), t48534, SITE(30676)); t48534; });
(void)({ const double t48535 = 0.8; set(c2_25659, NM(162), Value(t48535), SITE(30677)); t48535; });
(void)({ const Value t48536 = c2_25659; invoke(t48536, NM(163), SITE(30678), nullptr, uint32_t(0)); });
if (truthy(({ const Value t48537 = lengthOf(dots2_25675, SITE(30679)); !truthy(t48537) ? t48537 : Value(less(get(L3_25661, NM(263), SITE(30680)), Value(0.03), 1)); }))) {
{
Value w_25693 = ({ const Value t48538[] = {Value((0.2 * m3_25669)), Value(1.0), Value(2.6)}; call(G.clamp4_220, undefined, t48538, uint32_t(3)); });
(void)({ const Value t48544 = ({ const Value t48539[] = {({ const Value t48540 = K_25650; ({ const Value t48541[] = {z_25652, ({ const Value t48542 = L3_25661; ({ const Value t48543[] = {listed({Value(226.0), Value(140.0), Value(52.0)})}; invoke(t48542, NM(267), SITE(30681), t48543, uint32_t(1)); }); })}; invoke(t48540, NM(284), SITE(30682), t48541, uint32_t(2)); }); }), Value(0.95)}; call(css12_25660, undefined, t48539, uint32_t(2)); }); set(c2_25659, NM(25), t48544, SITE(30683)); t48544; });
for (Walk t48545(dots2_25675); t48545.next();) { const Value t48546 = listOf(t48545.now()); Value x_25694 = element(t48546, 0.0); Value y_25695 = element(t48546, 1.0);
(void)({ const Value t48547 = c2_25659; ({ const Value t48548[] = {Value((num(x_25694) - (num(w_25693) / 2.0))), Value((num(y_25695) - (num(w_25693) / 2.0))), w_25693, w_25693}; invoke(t48547, NM(44), SITE(30684), t48548, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 82705
Value w2913(const Call& c) { (void)c;   const Value c2_25714 = c.fn->held_()[0]; const Value P14_25706 = c.fn->held_()[1]; const Value a2_25707 = c.fn->held_()[2]; const Value h4_25708 = c.fn->held_()[3];  const Value t48617 = listOf(c[0]); Value x_25723 = element(t48617, 0.0); Value y_25724 = element(t48617, 1.0); Value i_25725 = c[1]; 
return ({ const Value t48618 = c2_25714; const Value t48619 = element(t48618, (truthy(i_25725) ? TX(102) : TX(103))); ({ const Value t48620[] = {({ const Value t48621 = P14_25706; ({ const Value t48622[] = {add(a2_25707, Value((num(x_25723) * num(h4_25708))))}; invoke(t48621, NM(83), SITE(30724), t48622, uint32_t(1)); }); }), ({ const Value t48623 = P14_25706; ({ const Value t48624[] = {Value((num(y_25724) * num(h4_25708)))}; invoke(t48623, NM(241), SITE(30725), t48624, uint32_t(1)); }); })}; call(t48619, t48618, t48620, uint32_t(2)); }); });
}
// street4 89358
Value f3081(Value K_27104, Value Q2_27105) { Globals& G = *now_; 
Value st4_27106 = ({ const Value t51811[] = {K_27104, Q2_27105}; call(G.lookOf5_2767, undefined, t51811, uint32_t(2)); });
const Value t51812 = K_27104; needObject(t51812); Value c2_27107 = get(t51812, NM(128), SITE(32627)); Value L3_27108 = get(t51812, NM(171), SITE(32628)); Value time_27109 = get(t51812, NM(123), SITE(32629)); double late3_27110 = ({ double t51815 = (1.0 - (0.7 * (1.0 - num(({ const Value t51813[] = {get(K_27104, NM(102), SITE(32630)), Value(5.5), Value(8.0)}; call(G.ease_223, undefined, t51813, uint32_t(3)); }))))); (t51815 - (0.5 * num(({ const Value t51814[] = {get(K_27104, NM(102), SITE(32631)), Value(21.5), Value(24.0)}; call(G.ease_223, undefined, t51814, uint32_t(3)); })))); }); Value busy3_27111 = ({ const Value t51816[] = {Value(late3_27110), Value(0.12), Value(1.0)}; call(G.clamp4_220, undefined, t51816, uint32_t(3)); }); Value P14_27112 = Value(function(w3082, "P14", 1, {K_27104, L3_27108}, 2)); bool rock3_27113 = !!truthy(get(Q2_27105, NM(339), SITE(32632))); Value seen2_27114 = Value(function(w3083, "seen2", 2, {K_27104, Q2_27105}, 2)); Value cells3_27115 = Value(function(w3084, "cells3", 3, {K_27104, Q2_27105}, 2)); Value thing2_27116 = Value(function(w3086, "thing2", 7, {seen2_27114, K_27104, Q2_27105}, 2));
if (((!truthy(get(K_27104, NM(1594), SITE(32633))) && !truthy(get(K_27104, NM(1606), SITE(32634)))) && (equal(get(Q2_27105, NM(56), SITE(32635)), TX(156)) || equal(get(Q2_27105, NM(56), SITE(32636)), TX(1410))))) {
(void)f3036(K_27104, Q2_27105, 82.0);
}
if (truthy(({ const Value t51817 = get(st4_27106, NM(1367), SITE(32637)); !truthy(t51817) ? t51817 : Value(!truthy(get(K_27104, NM(1594), SITE(32638)))); }))) {
{
double z_27141 = 60.0;
(void)f3084(Value(z_27141), Value(15.0), Value(function(w3088, "", 2, {seen2_27114, Value(z_27141), thing2_27116, Value(rock3_27113), Q2_27105, K_27104, busy3_27111, time_27109}, 2)), K_27104, Q2_27105);
}
}
if (truthy(get(K_27104, NM(1606), SITE(32639)))) {
return undefined;
}
(void)f3052(K_27104, Q2_27105, Value(58.5), f3082(({ const Value t51818 = get(st4_27106, NM(887), SITE(32640)); truthy(t51818) ? t51818 : listed({Value(120.0), Value(120.0), Value(116.0)}); }), K_27104, L3_27108), MISSING);
if (truthy(get(st4_27106, NM(1607), SITE(32641)))) {
(void)f3052(K_27104, Q2_27105, Value(53.0), f3082(get(st4_27106, NM(1607), SITE(32642)), K_27104, L3_27108), MISSING);
}
(void)f3052(K_27104, Q2_27105, Value(50.5), f3082(get(st4_27106, NM(1608), SITE(32643)), K_27104, L3_27108), MISSING);
{
double z_27165 = 50.4; const Value t51820 = listOf(({ const Value t51819[] = {K_27104, Value(z_27165), Value(4.0)}; call(G.span3_2737, undefined, t51819, uint32_t(3)); })); Value x02_27166 = element(t51820, 0.0); Value x12_27167 = element(t51820, 1.0); double a2_27168 = Jmax(num(x02_27166), num(({ const Value t51821 = Q2_27105; ({ const Value t51822[] = {Value(z_27165)}; invoke(t51821, NM(95), SITE(32644), t51822, uint32_t(1)); }); }))); double b_27169 = Jmin(num(x12_27167), num(({ const Value t51823 = Q2_27105; ({ const Value t51824[] = {Value(z_27165)}; invoke(t51823, NM(96), SITE(32645), t51824, uint32_t(1)); }); })));
if ((b_27169 > a2_27168)) {
{
(void)({ const Value t51825 = c2_27107; invoke(t51825, NM(159), SITE(32646), nullptr, uint32_t(0)); });
double J4_27170 = (truthy(get(st4_27106, NM(1609), SITE(32647))) ? 1.6 : 4.0);
{ double X_27171 = (std::ceil((a2_27168 / J4_27170)) * J4_27170);
for (; (X_27171 < b_27169); (void)(X_27171 = (X_27171 + J4_27170))) {
{
(void)({ const Value t51827 = c2_27107; ({ const Value t51828[] = {({ const Value t51829 = K_27104; ({ const Value t51830[] = {Value(X_27171), Value(50.4)}; invoke(t51829, NM(296), SITE(32648), t51830, uint32_t(2)); }); }), ({ const Value t51831 = K_27104; ({ const Value t51832[] = {add(({ const Value t51833 = Q2_27105; ({ const Value t51834[] = {Value(X_27171)}; invoke(t51833, NM(364), SITE(32649), t51834, uint32_t(1)); }); }), Value(0.02)), Value(50.4)}; invoke(t51831, NM(297), SITE(32650), t51832, uint32_t(2)); }); })}; invoke(t51827, NM(166), SITE(32651), t51828, uint32_t(2)); }); });
(void)({ const Value t51835 = c2_27107; ({ const Value t51836[] = {({ const Value t51837 = K_27104; ({ const Value t51838[] = {Value(X_27171), Value(38.6)}; invoke(t51837, NM(296), SITE(32652), t51838, uint32_t(2)); }); }), ({ const Value t51839 = K_27104; ({ const Value t51840[] = {add(({ const Value t51841 = Q2_27105; ({ const Value t51842[] = {Value(X_27171)}; invoke(t51841, NM(364), SITE(32653), t51842, uint32_t(1)); }); }), Value(0.02)), Value(38.6)}; invoke(t51839, NM(297), SITE(32654), t51840, uint32_t(2)); }); })}; invoke(t51835, NM(165), SITE(32655), t51836, uint32_t(2)); }); });
}
} }
(void)({ const Value t51848 = ({ const Value t51843 = K_27104; ({ const Value t51844[] = {({ const Value t51845 = K_27104; ({ const Value t51846[] = {f3082(get(st4_27106, NM(1608), SITE(32656)), K_27104, L3_27108), get(L3_27108, NM(48), SITE(32657)), Value(0.4)}; invoke(t51845, NM(234), SITE(32658), t51846, uint32_t(3)); }); }), Value((0.3 * (1.0 - (0.8 * num(({ const Value t51847[] = {Value((num(get(K_27104, NM(370), SITE(32659))) / 1.4))}; call(G.clamp4_220, undefined, t51847, uint32_t(1)); }))))))}; invoke(t51843, NM(233), SITE(32660), t51844, uint32_t(2)); }); }); set(c2_27107, NM(158), t51848, SITE(32661)); t51848; });
(void)({ const double t51849 = 0.8; set(c2_27107, NM(162), Value(t51849), SITE(32662)); t51849; });
(void)({ const Value t51850 = c2_27107; invoke(t51850, NM(163), SITE(32663), nullptr, uint32_t(0)); });
}
}
}
Value row7_27117 = Value(array());
Value at14_27118 = Value(function(w3092, "at14", 2, {row7_27117}, 2)); Value U2_27119 = made(SHAPE(473), {at14_27118, seen2_27114, cells3_27115, thing2_27116, busy3_27111, P14_27112});
if (truthy(get(K_27104, NM(1594), SITE(32664)))) {
{
if (truthy(get(st4_27106, NM(1611), SITE(32665)))) {
(void)({ const Value t51851 = K_27104; ({ const Value t51852[] = {TX(1793), made(SHAPE(474), {Value(47.6)})}; invoke(t51851, NM(1594), SITE(32666), t51852, uint32_t(2)); }); });
}
if (truthy(get(st4_27106, NM(1612), SITE(32667)))) {
(void)({ const Value t51853 = K_27104; ({ const Value t51854[] = {TX(2124), made(SHAPE(474), {Value(46.3)})}; invoke(t51853, NM(1594), SITE(32668), t51854, uint32_t(2)); }); });
}
(void)({ const Value t51855 = K_27104; ({ const Value t51856[] = {TX(178), st4_27106}; invoke(t51855, NM(1594), SITE(32669), t51856, uint32_t(2)); }); });
}
} else {
if (truthy(get(st4_27106, NM(1611), SITE(32670)))) {
{
double z_27174 = 47.6; Value a2_27175 = ({ const Value t51857 = Q2_27105; ({ const Value t51858[] = {Value(z_27174)}; invoke(t51857, NM(95), SITE(32671), t51858, uint32_t(1)); }); }); double m3_27176 = ({ Value t51859 = get(K_27104, NM(181), SITE(32672)); (num(t51859) / num(add(Value(z_27174), get(K_27104, NM(285), SITE(32673))))); });
(void)({ const Value t51860 = c2_27107; invoke(t51860, NM(159), SITE(32674), nullptr, uint32_t(0)); });
for (Walk t51861(listed({Value((-0.7)), Value(0.7)})); t51861.next();) { Value e_27177 = t51861.now();
{
const Value t51863 = listOf(({ const Value t51862[] = {K_27104, add(Value(z_27174), e_27177), Value(4.0)}; call(G.span3_2737, undefined, t51862, uint32_t(3)); })); Value x02_27178 = element(t51863, 0.0); Value x12_27179 = element(t51863, 1.0); double p_27180 = Jmax(num(x02_27178), num(a2_27175)); double q2_27181 = Jmin(num(x12_27179), num(({ const Value t51864 = Q2_27105; ({ const Value t51865[] = {Value(z_27174)}; invoke(t51864, NM(96), SITE(32675), t51865, uint32_t(1)); }); })));
if ((q2_27181 > p_27180)) {
{
(void)({ const Value t51866 = c2_27107; ({ const Value t51867[] = {({ const Value t51868 = K_27104; ({ const Value t51869[] = {Value(p_27180), add(Value(z_27174), e_27177)}; invoke(t51868, NM(296), SITE(32676), t51869, uint32_t(2)); }); }), ({ const Value t51870 = K_27104; ({ const Value t51871[] = {add(({ const Value t51872 = Q2_27105; ({ const Value t51873[] = {Value(p_27180)}; invoke(t51872, NM(364), SITE(32677), t51873, uint32_t(1)); }); }), Value(0.04)), add(Value(z_27174), e_27177)}; invoke(t51870, NM(297), SITE(32678), t51871, uint32_t(2)); }); })}; invoke(t51866, NM(166), SITE(32679), t51867, uint32_t(2)); }); });
{ double X_27182 = (std::ceil((p_27180 / 20.0)) * 20.0);
for (; (X_27182 < q2_27181); (void)(X_27182 = (X_27182 + 20.0))) {
(void)({ const Value t51875 = c2_27107; ({ const Value t51876[] = {({ const Value t51877 = K_27104; ({ const Value t51878[] = {Value(X_27182), add(Value(z_27174), e_27177)}; invoke(t51877, NM(296), SITE(32680), t51878, uint32_t(2)); }); }), ({ const Value t51879 = K_27104; ({ const Value t51880[] = {add(({ const Value t51881 = Q2_27105; ({ const Value t51882[] = {Value(X_27182)}; invoke(t51881, NM(364), SITE(32681), t51882, uint32_t(1)); }); }), Value(0.04)), add(Value(z_27174), e_27177)}; invoke(t51879, NM(297), SITE(32682), t51880, uint32_t(2)); }); })}; invoke(t51875, NM(165), SITE(32683), t51876, uint32_t(2)); }); });
} }
(void)({ const Value t51883 = c2_27107; ({ const Value t51884[] = {({ const Value t51885 = K_27104; ({ const Value t51886[] = {Value(q2_27181), add(Value(z_27174), e_27177)}; invoke(t51885, NM(296), SITE(32684), t51886, uint32_t(2)); }); }), ({ const Value t51887 = K_27104; ({ const Value t51888[] = {add(({ const Value t51889 = Q2_27105; ({ const Value t51890[] = {Value(q2_27181)}; invoke(t51889, NM(364), SITE(32685), t51890, uint32_t(1)); }); }), Value(0.04)), add(Value(z_27174), e_27177)}; invoke(t51887, NM(297), SITE(32686), t51888, uint32_t(2)); }); })}; invoke(t51883, NM(165), SITE(32687), t51884, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t51893 = ({ const Value t51891 = K_27104; ({ const Value t51892[] = {f3082(listed({Value(176.0), Value(184.0), Value(188.0)}), K_27104, L3_27108), Value(0.8)}; invoke(t51891, NM(233), SITE(32688), t51892, uint32_t(2)); }); }); set(c2_27107, NM(158), t51893, SITE(32689)); t51893; });
(void)({ const double t51894 = 1.0; set(c2_27107, NM(162), Value(t51894), SITE(32690)); t51894; });
(void)({ const Value t51895 = c2_27107; invoke(t51895, NM(163), SITE(32691), nullptr, uint32_t(0)); });
for (Walk t51896(({ const Value t51898[] = {Q2_27105, Value(z_27174), time_27109}; call(G.tramsAt_2740, undefined, t51898, uint32_t(3)); })); t51896.next();) { const Value t51897 = t51896.now(); needObject(t51897); Value X_27183 = get(t51897, NM(83), SITE(32692)); Value d_27184 = get(t51897, NM(217), SITE(32693)); Value j_27185 = get(t51897, NM(356), SITE(32694));
{
double zz_27186 = (z_27174 + (truthy(j_27185) ? 1.3 : (-1.3)));
(void)f3092(Value(zz_27186), Value(function(w3093, "", 0, {X_27183, d_27184, a2_27175, Q2_27105, Value(z_27174), K_27104, j_27185, Value(zz_27186), L3_27108, Value(m3_27176)}, 2)), row7_27117);
}
}
}
}
}
(void)f3084(Value(54.0), Value(9.0), Value(function(w3095, "", 2, {st4_27106, seen2_27114, at14_27118, K_27104, Q2_27105, U2_27119, thing2_27116, busy3_27111, time_27109, c2_27107, row7_27117}, 2)), K_27104, Q2_27105);
double S37_27120 = (num(get(st4_27106, NM(129), SITE(32695))) * num(busy3_27111));
if (!equal(get(Q2_27105, NM(56), SITE(32696)), TX(1784))) {
(void)f3092(Value(51.0), Value(function(w3105, "", 0, {K_27104, Q2_27105, Value(S37_27120), st4_27106}, 2)), row7_27117);
}
(void)f3092(Value(45.2), Value(function(w3106, "", 0, {K_27104, Q2_27105, Value(S37_27120), st4_27106}, 2)), row7_27117);
(void)f3092(Value(41.4), Value(function(w3107, "", 0, {K_27104, Q2_27105, Value(S37_27120), st4_27106}, 2)), row7_27117);
(void)f3092(Value(39.7), Value(function(w3108, "", 0, {K_27104, Q2_27105, Value(S37_27120), st4_27106}, 2)), row7_27117);
if (truthy(get(st4_27106, NM(1613), SITE(32697)))) {
(void)f3092(Value(40.4), Value(function(w3109, "", 0, {K_27104, Q2_27105, st4_27106}, 2)), row7_27117);
}
for (Walk t51899(({ const Value t51905 = ({ Value t51901; t51901 = ({ const Value t51902 = st4_27106; const Value t51903 = get(t51902, NM(1614), SITE(32698)); if (t51903.none()) goto L51900; ({ const Value t51904[] = {K_27104, Q2_27105, U2_27119}; call(t51903, t51902, t51904, uint32_t(3)); }); }); L51900: t51901; }); truthy(t51905) ? t51905 : Value(array()); })); t51899.next();) { Value q2_27211 = t51899.now();
(void)({ const Value t51906 = row7_27117; ({ const Value t51907[] = {q2_27211}; invoke(t51906, NM(2), SITE(32699), t51907, uint32_t(1)); }); });
}
if (truthy(get(st4_27106, NM(1615), SITE(32700)))) {
for (Walk t51908(listed({listed({Value(4.6), Value(46.0), Value(6.0)}), listed({Value((-5.2)), Value(58.0), Value(7.0)})})); t51908.next();) { const Value t51909 = listOf(t51908.now()); Value v_27212 = element(t51909, 0.0); Value G16_27213 = element(t51909, 1.0); Value k_27214 = element(t51909, 2.0);
(void)({ double t51910 = (less(v_27212, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st4_27106, NM(1611), SITE(32701))) ? 1.0 : 0.0))); f3092(Value(t51910), Value(function(w3110, "", 0, {K_27104, Q2_27105, v_27212, st4_27106, G16_27213, busy3_27111, k_27214}, 2)), row7_27117); });
}
}
if (truthy(get(st4_27106, NM(1616), SITE(32702)))) {
{ Box* e_27215 = box(Value(0.0));
for (bool t51911 = false;; t51911 = true) { if (t51911) { e_27215 = box(e_27215->v); (e_27215->v = Value((num(e_27215->v) + 1.0)));
 } if (!({ Value t51912 = e_27215->v; less(t51912, get(st4_27106, NM(1616), SITE(32703)), 0); })) break;
(void)({ double t51913 = (40.0 + (num(e_27215->v) * 0.7)); f3092(Value(t51913), Value(function(w3111, "", 0, {K_27104, Q2_27105, Value(reinterpret_cast<uint64_t>(e_27215), 0), busy3_27111}, 2)), row7_27117); });
} }
}
if (truthy(({ const Value t51914 = get(st4_27106, NM(1612), SITE(32704)); !truthy(t51914) ? t51914 : Value(!truthy(get(K_27104, NM(1594), SITE(32705)))); }))) {
(void)f3092(Value(46.3), Value(function(w3113, "", 0, {K_27104, Q2_27105}, 2)), row7_27117);
}
(void)({ const Value t51915 = row7_27117; ({ const Value t51916[] = {Value(function(w3114, "", 2, {}, 2))}; invoke(t51915, NM(67), SITE(32706), t51916, uint32_t(1)); }); });
for (Walk t51917(row7_27117); t51917.next();) { Value q2_27219 = t51917.now();
(void)({ const Value t51918 = q2_27219; const Value t51919 = element(t51918, Value(1.0)); call(t51919, t51918, nullptr, uint32_t(0)); });
}
return undefined;
}
// function 89513
Value w3107(const Call& c) { (void)c;   const Value K_27104 = c.fn->held_()[0]; const Value Q2_27105 = c.fn->held_()[1]; const double S37_27120 = num(c.fn->held_()[2]); const Value st4_27106 = c.fn->held_()[3];   
return f3074(K_27104, Q2_27105, 41.4, 1.3, 8.0, (0.55 * S37_27120), 3.0, st4_27106);
}
// t 90067
Value f3171(Value q2_27597, Value K_27581) { 
return ({ const Value t53149 = K_27581; ({ const Value t53150[] = {({ const Value t53151 = K_27581; ({ const Value t53152[] = {({ const Value t53153 = get(K_27581, NM(171), SITE(33364)); ({ const Value t53154[] = {q2_27597}; invoke(t53153, NM(267), SITE(33365), t53154, uint32_t(1)); }); }), get(get(K_27581, NM(171), SITE(33366)), NM(78), SITE(33367)), Value(0.1)}; invoke(t53151, NM(234), SITE(33368), t53152, uint32_t(3)); }); })}; invoke(t53149, NM(233), SITE(33369), t53150, uint32_t(1)); }); });
}
// function 90494
Value w3217(const Call& c) { (void)c;     Value B12_27915 = c[0]; 
(void)({ const Value t53896 = B12_27915; ({ const Value t53897[] = {Value((-0.18)), Value(0.0), Value(0.36), Value(1.0), listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t53896, NM(82), SITE(33880), t53897, uint32_t(5)); }); });
(void)({ const Value t53898 = B12_27915; ({ const Value t53899[] = {Value((-0.18)), Value(0.35), Value(0.36), Value(0.2), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(0.0)}; invoke(t53898, NM(82), SITE(33881), t53899, uint32_t(6)); }); });
return undefined;
}
// earth 90669
Value f3248(Value c2_28041, double r_28042, Value li_28043) { Globals& G = *now_; 
(void)({ const Value t54087 = c2_28041; invoke(t54087, NM(31), SITE(34029), nullptr, uint32_t(0)); });
Value h4_28044 = ({ const Value t54088 = c2_28041; ({ const Value t54089[] = {Value(0.0), Value(0.0), Value((r_28042 * 0.9)), Value(0.0), Value(0.0), Value((r_28042 * 1.35))}; invoke(t54088, NM(42), SITE(34030), t54089, uint32_t(6)); }); });
(void)({ const Value t54090 = h4_28044; ({ const Value t54091[] = {Value(0.0), ({ const Value t54092[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.4)}; call(G.css2_1625, undefined, t54092, uint32_t(2)); })}; invoke(t54090, NM(43), SITE(34031), t54091, uint32_t(2)); }); });
(void)({ const Value t54093 = h4_28044; ({ const Value t54094[] = {Value(1.0), ({ const Value t54095[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.0)}; call(G.css2_1625, undefined, t54095, uint32_t(2)); })}; invoke(t54093, NM(43), SITE(34032), t54094, uint32_t(2)); }); });
(void)({ const Value t54096 = h4_28044; set(c2_28041, NM(25), t54096, SITE(34033)); t54096; });
(void)({ const Value t54097 = c2_28041; ({ const Value t54098[] = {Value(((-r_28042) * 1.4)), Value(((-r_28042) * 1.4)), Value((r_28042 * 2.8)), Value((r_28042 * 2.8))}; invoke(t54097, NM(44), SITE(34034), t54098, uint32_t(4)); }); });
(void)({ const Value t54099[] = {c2_28041, Value(r_28042)}; call(G.round7_2793, undefined, t54099, uint32_t(2)); });
(void)({ const Value t54100 = c2_28041; invoke(t54100, NM(31), SITE(34035), nullptr, uint32_t(0)); });
(void)({ const Value t54101 = c2_28041; invoke(t54101, NM(290), SITE(34036), nullptr, uint32_t(0)); });
(void)({ const Value t54103 = ({ const Value t54102[] = {listed({Value(40.0), Value(96.0), Value(172.0)})}; call(G.css2_1625, undefined, t54102, uint32_t(1)); }); set(c2_28041, NM(25), t54103, SITE(34037)); t54103; });
(void)({ const Value t54104 = c2_28041; ({ const Value t54105[] = {Value((-r_28042)), Value((-r_28042)), Value((2.0 * r_28042)), Value((2.0 * r_28042))}; invoke(t54104, NM(44), SITE(34038), t54105, uint32_t(4)); }); });
for (Walk t54106(listed({listed({Value((-0.34)), Value((-0.42)), Value(0.44), Value(0.3), Value(0.3), listed({Value(98.0), Value(116.0), Value(78.0)})}), listed({Value((-0.16)), Value((-0.16)), Value(0.16), Value(0.16), Value(0.9), listed({Value(120.0), Value(112.0), Value(76.0)})}), listed({Value(0.02), Value(0.32), Value(0.22), Value(0.4), Value((-0.2)), listed({Value(88.0), Value(118.0), Value(76.0)})}), listed({Value(0.62), Value((-0.34)), Value(0.36), Value(0.44), Value(0.4), listed({Value(152.0), Value(134.0), Value(92.0)})}), listed({Value(0.72), Value(0.2), Value(0.22), Value(0.4), Value(0.1), listed({Value(104.0), Value(118.0), Value(74.0)})}), listed({Value((-0.1)), Value((-0.86)), Value(0.3), Value(0.12), Value(0.0), listed({Value(222.0), Value(230.0), Value(236.0)})}), listed({Value(0.0), Value(0.95), Value(0.6), Value(0.12), Value(0.0), listed({Value(228.0), Value(236.0), Value(240.0)})})})); t54106.next();) { const Value t54107 = listOf(t54106.now()); Value x_28045 = element(t54107, 0.0); Value y_28046 = element(t54107, 1.0); Value w_28047 = element(t54107, 2.0); Value hh_28048 = element(t54107, 3.0); Value a2_28049 = element(t54107, 4.0); Value col_28050 = element(t54107, 5.0);
{
(void)({ const Value t54108 = c2_28041; invoke(t54108, NM(159), SITE(34039), nullptr, uint32_t(0)); });
{ double i_28051 = 0.0;
for (; (i_28051 <= 18.0); (i_28051 = (i_28051 + 1.0))) {
{
double t_28052 = ({ double t54110 = (i_28051 / 18.0); (t54110 * G.TAU48_2782); }); double k_28053 = (1.0 + (0.28 * num(({ const Value t54111[] = {Value(77.0), Value(double(i32((num(x_28045) * 90.0)) | i32(0.0))), Value((Jmod(i_28051, 18.0) * 0.8))}; call(G.noise_225, undefined, t54111, uint32_t(3)); }))));
double px3_28054 = (({ Value t54112 = add(x_28045, Value((((std::cos(t_28052) * num(w_28047)) * k_28053) * std::cos(num(a2_28049))))); (num(t54112) - (((std::sin(t_28052) * num(hh_28048)) * k_28053) * std::sin(num(a2_28049)))); }) * r_28042); double py2_28055 = (num(({ Value t54113 = add(y_28046, Value((((std::cos(t_28052) * num(w_28047)) * k_28053) * std::sin(num(a2_28049))))); add(t54113, Value((((std::sin(t_28052) * num(hh_28048)) * k_28053) * std::cos(num(a2_28049))))); })) * r_28042);
if (truthy(i_28051)) { (void)({ const Value t54114 = c2_28041; ({ const Value t54115[] = {Value(px3_28054), Value(py2_28055)}; invoke(t54114, NM(165), SITE(34040), t54115, uint32_t(2)); }); });
 } else { (void)({ const Value t54116 = c2_28041; ({ const Value t54117[] = {Value(px3_28054), Value(py2_28055)}; invoke(t54116, NM(166), SITE(34041), t54117, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t54119 = ({ const Value t54118[] = {col_28050, Value(0.9)}; call(G.css2_1625, undefined, t54118, uint32_t(2)); }); set(c2_28041, NM(25), t54119, SITE(34042)); t54119; });
(void)({ const Value t54120 = c2_28041; invoke(t54120, NM(161), SITE(34043), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t54121 = TX(82); set(c2_28041, NM(157), t54121, SITE(34044)); t54121; });
{ double i_28056 = 0.0;
for (; (i_28056 < 15.0); (i_28056 = (i_28056 + 1.0))) {
{
double y_28057 = (((num(({ const Value t54123[] = {Value(5.0), Value(i_28056)}; call(G.hash_224, undefined, t54123, uint32_t(2)); })) * 2.0) - 1.0) * 0.9); double x_28058 = (((num(({ const Value t54124[] = {Value(6.0), Value(i_28056)}; call(G.hash_224, undefined, t54124, uint32_t(2)); })) * 2.0) - 1.0) * 0.8); double w_28059 = (0.16 + (0.34 * num(({ const Value t54125[] = {Value(7.0), Value(i_28056)}; call(G.hash_224, undefined, t54125, uint32_t(2)); }))));
(void)({ const Value t54126 = c2_28041; invoke(t54126, NM(159), SITE(34045), nullptr, uint32_t(0)); });
(void)({ const Value t54127 = c2_28041; ({ const Value t54128[] = {Value(((x_28058 - w_28059) * r_28042)), Value(((y_28057 + 0.04) * r_28042))}; invoke(t54127, NM(166), SITE(34046), t54128, uint32_t(2)); }); });
(void)({ const Value t54129 = c2_28041; ({ const Value t54130[] = {Value((x_28058 * r_28042)), Value(((y_28057 - 0.12) * r_28042)), Value(((x_28058 + w_28059) * r_28042)), Value(((y_28057 + (0.1 * (num(({ const Value t54131[] = {Value(8.0), Value(i_28056)}; call(G.hash_224, undefined, t54131, uint32_t(2)); })) - 0.4))) * r_28042))}; invoke(t54129, NM(212), SITE(34047), t54130, uint32_t(4)); }); });
(void)({ const Value t54134 = ({ const Value t54132[] = {listed({Value(236.0), Value(242.0), Value(246.0)}), Value((0.5 + (0.35 * num(({ const Value t54133[] = {Value(9.0), Value(i_28056)}; call(G.hash_224, undefined, t54133, uint32_t(2)); })))))}; call(G.css2_1625, undefined, t54132, uint32_t(2)); }); set(c2_28041, NM(158), t54134, SITE(34048)); t54134; });
(void)({ const double t54136 = ((0.05 + (0.09 * num(({ const Value t54135[] = {Value(10.0), Value(i_28056)}; call(G.hash_224, undefined, t54135, uint32_t(2)); })))) * r_28042); set(c2_28041, NM(162), Value(t54136), SITE(34049)); t54136; });
(void)({ const Value t54137 = c2_28041; invoke(t54137, NM(163), SITE(34050), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t54138 = c2_28041; invoke(t54138, NM(38), SITE(34051), nullptr, uint32_t(0)); });
(void)({ const Value t54139[] = {c2_28041, Value(r_28042), li_28043, listed({Value(4.0), Value(7.0), Value(16.0)}), Value(0.96)}; call(G.night7_6426, undefined, t54139, uint32_t(5)); });
(void)({ const Value t54140 = c2_28041; invoke(t54140, NM(38), SITE(34052), nullptr, uint32_t(0)); });
(void)({ const Value t54141 = c2_28041; invoke(t54141, NM(31), SITE(34053), nullptr, uint32_t(0)); });
(void)({ const Value t54142 = c2_28041; ({ const Value t54143[] = {element(li_28043, 0.0)}; invoke(t54142, NM(556), SITE(34054), t54143, uint32_t(1)); }); });
(void)({ const Value t54144 = c2_28041; invoke(t54144, NM(159), SITE(34055), nullptr, uint32_t(0)); });
(void)({ const Value t54145 = c2_28041; ({ const Value t54146[] = {Value(0.0), Value(0.0), Value(r_28042), Value((-1.2)), Value(1.2)}; invoke(t54145, NM(175), SITE(34056), t54146, uint32_t(5)); }); });
(void)({ const Value t54148 = ({ const Value t54147[] = {listed({Value(176.0), Value(212.0), Value(246.0)}), Value(0.7)}; call(G.css2_1625, undefined, t54147, uint32_t(2)); }); set(c2_28041, NM(158), t54148, SITE(34057)); t54148; });
(void)({ const double t54149 = 0.9; set(c2_28041, NM(162), Value(t54149), SITE(34058)); t54149; });
(void)({ const Value t54150 = c2_28041; invoke(t54150, NM(163), SITE(34059), nullptr, uint32_t(0)); });
(void)({ const Value t54151 = c2_28041; invoke(t54151, NM(38), SITE(34060), nullptr, uint32_t(0)); });
return undefined;
}
// at14 90912
Value f3258(Value az_28204, double h4_28205, Value turn5_28165, Value v0_28198) { 
return ({ const Value t54426[] = {add(v0_28198, az_28204), Value(h4_28205)}; call(turn5_28165, undefined, t54426, uint32_t(2)); });
}
// rock 93328
Value f3356(Value K_28993, Value x_28994, double y_28995, double R3_28996, Value sd_28997, double a2_28998, Value col_28999, Value ink_29000) { Globals& G = *now_; 
const Value t56162 = K_28993; needObject(t56162); Value c2_29001 = get(t56162, NM(128), SITE(35282)); Value css12_29002 = get(t56162, NM(233), SITE(35283)); Value mixc16_29003 = get(t56162, NM(234), SITE(35284)); Value L3_29004 = get(t56162, NM(171), SITE(35285)); Value l_29005 = ({ const Value t56163[] = {sd_28997, Value(9.0), Value(1.0)}; call(G.pts_2918, undefined, t56163, uint32_t(3)); }); double C5_29006 = std::cos(a2_28998); double S37_29007 = std::sin(a2_28998); Value q2_29008 = ({ const Value t56164 = l_29005; ({ const Value t56165[] = {Value(function(w3357, "", 1, {x_28994, Value(C5_29006), Value(S37_29007), Value(R3_28996), Value(y_28995)}, 2))}; invoke(t56164, NM(16), SITE(35286), t56165, uint32_t(1)); }); });
(void)({ const Value t56166 = c2_29001; invoke(t56166, NM(159), SITE(35287), nullptr, uint32_t(0)); });
(void)({ const Value t56167 = q2_29008; ({ const Value t56168[] = {Value(function(w3358, "", 2, {c2_29001}, 2))}; invoke(t56167, NM(21), SITE(35288), t56168, uint32_t(1)); }); });
(void)({ const Value t56169 = c2_29001; invoke(t56169, NM(164), SITE(35289), nullptr, uint32_t(0)); });
(void)({ const Value t56171 = ({ const Value t56170[] = {col_28999}; call(css12_29002, undefined, t56170, uint32_t(1)); }); set(c2_29001, NM(25), t56171, SITE(35290)); t56171; });
(void)({ const Value t56172 = c2_29001; invoke(t56172, NM(161), SITE(35291), nullptr, uint32_t(0)); });
if ((R3_28996 > 3.0)) {
{
(void)({ const Value t56173 = c2_29001; invoke(t56173, NM(31), SITE(35292), nullptr, uint32_t(0)); });
(void)({ const Value t56174 = c2_29001; invoke(t56174, NM(290), SITE(35293), nullptr, uint32_t(0)); });
Value s2_29013 = ({ const Value t56175 = get(L3_29004, NM(84), SITE(35294)); truthy(t56175) ? t56175 : Value(0.5); });
(void)({ const Value t56176 = c2_29001; invoke(t56176, NM(159), SITE(35295), nullptr, uint32_t(0)); });
(void)({ const Value t56177 = c2_29001; ({ const Value t56178[] = {Value((num(x_28994) - ((num(s2_29013) * R3_28996) * 0.9))), Value((y_28995 + (R3_28996 * 0.55))), Value((R3_28996 * 1.05)), Value((R3_28996 * 1.02)), Value(0.0), Value(0.0), Value(G.TAU52_2885)}; invoke(t56177, NM(160), SITE(35296), t56178, uint32_t(7)); }); });
(void)({ const Value t56181 = ({ const Value t56179[] = {({ const Value t56180[] = {col_28999, G.BLACK19_2888, Value(0.6)}; call(mixc16_29003, undefined, t56180, uint32_t(3)); }), Value(0.62)}; call(css12_29002, undefined, t56179, uint32_t(2)); }); set(c2_29001, NM(25), t56181, SITE(35297)); t56181; });
(void)({ const Value t56182 = c2_29001; invoke(t56182, NM(161), SITE(35298), nullptr, uint32_t(0)); });
if ((R3_28996 > 9.0)) {
{
(void)({ const Value t56185 = ({ const Value t56183[] = {({ const Value t56184[] = {col_28999, G.BLACK19_2888, Value(0.5)}; call(mixc16_29003, undefined, t56184, uint32_t(3)); }), Value(0.6)}; call(css12_29002, undefined, t56183, uint32_t(2)); }); set(c2_29001, NM(158), t56185, SITE(35299)); t56185; });
(void)({ const double t56186 = 0.8; set(c2_29001, NM(162), Value(t56186), SITE(35300)); t56186; });
{ double e_29014 = 0.0;
for (; (e_29014 < 4.0); (e_29014 = (e_29014 + 1.0))) {
{
double u_29015 = ((num(({ const Value t56188[] = {sd_28997, Value(e_29014), Value(5.0)}; call(G.hash_224, undefined, t56188, uint32_t(3)); })) - 0.5) * 1.1); double v_29016 = ((num(({ const Value t56189[] = {sd_28997, Value(e_29014), Value(6.0)}; call(G.hash_224, undefined, t56189, uint32_t(3)); })) - 0.5) * 1.1); double r_29017 = ((0.08 + (0.12 * num(({ const Value t56190[] = {sd_28997, Value(e_29014), Value(7.0)}; call(G.hash_224, undefined, t56190, uint32_t(3)); })))) * R3_28996);
(void)({ const Value t56191 = c2_29001; invoke(t56191, NM(159), SITE(35301), nullptr, uint32_t(0)); });
(void)({ const Value t56192 = c2_29001; ({ const Value t56193[] = {add(x_28994, Value((((u_29015 * C5_29006) - (v_29016 * S37_29007)) * R3_28996))), Value((y_28995 + (((u_29015 * S37_29007) + (v_29016 * C5_29006)) * R3_28996))), Value(r_29017), Value((r_29017 * 0.8)), Value(a2_28998), Value(0.0), Value(G.TAU52_2885)}; invoke(t56192, NM(160), SITE(35302), t56193, uint32_t(7)); }); });
(void)({ const Value t56194 = c2_29001; invoke(t56194, NM(163), SITE(35303), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t56195 = c2_29001; invoke(t56195, NM(38), SITE(35304), nullptr, uint32_t(0)); });
(void)({ const Value t56196 = c2_29001; invoke(t56196, NM(159), SITE(35305), nullptr, uint32_t(0)); });
(void)({ const Value t56197 = q2_29008; ({ const Value t56198[] = {Value(function(w3359, "", 2, {c2_29001}, 2))}; invoke(t56197, NM(21), SITE(35306), t56198, uint32_t(1)); }); });
(void)({ const Value t56199 = c2_29001; invoke(t56199, NM(164), SITE(35307), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t56200 = ink_29000; set(c2_29001, NM(158), t56200, SITE(35308)); t56200; });
(void)({ const double t56201 = 0.8; set(c2_29001, NM(162), Value(t56201), SITE(35309)); t56201; });
(void)({ const Value t56202 = c2_29001; invoke(t56202, NM(163), SITE(35310), nullptr, uint32_t(0)); });
return undefined;
}
// plan2 94952
Value f3421(Value K_29485, Value rows3_29486, Value key7_29487, Value before2_29488, Value twins_29489) { Globals& G = *now_; 
const Value t57118 = K_29485; needObject(t57118); Value world_29490 = get(t57118, NM(119), SITE(35861)); Value sd_29491 = get(world_29490, NM(106), SITE(35862)); double L0_29492 = (num(get(get(K_29485, NM(82), SITE(35863)), NM(7), SITE(35864))) - 80.0); double nb_29493 = std::ceil(({ double t57119 = (num(add(get(K_29485, NM(300), SITE(35865)), Value(160.0))) - L0_29492); (t57119 / G.BIN2_3035); })); Value hide_29494 = ({ const Value t57123 = before2_29488; truthy(t57123) ? t57123 : ({ const Value t57121 = ({ const Value t57120[] = {Value(nb_29493)}; construct(global(NM(510), SITE(35866)), t57120, uint32_t(1)); }); ({ const Value t57122[] = {Value(100000.0)}; invoke(t57121, NM(161), SITE(35867), t57122, uint32_t(1)); }); }); }); Value out10_29495 = Value(object());
if ((!truthy(before2_29488) && equal(get(G.NOTE_3022, NM(119), SITE(35868)), world_29490))) {
for (Walk t57124(get(G.NOTE_3022, NM(183), SITE(35869))); t57124.next();) { const Value t57125 = listOf(t57124.now()); Value X_29506 = element(t57125, 0.0); Value w_29507 = element(t57125, 1.0); Value top2_29508 = element(t57125, 2.0); Value Z6_29509 = element(t57125, 3.0);
(void)({ Value t57134 = ({ const Value t57126 = K_29485; ({ const Value t57127[] = {X_29506, Z6_29509}; invoke(t57126, NM(296), SITE(35870), t57127, uint32_t(2)); }); }); Value t57135 = ({ const Value t57128 = K_29485; ({ const Value t57129[] = {add(X_29506, w_29507), Z6_29509}; invoke(t57128, NM(296), SITE(35871), t57129, uint32_t(2)); }); }); f3422(t57134, t57135, add(({ const Value t57130 = K_29485; ({ const Value t57131[] = {add(({ const Value t57132 = world_29490; ({ const Value t57133[] = {X_29506}; invoke(t57132, NM(40), SITE(35872), t57133, uint32_t(1)); }); }), top2_29508), Z6_29509}; invoke(t57130, NM(297), SITE(35873), t57131, uint32_t(2)); }); }), Value(2.0)), L0_29492, nb_29493, hide_29494); });
}
}
for (Walk t57136(rows3_29486); t57136.next();) { Value z_29510 = t57136.now();
{
Value l_29511 = ({ const Value t57137 = Value(array()); put(out10_29495, z_29510, t57137); t57137; }); Value G16_29512 = element(G.GRID_3034, z_29510); double m3_29513 = ({ Value t57138 = get(K_29485, NM(181), SITE(35874)); (num(t57138) / num(add(z_29510, get(K_29485, NM(285), SITE(35875))))); });
{ Box* i_29514 = box(Value((std::floor((({ Value t57143 = get(K_29485, NM(77), SITE(35876)); (num(t57143) - ((({ Value t57142 = ({ const Value t57140 = K_29485; ({ const Value t57141[] = {get(K_29485, NM(77), SITE(35877)), z_29510}; invoke(t57140, NM(296), SITE(35878), t57141, uint32_t(2)); }); }); (num(t57142) - num(get(get(K_29485, NM(82), SITE(35879)), NM(7), SITE(35880)))); }) + 60.0) / m3_29513)); }) / num(G16_29512))) - 1.0)));
for (bool t57139 = false;; t57139 = true) { if (t57139) { i_29514 = box(i_29514->v); (i_29514->v = Value((num(i_29514->v) + 1.0)));
 } if (!({ Value t57148 = i_29514->v; less(t57148, Value(std::ceil((num(({ Value t57147 = get(K_29485, NM(77), SITE(35881)); add(t57147, Value((({ Value t57146 = add(get(K_29485, NM(300), SITE(35882)), Value(60.0)); (num(t57146) - num(({ const Value t57144 = K_29485; ({ const Value t57145[] = {get(K_29485, NM(77), SITE(35883)), z_29510}; invoke(t57144, NM(296), SITE(35884), t57145, uint32_t(2)); }); }))); }) / m3_29513))); })) / num(G16_29512)))), 2); })) break;
{
Value r_29515 = Value(function(w3424, "r", 1, {sd_29491, z_29510, Value(reinterpret_cast<uint64_t>(i_29514), 0)}, 2)); double X_29516 = (num(({ Value t57149 = i_29514->v; add(t57149, Value((0.16 * num(f3424(Value(20.0), sd_29491, z_29510, i_29514))))); })) * num(G16_29512)); Value on13_29517 = ({ const Value t57150 = world_29490; ({ const Value t57151[] = {Value(X_29516), Value(function(w3425, "", 1, {key7_29487}, 2))}; invoke(t57150, NM(302), SITE(35885), t57151, uint32_t(2)); }); });
if (((less(on13_29517, Value(0.1), 0) || less(f3424(Value(0.0), sd_29491, z_29510, i_29514), Value(0.93), 1)) || (less(({ const Value t57152 = world_29490; ({ const Value t57153[] = {Value(X_29516), Value(function(w3426, "", 1, {}, 2))}; invoke(t57152, NM(302), SITE(35886), t57153, uint32_t(2)); }); }), Value(0.0), 1) && less(({ const Value t57154 = get(K_29485, NM(78), SITE(35887)); ({ const Value t57155[] = {Value((X_29516 + 8.0)), z_29510}; invoke(t57154, NM(53), SITE(35888), t57155, uint32_t(2)); }); }), Value(1.0), 0)))) {
continue;
}
if ((equal(z_29510, Value(260.0)) && (equal(get(get(({ const Value t57156 = world_29490; ({ const Value t57157[] = {Value(X_29516)}; invoke(t57156, NM(87), SITE(35889), t57157, uint32_t(1)); }); }), NM(90), SITE(35890)), NM(91), SITE(35891)), TX(2207)) || equal(get(get(({ const Value t57158 = world_29490; ({ const Value t57159[] = {Value(X_29516)}; invoke(t57158, NM(87), SITE(35892), t57159, uint32_t(1)); }); }), NM(90), SITE(35893)), NM(91), SITE(35894)), TX(1911))))) {
continue;
}
double cl_29518 = (equal(key7_29487, TX(2206)) ? (0.34 + (0.8 * num(({ const Value t57160[] = {({ const Value t57161[] = {sd_29491, add(Value(4390.0), z_29510), Value((X_29516 / 520.0))}; call(G.noise_225, undefined, t57161, uint32_t(3)); }), Value((-0.25)), Value(0.5)}; call(G.ease_223, undefined, t57160, uint32_t(3)); })))) : 1.0); Value ch2_29519 = ({ const Value t57162 = world_29490; ({ const Value t57163[] = {Value(X_29516)}; invoke(t57162, NM(87), SITE(35895), t57163, uint32_t(1)); }); }); Value lk_29520 = get(get(ch2_29519, NM(90), SITE(35896)), NM(91), SITE(35897)); double mid5_29521 = (num(({ Value t57164 = get(ch2_29519, NM(98), SITE(35898)); add(t57164, get(ch2_29519, NM(75), SITE(35899))); })) / 2.0); double gap3_29522 = (truthy(get(get(ch2_29519, NM(90), SITE(35900)), NM(1639), SITE(35901))) ? (22.0 + (num(z_29510) * 0.13)) : 0.0);
if (truthy(({ const Value t57166 = ({ const double t57165 = gap3_29522; !truthy(t57165) ? Value(t57165) : Value((std::fabs(((X_29516 + (num(G16_29512) / 2.0)) - mid5_29521)) < gap3_29522)); }); !truthy(t57166) ? t57166 : Value(less(z_29510, Value(1000.0), 0)); }))) {
continue;
}
double big3_29523 = (((equal(lk_29520, TX(2208)) || equal(lk_29520, TX(2209))) || equal(lk_29520, TX(1906))) ? 0.5 : ((equal(lk_29520, TX(1911)) || equal(lk_29520, TX(2207))) ? 1.0 : 1.15)); double tall2_29524 = Jpow(num(f3424(Value(1.0), sd_29491, z_29510, i_29514)), 2.0); double h4_29525 = ({ double t57167 = Jmax(9.0, ((((less(z_29510, Value(200.0), 0) ? ((34.0 + (40.0 * num(f3424(Value(2.0), sd_29491, z_29510, i_29514)))) + (100.0 * tall2_29524)) : (less(z_29510, Value(600.0), 0) ? ((44.0 + (60.0 * num(f3424(Value(2.0), sd_29491, z_29510, i_29514)))) + (170.0 * tall2_29524)) : ((50.0 + (70.0 * num(f3424(Value(2.0), sd_29491, z_29510, i_29514)))) + (190.0 * tall2_29524)))) * big3_29523) * cl_29518) * Jmin(1.25, num(on13_29517)))); (t57167 * (equal(lk_29520, TX(1906)) ? 0.5 : 1.0)); }); double w_29526 = ({ double t57168 = (num(G16_29512) * 0.96); Jmin(t57168, ((h4_29525 > 90.0) ? (26.0 + (16.0 * num(f3424(Value(3.0), sd_29491, z_29510, i_29514)))) : (15.0 + (22.0 * num(f3424(Value(3.0), sd_29491, z_29510, i_29514)))))); }); Value x_29527 = ({ const Value t57169 = K_29485; ({ const Value t57170[] = {Value(X_29516), z_29510}; invoke(t57169, NM(296), SITE(35902), t57170, uint32_t(2)); }); }); double W8_29528 = (w_29526 * m3_29513); double H6_29529 = (h4_29525 * m3_29513);
if ((less(x_29527, add(get(K_29485, NM(300), SITE(35903)), Value(60.0)), 1) || ({ Value t57171 = add(x_29527, Value(W8_29528)); less(t57171, Value((num(get(get(K_29485, NM(82), SITE(35904)), NM(7), SITE(35905))) - 60.0)), 0); }))) {
continue;
}
Value y_29530 = add(({ const Value t57172 = K_29485; ({ const Value t57173[] = {({ const Value t57174 = get(K_29485, NM(78), SITE(35906)); ({ const Value t57175[] = {({ const Value t57176[] = {Value((X_29516 + (w_29526 / 2.0))), Value(({ Value t57180 = get(K_29485, NM(77), SITE(35907)); (num(t57180) - (({ Value t57179 = ({ const Value t57177 = K_29485; ({ const Value t57178[] = {get(K_29485, NM(77), SITE(35908)), z_29510}; invoke(t57177, NM(296), SITE(35909), t57178, uint32_t(2)); }); }); (num(t57179) - num(get(get(K_29485, NM(82), SITE(35910)), NM(7), SITE(35911)))); }) / m3_29513)); })), ({ Value t57184 = get(K_29485, NM(77), SITE(35912)); add(t57184, Value((({ Value t57183 = get(K_29485, NM(300), SITE(35913)); (num(t57183) - num(({ const Value t57181 = K_29485; ({ const Value t57182[] = {get(K_29485, NM(77), SITE(35914)), z_29510}; invoke(t57181, NM(296), SITE(35915), t57182, uint32_t(2)); }); }))); }) / m3_29513))); })}; call(G.clamp4_220, undefined, t57176, uint32_t(3)); }), z_29510}; invoke(t57174, NM(53), SITE(35916), t57175, uint32_t(2)); }); }), z_29510}; invoke(t57172, NM(297), SITE(35917), t57173, uint32_t(2)); }); }), Value(3.0)); double t_29531 = (num(y_29530) - H6_29529); bool glass3_29532 = ((h4_29525 > 70.0) ? less(f3424(Value(4.0), sd_29491, z_29510, i_29514), Value(0.72), 0) : less(f3424(Value(4.0), sd_29491, z_29510, i_29514), Value(0.16), 0)); double u_29533 = double(i32((num(f3424(Value(5.0), sd_29491, z_29510, i_29514)) * 7.0)) | i32(0.0)); Value kind3_29534 = (glass3_29532 ? TX(2210) : (less(f3424(Value(6.0), sd_29491, z_29510, i_29514), Value(0.4), 0) ? TX(2211) : (less(f3424(Value(6.0), sd_29491, z_29510, i_29514), Value(0.7), 0) ? TX(2212) : TX(2213)))); double cw_29535 = ((glass3_29532 ? 3.0 : (equal(kind3_29534, TX(2213)) ? 6.4 : 3.2)) * m3_29513); double cr_29536 = ((glass3_29532 ? 4.0 : 3.2) * m3_29513);
double D9_29537 = (less(z_29510, Value(600.0), 0) ? Jmin(w_29526, 20.0) : 0.0); Value lx2_29538 = ({ const Value t57185 = K_29485; ({ const Value t57186[] = {Value(X_29516), add(z_29510, Value(D9_29537))}; invoke(t57185, NM(296), SITE(35918), t57186, uint32_t(2)); }); }); Value rx_29539 = ({ const Value t57187 = K_29485; ({ const Value t57188[] = {Value((X_29516 + w_29526)), add(z_29510, Value(D9_29537))}; invoke(t57187, NM(296), SITE(35919), t57188, uint32_t(2)); }); }); Value twin_29540 = (truthy(({ const Value t57192 = ({ const bool t57191 = equal(z_29510, Value(900.0)); !t57191 ? Value(t57191) : twins_29489; }); !truthy(t57192) ? t57192 : Value(!truthy(get(K_29485, NM(388), SITE(35921)))); })) ? ({ const Value t57189 = twins_29489; ({ const Value t57190[] = {Value(function(w3427, "", 1, {Value(reinterpret_cast<uint64_t>(i_29514), 0), Value(W8_29528)}, 2))}; invoke(t57189, NM(355), SITE(35920), t57190, uint32_t(1)); }); }) : null); double low9_29541 = ({ Value t57194 = f3423((Jmin(num(x_29527), num(lx2_29538)) - 1.0), (Jmax(num(add(x_29527, Value(W8_29528))), num(rx_29539)) + 1.0), K_29485, L0_29492, nb_29493, hide_29494); Jmin(num(t57194), num((truthy(twin_29540) ? ({ const Value t57193[] = {twin_29540, Value(m3_29513)}; call(G.roofOf_3036, undefined, t57193, uint32_t(2)); }) : Value(100000.0)))); });
if (truthy(({ const bool t57196 = (low9_29541 <= (t_29531 - (18.0 * m3_29513))); t57196 ? Value(t57196) : ({ const Value t57195 = twin_29540; !truthy(t57195) ? t57195 : Value((low9_29541 <= t_29531)); }); }))) {
continue;
}
Value form2_29542 = ((h4_29525 > 80.0) ? f3424(Value(7.0), sd_29491, z_29510, i_29514) : Value(1.0));
(void)({ const Value t57197 = l_29511; ({ const Value t57198[] = {made(SHAPE(525), {r_29515, i_29514->v, Value(X_29516), lk_29520, Value(w_29526), Value(h4_29525), x_29527, Value(W8_29528), Value(H6_29529), y_29530, Value(t_29531), Value(glass3_29532), Value(u_29533), kind3_29534, Value(cw_29535), Value(cr_29536), form2_29542, Value(Jmin(num(y_29530), (low9_29541 + 1.0)))})}; invoke(t57197, NM(2), SITE(35922), t57198, uint32_t(1)); }); });
}
} }
for (Walk t57199(l_29511); t57199.next();) { Value q2_29547 = t57199.now();
(void)({ Value t57202 = get(q2_29547, NM(7), SITE(35923)); Value t57203 = ({ Value t57200 = get(q2_29547, NM(7), SITE(35924)); add(t57200, get(q2_29547, NM(770), SITE(35925))); }); f3422(t57202, t57203, ({ const Value t57201[] = {q2_29547, Value(m3_29513)}; call(G.roofOf_3036, undefined, t57201, uint32_t(2)); }), L0_29492, nb_29493, hide_29494); });
}
}
}
return made(SHAPE(526), {out10_29495, hide_29494});
}
// redtower 95073
Value f3436(Value K_29619, double X_29620, double D9_29621) { Globals& G = *now_; if (missing(D9_29621)) D9_29621 = 820.0; 
const Value t57395 = K_29619; needObject(t57395); Value L3_29622 = get(t57395, NM(171), SITE(36058)); Value mixc16_29623 = get(t57395, NM(234), SITE(36059)); Value css12_29624 = get(t57395, NM(233), SITE(36060)); Value tone3_29625 = get(t57395, NM(284), SITE(36061)); Value c2_29626 = get(t57395, NM(128), SITE(36062)); double m3_29627 = ({ Value t57396 = get(K_29619, NM(181), SITE(36063)); (num(t57396) / num(add(Value(D9_29621), get(K_29619, NM(285), SITE(36064))))); }); Value x_29628 = ({ const Value t57397 = K_29619; ({ const Value t57398[] = {Value(X_29620), Value(D9_29621)}; invoke(t57397, NM(296), SITE(36065), t57398, uint32_t(2)); }); });
if ((less(x_29628, Value((num(get(get(K_29619, NM(82), SITE(36066)), NM(7), SITE(36067))) - (70.0 * m3_29627))), 0) || less(x_29628, add(get(K_29619, NM(300), SITE(36068)), Value((70.0 * m3_29627))), 1))) {
return undefined;
}
Value P14_29629 = ({ const Value t57399[] = {K_29619, x_29628, ({ const Value t57400 = K_29619; ({ const Value t57401[] = {Value((num(({ const Value t57402 = get(K_29619, NM(119), SITE(36069)); ({ const Value t57403[] = {Value(X_29620)}; invoke(t57402, NM(40), SITE(36070), t57403, uint32_t(1)); }); })) - 4.0)), Value(D9_29621)}; invoke(t57400, NM(297), SITE(36071), t57401, uint32_t(2)); }); }), Value(m3_29627), TX(1443)}; call(G.pen6_2953, undefined, t57399, uint32_t(5)); }); Value n3_29630 = ({ const Value t57404[] = {K_29619}; call(G.eve3_2962, undefined, t57404, uint32_t(1)); }); Value o_29631 = ({ const Value t57405[] = {({ const Value t57406[] = {({ const Value t57407[] = {({ const Value t57408[] = {Value(D9_29621), ({ const Value t57409 = L3_29622; ({ const Value t57410[] = {listed({Value(226.0), Value(82.0), Value(44.0)})}; invoke(t57409, NM(267), SITE(36072), t57410, uint32_t(1)); }); })}; call(tone3_29625, undefined, t57408, uint32_t(2)); }), get(L3_29622, NM(78), SITE(36073)), Value((0.3 * (1.0 - num(get(L3_29622, NM(263), SITE(36074))))))}; call(mixc16_29623, undefined, t57407, uint32_t(3)); }), listed({Value(255.0), Value(150.0), Value(66.0)}), Value((0.86 * num(n3_29630)))}; call(mixc16_29623, undefined, t57406, uint32_t(3)); })}; call(css12_29624, undefined, t57405, uint32_t(1)); }); Value w_29632 = ({ const Value t57411[] = {({ const Value t57412[] = {({ const Value t57413[] = {({ const Value t57414[] = {Value(D9_29621), ({ const Value t57415 = L3_29622; ({ const Value t57416[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t57415, NM(267), SITE(36075), t57416, uint32_t(1)); }); })}; call(tone3_29625, undefined, t57414, uint32_t(2)); }), get(L3_29622, NM(78), SITE(36076)), Value((0.3 * (1.0 - num(get(L3_29622, NM(263), SITE(36077))))))}; call(mixc16_29623, undefined, t57413, uint32_t(3)); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(n3_29630)))}; call(mixc16_29623, undefined, t57412, uint32_t(3)); })}; call(css12_29624, undefined, t57411, uint32_t(1)); });
if (less(n3_29630, Value(0.05), 1)) {
(void)({ const Value t57417[] = {K_29619, x_29628, ({ const Value t57418 = P14_29629; ({ const Value t57419[] = {Value(150.0)}; invoke(t57418, NM(241), SITE(36078), t57419, uint32_t(1)); }); }), Value((190.0 * m3_29627)), listed({Value(255.0), Value(140.0), Value(70.0)}), Value((0.3 * num(n3_29630)))}; call(G.glow2_2239, undefined, t57417, uint32_t(6)); });
}
double lw_29634 = Jmax(1.0, (2.6 * m3_29627));
(void)f3438(0.0, 145.0, o_29631, (lw_29634 * 1.7), lw_29634, P14_29629);
Value X12_29636 = Value(array());
{ double h4_29644 = 0.0; double i_29645 = 0.0;
for (; (h4_29644 < 250.0); (i_29645 = (i_29645 + 1.0))) {
{
double s2_29646 = ((h4_29644 < 145.0) ? Jmax(9.0, (num(f3437(h4_29644)) * 0.75)) : 9.0); double q2_29647 = Jmin(250.0, (h4_29644 + s2_29646));
(void)({ const Value t57421 = X12_29636; ({ const Value t57422[] = {listed({listed({Value((-num(f3437(h4_29644)))), Value(h4_29644)}), listed({f3437(q2_29647), Value(q2_29647)})}), listed({listed({f3437(h4_29644), Value(h4_29644)}), listed({Value((-num(f3437(q2_29647)))), Value(q2_29647)})}), listed({listed({Value((-num(f3437(q2_29647)))), Value(q2_29647)}), listed({f3437(q2_29647), Value(q2_29647)})})}; invoke(t57421, NM(2), SITE(36079), t57422, uint32_t(3)); }); });
(void)(h4_29644 = q2_29647);
}
} }
(void)({ const Value t57423 = P14_29629; ({ const Value t57424[] = {X12_29636, o_29631, Value(Jmax(0.55, (lw_29634 * 0.42)))}; invoke(t57423, NM(246), SITE(36080), t57424, uint32_t(3)); }); });
(void)({ const Value t57425 = P14_29629; ({ const Value t57426[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-24.0)), Value(26.0), Value(0.0), Value(30.0)}), listed({Value(24.0), Value(26.0), Value(30.0), Value(0.0)})}), null, o_29631}; invoke(t57425, NM(481), SITE(36081), t57426, uint32_t(3)); }); });
(void)f3438(145.0, 170.0, o_29631, (lw_29634 * 1.4), lw_29634, P14_29629);
(void)f3438(170.0, 198.0, w_29632, (lw_29634 * 1.4), lw_29634, P14_29629);
(void)f3438(198.0, 226.0, o_29631, (lw_29634 * 1.3), lw_29634, P14_29629);
(void)f3438(226.0, 250.0, w_29632, (lw_29634 * 1.2), lw_29634, P14_29629);
(void)({ const Value t57427 = P14_29629; ({ const Value t57428[] = {listed({listed({Value((-1.9)), Value(250.0)}), listed({Value((-0.7)), Value(333.0)}), listed({Value(0.7), Value(333.0)}), listed({Value(1.9), Value(250.0)})}), o_29631, Value(false)}; invoke(t57427, NM(245), SITE(36082), t57428, uint32_t(3)); }); });
(void)({ const Value t57429 = P14_29629; ({ const Value t57430[] = {Value((-1.6)), Value(268.0), Value(3.2), Value(14.0), w_29632, Value(false)}; invoke(t57429, NM(82), SITE(36083), t57430, uint32_t(6)); }); });
(void)({ const Value t57431 = P14_29629; ({ const Value t57432[] = {Value((-1.2)), Value(296.0), Value(2.4), Value(14.0), w_29632, Value(false)}; invoke(t57431, NM(82), SITE(36084), t57432, uint32_t(6)); }); });
(void)({ const Value t57433 = P14_29629; ({ const Value t57434[] = {Value((-13.0)), Value(142.0), Value(26.0), Value(11.0), w_29632, Value(false)}; invoke(t57433, NM(82), SITE(36085), t57434, uint32_t(6)); }); });
(void)({ const Value t57435 = P14_29629; ({ const Value t57436[] = {Value((-13.0)), Value(145.0), Value(26.0), Value(3.4), ({ const Value t57437[] = {({ const Value t57438[] = {({ const Value t57439[] = {({ const Value t57440 = L3_29622; ({ const Value t57441[] = {listed({Value(70.0), Value(84.0), Value(96.0)})}; invoke(t57440, NM(267), SITE(36086), t57441, uint32_t(1)); }); }), get(L3_29622, NM(274), SITE(36087)), Value(0.3)}; call(mixc16_29623, undefined, t57439, uint32_t(3)); }), listed({Value(255.0), Value(224.0), Value(160.0)}), n3_29630}; call(mixc16_29623, undefined, t57438, uint32_t(3)); })}; call(css12_29624, undefined, t57437, uint32_t(1)); }), Value(false)}; invoke(t57435, NM(82), SITE(36088), t57436, uint32_t(6)); }); });
(void)({ const Value t57442 = P14_29629; ({ const Value t57443[] = {Value((-5.4)), Value(246.0), Value(10.8), Value(7.0), w_29632, Value(false)}; invoke(t57442, NM(82), SITE(36089), t57443, uint32_t(6)); }); });
if (less(n3_29630, Value(0.05), 1)) {
{
(void)({ const Value t57445 = ({ const Value t57444[] = {G.RED15_2946, n3_29630}; call(css12_29624, undefined, t57444, uint32_t(2)); }); set(c2_29626, NM(25), t57445, SITE(36090)); t57445; });
(void)({ const Value t57446 = c2_29626; ({ const Value t57447[] = {Value((num(x_29628) - 1.0)), Value((num(({ const Value t57448 = P14_29629; ({ const Value t57449[] = {Value(334.0)}; invoke(t57448, NM(241), SITE(36091), t57449, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t57446, NM(44), SITE(36092), t57447, uint32_t(4)); }); });
}
}
return undefined;
}
// greenboard 95670
Value f3505(Value K_30065, Value P14_30066, double a2_30067, double b_30068, double w_30069, double h4_30070, double X_30071, Value two7_30072) { Globals& G = *now_; if (missing(two7_30072)) two7_30072 = Value(false); 
Value f3_30073 = ({ const Value t58619[] = {K_30065}; call(G.near6_2235, undefined, t58619, uint32_t(1)); }); Value q2_30074 = ({ const Value t58620[] = {listed({Value(18.0), Value(104.0), Value(66.0)})}; call(f3_30073, undefined, t58620, uint32_t(1)); }); double k_30075 = std::fabs(Jround((X_30071 / 119.0))); Value ink_30076 = ({ const Value t58621 = K_30065; ({ const Value t58622[] = {({ const Value t58623 = K_30065; ({ const Value t58624[] = {({ const Value t58625 = get(K_30065, NM(171), SITE(36548)); ({ const Value t58626[] = {listed({Value(240.0), Value(244.0), Value(240.0)})}; invoke(t58625, NM(267), SITE(36549), t58626, uint32_t(1)); }); }), G.WHITE23_2942, Value((0.5 * num(({ const Value t58627[] = {K_30065}; call(G.eve3_2962, undefined, t58627, uint32_t(1)); }))))}; invoke(t58623, NM(234), SITE(36550), t58624, uint32_t(3)); }); }), Value(0.97)}; invoke(t58621, NM(233), SITE(36551), t58622, uint32_t(2)); }); });
(void)({ const Value t58628 = P14_30066; ({ const Value t58629[] = {Value(a2_30067), Value(b_30068), Value(w_30069), Value(h4_30070), q2_30074}; invoke(t58628, NM(82), SITE(36552), t58629, uint32_t(5)); }); });
(void)({ const Value t58630 = P14_30066; ({ const Value t58631[] = {listed({listed({listed({Value((a2_30067 + 0.12)), Value((b_30068 + 0.12))}), listed({Value(((a2_30067 + w_30069) - 0.12)), Value((b_30068 + 0.12))}), listed({Value(((a2_30067 + w_30069) - 0.12)), Value(((b_30068 + h4_30070) - 0.12))}), listed({Value((a2_30067 + 0.12)), Value(((b_30068 + h4_30070) - 0.12))}), listed({Value((a2_30067 + 0.12)), Value((b_30068 + 0.12))})})}), ink_30076, Value(Jmax(0.8, (0.05 * num(get(P14_30066, NM(235), SITE(36553))))))}; invoke(t58630, NM(246), SITE(36554), t58631, uint32_t(3)); }); });
Value n3_30077 = element(G.EXITS_3049, Jmod(k_30075, 12.0));
(void)({ const Value t58632 = P14_30066; ({ const Value t58633[] = {n3_30077, Value((a2_30067 + (w_30069 * 0.56))), Value((b_30068 + (h4_30070 * (truthy(two7_30072) ? 0.56 : 0.42)))), Value(Jmin((h4_30070 * 0.4), ((w_30069 * 0.62) / num(lengthOf(n3_30077, SITE(36555)))))), ink_30076}; invoke(t58632, NM(37), SITE(36556), t58633, uint32_t(5)); }); });
if (truthy(two7_30072)) {
(void)({ const Value t58634 = P14_30066; ({ const Value t58635[] = {element(G.EXITS_3049, Jmod((k_30075 + 5.0), 12.0)), Value((a2_30067 + (w_30069 * 0.56))), Value((b_30068 + (h4_30070 * 0.14))), Value(Jmin((h4_30070 * 0.3), ((w_30069 * 0.5) / 3.0))), ink_30076}; invoke(t58634, NM(37), SITE(36557), t58635, uint32_t(5)); }); });
}
(void)({ const Value t58636 = P14_30066; ({ const Value t58637[] = {Value((a2_30067 + 0.3)), Value((b_30068 + (h4_30070 * 0.62))), Value((w_30069 * 0.16)), Value((h4_30070 * 0.24)), ({ const Value t58638 = K_30065; ({ const Value t58639[] = {({ const Value t58640 = get(K_30065, NM(171), SITE(36558)); ({ const Value t58641[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; invoke(t58640, NM(267), SITE(36559), t58641, uint32_t(1)); }); })}; invoke(t58638, NM(233), SITE(36560), t58639, uint32_t(1)); }); })}; invoke(t58636, NM(82), SITE(36561), t58637, uint32_t(5)); }); });
(void)({ const Value t58642 = P14_30066; ({ const Value t58643[] = {Value(toStr(Value((Jmod(k_30075, 28.0) + 1.0)))), Value(((a2_30067 + 0.3) + (w_30069 * 0.08))), Value((b_30068 + (h4_30070 * 0.66))), Value((h4_30070 * 0.18)), ({ const Value t58644 = K_30065; ({ const Value t58645[] = {listed({Value(20.0), Value(40.0), Value(30.0)})}; invoke(t58644, NM(233), SITE(36562), t58645, uint32_t(1)); }); })}; invoke(t58642, NM(37), SITE(36563), t58643, uint32_t(5)); }); });
(void)({ const Value t58646 = P14_30066; ({ const Value t58647[] = {listed({listed({Value((a2_30067 + (w_30069 * 0.1))), Value((b_30068 + (h4_30070 * 0.14)))}), listed({Value((a2_30067 + (w_30069 * 0.1))), Value((b_30068 + (h4_30070 * 0.34)))}), listed({Value((a2_30067 + (w_30069 * 0.06))), Value((b_30068 + (h4_30070 * 0.34)))}), listed({Value((a2_30067 + (w_30069 * 0.12))), Value((b_30068 + (h4_30070 * 0.5)))}), listed({Value((a2_30067 + (w_30069 * 0.18))), Value((b_30068 + (h4_30070 * 0.34)))}), listed({Value((a2_30067 + (w_30069 * 0.14))), Value((b_30068 + (h4_30070 * 0.34)))}), listed({Value((a2_30067 + (w_30069 * 0.14))), Value((b_30068 + (h4_30070 * 0.14)))})}), ink_30076, Value(false)}; invoke(t58646, NM(245), SITE(36564), t58647, uint32_t(3)); }); });
return undefined;
}
// function 95695
Value w3509(const Call& c) { (void)c;   const double G16_30091 = num(c.fn->held_()[0]);  Value e_30111 = c[0]; 
return listed({listed({Value(0.0), e_30111}), listed({Value(G16_30091), e_30111})});
}
// function 96269
Value w3565(const Call& c) { (void)c;     Value K2_30484 = c[0]; Value P14_30485 = c[1]; Value r_30486 = c[2]; Value i_30487 = c[3]; Value G16_30488 = c[4]; Value X_30489 = c[5]; 
double n3_30490 = std::fabs(num(i_30487));
if (less(({ const Value t59669[] = {Value(1.0)}; call(r_30486, undefined, t59669, uint32_t(1)); }), Value(0.14), 0)) {
{
(void)f3566(K2_30484, P14_30485, (num(G16_30488) / 2.0), 10.0, Value(n3_30490));
}
} else {
if (less(({ const Value t59670[] = {Value(1.0)}; call(r_30486, undefined, t59670, uint32_t(1)); }), Value(0.36), 0)) {
{
(void)f3557(K2_30484, P14_30485, 0.2, (num(G16_30488) * 0.48), (n3_30490 * 2.0), X_30489);
(void)({ double t59671 = (num(G16_30488) * 0.52); f3557(K2_30484, P14_30485, t59671, (num(G16_30488) * 0.46), ((n3_30490 * 2.0) + 1.0), X_30489); });
}
} else {
(void)f3559(K2_30484, P14_30485, 0.3, (num(G16_30488) - 0.8), n3_30490, X_30489);
}
}
return undefined;
}
// function 100937
Value w3659(const Call& c) { (void)c;     Value q2_31309 = c[0]; 
return ({ const Value t61941 = get(q2_31309, NM(898), SITE(38190)); truthy(t61941) ? t61941 : Value(0.0); });
}
// A3 102360
Value f3781(Value f3_32361, Value o_32362, double y_32363, Value R3_32317, Value H6_32326, Value out10_32321) { 
Value z_32364 = ({ const Value t63483[] = {f3_32361, o_32362, Value(0.0)}; call(R3_32317, undefined, t63483, uint32_t(3)); });
return listed({element(z_32364, 0.0), Value(((num(H6_32326) - num(get(out10_32321, NM(8), SITE(38937)))) + y_32363)), element(z_32364, 2.0)});
}
// blob3 102493
Value f3805(double x_32504, double y_32505, double rx_32506, double ry_32507, Value col_32508, Value L3_32473) { 
return ({ const Value t63726 = L3_32473; ({ const Value t63727[] = {listed({Value(1.0), listed({Value(x_32504), Value(y_32505), Value(rx_32506), Value(ry_32507)}), Value(0.0), col_32508})}; invoke(t63726, NM(2), SITE(39104), t63727, uint32_t(1)); }); });
}
// over21 104976
Value f3875(Value f3_32960, double s2_32961, Value A3_32932, Value w_32926) { Globals& G = *now_; 
const Value t64399 = ({ const Value t64397 = A3_32932; ({ const Value t64398[] = {Value(s2_32961)}; invoke(t64397, NM(91), SITE(39361), t64398, uint32_t(1)); }); }); needObject(t64399); Value t_32962 = get(t64399, NM(291), SITE(39362)); Value paint4_32963 = get(t64399, NM(267), SITE(39363)); Value c2_32964 = ({ const Value t64402 = ({ Value t64401 = G.PAINT3_3330; element(t64401, get(({ const Value t64400[] = {get(w_32926, NM(78), SITE(39364))}; call(G.marksOf_245, undefined, t64400, uint32_t(1)); }), NM(187), SITE(39365))); }); truthy(t64402) ? t64402 : get(G.PAINT3_3330, NM(332), SITE(39366)); }); double k_32965 = ((0.36 + (0.64 * num(({ const Value t64403[] = {Value(1.0), paint4_32963}; call(G.min10_3331, undefined, t64403, uint32_t(2)); })))) * 0.87);
return ({ const Value t64404 = f3_32960; ({ const Value t64405[] = {Value(function(w3876, "", 2, {t_32962, Value(k_32965), c2_32964}, 2))}; invoke(t64404, NM(16), SITE(39367), t64405, uint32_t(1)); }); });
}
// function 107283
Value w3941(const Call& c) { (void)c;     Value s2_33507 = c[0]; Value i_33508 = c[1]; 
return i_33508;
}
// function 107520
Value w3956(const Call& c) { (void)c;     Value q2_33573 = c[0]; 
return element(q2_33573, 0.0);
}
// function 107536
Value w3964(const Call& c) { (void)c;   const Value bb_33611 = c.fn->held_()[0]; Box* B12_33591 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D9_33592 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value o_33606 = c.fn->held_()[3]; const Value r4_33600 = c.fn->held_()[4]; const Value rise_33607 = c.fn->held_()[5]; const Value rear2_33609 = c.fn->held_()[6];  Value q3_33624 = c[0]; 
return listed({element(q3_33624, 0.0), element(q3_33624, 1.0), Value(f3962(element(q3_33624, 1.0), B12_33591, D9_33592, o_33606, r4_33600, rise_33607, rear2_33609))});
}
// function 107590
Value w3982(const Call& c) { (void)c;     Value a2_33717 = c[0]; Value b_33718 = c[1]; 
return Value((num(a2_33717) - num(b_33718)));
}
// function 107785
Value w4028(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_33563 = c.fn->held_()[0]; const Value c1_33564 = c.fn->held_()[1];  Value v_33955 = c[0]; 
return ({ const Value t66194[] = {v_33955, c0_33563, c1_33564}; call(G.clamp4_220, undefined, t66194, uint32_t(3)); });
}
// arena 109375
Value f4167(Value sc_34753, Value L3_34754, Value out10_34755) { Globals& G = *now_; 
Value m3_34756 = get(get(sc_34753, NM(4), SITE(41968)), NM(92), SITE(41969)); Value S03_34757 = get(m3_34756, NM(77), SITE(41970)); double a2_34758 = (num(get(out10_34755, NM(77), SITE(41971))) - num(S03_34757)); Value b_34759 = add(Value(a2_34758), get(out10_34755, NM(58), SITE(41972))); Value cache2_34760 = construct(global(NM(396), SITE(41973)), nullptr, uint32_t(0));


Value E2_34769 = get(m3_34756, NM(75), SITE(41974)); Value F6_34770 = get(m3_34756, NM(1703), SITE(41975)); Value S37_34771 = ({ const Value t67655[] = {get(sc_34753, NM(4), SITE(41976))}; call(G.siteOf_3328, undefined, t67655, uint32_t(1)); }); bool home2_34772 = equal(S37_34771, get(G.SITES_3319, NM(447), SITE(41977)));
(void)({ const Value t67657 = out10_34755; Value t67656 = get(t67657, NM(258), SITE(41978)); if (!truthy(t67656)) { t67656 = Value(array()); set(t67657, NM(258), t67656, SITE(41979)); } t67656; });
{ double X_34908 = a2_34758;
for (; less(Value(X_34908), b_34759, 0); (void)(X_34908 = (X_34908 + 10.0))) {
{
if ((less(Value((X_34908 + 5.0)), E2_34769, 1) || ({ double t67659 = (X_34908 + 5.0); (t67659 < (-G.BACK2_3506)); }))) {
{
if (truthy(get(S37_34771, NM(249), SITE(41980)))) {
{
if ((({ double t67660 = X_34908; less(Value(t67660), add(E2_34769, Value(20.0)), 0); }) && ({ double t67661 = X_34908; (t67661 > ((-G.BACK2_3506) - 30.0)); }))) {
(void)({ double t67662 = X_34908; double t67663 = (X_34908 + 10.0); double t67664 = (G.EL2_3501 - 0.01); double t67665 = (G.ER2_3502 + 0.01); f4191(Value(t67662), Value(t67663), t67664, Value(t67665), Value((-0.01)), get(S37_34771, NM(291), SITE(41981)), 0.0, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
}
continue;
}
}
(void)({ double t67673 = X_34908; double t67674 = (X_34908 + 10.0); double t67675 = (G.EL2_3501 - 0.01); double t67676 = (G.ER2_3502 + 0.01); double t67677 = ((less(Value((X_34908 + 5.0)), E2_34769, 1) && ({ double t67666 = X_34908; less(Value(t67666), add(E2_34769, Value(40.0)), 0); })) ? (-0.01) : (-0.02)); f4191(Value(t67673), Value(t67674), t67675, Value(t67676), Value(t67677), f4189(((less(Value((X_34908 + 5.0)), E2_34769, 1) && ({ double t67672 = X_34908; less(Value(t67672), add(E2_34769, Value(40.0)), 0); })) ? listed({Value(176.0), Value(160.0), Value(124.0)}) : ({ const Value t67667 = sc_34753; ({ const Value t67668[] = {get(({ Value t67671 = get(get(sc_34753, NM(78), SITE(41982)), NM(372), SITE(41983)); element(t67671, element(({ const Value t67669 = get(sc_34753, NM(4), SITE(41984)); ({ const Value t67670[] = {add(S03_34757, Value(X_34908))}; invoke(t67669, NM(400), SITE(41985), t67670, uint32_t(1)); }); }), 0.0)); }), NM(364), SITE(41986))}; invoke(t67667, NM(939), SITE(41987), t67668, uint32_t(1)); }); })), sc_34753), 0.0, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
if ((({ double t67678 = (X_34908 + 5.0); less(Value(t67678), add(E2_34769, Value(30.0)), 1); }) || ({ double t67679 = (X_34908 + 5.0); (t67679 < (-G.BACK2_3506)); }))) {
continue;
}
}
}
if (home2_34772) {
for (Walk t67680(listed({Value((-1.0)), Value(1.0)})); t67680.next();) { Value s2_34909 = t67680.now();
{
double o_34910 = (less(s2_34909, Value(0.0), 0) ? (G.EL2_3501 - 0.15) : (G.ER2_3502 + 0.15)); double i_34911 = std::floor((X_34908 / 10.0)); Value p_34912 = ({ const Value t67681[] = {Value(77.0), Value(i_34911), add(s2_34909, Value(2.0))}; call(G.hash_224, undefined, t67681, uint32_t(3)); }); Value paint4_34913 = (((X_34908 < 140.0) || (std::fabs((X_34908 - num(F6_34770))) < 90.0)) ? Value(double(i32(i_34911) & i32(1.0))) : Value((Jmod(i_34911, 5.0) == 0.0))); Value c2_34914 = (truthy(paint4_34913) ? ({ Value t67682 = G.PANEL4_3524; element(t67682, double(i32((num(p_34912) * 5.0)) | i32(0.0))); }) : G.CONC3_3517);
(void)({ double t67683 = X_34908; double t67684 = (X_34908 + 10.0); f4190(Value(t67683), Value(t67684), o_34910, Value(o_34910), 0.0, Value(0.16), f4187(G.CONC3_3517, 0.55), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
(void)({ double t67685 = X_34908; double t67686 = (X_34908 + 10.0); f4190(Value(t67685), Value(t67686), o_34910, Value(o_34910), 0.16, Value(0.92), f4187(c2_34914, 0.92), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
(void)({ double t67687 = X_34908; double t67688 = (X_34908 + 10.0); double t67689 = (o_34910 + (num(s2_34909) * 0.32)); f4191(Value(t67687), Value(t67688), o_34910, Value(t67689), Value(0.92), f4189(f4187(G.CONC3_3517, 1.12), sc_34753), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
(void)({ double t67690 = X_34908; double t67691 = (X_34908 + 10.0); double t67692 = (o_34910 + (num(s2_34909) * 0.32)); double t67693 = (o_34910 + (num(s2_34909) * 0.32)); f4190(Value(t67690), Value(t67691), t67692, Value(t67693), 0.0, Value(0.92), f4187(G.CONC3_3517, 0.6), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
(void)({ double t67694 = X_34908; double t67695 = (X_34908 + 10.0); double t67696 = (o_34910 + (num(s2_34909) * 0.32)); double t67697 = (o_34910 + (num(s2_34909) * (G.OFF_3515 + 9.0))); f4191(Value(t67694), Value(t67695), t67696, Value(t67697), Value(0.0), f4189(G.TAR_3520, sc_34753), 0.0, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
}
}
}
}
} }
Value seats2_34773 = Value(array());
(void)f4168(S37_34771, E2_34769, a2_34758, b_34759, L3_34754, F6_34770, home2_34772, m3_34756, sc_34753, S03_34757, seats2_34773, out10_34755, cache2_34760);

if (home2_34772) {
{ Box* n3_34917 = box(Value(std::ceil(((a2_34758 - 4.0) / G.G12_3509))));
for (bool t67698 = false;; t67698 = true) { if (t67698) { n3_34917 = box(n3_34917->v); (n3_34917->v = Value((num(n3_34917->v) + 1.0)));
 } if (!less(Value((({ Value t67699 = n3_34917->v; (num(t67699) * G.G12_3509); }) + 4.0)), b_34759, 0)) break;
for (Walk t67700(listed({Value((-1.0)), Value(1.0)})); t67700.next();) { Value s2_34918 = t67700.now();
{
double X_34919 = (({ Value t67701 = n3_34917->v; (num(t67701) * G.G12_3509); }) + 4.0);
if (((X_34919 < (-40.0)) || less(Value(X_34919), add(F6_34770, Value(70.0)), 1))) {
continue;
}
double o0_34920 = ({ double t67702 = (less(s2_34918, Value(0.0), 0) ? G.EL2_3501 : G.ER2_3502); (t67702 + (num(s2_34918) * G.OFF_3515)); }); double kind3_34921 = f4193(num(n3_34917->v), s2_34918); double X12_34922 = (X_34919 + G.W3_3510);
if (!truthy(kind3_34921)) {
continue;
}
{ double r_34926 = 0.0;
for (; ({ double t67704 = r_34926; (t67704 < G.ROWS7_3511); }); (r_34926 = (r_34926 + 1.0))) {
{
double o_34927 = (o0_34920 + ({ double t67705 = (num(s2_34918) * r_34926); (t67705 * G.DEEP2_3513); })); double y_34928 = ({ double t67707 = G.LOW8_3514; (t67707 + ({ double t67706 = r_34926; (t67706 * G.RISE4_3512); })); });
(void)({ double t67709 = (truthy(r_34926) ? (y_34928 - G.RISE4_3512) : 0.0); f4190(Value(X_34919), Value(X12_34922), o_34927, Value(o_34927), t67709, Value(y_34928), ({ Value t67708 = G.SEAT4_3519; f4187(t67708, (truthy(r_34926) ? 0.78 : 0.62)); }), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
(void)({ double t67710 = (o_34927 + (num(s2_34918) * G.DEEP2_3513)); f4191(Value(X_34919), Value(X12_34922), o_34927, Value(t67710), Value(y_34928), f4189(f4187(G.SEAT4_3519, 1.06), sc_34753), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
(void)({ double t67711 = (o_34927 + (num(s2_34918) * G.DEEP2_3513)); f4190(Value(X_34919), Value(X_34919), o_34927, Value(t67711), 0.0, Value(y_34928), f4187(G.CONC3_3517, 0.7), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
}
} }
double oB_34923 = (o0_34920 + ({ double t67712 = (num(s2_34918) * G.ROWS7_3511); (t67712 * G.DEEP2_3513); })); double top2_34924 = ({ double t67714 = G.LOW8_3514; (t67714 + ({ double t67713 = (G.ROWS7_3511 - 1.0); (t67713 * G.RISE4_3512); })); });
(void)({ double t67715 = (oB_34923 + (num(s2_34918) * 0.12)); f4190(Value(X_34919), Value(X_34919), oB_34923, Value(t67715), 0.0, Value((top2_34924 + 1.1)), f4187(G.CONC3_3517, 0.6), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
(void)f4190(Value(X_34919), Value(X12_34922), oB_34923, Value(oB_34923), top2_34924, Value((top2_34924 + 1.1)), f4187(({ Value t67717 = G.PANEL4_3524; element(t67717, double(i32((num(({ const Value t67716[] = {Value(8.0), n3_34917->v, add(s2_34918, Value(2.0))}; call(G.hash_224, undefined, t67716, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.62), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757);
(void)({ double t67718 = (o0_34920 - (num(s2_34918) * 0.1)); double t67719 = (o0_34920 - (num(s2_34918) * 0.1)); double t67720 = (G.LOW8_3514 + 0.5); double t67721 = (G.LOW8_3514 + 0.56); f4190(Value(X_34919), Value(X12_34922), t67718, Value(t67719), t67720, Value(t67721), G.STEEL6_3518, MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
{ double q2_34929 = 0.0;
for (; (q2_34929 <= 5.0); (q2_34929 = (q2_34929 + 1.0))) {
(void)({ double t67725 = (X_34919 + (({ double t67723 = q2_34929; (t67723 * G.W3_3510); }) / 5.0)); double t67726 = ((X_34919 + (({ double t67724 = q2_34929; (t67724 * G.W3_3510); }) / 5.0)) + 0.07); double t67727 = (o0_34920 - (num(s2_34918) * 0.1)); double t67728 = (o0_34920 - (num(s2_34918) * 0.1)); double t67729 = (G.LOW8_3514 + 0.5); f4190(Value(t67725), Value(t67726), t67727, Value(t67728), 0.0, Value(t67729), G.STEEL6_3518, MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
} }
if ((kind3_34921 == 2.0)) {
{
double y_34930 = (top2_34924 + 3.3);
for (Walk t67730(listed({Value(0.0), Value(0.5), Value(1.0)})); t67730.next();) { Value q2_34932 = t67730.now();
(void)({ double t67731 = (X_34919 + (num(q2_34932) * (G.W3_3510 - 0.3))); double t67732 = ((X_34919 + (num(q2_34932) * (G.W3_3510 - 0.3))) + 0.3); double t67733 = (oB_34923 - (num(s2_34918) * 0.3)); f4192(t67731, Value(t67732), t67733, Value(oB_34923), top2_34924, y_34930, f4187(G.STEEL6_3518, 0.8), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
}
double e_34931 = (o0_34920 + (num(s2_34918) * 0.4));
(void)({ double t67734 = (oB_34923 + (num(s2_34918) * 0.4)); f4191(Value((X_34919 - 0.4)), Value((X12_34922 + 0.4)), e_34931, Value(t67734), Value(y_34930), f4187(G.STEEL6_3518, 0.55), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
(void)({ const Value t67735 = L3_34754; ({ const Value t67736[] = {f4186(Value((X_34919 - 0.4)), Value(e_34931), Value(y_34930), out10_34755, cache2_34760, sc_34753, S03_34757), f4186(Value((X_34919 - 0.4)), Value((oB_34923 + (num(s2_34918) * 0.4))), Value(y_34930), out10_34755, cache2_34760, sc_34753, S03_34757), f4186(Value((X_34919 - 0.4)), Value((oB_34923 + (num(s2_34918) * 0.4))), Value((y_34930 + 0.3)), out10_34755, cache2_34760, sc_34753, S03_34757), f4186(Value((X_34919 - 0.4)), Value(e_34931), Value((y_34930 + 0.55)), out10_34755, cache2_34760, sc_34753, S03_34757), G.WHITE27_3523}; invoke(t67735, NM(1625), SITE(41988), t67736, uint32_t(5)); }); });
(void)f4190(Value((X_34919 - 0.4)), Value((X12_34922 + 0.4)), e_34931, Value(e_34931), y_34930, Value((y_34930 + 0.55)), f4187(({ Value t67738 = G.PANEL4_3524; element(t67738, double(i32((num(({ const Value t67737[] = {Value(8.0), n3_34917->v, add(s2_34918, Value(2.0))}; call(G.hash_224, undefined, t67737, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.9), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757);
}
}
double full_34925 = (0.93 - (0.5 * Jpow(num(({ const Value t67739[] = {Value((std::fabs((X_34919 - (num(F6_34770) * 0.15))) / Jmax(250.0, num(F6_34770))))}; call(G.clamp4_220, undefined, t67739, uint32_t(1)); })), 1.5)));
{ Box* r_34933 = box(Value(0.0));
for (bool t67740 = false;; t67740 = true) { if (t67740) { r_34933 = box(r_34933->v); (r_34933->v = Value((num(r_34933->v) + 1.0)));
 } if (!({ Value t67741 = r_34933->v; less(t67741, Value(G.ROWS7_3511), 0); })) break;
{ Box* i_34934 = box(Value(0.0));
for (bool t67742 = false;; t67742 = true) { if (t67742) { i_34934 = box(i_34934->v); (i_34934->v = Value((num(i_34934->v) + 1.0)));
 } if (!less(i_34934->v, Value(40.0), 0)) break;
{

if (less(f4194(1.0, n3_34917, s2_34918, r_34933, i_34934), Value((full_34925 * 0.86)), 1)) {
continue;
}
Value q2_34936 = ({ double t67748 = ((X_34919 + 0.5) + (({ Value t67744 = ({ Value t67743 = add(i_34934->v, Value(0.25)); add(t67743, Value((0.5 * num(f4194(2.0, n3_34917, s2_34918, r_34933, i_34934))))); }); (num(t67744) * (G.W3_3510 - 1.0)); }) / 40.0)); double t67749 = (o0_34920 + (num(s2_34918) * (({ Value t67745 = r_34933->v; (num(t67745) * G.DEEP2_3513); }) + 0.42))); f4186(Value(t67748), Value(t67749), Value(({ double t67747 = G.LOW8_3514; (t67747 + ({ Value t67746 = r_34933->v; (num(t67746) * G.RISE4_3512); })); })), out10_34755, cache2_34760, sc_34753, S03_34757); });
(void)({ const Value t67750 = seats2_34773; ({ const Value t67751[] = {listed({q2_34936, Value(double(i32(({ Value t67752 = f4194(3.0, n3_34917, s2_34918, r_34933, i_34934); (num(t67752) * G.FANS_3283); })) | i32(0.0))), f4194(4.0, n3_34917, s2_34918, r_34933, i_34934), f4194(5.0, n3_34917, s2_34918, r_34933, i_34934)})}; invoke(t67750, NM(2), SITE(41989), t67751, uint32_t(1)); }); });
}
} }
} }
}
}
} }
}
if (home2_34772) {
{ double n3_34938 = std::ceil(((a2_34758 - 1.5) / G.G12_3509));
for (; less(Value((({ double t67754 = n3_34938; (t67754 * G.G12_3509); }) + 1.5)), b_34759, 0); (n3_34938 = (n3_34938 + 1.0))) {
{
double X_34939 = (({ double t67755 = n3_34938; (t67755 * G.G12_3509); }) + 1.5);
if (((X_34939 < (-40.0)) || less(Value(X_34939), E2_34769, 1))) {
continue;
}
for (Walk t67756(listed({Value((-1.0)), Value(1.0)})); t67756.next();) { Value s2_34940 = t67756.now();
{
double o_34941 = ({ double t67757 = (less(s2_34940, Value(0.0), 0) ? G.EL2_3501 : G.ER2_3502); (t67757 + (num(s2_34940) * 1.5)); });
(void)f4192((X_34939 - 0.11), Value((X_34939 + 0.11)), (o_34941 - 0.11), Value((o_34941 + 0.11)), 0.0, 10.4, G.STEEL6_3518, MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757);
(void)({ double t67758 = (o_34941 - (num(s2_34940) * 0.55)); double t67759 = (o_34941 - (num(s2_34940) * 0.2)); f4192((X_34939 - 0.9), Value((X_34939 + 0.9)), t67758, Value(t67759), 10.2, 10.75, listed({Value(188.0), Value(192.0), Value(192.0)}), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
(void)({ const Value t67760 = get(out10_34755, NM(258), SITE(41990)); ({ const Value t67761[] = {made(SHAPE(591), {f4186(Value(X_34939), Value((o_34941 - (num(s2_34940) * 0.6))), Value(10.4), out10_34755, cache2_34760, sc_34753, S03_34757), Value(4.6), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.85), add(Value((n3_34938 * 2.0)), s2_34940), f4186(Value(X_34939), Value((o_34941 - (num(s2_34940) * 4.4))), Value(0.05), out10_34755, cache2_34760, sc_34753, S03_34757)})}; invoke(t67760, NM(2), SITE(41991), t67761, uint32_t(1)); }); });
}
}
}
} }
}
if (truthy(({ const bool t67762 = f4188(Value(G.TREE2_3508), a2_34758, b_34759); !t67762 ? Value(t67762) : get(S37_34771, NM(552), SITE(41992)); }))) {
{
{
Value K_34944 = ({ const Value t67763[] = {Value(0.0), Value((-1.0)), S37_34771}; construct(G.Kit_3313, t67763, uint32_t(3)); });
(void)({ const double t67764 = 1.0; set(K_34944, NM(1700), Value(t67764), SITE(41993)); t67764; });
(void)({ const Value t67765 = K_34944; ({ const Value t67766[] = {Value((G.TREE2_3508 - 0.5)), Value((-5.0)), listed({Value(40.0), Value(70.0), Value(96.0)}), Value((-0.75))}; invoke(t67765, NM(1747), SITE(41994), t67766, uint32_t(4)); }); });
for (Walk t67767(get(K_34944, NM(181), SITE(41995))); t67767.next();) { Value f3_34945 = t67767.now();
(void)({ const Value t67768 = L3_34754; ({ Arr* t67769 = array(3); spread(t67769, ({ const Value t67770 = get(f3_34945, NM(221), SITE(41996)); ({ const Value t67771[] = {Value(function(w4195, "", 1, {out10_34755, cache2_34760, sc_34753, S03_34757}, 2))}; invoke(t67770, NM(16), SITE(41997), t67771, uint32_t(1)); }); })); t67769->push(get(f3_34945, NM(128), SITE(41998))); t67769->push(get(f3_34945, NM(135), SITE(41999))); const Value t67769r = invoke(t67768, NM(1625), SITE(42000), t67769->a, uint32_t(t67769->n)); keep(t67769); t67769r; }); });
}
}
double o_34942 = G.MID2_3507; Value bam_34943 = listed({Value(176.0), Value(148.0), Value(92.0)});
for (Walk t67772(listed({listed({Value((-0.36)), Value(0.05)}), listed({Value(0.34), Value((-0.03))})})); t67772.next();) { const Value t67773 = listOf(t67772.now()); Value e_34947 = element(t67773, 0.0); Value l_34948 = element(t67773, 1.0);
(void)({ const Value t67774 = L3_34754; ({ const Value t67775[] = {({ double t67776 = (G.TREE2_3508 - 0.05); f4186(Value(t67776), Value((num(add(Value(o_34942), e_34947)) - 0.03)), Value(0.0), out10_34755, cache2_34760, sc_34753, S03_34757); }), ({ double t67777 = (G.TREE2_3508 - 0.05); f4186(Value(t67777), add(add(Value(o_34942), e_34947), Value(0.03)), Value(0.0), out10_34755, cache2_34760, sc_34753, S03_34757); }), ({ double t67778 = (G.TREE2_3508 - 0.05); f4186(Value(t67778), add(add(add(Value(o_34942), e_34947), Value(0.03)), l_34948), Value(3.0), out10_34755, cache2_34760, sc_34753, S03_34757); }), ({ double t67779 = (G.TREE2_3508 - 0.05); f4186(Value(t67779), add(Value((num(add(Value(o_34942), e_34947)) - 0.03)), l_34948), Value(3.0), out10_34755, cache2_34760, sc_34753, S03_34757); }), bam_34943, Value(3.0)}; invoke(t67774, NM(1625), SITE(42001), t67775, uint32_t(6)); }); });
}
(void)({ double t67780 = (G.TREE2_3508 - 0.08); double t67781 = (G.TREE2_3508 + 0.02); f4192(t67780, Value(t67781), (o_34942 - 0.3), Value((o_34942 + 0.3)), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
(void)({ double t67782 = (G.TREE2_3508 - 0.085); double t67783 = (G.TREE2_3508 - 0.085); f4190(Value(t67782), Value(t67783), (o_34942 - 0.24), Value((o_34942 + 0.24)), 0.8, Value(1.12), listed({Value(58.0), Value(88.0), Value(100.0)}), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
{ double i_34949 = 0.0;
for (; (i_34949 < 7.0); (i_34949 = (i_34949 + 1.0))) {
for (Walk t67785(listed({Value((-0.145)), Value(0.145)})); t67785.next();) { Value e_34950 = t67785.now();
{
(void)({ double t67787 = (G.TREE2_3508 - 0.1); Value t67788 = add(Value(o_34942), e_34950); Value t67789 = ({ const Value t67786[] = {Value(i_34949)}; call(G.ROW5_3503, undefined, t67786, uint32_t(1)); }); double t67790 = ((i_34949 < 2.0) ? 0.1 : 0.125); f4179(t67787, t67788, t67789, t67790, listed({Value(176.0), Value(172.0), Value(160.0)}), L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
(void)({ double t67792 = (G.TREE2_3508 - 0.115); Value t67793 = add(Value(o_34942), e_34950); Value t67794 = ({ const Value t67791[] = {Value(i_34949)}; call(G.ROW5_3503, undefined, t67791, uint32_t(1)); }); double t67795 = ((i_34949 < 2.0) ? 0.08 : 0.1); f4179(t67792, t67793, t67794, t67795, ((i_34949 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_34949 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_34949 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
}
}
} }
for (Walk t67796(listed({Value((-1.0)), Value(1.0)})); t67796.next();) { Value e_34951 = t67796.now();
{ double i_34952 = 0.0;
for (; (i_34952 < 3.0); (i_34952 = (i_34952 + 1.0))) {
(void)({ double t67800 = ({ double t67798 = (G.TREE2_3508 - 0.3); (t67798 + (i_34952 * 0.3)); }); double t67801 = ({ double t67799 = (G.TREE2_3508 - 0.02); (t67799 + (i_34952 * 0.3)); }); double t67802 = ((o_34942 + (num(e_34951) * 0.36)) - 0.12); double t67803 = ((o_34942 + (num(e_34951) * 0.36)) + 0.12); f4192(t67800, Value(t67801), t67802, Value(t67803), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
} }
}
}
} else {
if (f4188(Value(G.TREE2_3508), a2_34758, b_34759)) {
{
double o_34953 = G.MID2_3507;
(void)({ double t67804 = (G.TREE2_3508 - 0.06); double t67805 = (G.TREE2_3508 + 0.06); f4192(t67804, Value(t67805), (o_34953 - 0.06), Value((o_34953 + 0.06)), 0.0, 0.8, G.STEEL6_3518, MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
(void)({ double t67806 = (G.TREE2_3508 - 0.35); double t67807 = (G.TREE2_3508 + 0.35); f4192(t67806, Value(t67807), (o_34953 - 0.3), Value((o_34953 + 0.3)), 0.0, 0.12, f4187(G.CONC3_3517, 0.8), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
(void)({ double t67808 = (G.TREE2_3508 - 0.1); double t67809 = (G.TREE2_3508 + 0.1); f4192(t67808, Value(t67809), (o_34953 - 0.29), Value((o_34953 + 0.29)), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
{ double i_34954 = 0.0;
for (; (i_34954 < 7.0); (i_34954 = (i_34954 + 1.0))) {
for (Walk t67811(listed({Value((-0.145)), Value(0.145)})); t67811.next();) { Value e_34955 = t67811.now();
(void)({ double t67813 = (G.TREE2_3508 - 0.115); Value t67814 = add(Value(o_34953), e_34955); Value t67815 = ({ const Value t67812[] = {Value(i_34954)}; call(G.ROW5_3503, undefined, t67812, uint32_t(1)); }); double t67816 = ((i_34954 < 2.0) ? 0.085 : 0.105); f4179(t67813, t67814, t67815, t67816, ((i_34954 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_34954 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_34954 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
}
} }
}
}
}
if (f4188(Value(0.0), a2_34758, b_34759)) {
for (Walk t67817(G.BOXES3_3500); t67817.next();) { Value o_34956 = t67817.now();
{
double m4_34957 = (G.FIRST3_3445 / 2.0);
(void)({ double t67818 = (num(o_34956) - 0.13); Value t67819 = add(o_34956, Value(0.13)); f4192((m4_34957 - 0.21), Value((m4_34957 + 0.21)), t67818, t67819, 0.0, 0.022, listed({Value(108.0), Value(114.0), Value(118.0)}), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
(void)({ double t67820 = (num(o_34956) - 0.07); Value t67821 = add(o_34956, Value(0.07)); f4192((m4_34957 - 0.16), Value((m4_34957 + 0.16)), t67820, t67821, 0.022, 0.05, listed({Value(70.0), Value(75.0), Value(80.0)}), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
}
}
}
if (f4188(Value(0.0), a2_34758, b_34759)) {
for (Walk t67822(listed({Value(0.0), Value(G.FIRST3_3445)})); t67822.next();) { Value X_34958 = t67822.now();
for (Walk t67823(G.BOXES3_3500); t67823.next();) { Value o_34959 = t67823.now();
{
(void)({ double t67824 = (num(X_34958) - 0.035); Value t67825 = add(X_34958, Value(0.035)); double t67826 = (num(o_34959) - 0.05); Value t67827 = add(o_34959, Value(0.05)); f4192(t67824, t67825, t67826, t67827, 0.05, 0.15, listed({Value(44.0), Value(48.0), Value(52.0)}), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
(void)({ double t67828 = (num(X_34958) - 0.036); double t67829 = (num(X_34958) - 0.036); double t67830 = (num(o_34959) - 0.05); Value t67831 = add(o_34959, Value(0.05)); f4190(Value(t67828), Value(t67829), t67830, t67831, 0.15, Value(0.17), listed({Value(196.0), Value(64.0), Value(48.0)}), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
}
}
}
}
if (truthy(({ const bool t67832 = f4188(F6_34770, a2_34758, b_34759); !t67832 ? Value(t67832) : get(S37_34771, NM(249), SITE(42002)); }))) {
{
double n3_34960 = 22.0; double w_34961 = (({ double t67833 = G.ER2_3502; (t67833 - G.EL2_3501); }) / n3_34960);
{ double i_34962 = 0.0;
for (; (i_34962 < n3_34960); (i_34962 = (i_34962 + 1.0))) {
for (Walk t67835(listed({Value(0.0), Value(1.0)})); t67835.next();) { Value j_34963 = t67835.now();
(void)({ double t67840 = (num(F6_34770) - 0.06); double t67841 = (num(F6_34770) - 0.06); double t67842 = ({ double t67836 = G.EL2_3501; (t67836 + (i_34962 * w_34961)); }); double t67843 = ({ double t67837 = G.EL2_3501; (t67837 + ((i_34962 + 1.0) * w_34961)); }); double t67844 = ({ double t67838 = (num(get(S37_34771, NM(249), SITE(42003))) - 0.32); (t67838 + (num(j_34963) * 0.14)); }); double t67845 = ({ double t67839 = (num(get(S37_34771, NM(249), SITE(42004))) - 0.18); (t67839 + (num(j_34963) * 0.14)); }); f4190(Value(t67840), Value(t67841), t67842, Value(t67843), t67844, Value(t67845), (truthy(double(i32(num(add(Value(i_34962), j_34963))) & i32(1.0))) ? G.WHITE27_3523 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
}
} }
}
} else {
if (truthy(({ const bool t67846 = f4188(F6_34770, a2_34758, b_34759); !t67846 ? Value(t67846) : get(S37_34771, NM(552), SITE(42005)); }))) {
(void)f4181(L3_34754, F6_34770, out10_34755, cache2_34760, sc_34753, S03_34757);
} else {
if (f4188(F6_34770, a2_34758, b_34759)) {
{
for (Walk t67847(listed({Value((G.EL2_3501 - 0.9)), Value((G.ER2_3502 + 0.9))})); t67847.next();) { Value o_34966 = t67847.now();
(void)({ double t67848 = (num(F6_34770) - 0.3); Value t67849 = add(F6_34770, Value(0.3)); double t67850 = (num(o_34966) - 0.3); Value t67851 = add(o_34966, Value(0.3)); f4192(t67848, t67849, t67850, t67851, 0.0, 7.5, f4187(G.STEEL6_3518, 0.9), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
}
double n3_34964 = 24.0; double w_34965 = ((({ double t67852 = G.ER2_3502; (t67852 - G.EL2_3501); }) + 2.4) / n3_34964);
{ double i_34967 = 0.0;
for (; (i_34967 < n3_34964); (i_34967 = (i_34967 + 1.0))) {
{ double j_34968 = 0.0;
for (; (j_34968 < 3.0); (j_34968 = (j_34968 + 1.0))) {
(void)({ double t67858 = (num(F6_34770) - 0.31); double t67859 = (num(F6_34770) - 0.31); double t67860 = ({ double t67855 = (G.EL2_3501 - 1.2); (t67855 + (i_34967 * w_34965)); }); double t67861 = ({ double t67856 = (G.EL2_3501 - 1.2); (t67856 + ((i_34967 + 1.0) * w_34965)); }); double t67862 = (5.9 + (j_34968 * w_34965)); double t67863 = (5.9 + ((j_34968 + 1.0) * w_34965)); f4190(Value(t67858), Value(t67859), t67860, Value(t67861), t67862, Value(t67863), (truthy(double(i32(({ double t67857 = i_34967; (t67857 + j_34968); })) & i32(1.0))) ? G.WHITE27_3523 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
} }
} }
(void)({ double t67864 = (num(F6_34770) - 0.31); Value t67865 = add(F6_34770, Value(0.31)); double t67866 = (G.EL2_3501 - 1.2); double t67867 = (G.ER2_3502 + 1.2); f4191(Value(t67864), t67865, t67866, Value(t67867), Value(5.9), G.DARK8_3521, MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
{ double i_34969 = 0.0;
for (; (i_34969 < 4.0); (i_34969 = (i_34969 + 1.0))) {
(void)({ const Value t67869 = get(out10_34755, NM(258), SITE(42006)); ({ const Value t67870[] = {made(SHAPE(591), {({ double t67872 = (num(F6_34770) - 0.5); f4186(Value(t67872), Value(({ double t67871 = (G.EL2_3501 + 1.3); (t67871 + (i_34969 * 2.6)); })), Value(5.8), out10_34755, cache2_34760, sc_34753, S03_34757); }), Value(2.4), listed({Value(1.0), Value(0.95), Value(0.86)}), Value(0.7), Value(3.0), ({ double t67874 = (num(F6_34770) - 1.0); f4186(Value(t67874), Value(({ double t67873 = (G.EL2_3501 + 1.3); (t67873 + (i_34969 * 2.6)); })), Value(0.05), out10_34755, cache2_34760, sc_34753, S03_34757); })})}; invoke(t67869, NM(2), SITE(42007), t67870, uint32_t(1)); }); });
} }
}
}
}
}
if (truthy(lengthOf(seats2_34773, SITE(42008)))) {
{
Value B12_34970 = ({ const Value t67875[] = {Value(((num(lengthOf(seats2_34773, SITE(42009))) * 6.0) * 24.0))}; construct(global(NM(1748), SITE(42010)), t67875, uint32_t(1)); }); Value f3_34971 = ({ const Value t67876[] = {B12_34970}; construct(global(NM(510), SITE(42011)), t67876, uint32_t(1)); }); Value u_34972 = ({ const Value t67877[] = {B12_34970}; construct(global(NM(1137), SITE(42012)), t67877, uint32_t(1)); });
double n3_34973 = 0.0;
for (Walk t67878(seats2_34773); t67878.next();) { const Value t67879 = listOf(t67878.now()); Value q2_34974 = element(t67879, 0.0); Value kind3_34975 = element(t67879, 1.0); Value die2_34976 = element(t67879, 2.0); Value h4_34977 = element(t67879, 3.0);
for (Walk t67880(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t67880.next();) { const Value t67881 = listOf(t67880.now()); Value x_34978 = element(t67881, 0.0); Value y_34979 = element(t67881, 1.0);
{
double i_34980 = (n3_34973 * 6.0); double j_34981 = ((n3_34973 * 24.0) + 20.0);
(void)({ const Value t67882 = element(q2_34974, 0.0); put(f3_34971, Value(i_34980), t67882); t67882; });
(void)({ const Value t67883 = element(q2_34974, 1.0); put(f3_34971, Value((i_34980 + 1.0)), t67883); t67883; });
(void)({ const Value t67884 = element(q2_34974, 2.0); put(f3_34971, Value((i_34980 + 2.0)), t67884); t67884; });
(void)({ const Value t67885 = x_34978; put(f3_34971, Value((i_34980 + 3.0)), t67885); t67885; });
(void)({ const Value t67886 = y_34979; put(f3_34971, Value((i_34980 + 4.0)), t67886); t67886; });
(void)({ const Value t67887 = kind3_34975; put(u_34972, Value(j_34981), t67887); t67887; });
(void)({ const double t67888 = (num(die2_34976) * 255.0); put(u_34972, Value((j_34981 + 1.0)), Value(t67888)); t67888; });
(void)({ const double t67889 = (num(h4_34977) * 255.0); put(u_34972, Value((j_34981 + 2.0)), Value(t67889)); t67889; });
(void)({ const double t67890 = 255.0; put(u_34972, Value((j_34981 + 3.0)), Value(t67890)); t67890; });
(n3_34973 = (n3_34973 + 1.0));
}
}
}
(void)({ const Value t67894 = ({ const Value t67891 = get(sc_34753, NM(312), SITE(42013)); ({ const Value t67892[] = {TX(2483), ({ const Value t67893[] = {B12_34970}; construct(global(NM(1137), SITE(42014)), t67893, uint32_t(1)); })}; invoke(t67891, NM(1732), SITE(42015), t67892, uint32_t(2)); }); }); set(out10_34755, NM(1453), t67894, SITE(42016)); t67894; });
}
}
return undefined;
}
Value w4167(const Call& c) { (void)c;  return Value(f4167(c[0], c[1], c[2])); }
// own8 109383
bool f4188(Value X_34881, double a2_34758, Value b_34759) { 
return (less(X_34881, Value(a2_34758), 3) && less(X_34881, b_34759, 0));
}
// far7 110109
double f4258(Value p_35407) { 
return ((-num(get(p_35407, NM(1664), SITE(42671)))) - 10.4);
}
Value w4258(const Call& c) { (void)c;  return Value(f4258(c[0])); }
// function 112722
Value w4316(const Call& c) { (void)c;   const Value from3_35710 = c.fn->held_()[0]; const Value len2_35709 = c.fn->held_()[1]; const Value corner4_35714 = c.fn->held_()[2]; const Value turn5_35718 = c.fn->held_()[3]; const Value W8_35706 = c.fn->held_()[4]; const double reach7_35717 = num(c.fn->held_()[5]); const Value X_35707 = c.fn->held_()[6];  Value y_35742 = c[0]; 
return f4313(y_35742, (-1.0), from3_35710, len2_35709, corner4_35714, turn5_35718, W8_35706, reach7_35717, X_35707);
}
// out10 113029
Value f4382(Value q2_36082, Value sec7_36078) { 
return add(add(TX(1643), ({ const Value t69638 = ({ const Value t69636 = ({ Arr* t69629 = array(2); spread(t69629, ({ const Value t69630 = sec7_36078; ({ const Value t69631[] = {Value(function(w4383, "", 1, {}, 2))}; invoke(t69630, NM(16), SITE(43135), t69631, uint32_t(1)); }); })); spread(t69629, ({ const Value t69634 = ({ const Value t69633 = ({ const Value t69632 = sec7_36078; invoke(t69632, NM(211), SITE(43136), nullptr, uint32_t(0)); }); invoke(t69633, NM(201), SITE(43137), nullptr, uint32_t(0)); }); ({ const Value t69635[] = {Value(function(w4384, "", 1, {}, 2))}; invoke(t69634, NM(16), SITE(43138), t69635, uint32_t(1)); }); })); Value{t69629}; }); ({ const Value t69637[] = {Value(function(w4385, "", 1, {}, 2))}; invoke(t69636, NM(16), SITE(43139), t69637, uint32_t(1)); }); }); ({ const Value t69639[] = {TX(2502)}; invoke(t69638, NM(17), SITE(43140), t69639, uint32_t(1)); }); })), TX(2503));
}
// m4 113763
Value f4527(Value p_36963, Value s2_36958) { 
return listed({Value((num(s2_36958) * num(element(p_36963, 0.0)))), element(p_36963, 1.0), element(p_36963, 2.0)});
}
Value w4527(const Call& c) { (void)c; const Value s2_36958 = c.fn->held_()[0]; return Value(f4527(c[0], s2_36958)); }
// function 114080
Value w4572(const Call& c) { (void)c;   const Value q2_37141 = c.fn->held_()[0]; const Value P14_37157 = c.fn->held_()[1];   
return ({ Value t71440; t71440 = ({ const Value t71441 = q2_37141; const Value t71442 = get(t71441, NM(644), SITE(44064)); if (t71442.none()) goto L71439; ({ const Value t71443[] = {P14_37157}; call(t71442, t71441, t71443, uint32_t(1)); }); }); L71439: t71440; });
}
// function 151011
Value w4809(const Call& c) { (void)c;   const Value step4_38654 = c.fn->held_()[0];  Value x2_38664 = c[0]; 
return Value(equal(get(x2_38664, NM(49), SITE(46072)), step4_38654));
}
// function 151366
Value w4834(const Call& c) { Globals& G = *now_; (void)c;     Value k2_38734 = c[0]; 
return get(element(G.KITS_90, k2_38734), NM(64), SITE(46296));
}
// begin4 152422
Value f4932(Value s2_39009, Box* CATCH_38979, Value D9_38974, Box* SPARE_38981, Box* TELL_38980, Box* FIXED_38982) { 
if (truthy(get(s2_39009, NM(1983), SITE(46976)))) {
return undefined;
}
bool early2_39010 = less(get(s2_39009, NM(1900), SITE(46977)), CATCH_38979->v, 2);
(void)({ const Value t75576 = made(SHAPE(738), {Value((({ Value t75575 = (early2_39010 ? Value((num(get(s2_39009, NM(395), SITE(46978))) - 1.0)) : get(s2_39009, NM(395), SITE(46979))); (num(t75575) * num(get(D9_38974, NM(1995), SITE(46980)))); }) + 1.0)), Value(object()), Value(object()), TX(2), Value(0.0), Value(array()), TX(2), Value(object())}); set(s2_39009, NM(1983), t75576, SITE(46981)); t75576; });
if ((early2_39010 && less(get(s2_39009, NM(1900), SITE(46982)), Value(1.0), 1))) {
{
const Value t75577 = f4930(get(s2_39009, NM(1900), SITE(46983)), SPARE_38981, TELL_38980, FIXED_38982); needObject(t75577); Value plan8_39011 = get(t75577, NM(445), SITE(46984)); Value gone2_39012 = get(t75577, NM(928), SITE(46985));
(void)({ const Value t75578 = plan8_39011; set(get(s2_39009, NM(1983), SITE(46986)), NM(445), t75578, SITE(46987)); t75578; });
for (Walk t75579(gone2_39012); t75579.next();) { Value id_39013 = t75579.now();
(void)({ const Value t75580 = TX(2); put(get(get(s2_39009, NM(1983), SITE(46988)), NM(1902), SITE(46989)), id_39013, t75580); t75580; });
}
if (truthy(({ const Value t75581 = gone2_39012; ({ const Value t75582[] = {TX(2972)}; invoke(t75581, NM(277), SITE(46990), t75582, uint32_t(1)); }); }))) {
(void)({ const double t75583 = 0.0; set(get(get(s2_39009, NM(1983), SITE(46991)), NM(181), SITE(46992)), NM(269), Value(t75583), SITE(46993)); t75583; });
}
}
}
if (!early2_39010) {
{
(void)({ const Value t75584 = D9_38974; ({ const Value t75585[] = {s2_39009, TX(2978)}; invoke(t75584, NM(476), SITE(46994), t75585, uint32_t(2)); }); });
}
}
return undefined;
}
Value w4932(const Call& c) { (void)c; Box* CATCH_38979 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D9_38974 = c.fn->held_()[1]; Box* SPARE_38981 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* TELL_38980 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* FIXED_38982 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f4932(c[0], CATCH_38979, D9_38974, SPARE_38981, TELL_38980, FIXED_38982)); }
// function 152378
Value w4951(const Call& c) { (void)c;     Value a2_39075 = c[0]; Value b_39076 = c[1]; 
return Value(({ Value t75744 = element(a2_39075, 1.0); (num(t75744) - num(element(b_39076, 1.0))); }));
}
// function 153393
Value w5044(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39378 = c.fn->held_()[0]; const Value s2_39376 = c.fn->held_()[1];  Value i_39389 = c[0]; 
return Value(((!equal(i_39389, Value(15.0)) && ({ Value t76766 = get(element(G.CARS4_4610, i_39389), NM(1947), SITE(48019)); less(t76766, add(t_39378, Value(1.0)), 2); })) && (less(get(element(G.CARS4_4610, i_39389), NM(2015), SITE(48020)), Value(60000.0), 0) || less(get(s2_39376, NM(64), SITE(48021)), Value(35.0), 3))));
}
// offer 153420
Value f5049(Value s2_39397, Value id_39398, Value car3_39399) { Globals& G = *now_; 
Value r_39400 = element(G.RIVALS_4663, id_39398); Value m3_39401 = element(get(s2_39397, NM(1950), SITE(48028)), id_39398); double theirs_39402 = ({ Value t76774 = element(get(({ Value t76773 = G.T3_4615; element(t76773, get(r_39400, NM(110), SITE(48029))); }), NM(1860), SITE(48030)), 0.0); (num(t76774) * num(get(r_39400, NM(854), SITE(48031)))); }); Value thinks_39403 = ({ const Value t76778 = ({ const Value t76775[] = {s2_39397, get(car3_39399, NM(110), SITE(48032)), Value(0.0)}; call(G.shownPace_4773, undefined, t76775, uint32_t(3)); }); !t76778.none() ? t76778 : Value(({ double t76777 = f4984(car3_39399, Value(0.0), undefined); (t76777 * num(({ const Value t76776[] = {s2_39397, Value(0.975), Value(1.03)}; call(G.between5_4605, undefined, t76776, uint32_t(3)); }))); })); }); Value start3_39404 = ({ const Value t76779[] = {({ const Value t76780[] = {Value(({ double t76784 = ({ double t76782 = (num(thinks_39403) - theirs_39402); (t76782 - num(({ const Value t76781[] = {id_39398, m3_39401, s2_39397}; call(G.edgeOf3_4665, undefined, t76781, uint32_t(3)); }))); }); (t76784 + (0.05 * num(({ const Value t76783[] = {s2_39397}; call(G.bell4_4603, undefined, t76783, uint32_t(1)); })))); })), Value((-1.6)), Value(1.6)}; call(G.clamp29_4595, undefined, t76780, uint32_t(3)); })}; call(G.r2_4596, undefined, t76779, uint32_t(1)); }); Value says_39405 = ({ const Value t76785[] = {({ double t76786 = (theirs_39402 - num(get(r_39400, NM(196), SITE(48033)))); add(Value(t76786), get(r_39400, NM(2085), SITE(48034))); })}; call(G.r2_4596, undefined, t76785, uint32_t(1)); });
double stake_39406 = Jmax(50.0, num(({ const Value t76787[] = {Value(({ Value t76791 = get(m3_39401, NM(2018), SITE(48035)); Jmin(num(t76791), ({ double t76790 = ({ Value t76789 = ({ const Value t76788[] = {s2_39397, listed({Value(50.0), Value(100.0), Value(200.0), Value(300.0), Value(500.0)})}; call(G.pick4_4604, undefined, t76788, uint32_t(2)); }); (num(t76789) * (1.0 + (num(get(s2_39397, NM(64), SITE(48036))) / 60.0))); }); (t76790 * (less(get(m3_39401, NM(2041), SITE(48037)), Value(2.0), 1) ? 1.6 : 1.0)); })); }))}; call(G.round52_4600, undefined, t76787, uint32_t(1)); }))); Value pink_39407 = ({ const Value t76799 = ({ const Value t76795 = ({ const bool t76794 = (((less(get(m3_39401, NM(2041), SITE(48038)), Value(4.0), 3) && less(get(m3_39401, NM(4), SITE(48039)), Value(2.0), 3)) && less(get(m3_39401, NM(183), SITE(48040)), Value(2.0), 3)) && !truthy(({ Value t76792 = get(s2_39397, NM(1925), SITE(48041)); element(t76792, add(TX(2067), get(s2_39397, NM(395), SITE(48042)))); }))); !t76794 ? Value(t76794) : ({ Value t76793 = G.CARS4_4610; element(t76793, get(r_39400, NM(110), SITE(48043))); }); }); !truthy(t76795) ? t76795 : Value(!truthy(get(car3_39399, NM(2086), SITE(48044)))); }); !truthy(t76799) ? t76799 : Value(({ double t76798 = std::fabs(({ double t76797 = f4983(car3_39399); (t76797 - num(get(({ Value t76796 = G.CARS4_4610; element(t76796, get(r_39400, NM(110), SITE(48045))); }), NM(2011), SITE(48046)))); })); (t76798 < (0.35 * f4983(car3_39399))); })); });
return made(SHAPE(779), {id_39398, get(car3_39399, NM(49), SITE(48047)), Value(stake_39406), Value((Jround((num(start3_39404) * 20.0)) / 20.0)), says_39405, Value(0.0), pink_39407, Value(0.0), ({ const Value t76800[] = {Value((0.1 * num(({ const Value t76801[] = {s2_39397}; call(G.bell4_4603, undefined, t76801, uint32_t(1)); }))))}; call(G.r3_4597, undefined, t76800, uint32_t(1)); })});
}
// grudgeOffers 153425
Value f5050(Value s2_39408) { Globals& G = *now_; 
Value car3_39409 = element(({ const Value t76804 = ({ const Value t76802 = get(s2_39408, NM(1391), SITE(48048)); ({ const Value t76803[] = {Value(function(w5051, "", 1, {s2_39408}, 2))}; invoke(t76802, NM(52), SITE(48049), t76803, uint32_t(1)); }); }); ({ const Value t76805[] = {Value(function(w5052, "", 2, {}, 2))}; invoke(t76804, NM(67), SITE(48050), t76805, uint32_t(1)); }); }), 0.0);
if (!truthy(car3_39409)) {
return Value(array());
}
Value now4_39410 = ({ const Value t76806[] = {s2_39408}; call(G.stamp2_4713, undefined, t76806, uint32_t(1)); }); Value out10_39411 = Value(array());
for (Walk t76807(({ const Value t76808[] = {s2_39408, ({ const Value t76809 = global(NM(50), SITE(48051)); ({ const Value t76810[] = {G.RIVALS_4663}; invoke(t76809, NM(442), SITE(48052), t76810, uint32_t(1)); }); })}; call(G.shuffle_4607, undefined, t76808, uint32_t(2)); })); t76807.next();) { Value id_39415 = t76807.now();
{
Value r_39416 = element(G.RIVALS_4663, id_39415); Value m3_39417 = element(get(s2_39408, NM(1950), SITE(48053)), id_39415);
if ((((less(lengthOf(out10_39411, SITE(48054)), Value(2.0), 3) || less(get(m3_39417, NM(924), SITE(48055)), now4_39410, 1)) || less(get(m3_39417, NM(2018), SITE(48056)), Value(50.0), 0)) || less(get(m3_39417, NM(2043), SITE(48057)), now4_39410, 1))) {
continue;
}
double theirs_39418 = ({ Value t76812 = element(get(({ Value t76811 = G.T3_4615; element(t76811, get(r_39416, NM(110), SITE(48058))); }), NM(1860), SITE(48059)), 0.0); (num(t76812) * num(get(r_39416, NM(854), SITE(48060)))); }); double mine5_39419 = f4984(car3_39409, Value(0.0), undefined); double gap3_39420 = (theirs_39418 - mine5_39419);
if (((std::fabs(gap3_39420) > 1.6) && ({ Value t76813 = get(r_39416, NM(110), SITE(48061)); !equal(t76813, get(car3_39409, NM(110), SITE(48062))); }))) {
continue;
}
if (!truthy(({ const Value t76814[] = {s2_39408, Value(({ double t76817 = ({ double t76815 = (0.06 + (0.12 * Jmin(4.0, num(get(m3_39417, NM(2041), SITE(48063)))))); (t76815 + (num(get(s2_39408, NM(64), SITE(48064))) / 500.0)); }); (t76817 + (((num(now4_39410) - num(({ const Value t76816 = get(get(s2_39408, NM(1925), SITE(48065)), NM(1125), SITE(48066)); truthy(t76816) ? t76816 : Value((-9.0)); }))) < 3.0) ? 0.1 : 0.0)); }))}; call(G.hit_4606, undefined, t76814, uint32_t(2)); }))) {
continue;
}
(void)({ const Value t76818 = out10_39411; ({ const Value t76819[] = {f5049(s2_39408, id_39415, car3_39409)}; invoke(t76818, NM(2), SITE(48067), t76819, uint32_t(1)); }); });
}
}
return out10_39411;
}
// function 155534
Value w5192(const Call& c) { (void)c;   const Value can5_39913 = c.fn->held_()[0];  Value r_39917 = c[0]; 
return Value(!equal(r_39917, element(can5_39913, 0.0)));
}
// function 155540
Value w5197(const Call& c) { (void)c;     Value r_39922 = c[0]; 
return Value((equal(get(get(r_39922, NM(554), SITE(50274)), NM(56), SITE(50275)), TX(3229)) && !truthy(get(r_39922, NM(854), SITE(50276)))));
}
// plan3 156456
Value f5239(Value i_40102, Value wide4_40103, Value G16_40104) { Globals& G = *now_; if (missing(wide4_40103)) wide4_40103 = Value(0.0); 
Value A3_40105 = element(G.ART_1313, i_40102); double c2_40106 = (num(({ Value t79441 = get(A3_40105, NM(534), SITE(50584)); add(t79441, get(A3_40105, NM(532), SITE(50585))); })) / 2.0); double h4_40107 = Jmax(1.95, (num(lengthOf(A3_40105, SITE(50586))) / 2.0)); double l_40108 = ((c2_40106 - h4_40107) - 0.22); double r_40109 = ((c2_40106 + h4_40107) + 0.2); Value W8_40110 = Value(array());
(void)f5240(TX(1814), (l_40108 - 1.66), 0.0, TX(2409), undefined, W8_40110);
(void)f5240(TX(3780), (l_40108 - 1.42), 0.155, TX(1814), undefined, W8_40110);
(void)f5240(TX(3781), (l_40108 - 0.52), 0.88, TX(1814), undefined, W8_40110);
(void)f5240(TX(3782), (l_40108 - 1.6), 0.88, TX(1814), undefined, W8_40110);
(void)f5240(TX(3783), (l_40108 - 1.2), 0.88, TX(1814), undefined, W8_40110);
(void)f5240(TX(3784), (l_40108 - 0.98), 0.88, TX(1814), made(SHAPE(196), {listed({Value(0.36), Value(0.15)})}), W8_40110);
(void)f5240(TX(3785), (l_40108 - 1.62), 1.3, TX(1078), undefined, W8_40110);
(void)f5240(TX(3786), (c2_40106 - 2.2), 1.62, TX(1078), undefined, W8_40110);
(void)f5240(TX(3787), (c2_40106 - 0.68), 1.7, TX(1078), undefined, W8_40110);
(void)f5240(TX(1229), (c2_40106 - 0.08), 2.28, TX(1078), undefined, W8_40110);
(void)f5240(TX(3788), (c2_40106 - 0.02), 1.78, TX(1078), made(SHAPE(196), {listed({Value(0.62), Value(0.36)})}), W8_40110);
(void)f5240(TX(150), (c2_40106 + 0.92), 2.02, TX(1078), undefined, W8_40110);
(void)f5240(TX(3789), (c2_40106 + 0.96), 2.05, TX(150), made(SHAPE(196), {listed({Value(0.42), Value(0.27)})}), W8_40110);
(void)f5240(TX(3790), (c2_40106 + 1.44), 2.05, TX(150), made(SHAPE(196), {listed({Value(0.62), Value(0.2)})}), W8_40110);
(void)f5240(TX(3791), (c2_40106 + 1.12), 1.52, TX(1078), made(SHAPE(196), {listed({Value(0.38), Value(0.38)})}), W8_40110);
(void)f5240(TX(3792), (c2_40106 + 1.72), 1.52, TX(1078), made(SHAPE(196), {listed({Value(0.42), Value(0.3)})}), W8_40110);
(void)f5240(TX(809), r_40109, 0.0, TX(2409), undefined, W8_40110);
(void)f5240(TX(3793), (r_40109 - 0.01), 0.88, TX(809), undefined, W8_40110);
(void)f5240(TX(797), (r_40109 + 0.1), 2.2, TX(1078), undefined, W8_40110);
(void)f5240(TX(3794), (r_40109 + 0.78), 1.12, TX(1078), undefined, W8_40110);
(void)f5240(TX(3795), (r_40109 + 0.74), 1.0, TX(1078), made(SHAPE(196), {listed({Value(0.34), Value(0.03)})}), W8_40110);
(void)f5240(TX(3796), (r_40109 + 0.87), 1.03, TX(3795), made(SHAPE(196), {listed({Value(0.082), Value(0.095)})}), W8_40110);
(void)f5240(TX(3797), (r_40109 + 0.68), 0.0, TX(2409), undefined, W8_40110);
(void)f5240(TX(2151), (r_40109 + 1.5), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.65), Value(0.41)})}), W8_40110);
(void)f5240(TX(3798), (r_40109 + 1.55), 0.41, TX(2151), undefined, W8_40110);
(void)f5240(TX(3799), (r_40109 + 1.97), 0.41, TX(2151), made(SHAPE(837), {TX(694)}), W8_40110);
(void)f5240(TX(3800), (r_40109 + 1.44), 1.1, TX(1078), undefined, W8_40110);
if (less(wide4_40103, Value(0.7), 1)) {
{
(void)f5240(TX(3801), (l_40108 - 2.42), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.65), Value(1.03)})}), W8_40110);
(void)f5240(TX(3802), (l_40108 - 2.36), 1.55, TX(1078), made(SHAPE(196), {listed({Value(0.52), Value(0.72)})}), W8_40110);
}
}
if (less(wide4_40103, Value(1.6), 1)) {
(void)f5240(TX(3803), (r_40109 + 2.5), 0.0, TX(2409), undefined, W8_40110);
}
if (less(wide4_40103, Value(2.6), 1)) {
(void)f5240(TX(687), (r_40109 + 2.95), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.92), Value(2.05)})}), W8_40110);
}
return made(SHAPE(838), {W8_40110, ({ const Value t79442 = global(NM(50), SITE(50587)); ({ const Value t79443[] = {({ const Value t79444 = W8_40110; ({ const Value t79445[] = {Value(function(w5241, "", 1, {}, 2))}; invoke(t79444, NM(16), SITE(50588), t79445, uint32_t(1)); }); })}; invoke(t79442, NM(1082), SITE(50589), t79443, uint32_t(1)); }); }), Value(l_40108), Value(r_40109), Value(c2_40106), listed({Value(Jmin((c2_40106 - 1.65), (truthy(({ const Value t79449 = ({ Value t79447; t79447 = ({ const Value t79448 = G16_40104; if (t79448.none()) goto L79446; get(t79448, NM(2168), SITE(50591)); }); L79446: t79447; }); !truthy(t79449) ? t79449 : get(G16_40104, NM(930), SITE(50592)); })) ? (num(get(G16_40104, NM(1915), SITE(50590))) - 0.75) : 9000000000.0))), Value(Jmax((c2_40106 + 1.65), num((truthy(({ const Value t79453 = ({ Value t79451; t79451 = ({ const Value t79452 = G16_40104; if (t79452.none()) goto L79450; get(t79452, NM(2168), SITE(50594)); }); L79450: t79451; }); !truthy(t79453) ? t79453 : get(G16_40104, NM(930), SITE(50595)); })) ? add(get(G16_40104, NM(1915), SITE(50593)), Value(0.75)) : Value((-9000000000.0))))))}), listed({Value((c2_40106 - 1.35)), Value((c2_40106 + 1.15))}), Value((r_40109 + 0.4))});
}
Value w5239(const Call& c) { (void)c;  return Value(f5239(c[0], c[1], c[2])); }
// put6 157131
Value f5303(Value id_40314, Value x_40315, double y_40316, Value on13_40317, Value more7_40318, Value W8_40305) { Globals& G = *now_; 
const Value t79928 = listOf(({ const Value t79927 = ({ const Value t79926 = ({ Value t79919; t79919 = ({ const Value t79920 = more7_40318; if (t79920.none()) goto L79918; get(t79920, NM(177), SITE(50903)); }); L79918: t79919; }); truthy(t79926) ? t79926 : ({ Value t79925 = G.SIZE4_4908; element(t79925, ({ const Value t79924 = ({ Value t79922; t79922 = ({ const Value t79923 = more7_40318; if (t79923.none()) goto L79921; get(t79923, NM(2167), SITE(50904)); }); L79921: t79922; }); truthy(t79924) ? t79924 : id_40314; })); }); }); truthy(t79927) ? t79927 : listed({Value(0.3), Value(0.3)}); })); Value w_40319 = element(t79928, 0.0); Value h4_40320 = element(t79928, 1.0);
(void)({ const Value t79929 = W8_40305; ({ const Value t79930[] = {({ Obj* t79931 = object(7); t79931->put(NM(49), id_40314); t79931->put(NM(7), x_40315); t79931->put(NM(8), Value(y_40316)); t79931->put(NM(4), w_40319); t79931->put(NM(182), h4_40320); t79931->put(NM(101), on13_40317); copyInto(t79931, more7_40318); Value{t79931}; })}; invoke(t79929, NM(2), SITE(50905), t79930, uint32_t(1)); }); });
return undefined;
}
// hang2 157158
Value f5307(Value id_40333, Value f3_40334, Value P14_40325, Value p_40331, Value X_40329, Value B12_40330, Value k_40328) { 
Value q2_40335 = element(get(P14_40325, NM(53), SITE(50918)), id_40333);
if (truthy(q2_40335)) {
(void)({ const Value t79939 = p_40331; ({ const Value t79940[] = {({ const Value t79941[] = {get(q2_40335, NM(7), SITE(50919))}; call(X_40329, undefined, t79941, uint32_t(1)); }), Value((num(B12_40330) - (num(get(q2_40335, NM(8), SITE(50920))) * num(k_40328)))), f3_40334}; invoke(t79939, NM(53), SITE(50921), t79940, uint32_t(3)); }); });
}
return undefined;
}
// onStand 157190
Value f5317(Value p_40348, Value u_40349) { 
(void)({ const Value t79977 = p_40348; ({ const Value t79978[] = {Value(0.48), Value(0.55), Value(0.5)}; invoke(t79977, NM(315), SITE(50952), t79978, uint32_t(3)); }); });
(void)({ const Value t79979 = p_40348; ({ const Value t79980[] = {listed({listed({Value(0.02), Value(0.06)}), listed({Value(0.94), Value(0.06)})}), TX(1636), Value(0.05)}; invoke(t79979, NM(255), SITE(50953), t79980, uint32_t(3)); }); });
(void)({ const Value t79981 = p_40348; ({ const Value t79982[] = {listed({listed({Value(0.86), Value(0.06)}), listed({Value(0.86), Value(0.86)}), listed({Value(0.74), Value(0.86)})}), TX(1636), Value(0.055)}; invoke(t79981, NM(255), SITE(50954), t79982, uint32_t(3)); }); });
for (Walk t79983(listed({Value(0.02), Value(0.94)})); t79983.next();) { Value q2_40350 = t79983.now();
(void)({ const Value t79984 = p_40348; ({ const Value t79985[] = {q2_40350, Value(0.035), Value(0.035), TX(232)}; invoke(t79984, NM(112), SITE(50955), t79985, uint32_t(4)); }); });
}
(void)({ const Value t79986 = p_40348; ({ const Value t79987[] = {Value(0.42), Value(0.62), Value(function(w5318, "", 1, {u_40349}, 2))}; invoke(t79986, NM(431), SITE(50956), t79987, uint32_t(3)); }); });
return undefined;
}
// dim12 158120
Value f5395(Value c2_40641, Value d_40635) { Globals& G = *now_; 
return ({ const Value t80643[] = {({ const Value t80644 = c2_40641; ({ const Value t80645[] = {Value(function(w5396, "", 1, {d_40635}, 2))}; invoke(t80644, NM(16), SITE(51298), t80645, uint32_t(1)); }); })}; call(G.css10_4985, undefined, t80643, uint32_t(1)); });
}
// function 158895
Value w5464(const Call& c) { (void)c;   const Value dim12_40810 = c.fn->held_()[0];  Value p2_40896 = c[0]; 
(void)({ const Value t81321 = p2_40896; ({ const Value t81322[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t81321, NM(315), SITE(51667), t81322, uint32_t(3)); }); });
for (Walk t81323(listed({Value(0.12), Value(0.66)})); t81323.next();) { Value a2_40897 = t81323.now();
(void)({ const Value t81324 = p2_40896; ({ const Value t81325[] = {a2_40897, Value(0.06), Value(0.055), TX(210)}; invoke(t81324, NM(112), SITE(51668), t81325, uint32_t(4)); }); });
}
(void)({ const Value t81326 = p2_40896; ({ const Value t81327[] = {listed({listed({Value(0.1), Value(0.12)}), listed({Value(0.7), Value(0.14)})}), ({ const Value t81328[] = {TX(1697)}; call(dim12_40810, undefined, t81328, uint32_t(1)); }), Value(0.02)}; invoke(t81326, NM(183), SITE(51669), t81327, uint32_t(3)); }); });
(void)({ const Value t81329 = p2_40896; ({ const Value t81330[] = {listed({listed({Value(0.7), Value(0.14)}), listed({Value(0.62), Value(0.5)})}), ({ const Value t81331[] = {TX(1697)}; call(dim12_40810, undefined, t81331, uint32_t(1)); }), Value(0.02)}; invoke(t81329, NM(183), SITE(51670), t81330, uint32_t(3)); }); });
(void)({ const Value t81332 = p2_40896; ({ const Value t81333[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value(0.72), Value(0.8)}), listed({Value(0.64), Value(0.48)}), listed({Value(0.12), Value(0.48)})}), Value(0.0), ({ const Value t81334[] = {TX(1697)}; call(dim12_40810, undefined, t81334, uint32_t(1)); }), Value(0.016)}; invoke(t81332, NM(221), SITE(51671), t81333, uint32_t(4)); }); });
{ double n3_40898 = 1.0;
for (; (n3_40898 < 7.0); (n3_40898 = (n3_40898 + 1.0))) {
(void)({ const Value t81336 = p2_40896; ({ const Value t81337[] = {listed({listed({Value((0.04 + (n3_40898 * 0.1))), Value((0.91 - (n3_40898 * 0.017)))}), listed({Value((0.12 + (n3_40898 * 0.075))), Value(0.48)})}), ({ const Value t81338[] = {TX(1697)}; call(dim12_40810, undefined, t81338, uint32_t(1)); }), Value(0.007)}; invoke(t81336, NM(183), SITE(51672), t81337, uint32_t(3)); }); });
} }
(void)({ const Value t81339 = p2_40896; ({ const Value t81340[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value((-0.04)), Value(1.0)})}), ({ const Value t81341[] = {TX(4068)}; call(dim12_40810, undefined, t81341, uint32_t(1)); }), Value(0.026)}; invoke(t81339, NM(183), SITE(51673), t81340, uint32_t(3)); }); });
(void)({ const Value t81342 = p2_40896; ({ const Value t81343[] = {Value(0.3), Value(0.5), Value(function(w5465, "", 1, {}, 2)), Value(0.5), Value(0.55)}; invoke(t81342, NM(431), SITE(51674), t81343, uint32_t(5)); }); });
return undefined;
}
// at 161246
Value w5722(const Call& c) { (void)c;   const Value v_41632 = c.fn->held_()[0]; const Value z_41639 = c.fn->held_()[1]; const Value y_41640 = c.fn->held_()[2]; const Value d_41629 = c.fn->held_()[3]; const double c22_41637 = num(c.fn->held_()[4]); const Value G16_41631 = c.fn->held_()[5]; const Value m3_41634 = c.fn->held_()[6]; const Value X_41635 = c.fn->held_()[7];  Value t_41642 = c[0]; 
Value run9_41643 = ({ const Value t83212 = v_41632; !truthy(t83212) ? t83212 : Value(less(t_41642, Value(9.1), 1)); }); Value a2_41644 = ({ const Value t83213 = z_41639; ({ const Value t83214[] = {t_41642}; invoke(t83213, NM(53), SITE(52763), t83214, uint32_t(1)); }); }); Value b_41645 = ({ const Value t83215 = y_41640; ({ const Value t83216[] = {t_41642}; invoke(t83215, NM(53), SITE(52764), t83216, uint32_t(1)); }); });
if ((equal(get(d_41629, NM(135), SITE(52765)), TX(1285)) && less(t_41642, Value(c22_41637), 1))) {
(void)({ const Value t83217 = TX(675); set(a2_41644, NM(113), t83217, SITE(52766)); t83217; });
(void)({ const Value t83218 = made(SHAPE(85), {listed({Value(0.27), Value((-0.18))}), listed({Value(0.2), Value((-0.28))})}); set(a2_41644, NM(633), t83218, SITE(52767)); t83218; });
}
return made(SHAPE(935), {made(SHAPE(936), {Value((truthy(run9_41643) ? (0.013 * std::sin((num(t_41642) * 41.0))) : 0.0)), run9_41643, Value(0.0), Value((truthy(v_41632) ? 0.0 : (-0.012)))}), listed({a2_41644, b_41645}), listed({Value(function(w5723, "", 1, {d_41629, G16_41631, v_41632, m3_41634, t_41642, run9_41643, Value(c22_41637), X_41635}, 2))}), Value(function(w5729, "fx", 2, {run9_41643, G16_41631, t_41642}, 2))});
}
// function 164836
Value w5972(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_42671 = c.fn->held_()[0]; const Value s2_42672 = c.fn->held_()[1]; const Value n3_42673 = c.fn->held_()[2];   
return f5730(a2_42671, s2_42672, n3_42673, G.coatOf_4689);
}
// nail 168994
Value f5993(Value x_42815, Value y_42816, Value p_42800) { 
return ({ const Value t85398 = p_42800; ({ const Value t85399[] = {x_42815, y_42816, Value(0.0062), Value(0.005), TX(4710), Value(0.0)}; invoke(t85398, NM(216), SITE(54308), t85399, uint32_t(6)); }); });
}
// back 170317
Value w6004(const Call& c) { Globals& G = *now_; (void)c;     Value p_42844 = c[0]; Value w_42845 = c[1]; Value h4_42846 = c[2]; 
(void)({ const Value t85466[] = {p_42844, w_42845, h4_42846, made(SHAPE(1042), {listed({TX(4729), TX(4730)}), listed({TX(4731), TX(4732)}), TX(4733), TX(4734), Value(1.0), Value(0.34), TX(4735)})}; call(G.strip3_5500, undefined, t85466, uint32_t(4)); });
(void)({ const Value t85467 = p_42844; ({ const Value t85468[] = {Value((-0.1)), Value(0.36), add(w_42845, Value(0.2)), Value(0.16), TX(4736), Value(0.0)}; invoke(t85467, NM(126), SITE(54334), t85468, uint32_t(6)); }); });
return undefined;
}
// called2 173030
Value f6035(Value et_42934, Value v_42935) { Globals& G = *now_; 
Value t_42936 = get(G.host3_5560, NM(939), SITE(54788)); Value rv_42937 = get(G.S36_5579, NM(2343), SITE(54789)); Value mine5_42938 = add(get(t_42936, NM(1470), SITE(54790)), et_42934); Value b_42939 = ({ const Value t85858[] = {get(G.S36_5579, NM(110), SITE(54791))}; call(G.best_5608, undefined, t85858, uint32_t(1)); }); bool foul_42940 = less(get(t_42936, NM(1753), SITE(54792)), Value(0.0), 1); Value won_42941 = (truthy(({ Value t85864; t85864 = get(({ const Value t85865 = get(G.S36_5579, NM(1783), SITE(54795)); if (t85865.none()) goto L85863; get(t85865, NM(336), SITE(54796)); }), NM(1982), SITE(54797)); L85863: t85864; })) ? ({ const Value t85859 = G.runs4_5831; ({ const Value t85860[] = {({ const Value t85861 = G.runs4_5831; ({ const Value t85862[] = {t_42936}; invoke(t85861, NM(2349), SITE(54793), t85862, uint32_t(1)); }); })}; invoke(t85859, NM(2007), SITE(54794), t85860, uint32_t(1)); }); }) : null); Value d_42942 = (truthy(won_42941) ? Value(({ double t85866 = (truthy(get(won_42941, NM(269), SITE(54798))) ? 1.0 : (-1.0)); (t85866 * num((equal(get(won_42941, NM(2054), SITE(54800)), TX(512)) ? get(won_42941, NM(2055), SITE(54799)) : Value(0.5)))); })) : (truthy(({ const Value t85867 = rv_42937; !truthy(t85867) ? t85867 : Value(!looseEqual(get(rv_42937, NM(467), SITE(54802)), null)); })) ? Value((num(get(rv_42937, NM(467), SITE(54801))) - num(mine5_42938))) : null)); bool rec_42943 = ((!foul_42940 && !truthy(get(get(G.S36_5579, NM(336), SITE(54803)), NM(488), SITE(54804)))) && (!truthy(b_42939) || less(et_42934, get(b_42939, NM(2051), SITE(54805)), 0))); Value out10_42944 = Value(array());
if (truthy(({ const Value t85869 = ({ const bool t85868 = !foul_42940; t85868 ? Value(t85868) : won_42941; }); !truthy(t85869) ? t85869 : Value(!looseEqual(d_42942, null)); }))) {
{
if (((std::fabs(num(d_42942)) < 0.06) && !foul_42940)) {
(void)({ const Value t85870 = out10_42944; ({ const Value t85871[] = {TX(620), Value(0.1)}; invoke(t85870, NM(2), SITE(54806), t85871, uint32_t(2)); }); });
}
(void)({ const Value t85872 = out10_42944; ({ const Value t85873[] = {add((less(d_42942, Value(0.0), 1) ? TX(1403) : TX(4757)), ((std::fabs(num(d_42942)) < 0.06) ? TX(4758) : ((std::fabs(num(d_42942)) > 1.5) ? TX(3471) : TX(2)))), Value(0.12)}; invoke(t85872, NM(2), SITE(54807), t85873, uint32_t(2)); }); });
}
} else {
if ((foul_42940 && !looseEqual(d_42942, null))) {
(void)({ const Value t85874 = out10_42944; ({ const Value t85875[] = {TX(4757), Value(0.12)}; invoke(t85874, NM(2), SITE(54808), t85875, uint32_t(2)); }); });
} else {
if (!foul_42940) {
(void)({ const Value t85876 = out10_42944; ({ const Value t85877[] = {TX(4759), Value(0.15)}; invoke(t85876, NM(2), SITE(54809), t85877, uint32_t(2)); }); });
}
}
}
(void)({ const Value t85878 = out10_42944; ({ const Value t85879[] = {({ const Value t85880 = G.pa_5561; ({ const Value t85881[] = {et_42934, v_42935, Value((less(d_42942, Value(0.0), 1) || (rec_42943 && !!truthy(b_42939)))), Value((less(d_42942, Value(0.0), 0) && !truthy(({ const bool t85882 = rec_42943; !t85882 ? Value(t85882) : b_42939; }))))}; invoke(t85880, NM(2350), SITE(54810), t85881, uint32_t(4)); }); })}; invoke(t85878, NM(2), SITE(54811), t85879, uint32_t(1)); }); });
if (truthy(({ const bool t85883 = rec_42943; !t85883 ? Value(t85883) : b_42939; }))) {
(void)({ const Value t85884 = out10_42944; ({ const Value t85885[] = {Value(0.2), TX(3226)}; invoke(t85884, NM(2), SITE(54812), t85885, uint32_t(2)); }); });
}
(void)({ const Value t85886 = G.pa_5561; ({ const Value t85887[] = {Value(2.0), out10_42944}; invoke(t85886, NM(967), SITE(54813), t85887, uint32_t(2)); }); });
if (((!foul_42940 && !truthy(get(get(G.S36_5579, NM(336), SITE(54814)), NM(488), SITE(54815)))) && less(et_42934, Value((num(get(({ Value t85889 = get(({ Value t85888 = G.cars5_5557; element(t85888, get(G.S36_5579, NM(110), SITE(54816))); }), NM(1337), SITE(54817)); element(t85889, get(G.S36_5579, NM(1337), SITE(54818))); }), NM(1860), SITE(54819))) * 1.35)), 1))) {
(void)({ const Value t85890 = G.pa_5561; ({ const Value t85891[] = {Value(0.0), Value(0.3), TX(4760)}; invoke(t85890, NM(967), SITE(54820), t85891, uint32_t(3)); }); });
}
(void)({ const Value t85892 = G.stand7_5562; ({ const Value t85893[] = {TX(4761), made(SHAPE(1066), {et_42934, v_42935, (foul_42940 ? null : d_42942), Value((rec_42943 && !!truthy(b_42939))), ({ Value t85895; t85895 = ({ const Value t85896 = b_42939; if (t85896.none()) goto L85894; get(t85896, NM(2051), SITE(54821)); }); L85894: t85895; }), Value(foul_42940)})}; invoke(t85892, NM(101), SITE(54822), t85893, uint32_t(2)); }); });
(void)({ const Value t85897[] = {Value(23.0), Value((truthy(({ const bool t85898 = rec_42943; !t85898 ? Value(t85898) : b_42939; })) ? 1.1 : ((looseEqual(d_42942, null) || less(d_42942, Value(0.0), 1)) ? 0.95 : 0.6)))}; call(G.crowd3_5619, undefined, t85897, uint32_t(2)); });
return undefined;
}
// PANELS 23
Value w6109(const Call& c) { Globals& G = *now_; (void)c;      
return G.PANELS_180;
}
// reach 27
Value w6113(const Call& c) { Globals& G = *now_; (void)c;      
return G.reach_184;
}
// plan 518
Value w6168(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t87860 = get(self, NM(77), SITE(56979)); needObject(t87860); Value w_43322 = get(t87860, NM(4), SITE(56980)); Value h4_43323 = get(t87860, NM(182), SITE(56981)); double cols_43324 = Jmax(1.0, Jmin(4.0, std::floor((num(w_43322) / 158.0)))); Value items_43325 = ({ const Value t87861 = get(self, NM(236), SITE(56982)); ({ const Value t87862[] = {Value(function(w6169, "", 1, {}, 2))}; invoke(t87861, NM(472), SITE(56983), t87862, uint32_t(1)); }); });
Value total2_43326 = ({ const Value t87863 = items_43325; ({ const Value t87864[] = {Value(function(w6171, "", 2, {}, 2)), Value(0.0)}; invoke(t87863, NM(498), SITE(56984), t87864, uint32_t(2)); }); });
Box* row7_43327 = box(Value(Jmin(40.0, (num(h4_43323) / (num(total2_43326) / cols_43324))))); Value out10_43328 = undefined;
{ for (; less(row7_43327->v, Value(22.0), 1); (void)(row7_43327->v = Value((num(row7_43327->v) - 0.5)))) {
{
double fit3_43334 = (num(h4_43323) / num(row7_43327->v));
double col_43335 = 0.0; double y_43336 = 0.0;
(void)(out10_43328 = Value(array()));
for (Walk t87866(items_43325); t87866.next();) { Value it_43337 = t87866.now();
{
double k_43338 = (truthy(get(it_43337, NM(115), SITE(56985))) ? 0.72 : 1.0);
if ((({ double t87867 = (y_43336 + k_43338); (t87867 + (truthy(get(it_43337, NM(115), SITE(56986))) ? 1.0 : 0.0)); }) > (fit3_43334 + 0.02))) {
{
(col_43335 = (col_43335 + 1.0));
(void)(y_43336 = 0.0);
}
}
if ((col_43335 >= cols_43324)) {
break;
}
(void)({ const Value t87868 = out10_43328; ({ const Value t87869[] = {({ Obj* t87870 = object(3); copyInto(t87870, it_43337); t87870->put(NM(173), Value(col_43335)); t87870->put(NM(8), Value(({ double t87871 = y_43336; (t87871 * num(row7_43327->v)); }))); Value{t87870}; })}; invoke(t87868, NM(2), SITE(56987), t87869, uint32_t(1)); }); });
(void)(y_43336 = (y_43336 + k_43338));
}
}
if (({ Value t87872 = lengthOf(out10_43328, SITE(56988)); equal(t87872, lengthOf(items_43325, SITE(56989))); })) {
break;
}
}
} }
if (({ Value t87876 = ({ Value t87874; t87874 = ({ const Value t87875 = out10_43328; if (t87875.none()) goto L87873; lengthOf(t87875, SITE(56990)); }); L87873: t87874; }); !equal(t87876, lengthOf(items_43325, SITE(56991))); })) {
{
Value l_43339 = ({ const Value t87877 = items_43325; ({ const Value t87878[] = {Value(function(w6172, "", 1, {}, 2))}; invoke(t87877, NM(52), SITE(56992), t87878, uint32_t(1)); }); });
double n3_43340 = Jmax(1.0, std::floor((num(w_43322) / 112.0))); double room8_43341 = (n3_43340 * Jmax(1.0, std::floor((num(h4_43323) / 19.0))));
if (less(lengthOf(l_43339, SITE(56993)), Value(room8_43341), 1)) {
{
Value twice_43344 = ({ const Value t87881 = ({ const Value t87879 = l_43339; ({ const Value t87880[] = {Value(function(w6173, "", 1, {self}, 2))}; invoke(t87879, NM(52), SITE(56994), t87880, uint32_t(1)); }); }); ({ const Value t87882[] = {Value(0.0), Value((num(lengthOf(l_43339, SITE(56995))) - room8_43341))}; invoke(t87881, NM(211), SITE(56996), t87882, uint32_t(2)); }); });
(void)(l_43339 = ({ const Value t87885 = ({ const Value t87883 = l_43339; ({ const Value t87884[] = {Value(function(w6174, "", 1, {twice_43344}, 2))}; invoke(t87883, NM(52), SITE(56997), t87884, uint32_t(1)); }); }); ({ const Value t87886[] = {Value(0.0), Value(room8_43341)}; invoke(t87885, NM(211), SITE(56998), t87886, uint32_t(2)); }); }));
}
}
double rows3_43342 = std::ceil((num(lengthOf(l_43339, SITE(56999))) / n3_43340));
(void)(row7_43327->v = Value((num(h4_43323) / rows3_43342)));
return made(SHAPE(1083), {Value(n3_43340), Value((num(w_43322) / n3_43340)), row7_43327->v, ({ const Value t87887 = l_43339; ({ const Value t87888[] = {Value(function(w6175, "", 2, {Value(rows3_43342), Value(reinterpret_cast<uint64_t>(row7_43327), 0)}, 2))}; invoke(t87887, NM(16), SITE(57000), t87888, uint32_t(1)); }); })});
}
}
return made(SHAPE(1083), {Value(cols_43324), Value((num(w_43322) / cols_43324)), row7_43327->v, out10_43328});
}
// roomy 646
Value w6182(const Call& c) { (void)c;      
return ({ const Value t87968 = get(get(global(NM(5), SITE(57079)), NM(6), SITE(57080)), NM(18), SITE(57081)); ({ const Value t87969[] = {TX(4820)}; invoke(t87968, NM(2346), SITE(57082), t87969, uint32_t(1)); }); });
}
// flank 650
Value w6186(const Call& c) { Globals& G = *now_; (void)c;     Value w_43390 = c[0]; 
return (truthy(get(G.HUD_63, NM(218), SITE(57102))) ? Value(0.0) : (truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0))) ? call(G.slim_67, undefined, nullptr, uint32_t(0)) : (truthy(get(G.upright_59, NM(2366), SITE(57101))) ? ({ const Value t87981[] = {Value((num(w_43390) * 0.185)), Value(60.0), Value(84.0)}; call(G.clamp_34, undefined, t87981, uint32_t(3)); }) : (truthy(({ const Value t87983 = get(G.low_60, NM(2366), SITE(57100)); !truthy(t87983) ? t87983 : call(G.there_61, undefined, nullptr, uint32_t(0)); })) ? ({ const Value t87982[] = {Value((num(w_43390) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t87982, uint32_t(3)); }) : Value(0.0)))));
}
// function 911
Value w6227(const Call& c) { Globals& G = *now_; (void)c;   const double base10_43579 = num(c.fn->held_()[0]); const Value w_43574 = c.fn->held_()[1]; const bool two7_43576 = truthy(c.fn->held_()[2]); const Value h4_43575 = c.fn->held_()[3];  Value q2_43587 = c[0]; 
(void)({ const Value t88418 = get(G.C_30, NM(48), SITE(57475)); set(q2_43587, NM(25), t88418, SITE(57476)); t88418; });
(void)({ const Value t88419 = q2_43587; ({ const Value t88420[] = {Value(0.0), Value(base10_43579), w_43574, Value(1.0)}; invoke(t88419, NM(44), SITE(57477), t88420, uint32_t(4)); }); });
Value marks5_43588 = (two7_43576 ? listed({listed({Value(0.0), TX(2724)}), listed({Value(0.5), TX(5114)}), listed({Value(1.0), TX(2724)})}) : listed({listed({Value(0.0), TX(2)}), listed({Value(0.25), TX(2)}), listed({Value(0.5), TX(2)}), listed({Value(0.75), TX(2)})}));
if (!two7_43576) {
(void)({ const Value t88421 = listed({TX(5115), TX(5116), TX(2669), TX(3931)}); ({ const Value t88422[] = {Value(function(w6228, "", 2, {q2_43587, w_43574, h4_43575}, 2))}; invoke(t88421, NM(21), SITE(57478), t88422, uint32_t(1)); }); });
}
for (Walk t88423(marks5_43588); t88423.next();) { const Value t88424 = listOf(t88423.now()); Value f3_43591 = element(t88424, 0.0); Value n4_43592 = element(t88424, 1.0);
{
(void)({ const Value t88425 = TX(1485); set(q2_43587, NM(25), t88425, SITE(57479)); t88425; });
if (truthy(({ const Value t88426 = f3_43591; !truthy(t88426) ? t88426 : Value(less(f3_43591, Value(1.0), 0)); }))) {
(void)({ const Value t88427 = q2_43587; ({ const Value t88428[] = {Value((num(w_43574) * num(f3_43591))), Value(0.0), Value(1.0), Value(base10_43579)}; invoke(t88427, NM(44), SITE(57480), t88428, uint32_t(4)); }); });
}
(void)({ const Value t88429[] = {q2_43587, n4_43592, ({ const Value t88430[] = {Value(({ double t88431 = (num(f3_43591) * num(w_43574)); (t88431 + (truthy(f3_43591) ? 0.0 : 0.0)); })), Value(0.0), w_43574}; call(G.clamp_34, undefined, t88430, uint32_t(3)); }), Value((num(h4_43575) - 5.0)), Value(11.0), get(G.C_30, NM(250), SITE(57481)), (equal(f3_43591, Value(0.0)) ? TX(12) : (equal(f3_43591, Value(1.0)) ? TX(9) : TX(11)))}; call(G.label_52, undefined, t88429, uint32_t(7)); });
}
}
return undefined;
}
// function 1395
Value w6290(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_43902 = c.fn->held_()[0];  Value f3_43907 = c[0]; Value i_43908 = c[1]; 
return ({ const Value t89088 = p_43902; ({ Arr* t89089 = array(6); spread(t89089, element(get(self, NM(200), SITE(57931)), i_43908)); t89089->push(Value(20.0)); t89089->push(Value((-125.0))); t89089->push(Value(125.0)); t89089->push(f3_43907); t89089->push(TX(5295)); const Value t89089r = invoke(t89088, NM(2513), SITE(57932), t89089->a, uint32_t(t89089->n)); keep(t89089); t89089r; }); });
}
// weave 4480
Value w6530(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// Y 5706
Value w6629(const Call& c) { (void)c;     Value f3_46045 = c[0]; 
return Value((60.0 - (104.0 * num(f3_46045))));
}
// function 5724
Value w6634(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_46062 = c.fn->held_()[0]; const Value S37_46060 = c.fn->held_()[1]; const Value p_46059 = c.fn->held_()[2];  Value i_46064 = c[0]; Value f3_46065 = c[1]; 
if (truthy(({ const Value t94567 = v_46062; ({ const Value t94568[] = {Value((num(f3_46065) * num(get(S37_46060, NM(288), SITE(61282)))))}; invoke(t94567, NM(204), SITE(61283), t94568, uint32_t(1)); }); }))) {
(void)({ const Value t94569 = self; ({ const Value t94570[] = {p_46059, f3_46065, (({ double t94571 = (num(f3_46065) * num(get(S37_46060, NM(288), SITE(61284)))); less(Value(t94571), get(S37_46060, NM(1097), SITE(61285)), 3); }) ? TX(5846) : TX(5902))}; invoke(t94569, NM(1601), SITE(61286), t94570, uint32_t(3)); }); });
}
return undefined;
}
// X 6056
Value w6674(const Call& c) { (void)c;     Value f3_46219 = c[0]; 
return Value(((-132.0) + (152.0 * num(f3_46219))));
}
// pos 6103
Value w6682(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_46243 = c[0]; Value r_46244 = c[1]; 
return listed({({ const Value t95113 = self; ({ const Value t95114[] = {({ const Value t95115[] = {Value((num(r_46244) / num(get(S37_46243, NM(288), SITE(61643)))))}; call(G.clamp2_96, undefined, t95115, uint32_t(1)); })}; invoke(t95113, NM(83), SITE(61644), t95114, uint32_t(1)); }); }), Value((-10.0)), Value(0.0), Value((-1.0))});
}
// live 6145
Value w6687(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46263 = c[0]; Value S37_46264 = c[1]; Value D9_46265 = c[2]; Value v_46266 = c[3]; 
Value x_46267 = get(p_46263, NM(7), SITE(61674));
(void)({ const Value t95168 = x_46267; invoke(t95168, NM(31), SITE(61675), nullptr, uint32_t(0)); });
(void)({ const Value t95169 = x_46267; invoke(t95169, NM(159), SITE(61676), nullptr, uint32_t(0)); });
(void)({ const Value t95170 = x_46267; ({ const Value t95171[] = {Value((-83.0)), Value((-80.0)), Value(94.0), Value(160.0)}; invoke(t95170, NM(214), SITE(61677), t95171, uint32_t(4)); }); });
(void)({ const Value t95172 = x_46267; invoke(t95172, NM(290), SITE(61678), nullptr, uint32_t(0)); });
(void)({ const Value t95173 = p_46263; ({ const Value t95174[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), ({ const Value t95175 = p_46263; ({ const Value t95176[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(6260), TX(5507), TX(6261), TX(5507), TX(6260)}; invoke(t95175, NM(1062), SITE(61679), t95176, uint32_t(9)); }); })}; invoke(t95173, NM(214), SITE(61680), t95174, uint32_t(5)); }); });
{ double q2_46268 = 0.0;
for (; ({ double t95179 = q2_46268; less(Value(t95179), add(get(S37_46264, NM(288), SITE(61682)), Value(1.0)), 2); }); (void)(q2_46268 = ({ double t95177 = q2_46268; (t95177 + (num(get(S37_46264, NM(2534), SITE(61681))) / 5.0)); }))) {
{
const Value t95182 = listOf(({ const Value t95180 = self; ({ const Value t95181[] = {S37_46264, Value(q2_46268), get(v_46266, NM(0), SITE(61683))}; invoke(t95180, NM(241), SITE(61684), t95181, uint32_t(3)); }); })); Value a2_46269 = element(t95182, 0.0); Value y_46270 = element(t95182, 1.0);
if ((std::fabs(num(a2_46269)) > 1.4)) {
continue;
}
double c2_46271 = std::cos(num(a2_46269)); bool b_46272 = (Jmod(Jround(({ double t95183 = q2_46268; (t95183 / (num(get(S37_46264, NM(2534), SITE(61685))) / 5.0)); })), 5.0) == 0.0); bool red_46273 = ({ double t95184 = q2_46268; (t95184 >= (num(get(S37_46264, NM(1097), SITE(61686))) - 1.0)); });
(void)({ const double t95185 = (0.25 + (0.75 * c2_46271)); set(x_46267, NM(45), Value(t95185), SITE(61687)); t95185; });
(void)({ const Value t95186 = p_46263; ({ const Value t95187[] = {Value((-83.0)), Value((num(y_46270) - (1.4 * c2_46271))), Value((b_46272 ? 22.0 : 11.0)), Value((2.8 * c2_46271)), (red_46273 ? TX(5497) : TX(6258))}; invoke(t95186, NM(214), SITE(61688), t95187, uint32_t(5)); }); });
if ((b_46272 && (((c2_46271 * 34.0) * num(get(p_46263, NM(135), SITE(61689)))) > 9.0))) {
{
(void)({ const Value t95188 = x_46267; invoke(t95188, NM(31), SITE(61690), nullptr, uint32_t(0)); });
(void)({ const Value t95189 = x_46267; ({ const Value t95190[] = {Value((-16.0)), y_46270}; invoke(t95189, NM(180), SITE(61691), t95190, uint32_t(2)); }); });
(void)({ const Value t95191 = x_46267; ({ const Value t95192[] = {Value(1.0), Value(c2_46271)}; invoke(t95191, NM(155), SITE(61692), t95192, uint32_t(2)); }); });
(void)({ const Value t95193 = p_46263; ({ const Value t95194[] = {Value(({ double t95195 = q2_46268; (t95195 / num(get(S37_46264, NM(2510), SITE(61693)))); })), Value(0.0), Value(0.0), Value(34.0), (red_46273 ? TX(6259) : TX(6258)), ({ Obj* t95196 = object(2); copyInto(t95196, G.SANS_126); t95196->put(NM(2462), Value(46.0)); Value{t95196}; })}; invoke(t95193, NM(2507), SITE(61694), t95194, uint32_t(6)); }); });
(void)({ const Value t95197 = x_46267; invoke(t95197, NM(38), SITE(61695), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const double t95198 = 1.0; set(x_46267, NM(45), Value(t95198), SITE(61696)); t95198; });
(void)({ const Value t95199 = x_46267; invoke(t95199, NM(38), SITE(61697), nullptr, uint32_t(0)); });
(void)({ const Value t95200 = p_46263; ({ const Value t95201[] = {TX(5385), Value(2.6), Value((-90.0)), Value(0.0), Value(18.0), Value(0.0)}; invoke(t95200, NM(48), SITE(61698), t95201, uint32_t(6)); }); });
(void)({ const Value t95202 = p_46263; ({ const Value t95203[] = {listed({Value(18.0), Value(0.0), Value(28.0), Value((-7.0)), Value(28.0), Value(7.0)}), Value(0.0), TX(5385)}; invoke(t95202, NM(278), SITE(61699), t95203, uint32_t(3)); }); });
(void)({ const Value t95204 = p_46263; ({ const Value t95205[] = {get(v_46266, NM(35), SITE(61700)), Value(73.0), Value((-62.0)), Value(26.0), ({ const Value t95206 = v_46266; ({ const Value t95207[] = {TX(6258), TX(6257)}; invoke(t95206, NM(239), SITE(61701), t95207, uint32_t(2)); }); }), ({ Obj* t95208 = object(2); copyInto(t95208, G.SANS_126); t95208->put(NM(2462), Value(40.0)); Value{t95208}; })}; invoke(t95204, NM(2507), SITE(61702), t95205, uint32_t(6)); }); });
(void)({ const Value t95209 = p_46263; ({ const Value t95210[] = {get(v_46266, NM(899), SITE(61703)), Value(73.0), Value((-2.0)), Value(20.0), TX(6258), ({ Obj* t95211 = object(2); copyInto(t95211, G.SANS_126); t95211->put(NM(2462), Value(52.0)); Value{t95211}; })}; invoke(t95209, NM(2507), SITE(61704), t95210, uint32_t(6)); }); });
(void)({ const Value t95212 = p_46263; ({ const Value t95213[] = {get(v_46266, NM(2516), SITE(61705)), Value(73.0), Value(18.0), Value(8.6), TX(5768), made(SHAPE(1115), {Value(50.0)})}; invoke(t95212, NM(37), SITE(61706), t95213, uint32_t(6)); }); });
return undefined;
}
// quiet 6450
Value w6716(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_46381 = get(self, NM(217), SITE(61955));
return Value((((((less(get(G.EYE_73, NM(30), SITE(61956)), Value(0.0), 1) && !truthy(get(self, NM(30), SITE(61957)))) && less(global(NM(10), SITE(61958)), Value(520.0), 2)) && !truthy(get(D9_46381, NM(1954), SITE(61959)))) && !truthy(get(D9_46381, NM(2536), SITE(61960)))) && !truthy(({ const Value t95570 = G.DIGITAL_142; ({ const Value t95571[] = {({ const Value t95572 = G.DIALS_134; ({ const Value t95573[] = {D9_46381}; invoke(t95572, NM(357), SITE(61961), t95573, uint32_t(1)); }); })}; invoke(t95570, NM(57), SITE(61962), t95571, uint32_t(1)); }); }))));
}
// squat 6454
Value w6717(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const bool t95576 = less(get(get(self, NM(77), SITE(61963)), NM(182), SITE(61964)), Value(140.0), 0); t95576 ? Value(t95576) : ({ const Value t95575 = ({ const bool t95574 = !truthy(get(self, NM(30), SITE(61965))); !t95574 ? Value(t95574) : call(G.roomy_65, undefined, nullptr, uint32_t(0)); }); !truthy(t95575) ? t95575 : Value(!truthy(get(G.EYE_73, NM(1783), SITE(61966)))); }); });
}
// on 7152
Value w6791(const Call& c) { Globals& G = *now_; (void)c;     Value p_46777 = c[0]; Value v_46778 = c[1]; Value t_46779 = c[2]; 
double f3_46780 = ({ Value t96372 = get(v_46778, NM(0), SITE(62786)); (num(t96372) / num(get(v_46778, NM(288), SITE(62787)))); }); double R3_46781 = ({ Value t96373 = get(v_46778, NM(1097), SITE(62788)); (num(t96373) / num(get(v_46778, NM(288), SITE(62789)))); });
for (Walk t96374(listed({Value((-1.0)), Value(1.0)})); t96374.next();) { Value m3_46782 = t96374.now();
{ double i_46783 = 0.0;
for (; (i_46783 < 16.0); (i_46783 = (i_46783 + 1.0))) {
{
double g_46784 = ((i_46783 + 0.5) / 16.0); double y_46785 = (7.6 - (i_46783 * 0.92)); double x02_46786 = (num(m3_46782) * (6.6 + (std::sin((g_46784 * 2.6)) * 3.4))); double w_46787 = 2.1;
(void)({ const Value t96376 = p_46777; ({ const Value t96377[] = {Value((less(m3_46782, Value(0.0), 1) ? x02_46786 : (x02_46786 - w_46787))), Value(y_46785), Value(w_46787), Value(0.68), ((g_46784 < f3_46780) ? ((g_46784 >= R3_46781) ? TX(5502) : TX(6371)) : ((g_46784 >= R3_46781) ? TX(6372) : TX(6373)))}; invoke(t96376, NM(214), SITE(62790), t96377, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t96378 = p_46777; ({ const Value t96379[] = {get(v_46778, NM(35), SITE(62791)), Value(0.0), Value((-4.0)), Value(5.0), TX(6374), made(SHAPE(1085), {Value(0.62), Value(0.15), Value(0.5)})}; invoke(t96378, NM(2439), SITE(62792), t96379, uint32_t(6)); }); });
(void)({ const Value t96380 = p_46777; ({ const Value t96381[] = {get(v_46778, NM(899), SITE(62793)), Value(0.0), Value(2.9), Value(4.0), TX(265), G.DIN2_159}; invoke(t96380, NM(2439), SITE(62794), t96381, uint32_t(6)); }); });
(void)({ const Value t96382 = p_46777; ({ const Value t96383[] = {get(G.U_21, NM(115), SITE(62795)), Value(0.0), Value(6.4), Value(1.15), TX(6364)}; invoke(t96382, NM(2553), SITE(62796), t96383, uint32_t(5)); }); });
return undefined;
}
// stop 8125
Value w6912(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(101), SITE(64049)))) {
return undefined;
}
Value t_47295 = call(G.now_198, undefined, nullptr, uint32_t(0)); double own8_47296 = (num(t_47295) - num(get(self, NM(1138), SITE(64050))));
(void)({ const Value t97674 = get(self, NM(94), SITE(64051)); ({ const Value t97675[] = {Value(own8_47296)}; invoke(t97674, NM(2), SITE(64052), t97675, uint32_t(1)); }); });
for (Keys t97676(get(self, NM(221), SITE(64053))); t97676.next();) { Value k_47299 = t97676.now();
{
Value e_47300 = ({ const Value t97678 = get(self, NM(531), SITE(64054)); const Value t97679 = k_47299; Value t97677 = element(t97678, t97679); if (!truthy(t97677)) { t97677 = listed({Value(0.0), Value(0.0)}); put(t97678, t97679, t97677); } t97677; });
(void)({ const Value t97680 = e_47300; const Value t97681 = Value(0.0); const Value t97682 = element(t97680, t97681); const Value t97683 = add(t97682, element(get(self, NM(221), SITE(64055)), k_47299)); put(t97680, t97681, t97683); t97683; });
(void)({ const double t97685 = ({ Value t97684 = element(e_47300, 1.0); Jmax(num(t97684), num(element(get(self, NM(221), SITE(64056)), k_47299))); }); put(e_47300, Value(1.0), Value(t97685)); t97685; });
}
}
double up6_47297 = 0.0; Value sh3_47298 = Value(0.0);
{ try {
const Value t97688 = ({ const Value t97687 = self; invoke(t97687, NM(2584), SITE(64057), nullptr, uint32_t(0)); }); needObject(t97688); Value F6_47301 = get(t97688, NM(283), SITE(64058)); Value A3_47302 = get(t97688, NM(1385), SITE(64059)); Value ride5_47303 = get(t97688, NM(1474), SITE(64060)); Value chip3_47304 = (truthy(({ const Value t97695 = ({ Value t97693; t97693 = ({ const Value t97694 = ride5_47303; if (t97694.none()) goto L97692; get(t97694, NM(2405), SITE(64063)); }); L97692: t97693; }); !truthy(t97695) ? t97695 : A3_47302; })) ? get(A3_47302, NM(312), SITE(64061)) : (truthy(({ Value t97690; t97690 = ({ const Value t97691 = F6_47301; if (t97691.none()) goto L97689; get(t97691, NM(2191), SITE(64062)); }); L97689: t97690; })) ? F6_47301 : null));
if (truthy(F6_47301)) {
{
(void)(up6_47297 = ({ Value t97697 = get(get(F6_47301, NM(2613), SITE(64064)), NM(635), SITE(64065)); (num(t97697) - num(({ const Value t97696 = get(self, NM(2614), SITE(64066)); truthy(t97696) ? t97696 : Value(0.0); }))); }));
(void)({ const Value t97698 = get(get(F6_47301, NM(2613), SITE(64067)), NM(635), SITE(64068)); set(self, NM(2614), t97698, SITE(64069)); t97698; });
(void)(sh3_47298 = ({ const Value t97702 = ({ Value t97700; t97700 = ({ const Value t97701 = get(F6_47301, NM(2191), SITE(64070)); if (t97701.none()) goto L97699; get(t97701, NM(2615), SITE(64071)); }); L97699: t97700; }); truthy(t97702) ? t97702 : Value(0.0); }));
}
}
if (truthy(({ const Value t97704 = ({ const Value t97703 = ride5_47303; !truthy(t97703) ? t97703 : Value(less(get(ride5_47303, NM(135), SITE(64072)), Value(1.0), 3)); }); !truthy(t97704) ? t97704 : Value(!truthy(get(ride5_47303, NM(2015), SITE(64073)))); }))) {
{
if ((({ const Value t97705 = self; const Value t97707 = get(t97705, NM(1443), SITE(64074)); const double t97708 = (num(t97707) + 1.0); set(t97705, NM(1443), Value(t97708), SITE(64075)); t97708; }) == 4.0)) {
(void)({ const Value t97709 = self; ({ const Value t97710[] = {TX(2958), made(SHAPE(1208), {(truthy(({ Value t97712; t97712 = ({ const Value t97713 = A3_47302; if (t97713.none()) goto L97711; get(t97713, NM(1667), SITE(64087)); }); L97711: t97712; })) ? listed({get(get(get(A3_47302, NM(1667), SITE(64076)), NM(197), SITE(64077)), NM(177), SITE(64078)), get(get(get(A3_47302, NM(1667), SITE(64079)), NM(621), SITE(64080)), NM(177), SITE(64081)), lengthOf(get(get(A3_47302, NM(1667), SITE(64082)), NM(554), SITE(64083)), SITE(64084)), get(get(A3_47302, NM(1667), SITE(64085)), NM(2616), SITE(64086))}) : Value(0.0)), get(ride5_47303, NM(2131), SITE(64088))})}; invoke(t97709, NM(2034), SITE(64089), t97710, uint32_t(2)); }); });
}
}
} else {
if (truthy(get(self, NM(1443), SITE(64090)))) {
{
if (less(get(self, NM(1443), SITE(64091)), Value(3.0), 1)) {
(void)({ const Value t97714 = self; ({ const Value t97715[] = {TX(662), made(SHAPE(1209), {get(self, NM(1443), SITE(64092))})}; invoke(t97714, NM(2034), SITE(64093), t97715, uint32_t(2)); }); });
}
(void)({ const double t97716 = 0.0; set(self, NM(1443), Value(t97716), SITE(64094)); t97716; });
}
}
}
Value g_47305 = ({ Value t97718; t97718 = ({ const Value t97719 = chip3_47304; if (t97719.none()) goto L97717; get(t97719, NM(236), SITE(64095)); }); L97717: t97718; });
if (truthy(({ const Value t97724 = ({ Value t97721; t97721 = ({ const Value t97722 = g_47305; if (t97722.none()) goto L97720; get(t97722, NM(2618), SITE(64096)); }); L97720: t97721; }); !truthy(t97724) ? t97724 : Value(!truthy(({ const Value t97723 = g_47305; invoke(t97723, NM(2619), SITE(64097), nullptr, uint32_t(0)); }))); }))) {
{
Value s2_47306 = ({ const Value t97725 = g_47305; ({ const Value t97726[] = {get(g_47305, NM(2620), SITE(64098)), Value(0.0)}; invoke(t97725, NM(2618), SITE(64099), t97726, uint32_t(2)); }); });
(void)({ const Value t97727 = g_47305; invoke(t97727, NM(2621), SITE(64100), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(738), SITE(64101))) && ((num(t_47295) - num(({ const Value t97728 = get(self, NM(2622), SITE(64102)); truthy(t97728) ? t97728 : Value(0.0); }))) > 1000.0))) {
{
Box* look7_47307 = box();
(void)({ const bool t97729 = true; set(self, NM(738), Value(t97729), SITE(64103)); t97729; });
(void)({ const Value t97730 = t_47295; set(self, NM(2622), t97730, SITE(64104)); t97730; });
look7_47307->v = Value(function(w6913, "look7", 0, {g_47305, s2_47306, t_47295, Value(reinterpret_cast<uint64_t>(look7_47307), 0), self}, 2));
(void)({ const Value t97731[] = {look7_47307->v, Value(1.0)}; call(global(NM(1030), SITE(64105)), undefined, t97731, uint32_t(2)); });
}
} else {
(void)({ const Value t97732 = made(SHAPE(1210), {g_47305, s2_47306}); set(self, NM(2607), t97732, SITE(64106)); t97732; });
}
}
}
}
 catch (Thrown& t97686) { (void)t97686; 
} }
(void)({ const Value t97733 = self; const Value t97735 = get(t97733, NM(635), SITE(64107)); const Value t97736 = add(t97735, Value(up6_47297)); set(t97733, NM(635), t97736, SITE(64108)); t97736; });
(void)({ const Value t97737 = self; const Value t97739 = get(t97737, NM(2576), SITE(64109)); const Value t97740 = add(t97739, sh3_47298); set(t97737, NM(2576), t97740, SITE(64110)); t97740; });
(void)({ const Value t97753 = ({ const Value t97751 = ({ Arr* t97741 = array(4); t97741->push(Value(Jround(own8_47296))); spread(t97741, ({ const Value t97748 = ({ const Value t97746 = ({ const Value t97744 = ({ const Value t97742 = global(NM(50), SITE(64111)); ({ const Value t97743[] = {get(self, NM(221), SITE(64112))}; invoke(t97742, NM(51), SITE(64113), t97743, uint32_t(1)); }); }); ({ const Value t97745[] = {Value(function(w6914, "", 2, {}, 2))}; invoke(t97744, NM(67), SITE(64114), t97745, uint32_t(1)); }); }); ({ const Value t97747[] = {Value(0.0), Value(2.0)}; invoke(t97746, NM(211), SITE(64115), t97747, uint32_t(2)); }); }); ({ const Value t97749[] = {Value(function(w6915, "", 1, {}, 2))}; invoke(t97748, NM(16), SITE(64116), t97749, uint32_t(1)); }); })); t97741->push(((up6_47297 > 0.0) ? add(TX(790), ({ const Value t97750[] = {Value((up6_47297 / 1000000.0))}; call(G.r1_200, undefined, t97750, uint32_t(1)); })) : TX(2))); t97741->push((truthy(sh3_47298) ? add(TX(6448), sh3_47298) : TX(2))); Value{t97741}; }); ({ const Value t97752[] = {Value(function(w6916, "", 1, {}, 2))}; invoke(t97751, NM(52), SITE(64117), t97752, uint32_t(1)); }); }); set(self, NM(1200), t97753, SITE(64118)); t97753; });
if (({ double t97754 = (num(t_47295) - num(get(self, NM(100), SITE(64119)))); (t97754 > G.EVERY_196); })) {
{
(void)({ const Value t97755 = self; invoke(t97755, NM(48), SITE(64120), nullptr, uint32_t(0)); });
(void)({ const Value t97756 = self; invoke(t97756, NM(2317), SITE(64121), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(2605), SITE(64122)))) {
(void)({ const Value t97757 = self; invoke(t97757, NM(2317), SITE(64123), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// doyOf 10656
Value w7079(const Call& c) { (void)c;     Value K_48121 = c[0]; 
return Value(Jmod(num(({ Value t99249 = get(get(K_48121, NM(119), SITE(65321)), NM(351), SITE(65322)); add(t99249, Value((num(get(get(K_48121, NM(121), SITE(65323)), NM(122), SITE(65324))) / 24.0))); })), 365.0));
}
// fill 10976
Value w7096(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_48191 = c[0]; Value r_48192 = c[1]; 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
if (!equal(q2_48191, ({ 0.0; undefined; }))) {
return (equal(r_48192, ({ 0.0; undefined; })) ? ({ const Value t99346 = get(G.P2_404, NM(161), SITE(65382)); ({ const Value t99347[] = {self, q2_48191}; invoke(t99346, NM(226), SITE(65383), t99347, uint32_t(2)); }); }) : ({ const Value t99348 = get(G.P2_404, NM(161), SITE(65384)); ({ const Value t99349[] = {self, q2_48191, r_48192}; invoke(t99348, NM(226), SITE(65385), t99349, uint32_t(3)); }); }));
}
(void)({ const Value t99350 = get(G.P2_404, NM(161), SITE(65386)); ({ const Value t99351[] = {self}; invoke(t99350, NM(226), SITE(65387), t99351, uint32_t(1)); }); });
if ((!truthy(G.off_412) && ({ Value t99352 = G.x1_409; less(t99352, G.x0_407, 1); }))) {
(void)f166(false);
}
return undefined;
}
// function 11620
Value w7149(const Call& c) { (void)c;   const Value c2_48366 = c.fn->held_()[0]; const Value X_48367 = c.fn->held_()[1]; const Value Y_48368 = c.fn->held_()[2]; const Value x_48361 = c.fn->held_()[3]; const Value m3_48363 = c.fn->held_()[4]; const Value dir_48365 = c.fn->held_()[5]; const Value y_48362 = c.fn->held_()[6];  const Value t99694 = listOf(c[0]); Value a2_48382 = element(t99694, 0.0); Value b_48383 = element(t99694, 1.0); Value i_48384 = c[1]; 
return ({ const Value t99695 = c2_48366; const Value t99696 = element(t99695, (truthy(i_48384) ? TX(102) : TX(103))); ({ const Value t99697[] = {f7144(a2_48382, x_48361, m3_48363, dir_48365), Value(f7145(b_48383, y_48362, m3_48363))}; call(t99696, t99695, t99697, uint32_t(2)); }); });
}
// function 11954
Value w7178(const Call& c) { (void)c;     Value q2_48652 = c[0]; 
return Value((truthy(get(q2_48652, NM(1666), SITE(66260))) ? 1.0 : 0.0));
}
// function 12254
Value w7204(const Call& c) { (void)c;   const Value u_48787 = c.fn->held_()[0]; const Value w_48785 = c.fn->held_()[1]; const Value b_48784 = c.fn->held_()[2]; const double k_48789 = num(c.fn->held_()[3]);  const Value t100667 = listOf(c[0]); Value x_48792 = element(t100667, 0.0); Value y_48793 = element(t100667, 1.0); 
return listed({add(u_48787, Value((num(x_48792) * num(w_48785)))), add(b_48784, Value(((num(y_48793) * k_48789) * 1.5)))});
}
// dam 13887
Value w7339(const Call& c) { Globals& G = *now_; (void)c;     Value K_49595 = c[0]; Value i_49596 = c[1]; Value T4_49597 = c[2]; 
const Value t102789 = K_49595; needObject(t102789); Value c2_49598 = get(t102789, NM(128), SITE(67719)); Value css12_49599 = get(t102789, NM(233), SITE(67720)); Value L3_49600 = get(t102789, NM(171), SITE(67721)); const Value t102790 = T4_49597; needObject(t102790); Value m3_49601 = get(t102790, NM(235), SITE(67722)); Value X_49602 = get(t102790, NM(83), SITE(67723)); Value y_49603 = get(t102790, NM(8), SITE(67724)); double w_49604 = (95.0 + (60.0 * num(({ const Value t102791 = T4_49597; ({ const Value t102792[] = {Value(1.0)}; invoke(t102791, NM(126), SITE(67725), t102792, uint32_t(1)); }); })))); double h4_49605 = 62.0; double top2_49606 = (num(y_49603) - (h4_49605 * num(m3_49601)));

(void)({ const Value t102793 = c2_49598; invoke(t102793, NM(159), SITE(67726), nullptr, uint32_t(0)); });
(void)({ const Value t102794 = c2_49598; ({ const Value t102795[] = {Value((num(X_49602) - (w_49604 * num(m3_49601)))), Value(top2_49606)}; invoke(t102794, NM(166), SITE(67727), t102795, uint32_t(2)); }); });
(void)({ const Value t102796 = c2_49598; ({ const Value t102797[] = {X_49602, Value((top2_49606 + (5.0 * num(m3_49601)))), add(X_49602, Value((w_49604 * num(m3_49601)))), Value(top2_49606)}; invoke(t102796, NM(212), SITE(67728), t102797, uint32_t(4)); }); });
(void)({ const Value t102798 = c2_49598; ({ const Value t102799[] = {add(X_49602, Value(((w_49604 * 0.6) * num(m3_49601)))), add(y_49603, Value((6.0 * num(m3_49601))))}; invoke(t102798, NM(165), SITE(67729), t102799, uint32_t(2)); }); });
(void)({ const Value t102800 = c2_49598; ({ const Value t102801[] = {Value((num(X_49602) - ((w_49604 * 0.6) * num(m3_49601)))), add(y_49603, Value((6.0 * num(m3_49601))))}; invoke(t102800, NM(165), SITE(67730), t102801, uint32_t(2)); }); });
(void)({ const Value t102802 = c2_49598; invoke(t102802, NM(164), SITE(67731), nullptr, uint32_t(0)); });
(void)({ const Value t102805 = ({ const Value t102803 = T4_49597; ({ const Value t102804[] = {listed({Value(182.0), Value(180.0), Value(172.0)})}; invoke(t102803, NM(240), SITE(67732), t102804, uint32_t(1)); }); }); set(c2_49598, NM(25), t102805, SITE(67733)); t102805; });
(void)({ const Value t102806 = c2_49598; invoke(t102806, NM(161), SITE(67734), nullptr, uint32_t(0)); });
(void)({ const Value t102807 = get(T4_49597, NM(48), SITE(67735)); set(c2_49598, NM(158), t102807, SITE(67736)); t102807; });
(void)({ const double t102808 = 0.8; set(c2_49598, NM(162), Value(t102808), SITE(67737)); t102808; });
(void)({ const Value t102809 = c2_49598; invoke(t102809, NM(163), SITE(67738), nullptr, uint32_t(0)); });
(void)({ const Value t102810 = c2_49598; invoke(t102810, NM(31), SITE(67739), nullptr, uint32_t(0)); });
(void)({ const double t102811 = 0.3; set(c2_49598, NM(45), Value(t102811), SITE(67740)); t102811; });
(void)({ const Value t102812 = c2_49598; invoke(t102812, NM(159), SITE(67741), nullptr, uint32_t(0)); });
{ double e_49612 = (-5.0);
for (; (e_49612 <= 5.0); (e_49612 = (e_49612 + 1.0))) {
{
(void)({ const Value t102814 = c2_49598; ({ const Value t102815[] = {add(X_49602, Value((((e_49612 * w_49604) * 0.17) * num(m3_49601)))), Value((top2_49606 + (3.0 * num(m3_49601))))}; invoke(t102814, NM(166), SITE(67742), t102815, uint32_t(2)); }); });
(void)({ const Value t102816 = c2_49598; ({ const Value t102817[] = {add(X_49602, Value((((e_49612 * w_49604) * 0.11) * num(m3_49601)))), add(y_49603, Value((4.0 * num(m3_49601))))}; invoke(t102816, NM(165), SITE(67743), t102817, uint32_t(2)); }); });
}
} }
(void)({ const Value t102818 = c2_49598; invoke(t102818, NM(163), SITE(67744), nullptr, uint32_t(0)); });
(void)({ const Value t102819 = c2_49598; invoke(t102819, NM(38), SITE(67745), nullptr, uint32_t(0)); });
(void)({ const Value t102823 = ({ const Value t102820[] = {({ const Value t102821 = K_49595; ({ const Value t102822[] = {get(L3_49600, NM(274), SITE(67746)), G.WHITE5_538, Value((0.3 + (0.5 * num(get(L3_49600, NM(263), SITE(67747))))))}; invoke(t102821, NM(234), SITE(67748), t102822, uint32_t(3)); }); }), Value(0.75)}; call(css12_49599, undefined, t102820, uint32_t(2)); }); set(c2_49598, NM(25), t102823, SITE(67749)); t102823; });
if (less(({ const Value t102824 = T4_49597; ({ const Value t102825[] = {Value(2.0)}; invoke(t102824, NM(126), SITE(67750), t102825, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t102826 = c2_49598; ({ const Value t102827[] = {Value((num(X_49602) - 1.0)), Value((top2_49606 + (3.0 * num(m3_49601)))), Value(2.2), Value((h4_49605 * num(m3_49601)))}; invoke(t102826, NM(44), SITE(67751), t102827, uint32_t(4)); }); });
}
(void)f7340((-1.0), c2_49598, X_49602, w_49604, m3_49601, y_49603, h4_49605, top2_49606, i_49596, K_49595, L3_49600, T4_49597, css12_49599);
(void)f7340(1.0, c2_49598, X_49602, w_49604, m3_49601, y_49603, h4_49605, top2_49606, i_49596, K_49595, L3_49600, T4_49597, css12_49599);
{ double e_49613 = (-6.0);
for (; (e_49613 <= 6.0); (e_49613 = (e_49613 + 1.0))) {
{
Value a2_49614 = ({ const Value t102829 = L3_49600; ({ const Value t102830[] = {Value(((e_49613 + 6.0) / 13.0)), Value((-0.5)), Value((-3.0)), Value(0.4)}; invoke(t102829, NM(101), SITE(67752), t102830, uint32_t(4)); }); });
if (less(a2_49614, Value(0.01), 1)) {
(void)({ const Value t102832 = ({ const Value t102831[] = {G.WARM6_539, Value((0.8 * num(a2_49614)))}; call(css12_49599, undefined, t102831, uint32_t(2)); }); set(c2_49598, NM(25), t102832, SITE(67753)); t102832; });
(void)({ const Value t102833 = c2_49598; ({ const Value t102834[] = {add(X_49602, Value((((e_49613 * w_49604) * 0.15) * num(m3_49601)))), Value((top2_49606 - 1.5)), Value(1.2), Value(1.2)}; invoke(t102833, NM(44), SITE(67754), t102834, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// stadel 14247
Value w7356(const Call& c) { Globals& G = *now_; (void)c;     Value K_49707 = c[0]; Value q2_49708 = c[1]; Value T4_49709 = c[2]; 
Value w_49710 = ({ const Value t103142[] = {K_49707, get(T4_49709, NM(7), SITE(67995)), get(T4_49709, NM(8), SITE(67996)), get(T4_49709, NM(235), SITE(67997)), get(q2_49708, NM(110), SITE(67998)), Value(function(w7357, "", 1, {T4_49709}, 2))}; call(G.hut_549, undefined, t103142, uint32_t(6)); });
(void)({ const Value t103143 = T4_49709; ({ const Value t103144[] = {({ Value t103146 = get(T4_49709, NM(7), SITE(67999)); add(t103146, Value(({ double t103145 = (num(w_49710) / 2.0); (t103145 * num(get(T4_49709, NM(235), SITE(68000)))); }))); }), get(T4_49709, NM(8), SITE(68001)), Value((num(w_49710) * 0.55))}; invoke(t103143, NM(315), SITE(68002), t103144, uint32_t(3)); }); });
return undefined;
}
// bigbridge 15499
Value w7419(const Call& c) { Globals& G = *now_; (void)c;     Value K_50253 = c[0]; Value i_50254 = c[1]; Value T4_50255 = c[2]; 
Value P14_50256 = f126(K_50253, T4_50255, made(SHAPE(183), {Value((less(({ const Value t104971 = T4_50255; ({ const Value t104972[] = {Value(1.0)}; invoke(t104971, NM(126), SITE(69307), t104972, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double D9_50257 = 54.0; Value col_50258 = listed({Value(128.0), Value(158.0), Value(158.0)});
(void)({ const Value t104973 = P14_50256; ({ const Value t104974[] = {listed({listed({Value((-520.0)), Value((D9_50257 - 12.0))}), listed({Value((-162.0)), Value(D9_50257)}), listed({Value(162.0), Value(D9_50257)}), listed({Value(520.0), Value((D9_50257 - 14.0))}), listed({Value(520.0), Value((D9_50257 - 17.0))}), listed({Value(162.0), Value((D9_50257 - 4.0))}), listed({Value((-162.0)), Value((D9_50257 - 4.0))}), listed({Value((-520.0)), Value((D9_50257 - 15.0))})}), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t104973, NM(245), SITE(69308), t104974, uint32_t(2)); }); });
{ double e_50259 = 0.0;
for (; (e_50259 < 9.0); (e_50259 = (e_50259 + 1.0))) {
for (Walk t104976(listed({Value((-1.0)), Value(1.0)})); t104976.next();) { Value d_50260 = t104976.now();
if ((e_50259 > 1.0)) {
(void)({ const Value t104977 = P14_50256; ({ const Value t104978[] = {Value(((num(d_50260) * (170.0 + (e_50259 * 38.0))) - 2.0)), Value((-8.0)), Value(4.0), Value(((D9_50257 - 5.0) - (e_50259 * 1.4))), listed({Value(158.0), Value(156.0), Value(150.0)}), Value(false)}; invoke(t104977, NM(82), SITE(69309), t104978, uint32_t(6)); }); });
}
}
} }
for (Walk t104979(listed({Value((-162.0)), Value(162.0)})); t104979.next();) { Value a2_50261 = t104979.now();
{
(void)({ const Value t104980 = P14_50256; ({ const Value t104981[] = {listed({listed({Value((num(a2_50261) - 9.0)), Value((-8.0))}), listed({Value((num(a2_50261) - 7.0)), Value(D9_50257)}), listed({Value((num(a2_50261) - 2.0)), Value(100.0)}), listed({Value((num(a2_50261) - 1.6)), Value(135.0)}), listed({add(a2_50261, Value(1.6)), Value(135.0)}), listed({add(a2_50261, Value(2.0)), Value(100.0)}), listed({add(a2_50261, Value(7.0)), Value(D9_50257)}), listed({add(a2_50261, Value(9.0)), Value((-8.0))}), listed({add(a2_50261, Value(5.0)), Value((-8.0))}), listed({add(a2_50261, Value(3.6)), Value(D9_50257)}), listed({a2_50261, Value(96.0)}), listed({Value((num(a2_50261) - 3.6)), Value(D9_50257)}), listed({Value((num(a2_50261) - 5.0)), Value((-8.0))})}), col_50258}; invoke(t104980, NM(245), SITE(69310), t104981, uint32_t(2)); }); });
Value l_50262 = Value(array());
{ double e_50263 = 1.0;
for (; (e_50263 < 9.0); (e_50263 = (e_50263 + 1.0))) {
for (Walk t104983(listed({Value((-1.0)), Value(1.0)})); t104983.next();) { Value d_50264 = t104983.now();
(void)({ const Value t104984 = l_50262; ({ const Value t104985[] = {listed({listed({a2_50261, Value((132.0 - (e_50263 * 3.0)))}), listed({add(a2_50261, Value(((num(d_50264) * e_50263) * 18.0))), Value(D9_50257)})})}; invoke(t104984, NM(2), SITE(69311), t104985, uint32_t(1)); }); });
}
} }
(void)({ const Value t104986 = P14_50256; ({ const Value t104987[] = {l_50262, listed({Value(168.0), Value(172.0), Value(172.0)}), Value(0.7)}; invoke(t104986, NM(246), SITE(69312), t104987, uint32_t(3)); }); });
(void)({ const Value t104988 = P14_50256; ({ const Value t104989[] = {a2_50261, Value(137.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t104988, NM(257), SITE(69313), t104989, uint32_t(4)); }); });
for (Walk t104990(listed({Value(70.0), Value(90.0), Value(110.0), Value(128.0)})); t104990.next();) { Value u_50265 = t104990.now();
(void)({ const Value t104991 = P14_50256; ({ const Value t104992[] = {a2_50261, u_50265, Value(1.5), listed({Value(150.0), Value(200.0), Value(230.0)}), Value(0.8)}; invoke(t104991, NM(257), SITE(69314), t104992, uint32_t(5)); }); });
}
}
}
{ double e_50266 = (-8.0);
for (; (e_50266 < 9.0); (e_50266 = (e_50266 + 1.0))) {
{
Value x_50267 = ({ const Value t104994[] = {K_50253, Value(1040.0), Value((17.0 + Jmod(e_50266, 3.0))), ({ const Value t104995[] = {get(i_50254, NM(106), SITE(69315)), Value((e_50266 + 20.0))}; call(G.hash_224, undefined, t104995, uint32_t(2)); }), Value((truthy(double(i32(e_50266) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.run_398, undefined, t104994, uint32_t(5)); });
(void)({ const Value t104996 = P14_50256; ({ const Value t104997[] = {x_50267, Value((D9_50257 - (Jmax(0.0, (std::fabs(num(x_50267)) - 162.0)) * 0.036))), Value((less(({ const Value t104998[] = {get(i_50254, NM(106), SITE(69316)), Value((e_50266 + 40.0))}; call(G.hash_224, undefined, t104998, uint32_t(2)); }), Value(0.4), 0) ? 15.0 : 5.0)), Value((less(({ const Value t104999[] = {get(i_50254, NM(106), SITE(69317)), Value((e_50266 + 40.0))}; call(G.hash_224, undefined, t104999, uint32_t(2)); }), Value(0.4), 0) ? 4.0 : 1.8)), ({ Value t105000 = listed({listed({Value(196.0), Value(192.0), Value(182.0)}), listed({Value(92.0), Value(100.0), Value(110.0)}), listed({Value(150.0), Value(62.0), Value(52.0)})}); element(t105000, Jmod((e_50266 + 9.0), 3.0)); }), Value(false)}; invoke(t104996, NM(82), SITE(69318), t104997, uint32_t(6)); }); });
(void)({ const Value t105001 = P14_50256; ({ const Value t105002[] = {x_50267, Value(((D9_50257 + 2.0) - (Jmax(0.0, (std::fabs(num(x_50267)) - 162.0)) * 0.036))), Value(1.4), G.WHITE2_391, Value(0.8), Value(0.6)}; invoke(t105001, NM(257), SITE(69319), t105002, uint32_t(6)); }); });
}
} }
return undefined;
}
// farmstead 16209
Value w7464(const Call& c) { Globals& G = *now_; (void)c;     Value K_50663 = c[0]; Value i_50664 = c[1]; Value T4_50665 = c[2]; 
double k_50666 = double(i32((num(({ const Value t106262 = T4_50665; ({ const Value t106263[] = {Value(1.0)}; invoke(t106262, NM(126), SITE(70076), t106263, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); Value P14_50667 = f126(K_50663, T4_50665, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t106264 = T4_50665; ({ const Value t106265[] = {Value(2.0)}; invoke(t106264, NM(126), SITE(70077), t106265, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_50668 = element(listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(216.0), Value(204.0), Value(178.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}), k_50666);
(void)({ const Value t106266 = P14_50667; ({ const Value t106267[] = {Value((-32.0)), Value((-0.3)), Value(26.0), Value(6.4), Value(6.6), listed({Value(150.0), Value(88.0), Value(70.0)}), G.TILE_396, Value(((k_50666 == 1.0) ? 2.0 : 0.0))}; invoke(t106266, NM(151), SITE(70078), t106267, uint32_t(8)); }); });
(void)({ const Value t106268 = P14_50667; ({ const Value t106269[] = {Value((-26.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t106268, NM(82), SITE(70079), t106269, uint32_t(5)); }); });
(void)({ const Value t106270 = P14_50667; ({ const Value t106271[] = {Value((-14.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t106270, NM(82), SITE(70080), t106271, uint32_t(5)); }); });
(void)({ const Value t106272 = P14_50667; ({ const Value t106273[] = {Value(2.0), Value((-0.3)), Value(10.4), Value(5.8), Value(5.2), wall4_50668, G.TILE_396}; invoke(t106272, NM(253), SITE(70081), t106273, uint32_t(7)); }); });
(void)({ const Value t106274 = P14_50667; ({ const Value t106275[] = {Value(3.4), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.8), Value(1.2), Value(1.5), get(i_50664, NM(106), SITE(70082)), made(SHAPE(30), {listed({Value(228.0), Value(226.0), Value(216.0)})})}; invoke(t106274, NM(254), SITE(70083), t106275, uint32_t(10)); }); });
(void)({ const Value t106276 = P14_50667; ({ const Value t106277[] = {Value(15.0), Value((-0.3)), Value(17.0), Value(4.2), Value(3.6), listed({Value(132.0), Value(96.0), Value(74.0)}), listed({Value(112.0), Value(110.0), Value(106.0)}), Value(0.0)}; invoke(t106276, NM(151), SITE(70084), t106277, uint32_t(8)); }); });
if (less(({ const Value t106278 = T4_50665; ({ const Value t106279[] = {Value(3.0)}; invoke(t106278, NM(126), SITE(70085), t106279, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t106280 = P14_50667; ({ const Value t106281[] = {Value(35.0), Value(0.0), Value(5.0), Value(15.0), listed({Value(116.0), Value(142.0), Value(132.0)})}; invoke(t106280, NM(255), SITE(70086), t106281, uint32_t(5)); }); });
(void)({ const Value t106282 = P14_50667; ({ const Value t106283[] = {Value(37.5), Value(15.0), Value(2.5), Value(1.2), listed({Value(130.0), Value(154.0), Value(144.0)})}; invoke(t106282, NM(248), SITE(70087), t106283, uint32_t(5)); }); });
}
}
(void)({ const Value t106284 = P14_50667; ({ const Value t106285[] = {Value((-2.4)), Value(0.0), Value(16.0), TX(82), Value(Jmod(num(get(i_50664, NM(106), SITE(70088))), 5.0))}; invoke(t106284, NM(261), SITE(70089), t106285, uint32_t(5)); }); });
if ((k_50666 == 0.0)) {
{
(void)({ const Value t106286 = P14_50667; ({ const Value t106287[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(4.6)}), listed({Value((-43.0)), Value(6.4)}), listed({Value((-37.0)), Value(6.4)}), listed({Value((-34.0)), Value(4.6)}), listed({Value((-34.0)), Value(0.0)})}), listed({Value(92.0), Value(118.0), Value(92.0)})}; invoke(t106286, NM(245), SITE(70090), t106287, uint32_t(2)); }); });
}
}
return undefined;
}
// function 16497
Value w7497(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_50873 = c.fn->held_()[0];  Value _2_50874 = c[0]; Value e_50875 = c[1]; 
double a2_50876 = ({ double t106842 = (num(e_50875) / 30.0); (t106842 * G.TAU7_390); }); double r_50877 = ({ double t106847 = ({ double t106845 = (0.86 + ({ double t106844 = (0.14 * std::sin(((a2_50876 * 3.0) + (num(s2_50873) * 1.9)))); (t106844 * num(({ const Value t106843[] = {s2_50873, Value(41.0)}; call(G.hash_224, undefined, t106843, uint32_t(2)); }))); })); (t106845 + (0.1 * std::fabs(std::sin(num(add(Value((a2_50876 * 5.5)), s2_50873)))))); }); (t106847 + (0.05 * num(({ const Value t106846[] = {s2_50873, e_50875}; call(G.hash_224, undefined, t106846, uint32_t(2)); })))); });
return listed({Value(((std::cos(a2_50876) * 0.95) * r_50877)), Value((1.85 + ((std::sin(a2_50876) * ((std::sin(a2_50876) < 0.0) ? 0.95 : 1.2)) * r_50877)))});
}
// in 21242
Value w7772(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_52074 = c[0]; Value b_52075 = c[1]; 
return add(a2_52074, Value(({ double t109696 = (num(b_52075) - num(a2_52074)); (t109696 * num(({ const Value t109695 = self; invoke(t109695, NM(1269), SITE(72355), nullptr, uint32_t(0)); }))); })));
}
// function 21554
Value w7810(const Call& c) { (void)c;   const Value T4_52244 = c.fn->held_()[0];  Value a2_52265 = c[0]; Value b2_52266 = c[1]; 
return Value(({ double t110261 = std::fabs(({ Value t110259 = get(b2_52266, NM(77), SITE(72924)); (num(t110259) - num(get(T4_52244, NM(77), SITE(72925)))); })); (t110261 - std::fabs(({ Value t110260 = get(a2_52265, NM(77), SITE(72926)); (num(t110260) - num(get(T4_52244, NM(77), SITE(72927)))); }))); }));
}
// past 22346
Value w7883(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52636 = c[0]; Value d_52637 = c[1]; Value dz_52638 = c[2]; 
(void)(d_52637 = Value(({ double t111187 = Jmax(0.0, std::fabs(num(d_52637))); (t111187 / G.LANE_227); })));
double D9_52639 = ({ Value t111188 = d_52637; Jmax(num(t111188), (std::fabs(num(dz_52638)) / G.LANE_227)); }); double a2_52640 = ({ double t111192 = ({ Value t111190 = ({ const Value t111189[] = {o_52636, Value(2.0)}; call(G.sway_803, undefined, t111189, uint32_t(2)); }); (num(t111190) * num(get(self, NM(642), SITE(73933)))); }); (t111192 * num(({ const Value t111191 = self; invoke(t111191, NM(2756), SITE(73934), nullptr, uint32_t(0)); }))); }); double k_52641 = 0.98; double V3_52642 = Jmin(num(({ const Value t111193 = self; ({ const Value t111194[] = {o_52636}; invoke(t111193, NM(1589), SITE(73935), t111194, uint32_t(1)); }); })), std::sqrt(((D9_52639 * a2_52640) / k_52641))); double A3_52643 = (((V3_52642 * V3_52642) / 2.0) / a2_52640); double B12_52644 = ((((k_52641 * V3_52642) * V3_52642) / a2_52640) - A3_52643); double back5_52645 = (D9_52639 - num(d_52637));
return add(({ Value t111197 = ({ const Value t111195 = self; ({ const Value t111196[] = {o_52636, dz_52638, Value(a2_52640)}; invoke(t111195, NM(958), SITE(73936), t111196, uint32_t(3)); }); }); add(t111197, Value((less(d_52637, Value(A3_52643), 0) ? std::sqrt(((2.0 * num(d_52637)) / a2_52640)) : ((back5_52645 >= B12_52644) ? ((V3_52642 / a2_52640) + ((num(d_52637) - A3_52643) / V3_52642)) : (((V3_52642 / a2_52640) + (((D9_52639 - A3_52643) - B12_52644) / V3_52642)) + ((((V3_52642 - std::sqrt((((V3_52642 * V3_52642) * Jmax(0.0, back5_52645)) / Jmax(0.000001, B12_52644)))) * 2.0) * B12_52644) / (V3_52642 * V3_52642))))))); }), Value(0.04));
}
// S_ 23239
Value w7957(const Call& c) { Globals& G = *now_; (void)c;     Value z_53132 = c[0]; Value q2_53133 = c[1]; 
return Value((less(z_53132, Value(({ double t112496 = G.OURS_228; (t112496 - (G.LANE_227 * 0.3)); })), 0) || less(z_53132, ({ Value t112499 = ({ const Value t112497[] = {q2_53133}; call(G.base_234, undefined, t112497, uint32_t(1)); }); add(t112499, Value(({ double t112498 = G.LANE_227; (t112498 * ((num(get(q2_53133, NM(235), SITE(75271))) - 1.0) + 0.3)); }))); }), 1)));
}
// last 23263
Value w7963(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_53139 = c[0]; Value dir_53140 = c[1]; 
Value e_53141 = c2_53139;
{ bool more7_53142 = true;
for (; more7_53142; ) {
{
(void)(more7_53142 = false);
for (Walk t112515(get(get(self, NM(830), SITE(75285)), NM(183), SITE(75286))); t112515.next();) { Value q2_53143 = t112515.now();
if (truthy(({ const Value t112519 = ({ const Value t112518 = ({ const bool t112517 = !equal(q2_53143, e_53141); !t112517 ? Value(t112517) : ({ const Value t112516[] = {q2_53143}; call(G.slow_817, undefined, t112516, uint32_t(1)); }); }); !truthy(t112518) ? t112518 : Value(equal(get(q2_53143, NM(114), SITE(75287)), dir_53140)); }); !truthy(t112519) ? t112519 : Value(!truthy(get(q2_53143, NM(523), SITE(75288)))); }))) {
{
double d_53144 = (({ Value t112520 = get(q2_53143, NM(77), SITE(75289)); (num(t112520) - num(get(e_53141, NM(77), SITE(75290)))); }) * num(dir_53140));
if (((d_53144 > 0.0) && (d_53144 < 14.0))) {
{
(void)(e_53141 = q2_53143);
(void)(more7_53142 = true);
break;
}
}
}
}
}
}
} }
return e_53141;
}
// sane 23528
Value w7991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53276 = c[0]; Value s2_53277 = c[1]; 
Value v_53278 = ({ const Value t112977 = self; ({ const Value t112978[] = {o_53276, ({ const Value t112979 = get(self, NM(80), SITE(75751)); ({ const Value t112980[] = {s2_53277}; invoke(t112979, NM(53), SITE(75752), t112980, uint32_t(1)); }); })}; invoke(t112977, NM(1396), SITE(75753), t112978, uint32_t(2)); }); });
{ double q2_53279 = 1.0;
for (; ({ double t112984 = q2_53279; (t112984 < (6.0 + ({ double t112983 = (({ Value t112982 = v_53278; (num(t112982) * num(v_53278)); }) / 1.6); (t112983 / G.STEP_767); }))); }); (q2_53279 = (q2_53279 + 1.0))) {
{
Value x_53280 = ({ const Value t112985 = self; ({ const Value t112986[] = {o_53276, ({ const Value t112987 = get(self, NM(80), SITE(75754)); ({ const Value t112988[] = {add(s2_53277, Value(({ double t112990 = ({ Value t112989 = get(o_53276, NM(114), SITE(75755)); (num(t112989) * q2_53279); }); (t112990 * G.STEP_767); })))}; invoke(t112987, NM(53), SITE(75756), t112988, uint32_t(1)); }); })}; invoke(t112985, NM(1396), SITE(75757), t112986, uint32_t(2)); }); });
if (less(x_53280, v_53278, 0)) {
(void)(v_53278 = Value(({ Value t112993 = v_53278; Jmin(num(t112993), std::sqrt(({ double t112992 = (num(x_53280) * num(x_53280)); (t112992 + ({ double t112991 = (1.6 * (q2_53279 - 1.0)); (t112991 * G.STEP_767); })); }))); })));
}
}
} }
return v_53278;
}
// juggle 25002
Value w8135(const Call& c) { Globals& G = *now_; (void)c;     Value t_53820 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.3), Value(((-0.22) + (0.08 * num(({ const Value t114699[] = {Value((num(t_53820) * 9.0))}; call(G.sin2_844, undefined, t114699, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.22) - (0.08 * num(({ const Value t114700[] = {Value((num(t_53820) * 9.0))}; call(G.sin2_844, undefined, t114700, uint32_t(1)); })))))}), Value((-0.3))});
}
// constructor 30454
Value w8359(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_54615 = c[0]; 
(void)({ const Value t116553 = w_54615; set(self, NM(4), t116553, SITE(78868)); t116553; });
(void)({ const Value t116554 = Value(array()); set(self, NM(183), t116554, SITE(78869)); t116554; });
(void)({ const Value t116555 = null; set(self, NM(110), t116555, SITE(78870)); t116555; });
(void)({ const double t116556 = 0.0; set(self, NM(101), Value(t116556), SITE(78871)); t116556; });
(void)({ const double t116557 = 0.0; set(self, NM(115), Value(t116557), SITE(78872)); t116557; });
(void)({ const Value t116558 = null; set(self, NM(787), t116558, SITE(78873)); t116558; });
(void)({ const Value t116559 = null; set(self, NM(412), t116559, SITE(78874)); t116559; });
(void)({ const double t116560 = 0.0; set(self, NM(2102), Value(t116560), SITE(78875)); t116560; });
return self;
}
// function 30531
Value w8371(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value lane3_54645 = c.fn->held_()[0];  Value g_54658 = c[0]; 
return listed({(less(get(g_54658, NM(122), SITE(79059)), Value(0.0), 0) ? get(g_54658, NM(914), SITE(79057)) : get(g_54658, NM(77), SITE(79058))), get(g_54658, NM(58), SITE(79060)), (truthy(({ const bool t116739 = less(get(g_54658, NM(122), SITE(79062)), Value(0.0), 0); !t116739 ? Value(t116739) : ({ const Value t116738 = ({ const Value t116735 = ({ const Value t116733 = ({ const Value t116731 = get(self, NM(846), SITE(79063)); !truthy(t116731) ? t116731 : Value(equal(lane3_54645, TX(6695))); }); !truthy(t116733) ? t116733 : Value(({ Value t116732 = get(get(self, NM(846), SITE(79064)), NM(77), SITE(79065)); less(t116732, get(g_54658, NM(77), SITE(79066)), 1); })); }); !truthy(t116735) ? t116735 : Value(({ Value t116734 = get(get(self, NM(846), SITE(79067)), NM(77), SITE(79068)); less(t116734, get(g_54658, NM(914), SITE(79069)), 0); })); }); truthy(t116738) ? t116738 : ({ const Value t116736 = get(self, NM(183), SITE(79070)); ({ const Value t116737[] = {Value(function(w8372, "", 1, {g_54658, lane3_54645}, 2))}; invoke(t116736, NM(55), SITE(79071), t116737, uint32_t(1)); }); }); }); })) ? ({ const Value t116730[] = {get(g_54658, NM(58), SITE(79061))}; call(G.into_1021, undefined, t116730, uint32_t(1)); }) : Value(0.0))});
}
// function 36093
static Sleeper g8548(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55221 = c[0]; 
Value a2_55222 = ({ const Value t119661 = S37_55221; ({ const Value t119662[] = {TX(684)}; invoke(t119661, NM(920), SITE(81387), t119662, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119663 = a2_55222; ({ const Value t119664[] = {get(S37_55221, NM(7), SITE(81388)), get(S37_55221, NM(108), SITE(81389))}; invoke(t119663, NM(918), SITE(81390), t119664, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119665 = a2_55222; ({ const Value t119666[] = {TX(708), ({ const Value t119667 = S37_55221; ({ const Value t119668[] = {Value(5.0), Value(10.0)}; invoke(t119667, NM(115), SITE(81391), t119668, uint32_t(2)); }); })}; invoke(t119665, NM(922), SITE(81392), t119666, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119669 = a2_55222; ({ const Value t119670[] = {TX(674), Value(8.0), made(SHAPE(104), {TX(623)})}; invoke(t119669, NM(922), SITE(81393), t119670, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119671 = a2_55222; ({ const Value t119672[] = {TX(950), Value(2.0)}; invoke(t119671, NM(922), SITE(81394), t119672, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119673 = a2_55222; invoke(t119673, NM(924), SITE(81395), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8548(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8548(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shop 37179
static Sleeper g8595(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t120393 = c[0]; if (t120393.undef()) t120393 = Value(12.0); Value secs_55390 = t120393; Value t120394 = c[1]; if (t120394.undef()) t120394 = Value(object()); Value o_55391 = t120394; 
Value P14_55392 = get(get(self, NM(873), SITE(81952)), NM(929), SITE(81953));
if (({ Value t120395 = get(P14_55392, NM(861), SITE(81954)); equal(t120395, ({ 0.0; undefined; })); })) {
co_return undefined;
}
(void)(co_await Each{({ const Value t120396 = self; ({ const Value t120397[] = {get(P14_55392, NM(861), SITE(81955)), get(G.Z2_1168, NM(341), SITE(81956)), o_55391}; invoke(t120396, NM(918), SITE(81957), t120397, uint32_t(3)); }); })});
(void)({ const Value t120398 = get(self, NM(601), SITE(81958)); ({ const Value t120399[] = {TX(1136), Value((-20.0)), self}; invoke(t120398, NM(902), SITE(81959), t120399, uint32_t(3)); }); });
Value R3_55393 = get(get(self, NM(873), SITE(81960)), NM(419), SITE(81961));
if (truthy(R3_55393)) {
{
(void)(co_await Each{({ const Value t120400 = R3_55393; ({ const Value t120401[] = {self, secs_55390, o_55391}; invoke(t120400, NM(2821), SITE(81962), t120401, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t120402 = self; ({ const Value t120403[] = {get(P14_55392, NM(861), SITE(81963)), get(G.Z2_1168, NM(341), SITE(81964)), o_55391}; invoke(t120402, NM(918), SITE(81965), t120403, uint32_t(3)); }); })});
(void)({ const Value t120404 = get(self, NM(601), SITE(81966)); ({ const Value t120405[] = {TX(1136), Value((-22.0)), self}; invoke(t120404, NM(902), SITE(81967), t120405, uint32_t(3)); }); });
co_return undefined;
}
}
(void)({ const bool t120406 = true; set(self, NM(952), Value(t120406), SITE(81968)); t120406; });
(void)(co_await Each{({ const Value t120407 = get(self, NM(601), SITE(81969)); ({ const Value t120408[] = {secs_55390}; invoke(t120407, NM(856), SITE(81970), t120408, uint32_t(1)); }); })});
(void)({ const bool t120409 = false; set(self, NM(952), Value(t120409), SITE(81971)); t120409; });
(void)({ const Value t120410 = get(P14_55392, NM(861), SITE(81972)); set(self, NM(7), t120410, SITE(81973)); t120410; });
(void)({ const Value t120411 = get(G.Z2_1168, NM(341), SITE(81974)); set(self, NM(108), t120411, SITE(81975)); t120411; });
co_return undefined;
}
Value w8595(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8595(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// covered 37894
Value w8706(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55722 = c[0]; Value z_55723 = c[1]; Value half5_55724 = c[2]; 
Value E2_55725 = get(self, NM(805), SITE(83021));
if ((!truthy(E2_55725) || equal(get(get(self, NM(929), SITE(83022)), NM(56), SITE(83023)), TX(41)))) {
return Value((truthy(({ const Value t121543 = ({ const Value t121542 = get(self, NM(846), SITE(83031)); !truthy(t121542) ? t121542 : E2_55725; }); !truthy(t121543) ? t121543 : Value(less(z_55723, get(get(self, NM(846), SITE(83032)), NM(108), SITE(83033)), 1)); })) ? (num(({ const Value t121540 = self; ({ const Value t121541[] = {x_55722, z_55723, half5_55724, get(get(self, NM(846), SITE(83024)), NM(7), SITE(83025)), get(get(self, NM(846), SITE(83026)), NM(108), SITE(83027)), Value((num(get(get(self, NM(846), SITE(83028)), NM(58), SITE(83029))) / 2.0))}; invoke(t121540, NM(542), SITE(83030), t121541, uint32_t(6)); }); })) * 0.6) : 0.0));
}
Value c2_55726 = Value(0.0);
if (less(z_55723, Value(18.2), 1)) {
{ double q2_55727 = (-2.0);
for (; (q2_55727 < 3.0); (q2_55727 = (q2_55727 + 1.0))) {
(void)(c2_55726 = ({ const Value t121545[] = {c2_55726, ({ const Value t121546 = self; ({ const Value t121547[] = {x_55722, z_55723, half5_55724, Value((q2_55727 * 6.6)), Value(18.2), Value(0.5)}; invoke(t121546, NM(542), SITE(83034), t121547, uint32_t(6)); }); })}; call(G.max8_1161, undefined, t121545, uint32_t(2)); }));
} }
}
if (truthy(({ const Value t121548 = get(self, NM(846), SITE(83035)); !truthy(t121548) ? t121548 : Value(less(z_55723, get(get(self, NM(846), SITE(83036)), NM(108), SITE(83037)), 1)); }))) {
(void)(c2_55726 = ({ const Value t121549[] = {c2_55726, Value((0.6 * num(({ const Value t121550 = self; ({ const Value t121551[] = {x_55722, z_55723, half5_55724, get(get(self, NM(846), SITE(83038)), NM(7), SITE(83039)), get(get(self, NM(846), SITE(83040)), NM(108), SITE(83041)), Value(((num(get(get(self, NM(846), SITE(83042)), NM(58), SITE(83043))) / 2.0) - 0.3))}; invoke(t121550, NM(542), SITE(83044), t121551, uint32_t(6)); }); }))))}; call(G.max8_1161, undefined, t121549, uint32_t(2)); }));
}
return c2_55726;
}
// ball 38293
Value w8781(const Call& c) { Globals& G = *now_; (void)c;     Value K_56119 = c[0]; Value a2_56120 = c[1]; Value x_56121 = c[2]; Value y_56122 = c[3]; Value m3_56123 = c[4]; Value t_56124 = c[5]; Value line8_56125 = c[6]; 
return ({ const Value t122171 = ({ const Value t122170[] = {K_56119, a2_56120, x_56121, y_56122, m3_56123, line8_56125}; call(G.pen2_1184, undefined, t122170, uint32_t(6)); }); ({ const Value t122172[] = {Value(0.0), Value(0.11), Value(0.11), ({ const Value t122173[] = {({ const Value t122174 = get(a2_56120, NM(149), SITE(83428)); truthy(t122174) ? t122174 : TX(80); })}; call(t_56124, undefined, t122173, uint32_t(1)); })}; invoke(t122171, NM(231), SITE(83429), t122172, uint32_t(4)); }); });
}
// basket 46128
Value w9033(const Call& c) { Globals& G = *now_; (void)c;      
return G.basket_1542;
}
// wallfan 46179
Value w9084(const Call& c) { Globals& G = *now_; (void)c;      
return G.wallfan_1535;
}
// near13 46386
double f9135(Value X_57402, Value w_57359) { Globals& G = *now_; 
return ({ Value t124965 = ({ const Value t124962[] = {({ const Value t124963 = w_57359; ({ const Value t124964[] = {X_57402}; invoke(t124963, NM(116), SITE(85281), t124964, uint32_t(1)); }); })}; call(G.nearOf_237, undefined, t124962, uint32_t(1)); }); (num(t124965) - G.OURS_228); });
}
Value w9135(const Call& c) { (void)c; const Value w_57359 = c.fn->held_()[0]; return Value(f9135(c[0], w_57359)); }
// on13 46425
Value f9144(Value a2_57438, Value b_57439, Value free4_57369, Value N8_57362) { 
Value k_57440 = ({ const Value t124996[] = {a2_57438, b_57439}; call(free4_57369, undefined, t124996, uint32_t(2)); });
return (truthy(({ const Value t124999 = ({ const Value t124998 = ({ const Value t124997 = k_57440; !truthy(t124997) ? t124997 : Value(less(get(k_57440, NM(1589), SITE(85290)), Value(0.0), 1)); }); !truthy(t124998) ? t124998 : Value(!equal(get(k_57440, NM(56), SITE(85291)), TX(28))); }); !truthy(t124999) ? t124999 : Value(!truthy(f9137(a2_57438, b_57439, 9.0, N8_57362))); })) ? k_57440 : null);
}
Value w9144(const Call& c) { (void)c; const Value free4_57369 = c.fn->held_()[0]; const Value N8_57362 = c.fn->held_()[1]; return Value(f9144(c[0], c[1], free4_57369, N8_57362)); }
// skids 46523
Value w9163(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_57537 = c[0]; Value S03_57538 = c[1]; Value K_57539 = c[2]; Value throwN_57540 = c[3]; Value on13_57541 = c[4]; Value line8_57542 = c[5]; Value someLane_57543 = c[6]; 
(void)({ const Value t125205[] = {get(K_57539, NM(2864), SITE(85328)), Value(10.0), Value(function(w9164, "", 1, {S03_57538, someLane_57543, on13_57541, line8_57542, self}, 2))}; call(throwN_57540, undefined, t125205, uint32_t(3)); });
return undefined;
}
// state 49184
Value w9342(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58699 = c[0]; 
const Value t127677 = o_58699; needObject(t127677); Value t127678 = get(t127677, NM(1181), SITE(86882)); if (t127678.undef()) t127678 = Value(0.0); Value storm_58700 = t127678; Value t127679 = get(t127677, NM(1345), SITE(86883)); if (t127679.undef()) t127679 = Value(0.0); Value twister_58701 = t127679; Value t127680 = get(t127677, NM(103), SITE(86884)); if (t127680.undef()) t127680 = Value(0.0); Value rain2_58702 = t127680; Value t127681 = get(t127677, NM(889), SITE(86885)); if (t127681.undef()) t127681 = Value(0.0); Value snowy7_58703 = t127681;
return made(SHAPE(1553), {({ const Value t127682[] = {Value(Jmax(num(storm_58700), (0.95 * num(({ const Value t127683[] = {twister_58701, Value(0.4), Value(1.0)}; call(G.ease_223, undefined, t127683, uint32_t(3)); })))))}; call(G.clamp4_220, undefined, t127682, uint32_t(1)); }), Value((num(rain2_58702) * (1.0 - num(snowy7_58703)))), Value((num(rain2_58702) * num(snowy7_58703))), Value(less(get(o_58699, NM(104), SITE(86886)), Value(3.0), 0))});
}
// more 50794
Value w9472(const Call& c) { (void)c;   const Value box10_59679 = c.fn->held_()[0]; const Value f3_59680 = c.fn->held_()[1]; const double E2_59685 = num(c.fn->held_()[2]);  Value z_59700 = c[0]; 
return Value(({ double t130187 = ({ double t130185 = f9468(z_59700, box10_59679, E2_59685, f3_59680); (t130185 * f9469(z_59700, box10_59679, E2_59685, f3_59680)); }); (t130187 / ({ double t130186 = (((num(get(box10_59679, NM(4), SITE(88983))) * num(z_59700)) / num(f3_59680)) + 6.0); (t130186 * (((num(get(box10_59679, NM(182), SITE(88984))) * num(z_59700)) / num(f3_59680)) + 4.0)); })); }));
}
// pegboard 51559
Value w9538(const Call& c) { Globals& G = *now_; (void)c;     Value p_60224 = c[0]; Value t131158 = c[1]; if (t131158.undef()) t131158 = Value(object()); Value s2_60225 = t131158; 
(void)({ const Value t131159 = p_60224; ({ const Value t131160[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(7020)}; invoke(t131159, NM(126), SITE(89606), t131160, uint32_t(5)); }); });
if (less(get(p_60224, NM(135), SITE(89607)), Value(40.0), 1)) {
{ double a2_60226 = 0.06;
for (; (a2_60226 < 1.24); (void)(a2_60226 = (a2_60226 + 0.08))) {
{ double b_60227 = 0.06;
for (; (b_60227 < 0.76); (void)(b_60227 = (b_60227 + 0.08))) {
(void)({ const Value t131163 = p_60224; ({ const Value t131164[] = {Value(a2_60226), Value(b_60227), Value(0.012), Value(0.012), TX(7021), Value(0.0)}; invoke(t131163, NM(126), SITE(89608), t131164, uint32_t(6)); }); });
} }
} }
}
(void)({ const Value t131165 = G.SPAN_1526; ({ const Value t131166[] = {Value(function(w9539, "", 2, {s2_60225, p_60224}, 2))}; invoke(t131165, NM(21), SITE(89609), t131166, uint32_t(1)); }); });
(void)({ const Value t131167 = p_60224; ({ const Value t131168[] = {TX(7022), TX(7023), TX(1636), Value(0.02)}; invoke(t131167, NM(217), SITE(89610), t131168, uint32_t(4)); }); });
(void)({ const Value t131169 = p_60224; ({ const Value t131170[] = {listed({listed({Value(0.93), Value(0.66)}), listed({Value(0.93), Value(0.42)})}), G.WOOD3_1496, Value(0.03)}; invoke(t131169, NM(183), SITE(89611), t131170, uint32_t(3)); }); });
(void)({ const Value t131171 = p_60224; ({ const Value t131172[] = {listed({listed({Value(1.1), Value(0.7)}), listed({Value(1.1), Value(0.44)})}), TX(4072), Value(0.035)}; invoke(t131171, NM(183), SITE(89612), t131172, uint32_t(3)); }); });
(void)({ const Value t131173 = p_60224; ({ const Value t131174[] = {listed({listed({Value(1.1), Value(0.44)}), listed({Value(1.1), Value(0.36)})}), G.STEEL3_1494, Value(0.014)}; invoke(t131173, NM(183), SITE(89613), t131174, uint32_t(3)); }); });
(void)({ const Value t131175 = p_60224; ({ const Value t131176[] = {listed({listed({Value(1.18), Value(0.7)}), listed({Value(1.18), Value(0.46)})}), TX(3975), Value(0.035)}; invoke(t131175, NM(183), SITE(89614), t131176, uint32_t(3)); }); });
(void)({ const Value t131177 = p_60224; ({ const Value t131178[] = {listed({listed({Value(1.18), Value(0.46)}), listed({Value(1.18), Value(0.4)})}), G.STEEL3_1494, Value(0.014)}; invoke(t131177, NM(183), SITE(89615), t131178, uint32_t(3)); }); });
(void)({ const Value t131179 = p_60224; ({ const Value t131180[] = {TX(7024), Value(0.0), G.BLACK5_1499, Value(0.02)}; invoke(t131179, NM(217), SITE(89616), t131180, uint32_t(4)); }); });
(void)({ const Value t131181 = p_60224; ({ const Value t131182[] = {TX(7025), Value(0.0), G.STEEL3_1494, Value(0.018)}; invoke(t131181, NM(217), SITE(89617), t131182, uint32_t(4)); }); });
return undefined;
}
// function 51870
Value w9586(const Call& c) { (void)c;   Box* s2_60373 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_60373->v = Value(Jmod((num(s2_60373->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// key 52093
Value w9618(const Call& c) { (void)c;     Value s2_60450 = c[0]; 
return ({ const Value t131793 = listed({TX(3334), Value(Jround(num(get(s2_60450, NM(102), SITE(89970)))))}); invoke(t131793, NM(17), SITE(89971), nullptr, uint32_t(0)); });
}
// put6 52747
Value w9657(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value rnd5_60565 = c.fn->held_()[0]; const Value ds_60561 = c.fn->held_()[1]; const Value kind3_60557 = c.fn->held_()[2]; const double a2_60567 = num(c.fn->held_()[3]); const Value H6_60566 = c.fn->held_()[4]; const Value X_60558 = c.fn->held_()[5]; const Value dir_60564 = c.fn->held_()[6]; const Value z_60559 = c.fn->held_()[7]; const Value v_60560 = c.fn->held_()[8]; const Value col_60563 = c.fn->held_()[9];  Value hard_60571 = c[0]; Value n3_60572 = c[1]; 
{ for (; (less(n3_60572, Value(0.0), 1) && ({ Value t132060 = lengthOf(get(self, NM(183), SITE(90107)), SITE(90108)); less(t132060, Value(G.MOST7_1601), 0); })); (n3_60572 = Value((num(n3_60572) - 1.0)))) {
{
double lag_60573 = (num(call(rnd5_60565, undefined, nullptr, uint32_t(0))) * num(ds_60561)); bool moon3_60574 = equal(kind3_60557, TX(1577)); Value u_60575 = call(rnd5_60565, undefined, nullptr, uint32_t(0)); double f3_60576 = (truthy(hard_60571) ? (0.12 + ((0.55 * num(u_60575)) * num(u_60575))) : (0.1 + (0.3 * num(u_60575)))); double up6_60577 = (truthy(hard_60571) ? ({ double t132063 = (0.8 + ({ double t132062 = (4.2 * Jpow(num(call(rnd5_60565, undefined, nullptr, uint32_t(0))), 1.6)); (t132062 * num(({ const Value t132061[] = {Value((a2_60567 / 26.0)), Value(0.35), Value(1.3)}; call(G.clamp10_1598, undefined, t132061, uint32_t(3)); }))); })); (t132063 * num(get(H6_60566, NM(635), SITE(90109)))); }) : ({ double t132066 = ({ double t132064 = (0.25 + (0.9 * num(call(rnd5_60565, undefined, nullptr, uint32_t(0))))); (t132064 * num(get(H6_60566, NM(635), SITE(90110)))); }); (t132066 * num(({ const Value t132065[] = {Value((a2_60567 / 22.0)), Value(0.4), Value(1.4)}; call(G.clamp10_1598, undefined, t132065, uint32_t(3)); }))); }));
(void)({ const Value t132067 = get(self, NM(183), SITE(90111)); ({ const Value t132068[] = {made(SHAPE(1571), {Value((num(X_60558) - (num(dir_60564) * lag_60573))), add(z_60559, Value(((num(call(rnd5_60565, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5))), Value((0.05 + (0.1 * num(call(rnd5_60565, undefined, nullptr, uint32_t(0)))))), Value((num(v_60560) * f3_60576)), Value((moon3_60574 ? (up6_60577 * 0.8) : up6_60577)), Value(0.0), Value((truthy(hard_60571) ? (moon3_60574 ? 9.0 : 2.2) : ({ double t132069 = (equal(kind3_60557, TX(763)) ? 0.5 : 0.7); (t132069 + (0.8 * num(call(rnd5_60565, undefined, nullptr, uint32_t(0))))); }))), hard_60571, kind3_60557, col_60563, Value((truthy(hard_60571) ? (0.02 + (0.06 * Jpow(num(call(rnd5_60565, undefined, nullptr, uint32_t(0))), 2.2))) : (0.16 + (0.16 * num(call(rnd5_60565, undefined, nullptr, uint32_t(0))))))), call(rnd5_60565, undefined, nullptr, uint32_t(0)), Value(Jmod(({ const Value t132070 = self; const double t132072 = num(get(t132070, NM(115), SITE(90112))); const double t132073 = (t132072 + 1.0); set(t132070, NM(115), Value(t132073), SITE(90113)); t132072; }), 3.0)), Value((less(call(rnd5_60565, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value(({ Value t132074 = get(H6_60566, NM(135), SITE(90114)); (num(t132074) * (0.6 + (0.7 * num(call(rnd5_60565, undefined, nullptr, uint32_t(0)))))); }))})}; invoke(t132067, NM(2), SITE(90115), t132068, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 53554
Value w9695(const Call& c) { Globals& G = *now_; (void)c;     Value __60844 = c[0]; Value i_60845 = c[1]; 
double e_60846 = ((-18.0) + (num(i_60845) * 0.5));
double q2_60847 = 0.0;
Value at14_60848 = ({ const Value t132514[] = {G.SE_1617, Value(e_60846), G.W4_1640}; call(G.near4_1639, undefined, t132514, uint32_t(3)); });
{ double k_60850 = 0.0;
for (; (k_60850 < 4.0); (k_60850 = (k_60850 + 1.0))) {
if (truthy(({ Value t132516 = G.W4_1640; element(t132516, k_60850); }))) {
{
double j_60851 = ({ double t132517 = (num(at14_60848) - 1.0); (t132517 + k_60850); });
(void)(q2_60847 = ({ double t132522 = q2_60847; (t132522 + ({ Value t132521 = ({ Value t132518 = G.W4_1640; element(t132518, k_60850); }); (num(t132521) * ({ double t132520 = (0.55 * num(element(G.LUX_1623, (j_60851 * 3.0)))); (t132520 + (0.45 * num(({ Value t132519 = G.LUX_1623; element(t132519, (num(add(G.NS_1629, Value(j_60851))) * 3.0)); })))); })); })); }));
}
}
} }
double s2_60849 = 0.0;
{ double k_60852 = 0.0;
for (; (k_60852 < 4.0); (k_60852 = (k_60852 + 1.0))) {
if (truthy(({ Value t132524 = G.W4_1640; element(t132524, k_60852); }))) {
(void)(s2_60849 = ({ double t132533 = s2_60849; (t132533 + ({ Value t132532 = ({ Value t132525 = G.W4_1640; element(t132525, k_60852); }); (num(t132532) * ({ double t132531 = (0.55 * num(({ Value t132527 = G.SUN_1622; element(t132527, (({ double t132526 = (num(at14_60848) - 1.0); (t132526 + k_60852); }) * 12.0)); }))); (t132531 + (0.45 * num(({ Value t132530 = G.SUN_1622; element(t132530, (({ double t132529 = (num(G.NS_1629) * 4.0); (t132529 + (({ double t132528 = (num(at14_60848) - 1.0); (t132528 + k_60852); }) * 4.0)); }) * 3.0)); })))); })); })); }));
}
} }
return Value(std::log10(({ double t132535 = Jpow(10.0, q2_60847); (t132535 + ({ double t132534 = Jpow(10.0, s2_60849); (t132534 * Jmax(0.0, std::sin((e_60846 * G.RAD6_1628)))); })); })));
}
// function 53600
Value w9701(const Call& c) { (void)c;     Value r_60864 = c[0]; 
return element(r_60864, 0.0);
}
// wake3 59268
Value w9802(const Call& c) { Globals& G = *now_; (void)c;     Value K_61374 = c[0]; Value P14_61375 = c[1]; Value a2_61376 = c[2]; Value len2_61377 = c[3]; 
return ({ const Value t133634 = P14_61375; ({ const Value t133635[] = {listed({listed({listed({a2_61376, Value(0.1)}), listed({Value((num(a2_61376) - num(len2_61377))), Value((-0.2))})}), listed({listed({Value((num(a2_61376) - (num(len2_61377) * 0.1))), Value((-0.35))}), listed({Value((num(a2_61376) - (num(len2_61377) * 0.8))), Value((-0.6))})})}), ({ const Value t133636 = K_61374; ({ const Value t133637[] = {({ const Value t133638 = K_61374; ({ const Value t133639[] = {get(get(K_61374, NM(171), SITE(91145)), NM(48), SITE(91146)), G.WHITE2_391, Value((0.5 * num(get(get(K_61374, NM(171), SITE(91147)), NM(263), SITE(91148)))))}; invoke(t133638, NM(234), SITE(91149), t133639, uint32_t(3)); }); }), Value(0.4)}; invoke(t133636, NM(233), SITE(91150), t133637, uint32_t(2)); }); }), Value(0.9)}; invoke(t133634, NM(246), SITE(91151), t133635, uint32_t(3)); }); });
}
// twincastles 59844
Value w9846(const Call& c) { Globals& G = *now_; (void)c;     Value K_61772 = c[0]; Value i_61773 = c[1]; Value T4_61774 = c[2]; 
Value g_61775 = ({ const Value t134713 = K_61772; ({ const Value t134714[] = {Value(0.5), get(T4_61774, NM(235), SITE(91753))}; invoke(t134713, NM(30), SITE(91754), t134714, uint32_t(2)); }); }); Value P14_61776 = f126(K_61772, T4_61774, made(SHAPE(1274), {g_61775, Value((less(({ const Value t134715 = T4_61774; ({ const Value t134716[] = {Value(1.0)}; invoke(t134715, NM(126), SITE(91755), t134716, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_61777 = listed({Value(186.0), Value(172.0), Value(146.0)}); Value rock3_61778 = ({ const Value t134717[] = {K_61772, get(i_61773, NM(108), SITE(91756)), listed({Value(140.0), Value(130.0), Value(112.0)}), Value(0.6)}; call(G.land__551, undefined, t134717, uint32_t(4)); }); Value green4_61779 = ({ const Value t134718[] = {K_61772, get(i_61773, NM(108), SITE(91757)), listed({Value(104.0), Value(114.0), Value(72.0)})}; call(G.land__551, undefined, t134718, uint32_t(3)); });
for (Walk t134719(listed({listed({Value((-92.0)), Value(126.0), Value(62.0)}), listed({Value(78.0), Value(118.0), Value(80.0)})})); t134719.next();) { const Value t134720 = listOf(t134719.now()); Value a2_61780 = element(t134720, 0.0); Value w_61781 = element(t134720, 1.0); Value h4_61782 = element(t134720, 2.0);
{
double flat10_61783 = (num(w_61781) * 0.4); Value l_61785 = listed({listed({Value((num(a2_61780) - num(w_61781))), Value((-16.0))})});
{ double e_61791 = 0.0;
for (; (e_61791 <= 40.0); (e_61791 = (e_61791 + 1.0))) {
{
double x_61792 = ({ double t134723 = (num(a2_61780) - num(w_61781)); (t134723 + (({ double t134722 = (2.0 * num(w_61781)); (t134722 * e_61791); }) / 40.0)); });
(void)({ const Value t134724 = l_61785; ({ const Value t134725[] = {listed({Value(x_61792), Value(f9847(Value(x_61792), a2_61780, flat10_61783, w_61781, h4_61782, i_61773))})}; invoke(t134724, NM(2), SITE(91758), t134725, uint32_t(1)); }); });
}
} }
(void)({ const Value t134726 = l_61785; ({ const Value t134727[] = {listed({add(a2_61780, w_61781), Value((-16.0))})}; invoke(t134726, NM(2), SITE(91759), t134727, uint32_t(1)); }); });
(void)({ const Value t134728 = P14_61776; ({ const Value t134729[] = {l_61785, rock3_61778}; invoke(t134728, NM(245), SITE(91760), t134729, uint32_t(2)); }); });
(void)({ const Value t134730 = P14_61776; ({ const Value t134731[] = {({ Arr* t134732 = array(5); t134732->push(listed({add(a2_61780, Value((flat10_61783 * 0.4))), Value((num(h4_61782) - 8.0))})); spread(t134732, ({ const Value t134733 = l_61785; ({ const Value t134734[] = {Value(function(w9848, "", 1, {a2_61780, Value(flat10_61783)}, 2))}; invoke(t134733, NM(52), SITE(91761), t134734, uint32_t(1)); }); })); t134732->push(listed({add(a2_61780, w_61781), Value((-14.0))})); t134732->push(listed({add(a2_61780, Value((num(w_61781) * 0.3))), Value((-14.0))})); t134732->push(listed({add(a2_61780, Value((flat10_61783 * 0.7))), Value((num(h4_61782) * 0.4))})); Value{t134732}; }), Value(0.13)}; invoke(t134730, NM(250), SITE(91762), t134731, uint32_t(2)); }); });
Value g__61786 = listed({listed({Value((num(a2_61780) - num(w_61781))), Value((-16.0))})});
{ double e_61794 = 0.0;
for (; (e_61794 <= 24.0); (e_61794 = (e_61794 + 1.0))) {
{
double x_61795 = ({ double t134737 = (num(a2_61780) - num(w_61781)); (t134737 + (({ double t134736 = (2.0 * num(w_61781)); (t134736 * e_61794); }) / 24.0)); });
(void)({ const Value t134738 = g__61786; ({ const Value t134739[] = {listed({Value(x_61795), Value(({ double t134741 = f9847(Value(x_61795), a2_61780, flat10_61783, w_61781, h4_61782, i_61773); Jmin(t134741, ((num(h4_61782) * (0.2 + (0.26 * num(({ const Value t134740[] = {get(i_61773, NM(106), SITE(91763)), Value(e_61794), add(a2_61780, Value(7.0))}; call(G.hash_224, undefined, t134740, uint32_t(3)); }))))) - 8.0)); }))})}; invoke(t134738, NM(2), SITE(91764), t134739, uint32_t(1)); }); });
}
} }
(void)({ const Value t134742 = g__61786; ({ const Value t134743[] = {listed({add(a2_61780, w_61781), Value((-16.0))})}; invoke(t134742, NM(2), SITE(91765), t134743, uint32_t(1)); }); });
(void)({ const Value t134744 = P14_61776; ({ const Value t134745[] = {g__61786, green4_61779, Value(false)}; invoke(t134744, NM(245), SITE(91766), t134745, uint32_t(3)); }); });
Value v_61787 = Value(array());
{ double e_61796 = 0.0;
for (; (e_61796 < 12.0); (e_61796 = (e_61796 + 1.0))) {
{
Value x_61797 = add(a2_61780, Value(({ double t134748 = (num(w_61781) * 1.3); (t134748 * (num(({ const Value t134747[] = {get(i_61773, NM(106), SITE(91767)), Value(e_61796), add(a2_61780, Value(9.0))}; call(G.hash_224, undefined, t134747, uint32_t(3)); })) - 0.5)); }))); double b_61798 = ({ double t134750 = f9847(x_61797, a2_61780, flat10_61783, w_61781, h4_61782, i_61773); (t134750 * (0.6 + (0.3 * num(({ const Value t134749[] = {get(i_61773, NM(106), SITE(91768)), Value(e_61796), add(a2_61780, Value(11.0))}; call(G.hash_224, undefined, t134749, uint32_t(3)); }))))); });
if ((b_61798 > (num(h4_61782) * 0.4))) {
(void)({ const Value t134751 = v_61787; ({ const Value t134752[] = {listed({listed({x_61797, Value(b_61798)}), listed({add(x_61797, Value(1.5)), Value((b_61798 - 6.0))}), listed({Value((num(x_61797) - 1.0)), Value((b_61798 - 13.0))})})}; invoke(t134751, NM(2), SITE(91769), t134752, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t134753 = P14_61776; ({ const Value t134754[] = {v_61787, ({ const Value t134755 = K_61772; ({ const Value t134756[] = {G.BLACK2_393, Value(0.22)}; invoke(t134755, NM(233), SITE(91770), t134756, uint32_t(2)); }); }), Value(0.8)}; invoke(t134753, NM(246), SITE(91771), t134754, uint32_t(3)); }); });
{ double e_61799 = 0.0;
for (; (e_61799 < 14.0); (e_61799 = (e_61799 + 1.0))) {
{
Value x_61800 = add(a2_61780, Value(({ double t134759 = (num(w_61781) * 1.8); (t134759 * (num(({ const Value t134758[] = {get(i_61773, NM(106), SITE(91772)), Value(e_61799), add(a2_61780, Value(13.0))}; call(G.hash_224, undefined, t134758, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t134760 = P14_61776; ({ const Value t134761[] = {x_61800, Value(({ double t134764 = (f9847(x_61800, a2_61780, flat10_61783, w_61781, h4_61782, i_61773) - 3.0); Jmin(t134764, (({ double t134763 = (num(h4_61782) * 0.3); (t134763 * num(({ const Value t134762[] = {get(i_61773, NM(106), SITE(91773)), Value(e_61799), add(a2_61780, Value(15.0))}; call(G.hash_224, undefined, t134762, uint32_t(3)); }))); }) - 8.0)); })), Value((6.0 + (5.0 * num(({ const Value t134765[] = {get(i_61773, NM(106), SITE(91774)), Value(e_61799), add(a2_61780, Value(17.0))}; call(G.hash_224, undefined, t134765, uint32_t(3)); }))))), (truthy(Jmod(e_61799, 3.0)) ? TX(82) : TX(88)), Value(Jmod(e_61799, 5.0))}; invoke(t134760, NM(261), SITE(91775), t134761, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t134766 = P14_61776; ({ const Value t134767[] = {Value((-134.0)), Value(52.0), Value(62.0), Value(9.0), s2_61777}; invoke(t134766, NM(82), SITE(91776), t134767, uint32_t(5)); }); });
(void)({ const Value t134768 = P14_61776; ({ const Value t134769[] = {listed({({ const Value t134770 = global(NM(154), SITE(91777)); ({ const Value t134771[] = {made(SHAPE(11), {Value(41.0)}), Value(function(w9849, "", 2, {}, 2))}; invoke(t134770, NM(100), SITE(91778), t134771, uint32_t(2)); }); })}), s2_61777, Value(1.2)}; invoke(t134768, NM(246), SITE(91779), t134769, uint32_t(3)); }); });
(void)({ const Value t134772 = P14_61776; ({ const Value t134773[] = {Value((-122.0)), Value(54.0), Value(26.0), Value(11.0), Value(6.0), s2_61777, listed({Value(128.0), Value(104.0), Value(86.0)}), Value(0.0)}; invoke(t134772, NM(151), SITE(91780), t134773, uint32_t(8)); }); });
(void)({ const Value t134774 = P14_61776; ({ const Value t134775[] = {Value((-94.0)), Value(54.0), Value(9.0), Value(25.0), s2_61777}; invoke(t134774, NM(82), SITE(91781), t134775, uint32_t(5)); }); });
(void)({ const Value t134776 = P14_61776; ({ const Value t134777[] = {Value((-119.0)), Value(57.0), Value(5.0), Value(2.0), Value(4.6), Value(5.0), Value(1.1), Value(1.7), get(i_61773, NM(106), SITE(91782))}; invoke(t134776, NM(254), SITE(91783), t134777, uint32_t(9)); }); });
(void)({ const Value t134778 = P14_61776; ({ const Value t134779[] = {listed({listed({Value((-95.0)), Value(79.0)}), listed({Value((-89.5)), Value(86.0)}), listed({Value((-84.0)), Value(79.0)})}), ({ const Value t134780 = P14_61776; ({ const Value t134781[] = {listed({Value(128.0), Value(104.0), Value(86.0)})}; invoke(t134780, NM(249), SITE(91784), t134781, uint32_t(1)); }); })}; invoke(t134778, NM(245), SITE(91785), t134779, uint32_t(2)); }); });
(void)({ const Value t134782 = P14_61776; ({ const Value t134783[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(88.0)}), listed({Value(54.0), Value(88.0)}), listed({Value(55.0), Value(80.0)}), listed({Value(66.0), Value(78.0)}), listed({Value(70.0), Value(84.0)}), listed({Value(82.0), Value(84.0)}), listed({Value(82.0), Value(92.0)}), listed({Value(87.0), Value(91.0)}), listed({Value(88.0), Value(78.0)}), listed({Value(104.0), Value(76.0)}), listed({Value(106.0), Value(70.0)})}), s2_61777}; invoke(t134782, NM(245), SITE(91786), t134783, uint32_t(2)); }); });
(void)({ const Value t134784 = P14_61776; ({ const Value t134785[] = {Value(58.0), Value(73.0), Value(6.0), Value(1.0), Value(7.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_61773, NM(106), SITE(91787)), Value(1.0)), made(SHAPE(1279), {Value(1.0), Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)})})}; invoke(t134784, NM(254), SITE(91788), t134785, uint32_t(10)); }); });
(void)({ const Value t134786 = P14_61776; ({ const Value t134787[] = {listed({listed({Value((-134.0)), Value(52.0)}), listed({Value((-134.0)), Value(61.0)}), listed({Value((-72.0)), Value(61.0)}), listed({Value((-72.0)), Value(52.0)})}), Value(0.42), Value(0.1)}; invoke(t134786, NM(252), SITE(91789), t134787, uint32_t(3)); }); });
(void)({ const Value t134788 = P14_61776; ({ const Value t134789[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(84.0)}), listed({Value(104.0), Value(78.0)}), listed({Value(104.0), Value(70.0)})}), Value(0.42), Value(0.1)}; invoke(t134788, NM(252), SITE(91790), t134789, uint32_t(3)); }); });
return undefined;
}
// runOf 60206
Value w9891(const Call& c) { (void)c;     Value i_62038 = c[0]; 
double d_62039 = (truthy(double(i32(num(get(i_62038, NM(106), SITE(92217)))) & i32(1.0))) ? 1.0 : (-1.0)); Value sd_62040 = get(i_62038, NM(106), SITE(92218));
return made(SHAPE(1587), {Value(function(w9892, "X", 1, {i_62038, Value(d_62039), sd_62040}, 2)), Value(function(w9893, "w", 1, {sd_62040}, 2))});
}
// function 61334
Value w10021(const Call& c) { Globals& G = *now_; (void)c;   const double t_62574 = num(c.fn->held_()[0]);  Value e_62577 = c[0]; 
double u_62578 = (t_62574 + ((num(e_62577) * G.TAU7_390) / 8.0));
return listed({listed({Value((3.0 - (std::cos(u_62578) * 0.75))), Value((1.5 - (std::sin(u_62578) * 0.75)))}), listed({Value((3.0 + (std::cos(u_62578) * 0.75))), Value((1.5 + (std::sin(u_62578) * 0.75)))})});
}
// solar 62909
Value w10150(const Call& c) { Globals& G = *now_; (void)c;     Value K_63197 = c[0]; Value i_63198 = c[1]; Value T4_63199 = c[2]; 
const Value t137990 = K_63197; needObject(t137990); Value c2_63200 = get(t137990, NM(128), SITE(93762)); Value css12_63201 = get(t137990, NM(233), SITE(93763)); Value L3_63202 = get(t137990, NM(171), SITE(93764)); Value sun_63203 = get(L3_63202, NM(262), SITE(93765));
(void)({ const double t137991 = 0.8; set(get(K_63197, NM(128), SITE(93766)), NM(162), Value(t137991), SITE(93767)); t137991; });
{ double j_63204 = 0.0;
for (; (j_63204 < 3.0); (j_63204 = (j_63204 + 1.0))) {
{
Value x_63205 = ({ const Value t137993 = K_63197; ({ const Value t137994[] = {({ Value t137998 = ({ Value t137995 = get(i_63198, NM(77), SITE(93768)); add(t137995, Value(((j_63204 - 1.0) * 900.0))); }); add(t137998, Value((200.0 * num(({ const Value t137996 = T4_63199; ({ const Value t137997[] = {Value(j_63204)}; invoke(t137996, NM(126), SITE(93769), t137997, uint32_t(1)); }); }))))); }), get(i_63198, NM(108), SITE(93770))}; invoke(t137993, NM(296), SITE(93771), t137994, uint32_t(2)); }); }); Value P14_63206 = ({ const Value t137999[] = {K_63197, x_63205, get(T4_63199, NM(8), SITE(93772)), Value((num(get(T4_63199, NM(235), SITE(93773))) * 1.5)), get(T4_63199, NM(48), SITE(93774))}; call(G.pen4_1889, undefined, t137999, uint32_t(5)); });
(void)({ const Value t138003 = ({ const Value t138000[] = {({ const Value t138001 = K_63197; ({ const Value t138002[] = {get(L3_63202, NM(274), SITE(93775)), listed({Value(206.0), Value(222.0), Value(236.0)}), Value((0.4 * num(get(L3_63202, NM(263), SITE(93776)))))}; invoke(t138001, NM(234), SITE(93777), t138002, uint32_t(3)); }); }), Value(0.7)}; call(css12_63201, undefined, t138000, uint32_t(2)); }); set(c2_63200, NM(25), t138003, SITE(93778)); t138003; });
{ double e_63207 = 0.0;
for (; (e_63207 < 26.0); (e_63207 = (e_63207 + 1.0))) {
{
double a2_63208 = ((e_63207 - 12.5) * 22.0);
(void)({ const Value t138005 = c2_63200; ({ const Value t138006[] = {({ const Value t138007 = P14_63206; ({ const Value t138008[] = {Value(a2_63208)}; invoke(t138007, NM(83), SITE(93779), t138008, uint32_t(1)); }); }), ({ const Value t138009 = P14_63206; ({ const Value t138010[] = {Value(((-1.0) - (6.0 * num(({ const Value t138011[] = {Value(e_63207), Value(3.0)}; call(G.hash_224, undefined, t138011, uint32_t(2)); })))))}; invoke(t138009, NM(241), SITE(93780), t138010, uint32_t(1)); }); }), Value((15.0 * num(get(P14_63206, NM(235), SITE(93781))))), Value(1.1)}; invoke(t138005, NM(44), SITE(93782), t138006, uint32_t(4)); }); });
}
} }
(void)({ const Value t138012 = P14_63206; ({ const Value t138013[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(118.0)}), listed({Value(6.0), Value(118.0)}), listed({Value(9.0), Value(0.0)})}), ({ const Value t138014 = T4_63199; ({ const Value t138015[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; invoke(t138014, NM(240), SITE(93783), t138015, uint32_t(1)); }); })}; invoke(t138012, NM(245), SITE(93784), t138013, uint32_t(2)); }); });
(void)({ const Value t138016 = P14_63206; ({ const Value t138017[] = {Value((-9.0)), Value(118.0), Value(18.0), Value(26.0), (less(sun_63203, Value(0.2), 1) ? ({ const Value t138018[] = {listed({Value(255.0), Value(252.0), Value(240.0)}), Value((0.5 + (0.5 * num(sun_63203))))}; call(css12_63201, undefined, t138018, uint32_t(2)); }) : ({ const Value t138019 = T4_63199; ({ const Value t138020[] = {listed({Value(90.0), Value(90.0), Value(92.0)})}; invoke(t138019, NM(240), SITE(93785), t138020, uint32_t(1)); }); }))}; invoke(t138016, NM(82), SITE(93786), t138017, uint32_t(5)); }); });
if (less(sun_63203, Value(0.2), 1)) {
(void)({ const Value t138021[] = {K_63197, x_63205, ({ const Value t138022 = P14_63206; ({ const Value t138023[] = {Value(131.0)}; invoke(t138022, NM(241), SITE(93787), t138023, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(246.0), Value(220.0)}), Value((0.8 * num(sun_63203)))}; call(G.glow_1890, undefined, t138021, uint32_t(6)); });
}
(void)({ const Value t138024 = T4_63199; ({ const Value t138025[] = {Value(({ double t138028 = ((j_63204 - 1.0) * 900.0); (t138028 + (200.0 * num(({ const Value t138026 = T4_63199; ({ const Value t138027[] = {Value(j_63204)}; invoke(t138026, NM(126), SITE(93788), t138027, uint32_t(1)); }); })))); })), Value((150.0 * 1.5))}; invoke(t138024, NM(1097), SITE(93789), t138025, uint32_t(2)); }); });
}
} }
return undefined;
}
// over8 64202
Value w10283(const Call& c) { (void)c;     Value first3_63901 = c[0]; Value water5_63902 = c[1]; 
return Value(function(w10284, "", 9, {first3_63901, water5_63902}, 2));
}
// function 66320
Value w10440(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64617 = c.fn->held_()[0]; const Value T4_64619 = c.fn->held_()[1]; const Value i_64618 = c.fn->held_()[2];   
Value P14_64620 = ({ const Value t141512[] = {K_64617, T4_64619}; call(G.kit3_2039, undefined, t141512, uint32_t(2)); });
(void)({ const Value t141513 = P14_64620; ({ const Value t141514[] = {listed({listed({Value((-36.0)), Value((-2.0))}), listed({Value((-36.0)), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value(30.0), Value(8.0)}), listed({Value(38.0), Value(6.0)}), listed({Value(38.0), Value((-2.0))})}), listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t141513, NM(245), SITE(95950), t141514, uint32_t(2)); }); });
(void)({ const Value t141515 = P14_64620; ({ const Value t141516[] = {listed({listed({Value((-37.0)), Value(6.0)}), listed({Value((-4.0)), Value(16.4)}), listed({Value(39.0), Value(6.8)}), listed({Value(39.0), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value((-37.0)), Value(5.0)})}), ({ const Value t141517 = P14_64620; ({ const Value t141518[] = {listed({Value(146.0), Value(132.0), Value(122.0)})}; invoke(t141517, NM(249), SITE(95951), t141518, uint32_t(1)); }); })}; invoke(t141515, NM(245), SITE(95952), t141516, uint32_t(2)); }); });
(void)({ const Value t141519 = P14_64620; ({ const Value t141520[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-10.0)), Value(11.0)}), listed({Value((-4.0)), Value(13.4)}), listed({Value(4.0), Value(11.6)}), listed({Value(4.0), Value((-1.0))})}), ({ const Value t141521 = K_64617; ({ const Value t141522[] = {({ const Value t141523 = K_64617; ({ const Value t141524[] = {({ const Value t141525 = get(K_64617, NM(171), SITE(95953)); ({ const Value t141526[] = {listed({Value(96.0), Value(128.0), Value(144.0)})}; invoke(t141525, NM(267), SITE(95954), t141526, uint32_t(1)); }); }), G.WARM4_392, Value((0.6 * num(({ const Value t141527 = get(K_64617, NM(171), SITE(95955)); ({ const Value t141528[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.0)}; invoke(t141527, NM(101), SITE(95956), t141528, uint32_t(4)); }); }))))}; invoke(t141523, NM(234), SITE(95957), t141524, uint32_t(3)); }); })}; invoke(t141521, NM(233), SITE(95958), t141522, uint32_t(1)); }); })}; invoke(t141519, NM(245), SITE(95959), t141520, uint32_t(2)); }); });
(void)({ const Value t141529 = P14_64620; ({ const Value t141530[] = {({ const Value t141531 = listed({Value((-7.0)), Value((-4.0)), Value((-1.0)), Value(1.6)}); ({ const Value t141532[] = {Value(function(w10441, "", 1, {}, 2))}; invoke(t141531, NM(16), SITE(95960), t141532, uint32_t(1)); }); }), listed({Value(222.0), Value(214.0), Value(200.0)}), Value(1.0)}; invoke(t141529, NM(246), SITE(95961), t141530, uint32_t(3)); }); });
(void)({ const Value t141533 = P14_64620; ({ const Value t141534[] = {listed({listed({Value(20.0), Value((-1.0))}), listed({Value(21.0), Value(27.0)}), listed({Value(22.0), Value(27.0)}), listed({Value(23.0), Value((-1.0))})}), listed({Value(226.0), Value(220.0), Value(208.0)})}; invoke(t141533, NM(245), SITE(95962), t141534, uint32_t(2)); }); });
(void)({ const Value t141535 = P14_64620; ({ const Value t141536[] = {listed({listed({listed({Value(21.5), Value(27.0)}), listed({Value(21.5), Value(33.0)})}), listed({listed({Value(19.9), Value(31.0)}), listed({Value(23.1), Value(31.0)})})}), listed({Value(226.0), Value(220.0), Value(208.0)}), Value(1.8)}; invoke(t141535, NM(246), SITE(95963), t141536, uint32_t(3)); }); });
(void)({ const Value t141537 = P14_64620; ({ const Value t141538[] = {Value((-32.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.2), Value(0.0), Value(2.0), Value(2.4), get(i_64618, NM(106), SITE(95964))}; invoke(t141537, NM(254), SITE(95965), t141538, uint32_t(9)); }); });
for (Walk t141539(listed({Value((-40.0)), Value(10.0), Value(14.0), Value(30.0), Value(42.0)})); t141539.next();) { Value a2_64622 = t141539.now();
(void)({ const Value t141540[] = {P14_64620, a2_64622, Value((-1.0)), Value(8.0), Value(double(i32(num(a2_64622)) & i32(15.0)))}; call(G.palm_1770, undefined, t141540, uint32_t(5)); });
}
return undefined;
}
// function 66395
Value w10446(const Call& c) { (void)c;   const double a2_64656 = num(c.fn->held_()[0]);  Value b_64657 = c[0]; 
return listed({listed({add(Value(a2_64656), b_64657), Value(0.4)}), listed({add(Value(a2_64656), b_64657), Value(4.0)})});
}
// shades 67795
Value w10597(const Call& c) { Globals& G = *now_; (void)c;     Value K_65543 = c[0]; Value q2_65544 = c[1]; Value T4_65545 = c[2]; 
if (!truthy(({ const Value t143963[] = {K_65543, q2_65544}; call(G.byWater_2060, undefined, t143963, uint32_t(2)); }))) {
return undefined;
}
Value P14_65546 = f126(K_65543, T4_65545, undefined);
if ((less(get(get(K_65543, NM(120), SITE(97482)), NM(103), SITE(97483)), Value(0.3), 1) || !truthy(({ const Value t143964[] = {K_65543}; call(G.day7_2064, undefined, t143964, uint32_t(1)); })))) {
return undefined;
}
{ double e_65547 = 0.0;
for (; (e_65547 < 3.0); (e_65547 = (e_65547 + 1.0))) {
{
(void)({ const Value t143966[] = {P14_65546, Value(((-5.0) + (e_65547 * 4.6))), Value(2.3), Value(1.4), ({ Value t143968 = listed({listed({Value(214.0), Value(90.0), Value(70.0)}), listed({Value(70.0), Value(130.0), Value(160.0)}), listed({Value(236.0), Value(196.0), Value(90.0)})}); element(t143968, Jmod(double(i32(num(({ double t143967 = e_65547; add(Value(t143967), get(q2_65544, NM(110), SITE(97484))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella3_2072, undefined, t143966, uint32_t(5)); });
(void)({ const Value t143969[] = {K_65543, q2_65544, Value(((-5.6) + (e_65547 * 4.6))), made(SHAPE(1307), {TX(866), Value(1.0), TX(7822)}), Value(e_65547)}; call(G.one4_2065, undefined, t143969, uint32_t(5)); });
(void)({ const Value t143970 = P14_65546; ({ const Value t143971[] = {Value(((-4.2) + (e_65547 * 4.6))), Value(0.0), Value(0.6), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t143970, NM(82), SITE(97485), t143971, uint32_t(5)); }); });
}
} }
(void)({ const Value t143972 = K_65543; ({ const Value t143973[] = {add(get(q2_65544, NM(77), SITE(97486)), Value(7.0)), get(q2_65544, NM(108), SITE(97487)), ({ const Value t143974[] = {K_65543, get(q2_65544, NM(110), SITE(97488)), made(SHAPE(1288), {Value((-1.0)), TX(625)})}; call(G.kids_401, undefined, t143974, uint32_t(3)); })}; invoke(t143972, NM(125), SITE(97489), t143973, uint32_t(3)); }); });
return undefined;
}
// species 69476
Value w10744(const Call& c) { (void)c;     Value r_66408 = c[0]; 
return (less(r_66408, Value(0.66), 0) ? listed({TX(1829), Value(0.4), Value(1.1)}) : (less(r_66408, Value(0.84), 0) ? listed({TX(7717), Value(2.0), Value(4.4)}) : listed({TX(110), Value(0.6), Value(2.2)})));
}
// function 69715
Value w10751(const Call& c) { (void)c;      
return Value(0.0);
}
// mopane 69933
Value w10807(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146498[] = {Value(6.0), G.mopane_2131}; call(G.set5_2114, undefined, t146498, uint32_t(2)); });
}
// crocs 70415
Value w10881(const Call& c) { Globals& G = *now_; (void)c;     Value K_66950 = c[0]; Value q2_66951 = c[1]; Value T4_66952 = c[2]; 
Value lv_66953 = ({ const Value t146945 = ({ Value t146938; t146938 = ({ const Value t146940 = get(({ Value t146939 = get(K_66950, NM(372), SITE(99171)); element(t146939, get(K_66950, NM(373), SITE(99172))); }), NM(421), SITE(99173)); if (t146940.none()) goto L146937; get(t146940, NM(422), SITE(99174)); }); L146937: t146938; }); !t146945.none() ? t146945 : ({ Value t146942; t146942 = ({ const Value t146944 = get(({ Value t146943 = get(K_66950, NM(372), SITE(99175)); element(t146943, get(K_66950, NM(375), SITE(99176))); }), NM(421), SITE(99177)); if (t146944.none()) goto L146941; get(t146944, NM(422), SITE(99178)); }); L146941: t146942; }); });
if (equal(lv_66953, ({ 0.0; undefined; }))) {
return undefined;
}
Value n3_66954 = ({ const Value t146946[] = {T4_66952, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2159, undefined, t146946, uint32_t(4)); }); Value y_66955 = ({ const Value t146947 = K_66950; ({ const Value t146948[] = {lv_66953, get(q2_66951, NM(108), SITE(99179))}; invoke(t146947, NM(297), SITE(99180), t146948, uint32_t(2)); }); }); double m3_66956 = ({ Value t146950 = get(K_66950, NM(181), SITE(99181)); (num(t146950) / num(({ Value t146949 = get(q2_66951, NM(108), SITE(99182)); add(t146949, get(K_66950, NM(285), SITE(99183))); }))); }); Value P14_66957 = ({ const Value t146951[] = {K_66950, ({ const Value t146952 = K_66950; ({ const Value t146953[] = {get(q2_66951, NM(77), SITE(99184)), get(q2_66951, NM(108), SITE(99185))}; invoke(t146952, NM(296), SITE(99186), t146953, uint32_t(2)); }); }), y_66955, Value(m3_66956), get(T4_66952, NM(239), SITE(99187))}; call(G.pen4_1889, undefined, t146951, uint32_t(5)); }); double L3_66958 = (5.0 + (5.5 * num(n3_66954)));
(void)({ const Value t146954 = P14_66957; ({ const Value t146955[] = {listed({listed({Value((-4.4)), Value((-0.1))}), listed({Value((-3.0)), Value(0.12)}), listed({Value(0.0), Value(0.3)}), listed({Value((L3_66958 * 0.4)), Value(0.34)}), listed({Value((L3_66958 * 0.8)), Value(0.16)}), listed({Value(L3_66958), Value((-0.1))})}), ({ const Value t146956 = T4_66952; ({ const Value t146957[] = {listed({Value(196.0), Value(172.0), Value(124.0)})}; invoke(t146956, NM(161), SITE(99188), t146957, uint32_t(1)); }); })}; invoke(t146954, NM(245), SITE(99189), t146955, uint32_t(2)); }); });
{ double j_66959 = 0.0;
for (; less(Value(j_66959), n3_66954, 0); (j_66959 = (j_66959 + 1.0))) {
(void)({ const Value t146959 = K_66950; ({ const Value t146960[] = {TX(7956), ({ Value t146961 = add(get(q2_66951, NM(77), SITE(99190)), Value(0.4)); add(t146961, Value((j_66959 * 5.5))); }), get(q2_66951, NM(108), SITE(99191)), made(SHAPE(1736), {Value((less(({ const Value t146962 = T4_66952; ({ const Value t146963[] = {Value((8.0 + j_66959))}; invoke(t146962, NM(126), SITE(99192), t146963, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.1), Value((num(y_66955) - (0.28 * m3_66956)))})}; invoke(t146959, NM(946), SITE(99193), t146960, uint32_t(4)); }); });
} }
return undefined;
}
// walkers 70446
Value w10887(const Call& c) { Globals& G = *now_; (void)c;     Value K_66981 = c[0]; Value q2_66982 = c[1]; Value T4_66983 = c[2]; 
Value n3_66984 = ({ const Value t147001[] = {T4_66983, Value(2.0), Value(1.0), Value(3.0)}; call(G.some_2159, undefined, t147001, uint32_t(4)); }); const Value t147003 = listOf(({ const Value t147002[] = {K_66981, q2_66982, T4_66983, Value(34.0), Value(1.2)}; call(G.walkOf_2166, undefined, t147002, uint32_t(5)); })); Value X_66985 = element(t147003, 0.0); Value dir_66986 = element(t147003, 1.0); Value walk5_66987 = element(t147003, 2.0);
{ double j_66988 = 0.0;
for (; less(Value(j_66988), n3_66984, 0); (j_66988 = (j_66988 + 1.0))) {
{
double x_66989 = (num(X_66985) - ((num(dir_66986) * j_66988) * 1.15)); Value i_66990 = ({ Value t147005 = get(q2_66982, NM(110), SITE(99218)); add(t147005, Value((j_66988 * 7.0))); }); Value z_66991 = ({ Value t147006 = get(q2_66982, NM(108), SITE(99219)); add(t147006, Value((0.3 * double(i32(j_66988) & i32(1.0))))); }); Value w_66992 = ({ const Value t147007 = T4_66983; ({ const Value t147008[] = {Value((10.0 + j_66988))}; invoke(t147007, NM(126), SITE(99220), t147008, uint32_t(1)); }); });
if (less(w_66992, Value(0.6), 0)) {
{
(void)f2610(K_66981, Value(x_66989), z_66991, i_66990, made(SHAPE(1241), {dir_66986, add(walk5_66987, Value(j_66988))}));
Value P14_66993 = ({ const Value t147009[] = {K_66981, Value(x_66989), z_66991, get(T4_66983, NM(239), SITE(99221)), dir_66986}; call(G.spot_2152, undefined, t147009, uint32_t(5)); }); Value k_66994 = ({ const Value t147010 = T4_66983; ({ const Value t147011[] = {Value((20.0 + j_66988))}; invoke(t147010, NM(126), SITE(99222), t147011, uint32_t(1)); }); });
if (less(k_66994, Value(0.3), 0)) {
(void)({ const Value t147012[] = {P14_66993, ({ const Value t147013 = T4_66983; ({ const Value t147014[] = {listed({Value(64.0), Value(124.0), Value(150.0)})}; invoke(t147013, NM(161), SITE(99223), t147014, uint32_t(1)); }); }), Value(1.78), ({ const Value t147015 = T4_66983; ({ const Value t147016[] = {({ Value t147017 = G.FRUIT2_2170; element(t147017, Jmod(j_66988, 5.0)); })}; invoke(t147015, NM(161), SITE(99224), t147016, uint32_t(1)); }); })}; call(G.basin_2163, undefined, t147012, uint32_t(4)); });
} else {
if (less(k_66994, Value(0.55), 0)) {
(void)({ const Value t147018[] = {P14_66993, ({ const Value t147019 = T4_66983; ({ const Value t147020[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t147019, NM(161), SITE(99225), t147020, uint32_t(1)); }); }), Value(1.76)}; call(G.can2_2164, undefined, t147018, uint32_t(3)); });
} else {
if (less(k_66994, Value(0.75), 0)) {
(void)({ const Value t147021[] = {P14_66993, ({ const Value t147022 = T4_66983; ({ const Value t147023[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t147022, NM(161), SITE(99226), t147023, uint32_t(1)); }); }), Value(1.78)}; call(G.sackOf_2165, undefined, t147021, uint32_t(3)); });
} else {
(void)({ const Value t147024 = P14_66993; ({ const Value t147025[] = {listed({listed({listed({Value((-0.7)), Value(1.84)}), listed({Value(0.8), Value(1.88)})}), listed({listed({Value((-0.62)), Value(1.92)}), listed({Value(0.74), Value(1.95)})}), listed({listed({Value((-0.66)), Value(1.99)}), listed({Value(0.7), Value(2.02)})})}), ({ const Value t147026 = T4_66983; ({ const Value t147027[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t147026, NM(161), SITE(99227), t147027, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P14_66993, NM(235), SITE(99228))))))}; invoke(t147024, NM(246), SITE(99229), t147025, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t147028 = T4_66983; ({ const Value t147029[] = {Value((30.0 + j_66988))}; invoke(t147028, NM(126), SITE(99230), t147029, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t147030 = K_66981; ({ const Value t147031[] = {Value((x_66989 - (num(dir_66986) * 0.8))), z_66991, ({ Obj* t147032 = object(4); copyInto(t147032, ({ const Value t147033 = K_66981; ({ const Value t147034[] = {add(i_66990, Value(3.0))}; invoke(t147033, NM(353), SITE(99231), t147034, uint32_t(1)); }); })); t147032->put(NM(135), Value(0.6)); t147032->put(NM(114), dir_66986); t147032->put(NM(111), Value((num(walk5_66987) * 1.5))); Value{t147032}; })}; invoke(t147030, NM(125), SITE(99232), t147031, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t147035 = K_66981; ({ const Value t147036[] = {Value(x_66989), z_66991, ({ Obj* t147037 = object(6); copyInto(t147037, ({ const Value t147038 = K_66981; ({ const Value t147039[] = {i_66990}; invoke(t147038, NM(353), SITE(99233), t147039, uint32_t(1)); }); })); t147037->put(NM(114), dir_66986); t147037->put(NM(111), add(walk5_66987, Value(j_66988))); t147037->put(NM(143), Value((less(({ const Value t147040 = T4_66983; ({ const Value t147041[] = {Value((40.0 + j_66988))}; invoke(t147040, NM(126), SITE(99234), t147041, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t147037->put(NM(144), ({ const Value t147042[] = {K_66981, i_66990}; call(G.shirtOf_2162, undefined, t147042, uint32_t(2)); })); t147037->put(NM(57), (less(({ const Value t147043 = T4_66983; ({ const Value t147044[] = {Value((41.0 + j_66988))}; invoke(t147043, NM(126), SITE(99235), t147044, uint32_t(1)); }); }), Value(0.3), 0) ? TX(72) : ({ 0.0; undefined; }))); Value{t147037}; })}; invoke(t147035, NM(125), SITE(99236), t147036, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// grain 72324
Value w11075(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67947 = c[0]; 
const Value t150028 = S37_67947; needObject(t150028); Value P14_67948 = get(t150028, NM(633), SITE(101214)); Value mat5_67949 = get(t150028, NM(240), SITE(101215));
(void)({ const Value t150029[] = {S37_67947, Value(0.0), Value(4.0), Value(2.1), ({ const Value t150030 = S37_67947; ({ const Value t150031[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t150030, NM(919), SITE(101216), t150031, uint32_t(2)); }); })}; call(G.tarp_6257, undefined, t150029, uint32_t(5)); });
(void)({ const Value t150032 = S37_67947; ({ const Value t150033[] = {Value(function(w11076, "", 0, {S37_67947, P14_67948, mat5_67949}, 2))}; invoke(t150032, NM(1034), SITE(101217), t150033, uint32_t(1)); }); });
(void)({ const Value t150034[] = {S37_67947, Value((-0.4))}; call(G.seller_2215, undefined, t150034, uint32_t(2)); });
(void)({ const Value t150035[] = {S37_67947, listed({Value(1.4), Value((-2.5))})}; call(G.buyers_2216, undefined, t150035, uint32_t(2)); });
(void)({ const Value t150036 = S37_67947; ({ const Value t150037[] = {Value(0.2), Value(1.95)}; invoke(t150036, NM(1547), SITE(101218), t150037, uint32_t(2)); }); });
return undefined;
}
// kiosk 72423
Value w11090(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67995 = c[0]; 
const Value t150173 = S37_67995; needObject(t150173); Value P14_67996 = get(t150173, NM(633), SITE(101310)); Value mat5_67997 = get(t150173, NM(240), SITE(101311)); Value K_67998 = get(t150173, NM(988), SITE(101312)); Value q2_67999 = ({ Value t150174 = listed({listed({Value(58.0), Value(118.0), Value(160.0)}), listed({Value(206.0), Value(98.0), Value(52.0)}), listed({Value(82.0), Value(138.0), Value(92.0)}), listed({Value(226.0), Value(178.0), Value(66.0)})}); element(t150174, double(i32(num(get(S37_67995, NM(110), SITE(101313)))) & i32(3.0))); }); double w_68000 = 2.3;
(void)({ const Value t150175 = P14_67996; ({ const Value t150176[] = {Value(((-w_68000) / 2.0)), Value(0.08), Value(w_68000), Value(2.3), ({ const Value t150177[] = {q2_67999}; call(mat5_67997, undefined, t150177, uint32_t(1)); })}; invoke(t150175, NM(82), SITE(101314), t150176, uint32_t(5)); }); });
(void)({ const Value t150178 = P14_67996; ({ const Value t150179[] = {Value((((-w_68000) / 2.0) + 0.25)), Value(1.0), Value((w_68000 - 0.5)), Value(0.85), ({ const Value t150180 = K_67998; ({ const Value t150181[] = {({ const Value t150182 = K_67998; ({ const Value t150183[] = {({ const Value t150184 = get(K_67998, NM(171), SITE(101315)); ({ const Value t150185[] = {listed({Value(56.0), Value(52.0), Value(54.0)})}; invoke(t150184, NM(267), SITE(101316), t150185, uint32_t(1)); }); }), G.WARM11_2197, Value(({ double t150186 = (0.75 * num(get(S37_67995, NM(204), SITE(101317)))); (t150186 * (0.3 + (0.7 * num(get(S37_67995, NM(924), SITE(101318)))))); }))}; invoke(t150182, NM(234), SITE(101319), t150183, uint32_t(3)); }); })}; invoke(t150180, NM(233), SITE(101320), t150181, uint32_t(1)); }); })}; invoke(t150178, NM(82), SITE(101321), t150179, uint32_t(5)); }); });
(void)({ const Value t150187 = P14_67996; ({ const Value t150188[] = {listed({listed({Value((((-w_68000) / 2.0) - 0.1)), Value(1.85)}), listed({Value((((-w_68000) / 2.0) - 0.15)), Value(2.08)}), listed({Value(((w_68000 / 2.0) + 0.15)), Value(2.08)}), listed({Value(((w_68000 / 2.0) + 0.1)), Value(1.85)})}), ({ const Value t150189[] = {({ const Value t150190 = q2_67999; ({ const Value t150191[] = {Value(function(w11091, "", 1, {}, 2))}; invoke(t150190, NM(16), SITE(101322), t150191, uint32_t(1)); }); })}; call(mat5_67997, undefined, t150189, uint32_t(1)); })}; invoke(t150187, NM(245), SITE(101323), t150188, uint32_t(2)); }); });
(void)({ const Value t150192 = P14_67996; ({ const Value t150193[] = {Value((((-w_68000) / 2.0) - 0.1)), Value(2.36), Value((w_68000 + 0.2)), Value(0.5), ({ const Value t150194[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_67997, undefined, t150194, uint32_t(1)); })}; invoke(t150192, NM(82), SITE(101324), t150193, uint32_t(5)); }); });
(void)({ const Value t150195 = P14_67996; ({ const Value t150196[] = {(less(({ const Value t150197 = S37_67995; ({ const Value t150198[] = {Value(5.0)}; invoke(t150197, NM(126), SITE(101325), t150198, uint32_t(1)); }); }), Value(0.6), 0) ? TX(8031) : TX(8032)), Value(0.0), Value(2.48), Value(0.3), ({ const Value t150199 = K_67998; ({ const Value t150200[] = {listed({Value(50.0), Value(42.0), Value(44.0)}), Value(0.9)}; invoke(t150199, NM(233), SITE(101326), t150200, uint32_t(2)); }); })}; invoke(t150195, NM(37), SITE(101327), t150196, uint32_t(5)); }); });
if (truthy(get(S37_67995, NM(30), SITE(101328)))) {
(void)({ const Value t150201 = P14_67996; ({ const Value t150202[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.0), Value(1.0)})})}), ({ const Value t150203[] = {S37_67995, Value(0.2)}; call(G.K__2207, undefined, t150203, uint32_t(2)); }), Value(0.7)}; invoke(t150201, NM(246), SITE(101329), t150202, uint32_t(3)); }); });
}
(void)({ const Value t150204 = S37_67995; ({ const Value t150205[] = {Value(function(w11092, "", 0, {K_67998, S37_67995}, 2))}; invoke(t150204, NM(1034), SITE(101330), t150205, uint32_t(1)); }); });
(void)({ const Value t150206[] = {S37_67995, Value(2.1), q2_67999, made(SHAPE(1127), {Value(1.1)})}; call(G.sunshade_6258, undefined, t150206, uint32_t(4)); });
(void)({ const Value t150207 = S37_67995; ({ const Value t150208[] = {Value(0.0), Value(1.8)}; invoke(t150207, NM(1547), SITE(101331), t150208, uint32_t(2)); }); });
return undefined;
}
// Y 72789
double f11139(Value b_68150, Value y_68142, Value m3_68143) { 
return (num(y_68142) - (num(b_68150) * num(m3_68143)));
}
Value w11139(const Call& c) { (void)c; const Value y_68142 = c.fn->held_()[0]; const Value m3_68143 = c.fn->held_()[1]; return Value(f11139(c[0], y_68142, m3_68143)); }
// function 73972
Value w11210(const Call& c) { (void)c;   const double a2_68592 = num(c.fn->held_()[0]);  Value y_68593 = c[0]; 
return listed({listed({Value(((a2_68592 - 4.1) + (num(y_68593) * 0.12))), y_68593}), listed({Value(a2_68592), Value((num(y_68593) - 0.4))}), listed({Value(((a2_68592 + 4.1) - (num(y_68593) * 0.12))), y_68593})});
}
// gable 76393
Value f11354(double a2_69792, double w_69793, double y_69794, double h4_69795, Value P14_69785, Value wall4_69787, double k_69784, Value beam2_69788, Value T4_69782, Value roof4_69789, Value K_69780, Value r_69783) { Globals& G = *now_; 
(void)({ const Value t155280 = P14_69785; ({ const Value t155281[] = {listed({listed({Value((a2_69792 - w_69793)), Value(y_69794)}), listed({Value((a2_69792 - w_69793)), Value((y_69794 + 3.2))}), listed({Value(a2_69792), Value(((y_69794 + 3.2) + h4_69795))}), listed({Value((a2_69792 + w_69793)), Value((y_69794 + 3.2))}), listed({Value((a2_69792 + w_69793)), Value(y_69794)})}), wall4_69787}; invoke(t155280, NM(245), SITE(104509), t155281, uint32_t(2)); }); });
if (!(k_69784 == 1.0)) {
(void)({ const Value t155282 = P14_69785; ({ const Value t155283[] = {listed({listed({listed({Value((a2_69792 - w_69793)), Value((y_69794 + 3.2))}), listed({Value((a2_69792 + w_69793)), Value((y_69794 + 3.2))})}), listed({listed({Value((a2_69792 - (w_69793 * 0.5))), Value(y_69794)}), listed({Value((a2_69792 - (w_69793 * 0.5))), Value(((y_69794 + 3.2) + (h4_69795 * 0.5)))})}), listed({listed({Value((a2_69792 + (w_69793 * 0.5))), Value(y_69794)}), listed({Value((a2_69792 + (w_69793 * 0.5))), Value(((y_69794 + 3.2) + (h4_69795 * 0.5)))})}), listed({listed({Value(a2_69792), Value((y_69794 + 3.2))}), listed({Value(a2_69792), Value(((y_69794 + 3.2) + h4_69795))})}), listed({listed({Value((a2_69792 - w_69793)), Value((y_69794 + 1.0))}), listed({Value((a2_69792 - (w_69793 * 0.5))), Value((y_69794 + 3.2))})}), listed({listed({Value((a2_69792 + w_69793)), Value((y_69794 + 1.0))}), listed({Value((a2_69792 + (w_69793 * 0.5))), Value((y_69794 + 3.2))})})}), beam2_69788, Value(Jmax(1.0, (0.18 * num(get(T4_69782, NM(235), SITE(104510))))))}; invoke(t155282, NM(246), SITE(104511), t155283, uint32_t(3)); }); });
}
(void)({ const Value t155284 = P14_69785; ({ const Value t155285[] = {listed({listed({listed({Value(((a2_69792 - w_69793) - 0.7)), Value((y_69794 + 2.6))}), listed({Value(a2_69792), Value(((y_69794 + 3.4) + h4_69795))}), listed({Value(((a2_69792 + w_69793) + 0.7)), Value((y_69794 + 2.6))})})}), roof4_69789, Value(Jmax(1.6, (0.5 * num(get(T4_69782, NM(235), SITE(104512))))))}; invoke(t155284, NM(246), SITE(104513), t155285, uint32_t(3)); }); });
(void)({ const Value t155286 = P14_69785; ({ const Value t155287[] = {Value((a2_69792 - 0.8)), Value((y_69794 + 0.8)), Value(1.6), Value(1.6), ({ const Value t155288[] = {K_69780, ({ const Value t155289[] = {Value(double(i32((30.0 + a2_69792)) | i32(0.0)))}; call(r_69783, undefined, t155289, uint32_t(1)); })}; call(G.pane3_2237, undefined, t155288, uint32_t(2)); })}; invoke(t155286, NM(82), SITE(104514), t155287, uint32_t(5)); }); });
return undefined;
}
// function 77049
Value w11409(const Call& c) { (void)c;     Value e_70270 = c[0]; 
return listed({listed({Value((0.5 + (num(e_70270) * 0.12))), Value(1.2)}), listed({Value((0.6 + (num(e_70270) * 0.12))), Value(2.1)})});
}
// minttea 78497
Value w11527(const Call& c) { Globals& G = *now_; (void)c;     Value K_71061 = c[0]; Value q2_71062 = c[1]; Value T4_71063 = c[2]; 
Value P14_71064 = ({ const Value t158901[] = {K_71061, get(T4_71063, NM(7), SITE(106691)), get(T4_71063, NM(8), SITE(106692)), get(T4_71063, NM(235), SITE(106693)), get(T4_71063, NM(239), SITE(106694))}; call(G.pen5_2238, undefined, t158901, uint32_t(5)); }); Value f3_71065 = get(T4_71063, NM(161), SITE(106695));
(void)({ const Value t158902 = T4_71063; ({ const Value t158903[] = {get(T4_71063, NM(7), SITE(106696)), get(T4_71063, NM(8), SITE(106697)), Value(2.2)}; invoke(t158902, NM(315), SITE(106698), t158903, uint32_t(3)); }); });
(void)({ const Value t158904 = P14_71064; ({ const Value t158905[] = {listed({listed({Value((-2.6)), Value(2.1)}), listed({Value((-2.2)), Value(2.5)}), listed({Value(2.3), Value(2.4)}), listed({Value(2.7), Value(1.96)})}), ({ const Value t158906[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; call(f3_71065, undefined, t158906, uint32_t(1)); })}; invoke(t158904, NM(245), SITE(106699), t158905, uint32_t(2)); }); });
(void)({ const Value t158907 = P14_71064; ({ const Value t158908[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.3)), Value(2.3)})}), listed({listed({Value(2.5), Value(0.0)}), listed({Value(2.4), Value(2.2)})})}), ({ const Value t158909[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_71065, undefined, t158909, uint32_t(1)); }), Value(1.3)}; invoke(t158907, NM(246), SITE(106700), t158908, uint32_t(3)); }); });
(void)({ const Value t158910 = P14_71064; ({ const Value t158911[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(0.08), ({ const Value t158912[] = {listed({Value(176.0), Value(58.0), Value(50.0)})}; call(f3_71065, undefined, t158912, uint32_t(1)); })}; invoke(t158910, NM(82), SITE(106701), t158911, uint32_t(5)); }); });
(void)({ const Value t158913 = P14_71064; ({ const Value t158914[] = {listed({listed({listed({Value((-0.4)), Value(0.1)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.4), Value(0.1)})})}), get(T4_71063, NM(239), SITE(106702)), Value(0.8)}; invoke(t158913, NM(246), SITE(106703), t158914, uint32_t(3)); }); });
(void)({ const Value t158915 = P14_71064; ({ const Value t158916[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value(0.5), Value(0.5)}), listed({Value(0.42), Value(0.56)}), listed({Value((-0.42)), Value(0.56)})}), ({ const Value t158917[] = {listed({Value(222.0), Value(178.0), Value(88.0)})}; call(f3_71065, undefined, t158917, uint32_t(1)); })}; invoke(t158915, NM(245), SITE(106704), t158916, uint32_t(2)); }); });
(void)({ const Value t158918 = P14_71064; ({ const Value t158919[] = {Value((-0.1)), Value(0.72), Value(0.15), ({ const Value t158920[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_71065, undefined, t158920, uint32_t(1)); })}; invoke(t158918, NM(231), SITE(106705), t158919, uint32_t(4)); }); });
for (Walk t158921(listed({Value(0.18), Value(0.3)})); t158921.next();) { Value a2_71066 = t158921.now();
(void)({ const Value t158922 = P14_71064; ({ const Value t158923[] = {a2_71066, Value(0.56), Value(0.08), Value(0.16), ({ const Value t158924[] = {listed({Value(133.0), Value(153.0), Value(102.0)})}; call(f3_71065, undefined, t158924, uint32_t(1)); }), Value(false)}; invoke(t158922, NM(82), SITE(106706), t158923, uint32_t(6)); }); });
}
(void)({ const Value t158925 = K_71061; ({ const Value t158926[] = {Value((num(get(q2_71062, NM(77), SITE(106707))) - 1.2)), get(q2_71062, NM(108), SITE(106708)), ({ Obj* t158927 = object(3); copyInto(t158927, ({ const Value t158928 = K_71061; ({ const Value t158929[] = {get(q2_71062, NM(110), SITE(106709))}; invoke(t158928, NM(353), SITE(106710), t158929, uint32_t(1)); }); })); t158927->put(NM(113), TX(866)); t158927->put(NM(114), Value(1.0)); Value{t158927}; })}; invoke(t158925, NM(125), SITE(106711), t158926, uint32_t(3)); }); });
(void)({ const Value t158930 = K_71061; ({ const Value t158931[] = {add(get(q2_71062, NM(77), SITE(106712)), Value(1.3)), get(q2_71062, NM(108), SITE(106713)), ({ Obj* t158932 = object(4); copyInto(t158932, ({ const Value t158933 = K_71061; ({ const Value t158934[] = {add(get(q2_71062, NM(110), SITE(106714)), Value(1.0))}; invoke(t158933, NM(353), SITE(106715), t158934, uint32_t(1)); }); })); t158932->put(NM(113), TX(866)); t158932->put(NM(114), Value((-1.0))); t158932->put(NM(57), TX(623)); Value{t158932}; })}; invoke(t158930, NM(125), SITE(106716), t158931, uint32_t(3)); }); });
(void)({ Value t158935 = add(get(q2_71062, NM(77), SITE(106717)), Value(3.3)); Value t158936 = get(q2_71062, NM(108), SITE(106718)); f2881(K_71061, t158935, t158936, add(get(q2_71062, NM(110), SITE(106719)), Value(3.0)), Value((-1.0)), undefined); });
return undefined;
}
// function 79948
Value w11608(const Call& c) { (void)c;     Value p_71337 = c[0]; 
return ({ const Value t159353 = Value((num(p_71337) * 15.7)); ({ const Value t159354[] = {Value(2.0)}; invoke(t159353, NM(174), SITE(106934), t159354, uint32_t(1)); }); });
}
// kind2 80177
Value w11647(const Call& c) { (void)c;     Value K_71447 = c[0]; Value X_71448 = c[1]; 
return get(({ Value t159753 = get(K_71447, NM(372), SITE(107172)); element(t159753, get(({ const Value t159751 = get(K_71447, NM(119), SITE(107173)); ({ const Value t159752[] = {X_71448}; invoke(t159751, NM(87), SITE(107174), t159752, uint32_t(1)); }); }), NM(89), SITE(107175))); }), NM(91), SITE(107176));
}
// function 80283
Value w11662(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71488 = c.fn->held_()[0]; const Value sd_71490 = c.fn->held_()[1];  Value i_71496 = c[0]; Value X_71497 = c[1]; Value m3_71498 = c[2]; 
if ((!truthy(({ const Value t159835[] = {K_71488, X_71497, Value(40.0)}; call(G.isTown_2422, undefined, t159835, uint32_t(3)); })) || !truthy(({ const Value t159836[] = {K_71488, add(X_71497, Value(2.6)), Value(2.4)}; call(G.room3_2425, undefined, t159836, uint32_t(3)); })))) {
return undefined;
}
(void)({ Value t159847 = ({ const Value t159837[] = {K_71488, ({ const Value t159838 = K_71488; ({ const Value t159839[] = {X_71497, Value(60.0)}; invoke(t159838, NM(296), SITE(107229), t159839, uint32_t(2)); }); }), add(({ const Value t159840 = K_71488; ({ const Value t159841[] = {({ const Value t159842 = get(K_71488, NM(119), SITE(107230)); ({ const Value t159843[] = {add(X_71497, Value(2.6))}; invoke(t159842, NM(40), SITE(107231), t159843, uint32_t(1)); }); }), Value(60.0)}; invoke(t159840, NM(297), SITE(107232), t159841, uint32_t(2)); }); }), Value(2.0)), m3_71498, ({ const Value t159844 = K_71488; ({ const Value t159845[] = {get(K_71488, NM(48), SITE(107233)), Value(0.7)}; invoke(t159844, NM(233), SITE(107234), t159845, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t159837, uint32_t(5)); }); Value t159848 = Value(function(w11663, "", 1, {sd_71490, i_71496}, 2)); f2776(K_71488, t159847, t159848, ({ const Value t159846[] = {K_71488}; call(G.near6_2235, undefined, t159846, uint32_t(1)); }), i_71496, 5.2, X_71497); });
return undefined;
}
// tree2 80289
Value w11664(const Call& c) { Globals& G = *now_; (void)c;     Value K_71500 = c[0]; Value X_71501 = c[1]; Value m3_71502 = c[2]; Value i_71503 = c[3]; 
Value P14_71504 = ({ const Value t159851[] = {K_71500, ({ const Value t159852 = K_71500; ({ const Value t159853[] = {X_71501, Value(60.0)}; invoke(t159852, NM(296), SITE(107235), t159853, uint32_t(2)); }); }), add(({ const Value t159854 = K_71500; ({ const Value t159855[] = {({ const Value t159856 = get(K_71500, NM(119), SITE(107236)); ({ const Value t159857[] = {X_71501}; invoke(t159856, NM(40), SITE(107237), t159857, uint32_t(1)); }); }), Value(60.0)}; invoke(t159854, NM(297), SITE(107238), t159855, uint32_t(2)); }); }), Value(1.0)), m3_71502, ({ const Value t159858 = K_71500; ({ const Value t159859[] = {get(K_71500, NM(48), SITE(107239)), Value(0.6)}; invoke(t159858, NM(233), SITE(107240), t159859, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t159851, uint32_t(5)); }); Value mat5_71505 = ({ const Value t159860[] = {K_71500}; call(G.near6_2235, undefined, t159860, uint32_t(1)); }); double s2_71506 = double(i32(num(i_71503)) & i32(255.0)); double h4_71507 = (5.4 + (2.0 * num(({ const Value t159861[] = {i_71503, Value(3.0)}; call(G.hash_224, undefined, t159861, uint32_t(2)); })))); double sw_71508 = (0.1 * std::sin(num(add(Value((num(get(K_71500, NM(123), SITE(107241))) * 0.9)), i_71503))));
(void)({ const Value t159862 = P14_71504; ({ const Value t159863[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((h4_71507 * 0.5))}), listed({Value((-0.1)), Value((h4_71507 * 0.8))})}), listed({listed({Value(0.15), Value((h4_71507 * 0.45))}), listed({Value(1.2), Value((h4_71507 * 0.8))})}), listed({listed({Value(0.1), Value((h4_71507 * 0.5))}), listed({Value((-1.3)), Value((h4_71507 * 0.85))})})}), ({ const Value t159864[] = {listed({Value(112.0), Value(98.0), Value(80.0)})}; call(mat5_71505, undefined, t159864, uint32_t(1)); }), Value((0.3 * num(m3_71502)))}; invoke(t159862, NM(246), SITE(107242), t159863, uint32_t(3)); }); });
(void)({ const Value t159865 = P14_71504; ({ const Value t159866[] = {({ const Value t159867[] = {Value(s2_71506), Value(sw_71508), Value(h4_71507), Value(3.0), Value(1.5), Value(27.0), Value(0.2)}; call(G.blob2_2252, undefined, t159867, uint32_t(7)); }), ({ const Value t159868[] = {listed({Value(96.0), Value(114.0), Value(71.0)})}; call(mat5_71505, undefined, t159868, uint32_t(1)); })}; invoke(t159865, NM(245), SITE(107243), t159866, uint32_t(2)); }); });
bool red_71509 = less(({ const Value t159869[] = {i_71503, Value(5.0)}; call(G.hash_224, undefined, t159869, uint32_t(2)); }), Value(0.5), 0);
(void)({ const Value t159870[] = {P14_71504, Value((s2_71506 + 3.0)), Value((sw_71508 - 0.2)), Value((h4_71507 + 0.3)), Value(2.5), Value(1.0), ({ const Value t159871[] = {(red_71509 ? listed({Value(206.0), Value(84.0), Value(48.0)}) : listed({Value(113.0), Value(134.0), Value(83.0)}))}; call(mat5_71505, undefined, t159871, uint32_t(1)); }), ({ const Value t159872[] = {(red_71509 ? listed({Value(184.0), Value(68.0), Value(44.0)}) : listed({Value(106.0), Value(126.0), Value(78.0)}))}; call(mat5_71505, undefined, t159872, uint32_t(1)); })}; call(G.bloom_2251, undefined, t159870, uint32_t(8)); });
return undefined;
}
// function 83135
Value w11883(const Call& c) { (void)c;   const Value T4_72813 = c.fn->held_()[0];  Value q22_72821 = c[0]; 
return ({ const Value t163523 = T4_72813; ({ const Value t163524[] = {q22_72821}; invoke(t163523, NM(161), SITE(109409), t163524, uint32_t(1)); }); });
}
// ibis 83205
Value w11893(const Call& c) { (void)c;     Value K_72879 = c[0]; Value q2_72880 = c[1]; Value T4_72881 = c[2]; 
double n3_72882 = (4.0 + double(i32((num(({ const Value t163685 = T4_72881; ({ const Value t163686[] = {Value(1.0)}; invoke(t163685, NM(126), SITE(109526), t163686, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); double dir_72883 = (less(({ const Value t163687 = T4_72881; ({ const Value t163688[] = {Value(2.0)}; invoke(t163687, NM(126), SITE(109527), t163688, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double j_72884 = 0.0;
for (; (j_72884 < n3_72882); (j_72884 = (j_72884 + 1.0))) {
(void)({ const Value t163690 = K_72879; ({ const Value t163691[] = {TX(563), ({ Value t163697 = ({ Value t163694 = ({ Value t163692 = get(q2_72880, NM(77), SITE(109528)); add(t163692, Value(((j_72884 - (n3_72882 / 2.0)) * 0.8))); }); add(t163694, Value(((dir_72883 * 0.3) * std::sin(({ double t163693 = (num(get(K_72879, NM(123), SITE(109529))) * 0.4); (t163693 + j_72884); }))))); }); add(t163697, Value((0.4 * num(({ const Value t163695 = T4_72881; ({ const Value t163696[] = {Value((30.0 + j_72884))}; invoke(t163695, NM(126), SITE(109530), t163696, uint32_t(1)); }); }))))); }), ({ Value t163700 = get(q2_72880, NM(108), SITE(109531)); add(t163700, Value((1.6 * num(({ const Value t163698 = T4_72881; ({ const Value t163699[] = {Value((10.0 + j_72884))}; invoke(t163698, NM(126), SITE(109532), t163699, uint32_t(1)); }); }))))); }), made(SHAPE(1625), {Value(dir_72883), (less(({ const Value t163701 = T4_72881; ({ const Value t163702[] = {Value((20.0 + j_72884))}; invoke(t163701, NM(126), SITE(109533), t163702, uint32_t(1)); }); }), Value(0.8), 0) ? TX(8323) : TX(8324))})}; invoke(t163690, NM(946), SITE(109534), t163691, uint32_t(4)); }); });
} }
return undefined;
}
// f3 84773
Value f11991(Value q2_73476, Value mat5_73469) { 
return ({ const Value t165398[] = {q2_73476}; call(mat5_73469, undefined, t165398, uint32_t(1)); });
}
// firetower 85023
Value w12009(const Call& c) { Globals& G = *now_; (void)c;     Value K_73650 = c[0]; Value i_73651 = c[1]; Value T4_73652 = c[2]; 
Value P14_73653 = ({ const Value t165957[] = {K_73650, T4_73652}; call(G.P04_2540, undefined, t165957, uint32_t(2)); }); const Value t165958 = T4_73652; needObject(t165958); Value mat5_73654 = get(t165958, NM(240), SITE(110798)); Value st4_73655 = ({ const Value t165959[] = {listed({Value(172.0), Value(176.0), Value(174.0)})}; call(mat5_73654, undefined, t165959, uint32_t(1)); }); double H6_73656 = 30.0;
(void)({ const Value t165960 = P14_73653; ({ const Value t165961[] = {({ Arr* t165962 = array(5); t165962->push(listed({listed({Value((-num(f12010(0.0, H6_73656)))), Value(0.0)}), listed({Value((-num(f12010(H6_73656, H6_73656)))), Value(H6_73656)})})); t165962->push(listed({listed({f12010(0.0, H6_73656), Value(0.0)}), listed({f12010(H6_73656, H6_73656), Value(H6_73656)})})); spread(t165962, ({ const Value t165963 = global(NM(154), SITE(110799)); ({ const Value t165964[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w12011, "", 2, {Value(H6_73656)}, 2))}; invoke(t165963, NM(100), SITE(110800), t165964, uint32_t(2)); }); })); spread(t165962, ({ const Value t165965 = global(NM(154), SITE(110801)); ({ const Value t165966[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w12012, "", 2, {Value(H6_73656)}, 2))}; invoke(t165965, NM(100), SITE(110802), t165966, uint32_t(2)); }); })); spread(t165962, ({ const Value t165967 = global(NM(154), SITE(110803)); ({ const Value t165968[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w12013, "", 2, {Value(H6_73656)}, 2))}; invoke(t165967, NM(100), SITE(110804), t165968, uint32_t(2)); }); })); Value{t165962}; }), st4_73655, Value(1.2)}; invoke(t165960, NM(246), SITE(110805), t165961, uint32_t(3)); }); });
(void)({ const Value t165969 = P14_73653; ({ const Value t165970[] = {listed({({ const Value t165971 = global(NM(154), SITE(110806)); ({ const Value t165972[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w12014, "", 2, {}, 2))}; invoke(t165971, NM(100), SITE(110807), t165972, uint32_t(2)); }); })}), ({ const Value t165973[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_73654, undefined, t165973, uint32_t(1)); }), Value(1.3)}; invoke(t165969, NM(246), SITE(110808), t165970, uint32_t(3)); }); });
(void)({ const Value t165974 = P14_73653; ({ const Value t165975[] = {Value((-2.4)), Value(H6_73656), Value(4.8), Value(0.3), st4_73655}; invoke(t165974, NM(82), SITE(110809), t165975, uint32_t(5)); }); });
(void)({ const Value t165976 = P14_73653; ({ const Value t165977[] = {Value((-2.1)), Value((H6_73656 + 0.3)), Value(4.2), Value(2.6), ({ const Value t165978[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_73654, undefined, t165978, uint32_t(1)); })}; invoke(t165976, NM(82), SITE(110810), t165977, uint32_t(5)); }); });
(void)({ const Value t165979 = P14_73653; ({ const Value t165980[] = {Value((-1.8)), Value((H6_73656 + 1.2)), Value(3.6), Value(1.1), ({ const Value t165981[] = {K_73650, Value(0.3)}; call(G.pane3_2237, undefined, t165981, uint32_t(2)); })}; invoke(t165979, NM(82), SITE(110811), t165980, uint32_t(5)); }); });
(void)({ const Value t165982 = P14_73653; ({ const Value t165983[] = {listed({listed({Value((-2.8)), Value((H6_73656 + 2.8))}), listed({Value(0.0), Value((H6_73656 + 4.8))}), listed({Value(2.8), Value((H6_73656 + 2.8))})}), ({ const Value t165984[] = {listed({Value(152.0), Value(84.0), Value(68.0)})}; call(mat5_73654, undefined, t165984, uint32_t(1)); })}; invoke(t165982, NM(245), SITE(110812), t165983, uint32_t(2)); }); });
(void)({ const Value t165985[] = {K_73650, P14_73653, listed({listed({Value(0.0), Value((H6_73656 + 5.0))})}), G.RED13_2535}; call(G.lampRow_2289, undefined, t165985, uint32_t(4)); });
return undefined;
}
// B6 85846
Value w12102(const Call& c) { (void)c;     Value w_74257 = c[0]; Value d_74258 = c[1]; Value h4_74259 = c[2]; Value m3_74260 = restArgs(c, 3); 
return made(SHAPE(1785), {listed({w_74257, d_74258, h4_74259}), m3_74260});
}
// haze 88993
Value w12419(const Call& c) { (void)c;     Value K_75464 = c[0]; Value col_75465 = c[1]; Value a2_75466 = c[2]; 
if (truthy(get(K_75464, NM(1594), SITE(113217)))) {
return undefined;
}
(void)({ Value t170237 = get(K_75464, NM(128), SITE(113219)); ({ const Value t170236 = ({ const Value t170234 = K_75464; ({ const Value t170235[] = {col_75465, a2_75466}; invoke(t170234, NM(233), SITE(113218), t170235, uint32_t(2)); }); }); set(t170237, NM(25), t170236, SITE(113220)); t170236; }); });
(void)({ const Value t170238 = get(K_75464, NM(128), SITE(113221)); ({ const Value t170239[] = {get(get(K_75464, NM(82), SITE(113222)), NM(7), SITE(113223)), get(get(K_75464, NM(82), SITE(113224)), NM(8), SITE(113225)), Value(({ Value t170240 = get(K_75464, NM(300), SITE(113226)); (num(t170240) - num(get(get(K_75464, NM(82), SITE(113227)), NM(7), SITE(113228)))); })), Value(({ Value t170241 = get(K_75464, NM(294), SITE(113229)); (num(t170241) - num(get(get(K_75464, NM(82), SITE(113230)), NM(8), SITE(113231)))); }))}; invoke(t170238, NM(44), SITE(113232), t170239, uint32_t(4)); }); });
return undefined;
}
// function 89661
Value w12447(const Call& c) { (void)c;   const Value K_75536 = c.fn->held_()[0]; const Value U2_75538 = c.fn->held_()[1];  Value q2_75542 = c[0]; 
return ({ const Value t170389 = K_75536; ({ const Value t170390[] = {({ const Value t170391 = U2_75538; ({ const Value t170392[] = {q2_75542}; invoke(t170391, NM(633), SITE(113331), t170392, uint32_t(1)); }); })}; invoke(t170389, NM(233), SITE(113332), t170390, uint32_t(1)); }); });
}
// p 91415
Value f12506(Value z_75755, Value h4_75756, Value d_75757, Value K_75751, Value X_75752, Value G16_75753) { if (missing(d_75757)) d_75757 = Value(0.0); 
return listed({({ const Value t170870 = K_75751; ({ const Value t170871[] = {add(X_75752, d_75757), z_75755}; invoke(t170870, NM(296), SITE(113579), t170871, uint32_t(2)); }); }), ({ const Value t170872 = K_75751; ({ const Value t170873[] = {add(G16_75753, h4_75756), z_75755}; invoke(t170872, NM(297), SITE(113580), t170873, uint32_t(2)); }); })});
}
Value w12506(const Call& c) { (void)c; const Value K_75751 = c.fn->held_()[0]; const Value X_75752 = c.fn->held_()[1]; const Value G16_75753 = c.fn->held_()[2]; return Value(f12506(c[0], c[1], c[2], K_75751, X_75752, G16_75753)); }
// watchers 92021
Value w12543(const Call& c) { Globals& G = *now_; (void)c;     Value K_75983 = c[0]; Value i_75984 = c[1]; 
(void)({ const Value t171510 = K_75983; ({ const Value t171511[] = {made(SHAPE(476), {TX(2202), Value(Jmod(num(get(i_75984, NM(106), SITE(113971))), 90.0)), Value((num(get(i_75984, NM(77), SITE(113972))) - 5.0)), Value(1.0), Value(0.0), Value(3.1), TX(8529), Value(0.0), Value(1.0), Value(true)}), get(i_75984, NM(108), SITE(113973)), Value(function(w12544, "", 1, {K_75983, i_75984}, 2))}; invoke(t171510, NM(1475), SITE(113974), t171511, uint32_t(3)); }); });
(void)({ const Value t171512[] = {K_75983, get(i_75984, NM(77), SITE(113975)), get(i_75984, NM(108), SITE(113976)), made(SHAPE(1878), {Value(1.0), element(G.HUE2_2906, 0.0)})}; call(G.standing_2843, undefined, t171512, uint32_t(4)); });
(void)({ const Value t171513[] = {K_75983, add(get(i_75984, NM(77), SITE(113977)), Value(1.6)), get(i_75984, NM(108), SITE(113978)), made(SHAPE(1879), {Value(1.0), element(G.HUE2_2906, 1.0), (truthy(Jmod(num(get(i_75984, NM(106), SITE(113979))), 3.0)) ? ({ 0.0; undefined; }) : TX(959))})}; call(G.standing_2843, undefined, t171513, uint32_t(4)); });
return undefined;
}
// function 92657
Value w12588(const Call& c) { (void)c;   const Value s2_76252 = c.fn->held_()[0];  Value h4_76256 = c[0]; 
return Value((({ double t172343 = (num(s2_76252) - 170.0); less(Value(t172343), get(h4_76256, NM(95), SITE(114435)), 1); }) && ({ Value t172344 = add(s2_76252, Value(170.0)); less(t172344, get(h4_76256, NM(96), SITE(114436)), 0); })));
}
// f3 93002
Value f12605(Value q2_76301, Value T4_76299) { 
return ({ const Value t172395 = T4_76299; ({ const Value t172396[] = {q2_76301}; invoke(t172395, NM(240), SITE(114485), t172396, uint32_t(1)); }); });
}
Value w12605(const Call& c) { (void)c; const Value T4_76299 = c.fn->held_()[0]; return Value(f12605(c[0], T4_76299)); }
// bon 93955
Value w12695(const Call& c) { (void)c;     Value d_76771 = c[0]; 
return Value((less(d_76771, Value(222.0), 1) && less(d_76771, Value(230.0), 0)));
}
// signOn 94805
Value w12768(const Call& c) { Globals& G = *now_; (void)c;     Value K_77207 = c[0]; 
Value t_77208 = ({ const Value t174353[] = {K_77207}; call(G.hourOf_2951, undefined, t174353, uint32_t(1)); });
return Value(((less(t_77208, Value(5.0), 1) && less(t_77208, Value(15.5), 0)) ? 0.35 : ((less(t_77208, Value(2.0), 0) || less(t_77208, Value(15.5), 1)) ? 1.0 : 0.6)));
}
// low9 97097
double f12851(Value x_77671, Box* l_77663) { Globals& G = *now_; 
Value e_77672 = ({ const Value t175121[] = {Value(((num(x_77671) / 100.0) + 15.0)), Value(0.0), Value(29.99)}; call(G.clamp4_220, undefined, t175121, uint32_t(3)); }); double n3_77673 = std::floor(num(e_77672));
return (({ double t175124 = ({ Value t175123 = ({ const Value t175122[] = {element(get(l_77663->v, NM(236), SITE(115914)), n3_77673), element(get(l_77663->v, NM(236), SITE(115915)), (n3_77673 + 1.0)), Value((num(e_77672) - n3_77673))}; call(G.mix3_221, undefined, t175122, uint32_t(3)); }); (num(t175123) - (num(get(l_77663->v, NM(135), SITE(115916))) * num(x_77671))); }); (t175124 - num(get(l_77663->v, NM(635), SITE(115917)))); }) - 1.0);
}
Value w12851(const Call& c) { (void)c; Box* l_77663 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f12851(c[0], l_77663)); }
// factoryhall 97247
Value w12866(const Call& c) { Globals& G = *now_; (void)c;     Value K_77780 = c[0]; Value i_77781 = c[1]; Value T4_77782 = c[2]; 
Value P14_77783 = ({ const Value t175477[] = {K_77780, T4_77782}; call(G.at6_3069, undefined, t175477, uint32_t(2)); }); Value q2_77784 = get(T4_77782, NM(240), SITE(116105)); Value s2_77785 = get(i_77781, NM(106), SITE(116106));
(void)({ const Value t175478 = P14_77783; ({ const Value t175479[] = {Value((-45.0)), Value(0.0), Value(90.0), Value(12.0), ({ const Value t175480[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; call(q2_77784, undefined, t175480, uint32_t(1)); })}; invoke(t175478, NM(82), SITE(116107), t175479, uint32_t(5)); }); });
(void)({ const Value t175481 = P14_77783; ({ const Value t175482[] = {Value((-45.0)), Value(8.6), Value(90.0), Value(1.0), ({ const Value t175483[] = {({ Value t175485 = G.BAND_2949; element(t175485, ({ const Value t175484[] = {s2_77785, Value(7.0)}; call(G.mod2_3016, undefined, t175484, uint32_t(2)); })); })}; call(q2_77784, undefined, t175483, uint32_t(1)); }), Value(false)}; invoke(t175481, NM(82), SITE(116108), t175482, uint32_t(6)); }); });
(void)({ const Value t175486 = P14_77783; ({ const Value t175487[] = {Value(18.0), Value(12.0), Value(26.0), Value(5.0), ({ const Value t175488[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(q2_77784, undefined, t175488, uint32_t(1)); })}; invoke(t175486, NM(82), SITE(116109), t175487, uint32_t(5)); }); });
(void)({ const Value t175489 = P14_77783; ({ const Value t175490[] = {({ Value t175492 = listed({TX(8580), TX(8581), TX(8582)}); element(t175492, ({ const Value t175491[] = {s2_77785, Value(3.0)}; call(G.mod2_3016, undefined, t175491, uint32_t(2)); })); }), Value((-18.0)), Value(9.9), Value(1.7), ({ const Value t175493[] = {listed({Value(60.0), Value(70.0), Value(84.0)})}; call(q2_77784, undefined, t175493, uint32_t(1)); })}; invoke(t175489, NM(37), SITE(116110), t175490, uint32_t(5)); }); });
(void)({ const Value t175494[] = {K_77780, P14_77783, Value((-44.0)), Value(1.0), Value(60.0), Value(6.6), Value(16.0), Value(2.0), s2_77785, made(SHAPE(1909), {Value(0.9)})}; call(G.panes4_2969, undefined, t175494, uint32_t(10)); });
(void)({ const Value t175495 = P14_77783; ({ const Value t175496[] = {listed({listed({listed({Value(36.0), Value(17.0)}), listed({Value(36.0), Value(34.0)})})}), ({ const Value t175497[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(q2_77784, undefined, t175497, uint32_t(1)); }), Value(Jmax(1.6, (1.4 * num(get(P14_77783, NM(235), SITE(116111))))))}; invoke(t175495, NM(246), SITE(116112), t175496, uint32_t(3)); }); });
(void)({ const Value t175498[] = {K_77780, P14_77783, Value(36.0), Value(34.0), Value(2.4), Value(26.0), Value(0.5), s2_77785}; call(G.steam_3011, undefined, t175498, uint32_t(8)); });
(void)({ const Value t175499[] = {K_77780, P14_77783, ({ const Value t175500 = global(NM(154), SITE(116113)); ({ const Value t175501[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w12867, "", 2, {}, 2))}; invoke(t175500, NM(100), SITE(116114), t175501, uint32_t(2)); }); }), s2_77785}; call(G.trees_3074, undefined, t175499, uint32_t(4)); });
return undefined;
}
// monkeys 99030
Value w13044(const Call& c) { (void)c;     Value K_79011 = c[0]; Value q2_79012 = c[1]; Value T4_79013 = c[2]; 
double n3_79014 = (3.0 + double(i32((num(({ const Value t179099 = T4_79013; ({ const Value t179100[] = {Value(1.0)}; invoke(t179099, NM(126), SITE(118082), t179100, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_79015 = 0.0;
for (; (j_79015 < n3_79014); (j_79015 = (j_79015 + 1.0))) {
{
bool go4_79016 = less(({ const Value t179102 = T4_79013; ({ const Value t179103[] = {Value((3.0 + j_79015))}; invoke(t179102, NM(126), SITE(118083), t179103, uint32_t(1)); }); }), Value(0.3), 0); double u_79017 = ({ double t179104 = (num(get(K_79011, NM(123), SITE(118084))) * 0.27); (t179104 + (j_79015 * 2.0)); });
(void)({ const Value t179105 = K_79011; ({ const Value t179106[] = {(go4_79016 ? TX(8693) : TX(580)), add(({ Value t179107 = get(q2_79012, NM(77), SITE(118085)); add(t179107, Value(((j_79015 - (n3_79014 / 2.0)) * 1.3))); }), Value((go4_79016 ? (std::sin(u_79017) * 2.4) : 0.0))), get(q2_79012, NM(108), SITE(118086)), made(SHAPE(1924), {Value((go4_79016 ? ((std::cos(u_79017) > 0.0) ? 1.0 : (-1.0)) : (less(({ const Value t179108 = T4_79013; ({ const Value t179109[] = {Value((9.0 + j_79015))}; invoke(t179108, NM(126), SITE(118087), t179109, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))), (go4_79016 ? Value(((((std::sin(u_79017) * 2.4) * ((std::cos(u_79017) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t179111 = (num(({ const Value t179110 = get(q2_79012, NM(110), SITE(118088)); truthy(t179110) ? t179110 : Value(1.0); })) * 7.0); (t179111 + j_79015); })), Value((go4_79016 ? 0.0 : Jmin(1.0, Jmax(0.0, ((std::sin(({ double t179112 = (num(get(K_79011, NM(123), SITE(118089))) * 0.17); (t179112 + (j_79015 * 2.0)); })) * 5.0) - 2.0))))), TX(8610), TX(8611), Value(((j_79015 == 2.0) ? 0.6 : 1.0))})}; invoke(t179105, NM(946), SITE(118090), t179106, uint32_t(4)); }); });
}
} }
return undefined;
}
// pumpAt 99322
Value w13071(const Call& c) { Globals& G = *now_; (void)c;     Value K_79166 = c[0]; Value i_79167 = c[1]; Value B12_79168 = c[2]; Value T4_79169 = c[3]; Value x_79170 = c[4]; Value on13_79171 = c[5]; Value at14_79172 = c[6]; 
Value P14_79173 = ({ const Value t179477[] = {K_79166, ({ const Value t179478 = B12_79168; ({ const Value t179479[] = {x_79170}; invoke(t179478, NM(83), SITE(118280), t179479, uint32_t(1)); }); }), ({ const Value t179480 = B12_79168; ({ const Value t179481[] = {Value(0.0), x_79170}; invoke(t179480, NM(241), SITE(118281), t179481, uint32_t(2)); }); }), get(B12_79168, NM(235), SITE(118282)), get(T4_79169, NM(239), SITE(118283))}; call(G.pen6_2953, undefined, t179477, uint32_t(5)); }); double y_79174 = 4.86; double sw_79175 = (0.03 * std::sin(num(add(Value((num(get(K_79166, NM(123), SITE(118284))) * 1.1)), x_79170)))); double low9_79176 = (truthy(at14_79172) ? 1.25 : 2.0);
(void)({ const Value t179482 = P14_79173; ({ const Value t179483[] = {Value((-0.62)), Value((y_79174 - 0.42)), Value(1.24), Value(0.42), ({ const Value t179484 = K_79166; ({ const Value t179485[] = {({ const Value t179486 = T4_79169; ({ const Value t179487[] = {listed({Value(226.0), Value(228.0), Value(226.0)})}; invoke(t179486, NM(633), SITE(118285), t179487, uint32_t(1)); }); })}; invoke(t179484, NM(233), SITE(118286), t179485, uint32_t(1)); }); })}; invoke(t179482, NM(82), SITE(118287), t179483, uint32_t(5)); }); });
(void)({ const Value t179488 = G.HOSE_3135; ({ const Value t179489[] = {Value(function(w13072, "", 2, {at14_79172, Value(low9_79176), P14_79173, Value(y_79174), Value(sw_79175), K_79166, T4_79169}, 2))}; invoke(t179488, NM(21), SITE(118288), t179489, uint32_t(1)); }); });
return undefined;
}
// species 100120
Value w13130(const Call& c) { (void)c;     Value r_79383 = c[0]; 
return (less(r_79383, Value(0.4), 0) ? listed({TX(2293), Value(5.0), Value(9.0)}) : (less(r_79383, Value(0.66), 0) ? listed({TX(2313), Value(5.0), Value(9.0)}) : (less(r_79383, Value(0.84), 0) ? listed({TX(2254), Value(6.0), Value(11.0)}) : listed({TX(8545), Value(8.0), Value(13.0)}))));
}
// function 100874
Value w13196(const Call& c) { (void)c; Value self = c.self;    Value a2_79670 = c[0]; Value b_79671 = c[1]; 
Value out10_79672 = Value(array());
(void)({ const Value t180350 = self; ({ const Value t180351[] = {Value((num(add(a2_79670, b_79671)) / 2.0)), Value(function(w13197, "", 1, {a2_79670, b_79671, out10_79672}, 2)), Value(1100.0), Value(4.0)}; invoke(t180350, NM(1775), SITE(118882), t180351, uint32_t(4)); }); });
return out10_79672;
}
// function 101240
Value w13209(const Call& c) { (void)c;   const Value at14_79698 = c.fn->held_()[0];  const Value t180390 = listOf(c[0]); Value x_79701 = element(t180390, 0.0); Value y_79702 = element(t180390, 1.0); Value dx_79703 = element(t180390, 2.0); Value dy_79704 = element(t180390, 3.0); Value r0_79705 = element(t180390, 4.0); Value r12_79706 = element(t180390, 5.0); Value col_79707 = element(t180390, 6.0); Value a2_79708 = element(t180390, 7.0); 
return ({ Arr* t180391 = array(6); spread(t180391, ({ const Value t180392[] = {x_79701, y_79702}; call(at14_79698, undefined, t180392, uint32_t(2)); })); spread(t180391, ({ const Value t180393[] = {add(x_79701, dx_79703), add(y_79702, dy_79704)}; call(at14_79698, undefined, t180393, uint32_t(2)); })); t180391->push(r0_79705); t180391->push(r12_79706); t180391->push(col_79707); t180391->push(a2_79708); Value{t180391}; });
}
// tea 103360
Value w13349(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80607 = c[0]; Value d_80608 = c[1]; Value c2_80609 = c[2]; 
(void)({ const Value t181871 = self; ({ const Value t181872[] = {X_80607, d_80608, Value(2.6), c2_80609, made(SHAPE(1945), {listed({listed({Value(196.0), Value(190.0), Value(172.0)}), listed({Value(150.0), Value(96.0), Value(56.0)}), listed({Value(186.0), Value(142.0), Value(70.0)})}), listed({Value(138.0), Value(96.0), Value(70.0)})})}; invoke(t181871, NM(1690), SITE(119729), t181872, uint32_t(5)); }); });
(void)({ const Value t181873 = self; ({ const Value t181874[] = {add(X_80607, Value(0.6)), Value(1.18), Value(0.2), add(d_80608, Value(0.16)), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t181873, NM(231), SITE(119730), t181874, uint32_t(5)); }); });
(void)({ const Value t181875 = self; ({ const Value t181876[] = {add(X_80607, Value(0.78)), Value(1.2), add(d_80608, Value(0.16)), add(X_80607, Value(0.98)), Value(1.32), add(d_80608, Value(0.16)), Value(0.05), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t181875, NM(576), SITE(119731), t181876, uint32_t(8)); }); });
{ double i_80610 = 0.0;
for (; (i_80610 < 4.0); (i_80610 = (i_80610 + 1.0))) {
(void)({ const Value t181878 = self; ({ const Value t181879[] = {({ Value t181880 = add(X_80607, Value(1.4)); add(t181880, Value((i_80610 * 0.16))); }), ({ Value t181881 = add(X_80607, Value(1.5)); add(t181881, Value((i_80610 * 0.16))); }), Value(0.97), Value(1.1), add(d_80608, Value(0.1)), listed({Value(176.0), Value(112.0), Value(62.0)})}; invoke(t181878, NM(341), SITE(119732), t181879, uint32_t(6)); }); });
} }
(void)({ const Value t181882 = get(self, NM(1762), SITE(119733)); ({ const Value t181883[] = {made(SHAPE(1944), {add(X_80607, Value(0.62)), add(d_80608, Value(0.2)), Value(1.4), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(0.3), Value(0.1), Value(1.2)})}; invoke(t181882, NM(2), SITE(119734), t181883, uint32_t(1)); }); });
return undefined;
}
// bags 103606
Value w13381(const Call& c) { (void)c;   const Value K_80750 = c.fn->held_()[0]; const Value a2_80751 = c.fn->held_()[1]; const Value b_80752 = c.fn->held_()[2]; const Value g_80753 = c.fn->held_()[3]; const Value S37_80756 = c.fn->held_()[4];  Value A3_80822 = c[0]; Value B12_80823 = c[1]; 
return f13370(A3_80822, B12_80823, 0.66, Value(function(w13382, "", 3, {K_80750}, 2)), a2_80751, b_80752, g_80753, S37_80756);
}
// build 103836
Value w13406(const Call& c) { Globals& G = *now_; (void)c;     Value K_80968 = c[0]; Value X_80969 = c[1]; Value near13_80970 = c[2]; Value s2_80971 = c[3]; 
(void)({ const Value t182607 = K_80968; ({ const Value t182608[] = {add(X_80969, Value(12.0)), Value(5.0)}; invoke(t182607, NM(53), SITE(120060), t182608, uint32_t(2)); }); });
if (less(near13_80970, Value(0.04), 1)) {
(void)({ const Value t182609[] = {K_80968, Value((num(X_80969) - 4.0)), add(X_80969, Value(30.0)), Value(9.0)}; call(G.rope2_3317, undefined, t182609, uint32_t(4)); });
}
Value x_80972 = add(X_80969, Value(1.0));
if ((less(s2_80971, Value(0.0), 0) && equal(get(K_80968, NM(115), SITE(120061)), Value(0.0)))) {
{
(void)({ const Value t182610 = K_80968; ({ const Value t182611[] = {add(x_80972, Value(1.0)), Value(6.0), Value(6.0), get(G.C2_3305, NM(1497), SITE(120062)), Value(3.0)}; invoke(t182610, NM(1694), SITE(120063), t182611, uint32_t(5)); }); });
(void)({ const Value t182612 = K_80968; ({ const Value t182613[] = {add(x_80972, Value(2.0)), add(x_80972, Value(6.0)), Value(6.6), Value(7.2), Value(0.0), Value(0.8), get(G.C2_3305, NM(332), SITE(120064))}; invoke(t182612, NM(82), SITE(120065), t182613, uint32_t(7)); }); });
(void)({ const Value t182614 = K_80968; ({ const Value t182615[] = {add(x_80972, Value(3.0)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t182614, NM(1658), SITE(120066), t182615, uint32_t(4)); }); });
(void)({ const Value t182616 = K_80968; ({ const Value t182617[] = {add(x_80972, Value(4.6)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t182616, NM(1658), SITE(120067), t182617, uint32_t(4)); }); });
(void)({ const Value t182618 = K_80968; ({ const Value t182619[] = {add(x_80972, Value(8.4)), Value(6.4), Value(4.4)}; invoke(t182618, NM(787), SITE(120068), t182619, uint32_t(3)); }); });
(void)({ const Value t182620 = K_80968; ({ const Value t182621[] = {add(x_80972, Value(10.0)), Value(13.0)}; invoke(t182620, NM(1696), SITE(120069), t182621, uint32_t(2)); }); });
(void)(x_80972 = add(x_80972, Value(18.0)));
}
}
while (({ Value t182622 = x_80972; less(t182622, add(X_80969, Value(22.0)), 0); })) {
{
Value q2_80973 = ({ const Value t182623 = K_80968; invoke(t182623, NM(126), SITE(120070), nullptr, uint32_t(0)); });
if (({ Value t182625 = ({ const Value t182624 = K_80968; invoke(t182624, NM(126), SITE(120071), nullptr, uint32_t(0)); }); less(t182625, Value((0.25 + (0.75 * num(near13_80970)))), 1); })) {
{
(void)(x_80972 = add(x_80972, Value(6.0)));
continue;
}
}
if (less(q2_80973, Value(0.3), 0)) {
{
(void)({ const Value t182626 = K_80968; ({ const Value t182627[] = {x_80972, Value((11.0 + (3.0 * num(({ const Value t182628 = K_80968; invoke(t182628, NM(126), SITE(120072), nullptr, uint32_t(0)); }))))), ({ const Value t182629 = K_80968; ({ const Value t182630[] = {G.CARS2_3308}; invoke(t182629, NM(919), SITE(120073), t182630, uint32_t(1)); }); }), Value(3.0)}; invoke(t182626, NM(1697), SITE(120074), t182627, uint32_t(4)); }); });
(void)(x_80972 = add(x_80972, Value(6.4)));
}
} else {
if (less(q2_80973, Value(0.55), 0)) {
{
double d_80974 = (11.0 + (2.0 * num(({ const Value t182631 = K_80968; invoke(t182631, NM(126), SITE(120075), nullptr, uint32_t(0)); }))));
(void)({ const Value t182632 = K_80968; ({ const Value t182633[] = {x_80972, Value(d_80974), Value(3.4), ({ const Value t182634 = K_80968; ({ const Value t182635[] = {G.TENTS_3306}; invoke(t182634, NM(919), SITE(120076), t182635, uint32_t(1)); }); })}; invoke(t182632, NM(1694), SITE(120077), t182633, uint32_t(4)); }); });
{ double i_80975 = 0.0;
for (; (i_80975 < 3.0); (i_80975 = (i_80975 + 1.0))) {
(void)({ const Value t182637 = K_80968; ({ const Value t182638[] = {({ Value t182639 = add(x_80972, Value(0.6)); add(t182639, Value(i_80975)); }), Value((d_80974 + 0.9))}; invoke(t182637, NM(3110), SITE(120078), t182638, uint32_t(2)); }); });
} }
(void)(x_80972 = add(x_80972, Value(4.6)));
}
} else {
if (less(q2_80973, Value(0.72), 0)) {
{
(void)({ const Value t182640 = K_80968; ({ const Value t182641[] = {x_80972, Value((15.0 + (4.0 * num(({ const Value t182642 = K_80968; invoke(t182642, NM(126), SITE(120079), nullptr, uint32_t(0)); })))))}; invoke(t182640, NM(1696), SITE(120080), t182641, uint32_t(2)); }); });
(void)({ const Value t182643 = K_80968; ({ const Value t182644[] = {add(x_80972, Value(5.4)), Value(12.6), ({ const Value t182645 = K_80968; ({ const Value t182646[] = {G.TENTS_3306}; invoke(t182645, NM(919), SITE(120081), t182646, uint32_t(1)); }); })}; invoke(t182643, NM(1692), SITE(120082), t182644, uint32_t(3)); }); });
(void)({ const Value t182647 = K_80968; ({ const Value t182648[] = {add(x_80972, Value(4.5)), Value(12.8)}; invoke(t182647, NM(3110), SITE(120083), t182648, uint32_t(2)); }); });
(void)(x_80972 = add(x_80972, Value(8.0)));
}
} else {
if (less(q2_80973, Value(0.86), 0)) {
{
(void)({ const Value t182649 = K_80968; ({ const Value t182650[] = {x_80972, Value(14.0), ({ const Value t182651 = K_80968; ({ const Value t182652[] = {G.CARS2_3308}; invoke(t182651, NM(919), SITE(120084), t182652, uint32_t(1)); }); })}; invoke(t182649, NM(1693), SITE(120085), t182650, uint32_t(3)); }); });
(void)(x_80972 = add(x_80972, Value(6.6)));
}
} else {
{
(void)({ const Value t182653 = K_80968; ({ const Value t182654[] = {x_80972, Value(12.0)}; invoke(t182653, NM(53), SITE(120086), t182654, uint32_t(2)); }); });
(void)({ const Value t182655 = K_80968; ({ const Value t182656[] = {add(x_80972, Value(1.4)), Value(12.0), ({ const Value t182657 = K_80968; ({ const Value t182658[] = {G.TENTS_3306}; invoke(t182657, NM(919), SITE(120087), t182658, uint32_t(1)); }); })}; invoke(t182655, NM(1692), SITE(120088), t182656, uint32_t(3)); }); });
(void)({ const Value t182659 = K_80968; ({ const Value t182660[] = {add(x_80972, Value(0.7)), Value(12.2)}; invoke(t182659, NM(3110), SITE(120089), t182660, uint32_t(2)); }); });
(void)({ const Value t182661 = K_80968; ({ const Value t182662[] = {add(x_80972, Value(2.0)), Value(12.2)}; invoke(t182661, NM(3110), SITE(120090), t182662, uint32_t(2)); }); });
(void)(x_80972 = add(x_80972, Value(4.0)));
}
}
}
}
}
}
}
if (((Jmod(num(get(K_80968, NM(115), SITE(120091))), 3.0) == 0.0) && less(X_80969, Value(420.0), 0))) {
(void)({ const Value t182663 = K_80968; ({ const Value t182664[] = {Value((num(X_80969) - 2.6)), Value(3.4)}; invoke(t182663, NM(3108), SITE(120092), t182664, uint32_t(2)); }); });
}
if ((Jmod(num(get(K_80968, NM(115), SITE(120093))), 3.0) == 1.0)) {
(void)({ const Value t182665 = K_80968; ({ const Value t182666[] = {Value((num(X_80969) - 2.0)), Value(4.0), Value(4.2), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t182665, NM(3109), SITE(120094), t182666, uint32_t(4)); }); });
}
return undefined;
}
// function 104136
Value w13419(const Call& c) { (void)c;   Box* X02_81063 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_81069 = c[0]; 
return Value(({ Value t183302 = element(q2_81069, 1.0); less(t183302, X02_81063->v, 1); }));
}
// coat2 104955
Value w13454(const Call& c) { Globals& G = *now_; (void)c;     Value w_81214 = c[0]; Value a2_81215 = c[1]; Value b_81216 = c[2]; 
if (truthy(get(w_81214, NM(92), SITE(120641)))) {
{
Value t2_81223 = ({ const Value t183710 = get(({ const Value t183709[] = {w_81214}; call(G.siteOf_3328, undefined, t183709, uint32_t(1)); }), NM(291), SITE(120642)); truthy(t183710) ? t183710 : listed({Value(102.0), Value(103.0), Value(105.0)}); });
return listed({({ Arr* t183711 = array(2); spread(t183711, t2_81223); t183711->push(Value(250.0)); const Value t183711r = call(G.four_3337, undefined, t183711->a, uint32_t(t183711->n)); keep(t183711); t183711r; }), ({ Arr* t183712 = array(2); spread(t183712, t2_81223); t183712->push(Value(100.0)); const Value t183712r = call(G.four_3337, undefined, t183712->a, uint32_t(t183712->n)); keep(t183712); t183712r; }), ({ const Value t183713[] = {Value(128.0), Value(128.0), Value(128.0), Value(0.0)}; call(G.four_3337, undefined, t183713, uint32_t(4)); })});
}
}
Value A3_81217 = ({ const Value t183714[] = {w_81214}; call(G.ageOf_1363, undefined, t183714, uint32_t(1)); }); double m3_81218 = (num(add(a2_81215, b_81216)) / 2.0); Value k_81219 = ({ const Value t183715 = A3_81217; ({ const Value t183716[] = {Value(m3_81218)}; invoke(t183715, NM(91), SITE(120643), t183716, uint32_t(1)); }); }); Value t_81220 = (less(get(({ const Value t183719 = w_81214; ({ const Value t183720[] = {Value(m3_81218)}; invoke(t183719, NM(116), SITE(120645), t183720, uint32_t(1)); }); }), NM(505), SITE(120646)), Value(0.5), 1) ? ({ const Value t183717 = A3_81217; ({ const Value t183718[] = {Value(m3_81218), Value((-1.0))}; invoke(t183717, NM(91), SITE(120644), t183718, uint32_t(2)); }); }) : k_81219); Value s2_81221 = ({ const Value t183723 = ({ const Value t183721 = A3_81217; ({ const Value t183722[] = {a2_81215, b_81216}; invoke(t183721, NM(1293), SITE(120647), t183722, uint32_t(2)); }); }); ({ const Value t183724[] = {Value(function(w13455, "", 1, {}, 2))}; invoke(t183723, NM(355), SITE(120648), t183724, uint32_t(1)); }); }); Value f3_81222 = (truthy(s2_81221) ? get(s2_81221, NM(181), SITE(120649)) : listed({Value(1.0), Value(1.0), Value(1.0)}));
return listed({({ Arr* t183725 = array(2); spread(t183725, get(k_81219, NM(291), SITE(120650))); t183725->push(Value((250.0 * num(get(k_81219, NM(267), SITE(120651)))))); const Value t183725r = call(G.four_3337, undefined, t183725->a, uint32_t(t183725->n)); keep(t183725); t183725r; }), ({ Arr* t183726 = array(2); spread(t183726, get(t_81220, NM(291), SITE(120652))); t183726->push(Value((160.0 * num(get(k_81219, NM(539), SITE(120653)))))); const Value t183726r = call(G.four_3337, undefined, t183726->a, uint32_t(t183726->n)); keep(t183726); t183726r; }), ({ const Value t183727[] = {Value((128.0 * num(element(f3_81222, 0.0)))), Value((128.0 * num(element(f3_81222, 1.0)))), Value((128.0 * num(element(f3_81222, 2.0)))), Value((truthy(s2_81221) ? 200.0 : 0.0))}; call(G.four_3337, undefined, t183727, uint32_t(4)); })});
}
// sheet3 105472
Value w13478(const Call& c) { Globals& G = *now_; (void)c;      
Value k_81310 = ({ const Value t183829 = global(NM(5), SITE(120746)); ({ const Value t183830[] = {TX(18)}; invoke(t183829, NM(39), SITE(120747), t183830, uint32_t(1)); }); });
(void)({ const double t183832 = ({ const double t183831 = G.CELL13_3371; set(k_81310, NM(40), Value(t183831), SITE(120748)); t183831; }); set(k_81310, NM(27), Value(t183832), SITE(120749)); t183832; });
return ({ const Value t183833 = k_81310; ({ const Value t183834[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t183833, NM(41), SITE(120750), t183834, uint32_t(2)); }); });
}
// grass 105517
Value w13483(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_81328 = c[0]; Value pick7_81329 = c[1]; 
return ({ const Value t183887 = self; ({ const Value t183888[] = {add(TX(669), kind3_81328), pick7_81329, Value(function(w13484, "", 2, {kind3_81328, self}, 2)), Value(1.7)}; invoke(t183887, NM(1601), SITE(120791), t183888, uint32_t(4)); }); });
}
// add10 105672
Value f13506(Value d_81454, double i_81455, Value q2_81456, Value h4_81457, Value col_81458, double sway2_81459, Value w_81410, Value s2_81431, Value side7_81429, Value all6_81420, Value bay4_81445, Value cut3_81444, Value sc_81404, Value out10_81405, Box* p_81443) { Globals& G = *now_; if (missing(sway2_81459)) sway2_81459 = 1.0; 
if (!truthy(q2_81456)) {
return undefined;
}
Value e_81460 = f13505(d_81454, (num(({ const Value t184205[] = {get(w_81410, NM(106), SITE(121014)), Value((6100.0 + i_81455)), s2_81431, side7_81429}; call(G.hash_224, undefined, t184205, uint32_t(4)); })) - 0.5), bay4_81445, cut3_81444, side7_81429, sc_81404, s2_81431, out10_81405, p_81443);
if (truthy(e_81460)) {
(void)({ const Value t184206 = all6_81420; ({ const Value t184207[] = {listed({s2_81431, d_81454, e_81460, q2_81456, h4_81457, col_81458, Value(sway2_81459), Value(less(({ const Value t184208[] = {get(w_81410, NM(106), SITE(121015)), Value((6120.0 + i_81455)), s2_81431}; call(G.hash_224, undefined, t184208, uint32_t(3)); }), Value(0.5), 0))})}; invoke(t184206, NM(2), SITE(121016), t184207, uint32_t(1)); }); });
}
return undefined;
}
// hill 105825
Value w13529(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_81557 = c[0]; Value p_81558 = c[1]; Value z_81559 = c[2]; Value d_81560 = c[3]; Value h4_81561 = c[4]; 
Value t_81562 = get(M7_81557, NM(122), SITE(121135)); Value s2_81563 = get(p_81558, NM(77), SITE(121136));
if (!truthy(t_81562)) {
return Value(Jmax(num(h4_81561), num(add(get(p_81558, NM(200), SITE(121137)), Value(10.3)))));
}
double q2_81564 = Jmax(0.0, (({ double t184327 = (num(s2_81563) - num(get(t_81562, NM(77), SITE(121138)))); Jmin(t184327, (num(get(t_81562, NM(75), SITE(121139))) - num(s2_81563))); }) - 10.0)); Value n3_81565 = ({ const Value t184328[] = {get(get(self, NM(4), SITE(121140)), NM(106), SITE(121141)), Value(70.0), Value(({ double t184329 = (num(s2_81563) / 47.0); (t184329 + (num(d_81560) / 90.0)); }))}; call(G.noise_225, undefined, t184328, uint32_t(3)); }); double top2_81566 = Jmin(1.0, (({ Value t184330 = get(t_81562, NM(75), SITE(121142)); (num(t184330) - num(get(t_81562, NM(77), SITE(121143)))); }) / 900.0));
double up6_81567 = ({ double t184335 = ({ double t184333 = (10.3 + (((24.0 + (62.0 * top2_81566)) + (14.0 * num(n3_81565))) * (1.0 - std::exp(((-q2_81564) / 95.0))))); (t184333 + ({ double t184332 = Jmin(30.0, (num(d_81560) * 0.3)); (t184332 * num(({ const Value t184331[] = {Value(q2_81564), Value(0.0), Value(60.0)}; call(G.ease_223, undefined, t184331, uint32_t(3)); }))); })); }); (t184335 * (1.0 - num(({ const Value t184334[] = {d_81560, Value(40.0), Value(460.0)}; call(G.ease_223, undefined, t184334, uint32_t(3)); })))); });
if (less(d_81560, Value(14.0), 0)) {
(void)(up6_81567 = Jmax(up6_81567, 10.3));
}
for (Walk t184336(({ const Value t184338 = M7_81557; Value t184337 = get(t184338, NM(3134), SITE(121144)); if (!truthy(t184337)) { t184337 = get(t_81562, NM(76), SITE(121146)); set(t184338, NM(3134), t184337, SITE(121145)); } t184337; })); t184336.next();) { Value H6_81568 = t184336.now();
{
double k_81569 = ({ Value t184341 = ({ const Value t184339[] = {Value((num(s2_81563) - num(get(H6_81568, NM(95), SITE(121147))))), Value((-330.0)), Value((-20.0))}; call(G.ease_223, undefined, t184339, uint32_t(3)); }); (num(t184341) * num(({ const Value t184340[] = {Value((num(get(H6_81568, NM(96), SITE(121148))) - num(s2_81563))), Value((-330.0)), Value((-20.0))}; call(G.ease_223, undefined, t184340, uint32_t(3)); }))); });
if ((k_81569 > 0.0)) {
(void)(up6_81567 = ({ double t184351 = up6_81567; Jmax(t184351, ({ double t184350 = ({ double t184348 = (k_81569 * ({ double t184342 = ((num(get(H6_81568, NM(428), SITE(121149))) * 1.17) + 22.0); (t184342 + (16.0 * num(n3_81565))); })); (t184348 * ({ double t184347 = (1.0 + (0.22 * num(add(Value(1.0), ({ const Value t184343[] = {get(get(self, NM(4), SITE(121150)), NM(106), SITE(121151)), Value(77.0), Value(({ double t184344 = (num(d_81560) / 210.0); (t184344 + (num(s2_81563) / 330.0)); }))}; call(G.noise_225, undefined, t184343, uint32_t(3)); }))))); (t184347 + (0.1 * num(add(Value(1.0), ({ const Value t184345[] = {get(get(self, NM(4), SITE(121152)), NM(106), SITE(121153)), Value(78.0), Value(({ double t184346 = (num(d_81560) / 74.0); (t184346 - (num(s2_81563) / 90.0)); }))}; call(G.noise_225, undefined, t184345, uint32_t(3)); }))))); })); }); (t184350 * (1.0 - num(({ const Value t184349[] = {z_81559, add(get(H6_81568, NM(127), SITE(121154)), Value(60.0)), add(get(H6_81568, NM(127), SITE(121155)), Value(1200.0))}; call(G.ease_223, undefined, t184349, uint32_t(3)); })))); })); }));
}
}
}
return Value(({ Value t184356 = ({ Value t184352 = get(p_81558, NM(200), SITE(121156)); add(t184352, Value(up6_81567)); }); Jmax(Jmax(num(h4_81561), num(t184356)), num(({ Value t184355 = get(p_81558, NM(200), SITE(121157)); add(t184355, ({ const Value t184353 = self; ({ const Value t184354[] = {M7_81557, s2_81563, z_81559}; invoke(t184353, NM(479), SITE(121158), t184354, uint32_t(3)); }); })); }))); }));
}
// function 106074
Value w13590(const Call& c) { (void)c;   const Value lats_81844 = c.fn->held_()[0]; const Value R3_81853 = c.fn->held_()[1]; const Value l_81842 = c.fn->held_()[2]; const Value h4_81826 = c.fn->held_()[3]; const Value side7_81852 = c.fn->held_()[4]; const Value base10_81840 = c.fn->held_()[5];  Value s2_81857 = c[0]; Value i_81858 = c[1]; 
return ({ const Value t184927 = lats_81844; ({ const Value t184928[] = {Value(function(w13591, "", 2, {R3_81853, i_81858, lats_81844, l_81842, h4_81826, s2_81857, side7_81852, base10_81840}, 2))}; invoke(t184927, NM(16), SITE(121452), t184928, uint32_t(1)); }); });
}
// sub2 106283
Value f13632(Value p_82154, Value q2_82155) { 
return listed({Value(({ Value t185242 = element(p_82154, 0.0); (num(t185242) - num(element(q2_82155, 0.0))); })), Value(({ Value t185243 = element(p_82154, 1.0); (num(t185243) - num(element(q2_82155, 1.0))); })), Value(({ Value t185244 = element(p_82154, 2.0); (num(t185244) - num(element(q2_82155, 2.0))); }))});
}
// mine5 106286
bool f13637(Value X_82164, Value S03_82106, Value S110_82107) { 
return (less(X_82164, S03_82106, 3) && less(X_82164, S110_82107, 0));
}
// function 106394
Value w13661(const Call& c) { (void)c;     Value v_82302 = c[0]; 
return Value(less(v_82302, Value(0.4), 1));
}
// belt 106439
Value w13680(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82379 = c[0]; Value h4_82380 = c[1]; Value Q2_82381 = c[2]; Value l_82382 = c[3]; const Value t185507 = c[4]; needObject(t185507); Value z_82383 = get(t185507, NM(108), SITE(121792)); Value H6_82384 = get(t185507, NM(200), SITE(121793)); Value a2_82385 = c[5]; Value b_82386 = c[6]; 
const Value t185508 = k_82379; needObject(t185508); Value L3_82387 = get(t185508, NM(171), SITE(121794)); Value F6_82388 = get(t185508, NM(283), SITE(121795)); Value pt_82389 = get(t185508, NM(3137), SITE(121796)); Value band5_82390 = get(t185508, NM(568), SITE(121797)); Value fine_82391 = get(t185508, NM(832), SITE(121798)); Value o_82392 = Value(function(w13681, "o", 1, {Q2_82381, z_82383, self}, 2)); Value m3_82393 = ({ const Value t185509 = l_82382; ({ const Value t185510[] = {Value(function(w13682, "", 1, {h4_82380}, 2))}; invoke(t185509, NM(52), SITE(121799), t185510, uint32_t(1)); }); });
if ((!truthy(fine_82391) || less(lengthOf(m3_82393, SITE(121800)), Value(2.0), 0))) {
return undefined;
}
for (Walk t185511(listed({Value((-0.7)), Value(0.7)})); t185511.next();) { Value e_82396 = t185511.now();
(void)({ const Value t185512[] = {m3_82393, Value(function(w13683, "", 1, {o_82392, e_82396}, 2)), Value((num(H6_82384) - 0.3)), Value(function(w13684, "", 1, {o_82392, e_82396}, 2)), add(H6_82384, Value(0.3)), (((num(e_82396) * num(get(Q2_82381, NM(84), SITE(121801)))) < 0.0) ? listed({Value(214.0), Value(164.0), Value(62.0)}) : listed({Value(62.0), Value(66.0), Value(72.0)})), get(self, NM(3143), SITE(121802))}; call(band5_82390, undefined, t185512, uint32_t(7)); });
}
(void)({ const Value t185513[] = {m3_82393, Value(function(w13685, "", 1, {o_82392}, 2)), add(H6_82384, Value(0.1)), Value(function(w13686, "", 1, {o_82392}, 2)), add(H6_82384, Value(0.1)), listed({Value(92.0), Value(84.0), Value(78.0)}), get(self, NM(3143), SITE(121803))}; call(band5_82390, undefined, t185513, uint32_t(7)); });
(void)({ const Value t185514[] = {m3_82393, Value(function(w13687, "", 1, {o_82392}, 2)), Value((num(H6_82384) - 0.3)), Value(function(w13688, "", 1, {o_82392}, 2)), Value((num(H6_82384) - 0.3)), listed({Value(40.0), Value(42.0), Value(46.0)}), get(self, NM(3143), SITE(121804))}; call(band5_82390, undefined, t185514, uint32_t(7)); });
{ double s2_82403 = (std::ceil((num(a2_82385) / 9.0)) * 9.0);
for (; less(Value(s2_82403), b_82386, 0); (void)(s2_82403 = (s2_82403 + 9.0))) {
if ((({ double t185516 = s2_82403; less(Value(t185516), add(get(h4_82380, NM(95), SITE(121805)), Value(20.0)), 1); }) && ({ double t185517 = s2_82403; (t185517 < (num(get(h4_82380, NM(96), SITE(121806))) - 20.0)); }))) {
{
Value f3_82404 = ({ const Value t185518[] = {Value(s2_82403)}; call(F6_82388, undefined, t185518, uint32_t(1)); }); Value g_82405 = ({ const Value t185519[] = {Value((s2_82403 + 1.4))}; call(F6_82388, undefined, t185519, uint32_t(1)); }); Value e_82406 = ({ const Value t185520[] = {Value((s2_82403 - 1.4))}; call(F6_82388, undefined, t185520, uint32_t(1)); }); Value q2_82407 = listed({Value(112.0), Value(118.0), Value(124.0)});
for (Walk t185521(listed({g_82405, e_82406})); t185521.next();) { Value x_82408 = t185521.now();
(void)({ const Value t185522 = L3_82387; ({ const Value t185523[] = {({ const Value t185524[] = {x_82408, Value((num(({ const Value t185525[] = {x_82408}; call(o_82392, undefined, t185525, uint32_t(1)); })) - 0.1)), Value((-0.3))}; call(pt_82389, undefined, t185524, uint32_t(3)); }), ({ const Value t185526[] = {x_82408, add(({ const Value t185527[] = {x_82408}; call(o_82392, undefined, t185527, uint32_t(1)); }), Value(0.1)), Value((-0.3))}; call(pt_82389, undefined, t185526, uint32_t(3)); }), ({ const Value t185528[] = {f3_82404, add(({ const Value t185529[] = {f3_82404}; call(o_82392, undefined, t185529, uint32_t(1)); }), Value(0.1)), H6_82384}; call(pt_82389, undefined, t185528, uint32_t(3)); }), ({ const Value t185530[] = {f3_82404, Value((num(({ const Value t185531[] = {f3_82404}; call(o_82392, undefined, t185531, uint32_t(1)); })) - 0.1)), H6_82384}; call(pt_82389, undefined, t185530, uint32_t(3)); }), q2_82407, get(self, NM(3143), SITE(121807))}; invoke(t185522, NM(1625), SITE(121808), t185523, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// apartX 107810
Value w13822(const Call& c) { (void)c;     Value a2_83046 = c[0]; Value b_83047 = c[1]; 
return Value(({ double t186488 = ({ double t186484 = ({ Value t186482 = element(a2_83046, 0.0); (num(t186482) - num(element(b_83047, 2.0))); }); Jmax(Jmax(0.0, t186484), ({ Value t186483 = element(b_83047, 0.0); (num(t186483) - num(element(a2_83046, 2.0))); })); }); Jhypot(t186488, ({ double t186487 = ({ Value t186485 = element(a2_83046, 1.0); (num(t186485) - num(element(b_83047, 3.0))); }); Jmax(Jmax(0.0, t186487), ({ Value t186486 = element(b_83047, 1.0); (num(t186486) - num(element(a2_83046, 3.0))); })); })); }));
}
// bit 108773
Value w13885(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_83174 = c[0]; Value x_83175 = c[1]; Value y_83176 = c[2]; Value vx_83177 = c[3]; Value vy_83178 = c[4]; Value a2_83179 = c[5]; Value b_83180 = c[6]; Value t186687 = c[7]; if (t186687.undef()) t186687 = Value(0.0); Value spin_83181 = t186687; 
Value s2_83182 = get(self, NM(799), SITE(122813)); double i_83183 = (num(get(self, NM(3154), SITE(122814))) * 11.0);
(void)({ const double t186689 = ({ Value t186688 = add(get(self, NM(3154), SITE(122815)), Value(1.0)); Jmod(num(t186688), G.NB_3470); }); set(self, NM(3154), Value(t186689), SITE(122816)); t186689; });
(void)({ const Value t186690 = x_83175; put(s2_83182, Value(i_83183), t186690); t186690; });
(void)({ const Value t186691 = y_83176; put(s2_83182, Value((i_83183 + 1.0)), t186691); t186691; });
(void)({ const Value t186692 = vx_83177; put(s2_83182, Value((i_83183 + 2.0)), t186692); t186692; });
(void)({ const Value t186693 = vy_83178; put(s2_83182, Value((i_83183 + 3.0)), t186693); t186693; });
(void)({ const double t186695 = ({ Value t186694 = call(G.rnd2_3464, undefined, nullptr, uint32_t(0)); (num(t186694) * G.TAU56_3459); }); put(s2_83182, Value((i_83183 + 4.0)), Value(t186695)); t186695; });
(void)({ const Value t186697 = ({ const Value t186696 = spin_83181; truthy(t186696) ? t186696 : Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 14.0)); }); put(s2_83182, Value((i_83183 + 5.0)), t186697); t186697; });
(void)({ const Value t186698 = a2_83179; put(s2_83182, Value((i_83183 + 6.0)), t186698); t186698; });
(void)({ const Value t186699 = b_83180; put(s2_83182, Value((i_83183 + 7.0)), t186699); t186699; });
(void)({ const Value t186700 = type_83174; put(s2_83182, Value((i_83183 + 8.0)), t186700); t186700; });
(void)({ const double t186701 = 1.0; put(s2_83182, Value((i_83183 + 9.0)), Value(t186701)); t186701; });
(void)({ const double t186702 = 0.0; put(s2_83182, Value((i_83183 + 10.0)), Value(t186702)); t186702; });
{
Value Z6_83184 = get(self, NM(623), SITE(122817)); double j_83185 = ((i_83183 / 11.0) * 3.0); Value q2_83186 = ({ const Value t186703[] = {({ const Value t186705 = add(({ const Value t186704 = get(self, NM(2277), SITE(122818)); truthy(t186704) ? t186704 : Value(0.0); }), Value(1.0)); set(self, NM(2277), t186705, SITE(122819)); t186705; })}; call(G.aside2_3476, undefined, t186703, uint32_t(1)); });
(void)({ const Value t186706 = element(q2_83186, 0.0); put(Z6_83184, Value(j_83185), t186706); t186706; });
(void)({ const double t186709 = ({ Value t186708 = element(q2_83186, 1.0); (num(t186708) * num(({ const Value t186707 = element(G.WIDE10_3475, type_83174); truthy(t186707) ? t186707 : Value(1.0); }))); }); put(Z6_83184, Value((j_83185 + 1.0)), Value(t186709)); t186709; });
(void)({ const Value t186710 = element(q2_83186, 2.0); put(Z6_83184, Value((j_83185 + 2.0)), t186710); t186710; });
}
return Value(i_83183);
}
// put6 110972
Value f14048(Value p_83885, Value u_83886, Value lights3_83656, Value V3_83655, Value at14_83649, Value race_83878, double lap2_83880, Value off3_83653, Value w_83624, Value P14_83634, Box* i_83876, Value step4_83621, Value M7_83635, Value C5_83881, Value oy_83629) { Globals& G = *now_; 
double o_83887 = (less(u_83886, Value(0.0), 0) ? ({ double t188354 = (-num(get(p_83885, NM(1664), SITE(124241)))); (t188354 * (-num(u_83886))); }) : (num(get(p_83885, NM(1665), SITE(124242))) * num(u_83886))); double base10_83888 = (30.0 - num(({ const Value t188355[] = {get(p_83885, NM(554), SITE(124243))}; call(G.nearOf_237, undefined, t188355, uint32_t(1)); }))); Value li_83889 = ({ const Value t188356 = lights3_83656; ({ const Value t188357[] = {Value(function(w14049, "", 1, {p_83885}, 2))}; invoke(t188356, NM(355), SITE(124244), t188357, uint32_t(1)); }); });
(void)({ const Value t188358 = V3_83655; ({ Arr* t188359 = array(18); spread(t188359, f13994(p_83885, Value(o_83887), get(p_83885, NM(200), SITE(124245)), oy_83629)); t188359->push(Value(o_83887)); t188359->push(Value((truthy(race_83878) ? ({ Value t188360 = get(p_83885, NM(77), SITE(124246)); (num(t188360) - num(get(race_83878, NM(77), SITE(124247)))); }) : (num(get(p_83885, NM(77), SITE(124248))) - lap2_83880)))); t188359->push(get(get(p_83885, NM(554), SITE(124249)), NM(115), SITE(124250))); t188359->push(get(get(p_83885, NM(554), SITE(124251)), NM(235), SITE(124252))); t188359->push(get(get(p_83885, NM(554), SITE(124253)), NM(1308), SITE(124254))); t188359->push(get(get(p_83885, NM(554), SITE(124255)), NM(505), SITE(124256))); t188359->push(get(get(p_83885, NM(554), SITE(124257)), NM(1307), SITE(124258))); t188359->push(get(get(p_83885, NM(554), SITE(124259)), NM(337), SITE(124260))); t188359->push(get(get(p_83885, NM(554), SITE(124261)), NM(553), SITE(124262))); t188359->push((truthy(({ const Value t188361 = lengthOf(off3_83653, SITE(124265)); !truthy(t188361) ? t188361 : f14044(p_83885, off3_83653); })) ? Value(3.0) : get(get(p_83885, NM(554), SITE(124263)), NM(187), SITE(124264)))); t188359->push((truthy(race_83878) ? get(race_83878, NM(1703), SITE(124266)) : Value((truthy(({ const Value t188362 = w_83624; ({ const Value t188363[] = {get(p_83885, NM(77), SITE(124267))}; invoke(t188362, NM(403), SITE(124268), t188363, uint32_t(1)); }); })) ? 1.0 : 0.0)))); t188359->push((truthy(race_83878) ? ({ const Value t188364 = get(get(w_83624, NM(1745), SITE(124269)), NM(66), SITE(124270)); !t188364.none() ? t188364 : Value(3.0); }) : Value(f14047(({ Value t188365 = get(element(P14_83634, i_83876->v), NM(77), SITE(124271)); add(t188365, Value((num(step4_83621) / 2.0))); }), w_83624)))); t188359->push(Value((truthy(li_83889) ? ({ Value t188366 = add(Value(50.0), get(p_83885, NM(77), SITE(124272))); (num(t188366) - num(get(li_83889, NM(77), SITE(124273)))); }) : 0.0))); t188359->push((truthy(get(p_83885, NM(1780), SITE(124281))) ? (truthy(({ Value t188369; t188369 = ({ const Value t188370 = M7_83635; if (t188370.none()) goto L188368; get(t188370, NM(122), SITE(124276)); }); L188368: t188369; })) ? ({ const Value t188367[] = {get(M7_83635, NM(122), SITE(124274)), get(p_83885, NM(77), SITE(124275))}; call(G.share5_3397, undefined, t188367, uint32_t(2)); }) : Value(0.5)) : Value((truthy(({ Value t188374; t188374 = ({ const Value t188376 = ({ const Value t188375 = M7_83635; if (t188375.none()) goto L188373; get(t188375, NM(3039), SITE(124279)); }); ({ const Value t188377[] = {Value(function(w14050, "", 1, {p_83885}, 2))}; invoke(t188376, NM(55), SITE(124280), t188377, uint32_t(1)); }); }); L188373: t188374; })) ? 0.5 : (truthy(({ const bool t188372 = !truthy(get(p_83885, NM(1780), SITE(124277))); !t188372 ? Value(t188372) : ({ const Value t188371[] = {w_83624, get(p_83885, NM(77), SITE(124278))}; call(G.roofed_3228, undefined, t188371, uint32_t(2)); }); })) ? 0.45 : 0.0))))); t188359->push(element(C5_83881, 0.0)); t188359->push(element(C5_83881, 1.0)); t188359->push(element(C5_83881, 2.0)); const Value t188359r = invoke(t188358, NM(2), SITE(124282), t188359->a, uint32_t(t188359->n)); keep(t188359); t188359r; }); });
(void)({ base10_83888; undefined; });
return undefined;
}
// function 111381
Value w14135(const Call& c) { (void)c;   const Value X_84407 = c.fn->held_()[0]; const Value r_84408 = c.fn->held_()[1];  Value q2_84410 = c[0]; 
return Value((less(X_84407, Value((num(get(q2_84410, NM(77), SITE(125135))) - num(r_84408))), 1) && less(X_84407, add(get(q2_84410, NM(75), SITE(125136)), r_84408), 0)));
}
// at14 111883
Value w14195(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out10_84795 = c.fn->held_()[0]; const double Y02_84810 = num(c.fn->held_()[1]); const Value up6_84809 = c.fn->held_()[2];  Value X_84819 = c[0]; Value l_84820 = c[1]; 
Value p_84821 = ({ const Value t190263 = self; ({ const Value t190264[] = {X_84819, out10_84795}; invoke(t190263, NM(173), SITE(126210), t190264, uint32_t(2)); }); }); Value o_84822 = ({ const Value t190265[] = {p_84821, l_84820}; call(G.bow2_3190, undefined, t190265, uint32_t(2)); });
return listed({({ Value t190266 = get(p_84821, NM(7), SITE(126211)); add(t190266, Value((num(get(p_84821, NM(128), SITE(126212))) * num(o_84822)))); }), ({ Value t190267 = get(p_84821, NM(108), SITE(126213)); add(t190267, Value((num(get(p_84821, NM(115), SITE(126214))) * num(o_84822)))); }), add(Value(Y02_84810), ({ const Value t190268[] = {X_84819}; call(up6_84809, undefined, t190268, uint32_t(1)); }))});
}
// l 112579
Value w14267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85253 = c[0]; Value t191342 = c[1]; if (t191342.undef()) t191342 = Value(0.5); Value w_85254 = t191342; Value t191343 = c[2]; if (t191343.undef()) t191343 = TX(2505); Value col_85255 = t191343; Value t191344 = c[3]; if (t191344.undef()) t191344 = Value(0.8); Value a2_85256 = t191344; 
if (truthy(({ const Value t191346 = ({ const Value t191345 = get(self, NM(1166), SITE(127316)); !truthy(t191345) ? t191345 : get(self, NM(133), SITE(127317)); }); !truthy(t191346) ? t191346 : element(G.FOLD_3608, col_85255); }))) {
{
Value c2_85257 = get(self, NM(128), SITE(127318));
(void)({ const Value t191347 = c2_85257; invoke(t191347, NM(31), SITE(127319), nullptr, uint32_t(0)); });
(void)({ const Value t191348 = c2_85257; ({ const Value t191349[] = {get(self, NM(133), SITE(127320))}; invoke(t191348, NM(290), SITE(127321), t191349, uint32_t(1)); }); });
(void)({ const Value t191350 = self; ({ const Value t191351[] = {element(({ const Value t191352[] = {d_85253}; call(G.path3_3603, undefined, t191352, uint32_t(1)); }), 0.0), w_85254, col_85255, a2_85256}; invoke(t191350, NM(48), SITE(127322), t191351, uint32_t(4)); }); });
(void)({ const Value t191353 = c2_85257; invoke(t191353, NM(38), SITE(127323), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t191354 = self; ({ const Value t191355[] = {element(({ const Value t191356[] = {d_85253}; call(G.path3_3603, undefined, t191356, uint32_t(1)); }), 0.0), w_85254, col_85255, a2_85256}; invoke(t191354, NM(48), SITE(127324), t191355, uint32_t(4)); }); });
}
return undefined;
}
// gx 112603
Value w14273(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85277 = c[0]; Value x02_85278 = c[1]; Value x12_85279 = c[2]; Value stops2_85280 = c[3]; 
(void)({ const Value t191388 = self; ({ const Value t191389[] = {element(({ const Value t191390[] = {d_85277}; call(G.path3_3603, undefined, t191390, uint32_t(1)); }), 0.0), ({ const Value t191391 = get(self, NM(128), SITE(127341)); ({ const Value t191392[] = {x02_85278, Value(0.0), x12_85279, Value(0.0)}; invoke(t191391, NM(265), SITE(127342), t191392, uint32_t(4)); }); }), stops2_85280}; invoke(t191388, NM(3239), SITE(127343), t191389, uint32_t(3)); }); });
return undefined;
}
// pp 113875
Value w14307(const Call& c) { (void)c;     Value p_85409 = restArgs(c, 0); 
Box* t_85410 = box(TX(2));
Value n3_85411 = lengthOf(p_85409, SITE(127464));
(void)({ const Value t191590 = p_85409; ({ const Value t191591[] = {Value(function(w14308, "", 2, {p_85409, n3_85411, Value(reinterpret_cast<uint64_t>(t_85410), 0)}, 2))}; invoke(t191590, NM(21), SITE(127465), t191591, uint32_t(1)); }); });
return add(t_85410->v, TX(3696));
}
// nose 114807
Value w14383(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85640 = c[0]; 
(void)({ const Value t192384 = P14_85640; ({ const Value t192385[] = {({ const Value t192386[] = {Value(100.0), Value(66.0), Value(146.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3627, undefined, t192386, uint32_t(7)); }), Value(100.0), Value(146.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.45)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t192384, NM(236), SITE(127695), t192385, uint32_t(4)); }); });
(void)({ const Value t192387[] = {P14_85640, TX(8887), TX(8888)}; call(G.line5_3648, undefined, t192387, uint32_t(3)); });
(void)({ Value t192388 = listed({Value(150.0), Value(89.0), Value(234.0), Value(80.0), Value(9.0), Value((-1.4)), Value(2.0)}); f4583(P14_85640, t192388, TX(12), made(SHAPE(2053), {Value(194.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t192389[] = {P14_85640, Value(92.0)}; call(G.vanface_3678, undefined, t192389, uint32_t(2)); });
Value d_85641 = ({ const Value t192390[] = {Value(74.0), Value(48.0), Value(97.0), Value(54.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3627, undefined, t192390, uint32_t(7)); });
(void)({ const Value t192391[] = {P14_85640, d_85641, Value(74.0), Value(97.0)}; call(G.hole2_3650, undefined, t192391, uint32_t(4)); });
(void)({ const Value t192392[] = {P14_85640, Value(76.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2532), Value(0.8), Value(1.6)}; call(G.slats_3649, undefined, t192392, uint32_t(9)); });
(void)({ const Value t192393[] = {P14_85640, Value(36.0), Value(70.0), TX(2510), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump2_6670, undefined, t192393, uint32_t(7)); });
(void)({ const Value t192394[] = {P14_85640, ({ const Value t192395[] = {Value(41.0), Value(46.0), Value(50.0), Value(50.0), Value(3.0)}; call(G.pan2_3627, undefined, t192395, uint32_t(5)); }), Value(41.0), Value(50.0)}; call(G.hole2_3650, undefined, t192394, uint32_t(4)); });
(void)({ const Value t192396 = P14_85640; ({ const Value t192397[] = {({ const Value t192398[] = {Value(74.0), Value(50.0), Value(6.4), Value(5.0)}; call(G.ov_3626, undefined, t192398, uint32_t(4)); }), TX(1424)}; invoke(t192396, NM(96), SITE(127696), t192397, uint32_t(2)); }); });
(void)({ const Value t192399[] = {P14_85640, Value(59.0), TX(1830)}; call(G.plate4_6671, undefined, t192399, uint32_t(3)); });
return undefined;
}
// nose 115439
Value w14427(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85738 = c[0]; 
(void)({ Value t193138 = listed({Value(146.0), Value(88.0), Value(220.0), Value(82.0), Value(9.0), Value((-1.4)), Value(1.6)}); f4583(P14_85738, t193138, TX(12), made(SHAPE(2053), {Value(184.0), Value(42.0), Value(1.0)})); });
(void)({ const Value t193139 = P14_85738; ({ const Value t193140[] = {({ const Value t193141[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3627, undefined, t193141, uint32_t(7)); }), Value(108.0), Value(142.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t193139, NM(236), SITE(127892), t193140, uint32_t(4)); }); });
(void)({ const Value t193142 = P14_85738; ({ const Value t193143[] = {({ const Value t193144[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3627, undefined, t193144, uint32_t(7)); }), Value(0.5), TX(2505), Value(0.5)}; invoke(t193142, NM(183), SITE(127893), t193143, uint32_t(4)); }); });
Value d_85739 = ({ const Value t193145[] = {Value(76.0), Value(48.0), Value(100.0), Value(50.0), Value(4.0)}; call(G.pan2_3627, undefined, t193145, uint32_t(5)); });
(void)({ const Value t193146[] = {P14_85738, d_85739, Value(76.0), Value(100.0)}; call(G.hole2_3650, undefined, t193146, uint32_t(4)); });
(void)({ const Value t193147[] = {P14_85738, Value(78.0), Value(98.0), Value(5.0), Value(47.0), Value(48.0), TX(2549), Value(0.7), Value(1.0)}; call(G.slats_3649, undefined, t193147, uint32_t(9)); });
(void)({ const Value t193148 = P14_85738; ({ const Value t193149[] = {d_85739, Value(1.2), TX(1423), Value(0.8)}; invoke(t193148, NM(183), SITE(127894), t193149, uint32_t(4)); }); });
(void)f4562(P14_85738, TX(180), Value(72.0), 90.0, 10.4, TX(1423), undefined);
(void)({ const Value t193150 = P14_85738; ({ const Value t193151[] = {TX(1857), ({ const Value t193152[] = {Value(62.0), Value(66.0), Value(84.0), Value(72.0), Value(1.6)}; call(G.bx_3625, undefined, t193152, uint32_t(5)); })}; invoke(t193150, NM(257), SITE(127895), t193151, uint32_t(2)); }); });
(void)({ const Value t193153[] = {P14_85738, Value(40.0), Value(60.0), TX(1423), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump2_6670, undefined, t193153, uint32_t(7)); });
(void)({ const Value t193154 = P14_85738; ({ const Value t193155[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t193154, NM(573), SITE(127896), t193155, uint32_t(4)); }); });
return undefined;
}
// nose 115485
Value w14430(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85743 = c[0]; 
Value d_85744 = ({ const Value t193181[] = {Value((-48.0)), Value(74.0), Value(48.0), Value(92.0), Value(2.0)}; call(G.bx_3625, undefined, t193181, uint32_t(5)); });
(void)({ const Value t193182[] = {P14_85743, d_85744, Value(74.0), Value(92.0)}; call(G.hole2_3650, undefined, t193182, uint32_t(4)); });
(void)({ const Value t193183[] = {P14_85743, Value(75.0), Value(91.0), Value(4.0), Value(47.0), Value(47.0), TX(2532), Value(0.8), Value(1.2)}; call(G.slats_3649, undefined, t193183, uint32_t(9)); });
(void)({ const Value t193184 = P14_85743; ({ const Value t193185[] = {d_85744, Value(1.0), TX(2549), Value(0.7)}; invoke(t193184, NM(183), SITE(127905), t193185, uint32_t(4)); }); });
(void)({ const Value t193186 = P14_85743; ({ const Value t193187[] = {TX(180), ({ const Value t193188[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx_3625, undefined, t193188, uint32_t(5)); }), listed({Value(150.0), Value(162.0), Value(168.0)})}; invoke(t193186, NM(257), SITE(127906), t193187, uint32_t(3)); }); });
(void)({ const Value t193189 = P14_85743; ({ const Value t193190[] = {({ const Value t193191[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx_3625, undefined, t193191, uint32_t(5)); }), Value(1.0), TX(2510), Value(0.9)}; invoke(t193189, NM(1804), SITE(127907), t193190, uint32_t(4)); }); });
(void)({ const Value t193192 = P14_85743; ({ const Value t193193[] = {TX(1857), ({ const Value t193194[] = {Value(75.4), Value(75.0), Value(83.4), Value(91.0), Value(1.4)}; call(G.bx_3625, undefined, t193194, uint32_t(5)); })}; invoke(t193192, NM(257), SITE(127908), t193193, uint32_t(2)); }); });
for (Walk t193195(listed({Value(70.0), Value(84.0), Value(97.0)})); t193195.next();) { Value y_85745 = t193195.now();
(void)({ const Value t193196 = P14_85743; ({ const Value t193197[] = {glue({TX(8934), y_85745, TX(8935), y_85745}), Value(3.0), TX(2510), Value(1.0)}; invoke(t193196, NM(183), SITE(127909), t193197, uint32_t(4)); }); });
}
for (Walk t193198(listed({Value(50.0), Value(26.0)})); t193198.next();) { Value x_85746 = t193198.now();
(void)({ const Value t193199 = P14_85743; ({ const Value t193200[] = {glue({TX(1643), x_85746, TX(8936), x_85746, TX(8937)}), Value(3.2), TX(2510), Value(1.0)}; invoke(t193199, NM(1804), SITE(127910), t193200, uint32_t(4)); }); });
}
for (Walk t193201(listed({Value(70.6), Value(84.6), Value(97.6)})); t193201.next();) { Value y_85747 = t193201.now();
(void)({ const Value t193202 = P14_85743; ({ const Value t193203[] = {glue({TX(8934), y_85747, TX(8935), y_85747}), Value(0.6), TX(2532), Value(0.6)}; invoke(t193202, NM(183), SITE(127911), t193203, uint32_t(4)); }); });
}
return undefined;
}
// lamps 116735
Value w14526(const Call& c) { Globals& G = *now_; (void)c;     Value P15_85959 = c[0]; 
(void)({ Value t194444 = ({ const Value t194443[] = {listed({Value(56.0), Value(78.0), Value(4.0)}), listed({Value(84.0), Value(80.0), Value(5.0)}), listed({Value(87.0), Value(106.0), Value(7.0)}), listed({Value(60.0), Value(102.0), Value(4.0)})}; call(G.pp_3624, undefined, t194443, uint32_t(4)); }); f4563(P15_85959, t194444, Value(78.0), Value(106.0), Value(70.0), Value(91.0), 7.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t194445 = P15_85959; ({ const Value t194446[] = {TX(1857), ({ const Value t194447[] = {listed({Value(82.0), Value(80.0), Value(2.0)}), listed({Value(90.0), Value(82.0), Value(3.0)}), listed({Value(89.0), Value(106.0), Value(4.0)}), listed({Value(86.0), Value(104.0), Value(2.0)})}; call(G.pp_3624, undefined, t194447, uint32_t(4)); })}; invoke(t194445, NM(257), SITE(128270), t194446, uint32_t(2)); }); });
return undefined;
}
// slim2 117165
Value w14564(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86051 = c[0]; Value x_86052 = c[1]; Value y_86053 = c[2]; Value t194887 = c[3]; if (t194887.undef()) t194887 = Value(34.0); Value r_86054 = t194887; Value t194888 = c[4]; if (t194888.undef()) t194888 = TX(2551); Value col_86055 = t194888; 
(void)({ const Value t194889 = P14_86051; ({ const Value t194890[] = {({ const Value t194891[] = {Value((num(x_86052) - 2.2)), y_86053, add(x_86052, Value(2.2)), add(y_86053, Value((2.0 * num(r_86054)))), Value(2.0)}; call(G.bx_3625, undefined, t194891, uint32_t(5)); }), col_86055}; invoke(t194889, NM(181), SITE(128410), t194890, uint32_t(2)); }); });
return undefined;
}
// first 117424
Value w14583(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86096 = c[0]; Value back5_86097 = c[1]; 
(void)({ const Value t195197 = P14_86096; ({ const Value t195198[] = {Value(112.0), Value(36.0), Value(20.0)}; invoke(t195197, NM(539), SITE(128505), t195198, uint32_t(3)); }); });
(void)({ const Value t195199 = P14_86096; ({ const Value t195200[] = {({ const Value t195201[] = {Value(98.0), Value(76.0), Value(125.0), Value(81.0), Value(3.0)}; call(G.bx_3625, undefined, t195201, uint32_t(5)); }), TX(2549)}; invoke(t195199, NM(96), SITE(128506), t195200, uint32_t(2)); }); });
(void)({ const Value t195202 = P14_86096; ({ const Value t195203[] = {({ const Value t195204[] = {Value(98.0), Value(60.0), Value(102.0), Value(78.0), Value(1.0)}; call(G.bx_3625, undefined, t195204, uint32_t(5)); }), TX(2549)}; invoke(t195202, NM(96), SITE(128507), t195203, uint32_t(2)); }); });
(void)({ const Value t195205 = P14_86096; ({ const Value t195206[] = {({ const Value t195207[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx_3625, undefined, t195207, uint32_t(5)); }), TX(2549)}; invoke(t195205, NM(181), SITE(128508), t195206, uint32_t(2)); }); });
(void)({ const Value t195208 = P14_86096; ({ const Value t195209[] = {({ const Value t195210[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx_3625, undefined, t195210, uint32_t(5)); }), Value(36.0), Value(44.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t195208, NM(236), SITE(128509), t195209, uint32_t(4)); }); });
(void)({ const Value t195211 = P14_86096; ({ const Value t195212[] = {({ const Value t195213[] = {listed({Value(44.0), Value(42.0), Value(1.0)}), listed({Value(52.0), Value(42.0), Value(1.0)}), listed({Value(84.0), Value(104.0), Value(1.0)}), listed({Value(76.0), Value(104.0), Value(1.0)})}; call(G.pp_3624, undefined, t195213, uint32_t(4)); }), TX(2532)}; invoke(t195211, NM(96), SITE(128510), t195212, uint32_t(2)); }); });
(void)({ const Value t195214 = P14_86096; ({ const Value t195215[] = {({ const Value t195216[] = {Value(66.0), Value(180.0), Value(70.0), Value(286.0)}; call(G.bx_3625, undefined, t195216, uint32_t(4)); }), TX(2549)}; invoke(t195214, NM(96), SITE(128511), t195215, uint32_t(2)); }); });
(void)({ const Value t195217 = P14_86096; ({ const Value t195218[] = {TX(9044), Value(0.9), TX(1424), Value(0.4)}; invoke(t195217, NM(1804), SITE(128512), t195218, uint32_t(4)); }); });
Value t_86098 = ({ const Value t195219[] = {Value(284.0), Value(92.0), Value(297.0), Value(86.0), Value(5.0), Value(0.0), Value(1.2)}; call(G.pan2_3627, undefined, t195219, uint32_t(7)); });
(void)({ const Value t195220 = P14_86096; ({ const Value t195221[] = {t_86098, TX(1355)}; invoke(t195220, NM(181), SITE(128513), t195221, uint32_t(2)); }); });
(void)({ const Value t195222 = P14_86096; ({ const Value t195223[] = {t_86098, Value(284.0), Value(299.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t195222, NM(236), SITE(128514), t195223, uint32_t(4)); }); });
(void)({ const Value t195224 = P14_86096; ({ const Value t195225[] = {t_86098, Value(0.5), TX(2505), Value(0.6)}; invoke(t195224, NM(183), SITE(128515), t195225, uint32_t(4)); }); });
Value c2_86099 = ({ const Value t195226[] = {listed({Value((-34.0)), Value(180.0), Value(3.0)}), listed({Value(34.0), Value(180.0), Value(3.0)}), listed({Value(30.0), Value(238.0), Value(5.0)}), listed({Value((-30.0)), Value(238.0), Value(5.0)})}; call(G.pp_3624, undefined, t195226, uint32_t(4)); });
(void)({ const Value t195227 = P14_86096; ({ const Value t195228[] = {c2_86099, TX(1355)}; invoke(t195227, NM(181), SITE(128516), t195228, uint32_t(2)); }); });
(void)({ const Value t195229 = P14_86096; ({ const Value t195230[] = {c2_86099, Value(180.0), Value(238.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t195229, NM(236), SITE(128517), t195230, uint32_t(4)); }); });
(void)({ const Value t195231 = P14_86096; ({ const Value t195232[] = {c2_86099, Value(0.5), TX(2505), Value(0.6)}; invoke(t195231, NM(183), SITE(128518), t195232, uint32_t(4)); }); });
(void)({ const Value t195233 = P14_86096; ({ const Value t195234[] = {({ const Value t195235[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan2_3627, undefined, t195235, uint32_t(5)); }), G.SKY3_3635, Value(0.85)}; invoke(t195233, NM(181), SITE(128519), t195234, uint32_t(3)); }); });
(void)({ const Value t195236 = P14_86096; ({ const Value t195237[] = {({ const Value t195238[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan2_3627, undefined, t195238, uint32_t(5)); }), Value(1.2), TX(2510), Value(0.9)}; invoke(t195236, NM(183), SITE(128520), t195237, uint32_t(4)); }); });
if (truthy(back5_86097)) {
{
(void)({ const Value t195239 = P14_86096; ({ const Value t195240[] = {({ const Value t195241[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx_3625, undefined, t195241, uint32_t(5)); }), listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t195239, NM(181), SITE(128521), t195240, uint32_t(2)); }); });
(void)({ const Value t195242 = P14_86096; ({ const Value t195243[] = {({ const Value t195244[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx_3625, undefined, t195244, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.5)}; invoke(t195242, NM(183), SITE(128522), t195243, uint32_t(4)); }); });
}
}
for (Walk t195245(listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)})); t195245.next();) { Value x_86100 = t195245.now();
(void)({ const Value t195246 = P14_86096; ({ const Value t195247[] = {glue({TX(1643), x_86100, TX(9045), Value((num(x_86100) * 1.3)), TX(9046)}), Value(2.0), TX(2510), Value(1.0)}; invoke(t195246, NM(183), SITE(128523), t195247, uint32_t(4)); }); });
}
return undefined;
}
// function 118381
Value w14646(const Call& c) { Globals& G = *now_; (void)c;   const Value w_86290 = c.fn->held_()[0]; const Value y_86291 = c.fn->held_()[1]; const Value h4_86292 = c.fn->held_()[2]; const Value P14_86289 = c.fn->held_()[3];   
{ double i_86294 = 0.0;
for (; (i_86294 < 60.0); (i_86294 = (i_86294 + 1.0))) {
{
double x_86295 = (((Jmod((i_86294 * 73.0), 199.0) / 100.0) - 1.0) * num(w_86290)); Value q2_86296 = add(y_86291, Value(((Jmod((i_86294 * 47.0), 97.0) / 97.0) * num(h4_86292)))); double e_86297 = (4.0 + (Jmod(i_86294, 5.0) * 2.2));
(void)({ const Value t196417 = P14_86289; ({ const Value t196418[] = {({ const Value t196419[] = {listed({Value((x_86295 - e_86297)), Value((num(q2_86296) - (e_86297 * 0.5))), Value(1.0)}), listed({Value((x_86295 + (e_86297 * 0.8))), Value((num(q2_86296) - (e_86297 * 0.6))), Value(1.0)}), listed({Value((x_86295 + e_86297)), add(q2_86296, Value((e_86297 * 0.3))), Value(2.0)}), listed({Value(x_86295), add(q2_86296, Value((e_86297 * 0.7))), Value(2.0)}), listed({Value((x_86295 - (e_86297 * 0.9))), add(q2_86296, Value((e_86297 * 0.2))), Value(1.0)})}; call(G.pp_3624, undefined, t196419, uint32_t(5)); }), (truthy(Jmod(i_86294, 3.0)) ? listed({Value(150.0), Value(148.0), Value(141.0)}) : listed({Value(96.0), Value(95.0), Value(92.0)})), Value(0.7)}; invoke(t196417, NM(181), SITE(128921), t196418, uint32_t(3)); }); });
}
} }
return undefined;
}
// draw 119098
Value w14713(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86451 = c[0]; 
(void)({ const Value t197332 = P14_86451; ({ const Value t197333[] = {({ const Value t197334[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring3_3757, undefined, t197334, uint32_t(3)); }), Value(3.3), listed({Value(36.0), Value(37.0), Value(39.0)}), Value(1.0)}; invoke(t197332, NM(183), SITE(129209), t197333, uint32_t(4)); }); });
(void)({ const Value t197335 = P14_86451; ({ const Value t197336[] = {({ const Value t197337[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring3_3757, undefined, t197337, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.55)}; invoke(t197335, NM(183), SITE(129210), t197336, uint32_t(4)); }); });
(void)({ const Value t197338 = P14_86451; ({ const Value t197339[] = {({ const Value t197340[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring3_3757, undefined, t197340, uint32_t(3)); }), Value(0.28), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.55)}; invoke(t197338, NM(183), SITE(129211), t197339, uint32_t(4)); }); });
(void)({ const Value t197341 = P14_86451; ({ const Value t197342[] = {({ const Value t197343[] = {TX(9248)}; call(G.s_3754, undefined, t197343, uint32_t(1)); }), TX(2510)}; invoke(t197341, NM(96), SITE(129212), t197342, uint32_t(2)); }); });
(void)({ const Value t197344 = P14_86451; ({ const Value t197345[] = {({ const Value t197346[] = {TX(9249)}; call(G.s_3754, undefined, t197346, uint32_t(1)); }), TX(2549)}; invoke(t197344, NM(96), SITE(129213), t197345, uint32_t(2)); }); });
(void)({ const Value t197347 = P14_86451; ({ const Value t197348[] = {({ const Value t197349[] = {TX(9250)}; call(G.s_3754, undefined, t197349, uint32_t(1)); }), TX(1424)}; invoke(t197347, NM(96), SITE(129214), t197348, uint32_t(2)); }); });
(void)({ const Value t197350 = P14_86451; ({ const Value t197351[] = {({ const Value t197352[] = {TX(9251)}; call(G.s_3754, undefined, t197352, uint32_t(1)); }), TX(2549)}; invoke(t197350, NM(181), SITE(129215), t197351, uint32_t(2)); }); });
(void)({ const Value t197353 = P14_86451; ({ const Value t197354[] = {({ const Value t197355[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring3_3757, undefined, t197355, uint32_t(3)); }), listed({Value(40.0), Value(38.0), Value(38.0)})}; invoke(t197353, NM(181), SITE(129216), t197354, uint32_t(2)); }); });
(void)({ const Value t197356 = P14_86451; ({ const Value t197357[] = {({ const Value t197358[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring3_3757, undefined, t197358, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t197356, NM(183), SITE(129217), t197357, uint32_t(4)); }); });
(void)({ const Value t197359 = P14_86451; ({ const Value t197360[] = {({ const Value t197361[] = {Value(0.0), Value(0.0), Value(7.1)}; call(G.ring3_3757, undefined, t197361, uint32_t(3)); }), Value(0.8), TX(1423), Value(0.95)}; invoke(t197359, NM(183), SITE(129218), t197360, uint32_t(4)); }); });
(void)({ const Value t197362 = P14_86451; ({ const Value t197363[] = {({ const Value t197364[] = {Value(0.0), Value(0.0), Value(6.7)}; call(G.ring3_3757, undefined, t197364, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(92.0), Value(94.0)}), Value(0.35)})})}; invoke(t197362, NM(236), SITE(129219), t197363, uint32_t(4)); }); });
return undefined;
}
// bonnet 120955
Value w14766(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86904 = c[0]; 
Value d_86905 = ({ const Value t201162[] = {TX(10015)}; call(G.s_3754, undefined, t201162, uint32_t(1)); });
(void)({ const Value t201163 = P14_86904; ({ const Value t201164[] = {d_86905}; invoke(t201163, NM(181), SITE(130542), t201164, uint32_t(1)); }); });
(void)({ const Value t201165 = P14_86904; ({ const Value t201166[] = {d_86905, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.04)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t201165, NM(236), SITE(130543), t201166, uint32_t(4)); }); });
(void)({ const Value t201167 = P14_86904; ({ const Value t201168[] = {({ const Value t201169[] = {TX(10016)}; call(G.s_3754, undefined, t201169, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t201167, NM(183), SITE(130544), t201168, uint32_t(4)); }); });
(void)({ const Value t201170 = P14_86904; ({ const Value t201171[] = {({ const Value t201172[] = {TX(10017)}; call(G.s_3754, undefined, t201172, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t201170, NM(183), SITE(130545), t201171, uint32_t(4)); }); });
(void)({ const Value t201173 = P14_86904; ({ const Value t201174[] = {({ const Value t201175[] = {TX(10018)}; call(G.s_3754, undefined, t201175, uint32_t(1)); }), Value(0.8), TX(1424), Value(1.0)}; invoke(t201173, NM(183), SITE(130546), t201174, uint32_t(4)); }); });
(void)({ const Value t201176 = P14_86904; ({ const Value t201177[] = {({ const Value t201178[] = {TX(10019)}; call(G.s_3754, undefined, t201178, uint32_t(1)); }), Value(0.8), TX(1424), Value(1.0)}; invoke(t201176, NM(183), SITE(130547), t201177, uint32_t(4)); }); });
return undefined;
}
// function 121107
Value w14782(const Call& c) { Globals& G = *now_; (void)c;     Value s2_86975 = c[0]; 
Value a2_86976 = ({ const Value t201465[] = {s2_86975}; call(G.list2_3776, undefined, t201465, uint32_t(1)); }); Value m3_86977 = ({ const Value t201466[] = {a2_86976}; call(G.flip2_3778, undefined, t201466, uint32_t(1)); });
if (equal(element(element(a2_86976, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t201467 = m3_86977; invoke(t201467, NM(202), SITE(130639), nullptr, uint32_t(0)); });
}
return ({ const Value t201468[] = {({ Arr* t201469 = array(2); spread(t201469, m3_86977); spread(t201469, a2_86976); Value{t201469}; }), Value(false)}; call(G.curve2_3777, undefined, t201468, uint32_t(2)); });
}
// under6 121257
Value w14812(const Call& c) { (void)c;     Value P14_87128 = c[0]; 
const Value t201714 = listOf(get(get(P14_87128, NM(135), SITE(130727)), NM(6), SITE(130728))); Value r_87129 = element(t201714, 0.0); Value g_87130 = element(t201714, 1.0); Value b_87131 = element(t201714, 2.0);
return (less(b_87131, add(r_87129, Value(50.0)), 1) ? listed({Value(166.0), Value(173.0), Value(177.0)}) : (less(r_87129, add(g_87130, Value(80.0)), 1) ? listed({Value(214.0), Value(217.0), Value(218.0)}) : get(get(P14_87128, NM(135), SITE(130729)), NM(6), SITE(130730))));
}
// front 123061
Value w14870(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87421 = c[0]; 
Value c2_87422 = ({ const Value t205518[] = {P14_87421}; call(G.under6_3807, undefined, t205518, uint32_t(1)); });
(void)({ const Value t205519 = P14_87421; ({ const Value t205520[] = {({ const Value t205521[] = {TX(10807)}; call(G.shut_3781, undefined, t205521, uint32_t(1)); }), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t205519, NM(181), SITE(131982), t205520, uint32_t(2)); }); });
(void)({ const Value t205522[] = {P14_87421, listed({listed({Value(10.0), Value(92.0), Value(9.0)}), listed({Value(23.0), Value(86.0), Value(8.8)}), listed({Value(25.4), Value(76.0), Value(7.2)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.6), Value(50.0), Value(4.6)})})}; call(G.limb4_3797, undefined, t205522, uint32_t(2)); });
(void)({ const Value t205523[] = {P14_87421, listed({listed({Value(20.4), Value(49.0), Value(4.6)}), listed({Value(21.0), Value(42.6), Value(4.6)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t205523, uint32_t(3)); });
(void)({ const Value t205524[] = {P14_87421, ({ const Value t205525[] = {TX(10808)}; call(G.half2_3779, undefined, t205525, uint32_t(1)); }), Value(88.0), Value(126.0)}; call(G.back3_3798, undefined, t205524, uint32_t(4)); });
(void)({ const Value t205526[] = {P14_87421, listed({listed({Value(19.4), Value(112.0), Value(6.8)}), listed({Value(30.0), Value(99.0), Value(5.6)}), listed({Value(31.4), Value(90.0), Value(4.0)})})}; call(G.limb4_3797, undefined, t205526, uint32_t(2)); });
Value t_87423 = ({ const Value t205527[] = {TX(10809)}; call(G.half2_3779, undefined, t205527, uint32_t(1)); });
(void)({ const Value t205528 = P14_87421; ({ const Value t205529[] = {t_87423}; invoke(t205528, NM(181), SITE(131983), t205529, uint32_t(1)); }); });
(void)({ const Value t205530 = P14_87421; ({ const Value t205531[] = {t_87423, Value(84.0), Value(100.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t205530, NM(236), SITE(131984), t205531, uint32_t(4)); }); });
(void)({ const Value t205532[] = {P14_87421, Value(121.6), Value(1.0)}; call(G.hat2_3800, undefined, t205532, uint32_t(3)); });
(void)({ const Value t205533[] = {P14_87421, TX(10810), Value(3.2), TX(1424), Value(0.1)}; call(G.tube6_3805, undefined, t205533, uint32_t(5)); });
(void)({ const Value t205534[] = {P14_87421, listed({listed({Value(29.0), Value(89.6), Value(4.0)}), listed({Value(33.0), Value(88.4), Value(4.0)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t205534, uint32_t(3)); });
Value l_87424 = ({ const Value t205535[] = {TX(10811)}; call(G.half2_3779, undefined, t205535, uint32_t(1)); });
(void)({ const Value t205536 = P14_87421; ({ const Value t205537[] = {l_87424, c2_87422}; invoke(t205536, NM(181), SITE(131985), t205537, uint32_t(2)); }); });
(void)({ const Value t205538 = P14_87421; ({ const Value t205539[] = {l_87424, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), TX(1424), Value(0.08)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t205538, NM(236), SITE(131986), t205539, uint32_t(4)); }); });
(void)({ const Value t205540 = P14_87421; ({ const Value t205541[] = {l_87424, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.16), TX(1424), Value(0.05)}), listed({Value(0.84), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t205540, NM(1803), SITE(131987), t205541, uint32_t(4)); }); });
(void)({ const Value t205542 = P14_87421; ({ const Value t205543[] = {l_87424, Value(0.45), TX(1424), Value(0.55)}; invoke(t205542, NM(183), SITE(131988), t205543, uint32_t(4)); }); });
(void)({ const Value t205544 = P14_87421; ({ const Value t205545[] = {({ const Value t205546[] = {TX(10812)}; call(G.shut_3781, undefined, t205546, uint32_t(1)); }), TX(1446)}; invoke(t205544, NM(96), SITE(131989), t205545, uint32_t(2)); }); });
(void)({ const Value t205547 = P14_87421; ({ const Value t205548[] = {({ const Value t205549[] = {TX(10813)}; call(G.shut_3781, undefined, t205549, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t205547, NM(96), SITE(131990), t205548, uint32_t(3)); }); });
(void)({ const Value t205550 = P14_87421; ({ const Value t205551[] = {({ const Value t205552[] = {TX(10814)}; call(G.half2_3779, undefined, t205552, uint32_t(1)); }), TX(1424)}; invoke(t205550, NM(181), SITE(131991), t205551, uint32_t(2)); }); });
{ double y_87429 = 36.0;
for (; (y_87429 < 66.0); (void)(y_87429 = (y_87429 + 2.6))) {
(void)({ const Value t205554 = P14_87421; ({ const Value t205555[] = {glue({TX(10815), ({ const Value t205556[] = {Value(y_87429)}; call(G.R_3775, undefined, t205556, uint32_t(1)); }), TX(10816)}), Value(0.5), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.8)}; invoke(t205554, NM(183), SITE(131992), t205555, uint32_t(4)); }); });
} }
for (Walk t205557(listed({listed({TX(10817), Value(5.4), listed({Value(176.0), Value(134.0), Value(52.0)})}), listed({TX(10818), Value(4.4), TX(2531)})})); t205557.next();) { const Value t205558 = listOf(t205557.now()); Value d_87430 = element(t205558, 0.0); Value w_87431 = element(t205558, 1.0); Value q2_87432 = element(t205558, 2.0);
{
(void)({ const Value t205559 = P14_87421; ({ const Value t205560[] = {d_87430, add(w_87431, Value(0.5)), TX(1424), Value(0.7)}; invoke(t205559, NM(1804), SITE(131993), t205560, uint32_t(4)); }); });
(void)({ const Value t205561 = P14_87421; ({ const Value t205562[] = {d_87430, w_87431, q2_87432, Value(1.0)}; invoke(t205561, NM(1804), SITE(131994), t205562, uint32_t(4)); }); });
(void)({ const Value t205563 = P14_87421; ({ const Value t205564[] = {d_87430, Value((num(w_87431) * 0.25)), TX(1575), Value(0.45)}; invoke(t205563, NM(1804), SITE(131995), t205564, uint32_t(4)); }); });
}
}
(void)({ const Value t205565[] = {P14_87421, Value(30.0), Value(12.0)}; call(G.tread_3804, undefined, t205565, uint32_t(3)); });
(void)({ const Value t205566 = P14_87421; ({ const Value t205567[] = {TX(10819), Value(0.9), TX(2531), Value(0.9)}; invoke(t205566, NM(1804), SITE(131996), t205567, uint32_t(4)); }); });
(void)({ const Value t205568 = P14_87421; ({ const Value t205569[] = {({ const Value t205570[] = {TX(10820)}; call(G.shut_3781, undefined, t205570, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t205568, NM(96), SITE(131997), t205569, uint32_t(2)); }); });
(void)({ const Value t205571 = P14_87421; ({ const Value t205572[] = {({ const Value t205573[] = {Value(9.8), Value(30.0), Value(2.4)}; call(G.ov2_3783, undefined, t205573, uint32_t(3)); }), TX(2531)}; invoke(t205571, NM(96), SITE(131998), t205572, uint32_t(2)); }); });
Value g_87425 = ({ const Value t205574[] = {TX(10821)}; call(G.half2_3779, undefined, t205574, uint32_t(1)); });
(void)({ const Value t205575 = P14_87421; ({ const Value t205576[] = {g_87425}; invoke(t205575, NM(181), SITE(131999), t205576, uint32_t(1)); }); });
(void)({ const Value t205577 = P14_87421; ({ const Value t205578[] = {g_87425, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1766), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t205577, NM(236), SITE(132000), t205578, uint32_t(4)); }); });
(void)({ const Value t205579 = P14_87421; ({ const Value t205580[] = {g_87425, Value(0.4), TX(2505), Value(0.8)}; invoke(t205579, NM(183), SITE(132001), t205580, uint32_t(4)); }); });
(void)({ const Value t205581 = P14_87421; ({ const Value t205582[] = {({ const Value t205583[] = {TX(10822)}; call(G.run4_3782, undefined, t205583, uint32_t(1)); }), Value(1.4), TX(1446), Value(1.0)}; invoke(t205581, NM(1804), SITE(132002), t205582, uint32_t(4)); }); });
Value n3_87426 = ({ const Value t205584[] = {TX(10823)}; call(G.half2_3779, undefined, t205584, uint32_t(1)); });
(void)({ const Value t205585 = P14_87421; ({ const Value t205586[] = {n3_87426}; invoke(t205585, NM(181), SITE(132003), t205586, uint32_t(1)); }); });
(void)({ const Value t205587 = P14_87421; ({ const Value t205588[] = {n3_87426, Value(70.0), Value(102.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.5), TX(1766), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t205587, NM(236), SITE(132004), t205588, uint32_t(4)); }); });
(void)({ const Value t205589 = P14_87421; ({ const Value t205590[] = {n3_87426, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.2), TX(1766), Value(0.0)}), listed({Value(0.8), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.7)})})}; invoke(t205589, NM(1803), SITE(132005), t205590, uint32_t(4)); }); });
(void)({ const Value t205591 = P14_87421; ({ const Value t205592[] = {n3_87426, Value(0.45), TX(2505), Value(0.8)}; invoke(t205591, NM(183), SITE(132006), t205592, uint32_t(4)); }); });
Value m3_87427 = ({ const Value t205593[] = {TX(10824)}; call(G.half2_3779, undefined, t205593, uint32_t(1)); });
(void)({ const Value t205594 = P14_87421; ({ const Value t205595[] = {m3_87427, TX(1424)}; invoke(t205594, NM(181), SITE(132007), t205595, uint32_t(2)); }); });
(void)({ const Value t205596 = P14_87421; ({ const Value t205597[] = {({ const Value t205598[] = {TX(10825)}; call(G.half2_3779, undefined, t205598, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t205596, NM(181), SITE(132008), t205597, uint32_t(2)); }); });
(void)({ const Value t205599 = P14_87421; ({ const Value t205600[] = {TX(10826), Value(0.5), TX(1424), Value(0.9)}; invoke(t205599, NM(183), SITE(132009), t205600, uint32_t(4)); }); });
(void)({ const Value t205601 = P14_87421; ({ const Value t205602[] = {({ const Value t205603[] = {Value(9.2), Value(76.4), Value(2.7)}; call(G.ov2_3783, undefined, t205603, uint32_t(3)); }), listed({Value(60.0), Value(68.0), Value(73.0)})}; invoke(t205601, NM(96), SITE(132010), t205602, uint32_t(2)); }); });
(void)({ const Value t205604 = P14_87421; ({ const Value t205605[] = {TX(180), ({ const Value t205606[] = {Value(9.2), Value(76.4), Value(2.0)}; call(G.ov2_3783, undefined, t205606, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t205604, NM(257), SITE(132011), t205605, uint32_t(3)); }); });
(void)({ const Value t205607 = P14_87421; ({ const Value t205608[] = {TX(8815), ({ const Value t205609[] = {TX(10827)}; call(G.shut_3781, undefined, t205609, uint32_t(1)); }), listed({Value(186.0), Value(194.0), Value(198.0)})}; invoke(t205607, NM(257), SITE(132012), t205608, uint32_t(3)); }); });
Value s2_87428 = ({ const Value t205610[] = {TX(10828)}; call(G.half2_3779, undefined, t205610, uint32_t(1)); });
(void)({ const Value t205611 = P14_87421; ({ const Value t205612[] = {s2_87428, listed({Value(96.0), Value(112.0), Value(122.0)}), Value(0.55)}; invoke(t205611, NM(181), SITE(132013), t205612, uint32_t(3)); }); });
(void)({ const Value t205613 = P14_87421; ({ const Value t205614[] = {s2_87428, Value(99.0), Value(115.0), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t205613, NM(236), SITE(132014), t205614, uint32_t(4)); }); });
(void)({ const Value t205615 = P14_87421; ({ const Value t205616[] = {s2_87428, Value(0.4), TX(1424), Value(0.6)}; invoke(t205615, NM(183), SITE(132015), t205616, uint32_t(4)); }); });
(void)({ const Value t205617 = P14_87421; ({ const Value t205618[] = {TX(10829), Value(1.8), TX(1424), Value(1.0)}; invoke(t205617, NM(1804), SITE(132016), t205618, uint32_t(4)); }); });
(void)({ const Value t205619 = P14_87421; ({ const Value t205620[] = {({ const Value t205621[] = {TX(10830)}; call(G.shut_3781, undefined, t205621, uint32_t(1)); }), TX(1424)}; invoke(t205619, NM(96), SITE(132017), t205620, uint32_t(2)); }); });
(void)({ const Value t205622 = P14_87421; ({ const Value t205623[] = {({ const Value t205624[] = {TX(10830)}; call(G.shut_3781, undefined, t205624, uint32_t(1)); }), Value(102.0), Value(111.0), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t205622, NM(1805), SITE(132018), t205623, uint32_t(4)); }); });
(void)({ const Value t205625 = P14_87421; ({ const Value t205626[] = {TX(1857), ({ const Value t205627[] = {TX(10831)}; call(G.shut_3781, undefined, t205627, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t205625, NM(257), SITE(132019), t205626, uint32_t(3)); }); });
return undefined;
}
// bonnet 123121
Value w14871(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87433 = c[0]; 
Value s2_87434 = ({ const Value t205628[] = {TX(10832)}; call(G.half2_3779, undefined, t205628, uint32_t(1)); });
(void)({ const Value t205629 = P14_87433; ({ const Value t205630[] = {s2_87434, listed({Value(168.0), Value(186.0), Value(196.0)}), Value(0.1)}; invoke(t205629, NM(181), SITE(132020), t205630, uint32_t(3)); }); });
(void)({ const Value t205631 = P14_87433; ({ const Value t205632[] = {({ const Value t205633[] = {TX(10833)}; call(G.arch2_3780, undefined, t205633, uint32_t(1)); }), Value(0.8), TX(1424), Value(0.75)}; invoke(t205631, NM(183), SITE(132021), t205632, uint32_t(4)); }); });
(void)({ const Value t205634 = P14_87433; ({ const Value t205635[] = {({ const Value t205636[] = {TX(10834)}; call(G.run4_3782, undefined, t205636, uint32_t(1)); }), Value(0.5), TX(1575), Value(0.3)}; invoke(t205634, NM(183), SITE(132022), t205635, uint32_t(4)); }); });
Value n3_87435 = ({ const Value t205637[] = {TX(10835)}; call(G.half2_3779, undefined, t205637, uint32_t(1)); });
(void)({ const Value t205638 = P14_87433; ({ const Value t205639[] = {n3_87435, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t205638, NM(181), SITE(132023), t205639, uint32_t(2)); }); });
(void)({ const Value t205640 = P14_87433; ({ const Value t205641[] = {n3_87435, Value((-34.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t205640, NM(236), SITE(132024), t205641, uint32_t(4)); }); });
return undefined;
}
// hull5 125050
Value w14956(const Call& c) { Globals& G = *now_; (void)c;     Value p_87914 = c[0]; 
Value e_87915 = element(p_87914, (num(lengthOf(p_87914, SITE(133283))) - 1.0)); Value all6_87916 = ({ Arr* t208881 = array(2); spread(t208881, p_87914); spread(t208881, ({ const Value t208885 = ({ const Value t208884 = ({ const Value t208882 = p_87914; ({ const Value t208883[] = {Value(0.0), Value((-1.0))}; invoke(t208882, NM(211), SITE(133284), t208883, uint32_t(2)); }); }); invoke(t208884, NM(201), SITE(133285), nullptr, uint32_t(0)); }); ({ const Value t208886[] = {Value(function(w14957, "", 1, {}, 2))}; invoke(t208885, NM(16), SITE(133286), t208886, uint32_t(1)); }); })); Value{t208881}; });
if ((std::fabs(num(element(e_87915, 0.0))) > 0.01)) {
(void)({ const Value t208887 = all6_87916; ({ const Value t208888[] = {lengthOf(p_87914, SITE(133287)), Value(0.0), listed({Value((-num(element(e_87915, 0.0)))), element(e_87915, 1.0), element(e_87915, 2.0)})}; invoke(t208887, NM(318), SITE(133288), t208888, uint32_t(3)); }); });
}
Value s2_87917 = element(p_87914, 0.0);
return glue({TX(1643), element(s2_87917, 0.0), TX(1), element(s2_87917, 1.0), ({ const Value t208889[] = {all6_87916}; call(G.seg_3861, undefined, t208889, uint32_t(1)); }), TX(3696)});
}
// raise 130418
Value w15174(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89328 = c[0]; Value d_89329 = c[1]; Value y02_89330 = c[2]; Value y12_89331 = c[3]; Value t218571 = c[4]; if (t218571.undef()) t218571 = Value(0.1); Value a2_89332 = t218571; 
if (truthy(get(get(P14_89328, NM(112), SITE(136906)), NM(381), SITE(136907)))) {
{
if (equal(({ Value t218573; t218573 = ({ const Value t218574 = G.lane2_3963; if (t218574.none()) goto L218572; get(t218574, NM(217), SITE(136908)); }); L218572: t218573; }), d_89329)) {
(void)({ const Value t218575[] = {P14_89328, get(G.lane2_3963, NM(222), SITE(136909)), get(G.lane2_3963, NM(223), SITE(136910)), get(G.lane2_3963, NM(224), SITE(136911)), get(G.lane2_3963, NM(225), SITE(136912)), Value((0.4 + (num(a2_89332) * 14.0))), Value(17.0), made(SHAPE(2082), {get(G.lane2_3963, NM(1798), SITE(136913))})}; call(G.swell_3950, undefined, t218575, uint32_t(8)); });
}
return undefined;
}
}
(void)({ const Value t218576 = P14_89328; ({ const Value t218577[] = {d_89329, y02_89330, y12_89331, (truthy(({ const Value t218578[] = {P14_89328}; call(G.pale_3954, undefined, t218578, uint32_t(1)); })) ? listed({listed({Value(0.0), TX(1575), Value((num(a2_89332) * 2.4))}), listed({Value(1.0), TX(1575), a2_89332})}) : listed({listed({Value(0.0), TX(1575), a2_89332}), listed({Value(1.0), TX(1575), Value((num(a2_89332) * 0.5))})}))}; invoke(t218576, NM(236), SITE(136914), t218577, uint32_t(4)); }); });
return undefined;
}
// cut3 130430
Value f15178(double y_89347, Value pts3_89334) { 
Value c2_89348 = Value(array());
{ double i_89349 = 0.0;
for (; ({ double t218626 = i_89349; less(Value(t218626), lengthOf(pts3_89334, SITE(136938)), 0); }); (i_89349 = (i_89349 + 1.0))) {
{
Value a2_89350 = element(pts3_89334, i_89349); Value b_89351 = element(pts3_89334, ({ double t218627 = (i_89349 + 1.0); Jmod(t218627, num(lengthOf(pts3_89334, SITE(136939)))); }));
if (({ bool t218628 = less(element(a2_89350, 1.0), Value(y_89347), 2); !(t218628 == less(element(b_89351, 1.0), Value(y_89347), 2)); })) {
(void)({ const Value t218629 = c2_89348; ({ const Value t218630[] = {({ Value t218635 = element(a2_89350, 0.0); add(t218635, Value(({ double t218634 = ({ double t218632 = ({ Value t218631 = element(b_89351, 0.0); (num(t218631) - num(element(a2_89350, 0.0))); }); (t218632 * (y_89347 - num(element(a2_89350, 1.0)))); }); (t218634 / ({ Value t218633 = element(b_89351, 1.0); (num(t218633) - num(element(a2_89350, 1.0))); })); }))); })}; invoke(t218629, NM(2), SITE(136940), t218630, uint32_t(1)); }); });
}
}
} }
return (less(lengthOf(c2_89348, SITE(136945)), Value(2.0), 0) ? null : listed({({ const Value t218636 = global(NM(14), SITE(136941)); ({ Arr* t218637 = array(1); spread(t218637, c2_89348); const Value t218637r = invoke(t218636, NM(287), SITE(136942), t218637->a, uint32_t(t218637->n)); keep(t218637); t218637r; }); }), ({ const Value t218638 = global(NM(14), SITE(136943)); ({ Arr* t218639 = array(1); spread(t218639, c2_89348); const Value t218639r = invoke(t218638, NM(288), SITE(136944), t218639->a, uint32_t(t218639->n)); keep(t218639); t218639r; }); })}));
}
// draw 130533
Value w15193(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89439 = c[0]; Value L3_89440 = c[1]; Value X_89441 = c[2]; 
(void)({ const Value t218793 = P14_89439; ({ const Value t218794[] = {({ const Value t218795[] = {Value(((-num(({ const Value t218796[] = {Value(4.0)}; call(X_89441, undefined, t218796, uint32_t(1)); }))) * 0.46)), Value(3.0), Value((num(({ const Value t218797[] = {Value(4.0)}; call(X_89441, undefined, t218797, uint32_t(1)); })) * 0.46)), Value(8.0), Value(2.0)}; call(G.box8_3959, undefined, t218795, uint32_t(5)); }), TX(1424), Value(0.92)}; invoke(t218793, NM(181), SITE(136964), t218794, uint32_t(3)); }); });
const Value t218799 = listOf(({ const Value t218798[] = {P14_89439, L3_89440, X_89441, made(SHAPE(2089), {Value(0.7), Value(0.5), Value(13.0), Value(22.0), Value(8.0), Value(10.0)})}; call(G.gap2_3953, undefined, t218798, uint32_t(4)); })); Value x_89442 = element(t218799, 0.0); Value y_89443 = element(t218799, 1.0);
(void)({ const Value t218800[] = {P14_89439, ({ const Value t218801[] = {Value((num(x_89442) * 1.46)), Value(0.0), Value((num(x_89442) * 1.5)), Value((num(y_89443) - 6.0)), Value(4.0)}; call(G.two5_3962, undefined, t218801, uint32_t(5)); }), Value(0.42), Value(2.2)}; call(G.fold_3955, undefined, t218800, uint32_t(4)); });
(void)({ const Value t218802[] = {P14_89439, Value((num(x_89442) * 1.42)), Value((num(x_89442) * 1.5)), Value(0.0), add(L3_89440, Value(20.0)), Value(12.0), Value(22.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3951, undefined, t218802, uint32_t(8)); });
(void)({ const Value t218803[] = {P14_89439, Value((num(x_89442) * 1.0)), Value((num(x_89442) * 0.98)), Value(8.0), add(L3_89440, Value(20.0)), Value(0.9), Value(12.0)}; call(G.swell_3950, undefined, t218803, uint32_t(7)); });
(void)({ const Value t218804[] = {P14_89439, ({ const Value t218805[] = {Value((num(x_89442) * 1.18)), Value(8.0), Value((num(x_89442) * 1.14)), Value((num(y_89443) - 6.0)), Value(3.0)}; call(G.two5_3962, undefined, t218805, uint32_t(5)); }), Value(3.0), Value(0.12)}; call(G.dim10_3952, undefined, t218804, uint32_t(4)); });
return undefined;
}
// draw 130744
Value w15219(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89580 = c[0]; Value L3_89581 = c[1]; Value X_89582 = c[2]; 
const Value t219118 = listOf(({ const Value t219117[] = {P14_89580, L3_89581, X_89582, made(SHAPE(2086), {Value(0.88), Value(0.8), Value(7.0), Value(9.0), Value(5.0)})}; call(G.gap2_3953, undefined, t219117, uint32_t(4)); })); Value x_89583 = element(t219118, 0.0); Value y_89584 = element(t219118, 1.0);
(void)({ const Value t219119[] = {P14_89580, ({ const Value t219120[] = {Value((num(x_89583) * 0.84)), Value(0.0), Value((num(x_89583) * 0.36)), Value((num(y_89584) - 2.0))}; call(G.between4_3964, undefined, t219120, uint32_t(4)); }), Value(0.0), y_89584, Value(0.08)}; call(G.raise_3956, undefined, t219119, uint32_t(5)); });
(void)({ const Value t219121[] = {P14_89580, ({ const Value t219122[] = {Value((num(x_89583) * 0.84)), Value(0.0), Value((num(x_89583) * 0.36)), Value((num(y_89584) - 2.0))}; call(G.two5_3962, undefined, t219122, uint32_t(4)); }), Value(0.34)}; call(G.fold_3955, undefined, t219121, uint32_t(3)); });
for (Walk t219123(listed({Value((-1.0)), Value(1.0)})); t219123.next();) { Value s2_89585 = t219123.now();
(void)({ const Value t219124[] = {P14_89580, listed({listed({Value(((num(s2_89585) * num(x_89583)) * 0.05)), Value((num(L3_89581) * 0.42))}), listed({Value(((num(s2_89585) * num(x_89583)) * 0.46)), Value((num(L3_89581) * 0.36))}), listed({Value(((num(s2_89585) * num(x_89583)) * 0.4)), Value((num(L3_89581) * 0.56))}), listed({Value(((num(s2_89585) * num(x_89583)) * 0.05)), Value((num(L3_89581) * 0.6))})}), made(SHAPE(2105), {Value(1.0), Value(2.0), Value(2.2)})}; call(G.hole3_3957, undefined, t219124, uint32_t(3)); });
}
(void)({ const Value t219125[] = {P14_89580, listed({listed({Value((num(x_89583) * 0.6)), Value((num(L3_89581) * 0.5))}), listed({Value((num(x_89583) * 0.8)), Value((num(L3_89581) * 0.42))}), listed({Value((num(x_89583) * 0.76)), Value((num(L3_89581) * 0.56))})}), made(SHAPE(2106), {Value(1.0), Value(0.3)})}; call(G.hole3_3957, undefined, t219125, uint32_t(3)); });
return undefined;
}
// sub 131001
Value w15252(const Call& c) { (void)c;     Value a2_89736 = c[0]; Value b_89737 = c[1]; 
return ({ const Value t219459 = a2_89736; ({ const Value t219460[] = {Value(function(w15253, "", 2, {b_89737}, 2))}; invoke(t219459, NM(16), SITE(137054), t219460, uint32_t(1)); }); });
}
// function 131017
Value w15259(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value t_89747 = c.fn->held_()[0]; const double w_89749 = num(c.fn->held_()[1]); const Value c2_89748 = c.fn->held_()[2]; const double y_89751 = num(c.fn->held_()[3]); const double h4_89750 = num(c.fn->held_()[4]);  Value k_89752 = c[0]; Value n3_89753 = c[1]; 
double x_89754 = ({ double t219491 = std::ceil((num(get(t_89747, NM(601), SITE(137071))) * 0.06)); (t219491 + (num(n3_89753) * w_89749)); });
if (truthy(element(G.TONES_3977, k_89752))) {
{
(void)({ const Value t219492 = element(G.TONES_3977, k_89752); set(c2_89748, NM(25), t219492, SITE(137072)); t219492; });
(void)({ const Value t219493 = c2_89748; ({ const Value t219494[] = {Value(x_89754), Value(y_89751), Value(w_89749), Value(h4_89750)}; invoke(t219493, NM(44), SITE(137073), t219494, uint32_t(4)); }); });
(void)({ Value t219496 = get(self, NM(3246), SITE(137076)); ({ const Value t219495 = listed({Value(((x_89754 + (w_89749 / 2.0)) / num(get(t_89747, NM(601), SITE(137074))))), Value(((y_89751 + (h4_89750 / 2.0)) / num(get(t_89747, NM(1796), SITE(137075)))))}); put(t219496, k_89752, t219495); t219495; }); });
}
} else {
{
(void)({ const Value t219497 = TX(13374); set(c2_89748, NM(25), t219497, SITE(137077)); t219497; });
(void)({ const Value t219498 = c2_89748; ({ const Value t219499[] = {Value(x_89754), Value(y_89751), Value((w_89749 * 3.0)), Value(h4_89750)}; invoke(t219498, NM(44), SITE(137078), t219499, uint32_t(4)); }); });
(void)({ const Value t219500 = TX(5193); set(c2_89748, NM(25), t219500, SITE(137079)); t219500; });
double n4_89755 = 9.0; double s2_89756 = ((w_89749 * 3.0) / n4_89755);
{ double i_89757 = 0.0;
for (; (i_89757 < n4_89755); (i_89757 = (i_89757 + 1.0))) {
(void)({ const Value t219502 = c2_89748; ({ const Value t219503[] = {Value((x_89754 + ((i_89757 + 0.5) * s2_89756))), Value(y_89751), Value((s2_89756 * 0.5)), Value(h4_89750)}; invoke(t219502, NM(44), SITE(137080), t219503, uint32_t(4)); }); });
} }
(void)({ const Value t219504 = listed({Value((x_89754 / num(get(t_89747, NM(601), SITE(137081))))), Value(((x_89754 + (w_89749 * 3.0)) / num(get(t_89747, NM(601), SITE(137082))))), Value(((y_89751 + (h4_89750 / 2.0)) / num(get(t_89747, NM(1796), SITE(137083)))))}); set(self, NM(1631), t219504, SITE(137084)); t219504; });
}
}
return undefined;
}
// function 131058
Value w15270(const Call& c) { (void)c;   const Value m3_89791 = c.fn->held_()[0];  Value r_89793 = c[0]; 
return ({ const Value t219590 = r_89793; ({ const Value t219591[] = {Value(function(w15271, "", 2, {m3_89791}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t219590, NM(498), SITE(137120), t219591, uint32_t(2)); }); });
}
// turn5 131112
Value f15292(double a3_89883, Value b2_89884, Value z_89885, Value d_89876, double C5_89877, double S37_89878) { 
return listed({Value((num(d_89876) * ((26.0 + (a3_89883 * C5_89877)) + (num(b2_89884) * S37_89878)))), Value(((101.0 - (a3_89883 * S37_89878)) + (num(b2_89884) * C5_89877))), z_89885});
}
// function 131185
Value w15307(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_89967 = c.fn->held_()[0]; const Value tail3_89968 = c.fn->held_()[1];  Value t_89969 = c[0]; 
return ({ const Value t219787 = G.SHAPES3_3981; const Value t219788 = element(t219787, element(element(G.OUT2_1580, place9_89967), 0.0)); ({ const Value t219789[] = {({ const Value t219790[] = {t_89969}; construct(G.Shape_3978, t219790, uint32_t(1)); }), t_89969, tail3_89968}; call(t219788, t219787, t219789, uint32_t(3)); }); });
}
// mips 131319
Value w15316(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90000 = c[0]; 
(void)({ const Value t219841 = self; ({ const Value t219842[] = {TX(13381), get(t_90000, NM(49), SITE(137263))}; invoke(t219841, NM(967), SITE(137264), t219842, uint32_t(2)); }); });
return undefined;
}
// function 131449
Value w15330(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_90044 = c[0]; 
return Value((!truthy(({ const Value t220028 = get(i_90044, NM(1733), SITE(137513)); !truthy(t220028) ? t220028 : Value(!truthy(get(i_90044, NM(860), SITE(137514)))); })) && ({ Value t220029 = get(i_90044, NM(83), SITE(137515)); less(t220029, Value((num(get(get(self, NM(554), SITE(137516)), NM(77), SITE(137517))) - 55.0)), 1); })));
}
// function 131607
Value w15350(const Call& c) { (void)c;   const Value now4_90079 = c.fn->held_()[0];  const Value t220180 = listOf(c[0]); Value q2_90081 = element(t220180, 1.0); 
return ({ const Value t220181 = get(q2_90081, NM(531), SITE(137697)); !truthy(t220181) ? t220181 : Value(((num(now4_90079) - num(get(q2_90081, NM(1125), SITE(137698)))) > 4000.0)); });
}
// stopsFor 131846
Value w15367(const Call& c) { (void)c;     Value level2_90144 = c[0]; 
return Value(less(level2_90144, Value(1.0), 2));
}
// THROW 132815
Value w15469(const Call& c) { (void)c;     Value attr_90824 = c[0]; Value body3_90825 = c[1]; Value cut3_90826 = c[2]; 
return listed({glue({TX(13404), attr_90824, TX(13410), body3_90825, TX(13411)}), glue({TX(13412), cut3_90826, TX(13413)})});
}
// all 133029
Value w15473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90859 = c[0]; Value s2_90860 = c[1]; Value box10_90861 = c[2]; Value from3_90862 = c[3]; Value to_90863 = c[4]; Value wide4_90864 = c[5]; Value thin2_90865 = c[6]; 
const Value t222024 = self; needObject(t222024); Value gl_90866 = get(t222024, NM(312), SITE(139243)); Value S37_90867 = get(t222024, NM(601), SITE(139244)); Value sc_90868 = get(A3_90859, NM(1667), SITE(139245)); Value e_90869 = get(A3_90859, NM(805), SITE(139246)); Value use_90871 = Value(function(w15475, "use", 2, {gl_90866, box10_90861, S37_90867, self}, 2)); Value near13_90872 = ({ const Value t222027 = ({ Arr* t222025 = array(1); spread(t222025, ({ const Value t222026 = get(sc_90868, NM(197), SITE(139247)); invoke(t222026, NM(1296), SITE(139248), nullptr, uint32_t(0)); })); Value{t222025}; }); ({ const Value t222028[] = {Value(function(w15476, "", 1, {from3_90862, to_90863}, 2))}; invoke(t222027, NM(52), SITE(139249), t222028, uint32_t(1)); }); });
(void)({ const Value t222029[] = {TX(13416), made(SHAPE(427), {Value(0.0)})}; call(use_90871, undefined, t222029, uint32_t(2)); });
for (Walk t222030(near13_90872); t222030.next();) { Value q2_90879 = t222030.now();
{
(void)({ const Value t222031 = gl_90866; ({ const Value t222032[] = {TX(2491), f15474(q2_90879, e_90869)}; invoke(t222031, NM(179), SITE(139250), t222032, uint32_t(2)); }); });
(void)({ const Value t222033 = gl_90866; ({ const Value t222034[] = {get(q2_90879, NM(78), SITE(139251))}; invoke(t222033, NM(307), SITE(139252), t222034, uint32_t(1)); }); });
for (Walk t222035(get(q2_90879, NM(440), SITE(139253))); t222035.next();) { Value i_90880 = t222035.now();
if (truthy(({ Value t222037; t222037 = ({ const Value t222038 = i_90880; if (t222038.none()) goto L222036; get(t222038, NM(253), SITE(139254)); }); L222036: t222037; }))) {
(void)({ const Value t222039 = gl_90866; ({ const Value t222040[] = {get(i_90880, NM(253), SITE(139255))}; invoke(t222039, NM(307), SITE(139256), t222040, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(get(A3_90859, NM(3303), SITE(139257)), NM(805), SITE(139258)))) {
{
(void)({ const Value t222041 = gl_90866; ({ const Value t222042[] = {TX(2491), ({ const Value t222043 = get(get(A3_90859, NM(3303), SITE(139259)), NM(805), SITE(139260)); ({ const Value t222044[] = {Value(function(w15477, "", 2, {e_90869}, 2))}; invoke(t222043, NM(16), SITE(139261), t222044, uint32_t(1)); }); })}; invoke(t222041, NM(179), SITE(139262), t222042, uint32_t(2)); }); });
(void)({ const Value t222045 = gl_90866; ({ const Value t222046[] = {TX(1763), get(get(get(A3_90859, NM(3303), SITE(139263)), NM(171), SITE(139264)), NM(181), SITE(139265)), Value((num(get(get(get(A3_90859, NM(3303), SITE(139266)), NM(171), SITE(139267)), NM(115), SITE(139268))) * 6.0))}; invoke(t222045, NM(790), SITE(139269), t222046, uint32_t(3)); }); });
}
}
if (truthy(get(get(A3_90859, NM(4), SITE(139270)), NM(92), SITE(139271)))) {
(void)f4203(A3_90859);
}
(void)({ const Value t222047[] = {TX(13417), made(SHAPE(2142), {Value(0.0)})}; call(use_90871, undefined, t222047, uint32_t(2)); });
for (Walk t222048(near13_90872); t222048.next();) { Value q2_90883 = t222048.now();
{
(void)({ const Value t222049 = gl_90866; ({ const Value t222050[] = {TX(2491), f15474(q2_90883, e_90869)}; invoke(t222049, NM(179), SITE(139272), t222050, uint32_t(2)); }); });
for (Walk t222051(get(q2_90883, NM(440), SITE(139273))); t222051.next();) { Value i_90884 = t222051.now();
if (truthy(({ Value t222053; t222053 = ({ const Value t222054 = i_90884; if (t222054.none()) goto L222052; get(t222054, NM(444), SITE(139274)); }); L222052: t222053; }))) {
(void)({ const Value t222055 = gl_90866; ({ const Value t222056[] = {get(i_90884, NM(444), SITE(139275))}; invoke(t222055, NM(307), SITE(139276), t222056, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t222057 = gl_90866; ({ const Value t222058[] = {TX(2787), Value(1.0)}; invoke(t222057, NM(179), SITE(139277), t222058, uint32_t(2)); }); });
for (Walk t222059(near13_90872); t222059.next();) { Value q2_90885 = t222059.now();
if (truthy(({ const Value t222068 = get(q2_90885, NM(412), SITE(139278)); !truthy(t222068) ? t222068 : ({ const Value t222061 = q2_90885; Value t222060 = get(t222061, NM(1145), SITE(139279)); if (t222060.none()) { t222060 = ({ const Value t222066 = ({ const Value t222062 = get(A3_90859, NM(4), SITE(139281)); ({ const Value t222063[] = {get(q2_90885, NM(77), SITE(139282)), ({ Value t222065 = get(q2_90885, NM(77), SITE(139283)); add(t222065, ({ const Value t222064 = get(q2_90885, NM(58), SITE(139284)); truthy(t222064) ? t222064 : Value(100.0); })); }), TX(56)}; invoke(t222062, NM(74), SITE(139285), t222063, uint32_t(3)); }); }); ({ const Value t222067[] = {Value(function(w15478, "", 1, {}, 2))}; invoke(t222066, NM(55), SITE(139286), t222067, uint32_t(1)); }); }); set(t222061, NM(1145), t222060, SITE(139280)); } t222060; }); }))) {
{
Value o2_90887 = f15474(q2_90885, e_90869);
(void)({ const Value t222069 = gl_90866; ({ const Value t222070[] = {TX(2491), listed({element(o2_90887, 0.0), Value(({ Value t222071 = element(o2_90887, 1.0); (num(t222071) - (truthy(get(gl_90866, NM(345), SITE(139287))) ? 1.2 : 0.35)); })), element(o2_90887, 2.0)})}; invoke(t222069, NM(179), SITE(139288), t222070, uint32_t(2)); }); });
(void)({ const Value t222072 = gl_90866; ({ const Value t222073[] = {get(q2_90885, NM(412), SITE(139289))}; invoke(t222072, NM(307), SITE(139290), t222073, uint32_t(1)); }); });
}
}
}
(void)({ const Value t222074[] = {TX(13418)}; call(use_90871, undefined, t222074, uint32_t(1)); });
for (Walk t222075(near13_90872); t222075.next();) { Value q2_90888 = t222075.now();
{
bool on13_90889 = false;
for (Walk t222076(get(q2_90888, NM(440), SITE(139291))); t222076.next();) { Value i_90890 = t222076.now();
if (truthy(({ const Value t222080 = ({ Value t222078; t222078 = ({ const Value t222079 = i_90890; if (t222079.none()) goto L222077; get(t222079, NM(2554), SITE(139292)); }); L222077: t222078; }); !truthy(t222080) ? t222080 : get(i_90890, NM(122), SITE(139293)); }))) {
{
if (!on13_90889) {
{
(void)({ const Value t222081 = gl_90866; ({ const Value t222082[] = {TX(2491), f15474(q2_90888, e_90869)}; invoke(t222081, NM(179), SITE(139294), t222082, uint32_t(2)); }); });
(void)(on13_90889 = true);
}
}
(void)({ const Value t222083 = gl_90866; ({ const Value t222084[] = {get(i_90890, NM(122), SITE(139295))}; invoke(t222083, NM(919), SITE(139296), t222084, uint32_t(1)); }); });
(void)({ const Value t222085 = gl_90866; ({ const Value t222086[] = {get(i_90890, NM(2554), SITE(139297))}; invoke(t222085, NM(307), SITE(139298), t222086, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(wide4_90864)) {
{
for (Walk t222087(near13_90872); t222087.next();) { Value q2_90891 = t222087.now();
if (truthy(({ const Value t222090 = ({ const Value t222088 = get(q2_90891, NM(833), SITE(139299)); !truthy(t222088) ? t222088 : get(q2_90891, NM(3265), SITE(139300)); }); !truthy(t222090) ? t222090 : Value(({ Value t222089 = get(q2_90891, NM(77), SITE(139301)); less(t222089, add(s2_90860, Value(45.0)), 0); })); }))) {
{
(void)({ const Value t222091 = gl_90866; ({ const Value t222092[] = {get(q2_90891, NM(3265), SITE(139302))}; invoke(t222091, NM(919), SITE(139303), t222092, uint32_t(1)); }); });
(void)({ const Value t222093 = gl_90866; ({ const Value t222094[] = {TX(2491), f15474(q2_90891, e_90869)}; invoke(t222093, NM(179), SITE(139304), t222094, uint32_t(2)); }); });
(void)({ const Value t222095 = gl_90866; ({ const Value t222096[] = {get(q2_90891, NM(833), SITE(139305))}; invoke(t222095, NM(307), SITE(139306), t222096, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t222097[] = {TX(13419), made(SHAPE(1441), {thin2_90865})}; call(use_90871, undefined, t222097, uint32_t(2)); });
for (Walk t222098(near13_90872); t222098.next();) { Value q2_90892 = t222098.now();
{
(void)({ const Value t222099 = gl_90866; ({ const Value t222100[] = {TX(2491), f15474(q2_90892, e_90869)}; invoke(t222099, NM(179), SITE(139307), t222100, uint32_t(2)); }); });
if (truthy(get(q2_90892, NM(3171), SITE(139308)))) {
(void)({ const Value t222101 = gl_90866; ({ const Value t222102[] = {get(q2_90892, NM(3171), SITE(139309))}; invoke(t222101, NM(307), SITE(139310), t222102, uint32_t(1)); }); });
}
for (Walk t222103(get(q2_90892, NM(440), SITE(139311))); t222103.next();) { Value i_90893 = t222103.now();
if (truthy(({ Value t222105; t222105 = ({ const Value t222106 = i_90893; if (t222106.none()) goto L222104; get(t222106, NM(1035), SITE(139312)); }); L222104: t222105; }))) {
{
if (truthy(get(i_90893, NM(122), SITE(139313)))) {
(void)({ const Value t222107 = gl_90866; ({ const Value t222108[] = {get(i_90893, NM(122), SITE(139314))}; invoke(t222107, NM(919), SITE(139315), t222108, uint32_t(1)); }); });
}
(void)({ const Value t222109 = gl_90866; ({ const Value t222110[] = {get(i_90893, NM(1035), SITE(139316))}; invoke(t222109, NM(307), SITE(139317), t222110, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(get(sc_90868, NM(2636), SITE(139318)))) {
{
(void)({ const Value t222111 = gl_90866; ({ const Value t222112[] = {({ const Value t222113 = get(sc_90868, NM(1321), SITE(139319)); ({ const Value t222114[] = {get(sc_90868, NM(2636), SITE(139320))}; invoke(t222113, NM(176), SITE(139321), t222114, uint32_t(1)); }); })}; invoke(t222111, NM(919), SITE(139322), t222112, uint32_t(1)); }); });
for (Walk t222115(({ const Value t222116 = get(sc_90868, NM(621), SITE(139323)); invoke(t222116, NM(1296), SITE(139324), nullptr, uint32_t(0)); })); t222115.next();) { Value q2_90894 = t222115.now();
if (truthy(({ const Value t222118 = ({ const Value t222117 = get(q2_90894, NM(3171), SITE(139325)); !truthy(t222117) ? t222117 : Value(less(add(get(q2_90894, NM(77), SITE(139326)), Value(200.0)), from3_90862, 1)); }); !truthy(t222118) ? t222118 : Value(less(get(q2_90894, NM(77), SITE(139327)), to_90863, 0)); }))) {
{
(void)({ const Value t222119 = gl_90866; ({ const Value t222120[] = {TX(2491), f15474(q2_90894, e_90869)}; invoke(t222119, NM(179), SITE(139328), t222120, uint32_t(2)); }); });
(void)({ const Value t222121 = gl_90866; ({ const Value t222122[] = {get(q2_90894, NM(3171), SITE(139329))}; invoke(t222121, NM(307), SITE(139330), t222122, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t222123 = get(A3_90859, NM(1446), SITE(139331)); ({ const Value t222124[] = {e_90869, Value((truthy(wide4_90864) ? 200.0 : 70.0))}; invoke(t222123, NM(3204), SITE(139332), t222124, uint32_t(2)); }); });
(void)({ const Value t222125 = get(A3_90859, NM(125), SITE(139333)); ({ const Value t222126[] = {e_90869}; invoke(t222125, NM(3204), SITE(139334), t222126, uint32_t(1)); }); });
Value o_90873 = get(A3_90859, NM(979), SITE(139335)); Value l_90874 = (truthy(get(o_90873, NM(846), SITE(139339))) ? ({ Arr* t222127 = array(2); spread(t222127, get(o_90873, NM(183), SITE(139336))); t222127->push(get(o_90873, NM(846), SITE(139337))); Value{t222127}; }) : get(o_90873, NM(183), SITE(139338)));
if (truthy(lengthOf(l_90874, SITE(139340)))) {
{
(void)({ const Value t222128[] = {TX(13420)}; call(use_90871, undefined, t222128, uint32_t(1)); });
for (Walk t222129(l_90874); t222129.next();) { Value q2_90895 = t222129.now();
{
if ((({ Value t222130 = get(q2_90895, NM(217), SITE(139341)); less(t222130, Value((num(from3_90862) - num(s2_90860))), 0); }) || ({ Value t222131 = get(q2_90895, NM(217), SITE(139342)); less(t222131, Value((num(to_90863) - num(s2_90860))), 1); }))) {
continue;
}
Value turn5_90896 = ({ const Value t222132[] = {get(q2_90895, NM(95), SITE(139343)), get(q2_90895, NM(169), SITE(139344)), get(q2_90895, NM(544), SITE(139345))}; call(G.turnOf2_3621, undefined, t222132, uint32_t(3)); });
if (truthy(get(A3_90859, NM(12), SITE(139346)))) {
{ double i_90897 = 0.0;
for (; (i_90897 < 3.0); (i_90897 = (i_90897 + 1.0))) {
(void)({ const Value t222134 = turn5_90896; const Value t222135 = Value(i_90897); const Value t222136 = element(t222134, t222135); const double t222137 = (num(t222136) * (-1.0)); put(t222134, t222135, Value(t222137)); t222137; });
} }
}
(void)({ const Value t222138 = gl_90866; ({ const Value t222139[] = {get(get(q2_90895, NM(221), SITE(139347)), NM(1321), SITE(139348))}; invoke(t222138, NM(919), SITE(139349), t222139, uint32_t(1)); }); });
(void)({ const Value t222140 = gl_90866; ({ const Value t222141[] = {TX(1857), turn5_90896}; invoke(t222140, NM(179), SITE(139350), t222141, uint32_t(2)); }); });
(void)({ const Value t222142 = gl_90866; ({ const Value t222143[] = {TX(13421), ({ const Value t222147 = ({ Value t222145; t222145 = ({ const Value t222146 = get(q2_90895, NM(3087), SITE(139351)); if (t222146.none()) goto L222144; get(t222146, NM(95), SITE(139352)); }); L222144: t222145; }); truthy(t222147) ? t222147 : G.NONE5_4053; })}; invoke(t222142, NM(179), SITE(139353), t222143, uint32_t(2)); }); });
(void)({ const Value t222148 = gl_90866; ({ const Value t222149[] = {TX(13422), ({ const Value t222153 = ({ Value t222151; t222151 = ({ const Value t222152 = get(q2_90895, NM(3087), SITE(139354)); if (t222152.none()) goto L222150; get(t222152, NM(96), SITE(139355)); }); L222150: t222151; }); truthy(t222153) ? t222153 : G.NONE5_4053; })}; invoke(t222148, NM(179), SITE(139356), t222149, uint32_t(2)); }); });
(void)({ const Value t222154 = gl_90866; ({ const Value t222155[] = {TX(2491), f15474(q2_90895, e_90869)}; invoke(t222154, NM(179), SITE(139357), t222155, uint32_t(2)); }); });
(void)({ const Value t222156 = gl_90866; ({ const Value t222157[] = {get(get(q2_90895, NM(221), SITE(139358)), NM(1732), SITE(139359))}; invoke(t222156, NM(307), SITE(139360), t222157, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// place 133206
Value w15489(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90950 = c[0]; Value K_90951 = c[1]; Value s2_90952 = c[2]; Value own8_90953 = c[3]; 
Value w_90954 = get(A3_90950, NM(4), SITE(139568)); Value t_90955 = get(A3_90950, NM(1432), SITE(139569)); Value l_90956 = get(self, NM(183), SITE(139570));
(void)({ const double t222366 = 0.0; set(l_90956, NM(54), Value(t222366), SITE(139571)); t222366; });
Value land_90957 = get(get(w_90954, NM(78), SITE(139572)), NM(49), SITE(139573)); Value H6_90958 = Value(function(w15490, "H6", 1, {w_90954}, 2));
Value rolls_90959 = Value(function(w15491, "rolls", 1, {self}, 2));
for (Walk t222367(get(get(self, NM(830), SITE(139574)), NM(183), SITE(139575))); t222367.next();) { Value o_90965 = t222367.now();
{
double d_90966 = (num(get(o_90965, NM(77), SITE(139576))) - num(s2_90952));
if (((d_90966 < (-14.0)) || (d_90966 > 1500.0))) {
continue;
}
(void)({ const Value t222368[] = {o_90965}; call(rolls_90959, undefined, t222368, uint32_t(1)); });
const Value t222370 = listOf(({ const Value t222369[] = {o_90965, land_90957}; call(G.keyOf_4070, undefined, t222369, uint32_t(2)); })); Value key7_90967 = element(t222370, 0.0); Value spec_90968 = element(t222370, 1.0);
Value parts4_90969 = ({ const Value t222371 = get(A3_90950, NM(1667), SITE(139577)); ({ const Value t222372[] = {key7_90967, spec_90968}; invoke(t222371, NM(930), SITE(139578), t222372, uint32_t(2)); }); });
if (!truthy(parts4_90969)) {
continue;
}
Value aside6_90970 = ({ double t222379 = (-(num(({ const Value t222373 = w_90954; ({ const Value t222374[] = {get(o_90965, NM(77), SITE(139579)), get(o_90965, NM(53), SITE(139580)), get(o_90965, NM(114), SITE(139581))}; invoke(t222373, NM(108), SITE(139582), t222374, uint32_t(3)); }); })) - 30.0)); add(Value(t222379), ({ const Value t222378 = ({ Value t222376; t222376 = get(({ const Value t222377 = get(o_90965, NM(1439), SITE(139583)); if (t222377.none()) goto L222375; get(t222377, NM(221), SITE(139584)); }), NM(84), SITE(139585)); L222375: t222376; }); truthy(t222378) ? t222378 : Value(0.0); })); }); Value bad_90971 = ({ Value t222381; t222381 = ({ const Value t222382 = get(o_90965, NM(1439), SITE(139586)); if (t222382.none()) goto L222380; get(t222382, NM(221), SITE(139587)); }); L222380: t222381; }); Value own__90972 = ({ const Value t222384 = o_90965; Value t222383 = get(t222384, NM(3309), SITE(139588)); if (!truthy(t222383)) { t222383 = Value(object()); set(t222384, NM(3309), t222383, SITE(139589)); } t222383; }); Value st4_90973 = ({ const Value t222385[] = {o_90965, Value(function(w15492, "", 0, {o_90965, H6_90958}, 2))}; call(G.sure_4069, undefined, t222385, uint32_t(2)); });
if (!truthy(st4_90973)) {
continue;
}
if (({ Value t222386 = get(own__90972, NM(123), SITE(139590)); !equal(t222386, get(self, NM(123), SITE(139591))); })) {
{
(void)({ const Value t222387 = get(self, NM(123), SITE(139592)); set(own__90972, NM(123), t222387, SITE(139593)); t222387; });
(void)({ Value t222398 = get(o_90965, NM(77), SITE(139594)); Value t222399 = get(o_90965, NM(114), SITE(139595)); double t222400 = (0.28 * num(get(element(parts4_90969, 0.0), NM(58), SITE(139596)))); Value t222401 = get(self, NM(2414), SITE(139597)); double t222402 = ({ double t222392 = ({ double t222391 = Jpow(num(({ const Value t222388 = get(o_90965, NM(167), SITE(139598)); truthy(t222388) ? t222388 : Value(0.0); })), 2.0); (t222391 * num(get(({ const Value t222389 = t_90955; ({ const Value t222390[] = {get(o_90965, NM(77), SITE(139599)), Value(object())}; invoke(t222389, NM(53), SITE(139600), t222390, uint32_t(2)); }); }), NM(135), SITE(139601)))); }); (t222392 * num(get(o_90965, NM(114), SITE(139602)))); }); Value t222403 = ({ const Value t222393 = get(o_90965, NM(95), SITE(139603)); truthy(t222393) ? t222393 : Value(0.0); }); Value t222404 = (truthy(get(o_90965, NM(1393), SITE(139608))) ? ({ const Value t222394 = G.BIKES2_4065; ({ const Value t222395[] = {get(o_90965, NM(135), SITE(139604))}; invoke(t222394, NM(57), SITE(139605), t222395, uint32_t(1)); }); }) : ({ const Value t222396 = G.TWO2_4066; ({ const Value t222397[] = {get(o_90965, NM(135), SITE(139606))}; invoke(t222396, NM(57), SITE(139607), t222397, uint32_t(1)); }); })); f501(own__90972, t222398, aside6_90970, t222399, t222400, t222401, t222402, t222403, t222404, element(parts4_90969, 1.0)); });
if (truthy(get(o_90965, NM(2755), SITE(139609)))) {
{
(void)({ const Value t222405 = own__90972; const Value t222407 = get(t222405, NM(544), SITE(139610)); const Value t222408 = add(t222407, Value(({ double t222409 = (0.09 * num(get(o_90965, NM(2755), SITE(139611)))); (t222409 * num(get(o_90965, NM(114), SITE(139612)))); }))); set(t222405, NM(544), t222408, SITE(139613)); t222408; });
(void)({ const double t222410 = 0.0; set(o_90965, NM(2755), Value(t222410), SITE(139614)); t222410; });
}
}
Value g_90974 = get(o_90965, NM(608), SITE(139615));
if (truthy(({ const Value t222412 = g_90974; !truthy(t222412) ? t222412 : Value(({ Value t222411 = get(g_90974, NM(53), SITE(139616)); equal(t222411, get(get(self, NM(830), SITE(139617)), NM(123), SITE(139618))); })); }))) {
{
(void)({ const Value t222413 = get(g_90974, NM(602), SITE(139619)); set(own__90972, NM(602), t222413, SITE(139620)); t222413; });
(void)({ const Value t222414 = get(g_90974, NM(603), SITE(139621)); set(own__90972, NM(603), t222414, SITE(139622)); t222414; });
(void)({ const Value t222415 = get(g_90974, NM(534), SITE(139623)); set(own__90972, NM(534), t222415, SITE(139624)); t222415; });
}
}
}
}
(void)({ const Value t222416 = parts4_90969; ({ const Value t222417[] = {Value(function(w15493, "", 2, {st4_90973, o_90965, t_90955, aside6_90970, own__90972, l_90956, s2_90952, bad_90971}, 2))}; invoke(t222416, NM(21), SITE(139625), t222417, uint32_t(1)); }); });
}
}
Value G16_90960 = (truthy(({ const bool t222419 = ({ Value t222418 = get(get(self, NM(830), SITE(139628)), NM(183), SITE(139629)); equal(t222418, ({ 0.0; undefined; })); }); t222419 ? Value(t222419) : get(w_90954, NM(92), SITE(139630)); })) ? null : get(get(K_90951, NM(78), SITE(139626)), NM(1399), SITE(139627))); Value here3_90961 = ({ const Value t222424 = G16_90960; !truthy(t222424) ? t222424 : ({ const Value t222422 = ({ const Value t222420 = w_90954; ({ const Value t222421[] = {Value((num(s2_90952) - 260.0)), add(s2_90952, Value(900.0))}; invoke(t222420, NM(74), SITE(139631), t222421, uint32_t(2)); }); }); ({ const Value t222423[] = {Value(function(w15494, "", 1, {}, 2))}; invoke(t222422, NM(52), SITE(139632), t222423, uint32_t(1)); }); }); });
if (truthy(here3_90961)) {
for (Walk t222425(here3_90961); t222425.next();) { Value i_90983 = t222425.now();
for (Walk t222426(({ Arr* t222427 = array(2); spread(t222427, f3914(w_90954, i_90983)); spread(t222427, (equal(get(G16_90960, NM(110), SITE(139634)), i_90983) ? get(G16_90960, NM(183), SITE(139633)) : Value(array()))); Value{t222427}; })); t222426.next();) { Value o_90984 = t222426.now();
{
double d_90985 = (num(get(o_90984, NM(77), SITE(139635))) - num(s2_90952));
if (((d_90985 < (-14.0)) || (d_90985 > 900.0))) {
continue;
}
(void)({ const Value t222428[] = {o_90984}; call(rolls_90959, undefined, t222428, uint32_t(1)); });
const Value t222432 = listOf(({ const Value t222430 = o_90984; Value t222429 = get(t222430, NM(3304), SITE(139636)); if (!truthy(t222429)) { t222429 = ({ const Value t222431[] = {o_90984, land_90957}; call(G.specOf_3984, undefined, t222431, uint32_t(2)); }); set(t222430, NM(3304), t222429, SITE(139637)); } t222429; })); Value key7_90986 = element(t222432, 0.0); Value spec_90987 = element(t222432, 1.0); Value parts4_90988 = ({ const Value t222433 = get(A3_90950, NM(1667), SITE(139638)); ({ const Value t222434[] = {key7_90986, spec_90987}; invoke(t222433, NM(930), SITE(139639), t222434, uint32_t(2)); }); });
if (!truthy(parts4_90988)) {
continue;
}
bool still12_90989 = ((less(get(o_90984, NM(854), SITE(139640)), Value(20.0), 1) && equal(get(o_90984, NM(122), SITE(139641)), Value(99.0))) && !truthy(get(o_90984, NM(2823), SITE(139642)))); Value st4_90990 = ({ const Value t222435[] = {o_90984, Value(function(w15495, "", 0, {o_90984, H6_90958}, 2))}; call(G.sure_4069, undefined, t222435, uint32_t(2)); }); Value lie2_90991 = (still12_90989 ? Value(0.0) : ({ const Value t222436[] = {Value(({ Value t222437 = get(o_90984, NM(77), SITE(139643)); (num(t222437) - num(get(i_90983, NM(77), SITE(139644)))); })), get(o_90984, NM(854), SITE(139645))}; call(G.slope_1009, undefined, t222436, uint32_t(2)); }));
if (truthy(st4_90990)) {
(void)({ const Value t222438 = parts4_90988; ({ const Value t222439[] = {Value(function(w15496, "", 2, {st4_90990, Value(still12_90989), o_90984, t_90955, i_90983, l_90956, s2_90952, H6_90958, lie2_90991, w_90954}, 2))}; invoke(t222438, NM(21), SITE(139646), t222439, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(get(w_90954, NM(92), SITE(139647)))) {
(void)({ const Value t222440 = self; ({ const Value t222441[] = {A3_90950, K_90951, s2_90952, H6_90958}; invoke(t222440, NM(1362), SITE(139648), t222441, uint32_t(4)); }); });
}
(void)({ const Value t222442 = l_90956; ({ const Value t222443[] = {Value(function(w15497, "", 2, {}, 2))}; invoke(t222442, NM(67), SITE(139649), t222443, uint32_t(1)); }); });
if (truthy(own8_90953)) {
{
Value W8_91000 = get(own8_90953, NM(1439), SITE(139650)); Value b_91001 = ({ Value t222445; t222445 = ({ const Value t222446 = W8_91000; if (t222446.none()) goto L222444; get(t222446, NM(221), SITE(139651)); }); L222444: t222445; }); Value gone2_91002 = (truthy(({ const Value t222455 = ({ const Value t222454 = ({ const Value t222453 = W8_91000; !truthy(t222453) ? t222453 : ({ Value t222451; t222451 = ({ const Value t222452 = get(W8_91000, NM(509), SITE(139656)); if (t222452.none()) goto L222450; get(t222452, NM(1981), SITE(139657)); }); L222450: t222451; }); }); !truthy(t222454) ? t222454 : get(get(W8_91000, NM(509), SITE(139658)), NM(1658), SITE(139659)); }); !truthy(t222455) ? t222455 : Value(equal(get(get(W8_91000, NM(128), SITE(139660)), NM(56), SITE(139661)), TX(1226))); })) ? ({ const Value t222447 = get(A3_90950, NM(1667), SITE(139652)); ({ const Value t222448[] = {add(get(own8_90953, NM(193), SITE(139653)), TX(1395)), ({ Obj* t222449 = object(2); copyInto(t222449, get(own8_90953, NM(2210), SITE(139654))); t222449->put(NM(540), Value(true)); Value{t222449}; })}; invoke(t222447, NM(930), SITE(139655), t222448, uint32_t(2)); }); }) : null); Value left_91003 = (truthy(({ const Value t222462 = get(own8_90953, NM(1447), SITE(139666)); !truthy(t222462) ? t222462 : ({ const Value t222461 = get(({ Value t222459 = G.ART_1313; element(t222459, get(get(own8_90953, NM(2210), SITE(139667)), NM(1393), SITE(139668))); }), NM(371), SITE(139669)); truthy(t222461) ? t222461 : get(({ Value t222460 = G.ART_1313; element(t222460, get(get(own8_90953, NM(2210), SITE(139670)), NM(1393), SITE(139671))); }), NM(1092), SITE(139672)); }); })) ? ({ const Value t222456 = get(A3_90950, NM(1667), SITE(139662)); ({ const Value t222457[] = {add(get(own8_90953, NM(193), SITE(139663)), TX(1395)), ({ Obj* t222458 = object(2); copyInto(t222458, get(own8_90953, NM(2210), SITE(139664))); t222458->put(NM(540), Value(true)); Value{t222458}; })}; invoke(t222456, NM(930), SITE(139665), t222457, uint32_t(2)); }); }) : null); Value parts4_91004 = ({ const Value t222466 = ({ const Value t222463 = gone2_91002; truthy(t222463) ? t222463 : left_91003; }); truthy(t222466) ? t222466 : ({ const Value t222464 = get(A3_90950, NM(1667), SITE(139673)); ({ const Value t222465[] = {get(own8_90953, NM(193), SITE(139674)), get(own8_90953, NM(2210), SITE(139675))}; invoke(t222464, NM(930), SITE(139676), t222465, uint32_t(2)); }); }); });
if (truthy(({ const Value t222468 = ({ const Value t222467 = W8_91000; !truthy(t222467) ? t222467 : Value(equal(get(get(W8_91000, NM(128), SITE(139677)), NM(56), SITE(139678)), TX(1226))); }); !truthy(t222468) ? t222468 : get(own8_90953, NM(2605), SITE(139679)); }))) {
(void)({ const Value t222469 = get(A3_90950, NM(1667), SITE(139680)); ({ const Value t222470[] = {add(get(own8_90953, NM(193), SITE(139681)), TX(1395)), ({ Obj* t222471 = object(2); copyInto(t222471, get(own8_90953, NM(2210), SITE(139682))); t222471->put(NM(540), Value(true)); Value{t222471}; })}; invoke(t222469, NM(930), SITE(139683), t222470, uint32_t(2)); }); });
}
Value at14_91005 = ({ const Value t222472 = t_90955; ({ const Value t222473[] = {s2_90952, Value(object())}; invoke(t222472, NM(53), SITE(139684), t222473, uint32_t(2)); }); }); double g_91006 = std::atan((({ Value t222474 = f15490(add(s2_90952, Value(1.5)), w_90954); (num(t222474) - num(f15490(Value((num(s2_90952) - 1.5)), w_90954))); }) / 3.0));
(void)({ const Value t222527 = ({ const Value t222526 = parts4_91004; !truthy(t222526) ? t222526 : made(SHAPE(2150), {null, element(parts4_91004, 0.0), Value(0.0), ({ Value t222476; t222476 = ({ const Value t222477 = W8_91000; if (t222477.none()) goto L222475; ({ const Value t222478[] = {element(parts4_91004, 0.0)}; invoke(t222477, NM(3310), SITE(139685), t222478, uint32_t(1)); }); }); L222475: t222476; }), ({ Value t222485 = get(at14_91005, NM(7), SITE(139686)); add(t222485, Value(({ double t222484 = std::cos(num(get(at14_91005, NM(95), SITE(139687)))); (t222484 * num(({ Value t222483 = get(self, NM(84), SITE(139688)); add(t222483, ({ const Value t222482 = ({ Value t222480; t222480 = ({ const Value t222481 = b_91001; if (t222481.none()) goto L222479; get(t222481, NM(84), SITE(139689)); }); L222479: t222480; }); truthy(t222482) ? t222482 : Value(0.0); })); }))); }))); }), ({ Value t222493 = ({ Value t222492 = ({ Value t222487 = get(at14_91005, NM(8), SITE(139690)); add(t222487, ({ const Value t222486 = get(own8_90953, NM(635), SITE(139691)); truthy(t222486) ? t222486 : Value(0.0); })); }); add(t222492, ({ const Value t222491 = ({ Value t222489; t222489 = ({ const Value t222490 = b_91001; if (t222490.none()) goto L222488; get(t222490, NM(635), SITE(139692)); }); L222488: t222489; }); truthy(t222491) ? t222491 : Value(0.0); })); }); add(t222493, get(self, NM(3306), SITE(139693))); }), ({ Value t222500 = get(at14_91005, NM(108), SITE(139694)); add(t222500, Value(({ double t222499 = std::sin(num(get(at14_91005, NM(95), SITE(139695)))); (t222499 * num(({ Value t222498 = get(self, NM(84), SITE(139696)); add(t222498, ({ const Value t222497 = ({ Value t222495; t222495 = ({ const Value t222496 = b_91001; if (t222496.none()) goto L222494; get(t222496, NM(84), SITE(139697)); }); L222494: t222495; }); truthy(t222497) ? t222497 : Value(0.0); })); }))); }))); }), ({ Value t222508 = ({ Value t222503 = ({ Value t222501 = get(at14_91005, NM(95), SITE(139698)); add(t222501, get(self, NM(363), SITE(139699))); }); add(t222503, ({ const Value t222502 = get(own8_90953, NM(1993), SITE(139700)); truthy(t222502) ? t222502 : Value(0.0); })); }); add(t222508, ({ const Value t222507 = ({ Value t222505; t222505 = ({ const Value t222506 = b_91001; if (t222506.none()) goto L222504; get(t222506, NM(602), SITE(139701)); }); L222504: t222505; }); truthy(t222507) ? t222507 : Value(0.0); })); }), ({ Value t222515 = ({ Value t222510 = add(Value(g_91006), get(self, NM(604), SITE(139702))); add(t222510, ({ const Value t222509 = get(own8_90953, NM(169), SITE(139703)); truthy(t222509) ? t222509 : Value(0.0); })); }); add(t222515, ({ const Value t222514 = ({ Value t222512; t222512 = ({ const Value t222513 = b_91001; if (t222513.none()) goto L222511; get(t222513, NM(169), SITE(139704)); }); L222511: t222512; }); truthy(t222514) ? t222514 : Value(0.0); })); }), ({ Value t222523 = ({ Value t222518 = ({ Value t222516 = get(self, NM(544), SITE(139705)); add(t222516, get(self, NM(3305), SITE(139706))); }); add(t222518, ({ const Value t222517 = get(own8_90953, NM(544), SITE(139707)); truthy(t222517) ? t222517 : Value(0.0); })); }); add(t222523, ({ const Value t222522 = ({ Value t222520; t222520 = ({ const Value t222521 = b_91001; if (t222521.none()) goto L222519; get(t222521, NM(544), SITE(139708)); }); L222519: t222520; }); truthy(t222522) ? t222522 : Value(0.0); })); }), ({ const Value t222524 = get(own8_90953, NM(535), SITE(139709)); truthy(t222524) ? t222524 : Value(0.0); }), Value(!!truthy(get(own8_90953, NM(533), SITE(139710)))), ({ const Value t222525 = get(own8_90953, NM(204), SITE(139711)); truthy(t222525) ? t222525 : Value(0.0); })}); }); set(self, NM(846), t222527, SITE(139712)); t222527; });
}
} else {
(void)({ const Value t222528 = null; set(self, NM(846), t222528, SITE(139713)); t222528; });
}
(void)({ const Value t222529 = get(A3_90950, NM(1667), SITE(139714)); invoke(t222529, NM(2221), SITE(139715), nullptr, uint32_t(0)); });
return undefined;
}
// function 133283
Value w15500(const Call& c) { (void)c;     Value q2_91018 = c[0]; 
return Value((equal(element(q2_91018, 0.0), TX(1851)) && !truthy(get(element(q2_91018, 3.0), NM(167), SITE(139826)))));
}
// function 133375
Value w15511(const Call& c) { (void)c;   Box* s2_91101 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_91101->v = Value(({ Value t222767 = s2_91101->v; double(i32(num(t222767)) ^ i32(double(int32_t(u32(num(s2_91101->v)) << (u32(13.0) & 31))))); })));
(void)(s2_91101->v = Value(({ Value t222768 = s2_91101->v; double(i32(num(t222768)) ^ i32(double(u32(num(s2_91101->v)) >> (u32(17.0) & 31)))); })));
(void)(s2_91101->v = Value(({ Value t222769 = s2_91101->v; double(i32(num(t222769)) ^ i32(double(int32_t(u32(num(s2_91101->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(s2_91101->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// h4 133501
double f15523(double q3_91208, Box* i_91198, Value seed2_91192) { 
double s2_91209 = (std::sin(({ double t222968 = ((num(add(i_91198->v, Value(1.0))) * 12.99) + (q3_91208 * 78.23)); (t222968 + (num(seed2_91192) * 3.7)); })) * 43758.5);
return (s2_91209 - std::floor(s2_91209));
}
// function 134735
Value w15635(const Call& c) { (void)c;     Value l2_91824 = c[0]; 
return Value(equal(get(l2_91824, NM(56), SITE(141803)), TX(180)));
}
// post 135031
Value w15691(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u0_92111 = c[0]; Value u1_92112 = c[1]; Value v_92113 = c[2]; Value t225369 = c[3]; if (t225369.undef()) t225369 = Value(1.6); Value w_92114 = t225369; Value t225370 = c[4]; if (t225370.undef()) t225370 = TX(1424); Value col_92115 = t225370; 
Value a2_92116 = ({ const Value t225371 = self; ({ const Value t225372[] = {u0_92111}; invoke(t225371, NM(13), SITE(142095), t225372, uint32_t(1)); }); }); const Value t225373 = listOf(get(get(self, NM(554), SITE(142096)), NM(188), SITE(142097))); Value vf_92117 = element(t225373, 1.0); Value vt_92118 = element(get(get(self, NM(554), SITE(142098)), NM(13), SITE(142099)), 1.0); Value fr_92119 = (truthy(get(get(self, NM(554), SITE(142102)), NM(268), SITE(142103))) ? element(get(get(self, NM(554), SITE(142100)), NM(268), SITE(142101)), 0.0) : Value(0.0));
double o_92120 = ({ double t225374 = (num(w_92114) * 0.5); (t225374 / num(get(self, NM(77), SITE(142104)))); }); double W8_92121 = (std::fabs(o_92120) + 0.3);
Value u_92122 = u1_92112; Value y_92123 = v_92113;
{ double i_92126 = 1.0;
for (; (i_92126 <= 240.0); (i_92126 = (i_92126 + 1.0))) {
{
Value n3_92127 = ({ const Value t225376[] = {a2_92116, v_92113, Value((i_92126 / 40.0))}; call(G.mix11_4122, undefined, t225376, uint32_t(3)); }); Value x_92128 = ({ const Value t225377[] = {u0_92111, u1_92112, Value((i_92126 / 40.0))}; call(G.mix11_4122, undefined, t225377, uint32_t(3)); });
(void)(u_92122 = x_92128);
(void)(y_92123 = n3_92127);
if ((({ Value t225381 = add(element(({ const Value t225378 = self; ({ const Value t225379[] = {Value(({ double t225380 = (num(n3_92127) - num(vf_92117)); (t225380 / (num(vt_92118) - num(vf_92117))); })), Value(1.0)}; invoke(t225378, NM(859), SITE(142105), t225379, uint32_t(2)); }); }), 0.0), fr_92119); less(t225381, add(x_92128, Value(W8_92121)), 3); }) || less(n3_92127, Value(60.0), 1))) {
break;
}
}
} }
if (((num(y_92123) - num(a2_92116)) < 6.0)) {
return undefined;
}
Value b_92124 = add(({ const Value t225382 = self; ({ const Value t225383[] = {Value((num(u0_92111) - o_92120))}; invoke(t225382, NM(13), SITE(142106), t225383, uint32_t(1)); }); }), Value(0.1)); Value d_92125 = add(({ const Value t225384 = self; ({ const Value t225385[] = {add(u0_92111, Value(o_92120))}; invoke(t225384, NM(13), SITE(142107), t225385, uint32_t(1)); }); }), Value(0.1));
(void)({ const Value t225386 = get(self, NM(633), SITE(142108)); ({ const Value t225387[] = {({ const Value t225388 = self; ({ const Value t225389[] = {listed({listed({Value((num(u0_92111) - o_92120)), b_92124, Value(true)}), listed({Value((num(u_92122) - o_92120)), y_92123, Value(true)}), listed({add(u_92122, Value(o_92120)), y_92123, Value(true)}), listed({add(u0_92111, Value(o_92120)), d_92125, Value(true)})})}; invoke(t225388, NM(221), SITE(142109), t225389, uint32_t(1)); }); }), col_92115}; invoke(t225386, NM(181), SITE(142110), t225387, uint32_t(2)); }); });
(void)({ const Value t225390 = get(self, NM(633), SITE(142111)); ({ const Value t225391[] = {({ const Value t225392 = self; ({ const Value t225393[] = {listed({listed({Value((num(u0_92111) - (o_92120 * 0.5))), add(b_92124, Value(0.2))}), listed({Value((num(u_92122) - (o_92120 * 0.5))), y_92123})}), Value(false)}; invoke(t225392, NM(221), SITE(142112), t225393, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.35)}; invoke(t225390, NM(183), SITE(142113), t225391, uint32_t(4)); }); });
return undefined;
}
// door 136053
Value w15759(const Call& c) { (void)c;     Value D9_92360 = c[0]; 
(void)({ const Value t226676 = D9_92360; ({ const Value t226677[] = {TX(13619), listed({Value(62.0), Value(38.0), Value(22.0)})}; invoke(t226676, NM(181), SITE(142734), t226677, uint32_t(2)); }); });
(void)({ const Value t226678 = D9_92360; ({ const Value t226679[] = {TX(13620), Value(0.3), listed({Value(140.0), Value(96.0), Value(62.0)}), Value(0.5)}; invoke(t226678, NM(183), SITE(142735), t226679, uint32_t(4)); }); });
(void)({ const Value t226680 = D9_92360; ({ const Value t226681[] = {TX(13619), Value(0.35), TX(1424), Value(0.8)}; invoke(t226680, NM(47), SITE(142736), t226681, uint32_t(4)); }); });
(void)({ const Value t226682 = D9_92360; ({ const Value t226683[] = {({ const Value t226684 = D9_92360; ({ const Value t226685[] = {Value(8.0), Value(11.0), Value(18.4), Value(15.6), Value(1.4)}; invoke(t226684, NM(82), SITE(142737), t226685, uint32_t(5)); }); }), TX(1424)}; invoke(t226682, NM(181), SITE(142738), t226683, uint32_t(2)); }); });
(void)({ const Value t226686 = D9_92360; ({ const Value t226687[] = {TX(13621), TX(1423), Value(0.85), Value(1.6)}; invoke(t226686, NM(181), SITE(142739), t226687, uint32_t(4)); }); });
(void)({ const Value t226688 = D9_92360; ({ const Value t226689[] = {TX(13622), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t226688, NM(181), SITE(142740), t226689, uint32_t(4)); }); });
(void)({ const Value t226690 = D9_92360; ({ const Value t226691[] = {TX(13623), Value(0.6), listed({Value(108.0), Value(113.0), Value(118.0)}), Value(0.55), Value(5.0)}; invoke(t226690, NM(183), SITE(142741), t226691, uint32_t(5)); }); });
(void)({ const Value t226692 = D9_92360; ({ const Value t226693[] = {TX(13624), listed({Value(21.0), Value(23.0), Value(25.0)}), Value(1.0), Value(3.0)}; invoke(t226692, NM(181), SITE(142742), t226693, uint32_t(4)); }); });
(void)({ const Value t226694 = D9_92360; ({ const Value t226695[] = {TX(13625), Value(0.5), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5), Value(3.0)}; invoke(t226694, NM(183), SITE(142743), t226695, uint32_t(5)); }); });
return undefined;
}
// ease7 136994
Value w15836(const Call& c) { Globals& G = *now_; (void)c;     Value x_92677 = c[0]; Value a2_92678 = c[1]; Value b_92679 = c[2]; 
(void)(x_92677 = ({ const Value t227937[] = {Value(({ double t227938 = (num(x_92677) - num(a2_92678)); (t227938 / (num(b_92679) - num(a2_92678))); }))}; call(G.clamp15_4170, undefined, t227937, uint32_t(1)); }));
return Value(({ double t227940 = ({ Value t227939 = x_92677; (num(t227939) * num(x_92677)); }); (t227940 * (3.0 - (2.0 * num(x_92677)))); }));
}
// function 137116
Value w15850(const Call& c) { (void)c;     Value v_92750 = c[0]; 
return Value((num(v_92750) * 0.4));
}
// clamp17 137361
Value w15859(const Call& c) { (void)c;     Value x_92767 = c[0]; Value t228134 = c[1]; if (t228134.undef()) t228134 = Value(0.0); Value a2_92768 = t228134; Value t228135 = c[2]; if (t228135.undef()) t228135 = Value(1.0); Value b_92769 = t228135; 
return (less(x_92767, a2_92768, 0) ? a2_92768 : (less(x_92767, b_92769, 1) ? b_92769 : x_92767));
}
// fx 138054
Value w15931(const Call& c) { Globals& G = *now_; (void)c;     Value f3_93080 = c[0]; Value r_93081 = c[1]; 
return ({ Value t228820 = G.Fx_4249; add(t228820, Value(({ double t228819 = ({ double t228818 = (num(f3_93080) * G.Fc_4252); (t228818 - (num(r_93081) * G.Fs_4253)); }); (t228819 * num(G.Fk_4251)); }))); });
}
// hit 138579
Value w15961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_93192 = c[0]; 
if (truthy(({ const Value t229180 = get(self, NM(75), SITE(144582)); !truthy(t229180) ? t229180 : Value((std::fabs(({ Value t229179 = get(self, NM(75), SITE(144583)); (num(t229179) - num(get(self, NM(532), SITE(144584)))); })) < 6.0)); }))) {
(void)({ const Value t229181 = get(self, NM(75), SITE(144585)); set(self, NM(532), t229181, SITE(144586)); t229181; });
}
bool bike2_93193 = equal(get(self, NM(56), SITE(144587)), TX(1226));
(void)({ const Value t229184 = ({ Obj* t229182 = object(7); copyInto(t229182, ({ const Value t229183[] = {kmh_93192, get(self, NM(56), SITE(144588))}; call(G.blow_3478, undefined, t229183, uint32_t(2)); })); t229182->put(NM(2895), Value(0.0)); t229182->put(NM(106), listed({call(G.bi_3465, undefined, nullptr, uint32_t(0)), call(G.bi_3465, undefined, nullptr, uint32_t(0)), call(G.bi_3465, undefined, nullptr, uint32_t(0)), call(G.bi_3465, undefined, nullptr, uint32_t(0)), call(G.bi_3465, undefined, nullptr, uint32_t(0)), call(G.bi_3465, undefined, nullptr, uint32_t(0))})); t229182->put(NM(2951), Value(false)); t229182->put(NM(764), Value(false)); t229182->put(NM(596), Value((-1.0))); t229182->put(NM(857), Value((bike2_93193 || equal(get(self, NM(56), SITE(144589)), TX(3888))))); Value{t229182}; }); set(self, NM(1981), t229184, SITE(144590)); t229184; });
if (truthy(({ const bool t229185 = bike2_93193; !t229185 ? Value(t229185) : get(get(self, NM(1981), SITE(144591)), NM(1947), SITE(144592)); }))) {
(void)({ const Value t229186 = self; invoke(t229186, NM(3450), SITE(144593), nullptr, uint32_t(0)); });
}
return undefined;
}
// front 140067
Value w16054(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93919 = c[0]; Value v_93920 = c[1]; 
if ((!truthy(get(self, NM(422), SITE(146652))) || !truthy(get(self, NM(3158), SITE(146653))))) {
return undefined;
}
Value k_93921 = get(v_93920, NM(135), SITE(146654)); Value y_93922 = get(v_93920, NM(8), SITE(146655)); Value K_93923 = get(self, NM(988), SITE(146656));
(void)({ const Value t231642 = x_93919; invoke(t231642, NM(31), SITE(146657), nullptr, uint32_t(0)); });
(void)({ const Value t231643 = TX(82); set(x_93919, NM(156), t231643, SITE(146658)); t231643; });
if (less(get(self, NM(1206), SITE(146659)), Value(0.02), 1)) {
(void)({ const Value t231644 = self; ({ const Value t231645[] = {x_93919, v_93920}; invoke(t231644, NM(3486), SITE(146660), t231645, uint32_t(2)); }); });
}
(void)({ const Value t231646 = self; ({ const Value t231647[] = {x_93919, v_93920, Value(1.0)}; invoke(t231646, NM(2951), SITE(146661), t231647, uint32_t(3)); }); });
{ double i_93924 = 0.0;
for (; ({ double t231649 = i_93924; less(Value(t231649), lengthOf(get(self, NM(129), SITE(146662)), SITE(146663)), 0); }); (i_93924 = (i_93924 + 1.0))) {
if (truthy(({ const Value t231654 = get(({ Value t231650 = get(self, NM(129), SITE(146664)); element(t231650, i_93924); }), NM(2470), SITE(146665)); !truthy(t231654) ? t231654 : ({ const Value t231651 = self; ({ const Value t231652[] = {({ Value t231653 = get(self, NM(129), SITE(146666)); element(t231653, i_93924); })}; invoke(t231651, NM(3487), SITE(146667), t231652, uint32_t(1)); }); }); }))) {
(void)({ const Value t231655 = self; ({ const Value t231656[] = {x_93919, v_93920, ({ Value t231657 = get(self, NM(129), SITE(146668)); element(t231657, i_93924); })}; invoke(t231655, NM(852), SITE(146669), t231656, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t231658 = less(get(self, NM(3428), SITE(146670)), Value(0.02), 1); !t231658 ? Value(t231658) : get(self, NM(851), SITE(146671)); }))) {
(void)({ const Value t231659 = self; ({ const Value t231660[] = {x_93919, ({ const Value t231661 = v_93920; ({ const Value t231662[] = {get(self, NM(222), SITE(146672))}; invoke(t231661, NM(83), SITE(146673), t231662, uint32_t(1)); }); }), y_93922, k_93921}; invoke(t231659, NM(3488), SITE(146674), t231660, uint32_t(4)); }); });
}
{ double i_93925 = 0.0;
for (; ({ double t231664 = i_93925; less(Value(t231664), lengthOf(get(self, NM(129), SITE(146675)), SITE(146676)), 0); }); (i_93925 = (i_93925 + 1.0))) {
if (truthy(({ const Value t231669 = get(({ Value t231665 = get(self, NM(129), SITE(146677)); element(t231665, i_93925); }), NM(2470), SITE(146678)); !truthy(t231669) ? t231669 : Value(!truthy(({ const Value t231666 = self; ({ const Value t231667[] = {({ Value t231668 = get(self, NM(129), SITE(146679)); element(t231668, i_93925); })}; invoke(t231666, NM(3487), SITE(146680), t231667, uint32_t(1)); }); }))); }))) {
(void)({ const Value t231670 = self; ({ const Value t231671[] = {x_93919, v_93920, ({ Value t231672 = get(self, NM(129), SITE(146681)); element(t231672, i_93925); })}; invoke(t231670, NM(852), SITE(146682), t231671, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t231673 = get(self, NM(2240), SITE(146683)); !truthy(t231673) ? t231673 : get(self, NM(1405), SITE(146684)); }))) {
{
const Value t231674 = listOf(get(self, NM(1405), SITE(146685))); Value a2_93926 = element(t231674, 0.0); Value b_93927 = element(t231674, 1.0); Value c2_93928 = element(t231674, 2.0); Value d_93929 = element(t231674, 3.0); Value X_93930 = ({ const Value t231675 = v_93920; ({ const Value t231676[] = {a2_93926}; invoke(t231675, NM(83), SITE(146686), t231676, uint32_t(1)); }); }); double Y_93931 = (num(y_93922) - (num(b_93927) * num(k_93921))); Value U2_93932 = ({ const Value t231677 = v_93920; ({ const Value t231678[] = {c2_93928}; invoke(t231677, NM(83), SITE(146687), t231678, uint32_t(1)); }); }); double W8_93933 = (num(y_93922) - (num(d_93929) * num(k_93921))); double w_93934 = (0.2 * num(k_93921)); Value G16_93935 = ({ const Value t231679 = x_93919; ({ const Value t231680[] = {X_93930, Value(Y_93931), U2_93932, Value(W8_93933)}; invoke(t231679, NM(265), SITE(146688), t231680, uint32_t(4)); }); });
(void)({ const Value t231681 = G16_93935; ({ const Value t231682[] = {Value(0.0), TX(13762)}; invoke(t231681, NM(43), SITE(146689), t231682, uint32_t(2)); }); });
(void)({ const Value t231683 = G16_93935; ({ const Value t231684[] = {Value(1.0), TX(13763)}; invoke(t231683, NM(43), SITE(146690), t231684, uint32_t(2)); }); });
(void)({ const Value t231685 = G16_93935; set(x_93919, NM(25), t231685, SITE(146691)); t231685; });
(void)({ const Value t231686 = x_93919; invoke(t231686, NM(159), SITE(146692), nullptr, uint32_t(0)); });
(void)({ const Value t231687 = x_93919; ({ const Value t231688[] = {X_93930, Value((Y_93931 - (0.02 * num(k_93921))))}; invoke(t231687, NM(166), SITE(146693), t231688, uint32_t(2)); }); });
(void)({ const Value t231689 = x_93919; ({ const Value t231690[] = {U2_93932, Value((W8_93933 - w_93934))}; invoke(t231689, NM(165), SITE(146694), t231690, uint32_t(2)); }); });
(void)({ const Value t231691 = x_93919; ({ const Value t231692[] = {U2_93932, Value((W8_93933 + w_93934))}; invoke(t231691, NM(165), SITE(146695), t231692, uint32_t(2)); }); });
(void)({ const Value t231693 = x_93919; ({ const Value t231694[] = {X_93930, Value((Y_93931 + (0.02 * num(k_93921))))}; invoke(t231693, NM(165), SITE(146696), t231694, uint32_t(2)); }); });
(void)({ const Value t231695 = x_93919; invoke(t231695, NM(164), SITE(146697), nullptr, uint32_t(0)); });
(void)({ const Value t231696 = x_93919; invoke(t231696, NM(161), SITE(146698), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t231697 = self; ({ const Value t231698[] = {x_93919, v_93920}; invoke(t231697, NM(199), SITE(146699), t231698, uint32_t(2)); }); });
(void)({ const Value t231699 = self; ({ const Value t231700[] = {x_93919, v_93920}; invoke(t231699, NM(3348), SITE(146700), t231700, uint32_t(2)); }); });
(void)({ const Value t231701 = x_93919; invoke(t231701, NM(38), SITE(146701), nullptr, uint32_t(0)); });
return undefined;
}
// at 140539
Value w16085(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94200 = c[0]; Value q2_94201 = c[1]; Value x_94202 = c[2]; Value side7_94203 = c[3]; Value up6_94204 = c[4]; 
return ({ const Value t232400 = get(A3_94200, NM(1432), SITE(147343)); ({ const Value t232401[] = {add(get(q2_94201, NM(53), SITE(147344)), x_94202), add(({ const Value t232402 = get(q2_94201, NM(84), SITE(147345)); truthy(t232402) ? t232402 : Value(0.0); }), side7_94203), up6_94204}; invoke(t232400, NM(826), SITE(147346), t232401, uint32_t(3)); }); });
}
// function 141049
Value w16135(const Call& c) { (void)c;   const Value r_94510 = c.fn->held_()[0]; const Value l_94509 = c.fn->held_()[1];  Value v_94511 = c[0]; const Value t233003 = listOf(c[1]); Value a2_94512 = element(t233003, 0.0); Value b_94513 = element(t233003, 1.0); Value top2_94514 = element(t233003, 2.0); 
return ((less(a2_94512, r_94510, 0) && less(b_94513, l_94509, 1)) ? Value(Jmin(num(v_94511), num(top2_94514))) : v_94511);
}
// gate3 141431
Value f16175(Value m3_94731, Value c2_94732, Value name_94733, Value dash_94734, Value X_94690, Value w_94658, Value x_94657, Value sky2_94678, Value ve_94694, double foot8_94719, Value wide4_94664, Value h4_94659, Value lane3_94692, Value f3_94663, Value t_94654, double eye4_94689, double k_94688) { Globals& G = *now_; 
double p_94735 = f16172(m3_94731, eye4_94689, k_94688);
if (((p_94735 < (-60.0)) || less(Value(p_94735), add(w_94658, Value(60.0)), 1))) {
return undefined;
}
(void)({ const Value t234049 = c2_94732; set(x_94657, NM(158), t234049, SITE(148984)); t234049; });
(void)({ const double t234050 = 1.5; set(x_94657, NM(162), Value(t234050), SITE(148985)); t234050; });
(void)({ const Value t234051 = x_94657; ({ const Value t234052[] = {({ const Value t234053 = dash_94734; truthy(t234053) ? t234053 : Value(array()); })}; invoke(t234051, NM(1124), SITE(148986), t234052, uint32_t(1)); }); });
(void)({ const Value t234054 = x_94657; invoke(t234054, NM(159), SITE(148987), nullptr, uint32_t(0)); });
(void)({ const Value t234055 = x_94657; ({ const Value t234056[] = {Value(p_94735), sky2_94678}; invoke(t234055, NM(166), SITE(148988), t234056, uint32_t(2)); }); });
(void)({ const Value t234057 = x_94657; ({ const Value t234058[] = {Value(p_94735), (truthy(ve_94694) ? Value(foot8_94719) : (truthy(wide4_94664) ? Value(Jmin(num(h4_94659), num(add(element(lane3_94692, 1.0), Value(24.0))))) : h4_94659))}; invoke(t234057, NM(165), SITE(148989), t234058, uint32_t(2)); }); });
(void)({ const Value t234059 = x_94657; invoke(t234059, NM(163), SITE(148990), nullptr, uint32_t(0)); });
(void)({ const Value t234060 = x_94657; ({ const Value t234061[] = {Value(array())}; invoke(t234060, NM(1124), SITE(148991), t234061, uint32_t(1)); }); });
if (truthy(({ const Value t234064 = ({ const Value t234062 = wide4_94664; !truthy(t234062) ? t234062 : Value((((p_94735 + 5.0) < (num(get(f3_94663, NM(3529), SITE(148992))) - 8.0)) || ((p_94735 + 40.0) > ((num(w_94658) - num(get(f3_94663, NM(3530), SITE(148993)))) + 8.0)))); }); truthy(t234064) ? t234064 : Value(((!truthy(m3_94731) && equal(get(t_94654, NM(1755), SITE(148994)), Value(0.0))) && ({ Value t234063 = get(t_94654, NM(2396), SITE(148995)); !equal(t234063, ({ 0.0; undefined; })); }))); }))) {
return undefined;
}
(void)({ const Value t234066 = ({ const Value t234065[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t234065, uint32_t(2)); }); set(x_94657, NM(24), t234066, SITE(148996)); t234066; });
if (truthy(ve_94694)) {
(void)({ const Value t234067 = ve_94694; ({ const Value t234068[] = {x_94657, name_94733, Value((p_94735 + 5.0)), add(sky2_94678, Value(10.0)), get(G.C_30, NM(37), SITE(148997))}; invoke(t234067, NM(37), SITE(148998), t234068, uint32_t(5)); }); });
} else {
{
(void)({ const Value t234069 = get(G.C_30, NM(857), SITE(148999)); set(x_94657, NM(25), t234069, SITE(149000)); t234069; });
(void)({ const Value t234070 = x_94657; ({ const Value t234071[] = {name_94733, Value((p_94735 + 5.0)), add(sky2_94678, Value(10.0))}; invoke(t234070, NM(29), SITE(149001), t234071, uint32_t(3)); }); });
}
}
return undefined;
}
// floor 141560
Value w16176(const Call& c) { (void)c;   const Value f3_94663 = c.fn->held_()[0];   
return Value((truthy(get(f3_94663, NM(1971), SITE(149002))) ? 0.797 : 0.715));
}
// function 141640
Value w16184(const Call& c) { (void)c;   const Value air_94794 = c.fn->held_()[0]; const Value x_94787 = c.fn->held_()[1]; const Value FIN_94791 = c.fn->held_()[2]; const Value end_94790 = c.fn->held_()[3]; const double P14_94796 = num(c.fn->held_()[4]); const double W8_94797 = num(c.fn->held_()[5]);  Value y_94808 = c[0]; Value l_94809 = c[1]; 
(void)({ const Value t234186 = (truthy(air_94794) ? TX(13809) : TX(333)); set(x_94787, NM(25), t234186, SITE(149118)); t234186; });
(void)({ const Value t234187 = x_94787; ({ const Value t234188[] = {Value(f16182(Value(0.0), P14_94796, FIN_94791, end_94790, W8_94797)), y_94808, Value(({ double t234189 = f16182(FIN_94791, P14_94796, FIN_94791, end_94790, W8_94797); (t234189 - f16182(Value(0.0), P14_94796, FIN_94791, end_94790, W8_94797)); })), Value(1.0)}; invoke(t234187, NM(44), SITE(149119), t234188, uint32_t(4)); }); });
{ double p_94810 = f16182(FIN_94791, P14_94796, FIN_94791, end_94790, W8_94797);
for (; ({ double t234191 = p_94810; (t234191 < f16182(end_94790, P14_94796, FIN_94791, end_94790, W8_94797)); }); (void)(p_94810 = (p_94810 + 7.0))) {
(void)({ const Value t234192 = x_94787; ({ const Value t234193[] = {Value(p_94810), y_94808, Value(3.0), Value(1.0)}; invoke(t234192, NM(44), SITE(149120), t234193, uint32_t(4)); }); });
} }
return undefined;
}
// function 141871
Value w16204(const Call& c) { (void)c;     Value h4_94876 = c[0]; 
return element(h4_94876, 0.0);
}
// expect 142641
Value w16305(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95116 = c[0]; 
return ({ const bool t235045 = ({ Value t235043 = get(c2_95116, NM(2645), SITE(149976)); less(t235043, Value(G.RUN4_4366), 0); }); !t235045 ? Value(t235045) : Value(({ Value t235044 = get(get(get(c2_95116, NM(939), SITE(149977)), NM(2341), SITE(149978)), NM(932), SITE(149979)); double(i32(num(t235044)) | i32(num(get(get(c2_95116, NM(939), SITE(149980)), NM(2069), SITE(149981))))); })); });
}
// function 143406
Value w16384(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_95347 = c.fn->held_()[0];  Value x_95350 = c[0]; 
if (!truthy(x_95350)) {
(void)({ const Value t236191 = get(self, NM(2955), SITE(151058)); ({ const Value t236192[] = {id_95347}; invoke(t236191, NM(496), SITE(151059), t236192, uint32_t(1)); }); });
}
return x_95350;
}
// function 143693
Value w16431(const Call& c) { (void)c;     Value e_95469 = c[0]; 
return Value((({ Value t236711 = ({ const Value t236707 = get(e_95469, NM(1619), SITE(151509)); truthy(t236707) ? t236707 : ({ const Value t236705 = e_95469; ({ const Value t236706[] = {TX(57)}; invoke(t236705, NM(53), SITE(151510), t236706, uint32_t(1)); }); }); }); (num(t236711) * num(({ Value t236710 = ({ Value t236709 = ({ Value t236708 = get(e_95469, NM(3664), SITE(151511)); add(t236708, get(e_95469, NM(3663), SITE(151512))); }); add(t236709, Value((0.3 * num(get(e_95469, NM(263), SITE(151513)))))); }); add(t236710, Value((0.3 * num(get(e_95469, NM(326), SITE(151514)))))); }))); }) * 0.35));
}
// function 143701
Value w16439(const Call& c) { Globals& G = *now_; (void)c;     Value e_95477 = c[0]; 
return Value((({ double t236788 = ({ Value t236785 = ({ Value t236782 = ({ const Value t236780[] = {e_95477, TX(2022), TX(6573)}; call(G.at12_4388, undefined, t236780, uint32_t(3)); }); add(t236782, Value((0.6 * num(({ const Value t236781[] = {e_95477, TX(166), TX(14003)}; call(G.at12_4388, undefined, t236781, uint32_t(3)); }))))); }); (num(t236785) * num(({ const Value t236783 = e_95477; ({ const Value t236784[] = {Value(2.0), Value(8.0)}; invoke(t236783, NM(377), SITE(151549), t236784, uint32_t(2)); }); }))); }); (t236788 * num(({ const Value t236786 = e_95477; ({ const Value t236787[] = {Value(85.0), Value(215.0), Value(8.0)}; invoke(t236786, NM(395), SITE(151550), t236787, uint32_t(3)); }); }))); }) * 0.5));
}
// function 143827
Value w16555(const Call& c) { Globals& G = *now_; (void)c;     Value e_95593 = c[0]; 
return Value((({ double t237638 = ({ double t237635 = ({ Value t237632 = ({ Value t237631 = ({ const Value t237628 = e_95593; ({ const Value t237629[] = {Value(2200.0)}; invoke(t237628, NM(197), SITE(151941), t237629, uint32_t(1)); }); }); add(t237631, Value((0.3 * num(({ const Value t237630[] = {e_95593, TX(1907), TX(1908)}; call(G.at12_4388, undefined, t237630, uint32_t(3)); }))))); }); (num(t237632) * ((!equal(get(e_95593, NM(78), SITE(151942)), TX(34)) && equal(get(e_95593, NM(1900), SITE(151943)), Value(0.0))) ? 0.0 : 1.0)); }); (t237635 * num(({ const Value t237633 = e_95593; ({ const Value t237634[] = {Value(4.0), Value(10.0)}; invoke(t237633, NM(377), SITE(151944), t237634, uint32_t(2)); }); }))); }); (t237638 * num(({ const Value t237636 = e_95593; ({ const Value t237637[] = {Value(265.0), Value(112.0)}; invoke(t237636, NM(395), SITE(151945), t237637, uint32_t(2)); }); }))); }) * 0.35));
}
// function 143828
Value w16556(const Call& c) { Globals& G = *now_; (void)c;     Value e_95594 = c[0]; 
return Value(({ Value t237642 = ({ const Value t237639 = e_95594; ({ const Value t237640[] = {TX(14052), Value(1600.0)}; invoke(t237639, NM(2192), SITE(151946), t237640, uint32_t(2)); }); }); (num(t237642) * num(({ const Value t237641[] = {e_95594}; call(G.work_4391, undefined, t237641, uint32_t(1)); }))); }));
}
// function 143971
Value w16639(const Call& c) { (void)c;     Value e_95685 = c[0]; 
return Value((({ double t238043 = ({ double t238042 = ({ Value t238039 = ({ const Value t238035 = e_95685; ({ const Value t238036[] = {TX(205), TX(155), TX(14004)}; invoke(t238035, NM(53), SITE(152134), t238036, uint32_t(3)); }); }); (num(t238039) * num(({ const Value t238037 = e_95685; ({ const Value t238038[] = {Value((-5.0)), Value(1.0)}; invoke(t238037, NM(377), SITE(152135), t238038, uint32_t(2)); }); }))); }); (t238042 * num(({ const Value t238040 = e_95685; ({ const Value t238041[] = {Value(50.0), Value(200.0)}; invoke(t238040, NM(395), SITE(152136), t238041, uint32_t(2)); }); }))); }); (t238043 * double(less(get(e_95685, NM(182), SITE(152137)), Value(2200.0), 0))); }) * 1.5));
}
// function 143979
Value w16647(const Call& c) { (void)c;     Value e_95693 = c[0]; 
return Value(({ double t238115 = ({ double t238114 = ({ double t238111 = ({ double t238108 = (truthy(({ const Value t238104 = e_95693; ({ const Value t238105[] = {TX(155)}; invoke(t238104, NM(53), SITE(152165), t238105, uint32_t(1)); }); })) ? 0.15 : 1.0); (t238108 * num(({ const Value t238106 = e_95693; ({ const Value t238107[] = {TX(205), TX(14004)}; invoke(t238106, NM(53), SITE(152166), t238107, uint32_t(2)); }); }))); }); (t238111 * num(({ const Value t238109 = e_95693; ({ const Value t238110[] = {Value((-2.0)), Value(4.0)}; invoke(t238109, NM(377), SITE(152167), t238110, uint32_t(2)); }); }))); }); (t238114 * num(({ const Value t238112 = e_95693; ({ const Value t238113[] = {Value(70.0), Value(225.0)}; invoke(t238112, NM(395), SITE(152168), t238113, uint32_t(2)); }); }))); }); (t238115 * (truthy(get(e_95693, NM(3092), SITE(152169))) ? 1.1 : 0.8)); }));
}
// function 143997
Value w16665(const Call& c) { (void)c;     Value e_95711 = c[0]; 
return Value(({ double t238249 = ({ double t238246 = ({ bool t238243 = less(get(e_95711, NM(182), SITE(152235)), Value(1750.0), 1); (double(t238243) * num(({ const Value t238241 = e_95711; ({ const Value t238242[] = {TX(14006)}; invoke(t238241, NM(53), SITE(152236), t238242, uint32_t(1)); }); }))); }); (t238246 * num(({ const Value t238244 = e_95711; ({ const Value t238245[] = {Value(0.0), Value(5.0)}; invoke(t238244, NM(377), SITE(152237), t238245, uint32_t(2)); }); }))); }); (t238249 * num(({ const Value t238247 = e_95711; ({ const Value t238248[] = {Value(105.0), Value(205.0)}; invoke(t238247, NM(395), SITE(152238), t238248, uint32_t(2)); }); }))); }));
}
// function 144045
Value w16710(const Call& c) { (void)c;     Value e_95756 = c[0]; 
return Value((({ Value t238554 = ({ const Value t238550 = e_95756; ({ const Value t238551[] = {TX(182), TX(1799), TX(7992)}; invoke(t238550, NM(53), SITE(152407), t238551, uint32_t(3)); }); }); (num(t238554) * num(({ const Value t238552 = e_95756; ({ const Value t238553[] = {Value((-1.0)), Value(4.0)}; invoke(t238552, NM(377), SITE(152408), t238553, uint32_t(2)); }); }))); }) * 0.9));
}
// play 144836
Value w16870(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_96163 = c[0]; 
return ({ const Value t240321 = self; ({ const Value t240322[] = {q2_96163}; invoke(t240321, NM(226), SITE(153896), t240322, uint32_t(1)); }); });
}
// function 145201
Value w16906(const Call& c) { (void)c;   const Value H6_96311 = c.fn->held_()[0];  Value k2_96323 = c[0]; 
return element(H6_96311, k2_96323);
}
// decode 145354
Value w16932(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_96384 = c[0]; 
Value c2_96385 = get(self, NM(1991), SITE(154695));
return ({ const Value t241182 = ({ const Value t241180 = ({ const Value t241178 = self; ({ const Value t241179[] = {id_96384}; invoke(t241178, NM(1208), SITE(154696), t241179, uint32_t(1)); }); }); ({ const Value t241181[] = {Value(function(w16933, "", 1, {c2_96385}, 2))}; invoke(t241180, NM(1219), SITE(154697), t241181, uint32_t(1)); }); }); ({ const Value t241183[] = {Value(function(w16935, "", 0, {}, 2))}; invoke(t241182, NM(2596), SITE(154698), t241183, uint32_t(1)); }); });
}
// chain 145368
Value w16938(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_96390 = get(get(self, NM(182), SITE(154714)), NM(1991), SITE(154715));
if (equal(c2_96390, get(self, NM(1991), SITE(154716)))) {
{
if (({ Value t241200 = get(self, NM(3727), SITE(154717)); !equal(t241200, get(self, NM(78), SITE(154718))); })) {
(void)({ const Value t241201 = self; invoke(t241201, NM(537), SITE(154719), nullptr, uint32_t(0)); });
}
return undefined;
}
}
(void)({ const Value t241202 = c2_96390; set(self, NM(1991), t241202, SITE(154720)); t241202; });
(void)({ const Value t241203 = Value(object()); set(self, NM(289), t241203, SITE(154721)); t241203; });
for (Walk t241204(get(self, NM(1358), SITE(154722))); t241204.next();) { Value v_96396 = t241204.now();
(void)({ const Value t241205 = null; set(v_96396, NM(627), t241205, SITE(154723)); t241205; });
}
Value m3_96391 = get(self, NM(939), SITE(154724));
if (truthy(({ Value t241207; t241207 = ({ const Value t241208 = m3_96391; if (t241208.none()) goto L241206; get(t241208, NM(627), SITE(154725)); }); L241206: t241207; }))) {
{
(void)({ const bool t241209 = true; set(m3_96391, NM(2131), Value(t241209), SITE(154726)); t241209; });
(void)({ const Value t241214 = made(SHAPE(2333), {get(m3_96391, NM(135), SITE(154727)), ({ const Value t241210[] = {Value(({ Value t241212 = ({ Value t241211 = get(m3_96391, NM(53), SITE(154728)); add(t241211, get(self, NM(122), SITE(154729))); }); (num(t241212) - num(get(m3_96391, NM(3724), SITE(154730)))); })), Value(0.0), Value((num(get(({ Value t241213 = get(self, NM(3707), SITE(154731)); element(t241213, get(m3_96391, NM(135), SITE(154732))); }), NM(77), SITE(154733))) - 6.0))}; call(G.lim5_4420, undefined, t241210, uint32_t(3)); }), Value(true)}); set(self, NM(939), t241214, SITE(154734)); t241214; });
}
}

(void)({ const Value t241215 = f16939(Value(0.0), c2_96390); set(self, NM(924), t241215, SITE(154735)); t241215; });
Value top2_96395 = ({ const Value t241216 = c2_96390; invoke(t241216, NM(3636), SITE(154736), nullptr, uint32_t(0)); });
(void)({ const double t241217 = (-10.0); set(get(top2_96395, NM(3637), SITE(154737)), NM(495), Value(t241217), SITE(154738)); t241217; });
(void)({ const double t241218 = 8.0; set(get(top2_96395, NM(658), SITE(154739)), NM(495), Value(t241218), SITE(154740)); t241218; });
(void)({ const double t241219 = 8.0; set(get(top2_96395, NM(1864), SITE(154741)), NM(495), Value(t241219), SITE(154742)); t241219; });
(void)({ const double t241220 = 0.004; set(get(top2_96395, NM(3638), SITE(154743)), NM(495), Value(t241220), SITE(154744)); t241220; });
(void)({ const double t241221 = 0.2; set(get(top2_96395, NM(3639), SITE(154745)), NM(495), Value(t241221), SITE(154746)); t241221; });
(void)({ const Value t241222 = f16940(TX(13996), Value(16000.0), undefined, c2_96390); set(self, NM(284), t241222, SITE(154747)); t241222; });
(void)({ const Value t241223 = get(self, NM(284), SITE(154748)); ({ const Value t241224[] = {top2_96395}; invoke(t241223, NM(3635), SITE(154749), t241224, uint32_t(1)); }); });
(void)({ const Value t241225 = top2_96395; ({ const Value t241226[] = {get(self, NM(924), SITE(154750))}; invoke(t241225, NM(3635), SITE(154751), t241226, uint32_t(1)); }); });
(void)({ const Value t241227 = get(self, NM(924), SITE(154752)); ({ const Value t241228[] = {get(c2_96390, NM(3633), SITE(154753))}; invoke(t241227, NM(3635), SITE(154754), t241228, uint32_t(1)); }); });
(void)({ const Value t241229 = f16939(Value(1.0), c2_96390); set(self, NM(2151), t241229, SITE(154755)); t241229; });
(void)({ const Value t241230 = get(self, NM(2151), SITE(154756)); ({ const Value t241231[] = {get(self, NM(284), SITE(154757))}; invoke(t241230, NM(3635), SITE(154758), t241231, uint32_t(1)); }); });
(void)({ const Value t241232 = f16939(Value(1.0), c2_96390); set(self, NM(787), t241232, SITE(154759)); t241232; });
(void)({ const Value t241233 = f16940(TX(14116), Value(560.0), Value(2.4), c2_96390); set(self, NM(3728), t241233, SITE(154760)); t241233; });
(void)({ const double t241234 = 5.0; set(get(get(self, NM(3728), SITE(154761)), NM(627), SITE(154762)), NM(495), Value(t241234), SITE(154763)); t241234; });
(void)({ const Value t241235 = f16940(TX(14116), Value(2700.0), Value(2.0), c2_96390); set(self, NM(3729), t241235, SITE(154764)); t241235; });
(void)({ const double t241236 = 7.0; set(get(get(self, NM(3729), SITE(154765)), NM(627), SITE(154766)), NM(495), Value(t241236), SITE(154767)); t241236; });
(void)({ const Value t241237 = f16940(TX(14117), Value(8000.0), Value(1.6), c2_96390); set(self, NM(3730), t241237, SITE(154768)); t241237; });
(void)({ const Value t241238 = f16939(Value(0.16), c2_96390); set(self, NM(3731), t241238, SITE(154769)); t241238; });
(void)({ const Value t241239 = f16940(TX(13997), Value(300.0), Value(0.8), c2_96390); set(self, NM(3732), t241239, SITE(154770)); t241239; });
(void)({ const Value t241240 = f16940(TX(13997), Value(240.0), undefined, c2_96390); set(self, NM(3733), t241240, SITE(154771)); t241240; });
(void)({ const Value t241242 = ({ const Value t241241 = c2_96390; invoke(t241241, NM(3734), SITE(154772), nullptr, uint32_t(0)); }); set(self, NM(1307), t241242, SITE(154773)); t241242; });
(void)({ const Value t241243 = f16940(TX(14116), Value(1300.0), Value(0.9), c2_96390); set(self, NM(3735), t241243, SITE(154774)); t241243; });
(void)({ const Value t241244 = f16940(TX(13996), Value(4500.0), Value(0.8), c2_96390); set(self, NM(3736), t241244, SITE(154775)); t241244; });
(void)({ const Value t241245 = f16940(TX(13996), Value(5200.0), undefined, c2_96390); set(self, NM(3737), t241245, SITE(154776)); t241245; });
(void)({ const Value t241246 = f16939(Value(1.0), c2_96390); set(self, NM(1056), t241246, SITE(154777)); t241246; });
(void)({ const Value t241247 = f16939(Value(0.0), c2_96390); set(self, NM(371), t241247, SITE(154778)); t241247; });
(void)({ const Value t241248 = f16939(Value(0.16), c2_96390); set(self, NM(3678), t241248, SITE(154779)); t241248; });
(void)({ const Value t241249 = get(self, NM(787), SITE(154780)); ({ const Value t241250[] = {get(self, NM(3732), SITE(154781))}; invoke(t241249, NM(3635), SITE(154782), t241250, uint32_t(1)); }); });
(void)({ const Value t241251 = get(self, NM(3732), SITE(154783)); ({ const Value t241252[] = {get(self, NM(1307), SITE(154784))}; invoke(t241251, NM(3635), SITE(154785), t241252, uint32_t(1)); }); });
(void)({ const Value t241253 = get(self, NM(1307), SITE(154786)); ({ const Value t241254[] = {get(self, NM(3733), SITE(154787))}; invoke(t241253, NM(3635), SITE(154788), t241254, uint32_t(1)); }); });
(void)({ const Value t241255 = get(self, NM(3733), SITE(154789)); ({ const Value t241256[] = {get(self, NM(3728), SITE(154790))}; invoke(t241255, NM(3635), SITE(154791), t241256, uint32_t(1)); }); });
(void)({ const Value t241257 = get(self, NM(3728), SITE(154792)); ({ const Value t241258[] = {get(self, NM(3735), SITE(154793))}; invoke(t241257, NM(3635), SITE(154794), t241258, uint32_t(1)); }); });
(void)({ const Value t241259 = get(self, NM(3735), SITE(154795)); ({ const Value t241260[] = {get(self, NM(3729), SITE(154796))}; invoke(t241259, NM(3635), SITE(154797), t241260, uint32_t(1)); }); });
(void)({ const Value t241261 = get(self, NM(3729), SITE(154798)); ({ const Value t241262[] = {get(self, NM(3736), SITE(154799))}; invoke(t241261, NM(3635), SITE(154800), t241262, uint32_t(1)); }); });
(void)({ const Value t241263 = get(self, NM(3736), SITE(154801)); ({ const Value t241264[] = {get(self, NM(3737), SITE(154802))}; invoke(t241263, NM(3635), SITE(154803), t241264, uint32_t(1)); }); });
(void)({ const Value t241265 = get(self, NM(3737), SITE(154804)); ({ const Value t241266[] = {get(self, NM(1056), SITE(154805))}; invoke(t241265, NM(3635), SITE(154806), t241266, uint32_t(1)); }); });
(void)({ const Value t241267 = get(self, NM(3735), SITE(154807)); ({ const Value t241268[] = {get(self, NM(3730), SITE(154808))}; invoke(t241267, NM(3635), SITE(154809), t241268, uint32_t(1)); }); });
(void)({ const Value t241269 = get(self, NM(3730), SITE(154810)); ({ const Value t241270[] = {get(self, NM(3731), SITE(154811))}; invoke(t241269, NM(3635), SITE(154812), t241270, uint32_t(1)); }); });
(void)({ const Value t241271 = get(self, NM(3731), SITE(154813)); ({ const Value t241272[] = {get(self, NM(1056), SITE(154814))}; invoke(t241271, NM(3635), SITE(154815), t241272, uint32_t(1)); }); });
(void)({ const Value t241273 = get(self, NM(1056), SITE(154816)); ({ const Value t241274[] = {get(self, NM(371), SITE(154817))}; invoke(t241273, NM(3635), SITE(154818), t241274, uint32_t(1)); }); });
(void)({ const Value t241275 = get(self, NM(371), SITE(154819)); ({ const Value t241276[] = {get(self, NM(284), SITE(154820))}; invoke(t241275, NM(3635), SITE(154821), t241276, uint32_t(1)); }); });
for (Walk t241277(G.ABOVE_4429); t241277.next();) { const Value t241278 = listOf(t241277.now()); Value s2_96405 = element(t241278, 0.0); Value g_96406 = element(t241278, 1.0); Value side7_96407 = element(t241278, 2.0); Value dull_96408 = element(t241278, 3.0);
{
Value d_96409 = f16941(s2_96405, c2_96390); Value l_96410 = f16940(TX(13996), dull_96408, undefined, c2_96390); Value e_96411 = f16939(g_96406, c2_96390);
(void)({ const Value t241279 = get(self, NM(3737), SITE(154822)); ({ const Value t241280[] = {d_96409}; invoke(t241279, NM(3635), SITE(154823), t241280, uint32_t(1)); }); });
(void)({ const Value t241281 = d_96409; ({ const Value t241282[] = {l_96410}; invoke(t241281, NM(3635), SITE(154824), t241282, uint32_t(1)); }); });
(void)({ const Value t241283 = l_96410; ({ const Value t241284[] = {e_96411}; invoke(t241283, NM(3635), SITE(154825), t241284, uint32_t(1)); }); });
Value end_96412 = e_96411;
if (truthy(get(c2_96390, NM(3653), SITE(154826)))) {
{
(void)(end_96412 = ({ const Value t241285 = c2_96390; invoke(t241285, NM(3653), SITE(154827), nullptr, uint32_t(0)); }));
(void)({ const Value t241286 = side7_96407; set(get(end_96412, NM(741), SITE(154828)), NM(495), t241286, SITE(154829)); t241286; });
(void)({ const Value t241287 = e_96411; ({ const Value t241288[] = {end_96412}; invoke(t241287, NM(3635), SITE(154830), t241288, uint32_t(1)); }); });
}
}
(void)({ const Value t241289 = end_96412; ({ const Value t241290[] = {get(self, NM(3678), SITE(154831))}; invoke(t241289, NM(3635), SITE(154832), t241290, uint32_t(1)); }); });
}
}
(void)({ const Value t241291 = get(self, NM(3678), SITE(154833)); ({ const Value t241292[] = {get(self, NM(1056), SITE(154834))}; invoke(t241291, NM(3635), SITE(154835), t241292, uint32_t(1)); }); });
(void)({ const Value t241293 = self; invoke(t241293, NM(537), SITE(154836), nullptr, uint32_t(0)); });
return undefined;
}
// gain 145955
Value w16983(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(101), SITE(155544))) ? ({ double t242053 = ({ double t242051 = Jpow(num(get(self, NM(422), SITE(155541))), 1.5); (t242051 * num(get(self, NM(2329), SITE(155542)))); }); (t242053 * num(element(({ Value t242052 = G.PLACE3_4439; element(t242052, get(self, NM(726), SITE(155543))); }), 0.0))); }) : 0.0));
}
// function 146321
Value w17051(const Call& c) { (void)c;     Value a2_96856 = c[0]; const Value t242650 = listOf(c[1]); Value c2_96857 = element(t242650, 1.0); 
return add(a2_96856, element(c2_96857, 1.0));
}
// function 146353
Value w17057(const Call& c) { (void)c;     Value c2_96884 = c[0]; 
return get(c2_96884, NM(1041), SITE(156097));
}
// one8 147308
Value w17167(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value u_97330 = c.fn->held_()[0]; const Value X_97321 = c.fn->held_()[1]; const Value o_97329 = c.fn->held_()[2]; const Value g_97322 = c.fn->held_()[3]; const Value k_97320 = c.fn->held_()[4]; const Value x_97319 = c.fn->held_()[5];  Value a2_97332 = c[0]; Value ya_97333 = c[1]; Value b_97334 = c[2]; Value far7_97335 = c[3]; 
double way3_97336 = (Jsign((num(a2_97332) - num(b_97334))) * num(u_97330)); double L3_97337 = Jhypot((num(a2_97332) - num(b_97334)), num(ya_97333)); double sag_97338 = ((way3_97336 < 0.0) ? std::sqrt(((0.375 * L3_97337) * (0.0015 - way3_97336))) : (0.024 * std::exp(((-way3_97336) * 90.0)))); Value tight2_97339 = ({ const Value t244077[] = {Value((way3_97336 / 0.05))}; call(G.clamp22_4463, undefined, t244077, uint32_t(1)); }); double hum2_97340 = ({ double t244079 = (num(tight2_97339) * 0.8); (t244079 * std::sin(({ double t244078 = (num(get(self, NM(123), SITE(157246))) * 173.0); (t244078 + (num(b_97334) * 9.0)); }))); }); Value xa_97341 = ({ const Value t244080[] = {add(a2_97332, o_97329)}; call(X_97321, undefined, t244080, uint32_t(1)); }); double y02_97342 = (num(g_97322) - (num(ya_97333) * num(k_97320))); Value xb_97343 = ({ const Value t244081[] = {b_97334}; call(X_97321, undefined, t244081, uint32_t(1)); }); double mx_97344 = (num(add(xa_97341, xb_97343)) / 2.0); double my_97345 = ({ Value t244083 = add(g_97322, Value(1.2)); Jmin(num(t244083), (({ double t244082 = (num(add(Value(y02_97342), g_97322)) / 2.0); (t244082 + ((2.0 * sag_97338) * num(k_97320))); }) + hum2_97340)); }); double q2_97346 = (((way3_97336 < 0.0) && less(Value(my_97345), g_97322, 1)) ? 1.1 : 1.0);
for (Walk t244084(listed({listed({TX(14174), Value((truthy(far7_97335) ? 2.4 : 3.2))}), listed({(truthy(far7_97335) ? TX(14175) : (less(tight2_97339, Value(0.5), 1) ? TX(14176) : TX(14177))), Value(((truthy(far7_97335) ? 1.2 : 1.8) * q2_97346))})})); t244084.next();) { const Value t244085 = listOf(t244084.now()); Value c2_97351 = element(t244085, 0.0); Value l_97352 = element(t244085, 1.0);
{
(void)({ const Value t244086 = c2_97351; set(x_97319, NM(158), t244086, SITE(157247)); t244086; });
(void)({ const Value t244087 = l_97352; set(x_97319, NM(162), t244087, SITE(157248)); t244087; });
(void)({ const Value t244088 = x_97319; invoke(t244088, NM(159), SITE(157249), nullptr, uint32_t(0)); });
(void)({ const Value t244089 = x_97319; ({ const Value t244090[] = {xa_97341, Value(y02_97342)}; invoke(t244089, NM(166), SITE(157250), t244090, uint32_t(2)); }); });
(void)({ const Value t244091 = x_97319; ({ const Value t244092[] = {Value(mx_97344), Value(my_97345), xb_97343, Value((num(g_97322) - 1.5))}; invoke(t244091, NM(212), SITE(157251), t244092, uint32_t(4)); }); });
(void)({ const Value t244093 = x_97319; invoke(t244093, NM(163), SITE(157252), nullptr, uint32_t(0)); });
}
}
if (truthy(far7_97335)) {
return undefined;
}
double f3_97347 = 0.7; double h4_97348 = (1.0 - f3_97347); double rx_97349 = ({ double t244094 = (((h4_97348 * h4_97348) * num(xa_97341)) + (((2.0 * h4_97348) * f3_97347) * mx_97344)); (t244094 + ((f3_97347 * f3_97347) * num(xb_97343))); }); double ry_97350 = ((((h4_97348 * h4_97348) * y02_97342) + (((2.0 * h4_97348) * f3_97347) * my_97345)) + ((f3_97347 * f3_97347) * (num(g_97322) - 1.5)));
(void)({ const Value t244095 = x_97319; invoke(t244095, NM(31), SITE(157253), nullptr, uint32_t(0)); });
(void)({ const Value t244096 = x_97319; ({ const Value t244097[] = {Value(rx_97349), Value(ry_97350)}; invoke(t244096, NM(180), SITE(157254), t244097, uint32_t(2)); }); });
(void)({ const Value t244098 = x_97319; ({ const Value t244099[] = {Value(({ double t244101 = ((h4_97348 * (my_97345 - y02_97342)) + (f3_97347 * ((num(g_97322) - 1.5) - my_97345))); std::atan2(t244101, ({ double t244100 = (h4_97348 * (mx_97344 - num(xa_97341))); (t244100 + (f3_97347 * (num(xb_97343) - mx_97344))); })); }))}; invoke(t244098, NM(556), SITE(157255), t244099, uint32_t(1)); }); });
(void)({ const Value t244102 = TX(13751); set(x_97319, NM(25), t244102, SITE(157256)); t244102; });
(void)({ const Value t244103 = G.INK7_4466; set(x_97319, NM(158), t244103, SITE(157257)); t244103; });
(void)({ const double t244104 = 0.7; set(x_97319, NM(162), Value(t244104), SITE(157258)); t244104; });
(void)({ const Value t244105 = x_97319; invoke(t244105, NM(159), SITE(157259), nullptr, uint32_t(0)); });
(void)({ const Value t244106 = x_97319; ({ const Value t244107[] = {Value(((-0.08) * num(k_97320))), Value(((-0.055) * num(k_97320))), Value((0.16 * num(k_97320))), Value((0.1 * num(k_97320)))}; invoke(t244106, NM(214), SITE(157260), t244107, uint32_t(4)); }); });
(void)({ const Value t244108 = x_97319; invoke(t244108, NM(161), SITE(157261), nullptr, uint32_t(0)); });
(void)({ const Value t244109 = x_97319; invoke(t244109, NM(163), SITE(157262), nullptr, uint32_t(0)); });
(void)({ const Value t244110 = x_97319; invoke(t244110, NM(38), SITE(157263), nullptr, uint32_t(0)); });
(void)({ const Value t244111 = TX(14161); set(x_97319, NM(158), t244111, SITE(157264)); t244111; });
(void)({ const double t244112 = 1.4; set(x_97319, NM(162), Value(t244112), SITE(157265)); t244112; });
(void)({ const Value t244113 = x_97319; invoke(t244113, NM(159), SITE(157266), nullptr, uint32_t(0)); });
(void)({ const Value t244114 = x_97319; ({ const Value t244115[] = {xb_97343, Value((num(g_97322) - 1.0)), Value(Jmax(1.6, (0.045 * num(k_97320)))), Value(M_PI), Value(G.TAU65_4464)}; invoke(t244114, NM(175), SITE(157267), t244115, uint32_t(5)); }); });
(void)({ const Value t244116 = x_97319; invoke(t244116, NM(163), SITE(157268), nullptr, uint32_t(0)); });
return undefined;
}
// tube7 147355
Value f17169(Value way3_97369, double r4_97370, Value x_97353, Value k_97355) { Globals& G = *now_; 
(void)({ const Value t244182 = TX(82); set(x_97353, NM(157), t244182, SITE(157330)); t244182; });
(void)({ const Value t244183 = TX(82); set(x_97353, NM(156), t244183, SITE(157331)); t244183; });
for (Walk t244184(listed({listed({G.INK7_4466, Value(r4_97370)}), listed({TX(14179), Value((r4_97370 - 1.8))}), listed({TX(14180), Value((r4_97370 * 0.3))})})); t244184.next();) { const Value t244185 = listOf(t244184.now()); Value c2_97371 = element(t244185, 0.0); Value l_97372 = element(t244185, 1.0);
{
(void)({ const Value t244186 = c2_97371; set(x_97353, NM(158), t244186, SITE(157332)); t244186; });
(void)({ const Value t244187 = l_97372; set(x_97353, NM(162), t244187, SITE(157333)); t244187; });
(void)call(way3_97369, undefined, nullptr, uint32_t(0));
(void)({ const Value t244188 = x_97353; invoke(t244188, NM(163), SITE(157334), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t244189 = TX(666); set(x_97353, NM(157), t244189, SITE(157335)); t244189; });
(void)({ const Value t244190 = TX(14181); set(x_97353, NM(158), t244190, SITE(157336)); t244190; });
(void)({ const double t244191 = (r4_97370 - 2.0); set(x_97353, NM(162), Value(t244191), SITE(157337)); t244191; });
(void)({ const Value t244192 = x_97353; ({ const Value t244193[] = {listed({Value(1.0), Value(Jmax(2.4, (0.06 * num(k_97355))))})}; invoke(t244192, NM(1124), SITE(157338), t244193, uint32_t(1)); }); });
(void)call(way3_97369, undefined, nullptr, uint32_t(0));
(void)({ const Value t244194 = x_97353; invoke(t244194, NM(163), SITE(157339), nullptr, uint32_t(0)); });
(void)({ const Value t244195 = x_97353; ({ const Value t244196[] = {Value(array())}; invoke(t244195, NM(1124), SITE(157340), t244196, uint32_t(1)); }); });
return undefined;
}
// ink 148473
Value f17294(Value q2_98089, Value L3_98072, Value K_98067) { Globals& G = *now_; 
return ({ const Value t246048[] = {({ const Value t246049[] = {({ const Value t246050 = L3_98072; ({ const Value t246051[] = {q2_98089}; invoke(t246050, NM(267), SITE(158904), t246051, uint32_t(1)); }); }), q2_98089, Value((0.4 * num(get(K_98067, NM(204), SITE(158905)))))}; call(G.mixc2_1626, undefined, t246049, uint32_t(3)); })}; call(G.css2_1625, undefined, t246048, uint32_t(1)); });
}
Value w17294(const Call& c) { (void)c; const Value L3_98072 = c.fn->held_()[0]; const Value K_98067 = c.fn->held_()[1]; return Value(f17294(c[0], L3_98072, K_98067)); }
// open 149384
Value w17369(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(119), SITE(159990)))) {
{
(void)({ const Value t247103 = ({ const Value t247102 = get(get(self, NM(638), SITE(159991)), NM(106), SITE(159992)); !t247102.none() ? t247102 : Value((1.0 + std::floor((chance() * 1000000.0)))); }); set(self, NM(106), t247103, SITE(159993)); t247103; });
(void)({ const Value t247116 = ({ const Value t247115 = ({ Value t247105; t247105 = ({ const Value t247106 = get(self, NM(910), SITE(159994)); if (t247106.none()) goto L247104; get(t247106, NM(263), SITE(159995)); }); L247104: t247105; }); !t247115.none() ? t247115 : (equal(get(get(self, NM(179), SITE(160002)), NM(1346), SITE(160003)), Value(5.0)) ? ({ const Value t247108 = self; Value t247107 = get(t247108, NM(904), SITE(159996)); if (t247107.none()) { t247107 = ({ const Value t247112 = ({ Value t247110; t247110 = ({ const Value t247111 = get(self, NM(533), SITE(159998)); if (t247111.none()) goto L247109; get(t247111, NM(263), SITE(159999)); }); L247109: t247110; }); truthy(t247112) ? t247112 : Value((1.0 + std::floor((chance() * 365.0)))); }); set(t247108, NM(904), t247107, SITE(159997)); } t247107; }) : ({ const Value t247114 = ({ Value t247113 = G.DAY2_4529; element(t247113, get(get(self, NM(179), SITE(160000)), NM(1346), SITE(160001))); }); truthy(t247114) ? t247114 : call(G.today_4531, undefined, nullptr, uint32_t(0)); })); }); set(self, NM(263), t247116, SITE(160004)); t247116; });
(void)({ const Value t247119 = ({ Value t247118 = get(self, NM(106), SITE(160005)); f303(t247118, made(SHAPE(2412), {get(self, NM(263), SITE(160006)), ({ Value t247117 = G.LANDS_3184; element(t247117, get(get(self, NM(179), SITE(160007)), NM(78), SITE(160008))); })})); }); set(self, NM(119), t247119, SITE(160009)); t247119; });
Value map_98439 = ({ const Value t247121 = get(({ Value t247120 = G.LANDS_3184; element(t247120, get(get(self, NM(179), SITE(160010)), NM(78), SITE(160011))); }), NM(16), SITE(160012)); truthy(t247121) ? t247121 : Value(1.0); });
if ((!looseEqual(get(get(self, NM(638), SITE(160013)), NM(77), SITE(160014)), null) && !equal(({ const Value t247122 = get(get(self, NM(638), SITE(160015)), NM(16), SITE(160016)); truthy(t247122) ? t247122 : Value(1.0); }), map_98439))) {
(void)({ const double t247124 = ({ Value t247123 = get(self, NM(119), SITE(160017)); f299(t247123, get(self, NM(1754), SITE(160018))); }); set(self, NM(1754), Value(t247124), SITE(160019)); t247124; });
}
(void)({ const Value t247126 = ({ const Value t247125[] = {get(self, NM(119), SITE(160020))}; construct(G.Dock_4495, t247125, uint32_t(1)); }); set(self, NM(883), t247126, SITE(160021)); t247126; });
(void)({ const Value t247127 = self; ({ const Value t247128[] = {Value(true)}; invoke(t247127, NM(31), SITE(160022), t247128, uint32_t(1)); }); });
}
}
if (({ Value t247132 = ({ Value t247130; t247130 = ({ const Value t247131 = get(self, NM(2241), SITE(160023)); if (t247131.none()) goto L247129; get(t247131, NM(119), SITE(160024)); }); L247129: t247130; }); !equal(t247132, get(self, NM(119), SITE(160025))); })) {
{
(void)({ const Value t247135 = ({ const Value t247133[] = {({ Obj* t247134 = object(4); t247134->put(NM(119), get(self, NM(119), SITE(160026))); t247134->put(NM(2883), get(get(self, NM(179), SITE(160027)), NM(410), SITE(160028))); t247134->put(NM(94), get(self, NM(179), SITE(160029))); copyInto(t247134, (truthy(get(self, NM(910), SITE(160032))) ? made(SHAPE(2413), {get(get(self, NM(910), SITE(160030)), NM(1269), SITE(160031))}) : Value(object()))); Value{t247134}; })}; construct(G.Weather_1460, t247133, uint32_t(1)); }); set(self, NM(2241), t247135, SITE(160033)); t247135; });
if (truthy(({ const Value t247140 = ({ Value t247137; t247137 = ({ const Value t247138 = get(self, NM(533), SITE(160034)); if (t247138.none()) goto L247136; get(t247138, NM(939), SITE(160035)); }); L247136: t247137; }); !truthy(t247140) ? t247140 : Value(({ Value t247139 = get(get(self, NM(533), SITE(160036)), NM(410), SITE(160037)); equal(t247139, get(get(self, NM(179), SITE(160038)), NM(410), SITE(160039))); })); }))) {
(void)({ const Value t247141 = get(self, NM(2241), SITE(160040)); ({ const Value t247142[] = {get(get(self, NM(533), SITE(160041)), NM(939), SITE(160042)), Value(0.0)}; invoke(t247141, NM(363), SITE(160043), t247142, uint32_t(2)); }); });
} else {
if (equal(get(get(self, NM(179), SITE(160044)), NM(410), SITE(160045)), Value(2.0))) {
{
(void)({ Value t247146 = get(self, NM(2241), SITE(160050)); ({ const Value t247145 = get(({ const Value t247143 = get(self, NM(119), SITE(160046)); ({ const Value t247144[] = {get(self, NM(1754), SITE(160047)), Value(12.0)}; invoke(t247143, NM(53), SITE(160048), t247144, uint32_t(2)); }); }), NM(104), SITE(160049)); set(t247146, NM(2443), t247145, SITE(160051)); t247145; }); });
(void)({ const Value t247147 = get(self, NM(2241), SITE(160052)); ({ const Value t247148[] = {Value(2.0), Value(true)}; invoke(t247147, NM(448), SITE(160053), t247148, uint32_t(2)); }); });
}
}
}
(void)({ const Value t247149 = self; invoke(t247149, NM(1218), SITE(160054), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t247150 = get(self, NM(2241), SITE(160055)); ({ const Value t247151[] = {get(self, NM(179), SITE(160056))}; invoke(t247150, NM(1734), SITE(160057), t247151, uint32_t(1)); }); });
if ((looseEqual(get(self, NM(102), SITE(160058)), null) && !looseEqual(({ Value t247153; t247153 = ({ const Value t247154 = get(self, NM(533), SITE(160059)); if (t247154.none()) goto L247152; get(t247154, NM(102), SITE(160060)); }); L247152: t247153; }), null))) {
(void)({ const Value t247155 = get(get(self, NM(533), SITE(160061)), NM(102), SITE(160062)); set(self, NM(102), t247155, SITE(160063)); t247155; });
}
(void)({ const Value t247156 = null; set(self, NM(533), t247156, SITE(160064)); t247156; });
if (looseEqual(get(self, NM(102), SITE(160065)), null)) {
(void)({ const Value t247159 = ({ const Value t247157[] = {get(self, NM(119), SITE(160066)), get(get(self, NM(179), SITE(160067)), NM(102), SITE(160068)), made(SHAPE(2414), {(({ Value t247158 = get(get(self, NM(179), SITE(160072)), NM(410), SITE(160073)); equal(t247158, Value(G.LIVE2_1441)); }) ? f1751(get(get(get(self, NM(2241), SITE(160069)), NM(929), SITE(160070)), NM(2886), SITE(160071)), undefined) : null)})}; call(G.startAt_6145, undefined, t247157, uint32_t(3)); }); set(self, NM(102), t247159, SITE(160074)); t247159; });
}
return undefined;
}
// cut 149566
Value w17395(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(924), SITE(160248)))) {
(void)({ const Value t247292 = get(self, NM(873), SITE(160249)); ({ const Value t247293[] = {get(self, NM(924), SITE(160250))}; invoke(t247292, NM(75), SITE(160251), t247293, uint32_t(1)); }); });
}
return undefined;
}
// flat10 149949
Value w17428(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_98639 = c.fn->held_()[0]; const Value box10_98653 = c.fn->held_()[1]; const Value st4_98652 = c.fn->held_()[2];   
return f1974(x_98639, box10_98653, get(self, NM(119), SITE(161586)), st4_98652);
}
// function 150596
Value w17507(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* hit2_98946 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_98950 = c[0]; Value i_98951 = c[1]; 
if ((!truthy(hit2_98946->v) && (std::fabs((num(v_98950) - num(element(get(get(self, NM(88), SITE(162086)), NM(95), SITE(162087)), i_98951)))) > 0.6))) {
(void)(hit2_98946->v = ({ Value t248952 = add(TX(1433), i_98951); add(t248952, (less(v_98950, element(get(get(self, NM(88), SITE(162088)), NM(95), SITE(162089)), i_98951), 1) ? TX(4795) : TX(1372))); }));
}
return undefined;
}
// none 151558
Value w17571(const Call& c) { (void)c;      
return TX(14466);
}
// tease 151810
Value w17647(const Call& c) { (void)c;      
return TX(14793);
}
// log 152259
Value w17779(const Call& c) { (void)c;      
return TX(15302);
}
// function 152330
Value w17800(const Call& c) { (void)c;     Value x_99286 = c[0]; 
return Value((equal(get(get(get(x_99286, NM(77), SITE(162618)), NM(1983), SITE(162619)), NM(75), SITE(162620)), TX(2963)) || equal(get(get(get(x_99286, NM(77), SITE(162621)), NM(1983), SITE(162622)), NM(75), SITE(162623)), TX(2397))));
}
// he 152807
Value w17868(const Call& c) { (void)c;     Value r_99401 = c[0]; 
return (equal(get(r_99401, NM(3875), SITE(162725)), TX(1346)) ? TX(15341) : TX(15342));
}
// person5 153023
Value w17925(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99517 = c[0]; Value id_99518 = c[1]; 
return ({ const Value t249722 = ({ const Value t249716 = element(G.RIVALS_4663, id_99518); truthy(t249716) ? t249716 : ({ Value t249713; t249713 = ({ const Value t249715 = ({ const Value t249714 = get(s2_99517, NM(2034), SITE(162878)); if (t249714.none()) goto L249712; get(t249714, NM(1399), SITE(162879)); }); if (t249715.none()) goto L249712; element(t249715, id_99518); }); L249712: t249713; }); }); truthy(t249722) ? t249722 : ({ const Value t249720 = ({ const Value t249719 = ({ const Value t249717 = global(NM(50), SITE(162880)); ({ const Value t249718[] = {get(s2_99517, NM(1944), SITE(162881))}; invoke(t249717, NM(1296), SITE(162882), t249718, uint32_t(1)); }); }); invoke(t249719, NM(637), SITE(162883), nullptr, uint32_t(0)); }); ({ const Value t249721[] = {Value(function(w17926, "", 1, {id_99518}, 2))}; invoke(t249720, NM(355), SITE(162884), t249721, uint32_t(1)); }); }); });
}
// function 153023
Value w17926(const Call& c) { (void)c;   const Value id_99518 = c.fn->held_()[0];  Value l_99519 = c[0]; 
return Value(equal(get(l_99519, NM(115), SITE(162885)), id_99518));
}
// sponsor 154085
Value w18147(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99890 = c[0]; Value k_99891 = c[1]; 
(void)({ const Value t250783[] = {s2_99890}; call(G.free2_4787, undefined, t250783, uint32_t(1)); });
Value o_99892 = ({ Value t250784 = get(s2_99890, NM(1926), SITE(163640)); element(t250784, num(k_99891)); });
(void)({ const Value t250785[] = {({ const Value t250786 = o_99892; !truthy(t250786) ? t250786 : Value(less(lengthOf(get(s2_99890, NM(1927), SITE(163641)), SITE(163642)), Value(2.0), 0)); }), TX(15530)}; call(G.need2_4786, undefined, t250785, uint32_t(2)); });
(void)({ const Value t250787 = get(s2_99890, NM(1927), SITE(163643)); ({ const Value t250788[] = {o_99892}; invoke(t250787, NM(2), SITE(163644), t250788, uint32_t(1)); }); });
(void)({ const Value t250789 = Value(array()); set(s2_99890, NM(1926), t250789, SITE(163645)); t250789; });
(void)f4979(s2_99890, get(o_99892, NM(635), SITE(163646)), TX(3179));
(void)({ const Value t250790[] = {s2_99890, glue({({ const Value t250791[] = {get(o_99892, NM(1505), SITE(163647))}; call(G.cap3_4673, undefined, t250791, uint32_t(1)); }), TX(15531), ({ const Value t250797 = ({ Value t250796 = made(SHAPE(2455), {TX(7439), TX(15336)}); element(t250796, ({ const Value t250792[] = {({ Value t250794; t250794 = ({ const Value t250795 = element(get(s2_99890, NM(1391), SITE(163648)), 0.0); if (t250795.none()) goto L250793; get(t250795, NM(110), SITE(163649)); }); L250793: t250794; })}; call(G.kindOf6_4623, undefined, t250792, uint32_t(1)); })); }); truthy(t250797) ? t250797 : TX(687); }), TX(15532), (truthy(({ const Value t250799 = regex(TX(15534), ""); ({ const Value t250800[] = {get(o_99892, NM(37), SITE(163652))}; invoke(t250799, NM(210), SITE(163653), t250800, uint32_t(1)); }); })) ? get(o_99892, NM(37), SITE(163650)) : add(TX(15533), ({ const Value t250798[] = {get(o_99892, NM(37), SITE(163651))}; call(G.low6_4674, undefined, t250798, uint32_t(1)); }))), TX(15535), get(o_99892, NM(871), SITE(163654)), TX(15536), ({ const Value t250801[] = {get(o_99892, NM(635), SITE(163655))}; call(G.money_4599, undefined, t250801, uint32_t(1)); }), TX(15537), ({ const Value t250802[] = {Value(({ Value t250803 = get(o_99892, NM(863), SITE(163656)); (num(t250803) - num(get(o_99892, NM(635), SITE(163657)))); }))}; call(G.money_4599, undefined, t250802, uint32_t(1)); }), TX(15538)})}; call(G.note_4676, undefined, t250790, uint32_t(2)); });
return undefined;
}
// function 155641
Value w18289(const Call& c) { (void)c;     Value x_100206 = c[0]; Value y_100207 = c[1]; 
return Value(({ Value t251856 = ({ const Value t251854 = get(y_100207, NM(3898), SITE(164705)); !t251854.none() ? t251854 : Value(1000000000.0); }); (num(t251856) - num(({ const Value t251855 = get(x_100206, NM(3898), SITE(164706)); !t251855.none() ? t251855 : Value(1000000000.0); }))); }));
}
// plan 157437
Value w18633(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan5_6851;
}
// soles 157495
Value w18652(const Call& c) { (void)c;     Value x_100965 = c[0]; Value t_100966 = c[1]; Value t254301 = c[2]; if (t254301.undef()) t254301 = Value(0.0); Value pull2_100967 = t254301; 
return Value(function(w18653, "", 1, {x_100965, pull2_100967}, 2));
}
// function 158396
Value w18745(const Call& c) { (void)c;     const Value t255066 = listOf(c[0]); Value t_101253 = element(t255066, 0.0); Value w_101254 = element(t255066, 1.0); Value q2_101255 = element(t255066, 2.0); 
return listed({t_101253, (equal(w_101254, TX(2886)) ? TX(2885) : (equal(w_101254, TX(944)) ? TX(3315) : w_101254)), q2_101255});
}
// function 158578
Value w18788(const Call& c) { (void)c;     Value q2_101352 = c[0]; 
return listed({q2_101352, TX(2630), Value(0.0), Value(0.2)});
}
// function 159108
Value w18873(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101433 = c.fn->held_()[0];  Value p_101448 = c[0]; 
(void)({ const Value t255590 = p_101448; ({ const Value t255591[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.36), TX(1447), G.INK11_5012, Value(0.01)}; invoke(t255590, NM(126), SITE(168211), t255591, uint32_t(7)); }); });
(void)({ const Value t255592 = p_101448; ({ const Value t255593[] = {Value(toStr(get(get(c2_101433, NM(77), SITE(168212)), NM(1711), SITE(168213)))), Value(0.35), Value(0.1), Value(0.2), TX(16406), TX(11), Value(600.0)}; invoke(t255592, NM(122), SITE(168214), t255593, uint32_t(7)); }); });
return undefined;
}
// function 159312
Value w18908(const Call& c) { (void)c;   const Value p_101534 = c.fn->held_()[0];  Value q2_101540 = c[0]; Value n3_101541 = c[1]; 
(void)({ const Value t255863 = p_101534; ({ const Value t255864[] = {q2_101540, Value(0.14), Value((0.735 - (num(n3_101541) * 0.05))), Value(0.036), TX(4245), TX(12)}; invoke(t255863, NM(122), SITE(168433), t255864, uint32_t(6)); }); });
return undefined;
}
// function 160584
Value w19085(const Call& c) { (void)c;   const double L3_101992 = num(c.fn->held_()[0]); const Value R3_101990 = c.fn->held_()[1];  Value p2_101996 = c[0]; 
{ double a2_101997 = (-0.3);
for (; (a2_101997 < L3_101992); (void)(a2_101997 = (a2_101997 + 0.7))) {
(void)({ const Value t257240 = p2_101996; ({ const Value t257241[] = {Value(a2_101997), Value((0.25 + (num(call(R3_101990, undefined, nullptr, uint32_t(0))) * 0.3))), Value(0.6), TX(16623), Value(0.0)}; invoke(t257240, NM(112), SITE(169341), t257241, uint32_t(5)); }); });
} }
(void)({ const Value t257242 = p2_101996; ({ const Value t257243[] = {Value(0.0), Value(0.0), Value(L3_101992), Value(0.45), TX(16624), Value(0.0)}; invoke(t257242, NM(126), SITE(169342), t257243, uint32_t(6)); }); });
{ double a2_101998 = 0.2;
for (; (a2_101998 < L3_101992); (void)(a2_101998 = (a2_101998 + 1.3))) {
(void)({ const Value t257245 = p2_101996; ({ const Value t257246[] = {Value(a2_101998), Value(0.3), Value(0.07), Value(0.62), TX(16625), Value(0.0)}; invoke(t257245, NM(126), SITE(169343), t257246, uint32_t(6)); }); });
} }
for (Walk t257247(listed({Value(0.5), Value(0.74)})); t257247.next();) { Value y_101999 = t257247.now();
(void)({ const Value t257248 = p2_101996; ({ const Value t257249[] = {listed({listed({Value(0.0), y_101999}), listed({Value(L3_101992), y_101999})}), TX(16577), Value(0.008)}; invoke(t257248, NM(183), SITE(169344), t257249, uint32_t(3)); }); });
}
(void)({ const Value t257250 = p2_101996; ({ const Value t257251[] = {Value((L3_101992 - 0.95)), Value(0.42), Value(function(w19086, "", 1, {}, 2))}; invoke(t257250, NM(431), SITE(169345), t257251, uint32_t(3)); }); });
return undefined;
}
// screen4 160684
Value w19097(const Call& c) { Globals& G = *now_; (void)c;     Value G16_102054 = c[0]; 
return ({ const Value t257396 = G.screens_5100; const Value t257397 = get(G16_102054, NM(110), SITE(169413)); Value t257395 = element(t257396, t257397); if (!truthy(t257395)) { t257395 = ({ const Value t257398 = Value(function(w19098, "", 0, {G16_102054}, 2)); call(t257398, undefined, nullptr, uint32_t(0)); }); put(t257396, t257397, t257395); } t257395; });
}
// function 160890
Value w19144(const Call& c) { Globals& G = *now_; (void)c;     Value p3_102145 = c[0]; 
(void)({ const Value t257574 = p3_102145; ({ const Value t257575[] = {Value((-0.24)), Value((-0.07)), Value(0.4), Value(0.14), TX(4443), G.INK13_5082, Value(0.06)}; invoke(t257574, NM(126), SITE(169523), t257575, uint32_t(7)); }); });
(void)({ const Value t257576 = p3_102145; ({ const Value t257577[] = {Value(0.15), Value((-0.035)), Value(0.06), Value(0.07), TX(1710)}; invoke(t257576, NM(126), SITE(169524), t257577, uint32_t(5)); }); });
(void)({ const Value t257578 = p3_102145; ({ const Value t257579[] = {TX(16656), Value(0.0), TX(1710), Value(0.022)}; invoke(t257578, NM(217), SITE(169525), t257579, uint32_t(4)); }); });
(void)({ const Value t257580 = p3_102145; ({ const Value t257581[] = {Value((-0.13)), Value((-0.045)), Value(0.2), Value(0.09), TX(4395), G.INK13_5082, Value(0.004)}; invoke(t257580, NM(126), SITE(169526), t257581, uint32_t(7)); }); });
(void)({ const Value t257582 = p3_102145; ({ const Value t257583[] = {TX(16657), Value((-0.03)), Value((-0.022)), Value(0.06), TX(1710)}; invoke(t257582, NM(122), SITE(169527), t257583, uint32_t(5)); }); });
return undefined;
}
// wrecked 161074
Value w19155(const Call& c) { Globals& G = *now_; (void)c;     Value d_102183 = c[0]; Value G16_102184 = c[1]; 
return (equal(get(d_102183, NM(135), SITE(169553)), TX(4380)) ? made(SHAPE(970), {Value(1.0)}) : ({ const Value t257647[] = {d_102183}; call(G.lying4_5106, undefined, t257647, uint32_t(1)); }));
}
// where 162212
Value f19202(Value t_102312, double hole5_102309, Value a2_102308) { Globals& G = *now_; 
return ({ const Value t257792[] = {Value(hole5_102309), a2_102308, (less(t_102312, Value(4.0), 0) ? ({ const Value t257793[] = {Value((num(t_102312) / 4.0))}; call(G.clamp41_5164, undefined, t257793, uint32_t(1)); }) : Value((less(t_102312, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t257794[] = {Value(((num(t_102312) - 7.0) / 5.0))}; call(G.clamp41_5164, undefined, t257794, uint32_t(1)); }))))))}; call(G.mix28_5165, undefined, t257792, uint32_t(3)); });
}
// at 162366
Value w19254(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102445 = c.fn->held_()[0]; const Value x_102444 = c.fn->held_()[1]; const Value G16_102443 = c.fn->held_()[2]; const Value t0_102446 = c.fn->held_()[3];  Value t_102447 = c[0]; 
Value m3_102448 = ({ const Value t258117 = w_102445; ({ const Value t258118[] = {t_102447}; invoke(t258117, NM(53), SITE(169933), t258118, uint32_t(1)); }); });
if (equal(get(m3_102448, NM(113), SITE(169934)), TX(692))) {
(void)({ double t258120 = (num(x_102444) - 0.42); f5321(m3_102448, Value(t258120), Value(({ double t258119 = Jmin(1.25, (num(get(G16_102443, NM(428), SITE(169935))) * 0.72)); (t258119 + (0.06 * std::sin((num(t_102447) * 5.0)))); })), undefined); });
}
return made(SHAPE(2589), {m3_102448, (truthy(({ const Value t258121[] = {t_102447, add(t0_102446, Value(3.2)), add(t0_102446, Value(4.0))}; call(G.on9_5169, undefined, t258121, uint32_t(3)); })) ? listed({Value(function(w19255, "", 1, {t_102447, t0_102446, x_102444, G16_102443}, 2))}) : Value(array()))});
}
// function 162504
Value w19292(const Call& c) { Globals& G = *now_; (void)c;   const Value t_102566 = c.fn->held_()[0]; const Value t0_102564 = c.fn->held_()[1]; const bool shut3_102568 = truthy(c.fn->held_()[2]);  Value p2_102570 = c[0]; 
return ({ const Value t258469[] = {p2_102570, made(SHAPE(2646), {Value((less(t_102566, Value((num(t0_102564) - 0.5)), 1) && !shut3_102568)), Value((less(t_102566, add(t0_102564, Value(1.0)), 1) ? 1.0 : 0.0))})}; call(G.torquecase_1548, undefined, t258469, uint32_t(2)); });
}
// w 163543
Value w19439(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t259768 = ({ const Value t259767 = ({ Value t259762; t259762 = ({ const Value t259763 = get(self, NM(77), SITE(171445)); if (t259763.none()) goto L259761; get(t259763, NM(4), SITE(171446)); }); L259761: t259762; }); truthy(t259767) ? t259767 : ({ Value t259765; t259765 = ({ const Value t259766 = get(self, NM(177), SITE(171447)); if (t259766.none()) goto L259764; element(t259766, 0.0); }); L259764: t259765; }); }); truthy(t259768) ? t259768 : Value(0.0); });
}
// next 163579
Value w19450(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t259857 = self; invoke(t259857, NM(1637), SITE(171541), nullptr, uint32_t(0)); }))) {
return TX(16727);
}
if (truthy(({ Value t259859; t259859 = ({ const Value t259860 = get(self, NM(2111), SITE(171542)); if (t259860.none()) goto L259858; get(t259860, NM(1976), SITE(171543)); }); L259858: t259859; }))) {
{
(void)({ const Value t259861 = null; set(self, NM(2111), t259861, SITE(171544)); t259861; });
return TX(16727);
}
}
Value l_102955 = ({ const Value t259863 = ({ const Value t259862 = self; invoke(t259862, NM(1361), SITE(171545), nullptr, uint32_t(0)); }); ({ const Value t259864[] = {Value(function(w19451, "", 2, {}, 2))}; invoke(t259863, NM(67), SITE(171546), t259864, uint32_t(1)); }); }); Value n3_102956 = ({ const Value t259866 = add(({ const Value t259865 = get(self, NM(53), SITE(171547)); !t259865.none() ? t259865 : Value((-1.0)); }), Value(1.0)); set(self, NM(53), t259866, SITE(171548)); t259866; });
if (less(n3_102956, lengthOf(l_102955, SITE(171549)), 3)) {
{
(void)({ const double t259867 = (-1.0); set(self, NM(53), Value(t259867), SITE(171550)); t259867; });
(void)({ const Value t259868 = self; invoke(t259868, NM(533), SITE(171551), nullptr, uint32_t(0)); });
return TX(662);
}
}
return ({ const Value t259869 = self; ({ const Value t259870[] = {element(l_102955, n3_102956), Value(9.0)}; invoke(t259869, NM(876), SITE(171552), t259870, uint32_t(2)); }); });
}
// hang 163685
Value w19466(const Call& c) { (void)c;   const Value P14_103005 = c.fn->held_()[0]; const Value p_103024 = c.fn->held_()[1]; const Value X_103025 = c.fn->held_()[2]; const Value B12_103023 = c.fn->held_()[3]; const Value k_103006 = c.fn->held_()[4];  Value id_103036 = c[0]; Value f3_103037 = c[1]; 
Value q2_103038 = element(get(P14_103005, NM(53), SITE(171984)), id_103036);
if (truthy(q2_103038)) {
(void)({ const Value t260317 = p_103024; ({ const Value t260318[] = {({ const Value t260319[] = {get(q2_103038, NM(7), SITE(171985))}; call(X_103025, undefined, t260319, uint32_t(1)); }), Value((num(B12_103023) - (num(get(q2_103038, NM(8), SITE(171986))) * num(k_103006)))), f3_103037}; invoke(t260317, NM(53), SITE(171987), t260318, uint32_t(3)); }); });
}
return undefined;
}
// function 163727
Value w19472(const Call& c) { (void)c;   const Value G16_103014 = c.fn->held_()[0]; const double up6_103022 = num(c.fn->held_()[1]);  Value p2_103056 = c[0]; 
return f5299(p2_103056, G16_103014, Value(up6_103022), Value(false));
}
// function 164041
Value w19544(const Call& c) { (void)c;   const Value id_103239 = c.fn->held_()[0];  Value q2_103245 = c[0]; 
return Value(({ Value t260801 = get(q2_103245, NM(49), SITE(172480)); equal(t260801, Value(num(id_103239))); }));
}
// function 164068
Value w19550(const Call& c) { (void)c;   const Value step4_103258 = c.fn->held_()[0];  Value q2_103269 = c[0]; 
return Value(equal(get(q2_103269, NM(49), SITE(172531)), step4_103258));
}
// S35 164440
Value w19611(const Call& c) { Globals& G = *now_; (void)c;     Value t_103413 = c[0]; Value a2_103414 = c[1]; Value b_103415 = c[2]; 
return ({ const Value t261127[] = {Value(({ double t261128 = (num(t_103413) - num(a2_103414)); (t261128 / (num(b_103415) - num(a2_103414))); }))}; call(G.ease22_5251, undefined, t261127, uint32_t(1)); });
}
// function 165579
Value w19772(const Call& c) { (void)c;   Box* s2_104016 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_104016->v = Value(Jmod((num(s2_104016->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 166816
Value w19925(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_104656 = c.fn->held_()[0]; const Value k_104655 = c.fn->held_()[1];  Value p2_104659 = c[0]; 
for (Walk t264386(listed({Value(0.16), Value(0.84)})); t264386.next();) { Value a2_104660 = t264386.now();
{
(void)({ const Value t264387 = p2_104659; ({ const Value t264388[] = {Value((num(a2_104660) - 0.009)), Value((-0.05)), Value(0.018), Value(0.035), TX(7017)}; invoke(t264387, NM(126), SITE(175203), t264388, uint32_t(5)); }); });
}
}
(void)({ const Value t264389 = p2_104659; ({ const Value t264390[] = {Value(0.0), Value((-0.046)), Value(G.WIDE13_5367), Value(0.03), TX(17178), Value(0.0)}; invoke(t264389, NM(126), SITE(175204), t264390, uint32_t(6)); }); });
(void)({ const Value t264391 = self; ({ const Value t264392[] = {p2_104659}; invoke(t264391, NM(1711), SITE(175205), t264392, uint32_t(1)); }); });
for (Walk t264393(listed({listed({Value(0.285), Value(0.046), Value(0.112), TX(17179), TX(17089)}), listed({Value(0.4), Value(0.041), Value(0.094), TX(17180), TX(17089)}), listed({Value(0.503), Value(0.036), Value(0.078), TX(17181), TX(17089)})})); t264393.next();) { const Value t264394 = listOf(t264393.now()); Value a2_104661 = element(t264394, 0.0); Value w_104662 = element(t264394, 1.0); Value h4_104663 = element(t264394, 2.0); Value c2_104664 = element(t264394, 3.0); Value e_104665 = element(t264394, 4.0);
(void)({ const Value t264395 = p2_104659; ({ const Value t264396[] = {a2_104661, Value(0.0), Value(function(w19926, "", 1, {w_104662, h4_104663, c2_104664, e_104665}, 2))}; invoke(t264395, NM(431), SITE(175206), t264396, uint32_t(3)); }); });
}
(void)({ const Value t264397 = self; ({ const Value t264398[] = {p2_104659}; invoke(t264397, NM(4010), SITE(175207), t264398, uint32_t(1)); }); });
(void)({ const Value t264399 = TX(82); set(x_104656, NM(157), t264399, SITE(175208)); t264399; });
(void)({ const Value t264400 = x_104656; invoke(t264400, NM(159), SITE(175209), nullptr, uint32_t(0)); });
{ double i_104667 = 0.0;
for (; (i_104667 <= 30.0); (i_104667 = (i_104667 + 1.0))) {
(void)({ const Value t264402 = x_104656; ({ const Value t264403[] = {Value(({ double t264404 = (i_104667 / 30.0); (t264404 * G.WIDE13_5367); })), ({ const Value t264405 = self; ({ const Value t264406[] = {Value((i_104667 / 30.0))}; invoke(t264405, NM(48), SITE(175210), t264406, uint32_t(1)); }); })}; invoke(t264402, NM(165), SITE(175211), t264403, uint32_t(2)); }); });
} }
(void)({ const Value t264407 = TX(17182); set(x_104656, NM(158), t264407, SITE(175212)); t264407; });
(void)({ const double t264408 = ((0.0036 * num(k_104655)) / num(k_104655)); set(x_104656, NM(162), Value(t264408), SITE(175213)); t264408; });
(void)({ const Value t264409 = x_104656; invoke(t264409, NM(163), SITE(175214), nullptr, uint32_t(0)); });
return undefined;
}
// draw 166882
Value w19932(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(88), SITE(175262)))) {
(void)({ const Value t264475 = self; invoke(t264475, NM(4007), SITE(175263), nullptr, uint32_t(0)); });
}
const Value t264476 = self; needObject(t264476); Value x_104678 = get(t264476, NM(7), SITE(175264)); Value k_104679 = get(t264476, NM(135), SITE(175265)); Value P14_104680 = get(t264476, NM(633), SITE(175266)); Value t_104681 = get(t264476, NM(122), SITE(175267)); Value p_104682 = ({ const Value t264477[] = {x_104678, k_104679}; construct(G.Pen6_5359, t264477, uint32_t(2)); });
(void)({ const bool t264478 = true; set(p_104682, NM(832), Value(t264478), SITE(175268)); t264478; });
(void)({ const Value t264479 = x_104678; ({ const Value t264480[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t264479, NM(1039), SITE(175269), t264480, uint32_t(6)); }); });
(void)({ const Value t264481 = TX(97); set(x_104678, NM(220), t264481, SITE(175270)); t264481; });
(void)({ const Value t264482 = x_104678; ({ const Value t264483[] = {get(self, NM(88), SITE(175271)), Value(0.0), Value(0.0)}; invoke(t264482, NM(46), SITE(175272), t264483, uint32_t(3)); }); });
(void)({ const Value t264484 = p_104682; ({ const Value t264485[] = {Value(0.0), get(self, NM(224), SITE(175273)), Value(function(w19933, "", 1, {P14_104680, t_104681, self}, 2))}; invoke(t264484, NM(53), SITE(175274), t264485, uint32_t(3)); }); });
(void)({ const Value t264486 = TX(1868); set(x_104678, NM(220), t264486, SITE(175275)); t264486; });
(void)({ const Value t264487 = x_104678; ({ const Value t264488[] = {get(self, NM(271), SITE(175276)), Value(0.0), Value(0.0)}; invoke(t264487, NM(46), SITE(175277), t264488, uint32_t(3)); }); });
(void)({ const Value t264489 = TX(97); set(x_104678, NM(220), t264489, SITE(175278)); t264489; });
return undefined;
}
// function 167511
Value w20019(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105100 = c[0]; 
(void)({ const Value t265409 = p2_105100; ({ const Value t265410[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.52), ({ const Value t265411 = p2_105100; ({ const Value t265412[] = {Value((-0.24)), Value(0.0), Value(0.24), Value(0.0), listed({Value(0.0), TX(1636)}), listed({Value(0.4), TX(1661)}), listed({Value(1.0), TX(6974)})}; invoke(t265411, NM(236), SITE(175816), t265412, uint32_t(7)); }); }), G.INK20_5408, Value(0.03)}; invoke(t265409, NM(126), SITE(175817), t265410, uint32_t(7)); }); });
(void)({ const Value t265413 = p2_105100; ({ const Value t265414[] = {Value((-0.18)), Value(0.1), Value(0.36), Value(0.22), TX(16629), G.INK20_5408, Value(0.01)}; invoke(t265413, NM(126), SITE(175818), t265414, uint32_t(7)); }); });
(void)({ const Value t265415 = p2_105100; ({ const Value t265416[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.05), TX(1697)}; invoke(t265415, NM(126), SITE(175819), t265416, uint32_t(5)); }); });
(void)({ const Value t265417 = p2_105100; ({ const Value t265418[] = {Value(0.15), Value(0.42), Value(0.02), TX(17291), Value(0.0)}; invoke(t265417, NM(112), SITE(175820), t265418, uint32_t(5)); }); });
(void)({ const Value t265419 = p2_105100; ({ const Value t265420[] = {Value((-0.15)), Value(0.38), Value(0.2), Value(0.07), TX(7075), Value(0.0)}; invoke(t265419, NM(126), SITE(175821), t265420, uint32_t(6)); }); });
return undefined;
}
// function 167888
Value w20075(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105259 = c.fn->held_()[0];  Value p2_105269 = c[0]; 
return ({ const Value t265893[] = {p2_105269, Value(2.2), TX(638), made(SHAPE(1044), {t_105259, TX(58)})}; call(G.man2_5418, undefined, t265893, uint32_t(4)); });
}
// function 168673
Value w20208(const Call& c) { Globals& G = *now_; (void)c;   const double W8_105593 = num(c.fn->held_()[0]); const double H6_105594 = num(c.fn->held_()[1]);  Value p3_105611 = c[0]; 
(void)({ const Value t266905 = p3_105611; ({ const Value t266906[] = {TX(17510), Value((W8_105593 / 2.0)), Value((H6_105594 - 0.064)), Value(0.044), TX(17492)}; invoke(t266905, NM(122), SITE(176396), t266906, uint32_t(5)); }); });
(void)({ const Value t266907 = p3_105611; ({ const Value t266908[] = {Value(0.02), Value((H6_105594 - 0.078)), Value((W8_105593 - 0.04)), Value(0.002), TX(17304), Value(0.0)}; invoke(t266907, NM(126), SITE(176397), t266908, uint32_t(6)); }); });
(void)({ const Value t266909 = p3_105611; ({ const Value t266910[] = {Value(0.02), Value(0.13), Value(0.29), Value(0.155), TX(17511), TX(17304), Value(0.0), Value(0.002)}; invoke(t266909, NM(126), SITE(176398), t266910, uint32_t(8)); }); });
(void)({ const Value t266911 = p3_105611; ({ const Value t266912[] = {listed({listed({Value(0.02), Value(0.13)}), listed({Value(0.31), Value(0.13)}), listed({Value(0.31), Value(0.18)}), listed({Value(0.2), Value(0.2)}), listed({Value(0.02), Value(0.165)})}), TX(17512), Value(0.0)}; invoke(t266911, NM(221), SITE(176399), t266912, uint32_t(3)); }); });
(void)({ const Value t266913 = p3_105611; ({ const Value t266914[] = {Value(0.1), Value(0.165), Value(0.045), Value(0.06), TX(17513), G.INK20_5408, Value(0.0), Value(0.002)}; invoke(t266913, NM(126), SITE(176400), t266914, uint32_t(8)); }); });
(void)({ const Value t266915 = p3_105611; ({ const Value t266916[] = {listed({listed({Value(0.093), Value(0.225)}), listed({Value(0.152), Value(0.225)}), listed({Value(0.122), Value(0.25)})}), TX(17275), G.INK20_5408, Value(0.002)}; invoke(t266915, NM(221), SITE(176401), t266916, uint32_t(4)); }); });
(void)({ const Value t266917 = p3_105611; ({ const Value t266918[] = {TX(17514), Value(0.165), Value(0.1), Value(0.026), TX(17492)}; invoke(t266917, NM(122), SITE(176402), t266918, uint32_t(5)); }); });
(void)({ const Value t266919[] = {p3_105611, Value(0.02), Value(0.085), Value(0.29), Value(6.0)}; call(G.lines3_5442, undefined, t266919, uint32_t(5)); });
(void)({ const Value t266920[] = {p3_105611, Value(0.335), Value((H6_105594 - 0.1)), Value(0.165), Value(25.0)}; call(G.lines3_5442, undefined, t266920, uint32_t(5)); });
return undefined;
}
// function 169349
Value w20290(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105932 = c.fn->held_()[0]; const Value i_105934 = c.fn->held_()[1];  Value p2_105939 = c[0]; 
return ({ const Value t267567[] = {p2_105939, q2_105932, i_105934}; call(G.under10_5497, undefined, t267567, uint32_t(3)); });
}
// back 169986
Value w20402(const Call& c) { Globals& G = *now_; (void)c;     Value p_106195 = c[0]; Value w_106196 = c[1]; Value h4_106197 = c[2]; Value q2_106198 = c[3]; 
(void)({ const Value t268435[] = {p_106195, Value((-0.1)), add(w_106196, Value(0.2)), add(h4_106197, Value(0.2)), TX(17000)}; call(G.block6_5430, undefined, t268435, uint32_t(5)); });
(void)({ const Value t268436 = p_106195; ({ const Value t268437[] = {Value((-0.1)), Value((-2.0)), add(w_106196, Value(0.2)), Value(2.0), ({ const Value t268438 = p_106195; ({ const Value t268439[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(17784)}), listed({Value(1.0), TX(17785)})}; invoke(t268438, NM(236), SITE(177170), t268439, uint32_t(6)); }); }), Value(0.0)}; invoke(t268436, NM(126), SITE(177171), t268437, uint32_t(6)); }); });
(void)({ const Value t268440 = p_106195; ({ const Value t268441[] = {Value(2.35), Value(1.35), Value(function(w20403, "", 1, {}, 2))}; invoke(t268440, NM(431), SITE(177172), t268441, uint32_t(3)); }); });
(void)({ const Value t268442 = p_106195; ({ const Value t268443[] = {Value(4.3), Value(1.2), Value(0.9), Value(0.7), ({ const Value t268444 = p_106195; ({ const Value t268445[] = {Value(0.0), Value(1.2), Value(0.0), Value(1.9), listed({Value(0.0), TX(17756)}), listed({Value(1.0), TX(17755)})}; invoke(t268444, NM(236), SITE(177173), t268445, uint32_t(6)); }); }), TX(17573), Value(0.0), Value(0.06)}; invoke(t268442, NM(126), SITE(177174), t268443, uint32_t(8)); }); });
(void)({ const Value t268446 = p_106195; ({ const Value t268447[] = {Value(0.22), Value(0.0), Value(function(w20404, "", 1, {}, 2))}; invoke(t268446, NM(431), SITE(177175), t268447, uint32_t(3)); }); });
if (truthy(get(q2_106198, NM(846), SITE(177176)))) {
(void)({ const Value t268448[] = {p_106195, get(q2_106198, NM(846), SITE(177177)), Value(4.4), Value(1.0)}; call(G.auto_5422, undefined, t268448, uint32_t(4)); });
}
return undefined;
}
// function 171177
Value w20637(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106913 = c[0]; 
(void)({ const Value t270201 = p3_106913; ({ const Value t270202[] = {Value(0.0), Value((-0.022)), Value(0.024), TX(16814), G.INK21_5463, Value(0.002)}; invoke(t270201, NM(112), SITE(178000), t270202, uint32_t(6)); }); });
(void)({ const Value t270203 = p3_106913; ({ const Value t270204[] = {Value(0.0), Value((-0.016)), Value(0.007), TX(18051), G.INK21_5463, Value(0.001)}; invoke(t270203, NM(112), SITE(178001), t270204, uint32_t(6)); }); });
(void)({ const Value t270205 = p3_106913; ({ const Value t270206[] = {listed({listed({Value((-0.008)), Value((-0.044))}), listed({Value(0.008), Value((-0.044))}), listed({Value(0.008), Value((-0.118))}), listed({Value(0.0), Value((-0.126))}), listed({Value((-0.008)), Value((-0.118))})}), TX(16814), G.INK21_5463, Value(0.0018)}; invoke(t270205, NM(221), SITE(178002), t270206, uint32_t(4)); }); });
for (Walk t270207(listed({Value((-0.075)), Value((-0.092)), Value((-0.106))})); t270207.next();) { Value b_106914 = t270207.now();
(void)({ const Value t270208 = p3_106913; ({ const Value t270209[] = {listed({listed({Value(0.008), b_106914}), listed({Value(0.016), Value((num(b_106914) - 0.004))}), listed({Value(0.008), Value((num(b_106914) - 0.009))})}), TX(16814), G.INK21_5463, Value(0.0014)}; invoke(t270208, NM(221), SITE(178003), t270209, uint32_t(4)); }); });
}
return undefined;
}
// function 173571
Value w21020(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273299[] = {Value(true)}; call(G.horn2_5694, undefined, t273299, uint32_t(1)); });
}
// function 173787
Value w21067(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t273488 = G.tour_5823; ({ const Value t273489[] = {TX(1763), Value(({ Value t273490 = add(get(get(G.tour_5823, NM(179), SITE(181333)), NM(78), SITE(181334)), Value(1.0)); Jmod(num(t273490), num(lengthOf(G.LANDS5_4522, SITE(181335)))); }))}; invoke(t273488, NM(448), SITE(181336), t273489, uint32_t(2)); }); });
(void)({ const Value t273491 = G.tour_5823; invoke(t273491, NM(371), SITE(181337), nullptr, uint32_t(0)); });
(void)call(G.homeland_5741, undefined, nullptr, uint32_t(0));
(void)({ const Value t273492[] = {({ Value t273495 = add(({ Value t273493 = G.LANDS5_4522; element(t273493, get(get(G.tour_5823, NM(179), SITE(181338)), NM(78), SITE(181339))); }), TX(2762)); add(t273495, ({ Value t273494 = G.LINES6_4523; element(t273494, get(get(G.tour_5823, NM(179), SITE(181340)), NM(78), SITE(181341))); })); }), TX(2), Value(4000.0)}; call(G.say3_6970, undefined, t273492, uint32_t(3)); });
if (equal(G.sheet9_5774, TX(2787))) {
(void)f6059(TX(2787), Value(true));
}
return undefined;
}
// road 174266
Value w21192(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274140 = ({ const Value t274138 = global(NM(50), SITE(181956)); ({ const Value t274139[] = {G.TOUR_4520}; invoke(t274138, NM(442), SITE(181957), t274139, uint32_t(1)); }); }); ({ const Value t274141[] = {Value(function(w21193, "", 1, {}, 2))}; invoke(t274140, NM(304), SITE(181958), t274141, uint32_t(1)); }); });
}
// turn 174743
Value w21273(const Call& c) { Globals& G = *now_; (void)c;     Value v_107907 = c[0]; 
return ({ const Value t274542 = G.host3_5560; ({ const Value t274543[] = {TX(1144), made(SHAPE(61), {v_107907})}; invoke(t274542, NM(2317), SITE(182336), t274543, uint32_t(2)); }); });
}
// pressed 175118
Value w21351(const Call& c) { Globals& G = *now_; (void)c;     Value t_107964 = c[0]; 
Value now4_107965 = ({ const Value t274794 = global(NM(1028), SITE(182530)); invoke(t274794, NM(939), SITE(182531), nullptr, uint32_t(0)); });
if (!(((((((!equal(get(G.S36_5579, NM(1019), SITE(182532)), TX(38)) && !G.shut2_5594) && less(get(t_107964, NM(2321), SITE(182533)), Value(0.0), 1)) && !equal(get(t_107964, NM(35), SITE(182534)), Value(0.0))) && !truthy(get(t_107964, NM(2388), SITE(182535)))) && less(get(G.S36_5579, NM(1865), SITE(182536)), Value(0.3), 1)) && less(get(G.S36_5579, NM(1918), SITE(182537)), Value(0.8), 1)) && (std::fabs(num(get(t_107964, NM(1829), SITE(182538)))) < 1.0))) {
(void)(G.footAt_5864 = now4_107965);
}
return Value(((num(now4_107965) - num(G.footAt_5864)) > 1800.0));
}
// onmessage 175778
Value w21379(const Call& c) { Globals& G = *now_; (void)c;     Value e_108000 = c[0]; 
if (truthy(get(get(e_108000, NM(629), SITE(182712)), NM(2101), SITE(182713)))) {
{
(void)(G.open10_5882 = Value(({ Value t274932 = G.open10_5882; (num(t274932) - num(get(get(e_108000, NM(629), SITE(182714)), NM(2101), SITE(182715)))); })));
(void)call(G.wake5_5890, undefined, nullptr, uint32_t(0));
return undefined;
}
}
(void)(G.row6_5891 = ({ const Value t274933 = G.row6_5891; ({ const Value t274934[] = {Value(function(w21380, "", 0, {e_108000}, 2))}; invoke(t274933, NM(1219), SITE(182716), t274934, uint32_t(1)); }); }));
return undefined;
}
void endOf43() {}
extern const Place PLACES43[] = {{(const void*)f47, "townfolk.js:56 dressed"},
{(const void*)f49, "townfolk.js:57 of3"},
{(const void*)f78, "shadows.js:34 lies"},
{(const void*)w131, "germanykit.js:9 path"},
{(const void*)w164, "germanykit.js:65 fill"},
{(const void*)f167, "form.js:49 lit2"},
{(const void*)w177, "waterface.js:22 function"},
{(const void*)f263, "window.js:20 hall"},
{(const void*)f264, "window.js:20 ink"},
{(const void*)f379, "road.js:36 even"},
{(const void*)f418, "road.js:184 lanes2"}, {(const void*)w418, "road.js:184 lanes2"},
{(const void*)f419, "road.js:186 blind"}, {(const void*)w419, "road.js:186 blind"},
{(const void*)w477, "roadcars.js:75 function"},
{(const void*)f483, "roadcars.js:105 dot3"},
{(const void*)f527, "figure.js:156 put6"},
{(const void*)w618, "figure.js:212 ticket"},
{(const void*)f715, "wildkin.js:48 put6"},
{(const void*)w834, "roadstop.js:73 function"},
{(const void*)w944, "stationlocal.js:73 function"},
{(const void*)w952, "stationlocal.js:80 function"},
{(const void*)w1028, "stationlocal.js:125 function"},
{(const void*)g1043, "stationlocal.js:133 function"}, {(const void*)w1043, "stationlocal.js:133 function"},
{(const void*)w1059, "stationlocal.js:147 function"},
{(const void*)w1116, "stationwild.js:19 function"},
{(const void*)w1134, "stationwild.js:28 function"},
{(const void*)g1154, "stationwild.js:36 function"}, {(const void*)w1154, "stationwild.js:36 function"},
{(const void*)g1168, "stationwild.js:42 function"}, {(const void*)w1168, "stationwild.js:42 function"},
{(const void*)g1176, "stationwild.js:47 function"}, {(const void*)w1176, "stationwild.js:47 function"},
{(const void*)g1182, "stationwild.js:52 function"}, {(const void*)w1182, "stationwild.js:52 function"},
{(const void*)g1303, "stationrest.js:67 function"}, {(const void*)w1303, "stationrest.js:67 function"},
{(const void*)f1327, "stationmoonrest.js:13 R3"},
{(const void*)g1417, "stationmoon.js:21 function"}, {(const void*)w1417, "stationmoon.js:21 function"},
{(const void*)w1573, "carart.js:1189 function"},
{(const void*)f1577, "carart.js:1194 cut3"},
{(const void*)w1661, "carart.js:1397 function"},
{(const void*)w1782, "shopwrecks.js:42 function"},
{(const void*)f2127, "roadview.js:588 at14"},
{(const void*)w2312, "roadview.js:576 function"},
{(const void*)f2320, "roadview.js:689 X"},
{(const void*)w2321, "roadview.js:692 function"},
{(const void*)f2339, "roadview.js:786 line8"},
{(const void*)f2481, "nevadaland.js:71 dumps"},
{(const void*)w2518, "nevadaland.js:157 function"},
{(const void*)w2629, "africaview.js:88 function"},
{(const void*)w2632, "africaview.js:91 Y"},
{(const void*)f2653, "africaview.js:134 P14"},
{(const void*)f2700, "asiaview.js:28 crop"}, {(const void*)w2700, "asiaview.js:28 crop"},
{(const void*)w2739, "asiaview.js:137 function"},
{(const void*)f2903, "floridaview.js:100 r"},
{(const void*)f2907, "floridaview.js:115 groves3"},
{(const void*)w2913, "floridaview.js:217 function"},
{(const void*)f3081, "mooncity.js:93 street4"},
{(const void*)w3107, "mooncity.js:110 function"},
{(const void*)f3171, "mooncity.js:180 t"},
{(const void*)w3217, "mooncity.js:231 function"},
{(const void*)f3248, "moonsky.js:39 earth"},
{(const void*)f3258, "moonsky.js:77 at14"},
{(const void*)f3356, "dreamview.js:131 rock"},
{(const void*)f3421, "japantokyo.js:46 plan2"},
{(const void*)f3436, "japantokyo.js:71 redtower"},
{(const void*)f3505, "japantokyo.js:185 greenboard"},
{(const void*)w3509, "japantokyo.js:193 function"},
{(const void*)w3565, "japantowns.js:41 function"},
{(const void*)w3659, "coarse.js:28 function"},
{(const void*)f3781, "bridges.js:31 A3"},
{(const void*)f3805, "fans.js:32 blob3"},
{(const void*)f3875, "mend.js:18 over21"},
{(const void*)w3941, "form3.js:69 function"},
{(const void*)w3956, "form3.js:106 function"},
{(const void*)w3964, "form3.js:138 function"},
{(const void*)w3982, "form3.js:151 function"},
{(const void*)w4028, "form3.js:132 function"},
{(const void*)f4167, "meet.js:16 arena"}, {(const void*)w4167, "meet.js:16 arena"},
{(const void*)f4188, "meet.js:17 own8"},
{(const void*)f4258, "tokyo.js:34 far7"}, {(const void*)w4258, "tokyo.js:34 far7"},
{(const void*)w4316, "skin.js:11 function"},
{(const void*)f4382, "solid.js:23 out10"},
{(const void*)f4527, "solid.js:137 m4"}, {(const void*)w4527, "solid.js:137 m4"},
{(const void*)w4572, "traffic.js:57 function"},
{(const void*)w4809, "builder.js:28 function"},
{(const void*)w4834, "builder.js:105 function"},
{(const void*)f4932, "story.js:545 begin4"}, {(const void*)w4932, "story.js:545 begin4"},
{(const void*)w4951, "story.js:532 function"},
{(const void*)w5044, "career.js:424 function"},
{(const void*)f5049, "career.js:433 offer"},
{(const void*)f5050, "career.js:438 grudgeOffers"},
{(const void*)w5192, "career.js:924 function"},
{(const void*)w5197, "career.js:928 function"},
{(const void*)f5239, "shoprudy.js:9 plan3"}, {(const void*)w5239, "shoprudy.js:9 plan3"},
{(const void*)f5303, "shopmarta.js:10 put6"},
{(const void*)f5307, "shopmarta.js:16 hang2"},
{(const void*)f5317, "shopmarta.js:26 onStand"},
{(const void*)f5395, "shopollie.js:89 dim12"},
{(const void*)w5464, "shopdrive.js:42 function"},
{(const void*)w5722, "shopshed.js:294 at"},
{(const void*)w5972, "shopfilm.js:51 function"},
{(const void*)f5993, "storynear.js:89 nail"},
{(const void*)w6004, "storyart.js:153 back"},
{(const void*)f6035, "main.js:161 called2"},
{(const void*)w6109, "clocks.js:1 PANELS"},
{(const void*)w6113, "clocks.js:1 reach"},
{(const void*)w6168, "draw.js:114 plan"},
{(const void*)w6182, "draw.js:168 roomy"},
{(const void*)w6186, "draw.js:169 flank"},
{(const void*)w6227, "draw.js:236 function"},
{(const void*)w6290, "dials2.js:72 function"},
{(const void*)w6530, "dials.js:148 weave"},
{(const void*)w6629, "dials.js:381 Y"},
{(const void*)w6634, "dials.js:383 function"},
{(const void*)w6674, "dials.js:427 X"},
{(const void*)w6682, "dials.js:433 pos"},
{(const void*)w6687, "dials.js:439 live"},
{(const void*)w6716, "dials.js:498 quiet"},
{(const void*)w6717, "dials.js:499 squat"},
{(const void*)w6791, "clocks.js:103 on"},
{(const void*)w6912, "report.js:32 stop"},
{(const void*)w7079, "germanykit.js:43 doyOf"},
{(const void*)w7096, "form.js:41 fill"},
{(const void*)w7149, "germanyview.js:6 function"},
{(const void*)w7178, "germanyview.js:89 function"},
{(const void*)w7204, "germanchurches.js:11 function"},
{(const void*)w7339, "alpsview.js:89 dam"},
{(const void*)w7356, "alpsview.js:130 stadel"},
{(const void*)w7419, "germanysights.js:64 bigbridge"},
{(const void*)w7464, "germanysights.js:137 farmstead"},
{(const void*)w7497, "germanyland.js:25 function"},
{(const void*)w7772, "roadfast.js:12 in"},
{(const void*)w7810, "roadfast.js:77 function"},
{(const void*)w7883, "roadroom.js:20 past"},
{(const void*)w7957, "roadhand.js:147 S_"},
{(const void*)w7963, "roadround.js:12 last"},
{(const void*)w7991, "traffic.js:43 sane"},
{(const void*)w8135, "figure.js:111 juggle"},
{(const void*)w8359, "roadstop.js:109 constructor"},
{(const void*)w8371, "roadstop.js:127 function"},
{(const void*)g8548, "stationplays.js:111 function"}, {(const void*)w8548, "stationplays.js:111 function"},
{(const void*)g8595, "stationlife.js:54 shop"}, {(const void*)w8595, "stationlife.js:54 shop"},
{(const void*)w8706, "stationlife.js:191 covered"},
{(const void*)w8781, "stationlife.js:262 ball"},
{(const void*)w9033, "shopthings.js:1 basket"},
{(const void*)w9084, "shopthings.js:1 wallfan"},
{(const void*)f9135, "roadage.js:90 near13"}, {(const void*)w9135, "roadage.js:90 near13"},
{(const void*)f9144, "roadage.js:100 on13"}, {(const void*)w9144, "roadage.js:100 on13"},
{(const void*)w9163, "roadage.js:130 skids"},
{(const void*)w9342, "wild.js:29 state"},
{(const void*)w9472, "weatherview.js:145 more"},
{(const void*)w9538, "shopthings.js:103 pegboard"},
{(const void*)w9586, "shopwrecks.js:4 function"},
{(const void*)w9618, "shopwrecks.js:83 key"},
{(const void*)w9657, "roaddust.js:20 put6"},
{(const void*)w9695, "light.js:31 function"},
{(const void*)w9701, "light.js:51 function"},
{(const void*)w9802, "alpssights.js:8 wake3"},
{(const void*)w9846, "alpssights.js:80 twincastles"},
{(const void*)w9891, "alpsvillage.js:30 runOf"},
{(const void*)w10021, "alpslittles.js:38 function"},
{(const void*)w10150, "nevadaview.js:198 solar"},
{(const void*)w10283, "nevadaland.js:73 over8"},
{(const void*)w10440, "nevadasights.js:81 function"},
{(const void*)w10446, "nevadasights.js:88 function"},
{(const void*)w10597, "nevadalittles.js:105 shades"},
{(const void*)w10744, "nevada.js:37 species"},
{(const void*)w10751, "nevada.js:91 function"},
{(const void*)w10807, "africaplants.js:32 mopane"},
{(const void*)w10881, "africalittles.js:54 crocs"},
{(const void*)w10887, "africalittles.js:59 walkers"},
{(const void*)w11075, "africamarket.js:15 grain"},
{(const void*)w11090, "africamarket.js:27 kiosk"},
{(const void*)f11139, "asiaview.js:11 Y"}, {(const void*)w11139, "asiaview.js:11 Y"},
{(const void*)w11210, "asiaview.js:233 function"},
{(const void*)f11354, "asiaplaces.js:184 gable"},
{(const void*)w11409, "asiaplaces.js:247 function"},
{(const void*)w11527, "africaplaces.js:219 minttea"},
{(const void*)w11608, "africa.js:216 function"},
{(const void*)w11647, "asiabazaar.js:40 kind2"},
{(const void*)w11662, "asiabazaar.js:58 function"},
{(const void*)w11664, "asiabazaar.js:61 tree2"},
{(const void*)w11883, "floridaview.js:268 function"},
{(const void*)w11893, "floridaview.js:280 ibis"},
{(const void*)f11991, "floridaplaces.js:181 f3"},
{(const void*)w12009, "floridaplaces.js:206 firetower"},
{(const void*)w12102, "floridaplaces.js:300 B6"},
{(const void*)w12419, "mooncity.js:43 haze"},
{(const void*)w12447, "mooncity.js:134 function"},
{(const void*)f12506, "moonlockview.js:73 p"}, {(const void*)w12506, "moonlockview.js:73 p"},
{(const void*)w12543, "moonsights.js:46 watchers"},
{(const void*)w12588, "moonrest.js:48 function"},
{(const void*)f12605, "dreamview.js:95 f3"}, {(const void*)w12605, "dreamview.js:95 f3"},
{(const void*)w12695, "japankit.js:16 bon"},
{(const void*)w12768, "japantokyo.js:7 signOn"},
{(const void*)f12851, "japanplaces.js:23 low9"}, {(const void*)w12851, "japanplaces.js:23 low9"},
{(const void*)w12866, "japanplaces.js:37 factoryhall"},
{(const void*)w13044, "japanlittles.js:132 monkeys"},
{(const void*)w13071, "japancars.js:34 pumpAt"},
{(const void*)w13130, "japan.js:83 species"},
{(const void*)w13196, "stamps.js:76 function"},
{(const void*)w13209, "steam.js:4 function"},
{(const void*)w13349, "sites.js:108 tea"},
{(const void*)w13381, "sites.js:143 bags"},
{(const void*)w13406, "sites.js:184 build"},
{(const void*)w13419, "sites.js:216 function"},
{(const void*)w13454, "mend.js:9 coat2"},
{(const void*)w13478, "close.js:4 sheet3"},
{(const void*)w13483, "close.js:14 grass"},
{(const void*)f13506, "close.js:28 add10"},
{(const void*)w13529, "moon.js:32 hill"},
{(const void*)w13590, "moon.js:91 function"},
{(const void*)f13632, "moon.js:130 sub2"},
{(const void*)f13637, "moon.js:130 mine5"},
{(const void*)w13661, "moon.js:150 function"},
{(const void*)w13680, "moon.js:157 belt"},
{(const void*)w13822, "form3.js:163 apartX"},
{(const void*)w13885, "loose.js:45 bit"},
{(const void*)f14048, "scene.js:135 put6"},
{(const void*)w14135, "scene.js:221 function"},
{(const void*)w14195, "scene.js:303 at14"},
{(const void*)w14267, "pen.js:28 l"},
{(const void*)w14273, "pen.js:30 gx"},
{(const void*)w14307, "traffic.js:8 pp"},
{(const void*)w14383, "traffic.js:178 nose"},
{(const void*)w14427, "traffic.js:260 nose"},
{(const void*)w14430, "traffic.js:264 nose"},
{(const void*)w14526, "traffic.js:426 lamps"},
{(const void*)w14564, "traffic.js:489 slim2"},
{(const void*)w14583, "traffic.js:514 first"},
{(const void*)w14646, "traffic.js:632 function"},
{(const void*)w14713, "eight.js:95 draw"},
{(const void*)w14766, "v12.js:68 bonnet"},
{(const void*)w14782, "young.js:12 function"},
{(const void*)w14812, "young.js:50 under6"},
{(const void*)w14870, "young.js:662 front"},
{(const void*)w14871, "young.js:677 bonnet"},
{(const void*)w14956, "icons.js:4 hull5"},
{(const void*)w15174, "hoods.js:13 raise"},
{(const void*)f15178, "hoods.js:17 cut3"},
{(const void*)w15193, "hoods.js:43 draw"},
{(const void*)w15219, "hoods.js:81 draw"},
{(const void*)w15252, "out.js:6 sub"},
{(const void*)w15259, "out.js:12 function"},
{(const void*)w15270, "out.js:21 function"},
{(const void*)f15292, "out.js:45 turn5"},
{(const void*)w15307, "out.js:71 function"},
{(const void*)w15316, "maker.js:9 mips"},
{(const void*)w15330, "maker.js:31 function"},
{(const void*)w15350, "mirror.js:21 function"},
{(const void*)w15367, "rules.js:41 stopsFor"},
{(const void*)w15469, "gl.js:62 THROW"},
{(const void*)w15473, "sunmap.js:21 all"},
{(const void*)w15489, "others.js:36 place"},
{(const void*)w15500, "others.js:51 function"},
{(const void*)w15511, "fall.js:5 function"},
{(const void*)f15523, "fall.js:36 h4"},
{(const void*)w15635, "view.js:141 function"},
{(const void*)w15691, "room.js:62 post"},
{(const void*)w15759, "icons.js:54 door"},
{(const void*)w15836, "glass.js:3 ease7"},
{(const void*)w15850, "glass.js:21 function"},
{(const void*)w15859, "heat.js:3 clamp17"},
{(const void*)w15931, "scene.js:201 fx"},
{(const void*)w15961, "scene.js:329 hit"},
{(const void*)w16054, "scene.js:657 front"},
{(const void*)w16085, "crash.js:82 at"},
{(const void*)w16135, "ride.js:52 function"},
{(const void*)f16175, "strip.js:57 gate3"},
{(const void*)w16176, "strip.js:70 floor"},
{(const void*)w16184, "strip.js:87 function"},
{(const void*)w16204, "order.js:5 function"},
{(const void*)w16305, "crowd.js:28 expect"},
{(const void*)w16384, "crowd.js:260 function"},
{(const void*)w16431, "surroundlife.js:26 function"},
{(const void*)w16439, "surroundlife.js:34 function"},
{(const void*)w16555, "surroundlife.js:157 function"},
{(const void*)w16556, "surroundlife.js:158 function"},
{(const void*)w16639, "surround.js:35 function"},
{(const void*)w16647, "surround.js:43 function"},
{(const void*)w16665, "surround.js:61 function"},
{(const void*)w16710, "surround.js:108 function"},
{(const void*)w16870, "station.js:37 play"},
{(const void*)w16906, "station.js:126 function"},
{(const void*)w16932, "station.js:155 decode"},
{(const void*)w16938, "station.js:160 chain"},
{(const void*)w16983, "radio.js:30 gain"},
{(const void*)w17051, "announcer.js:70 function"},
{(const void*)w17057, "announcer.js:79 function"},
{(const void*)w17167, "stage.js:134 one8"},
{(const void*)f17169, "stage.js:143 tube7"},
{(const void*)f17294, "venue.js:164 ink"}, {(const void*)w17294, "venue.js:164 ink"},
{(const void*)w17369, "tour.js:41 open"},
{(const void*)w17395, "tour.js:80 cut"},
{(const void*)w17428, "tour.js:181 flat10"},
{(const void*)w17507, "pad.js:45 function"},
{(const void*)w17571, "story.js:82 none"},
{(const void*)w17647, "story.js:228 tease"},
{(const void*)w17779, "story.js:437 log"},
{(const void*)w17800, "story.js:487 function"},
{(const void*)w17868, "career.js:170 he"},
{(const void*)w17925, "career.js:274 person5"},
{(const void*)w17926, "career.js:274 function"},
{(const void*)w18147, "career.js:592 sponsor"},
{(const void*)w18289, "career.js:979 function"},
{(const void*)w18633, "shopollie.js:1 plan"},
{(const void*)w18652, "shopunder.js:23 soles"},
{(const void*)w18745, "shopollie.js:137 function"},
{(const void*)w18788, "shopollie.js:184 function"},
{(const void*)w18873, "shopdrive.js:62 function"},
{(const void*)w18908, "shophome.js:28 function"},
{(const void*)w19085, "shopshed.js:83 function"},
{(const void*)w19097, "shopshed.js:101 screen4"},
{(const void*)w19144, "shopshed.js:177 function"},
{(const void*)w19155, "shopshed.js:244 wrecked"},
{(const void*)f19202, "shoplife.js:20 where"},
{(const void*)w19254, "shoplife.js:34 at"},
{(const void*)w19292, "shoplife.js:45 function"},
{(const void*)w19439, "shop.js:56 w"},
{(const void*)w19450, "shop.js:61 next"},
{(const void*)w19466, "shop.js:83 hang"},
{(const void*)w19472, "shop.js:90 function"},
{(const void*)w19544, "shopview.js:40 function"},
{(const void*)w19550, "shopview.js:47 function"},
{(const void*)w19611, "shopbig.js:4 S35"},
{(const void*)w19772, "firstevening.js:7 function"},
{(const void*)w19925, "tin.js:77 function"},
{(const void*)w19932, "tin.js:90 draw"},
{(const void*)w20019, "weekcard.js:49 function"},
{(const void*)w20075, "weekcard.js:108 function"},
{(const void*)w20208, "weekcard.js:192 function"},
{(const void*)w20290, "storyart.js:68 function"},
{(const void*)w20402, "storyart.js:131 back"},
{(const void*)w20637, "storyart.js:230 function"},
{(const void*)w21020, "main.js:268 function"},
{(const void*)w21067, "main.js:298 function"},
{(const void*)w21192, "main.js:411 road"},
{(const void*)w21273, "main.js:478 turn"},
{(const void*)w21351, "main.js:541 pressed"},
{(const void*)w21379, "makerwork.js:5 onmessage"},
{(const void*)endOf43, nullptr}};
extern const size_t PLACED43 = sizeof PLACES43 / sizeof(Place);
