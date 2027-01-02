#include "game.hpp"
// uv 10784
Value w67(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_9149 = c.fn->held_()[0]; const Value x02_9151 = c.fn->held_()[1]; const double k_9156 = num(c.fn->held_()[2]); const Value S44_9154 = c.fn->held_()[3]; const Value y02_9152 = c.fn->held_()[4]; const Value TT_9155 = c.fn->held_()[5];  Value n3_9160 = c[0]; Value u_9161 = c[1]; Value v_9162 = c[2]; 
const Value t824 = listOf(element(element(G.AT_403, kind3_9149), n3_9160)); Value x_9163 = element(t824, 0.0); Value y_9164 = element(t824, 1.0); Value w_9165 = element(t824, 2.0); Value h4_9166 = element(t824, 3.0); Value s2_9167 = element(t824, 4.0);
return listed({Value((num(add(add(x02_9151, Value((num(add(x_9163, Value(((num(u_9161) * num(w_9165)) * num(s2_9167))))) * k_9156))), Value(4.0))) / num(S44_9154))), Value((num(add(add(y02_9152, Value((num(add(y_9164, Value((((1.0 - num(v_9162)) * num(h4_9166)) * num(s2_9167))))) * k_9156))), Value(4.0))) / num(TT_9155)))});
}
// fend 14897
Value f139(Value P15_9574) { Globals& G = *now_; 
Value d_9575 = ({ const Value t1826[] = {listed({Value(68.0), Value(150.0), Value(2.0)}), listed({Value(116.0), Value(150.0), Value(4.0)}), listed({Value(116.0), Value(176.0), Value(12.0)}), listed({Value(74.0), Value(184.0), Value(8.0)})}; call(G.pp_444, undefined, t1826, uint32_t(4)); });
(void)({ const Value t1827 = P15_9574; ({ const Value t1828[] = {d_9575, TX(120)}; invoke(t1827, NM(129), SITE(829), t1828, uint32_t(2)); }); });
(void)({ const Value t1829 = P15_9574; ({ const Value t1830[] = {d_9575, Value(150.0), Value(184.0), listed({listed({Value(0.0), G.SH_453, Value(0.45)}), listed({Value(0.5), G.SH_453, Value(0.05)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t1829, NM(135), SITE(830), t1830, uint32_t(4)); }); });
(void)({ const Value t1831 = P15_9574; ({ const Value t1832[] = {d_9575, Value(0.6), TX(123), Value(0.7)}; invoke(t1831, NM(128), SITE(831), t1832, uint32_t(4)); }); });
return undefined;
}
// spline 23364
Value f237(Value p_10359, Value q2_10360, Value ring7_10361) { Globals& G = *now_; 
double n3_10362 = (num(lengthOf(q2_10360, SITE(1609))) - 1.0); Value h4_10363 = Value(array());
{ double i_10364 = 0.0;
for (; (i_10364 < n3_10362); (i_10364 = (i_10364 + 1.0))) {
(void)({ const Value t3259 = h4_10363; ({ const Value t3260[] = {Value(({ const double t3264 = Jpow(({ double t3263 = ({ Value t3261 = get(element(q2_10360, (i_10364 + 1.0)), NM(7), SITE(1610)); (num(t3261) - num(get(element(q2_10360, i_10364), NM(7), SITE(1611)))); }); Jhypot(t3263, ({ Value t3262 = get(element(q2_10360, (i_10364 + 1.0)), NM(8), SITE(1612)); (num(t3262) - num(get(element(q2_10360, i_10364), NM(8), SITE(1613)))); })); }), 0.7); truthy(t3264) ? t3264 : 0.000001; }))}; invoke(t3259, NM(2), SITE(1614), t3260, uint32_t(1)); }); });
} }
if (truthy(ring7_10361)) {
{
double k_10365 = Jmin(3.0, n3_10362); Value a2_10366 = Value(array());
{ double i_10367 = (-k_10365);
for (; (i_10367 <= (n3_10362 + k_10365)); (i_10367 = (i_10367 + 1.0))) {
(void)({ const Value t3266 = a2_10366; ({ const Value t3267[] = {element(q2_10360, Jmod((i_10367 + (n3_10362 * 4.0)), n3_10362))}; invoke(t3266, NM(2), SITE(1615), t3267, uint32_t(1)); }); });
} }
(void)({ const Value t3268 = G.spline_7341; ({ const Value t3269[] = {p_10359, a2_10366, Value(k_10365), Value((n3_10362 + k_10365))}; invoke(t3268, NM(137), SITE(1616), t3269, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t3270 = G.spline_7341; ({ const Value t3271[] = {p_10359, q2_10360, Value(0.0), Value(n3_10362), h4_10363}; invoke(t3270, NM(137), SITE(1617), t3271, uint32_t(5)); }); });
return undefined;
}
Value w237(const Call& c) { (void)c;  return Value(f237(c[0], c[1], c[2])); }
// edge8 23554
Value f254(Value s2_10516, double g_10517, Value r0_10489, Value r12_10490) { 
return listed({f253(s2_10516, r0_10489, ({ Value t3519 = get(s2_10516, NM(335), SITE(1814)); add(t3519, Value((g_10517 * num(get(s2_10516, NM(333), SITE(1815)))))); })), ({ double t3523 = std::sqrt(({ double t3521 = (num(r12_10490) * num(r12_10490)); (t3521 - Jpow(num(({ Value t3520 = get(s2_10516, NM(245), SITE(1816)); add(t3520, Value((g_10517 * num(get(s2_10516, NM(334), SITE(1817)))))); })), 2.0)); })); f253(s2_10516, Value(t3523), ({ Value t3522 = get(s2_10516, NM(245), SITE(1818)); add(t3522, Value((g_10517 * num(get(s2_10516, NM(334), SITE(1819)))))); })); })});
}
// moto 23809
Value f275(Value st6_10671) { Globals& G = *now_; 
const Value t3795 = listOf(({ const Value t3793 = ({ const Value t3791 = ({ const Value t3789 = st6_10671; ({ const Value t3790[] = {Value(5.0)}; invoke(t3789, NM(74), SITE(1937), t3790, uint32_t(1)); }); }); ({ const Value t3792[] = {TX(255)}; invoke(t3791, NM(20), SITE(1938), t3792, uint32_t(1)); }); }); ({ const Value t3794[] = {Value(function(w276, "", 1, {}, 2))}; invoke(t3793, NM(16), SITE(1939), t3794, uint32_t(1)); }); })); Value a2_10672 = element(t3795, 0.0); Value rim4_10673 = element(t3795, 1.0); Value disc2_10674 = element(t3795, 2.0); Value hub2_10675 = element(t3795, 3.0); Value laced_10676 = ({ const Value t3796 = a2_10672; ({ const Value t3797[] = {TX(269)}; invoke(t3796, NM(201), SITE(1940), t3797, uint32_t(1)); }); }); double n3_10677 = (truthy(laced_10676) ? num(element(({ const Value t3798 = a2_10672; ({ const Value t3799[] = {TX(67)}; invoke(t3798, NM(20), SITE(1941), t3799, uint32_t(1)); }); }), 1.0)) : 0.0); Value plate6_10678 = construct(global(NM(274), SITE(1942)), nullptr, uint32_t(0)); Value hole5_10679 = construct(global(NM(274), SITE(1943)), nullptr, uint32_t(0)); const Value t3803 = listOf(({ const Value t3801 = ({ const Value t3800 = hub2_10675; truthy(t3800) ? t3800 : TX(270); }); ({ const Value t3802[] = {TX(1)}; invoke(t3801, NM(20), SITE(1944), t3802, uint32_t(1)); }); })); Value hr_10680 = element(t3803, 0.0); Value t3804 = element(t3803, 1.0); if (t3804.undef()) t3804 = TX(271); Value hm_10681 = t3804; Value p_10682 = construct(global(NM(274), SITE(1945)), nullptr, uint32_t(0)); Value q2_10683 = construct(global(NM(274), SITE(1946)), nullptr, uint32_t(0));
if (truthy(laced_10676)) {
{ double i_10685 = 0.0;
for (; (i_10685 < n3_10677); (i_10685 = (i_10685 + 1.0))) {
{
double t_10686 = (({ double t3806 = i_10685; (t3806 * G.TAU6_678); }) / n3_10677); double g_10687 = ((Jmod(i_10685, 4.0) < 2.0) ? 1.0 : (-1.0)); double h4_10688 = 0.2; double b_10689 = (t_10686 + (g_10687 * 0.98));
(void)({ const Value t3807 = p_10682; ({ const Value t3808[] = {Value((h4_10688 * std::cos(b_10689))), Value((h4_10688 * std::sin(b_10689)))}; invoke(t3807, NM(326), SITE(1947), t3808, uint32_t(2)); }); });
(void)({ const Value t3809 = p_10682; ({ const Value t3810[] = {Value((0.95 * std::cos(t_10686))), Value((0.95 * std::sin(t_10686)))}; invoke(t3809, NM(276), SITE(1948), t3810, uint32_t(2)); }); });
if ((Jmod(i_10685, 4.0) == 0.0)) {
{
(void)({ const Value t3811 = q2_10683; ({ const Value t3812[] = {Value((0.1 * std::cos(t_10686))), Value((0.1 * std::sin(t_10686)))}; invoke(t3811, NM(326), SITE(1949), t3812, uint32_t(2)); }); });
(void)({ const Value t3813 = q2_10683; ({ const Value t3814[] = {Value((0.95 * std::cos(t_10686))), Value((0.95 * std::sin(t_10686)))}; invoke(t3813, NM(276), SITE(1950), t3814, uint32_t(2)); }); });
}
}
}
} }
} else {
{
(void)({ const Value t3815 = plate6_10678; ({ const Value t3816[] = {Value(1.0), Value(0.0)}; invoke(t3815, NM(326), SITE(1951), t3816, uint32_t(2)); }); });
(void)({ const Value t3817 = plate6_10678; ({ const Value t3818[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t3817, NM(275), SITE(1952), t3818, uint32_t(5)); }); });
(void)({ const Value t3819 = plate6_10678; invoke(t3819, NM(277), SITE(1953), nullptr, uint32_t(0)); });
(void)f250(plate6_10678, hole5_10679, element(({ const Value t3822 = ({ const Value t3820 = a2_10672; ({ const Value t3821[] = {Value(5.0)}; invoke(t3820, NM(74), SITE(1954), t3821, uint32_t(1)); }); }); ({ const Value t3823[] = {TX(254)}; invoke(t3822, NM(20), SITE(1955), t3823, uint32_t(1)); }); }), 0.0), Value(true));
(void)f250(p_10682, q2_10683, ({ const Value t3824 = a2_10672; ({ const Value t3825[] = {Value(5.0)}; invoke(t3824, NM(74), SITE(1956), t3825, uint32_t(1)); }); }), Value(true));
}
}
return ({ const Value t3826 = global(NM(50), SITE(1957)); ({ const Value t3827[] = {listed({p_10682, q2_10683, Value(0.0)}), made(SHAPE(39), {made(SHAPE(40), {laced_10676, Value(n3_10677), plate6_10678, ({ const Value t3829 = ({ const Value t3828[] = {rim4_10673}; call(global(NM(352), SITE(1958)), undefined, t3828, uint32_t(1)); }); truthy(t3829) ? t3829 : Value(1.6); }), element(({ const Value t3831 = ({ const Value t3830 = rim4_10673; truthy(t3830) ? t3830 : TX(2); }); ({ const Value t3832[] = {TX(1)}; invoke(t3831, NM(20), SITE(1959), t3832, uint32_t(1)); }); }), 1.0), (truthy(disc2_10674) ? ({ const Value t3835 = ({ const Value t3833 = disc2_10674; ({ const Value t3834[] = {TX(1)}; invoke(t3833, NM(20), SITE(1960), t3834, uint32_t(1)); }); }); ({ const Value t3836[] = {global(NM(305), SITE(1961))}; invoke(t3835, NM(16), SITE(1962), t3836, uint32_t(1)); }); }) : null), Value(num(hr_10680)), hm_10681})})}; invoke(t3826, NM(55), SITE(1963), t3827, uint32_t(2)); }); });
}
// bezierCurveTo 37894
Value w405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_11378 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11375 = c.fn->held_()[1]; Box* M7_11376 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_11377 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_11443 = c[0]; Value b_11444 = c[1]; Value d_11445 = c[2]; Value e_11446 = c[3]; Value x_11447 = c[4]; Value y_11448 = c[5]; 
Value o_11449 = ({ Value t5998; t5998 = ({ const Value t5999 = cur_11378->v; if (t5999.none()) goto L5997; element(t5999, (num(lengthOf(cur_11378->v, SITE(3622))) - 1.0)); }); L5997: t5998; });
if (truthy(o_11449)) {
{
Value m3_11450 = f393(self, a2_11443, b_11444, M7_11376); Value q2_11451 = f393(self, d_11445, e_11446, M7_11376); Value z_11452 = f393(self, x_11447, y_11448, M7_11376);
if (({ Value t6000 = lengthOf(cur_11378->v, SITE(3623)); less(t6000, Value(G.MOST3_1004), 0); })) {
for (Walk t6001(listed({Value(0.25), Value(0.5), Value(0.75), Value(1.0)})); t6001.next();) { Value t_11453 = t6001.now();
(void)({ const Value t6002 = cur_11378->v; ({ const Value t6003[] = {({ const Value t6004 = listed({Value(0.0), Value(1.0)}); ({ const Value t6005[] = {Value(function(w406, "", 1, {t_11453, o_11449, m3_11450, q2_11451, z_11452}, 2))}; invoke(t6004, NM(16), SITE(3624), t6005, uint32_t(1)); }); })}; invoke(t6002, NM(2), SITE(3625), t6003, uint32_t(1)); }); });
}
} else {
(void)({ const double t6006 = 1.0; set(cur_11378->v, NM(474), Value(t6006), SITE(3626)); t6006; });
}
(void)({ const double t6007 = 1.0; set(cur_11378->v, NM(15), Value(t6007), SITE(3627)); t6007; });
}
} else {
(void)f394(self, x_11447, y_11448, Value(1.0), cur_11378, subs_11377, M7_11376);
}
(void)({ const Value t6008 = get(own9_11375, NM(338), SITE(3628)); ({ const Value t6009[] = {self, a2_11443, b_11444, d_11445, e_11446, x_11447, y_11448}; invoke(t6008, NM(467), SITE(3629), t6009, uint32_t(7)); }); });
return undefined;
}
// done 38809
Value f463() { Globals& G = *now_; 
if (!truthy(G.c_1045)) {
return Value(0.0);
}
if (equal(get(G.c_1045, NM(537), SITE(4094)), Value(true))) {
{
(void)(G.n_1052 = ({ const Value t6773 = global(NM(539), SITE(4095)); ({ const Value t6774[] = {G.c_1045}; invoke(t6773, NM(101), SITE(4096), t6774, uint32_t(1)); }); }));
(void)(G.c_1045 = null);
return G.n_1052;
}
}
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
for (Walk t6775(G.NAMES2_1044); t6775.next();) { Value k_11876 = t6775.now();
(void)eraseAt(G.c_1045, k_11876);
}
(void)(G.c_1045 = null);
return G.n_1052;
}
// chop 39050
Value f465(Value here3_11885, Value t_11886) { Globals& G = *now_; 
double h4_11887 = Jmod((Jmod(num(t_11886), 24.0) + 24.0), 24.0); double day17_11888 = (0.16 + (0.84 * std::exp((-Jpow(((h4_11887 - 14.8) / 4.3), 2.0))))); Value v_11889 = ({ const Value t6793 = get(here3_11885, NM(541), SITE(4106)); !t6793.none() ? t6793 : Value(2.0); }); Value k_11890 = ({ const Value t6794[] = {Value(day17_11888), Value(1.0), ({ const Value t6795[] = {v_11889, Value(5.0), Value(11.0)}; call(G.ease_267, undefined, t6795, uint32_t(3)); })}; call(G.mix3_265, undefined, t6794, uint32_t(3)); });
return ({ const Value t6796[] = {({ const Value t6797[] = {Value(({ double t6799 = (num(v_11889) * num(k_11890)); (t6799 + (0.5 * num(({ const Value t6798 = get(here3_11885, NM(542), SITE(4107)); truthy(t6798) ? t6798 : Value(0.0); })))); })), Value(0.35), Value(10.5)}; call(G.ease_267, undefined, t6797, uint32_t(3)); })}; call(G.clamp4_264, undefined, t6796, uint32_t(1)); });
}
// function 39756
Value w491(const Call& c) { (void)c;     Value p_12209 = c[0]; 
return element(p_12209, 1.0);
}
// box11 43550
Value f566(double x_12798, double y_12799, Value u_12800, double v_12801, Value q2_12802, double up6_12803, Value P15_12769, Value a2_12770, Value b_12771, Value K2_12768, Value L5_12777, double on14_12779) { 
if ((less(u_12800, Value(0.02), 1) && (v_12801 > 0.02))) {
(void)({ const Value t8810 = P15_12769; ({ const Value t8811[] = {add(a2_12770, Value(x_12798)), add(b_12771, Value(y_12799)), u_12800, Value(v_12801), f563(q2_12802, up6_12803, K2_12768, L5_12777, on14_12779), Value(false)}; invoke(t8810, NM(488), SITE(5386), t8811, uint32_t(6)); }); });
}
return undefined;
}
// tops2 48083
Value f743(Value a2_13701, Value b_13702, Box* find2_13193, Box* here3_13192, Box* journeys9_13162, Box* JOURNEYS_13156, Box* seed2_13152, Box* N8_13170, Box* chapters_13164, Box* build9_13188) { 
Value out10_13703 = Value(array());
Value c2_13704 = f736(a2_13701, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188);
{ double n3_13705 = 0.0;
for (; truthy(({ const bool t10464 = (n3_13705 < 9.0); !t10464 ? Value(t10464) : c2_13704; })); (n3_13705 = (n3_13705 + 1.0))) {
{
Value l_13706 = get(c2_13704, NM(703), SITE(6466));
{ double i_13707 = 0.0;
for (; ({ double t10466 = i_13707; less(Value(t10466), lengthOf(l_13706, SITE(6467)), 0); }); (i_13707 = (i_13707 + 1.0))) {
{
Value x02_13708 = ({ Value t10467 = get(c2_13704, NM(461), SITE(6468)); add(t10467, get(element(l_13706, i_13707), NM(7), SITE(6469))); }); Value x12_13709 = (({ double t10469 = (i_13707 + 1.0); less(Value(t10469), lengthOf(l_13706, SITE(6473)), 0); }) ? ({ Value t10468 = get(c2_13704, NM(461), SITE(6470)); add(t10468, get(element(l_13706, (i_13707 + 1.0)), NM(7), SITE(6471))); }) : get(c2_13704, NM(101), SITE(6472)));
if ((less(x12_13709, a2_13701, 2) || less(x02_13708, b_13702, 3))) {
continue;
}
Value made6_13710 = ({ const Value t10470 = get(element(l_13706, i_13707), NM(93), SITE(6474)); truthy(t10470) ? t10470 : (equal(get(element(l_13706, i_13707), NM(91), SITE(6475)), TX(613)) ? TX(613) : TX(43)); }); Value q2_13711 = ({ const Value t10471 = out10_13703; ({ const Value t10472[] = {Value((-1.0))}; invoke(t10471, NM(81), SITE(6476), t10472, uint32_t(1)); }); });
if (truthy(({ const Value t10474 = ({ const Value t10473 = q2_13711; !truthy(t10473) ? t10473 : Value(equal(get(q2_13711, NM(93), SITE(6477)), made6_13710)); }); !truthy(t10474) ? t10474 : Value(!equal(made6_13710, TX(46))); }))) {
(void)({ const Value t10475 = x12_13709; set(q2_13711, NM(129), t10475, SITE(6478)); t10475; });
} else {
(void)({ const Value t10476 = out10_13703; ({ const Value t10477[] = {made(SHAPE(111), {x02_13708, x12_13709, made6_13710, get(element(l_13706, i_13707), NM(91), SITE(6479)), get(element(l_13706, i_13707), NM(92), SITE(6480))})}; invoke(t10476, NM(2), SITE(6481), t10477, uint32_t(1)); }); });
}
}
} }
if (less(get(c2_13704, NM(101), SITE(6482)), b_13702, 3)) {
break;
}
(void)(c2_13704 = f736(add(get(c2_13704, NM(101), SITE(6483)), Value(1.0)), here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188));
}
} }
return out10_13703;
}
Value w743(const Call& c) { (void)c; Box* find2_13193 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13192 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13170 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13164 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13188 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f743(c[0], c[1], find2_13193, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188)); }
// function 51824
Value w912(const Call& c) { (void)c;     Value e_14944 = c[0]; 
return Value((!equal(element(e_14944, 0.0), TX(766)) && !equal(element(e_14944, 0.0), TX(185))));
}
// go4 57875
Value f982(Value l_15540, double W9_15541, Value col_15542, Value c2_15417) { 
(void)({ const Value t13939 = c2_15417; invoke(t13939, NM(119), SITE(9091), nullptr, uint32_t(0)); });
(void)({ const Value t13940 = l_15540; ({ const Value t13941[] = {Value(function(w983, "", 2, {c2_15417}, 2))}; invoke(t13940, NM(21), SITE(9092), t13941, uint32_t(1)); }); });
(void)({ const Value t13942 = col_15542; set(c2_15417, NM(289), t13942, SITE(9093)); t13942; });
(void)({ const double t13943 = W9_15541; set(c2_15417, NM(290), Value(t13943), SITE(9094)); t13943; });
(void)({ const Value t13944 = c2_15417; invoke(t13944, NM(291), SITE(9095), nullptr, uint32_t(0)); });
return undefined;
}
// cone 58243
Value w1004(const Call& c) { (void)c;   const Value area6_15588 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3]; const Value disc2_15589 = c.fn->held_()[4]; const Value o_15591 = c.fn->held_()[5];   
(void)({ const Value t14314[] = {listed({listed({Value((num(x_15593) - 0.03)), add(y_15594, Value(0.06))}), listed({add(x_15593, Value(0.045)), add(y_15594, Value(0.06))}), listed({add(x_15593, Value(0.008)), Value((num(y_15594) - 0.08))})}), ({ const Value t14315[] = {TX(812)}; call(tint4_15585, undefined, t14315, uint32_t(1)); })}; call(area6_15588, undefined, t14314, uint32_t(2)); });
(void)({ const Value t14316[] = {add(x_15593, Value(0.008)), add(y_15594, Value(0.1)), Value(0.055), ({ const Value t14317[] = {({ const Value t14318 = get(o_15591, NM(792), SITE(9357)); truthy(t14318) ? t14318 : TX(813); })}; call(tint4_15585, undefined, t14317, uint32_t(1)); })}; call(disc2_15589, undefined, t14316, uint32_t(4)); });
return undefined;
}
// fiddle 58455
Value w1061(const Call& c) { (void)c;   const Value S44_15590 = c.fn->held_()[0]; const Value L5_15581 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value disc2_15589 = c.fn->held_()[3]; const Value x_15593 = c.fn->held_()[4]; const Value y_15594 = c.fn->held_()[5]; const Value line10_15586 = c.fn->held_()[6]; const Value c2_15582 = c.fn->held_()[7]; const Value w_15583 = c.fn->held_()[8];   
Value a2_15650 = listed({add(element(S44_15590, 0.0), Value(0.1)), add(element(S44_15590, 1.0), Value(0.07))});
(void)({ Value t14565 = listed({a2_15650, listed({add(element(L5_15581, 0.0), Value(0.1)), add(element(L5_15581, 1.0), Value(0.02))})}); f992(t14565, 0.03, ({ const Value t14564[] = {TX(872)}; call(tint4_15585, undefined, t14564, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ const Value t14566[] = {add(element(a2_15650, 0.0), Value(0.06)), element(a2_15650, 1.0), Value(0.08), ({ const Value t14567[] = {TX(875)}; call(tint4_15585, undefined, t14567, uint32_t(1)); })}; call(disc2_15589, undefined, t14566, uint32_t(4)); });
(void)({ const Value t14568[] = {add(element(a2_15650, 0.0), Value(0.17)), Value((num(element(a2_15650, 1.0)) - 0.005)), Value(0.065), ({ const Value t14569[] = {TX(875)}; call(tint4_15585, undefined, t14569, uint32_t(1)); })}; call(disc2_15589, undefined, t14568, uint32_t(4)); });
(void)({ Value t14571 = listed({listed({Value((num(x_15593) - 0.1)), Value((num(y_15594) - 0.3))}), listed({add(x_15593, Value(0.08)), add(y_15594, Value(0.3))})}); f992(t14571, 0.014, ({ const Value t14570[] = {TX(876)}; call(tint4_15585, undefined, t14570, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
return undefined;
}
// function 62145
Value w1217(const Call& c) { Globals& G = *now_; (void)c;   const Value box11_16667 = c.fn->held_()[0]; const Value p_16672 = c.fn->held_()[1]; const Value wood5_16687 = c.fn->held_()[2]; const Value T6_16662 = c.fn->held_()[3]; const Value css12_16669 = c.fn->held_()[4]; const Value n3_16674 = c.fn->held_()[5]; const Value G23_16681 = c.fn->held_()[6]; const Value seed2_16664 = c.fn->held_()[7]; const Value land3_16673 = c.fn->held_()[8]; const Value K2_16660 = c.fn->held_()[9]; const Value I2_16684 = c.fn->held_()[10];   
Value V5_16802 = ({ const Value t18897[] = {get(G.IN_2080, NM(1091), SITE(11946))}; call(box11_16667, undefined, t18897, uint32_t(1)); }); Value x_16803 = get(p_16672, NM(811), SITE(11947));
(void)({ const Value t18898 = V5_16802; ({ const Value t18899[] = {Value((num(x_16803) - 0.55)), Value(0.0), Value(1.1), Value(0.98), f1198(wood5_16687, undefined, css12_16669, I2_16684, T6_16662, n3_16674)}; invoke(t18898, NM(120), SITE(11948), t18899, uint32_t(5)); }); });
(void)({ const Value t18900 = V5_16802; ({ const Value t18901[] = {Value((num(x_16803) - 0.55)), Value(0.3), Value(1.1), Value(0.3), f1198(get(T6_16662, NM(1089), SITE(11949)), undefined, css12_16669, I2_16684, T6_16662, n3_16674), Value(false)}; invoke(t18900, NM(120), SITE(11950), t18901, uint32_t(6)); }); });
(void)({ const Value t18902 = V5_16802; ({ const Value t18903[] = {Value((num(x_16803) - 0.62)), Value(0.98), Value(1.24), Value(0.07), f1198(listed({Value(214.0), Value(206.0), Value(188.0)}), undefined, css12_16669, I2_16684, T6_16662, n3_16674)}; invoke(t18902, NM(120), SITE(11951), t18903, uint32_t(5)); }); });
Value t_16804 = add(x_16803, Value((num(get(p_16672, NM(103), SITE(11952))) * 0.22)));
(void)({ const Value t18904 = V5_16802; ({ const Value t18905[] = {Value((num(t_16804) - 0.16)), Value(1.05), Value(0.32), Value(0.2), f1198(listed({Value(58.0), Value(62.0), Value(68.0)}), undefined, css12_16669, I2_16684, T6_16662, n3_16674)}; invoke(t18904, NM(120), SITE(11953), t18905, uint32_t(5)); }); });
(void)({ const Value t18906 = V5_16802; ({ const Value t18907[] = {Value((num(t_16804) - 0.2)), Value(1.26), Value(0.36), Value(0.24), f1198(listed({Value(40.0), Value(46.0), Value(52.0)}), undefined, css12_16669, I2_16684, T6_16662, n3_16674)}; invoke(t18906, NM(120), SITE(11954), t18907, uint32_t(5)); }); });
(void)({ const Value t18908 = V5_16802; ({ const Value t18909[] = {Value((num(t_16804) - 0.17)), Value(1.29), Value(0.3), Value(0.18), ({ const Value t18910[] = {listed({Value(170.0), Value(214.0), Value(206.0)}), Value((0.5 + (0.4 * num(n3_16674))))}; call(css12_16669, undefined, t18910, uint32_t(2)); }), Value(false)}; invoke(t18908, NM(120), SITE(11955), t18909, uint32_t(6)); }); });
{ double e_16805 = 0.0;
for (; (e_16805 < 3.0); (e_16805 = (e_16805 + 1.0))) {
(void)({ const Value t18912 = V5_16802; ({ const Value t18913[] = {Value(((num(x_16803) - ({ Value t18914 = get(p_16672, NM(103), SITE(11956)); (num(t18914) * (0.2 + (e_16805 * 0.11))); })) - 0.04)), Value(1.05), Value(0.08), Value((0.12 + (0.05 * double(i32(e_16805) & i32(1.0))))), f1198(element(G23_16681, Jmod(num(add(Value((e_16805 * 2.0)), seed2_16664)), 7.0)), undefined, css12_16669, I2_16684, T6_16662, n3_16674), Value(false)}; invoke(t18912, NM(120), SITE(11957), t18913, uint32_t(6)); }); });
} }
if (equal(land3_16673, TX(527))) {
{
double u_16806 = (num(x_16803) - (num(get(p_16672, NM(103), SITE(11958))) * 0.5)); double w_16807 = (0.5 + (0.5 * num(({ const Value t18915[] = {Value((num(get(K2_16660, NM(507), SITE(11959))) * 3.0))}; call(G.sin7_2074, undefined, t18915, uint32_t(1)); }))));
(void)({ const Value t18916 = V5_16802; ({ const Value t18917[] = {Value(u_16806), Value(1.16), Value(0.1), f1198(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_16669, I2_16684, T6_16662, n3_16674)}; invoke(t18916, NM(349), SITE(11960), t18917, uint32_t(4)); }); });
(void)({ const Value t18918 = V5_16802; ({ const Value t18919[] = {Value(u_16806), Value(1.3), Value(0.07), f1198(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_16669, I2_16684, T6_16662, n3_16674)}; invoke(t18918, NM(349), SITE(11961), t18919, uint32_t(4)); }); });
(void)({ const Value t18920 = V5_16802; ({ const Value t18921[] = {Value((u_16806 + 0.07)), Value((1.2 + (0.1 * w_16807))), Value(0.04), Value(0.12), f1198(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_16669, I2_16684, T6_16662, n3_16674), Value(false)}; invoke(t18920, NM(120), SITE(11962), t18921, uint32_t(6)); }); });
}
}
return undefined;
}
// function 62162
Value w1218(const Call& c) { Globals& G = *now_; (void)c;   const Value box11_16667 = c.fn->held_()[0]; const Value p_16672 = c.fn->held_()[1]; const Value css12_16669 = c.fn->held_()[2]; const Value I2_16684 = c.fn->held_()[3]; const Value T6_16662 = c.fn->held_()[4]; const Value n3_16674 = c.fn->held_()[5];   
Value V5_16808 = ({ const Value t18922[] = {add(get(G.IN_2080, NM(149), SITE(11963)), Value(0.3))}; call(box11_16667, undefined, t18922, uint32_t(1)); });
for (Walk t18923(listed({Value((-0.62)), Value(0.62)})); t18923.next();) { Value e_16809 = t18923.now();
{
(void)({ const Value t18924 = V5_16808; ({ const Value t18925[] = {Value((num(add(get(p_16672, NM(807), SITE(11964)), e_16809)) - 0.17)), Value(0.42), Value(0.34), Value(0.06), f1198(listed({Value(170.0), Value(74.0), Value(58.0)}), undefined, css12_16669, I2_16684, T6_16662, n3_16674)}; invoke(t18924, NM(120), SITE(11965), t18925, uint32_t(5)); }); });
(void)({ const Value t18926 = V5_16808; ({ const Value t18927[] = {Value((num(add(get(p_16672, NM(807), SITE(11966)), e_16809)) - 0.03)), Value(0.0), Value(0.06), Value(0.42), f1198(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css12_16669, I2_16684, T6_16662, n3_16674), Value(false)}; invoke(t18926, NM(120), SITE(11967), t18927, uint32_t(6)); }); });
}
}
return undefined;
}
// text 62737
Value w1235(const Call& c) { (void)c;   const Value N8_16848 = c.fn->held_()[0]; const double x02_16860 = num(c.fn->held_()[1]); const Value z_16861 = c.fn->held_()[2]; const Value y2_16909 = c.fn->held_()[3];  Value t2_16917 = c[0]; Value x_16918 = c[1]; Value u_16919 = c[2]; Value h4_16920 = c[3]; Value f3_16921 = c[4]; Value w_16922 = c[5]; Value a2_16923 = c[6]; 
return ({ const Value t19121 = N8_16848; ({ const Value t19122[] = {t2_16917, Value((x02_16860 + (num(x_16918) * num(z_16861)))), add(y2_16909, Value((num(u_16919) * num(z_16861)))), Value((num(h4_16920) * num(z_16861))), f3_16921, w_16922, a2_16923}; invoke(t19121, NM(39), SITE(12121), t19122, uint32_t(7)); }); });
}
// function 62886
Value w1259(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_17031 = c.fn->held_()[0];  const Value t19343 = listOf(c[0]); Value x_17060 = element(t19343, 0.0); Value y_17061 = element(t19343, 1.0); Value q2_17062 = c[1]; 
return ({ const Value t19344 = c2_17031; const Value t19345 = element(t19344, (truthy(q2_17062) ? TX(257) : TX(258))); ({ const Value t19346[] = {({ const Value t19347 = self; ({ const Value t19348[] = {x_17060}; invoke(t19347, NM(481), SITE(12276), t19348, uint32_t(1)); }); }), ({ const Value t19349 = self; ({ const Value t19350[] = {y_17061}; invoke(t19349, NM(485), SITE(12277), t19350, uint32_t(1)); }); })}; call(t19345, t19344, t19346, uint32_t(2)); }); });
}
// function 63742
Value w1322(const Call& c) { (void)c;   const Value css12_17343 = c.fn->held_()[0]; const Value n3_17349 = c.fn->held_()[1];  Value t19994 = c[0]; if (t19994.undef()) t19994 = Value(1.0); Value a2_17350 = t19994; 
return ({ const Value t19995[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_17349))) * num(a2_17350)))}; call(css12_17343, undefined, t19995, uint32_t(2)); });
}
// local 64143
Value f1341(Value P15_17475) { Globals& G = *now_; 
Value E2_17476 = listed({TX(49), TX(56)}); Value EU_17477 = listed({TX(49)}); Value AL_17478 = listed({TX(56)}); Value NV3_17479 = listed({TX(48)}); Value FL_17480 = listed({TX(47)}); Value AS2_17481 = listed({TX(527)}); Value AF_17482 = listed({TX(487)}); Value JP_17483 = listed({TX(531)}); Value MO_17484 = listed({TX(191)});
(void)({ const Value t20272[] = {TX(1117), Value(0.0), made(SHAPE(179), {listed({TX(1118), TX(624), TX(1119)}), E2_17476, TX(1120), Value(4.6), Value(9.0)}), call(G.picnic_2156, undefined, nullptr, uint32_t(0))}; call(P15_17475, undefined, t20272, uint32_t(4)); });
(void)({ const Value t20273[] = {TX(1121), Value(0.0), made(SHAPE(180), {E2_17476, listed({TX(1120), TX(638)}), Value(2.6)}), ({ const Value t20274[] = {listed({TX(53), TX(1122), TX(1123)}), listed({listed({TX(808), Value(2.0), Value(3.0), made(SHAPE(181), {TX(1078), TX(1124), Value((-30.0))})}), listed({TX(1125), Value(8.0), Value(14.0), made(SHAPE(182), {TX(1078)})}), listed({TX(1126), Value(8.0), Value(14.0), made(SHAPE(182), {TX(1127)})}), listed({TX(1125), Value(6.0), Value(10.0), made(SHAPE(182), {TX(1078)})})})}; call(G.steps_2149, undefined, t20274, uint32_t(2)); })}; call(P15_17475, undefined, t20273, uint32_t(4)); });
(void)({ const Value t20275[] = {TX(1128), Value(0.0), made(SHAPE(183), {listed({TX(49), TX(56), TX(48), TX(47), TX(527), TX(487), TX(531)}), TX(1129), TX(54), Value(3.5), Value(10.0)}), ({ const Value t20276[] = {listed({TX(1130), TX(1123)}), listed({listed({TX(117), Value(3.0), Value(3.5), made(SHAPE(181), {TX(1131), TX(1132), Value((-22.0))})}), listed({TX(117), Value(3.0), Value(3.5), made(SHAPE(181), {TX(1131), TX(1132), Value((-22.0))})}), listed({TX(1133), Value(2.0), Value(3.0)}), listed({TX(117), Value(3.0), Value(3.5), made(SHAPE(181), {TX(1131), TX(1132), Value((-22.0))})})})}; call(G.steps_2149, undefined, t20276, uint32_t(2)); })}; call(P15_17475, undefined, t20275, uint32_t(4)); });
(void)({ const Value t20277[] = {TX(1134), Value(0.0), made(SHAPE(184), {listed({TX(1118), TX(624)}), E2_17476, TX(638)}), ({ const Value t20278[] = {TX(1135), listed({listed({TX(1126), Value(10.0), Value(20.0), made(SHAPE(185), {TX(1134), TX(1136)})}), listed({TX(1137), Value(1.5), Value(2.0)})}), made(SHAPE(186), {TX(78)})}; call(G.steps_2149, undefined, t20278, uint32_t(3)); })}; call(P15_17475, undefined, t20277, uint32_t(4)); });
(void)({ const Value t20279[] = {TX(1138), Value(0.0), made(SHAPE(187), {listed({TX(1118), TX(624)}), E2_17476, TX(638), TX(54)}), ({ const Value t20280[] = {listed({TX(1139), TX(1130), TX(1123)}), listed({listed({TX(1126), Value(9.0), Value(16.0), made(SHAPE(185), {TX(1140), TX(1141)})}), listed({TX(1142), Value(1.5), Value(2.0), made(SHAPE(182), {TX(1143)})}), listed({TX(1125), Value(5.0), Value(8.0), made(SHAPE(182), {TX(1144)})})}), made(SHAPE(186), {TX(78)})}; call(G.steps_2149, undefined, t20280, uint32_t(3)); })}; call(P15_17475, undefined, t20279, uint32_t(4)); });
(void)({ const Value t20281[] = {TX(1145), Value(1.0), made(SHAPE(180), {({ Arr* t20282 = array(2); spread(t20282, E2_17476); t20282->push(TX(47)); Value{t20282}; }), listed({TX(1120), TX(1129)}), Value(4.0)}), Value(function(w1342, "", 1, {}, 0))}; call(P15_17475, undefined, t20281, uint32_t(4)); });
(void)({ const Value t20283[] = {TX(1146), Value(1.0), made(SHAPE(180), {({ Arr* t20284 = array(2); spread(t20284, E2_17476); t20284->push(TX(487)); Value{t20284}; }), listed({TX(1120), TX(1129), TX(272)}), Value(4.0)}), Value(function(w1343, "", 1, {}, 0))}; call(P15_17475, undefined, t20283, uint32_t(4)); });
(void)({ const Value t20285[] = {TX(1147), Value(1.0), made(SHAPE(188), {({ Arr* t20286 = array(3); spread(t20286, E2_17476); t20286->push(TX(487)); t20286->push(TX(48)); Value{t20286}; }), listed({TX(1129), TX(272)}), Value(7.0), Value(1.0), Value(false)}), Value(function(w1344, "", 1, {}, 0))}; call(P15_17475, undefined, t20285, uint32_t(4)); });
(void)({ const Value t20287[] = {TX(1148), Value(0.0), made(SHAPE(189), {E2_17476, TX(638), TX(54), Value(true)}), Value(function(w1352, "", 1, {}, 0))}; call(P15_17475, undefined, t20287, uint32_t(4)); });
(void)({ const Value t20288[] = {TX(185), Value(0.0), made(SHAPE(190), {E2_17476, TX(1149), Value(1.0), TX(1150)}), Value(function(w1353, "", 1, {}, 0))}; call(P15_17475, undefined, t20288, uint32_t(4)); });
(void)({ const Value t20289[] = {TX(1151), Value(0.0), made(SHAPE(191), {E2_17476, listed({TX(272), TX(1120), TX(1129)}), Value(1.0), Value(true)}), Value(function(w1354, "", 1, {}, 0))}; call(P15_17475, undefined, t20289, uint32_t(4)); });
(void)({ const Value t20290[] = {TX(1152), Value(0.0), made(SHAPE(192), {E2_17476, listed({TX(638), TX(1120)}), Value(3.0), Value(14.0)}), Value(function(w1359, "", 1, {}, 0))}; call(P15_17475, undefined, t20290, uint32_t(4)); });
(void)({ const Value t20291[] = {TX(1153), Value(1.0), made(SHAPE(192), {EU_17477, TX(1120), Value(4.0), Value(21.0)}), Value(function(w1360, "", 1, {}, 0))}; call(P15_17475, undefined, t20291, uint32_t(4)); });
(void)({ const Value t20292[] = {TX(1154), Value(0.0), made(SHAPE(180), {({ Arr* t20293 = array(3); spread(t20293, E2_17476); t20293->push(TX(48)); t20293->push(TX(47)); Value{t20293}; }), listed({TX(1120), TX(638)}), Value(5.5)}), Value(function(w1361, "", 1, {}, 0))}; call(P15_17475, undefined, t20292, uint32_t(4)); });
(void)({ const Value t20294[] = {TX(1155), Value(1.0), made(SHAPE(180), {({ Arr* t20295 = array(2); spread(t20295, E2_17476); t20295->push(TX(487)); Value{t20295}; }), listed({TX(1120), TX(272)}), Value(8.0)}), Value(function(w1366, "", 1, {}, 0))}; call(P15_17475, undefined, t20294, uint32_t(4)); });
(void)({ const Value t20296[] = {TX(1156), Value(0.0), made(SHAPE(193), {E2_17476, TX(1129), Value(1.0), Value(true)}), ({ const Value t20297[] = {TX(1135), listed({listed({TX(1142), Value(6.0), Value(10.0), made(SHAPE(182), {TX(1157)})}), listed({TX(1158), Value(2.0), Value(4.0)}), listed({TX(1142), Value(5.0), Value(8.0), made(SHAPE(182), {TX(1157)})}), listed({TX(1159), Value(1.5), Value(2.0), made(SHAPE(194), {TX(1159)})})})}; call(G.steps_2149, undefined, t20297, uint32_t(2)); })}; call(P15_17475, undefined, t20296, uint32_t(4)); });
(void)({ const Value t20298[] = {TX(1160), Value(0.0), made(SHAPE(195), {listed({TX(1118), TX(624), TX(1119), TX(1161)}), E2_17476, TX(638), Value(5.0), Value(true), Value(3.4), Value(function(w1369, "when", 1, {}, 2))}), ({ const Value t20299[] = {made(SHAPE(196), {made(SHAPE(197), {TX(1162), TX(1163), Value(1.0), listed({TX(1162), TX(1164)})}), TX(1165), TX(1078), TX(1135)}), TX(1125)}; call(G.stall_2152, undefined, t20299, uint32_t(2)); })}; call(P15_17475, undefined, t20298, uint32_t(4)); });
(void)({ const Value t20300[] = {TX(1166), Value(1.0), made(SHAPE(198), {({ Arr* t20301 = array(2); spread(t20301, E2_17476); t20301->push(TX(47)); Value{t20301}; }), TX(1149), Value(1.0), Value(17.0), TX(1150)}), Value(function(w1370, "", 1, {}, 0))}; call(P15_17475, undefined, t20300, uint32_t(4)); });
(void)({ const Value t20302[] = {TX(1167), Value(2.0), made(SHAPE(180), {E2_17476, listed({TX(1120), TX(638)}), Value(4.0)}), ({ const Value t20303[] = {TX(1168), made(SHAPE(199), {Value(0.8), TX(1169)})}; call(G.oddPet_2154, undefined, t20303, uint32_t(2)); })}; call(P15_17475, undefined, t20302, uint32_t(4)); });
(void)({ const Value t20304[] = {TX(1170), Value(2.0), made(SHAPE(180), {E2_17476, TX(1120), Value(4.0)}), ({ const Value t20305[] = {TX(1171), made(SHAPE(200), {Value(0.6), TX(1172), Value(1.0)})}; call(G.oddPet_2154, undefined, t20305, uint32_t(2)); })}; call(P15_17475, undefined, t20304, uint32_t(4)); });
(void)({ const Value t20306[] = {TX(1173), Value(1.0), made(SHAPE(201), {AL_17478, listed({TX(272), TX(1120)}), Value(1.0)}), ({ const Value t20307[] = {TX(910), made(SHAPE(202), {Value(function(w1376, "n", 1, {}, 2)), listed({TX(1174), TX(1175), TX(1176)}), listed({TX(1177), TX(910)}), Value((-14.0)), Value(0.7), Value(2.6)})}; call(G.beastBy_2150, undefined, t20307, uint32_t(2)); })}; call(P15_17475, undefined, t20306, uint32_t(4)); });
(void)({ const Value t20308[] = {TX(1178), Value(1.0), made(SHAPE(203), {listed({TX(1161), TX(1179)}), AL_17478, listed({TX(1120), TX(1129), TX(638)}), Value(4.0), Value(true)}), Value(function(w1377, "", 1, {}, 0))}; call(P15_17475, undefined, t20308, uint32_t(4)); });
(void)({ const Value t20309[] = {TX(1180), Value(0.0), made(SHAPE(180), {AL_17478, listed({TX(1120), TX(1129)}), Value(4.0)}), Value(function(w1382, "", 1, {}, 0))}; call(P15_17475, undefined, t20309, uint32_t(4)); });
(void)({ const Value t20310[] = {TX(1181), Value(0.0), made(SHAPE(204), {AL_17478, listed({TX(1129), TX(638)}), Value(6.0), Value(true), Value(3.0)}), ({ const Value t20311[] = {Value(function(w1388, "", 1, {}, 2)), listed({listed({TX(1182), Value(3.0), Value(3.5)}), listed({TX(1125), Value(6.0), Value(9.0), made(SHAPE(182), {TX(1078)})}), listed({TX(1183), Value(2.0), Value(3.0), made(SHAPE(194), {TX(1184)})})}), made(SHAPE(205), {TX(1082), Value(0.0)})}; call(G.steps_2149, undefined, t20311, uint32_t(3)); })}; call(P15_17475, undefined, t20310, uint32_t(4)); });
(void)({ const Value t20312[] = {TX(1185), Value(2.0), made(SHAPE(206), {listed({TX(1161)}), AL_17478, listed({TX(1120), TX(272)}), Value(6.0)}), Value(function(w1389, "", 1, {}, 0))}; call(P15_17475, undefined, t20312, uint32_t(4)); });
(void)({ const Value t20313[] = {TX(1186), Value(2.0), made(SHAPE(206), {listed({TX(1161), TX(624)}), AL_17478, listed({TX(1120), TX(1129)}), Value(3.0)}), ({ const Value t20314[] = {Value(function(w1390, "", 1, {}, 2)), listed({listed({TX(1187), Value(0.1), Value(0.2)}), listed({TX(1188), Value(6.0), Value(9.0), made(SHAPE(207), {TX(1189), Value((-14.0))})}), listed({TX(637), Value(3.0), Value(4.0)}), listed({TX(1183), Value(2.0), Value(3.0), made(SHAPE(194), {TX(1184)})})})}; call(G.steps_2149, undefined, t20314, uint32_t(2)); })}; call(P15_17475, undefined, t20313, uint32_t(4)); });
(void)({ const Value t20315[] = {TX(1190), Value(2.0), made(SHAPE(201), {AL_17478, listed({TX(1129), TX(1120)}), Value(1.0)}), ({ const Value t20316[] = {TX(938), made(SHAPE(208), {Value(2.0), Value(1.0), Value(0.9)})}; call(G.beastBy_2150, undefined, t20316, uint32_t(2)); })}; call(P15_17475, undefined, t20315, uint32_t(4)); });
(void)({ const Value t20317[] = {TX(1191), Value(1.0), made(SHAPE(209), {E2_17476, listed({TX(272), TX(1120), TX(638)}), Value(1.0), Value(true), Value(true)}), Value(function(w1391, "", 1, {}, 0))}; call(P15_17475, undefined, t20317, uint32_t(4)); });
(void)({ const Value t20318[] = {TX(1192), Value(1.0), made(SHAPE(210), {E2_17476, listed({TX(1120), TX(638)}), Value(1.0), Value(true), Value(6.0), Value(true)}), ({ const Value t20319[] = {TX(1193), made(SHAPE(211), {Value(0.25), listed({TX(1194)}), Value(4.0)})}; call(G.beastBy_2150, undefined, t20319, uint32_t(2)); })}; call(P15_17475, undefined, t20318, uint32_t(4)); });
(void)({ const Value t20320[] = {TX(1195), Value(1.0), made(SHAPE(212), {TX(1196), E2_17476, listed({TX(638), TX(1120)}), Value(6.0), Value(3.0)}), ({ const Value t20321[] = {made(SHAPE(213), {TX(53), made(SHAPE(214), {Value(2.0), TX(1197), TX(1198), ({ 0.0; undefined; })}), TX(1195), TX(1199), Value(false), TX(1195), TX(88)})}; call(G.busker_2153, undefined, t20321, uint32_t(1)); })}; call(P15_17475, undefined, t20320, uint32_t(4)); });
(void)({ const Value t20322[] = {TX(1200), Value(1.0), made(SHAPE(212), {TX(1196), NV3_17479, listed({TX(638), TX(1120)}), Value(6.5), Value(5.0)}), ({ const Value t20323[] = {made(SHAPE(215), {made(SHAPE(216), {Value(9.0), TX(1201), Value(1.0), TX(876), TX(1202), TX(1203)}), TX(1204), TX(1205), TX(1206), TX(1207), Value(1.0)})}; call(G.busker_2153, undefined, t20323, uint32_t(1)); })}; call(P15_17475, undefined, t20322, uint32_t(4)); });
(void)({ const Value t20324[] = {TX(1208), Value(2.0), made(SHAPE(212), {TX(1196), NV3_17479, listed({TX(638), TX(1120)}), Value(7.0), Value(5.0)}), Value(function(w1392, "", 1, {}, 0))}; call(P15_17475, undefined, t20324, uint32_t(4)); });
(void)({ const Value t20325[] = {TX(1209), Value(1.0), made(SHAPE(217), {TX(1196), NV3_17479, listed({TX(638), TX(1120)}), Value(4.5)}), ({ const Value t20326[] = {made(SHAPE(218), {TX(1210), made(SHAPE(182), {({ 0.0; undefined; })}), TX(1211), TX(1212), Value(false), TX(1209), Value(30.0), Value(60.0)})}; call(G.busker_2153, undefined, t20326, uint32_t(1)); })}; call(P15_17475, undefined, t20325, uint32_t(4)); });
(void)({ const Value t20327[] = {TX(1210), Value(0.0), made(SHAPE(180), {NV3_17479, listed({TX(638), TX(1120)}), Value(2.4)}), ({ const Value t20328[] = {TX(1210), listed({listed({TX(1213), Value(4.0), Value(7.0)}), listed({TX(1214), Value(8.0), Value(16.0), made(SHAPE(182), {TX(1215)})}), listed({TX(1216), Value(1.0), Value(1.5)}), listed({TX(1133), Value(3.0), Value(5.0)}), listed({TX(1217), Value(0.5), Value(0.8), made(SHAPE(219), {TX(1218), Value((-30.0)), Value(0.3)})})})}; call(G.steps_2149, undefined, t20328, uint32_t(2)); })}; call(P15_17475, undefined, t20327, uint32_t(4)); });
(void)({ const Value t20329[] = {TX(1219), Value(1.0), made(SHAPE(180), {NV3_17479, listed({TX(1120), TX(272), TX(1129)}), Value(5.0)}), Value(function(w1403, "", 1, {}, 0))}; call(P15_17475, undefined, t20329, uint32_t(4)); });
(void)({ const Value t20330[] = {TX(1220), Value(2.0), made(SHAPE(180), {NV3_17479, TX(1120), Value(6.0)}), Value(function(w1404, "", 1, {}, 0))}; call(P15_17475, undefined, t20330, uint32_t(4)); });
(void)({ const Value t20331[] = {TX(1221), Value(1.0), made(SHAPE(201), {NV3_17479, listed({TX(1120), TX(272), TX(1129)}), Value(1.0)}), ({ const Value t20332[] = {TX(1222), made(SHAPE(220), {Value(function(w1405, "n", 1, {}, 2)), listed({TX(1223)}), Value((-12.0)), Value(0.8), Value(1.8), listed({TX(1224), TX(1225)})})}; call(G.beastBy_2150, undefined, t20332, uint32_t(2)); })}; call(P15_17475, undefined, t20331, uint32_t(4)); });
(void)({ const Value t20333[] = {TX(1226), Value(1.0), made(SHAPE(201), {NV3_17479, listed({TX(272), TX(1120)}), Value(1.0)}), ({ const Value t20334[] = {TX(1227), made(SHAPE(221), {Value(1.6), Value(2.0), listed({TX(1227)}), Value((-20.0))})}; call(G.beastBy_2150, undefined, t20334, uint32_t(2)); })}; call(P15_17475, undefined, t20333, uint32_t(4)); });
(void)({ const Value t20335[] = {TX(1228), Value(1.0), made(SHAPE(201), {NV3_17479, listed({TX(1129), TX(1120), TX(272)}), Value(1.0)}), ({ const Value t20336[] = {TX(1228), made(SHAPE(222), {Value(3.4), Value(2.0)})}; call(G.beastBy_2150, undefined, t20336, uint32_t(2)); })}; call(P15_17475, undefined, t20335, uint32_t(4)); });
(void)({ const Value t20337[] = {TX(1229), Value(2.0), made(SHAPE(192), {NV3_17479, listed({TX(1120), TX(1129)}), Value(4.0), Value(16.0)}), Value(function(w1406, "", 1, {}, 0))}; call(P15_17475, undefined, t20337, uint32_t(4)); });
(void)({ const Value t20338[] = {TX(1230), Value(0.0), made(SHAPE(223), {NV3_17479, listed({TX(1129), TX(638)}), Value(function(w1407, "when", 1, {}, 2))}), ({ const Value t20339[] = {TX(1135), listed({listed({TX(278), Value(3.0), Value(5.0)}), listed({TX(1142), Value(2.0), Value(3.0), made(SHAPE(182), {TX(1231)})}), listed({TX(1159), Value(1.5), Value(2.0), made(SHAPE(194), {TX(1159)})}), listed({TX(1137), Value(2.0), Value(3.0)})})}; call(G.steps_2149, undefined, t20339, uint32_t(2)); })}; call(P15_17475, undefined, t20338, uint32_t(4)); });
(void)({ const Value t20340[] = {TX(1232), Value(0.0), made(SHAPE(224), {NV3_17479, TX(638), TX(54)}), ({ const Value t20341[] = {listed({TX(1139), TX(1210), TX(1123)}), listed({listed({TX(1126), Value(8.0), Value(14.0), made(SHAPE(185), {TX(1140), TX(1233)})}), listed({TX(1125), Value(5.0), Value(9.0), made(SHAPE(225), {TX(1144), TX(1234)})})}), made(SHAPE(186), {TX(78)})}; call(G.steps_2149, undefined, t20341, uint32_t(3)); })}; call(P15_17475, undefined, t20340, uint32_t(4)); });
(void)({ const Value t20342[] = {TX(1235), Value(0.0), made(SHAPE(180), {({ Arr* t20343 = array(2); spread(t20343, NV3_17479); t20343->push(TX(47)); Value{t20343}; }), TX(1129), Value(4.0)}), Value(function(w1408, "", 1, {}, 0))}; call(P15_17475, undefined, t20342, uint32_t(4)); });
(void)({ const Value t20344[] = {TX(1236), Value(2.0), made(SHAPE(180), {NV3_17479, listed({TX(638), TX(1120)}), Value(3.4)}), Value(function(w1412, "", 1, {}, 0))}; call(P15_17475, undefined, t20344, uint32_t(4)); });
(void)({ const Value t20345[] = {TX(1237), Value(1.0), made(SHAPE(180), {NV3_17479, listed({TX(1120), TX(272)}), Value(3.0)}), ({ const Value t20346[] = {Value(function(w1416, "", 1, {}, 2)), listed({listed({TX(1238), Value(2.0), Value(3.0)}), listed({TX(1239), Value(6.0), Value(10.0), made(SHAPE(182), {TX(88)})}), listed({TX(286), Value(1.5), Value(2.0)}), listed({TX(1240), Value(2.0), Value(3.0), made(SHAPE(219), {TX(1189), Value((-14.0)), Value(0.4)})}), listed({TX(1241), Value(2.0), Value(3.0)})})}; call(G.steps_2149, undefined, t20346, uint32_t(2)); })}; call(P15_17475, undefined, t20345, uint32_t(4)); });
(void)({ const Value t20347[] = {TX(1242), Value(2.0), made(SHAPE(180), {NV3_17479, TX(638), Value(5.0)}), Value(function(w1417, "", 1, {}, 0))}; call(P15_17475, undefined, t20347, uint32_t(4)); });
(void)({ const Value t20348[] = {TX(1243), Value(1.0), made(SHAPE(226), {({ Arr* t20349 = array(4); spread(t20349, FL_17480); t20349->push(TX(48)); t20349->push(TX(527)); t20349->push(TX(487)); Value{t20349}; }), listed({TX(1129), TX(638), TX(1120)}), Value(24.0), Value(3.0)}), Value(function(w1422, "", 1, {}, 0))}; call(P15_17475, undefined, t20348, uint32_t(4)); });
(void)({ const Value t20350[] = {TX(1244), Value(0.0), made(SHAPE(227), {FL_17480, listed({TX(638), TX(1129)}), Value(18.0)}), ({ const Value t20351[] = {Value(function(w1423, "", 1, {}, 2)), listed({listed({TX(1125), Value(7.0), Value(12.0), made(SHAPE(185), {TX(1078), TX(1245)})}), listed({TX(1246), Value(3.0), Value(5.0)}), listed({TX(636), Value(5.0), Value(9.0), made(SHAPE(182), {TX(636)})})}), made(SHAPE(186), {TX(78)})}; call(G.steps_2149, undefined, t20351, uint32_t(3)); })}; call(P15_17475, undefined, t20350, uint32_t(4)); });
(void)({ const Value t20352[] = {TX(1247), Value(1.0), made(SHAPE(192), {FL_17480, listed({TX(1120), TX(272)}), Value(7.0), Value(12.0)}), Value(function(w1424, "", 1, {}, 0))}; call(P15_17475, undefined, t20352, uint32_t(4)); });
(void)({ const Value t20353[] = {TX(1248), Value(1.0), made(SHAPE(201), {FL_17480, listed({TX(1120), TX(272), TX(1129)}), Value(1.0)}), ({ const Value t20354[] = {TX(1248), made(SHAPE(228), {Value(function(w1425, "n", 1, {}, 2)), Value(0.6), Value(5.0), Value(1.1)})}; call(G.beastBy_2150, undefined, t20354, uint32_t(2)); })}; call(P15_17475, undefined, t20353, uint32_t(4)); });
(void)({ const Value t20355[] = {TX(1249), Value(1.0), made(SHAPE(192), {({ Arr* t20356 = array(2); spread(t20356, FL_17480); t20356->push(TX(49)); Value{t20356}; }), listed({TX(638), TX(1129)}), Value(4.0), Value(8.0)}), Value(function(w1426, "", 1, {}, 0))}; call(P15_17475, undefined, t20355, uint32_t(4)); });
(void)({ const Value t20357[] = {TX(1250), Value(1.0), made(SHAPE(229), {FL_17480, TX(1129), Value(1.0), TX(54)}), ({ const Value t20358[] = {TX(1251), made(SHAPE(230), {Value(1.0)})}; call(G.roofBird_2151, undefined, t20358, uint32_t(2)); })}; call(P15_17475, undefined, t20357, uint32_t(4)); });
(void)({ const Value t20359[] = {TX(1252), Value(0.0), made(SHAPE(231), {({ Arr* t20360 = array(2); spread(t20360, FL_17480); t20360->push(TX(49)); Value{t20360}; }), TX(1129), Value(1.0), TX(54), Value(true)}), Value(function(w1427, "", 1, {}, 0))}; call(P15_17475, undefined, t20359, uint32_t(4)); });
(void)({ const Value t20361[] = {TX(1055), Value(1.0), made(SHAPE(232), {({ Arr* t20362 = array(2); spread(t20362, FL_17480); t20362->push(TX(527)); Value{t20362}; }), listed({TX(638), TX(1120), TX(1129)}), Value(1.0), Value(16.0)}), ({ const Value t20363[] = {TX(1055), made(SHAPE(222), {Value(0.5), Value(5.0)})}; call(G.beastBy_2150, undefined, t20363, uint32_t(2)); })}; call(P15_17475, undefined, t20361, uint32_t(4)); });
(void)({ const Value t20364[] = {TX(1253), Value(0.0), made(SHAPE(191), {FL_17480, listed({TX(1120), TX(1129), TX(272)}), Value(1.0), Value(true)}), ({ const Value t20365[] = {TX(1019), made(SHAPE(228), {Value(function(w1428, "n", 1, {}, 2)), Value(0.7), Value(5.0), Value(0.8)})}; call(G.beastBy_2150, undefined, t20365, uint32_t(2)); })}; call(P15_17475, undefined, t20364, uint32_t(4)); });
(void)({ const Value t20366[] = {TX(1254), Value(1.0), made(SHAPE(233), {TX(1196), listed({TX(1255)}), FL_17480, listed({TX(638), TX(1120)}), Value(6.0), Value(14.0)}), ({ const Value t20367[] = {made(SHAPE(234), {TX(1123), made(SHAPE(235), {Value(2.0), TX(1256), TX(1257), Value(1.0), ({ 0.0; undefined; })}), TX(1258), TX(1109), TX(1254), TX(1259)})}; call(G.busker_2153, undefined, t20367, uint32_t(1)); })}; call(P15_17475, undefined, t20366, uint32_t(4)); });
(void)({ const Value t20368[] = {TX(1260), Value(1.0), made(SHAPE(212), {TX(1196), FL_17480, listed({TX(638), TX(1120)}), Value(5.5), Value(16.0)}), ({ const Value t20369[] = {made(SHAPE(234), {TX(1169), made(SHAPE(236), {TX(1261), Value(1.0), Value(1.0), ({ 0.0; undefined; })}), TX(1204), TX(1205), TX(1260), TX(88)})}; call(G.busker_2153, undefined, t20369, uint32_t(1)); })}; call(P15_17475, undefined, t20368, uint32_t(4)); });
(void)({ const Value t20370[] = {TX(1262), Value(0.0), made(SHAPE(192), {FL_17480, listed({TX(1129), TX(638)}), Value(3.0), Value(17.0)}), ({ const Value t20371[] = {Value(function(w1429, "", 1, {}, 2)), listed({listed({TX(1125), Value(6.0), Value(9.0), made(SHAPE(182), {TX(1263)})}), listed({TX(1264), Value(3.0), Value(5.0)}), listed({TX(1265), Value(1.5), Value(2.0)})}), made(SHAPE(205), {TX(1266), Value(0.0)})}; call(G.steps_2149, undefined, t20371, uint32_t(3)); })}; call(P15_17475, undefined, t20370, uint32_t(4)); });
(void)({ const Value t20372[] = {TX(1267), Value(0.0), made(SHAPE(237), {({ Arr* t20373 = array(3); spread(t20373, FL_17480); t20373->push(TX(48)); t20373->push(TX(49)); Value{t20373}; }), listed({TX(1129), TX(638)}), Value(3.0), Value(1.0)}), Value(function(w1430, "", 1, {}, 0))}; call(P15_17475, undefined, t20372, uint32_t(4)); });
(void)({ const Value t20374[] = {TX(1268), Value(0.0), made(SHAPE(192), {FL_17480, listed({TX(638), TX(1120)}), Value(4.0), Value(14.0)}), Value(function(w1432, "", 1, {}, 0))}; call(P15_17475, undefined, t20374, uint32_t(4)); });
(void)({ const Value t20375[] = {TX(1269), Value(1.0), made(SHAPE(192), {FL_17480, TX(1120), Value(5.0), Value(14.0)}), Value(function(w1440, "", 1, {}, 0))}; call(P15_17475, undefined, t20375, uint32_t(4)); });
(void)({ const Value t20376[] = {TX(1270), Value(0.0), made(SHAPE(192), {FL_17480, listed({TX(1129), TX(1120)}), Value(3.0), Value(22.0)}), Value(function(w1441, "", 1, {}, 0))}; call(P15_17475, undefined, t20376, uint32_t(4)); });
(void)({ const Value t20377[] = {TX(1271), Value(2.0), made(SHAPE(180), {FL_17480, listed({TX(638), TX(1129)}), Value(3.0)}), Value(function(w1442, "", 1, {}, 0))}; call(P15_17475, undefined, t20377, uint32_t(4)); });
(void)({ const Value t20378[] = {TX(1272), Value(1.0), made(SHAPE(192), {({ Arr* t20379 = array(3); spread(t20379, FL_17480); t20379->push(TX(48)); t20379->push(TX(487)); Value{t20379}; }), listed({TX(1129), TX(1120)}), Value(5.0), Value(14.0)}), Value(function(w1443, "", 1, {}, 0))}; call(P15_17475, undefined, t20378, uint32_t(4)); });
(void)({ const Value t20380[] = {TX(1273), Value(0.0), made(SHAPE(180), {FL_17480, TX(1129), Value(3.0)}), ({ const Value t20381[] = {Value(function(w1446, "", 1, {}, 2)), listed({listed({TX(929), Value(1.6), Value(2.0)}), listed({TX(635), Value(4.0), Value(6.0)}), listed({TX(1240), Value(1.0), Value(1.5), made(SHAPE(238), {Value(0.3)})}), listed({TX(1125), Value(5.0), Value(8.0), made(SHAPE(182), {TX(1144)})})}), made(SHAPE(205), {TX(82), Value(0.0)})}; call(G.steps_2149, undefined, t20381, uint32_t(3)); })}; call(P15_17475, undefined, t20380, uint32_t(4)); });
(void)({ const Value t20382[] = {TX(1274), Value(0.0), made(SHAPE(239), {FL_17480, TX(638), TX(1275), Value(3.0)}), Value(function(w1447, "", 1, {}, 0))}; call(P15_17475, undefined, t20382, uint32_t(4)); });
(void)({ const Value t20383[] = {TX(1276), Value(0.0), made(SHAPE(203), {listed({TX(1277), TX(1278), TX(1279), TX(1280)}), AS2_17481, TX(638), Value(5.0), Value(true)}), ({ const Value t20384[] = {made(SHAPE(240), {made(SHAPE(241), {TX(1281), Value(1.0), TX(1276), listed({TX(1282), TX(891), TX(869)})}), TX(1283), TX(1284)})}; call(G.stall_2152, undefined, t20384, uint32_t(1)); })}; call(P15_17475, undefined, t20383, uint32_t(4)); });
(void)({ const Value t20385[] = {TX(1285), Value(0.0), made(SHAPE(206), {listed({TX(1277), TX(1278), TX(1279)}), AS2_17481, listed({TX(638), TX(1129)}), Value(5.0)}), ({ const Value t20386[] = {made(SHAPE(242), {made(SHAPE(243), {TX(1286), TX(1285), listed({TX(1287), TX(1288), TX(869), TX(1289)})}), TX(1122), TX(1290)})}; call(G.stall_2152, undefined, t20386, uint32_t(1)); })}; call(P15_17475, undefined, t20385, uint32_t(4)); });
(void)({ const Value t20387[] = {TX(1291), Value(0.0), made(SHAPE(179), {listed({TX(1277), TX(1278)}), AS2_17481, TX(638), Value(5.0), Value(18.0)}), ({ const Value t20388[] = {made(SHAPE(244), {made(SHAPE(243), {TX(1292), TX(1293), listed({TX(1294), TX(1295)})}), TX(1169), Value(function(w1448, "guest", 1, {}, 2)), TX(1078)}), TX(1125)}; call(G.stall_2152, undefined, t20388, uint32_t(2)); })}; call(P15_17475, undefined, t20387, uint32_t(4)); });
(void)({ const Value t20389[] = {TX(1296), Value(0.0), made(SHAPE(203), {listed({TX(1297), TX(1280), TX(1298), TX(1299), TX(1300), TX(1301)}), ({ Arr* t20390 = array(2); spread(t20390, AS2_17481); spread(t20390, AF_17482); Value{t20390}; }), TX(638), Value(5.0), Value(true)}), ({ const Value t20391[] = {made(SHAPE(242), {made(SHAPE(241), {TX(657), Value(1.0), TX(1293), listed({TX(812), TX(1302), TX(1303)})}), TX(1123), TX(1078)}), TX(1125)}; call(G.stall_2152, undefined, t20391, uint32_t(2)); })}; call(P15_17475, undefined, t20389, uint32_t(4)); });
(void)({ const Value t20392[] = {TX(1304), Value(1.0), made(SHAPE(245), {listed({TX(1278), TX(1279), TX(1280)}), AS2_17481, listed({TX(1129), TX(638), TX(272)}), Value(5.0), Value(1.0), Value(function(w1449, "when", 1, {}, 2))}), Value(function(w1450, "", 1, {}, 0))}; call(P15_17475, undefined, t20392, uint32_t(4)); });
(void)({ const Value t20393[] = {TX(1305), Value(1.0), made(SHAPE(206), {listed({TX(1277), TX(1278), TX(1279), TX(1298)}), AS2_17481, TX(1129), Value(4.0)}), Value(function(w1456, "", 1, {}, 0))}; call(P15_17475, undefined, t20393, uint32_t(4)); });
(void)({ const Value t20394[] = {TX(1306), Value(1.0), made(SHAPE(206), {listed({TX(1277), TX(1278)}), AS2_17481, listed({TX(638), TX(1120)}), Value(5.0)}), Value(function(w1461, "", 1, {}, 0))}; call(P15_17475, undefined, t20394, uint32_t(4)); });
(void)({ const Value t20395[] = {TX(1307), Value(0.0), made(SHAPE(206), {listed({TX(1277)}), AS2_17481, listed({TX(1120), TX(272)}), Value(5.0)}), Value(function(w1466, "", 1, {}, 0))}; call(P15_17475, undefined, t20395, uint32_t(4)); });
(void)({ const Value t20396[] = {TX(1308), Value(1.0), made(SHAPE(206), {listed({TX(1278), TX(1297), TX(1298)}), AS2_17481, listed({TX(638), TX(1129)}), Value(5.0)}), Value(function(w1471, "", 1, {}, 0))}; call(P15_17475, undefined, t20396, uint32_t(4)); });
(void)({ const Value t20397[] = {TX(1309), Value(0.0), made(SHAPE(191), {AS2_17481, listed({TX(1129), TX(638), TX(1120)}), Value(1.0), Value(true)}), Value(function(w1473, "", 1, {}, 0))}; call(P15_17475, undefined, t20397, uint32_t(4)); });
(void)({ const Value t20398[] = {TX(1310), Value(0.0), made(SHAPE(180), {AS2_17481, listed({TX(638)}), Value(3.0)}), Value(function(w1479, "", 1, {}, 0))}; call(P15_17475, undefined, t20398, uint32_t(4)); });
(void)({ const Value t20399[] = {TX(1311), Value(1.0), made(SHAPE(206), {listed({TX(1278), TX(1280), TX(1279)}), AS2_17481, listed({TX(1120), TX(272)}), Value(5.0)}), Value(function(w1480, "", 1, {}, 0))}; call(P15_17475, undefined, t20399, uint32_t(4)); });
(void)({ const Value t20400[] = {TX(1312), Value(1.0), made(SHAPE(246), {TX(1196), listed({TX(1277), TX(1297)}), AS2_17481, listed({TX(638), TX(1120)}), Value(5.0)}), ({ const Value t20401[] = {made(SHAPE(234), {TX(53), made(SHAPE(247), {Value(4.0), TX(1201), ({ 0.0; undefined; })}), TX(1313), TX(1212), TX(1312), TX(1259)})}; call(G.busker_2153, undefined, t20401, uint32_t(1)); })}; call(P15_17475, undefined, t20400, uint32_t(4)); });
(void)({ const Value t20402[] = {TX(1314), Value(2.0), made(SHAPE(246), {TX(1196), listed({TX(1298)}), AS2_17481, listed({TX(638), TX(1120)}), Value(6.0)}), ({ const Value t20403[] = {made(SHAPE(234), {TX(1123), made(SHAPE(248), {TX(876), TX(1315), ({ 0.0; undefined; })}), TX(1316), TX(1109), TX(1314), TX(1259)})}; call(G.busker_2153, undefined, t20403, uint32_t(1)); })}; call(P15_17475, undefined, t20402, uint32_t(4)); });
(void)({ const Value t20404[] = {TX(1317), Value(0.0), made(SHAPE(203), {listed({TX(1277), TX(1278), TX(1279), TX(1298)}), AS2_17481, listed({TX(638), TX(1120)}), Value(3.0), Value(true)}), ({ const Value t20405[] = {Value(function(w1481, "", 1, {}, 2)), listed({listed({TX(636), Value(6.0), Value(10.0), made(SHAPE(182), {TX(636)})}), listed({TX(1125), Value(6.0), Value(9.0), made(SHAPE(182), {TX(1078)})}), listed({TX(1182), Value(3.0), Value(3.5)})})}; call(G.steps_2149, undefined, t20405, uint32_t(2)); })}; call(P15_17475, undefined, t20404, uint32_t(4)); });
(void)({ const Value t20406[] = {TX(1318), Value(2.0), made(SHAPE(206), {listed({TX(1277)}), AS2_17481, listed({TX(1129), TX(1120), TX(272)}), Value(7.0)}), Value(function(w1482, "", 1, {}, 0))}; call(P15_17475, undefined, t20406, uint32_t(4)); });
(void)({ const Value t20407[] = {TX(1319), Value(0.0), made(SHAPE(206), {listed({TX(1277), TX(1278)}), AS2_17481, listed({TX(638), TX(1129)}), Value(3.0)}), Value(function(w1488, "", 1, {}, 0))}; call(P15_17475, undefined, t20407, uint32_t(4)); });
(void)({ const Value t20408[] = {TX(1320), Value(1.0), made(SHAPE(246), {TX(1196), listed({TX(1301)}), AF_17482, listed({TX(638), TX(1120)}), Value(6.0)}), ({ const Value t20409[] = {made(SHAPE(234), {TX(1123), made(SHAPE(249), {TX(1164), TX(1321)}), TX(1109), TX(1109), TX(1320), TX(1259)})}; call(G.busker_2153, undefined, t20409, uint32_t(1)); })}; call(P15_17475, undefined, t20408, uint32_t(4)); });
(void)({ const Value t20410[] = {TX(1322), Value(1.0), made(SHAPE(246), {TX(1196), listed({TX(1323), TX(1300)}), AF_17482, listed({TX(638), TX(1120)}), Value(5.0)}), ({ const Value t20411[] = {made(SHAPE(250), {TX(53), made(SHAPE(182), {({ 0.0; undefined; })}), TX(178), TX(1324), TX(1322), Value((-15.0))})}; call(G.busker_2153, undefined, t20411, uint32_t(1)); })}; call(P15_17475, undefined, t20410, uint32_t(4)); });
(void)({ const Value t20412[] = {TX(1325), Value(2.0), made(SHAPE(246), {TX(1196), listed({TX(1323)}), AF_17482, listed({TX(638), TX(1120)}), Value(7.0)}), Value(function(w1489, "", 1, {}, 0))}; call(P15_17475, undefined, t20412, uint32_t(4)); });
(void)({ const Value t20413[] = {TX(1326), Value(0.0), made(SHAPE(251), {listed({TX(1300), TX(1327), TX(1323), TX(1301)}), AF_17482, listed({TX(1129), TX(272), TX(638)}), Value(1.0), Value(true)}), Value(function(w1495, "", 1, {}, 0))}; call(P15_17475, undefined, t20413, uint32_t(4)); });
(void)({ const Value t20414[] = {TX(1328), Value(0.0), made(SHAPE(180), {AF_17482, listed({TX(638), TX(1129)}), Value(5.0)}), Value(function(w1496, "", 1, {}, 0))}; call(P15_17475, undefined, t20414, uint32_t(4)); });
(void)({ const Value t20415[] = {TX(1329), Value(0.0), made(SHAPE(251), {listed({TX(1300), TX(1323), TX(1330), TX(1301)}), AF_17482, listed({TX(1129), TX(1120), TX(272)}), Value(1.0), Value(true)}), ({ const Value t20416[] = {TX(1331), made(SHAPE(252), {Value(function(w1498, "n", 1, {}, 2)), Value(1.0), Value(0.6), listed({TX(1331)}), Value((-14.0)), Value(5.0)})}; call(G.beastBy_2150, undefined, t20416, uint32_t(2)); })}; call(P15_17475, undefined, t20415, uint32_t(4)); });
(void)({ const Value t20417[] = {TX(1332), Value(1.0), made(SHAPE(253), {listed({TX(1300), TX(1323), TX(1330)}), AF_17482, listed({TX(1120), TX(272), TX(1129)}), Value(1.0)}), ({ const Value t20418[] = {TX(1333), made(SHAPE(254), {Value(function(w1499, "n", 1, {}, 2)), Value(1.0), Value(1.6), listed({TX(1334)}), Value((-14.0)), Value(4.0)})}; call(G.beastBy_2150, undefined, t20418, uint32_t(2)); })}; call(P15_17475, undefined, t20417, uint32_t(4)); });
(void)({ const Value t20419[] = {TX(1335), Value(1.0), made(SHAPE(253), {listed({TX(1300), TX(1323), TX(1330)}), AF_17482, listed({TX(272), TX(1120), TX(1129)}), Value(1.0)}), Value(function(w1500, "", 1, {}, 0))}; call(P15_17475, undefined, t20419, uint32_t(4)); });
(void)({ const Value t20420[] = {TX(1336), Value(1.0), made(SHAPE(255), {listed({TX(1300), TX(1323), TX(1330)}), AF_17482, TX(1129), Value(1.0), TX(54)}), ({ const Value t20421[] = {TX(1337), made(SHAPE(194), {listed({TX(1338)})})}; call(G.roofBird_2151, undefined, t20421, uint32_t(2)); })}; call(P15_17475, undefined, t20420, uint32_t(4)); });
(void)({ const Value t20422[] = {TX(1339), Value(1.0), made(SHAPE(256), {listed({TX(1300)}), AF_17482, TX(1129), Value(1.0), TX(54), Value(true)}), ({ const Value t20423[] = {TX(1340), made(SHAPE(230), {Value(1.0)})}; call(G.roofBird_2151, undefined, t20423, uint32_t(2)); })}; call(P15_17475, undefined, t20422, uint32_t(4)); });
(void)({ const Value t20424[] = {TX(1341), Value(1.0), made(SHAPE(255), {listed({TX(1300), TX(1323), TX(1330), TX(1301), TX(623)}), ({ Arr* t20425 = array(2); spread(t20425, AF_17482); t20425->push(TX(48)); Value{t20425}; }), TX(1129), Value(1.0), TX(54)}), ({ const Value t20426[] = {TX(1342), made(SHAPE(230), {Value(1.0)})}; call(G.roofBird_2151, undefined, t20426, uint32_t(2)); })}; call(P15_17475, undefined, t20424, uint32_t(4)); });
(void)({ const Value t20427[] = {TX(1343), Value(1.0), made(SHAPE(253), {listed({TX(1323), TX(1330)}), AF_17482, listed({TX(1120), TX(272)}), Value(1.0)}), ({ const Value t20428[] = {TX(1344), made(SHAPE(257), {Value(function(w1502, "n", 1, {}, 2)), Value(1.4), Value(0.5), Value(6.0)})}; call(G.beastBy_2150, undefined, t20428, uint32_t(2)); })}; call(P15_17475, undefined, t20427, uint32_t(4)); });
(void)({ const Value t20429[] = {TX(688), Value(0.0), made(SHAPE(206), {listed({TX(1300), TX(1323), TX(1330)}), AF_17482, listed({TX(1129), TX(638)}), Value(5.0)}), Value(function(w1503, "", 1, {}, 0))}; call(P15_17475, undefined, t20429, uint32_t(4)); });
(void)({ const Value t20430[] = {TX(1345), Value(0.0), made(SHAPE(258), {AF_17482, TX(1129), Value(3.0), Value(true)}), ({ const Value t20431[] = {listed({TX(1123), TX(1130), TX(1346)}), listed({listed({TX(117), Value(4.0), Value(7.0)}), listed({TX(1142), Value(2.0), Value(3.0)}), listed({TX(117), Value(4.0), Value(6.0)}), listed({TX(1133), Value(2.0), Value(3.0)})}), made(SHAPE(182), {TX(1347)})}; call(G.steps_2149, undefined, t20431, uint32_t(3)); })}; call(P15_17475, undefined, t20430, uint32_t(4)); });
(void)({ const Value t20432[] = {TX(1348), Value(1.0), made(SHAPE(259), {listed({TX(1300), TX(1327), TX(1323)}), AF_17482, TX(1149), Value(1.0), TX(1150)}), Value(function(w1509, "", 1, {}, 0))}; call(P15_17475, undefined, t20432, uint32_t(4)); });
(void)({ const Value t20433[] = {TX(1349), Value(1.0), made(SHAPE(180), {({ Arr* t20434 = array(2); spread(t20434, AF_17482); t20434->push(TX(527)); Value{t20434}; }), TX(638), Value(3.0)}), Value(function(w1513, "", 1, {}, 0))}; call(P15_17475, undefined, t20433, uint32_t(4)); });
Value moonhop_17485 = Value(function(w1514, "moonhop", 3, {}, 0));
Value CREW_17486 = made(SHAPE(260), {TX(1350), TX(1351), Value(1.0), TX(1352), Value(0.0), Value(0.0), Value(0.0)}); Value KIMONO_17487 = listed({TX(1353), TX(1354), TX(1355), TX(1356), TX(1357)});
(void)({ const Value t20435[] = {TX(1358), Value(0.0), made(SHAPE(261), {JP_17483, TX(1129), TX(54), Value(3.4), Value(true)}), Value(function(w1515, "", 1, {CREW_17486}, 0))}; call(P15_17475, undefined, t20435, uint32_t(4)); });
(void)({ const Value t20436[] = {TX(1359), Value(0.0), made(SHAPE(261), {JP_17483, listed({TX(1129), TX(638)}), TX(54), Value(3.4), Value(true)}), Value(function(w1516, "", 1, {CREW_17486}, 0))}; call(P15_17475, undefined, t20436, uint32_t(4)); });
(void)({ const Value t20437[] = {TX(1360), Value(0.0), made(SHAPE(262), {JP_17483, TX(638), Value(true), Value(1.0)}), Value(function(w1517, "", 1, {}, 0))}; call(P15_17475, undefined, t20437, uint32_t(4)); });
(void)({ const Value t20438[] = {TX(1361), Value(1.0), made(SHAPE(180), {JP_17483, listed({TX(638), TX(1129)}), Value(3.0)}), Value(function(w1518, "", 1, {}, 0))}; call(P15_17475, undefined, t20438, uint32_t(4)); });
(void)({ const Value t20439[] = {TX(1362), Value(1.0), made(SHAPE(263), {Value(false), JP_17483, listed({TX(1129), TX(1120), TX(272)}), Value(4.6)}), Value(function(w1519, "", 1, {}, 0))}; call(P15_17475, undefined, t20439, uint32_t(4)); });
(void)({ const Value t20440[] = {TX(1363), Value(1.0), made(SHAPE(192), {JP_17483, TX(638), Value(3.0), Value(8.0)}), Value(function(w1525, "", 1, {KIMONO_17487}, 0))}; call(P15_17475, undefined, t20440, uint32_t(4)); });
(void)({ const Value t20441[] = {TX(1364), Value(0.0), made(SHAPE(264), {JP_17483, TX(638), Value(3.4), Value(false)}), Value(function(w1527, "", 1, {}, 0))}; call(P15_17475, undefined, t20441, uint32_t(4)); });
(void)({ const Value t20442[] = {TX(1365), Value(1.0), made(SHAPE(258), {JP_17483, listed({TX(638), TX(272)}), Value(2.4), Value(true)}), Value(function(w1532, "", 1, {}, 0))}; call(P15_17475, undefined, t20442, uint32_t(4)); });
(void)({ const Value t20443[] = {TX(1366), Value(0.0), made(SHAPE(258), {JP_17483, listed({TX(638), TX(1129)}), Value(3.0), Value(true)}), ({ const Value t20444[] = {listed({TX(1130), TX(1122), TX(1367)}), listed({listed({TX(588), Value(9.0), Value(15.0), made(SHAPE(181), {TX(1081), TX(588), Value((-25.0))})}), listed({TX(117), Value(2.0), Value(3.0)}), listed({TX(588), Value(6.0), Value(10.0), made(SHAPE(181), {TX(1081), TX(588), Value((-26.0))})}), listed({TX(1368), Value(1.7), Value(1.7)})}), made(SHAPE(265), {TX(78), TX(78)})}; call(G.steps_2149, undefined, t20444, uint32_t(3)); })}; call(P15_17475, undefined, t20443, uint32_t(4)); });
(void)({ const Value t20445[] = {TX(1369), Value(0.0), made(SHAPE(201), {JP_17483, listed({TX(638), TX(1120), TX(272)}), Value(1.0)}), ({ const Value t20446[] = {TX(1370), made(SHAPE(222), {Value(0.6), Value(7.0)})}; call(G.beastBy_2150, undefined, t20446, uint32_t(2)); })}; call(P15_17475, undefined, t20445, uint32_t(4)); });
(void)({ const Value t20447[] = {TX(1371), Value(0.0), made(SHAPE(266), {JP_17483, listed({TX(638), TX(272)}), Value(3.4), Value(true), Value(1.0)}), ({ const Value t20448[] = {listed({TX(1139), TX(1372), TX(1130), TX(1169)}), listed({listed({TX(1126), Value(14.0), Value(24.0), made(SHAPE(181), {TX(1283), TX(1373), Value((-24.0))})}), listed({TX(637), Value(2.0), Value(3.0)}), listed({TX(1125), Value(3.0), Value(5.0), made(SHAPE(182), {TX(1078)})})}), made(SHAPE(186), {TX(78)})}; call(G.steps_2149, undefined, t20448, uint32_t(3)); })}; call(P15_17475, undefined, t20447, uint32_t(4)); });
(void)({ const Value t20449[] = {TX(1374), Value(0.0), made(SHAPE(267), {JP_17483, listed({TX(1120), TX(272), TX(1129)}), TX(55), Value(3.4), Value(false)}), Value(function(w1533, "", 1, {}, 0))}; call(P15_17475, undefined, t20449, uint32_t(4)); });
(void)({ const Value t20450[] = {TX(1375), Value(0.0), made(SHAPE(268), {MO_17484, listed({TX(1129), TX(1120), TX(638)}), Value(1.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1534, "", 1, {moonhop_17485}, 0))}; call(P15_17475, undefined, t20450, uint32_t(4)); });
(void)({ const Value t20451[] = {TX(1376), Value(1.0), made(SHAPE(269), {MO_17484, TX(1120), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1535, "", 1, {}, 0))}; call(P15_17475, undefined, t20451, uint32_t(4)); });
(void)({ const Value t20452[] = {TX(1377), Value(1.0), made(SHAPE(269), {MO_17484, TX(1120), Value(4.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1536, "", 1, {}, 0))}; call(P15_17475, undefined, t20452, uint32_t(4)); });
(void)({ const Value t20453[] = {TX(1378), Value(0.0), made(SHAPE(269), {MO_17484, listed({TX(1120), TX(1129), TX(272)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), ({ const Value t20454[] = {TX(1123), listed({listed({TX(1239), Value(4.0), Value(7.0)}), listed({TX(1379), Value(4.0), Value(6.0), made(SHAPE(182), {TX(178)})}), listed({TX(1380), Value(4.0), Value(6.0), made(SHAPE(182), {TX(1143)})}), listed({TX(929), Value(2.0), Value(3.0)})}), made(SHAPE(270), {made(SHAPE(271), {Value(0.8)})})}; call(G.steps_2149, undefined, t20454, uint32_t(3)); })}; call(P15_17475, undefined, t20453, uint32_t(4)); });
(void)({ const Value t20455[] = {TX(1381), Value(0.0), made(SHAPE(269), {MO_17484, listed({TX(638), TX(1129)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1537, "", 1, {}, 0))}; call(P15_17475, undefined, t20455, uint32_t(4)); });
return undefined;
}
// function 64725
Value w1439(const Call& c) { (void)c;     Value a2_17692 = c[0]; 
return ({ const Value t21697 = a2_17692; ({ const Value t21698[] = {Value(1.0)}; invoke(t21697, NM(143), SITE(13734), t21698, uint32_t(1)); }); });
}
// function 65176
static Sleeper g1516(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_17486 = c.fn->held_()[0]; Value S44_17852 = c[0]; 
Value a2_17853 = ({ const Value t22668 = S44_17852; ({ const Value t22669[] = {({ const Value t22670 = S44_17852; ({ const Value t22671[] = {TX(1130), ({ Obj* t22672 = object(2); copyInto(t22672, CREW_17486); t22672->put(NM(906), ({ 0.0; undefined; })); Value{t22672}; })}; invoke(t22670, NM(425), SITE(14423), t22671, uint32_t(2)); }); }), TX(13)}; invoke(t22668, NM(1138), SITE(14424), t22669, uint32_t(2)); }); }); Value b_17854 = ({ const Value t22673 = S44_17852; ({ const Value t22674[] = {({ const Value t22675 = S44_17852; ({ const Value t22676[] = {TX(1130), ({ Obj* t22677 = object(3); copyInto(t22677, CREW_17486); t22677->put(NM(906), ({ 0.0; undefined; })); t22677->put(NM(297), Value(0.0)); Value{t22677}; })}; invoke(t22675, NM(425), SITE(14425), t22676, uint32_t(2)); }); }), TX(13)}; invoke(t22673, NM(1138), SITE(14426), t22674, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22678 = S44_17852; ({ const Value t22679[] = {({ const Value t22680 = a2_17853; ({ const Value t22681[] = {add(get(S44_17852, NM(7), SITE(14427)), Value(0.6)), get(S44_17852, NM(522), SITE(14428)), made(SHAPE(282), {Value(true)})}; invoke(t22680, NM(1136), SITE(14429), t22681, uint32_t(3)); }); }), ({ const Value t22682 = b_17854; ({ const Value t22683[] = {Value((num(get(S44_17852, NM(7), SITE(14430))) - 0.6)), get(S44_17852, NM(522), SITE(14431)), made(SHAPE(282), {Value(true)})}; invoke(t22682, NM(1136), SITE(14432), t22683, uint32_t(3)); }); })}; invoke(t22678, NM(292), SITE(14433), t22679, uint32_t(2)); }); })});
(void)({ const double t22685 = ({ const double t22684 = 1.0; set(b_17854, NM(370), Value(t22684), SITE(14434)); t22684; }); set(a2_17853, NM(370), Value(t22685), SITE(14435)); t22685; });
(void)(co_await Each{({ const Value t22686 = S44_17852; ({ const Value t22687[] = {({ const Value t22688 = a2_17853; ({ const Value t22689[] = {TX(1417), Value(3.0)}; invoke(t22688, NM(1140), SITE(14436), t22689, uint32_t(2)); }); }), ({ const Value t22690 = b_17854; ({ const Value t22691[] = {TX(1368), Value(3.4)}; invoke(t22690, NM(1140), SITE(14437), t22691, uint32_t(2)); }); })}; invoke(t22686, NM(292), SITE(14438), t22687, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22692 = S44_17852; ({ const Value t22693[] = {({ const Value t22694 = a2_17853; ({ const Value t22695[] = {TX(1368), Value(3.4)}; invoke(t22694, NM(1140), SITE(14439), t22695, uint32_t(2)); }); }), ({ const Value t22696 = b_17854; ({ const Value t22697[] = {TX(1368), Value(3.4)}; invoke(t22696, NM(1140), SITE(14440), t22697, uint32_t(2)); }); })}; invoke(t22692, NM(292), SITE(14441), t22693, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22698 = a2_17853; ({ const Value t22699[] = {TX(637), Value(1.5)}; invoke(t22698, NM(1140), SITE(14442), t22699, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22700 = S44_17852; ({ const Value t22701[] = {({ const Value t22702 = a2_17853; ({ const Value t22703[] = {TX(78)}; invoke(t22702, NM(143), SITE(14443), t22703, uint32_t(1)); }); }), ({ const Value t22704 = b_17854; ({ const Value t22705[] = {TX(78)}; invoke(t22704, NM(143), SITE(14444), t22705, uint32_t(1)); }); })}; invoke(t22700, NM(292), SITE(14445), t22701, uint32_t(2)); }); })});
co_return undefined;
}
Value w1516(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1516(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65767
Value w1597(const Call& c) { (void)c;   const Value S44_18028 = c.fn->held_()[0];  Value r4_18039 = c[0]; 
return ({ const Value t24052 = r4_18039; ({ const Value t24053[] = {Value((num(element(get(S44_18028, NM(545), SITE(15324)), 0.0)) - 2.0)), get(r4_18039, NM(522), SITE(15325)), made(SHAPE(271), {Value(3.6)})}; invoke(t24052, NM(1136), SITE(15326), t24053, uint32_t(3)); }); });
}
// function 65794
Value w1603(const Call& c) { (void)c;     Value a2_18058 = c[0]; 
return Value(({ const double t24243 = 1.0; set(a2_18058, NM(912), Value(t24243), SITE(15440)); t24243; }));
}
// function 67493
Value w1784(const Call& c) { (void)c;   const Value l_18542 = c.fn->held_()[0]; const Value S44_18541 = c.fn->held_()[1];  Value a2_18543 = c[0]; Value i_18544 = c[1]; 
return ({ const Value t27561 = Value(function(w1785, "", 0, {a2_18543, i_18544, l_18542, S44_18541}, 0)); call(t27561, undefined, nullptr, uint32_t(0)); });
}
// tail4 72185
Value f1951(double T6_19216, Value q2_19144, Value c2_19138, double swing3_19165, Value run9_19152, bool moving_19151, Value o_19143) { 
if (truthy(get(q2_19144, NM(1215), SITE(19687)))) {
{
const Value t30433 = listOf(get(q2_19144, NM(1215), SITE(19688))); Value a2_19222 = element(t30433, 0.0); Value b_19223 = element(t30433, 1.0);
(void)({ const Value t30434 = c2_19138; invoke(t30434, NM(119), SITE(19689), nullptr, uint32_t(0)); });
(void)({ const Value t30435 = c2_19138; ({ const Value t30436[] = {a2_19222, b_19223}; invoke(t30435, NM(326), SITE(19690), t30436, uint32_t(2)); }); });
(void)({ const Value t30437 = c2_19138; ({ const Value t30438[] = {Value((num(a2_19222) - 0.1)), add(b_19223, Value(0.22)), Value((num(a2_19222) - 0.24)), add(b_19223, Value(0.1))}; invoke(t30437, NM(327), SITE(19691), t30438, uint32_t(4)); }); });
(void)({ const Value t30439 = c2_19138; ({ const Value t30440[] = {Value(((num(a2_19222) - 0.32) - (0.02 * swing3_19165))), Value((num(b_19223) - 0.32))}; invoke(t30439, NM(276), SITE(19692), t30440, uint32_t(2)); }); });
(void)({ const double t30441 = (0.045 + T6_19216); set(c2_19138, NM(290), Value(t30441), SITE(19693)); t30441; });
(void)({ const Value t30442 = c2_19138; invoke(t30442, NM(291), SITE(19694), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(get(q2_19144, NM(174), SITE(19695)))) {
return undefined;
}
const Value t30443 = listOf(get(q2_19144, NM(174), SITE(19696))); Value X_19217 = element(t30443, 0.0); Value Y_19218 = element(t30443, 1.0); Value dx_19219 = element(t30443, 2.0); Value dy_19220 = element(t30443, 3.0); Value t_19221 = element(t30443, 4.0);
(void)({ const Value t30444 = c2_19138; invoke(t30444, NM(119), SITE(19697), nullptr, uint32_t(0)); });
(void)({ const Value t30445 = c2_19138; ({ const Value t30446[] = {X_19217, Y_19218}; invoke(t30445, NM(326), SITE(19698), t30446, uint32_t(2)); }); });
if (truthy(({ const Value t30448 = get(q2_19144, NM(145), SITE(19699)); !truthy(t30448) ? t30448 : ({ const Value t30447 = run9_19152; truthy(t30447) ? t30447 : Value((moving_19151 && !equal(get(o_19143, NM(381), SITE(19700)), Value(false)))); }); }))) {
{
(void)({ const Value t30449 = c2_19138; ({ const Value t30450[] = {add(X_19217, Value((num(element(get(q2_19144, NM(145), SITE(19701)), 0.0)) * 0.6))), add(Y_19218, Value((num(element(get(q2_19144, NM(145), SITE(19702)), 1.0)) * 0.8)))}; invoke(t30449, NM(276), SITE(19703), t30450, uint32_t(2)); }); });
(void)({ const Value t30451 = c2_19138; ({ const Value t30452[] = {add(X_19217, element(get(q2_19144, NM(145), SITE(19704)), 0.0)), add(Y_19218, element(get(q2_19144, NM(145), SITE(19705)), 1.0))}; invoke(t30451, NM(276), SITE(19706), t30452, uint32_t(2)); }); });
}
} else {
if (truthy(run9_19152)) {
(void)({ const Value t30453 = c2_19138; ({ const Value t30454[] = {Value((num(X_19217) - (0.2 * num(get(q2_19144, NM(227), SITE(19707)))))), add(Y_19218, Value(0.06)), Value((num(X_19217) - (0.42 * num(get(q2_19144, NM(227), SITE(19708)))))), Value((num(Y_19218) - (0.14 * num(get(q2_19144, NM(227), SITE(19709))))))}; invoke(t30453, NM(327), SITE(19710), t30454, uint32_t(4)); }); });
} else {
(void)({ const Value t30455 = c2_19138; ({ const Value t30456[] = {add(X_19217, Value((num(dx_19219) * 1.2))), add(Y_19218, Value((num(dy_19220) * 0.4))), add(add(X_19217, dx_19219), Value(((swing3_19165 * 0.16) * std::fabs(num(dy_19220))))), add(Y_19218, dy_19220)}; invoke(t30455, NM(327), SITE(19711), t30456, uint32_t(4)); }); });
}
}
(void)({ const Value t30457 = add(t_19221, Value(T6_19216)); set(c2_19138, NM(290), t30457, SITE(19712)); t30457; });
(void)({ const Value t30458 = c2_19138; invoke(t30458, NM(291), SITE(19713), nullptr, uint32_t(0)); });
return undefined;
}
// done2 80356
Value f2195(Box* l_21432, Value c2_21306, Value PX_21307, Value X0_21320, Value dX_21322, Box* mid6_21346, Value Q6_21318, Value a2_21431, Value PY_21308, Value H7_21324, Value b_21430, Value css12_21310, Value mixc18_21311, Value L5_21312) { 
if (less(lengthOf(l_21432->v, SITE(22307)), Value(1.0), 1)) {
{
(void)({ const Value t34643 = c2_21306; invoke(t34643, NM(119), SITE(22308), nullptr, uint32_t(0)); });
(void)({ const Value t34644 = l_21432->v; ({ const Value t34645[] = {Value(function(w2196, "", 2, {c2_21306, PX_21307, X0_21320, dX_21322, Value(reinterpret_cast<uint64_t>(mid6_21346), 0), Q6_21318, a2_21431, PY_21308, H7_21324}, 2))}; invoke(t34644, NM(21), SITE(22309), t34645, uint32_t(1)); }); });
for (Walk t34646(({ const Value t34647 = l_21432->v; invoke(t34647, NM(59), SITE(22310), nullptr, uint32_t(0)); })); t34646.next();) { Value i_21438 = t34646.now();
(void)({ const Value t34648 = c2_21306; ({ const Value t34649[] = {({ const Value t34650[] = {add(X0_21320, Value((num(i_21438) * num(dX_21322)))), Value(({ double t34651 = f2197(element(Q6_21318, i_21438)); (t34651 + (num(b_21430) * f2194(i_21438, Q6_21318))); }))}; call(PX_21307, undefined, t34650, uint32_t(2)); }), ({ const Value t34652[] = {({ const Value t34653[] = {add(X0_21320, Value((num(i_21438) * num(dX_21322))))}; call(H7_21324, undefined, t34653, uint32_t(1)); }), Value(({ double t34654 = f2197(element(Q6_21318, i_21438)); (t34654 + (num(b_21430) * f2194(i_21438, Q6_21318))); }))}; call(PY_21308, undefined, t34652, uint32_t(2)); })}; invoke(t34648, NM(276), SITE(22311), t34649, uint32_t(2)); }); });
}
(void)({ const Value t34655 = c2_21306; invoke(t34655, NM(277), SITE(22312), nullptr, uint32_t(0)); });
(void)({ const Value t34657 = ({ const Value t34656[] = {f2167(listed({Value(62.0), Value(128.0), Value(86.0)}), mixc18_21311, L5_21312), Value(0.82)}; call(css12_21310, undefined, t34656, uint32_t(2)); }); set(c2_21306, NM(27), t34657, SITE(22313)); t34657; });
(void)({ const Value t34658 = c2_21306; invoke(t34658, NM(204), SITE(22314), nullptr, uint32_t(0)); });
}
}
(void)(l_21432->v = Value(array()));
return undefined;
}
// sea 82689
bool f2292(Box* w_22184, Box* f3_22200, Value seaAt_22293, Box* s2_22202, Value world_22181, Box* L5_22237, Box* here3_22207, Box* c2_22179, Box* yh_22212, Box* bot_22213, Value box11_22180, Box* sunEl_22219, Box* right3_22214, Box* k_22199, Box* pale2_22275, Box* view10_22217, Value st6_22182, Box* sky3_22218, Box* PX_22215, Box* PY_22216, Box* dz_22192, Box* time_22194, Box* WX_22238, Box* H0_22209, Box* carX_22210) { 
double wide4_22592 = (((num(w_22184->v) * 0.5) * 2400.0) / num(f3_22200->v)); Value own__22593 = seaAt_22293; Value mid6_22595 = ({ const Value t37625[] = {s2_22202->v}; call(own__22593, undefined, t37625, uint32_t(1)); }); Value R6_22596 = f2293(1.0, own__22593, s2_22202, wide4_22592); Value Q6_22597 = f2293((-1.0), own__22593, s2_22202, wide4_22592);
if (((!truthy(mid6_22595) && equal(R6_22596, null)) && equal(Q6_22597, null))) {
return false;
}
return f2294(world_22181, s2_22202, L5_22237, here3_22207, c2_22179, yh_22212, bot_22213, box11_22180, w_22184, sunEl_22219, right3_22214, k_22199, pale2_22275, view10_22217, f3_22200, st6_22182, sky3_22218, PX_22215, PY_22216, dz_22192, time_22194, WX_22238, H0_22209, carX_22210);
}
// function 83455
Value w2328(const Call& c) { (void)c;   const double lit8_22812 = num(c.fn->held_()[0]); const bool wet__22765 = truthy(c.fn->held_()[1]);  Value v2_22887 = c[0]; Value k__22888 = c[1]; 
return Value(({ double t38249 = (num(v2_22887) * lit8_22812); (t38249 * num((wet__22765 ? Value(1.0) : element(listed({Value(1.14), Value(1.12), Value(1.04)}), k__22888)))); }));
}
// headland 83773
Value f2355(double n3_23112, Value z_23113, double dx_23114, double i0_23115, double N8_23116, Value x02_23117, Box* B14_22348, Box* Y_22347, Value RIM3_22351, Box* RG_22193, Box* ra_22232, Box* rb_22233, Value world_22181, Box* c2_22179, Box* SP_22282, Box* airy2_22278, Box* time_22194, Box* L5_22237, Box* f3_22200, Box* dz_22192, Box* tone3_22280, Box* rock3_22274, Value J4_22349, Box* ground9_22273, Value st6_22182, Box* here3_22207) { 
double m3_23118 = (num(f3_22200->v) / num(add(z_23113, dz_22192->v))); Value r4_23119 = f2611(z_23113, rock3_22274->v, ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207);
double a2_23120 = (-1.0);
{ double i_23140 = 0.0;
for (; (i_23140 <= N8_23116); (i_23140 = (i_23140 + 1.0))) {
{
bool on14_23141 = (((i_23140 < N8_23116) && (({ Value t38723 = element(B14_22348->v, i_23140); (num(t38723) - num(element(Y_22347->v, i_23140))); }) > 3.0)) && !truthy(element(J4_22349, i_23140)));
if ((on14_23141 && (a2_23120 < 0.0))) {
(void)(a2_23120 = i_23140);
}
if ((!on14_23141 && (a2_23120 >= 0.0))) {
{
(void)({ double t38724 = a2_23120; f2356(t38724, (i_23140 - 1.0), m3_23118, B14_22348, Y_22347, RIM3_22351, RG_22193, ra_22232, rb_22233, world_22181, n3_23112, i0_23115, c2_22179, x02_23117, SP_22282, r4_23119, z_23113, airy2_22278, time_22194, L5_22237, st6_22182, here3_22207); });
(void)(a2_23120 = (-1.0));
}
}
}
} }
return undefined;
}
// strip6 85782
Value f2501(double d0_24176, double d1_24177, double a2_24178, Box* c2_22179, double z0_24166, Value z1_24167, Box* frost_22270, Value col_24169, Value q2_24165, Value world_22181, Box* land3_22197, Box* PX_22215, Box* PY_22216, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Box* yh_22212, Box* H0_22209, Box* snowy7_22269, Box* white2_22231) { Globals& G = *now_; 
(void)({ const Value t41627 = c2_22179->v; invoke(t41627, NM(119), SITE(26359), nullptr, uint32_t(0)); });
{ double i_24179 = 0.0;
for (; (i_24179 <= 8.0); (i_24179 = (i_24179 + 1.0))) {
(void)({ const Value t41629 = c2_22179->v; const Value t41630 = element(t41629, (truthy(i_24179) ? TX(257) : TX(258))); ({ Arr* t41631 = array(1); spread(t41631, f2500(({ const Value t41632[] = {Value(z0_24166), z1_24167, Value((i_24179 / 8.0))}; call(G.mix3_265, undefined, t41632, uint32_t(3)); }), d0_24176, z0_24166, q2_24165, world_22181, land3_22197, PX_22215, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209)); const Value t41631r = call(t41630, t41629, t41631->a, uint32_t(t41631->n)); keep(t41631); t41631r; }); });
} }
{ double i_24180 = 8.0;
for (; (i_24180 >= 0.0); (i_24180 = (i_24180 - 1.0))) {
(void)({ const Value t41634 = c2_22179->v; ({ Arr* t41635 = array(1); spread(t41635, f2500(({ const Value t41636[] = {Value(z0_24166), z1_24167, Value((i_24180 / 8.0))}; call(G.mix3_265, undefined, t41636, uint32_t(3)); }), d1_24177, z0_24166, q2_24165, world_22181, land3_22197, PX_22215, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209)); const Value t41635r = invoke(t41634, NM(276), SITE(26360), t41635->a, uint32_t(t41635->n)); keep(t41635); t41635r; }); });
} }
(void)({ const Value t41637 = c2_22179->v; invoke(t41637, NM(277), SITE(26361), nullptr, uint32_t(0)); });
(void)({ Value t41640 = c2_22179->v; ({ const Value t41639 = ({ const Value t41638[] = {f2607(col_24169, Value(0.7), snowy7_22269, white2_22231), Value(a2_24178)}; call(G.css2_2578, undefined, t41638, uint32_t(2)); }); set(t41640, NM(27), t41639, SITE(26362)); t41639; }); });
(void)({ const Value t41641 = c2_22179->v; invoke(t41641, NM(204), SITE(26363), nullptr, uint32_t(0)); });
return undefined;
}
// tone3 82290
Value f2611(Value z_24842, Value q2_24843, Box* ground9_22273, Box* L5_22237, Box* airy2_22278, Value st6_22182, Box* here3_22207) { Globals& G = *now_; if (missing(q2_24843)) q2_24843 = ground9_22273->v; 
return ({ const Value t43298[] = {q2_24843, get(L5_22237->v, NM(57), SITE(27353)), Value(f2610(z_24842, airy2_22278, L5_22237, st6_22182, here3_22207))}; call(G.mixc3_2579, undefined, t43298, uint32_t(3)); });
}
Value w2611(const Call& c) { (void)c; Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value st6_22182 = c.fn->held_()[3]; Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2611(c[0], c[1], ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207)); }
// get 82318
Value w2619(const Call& c) { (void)c;   Box* moves_24853 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_24853->v = Value(true));
return time_22194->v;
}
// land_2 85489
bool f2682(double i_25164, Value P15_22318, Value V5_22319) { 
return ((({ Value t43676 = element(P15_22318, i_25164); (num(t43676) - num(element(V5_22319, i_25164))); }) > (-0.3)) || less(element(V5_22319, i_25164), Value(1.0), 2));
}
// function 86882
Value w2716(const Call& c) { (void)c;   const double y_25303 = num(c.fn->held_()[0]); const double up6_25313 = num(c.fn->held_()[1]); const Value a2_25335 = c.fn->held_()[2];  Value b_25336 = c[0]; 
return add(Value((y_25303 + (up6_25313 * num(a2_25335)))), b_25336);
}
// function 90444
Value w2802(const Call& c) { (void)c;     Value q2_25863 = c[0]; 
return Value((truthy(get(q2_25863, NM(1641), SITE(28609))) ? 1.0 : 0.0));
}
// function 92377
Value w2885(const Call& c) { (void)c;   const Value W9_26423 = c.fn->held_()[0]; const Value H7_26424 = c.fn->held_()[1];  const Value t46201 = listOf(c[0]); Value u_26471 = element(t46201, 0.0); Value h4_26472 = element(t46201, 1.0); 
return listed({Value((num(W9_26423) * num(u_26471))), Value((num(H7_26424) * num(h4_26472)))});
}
// function 92466
Value w2902(const Call& c) { (void)c;   const double a2_26532 = num(c.fn->held_()[0]); const double w_26533 = num(c.fn->held_()[1]); const Value K3_26552 = c.fn->held_()[2];  Value e_26554 = c[0]; 
return listed({Value((a2_26532 + ((w_26533 * num(add(e_26554, Value(0.5)))) / 14.0))), Value(5.3), Value((0.45 + (0.45 * std::sin(({ double t46367 = (num(get(K3_26552, NM(507), SITE(29381))) * 2.2); (t46367 - (num(e_26554) * 0.9)); })))))});
}
// suburbWall 92672
Value f2924(Value K2_26652) { Globals& G = *now_; 
double z_26653 = 92.0; double m3_26654 = ({ Value t46692 = get(K2_26652, NM(116), SITE(29535)); (num(t46692) / num(add(Value(z_26653), get(K2_26652, NM(517), SITE(29536))))); }); Value sd_26655 = get(get(K2_26652, NM(515), SITE(29537)), NM(516), SITE(29538)); double G23_26656 = 23.0; Value xl_26657 = ({ const Value t46693 = K2_26652; ({ const Value t46694[] = {get(K2_26652, NM(103), SITE(29539)), Value(z_26653)}; invoke(t46693, NM(523), SITE(29540), t46694, uint32_t(2)); }); }); double a2_26658 = (std::floor((({ Value t46695 = get(K2_26652, NM(103), SITE(29541)); (num(t46695) - ((num(xl_26657) - num(get(get(K2_26652, NM(488), SITE(29542)), NM(7), SITE(29543)))) / m3_26654)); }) / G23_26656)) - 1.0); double b_26659 = std::ceil((num(({ Value t46696 = get(K2_26652, NM(103), SITE(29544)); add(t46696, Value(((num(get(K2_26652, NM(526), SITE(29545))) - num(xl_26657)) / m3_26654))); })) / G23_26656)); Value on14_26660 = ({ const Value t46697[] = {K2_26652, TX(2139)}; call(G.share3_2917, undefined, t46697, uint32_t(2)); });
{ Box* i_26661 = box(Value(a2_26658));
for (bool t46698 = false;; t46698 = true) { if (t46698) { i_26661 = box(i_26661->v); (i_26661->v = Value((num(i_26661->v) + 1.0)));
 } if (!less(i_26661->v, Value(b_26659), 2)) break;
{
double X_26662 = (num(i_26661->v) * G23_26656);
if (truthy(({ const bool t46706 = ((less(({ const Value t46699[] = {Value(X_26662)}; call(on14_26660, undefined, t46699, uint32_t(1)); }), Value(0.5), 0) || !truthy(({ const Value t46700 = get(K2_26652, NM(450), SITE(29546)); ({ const Value t46701[] = {Value(function(w2925, "", 1, {Value(X_26662), Value(G23_26656)}, 2))}; invoke(t46700, NM(73), SITE(29547), t46701, uint32_t(1)); }); }))) || !truthy(({ const Value t46702 = K2_26652; ({ const Value t46703[] = {Value(X_26662), Value(40.0)}; invoke(t46702, NM(530), SITE(29548), t46703, uint32_t(2)); }); }))); t46706 ? Value(t46706) : ({ const Value t46704 = get(K2_26652, NM(450), SITE(29549)); ({ const Value t46705[] = {Value(function(w2926, "", 1, {Value(X_26662), Value(G23_26656)}, 2))}; invoke(t46704, NM(73), SITE(29550), t46705, uint32_t(1)); }); }); }))) {
continue;
}
Value r4_26663 = Value(function(w2927, "r4", 1, {sd_26655, Value(reinterpret_cast<uint64_t>(i_26661), 0)}, 2)); Value P15_26664 = ({ const Value t46707 = global(NM(50), SITE(29551)); ({ const Value t46708[] = {f419(K2_26652, made(SHAPE(76), {({ const Value t46709 = K2_26652; ({ const Value t46710[] = {Value(X_26662), Value(z_26653)}; invoke(t46709, NM(523), SITE(29552), t46710, uint32_t(2)); }); }), add(({ const Value t46711 = K2_26652; ({ const Value t46712[] = {({ const Value t46713 = get(K2_26652, NM(104), SITE(29553)); ({ const Value t46714[] = {Value((X_26662 + (G23_26656 / 2.0))), Value(z_26653)}; invoke(t46713, NM(81), SITE(29554), t46714, uint32_t(2)); }); }), Value(z_26653)}; invoke(t46711, NM(524), SITE(29555), t46712, uint32_t(2)); }); }), Value(2.0)), Value(m3_26654), ({ const Value t46715[] = {K2_26652, Value(z_26653)}; call(G.near23_2780, undefined, t46715, uint32_t(2)); }), ({ const Value t46716 = K2_26652; ({ const Value t46717[] = {get(K2_26652, NM(49), SITE(29556)), Value(0.5)}; invoke(t46716, NM(479), SITE(29557), t46717, uint32_t(2)); }); }), r4_26663}), undefined), made(SHAPE(508), {K2_26652})}; invoke(t46707, NM(55), SITE(29558), t46708, uint32_t(2)); }); });
if (less(f2927(Value(0.0), sd_26655, i_26661), Value(0.84), 0)) {
(void)({ double t46718 = double(i32(num(i_26661->v)) & i32(1023.0)); f2915(P15_26664, 19.0, t46718, less(f2927(Value(2.0), sd_26655, i_26661), Value(0.5), 0)); });
} else {
(void)({ const Value t46719[] = {P15_26664, Value(10.0), Value(0.0), Value(9.0), Value(double(i32(num(i_26661->v)) & i32(15.0)))}; call(G.palm2_2727, undefined, t46719, uint32_t(5)); });
}
(void)({ const Value t46720 = P15_26664; ({ const Value t46721[] = {Value((-0.5)), Value((-0.6)), Value((G23_26656 + 1.0)), Value(1.9), listed({Value(194.0), Value(166.0), Value(136.0)})}; invoke(t46720, NM(488), SITE(29559), t46721, uint32_t(5)); }); });
}
} }
return undefined;
}
// r4 93389
Value f2940(double e_26801, Value sd_26684, Value at20_26788) { Globals& G = *now_; 
return ({ const Value t46997[] = {sd_26684, Value((1738.0 + e_26801)), at20_26788}; call(G.hash_268, undefined, t46997, uint32_t(3)); });
}
// l 98120
Value f2997(double y_27174, double k_27175, double x_27169, double r4_27170, Value s2_27171, Value P15_27167, Value wood5_27172) { Globals& G = *now_; 
Value t_27176 = Value(array());
{ double i_27177 = 0.0;
for (; (i_27177 <= 18.0); (i_27177 = (i_27177 + 1.0))) {
{
double u_27178 = (((i_27177 / 18.0) * 2.0) - 1.0); double a2_27179 = (x_27169 + (u_27178 * r4_27170));
(void)({ const Value t47825 = t_27176; ({ const Value t47826[] = {listed({listed({Value((a2_27179 + (0.2 * (num(({ const Value t47827[] = {s2_27171, Value(i_27177), Value(k_27175)}; call(G.hash_268, undefined, t47827, uint32_t(3)); })) - 0.5)))), Value((y_27174 * (1.0 - (u_27178 * u_27178))))}), listed({Value((a2_27179 + (0.35 * (num(({ const Value t47828[] = {s2_27171, Value(i_27177), Value((k_27175 + 1.0))}; call(G.hash_268, undefined, t47828, uint32_t(3)); })) - 0.5)))), Value((((y_27174 * (1.0 - (u_27178 * u_27178))) + 1.0) + (0.4 * num(({ const Value t47829[] = {s2_27171, Value(i_27177), Value((k_27175 + 2.0))}; call(G.hash_268, undefined, t47829, uint32_t(3)); })))))})})}; invoke(t47825, NM(2), SITE(30209), t47826, uint32_t(1)); }); });
}
} }
(void)({ const Value t47830 = P15_27167; ({ const Value t47831[] = {t_27176, wood5_27172, Value(Jmax(1.0, (0.1 * num(get(P15_27167, NM(302), SITE(30210))))))}; invoke(t47830, NM(210), SITE(30211), t47831, uint32_t(3)); }); });
(void)({ const Value t47832 = P15_27167; ({ const Value t47833[] = {listed({listed({listed({Value((x_27169 - r4_27170)), Value(0.7)}), listed({Value((x_27169 - (r4_27170 * 0.5))), Value((0.7 + (y_27174 * 0.75)))}), listed({Value(x_27169), Value((0.7 + y_27174))}), listed({Value((x_27169 + (r4_27170 * 0.5))), Value((0.7 + (y_27174 * 0.75)))}), listed({Value((x_27169 + r4_27170)), Value(0.7)})})}), wood5_27172, Value(Jmax(1.0, (0.09 * num(get(P15_27167, NM(302), SITE(30212))))))}; invoke(t47832, NM(210), SITE(30213), t47833, uint32_t(3)); }); });
return undefined;
}
// r4 100872
Value f3091(Value e_27881, Value world_27868, Value n3_27867, Box* i_27876) { Globals& G = *now_; 
return ({ const Value t49304[] = {get(world_27868, NM(516), SITE(31130)), add(Value((2780.0 + (num(n3_27867) * 31.0))), e_27881), i_27876->v}; call(G.hash_268, undefined, t49304, uint32_t(3)); });
}
Value w3091(const Call& c) { (void)c; const Value world_27868 = c.fn->held_()[0]; const Value n3_27867 = c.fn->held_()[1]; Box* i_27876 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3091(c[0], world_27868, n3_27867, i_27876)); }
// fronts9 105897
Value f3273(Value K2_29502) { Globals& G = *now_; 
Value t_29503 = ({ const Value t52793 = get(K2_29502, NM(450), SITE(33027)); ({ const Value t52794[] = {Value(function(w3274, "", 1, {K2_29502}, 2))}; invoke(t52793, NM(208), SITE(33028), t52794, uint32_t(1)); }); }); Value look7_29504 = ({ const Value t52798 = t_29503; !truthy(t52798) ? t52798 : get(get(({ const Value t52795 = get(K2_29502, NM(515), SITE(33029)); ({ const Value t52796[] = {Value((num(({ Value t52797 = get(t_29503, NM(103), SITE(33030)); add(t52797, get(t_29503, NM(101), SITE(33031))); })) / 2.0))}; invoke(t52795, NM(455), SITE(33032), t52796, uint32_t(1)); }); }), NM(329), SITE(33033)), NM(256), SITE(33034)); });
if (equal(look7_29504, TX(2232))) {
(void)f3264(K2_29502, 7.4, G.medinahouse_7777, 0.95, G.ROOM7_3337);
} else {
if (equal(look7_29504, TX(2233))) {
(void)f3264(K2_29502, 8.2, G.coralhouse_7778, 0.94, G.ROOM7_3337);
} else {
if (equal(look7_29504, TX(572))) {
(void)f3264(K2_29502, 25.0, G.cityblock_7779, 0.97, G.ROOM7_3337);
} else {
if (equal(look7_29504, TX(2180))) {
(void)f3264(K2_29502, 10.4, G.bazaar_7739, 0.97, G.ROOM7_3337);
} else {
if (equal(look7_29504, TX(2181))) {
(void)f3264(K2_29502, 8.6, G.clayhouse_7781, 0.95, G.ROOM7_3337);
} else {
(void)({ const Value t52799 = G.view4_3156; ({ const Value t52800[] = {K2_29502}; invoke(t52799, NM(1491), SITE(33035), t52800, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
Value w3273(const Call& c) { (void)c;  return Value(f3273(c[0])); }
// done2 109775
Value f3285(Box* l_29615, Value c2_29602, Value base11_29612, Value css12_29603, Value col_29613, Value K2_29593, Value L5_29604, Value z_29595, Value foot_2_29614, double m3_29610) { Globals& G = *now_; 
if (less(lengthOf(l_29615->v, SITE(33173)), Value(1.0), 1)) {
{
(void)({ const Value t53041 = c2_29602; invoke(t53041, NM(119), SITE(33174), nullptr, uint32_t(0)); });
(void)({ const Value t53042 = c2_29602; ({ const Value t53043[] = {Value((num(element(element(l_29615->v, 0.0), 0.0)) - 2.0)), base11_29612}; invoke(t53042, NM(326), SITE(33175), t53043, uint32_t(2)); }); });
for (Walk t53044(l_29615->v); t53044.next();) { Value p_29617 = t53044.now();
(void)({ const Value t53045 = c2_29602; ({ const Value t53046[] = {element(p_29617, 0.0), element(p_29617, 1.0)}; invoke(t53045, NM(276), SITE(33176), t53046, uint32_t(2)); }); });
}
(void)({ const Value t53047 = c2_29602; ({ const Value t53048[] = {add(element(({ const Value t53049 = l_29615->v; ({ const Value t53050[] = {Value((-1.0))}; invoke(t53049, NM(81), SITE(33177), t53050, uint32_t(1)); }); }), 0.0), Value(2.0)), base11_29612}; invoke(t53047, NM(276), SITE(33178), t53048, uint32_t(2)); }); });
(void)({ const Value t53051 = c2_29602; invoke(t53051, NM(277), SITE(33179), nullptr, uint32_t(0)); });
(void)({ const Value t53053 = ({ const Value t53052[] = {col_29613}; call(css12_29603, undefined, t53052, uint32_t(1)); }); set(c2_29602, NM(27), t53053, SITE(33180)); t53053; });
(void)({ const Value t53054 = c2_29602; invoke(t53054, NM(204), SITE(33181), nullptr, uint32_t(0)); });
(void)({ const Value t53060 = ({ const Value t53055[] = {({ const Value t53056 = K2_29593; ({ const Value t53057[] = {get(K2_29593, NM(49), SITE(33182)), get(L5_29604, NM(506), SITE(33183)), Value((num(({ const Value t53058 = K2_29593; ({ const Value t53059[] = {z_29595}; invoke(t53058, NM(519), SITE(33184), t53059, uint32_t(1)); }); })) * 0.8))}; invoke(t53056, NM(480), SITE(33185), t53057, uint32_t(3)); }); }), Value(0.5)}; call(css12_29603, undefined, t53055, uint32_t(2)); }); set(c2_29602, NM(289), t53060, SITE(33186)); t53060; });
(void)({ const double t53061 = 0.8; set(c2_29602, NM(290), Value(t53061), SITE(33187)); t53061; });
(void)({ const Value t53062 = c2_29602; invoke(t53062, NM(291), SITE(33188), nullptr, uint32_t(0)); });
(void)({ const Value t53064 = ({ const Value t53063[] = {foot_2_29614, Value(0.8)}; call(css12_29603, undefined, t53063, uint32_t(2)); }); set(c2_29602, NM(27), t53064, SITE(33189)); t53064; });
(void)({ const Value t53065 = c2_29602; ({ const Value t53066[] = {element(element(l_29615->v, 0.0), 0.0), Value((num(base11_29612) - (0.9 * m3_29610))), Value(({ Value t53069 = element(({ const Value t53067 = l_29615->v; ({ const Value t53068[] = {Value((-1.0))}; invoke(t53067, NM(81), SITE(33190), t53068, uint32_t(1)); }); }), 0.0); (num(t53069) - num(element(element(l_29615->v, 0.0), 0.0))); })), Value(Jmax(1.0, (0.9 * m3_29610)))}; invoke(t53065, NM(46), SITE(33191), t53066, uint32_t(4)); }); });
(void)({ const Value t53073 = ({ const Value t53070[] = {({ const Value t53071 = K2_29593; ({ const Value t53072[] = {get(L5_29604, NM(49), SITE(33192)), G.WHITE17_3434, Value((0.7 * num(get(L5_29604, NM(502), SITE(33193)))))}; invoke(t53071, NM(480), SITE(33194), t53072, uint32_t(3)); }); }), Value((0.25 + (0.3 * num(get(L5_29604, NM(502), SITE(33195))))))}; call(css12_29603, undefined, t53070, uint32_t(2)); }); set(c2_29602, NM(27), t53073, SITE(33196)); t53073; });
(void)({ const Value t53074 = c2_29602; ({ const Value t53075[] = {Value((num(element(element(l_29615->v, 0.0), 0.0)) - 2.0)), base11_29612, Value((({ Value t53078 = element(({ const Value t53076 = l_29615->v; ({ const Value t53077[] = {Value((-1.0))}; invoke(t53076, NM(81), SITE(33197), t53077, uint32_t(1)); }); }), 0.0); (num(t53078) - num(element(element(l_29615->v, 0.0), 0.0))); }) + 4.0)), Value(0.8)}; invoke(t53074, NM(46), SITE(33198), t53075, uint32_t(4)); }); });
}
}
(void)(l_29615->v = Value(array()));
return undefined;
}
// function 112466
Value w3369(const Call& c) { (void)c;   const Value w_30451 = c.fn->held_()[0];  Value __30477 = c[0]; Value e_30478 = c[1]; 
return listed({listed({Value((0.6 + ((num(e_30478) * (num(w_30451) - 1.0)) / 9.0))), Value(2.9)}), listed({Value((0.5 + ((num(e_30478) * (num(w_30451) - 0.8)) / 9.0))), Value(2.35)})});
}
// function 117593
Value w3482(const Call& c) { (void)c;   const Value draw5_31343 = c.fn->held_()[0]; const Value w_31340 = c.fn->held_()[1]; const Value h4_31341 = c.fn->held_()[2]; const Value sd_31342 = c.fn->held_()[3];  Value B14_31344 = c[0]; 
return ({ const Value t56927[] = {B14_31344, w_31340, h4_31341, sd_31342}; call(draw5_31343, undefined, t56927, uint32_t(4)); });
}
// crane 118350
Value f3570(Value K2_31830, Value Q6_31831, double z_31832, double H7_31833) { Globals& G = *now_; 
if (truthy(get(K2_31830, NM(1728), SITE(36253)))) {
{
(void)({ const Value t58207 = K2_31830; ({ const Value t58208[] = {TX(2345), made(SHAPE(565), {Value(z_31832), Value(H7_31833)})}; invoke(t58207, NM(1728), SITE(36254), t58208, uint32_t(2)); }); });
return undefined;
}
}
const Value t58209 = K2_31830; needObject(t58209); Value c2_31834 = get(t58209, NM(186), SITE(36255)); Value f3_31835 = get(t58209, NM(116), SITE(36256)); Value dz_31836 = get(t58209, NM(517), SITE(36257)); Value time_31837 = get(t58209, NM(507), SITE(36258)); double m3_31838 = (num(f3_31835) / num(add(Value(z_31832), dz_31836))); const Value t58211 = listOf(({ const Value t58210[] = {K2_31830, Value(z_31832), Value(40.0)}; call(G.span3_3705, undefined, t58210, uint32_t(3)); })); Value x02_31839 = element(t58211, 0.0); Value x12_31840 = element(t58211, 1.0); double a2_31841 = Jmax(num(x02_31839), num(add(({ const Value t58212 = Q6_31831; ({ const Value t58213[] = {Value(z_31832)}; invoke(t58212, NM(60), SITE(36259), t58213, uint32_t(1)); }); }), Value(4.0)))); double b_31842 = Jmin(num(x12_31840), (num(({ const Value t58214 = Q6_31831; ({ const Value t58215[] = {Value(z_31832)}; invoke(t58214, NM(129), SITE(36260), t58215, uint32_t(1)); }); })) - 4.0));
if ((b_31842 <= a2_31841)) {
return undefined;
}

(void)({ const Value t58216 = f3572(listed({Value(146.0), Value(148.0), Value(148.0)}), K2_31830); set(c2_31834, NM(289), t58216, SITE(36261)); t58216; });
(void)({ const double t58217 = Jmax(1.4, (1.5 * m3_31838)); set(c2_31834, NM(290), Value(t58217), SITE(36262)); t58217; });
(void)({ const Value t58218 = c2_31834; invoke(t58218, NM(119), SITE(36263), nullptr, uint32_t(0)); });
(void)({ const Value t58219 = c2_31834; ({ const Value t58220[] = {({ const Value t58221 = K2_31830; ({ const Value t58222[] = {Value(a2_31841), Value(z_31832)}; invoke(t58221, NM(523), SITE(36264), t58222, uint32_t(2)); }); }), f3571(a2_31841, H7_31833, K2_31830, Q6_31831, z_31832)}; invoke(t58219, NM(326), SITE(36265), t58220, uint32_t(2)); }); });
(void)({ const Value t58223 = c2_31834; ({ const Value t58224[] = {({ const Value t58225 = K2_31830; ({ const Value t58226[] = {Value(b_31842), Value(z_31832)}; invoke(t58225, NM(523), SITE(36266), t58226, uint32_t(2)); }); }), f3571(b_31842, H7_31833, K2_31830, Q6_31831, z_31832)}; invoke(t58223, NM(276), SITE(36267), t58224, uint32_t(2)); }); });
{ double X_31849 = (std::ceil((a2_31841 / 64.0)) * 64.0);
for (; (X_31849 < b_31842); (void)(X_31849 = (X_31849 + 64.0))) {
{
(void)({ const Value t58228 = c2_31834; ({ const Value t58229[] = {({ const Value t58230 = K2_31830; ({ const Value t58231[] = {Value(X_31849), Value(z_31832)}; invoke(t58230, NM(523), SITE(36268), t58231, uint32_t(2)); }); }), f3571(X_31849, H7_31833, K2_31830, Q6_31831, z_31832)}; invoke(t58228, NM(326), SITE(36269), t58229, uint32_t(2)); }); });
(void)({ const Value t58232 = c2_31834; ({ const Value t58233[] = {({ const Value t58234 = K2_31830; ({ const Value t58235[] = {Value(X_31849), Value(z_31832)}; invoke(t58234, NM(523), SITE(36270), t58235, uint32_t(2)); }); }), f3571(X_31849, 0.0, K2_31830, Q6_31831, z_31832)}; invoke(t58232, NM(276), SITE(36271), t58233, uint32_t(2)); }); });
}
} }
(void)({ const Value t58236 = c2_31834; invoke(t58236, NM(291), SITE(36272), nullptr, uint32_t(0)); });
double G23_31845 = 230.0;
{ double i_31850 = std::floor((num(x02_31839) / G23_31845));
for (; ({ double t58238 = i_31850; (t58238 <= std::ceil((num(x12_31840) / G23_31845))); }); (i_31850 = (i_31850 + 1.0))) {
{
Value r4_31851 = ({ const Value t58239[] = {get(Q6_31831, NM(516), SITE(36273)), Value(7670.0), Value(double(i32(z_31832) | i32(0.0))), Value(i_31850)}; call(G.hash_268, undefined, t58239, uint32_t(4)); }); double u_31852 = std::sin(({ double t58240 = (num(time_31837) * 0.07); (t58240 + (num(r4_31851) * 20.0)); })); double X_31853 = (((i_31850 + 0.5) * G23_31845) + (74.0 * u_31852)); double drop4_31854 = (H7_31833 * (0.3 + (0.4 * (0.5 + (0.5 * std::sin(({ double t58241 = (num(time_31837) * 0.11); (t58241 + (num(r4_31851) * 9.0)); })))))));
if ((less(Value(X_31853), add(({ const Value t58242 = Q6_31831; ({ const Value t58243[] = {Value(z_31832)}; invoke(t58242, NM(60), SITE(36274), t58243, uint32_t(1)); }); }), Value(12.0)), 0) || (X_31853 > (num(({ const Value t58244 = Q6_31831; ({ const Value t58245[] = {Value(z_31832)}; invoke(t58244, NM(129), SITE(36275), t58245, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
Value P15_31855 = ({ const Value t58246[] = {K2_31830, ({ const Value t58247 = K2_31830; ({ const Value t58248[] = {Value(X_31853), Value(z_31832)}; invoke(t58247, NM(523), SITE(36276), t58248, uint32_t(2)); }); }), f3571(X_31853, H7_31833, K2_31830, Q6_31831, z_31832), Value(m3_31838), ({ const Value t58249 = K2_31830; ({ const Value t58250[] = {get(K2_31830, NM(49), SITE(36277)), Value(0.7)}; invoke(t58249, NM(479), SITE(36278), t58250, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t58246, uint32_t(5)); });
(void)({ const double t58251 = 0.8; set(c2_31834, NM(290), Value(t58251), SITE(36279)); t58251; });
(void)({ const Value t58252 = P15_31855; ({ const Value t58253[] = {Value((-5.0)), Value((-1.4)), Value(10.0), Value(2.8), f3572(listed({Value(222.0), Value(160.0), Value(62.0)}), K2_31830)}; invoke(t58252, NM(488), SITE(36280), t58253, uint32_t(5)); }); });
(void)({ const Value t58254 = P15_31855; ({ const Value t58255[] = {listed({listed({listed({Value((-2.4)), Value((-1.4))}), listed({Value((-2.0)), Value((-drop4_31854))})}), listed({listed({Value(2.4), Value((-1.4))}), listed({Value(2.0), Value((-drop4_31854))})})}), null, Value(1.0)}; invoke(t58254, NM(210), SITE(36281), t58255, uint32_t(3)); }); });
(void)({ const Value t58256 = P15_31855; ({ const Value t58257[] = {Value((-3.4)), Value(((-drop4_31854) - 2.8)), Value(6.8), Value(2.8), f3572(({ Value t58258 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t58258, Jmod(std::fabs(i_31850), 3.0)); }), K2_31830)}; invoke(t58256, NM(488), SITE(36282), t58257, uint32_t(5)); }); });
bool on__31856 = (Jmod(num(add(Value((num(time_31837) * 0.8)), r4_31851)), 1.0) < 0.3);
(void)({ const Value t58261 = ({ const Value t58259 = K2_31830; ({ const Value t58260[] = {G.AMBER_3652, Value((on__31856 ? 1.0 : 0.3))}; invoke(t58259, NM(479), SITE(36283), t58260, uint32_t(2)); }); }); set(c2_31834, NM(27), t58261, SITE(36284)); t58261; });
(void)({ const Value t58262 = c2_31834; ({ const Value t58263[] = {Value((num(({ const Value t58264 = P15_31855; ({ const Value t58265[] = {Value(0.0)}; invoke(t58264, NM(481), SITE(36285), t58265, uint32_t(1)); }); })) - 1.2)), ({ const Value t58266 = P15_31855; ({ const Value t58267[] = {Value(1.8)}; invoke(t58266, NM(485), SITE(36286), t58267, uint32_t(1)); }); }), Value(2.4), Value(2.4)}; invoke(t58262, NM(46), SITE(36287), t58263, uint32_t(4)); }); });
if (on__31856) {
(void)({ const Value t58268[] = {K2_31830, ({ const Value t58269 = P15_31855; ({ const Value t58270[] = {Value(0.0)}; invoke(t58269, NM(481), SITE(36288), t58270, uint32_t(1)); }); }), ({ const Value t58271 = P15_31855; ({ const Value t58272[] = {Value(1.8)}; invoke(t58271, NM(485), SITE(36289), t58272, uint32_t(1)); }); }), Value(9.0), G.AMBER_3652, Value(0.6)}; call(G.glow3_3199, undefined, t58268, uint32_t(6)); });
}
}
} }
return undefined;
}
// h4 119075
Value f3651(double i_32361, Value C7_32334) { Globals& G = *now_; 
return ({ const Value t59264[] = {get(C7_32334, NM(80), SITE(36992)), Value(i_32361)}; call(G.hash_268, undefined, t59264, uint32_t(2)); });
}
// tint 119568
Value w3663(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_32511 = c.fn->held_()[0];  Value v_32549 = c[0]; 
return ({ const Value t59675[] = {K2_32511, ({ const Value t59676[] = {v_32549}; call(G.hexa_3796, undefined, t59676, uint32_t(1)); }), Value(0.92)}; call(G.lit5_3781, undefined, t59675, uint32_t(3)); });
}
// paint 119903
Value w3693(const Call& c) { Globals& G = *now_; (void)c;   const Value k_32771 = c.fn->held_()[0]; const double sd_32773 = num(c.fn->held_()[1]); const Value q2_32763 = c.fn->held_()[2]; Box* i_32765 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B14_32774 = c[0]; 
(void)({ const Value t60205 = G.PANEL_3792; const Value t60206 = element(t60205, k_32771); ({ const Value t60207[] = {B14_32774, Value(12.0), Value(G.H4_3773), Value(sd_32773)}; call(t60206, t60205, t60207, uint32_t(4)); }); });
if ((equal(k_32771, TX(2376)) || equal(k_32771, TX(2375)))) {
(void)({ const Value t60208[] = {B14_32774, Value(function(w3694, "", 1, {q2_32763, Value(reinterpret_cast<uint64_t>(i_32765), 0), k_32771}, 2))}; call(G.onto3_3802, undefined, t60208, uint32_t(2)); });
}
return undefined;
}
// street5 123023
Value f3808(Value K2_33647, double Z7_33648, double G23_33649, Value looks_33650, Value draw5_33651, Value o_33652) { Globals& G = *now_; if (missing(o_33652)) o_33652 = Value(object()); 
const Value t62015 = K2_33647; needObject(t62015); Value world_33653 = get(t62015, NM(515), SITE(38617)); Value box11_33654 = get(t62015, NM(488), SITE(38618)); Value right3_33655 = get(t62015, NM(526), SITE(38619)); Value PX_33656 = get(t62015, NM(523), SITE(38620)); Value PY_33657 = get(t62015, NM(524), SITE(38621)); Value f3_33658 = get(t62015, NM(116), SITE(38622)); Value dz_33659 = get(t62015, NM(517), SITE(38623)); Value s2_33660 = get(t62015, NM(103), SITE(38624)); Value around2_33661 = get(t62015, NM(450), SITE(38625)); Value clearOf_33662 = get(t62015, NM(530), SITE(38626)); Value c2_33663 = get(t62015, NM(186), SITE(38627)); double m3_33664 = (num(f3_33658) / num(add(Value(Z7_33648), dz_33659))); double a2_33665 = (std::floor(((num(s2_33660) - ((({ Value t62017 = ({ const Value t62016[] = {s2_33660, Value(Z7_33648)}; call(PX_33656, undefined, t62016, uint32_t(2)); }); (num(t62017) - num(get(box11_33654, NM(7), SITE(38628)))); }) + 30.0) / m3_33664)) / G23_33649)) - 1.0); double b_33666 = std::ceil((num(add(s2_33660, Value((((num(right3_33655) - num(({ const Value t62018[] = {s2_33660, Value(Z7_33648)}; call(PX_33656, undefined, t62018, uint32_t(2)); }))) + 30.0) / m3_33664)))) / G23_33649)); Value ink2_33667 = ({ const Value t62019 = K2_33647; ({ const Value t62020[] = {get(K2_33647, NM(49), SITE(38629)), Value(0.5)}; invoke(t62019, NM(479), SITE(38630), t62020, uint32_t(2)); }); }); Value B14_33668 = get(get(get(K2_33647, NM(515), SITE(38631)), NM(104), SITE(38632)), NM(1192), SITE(38633)); Value sights9_33669 = ({ const Value t62021 = around2_33661; ({ const Value t62022[] = {Value(function(w3809, "", 1, {}, 2))}; invoke(t62021, NM(70), SITE(38634), t62022, uint32_t(1)); }); });
(void)({ const double t62023 = 0.8; set(c2_33663, NM(290), Value(t62023), SITE(38635)); t62023; });
for (Walk t62024(({ const Value t62027 = ({ const Value t62025 = global(NM(122), SITE(38636)); ({ const Value t62026[] = {made(SHAPE(6), {Value(((b_33666 - a2_33665) + 1.0))}), Value(function(w3810, "", 2, {Value(a2_33665)}, 2))}; invoke(t62025, NM(123), SITE(38637), t62026, uint32_t(2)); }); }); ({ const Value t62028[] = {Value(function(w3811, "", 2, {Value(G23_33649), s2_33660}, 2))}; invoke(t62027, NM(78), SITE(38638), t62028, uint32_t(1)); }); })); t62024.next();) { Value i_33675 = t62024.now();
{
double X_33676 = (num(i_33675) * G23_33649); double mid6_33677 = (X_33676 + (G23_33649 / 2.0)); Value l_33678 = ({ const Value t62029[] = {K2_33647, Value(mid6_33677)}; call(G.lookAt2_3985, undefined, t62029, uint32_t(2)); });
if (truthy(({ const Value t62042 = ({ const bool t62036 = ((!truthy(l_33678) || !truthy(({ const Value t62030 = looks_33650; ({ const Value t62031[] = {get(l_33678, NM(256), SITE(38639))}; invoke(t62030, NM(443), SITE(38640), t62031, uint32_t(1)); }); }))) || !truthy(({ const Value t62032[] = {Value(mid6_33677), Value(((G23_33649 / 2.0) + 9.0))}; call(clearOf_33662, undefined, t62032, uint32_t(2)); }))); t62036 ? Value(t62036) : ({ const bool t62035 = !truthy(get(o_33652, NM(292), SITE(38641))); !t62035 ? Value(t62035) : ({ const Value t62033 = sights9_33669; ({ const Value t62034[] = {Value(function(w3812, "", 1, {Value(mid6_33677), B14_33668, Value(G23_33649)}, 2))}; invoke(t62033, NM(73), SITE(38642), t62034, uint32_t(1)); }); }); }); }); truthy(t62042) ? t62042 : ({ Value t62038; t62038 = ({ const Value t62039 = o_33652; const Value t62040 = get(t62039, NM(1764), SITE(38643)); if (t62040.none()) goto L62037; ({ const Value t62041[] = {Value(mid6_33677), l_33678}; call(t62040, t62039, t62041, uint32_t(2)); }); }); L62037: t62038; }); }))) {
continue;
}
Value H7_33679 = ((Z7_33648 < 52.0) ? ({ const Value t62043 = world_33653; ({ const Value t62044[] = {Value(mid6_33677)}; invoke(t62043, NM(42), SITE(38644), t62044, uint32_t(1)); }); }) : Value(({ Value t62049 = ({ const Value t62045 = world_33653; ({ const Value t62046[] = {Value(mid6_33677)}; invoke(t62045, NM(42), SITE(38645), t62046, uint32_t(1)); }); }); Jmin(num(t62049), num(add(({ const Value t62047 = get(K2_33647, NM(104), SITE(38646)); ({ const Value t62048[] = {Value(mid6_33677), Value(Z7_33648)}; invoke(t62047, NM(81), SITE(38647), t62048, uint32_t(2)); }); }), Value(0.4)))); })));
(void)({ const Value t62050[] = {K2_33647, ({ const Value t62051[] = {K2_33647, ({ const Value t62052[] = {Value(X_33676), Value(Z7_33648)}; call(PX_33656, undefined, t62052, uint32_t(2)); }), add(({ const Value t62053[] = {H7_33679, Value(Z7_33648)}; call(PY_33657, undefined, t62053, uint32_t(2)); }), Value(1.0)), Value(m3_33664), ink2_33667}; call(G.pen6_3919, undefined, t62051, uint32_t(5)); }), Value(function(w3813, "", 1, {world_33653, Value(Z7_33648), i_33675}, 2)), i_33675, Value(G23_33649), Value(X_33676), l_33678}; call(draw5_33651, undefined, t62050, uint32_t(7)); });
}
}
return undefined;
}
// parking 123780
Value f3884(Value K2_34174, Value P15_34175, double a2_34176, double w_34177, double s2_34178, Value X_34179) { Globals& G = *now_; 
Value f3_34180 = ({ const Value t63356[] = {K2_34174}; call(G.near6_3195, undefined, t63356, uint32_t(1)); });
(void)({ const Value t63357 = P15_34175; ({ const Value t63358[] = {Value(a2_34176), Value(0.0), Value(w_34177), Value(0.06), ({ const Value t63359[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_34180, undefined, t63359, uint32_t(1)); }), Value(false)}; invoke(t63357, NM(488), SITE(39266), t63358, uint32_t(6)); }); });
(void)({ const Value t63360 = P15_34175; ({ const Value t63361[] = {listed({listed({listed({Value(a2_34176), Value(0.0)}), listed({Value(a2_34176), Value(1.6)}), listed({Value((a2_34176 + w_34177)), Value(1.6)}), listed({Value((a2_34176 + w_34177)), Value(0.0)})}), listed({listed({Value(a2_34176), Value(0.8)}), listed({Value((a2_34176 + w_34177)), Value(0.8)})})}), ({ const Value t63362[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_34180, undefined, t63362, uint32_t(1)); }), Value(1.0)}; invoke(t63360, NM(210), SITE(39267), t63361, uint32_t(3)); }); });
double n3_34181 = Jmax(1.0, double(i32((w_34177 / 4.6)) | i32(0.0)));
{ double e_34182 = 0.0;
for (; (e_34182 < n3_34181); (e_34182 = (e_34182 + 1.0))) {
if (less(({ const Value t63364[] = {Value(s2_34178), Value(e_34182), Value(5.0)}; call(G.hash_268, undefined, t63364, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t63365 = K2_34174; ({ const Value t63366[] = {made(SHAPE(563), {({ Value t63368 = listed({TX(2439), TX(2440), TX(137), TX(139), TX(2442)}); element(t63368, double(i32((num(({ const Value t63367[] = {Value(s2_34178), Value(e_34182)}; call(G.hash_268, undefined, t63367, uint32_t(2)); })) * 5.0)) | i32(0.0))); }), Value((s2_34178 + e_34182)), ({ Value t63369 = add(X_34179, Value(a2_34176)); add(t63369, Value((((e_34182 + 0.5) * w_34177) / n3_34181))); }), Value((less(({ const Value t63370[] = {Value(s2_34178), Value(e_34182), Value(2.0)}; call(G.hash_268, undefined, t63370, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), ({ Value t63372 = get(get(get(get(K2_34174, NM(515), SITE(39268)), NM(104), SITE(39269)), NM(843), SITE(39270)), NM(193), SITE(39271)); element(t63372, double(i32((num(({ const Value t63371[] = {Value(s2_34178), Value(e_34182), Value(3.0)}; call(G.hash_268, undefined, t63371, uint32_t(3)); })) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_3981 - 0.3)), Value(function(w3885, "", 1, {K2_34174}, 2))}; invoke(t63365, NM(1604), SITE(39272), t63366, uint32_t(3)); }); });
}
} }
(void)({ const Value t63373 = P15_34175; ({ const Value t63374[] = {listed({listed({listed({Value((a2_34176 + 0.6)), Value(0.0)}), listed({Value((a2_34176 + 0.6)), Value(5.4)})})}), ({ const Value t63375[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_34180, undefined, t63375, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(P15_34175, NM(302), SITE(39273))))))}; invoke(t63373, NM(210), SITE(39274), t63374, uint32_t(3)); }); });
(void)({ const Value t63376[] = {K2_34174, P15_34175, Value((a2_34176 - 0.3)), Value(3.6), Value(1.8), Value(1.9), TX(304), listed({Value(36.0), Value(96.0), Value(200.0)}), made(SHAPE(613), {Value(1.0)})}; call(G.plate5_3934, undefined, t63376, uint32_t(9)); });
(void)({ const Value t63377[] = {K2_34174, P15_34175, Value((a2_34176 - 0.3)), Value(2.8), Value(1.8), Value(0.7), TX(2443), listed({Value(30.0), Value(40.0), Value(36.0)}), made(SHAPE(614), {Value(1.0), listed({Value(90.0), Value(240.0), Value(130.0)})})}; call(G.plate5_3934, undefined, t63377, uint32_t(9)); });
(void)f3846(K2_34174, P15_34175, Value(((a2_34176 + w_34177) - 1.6)), Value(s2_34178), MISSING);
return undefined;
}
// H7 126336
Value f4028(Value X_35317, Value world_35308) { 
return ({ const Value t66487 = world_35308; ({ const Value t66488[] = {X_35317}; invoke(t66487, NM(42), SITE(40837), t66488, uint32_t(1)); }); });
}
// rows5 129445
Value f4051(Value sc_35533, Value X_35534, Value z_35535, Value n3_35536, Value side8_35537) { Globals& G = *now_; 
Value w_35538 = get(sc_35533, NM(4), SITE(41047)); Value id_35539 = get(get(w_35538, NM(104), SITE(41048)), NM(80), SITE(41049)); Value sd_35540 = get(w_35538, NM(516), SITE(41050)); double o_35541 = (less(side8_35537, Value(0.0), 1) ? 700000.0 : 0.0); Value Q6_35542 = element(G.Z4_4184, n3_35536);
if (((!equal(id_35539, TX(531)) && !equal(id_35539, TX(527))) || less(Q6_35542, Value(3600.0), 1))) {
return null;
}
if (equal(id_35539, TX(531))) {
{
if ((less(Q6_35542, Value(900.0), 1) || less(Q6_35542, Value(68.0), 0))) {
return null;
}
Value a2_35546 = ({ const Value t66922 = w_35538; ({ const Value t66923[] = {X_35534, Value(function(w4052, "", 1, {}, 2))}; invoke(t66922, NM(267), SITE(41051), t66923, uint32_t(2)); }); });
if ((less(a2_35546, Value(0.5), 0) || less(({ const Value t66924[] = {({ Value t66927 = ({ const Value t66925[] = {sd_35540, add(Value(3500.0), n3_35536), Value(({ Value t66926 = add(X_35534, Value(o_35541)); (num(t66926) / (90.0 + (num(Q6_35542) * 0.5))); }))}; call(G.noise_269, undefined, t66925, uint32_t(3)); }); add(t66927, Value((num(a2_35546) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_267, undefined, t66924, uint32_t(3)); }), Value(0.5), 0))) {
return null;
}
Value d_35547 = get(sc_35533, NM(560), SITE(41052)); double f3_35548 = ({ Value t66930 = ({ const Value t66928[] = {d_35547, Value(104.0), Value(114.0)}; call(G.ease_267, undefined, t66928, uint32_t(3)); }); (num(t66930) * (1.0 - num(({ const Value t66929[] = {d_35547, Value(124.0), Value(136.0)}; call(G.ease_267, undefined, t66929, uint32_t(3)); })))); });
return made(SHAPE(651), {f1178(({ const Value t66931[] = {listed({Value(82.0), Value(112.0), Value(58.0)}), listed({Value(140.0), Value(166.0), Value(88.0)}), Value((0.8 * f3_35548))}; call(G.mixc6_4186, undefined, t66931, uint32_t(3)); }), undefined), Value(1.0), Value(Jmax(1.9, (num(Q6_35542) / 90.0))), add(Value(10.0), n3_35536)});
}
}
if (less(({ const Value t66932 = w_35538; ({ const Value t66933[] = {X_35534, Value(function(w4053, "", 1, {}, 2))}; invoke(t66932, NM(267), SITE(41053), t66933, uint32_t(2)); }); }), Value(0.6), 0)) {
return null;
}
bool tea2_35543 = less(({ const Value t66934 = w_35538; ({ const Value t66935[] = {X_35534, Value(function(w4054, "", 1, {}, 2))}; invoke(t66934, NM(267), SITE(41054), t66935, uint32_t(2)); }); }), Value(0.5), 1);
if (less(add(({ const Value t66936[] = {sd_35540, Value(1950.0), Value(({ double t66938 = ({ Value t66937 = add(X_35534, Value(o_35541)); (num(t66937) / num(add(Value(700.0), Q6_35542))); }); (t66938 + (num(n3_35536) * 1.7)); }))}; call(G.noise_269, undefined, t66936, uint32_t(3)); }), Value((tea2_35543 ? 0.62 : 0.34))), Value(0.0), 0)) {
return null;
}
Value k_35544 = (tea2_35543 ? TX(1293) : element(f3094(get(sc_35533, NM(560), SITE(41055)), Value(1.0)), 0.0)); Value c2_35545 = (equal(k_35544, TX(1293)) ? listed({Value(100.0), Value(122.0), Value(71.0)}) : (equal(k_35544, TX(634)) ? listed({Value(136.0), Value(140.0), Value(116.0)}) : (equal(k_35544, TX(50)) ? listed({Value(130.0), Value(152.0), Value(88.0)}) : (equal(k_35544, TX(57)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_35544, TX(2182)) ? listed({Value(196.0), Value(164.0), Value(80.0)}) : listed({Value(145.0), Value(138.0), Value(98.0)}))))));
return ((less(Q6_35542, Value(150.0), 0) && !tea2_35543) ? made(SHAPE(652), {c2_35545, Value(1.0), Value(1.0), add(Value(30.0), n3_35536)}) : made(SHAPE(653), {c2_35545, Value(1.0), Value((num(element(G.RISE3_4193, Q6_35542)) * (tea2_35543 ? 0.62 : 1.0))), Value(1.0), add(Value(30.0), n3_35536)}));
}
// function 129840
Value w4112(const Call& c) { (void)c;   const Value X_36027 = c.fn->held_()[0]; const Value z_36026 = c.fn->held_()[1]; const Value side8_36023 = c.fn->held_()[2]; const Value sc_35997 = c.fn->held_()[3]; const Value out10_35999 = c.fn->held_()[4];  Value e_36039 = c[0]; 
return f4111(add(X_36027, e_36039), z_36026, side8_36023, sc_35997, out10_35999);
}
// beds2 130213
Value f4189(Value sc_36368, Value L5_36369, Value l_36370, Value o_36371, Value W9_36372, Value own9_36373) { Globals& G = *now_; 
Value Q6_36374 = (truthy(get(sc_36368, NM(548), SITE(42060))) ? null : ({ const Value t68278[] = {sc_36368, get(element(l_36370, 0.0), NM(103), SITE(42059))}; call(G.steep2_4244, undefined, t68278, uint32_t(2)); }));
(void)({ double t68281 = (truthy(({ const Value t68279 = Q6_36374; !truthy(t68279) ? t68279 : Value(equal(get(Q6_36374, NM(152), SITE(42068)), Value(21.0))); })) ? (truthy(get(Q6_36374, NM(1194), SITE(42067))) ? (equal(get(get(get(sc_36368, NM(4), SITE(42061)), NM(104), SITE(42062)), NM(80), SITE(42063)), TX(48)) ? 27.0 : 25.0) : (equal(get(get(get(sc_36368, NM(4), SITE(42064)), NM(104), SITE(42065)), NM(80), SITE(42066)), TX(48)) ? 26.0 : 24.0)) : 0.0); Value t68282 = ({ const Value t68280 = own9_36373; truthy(t68280) ? t68280 : Value(function(w4190, "", 1, {sc_36368}, 2)); }); Value t68283 = Value(function(w4191, "", 1, {sc_36368}, 2)); f4142(L5_36369, l_36370, t68281, t68282, W9_36372, t68283, Value(function(w4192, "", 1, {}, 2))); });
return undefined;
}
// function 130215
Value w4191(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36368 = c.fn->held_()[0];  Value e_36376 = c[0]; 
return ({ const Value t68285[] = {sc_36368, get(e_36376, NM(1204), SITE(42070))}; call(G.R__4233, undefined, t68285, uint32_t(2)); });
}
// scrub2 130657
Value w4271(const Call& c) { Globals& G = *now_; (void)c;     Value sc_37022 = c[0]; Value out10_37023 = c[1]; Value S03_37024 = c[2]; Value S110_37025 = c[3]; Value all6_37026 = c[4]; const Value t69302 = c[5]; needObject(t69302); Value tun_37027 = get(t69302, NM(1797), SITE(42784)); Value bri_37028 = get(t69302, NM(1813), SITE(42785)); Value town2_37029 = get(t69302, NM(462), SITE(42786)); Value stops2_37030 = get(t69302, NM(1814), SITE(42787)); Value rl2_37031 = c[6]; 
Value w_37032 = get(sc_37022, NM(4), SITE(42788)); Value land3_37033 = get(sc_37022, NM(104), SITE(42789)); Value sd_37034 = get(w_37032, NM(516), SITE(42790)); Value mid6_37035 = ({ const Value t69303[] = {w_37032, Value((num(add(S03_37024, S110_37025)) / 2.0))}; call(G.shrubsAt_1499, undefined, t69303, uint32_t(2)); });
if (!truthy(mid6_37035)) {
return undefined;
}
Value keep4_37036 = ({ const Value t69312 = ({ const Value t69306 = ({ const Value t69305 = out10_37023; Value t69304 = get(t69305, NM(400), SITE(42791)); if (!truthy(t69304)) { t69304 = construct(global(NM(653), SITE(42793)), nullptr, uint32_t(0)); set(t69305, NM(400), t69304, SITE(42792)); } t69304; }); ({ const Value t69307[] = {S03_37024}; invoke(t69306, NM(75), SITE(42794), t69307, uint32_t(1)); }); }); truthy(t69312) ? t69312 : ({ const Value t69310 = ({ const Value t69308 = get(out10_37023, NM(400), SITE(42795)); ({ const Value t69309[] = {S03_37024, f4243(sc_37022, S03_37024, S110_37025)}; invoke(t69308, NM(76), SITE(42796), t69309, uint32_t(2)); }); }); ({ const Value t69311[] = {S03_37024}; invoke(t69310, NM(75), SITE(42797), t69311, uint32_t(1)); }); }); }); Value look7_37037 = ({ Value t69314 = (less(get(sc_37022, NM(559), SITE(42798)), Value(0.25), 1) ? TX(2290) : TX(2)); add(t69314, ({ const Value t69313 = get(get(sc_37022, NM(268), SITE(42799)), NM(1468), SITE(42800)); truthy(t69313) ? t69313 : TX(2); })); });
{ Box* j_37038 = box(Value(0.0)); double d_37039 = 2.6;
for (bool t69315 = false;; t69315 = true) { if (t69315) { j_37038 = box(j_37038->v); (j_37038->v = Value((num(j_37038->v) + 1.0)));
 } if (!(d_37039 < 78.0)) break;
{
double G23_37040 = ({ Value t69316 = element(mid6_37035, 0.0); (num(t69316) * (1.0 + (d_37039 * 0.035))); });
(void)(d_37039 = (d_37039 + (G23_37040 * 0.9)));
for (Walk t69317(listed({Value((-1.0)), Value(1.0)})); t69317.next();) { Value side8_37041 = t69317.now();
{ Box* i_37042 = box(Value(std::ceil((num(S03_37024) / G23_37040))));
for (bool t69318 = false;; t69318 = true) { if (t69318) { i_37042 = box(i_37042->v); (i_37042->v = Value((num(i_37042->v) + 1.0)));
 } if (!less(Value((num(i_37042->v) * G23_37040)), S110_37025, 0)) break;
{
if (less(({ const Value t69319 = get(out10_37023, NM(1810), SITE(42801)); truthy(t69319) ? t69319 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
double X_37044 = ({ double t69322 = (num(S110_37025) - 0.01); Jmin(t69322, (num(({ Value t69321 = ({ Value t69320 = i_37042->v; add(t69320, Value((double(i32(num(j_37038->v)) & i32(1.0)) * 0.5))); }); add(t69321, Value((0.55 * (num(f4272(Value(0.0), sd_37034, i_37042, j_37038, side8_37041)) - 0.5)))); })) * G23_37040)); }); double D11_37045 = ({ double t69323 = d_37039; (t69323 + ((0.55 * G23_37040) * (num(f4272(Value(1.0), sd_37034, i_37042, j_37038, side8_37041)) - 0.5))); }); Value T6_37046 = ({ const Value t69324[] = {w_37032, Value(X_37044)}; call(G.shrubsAt_1499, undefined, t69324, uint32_t(2)); });
if ((((!truthy(T6_37046) || less(Value(X_37044), S03_37024, 0)) || (D11_37045 < 2.3)) || less(f4272(Value(2.0), sd_37034, i_37042, j_37038, side8_37041), Value(0.9), 1))) {
continue;
}
if (truthy(({ const Value t69345 = ({ const Value t69339 = ({ const Value t69337 = ({ const Value t69333 = ({ const Value t69329 = ({ const Value t69325 = tun_37027; ({ const Value t69326[] = {Value(function(w4273, "", 1, {Value(X_37044)}, 2))}; invoke(t69325, NM(73), SITE(42802), t69326, uint32_t(1)); }); }); truthy(t69329) ? t69329 : ({ const Value t69327 = bri_37028; ({ const Value t69328[] = {Value(function(w4274, "", 1, {Value(X_37044)}, 2))}; invoke(t69327, NM(73), SITE(42803), t69328, uint32_t(1)); }); }); }); truthy(t69333) ? t69333 : ({ const bool t69332 = less(side8_37041, Value(0.0), 1); !t69332 ? Value(t69332) : ({ const Value t69330 = stops2_37030; ({ const Value t69331[] = {Value(function(w4275, "", 1, {Value(X_37044)}, 2))}; invoke(t69330, NM(73), SITE(42804), t69331, uint32_t(1)); }); }); }); }); truthy(t69337) ? t69337 : ({ const bool t69336 = (D11_37045 < 60.0); !t69336 ? Value(t69336) : ({ const Value t69334 = town2_37029; ({ const Value t69335[] = {Value(function(w4276, "", 1, {Value(X_37044)}, 2))}; invoke(t69334, NM(73), SITE(42805), t69335, uint32_t(1)); }); }); }); }); truthy(t69339) ? t69339 : ({ const Value t69338[] = {keep4_37036, Value(X_37044), Value(D11_37045), side8_37041}; call(G.held3_4266, undefined, t69338, uint32_t(4)); }); }); truthy(t69345) ? t69345 : Value(less(({ const Value t69344 = ({ Value t69341; t69341 = ({ const Value t69342 = get(sc_37022, NM(271), SITE(42806)); if (t69342.none()) goto L69340; ({ const Value t69343[] = {Value(X_37044), side8_37041}; invoke(t69342, NM(1508), SITE(42807), t69343, uint32_t(2)); }); }); L69340: t69341; }); truthy(t69344) ? t69344 : Value(0.0); }), Value(0.0), 1)); }))) {
continue;
}
Value p_37047 = ({ const Value t69346 = sc_37022; ({ const Value t69347[] = {Value(X_37044), out10_37023}; invoke(t69346, NM(178), SITE(42808), t69347, uint32_t(2)); }); }); Value o_37048 = add((less(side8_37041, Value(0.0), 0) ? get(p_37047, NM(768), SITE(42809)) : get(p_37047, NM(774), SITE(42810))), Value(D11_37045)); Value z_37049 = ({ const Value t69348 = sc_37022; ({ const Value t69349[] = {p_37047, Value((num(side8_37041) * num(o_37048)))}; invoke(t69348, NM(776), SITE(42811), t69349, uint32_t(2)); }); }); Value h4_37050 = ({ const Value t69350 = sc_37022; ({ const Value t69351[] = {p_37047, side8_37041, o_37048, Value(X_37044)}; invoke(t69350, NM(775), SITE(42812), t69351, uint32_t(4)); }); });
if (truthy(({ const bool t69360 = (less(({ const Value t69352 = land3_37033; ({ const Value t69353[] = {Value(X_37044), z_37049, side8_37041}; invoke(t69352, NM(531), SITE(42813), t69353, uint32_t(3)); }); }), Value(1.4), 1) || !equal(({ const Value t69354 = sc_37022; ({ const Value t69355[] = {Value(X_37044), z_37049, h4_37050}; invoke(t69354, NM(777), SITE(42814), t69355, uint32_t(3)); }); }), null)); t69360 ? Value(t69360) : ({ const Value t69359 = ({ const bool t69356 = less(side8_37041, Value(0.0), 0); !t69356 ? Value(t69356) : lengthOf(rl2_37031, SITE(42815)); }); !truthy(t69359) ? t69359 : Value(less(({ const Value t69357 = get(sc_37022, NM(342), SITE(42816)); ({ const Value t69358[] = {rl2_37031, Value(X_37044), add(Value(30.0), o_37048)}; invoke(t69357, NM(478), SITE(42817), t69358, uint32_t(3)); }); }), Value(3.0), 0)); }); }))) {
continue;
}
double hx7_37051 = (num(({ const Value t69361 = sc_37022; ({ const Value t69362[] = {({ const Value t69363 = sc_37022; ({ const Value t69364[] = {Value((X_37044 + 2.0)), out10_37023}; invoke(t69363, NM(178), SITE(42818), t69364, uint32_t(2)); }); }), side8_37041, o_37048, Value((X_37044 + 2.0))}; invoke(t69361, NM(775), SITE(42819), t69362, uint32_t(4)); }); })) - num(h4_37050)); double hd_37052 = (num(({ const Value t69365 = sc_37022; ({ const Value t69366[] = {p_37047, side8_37041, add(o_37048, Value(2.0)), Value(X_37044)}; invoke(t69365, NM(775), SITE(42820), t69366, uint32_t(4)); }); })) - num(h4_37050));
if ((Jhypot(hx7_37051, hd_37052) > 1.3)) {
continue;
}
Value u_37053 = f4272(Value(4.0), sd_37034, i_37042, j_37038, side8_37041); Value q2_37054 = ({ const Value t69367 = element(T6_37046, 1.0); ({ const Value t69368[] = {Value(function(w4277, "", 1, {u_37053}, 2))}; invoke(t69367, NM(208), SITE(42821), t69368, uint32_t(1)); }); });
if (((D11_37045 < 7.0) && less(element(q2_37054, 3.0), Value(2.3), 1))) {
continue;
}
(void)({ Value t69370 = get(sc_37022, NM(268), SITE(42822)); Value t69371 = element(q2_37054, 0.0); Value t69372 = ({ const Value t69369[] = {element(q2_37054, 2.0), element(q2_37054, 3.0), f4272(Value(5.0), sd_37034, i_37042, j_37038, side8_37041)}; call(G.mix3_265, undefined, t69369, uint32_t(3)); }); Value t69373 = Value(function(w4278, "", 1, {sd_37034, Value(reinterpret_cast<uint64_t>(i_37042), 0), Value(reinterpret_cast<uint64_t>(j_37038), 0), side8_37041}, 2)); f4247(out10_37023, all6_37026, t69370, p_37047, side8_37041, o_37048, Value(X_37044), h4_37050, (hx7_37051 * 0.8), (hd_37052 * 0.8), t69371, t69372, Value(0.03), t69373, num(i_37042->v), look7_37037, Value(0.0), Value(true), Value((D11_37045 < 17.0))); });
}
} }
}
}
} }
return undefined;
}
// wx 132320
double f4400(Value s2_38051, Value t_37994, Value K2_37998) { 
return ({ double t71381 = Jmod((num(s2_38051) - num(get(t_37994, NM(103), SITE(43997)))), 3600.0); (t71381 + (truthy(get(K2_37998, NM(92), SITE(43998))) ? 10000.0 : 1.0)); });
}
// ww 134985
double f4481(Value X_38732) { Globals& G = *now_; 
return ({ double t72035 = (0.15 - (0.0011 * num(({ const Value t72034[] = {X_38732, Value(0.0), Value(86.0)}; call(G.clamp4_264, undefined, t72034, uint32_t(3)); })))); (t72035 + (0.035 * std::sin((num(X_38732) / 2.3)))); });
}
// under8 135286
double f4523(Value v_38986, double d_38987, Value across4_38988) { Globals& G = *now_; 
double W9_38989 = ((2.0 * G.ROWS8_4430) + 1.0); double u_38990 = Jmax(0.0, ({ double t72377 = ((2.0 * G.FEET_4428) - 0.001); Jmin(t72377, ({ double t72376 = (d_38987 / G.STEP11_4429); (t72376 + G.FEET_4428); })); })); double q2_38991 = Jmax(0.0, ({ double t72379 = ((2.0 * G.ROWS8_4430) - 0.001); Jmin(t72379, ({ double t72378 = (num(across4_38988) / G.APART4_4431); (t72378 + G.ROWS8_4430); })); })); double i_38992 = std::floor(u_38990); double j_38993 = std::floor(q2_38991); double a2_38994 = (u_38990 - i_38992); double b_38995 = (q2_38991 - j_38993); Value F6_38996 = get(v_38986, NM(1854), SITE(44387)); double n3_38997 = ((i_38992 * W9_38989) + j_38993);
return ({ double t72382 = (({ double t72380 = (num(element(F6_38996, n3_38997)) * (1.0 - b_38995)); (t72380 + (num(element(F6_38996, (n3_38997 + 1.0))) * b_38995)); }) * (1.0 - a2_38994)); (t72382 + (({ double t72381 = (num(element(F6_38996, (n3_38997 + W9_38989))) * (1.0 - b_38995)); (t72381 + (num(element(F6_38996, ((n3_38997 + W9_38989) + 1.0))) * b_38995)); }) * a2_38994)); });
}
// r4 135417
Value f4536(double q2_39120, Value e_39121, Value sd_39099, double n3_39103) { Globals& G = *now_; if (missing(e_39121)) e_39121 = Value(0.0); 
return ({ const Value t72555[] = {sd_39099, Value((2030.0 + q2_39120)), Value(n3_39103), e_39121}; call(G.hash_268, undefined, t72555, uint32_t(4)); });
}
// stake 135449
Value f4540(Value S44_39167, Value L5_39168, Value p_39169, Value at19_39170, double o_39171, Value side8_39172, Value kind3_39173, Value out10_39174, Value q2_39175) { Globals& G = *now_; 
if (equal(kind3_39173, TX(626))) {
{
Value e_39182 = (less(side8_39172, Value(0.0), 0) ? get(p_39169, NM(768), SITE(44494)) : get(p_39169, NM(774), SITE(44495)));
if (truthy(({ Value t72580; t72580 = ({ const Value t72581 = q2_39175; if (t72581.none()) goto L72579; get(t72581, NM(34), SITE(44496)); }); L72579: t72580; }))) {
(void)({ double t72583 = (o_39171 + ({ double t72582 = (num(side8_39172) * 0.38); (t72582 * (num(get(q2_39175, NM(34), SITE(44497))) - 1.0)); })); Value t72584 = get(q2_39175, NM(34), SITE(44498)); Value t72585 = get(q2_39175, NM(256), SITE(44499)); f4544(S44_39167, L5_39168, p_39169, at19_39170, t72583, side8_39172, out10_39174, t72584, t72585, get(q2_39175, NM(1070), SITE(44500))); });
} else {
(void)f4544(S44_39167, L5_39168, p_39169, at19_39170, (num(side8_39172) * Jmax(num(add(e_39182, Value(0.5))), (std::fabs(o_39171) - 0.35))), side8_39172, out10_39174, undefined, undefined, undefined);
}
return undefined;
}
}
Value K2_39176 = ({ const Value t72586 = element(G.POST_1454, kind3_39173); truthy(t72586) ? t72586 : get(G.POST_1454, NM(1236), SITE(44501)); }); Value w_39177 = get(K2_39176, NM(4), SITE(44502)); Value H7_39178 = get(K2_39176, NM(227), SITE(44503)); Value face7_39179 = (less(side8_39172, Value(0.0), 1) ? get(K2_39176, NM(459), SITE(44504)) : get(K2_39176, NM(57), SITE(44505))); Value f3_39180 = ({ const Value t72587 = S44_39167; ({ const Value t72588[] = {p_39169, Value(0.03)}; invoke(t72587, NM(158), SITE(44506), t72588, uint32_t(2)); }); });
if (truthy(get(K2_39176, NM(255), SITE(44507)))) {
{
bool top3_39185 = ({ Value t72589 = element(get(K2_39176, NM(255), SITE(44508)), 1.0); less(t72589, Value((num(H7_39178) - 0.01)), 3); });
(void)({ const Value t72590 = S44_39167; ({ const Value t72591[] = {L5_39168, p_39169, at19_39170, Value(o_39171), w_39177, (top3_39185 ? element(get(K2_39176, NM(255), SITE(44509)), 0.0) : H7_39178), Value((num(w_39177) * 0.8)), get(K2_39176, NM(6), SITE(44510))}; invoke(t72590, NM(766), SITE(44511), t72591, uint32_t(8)); }); });
(void)({ double t72592 = (num(w_39177) * 1.12); double t72593 = (num(w_39177) * 0.9); Value t72594 = element(get(K2_39176, NM(255), SITE(44512)), 0.0); Value t72595 = element(get(K2_39176, NM(255), SITE(44513)), 1.0); Value t72596 = get(K2_39176, NM(1237), SITE(44514)); f4538(S44_39167, L5_39168, p_39169, at19_39170, o_39171, t72592, t72593, t72594, t72595, t72596, get(K2_39176, NM(178), SITE(44515))); });
if (top3_39185) {
{
Value a2_39186 = ({ const Value t72597 = S44_39167; ({ const Value t72598[] = {p_39169, Value(0.02)}; invoke(t72597, NM(158), SITE(44516), t72598, uint32_t(2)); }); }); Value b_39187 = ({ const Value t72599 = S44_39167; ({ const Value t72600[] = {p_39169, Value(((-num(w_39177)) * 0.9))}; invoke(t72599, NM(158), SITE(44517), t72600, uint32_t(2)); }); }); double l_39188 = (o_39171 - (num(w_39177) * 0.56)); double r4_39189 = (o_39171 + (num(w_39177) * 0.56));
(void)({ const Value t72601 = L5_39168; ({ const Value t72602[] = {({ const Value t72603[] = {a2_39186, Value(l_39188), add(get(p_39169, NM(552), SITE(44518)), H7_39178)}; call(at19_39170, undefined, t72603, uint32_t(3)); }), ({ const Value t72604[] = {a2_39186, Value(r4_39189), add(get(p_39169, NM(552), SITE(44519)), H7_39178)}; call(at19_39170, undefined, t72604, uint32_t(3)); }), ({ const Value t72605[] = {b_39187, Value(r4_39189), add(get(p_39169, NM(552), SITE(44520)), H7_39178)}; call(at19_39170, undefined, t72605, uint32_t(3)); }), ({ const Value t72606[] = {b_39187, Value(l_39188), add(get(p_39169, NM(552), SITE(44521)), H7_39178)}; call(at19_39170, undefined, t72606, uint32_t(3)); }), ({ const Value t72607[] = {get(K2_39176, NM(178), SITE(44522)), Value(1.06)}; call(G.dim11_4450, undefined, t72607, uint32_t(2)); }), Value(3.0)}; invoke(t72601, NM(767), SITE(44523), t72602, uint32_t(6)); }); });
}
}
}
} else {
(void)({ const Value t72608 = S44_39167; ({ const Value t72609[] = {L5_39168, p_39169, at19_39170, Value(o_39171), w_39177, H7_39178, Value((num(w_39177) * 0.8)), get(K2_39176, NM(6), SITE(44524))}; invoke(t72608, NM(766), SITE(44525), t72609, uint32_t(8)); }); });
}
if (truthy(({ const Value t72610 = face7_39179; !truthy(t72610) ? t72610 : get(K2_39176, NM(15), SITE(44526)); }))) {
{
Value R6_39190 = get(K2_39176, NM(15), SITE(44527)); double n3_39191 = 8.0; Value y_39192 = get(K2_39176, NM(287), SITE(44528)); Value q3_39193 = ({ const Value t72611 = global(NM(122), SITE(44529)); ({ const Value t72612[] = {made(SHAPE(6), {Value(n3_39191)}), Value(function(w4542, "", 2, {Value(o_39171), R6_39190, Value(n3_39191), y_39192, at19_39170, f3_39180, p_39169}, 2))}; invoke(t72611, NM(123), SITE(44530), t72612, uint32_t(2)); }); });
{ double i_39196 = 1.0;
for (; ((i_39196 + 2.0) < n3_39191); (void)(i_39196 = (i_39196 + 2.0))) {
(void)({ const Value t72614 = L5_39168; ({ const Value t72615[] = {element(q3_39193, 0.0), element(q3_39193, i_39196), element(q3_39193, (i_39196 + 1.0)), element(q3_39193, (i_39196 + 2.0)), face7_39179, Value(3.0)}; invoke(t72614, NM(767), SITE(44531), t72615, uint32_t(6)); }); });
} }
}
} else {
if (truthy(({ const Value t72616 = face7_39179; !truthy(t72616) ? t72616 : Value(equal(kind3_39173, TX(623))); }))) {
{
(void)({ const Value t72617 = S44_39167; ({ const Value t72618[] = {L5_39168, ({ const Value t72619 = S44_39167; ({ const Value t72620[] = {p_39169, Value(0.03)}; invoke(t72619, NM(158), SITE(44532), t72620, uint32_t(2)); }); }), at19_39170, Value(o_39171), Value(0.11), Value(0.13), Value(0.05), face7_39179, Value(1.05)}; invoke(t72617, NM(766), SITE(44533), t72618, uint32_t(9)); }); });
}
} else {
if (truthy(face7_39179)) {
{
Value y_39197 = get(K2_39176, NM(287), SITE(44534));
if ((((!equal(kind3_39173, TX(624)) && !equal(kind3_39173, TX(625))) && !equal(kind3_39173, TX(452))) && less(side8_39172, Value(0.0), 0))) {
{
(void)f4543(add(y_39197, Value(0.055)), 0.032, L5_39168, o_39171, w_39177, face7_39179, at19_39170, f3_39180, p_39169);
(void)f4543(Value((num(y_39197) - 0.055)), 0.032, L5_39168, o_39171, w_39177, face7_39179, at19_39170, f3_39180, p_39169);
}
} else {
(void)f4543(y_39197, 0.085, L5_39168, o_39171, w_39177, face7_39179, at19_39170, f3_39180, p_39169);
}
}
}
}
}
(void)({ const Value t72621 = get(out10_39174, NM(1098), SITE(44535)); ({ const Value t72622[] = {made(SHAPE(693), {({ const Value t72623[] = {({ const Value t72624 = S44_39167; ({ const Value t72625[] = {p_39169, Value(0.14)}; invoke(t72624, NM(158), SITE(44536), t72625, uint32_t(2)); }); }), Value(o_39171), ({ Value t72626 = get(p_39169, NM(552), SITE(44537)); add(t72626, get(K2_39176, NM(287), SITE(44538))); })}; call(at19_39170, undefined, t72623, uint32_t(3)); }), side8_39172, ({ const Value t72628 = ({ const Value t72627[] = {face7_39179}; call(G.shine4_4451, undefined, t72627, uint32_t(1)); }); truthy(t72628) ? t72628 : (equal(kind3_39173, TX(25)) ? listed({Value(1.0), Value(0.42), Value(0.34)}) : null); })})}; invoke(t72621, NM(2), SITE(44539), t72622, uint32_t(1)); }); });
return undefined;
}
// P15 135456
Value f4541(double x_39183, Value y_39184, Value at19_39170, Value f3_39180, Value p_39169) { 
return ({ const Value t72629[] = {f3_39180, Value(x_39183), add(get(p_39169, NM(552), SITE(44540)), y_39184)}; call(at19_39170, undefined, t72629, uint32_t(3)); });
}
// function 138238
Value w4697(const Call& c) { (void)c;     Value m3_40155 = c[0]; 
return made(SHAPE(705), {m3_40155, f4694(get(m3_40155, NM(117), SITE(46133))), get(m3_40155, NM(433), SITE(46134))});
}
// land3 138560
Value f4736(Value x_40410, Value b_40411, Value swim2_40356, Value sc_40351, Value out10_40353, Value X_40376, Value ex_40382, Value eb_40383, Value Z7_40377, Value i_40352, Value sg_40359, double cs2_40368, double sn_40369) { 
if (!equal(swim2_40356, ({ 0.0; undefined; }))) {
return swim2_40356;
}
return ({ const Value t74911 = sc_40351; ({ const Value t74912[] = {out10_40353, ({ Value t74913 = add(X_40376, Value((num(element(ex_40382, 0.0)) * num(x_40410)))); add(t74913, Value((num(element(eb_40383, 0.0)) * num(b_40411)))); }), ({ Value t74914 = add(Z7_40377, Value((num(element(ex_40382, 1.0)) * num(x_40410)))); add(t74914, Value((num(element(eb_40383, 1.0)) * num(b_40411)))); }), ({ Value t74915 = get(i_40352, NM(481), SITE(46466)); add(t74915, Value(f4734(x_40410, b_40411, sg_40359, cs2_40368, sn_40369))); })}; invoke(t74911, NM(175), SITE(46467), t74912, uint32_t(4)); }); });
}
// paint4 140230
Value f4879(Value c2_41317, Value L5_41310) { 
return ({ const Value t76658 = (truthy(L5_41310) ? ({ const Value t76656 = L5_41310; ({ const Value t76657[] = {c2_41317}; invoke(t76656, NM(193), SITE(47645), t76657, uint32_t(1)); }); }) : c2_41317); ({ const Value t76659[] = {Value(function(w4880, "", 1, {}, 2))}; invoke(t76658, NM(16), SITE(47646), t76659, uint32_t(1)); }); });
}
// line10 140618
Value w4927(const Call& c) { (void)c;   const Value g_41643 = c.fn->held_()[0]; const double x02_41639 = num(c.fn->held_()[1]); const double u_41640 = num(c.fn->held_()[2]);  Value l_41653 = restArgs(c, 0); 
return ({ const Value t77176 = l_41653; ({ const Value t77177[] = {Value(function(w4928, "", 2, {g_41643, Value(x02_41639), Value(u_41640)}, 2))}; invoke(t77176, NM(21), SITE(47999), t77177, uint32_t(1)); }); });
}
// thin4 144709
double f5111(double z_42739, Value E2_42547) { 
return (truthy(({ const Value t79358 = get(E2_42547, NM(1091), SITE(49292)); !truthy(t79358) ? t79358 : Value(less(Value(z_42739), get(E2_42547, NM(1091), SITE(49293)), 1)); })) ? 0.5 : 1.0);
}
// card5 144743
Value f5118(Value z_42778, double r4_42779, double dir_42780, double X_42774, double Y_42775, Value put7_42604, Value V5_42603, Value len3_42562, double tw_42566, double kE_42568, double S44_42556, double sideY_42565, double th2_42567, double TT_42558) { 
Value a2_42781 = listed({Value((-X_42774)), Value(0.0), z_42778}); Value b_42782 = listed({Value(X_42774), Value(0.0), z_42778}); Value d_42783 = listed({Value(X_42774), Value(Y_42775), z_42778}); Value e_42784 = listed({Value((-X_42774)), Value(Y_42775), z_42778}); double m3_42785 = (truthy(r4_42779) ? 2.0 : 1.0); Value n3_42787 = listed({Value(0.0), Value(0.0), Value(((dir_42780 > 0.0) ? (-1.0) : 1.0))});
for (Walk t79371(listed({a2_42781, b_42782, d_42783, a2_42781, d_42783, e_42784})); t79371.next();) { Value p_42789 = t79371.now();
(void)f5117(p_42789, f5119(p_42789, dir_42780, r4_42779, tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558), Value(6.0), Value(m3_42785), n3_42787, V5_42603, len3_42562);
}
return undefined;
}
// function 144924
Value w5164(const Call& c) { (void)c;   const Value tub_42811 = c.fn->held_()[0];  Value v_42998 = c[0]; 
return Value((std::fabs(({ Value t79658 = element(get(v_42998, NM(124), SITE(49441)), 1.0); (num(t79658) - num(get(tub_42811, NM(8), SITE(49442)))); })) < 0.1));
}
// quad2 145048
Value f5199(Value q2_43167, Value f3_43168, double k_43169, double md_43170, Value n4_43171, Value put7_42604, Value V5_42603, Value len3_42562) { 
for (Walk t79764(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t79764.next();) { Value i_43172 = t79764.now();
(void)({ Value t79766 = element(q2_43167, i_43172); f5117(t79766, ({ const Value t79765[] = {element(q2_43167, i_43172)}; call(f3_43168, undefined, t79765, uint32_t(1)); }), Value(k_43169), Value(md_43170), n4_43171, V5_42603, len3_42562); });
}
return undefined;
}
// function 145274
Value w5242(const Call& c) { (void)c;   const Value M32_43506 = c.fn->held_()[0];  Value i_43511 = c[0]; 
return ({ Value t79899 = ({ Value t79898 = element(element(M32_43506, 0.0), i_43511); add(t79898, element(element(M32_43506, 1.0), i_43511)); }); add(t79899, element(element(M32_43506, 2.0), i_43511)); });
}
// function 156121
Value w5406(const Call& c) { (void)c;   const Value l_44644 = c.fn->held_()[0];  Value head6_44660 = c[0]; 
return made(SHAPE(794), {head6_44660, ({ const Value t82159 = ({ const Value t82157 = l_44644; ({ const Value t82158[] = {Value(function(w5407, "", 1, {head6_44660}, 2))}; invoke(t82157, NM(70), SITE(51084), t82158, uint32_t(1)); }); }); ({ const Value t82160[] = {f5401(TX(2864))}; invoke(t82159, NM(78), SITE(51085), t82160, uint32_t(1)); }); })});
}
// function 156700
Value w5417(const Call& c) { (void)c;     Value p2_44733 = c[0]; 
return Value(less(p2_44733, Value(0.3), 1));
}
// gap3 165204
Value f5484(Value q2_45264, bool rolls_45253) { Globals& G = *now_; 
return ((!truthy(q2_45264) || (!rolls_45253 && !(std::fabs(num(get(q2_45264, NM(302), SITE(51974)))) < 999.0))) ? TX(2921) : (f5483(q2_45264, rolls_45253) ? ({ const Value t83356 = ({ const Value t83355[] = {Value(std::fabs(num(get(q2_45264, NM(302), SITE(51969)))))}; call(G.far6_5476, undefined, t83355, uint32_t(1)); }); ({ const Value t83357[] = {Value(1.0)}; invoke(t83356, NM(437), SITE(51970), t83357, uint32_t(1)); }); }) : (rolls_45253 ? ({ const Value t83358 = Value(std::fabs(num(get(q2_45264, NM(359), SITE(51971))))); ({ const Value t83359[] = {Value(1.0)}; invoke(t83358, NM(437), SITE(51972), t83359, uint32_t(1)); }); }) : Value(toStr(Value(Jround(({ double t83360 = std::fabs(num(get(q2_45264, NM(302), SITE(51973)))); (t83360 * (truthy(call(G.mile_5475, undefined, nullptr, uint32_t(0))) ? 1.0936 : 1.0)); }))))))));
}
// tree4 169272
Value f5534(Value counts_45564, Value vals_45565) { Globals& G = *now_; 
Value quick2_45566 = ({ const Value t83856 = ({ const Value t83855[] = {Value(double(int32_t(u32(1.0) << (u32(G.QUICK2_5609) & 31))))}; construct(global(NM(1411), SITE(52408)), t83855, uint32_t(1)); }); ({ const Value t83857[] = {Value((-1.0))}; invoke(t83856, NM(204), SITE(52409), t83857, uint32_t(1)); }); }); Value first4_45567 = ({ const Value t83858[] = {Value(18.0)}; construct(global(NM(1411), SITE(52410)), t83858, uint32_t(1)); }); Value from4_45568 = ({ const Value t83859[] = {Value(18.0)}; construct(global(NM(1411), SITE(52411)), t83859, uint32_t(1)); }); Value most2_45569 = ({ const Value t83861 = ({ const Value t83860[] = {Value(18.0)}; construct(global(NM(1411), SITE(52412)), t83860, uint32_t(1)); }); ({ const Value t83862[] = {Value((-1.0))}; invoke(t83861, NM(204), SITE(52413), t83862, uint32_t(1)); }); });
double code_45570 = 0.0; double k_45571 = 0.0;
{ double n3_45572 = 1.0;
for (; (n3_45572 <= 16.0); (n3_45572 = (n3_45572 + 1.0))) {
{
(void)({ double t83865 = n3_45572; ({ const double t83864 = code_45570; put(first4_45567, Value(t83865), Value(t83864)); t83864; }); });
(void)({ double t83867 = n3_45572; ({ const double t83866 = k_45571; put(from4_45568, Value(t83867), Value(t83866)); t83866; }); });
{ double i_45573 = 0.0;
for (; ({ double t83869 = i_45573; less(Value(t83869), element(counts_45564, (n3_45572 - 1.0)), 0); }); (i_45573 = (i_45573 + 1.0)), (code_45570 = (code_45570 + 1.0)), (k_45571 = (k_45571 + 1.0))) {
if (({ double t83870 = n3_45572; (t83870 <= G.QUICK2_5609); })) {
{
double a2_45574 = ({ double t83872 = code_45570; double(int32_t(u32(t83872) << (u32(({ double t83871 = G.QUICK2_5609; (t83871 - n3_45572); })) & 31))); }); double b_45575 = double(int32_t(u32(1.0) << (u32(({ double t83873 = G.QUICK2_5609; (t83873 - n3_45572); })) & 31)));
{ double q2_45576 = 0.0;
for (; (q2_45576 < b_45575); (q2_45576 = (q2_45576 + 1.0))) {
(void)({ double t83877 = (a2_45574 + q2_45576); ({ const Value t83876 = ({ double t83875 = (n3_45572 * 256.0); add(Value(t83875), element(vals_45565, k_45571)); }); put(quick2_45566, Value(t83877), t83876); t83876; }); });
} }
}
}
} }
(void)({ double t83879 = n3_45572; ({ const double t83878 = (truthy(element(counts_45564, (n3_45572 - 1.0))) ? (code_45570 - 1.0) : (-1.0)); put(most2_45569, Value(t83879), Value(t83878)); t83878; }); });
(void)(code_45570 = double(int32_t(u32(code_45570) << (u32(1.0) & 31))));
}
} }
return made(SHAPE(827), {quick2_45566, first4_45567, from4_45568, most2_45569, vals_45565});
}
// far8 171170
double f5543(Value q3_45633, Value has10_45625) { 
return num(({ const Value t84028 = global(NM(14), SITE(52545)); ({ Arr* t84029 = array(1); spread(t84029, ({ const Value t84030 = has10_45625; ({ const Value t84031[] = {Value(function(w5544, "", 1, {q3_45633}, 2))}; invoke(t84030, NM(16), SITE(52546), t84031, uint32_t(1)); }); })); const Value t84029r = invoke(t84028, NM(134), SITE(52547), t84029->a, uint32_t(t84029->n)); keep(t84029); t84029r; }); }));
}
// function 174394
Value w5838(const Call& c) { (void)c;   const Value s2_46664 = c.fn->held_()[0];  Value l_46676 = c[0]; 
return Value(({ Value t86720 = get(l_46676, NM(751), SITE(55151)); less(t86720, Value(Jmax(1200.0, num(get(s2_46664, NM(2121), SITE(55152))))), 2); }));
}
// drawThem 175772
Value f5904(Value s2_46901, Value e_46902, Value vsYou_46903) { Globals& G = *now_; if (missing(vsYou_46903)) vsYou_46903 = Value(true); 
Value id_46904 = (truthy(vsYou_46903) ? get(e_46902, NM(2347), SITE(55867)) : get(e_46902, NM(2347), SITE(55868)));
if (truthy(get(e_46902, NM(2035), SITE(55869)))) {
{
double b_46908 = ({ Value t87483 = ({ Value t87481 = get(({ Value t87480 = G.T5_5772; element(t87480, get(e_46902, NM(2035), SITE(55870))); }), NM(2022), SITE(55871)); element(t87481, get(e_46902, NM(1458), SITE(55872))); }); (num(t87483) * num(({ const Value t87482[] = {s2_46901, e_46902, get(e_46902, NM(2035), SITE(55873)), get(e_46902, NM(1458), SITE(55874))}; call(G.flatK_5862, undefined, t87482, uint32_t(4)); }))); });
return made(SHAPE(951), {get(e_46902, NM(2035), SITE(55875)), ({ const Value t87484[] = {Value(Jmax(0.02, (0.12 + (0.04 * num(({ const Value t87485[] = {s2_46901}; call(G.bell4_5760, undefined, t87485, uint32_t(1)); }))))))}; call(G.r3_5754, undefined, t87484, uint32_t(1)); }), ({ const Value t87486[] = {Value((b_46908 * (1.01 + (0.012 * num(({ const Value t87487[] = {s2_46901}; call(G.bell4_5760, undefined, t87487, uint32_t(1)); }))))))}; call(G.r3_5754, undefined, t87486, uint32_t(1)); }), null});
}
}
Value f3_46905 = ({ const Value t87488[] = {e_46902, id_46904}; call(G.fieldOf_5981, undefined, t87488, uint32_t(2)); }); Value p_46906 = ({ const Value t87489[] = {s2_46901, id_46904}; call(G.person5_5875, undefined, t87489, uint32_t(2)); }); Value r4_46907 = ({ const Value t87490[] = {s2_46901, id_46904, get(e_46902, NM(1458), SITE(55876)), made(SHAPE(952), {({ const Value t87491 = get(e_46902, NM(2305), SITE(55877)); !truthy(t87491) ? t87491 : Value(!truthy(get(e_46902, NM(211), SITE(55878)))); }), vsYou_46903, Value((truthy(f3_46905) ? ({ double t87502 = ({ double t87496 = ({ Value t87494 = ({ Value t87493 = get(({ Value t87492 = G.T5_5772; element(t87492, get(f3_46905, NM(532), SITE(55879))); }), NM(2022), SITE(55880)); element(t87493, get(e_46902, NM(1458), SITE(55881))); }); (num(t87494) * num(get(f3_46905, NM(152), SITE(55882)))); }); (t87496 * num(({ const Value t87495[] = {s2_46901, e_46902, get(f3_46905, NM(532), SITE(55883)), get(e_46902, NM(1458), SITE(55884))}; call(G.flatK_5862, undefined, t87495, uint32_t(4)); }))); }); (t87502 / ({ double t87501 = ({ Value t87499 = ({ Value t87498 = get(({ Value t87497 = G.T5_5772; element(t87497, get(p_46906, NM(532), SITE(55885))); }), NM(2022), SITE(55886)); element(t87498, get(e_46902, NM(1458), SITE(55887))); }); (num(t87499) * num(get(p_46906, NM(442), SITE(55888)))); }); (t87501 * num(({ const Value t87500[] = {s2_46901, e_46902, get(p_46906, NM(532), SITE(55889)), get(e_46902, NM(1458), SITE(55890))}; call(G.flatK_5862, undefined, t87500, uint32_t(4)); }))); })); }) : (truthy(get(e_46902, NM(127), SITE(55896))) ? (1.0 + ({ Value t87506 = ({ const Value t87503 = get(get(e_46902, NM(127), SITE(55891)), NM(628), SITE(55892)); truthy(t87503) ? t87503 : Value(0.0); }); (num(t87506) / num(({ Value t87505 = get(({ Value t87504 = G.T5_5772; element(t87504, get(p_46906, NM(532), SITE(55893))); }), NM(2022), SITE(55894)); element(t87505, get(e_46902, NM(1458), SITE(55895))); }))); })) : 1.0)))})}; call(G.theirRun_8310, undefined, t87490, uint32_t(4)); });
if (equal(get(e_46902, NM(83), SITE(55897)), TX(3581))) {
{
(void)({ const Value t87509 = ({ const Value t87507[] = {(less(get(r4_46907, NM(1600), SITE(55901)), Value(0.0), 0) ? get(r4_46907, NM(1600), SITE(55898)) : Value(({ Value t87508 = get(r4_46907, NM(1600), SITE(55899)); (num(t87508) * num(get(e_46902, NM(1567), SITE(55900)))); })))}; call(G.r3_5754, undefined, t87507, uint32_t(1)); }); set(r4_46907, NM(1600), t87509, SITE(55902)); t87509; });
}
}
if (((equal(get(e_46902, NM(83), SITE(55903)), TX(985)) && ({ Value t87511 = get(get(s2_46901, NM(2158), SITE(55904)), NM(2357), SITE(55905)); equal(t87511, ({ const Value t87510[] = {s2_46901}; call(G.stamp2_5870, undefined, t87510, uint32_t(1)); })); })) && equal(id_46904, TX(3643)))) {
(void)({ const bool t87512 = true; set(e_46902, NM(1001), Value(t87512), SITE(55906)); t87512; });
}
return ({ Obj* t87513 = object(2); copyInto(t87513, r4_46907); t87513->put(NM(532), (truthy(f3_46905) ? get(f3_46905, NM(532), SITE(55907)) : get(p_46906, NM(532), SITE(55908)))); Value{t87513}; });
}
// seasonEnd 176364
Value f5948(Value s2_47114) { Globals& G = *now_; 
Value o_47115 = made(SHAPE(975), {get(s2_47114, NM(652), SITE(57012)), Value(array()), get(s2_47114, NM(2179), SITE(57013)), Value(array())});
for (Walk t88523(({ const Value t88524 = global(NM(50), SITE(57014)); ({ const Value t88525[] = {G.CLASSES_5803}; invoke(t88524, NM(112), SITE(57015), t88525, uint32_t(1)); }); })); t88523.next();) { Value c2_47117 = t88523.now();
{
Value l_47118 = f5790(s2_47114, c2_47117); Value k_47119 = ({ const Value t88526 = l_47118; ({ const Value t88527[] = {Value(function(w5949, "", 1, {}, 2))}; invoke(t88526, NM(686), SITE(57016), t88527, uint32_t(1)); }); });
if ((less(k_47119, Value(0.0), 3) && less(get(element(l_47118, k_47119), NM(2289), SITE(57017)), Value(16.0), 1))) {
{
(void)({ const Value t88528 = get(o_47115, NM(2393), SITE(57018)); ({ const Value t88529[] = {made(SHAPE(976), {c2_47117, lengthOf(({ const Value t88533 = ({ const Value t88530 = global(NM(50), SITE(57019)); ({ const Value t88531[] = {({ const Value t88532 = get(element(get(s2_47114, NM(2289), SITE(57020)), c2_47117), NM(2311), SITE(57021)); truthy(t88532) ? t88532 : Value(object()); })}; invoke(t88530, NM(1419), SITE(57022), t88531, uint32_t(1)); }); }); ({ const Value t88534[] = {global(NM(332), SITE(57023))}; invoke(t88533, NM(70), SITE(57024), t88534, uint32_t(1)); }); }), SITE(57025)), add(k_47119, Value(1.0)), get(element(l_47118, k_47119), NM(2289), SITE(57026)), get(element(l_47118, 0.0), NM(91), SITE(57027))})}; invoke(t88528, NM(2), SITE(57028), t88529, uint32_t(1)); }); });
if (equal(k_47119, Value(0.0))) {
{
(void)({ const Value t88535 = get(o_47115, NM(107), SITE(57029)); ({ const Value t88536[] = {c2_47117}; invoke(t88535, NM(2), SITE(57030), t88536, uint32_t(1)); }); });
(void)({ const Value t88537 = get(s2_47114, NM(2294), SITE(57031)); ({ const Value t88538[] = {made(SHAPE(977), {get(s2_47114, NM(652), SITE(57032)), c2_47117})}; invoke(t88537, NM(2), SITE(57033), t88538, uint32_t(1)); }); });
if (!equal(c2_47117, TX(3894))) {
(void)({ Value t88542 = ({ const Value t88540 = get(s2_47114, NM(2158), SITE(57037)); Value t88539 = get(t88540, NM(145), SITE(57035)); if (!truthy(t88539)) { t88539 = Value(object()); set(t88540, NM(145), t88539, SITE(57036)); } t88539; }); ({ const Value t88541 = get(s2_47114, NM(652), SITE(57034)); put(t88542, c2_47117, t88541); t88541; }); });
}
(void)({ const Value t88543[] = {s2_47114, Value(10.0)}; call(G.known3_5837, undefined, t88543, uint32_t(2)); });
}
}
if (truthy(element(G.FUND_5804, k_47119))) {
(void)({ const Value t88547 = ({ Value t88546 = ({ const Value t88544 = get(o_47115, NM(2395), SITE(57038)); truthy(t88544) ? t88544 : Value(0.0); }); add(t88546, f5775(s2_47114, Value(({ Value t88545 = get(element(G.CLASSES_5803, c2_47117), NM(107), SITE(57039)); (num(t88545) * num(element(G.FUND_5804, k_47119))); })), TX(3353), Value(false))); }); set(o_47115, NM(2395), t88547, SITE(57040)); t88547; });
}
}
}
}
}
(void)({ const Value t88551 = ({ const Value t88550 = ({ const Value t88548 = get(o_47115, NM(107), SITE(57041)); ({ const Value t88549[] = {TX(3894)}; invoke(t88548, NM(443), SITE(57042), t88549, uint32_t(1)); }); }); !truthy(t88550) ? t88550 : Value(!truthy(get(get(s2_47114, NM(2158), SITE(57043)), NM(1968), SITE(57044)))); }); set(o_47115, NM(2396), t88551, SITE(57045)); t88551; });
if (truthy(get(o_47115, NM(2396), SITE(57046)))) {
(void)({ Value t88553 = get(s2_47114, NM(2158), SITE(57048)); ({ const Value t88552 = get(s2_47114, NM(652), SITE(57047)); set(t88553, NM(1968), t88552, SITE(57049)); t88552; }); });
}
(void)({ const Value t88556 = (truthy(lengthOf(get(o_47115, NM(2393), SITE(57052)), SITE(57053))) ? ({ const Value t88554 = get(o_47115, NM(2393), SITE(57050)); ({ const Value t88555[] = {Value(function(w5950, "", 1, {}, 2))}; invoke(t88554, NM(16), SITE(57051), t88555, uint32_t(1)); }); }) : listed({TX(3895)})); set(o_47115, NM(210), t88556, SITE(57054)); t88556; });
Value main_47116 = ({ const Value t88557 = get(o_47115, NM(2393), SITE(57055)); ({ const Value t88558[] = {Value(function(w5951, "", 1, {}, 2))}; invoke(t88557, NM(70), SITE(57056), t88558, uint32_t(1)); }); });
for (Walk t88559((truthy(lengthOf(main_47116, SITE(57059))) ? main_47116 : ({ const Value t88560 = get(o_47115, NM(2393), SITE(57057)); ({ const Value t88561[] = {Value(0.0), Value(1.0)}; invoke(t88560, NM(74), SITE(57058), t88561, uint32_t(2)); }); }))); t88559.next();) { Value p_47123 = t88559.now();
(void)({ const Value t88562[] = {s2_47114, glue({TX(3896), (equal(get(p_47123, NM(1145), SITE(57066)), Value(1.0)) ? glue({get(({ Value t88563 = G.CLASSES_5803; element(t88563, get(p_47123, NM(2310), SITE(57060))); }), NM(91), SITE(57061)), TX(3897)}) : glue({({ const Value t88564[] = {({ const Value t88565[] = {get(p_47123, NM(1145), SITE(57062))}; call(G.nth_5988, undefined, t88565, uint32_t(1)); })}; call(G.cap3_5830, undefined, t88564, uint32_t(1)); }), TX(3788), get(({ Value t88566 = G.CLASSES_5803; element(t88566, get(p_47123, NM(2310), SITE(57063))); }), NM(91), SITE(57064)), TX(3039), get(p_47123, NM(177), SITE(57065)), TX(3898)}))}), (equal(get(p_47123, NM(1145), SITE(57067)), Value(1.0)) ? TX(3062) : TX(2))}; call(G.note_5833, undefined, t88562, uint32_t(3)); });
}
if (!truthy(lengthOf(get(o_47115, NM(2393), SITE(57068)), SITE(57069)))) {
(void)({ const Value t88567[] = {s2_47114, TX(3899)}; call(G.note_5833, undefined, t88567, uint32_t(2)); });
}
if (truthy(get(o_47115, NM(2396), SITE(57070)))) {
(void)({ const Value t88568[] = {s2_47114, TX(3900), TX(3062)}; call(G.note_5833, undefined, t88568, uint32_t(3)); });
}
if (f5952(s2_47114, o_47115)) {
(void)({ const Value t88569 = get(o_47115, NM(210), SITE(57071)); ({ const Value t88570[] = {glue({TX(3901), ({ const Value t88571[] = {Value(33.0)}; call(G.carName_5773, undefined, t88571, uint32_t(1)); }), TX(3902)})}; invoke(t88569, NM(2), SITE(57072), t88570, uint32_t(1)); }); });
}
(void)({ const Value t88572 = o_47115; set(s2_47114, NM(159), t88572, SITE(57073)); t88572; });
return undefined;
}
// moveLine 176832
Value f6009(Value s2_47243) { Globals& G = *now_; 
if (truthy(({ const bool t89051 = !truthy(get(s2_47243, NM(2212), SITE(57516))); t89051 ? Value(t89051) : get(get(s2_47243, NM(2212), SITE(57517)), NM(49), SITE(57518)); }))) {
return undefined;
}
(void)({ Value t89054 = get(s2_47243, NM(2212), SITE(57519)); ({ const Value t89053 = ({ const Value t89052[] = {s2_47243}; call(G.stamp2_5870, undefined, t89052, uint32_t(1)); }); set(t89054, NM(49), t89053, SITE(57520)); t89053; }); });

for (Walk t89055(({ Arr* t89056 = array(3); spread(t89056, get(s2_47243, NM(1516), SITE(57521))); t89056->push(get(s2_47243, NM(2103), SITE(57522))); spread(t89056, ({ const Value t89057 = get(s2_47243, NM(1318), SITE(57523)); ({ const Value t89058[] = {Value(function(w6011, "", 1, {}, 2))}; invoke(t89057, NM(16), SITE(57524), t89058, uint32_t(1)); }); })); Value{t89056}; })); t89055.next();) { Value c2_47247 = t89055.now();
if (truthy(c2_47247)) {
{
(void)({ const double t89059 = 1.0; set(c2_47247, NM(282), Value(t89059), SITE(57525)); t89059; });
for (Walk t89060(get(c2_47247, NM(2104), SITE(57526))); t89060.next();) { Value l_47248 = t89060.now();
if (equal(get(l_47248, NM(473), SITE(57527)), Value(2.0))) {
{
if (equal(get(l_47248, NM(127), SITE(57528)), TX(3992))) {
(void)eraseName(l_47248, NM(127));
} else {
if (!truthy(get(l_47248, NM(127), SITE(57529)))) {
(void)({ const Value t89063 = ({ const Value t89061[] = {({ Value t89062 = get(l_47248, NM(2105), SITE(57530)); add(t89062, Value(f6010(get(c2_47247, NM(532), SITE(57531))))); })}; call(G.r3_5754, undefined, t89061, uint32_t(1)); }); set(l_47248, NM(2105), t89063, SITE(57532)); t89063; });
}
}
}
}
}
}
}
}
for (Keys t89064(get(s2_47243, NM(555), SITE(57533))); t89064.next();) { Value i_47249 = t89064.now();
(void)({ Value t89068 = get(s2_47243, NM(555), SITE(57535)); ({ const Value t89067 = ({ const Value t89065[] = {({ Value t89066 = element(get(s2_47243, NM(555), SITE(57534)), i_47249); add(t89066, Value(f6010(i_47249))); })}; call(G.r3_5754, undefined, t89065, uint32_t(1)); }); put(t89068, i_47249, t89067); t89067; }); });
}
(void)({ Value t89071 = get(s2_47243, NM(2104), SITE(57538)); ({ const Value t89070 = ({ Obj* t89069 = object(1); copyInto(t89069, get(get(s2_47243, NM(2104), SITE(57536)), NM(2086), SITE(57537))); Value{t89069}; }); set(t89071, NM(343), t89070, SITE(57539)); t89070; }); });
(void)({ Value t89073 = get(s2_47243, NM(2104), SITE(57540)); ({ const Value t89072 = Value(object()); set(t89073, NM(2086), t89072, SITE(57541)); t89072; }); });
return undefined;
}
Value w6009(const Call& c) { (void)c;  return Value(f6009(c[0])); }
// function 178245
Value w6100(const Call& c) { (void)c;     Value q2_47611 = c[0]; 
return listed({get(q2_47611, NM(80), SITE(58056)), q2_47611});
}
// function 178655
Value w6146(const Call& c) { Globals& G = *now_; (void)c;   const Value y_47774 = c.fn->held_()[0];  Value p2_47781 = c[0]; 
(void)({ const Value t90199 = p2_47781; ({ const Value t90200[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t90199, NM(239), SITE(58243), t90200, uint32_t(3)); }); });
(void)({ const Value t90201[] = {p2_47781, Value(Jmax(0.14, (num(y_47774) - 0.035))), Value(0.3)}; call(G.jack_2443, undefined, t90201, uint32_t(3)); });
(void)({ const Value t90202[] = {p2_47781, Value(Jmax(0.14, (num(y_47774) - 0.035)))}; call(G.wood3_6095, undefined, t90202, uint32_t(2)); });
return undefined;
}
// function 178660
Value w6147(const Call& c) { (void)c;   const bool old3_47773 = truthy(c.fn->held_()[0]); const Value i1_47759 = c.fn->held_()[1]; const Value i2_47760 = c.fn->held_()[2];  Value p2_47782 = c[0]; 
return f2053(p2_47782, (old3_47773 ? i1_47759 : i2_47760), made(SHAPE(992), {Value(0.0)}));
}
// function 179921
Value w6249(const Call& c) { (void)c;   const Value d_48098 = c.fn->held_()[0]; const Value dim15_48099 = c.fn->held_()[1];  Value p2_48157 = c[0]; 
(void)({ const Value t91176 = p2_48157; ({ const Value t91177[] = {Value(0.06), Value(0.0), Value(0.06), Value(0.28), TX(661)}; invoke(t91176, NM(61), SITE(58775), t91177, uint32_t(5)); }); });
(void)({ const Value t91178 = p2_48157; ({ const Value t91179[] = {Value(0.02), Value(0.02), Value(0.14), Value(0.2), (less(d_48098, Value(0.4), 0) ? TX(4427) : ({ const Value t91180[] = {TX(4428)}; call(dim15_48099, undefined, t91180, uint32_t(1)); })), Value(1.0), Value(0.02)}; invoke(t91178, NM(61), SITE(58776), t91179, uint32_t(7)); }); });
if (less(d_48098, Value(0.4), 0)) {
(void)({ const Value t91181 = p2_48157; ({ const Value t91182[] = {Value(0.09), Value(0.1), Value(1.5), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.38)}; invoke(t91181, NM(470), SITE(58777), t91182, uint32_t(5)); }); });
}
return undefined;
}
// function 179942
Value w6252(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_48099 = c.fn->held_()[0];  Value p2_48169 = c[0]; 
(void)({ const Value t91212 = p2_48169; ({ const Value t91213[] = {Value(0.08), Value(0.07), Value(0.06), Value((M_PI * 1.15)), add(Value((M_PI * 1.85)), G.TAU74_6168), ({ const Value t91214[] = {TX(4422)}; call(dim15_48099, undefined, t91214, uint32_t(1)); }), Value(0.02)}; invoke(t91212, NM(275), SITE(58790), t91213, uint32_t(7)); }); });
(void)({ const Value t91215 = p2_48169; ({ const Value t91216[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.02), Value(0.15)})}), ({ const Value t91217[] = {TX(4422)}; call(dim15_48099, undefined, t91217, uint32_t(1)); }), Value(0.02)}; invoke(t91215, NM(117), SITE(58791), t91216, uint32_t(3)); }); });
return undefined;
}
// x 182121
double f6441(Value t_48708) { Globals& G = *now_; 
return ((-9.0) * ({ double t92788 = (1.0 - (num(({ const Value t92786[] = {Value(Jmin(1.0, (num(t_48708) / 4.0)))}; call(G.ease22_6239, undefined, t92786, uint32_t(1)); })) * 0.2)); (t92788 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t92787[] = {Value((num(t_48708) / 4.0))}; call(G.clamp52_6238, undefined, t92787, uint32_t(1)); }))), 2.0)))); }));
}
// fx 182224
Value w6486(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48816 = c.fn->held_()[0]; const double hit3_48810 = num(c.fn->held_()[1]); const Value X_48809 = c.fn->held_()[2];  Value x__48833 = c[0]; Value V5_48834 = c[1]; 
if (less(t_48816, Value((hit3_48810 + 1.4)), 0)) {
{ double n3_48835 = 0.0;
for (; (n3_48835 < 12.0); (n3_48835 = (n3_48835 + 1.0))) {
{
double q2_48836 = ((n3_48835 / 12.0) * hit3_48810); double u_48837 = ((num(t_48816) - q2_48836) / 1.5);
if (((u_48837 > 0.0) && (u_48837 < 1.0))) {
{
(void)({ Value t92997 = ({ const Value t92994 = V5_48834; ({ const Value t92995[] = {Value((num(add(X_48809, Value(f6474(Value(q2_48836), hit3_48810)))) - 0.6))}; invoke(t92994, NM(481), SITE(59790), t92995, uint32_t(1)); }); }); double t92998 = ({ Value t92996 = get(V5_48834, NM(8), SITE(59791)); (num(t92996) - ((0.1 + (u_48837 * 0.8)) * num(get(V5_48834, NM(152), SITE(59792))))); }); double t92999 = ((0.2 + (u_48837 * 0.6)) * num(get(V5_48834, NM(152), SITE(59793)))); Value t93000 = listed({Value(150.0), Value(120.0), Value(86.0)}); f417(x__48833, t92997, Value(t92998), t92999, t93000, Value((0.6 * (1.0 - u_48837))), Value(n3_48835)); });
if (truthy(Jmod(n3_48835, 2.0))) {
{
(void)({ const Value t93001 = G.SPUD__6279; set(x__48833, NM(27), t93001, SITE(59794)); t93001; });
(void)({ const Value t93002 = x__48833; invoke(t93002, NM(119), SITE(59795), nullptr, uint32_t(0)); });
(void)({ const Value t93003 = x__48833; ({ const Value t93004[] = {({ const Value t93005 = V5_48834; ({ const Value t93006[] = {({ Value t93007 = add(add(X_48809, Value(f6474(Value(q2_48836), hit3_48810))), Value((0.3 * u_48837))); add(t93007, Value((0.1 * Jmod(n3_48835, 3.0)))); })}; invoke(t93005, NM(481), SITE(59796), t93006, uint32_t(1)); }); }), Value(({ Value t93009 = get(V5_48834, NM(8), SITE(59797)); (num(t93009) - ({ double t93008 = ((((2.2 * u_48837) - ((2.3 * u_48837) * u_48837)) + 0.1) * (0.7 + (Jmod(n3_48835, 4.0) * 0.2))); (t93008 * num(get(V5_48834, NM(152), SITE(59798)))); })); })), Value((0.05 * num(get(V5_48834, NM(152), SITE(59799))))), Value(0.0), G.TAU76_6240}; invoke(t93003, NM(275), SITE(59800), t93004, uint32_t(5)); }); });
(void)({ const Value t93010 = x__48833; invoke(t93010, NM(204), SITE(59801), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
}
return undefined;
}
// function 182542
Value w6551(const Call& c) { (void)c;   const Value wx_49084 = c.fn->held_()[0];  Value p3_49102 = c[0]; 
(void)({ const Value t93517 = p3_49102; ({ const Value t93518[] = {wx_49084, Value(1.12), Value(0.8), Value(0.82), ({ const Value t93519 = p3_49102; ({ const Value t93520[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.94), listed({Value(0.0), TX(4797)}), listed({Value(1.0), TX(4798)})}; invoke(t93519, NM(127), SITE(60151), t93520, uint32_t(6)); }); }), Value(0.0)}; invoke(t93517, NM(61), SITE(60152), t93518, uint32_t(6)); }); });
return undefined;
}
// function 182673
Value w6577(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_49194 = c.fn->held_()[0]; const double F6_49197 = num(c.fn->held_()[1]); const bool lift6_49195 = truthy(c.fn->held_()[2]); const Value t_49204 = c.fn->held_()[3]; const double run9_49210 = num(c.fn->held_()[4]); const double y02_49201 = num(c.fn->held_()[5]); const double mouth2_49202 = num(c.fn->held_()[6]);  Value p_49212 = c[0]; 
(void)({ const Value t93710 = p_49212; ({ const Value t93711[] = {ex_49194, Value(F6_49197), Value(function(w6578, "", 1, {Value(lift6_49195), t_49204}, 2))}; invoke(t93710, NM(638), SITE(60245), t93711, uint32_t(3)); }); });
if ((run9_49210 > 0.03)) {
{
double w_49215 = (0.008 + (0.016 * run9_49210));
(void)({ const Value t93712 = p_49212; ({ const Value t93713[] = {listed({listed({ex_49194, Value(y02_49201)}), listed({add(ex_49194, Value((0.006 * std::sin((num(t_49204) * 23.0))))), ({ const Value t93714[] = {Value(y02_49201), Value(mouth2_49202), ({ const Value t93715[] = {t_49204, Value(0.6), Value(0.8)}; call(G.S39_6300, undefined, t93715, uint32_t(3)); })}; call(G.mix26_6296, undefined, t93714, uint32_t(3)); })})}), TX(4245), Value(w_49215)}; invoke(t93712, NM(117), SITE(60246), t93713, uint32_t(3)); }); });
(void)({ const Value t93716 = p_49212; ({ const Value t93717[] = {listed({listed({Value((num(ex_49194) - (w_49215 * 0.25))), Value((y02_49201 - 0.05))}), listed({Value((num(ex_49194) - (w_49215 * 0.25))), ({ const Value t93718[] = {Value(y02_49201), Value(mouth2_49202), Value((num(({ const Value t93719[] = {t_49204, Value(0.6), Value(0.8)}; call(G.S39_6300, undefined, t93719, uint32_t(3)); })) * 0.8))}; call(G.mix26_6296, undefined, t93718, uint32_t(3)); })})}), TX(4813), Value(0.004)}; invoke(t93716, NM(117), SITE(60247), t93717, uint32_t(3)); }); });
}
}
return undefined;
}
// patch4 182887
Value f6629(Value c2_49382) { Globals& G = *now_; 
if (truthy(({ const Value t93999 = ({ const Value t93996 = G.NOSTEEL_6310; ({ const Value t93997[] = {({ const Value t93998[] = {get(get(c2_49382, NM(678), SITE(60398)), NM(532), SITE(60399))}; call(G.bodyOf_127, undefined, t93998, uint32_t(1)); })}; invoke(t93996, NM(84), SITE(60400), t93997, uint32_t(1)); }); }); truthy(t93999) ? t93999 : get(get(c2_49382, NM(678), SITE(60401)), NM(589), SITE(60402)); }))) {
return f6626(c2_49382);
}
const Value t94000 = c2_49382; needObject(t94000); Value G23_49383 = get(t94000, NM(678), SITE(60403)); Value wx_49384 = add(get(G23_49383, NM(186), SITE(60404)), Value(0.1)); Value wy_49385 = add(get(G23_49383, NM(813), SITE(60405)), Value(0.07)); double mx_49386 = (num(wx_49384) - 0.62);
return made(SHAPE(1005), {TX(917), listed({wx_49384, Value(0.8), Value(1.8)}), Value(4.6), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_49382, NM(425), SITE(60406)), TX(917)})}), listed({listed({Value(0.5), TX(2329), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2329), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.4), TX(4829), Value(0.0), Value(0.5), Value(4.3)})}), Value(function(w6630, "at", 1, {wx_49384, c2_49382, Value(mx_49386), wy_49385}, 0))});
}
Value w6629(const Call& c) { (void)c;  return Value(f6629(c[0])); }
// function 183724
Value w6664(const Call& c) { (void)c;   const Value R6_49528 = c.fn->held_()[0];  Value v_49537 = c[0]; Value i_49538 = c[1]; 
return Value((num(v_49537) - num(element(get(R6_49528, NM(144), SITE(60572)), i_49538))));
}
// function 191387
Value w6794(const Call& c) { (void)c;     Value p2_50126 = c[0]; 
return ({ const Value t95420 = p2_50126; ({ const Value t95421[] = {Value((-0.7)), Value(0.0), Value(0.7), Value(0.3), ({ const Value t95422 = p2_50126; ({ const Value t95423[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(5028)}), listed({Value(0.45), TX(5029)}), listed({Value(1.0), TX(5030)})}; invoke(t95422, NM(127), SITE(61476), t95423, uint32_t(7)); }); })}; invoke(t95420, NM(61), SITE(61477), t95421, uint32_t(5)); }); });
}
// live 191390
Value w6795(const Call& c) { (void)c;   const double held6_50121 = num(c.fn->held_()[0]);  Value p_50127 = c[0]; Value t_50128 = c[1]; Value q2_50129 = c[2]; 
(void)({ const Value t95424 = p_50127; ({ const Value t95425[] = {Value(4.45), Value(0.12), Value(function(w6796, "", 1, {}, 2)), Value((truthy(held6_50121) ? (-0.05) : 0.34))}; invoke(t95424, NM(638), SITE(61478), t95425, uint32_t(4)); }); });
(void)({ const Value t95426 = q2_50129; ({ const Value t95427[] = {p_50127, t_50128, TX(3235), Value(2.55), (truthy(held6_50121) ? made(SHAPE(1196), {TX(637), Value(1.0)}) : made(SHAPE(1197), {TX(1083), TX(1083), Value(1.0)}))}; invoke(t95426, NM(2205), SITE(61479), t95427, uint32_t(5)); }); });
return undefined;
}
// ourCar 192684
Value f6801(Value sim_50144, Value info_50145, Value body3_50146) { Globals& G = *now_; 
Value b_50147 = ({ const Value t95475[] = {get(sim_50144, NM(532), SITE(61500))}; call(G.bodyOf_127, undefined, t95475, uint32_t(1)); }); double up6_50149 = (truthy(({ const Value t95479 = ({ const Value t95478 = ({ const bool t95477 = !equal(b_50147, get(sim_50144, NM(532), SITE(61501))); !t95477 ? Value(t95477) : body3_50146; }); !truthy(t95478) ? t95478 : f6802(body3_50146); }); !truthy(t95479) ? t95479 : f6802(info_50145); })) ? ({ Value t95476 = f6802(info_50145); (num(t95476) / num(f6802(body3_50146))); }) : 1.0);
return made(SHAPE(1207), {b_50147, ({ const Value t95486 = ({ Value t95481; t95481 = ({ const Value t95482 = get(info_50145, NM(1274), SITE(61502)); if (t95482.none()) goto L95480; get(t95482, NM(2529), SITE(61503)); }); L95480: t95481; }); truthy(t95486) ? t95486 : ({ Value t95484; t95484 = ({ const Value t95485 = f5451(b_50147); if (t95485.none()) goto L95483; get(t95485, NM(2011), SITE(61504)); }); L95483: t95484; }); }), Value((Jround(((({ Value t95491 = get(sim_50144, NM(449), SITE(61505)); (num(t95491) * num(({ const Value t95490 = ({ Value t95488; t95488 = ({ const Value t95489 = get(sim_50144, NM(76), SITE(61506)); if (t95489.none()) goto L95487; get(t95489, NM(2070), SITE(61507)); }); L95487: t95488; }); truthy(t95490) ? t95490 : Value(1.0); }))); }) * up6_50149) * 1000.0)) / 1000.0)), get(sim_50144, NM(91), SITE(61508))});
}
// function 192690
Value w6806(const Call& c) { (void)c;   const Value prices_50155 = c.fn->held_()[0]; const Value P15_50159 = c.fn->held_()[1]; const Value k_50168 = c.fn->held_()[2];  Value i_50169 = c[0]; 
return Value((({ Value t95532 = element(prices_50155, i_50169); less(t95532, Value((num(P15_50159) * num(k_50168))), 2); }) && ({ Value t95533 = element(prices_50155, i_50169); less(t95533, Value((num(P15_50159) / (num(k_50168) * 2.0))), 3); })));
}
// ask 198793
Value w6925(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t97927 = G.tilt_7032; invoke(t97927, NM(2665), SITE(64207), nullptr, uint32_t(0)); });
return ({ const Value t97928 = G.tilt_7032; ({ const Value t97929[] = {Value(true)}; invoke(t97928, NM(76), SITE(64208), t97929, uint32_t(1)); }); });
}
// function 116
Value w6965(const Call& c) { (void)c;   const double a2_50621 = num(c.fn->held_()[0]); const double b_50622 = num(c.fn->held_()[1]); const Value n3_50620 = c.fn->held_()[2];  Value __50623 = c[0]; Value i_50624 = c[1]; 
return Value((a2_50621 + ({ double t98052 = ((b_50622 - a2_50621) * num(i_50624)); (t98052 / (num(n3_50620) - 1.0)); })));
}
// lens 711
Value w7022(const Call& c) { (void)c;      
return Value((equal(global(NM(10), SITE(64930)), Value(440.0)) && (std::fabs((num(global(NM(9), SITE(64931))) - 956.0)) > 0.4)));
}
// value 901
Value w7064(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50965 = c[0]; Value t_50966 = c[1]; Value calm2_50967 = c[2]; 
const Value t98945 = listOf(c2_50965); Value k_50968 = element(t98945, 0.0); Value name_50969 = element(t98945, 1.0); Value unit5_50970 = element(t98945, 2.0); Value dec_50971 = element(t98945, 3.0); Value top3_50972 = element(t98945, 4.0); Value t98946 = element(t98945, 5.0); if (t98946.undef()) t98946 = Value(0.0); Value warn_50973 = t98946; Value t98947 = element(t98945, 6.0); if (t98947.undef()) t98947 = Value(0.0); Value alarm_50974 = t98947; Value t98948 = element(t98945, 7.0); if (t98948.undef()) t98948 = Value(0.0); Value low__50975 = t98948; Value t98949 = element(t98945, 8.0); if (t98949.undef()) t98949 = Value(1.0); Value mul3_50976 = t98949; Value t98950 = element(t98945, 9.0); if (t98950.undef()) t98950 = Value(0.0); Value plus2_50977 = t98950; Value v_50978 = add(Value((num(({ const Value t98951 = element(t_50966, k_50968); !t98951.none() ? t98951 : Value(0.0); })) * num(mul3_50976))), plus2_50977); Value q2_50979 = ({ const Value t98952[] = {k_50968, v_50978, warn_50973, alarm_50974}; call(G.worry_119, undefined, t98952, uint32_t(4)); }); Value a2_50980 = ({ const Value t98953[] = {top3_50972, dec_50971}; call(G.fix_32, undefined, t98953, uint32_t(2)); }); Value b_50981 = ({ const Value t98954[] = {low__50975, dec_50971}; call(G.fix_32, undefined, t98954, uint32_t(2)); });
return listed({name_50969, ({ const Value t98955[] = {({ const Value t98956 = calm2_50967; ({ const Value t98957[] = {k_50968, v_50978, Value((num(top3_50972) - num(low__50975))), dec_50971}; invoke(t98956, NM(81), SITE(65154), t98957, uint32_t(4)); }); }), dec_50971}; call(G.fix_32, undefined, t98955, uint32_t(2)); }), unit5_50970, ((equal(k_50968, TX(5415)) && less(element(t_50966, k_50968), Value(0.7), 0)) ? get(G.C_30, NM(24), SITE(65155)) : (equal(q2_50979, get(G.C_30, NM(211), SITE(65157))) ? get(G.C_30, NM(39), SITE(65156)) : q2_50979)), (({ Value t98958 = lengthOf(b_50981, SITE(65158)); less(t98958, lengthOf(a2_50980, SITE(65159)), 1); }) ? b_50981 : a2_50980)});
}
// Q6 1964
Value f7205(double m3_51701, Value f3_51702, Value clk2_51402, Value clamp67_51404, Value p_51694, Value R6_51699) { 
Value w_51703 = ({ const Value t100607[] = {Value(((m3_51701 - 34.0) + (68.0 * num(({ const Value t100608[] = {f3_51702}; call(clamp67_51404, undefined, t100608, uint32_t(1)); })))))}; call(clk2_51402, undefined, t100607, uint32_t(1)); });
(void)({ const Value t100609 = p_51694; ({ const Value t100610[] = {R6_51699, Value(2.2), Value(((-108.0) + (std::cos(num(w_51703)) * 27.0))), Value(((-38.0) + (std::sin(num(w_51703)) * 27.0))), Value(((-108.0) + (std::cos(num(w_51703)) * 36.0))), Value(((-38.0) + (std::sin(num(w_51703)) * 36.0)))}; invoke(t100609, NM(49), SITE(66461), t100610, uint32_t(6)); }); });
return undefined;
}
// max 2949
Value w7279(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 3342
Value w7317(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52516 = c.fn->held_()[0]; const Value clk2_51402 = c.fn->held_()[1]; const Value clamp67_51404 = c.fn->held_()[2]; const Value N8_52521 = c.fn->held_()[3]; const Value hub2_52522 = c.fn->held_()[4];  Value f3_52523 = c[0]; Value i_52524 = c[1]; 
const Value t102672 = listOf(element(get(self, NM(1262), SITE(67659)), i_52524)); Value X_52525 = element(t102672, 0.0); Value y_52526 = element(t102672, 1.0);
(void)({ const Value t102673 = p_52516; ({ const Value t102674[] = {X_52525, y_52526, ({ const Value t102675[] = {Value(((-56.0) + (112.0 * num(({ const Value t102676[] = {f3_52523, Value((-0.02)), Value(1.02)}; call(clamp67_51404, undefined, t102676, uint32_t(3)); })))))}; call(clk2_51402, undefined, t102675, uint32_t(1)); }), TX(5566), Value(19.0), Value(2.4), N8_52521, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102673, NM(1520), SITE(67660), t102674, uint32_t(9)); }); });
(void)({ const Value t102677 = p_52516; ({ const Value t102678[] = {X_52525, y_52526, Value(5.4), hub2_52522}; invoke(t102677, NM(349), SITE(67661), t102678, uint32_t(4)); }); });
return undefined;
}
// function 3563
Value w7341(const Call& c) { (void)c;   const Value p_52679 = c.fn->held_()[0];  const Value t103003 = listOf(c[0]); Value c2_52691 = element(t103003, 0.0); Value on14_52692 = element(t103003, 1.0); Value i_52693 = c[1]; 
return ({ const Value t103004 = p_52679; ({ const Value t103005[] = {Value(((-29.0) + (num(i_52693) * 15.0))), Value(64.0), Value(11.0), Value(6.0), Value(1.4), (truthy(on14_52692) ? c2_52691 : TX(5835))}; invoke(t103004, NM(488), SITE(67853), t103005, uint32_t(6)); }); });
}
// oil 4361
Value w7362(const Call& c) { (void)c;     Value p_52781 = c[0]; Value x_52782 = c[1]; Value y_52783 = c[2]; Value h4_52784 = c[3]; Value c2_52785 = c[4]; Value w_52786 = c[5]; 
double q2_52787 = (num(h4_52784) / 2.0);
(void)({ const Value t103274 = p_52781; ({ const Value t103275[] = {c2_52785, w_52786, Value((num(x_52782) - q2_52787)), Value((num(y_52783) - (q2_52787 * 0.3))), Value((num(x_52782) - (q2_52787 * 0.6))), Value((num(y_52783) - (q2_52787 * 0.1))), Value((num(x_52782) - (q2_52787 * 0.6))), add(y_52783, Value((q2_52787 * 0.55))), add(x_52782, Value((q2_52787 * 0.35))), add(y_52783, Value((q2_52787 * 0.55))), add(x_52782, Value(q2_52787)), Value((num(y_52783) - (q2_52787 * 0.35))), add(x_52782, Value((q2_52787 * 0.45))), Value((num(y_52783) - (q2_52787 * 0.1))), Value((num(x_52782) - (q2_52787 * 0.6))), Value((num(y_52783) - (q2_52787 * 0.1)))}; invoke(t103274, NM(49), SITE(68014), t103275, uint32_t(16)); }); });
(void)({ const Value t103276 = p_52781; ({ const Value t103277[] = {c2_52785, w_52786, Value((num(x_52782) - (q2_52787 * 0.1))), Value((num(y_52783) - (q2_52787 * 0.1))), Value((num(x_52782) - (q2_52787 * 0.1))), Value((num(y_52783) - (q2_52787 * 0.45)))}; invoke(t103276, NM(49), SITE(68015), t103277, uint32_t(6)); }); });
(void)({ const Value t103278 = p_52781; ({ const Value t103279[] = {c2_52785, w_52786, Value((num(x_52782) - (q2_52787 * 0.35))), Value((num(y_52783) - (q2_52787 * 0.45))), add(x_52782, Value((q2_52787 * 0.15))), Value((num(y_52783) - (q2_52787 * 0.45)))}; invoke(t103278, NM(49), SITE(68016), t103279, uint32_t(6)); }); });
(void)({ const Value t103280 = p_52781; ({ const Value t103281[] = {add(x_52782, Value(q2_52787)), add(y_52783, Value((q2_52787 * 0.15))), Value((q2_52787 * 0.14)), c2_52785}; invoke(t103280, NM(349), SITE(68017), t103281, uint32_t(4)); }); });
return undefined;
}
// text 4421
Value w7370(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52830 = c[0]; Value px3_52831 = c[1]; Value py2_52832 = c[2]; Value size2_52833 = c[3]; Value color_52834 = c[4]; Value t103327 = c[5]; if (t103327.undef()) t103327 = Value(object()); Value o_52835 = t103327; 
if (truthy(({ const Value t103328 = self; ({ const Value t103329[] = {px3_52831, py2_52832}; invoke(t103328, NM(1144), SITE(68048), t103329, uint32_t(2)); }); }))) {
return undefined;
}
if (truthy(({ const Value t103330 = get(o_52835, NM(2059), SITE(68049)); !truthy(t103330) ? t103330 : Value(less(get(self, NM(152), SITE(68050)), Value(0.68), 0)); }))) {
return undefined;
}
if (truthy(get(self, NM(751), SITE(68051)))) {
(void)({ const Value t103331 = self; ({ const Value t103332[] = {s2_52830, px3_52831, py2_52832}; invoke(t103331, NM(2198), SITE(68052), t103332, uint32_t(3)); }); });
}
Value x_52836 = get(self, NM(7), SITE(68053)); double q2_52837 = ({ Value t103334 = ({ const Value t103333 = get(o_52835, NM(134), SITE(68054)); truthy(t103333) ? t103333 : Value((truthy(get(o_52835, NM(2059), SITE(68055))) ? 8.6 : 9.6)); }); Jmax(num(t103334), (num(size2_52833) * num(get(self, NM(152), SITE(68056))))); }); double f3_52838 = (1.0 / num(get(self, NM(152), SITE(68057))));
(void)({ const Value t103335 = x_52836; invoke(t103335, NM(35), SITE(68058), nullptr, uint32_t(0)); });
(void)({ const Value t103336 = x_52836; ({ const Value t103337[] = {px3_52831, add(py2_52832, Value((truthy(get(o_52835, NM(2059), SITE(68059))) ? (0.16 * ((q2_52837 * f3_52838) - num(size2_52833))) : 0.0)))}; invoke(t103336, NM(187), SITE(68060), t103337, uint32_t(2)); }); });
if (truthy(get(o_52835, NM(894), SITE(68061)))) {
(void)({ const Value t103338 = x_52836; ({ const Value t103339[] = {get(o_52835, NM(894), SITE(68062))}; invoke(t103338, NM(279), SITE(68063), t103339, uint32_t(1)); }); });
}
(void)({ const Value t103343 = glue({(truthy(get(o_52835, NM(532), SITE(68064))) ? TX(6145) : TX(2)), ({ const Value t103340 = get(o_52835, NM(4), SITE(68065)); truthy(t103340) ? t103340 : Value(600.0); }), TX(67), Value(q2_52837), TX(6146), ({ Value t103342 = G.FN_139; element(t103342, ({ const Value t103341 = get(o_52835, NM(116), SITE(68066)); truthy(t103341) ? t103341 : TX(3365); })); })}); set(x_52836, NM(26), t103343, SITE(68067)); t103343; });
Value sx_52839 = ({ const Value t103344 = get(o_52835, NM(797), SITE(68068)); truthy(t103344) ? t103344 : Value(1.0); });
if (truthy(get(o_52835, NM(1961), SITE(68069)))) {
(void)(sx_52839 = Value(({ Value t103349 = sx_52839; (num(t103349) * Jmin(1.0, ({ Value t103348 = get(o_52835, NM(1961), SITE(68070)); (num(t103348) / ({ double t103347 = (num(get(({ const Value t103345 = x_52836; ({ const Value t103346[] = {s2_52830}; invoke(t103345, NM(28), SITE(68071), t103346, uint32_t(1)); }); }), NM(29), SITE(68072))) * f3_52838); (t103347 * num(sx_52839)); })); }))); })));
}
(void)({ const Value t103350 = x_52836; ({ const Value t103351[] = {Value((f3_52838 * num(sx_52839))), Value(f3_52838)}; invoke(t103350, NM(188), SITE(68073), t103351, uint32_t(2)); }); });
(void)({ const Value t103352 = color_52834; set(x_52836, NM(27), t103352, SITE(68074)); t103352; });
(void)({ const Value t103354 = ({ const Value t103353 = get(o_52835, NM(265), SITE(68075)); truthy(t103353) ? t103353 : TX(11); }); set(x_52836, NM(31), t103354, SITE(68076)); t103354; });
(void)({ const Value t103356 = ({ const Value t103355 = get(o_52835, NM(456), SITE(68077)); truthy(t103355) ? t103355 : TX(2626); }); set(x_52836, NM(1897), t103356, SITE(68078)); t103356; });
(void)({ const Value t103357 = x_52836; ({ const Value t103358[] = {s2_52830, Value(0.0), Value(0.0)}; invoke(t103357, NM(33), SITE(68079), t103358, uint32_t(3)); }); });
(void)({ const Value t103359 = x_52836; invoke(t103359, NM(40), SITE(68080), nullptr, uint32_t(0)); });
return undefined;
}
// function 4907
Value w7419(const Call& c) { (void)c;   const Value m3_53199 = c.fn->held_()[0];  Value i_53204 = c[0]; 
return ({ const Value t103996[] = {element(m3_53199, i_53204), Value(16.0)}; call(global(NM(414), SITE(68510)), undefined, t103996, uint32_t(2)); });
}
// live 5035
Value w7452(const Call& c) { Globals& G = *now_; (void)c;     Value p_53303 = c[0]; Value S44_53304 = c[1]; Value D11_53305 = c[2]; Value v_53306 = c[3]; 
(void)({ const Value t104155 = p_53303; ({ const Value t104156[] = {Value(0.0), Value(0.0), ({ const Value t104157 = p_53303; ({ const Value t104158[] = {S44_53304, get(v_53306, NM(0), SITE(68622))}; invoke(t104157, NM(1510), SITE(68623), t104158, uint32_t(2)); }); }), TX(5537), Value(88.0), Value(6.0), TX(6169), Value(16.0)}; invoke(t104155, NM(1520), SITE(68624), t104156, uint32_t(8)); }); });
(void)({ const Value t104159 = p_53303; ({ const Value t104160[] = {Value(0.0), Value(0.0), Value(9.0), TX(6170)}; invoke(t104159, NM(349), SITE(68625), t104160, uint32_t(4)); }); });
(void)({ const Value t104161 = p_53303; ({ const Value t104162[] = {get(v_53306, NM(38), SITE(68626)), Value(0.0), Value(40.0), Value(27.0), ({ const Value t104163 = v_53306; ({ const Value t104164[] = {TX(441), TX(6167)}; invoke(t104163, NM(190), SITE(68627), t104164, uint32_t(2)); }); }), G.DIN_167}; invoke(t104161, NM(2747), SITE(68628), t104162, uint32_t(6)); }); });
(void)({ const Value t104165[] = {p_53303, get(v_53306, NM(1119), SITE(68629)), Value(0.0), Value(72.0), Value(24.0), TX(441), Value(54.0)}; call(G.num2_173, undefined, t104165, uint32_t(7)); });
(void)({ const Value t104166 = p_53303; ({ const Value t104167[] = {get(v_53306, NM(2755), SITE(68630)), Value(0.0), Value(90.0), Value(8.0), TX(6168)}; invoke(t104166, NM(39), SITE(68631), t104167, uint32_t(5)); }); });
return undefined;
}
// live 6082
Value w7527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53743 = c[0]; Value S44_53744 = c[1]; Value D11_53745 = c[2]; Value v_53746 = c[3]; 
Value t_53747 = get(v_53746, NM(174), SITE(69615)); Value V5_53748 = ({ const Value t105757 = self; ({ const Value t105758[] = {D11_53745}; invoke(t105757, NM(806), SITE(69616), t105758, uint32_t(1)); }); }); Value R6_53749 = TX(6480);
for (Walk t105759(listed({listed({Value((-74.0)), ({ const Value t105761[] = {t_53747}; call(G.water_156, undefined, t105761, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t105762[] = {t_53747, D11_53745}; call(G.fuel_157, undefined, t105762, uint32_t(2)); })})})); t105759.next();) { const Value t105760 = listOf(t105759.now()); Value m3_53750 = element(t105760, 0.0); Value f3_53751 = element(t105760, 1.0);
{
Value w_53752 = ({ const Value t105763[] = {Value((212.0 - (64.0 * num(({ const Value t105764[] = {f3_53751, Value((-0.02)), Value(1.02)}; call(G.clamp2_136, undefined, t105764, uint32_t(3)); })))))}; call(G.clk_137, undefined, t105763, uint32_t(1)); }); double c2_53753 = std::cos(num(w_53752)); double s2_53754 = std::sin(num(w_53752));
(void)({ const Value t105765 = p_53743; ({ const Value t105766[] = {R6_53749, Value(2.0), add(m3_53750, Value((c2_53753 * 59.0))), Value((s2_53754 * 59.0)), add(m3_53750, Value((c2_53753 * 51.0))), Value((s2_53754 * 51.0))}; invoke(t105765, NM(49), SITE(69617), t105766, uint32_t(6)); }); });
}
}
(void)({ const Value t105767 = p_53743; ({ const Value t105768[] = {get(v_53746, NM(38), SITE(69618)), Value((-74.0)), Value(27.0), Value(19.0), ({ const Value t105769 = v_53746; ({ const Value t105770[] = {TX(6472), TX(439)}; invoke(t105769, NM(190), SITE(69619), t105770, uint32_t(2)); }); }), made(SHAPE(1346), {Value(600.0), Value(26.0)})}; invoke(t105767, NM(39), SITE(69620), t105768, uint32_t(6)); }); });
(void)({ const Value t105771[] = {p_53743, get(v_53746, NM(1119), SITE(69621)), Value(74.0), Value(27.0), Value(17.0), TX(6472), Value(34.0)}; call(G.num2_173, undefined, t105771, uint32_t(7)); });
(void)({ const Value t105777 = listed({listed({TX(5833), ({ const Value t105772 = get(v_53746, NM(220), SITE(69622)); !truthy(t105772) ? t105772 : Value(!truthy(get(t_53747, NM(2543), SITE(69623)))); })}), listed({TX(5833), ({ const Value t105775 = ({ const Value t105773 = get(v_53746, NM(220), SITE(69624)); !truthy(t105773) ? t105773 : get(t_53747, NM(2543), SITE(69625)); }); !truthy(t105775) ? t105775 : Value(less(({ const Value t105774 = get(t_53747, NM(2711), SITE(69626)); truthy(t105774) ? t105774 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t105776 = get(v_53746, NM(220), SITE(69627)); !truthy(t105776) ? t105776 : Value(!!truthy(get(t_53747, NM(2712), SITE(69628)))); })})}); ({ const Value t105778[] = {Value(function(w7528, "", 2, {p_53743}, 2))}; invoke(t105777, NM(21), SITE(69629), t105778, uint32_t(1)); }); });
for (Walk t105779(listed({listed({Value((-74.0)), ({ const Value t105781 = p_53743; ({ const Value t105782[] = {S44_53744, get(v_53746, NM(0), SITE(69630))}; invoke(t105781, NM(1510), SITE(69631), t105782, uint32_t(2)); }); })}), listed({Value(74.0), ({ const Value t105783 = p_53743; ({ const Value t105784[] = {V5_53748, Value(({ Value t105785 = get(v_53746, NM(1992), SITE(69632)); (num(t105785) * num(get(G.U_21, NM(152), SITE(69633)))); }))}; invoke(t105783, NM(1510), SITE(69634), t105784, uint32_t(2)); }); })})})); t105779.next();) { const Value t105780 = listOf(t105779.now()); Value m3_53758 = element(t105780, 0.0); Value w_53759 = element(t105780, 1.0);
{
(void)({ const Value t105786 = p_53743; ({ const Value t105787[] = {m3_53758, Value(0.0), w_53759, TX(5537), Value(55.0), Value(3.6), R6_53749, Value(0.0)}; invoke(t105786, NM(1520), SITE(69635), t105787, uint32_t(8)); }); });
(void)({ const Value t105788 = p_53743; ({ const Value t105789[] = {m3_53758, Value(0.0), Value(10.0), TX(5568)}; invoke(t105788, NM(349), SITE(69636), t105789, uint32_t(4)); }); });
(void)({ const Value t105790 = p_53743; ({ const Value t105791[] = {m3_53758, Value(0.0), Value(10.0), Value(0.9), TX(6481)}; invoke(t105790, NM(48), SITE(69637), t105791, uint32_t(5)); }); });
}
}
return undefined;
}
// P 6466
Value w7571(const Call& c) { Globals& G = *now_; (void)c;     Value m3_53918 = c[0]; Value f3_53919 = c[1]; 
return listed({Value((num(m3_53918) * num(({ const Value t106325[] = {Value(92.0), Value(26.0), f3_53919}; call(G.mix_138, undefined, t106325, uint32_t(3)); })))), Value((80.0 - (100.0 * num(f3_53919))))});
}
// function 6780
Value w7613(const Call& c) { Globals& G = *now_; (void)c;   const Value p_54072 = c.fn->held_()[0]; const double x_54081 = num(c.fn->held_()[1]); const Value g_54077 = c.fn->held_()[2]; const Value G23_54076 = c.fn->held_()[3];  const Value t106808 = listOf(c[0]); Value n3_54083 = element(t106808, 0.0); Value s2_54084 = element(t106808, 1.0); Value q2_54085 = element(t106808, 2.0); Value i_54086 = c[1]; 
double y_54087 = ((-51.0) + (num(i_54086) * 32.5));
(void)({ const Value t106809 = p_54072; ({ const Value t106810[] = {n3_54083, Value((x_54081 - 27.0)), Value(y_54087), Value(7.6), g_54077, made(SHAPE(1377), {TX(5979), TX(13), Value(500.0), Value(29.0)})}; invoke(t106809, NM(39), SITE(70332), t106810, uint32_t(6)); }); });
(void)({ const Value t106811 = p_54072; ({ const Value t106812[] = {s2_54084, Value((x_54081 + 27.0)), Value(y_54087), Value(8.4), G23_54076, made(SHAPE(1377), {TX(5979), TX(9), Value(700.0), Value(22.0)})}; invoke(t106811, NM(39), SITE(70333), t106812, uint32_t(6)); }); });
(void)({ const Value t106813 = p_54072; ({ const Value t106814[] = {Value((x_54081 - 27.0)), Value((y_54087 + 8.0)), Value(54.0), Value(5.0), TX(6669)}; invoke(t106813, NM(120), SITE(70334), t106814, uint32_t(5)); }); });
(void)({ const Value t106815 = p_54072; ({ const Value t106816[] = {Value((x_54081 - 27.0)), Value((y_54087 + 8.0)), Value((54.0 * num(({ const Value t106817[] = {q2_54085}; call(G.clamp2_136, undefined, t106817, uint32_t(1)); })))), Value(5.0), G23_54076}; invoke(t106815, NM(120), SITE(70335), t106816, uint32_t(5)); }); });
return undefined;
}
// shine 8241
Value w7770(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54825 = c[0]; Value glow4_54826 = c[1]; Value D11_54827 = c[2]; 
if (!less(glow4_54826, Value(0.02), 1)) {
return undefined;
}
Value l_54828 = ({ const Value t108458 = ({ const Value t108456 = get(self, NM(207), SITE(71965)); ({ const Value t108457[] = {Value(function(w7771, "", 1, {}, 2))}; invoke(t108456, NM(70), SITE(71966), t108457, uint32_t(1)); }); }); ({ const Value t108459[] = {Value(function(w7772, "", 1, {}, 2))}; invoke(t108458, NM(16), SITE(71967), t108459, uint32_t(1)); }); });
if (truthy(({ const Value t108460 = D11_54827; !truthy(t108460) ? t108460 : Value(!truthy(get(D11_54827, NM(150), SITE(71968)))); }))) {
(void)({ const Value t108461 = l_54828; ({ const Value t108462[] = {listed({get(D11_54827, NM(7), SITE(71969)), Value((-num(get(D11_54827, NM(8), SITE(71970))))), get(D11_54827, NM(61), SITE(71971)), ({ const Value t108471 = ({ const Value t108470 = ({ Value t108464; t108464 = ({ const Value t108465 = element(get(self, NM(207), SITE(71972)), 0.0); if (t108465.none()) goto L108463; get(t108465, NM(126), SITE(71973)); }); L108463: t108464; }); truthy(t108470) ? t108470 : ({ Value t108467; t108467 = ({ const Value t108469 = ({ const Value t108468 = element(get(self, NM(207), SITE(71974)), 0.0); if (t108468.none()) goto L108466; get(t108468, NM(2795), SITE(71975)); }); if (t108469.none()) goto L108466; element(t108469, 0.0); }); L108466: t108467; }); }); truthy(t108471) ? t108471 : TX(6612); })})}; invoke(t108461, NM(2), SITE(71976), t108462, uint32_t(1)); }); });
}
(void)({ const Value t108472 = x_54825; invoke(t108472, NM(35), SITE(71977), nullptr, uint32_t(0)); });
(void)({ const Value t108473 = TX(494); set(x_54825, NM(468), t108473, SITE(71978)); t108473; });
for (Walk t108474(l_54828); t108474.next();) { const Value t108475 = listOf(t108474.now()); Value X_54831 = element(t108475, 0.0); Value Y_54832 = element(t108475, 1.0); Value r4_54833 = element(t108475, 2.0); Value n3_54834 = element(t108475, 3.0);
{
Value q2_54835 = ({ const Value t108476[] = {n3_54834}; call(G.rgb_192, undefined, t108476, uint32_t(1)); }); Value y_54836 = add(Y_54832, Value((num(r4_54833) * 0.22))); double R6_54837 = (num(r4_54833) * 1.9); Value g_54838 = ({ const Value t108477 = x_54825; ({ const Value t108478[] = {X_54831, y_54836, Value((num(r4_54833) * 0.7)), X_54831, y_54836, Value(R6_54837)}; invoke(t108477, NM(44), SITE(71979), t108478, uint32_t(6)); }); });
for (Walk t108479(listed({listed({Value(0.0), Value(0.115)}), listed({Value(0.35), Value(0.072)}), listed({Value(0.7), Value(0.022)}), listed({Value(1.0), Value(0.0)})})); t108479.next();) { const Value t108480 = listOf(t108479.now()); Value at19_54839 = element(t108480, 0.0); Value a2_54840 = element(t108480, 1.0);
(void)({ const Value t108481 = g_54838; ({ const Value t108482[] = {at19_54839, ({ const Value t108483[] = {q2_54835, Value((num(a2_54840) * num(glow4_54826)))}; call(G.css_193, undefined, t108483, uint32_t(2)); })}; invoke(t108481, NM(45), SITE(71980), t108482, uint32_t(2)); }); });
}
(void)({ const Value t108484 = x_54825; invoke(t108484, NM(35), SITE(71981), nullptr, uint32_t(0)); });
(void)({ const Value t108485 = x_54825; invoke(t108485, NM(119), SITE(71982), nullptr, uint32_t(0)); });
(void)({ const Value t108486 = x_54825; ({ const Value t108487[] = {Value((num(X_54831) - R6_54837)), Value((num(Y_54832) - (num(r4_54833) * 1.36))), Value((2.0 * R6_54837)), Value((num(r4_54833) * 3.6))}; invoke(t108486, NM(120), SITE(71983), t108487, uint32_t(4)); }); });
(void)({ const Value t108488 = x_54825; invoke(t108488, NM(121), SITE(71984), nullptr, uint32_t(0)); });
(void)({ const Value t108489 = g_54838; set(x_54825, NM(27), t108489, SITE(71985)); t108489; });
(void)({ const Value t108490 = x_54825; invoke(t108490, NM(119), SITE(71986), nullptr, uint32_t(0)); });
(void)({ const Value t108491 = x_54825; ({ const Value t108492[] = {X_54831, y_54836, Value(R6_54837), Value(0.0), Value(G.TAU3_187)}; invoke(t108491, NM(275), SITE(71987), t108492, uint32_t(5)); }); });
(void)({ const Value t108493 = x_54825; invoke(t108493, NM(204), SITE(71988), nullptr, uint32_t(0)); });
(void)({ const Value t108494 = x_54825; invoke(t108494, NM(40), SITE(71989), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t108495 = x_54825; invoke(t108495, NM(40), SITE(71990), nullptr, uint32_t(0)); });
return undefined;
}
// needle 8463
Value w7796(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_55020 = c[0]; Value c2_55021 = c[1]; Value col_55022 = c[2]; Value a2_55023 = c[3]; 
Value x_55024 = get(p_55020, NM(7), SITE(72354)); Value r4_55025 = get(c2_55021, NM(61), SITE(72355)); Value X_55026 = ({ Value t108893 = get(c2_55021, NM(7), SITE(72356)); add(t108893, element(get(c2_55021, NM(442), SITE(72357)), 0.0)); }); Value Y_55027 = ({ Value t108894 = get(c2_55021, NM(485), SITE(72358)); add(t108894, element(get(c2_55021, NM(442), SITE(72359)), 1.0)); }); double L5_55028 = (truthy(get(c2_55021, NM(2191), SITE(72362))) ? (num(r4_55025) * (equal(get(c2_55021, NM(2807), SITE(72360)), TX(1393)) ? 0.84 : 0.87)) : (num(r4_55025) * num(({ const Value t108895 = get(c2_55021, NM(2804), SITE(72361)); truthy(t108895) ? t108895 : Value(0.74); })))); double T6_55029 = (equal(get(c2_55021, NM(350), SITE(72363)), Value(0.0)) ? 0.0 : (num(r4_55025) * 0.1)); double w_55030 = ({ double t108896 = (truthy(get(c2_55021, NM(2191), SITE(72365))) ? (num(r4_55025) * (equal(get(c2_55021, NM(2807), SITE(72364)), TX(1393)) ? 0.036 : 0.062)) : (num(r4_55025) * 0.085)); Jmax(t108896, (1.2 / num(get(p_55020, NM(2789), SITE(72366))))); }); double h4_55031 = (w_55030 / 2.0);
(void)({ const Value t108897 = x_55024; invoke(t108897, NM(35), SITE(72367), nullptr, uint32_t(0)); });
(void)({ const Value t108898 = x_55024; ({ const Value t108899[] = {X_55026, Y_55027}; invoke(t108898, NM(187), SITE(72368), t108899, uint32_t(2)); }); });
(void)({ const Value t108900 = x_55024; ({ const Value t108901[] = {a2_55023}; invoke(t108900, NM(279), SITE(72369), t108901, uint32_t(1)); }); });
(void)({ const Value t108902 = x_55024; invoke(t108902, NM(119), SITE(72370), nullptr, uint32_t(0)); });
if (equal(get(c2_55021, NM(2807), SITE(72371)), TX(1393))) {
(void)({ const Value t108903 = x_55024; ({ const Value t108904[] = {Value((-T6_55029)), Value((-h4_55031)), Value((L5_55028 + T6_55029)), Value(w_55030)}; invoke(t108903, NM(120), SITE(72372), t108904, uint32_t(4)); }); });
} else {
if (truthy(({ const bool t108905 = equal(get(c2_55021, NM(2807), SITE(72373)), TX(5613)); !t108905 ? Value(t108905) : get(c2_55021, NM(2191), SITE(72374)); }))) {
{
(void)({ const Value t108906 = x_55024; ({ const Value t108907[] = {Value((-T6_55029)), Value((-h4_55031))}; invoke(t108906, NM(326), SITE(72375), t108907, uint32_t(2)); }); });
(void)({ const Value t108908 = x_55024; ({ const Value t108909[] = {Value((L5_55028 * 0.58)), Value(((-h4_55031) * 0.45))}; invoke(t108908, NM(276), SITE(72376), t108909, uint32_t(2)); }); });
(void)({ const Value t108910 = x_55024; ({ const Value t108911[] = {Value((L5_55028 * 0.68)), Value(((-h4_55031) * 1.5))}; invoke(t108910, NM(276), SITE(72377), t108911, uint32_t(2)); }); });
(void)({ const Value t108912 = x_55024; ({ const Value t108913[] = {Value(L5_55028), Value(0.0)}; invoke(t108912, NM(276), SITE(72378), t108913, uint32_t(2)); }); });
(void)({ const Value t108914 = x_55024; ({ const Value t108915[] = {Value((L5_55028 * 0.68)), Value((h4_55031 * 1.5))}; invoke(t108914, NM(276), SITE(72379), t108915, uint32_t(2)); }); });
(void)({ const Value t108916 = x_55024; ({ const Value t108917[] = {Value((L5_55028 * 0.58)), Value((h4_55031 * 0.45))}; invoke(t108916, NM(276), SITE(72380), t108917, uint32_t(2)); }); });
(void)({ const Value t108918 = x_55024; ({ const Value t108919[] = {Value((-T6_55029)), Value(h4_55031)}; invoke(t108918, NM(276), SITE(72381), t108919, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t108920 = x_55024; ({ const Value t108921[] = {Value((-T6_55029)), Value((-h4_55031))}; invoke(t108920, NM(326), SITE(72382), t108921, uint32_t(2)); }); });
(void)({ const Value t108922 = x_55024; ({ const Value t108923[] = {Value(L5_55028), Value(((-h4_55031) * 0.42))}; invoke(t108922, NM(276), SITE(72383), t108923, uint32_t(2)); }); });
(void)({ const Value t108924 = x_55024; ({ const Value t108925[] = {Value(L5_55028), Value((h4_55031 * 0.42))}; invoke(t108924, NM(276), SITE(72384), t108925, uint32_t(2)); }); });
(void)({ const Value t108926 = x_55024; ({ const Value t108927[] = {Value((-T6_55029)), Value(h4_55031)}; invoke(t108926, NM(276), SITE(72385), t108927, uint32_t(2)); }); });
}
}
}
(void)({ const Value t108928 = x_55024; invoke(t108928, NM(277), SITE(72386), nullptr, uint32_t(0)); });
(void)({ const Value t108929 = col_55022; set(x_55024, NM(27), t108929, SITE(72387)); t108929; });
(void)({ const Value t108930 = x_55024; invoke(t108930, NM(204), SITE(72388), nullptr, uint32_t(0)); });
(void)({ const Value t108931 = x_55024; invoke(t108931, NM(40), SITE(72389), nullptr, uint32_t(0)); });
return undefined;
}
// line 8782
Value w7837(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(72823)))) {
return undefined;
}
Value G23_55138 = get(self, NM(1429), SITE(72824)); Value n3_55139 = lengthOf(G23_55138, SITE(72825));
if (less(n3_55139, Value(3.0), 1)) {
{
Value s2_55141 = ({ const Value t109361 = G23_55138; ({ const Value t109362[] = {Value(function(w7838, "", 2, {}, 2)), Value(0.0)}; invoke(t109361, NM(132), SITE(72826), t109362, uint32_t(2)); }); });
Value at19_55142 = undefined; Value chip3_55143 = Value(object());
{ try {
(void)(at19_55142 = ({ const Value t109364 = self; invoke(t109364, NM(754), SITE(72827), nullptr, uint32_t(0)); }));
}
 catch (Thrown& t109363) { (void)t109363; 
} }
{ try {
const Value t109367 = ({ const Value t109366 = self; invoke(t109366, NM(2818), SITE(72828), nullptr, uint32_t(0)); }); needObject(t109367); Value F6_55146 = get(t109367, NM(514), SITE(72829)); Value A3_55147 = get(t109367, NM(1510), SITE(72830)); Value ride6_55148 = get(t109367, NM(1603), SITE(72831)); Value pace5_55149 = get(t109367, NM(721), SITE(72832));
double tex2_55150 = 0.0;
if (truthy(F6_55146)) {
for (Walk t109368(({ const Value t109369 = get(F6_55146, NM(1442), SITE(72833)); invoke(t109369, NM(1419), SITE(72834), nullptr, uint32_t(0)); })); t109368.next();) { Value q2_55151 = t109368.now();
(void)(tex2_55150 = ({ double t109372 = tex2_55150; (t109372 + ({ double t109371 = (({ Value t109370 = get(q2_55151, NM(1013), SITE(72835)); (num(t109370) * num(get(q2_55151, NM(552), SITE(72836)))); }) * 4.0); (t109371 * (truthy(get(q2_55151, NM(2853), SITE(72837))) ? 1.33 : 1.0)); })); }));
}
}
(void)(chip3_55143 = made(SHAPE(1404), {({ const Value t109373[] = {({ const Value t109374 = pace5_55149; !t109374.none() ? t109374 : Value(0.0); })}; call(G.r1_244, undefined, t109373, uint32_t(1)); }), (truthy(({ Value t109377; t109377 = ({ const Value t109378 = F6_55146; if (t109378.none()) goto L109376; get(t109378, NM(2428), SITE(72848)); }); L109376: t109377; })) ? listed({get(get(F6_55146, NM(888), SITE(72838)), NM(29), SITE(72839)), get(get(F6_55146, NM(888), SITE(72840)), NM(42), SITE(72841)), get(get(F6_55146, NM(2844), SITE(72842)), NM(2686), SITE(72843)), get(get(F6_55146, NM(2844), SITE(72844)), NM(296), SITE(72845)), get(get(F6_55146, NM(1442), SITE(72846)), NM(111), SITE(72847)), ({ const Value t109375[] = {Value((tex2_55150 / 1000000.0))}; call(G.r1_244, undefined, t109375, uint32_t(1)); })}) : Value(0.0)), (truthy(A3_55147) ? listed({get(get(A3_55147, NM(888), SITE(72849)), NM(29), SITE(72850)), get(get(A3_55147, NM(888), SITE(72851)), NM(42), SITE(72852)), get(get(A3_55147, NM(537), SITE(72853)), NM(2854), SITE(72854)), lengthOf(get(get(A3_55147, NM(173), SITE(72855)), NM(779), SITE(72856)), SITE(72857)), get(get(get(A3_55147, NM(173), SITE(72858)), NM(171), SITE(72859)), NM(111), SITE(72860)), get(get(get(A3_55147, NM(173), SITE(72861)), NM(1516), SITE(72862)), NM(111), SITE(72863)), ({ const Value t109379[] = {Value((num(({ const Value t109380 = get(get(A3_55147, NM(537), SITE(72864)), NM(2855), SITE(72865)); truthy(t109380) ? t109380 : Value(0.0); })) / 1000000.0))}; call(G.r1_244, undefined, t109379, uint32_t(1)); }), Value((truthy(({ Value t109382; t109382 = ({ const Value t109383 = ride6_55148; if (t109383.none()) goto L109381; get(t109383, NM(2642), SITE(72866)); }); L109381: t109382; })) ? 1.0 : 0.0))}) : Value(0.0))}));
}
 catch (Thrown& t109365) { (void)t109365; 
} }
(void)({ const Value t109384 = self; ({ const Value t109385[] = {({ Obj* t109386 = object(15); t109386->put(NM(152), TX(4769)); t109386->put(NM(81), at19_55142); t109386->put(NM(2856), ({ const Value t109387[] = {Value(((num(n3_55139) / num(s2_55141)) * 1000.0))}; call(G.r1_244, undefined, t109387, uint32_t(1)); })); t109386->put(NM(1771), lengthOf(({ const Value t109388 = G23_55138; ({ const Value t109389[] = {Value(function(w7839, "", 1, {}, 2))}; invoke(t109388, NM(70), SITE(72867), t109389, uint32_t(1)); }); }), SITE(72868))); t109386->put(NM(126), n3_55139); t109386->put(NM(140), ({ const Value t109390 = listed({Value(21.5), Value(28.0), Value(40.0), Value(60.0), Value(100.0), Value(1000000000.0)}); ({ const Value t109391[] = {Value(function(w7840, "", 3, {G23_55138}, 2))}; invoke(t109390, NM(16), SITE(72869), t109391, uint32_t(1)); }); })); t109386->put(NM(130), Value(Jround(num(({ const Value t109392 = global(NM(14), SITE(72870)); ({ Arr* t109393 = array(1); spread(t109393, G23_55138); const Value t109393r = invoke(t109392, NM(130), SITE(72871), t109393->a, uint32_t(t109393->n)); keep(t109393); t109393r; }); }))))); t109386->put(NM(459), listed({({ const Value t109394[] = {get(self, NM(459), SITE(72872)), Value(0.5)}; call(G.mid_245, undefined, t109394, uint32_t(2)); }), ({ const Value t109395[] = {get(self, NM(459), SITE(72873)), Value(0.95)}; call(G.mid_245, undefined, t109395, uint32_t(2)); }), ({ const Value t109396[] = {get(self, NM(459), SITE(72874)), Value(1.0)}; call(G.mid_245, undefined, t109396, uint32_t(2)); })})); t109386->put(NM(815), ({ const Value t109397 = global(NM(50), SITE(72875)); ({ const Value t109398[] = {({ const Value t109401 = ({ const Value t109399 = global(NM(50), SITE(72876)); ({ const Value t109400[] = {get(self, NM(815), SITE(72877))}; invoke(t109399, NM(71), SITE(72878), t109400, uint32_t(1)); }); }); ({ const Value t109402[] = {Value(function(w7842, "", 1, {self}, 2))}; invoke(t109401, NM(16), SITE(72879), t109402, uint32_t(1)); }); })}; invoke(t109397, NM(1388), SITE(72880), t109398, uint32_t(1)); }); })); t109386->put(NM(2809), (truthy(lengthOf(get(self, NM(2809), SITE(72883)), SITE(72884))) ? listed({({ const Value t109403[] = {get(self, NM(2809), SITE(72881)), Value(0.5)}; call(G.mid_245, undefined, t109403, uint32_t(2)); }), ({ const Value t109404[] = {get(self, NM(2809), SITE(72882)), Value(1.0)}; call(G.mid_245, undefined, t109404, uint32_t(2)); })}) : Value(0.0))); t109386->put(NM(1507), get(self, NM(1507), SITE(72885))); t109386->put(NM(145), ({ const Value t109405[] = {Value((num(get(self, NM(145), SITE(72886))) / 1000000.0))}; call(G.r1_244, undefined, t109405, uint32_t(1)); })); t109386->put(NM(2810), get(self, NM(2810), SITE(72887))); t109386->put(NM(1163), get(self, NM(1163), SITE(72888))); copyInto(t109386, chip3_55143); Value{t109386}; })}; invoke(t109384, NM(2), SITE(72889), t109385, uint32_t(1)); }); });
}
}
Value held6_55140 = get(self, NM(1576), SITE(72890));
(void)({ const Value t109406 = self; invoke(t109406, NM(478), SITE(72891), nullptr, uint32_t(0)); });
(void)({ const Value t109407 = held6_55140; set(self, NM(1576), t109407, SITE(72892)); t109407; });
return undefined;
}
// function 8799
Value w7840(const Call& c) { (void)c;   const Value G23_55138 = c.fn->held_()[0];  Value b_55153 = c[0]; Value i_55154 = c[1]; Value a2_55155 = c[2]; 
return lengthOf(({ const Value t109408 = G23_55138; ({ const Value t109409[] = {Value(function(w7841, "", 1, {b_55153, a2_55155, i_55154}, 2))}; invoke(t109408, NM(70), SITE(72893), t109409, uint32_t(1)); }); }), SITE(72894));
}
// noise 9038
Value w7879(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_55276 = c[0]; Value k_55277 = c[1]; Value x_55278 = c[2]; 
double i_55279 = std::floor(num(x_55278));
return Value(((num(({ const Value t109720[] = {({ const Value t109721[] = {seed2_55276, k_55277, Value(i_55279)}; call(G.hash_268, undefined, t109721, uint32_t(3)); }), ({ const Value t109722[] = {seed2_55276, k_55277, Value((i_55279 + 1.0))}; call(G.hash_268, undefined, t109722, uint32_t(3)); }), ({ const Value t109723[] = {Value((num(x_55278) - i_55279))}; call(G.S2_266, undefined, t109723, uint32_t(1)); })}; call(G.mix3_265, undefined, t109720, uint32_t(3)); })) * 2.0) - 1.0));
}
// straw 10651
Value w7997(const Call& c) { Globals& G = *now_; (void)c;     Value o_55983 = c[0]; 
return ({ const Value t111018 = ({ const Value t111016 = ({ const Value t111014[] = {o_55983}; call(G.isLoaded_393, undefined, t111014, uint32_t(1)); }); !truthy(t111016) ? t111016 : Value(!truthy(({ const Value t111015[] = {Value(std::fabs(num(get(o_55983, NM(80), SITE(74034)))))}; call(G.loadOf_391, undefined, t111015, uint32_t(1)); }))); }); !truthy(t111018) ? t111018 : Value(less(({ const Value t111017[] = {Value(std::fabs(num(get(o_55983, NM(80), SITE(74035))))), Value(6.0), Value(91.0)}; call(G.hash_268, undefined, t111017, uint32_t(3)); }), Value(0.8), 0)); });
}
// spray 10686
Value w8005(const Call& c) { (void)c;     Value q2_56018 = c[0]; Value top3_56019 = c[1]; 
return Value(function(w8006, "", 3, {q2_56018, top3_56019}, 2));
}
// at19 11061
Value f8042(double q2_56205, Value w_56195, Value y_56194, Value up6_56196) { 
return listed({Value((num(w_56195) * q2_56205)), add(y_56194, Value((num(up6_56196) * (1.0 - (q2_56205 * q2_56205)))))});
}
// N2 11311
Value w8077(const Call& c) { (void)c;     Value v_56290 = c[0]; 
return Value(num(({ const Value t111565 = v_56290; ({ const Value t111566[] = {Value(2.0)}; invoke(t111565, NM(437), SITE(74200), t111566, uint32_t(1)); }); })));
}
// nose 11952
Value w8133(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56464 = c[0]; 
(void)({ Value t112109 = ({ const Value t112108[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_444, undefined, t112108, uint32_t(4)); }); f97(P15_56464, t112109, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t112110 = P15_56464; ({ const Value t112111[] = {({ const Value t112112[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov3_446, undefined, t112112, uint32_t(3)); }), Value(0.5), TX(129), Value(0.7)}; invoke(t112110, NM(128), SITE(74358), t112111, uint32_t(4)); }); });
(void)({ const Value t112113 = P15_56464; ({ const Value t112114[] = {TX(143), ({ const Value t112115[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_444, undefined, t112115, uint32_t(4)); })}; invoke(t112113, NM(133), SITE(74359), t112114, uint32_t(2)); }); });
Value d_56465 = ({ const Value t112116[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112116, uint32_t(7)); });
(void)({ const Value t112117[] = {P15_56464, d_56465, Value(56.0), Value(69.0)}; call(G.hole_470, undefined, t112117, uint32_t(4)); });
(void)({ const Value t112118[] = {P15_56464, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(129), Value(0.8)}; call(G.slats_469, undefined, t112118, uint32_t(8)); });
(void)({ const Value t112119 = P15_56464; ({ const Value t112120[] = {d_56465, Value(1.1), TX(152), Value(0.8)}; invoke(t112119, NM(117), SITE(74360), t112120, uint32_t(4)); }); });
(void)({ const Value t112121[] = {P15_56464, ({ const Value t112122[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan_447, undefined, t112122, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole_470, undefined, t112121, uint32_t(4)); });
(void)({ const Value t112123 = P15_56464; ({ const Value t112124[] = {({ const Value t112125[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov3_446, undefined, t112125, uint32_t(4)); }), TX(70)}; invoke(t112123, NM(129), SITE(74361), t112124, uint32_t(2)); }); });
(void)f107(P15_56464, 70.0, 32.0, 3.5);
return undefined;
}
// function 13341
Value w8238(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56700 = c.fn->held_()[0];   
(void)({ const Value t113732 = P15_56700; ({ const Value t113733[] = {({ const Value t113734[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(104.0)}; call(G.bx3_445, undefined, t113734, uint32_t(4)); }), Value(97.0), Value(104.0), listed({listed({Value(0.0), TX(70), Value(0.65)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t113732, NM(127), SITE(74821), t113733, uint32_t(4)); }); });
return undefined;
}
// back 14409
Value w8311(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56897 = c[0]; 
(void)f117(P15_56897, 123.0, 118.0, 402.0, made(SHAPE(1434), {listed({Value(44.0)}), Value(40.0), Value(5.0)}));
(void)({ const Value t114632 = P15_56897; ({ const Value t114633[] = {({ const Value t114634[] = {Value(70.0), Value(114.0), Value(129.0), Value(118.0)}; call(G.bx3_445, undefined, t114634, uint32_t(4)); }), TX(128)}; invoke(t114632, NM(129), SITE(75097), t114633, uint32_t(2)); }); });
(void)f134(P15_56897, Value(112.0), MISSING);
(void)({ const Value t114635[] = {P15_56897, Value(126.0), Value(119.0), Value(412.0)}; call(G.ustape_534, undefined, t114635, uint32_t(4)); });
for (Walk t114636(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t114636.next();) { Value x_56898 = t114636.now();
(void)({ const Value t114637 = P15_56897; ({ const Value t114638[] = {({ const Value t114639[] = {Value((num(x_56898) - 4.0)), Value(406.0), add(x_56898, Value(4.0)), Value(410.0), Value(1.0)}; call(G.bx3_445, undefined, t114639, uint32_t(5)); }), TX(59)}; invoke(t114637, NM(116), SITE(75098), t114638, uint32_t(2)); }); });
}
(void)({ const Value t114640[] = {P15_56897, Value(122.0), Value(406.0)}; call(G.tops_524, undefined, t114640, uint32_t(3)); });
return undefined;
}
// bonnet 17599
Value w8510(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57595 = c[0]; 
(void)({ const Value t119626 = P15_57595; ({ const Value t119627[] = {({ const Value t119628[] = {TX(7873)}; call(G.s_576, undefined, t119628, uint32_t(1)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t119626, NM(116), SITE(76816), t119627, uint32_t(2)); }); });
(void)({ const Value t119629 = P15_57595; ({ const Value t119630[] = {({ const Value t119631[] = {TX(7873)}; call(G.s_576, undefined, t119631, uint32_t(1)); }), Value((-20.0)), Value((-8.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t119629, NM(127), SITE(76817), t119630, uint32_t(4)); }); });
{ double x_57598 = 6.0;
for (; (x_57598 < 31.0); (void)(x_57598 = (x_57598 + 3.2))) {
(void)({ const Value t119633 = P15_57595; ({ const Value t119634[] = {glue({TX(89), Value(x_57598), TX(7874)}), Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.9)}; invoke(t119633, NM(117), SITE(76818), t119634, uint32_t(4)); }); });
} }
Value Z7_57596 = ({ const Value t119635[] = {TX(7875)}; call(G.s_576, undefined, t119635, uint32_t(1)); });
(void)({ const Value t119636 = P15_57595; ({ const Value t119637[] = {Z7_57596}; invoke(t119636, NM(116), SITE(76819), t119637, uint32_t(1)); }); });
(void)({ const Value t119638 = P15_57595; ({ const Value t119639[] = {Z7_57596, Value((-8.4)), Value(3.0), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(0.5), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t119638, NM(127), SITE(76820), t119639, uint32_t(4)); }); });
(void)({ const Value t119640 = P15_57595; ({ const Value t119641[] = {Z7_57596, Value(0.35), TX(123), Value(0.7)}; invoke(t119640, NM(117), SITE(76821), t119641, uint32_t(4)); }); });
(void)({ const Value t119642 = P15_57595; ({ const Value t119643[] = {TX(7876), Value(0.8), TX(152), Value(0.9)}; invoke(t119642, NM(117), SITE(76822), t119643, uint32_t(4)); }); });
Value d_57597 = ({ const Value t119644[] = {TX(7877)}; call(G.s_576, undefined, t119644, uint32_t(1)); });
(void)({ const Value t119645 = P15_57595; ({ const Value t119646[] = {d_57597}; invoke(t119645, NM(116), SITE(76823), t119646, uint32_t(1)); }); });
(void)({ const Value t119647 = P15_57595; ({ const Value t119648[] = {d_57597, Value((-30.0)), Value((-9.8)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t119647, NM(127), SITE(76824), t119648, uint32_t(4)); }); });
(void)({ const Value t119649 = P15_57595; ({ const Value t119650[] = {({ const Value t119651[] = {TX(7878)}; call(G.s_576, undefined, t119651, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t119649, NM(117), SITE(76825), t119650, uint32_t(4)); }); });
return undefined;
}
// function 19998
Value w8605(const Call& c) { Globals& G = *now_; (void)c;     Value p_58037 = c[0]; 
return ({ const Value t121637[] = {element(p_58037, 0.0), element(p_58037, 1.0), Value(5.0)}; call(G.st2_657, undefined, t121637, uint32_t(3)); });
}
// split 20085
Value w8623(const Call& c) { (void)c;     Value t_58079 = c[0]; 
return ({ const Value t121703 = ({ const Value t121701 = ({ const Value t121699 = ({ const Value t121696 = Value(array()); ({ const Value t121697[] = {({ const Value t121698 = t_58079; truthy(t121698) ? t121698 : Value(array()); })}; invoke(t121696, NM(358), SITE(77659), t121697, uint32_t(1)); }); }); ({ const Value t121700[] = {Value(function(w8624, "", 1, {}, 2))}; invoke(t121699, NM(206), SITE(77660), t121700, uint32_t(1)); }); }); ({ const Value t121702[] = {Value(function(w8625, "", 1, {}, 2))}; invoke(t121701, NM(16), SITE(77661), t121702, uint32_t(1)); }); }); ({ const Value t121704[] = {global(NM(332), SITE(77662))}; invoke(t121703, NM(70), SITE(77663), t121704, uint32_t(1)); }); });
}
// redTurn 25489
Value w8732(const Call& c) { (void)c;     Value P15_58435 = c[0]; Value d_58436 = c[1]; 
Value t_58437 = (equal(get(get(P15_58435, NM(171), SITE(78000)), NM(66), SITE(78001)), TX(8183)) ? Value(1.0) : ({ const Value t122405 = ({ Value t122403; t122403 = ({ const Value t122404 = get(get(P15_58435, NM(171), SITE(77997)), NM(66), SITE(77998)); if (t122404.none()) goto L122402; get(t122404, NM(610), SITE(77999)); }); L122402: t122403; }); truthy(t122405) ? t122405 : Value(0.0); }));
if (less(t_58437, Value(0.01), 1)) {
(void)({ const Value t122406 = P15_58435; ({ const Value t122407[] = {d_58436, listed({Value(255.0), Value(72.0), Value(56.0)}), t_58437}; invoke(t122406, NM(129), SITE(78002), t122407, uint32_t(3)); }); });
}
return undefined;
}
// dash 27259
Value w8795(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58745 = c[0]; 
(void)({ const Value t126029 = P15_58745; ({ const Value t126030[] = {({ const Value t126031[] = {TX(8865)}; call(G.run2_740, undefined, t126031, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t126029, NM(128), SITE(79202), t126030, uint32_t(4)); }); });
Value m3_58746 = ({ const Value t126032[] = {TX(8866)}; call(G.half_737, undefined, t126032, uint32_t(1)); });
(void)({ const Value t126033 = P15_58745; ({ const Value t126034[] = {m3_58746}; invoke(t126033, NM(116), SITE(79203), t126034, uint32_t(1)); }); });
(void)({ const Value t126035 = P15_58745; ({ const Value t126036[] = {m3_58746, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1974), Value(0.8)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t126035, NM(127), SITE(79204), t126036, uint32_t(4)); }); });
(void)({ const Value t126037 = P15_58745; ({ const Value t126038[] = {m3_58746, Value(0.45), TX(123), Value(0.7)}; invoke(t126037, NM(117), SITE(79205), t126038, uint32_t(4)); }); });
Value h4_58747 = ({ const Value t126039[] = {Value((-11.4)), Value((-36.4)), Value(22.8), Value(22.4), Value(3.0)}; call(G.box4_742, undefined, t126039, uint32_t(5)); });
(void)({ const Value t126040 = P15_58745; ({ const Value t126041[] = {h4_58747, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t126040, NM(116), SITE(79206), t126041, uint32_t(2)); }); });
(void)({ const Value t126042 = P15_58745; ({ const Value t126043[] = {h4_58747, Value((-36.4)), Value((-14.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t126042, NM(127), SITE(79207), t126043, uint32_t(4)); }); });
(void)({ const Value t126044 = P15_58745; ({ const Value t126045[] = {h4_58747, Value(0.4), TX(70), Value(0.8)}; invoke(t126044, NM(117), SITE(79208), t126045, uint32_t(4)); }); });
for (Walk t126046(listed({Value((-7.4)), Value(7.4)})); t126046.next();) { Value x_58750 = t126046.now();
(void)({ const Value t126047 = P15_58745; ({ const Value t126048[] = {({ const Value t126049[] = {x_58750, Value((-36.6)), Value(0.8)}; call(G.ov4_741, undefined, t126049, uint32_t(3)); }), TX(128)}; invoke(t126047, NM(116), SITE(79209), t126048, uint32_t(2)); }); });
}
Value y_58748 = ({ const Value t126050[] = {TX(8867)}; call(G.half_737, undefined, t126050, uint32_t(1)); });
(void)({ const Value t126051 = P15_58745; ({ const Value t126052[] = {y_58748, TX(128)}; invoke(t126051, NM(116), SITE(79210), t126052, uint32_t(2)); }); });
(void)({ const Value t126053 = P15_58745; ({ const Value t126054[] = {y_58748, Value((-47.0)), Value((-39.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t126053, NM(127), SITE(79211), t126054, uint32_t(4)); }); });
(void)({ const Value t126055 = P15_58745; ({ const Value t126056[] = {y_58748, Value(0.4), TX(70), Value(0.7)}; invoke(t126055, NM(117), SITE(79212), t126056, uint32_t(4)); }); });
(void)({ const Value t126057 = P15_58745; ({ const Value t126058[] = {({ const Value t126059[] = {Value(10.4), Value((-43.0)), Value(2.8)}; call(G.ov4_741, undefined, t126059, uint32_t(3)); }), listed({Value(60.0), Value(66.0), Value(70.0)})}; invoke(t126057, NM(129), SITE(79213), t126058, uint32_t(2)); }); });
(void)({ const Value t126060 = P15_58745; ({ const Value t126061[] = {({ const Value t126062[] = {Value(10.4), Value((-43.0)), Value(1.3)}; call(G.ov4_741, undefined, t126062, uint32_t(3)); }), TX(152)}; invoke(t126060, NM(129), SITE(79214), t126061, uint32_t(2)); }); });
Value t_58749 = ({ const Value t126063[] = {TX(8868)}; call(G.half_737, undefined, t126063, uint32_t(1)); });
(void)({ const Value t126064 = P15_58745; ({ const Value t126065[] = {t_58749}; invoke(t126064, NM(116), SITE(79215), t126065, uint32_t(1)); }); });
(void)({ const Value t126066 = P15_58745; ({ const Value t126067[] = {t_58749, Value((-66.0)), Value((-46.6)), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t126066, NM(127), SITE(79216), t126067, uint32_t(4)); }); });
(void)({ const Value t126068 = P15_58745; ({ const Value t126069[] = {t_58749, Value(0.45), TX(123), Value(0.7)}; invoke(t126068, NM(117), SITE(79217), t126069, uint32_t(4)); }); });
return undefined;
}
// dash 28896
Value w8884(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59152 = c[0]; 
(void)({ const Value t127970 = P15_59152; ({ const Value t127971[] = {TX(9223), listed({Value(40.0), Value(41.0), Value(43.0)})}; invoke(t127970, NM(116), SITE(79964), t127971, uint32_t(2)); }); });
(void)({ const Value t127972 = P15_59152; ({ const Value t127973[] = {TX(9224), Value((-27.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.7)})})}; invoke(t127972, NM(127), SITE(79965), t127973, uint32_t(4)); }); });
(void)({ const Value t127974 = P15_59152; ({ const Value t127975[] = {TX(9225), TX(70)}; invoke(t127974, NM(116), SITE(79966), t127975, uint32_t(2)); }); });
(void)({ const Value t127976 = P15_59152; ({ const Value t127977[] = {TX(9226), Value(0.6), listed({Value(86.0), Value(88.0), Value(90.0)}), Value(0.7)}; invoke(t127976, NM(117), SITE(79967), t127977, uint32_t(4)); }); });
(void)({ const Value t127978[] = {P15_59152, Value((-33.6)), Value((-28.6)), Value(10.4), Value(9.0), Value(4.0), TX(152)}; call(G.slats2_832, undefined, t127978, uint32_t(7)); });
(void)({ const Value t127979 = P15_59152; ({ const Value t127980[] = {({ const Value t127981[] = {Value((-36.0)), Value((-41.6)), Value(13.0), Value(8.6), Value(1.0)}; call(G.box5_806, undefined, t127981, uint32_t(5)); }), TX(70)}; invoke(t127979, NM(116), SITE(79968), t127980, uint32_t(2)); }); });
(void)({ const Value t127982 = P15_59152; ({ const Value t127983[] = {({ const Value t127984[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_805, undefined, t127984, uint32_t(3)); }), TX(119)}; invoke(t127982, NM(116), SITE(79969), t127983, uint32_t(2)); }); });
(void)({ const Value t127985 = P15_59152; ({ const Value t127986[] = {({ const Value t127987[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_805, undefined, t127987, uint32_t(3)); }), Value(0.5), TX(152), Value(0.8)}; invoke(t127985, NM(117), SITE(79970), t127986, uint32_t(4)); }); });
(void)({ const Value t127988 = P15_59152; ({ const Value t127989[] = {TX(9227), Value(0.7), TX(152), Value(0.9)}; invoke(t127988, NM(117), SITE(79971), t127989, uint32_t(4)); }); });
(void)({ const Value t127990 = P15_59152; ({ const Value t127991[] = {TX(9228), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t127990, NM(116), SITE(79972), t127991, uint32_t(2)); }); });
(void)({ const Value t127992[] = {P15_59152, Value(33.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(152)}; call(G.slats2_832, undefined, t127992, uint32_t(7)); });
(void)({ const Value t127993[] = {P15_59152, Value(47.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(152)}; call(G.slats2_832, undefined, t127993, uint32_t(7)); });
(void)({ const Value t127994 = P15_59152; ({ const Value t127995[] = {TX(9229), TX(59)}; invoke(t127994, NM(116), SITE(79973), t127995, uint32_t(2)); }); });
(void)({ const Value t127996 = P15_59152; ({ const Value t127997[] = {({ const Value t127998[] = {Value(40.0), Value((-36.4)), Value(27.0), Value(11.0), Value(1.0)}; call(G.box5_806, undefined, t127998, uint32_t(5)); }), TX(70)}; invoke(t127996, NM(116), SITE(79974), t127997, uint32_t(2)); }); });
(void)({ const Value t127999 = P15_59152; ({ const Value t128000[] = {({ const Value t128001[] = {Value(40.0), Value((-36.4)), Value(17.0), Value(8.8), Value(0.5)}; call(G.box5_806, undefined, t128001, uint32_t(5)); }), Value((-41.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(48.0), Value(58.0)})}), listed({Value(1.0), listed({Value(66.0), Value(84.0), Value(96.0)})})})}; invoke(t127999, NM(127), SITE(79975), t128000, uint32_t(4)); }); });
for (Walk t128002(listed({Value(28.6), Value(51.4)})); t128002.next();) { Value x_59153 = t128002.now();
(void)({ const Value t128003 = P15_59152; ({ const Value t128004[] = {({ const Value t128005[] = {x_59153, Value((-40.0)), Value(1.3)}; call(G.ell_805, undefined, t128005, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t128003, NM(116), SITE(79976), t128004, uint32_t(3)); }); });
}
for (Walk t128006(listed({Value(30.6), Value(40.0), Value(49.4)})); t128006.next();) { Value x_59154 = t128006.now();
{
(void)({ const Value t128007 = P15_59152; ({ const Value t128008[] = {({ const Value t128009[] = {x_59154, Value((-47.4)), Value(2.8)}; call(G.ell_805, undefined, t128009, uint32_t(3)); }), TX(70)}; invoke(t128007, NM(116), SITE(79977), t128008, uint32_t(2)); }); });
(void)({ const Value t128010 = P15_59152; ({ const Value t128011[] = {({ const Value t128012[] = {x_59154, Value((-47.4)), Value(2.8)}; call(G.ell_805, undefined, t128012, uint32_t(3)); }), Value(0.5), TX(152), Value(0.8)}; invoke(t128010, NM(117), SITE(79978), t128011, uint32_t(4)); }); });
}
}
(void)({ const Value t128013 = P15_59152; ({ const Value t128014[] = {TX(9230), TX(70)}; invoke(t128013, NM(116), SITE(79979), t128014, uint32_t(2)); }); });
(void)({ const Value t128015 = P15_59152; ({ const Value t128016[] = {TX(9231), Value(0.6), TX(152), Value(0.7)}; invoke(t128015, NM(117), SITE(79980), t128016, uint32_t(4)); }); });
(void)({ const Value t128017[] = {P15_59152, Value(74.0), Value((-23.4)), Value(9.0), Value(4.4), Value(3.0), TX(152)}; call(G.slats2_832, undefined, t128017, uint32_t(7)); });
(void)({ const Value t128018 = P15_59152; ({ const Value t128019[] = {TX(9232), Value(0.35), TX(70), Value(0.7)}; invoke(t128018, NM(117), SITE(79981), t128019, uint32_t(4)); }); });
(void)({ const Value t128020[] = {P15_59152, Value(51.0), Value(20.6), Value(34.0), Value(8.6)}; call(G.mirror_811, undefined, t128020, uint32_t(5)); });
return undefined;
}
// dash 29509
Value w8908(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59276 = c[0]; 
(void)({ const Value t129025 = P15_59276; ({ const Value t129026[] = {TX(9457), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t129025, NM(116), SITE(80386), t129026, uint32_t(2)); }); });
(void)({ const Value t129027 = P15_59276; ({ const Value t129028[] = {TX(9458), Value((-27.0)), Value((-17.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(94.0), Value(98.0), Value(104.0)}), Value(0.7)})})}; invoke(t129027, NM(127), SITE(80387), t129028, uint32_t(4)); }); });
Value H7_59277 = TX(9459);
(void)({ const Value t129029 = P15_59276; ({ const Value t129030[] = {H7_59277, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t129029, NM(116), SITE(80388), t129030, uint32_t(2)); }); });
(void)({ const Value t129031 = P15_59276; ({ const Value t129032[] = {H7_59277, Value((-30.0)), Value((-13.4)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(112.0), Value(118.0)}), Value(0.75)})})}; invoke(t129031, NM(127), SITE(80389), t129032, uint32_t(4)); }); });
(void)({ const Value t129033 = P15_59276; ({ const Value t129034[] = {H7_59277, Value(0.4), TX(70), Value(0.7)}; invoke(t129033, NM(117), SITE(80390), t129034, uint32_t(4)); }); });
(void)({ const Value t129035 = P15_59276; ({ const Value t129036[] = {TX(9460), TX(70)}; invoke(t129035, NM(116), SITE(80391), t129036, uint32_t(2)); }); });
(void)({ const Value t129037 = P15_59276; ({ const Value t129038[] = {TX(9461), Value(0.5), listed({Value(92.0), Value(96.0), Value(101.0)}), Value(0.7)}; invoke(t129037, NM(117), SITE(80392), t129038, uint32_t(4)); }); });
(void)({ const Value t129039 = P15_59276; ({ const Value t129040[] = {({ const Value t129041[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_805, undefined, t129041, uint32_t(3)); }), TX(59)}; invoke(t129039, NM(116), SITE(80393), t129040, uint32_t(2)); }); });
(void)({ const Value t129042 = P15_59276; ({ const Value t129043[] = {({ const Value t129044[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_805, undefined, t129044, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t129042, NM(117), SITE(80394), t129043, uint32_t(4)); }); });
for (Walk t129045(listed({listed({Value(24.4), Value((-26.4)), Value(1.7)}), listed({Value(24.6), Value((-32.0)), Value(2.5)}), listed({Value((-24.4)), Value((-25.6)), Value(1.8)}), listed({Value((-24.6)), Value((-31.6)), Value(2.5)})})); t129045.next();) { const Value t129046 = listOf(t129045.now()); Value x_59278 = element(t129046, 0.0); Value y_59279 = element(t129046, 1.0); Value r4_59280 = element(t129046, 2.0);
{
(void)({ const Value t129047 = P15_59276; ({ const Value t129048[] = {({ const Value t129049[] = {x_59278, y_59279, r4_59280}; call(G.ell_805, undefined, t129049, uint32_t(3)); }), TX(70)}; invoke(t129047, NM(116), SITE(80395), t129048, uint32_t(2)); }); });
(void)({ const Value t129050 = P15_59276; ({ const Value t129051[] = {({ const Value t129052[] = {x_59278, y_59279, r4_59280}; call(G.ell_805, undefined, t129052, uint32_t(3)); }), Value(0.35), TX(129), Value(0.8)}; invoke(t129050, NM(117), SITE(80396), t129051, uint32_t(4)); }); });
(void)({ const Value t129053 = P15_59276; ({ const Value t129054[] = {glue({TX(89), x_59278, TX(1), y_59279, TX(2727), Value((num(r4_59280) - 0.5))}), Value(0.4), TX(152), Value(0.7)}; invoke(t129053, NM(117), SITE(80397), t129054, uint32_t(4)); }); });
}
}
for (Walk t129055(listed({Value((-19.4)), Value((-21.4))})); t129055.next();) { Value y_59281 = t129055.now();
(void)({ const Value t129056 = P15_59276; ({ const Value t129057[] = {({ const Value t129058[] = {Value((-24.0)), y_59281, Value(4.0), Value(1.3), Value(0.3)}; call(G.box5_806, undefined, t129058, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t129056, NM(116), SITE(80398), t129057, uint32_t(3)); }); });
}
(void)({ const Value t129059[] = {P15_59276, Value((-38.6)), Value((-29.0)), Value(10.0), Value(9.0), Value(5.0)}; call(G.slats2_832, undefined, t129059, uint32_t(6)); });
(void)({ const Value t129060 = P15_59276; ({ const Value t129061[] = {TX(9462), listed({Value(26.0), Value(27.0), Value(30.0)})}; invoke(t129060, NM(116), SITE(80399), t129061, uint32_t(2)); }); });
(void)({ const Value t129062 = P15_59276; ({ const Value t129063[] = {TX(9463), Value(0.5), listed({Value(84.0), Value(88.0), Value(93.0)}), Value(0.5)}; invoke(t129062, NM(117), SITE(80400), t129063, uint32_t(4)); }); });
(void)({ const Value t129064[] = {P15_59276, Value(40.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_832, undefined, t129064, uint32_t(6)); });
(void)({ const Value t129065[] = {P15_59276, Value(54.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_832, undefined, t129065, uint32_t(6)); });
(void)({ const Value t129066 = P15_59276; ({ const Value t129067[] = {({ const Value t129068[] = {Value(47.0), Value((-36.4)), Value(27.0), Value(7.4), Value(0.5)}; call(G.box5_806, undefined, t129068, uint32_t(5)); }), TX(70)}; invoke(t129066, NM(116), SITE(80401), t129067, uint32_t(2)); }); });
(void)({ const Value t129069 = P15_59276; ({ const Value t129070[] = {TX(9464), Value(0.5), listed({Value(70.0), Value(110.0), Value(190.0)}), Value(0.8)}; invoke(t129069, NM(117), SITE(80402), t129070, uint32_t(4)); }); });
(void)({ const Value t129071 = P15_59276; ({ const Value t129072[] = {TX(9465), Value(0.5), listed({Value(180.0), Value(50.0), Value(44.0)}), Value(0.8)}; invoke(t129071, NM(117), SITE(80403), t129072, uint32_t(4)); }); });
for (Walk t129073(listed({Value(37.0), Value(41.0), Value(45.0), Value(49.0), Value(53.0), Value(57.0)})); t129073.next();) { Value x_59282 = t129073.now();
(void)({ const Value t129074 = P15_59276; ({ const Value t129075[] = {({ const Value t129076[] = {x_59282, Value((-38.0)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box5_806, undefined, t129076, uint32_t(5)); }), TX(119)}; invoke(t129074, NM(116), SITE(80404), t129075, uint32_t(2)); }); });
}
(void)({ const Value t129077 = P15_59276; ({ const Value t129078[] = {({ const Value t129079[] = {Value(47.0), Value((-45.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box5_806, undefined, t129079, uint32_t(5)); }), TX(70)}; invoke(t129077, NM(116), SITE(80405), t129078, uint32_t(2)); }); });
(void)({ const Value t129080 = P15_59276; ({ const Value t129081[] = {({ const Value t129082[] = {Value(46.0), Value((-43.8)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box5_806, undefined, t129082, uint32_t(5)); }), listed({Value(160.0), Value(104.0), Value(48.0)}), Value(0.8)}; invoke(t129080, NM(116), SITE(80406), t129081, uint32_t(3)); }); });
for (Walk t129083(listed({Value(36.0), Value(58.0)})); t129083.next();) { Value x_59283 = t129083.now();
(void)({ const Value t129084 = P15_59276; ({ const Value t129085[] = {({ const Value t129086[] = {x_59283, Value((-45.0)), Value(1.8)}; call(G.ell_805, undefined, t129086, uint32_t(3)); }), TX(119)}; invoke(t129084, NM(116), SITE(80407), t129085, uint32_t(2)); }); });
}
for (Walk t129087(listed({Value(36.0), Value(58.0)})); t129087.next();) { Value x_59284 = t129087.now();
(void)({ const Value t129088 = P15_59276; ({ const Value t129089[] = {({ const Value t129090[] = {x_59284, Value((-45.0)), Value(1.8)}; call(G.ell_805, undefined, t129090, uint32_t(3)); }), Value(0.35), TX(129), Value(0.8)}; invoke(t129088, NM(117), SITE(80408), t129089, uint32_t(4)); }); });
}
(void)({ const Value t129091 = P15_59276; ({ const Value t129092[] = {({ const Value t129093[] = {Value(47.0), Value((-53.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box5_806, undefined, t129093, uint32_t(5)); }), TX(70)}; invoke(t129091, NM(116), SITE(80409), t129092, uint32_t(2)); }); });
(void)({ const Value t129094 = P15_59276; ({ const Value t129095[] = {TX(9466), Value(0.6), TX(129), Value(0.8)}; invoke(t129094, NM(117), SITE(80410), t129095, uint32_t(4)); }); });
(void)({ const Value t129096 = P15_59276; ({ const Value t129097[] = {TX(9467), Value(0.5), TX(70), Value(0.6)}; invoke(t129096, NM(117), SITE(80411), t129097, uint32_t(4)); }); });
(void)({ const Value t129098[] = {P15_59276, Value(51.0), Value(18.4), Value(28.0), Value(7.6)}; call(G.mirror_811, undefined, t129098, uint32_t(5)); });
return undefined;
}
// front 31667
Value w9016(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59893 = c[0]; 
Value D11_59894 = ({ const Value t132670[] = {G.F36_870}; call(G.sym_803, undefined, t132670, uint32_t(1)); });
(void)({ const Value t132671 = P15_59893; ({ const Value t132672[] = {Value(75.6), Value(33.7), Value(19.4)}; invoke(t132671, NM(150), SITE(81805), t132672, uint32_t(3)); }); });
(void)({ const Value t132673[] = {P15_59893, Value(130.0), Value(14.0), Value(37.0)}; call(G.under2_809, undefined, t132673, uint32_t(4)); });
(void)({ const Value t132674 = P15_59893; ({ const Value t132675[] = {D11_59894}; invoke(t132674, NM(116), SITE(81806), t132675, uint32_t(1)); }); });
(void)({ const Value t132676[] = {P15_59893, D11_59894, Value(97.3), Value(39.0), Value(135.1)}; call(G.round6_807, undefined, t132676, uint32_t(5)); });
Value W9_59895 = TX(10150);
(void)({ const Value t132677[] = {P15_59893, W9_59895, TX(10151), Value(95.0), Value(129.0)}; call(G.pane3_810, undefined, t132677, uint32_t(5)); });
(void)({ const Value t132678 = P15_59893; ({ const Value t132679[] = {W9_59895, Value(0.9), TX(116), Value(0.95)}; invoke(t132678, NM(117), SITE(81807), t132679, uint32_t(4)); }); });
(void)({ const Value t132680 = P15_59893; ({ const Value t132681[] = {W9_59895, Value(0.3), TX(123), Value(0.4)}; invoke(t132680, NM(117), SITE(81808), t132681, uint32_t(4)); }); });
(void)({ const Value t132682 = P15_59893; ({ const Value t132683[] = {TX(10152), Value(0.8), TX(152), Value(0.9)}; invoke(t132682, NM(117), SITE(81809), t132683, uint32_t(4)); }); });
Value N8_59896 = TX(10153);
(void)({ const Value t132684 = P15_59893; ({ const Value t132685[] = {N8_59896, Value(81.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.4), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t132684, NM(127), SITE(81810), t132685, uint32_t(4)); }); });
(void)({ const Value t132686 = P15_59893; ({ const Value t132687[] = {TX(10154), Value(0.5), TX(123), Value(0.85)}; invoke(t132686, NM(128), SITE(81811), t132687, uint32_t(4)); }); });
(void)({ const Value t132688 = P15_59893; ({ const Value t132689[] = {TX(10155), Value(0.7), TX(281), Value(0.3)}; invoke(t132688, NM(117), SITE(81812), t132689, uint32_t(4)); }); });
(void)({ const Value t132690 = P15_59893; ({ const Value t132691[] = {TX(10156), Value(1.4), TX(281), Value(0.2)}; invoke(t132690, NM(128), SITE(81813), t132691, uint32_t(4)); }); });

(void)({ const Value t132692 = P15_59893; ({ const Value t132693[] = {f9017(1.0), TX(116)}; invoke(t132692, NM(116), SITE(81814), t132693, uint32_t(2)); }); });
(void)({ const Value t132694 = P15_59893; ({ const Value t132695[] = {f9017(1.1), Value(0.4), TX(123), Value(0.8)}; invoke(t132694, NM(117), SITE(81815), t132695, uint32_t(4)); }); });
(void)({ const Value t132696 = P15_59893; ({ const Value t132697[] = {f9017(0.0), listed({Value(150.0), Value(155.0), Value(159.0)})}; invoke(t132696, NM(116), SITE(81816), t132697, uint32_t(2)); }); });
(void)({ const Value t132698 = P15_59893; ({ const Value t132699[] = {f9017(0.0), Value(61.0), Value(81.0), listed({listed({Value(0.0), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(120.0), Value(125.0), Value(129.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)})})}; invoke(t132698, NM(127), SITE(81817), t132699, uint32_t(4)); }); });
(void)({ const Value t132700 = P15_59893; ({ const Value t132701[] = {TX(10157), Value(61.0), Value(80.0), listed({listed({Value(0.0), listed({Value(206.0), Value(210.0), Value(213.0)})}), listed({Value(0.5), listed({Value(150.0), Value(155.0), Value(159.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t132700, NM(135), SITE(81818), t132701, uint32_t(4)); }); });

(void)({ const Value t132702 = P15_59893; ({ const Value t132703[] = {f9018(1.0), TX(116)}; invoke(t132702, NM(129), SITE(81819), t132703, uint32_t(2)); }); });
(void)({ const Value t132704 = P15_59893; ({ const Value t132705[] = {f9018(1.1), Value(0.35), TX(123), Value(0.8)}; invoke(t132704, NM(128), SITE(81820), t132705, uint32_t(4)); }); });
(void)({ const Value t132706 = P15_59893; ({ const Value t132707[] = {f9018(0.0), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t132706, NM(129), SITE(81821), t132707, uint32_t(2)); }); });
for (Walk t132708(listed({Value(54.4), Value(68.6)})); t132708.next();) { Value x_59904 = t132708.now();
(void)({ const Value t132709 = P15_59893; ({ const Value t132710[] = {TX(117), ({ const Value t132711[] = {x_59904, Value(71.0), Value(6.4)}; call(G.ell_805, undefined, t132711, uint32_t(3)); }), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t132709, NM(133), SITE(81822), t132710, uint32_t(3)); }); });
}
{ double x_59905 = 12.2;
for (; (x_59905 < 77.0); (void)(x_59905 = (x_59905 + 1.7))) {
(void)({ const Value t132713 = P15_59893; ({ const Value t132714[] = {glue({TX(89), Value(x_59905), TX(10158), Value(x_59905), TX(10159)}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t132713, NM(128), SITE(81823), t132714, uint32_t(4)); }); });
} }
{ double y_59906 = 66.4;
for (; (y_59906 < 77.0); (void)(y_59906 = (y_59906 + 2.6))) {
(void)({ const Value t132716 = P15_59893; ({ const Value t132717[] = {glue({TX(10160), Value(y_59906), TX(10161), Value(y_59906)}), Value(0.22), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.45)}; invoke(t132716, NM(128), SITE(81824), t132717, uint32_t(4)); }); });
} }
(void)({ const Value t132718 = P15_59893; ({ const Value t132719[] = {TX(10162), Value(0.6), TX(70), Value(1.0)}; invoke(t132718, NM(128), SITE(81825), t132719, uint32_t(4)); }); });
(void)({ const Value t132720 = P15_59893; ({ const Value t132721[] = {TX(10163), Value(0.25), TX(152), Value(0.6)}; invoke(t132720, NM(128), SITE(81826), t132721, uint32_t(4)); }); });
Value s2_59899 = ({ const Value t132722[] = {Value(0.0), Value(71.0), Value(16.4), Value(16.0), Value(1.6)}; call(G.box5_806, undefined, t132722, uint32_t(5)); });
(void)({ const Value t132723 = P15_59893; ({ const Value t132724[] = {s2_59899, Value(63.0), Value(79.0), listed({listed({Value(0.0), listed({Value(214.0), Value(218.0), Value(220.0)})}), listed({Value(0.5), listed({Value(170.0), Value(175.0), Value(178.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t132723, NM(127), SITE(81827), t132724, uint32_t(4)); }); });
(void)({ const Value t132725 = P15_59893; ({ const Value t132726[] = {s2_59899, Value(0.3), TX(123), Value(0.5)}; invoke(t132725, NM(117), SITE(81828), t132726, uint32_t(4)); }); });
for (Walk t132727(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t132727.next();) { Value x_59907 = t132727.now();
{
(void)({ const Value t132728 = P15_59893; ({ const Value t132729[] = {({ const Value t132730[] = {x_59907, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box5_806, undefined, t132730, uint32_t(5)); }), TX(70)}; invoke(t132728, NM(116), SITE(81829), t132729, uint32_t(2)); }); });
(void)({ const Value t132731 = P15_59893; ({ const Value t132732[] = {({ const Value t132733[] = {x_59907, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box5_806, undefined, t132733, uint32_t(5)); }), Value(0.25), TX(152), Value(0.8)}; invoke(t132731, NM(117), SITE(81830), t132732, uint32_t(4)); }); });
}
}
Value V5_59900 = ({ const Value t132734[] = {TX(10164)}; call(G.sym_803, undefined, t132734, uint32_t(1)); });
(void)({ const Value t132735 = P15_59893; ({ const Value t132736[] = {V5_59900, TX(120)}; invoke(t132735, NM(116), SITE(81831), t132736, uint32_t(2)); }); });
(void)({ const Value t132737 = P15_59893; ({ const Value t132738[] = {V5_59900, Value(35.6), Value(48.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.08)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t132737, NM(127), SITE(81832), t132738, uint32_t(4)); }); });
(void)({ const Value t132739 = P15_59893; ({ const Value t132740[] = {TX(10165), TX(70), Value(0.92)}; invoke(t132739, NM(129), SITE(81833), t132740, uint32_t(3)); }); });
(void)({ const Value t132741 = P15_59893; ({ const Value t132742[] = {TX(10166), Value(0.3), TX(129), Value(0.5)}; invoke(t132741, NM(128), SITE(81834), t132742, uint32_t(4)); }); });
(void)({ const Value t132743 = P15_59893; ({ const Value t132744[] = {({ const Value t132745[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_805, undefined, t132745, uint32_t(3)); }), TX(120)}; invoke(t132743, NM(129), SITE(81835), t132744, uint32_t(2)); }); });
(void)({ const Value t132746 = P15_59893; ({ const Value t132747[] = {({ const Value t132748[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_805, undefined, t132748, uint32_t(3)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t132746, NM(128), SITE(81836), t132747, uint32_t(4)); }); });
(void)({ const Value t132749 = P15_59893; ({ const Value t132750[] = {({ const Value t132751[] = {Value(64.6), Value(41.6), Value(4.9)}; call(G.ell_805, undefined, t132751, uint32_t(3)); }), TX(116)}; invoke(t132749, NM(129), SITE(81837), t132750, uint32_t(2)); }); });
(void)({ const Value t132752 = P15_59893; ({ const Value t132753[] = {TX(143), ({ const Value t132754[] = {Value(64.6), Value(41.6), Value(4.2)}; call(G.ell_805, undefined, t132754, uint32_t(3)); }), listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t132752, NM(133), SITE(81838), t132753, uint32_t(3)); }); });
(void)({ const Value t132755 = P15_59893; ({ const Value t132756[] = {({ const Value t132757[] = {Value(64.6), Value(41.6), Value(1.6)}; call(G.ell_805, undefined, t132757, uint32_t(3)); }), Value(0.4), TX(129), Value(0.8)}; invoke(t132755, NM(128), SITE(81839), t132756, uint32_t(4)); }); });
(void)({ const Value t132758 = P15_59893; ({ const Value t132759[] = {({ const Value t132760[] = {Value(0.0), Value(43.0), Value(32.0), Value(16.2), Value(0.8)}; call(G.box5_806, undefined, t132760, uint32_t(5)); }), TX(70)}; invoke(t132758, NM(116), SITE(81840), t132759, uint32_t(2)); }); });
(void)({ const Value t132761 = P15_59893; ({ const Value t132762[] = {Value(0.0), Value(43.0), Value(30.0), Value(14.6)}; invoke(t132761, NM(136), SITE(81841), t132762, uint32_t(4)); }); });
Value M7_59901 = ({ const Value t132763[] = {TX(10167)}; call(G.sym_803, undefined, t132763, uint32_t(1)); });
(void)({ const Value t132764 = P15_59893; ({ const Value t132765[] = {M7_59901, TX(116)}; invoke(t132764, NM(116), SITE(81842), t132765, uint32_t(2)); }); });
(void)({ const Value t132766 = P15_59893; ({ const Value t132767[] = {M7_59901, Value(46.0), Value(61.0), listed({listed({Value(0.0), TX(123), Value(0.8)}), listed({Value(0.2), TX(129), Value(0.6)}), listed({Value(0.4), TX(123), Value(0.4)}), listed({Value(0.54), TX(129), Value(0.3)}), listed({Value(0.66), TX(92), Value(0.75)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t132766, NM(127), SITE(81843), t132767, uint32_t(4)); }); });
(void)({ const Value t132768 = P15_59893; ({ const Value t132769[] = {M7_59901, Value(0.4), TX(123), Value(0.8)}; invoke(t132768, NM(117), SITE(81844), t132769, uint32_t(4)); }); });
(void)({ const Value t132770 = P15_59893; ({ const Value t132771[] = {TX(10168), Value(0.4), TX(123), Value(0.4)}; invoke(t132770, NM(128), SITE(81845), t132771, uint32_t(4)); }); });
(void)({ const Value t132772 = P15_59893; ({ const Value t132773[] = {TX(10169), TX(116)}; invoke(t132772, NM(129), SITE(81846), t132773, uint32_t(2)); }); });
(void)({ const Value t132774 = P15_59893; ({ const Value t132775[] = {TX(10170), Value(0.4), TX(123), Value(0.7)}; invoke(t132774, NM(128), SITE(81847), t132775, uint32_t(4)); }); });
(void)({ const Value t132776 = P15_59893; ({ const Value t132777[] = {TX(10171), Value(0.5), TX(129), Value(0.7)}; invoke(t132776, NM(128), SITE(81848), t132777, uint32_t(4)); }); });
return undefined;
}
// dash 32418
Value w9039(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60087 = c[0]; 
(void)({ const Value t134016 = P15_60087; ({ const Value t134017[] = {TX(10444), listed({Value(41.0), Value(44.0), Value(47.0)})}; invoke(t134016, NM(116), SITE(82342), t134017, uint32_t(2)); }); });
(void)({ const Value t134018 = P15_60087; ({ const Value t134019[] = {TX(10445), Value((-28.0)), Value((-14.6)), listed({listed({Value(0.0), TX(70), Value(0.04)}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.75)})})}; invoke(t134018, NM(127), SITE(82343), t134019, uint32_t(4)); }); });
Value H7_60088 = TX(10446);
(void)({ const Value t134020 = P15_60087; ({ const Value t134021[] = {H7_60088, listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t134020, NM(116), SITE(82344), t134021, uint32_t(2)); }); });
(void)({ const Value t134022 = P15_60087; ({ const Value t134023[] = {TX(10447), Value(0.5), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.5)}; invoke(t134022, NM(117), SITE(82345), t134023, uint32_t(4)); }); });
Value Z7_60089 = TX(10448);
(void)({ const Value t134024 = P15_60087; ({ const Value t134025[] = {Z7_60089, Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(128.0), Value(133.0), Value(136.0)})}), listed({Value(0.6), listed({Value(172.0), Value(177.0), Value(180.0)})}), listed({Value(1.0), listed({Value(206.0), Value(210.0), Value(212.0)})})})}; invoke(t134024, NM(127), SITE(82346), t134025, uint32_t(4)); }); });
(void)({ const Value t134026 = P15_60087; ({ const Value t134027[] = {Z7_60089, Value(0.3), TX(70), Value(0.7)}; invoke(t134026, NM(117), SITE(82347), t134027, uint32_t(4)); }); });
(void)({ const Value t134028 = P15_60087; ({ const Value t134029[] = {TX(10449), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t134028, NM(116), SITE(82348), t134029, uint32_t(2)); }); });
for (Walk t134030(listed({Value((-6.2)), Value(7.6)})); t134030.next();) { Value x_60092 = t134030.now();
(void)({ const Value t134031 = P15_60087; ({ const Value t134032[] = {glue({TX(89), Value((num(x_60092) - 1.2)), TX(10450)}), TX(70), Value(0.85)}; invoke(t134031, NM(116), SITE(82349), t134032, uint32_t(3)); }); });
}
Value M7_60090 = TX(10451);
(void)({ const Value t134033 = P15_60087; ({ const Value t134034[] = {M7_60090, Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(42.0), Value(45.0), Value(47.0)})}), listed({Value(0.7), listed({Value(58.0), Value(62.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t134033, NM(127), SITE(82350), t134034, uint32_t(4)); }); });
(void)({ const Value t134035 = P15_60087; ({ const Value t134036[] = {M7_60090, Value(0.4), TX(70), Value(0.7)}; invoke(t134035, NM(117), SITE(82351), t134036, uint32_t(4)); }); });
for (Walk t134037(listed({Value(35.6), Value(48.4)})); t134037.next();) { Value x_60093 = t134037.now();
{
(void)({ const Value t134038 = P15_60087; ({ const Value t134039[] = {({ const Value t134040[] = {x_60093, Value((-24.6)), Value(11.8), Value(6.6), Value(2.0)}; call(G.box5_806, undefined, t134040, uint32_t(5)); }), TX(70)}; invoke(t134038, NM(116), SITE(82352), t134039, uint32_t(2)); }); });
{ double k_60094 = 0.0;
for (; (k_60094 < 5.0); (k_60094 = (k_60094 + 1.0))) {
(void)({ const Value t134042 = P15_60087; ({ const Value t134043[] = {glue({TX(89), Value((num(x_60093) - 5.2)), TX(1), Value(((-27.0) + (k_60094 * 1.2))), TX(69), add(x_60093, Value(5.2)), TX(1), Value(((-27.0) + (k_60094 * 1.2)))}), Value(0.45), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t134042, NM(117), SITE(82353), t134043, uint32_t(4)); }); });
} }
(void)({ const Value t134044 = P15_60087; ({ const Value t134045[] = {glue({TX(89), x_60093, TX(10452), x_60093, TX(10453)}), Value(0.5), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t134044, NM(117), SITE(82354), t134045, uint32_t(4)); }); });
}
}
(void)({ const Value t134046 = P15_60087; ({ const Value t134047[] = {({ const Value t134048[] = {Value(39.4), Value((-30.4)), Value(14.0), Value(2.6), Value(0.8)}; call(G.box5_806, undefined, t134048, uint32_t(5)); }), TX(70)}; invoke(t134046, NM(116), SITE(82355), t134047, uint32_t(2)); }); });
(void)({ const Value t134049 = P15_60087; ({ const Value t134050[] = {({ const Value t134051[] = {Value(39.4), Value((-30.4)), Value(5.6), Value(1.5), Value(0.2)}; call(G.box5_806, undefined, t134051, uint32_t(5)); }), listed({Value(22.0), Value(48.0), Value(56.0)})}; invoke(t134049, NM(116), SITE(82356), t134050, uint32_t(2)); }); });
(void)({ const Value t134052 = P15_60087; ({ const Value t134053[] = {({ const Value t134054[] = {Value(52.4), Value((-30.4)), Value(1.6)}; call(G.ell_805, undefined, t134054, uint32_t(3)); }), TX(70)}; invoke(t134052, NM(116), SITE(82357), t134053, uint32_t(2)); }); });
(void)({ const Value t134055 = P15_60087; ({ const Value t134056[] = {TX(10454), listed({Value(176.0), Value(40.0), Value(32.0)}), Value(0.9)}; invoke(t134055, NM(116), SITE(82358), t134056, uint32_t(3)); }); });
(void)({ const Value t134057 = P15_60087; ({ const Value t134058[] = {({ const Value t134059[] = {Value(42.4), Value((-36.4)), Value(23.0), Value(6.4), Value(2.4)}; call(G.box5_806, undefined, t134059, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t134057, NM(116), SITE(82359), t134058, uint32_t(2)); }); });
for (Walk t134060(listed({Value(35.4), Value(42.4), Value(49.4)})); t134060.next();) { Value x_60095 = t134060.now();
{
(void)({ const Value t134061 = P15_60087; ({ const Value t134062[] = {({ const Value t134063[] = {x_60095, Value((-36.4)), Value(2.7)}; call(G.ell_805, undefined, t134063, uint32_t(3)); }), TX(70)}; invoke(t134061, NM(116), SITE(82360), t134062, uint32_t(2)); }); });
(void)({ const Value t134064 = P15_60087; ({ const Value t134065[] = {({ const Value t134066[] = {x_60095, Value((-36.4)), Value(2.7)}; call(G.ell_805, undefined, t134066, uint32_t(3)); }), Value(0.35), TX(152), Value(0.7)}; invoke(t134064, NM(117), SITE(82361), t134065, uint32_t(4)); }); });
(void)({ const Value t134067 = P15_60087; ({ const Value t134068[] = {glue({TX(89), x_60095, TX(10455)}), Value(0.5), TX(152), Value(0.9)}; invoke(t134067, NM(117), SITE(82362), t134068, uint32_t(4)); }); });
}
}
(void)({ const Value t134069 = P15_60087; ({ const Value t134070[] = {({ const Value t134071[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box5_806, undefined, t134071, uint32_t(5)); }), TX(70)}; invoke(t134069, NM(116), SITE(82363), t134070, uint32_t(2)); }); });
(void)({ const Value t134072 = P15_60087; ({ const Value t134073[] = {({ const Value t134074[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box5_806, undefined, t134074, uint32_t(5)); }), Value(0.3), TX(129), Value(0.7)}; invoke(t134072, NM(117), SITE(82364), t134073, uint32_t(4)); }); });
for (Walk t134075(listed({listed({Value((-42.0)), Value(6.6)}), listed({Value(109.0), Value(6.0)})})); t134075.next();) { const Value t134076 = listOf(t134075.now()); Value x_60096 = element(t134076, 0.0); Value w_60097 = element(t134076, 1.0);
{
(void)({ const Value t134077 = P15_60087; ({ const Value t134078[] = {({ const Value t134079[] = {x_60096, Value((-31.0)), add(w_60097, Value(2.0)), Value(15.0), Value(1.4)}; call(G.box5_806, undefined, t134079, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(73.0)})}; invoke(t134077, NM(116), SITE(82365), t134078, uint32_t(2)); }); });
for (Walk t134080(listed({Value((-27.4)), Value((-34.4))})); t134080.next();) { Value y_60098 = t134080.now();
{
(void)({ const Value t134081 = P15_60087; ({ const Value t134082[] = {({ const Value t134083[] = {x_60096, y_60098, w_60097, Value(6.0), Value(0.8)}; call(G.box5_806, undefined, t134083, uint32_t(5)); }), TX(70)}; invoke(t134081, NM(116), SITE(82366), t134082, uint32_t(2)); }); });
{ double k_60099 = 0.0;
for (; (k_60099 < 4.0); (k_60099 = (k_60099 + 1.0))) {
(void)({ const Value t134085 = P15_60087; ({ const Value t134086[] = {glue({TX(89), Value(((num(x_60096) - (num(w_60097) / 2.0)) + 0.6)), TX(1), Value(({ double t134087 = (num(y_60098) - 2.0); (t134087 + (k_60099 * 1.3)); })), TX(69), Value((num(add(x_60096, Value((num(w_60097) / 2.0)))) - 0.6)), TX(1), Value(({ double t134088 = (num(y_60098) - 2.0); (t134088 + (k_60099 * 1.3)); }))}), Value(0.4), TX(129), Value(0.8)}; invoke(t134085, NM(117), SITE(82367), t134086, uint32_t(4)); }); });
} }
}
}
}
}
Value G23_60091 = TX(10456);
(void)({ const Value t134089 = P15_60087; ({ const Value t134090[] = {G23_60091, Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(77.0)})})})}; invoke(t134089, NM(127), SITE(82368), t134090, uint32_t(4)); }); });
(void)({ const Value t134091 = P15_60087; ({ const Value t134092[] = {G23_60091, Value(0.45), TX(70), Value(0.85)}; invoke(t134091, NM(117), SITE(82369), t134092, uint32_t(4)); }); });
(void)({ const Value t134093 = P15_60087; ({ const Value t134094[] = {TX(10457), Value(0.3), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.4)}; invoke(t134093, NM(117), SITE(82370), t134094, uint32_t(4)); }); });
(void)({ const Value t134095[] = {P15_60087, Value(50.0), Value(20.0), Value(26.0), Value(7.0)}; call(G.mirror_811, undefined, t134095, uint32_t(5)); });
return undefined;
}
// rear 32939
Value w9056(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60249 = c[0]; 
Value D11_60250 = ({ const Value t134920[] = {G.B43_887}; call(G.sym_803, undefined, t134920, uint32_t(1)); });
(void)({ const Value t134921 = P15_60249; ({ const Value t134922[] = {Value(79.0), Value(34.6), Value(30.5)}; invoke(t134921, NM(150), SITE(82693), t134922, uint32_t(3)); }); });
(void)({ const Value t134923[] = {P15_60249, Value(128.0), Value(13.0), Value(34.0)}; call(G.under2_809, undefined, t134923, uint32_t(4)); });
(void)({ const Value t134924 = P15_60249; ({ const Value t134925[] = {D11_60250}; invoke(t134924, NM(116), SITE(82694), t134925, uint32_t(1)); }); });
(void)({ const Value t134926[] = {P15_60249, D11_60250, Value(94.7), Value(16.0), Value(121.8)}; call(G.round6_807, undefined, t134926, uint32_t(5)); });
if (!truthy(get(get(P15_60249, NM(171), SITE(82695)), NM(1194), SITE(82696)))) {
(void)({ const Value t134927 = P15_60249; ({ const Value t134928[] = {TX(10589), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t134927, NM(129), SITE(82697), t134928, uint32_t(2)); }); });
}
(void)({ const Value t134929 = P15_60249; ({ const Value t134930[] = {TX(10590), Value(0.5), TX(123), Value(0.5)}; invoke(t134929, NM(128), SITE(82698), t134930, uint32_t(4)); }); });
Value W9_60251 = TX(10591);
(void)({ const Value t134931[] = {P15_60249, W9_60251, TX(10592), Value(97.0), Value(117.0)}; call(G.pane3_810, undefined, t134931, uint32_t(5)); });
(void)({ const Value t134932 = P15_60249; ({ const Value t134933[] = {W9_60251, Value(0.5), TX(119), Value(0.85)}; invoke(t134932, NM(117), SITE(82699), t134933, uint32_t(4)); }); });
{ double y_60258 = 99.4;
for (; (y_60258 < 115.0); (void)(y_60258 = (y_60258 + 2.4))) {
(void)({ const Value t134935 = P15_60249; ({ const Value t134936[] = {glue({TX(89), Value((-(54.0 - ((y_60258 - 97.0) * 0.7)))), TX(1), Value(y_60258), TX(125), Value((y_60258 + 1.4)), TX(67), Value((54.0 - ((y_60258 - 97.0) * 0.7))), TX(1), Value(y_60258)}), Value(0.14), listed({Value(110.0), Value(90.0), Value(66.0)}), Value(0.3)}; invoke(t134935, NM(117), SITE(82700), t134936, uint32_t(4)); }); });
} }
(void)({ const Value t134937 = P15_60249; ({ const Value t134938[] = {TX(10593), Value(91.0), Value(97.0), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134937, NM(127), SITE(82701), t134938, uint32_t(4)); }); });
(void)({ const Value t134939 = P15_60249; ({ const Value t134940[] = {TX(10594), Value(0.9), TX(70), Value(0.85)}; invoke(t134939, NM(117), SITE(82702), t134940, uint32_t(4)); }); });
(void)({ const Value t134941 = P15_60249; ({ const Value t134942[] = {TX(10595), Value(0.5), TX(123), Value(0.7)}; invoke(t134941, NM(128), SITE(82703), t134942, uint32_t(4)); }); });
(void)({ const Value t134943 = P15_60249; ({ const Value t134944[] = {TX(287), TX(10596), listed({Value(92.0), Value(22.0), Value(24.0)})}; invoke(t134943, NM(133), SITE(82704), t134944, uint32_t(3)); }); });
(void)({ const Value t134945 = P15_60249; ({ const Value t134946[] = {TX(10597), Value(85.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t134945, NM(135), SITE(82705), t134946, uint32_t(4)); }); });
(void)({ const Value t134947 = P15_60249; ({ const Value t134948[] = {TX(10598), Value(0.5), TX(123), Value(0.6)}; invoke(t134947, NM(128), SITE(82706), t134948, uint32_t(4)); }); });
(void)({ const Value t134949 = P15_60249; ({ const Value t134950[] = {({ const Value t134951[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_805, undefined, t134951, uint32_t(4)); }), TX(116)}; invoke(t134949, NM(116), SITE(82707), t134950, uint32_t(2)); }); });
(void)({ const Value t134952 = P15_60249; ({ const Value t134953[] = {({ const Value t134954[] = {Value(0.0), Value(84.4), Value(4.1), Value(2.9)}; call(G.ell_805, undefined, t134954, uint32_t(4)); }), TX(120)}; invoke(t134952, NM(116), SITE(82708), t134953, uint32_t(2)); }); });
(void)({ const Value t134955 = P15_60249; ({ const Value t134956[] = {({ const Value t134957[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_805, undefined, t134957, uint32_t(4)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t134955, NM(117), SITE(82709), t134956, uint32_t(4)); }); });
(void)({ const Value t134958 = P15_60249; ({ const Value t134959[] = {({ const Value t134960[] = {Value(0.0), Value(84.4), Value(1.4), Value(2.0)}; call(G.ell_805, undefined, t134960, uint32_t(4)); }), TX(116)}; invoke(t134958, NM(116), SITE(82710), t134959, uint32_t(2)); }); });
Value R6_60252 = TX(10599);
(void)({ const Value t134961 = P15_60249; ({ const Value t134962[] = {R6_60252, Value(63.0), Value(80.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.7), TX(281), Value(0.14)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t134961, NM(127), SITE(82711), t134962, uint32_t(4)); }); });
(void)({ const Value t134963 = P15_60249; ({ const Value t134964[] = {R6_60252, Value(0.4), TX(123), Value(0.45)}; invoke(t134963, NM(117), SITE(82712), t134964, uint32_t(4)); }); });
(void)({ const Value t134965 = P15_60249; ({ const Value t134966[] = {({ const Value t134967[] = {Value(0.0), Value(79.0), Value(26.0), Value(1.4), Value(0.5)}; call(G.box5_806, undefined, t134967, uint32_t(5)); }), TX(70), Value(0.85)}; invoke(t134965, NM(116), SITE(82713), t134966, uint32_t(3)); }); });
(void)({ const Value t134968 = P15_60249; ({ const Value t134969[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t134968, NM(136), SITE(82714), t134969, uint32_t(4)); }); });
(void)({ const Value t134970 = P15_60249; ({ const Value t134971[] = {TX(10600), Value(0.4), TX(123), Value(0.5)}; invoke(t134970, NM(117), SITE(82715), t134971, uint32_t(4)); }); });
(void)({ const Value t134972 = P15_60249; ({ const Value t134973[] = {TX(10601), Value(0.35), TX(123), Value(0.4)}; invoke(t134972, NM(128), SITE(82716), t134973, uint32_t(4)); }); });
Value L5_60253 = TX(10602);
(void)({ const Value t134974 = P15_60249; ({ const Value t134975[] = {L5_60253, listed({Value(44.0), Value(16.0), Value(18.0)})}; invoke(t134974, NM(129), SITE(82717), t134975, uint32_t(2)); }); });
(void)({ const Value t134976 = P15_60249; ({ const Value t134977[] = {TX(60), TX(10603), listed({Value(158.0), Value(26.0), Value(30.0)})}; invoke(t134976, NM(133), SITE(82718), t134977, uint32_t(3)); }); });
(void)({ const Value t134978 = P15_60249; ({ const Value t134979[] = {TX(60), TX(10604), listed({Value(116.0), Value(18.0), Value(22.0)})}; invoke(t134978, NM(133), SITE(82719), t134979, uint32_t(3)); }); });
(void)({ const Value t134980 = P15_60249; ({ const Value t134981[] = {TX(143), TX(10605), listed({Value(196.0), Value(88.0), Value(48.0)})}; invoke(t134980, NM(133), SITE(82720), t134981, uint32_t(3)); }); });
{ double x_60259 = 57.0;
for (; (x_60259 < 80.0); (void)(x_60259 = (x_60259 + 2.2))) {
(void)({ const Value t134983 = P15_60249; ({ const Value t134984[] = {glue({TX(89), Value(x_60259), TX(10606), Value((x_60259 - 0.6)), TX(10607)}), Value(0.22), TX(70), Value(0.4)}; invoke(t134983, NM(128), SITE(82721), t134984, uint32_t(4)); }); });
} }
(void)({ const Value t134985 = P15_60249; ({ const Value t134986[] = {L5_60253, Value(75.0), Value(88.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.55), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.28)})})}; invoke(t134985, NM(135), SITE(82722), t134986, uint32_t(4)); }); });
(void)({ const Value t134987 = P15_60249; ({ const Value t134988[] = {L5_60253, Value(0.5), TX(123), Value(0.85)}; invoke(t134987, NM(128), SITE(82723), t134988, uint32_t(4)); }); });
Value M7_60254 = TX(10608);
(void)({ const Value t134989 = P15_60249; ({ const Value t134990[] = {M7_60254, listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t134989, NM(129), SITE(82724), t134990, uint32_t(2)); }); });
for (Walk t134991(listed({M7_60254})); t134991.next();) { Value q2_60260 = t134991.now();
{
(void)({ const Value t134992[] = {P15_60249, q2_60260, Value(54.0), Value(89.0), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_889, undefined, t134992, uint32_t(10)); });
}
}
if (truthy(({ const bool t134993 = !truthy(get(get(P15_60249, NM(171), SITE(82725)), NM(1194), SITE(82726))); t134993 ? Value(t134993) : Value(1.0); }))) {
{
Value N8_60261 = TX(10609);
(void)({ const Value t134994[] = {P15_60249, N8_60261, Value((-89.0)), Value((-54.0)), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_889, undefined, t134994, uint32_t(10)); });
}
}
(void)({ const Value t134995 = P15_60249; ({ const Value t134996[] = {TX(10610), TX(70)}; invoke(t134995, NM(129), SITE(82727), t134996, uint32_t(2)); }); });
(void)({ const Value t134997 = P15_60249; ({ const Value t134998[] = {TX(10610), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t134997, NM(128), SITE(82728), t134998, uint32_t(4)); }); });
(void)({ const Value t134999 = P15_60249; ({ const Value t135000[] = {M7_60254, Value(0.55), TX(123), Value(0.85)}; invoke(t134999, NM(128), SITE(82729), t135000, uint32_t(4)); }); });
Value U2_60255 = ({ const Value t135001[] = {TX(10611)}; call(G.sym_803, undefined, t135001, uint32_t(1)); });
(void)({ const Value t135002 = P15_60249; ({ const Value t135003[] = {U2_60255, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t135002, NM(116), SITE(82730), t135003, uint32_t(2)); }); });
(void)({ const Value t135004[] = {P15_60249, U2_60255, Value((-84.0)), Value(84.0), Value(26.0), Value(44.0), Value(3.6), Value(2.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; call(G.scales_889, undefined, t135004, uint32_t(10)); });
(void)({ const Value t135005 = P15_60249; ({ const Value t135006[] = {U2_60255, Value(0.5), TX(123), Value(0.8)}; invoke(t135005, NM(117), SITE(82731), t135006, uint32_t(4)); }); });
Value T6_60256 = ({ const Value t135007[] = {TX(10612)}; call(G.sym_803, undefined, t135007, uint32_t(1)); });
(void)({ const Value t135008 = P15_60249; ({ const Value t135009[] = {T6_60256, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t135008, NM(116), SITE(82732), t135009, uint32_t(2)); }); });
(void)({ const Value t135010 = P15_60249; ({ const Value t135011[] = {T6_60256, Value(22.0), Value(33.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)})})}; invoke(t135010, NM(127), SITE(82733), t135011, uint32_t(4)); }); });
(void)({ const Value t135012 = P15_60249; ({ const Value t135013[] = {T6_60256, Value(0.35), TX(70), Value(0.9)}; invoke(t135012, NM(117), SITE(82734), t135013, uint32_t(4)); }); });
(void)({ const Value t135014 = P15_60249; ({ const Value t135015[] = {TX(144), TX(10613), listed({Value(150.0), Value(156.0), Value(152.0)})}; invoke(t135014, NM(133), SITE(82735), t135015, uint32_t(3)); }); });
(void)({ const Value t135016 = P15_60249; ({ const Value t135017[] = {TX(10613), Value(0.35), TX(70), Value(0.9)}; invoke(t135016, NM(128), SITE(82736), t135017, uint32_t(4)); }); });
Value Q6_60257 = TX(10614);
(void)({ const Value t135018 = P15_60249; ({ const Value t135019[] = {Q6_60257, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t135018, NM(116), SITE(82737), t135019, uint32_t(2)); }); });
(void)({ const Value t135020 = P15_60249; ({ const Value t135021[] = {Q6_60257, Value(25.0), Value(47.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)})})}; invoke(t135020, NM(127), SITE(82738), t135021, uint32_t(4)); }); });
(void)({ const Value t135022 = P15_60249; ({ const Value t135023[] = {Q6_60257, Value(0.4), TX(70), Value(0.9)}; invoke(t135022, NM(117), SITE(82739), t135023, uint32_t(4)); }); });
for (Walk t135024(listed({listed({Value((-6.8)), Value(41.4)}), listed({Value(6.8), Value(41.4)}), listed({Value(0.0), Value(32.4)})})); t135024.next();) { const Value t135025 = listOf(t135024.now()); Value x_60262 = element(t135025, 0.0); Value y_60263 = element(t135025, 1.0);
(void)({ const Value t135026 = P15_60249; ({ const Value t135027[] = {x_60262, y_60263, Value(4.7), Value(4.7), Value(false)}; invoke(t135026, NM(153), SITE(82740), t135027, uint32_t(5)); }); });
}
(void)({ const Value t135028 = P15_60249; ({ const Value t135029[] = {TX(10615), Value(0.4), TX(123), Value(0.26)}; invoke(t135028, NM(128), SITE(82741), t135029, uint32_t(4)); }); });
return undefined;
}
// front 33005
Value w9057(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60264 = c[0]; 
Value D11_60265 = ({ const Value t135030[] = {G.F43_888}; call(G.sym_803, undefined, t135030, uint32_t(1)); });
(void)({ const Value t135031 = P15_60264; ({ const Value t135032[] = {Value(81.0), Value(34.7), Value(26.5)}; invoke(t135031, NM(150), SITE(82742), t135032, uint32_t(3)); }); });
(void)({ const Value t135033[] = {P15_60264, Value(126.0), Value(12.0), Value(18.0)}; call(G.under2_809, undefined, t135033, uint32_t(4)); });
(void)({ const Value t135034 = P15_60264; ({ const Value t135035[] = {D11_60265}; invoke(t135034, NM(116), SITE(82743), t135035, uint32_t(1)); }); });
(void)({ const Value t135036[] = {P15_60264, D11_60265, Value(94.8), Value(14.0), Value(121.8)}; call(G.round6_807, undefined, t135036, uint32_t(5)); });
(void)({ const Value t135037[] = {P15_60264, D11_60265, Value(24.0), Value(34.0), Value(48.0), TX(281), Value(0.1)}; call(G.band3_808, undefined, t135037, uint32_t(7)); });
Value W9_60266 = TX(10616);
(void)({ const Value t135038[] = {P15_60264, W9_60266, TX(10617), Value(87.0), Value(117.0)}; call(G.pane3_810, undefined, t135038, uint32_t(5)); });
(void)({ const Value t135039 = P15_60264; ({ const Value t135040[] = {TX(10618), Value(1.2), TX(70), Value(1.0)}; invoke(t135039, NM(117), SITE(82744), t135040, uint32_t(4)); }); });
(void)({ const Value t135041 = P15_60264; ({ const Value t135042[] = {W9_60266, Value(0.5), TX(119), Value(0.9)}; invoke(t135041, NM(117), SITE(82745), t135042, uint32_t(4)); }); });
Value N8_60267 = TX(10619);
(void)({ const Value t135043 = P15_60264; ({ const Value t135044[] = {N8_60267, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(0.55), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t135043, NM(127), SITE(82746), t135044, uint32_t(4)); }); });
(void)({ const Value t135045 = P15_60264; ({ const Value t135046[] = {TX(10620), Value(0.5), TX(123), Value(0.75)}; invoke(t135045, NM(128), SITE(82747), t135046, uint32_t(4)); }); });
(void)({ const Value t135047 = P15_60264; ({ const Value t135048[] = {TX(10621), Value(59.0), Value(86.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.05)})})}; invoke(t135047, NM(135), SITE(82748), t135048, uint32_t(4)); }); });
Value V5_60268 = TX(10622);
(void)({ const Value t135049 = P15_60264; ({ const Value t135050[] = {V5_60268, TX(70)}; invoke(t135049, NM(129), SITE(82749), t135050, uint32_t(2)); }); });
{ double x_60272 = 26.0;
for (; (x_60272 < 43.0); (void)(x_60272 = (x_60272 + 1.8))) {
(void)({ const Value t135052 = P15_60264; ({ const Value t135053[] = {glue({TX(89), Value(x_60272), TX(10623), Value(x_60272), TX(10624)}), Value(0.25), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t135052, NM(128), SITE(82750), t135053, uint32_t(4)); }); });
} }
(void)({ const Value t135054 = P15_60264; ({ const Value t135055[] = {V5_60268, Value(0.45), TX(123), Value(0.8)}; invoke(t135054, NM(128), SITE(82751), t135055, uint32_t(4)); }); });
(void)({ const Value t135056 = P15_60264; ({ const Value t135057[] = {TX(10625), Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t135056, NM(135), SITE(82752), t135057, uint32_t(4)); }); });
(void)({ const Value t135058 = P15_60264; ({ const Value t135059[] = {TX(10626), TX(70)}; invoke(t135058, NM(116), SITE(82753), t135059, uint32_t(2)); }); });
(void)({ const Value t135060 = P15_60264; ({ const Value t135061[] = {TX(10627), Value(46.0), Value(56.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t135060, NM(127), SITE(82754), t135061, uint32_t(4)); }); });
(void)({ const Value t135062 = P15_60264; ({ const Value t135063[] = {({ const Value t135064[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_805, undefined, t135064, uint32_t(4)); }), TX(116)}; invoke(t135062, NM(116), SITE(82755), t135063, uint32_t(2)); }); });
(void)({ const Value t135065 = P15_60264; ({ const Value t135066[] = {({ const Value t135067[] = {Value(0.0), Value(50.4), Value(4.8), Value(3.3)}; call(G.ell_805, undefined, t135067, uint32_t(4)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t135065, NM(116), SITE(82756), t135066, uint32_t(2)); }); });
(void)({ const Value t135068 = P15_60264; ({ const Value t135069[] = {({ const Value t135070[] = {Value(0.0), Value(50.4), Value(1.6), Value(2.4)}; call(G.ell_805, undefined, t135070, uint32_t(4)); }), TX(116)}; invoke(t135068, NM(116), SITE(82757), t135069, uint32_t(2)); }); });
(void)({ const Value t135071 = P15_60264; ({ const Value t135072[] = {({ const Value t135073[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_805, undefined, t135073, uint32_t(4)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t135071, NM(117), SITE(82758), t135072, uint32_t(4)); }); });
Value L5_60269 = TX(10628);
(void)({ const Value t135074 = P15_60264; ({ const Value t135075[] = {L5_60269, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t135074, NM(129), SITE(82759), t135075, uint32_t(2)); }); });
(void)({ const Value t135076 = P15_60264; ({ const Value t135077[] = {L5_60269, Value(56.0), Value(72.0), listed({listed({Value(0.0), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(170.0), Value(180.0), Value(186.0)}), Value(0.55)})})}; invoke(t135076, NM(135), SITE(82760), t135077, uint32_t(4)); }); });
(void)({ const Value t135078 = P15_60264; ({ const Value t135079[] = {({ const Value t135080[] = {Value(77.6), Value(62.4), Value(4.9)}; call(G.ell_805, undefined, t135080, uint32_t(3)); }), TX(70)}; invoke(t135078, NM(129), SITE(82761), t135079, uint32_t(2)); }); });
(void)({ const Value t135081 = P15_60264; ({ const Value t135082[] = {({ const Value t135083[] = {Value(77.6), Value(62.4), Value(4.2)}; call(G.ell_805, undefined, t135083, uint32_t(3)); }), TX(116)}; invoke(t135081, NM(129), SITE(82762), t135082, uint32_t(2)); }); });
(void)({ const Value t135084 = P15_60264; ({ const Value t135085[] = {TX(117), ({ const Value t135086[] = {Value(77.6), Value(62.4), Value(3.3)}; call(G.ell_805, undefined, t135086, uint32_t(3)); }), listed({Value(170.0), Value(182.0), Value(190.0)})}; invoke(t135084, NM(133), SITE(82763), t135085, uint32_t(3)); }); });
(void)({ const Value t135087 = P15_60264; ({ const Value t135088[] = {({ const Value t135089[] = {Value(77.6), Value(62.4), Value(1.5)}; call(G.ell_805, undefined, t135089, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(88.0)}), Value(0.8)}; invoke(t135087, NM(129), SITE(82764), t135088, uint32_t(3)); }); });
(void)({ const Value t135090 = P15_60264; ({ const Value t135091[] = {TX(10629), listed({Value(142.0), Value(152.0), Value(158.0)})}; invoke(t135090, NM(129), SITE(82765), t135091, uint32_t(2)); }); });
(void)({ const Value t135092 = P15_60264; ({ const Value t135093[] = {TX(143), TX(10630), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t135092, NM(133), SITE(82766), t135093, uint32_t(3)); }); });
(void)({ const Value t135094 = P15_60264; ({ const Value t135095[] = {TX(7020), TX(10631), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t135094, NM(133), SITE(82767), t135095, uint32_t(3)); }); });
(void)({ const Value t135096 = P15_60264; ({ const Value t135097[] = {L5_60269, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.6), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t135096, NM(135), SITE(82768), t135097, uint32_t(4)); }); });
(void)({ const Value t135098 = P15_60264; ({ const Value t135099[] = {L5_60269, Value(0.5), TX(123), Value(0.85)}; invoke(t135098, NM(128), SITE(82769), t135099, uint32_t(4)); }); });
Value O2_60270 = TX(10632);
(void)({ const Value t135100 = P15_60264; ({ const Value t135101[] = {TX(10633), Value(19.0), Value(49.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.4), TX(281), Value(0.04)}), listed({Value(1.0), TX(281), Value(0.14)})})}; invoke(t135100, NM(135), SITE(82770), t135101, uint32_t(4)); }); });
(void)({ const Value t135102 = P15_60264; ({ const Value t135103[] = {O2_60270, TX(70)}; invoke(t135102, NM(129), SITE(82771), t135103, uint32_t(2)); }); });
(void)({ const Value t135104[] = {P15_60264, O2_60270, Value(60.0), Value(90.0), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_889, undefined, t135104, uint32_t(10)); });
(void)({ const Value t135105[] = {P15_60264, TX(10634), Value((-90.0)), Value((-60.0)), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_889, undefined, t135105, uint32_t(10)); });
(void)({ const Value t135106 = P15_60264; ({ const Value t135107[] = {O2_60270, Value(0.55), TX(123), Value(0.8)}; invoke(t135106, NM(128), SITE(82772), t135107, uint32_t(4)); }); });
(void)({ const Value t135108 = P15_60264; ({ const Value t135109[] = {TX(10635), Value(18.0), Value(38.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t135108, NM(135), SITE(82773), t135109, uint32_t(4)); }); });
Value G23_60271 = TX(10636);
(void)({ const Value t135110 = P15_60264; ({ const Value t135111[] = {G23_60271, TX(70)}; invoke(t135110, NM(116), SITE(82774), t135111, uint32_t(2)); }); });
(void)({ const Value t135112[] = {P15_60264, G23_60271, Value((-54.0)), Value(54.0), Value(19.0), Value(38.0), Value(3.0), Value(2.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.65)}; call(G.scales_889, undefined, t135112, uint32_t(10)); });
(void)({ const Value t135113 = P15_60264; ({ const Value t135114[] = {G23_60271, Value(0.55), TX(123), Value(0.8)}; invoke(t135113, NM(117), SITE(82775), t135114, uint32_t(4)); }); });
(void)({ const Value t135115 = P15_60264; ({ const Value t135116[] = {TX(10637), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t135115, NM(116), SITE(82776), t135116, uint32_t(2)); }); });
(void)({ const Value t135117 = P15_60264; ({ const Value t135118[] = {TX(10638), Value(0.4), TX(70), Value(0.8)}; invoke(t135117, NM(117), SITE(82777), t135118, uint32_t(4)); }); });
(void)({ const Value t135119 = P15_60264; ({ const Value t135120[] = {Value(0.0), Value(36.4), Value(52.0), Value(11.0)}; invoke(t135119, NM(136), SITE(82778), t135120, uint32_t(4)); }); });
return undefined;
}
// draw 33861
Value w9090(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60430 = c[0]; 
(void)({ const Value t136691[] = {P15_60430, Value(3.8), Value(25.0)}; call(G.stalks_751, undefined, t136691, uint32_t(3)); });
Value c2_60431 = listed({Value(44.0), Value(47.0), Value(50.0)});
for (Walk t136692(listed({Value((-1.0)), Value(1.0)})); t136692.next();) { Value k_60433 = t136692.now();
{
(void)({ const Value t136693[] = {P15_60430, listed({listed({Value((num(k_60433) * 6.0)), Value(2.6)}), listed({Value((num(k_60433) * 17.4)), Value(4.2)})}), Value(6.4), Value(4.4), c2_60431}; call(G.spoke2_749, undefined, t136693, uint32_t(5)); });
(void)({ const Value t136694[] = {P15_60430, listed({listed({Value((num(k_60433) * 6.0)), Value((-5.0))}), listed({Value((num(k_60433) * 14.4)), Value((-11.2))})}), Value(6.0), Value(4.4), c2_60431}; call(G.spoke2_749, undefined, t136694, uint32_t(5)); });
}
}
(void)({ const Value t136695[] = {P15_60430, Value(18.8), Value(2.9), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim_748, undefined, t136695, uint32_t(4)); });
Value h4_60432 = ({ const Value t136696[] = {TX(10944)}; call(G.half_737, undefined, t136696, uint32_t(1)); });
(void)({ const Value t136697 = P15_60430; ({ const Value t136698[] = {h4_60432, Value((-9.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t136697, NM(127), SITE(83319), t136698, uint32_t(4)); }); });
(void)({ const Value t136699 = P15_60430; ({ const Value t136700[] = {h4_60432, Value(0.45), TX(70), Value(0.8)}; invoke(t136699, NM(117), SITE(83320), t136700, uint32_t(4)); }); });
(void)({ const Value t136701 = P15_60430; ({ const Value t136702[] = {({ const Value t136703[] = {TX(10945)}; call(G.arch_738, undefined, t136703, uint32_t(1)); }), Value(0.3), TX(70), Value(0.55)}; invoke(t136701, NM(117), SITE(83321), t136702, uint32_t(4)); }); });
return undefined;
}
// draw 35257
Value w9168(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60933 = c[0]; Value L5_60934 = c[1]; Value X_60935 = c[2]; 
Value q2_60936 = ({ const Value t139294[] = {Value((num(L5_60934) * 0.5))}; call(X_60935, undefined, t139294, uint32_t(1)); });
(void)({ const Value t139295[] = {P15_60933, Value((num(q2_60936) * 0.52)), Value((num(q2_60936) * 0.44)), Value(4.0), Value((num(L5_60934) - 4.0)), Value((-9.0)), Value(18.0), made(SHAPE(1488), {Value((num(L5_60934) * 0.3)), Value((num(L5_60934) * 0.5))})}; call(G.swell_923, undefined, t139295, uint32_t(8)); });
(void)({ const Value t139296[] = {P15_60933, Value((num(q2_60936) * 0.72)), Value((num(L5_60934) * 0.3)), Value((num(L5_60934) * 0.62)), Value((num(q2_60936) * 0.15)), Value(7.0)}; call(G.slits_931, undefined, t139296, uint32_t(6)); });
(void)({ const Value t139297[] = {P15_60933, listed({listed({Value((-31.0)), Value((num(L5_60934) * 0.42))}), listed({Value(31.0), Value((num(L5_60934) * 0.42))}), listed({Value(35.0), Value((num(L5_60934) * 0.6))}), listed({Value((-35.0)), Value((num(L5_60934) * 0.6))})}), made(SHAPE(1490), {Value(1.0), Value(0.35), Value(2.2)})}; call(G.hole3_930, undefined, t139297, uint32_t(3)); });
(void)({ const Value t139298 = P15_60933; ({ const Value t139299[] = {glue({TX(89), ({ const Value t139300[] = {Value((-num(q2_60936)))}; call(G.N3_922, undefined, t139300, uint32_t(1)); }), TX(1), ({ const Value t139301[] = {Value((num(L5_60934) * 0.8))}; call(G.N3_922, undefined, t139301, uint32_t(1)); }), TX(69), ({ const Value t139302[] = {q2_60936}; call(G.N3_922, undefined, t139302, uint32_t(1)); }), TX(1), ({ const Value t139303[] = {Value((num(L5_60934) * 0.8))}; call(G.N3_922, undefined, t139303, uint32_t(1)); })}), Value(0.6), TX(70), Value(0.8)}; invoke(t139298, NM(117), SITE(84191), t139299, uint32_t(4)); }); });
(void)({ const Value t139304 = P15_60933; ({ const Value t139305[] = {glue({TX(89), ({ const Value t139306[] = {Value((num(q2_60936) * 0.46))}; call(G.N3_922, undefined, t139306, uint32_t(1)); }), TX(6916), ({ const Value t139307[] = {Value((num(q2_60936) * 0.46))}; call(G.N3_922, undefined, t139307, uint32_t(1)); }), TX(1), ({ const Value t139308[] = {Value((num(L5_60934) * 0.8))}; call(G.N3_922, undefined, t139308, uint32_t(1)); })}), Value(0.6), TX(70), Value(0.8)}; invoke(t139304, NM(128), SITE(84192), t139305, uint32_t(4)); }); });
for (Walk t139309(listed({listed({Value(0.4), Value(0.76)}), listed({Value(0.4), Value(0.1)}), listed({Value(0.88), Value(0.76)})})); t139309.next();) { const Value t139310 = listOf(t139309.now()); Value x_60937 = element(t139310, 0.0); Value y_60938 = element(t139310, 1.0);
(void)({ const Value t139311 = P15_60933; ({ const Value t139312[] = {({ const Value t139313[] = {Value(((num(q2_60936) * num(x_60937)) - 1.5)), Value(((num(L5_60934) * num(y_60938)) - 1.5)), Value(((num(q2_60936) * num(x_60937)) + 1.5)), Value(((num(L5_60934) * num(y_60938)) + 1.5)), Value(1.4)}; call(G.box6_932, undefined, t139313, uint32_t(5)); }), TX(116)}; invoke(t139311, NM(129), SITE(84193), t139312, uint32_t(2)); }); });
}
return undefined;
}
// draw 35306
Value w9174(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60963 = c[0]; Value L5_60964 = c[1]; Value X_60965 = c[2]; 
const Value t139397 = listOf(({ const Value t139396[] = {P15_60963, L5_60964, X_60965, made(SHAPE(1493), {Value(0.84), Value(0.82), Value(8.0), Value(6.0), Value(3.0), Value(0.6), Value(0.56), Value(0.26)})}; call(G.plain_938, undefined, t139396, uint32_t(4)); })); Value x_60966 = element(t139397, 0.0); Value y_60967 = element(t139397, 1.0);
double a2_60968 = 26.0; double b_60969 = (num(y_60967) * 0.5); double c2_60970 = (num(y_60967) * 0.73);
(void)({ const Value t139398[] = {P15_60963, Value((a2_60968 + 2.0)), Value((a2_60968 + 3.0)), Value((num(y_60967) * 0.02)), Value((num(y_60967) * 0.8)), Value(3.4), Value(5.0), made(SHAPE(1488), {Value((num(y_60967) * 0.4)), Value(14.0)})}; call(G.swell_923, undefined, t139398, uint32_t(8)); });
if (!truthy(get(get(P15_60963, NM(171), SITE(84207)), NM(628), SITE(84208)))) {
(void)({ const Value t139399[] = {P15_60963, glue({TX(89), ({ const Value t139400[] = {Value((a2_60968 + 1.0))}; call(G.N3_922, undefined, t139400, uint32_t(1)); }), TX(1), ({ const Value t139401[] = {Value((num(y_60967) * 0.1))}; call(G.N3_922, undefined, t139401, uint32_t(1)); }), TX(69), ({ const Value t139402[] = {Value((a2_60968 + 3.0))}; call(G.N3_922, undefined, t139402, uint32_t(1)); }), TX(1), ({ const Value t139403[] = {Value((c2_60970 + 2.0))}; call(G.N3_922, undefined, t139403, uint32_t(1)); })}), Value(0.3), Value(1.4)}; call(G.fold_928, undefined, t139399, uint32_t(4)); });
}
(void)({ const Value t139404[] = {P15_60963, listed({listed({Value((-a2_60968)), Value(b_60969)}), listed({Value(a2_60968), Value(b_60969)}), listed({Value((a2_60968 + 1.0)), Value(c2_60970)}), listed({Value(((-a2_60968) - 1.0)), Value(c2_60970)})}), made(SHAPE(1494), {Value(1.0), Value(6.0), Value(2.4)})}; call(G.hole3_930, undefined, t139404, uint32_t(3)); });
return undefined;
}
// function 35612
Value w9220(const Call& c) { (void)c;     Value t_61195 = c[0]; 
const Value t139891 = listOf(({ const Value t139889 = ({ const Value t139887 = ({ const Value t139885 = t_61195; ({ const Value t139886[] = {TX(253), TX(2)}; invoke(t139885, NM(1662), SITE(84277), t139886, uint32_t(2)); }); }); ({ const Value t139888[] = {TX(1)}; invoke(t139887, NM(20), SITE(84278), t139888, uint32_t(1)); }); }); ({ const Value t139890[] = {global(NM(305), SITE(84279))}; invoke(t139889, NM(16), SITE(84280), t139890, uint32_t(1)); }); })); Value x_61196 = element(t139891, 0.0); Value y_61197 = element(t139891, 1.0);
return listed({x_61196, y_61197, ({ const Value t139892 = t_61195; ({ const Value t139893[] = {TX(253)}; invoke(t139892, NM(202), SITE(84281), t139893, uint32_t(1)); }); })});
}
// l 35674
Value w9235(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61258 = c[0]; Value t139993 = c[1]; if (t139993.undef()) t139993 = Value(0.4); Value w_61259 = t139993; Value t139994 = c[2]; if (t139994.undef()) t139994 = TX(70); Value col_61260 = t139994; Value t139995 = c[3]; if (t139995.undef()) t139995 = Value(0.8); Value a2_61261 = t139995; Value t139996 = c[4]; if (t139996.undef()) t139996 = Value(0.0); Value o_61262 = t139996; 
(void)({ const Value t139997 = get(self, NM(892), SITE(84321)); ({ const Value t139998[] = {({ const Value t139999 = self; ({ const Value t140000[] = {t_61258, Value(false), o_61262}; invoke(t139999, NM(473), SITE(84322), t140000, uint32_t(3)); }); }), w_61259, col_61260, a2_61261}; invoke(t139997, NM(117), SITE(84323), t139998, uint32_t(4)); }); });
return undefined;
}
// function 35705
Value w9241(const Call& c) { (void)c;     const Value t140041 = listOf(c[0]); Value b_61299 = element(t140041, 0.0); Value h4_61300 = element(t140041, 1.0); Value i_61301 = c[1]; 
return listed({b_61299, h4_61300, Value(false), i_61301});
}
// begins 37662
Value w9384(const Call& c) { (void)c;     Value t_61862 = c[0]; Value l_61863 = c[1]; Value e_61864 = c[2]; 
Value a2_61865 = add(get(t_61862, NM(103), SITE(85565)), e_61864);
for (Walk t142389(l_61863); t142389.next();) { Value q2_61866 = t142389.now();
if ((((!equal(q2_61866, t_61862) && equal(get(q2_61866, NM(83), SITE(85566)), TX(486))) && !truthy(get(q2_61866, NM(459), SITE(85567)))) && ({ Value t142390 = get(q2_61866, NM(103), SITE(85568)); less(t142390, get(t_61862, NM(103), SITE(85569)), 0); }))) {
(void)(a2_61865 = Value(({ Value t142391 = a2_61865; Jmax(num(t142391), (num(get(q2_61866, NM(101), SITE(85570))) - num(e_61864))); })));
}
}
return a2_61865;
}
// id 40953
Value w9627(const Call& c) { Globals& G = *now_; (void)c;     Value p_63121 = c[0]; 
return ({ const Value t145300[] = {Value((Jround((num(p_63121) * 58.2)) * 100.0)), TX(2884)}; call(G.dots_1192, undefined, t145300, uint32_t(2)); });
}
// shop 41320
Value w9706(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63339 = c[0]; Value i_63340 = c[1]; Value B14_63341 = c[2]; Value T6_63342 = c[3]; 
Value P15_63343 = get(T6_63342, NM(892), SITE(87837)); Value c2_63344 = get(T6_63342, NM(1089), SITE(87838)); Value tile2_63345 = (truthy(double(i32(num(get(i_63340, NM(516), SITE(87839)))) & i32(1.0))) ? listed({Value(122.0), Value(63.0), Value(50.0)}) : listed({Value(214.0), Value(212.0), Value(202.0)}));
(void)({ const Value t145755 = B14_63341; ({ const Value t145756[] = {Value((-4.8)), Value(0.0), Value(9.6), Value(4.2), ({ const Value t145757[] = {G.CREAM3_1222}; call(P15_63343, undefined, t145757, uint32_t(1)); })}; invoke(t145755, NM(120), SITE(87840), t145756, uint32_t(5)); }); });
(void)({ const Value t145758 = B14_63341; ({ const Value t145759[] = {Value((-4.8)), Value(0.0), Value(9.6), Value(0.42), ({ const Value t145760[] = {tile2_63345}; call(P15_63343, undefined, t145760, uint32_t(1)); }), Value(false)}; invoke(t145758, NM(120), SITE(87841), t145759, uint32_t(6)); }); });
if (less(get(B14_63341, NM(302), SITE(87842)), Value(6.0), 1)) {
(void)({ const Value t145761 = B14_63341; ({ const Value t145762[] = {({ const Value t145765 = ({ const Value t145763 = global(NM(122), SITE(87843)); ({ const Value t145764[] = {made(SHAPE(6), {Value(23.0)}), Value(function(w9707, "", 2, {}, 2))}; invoke(t145763, NM(123), SITE(87844), t145764, uint32_t(2)); }); }); ({ const Value t145766[] = {listed({listed({listed({Value((-4.8)), Value(0.21)}), listed({Value(4.8), Value(0.21)})})})}; invoke(t145765, NM(358), SITE(87845), t145766, uint32_t(1)); }); }), Value(0.5), Value(0.35)}; invoke(t145761, NM(210), SITE(87846), t145762, uint32_t(3)); }); });
}
(void)({ const Value t145767 = T6_63342; ({ const Value t145768[] = {B14_63341}; invoke(t145767, NM(647), SITE(87847), t145768, uint32_t(1)); }); });
(void)({ const Value t145769 = B14_63341; ({ const Value t145770[] = {Value((-5.7)), Value(4.15), Value(11.1), Value(0.3), ({ const Value t145771[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_63343, undefined, t145771, uint32_t(1)); })}; invoke(t145769, NM(120), SITE(87848), t145770, uint32_t(5)); }); });
(void)({ const Value t145772 = B14_63341; ({ const Value t145773[] = {Value((-5.7)), Value(4.25), Value(11.1), Value(0.1), ({ const Value t145774[] = {K2_63339, T6_63342, c2_63344, Value(0.95)}; call(G.glow_1269, undefined, t145774, uint32_t(4)); }), Value(false)}; invoke(t145772, NM(120), SITE(87849), t145773, uint32_t(6)); }); });
(void)({ const Value t145775 = B14_63341; ({ const Value t145776[] = {Value((-4.8)), Value(2.78), Value(9.6), Value(0.12), ({ const Value t145777[] = {c2_63344}; call(P15_63343, undefined, t145777, uint32_t(1)); }), Value(false)}; invoke(t145775, NM(120), SITE(87850), t145776, uint32_t(6)); }); });
(void)({ const Value t145778 = B14_63341; ({ const Value t145779[] = {Value(4.8), Value(0.0), Value(8.4), Value(3.5), ({ const Value t145780[] = {G.CREAM3_1222}; call(P15_63343, undefined, t145780, uint32_t(1)); })}; invoke(t145778, NM(120), SITE(87851), t145779, uint32_t(5)); }); });
(void)({ const Value t145781 = B14_63341; ({ const Value t145782[] = {Value(4.6), Value(3.5), Value(8.8), Value(0.24), ({ const Value t145783[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_63343, undefined, t145783, uint32_t(1)); })}; invoke(t145781, NM(120), SITE(87852), t145782, uint32_t(5)); }); });
(void)({ const Value t145784 = B14_63341; ({ const Value t145785[] = {Value(4.8), Value(0.0), Value(8.4), Value(0.5), ({ const Value t145786[] = {tile2_63345}; call(P15_63343, undefined, t145786, uint32_t(1)); }), Value(false)}; invoke(t145784, NM(120), SITE(87853), t145785, uint32_t(6)); }); });
for (Walk t145787(listed({Value(5.4), Value(9.3)})); t145787.next();) { Value x_63348 = t145787.now();
{
(void)({ const Value t145788 = B14_63341; ({ const Value t145789[] = {x_63348, Value(0.0), Value(3.3), Value(2.95), ({ const Value t145790[] = {(less(x_63348, Value(9.0), 1) ? c2_63344 : listed({Value(54.0), Value(58.0), Value(60.0)}))}; call(P15_63343, undefined, t145790, uint32_t(1)); })}; invoke(t145788, NM(120), SITE(87854), t145789, uint32_t(5)); }); });
if (less(x_63348, Value(9.0), 1)) {
{
{ double u_63349 = 0.0;
for (; (u_63349 < 4.0); (u_63349 = (u_63349 + 1.0))) {
{ double v_63350 = 0.0;
for (; (v_63350 < 2.0); (v_63350 = (v_63350 + 1.0))) {
(void)({ const Value t145793 = B14_63341; ({ const Value t145794[] = {({ Value t145795 = add(x_63348, Value(0.14)); add(t145795, Value((u_63349 * 0.79))); }), Value((1.55 + (v_63350 * 0.66))), Value(0.64), Value(0.54), ({ const Value t145796 = K2_63339; ({ const Value t145797[] = {({ const Value t145798 = K2_63339; ({ const Value t145799[] = {({ const Value t145800[] = {G.GLASS3_1265}; call(P15_63343, undefined, t145800, uint32_t(1)); }), G.WARM5_1266, Value((0.5 * num(get(get(K2_63339, NM(207), SITE(87855)), NM(65), SITE(87856)))))}; invoke(t145798, NM(480), SITE(87857), t145799, uint32_t(3)); }); })}; invoke(t145796, NM(479), SITE(87858), t145797, uint32_t(1)); }); }), Value(false)}; invoke(t145793, NM(120), SITE(87859), t145794, uint32_t(6)); }); });
} }
} }
(void)({ const Value t145801 = B14_63341; ({ const Value t145802[] = {listed({listed({listed({add(x_63348, Value(1.65)), Value(0.0)}), listed({add(x_63348, Value(1.65)), Value(2.95)})})}), Value(0.9)}; invoke(t145801, NM(210), SITE(87860), t145802, uint32_t(2)); }); });
}
}
}
}
if (!truthy(get(T6_63342, NM(656), SITE(87861)))) {
{
Value q2_63351 = ({ const Value t145803[] = {({ Value t145804 = listed({listed({Value(126.0), Value(150.0), Value(146.0)}), listed({Value(168.0), Value(74.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}); element(t145804, Jmod(num(get(i_63340, NM(516), SITE(87862))), 3.0)); })}; call(P15_63343, undefined, t145803, uint32_t(1)); });
(void)({ const Value t145805 = B14_63341; ({ const Value t145806[] = {listed({listed({Value(6.0), Value(0.34)}), listed({Value(5.92), Value(0.8)}), listed({Value(6.15), Value(1.05)}), listed({Value(6.4), Value(1.5)}), listed({Value(6.8), Value(1.62)}), listed({Value(7.4), Value(1.62)}), listed({Value(7.8), Value(1.5)}), listed({Value(8.05), Value(1.05)}), listed({Value(8.28), Value(0.8)}), listed({Value(8.2), Value(0.34)})}), q2_63351}; invoke(t145805, NM(509), SITE(87863), t145806, uint32_t(2)); }); });
(void)({ const Value t145807 = B14_63341; ({ const Value t145808[] = {listed({listed({Value(6.5), Value(1.1)}), listed({Value(6.65), Value(1.45)}), listed({Value(7.55), Value(1.45)}), listed({Value(7.7), Value(1.1)})}), ({ const Value t145809[] = {listed({Value(70.0), Value(82.0), Value(88.0)})}; call(P15_63343, undefined, t145809, uint32_t(1)); })}; invoke(t145807, NM(509), SITE(87864), t145808, uint32_t(2)); }); });
for (Walk t145810(listed({Value(6.12), Value(7.82)})); t145810.next();) { Value x_63352 = t145810.now();
{
(void)({ const Value t145811 = B14_63341; ({ const Value t145812[] = {x_63352, Value(0.1), Value(0.3), Value(0.3), ({ const Value t145813[] = {listed({Value(34.0), Value(36.0), Value(38.0)})}; call(P15_63343, undefined, t145813, uint32_t(1)); }), Value(false)}; invoke(t145811, NM(120), SITE(87865), t145812, uint32_t(6)); }); });
(void)({ const Value t145814 = B14_63341; ({ const Value t145815[] = {add(x_63352, Value(0.02)), Value(0.78), Value(0.2), Value(0.13), ({ const Value t145816[] = {listed({Value(176.0), Value(50.0), Value(42.0)})}; call(P15_63343, undefined, t145816, uint32_t(1)); }), Value(false)}; invoke(t145814, NM(120), SITE(87866), t145815, uint32_t(6)); }); });
}
}
(void)({ const Value t145817 = B14_63341; ({ const Value t145818[] = {Value(6.75), Value(0.5), Value(0.7), Value(0.16), ({ const Value t145819[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P15_63343, undefined, t145819, uint32_t(1)); }), Value(false)}; invoke(t145817, NM(120), SITE(87867), t145818, uint32_t(6)); }); });
}
}
(void)({ const Value t145820[] = {K2_63339, B14_63341, T6_63342, TX(11670), Value(9.0), Value(3.02), Value(0.36), listed({Value(90.0), Value(84.0), Value(74.0)})}; call(G.word_1268, undefined, t145820, uint32_t(8)); });
(void)({ const Value t145821 = B14_63341; ({ const Value t145822[] = {Value((-6.9)), Value(0.0), Value(1.3), Value(0.55), ({ const Value t145823[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(P15_63343, undefined, t145823, uint32_t(1)); })}; invoke(t145821, NM(120), SITE(87868), t145822, uint32_t(5)); }); });
{ double e_63353 = 0.0;
for (; (e_63353 < 6.0); (e_63353 = (e_63353 + 1.0))) {
(void)({ const Value t145825 = B14_63341; ({ const Value t145826[] = {Value(((-6.75) + (e_63353 * 0.2))), Value((0.68 + (0.08 * double(i32(e_63353) & i32(1.0))))), Value(0.13), ({ const Value t145827[] = {(truthy(Jmod(e_63353, 3.0)) ? listed({Value(94.0), Value(122.0), Value(72.0)}) : listed({Value(196.0), Value(70.0), Value(62.0)}))}; call(P15_63343, undefined, t145827, uint32_t(1)); })}; invoke(t145825, NM(349), SITE(87869), t145826, uint32_t(4)); }); });
} }
(void)({ const Value t145828 = B14_63341; ({ const Value t145829[] = {Value((-8.1)), Value(0.0), Value(0.42), Value(1.25), ({ const Value t145830[] = {c2_63344}; call(P15_63343, undefined, t145830, uint32_t(1)); })}; invoke(t145828, NM(120), SITE(87870), t145829, uint32_t(5)); }); });
(void)({ const Value t145831 = B14_63341; ({ const Value t145832[] = {Value((-7.89)), Value(1.42), Value(0.24), ({ const Value t145833[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; call(P15_63343, undefined, t145833, uint32_t(1)); })}; invoke(t145831, NM(349), SITE(87871), t145832, uint32_t(4)); }); });
(void)({ const Value t145834 = B14_63341; ({ const Value t145835[] = {listed({listed({listed({Value((-7.7)), Value(0.9)}), listed({Value((-7.45)), Value(0.4)}), listed({Value((-7.7)), Value(0.25)})})}), Value(1.2), Value(0.8)}; invoke(t145834, NM(210), SITE(87872), t145835, uint32_t(3)); }); });
return undefined;
}
// function 41382
Value w9714(const Call& c) { (void)c;     Value q2_63382 = c[0]; 
return Value((num(q2_63382) * 0.55));
}
// function 41490
Value w9730(const Call& c) { (void)c;     Value x_63468 = c[0]; 
return ({ const Value t146202 = listed({Value(1.15), Value(1.6), Value(2.0), Value(2.45), Value(2.95), Value(3.4), Value(3.8)}); ({ const Value t146203[] = {Value(function(w9731, "", 2, {x_63468}, 2))}; invoke(t146202, NM(206), SITE(88070), t146203, uint32_t(1)); }); });
}
// rim4 42276
Value f9816(Value q2_63884, double d_63885, double n3_63871, Value c2_63859, Value X_63863, double w_63867, Value m3_63862, Value y_63864) { 
{ double e_63886 = 0.0;
for (; (e_63886 <= n3_63871); (e_63886 = (e_63886 + 1.0))) {
{
double u_63887 = (((((d_63885 > 0.0) ? e_63886 : (n3_63871 - e_63886)) / n3_63871) * 2.0) - 1.0);
(void)({ const Value t147288 = c2_63859; ({ const Value t147289[] = {add(X_63863, Value(((u_63887 * w_63867) * num(m3_63862)))), Value((num(y_63864) - (num(({ const Value t147290[] = {Value(u_63887)}; call(q2_63884, undefined, t147290, uint32_t(1)); })) * num(m3_63862))))}; invoke(t147288, NM(276), SITE(88810), t147289, uint32_t(2)); }); });
}
} }
return undefined;
}
// snowman 42902
Value w9847(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64114 = c[0]; Value q2_64115 = c[1]; Value T6_64116 = c[2]; 
const Value t147951 = K2_64114; needObject(t147951); Value c2_64117 = get(t147951, NM(186), SITE(89311)); Value css12_64118 = get(t147951, NM(479), SITE(89312)); Value L5_64119 = get(t147951, NM(207), SITE(89313)); const Value t147952 = T6_64116; needObject(t147952); Value x_64120 = get(t147952, NM(7), SITE(89314)); Value y_64121 = get(t147952, NM(8), SITE(89315)); Value m3_64122 = get(t147952, NM(302), SITE(89316));
(void)({ const Value t147953 = T6_64116; ({ const Value t147954[] = {x_64120, y_64121, Value(0.7)}; invoke(t147953, NM(239), SITE(89317), t147954, uint32_t(3)); }); });
(void)({ const Value t147958 = ({ const Value t147955[] = {({ const Value t147956 = K2_64114; ({ const Value t147957[] = {get(L5_64119, NM(104), SITE(89318)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.22 + (0.7 * num(get(L5_64119, NM(502), SITE(89319))))))}; invoke(t147956, NM(480), SITE(89320), t147957, uint32_t(3)); }); })}; call(css12_64118, undefined, t147955, uint32_t(1)); }); set(c2_64117, NM(27), t147958, SITE(89321)); t147958; });
(void)({ const Value t147959 = get(T6_64116, NM(190), SITE(89322)); set(c2_64117, NM(289), t147959, SITE(89323)); t147959; });
(void)({ const double t147960 = 0.9; set(c2_64117, NM(290), Value(t147960), SITE(89324)); t147960; });
for (Walk t147961(listed({listed({Value(0.5), Value(0.55)}), listed({Value(1.25), Value(0.4)}), listed({Value(1.82), Value(0.27)})})); t147961.next();) { const Value t147962 = listOf(t147961.now()); Value b_64123 = element(t147962, 0.0); Value r4_64124 = element(t147962, 1.0);
{
(void)({ const Value t147963 = c2_64117; invoke(t147963, NM(119), SITE(89325), nullptr, uint32_t(0)); });
(void)({ const Value t147964 = c2_64117; ({ const Value t147965[] = {x_64120, Value((num(y_64121) - (num(b_64123) * num(m3_64122)))), Value((num(r4_64124) * num(m3_64122))), Value(0.0), Value(G.TAU11_1281)}; invoke(t147964, NM(275), SITE(89326), t147965, uint32_t(5)); }); });
(void)({ const Value t147966 = c2_64117; invoke(t147966, NM(204), SITE(89327), nullptr, uint32_t(0)); });
(void)({ const Value t147967 = c2_64117; invoke(t147967, NM(291), SITE(89328), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t147970 = ({ const Value t147968 = T6_64116; ({ const Value t147969[] = {listed({Value(220.0), Value(116.0), Value(40.0)})}; invoke(t147968, NM(204), SITE(89329), t147969, uint32_t(1)); }); }); set(c2_64117, NM(27), t147970, SITE(89330)); t147970; });
(void)({ const Value t147971 = c2_64117; invoke(t147971, NM(119), SITE(89331), nullptr, uint32_t(0)); });
(void)({ const Value t147972 = c2_64117; ({ const Value t147973[] = {x_64120, Value((num(y_64121) - (1.86 * num(m3_64122))))}; invoke(t147972, NM(326), SITE(89332), t147973, uint32_t(2)); }); });
(void)({ const Value t147974 = c2_64117; ({ const Value t147975[] = {add(x_64120, Value((0.38 * num(m3_64122)))), Value((num(y_64121) - (1.8 * num(m3_64122))))}; invoke(t147974, NM(276), SITE(89333), t147975, uint32_t(2)); }); });
(void)({ const Value t147976 = c2_64117; ({ const Value t147977[] = {x_64120, Value((num(y_64121) - (1.77 * num(m3_64122))))}; invoke(t147976, NM(276), SITE(89334), t147977, uint32_t(2)); }); });
(void)({ const Value t147978 = c2_64117; invoke(t147978, NM(204), SITE(89335), nullptr, uint32_t(0)); });
(void)({ const Value t147979 = TX(728); set(c2_64117, NM(27), t147979, SITE(89336)); t147979; });
(void)({ const Value t147980 = c2_64117; ({ const Value t147981[] = {Value((num(x_64120) - (0.28 * num(m3_64122)))), Value((num(y_64121) - (2.14 * num(m3_64122)))), Value((0.56 * num(m3_64122))), Value((0.08 * num(m3_64122)))}; invoke(t147980, NM(46), SITE(89337), t147981, uint32_t(4)); }); });
(void)({ const Value t147982 = c2_64117; ({ const Value t147983[] = {Value((num(x_64120) - (0.2 * num(m3_64122)))), Value((num(y_64121) - (2.5 * num(m3_64122)))), Value((0.4 * num(m3_64122))), Value((0.38 * num(m3_64122)))}; invoke(t147982, NM(46), SITE(89338), t147983, uint32_t(4)); }); });
for (Walk t147984(listed({Value(1.15), Value(1.38)})); t147984.next();) { Value b_64125 = t147984.now();
(void)({ const Value t147985 = c2_64117; ({ const Value t147986[] = {add(x_64120, Value((0.02 * num(m3_64122)))), Value((num(y_64121) - (num(b_64125) * num(m3_64122)))), Value(1.5), Value(1.5)}; invoke(t147985, NM(46), SITE(89339), t147986, uint32_t(4)); }); });
}
if (less(get(get(K2_64114, NM(207), SITE(89340)), NM(577), SITE(89341)), Value((-2.0)), 1)) {
{
(void)({ const Value t147987 = K2_64114; ({ const Value t147988[] = {add(get(q2_64115, NM(103), SITE(89342)), Value(1.6)), get(q2_64115, NM(522), SITE(89343)), ({ const Value t147989[] = {K2_64114, get(q2_64115, NM(532), SITE(89344)), made(SHAPE(124), {TX(1080), Value((-1.0))})}; call(G.kid_1299, undefined, t147989, uint32_t(3)); })}; invoke(t147987, NM(579), SITE(89345), t147988, uint32_t(3)); }); });
(void)({ const Value t147990 = K2_64114; ({ const Value t147991[] = {Value((num(get(q2_64115, NM(103), SITE(89346))) - 1.5)), get(q2_64115, NM(522), SITE(89347)), ({ const Value t147992[] = {K2_64114, add(get(q2_64115, NM(532), SITE(89348)), Value(1.0)), made(SHAPE(124), {TX(1417), Value(1.0)})}; call(G.kid_1299, undefined, t147992, uint32_t(3)); })}; invoke(t147990, NM(579), SITE(89349), t147991, uint32_t(3)); }); });
}
}
return undefined;
}
// forester 43245
Value w9865(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64268 = c[0]; Value q2_64269 = c[1]; Value T6_64270 = c[2]; 
(void)({ const Value t148585 = G.littles2_1300; ({ const Value t148586[] = {K2_64268, q2_64269, T6_64270}; invoke(t148585, NM(2923), SITE(89798), t148586, uint32_t(3)); }); });
const Value t148587 = K2_64268; needObject(t148587); Value c2_64271 = get(t148587, NM(186), SITE(89799)); const Value t148588 = T6_64270; needObject(t148588); Value m3_64272 = get(t148588, NM(302), SITE(89800));
{ double j_64273 = 0.0;
for (; (j_64273 < 4.0); (j_64273 = (j_64273 + 1.0))) {
{
const Value t148593 = listOf(({ const Value t148590 = T6_64270; ({ const Value t148591[] = {({ Value t148592 = add(get(q2_64269, NM(103), SITE(89801)), Value(5.0)); add(t148592, Value((Jmod(j_64273, 3.0) * 0.2))); })}; invoke(t148590, NM(81), SITE(89802), t148591, uint32_t(1)); }); })); Value x_64274 = element(t148593, 0.0); Value y_64275 = element(t148593, 1.0);
(void)({ const Value t148596 = ({ const Value t148594 = T6_64270; ({ const Value t148595[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t148594, NM(204), SITE(89803), t148595, uint32_t(1)); }); }); set(c2_64271, NM(289), t148596, SITE(89804)); t148596; });
(void)({ const double t148597 = Jmax(1.4, (0.34 * num(m3_64272))); set(c2_64271, NM(290), Value(t148597), SITE(89805)); t148597; });
(void)({ const Value t148598 = c2_64271; invoke(t148598, NM(119), SITE(89806), nullptr, uint32_t(0)); });
(void)({ const Value t148599 = c2_64271; ({ const Value t148600[] = {x_64274, Value((num(y_64275) - ((0.2 + (j_64273 * 0.34)) * num(m3_64272))))}; invoke(t148599, NM(326), SITE(89807), t148600, uint32_t(2)); }); });
(void)({ const Value t148601 = c2_64271; ({ const Value t148602[] = {add(x_64274, Value((6.0 * num(m3_64272)))), Value((num(y_64275) - ((0.2 + (j_64273 * 0.34)) * num(m3_64272))))}; invoke(t148601, NM(276), SITE(89808), t148602, uint32_t(2)); }); });
(void)({ const Value t148603 = c2_64271; invoke(t148603, NM(291), SITE(89809), nullptr, uint32_t(0)); });
(void)({ const Value t148606 = ({ const Value t148604 = T6_64270; ({ const Value t148605[] = {listed({Value(190.0), Value(152.0), Value(108.0)})}; invoke(t148604, NM(204), SITE(89810), t148605, uint32_t(1)); }); }); set(c2_64271, NM(27), t148606, SITE(89811)); t148606; });
(void)({ const Value t148607 = get(T6_64270, NM(190), SITE(89812)); set(c2_64271, NM(289), t148607, SITE(89813)); t148607; });
(void)({ const double t148608 = 0.6; set(c2_64271, NM(290), Value(t148608), SITE(89814)); t148608; });
(void)({ const Value t148609 = c2_64271; invoke(t148609, NM(119), SITE(89815), nullptr, uint32_t(0)); });
(void)({ const Value t148610 = c2_64271; ({ const Value t148611[] = {x_64274, Value((num(y_64275) - ((0.2 + (j_64273 * 0.34)) * num(m3_64272)))), Value((0.1 * num(m3_64272))), Value((0.17 * num(m3_64272))), Value(0.0), Value(0.0), Value(G.TAU11_1281)}; invoke(t148610, NM(324), SITE(89816), t148611, uint32_t(7)); }); });
(void)({ const Value t148612 = c2_64271; invoke(t148612, NM(204), SITE(89817), nullptr, uint32_t(0)); });
(void)({ const Value t148613 = c2_64271; invoke(t148613, NM(291), SITE(89818), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t148614 = K2_64268; ({ const Value t148615[] = {add(get(q2_64269, NM(103), SITE(89819)), Value(4.2)), get(q2_64269, NM(522), SITE(89820)), made(SHAPE(1541), {TX(11719), TX(11720), Value(1.0), TX(11721), TX(1080), Value(1.0)})}; invoke(t148614, NM(579), SITE(89821), t148615, uint32_t(3)); }); });
return undefined;
}
// dockAt 48281
Value w10183(const Call& c) { Globals& G = *now_; (void)c;     Value i_66186 = c[0]; Value n3_66187 = c[1]; 
return ({ Value t153650 = get(i_66186, NM(103), SITE(92941)); add(t153650, Value(({ double t153649 = (num(n3_66187) - ((num(get(G.STOP_1423, NM(1099), SITE(92942))) - 1.0) / 2.0)); (t153649 * num(get(G.STOP_1423, NM(359), SITE(92943)))); }))); });
}
// function 48622
Value w10203(const Call& c) { (void)c;     Value R6_66244 = c[0]; 
return Value((equal(get(R6_66244, NM(1641), SITE(93022)), TX(2140)) ? 1.0 : 0.0));
}
// wet 48786
Value w10218(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66289 = c[0]; Value side8_66290 = c[1]; Value t153797 = c[2]; if (t153797.undef()) t153797 = Value(54.0); Value z_66291 = t153797; 
if (less(side8_66290, Value(0.0), 1)) {
return Value(false);
}
Value w_66292 = get(self, NM(4), SITE(93061)); Value l_66293 = get(self, NM(104), SITE(93062)); const Value t153800 = listOf(({ const Value t153798 = w_66292; ({ const Value t153799[] = {X_66289}; invoke(t153798, NM(658), SITE(93063), t153799, uint32_t(1)); }); })); Value a2_66294 = element(t153800, 0.0); Value b_66295 = element(t153800, 1.0); Value t_66296 = element(t153800, 2.0); Value A3_66297 = element(get(l_66293, NM(619), SITE(93064)), a2_66294); Value B14_66298 = element(get(l_66293, NM(619), SITE(93065)), b_66295); Value h4_66299 = ({ const Value t153801 = l_66293; ({ const Value t153802[] = {X_66289, z_66291}; invoke(t153801, NM(81), SITE(93066), t153802, uint32_t(2)); }); }); Value rv_66300 = ({ const Value t153803 = get(A3_66297, NM(676), SITE(93067)); truthy(t153803) ? t153803 : get(B14_66298, NM(676), SITE(93068)); });
return Value(!!truthy(({ const Value t153812 = ({ const Value t153806 = ({ const Value t153804 = rv_66300; !truthy(t153804) ? t153804 : Value(less(h4_66299, get(rv_66300, NM(677), SITE(93069)), 0)); }); truthy(t153806) ? t153806 : Value((less(({ double t153805 = (truthy(get(A3_66297, NM(699), SITE(93070))) ? (1.0 - num(t_66296)) : 0.0); add(Value(t153805), (truthy(get(B14_66298, NM(699), SITE(93071))) ? t_66296 : Value(0.0))); }), Value(0.4), 1) && less(h4_66299, Value(0.2), 0))); }); truthy(t153812) ? t153812 : ({ Value t153808; t153808 = ({ const Value t153809 = get(l_66293, NM(561), SITE(93072)); const Value t153810 = get(t153809, NM(729), SITE(93073)); if (t153810.none()) goto L153807; ({ const Value t153811[] = {X_66289, z_66291}; call(t153810, t153809, t153811, uint32_t(2)); }); }); L153807: t153808; }); })));
}
// edge 49710
Value w10321(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66823 = c[0]; 
return ({ const Value t154875 = self; ({ const Value t154876[] = {get(get(self, NM(81), SITE(93759)), NM(556), SITE(93760)), X_66823}; invoke(t154875, NM(2954), SITE(93761), t154876, uint32_t(2)); }); });
}
// at4 50278
Value w10378(const Call& c) { (void)c;     Value C7_67147 = c[0]; Value u_67148 = c[1]; 
const Value t155325 = listOf(get(C7_67147, NM(186), SITE(94082))); Value c42_67149 = element(t155325, 0.0); Value c5_67150 = element(t155325, 1.0); Value c6_67151 = element(t155325, 2.0); Value c7_67152 = element(t155325, 3.0); Value T6_67153 = get(C7_67147, NM(807), SITE(94083));
return listed({Value((num(u_67148) * num(({ Value t155328 = get(C7_67147, NM(296), SITE(94084)); add(t155328, Value((num(u_67148) * ({ double t155327 = (num(get(C7_67147, NM(60), SITE(94085))) / 2.0); (t155327 + (num(u_67148) * ({ double t155326 = (num(get(C7_67147, NM(580), SITE(94086))) / 6.0); (t155326 + (num(u_67148) * num(add(c42_67149, Value((num(u_67148) * num(add(c5_67150, Value((num(u_67148) * num(add(c6_67151, Value((num(u_67148) * num(c7_67152))))))))))))))); }))); })))); })))), Value((num(({ Value t155334 = get(C7_67147, NM(296), SITE(94087)); add(t155334, Value((num(u_67148) * num(({ Value t155333 = get(C7_67147, NM(60), SITE(94088)); add(t155333, Value((num(u_67148) * ({ double t155332 = (num(get(C7_67147, NM(580), SITE(94089))) / 2.0); (t155332 + (num(u_67148) * ({ double t155331 = (4.0 * num(c42_67149)); (t155331 + (num(u_67148) * ({ double t155330 = (5.0 * num(c5_67150)); (t155330 + (num(u_67148) * ({ double t155329 = (6.0 * num(c6_67151)); (t155329 + ((num(u_67148) * 7.0) * num(c7_67152))); }))); }))); }))); })))); }))))); })) / num(T6_67153))), Value(((num(({ Value t155339 = get(C7_67147, NM(60), SITE(94090)); add(t155339, Value((num(u_67148) * num(({ Value t155338 = get(C7_67147, NM(580), SITE(94091)); add(t155338, Value((num(u_67148) * ({ double t155337 = (12.0 * num(c42_67149)); (t155337 + (num(u_67148) * ({ double t155336 = (20.0 * num(c5_67150)); (t155336 + (num(u_67148) * ({ double t155335 = (30.0 * num(c6_67151)); (t155335 + ((num(u_67148) * 42.0) * num(c7_67152))); }))); }))); })))); }))))); })) / num(T6_67153)) / num(T6_67153))), Value((((num(({ Value t155343 = get(C7_67147, NM(580), SITE(94092)); add(t155343, Value((num(u_67148) * ({ double t155342 = (24.0 * num(c42_67149)); (t155342 + (num(u_67148) * ({ double t155341 = (60.0 * num(c5_67150)); (t155341 + (num(u_67148) * ({ double t155340 = (120.0 * num(c6_67151)); (t155340 + ((num(u_67148) * 210.0) * num(c7_67152))); }))); }))); })))); })) / num(T6_67153)) / num(T6_67153)) / num(T6_67153)))});
}
// function 50746
Value w10418(const Call& c) { (void)c;   const Value n3_67237 = c.fn->held_()[0];  Value i_67238 = c[0]; 
return Value(equal(Value(Jmod(num(i_67238), 3.0)), n3_67237));
}
// function 50762
Value w10420(const Call& c) { (void)c;     Value i_67244 = c[0]; 
return glue({TX(89), Value(((-10.7) + (num(i_67244) * 1.36))), TX(11815)});
}
// tree 50890
Value w10436(const Call& c) { (void)c;     Value c2_67280 = c[0]; Value a2_67281 = c[1]; Value b_67282 = c[2]; Value y_67283 = c[3]; 
double A3_67284 = (num(a2_67281) - 0.5); Value B14_67285 = add(b_67282, Value(0.45)); double n3_67286 = 7.0; double w_67287 = (num(B14_67285) - A3_67284);
(void)({ const Value t155593 = c2_67280; ({ const Value t155594[] = {B14_67285, add(y_67283, Value(0.1))}; invoke(t155593, NM(326), SITE(94219), t155594, uint32_t(2)); }); });
(void)({ const Value t155595 = c2_67280; ({ const Value t155596[] = {B14_67285, add(y_67283, Value(0.24))}; invoke(t155595, NM(276), SITE(94220), t155596, uint32_t(2)); }); });
{ double i_67288 = 0.0;
for (; (i_67288 < n3_67286); (i_67288 = (i_67288 + 1.0))) {
{
double x_67289 = ({ double t155598 = (num(B14_67285) - 0.12); (t155598 - ((i_67288 * w_67287) / n3_67286)); }); double t_67290 = (0.3 * (1.0 - (i_67288 / n3_67286)));
(void)({ const Value t155599 = c2_67280; ({ const Value t155600[] = {Value(x_67289), add(add(y_67283, Value(0.22)), Value(t_67290))}; invoke(t155599, NM(276), SITE(94221), t155600, uint32_t(2)); }); });
(void)({ const Value t155601 = c2_67280; ({ const Value t155602[] = {Value((x_67289 - ((w_67287 / n3_67286) * 0.5))), add(add(y_67283, Value(0.2)), Value((t_67290 * 0.62)))}; invoke(t155601, NM(276), SITE(94222), t155602, uint32_t(2)); }); });
}
} }
(void)({ const Value t155603 = c2_67280; ({ const Value t155604[] = {Value((A3_67284 - 0.1)), add(y_67283, Value(0.16))}; invoke(t155603, NM(276), SITE(94223), t155604, uint32_t(2)); }); });
(void)({ const Value t155605 = c2_67280; ({ const Value t155606[] = {Value((num(B14_67285) - 0.1)), add(y_67283, Value(0.04))}; invoke(t155605, NM(276), SITE(94224), t155606, uint32_t(2)); }); });
(void)({ const Value t155607 = c2_67280; invoke(t155607, NM(277), SITE(94225), nullptr, uint32_t(0)); });
return Value(true);
}
// step 51922
Value w10490(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67442 = c[0]; Value s2_67443 = c[1]; Value v_67444 = c[2]; Value here3_67445 = c[3]; Value st6_67446 = c[4]; 
Value T6_67447 = get(self, NM(807), SITE(94670)); Value Q6_67448 = get(T6_67447, NM(807), SITE(94671)); bool off3_67449 = !!truthy(get(st6_67446, NM(442), SITE(94672)));
(void)({ const Value t156031 = self; const Value t156033 = get(t156031, NM(808), SITE(94673)); const Value t156034 = add(t156033, Value(({ double t156036 = ({ double t156035 = ((equal(get(self, NM(2996), SITE(94675)), null) || less(dt_67442, Value(0.0), 2)) ? 0.0 : ((num(v_67444) - num(get(self, NM(2996), SITE(94674)))) / num(dt_67442))); (t156035 - num(get(self, NM(808), SITE(94676)))); }); (t156036 * Jmin(1.0, (num(dt_67442) * 3.0))); }))); set(t156031, NM(808), t156034, SITE(94677)); t156034; });
(void)({ const Value t156037 = v_67444; set(self, NM(2996), t156037, SITE(94678)); t156037; });
if (!truthy(get(T6_67447, NM(1141), SITE(94679)))) {
return undefined;
}
bool drives_67450 = (less(v_67444, Value(12.0), 1) && !off3_67449); bool open11_67451 = equal(get(here3_67445, NM(708), SITE(94680)), Value(0.0));
for (Walk t156038(listed({TX(761), TX(763), TX(762), TX(765)})); t156038.next();) { Value k_67452 = t156038.now();
{
Value q2_67453 = element(Q6_67448, k_67452);
if (!truthy(q2_67453)) {
continue;
}
(void)({ const Value t156040 = get(self, NM(2989), SITE(94681)); const Value t156041 = k_67452; Value t156039 = element(t156040, t156041); if (t156039.none()) { t156039 = ({ const Value t156042 = self; ({ const Value t156043[] = {made(SHAPE(1628), {get(q2_67453, NM(529), SITE(94682)), Value(0.0)})}; invoke(t156042, NM(859), SITE(94683), t156043, uint32_t(1)); }); }); put(t156040, t156041, t156039); } t156039; });
if (truthy(({ const bool t156045 = (drives_67450 && (!equal(k_67452, TX(761)) || open11_67451)); !t156045 ? Value(t156045) : ({ const bool t156044 = !equal(k_67452, TX(763)); t156044 ? Value(t156044) : get(T6_67447, NM(346), SITE(94684)); }); }))) {
(void)({ const Value t156046 = get(self, NM(2989), SITE(94685)); const Value t156047 = k_67452; const Value t156048 = element(t156046, t156047); const double t156049 = (num(t156048) - num(dt_67442)); put(t156046, t156047, Value(t156049)); t156049; });
}
}
}
if ((drives_67450 && (({ const double t156051 = (num(({ const Value t156050 = get(self, NM(256), SITE(94686)); !t156050.none() ? t156050 : Value(0.0); })) - num(dt_67442)); set(self, NM(256), Value(t156051), SITE(94687)); t156051; }) < 0.0))) {
{
(void)({ const double t156052 = 2.0; set(self, NM(256), Value(t156052), SITE(94688)); t156052; });
bool calm2_67454 = ((!truthy(get(self, NM(2993), SITE(94689))) && !truthy(get(self, NM(2217), SITE(94690)))) && !truthy(get(self, NM(654), SITE(94691))));
for (Walk t156053(listed({TX(765), TX(763), TX(761), TX(762)})); t156053.next();) { Value k_67455 = t156053.now();
if (truthy(({ const Value t156058 = ({ const Value t156055 = ({ const Value t156054 = element(Q6_67448, k_67455); !truthy(t156054) ? t156054 : Value(less(element(get(self, NM(2989), SITE(94692)), k_67455), Value(0.0), 0)); }); !truthy(t156055) ? t156055 : Value((equal(k_67455, TX(765)) ? calm2_67454 : !truthy(get(self, NM(2993), SITE(94693))))); }); !truthy(t156058) ? t156058 : ({ const Value t156056 = self; ({ const Value t156057[] = {s2_67443, v_67444, here3_67445, k_67455}; invoke(t156056, NM(2261), SITE(94694), t156057, uint32_t(4)); }); }); }))) {
{
if (truthy((equal(k_67455, TX(765)) ? ({ const Value t156059 = self; ({ const Value t156060[] = {s2_67443, v_67444, here3_67445, st6_67446}; invoke(t156059, NM(2997), SITE(94695), t156060, uint32_t(4)); }); }) : ({ const Value t156061 = self; ({ const Value t156062[] = {k_67455, s2_67443, v_67444, here3_67445, st6_67446}; invoke(t156061, NM(2539), SITE(94696), t156062, uint32_t(5)); }); })))) {
(void)({ Value t156066 = get(self, NM(2989), SITE(94698)); ({ const Value t156065 = ({ const Value t156063 = self; ({ const Value t156064[] = {element(Q6_67448, k_67455)}; invoke(t156063, NM(859), SITE(94697), t156064, uint32_t(1)); }); }); put(t156066, k_67455, t156065); t156065; }); });
}
break;
}
}
}
}
}
(void)({ const Value t156067 = self; ({ const Value t156068[] = {dt_67442, s2_67443, v_67444, here3_67445, Value(off3_67449)}; invoke(t156067, NM(432), SITE(94699), t156068, uint32_t(5)); }); });
if (truthy(get(self, NM(2993), SITE(94700)))) {
(void)({ const Value t156069 = self; ({ const Value t156070[] = {dt_67442, s2_67443, v_67444}; invoke(t156069, NM(563), SITE(94701), t156070, uint32_t(3)); }); });
}
(void)({ const bool t156074 = (!truthy(get(T6_67447, NM(346), SITE(94702))) && less(({ Value t156072; t156072 = ({ const Value t156073 = get(self, NM(2993), SITE(94703)); if (t156073.none()) goto L156071; get(t156073, NM(370), SITE(94704)); }); L156071: t156072; }), Value(0.0), 0)); set(self, NM(2595), Value(t156074), SITE(94705)); t156074; });
if (truthy(get(self, NM(2217), SITE(94706)))) {
(void)({ const Value t156075 = self; ({ const Value t156076[] = {s2_67443, st6_67446}; invoke(t156075, NM(101), SITE(94707), t156076, uint32_t(2)); }); });
}
(void)({ const Value t156080 = ({ const bool t156079 = !truthy(get(T6_67447, NM(346), SITE(94708))); !t156079 ? Value(t156079) : ({ const Value t156077 = get(T6_67447, NM(117), SITE(94709)); ({ const Value t156078[] = {Value(function(w10491, "", 1, {s2_67443}, 2))}; invoke(t156077, NM(73), SITE(94710), t156078, uint32_t(1)); }); }); }); set(self, NM(2995), t156080, SITE(94711)); t156080; });
return undefined;
}
// function 52181
Value w10515(const Call& c) { (void)c;   Box* x_67590 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_67596 = c[0]; 
return ({ const Value t156481 = ({ const Value t156478 = ({ const Value t156475 = listed({TX(54), TX(592), TX(61), TX(594), TX(369), TX(55), TX(595), TX(486)}); ({ const Value t156476[] = {get(i_67596, NM(83), SITE(95124))}; invoke(t156475, NM(443), SITE(95125), t156476, uint32_t(1)); }); }); !truthy(t156478) ? t156478 : Value(({ Value t156477 = get(i_67596, NM(103), SITE(95126)); less(t156477, add(x_67590->v, Value(330.0)), 0); })); }); !truthy(t156481) ? t156481 : Value(({ Value t156480 = ({ const Value t156479 = get(i_67596, NM(101), SITE(95127)); !t156479.none() ? t156479 : get(i_67596, NM(103), SITE(95128)); }); less(t156480, Value((num(x_67590->v) - 330.0)), 1); })); });
}
// lat 52286
Value w10538(const Call& c) { Globals& G = *now_; (void)c;     Value d_67667 = c[0]; Value u_67668 = c[1]; 
return Value(({ double t156669 = ({ Value t156665 = ({ const Value t156663[] = {d_67667}; call(G.slip_1428, undefined, t156663, uint32_t(1)); }); (num(t156665) * num(({ const Value t156664[] = {u_67668, get(G.STOP_1423, NM(442), SITE(95296))}; call(G.min2_1738, undefined, t156664, uint32_t(2)); }))); }); (t156669 + ({ Value t156668 = ({ const Value t156666[] = {Value(0.0), Value((num(u_67668) - num(get(G.STOP_1423, NM(442), SITE(95297)))))}; call(G.max2_1739, undefined, t156666, uint32_t(2)); }); (num(t156668) * num(({ const Value t156667[] = {d_67667}; call(G.beside2_1750, undefined, t156667, uint32_t(1)); }))); })); }));
}
// word 53131
Value w10618(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_68023 = get(self, NM(807), SITE(96244));
return (((({ Value t157562 = get(T6_68023, NM(507), SITE(96245)); (num(t157562) - num(get(self, NM(1507), SITE(96246)))); }) < 1.6) && ({ Value t157563 = get(T6_68023, NM(507), SITE(96247)); less(t157563, get(self, NM(1507), SITE(96248)), 3); })) ? listed({TX(11842), TX(5299)}) : null);
}
// constructor 53291
Value w10630(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_68114 = c[0]; 
(void)({ const Value t157787 = T6_68114; set(self, NM(807), t157787, SITE(96503)); t157787; });
(void)({ const double t157788 = 1.0; set(self, NM(183), Value(t157788), SITE(96504)); t157788; });
(void)({ const double t157789 = 0.95; set(self, NM(1892), Value(t157789), SITE(96505)); t157789; });
(void)({ const double t157790 = 0.0; set(self, NM(1005), Value(t157790), SITE(96506)); t157790; });
return self;
}
// test 53384
Value w10644(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68181 = c[0]; Value z0_68182 = c[1]; Value z_68183 = c[2]; Value h4_68184 = c[3]; Value list5_68185 = c[4]; Value gap3_68186 = c[5]; 
double slack_68187 = 99.0; double first4_68188 = 0.0;
Value us_68189 = ({ const Value t157900 = list5_68185; ({ const Value t157901[] = {Value(function(w10645, "", 1, {self}, 2))}; invoke(t157900, NM(208), SITE(96590), t157901, uint32_t(1)); }); }); Value back6_68190 = (({ Value t157908 = ({ Value t157906; t157906 = ({ const Value t157907 = us_68189; if (t157907.none()) goto L157905; get(t157907, NM(101), SITE(96593)); }); L157905: t157906; }); equal(t157908, ({ 0.0; undefined; })); }) ? Value(99.0) : add(({ Value t157904 = get(us_68189, NM(101), SITE(96591)); add(t157904, ({ const Value t157902 = self; ({ const Value t157903[] = {o_68181, Value((num(z_68183) - num(z0_68182)))}; invoke(t157902, NM(2758), SITE(96592), t157903, uint32_t(2)); }); })); }), Value(0.45)));
for (Walk t157909(list5_68185); t157909.next();) { Value e_68192 = t157909.now();
{
if ((!equal(e_68192, us_68189) && less(get(e_68192, NM(1246), SITE(96594)), back6_68190, 1))) {
continue;
}
bool free4_68193 = (({ double t157910 = (num(z_68183) - num(h4_68184)); (t157910 >= (num(add(get(e_68192, NM(129), SITE(96595)), gap3_68186)) - 0.01)); }) || ({ Value t157911 = add(z_68183, h4_68184); less(t157911, Value(((num(get(e_68192, NM(60), SITE(96596))) - num(gap3_68186)) + 0.01)), 2); })); bool up6_68194 = less(z_68183, Value((num(({ Value t157912 = get(e_68192, NM(60), SITE(96597)); add(t157912, get(e_68192, NM(129), SITE(96598))); })) / 2.0)), 1); double d_68195 = (up6_68194 ? (num(add(add(get(e_68192, NM(129), SITE(96599)), h4_68184), Value(0.05))) - num(z0_68182)) : (num(z0_68182) - ((num(get(e_68192, NM(60), SITE(96600))) - num(h4_68184)) - 0.05)));
if ((free4_68193 && (d_68195 <= 0.0))) {
continue;
}
if (free4_68193) {
{
double s2_68197 = ({ double t157917 = ({ Value t157915 = get(e_68192, NM(1246), SITE(96601)); (num(t157915) - num(({ const Value t157913 = self; ({ const Value t157914[] = {o_68181, Value(d_68195), Value((num(z_68183) - num(z0_68182)))}; invoke(t157913, NM(3036), SITE(96602), t157914, uint32_t(3)); }); }))); }); (t157917 - num(({ const Value t157916[] = {o_68181}; call(G.tailOf_1792, undefined, t157916, uint32_t(1)); }))); });
if ((s2_68197 >= 0.0)) {
{
if ((s2_68197 < slack_68187)) {
(void)(slack_68187 = s2_68197);
}
continue;
}
}
}
}
if (equal(e_68192, us_68189)) {
return null;
}
double into2_68196 = (less(z_68183, z0_68182, 1) ? (((num(get(e_68192, NM(60), SITE(96603))) - num(h4_68184)) - 0.1) - num(z0_68182)) : (((num(z0_68182) - num(get(e_68192, NM(129), SITE(96604)))) - num(h4_68184)) - 0.1));
if ((into2_68196 <= 0.0)) {
return null;
}
(void)(first4_68188 = ({ double t157921 = first4_68188; Jmax(t157921, (({ Value t157920 = add(get(e_68192, NM(1247), SITE(96605)), Value(0.05)); (num(t157920) - num(({ const Value t157918 = self; ({ const Value t157919[] = {o_68181, Value(into2_68196), Value((num(z_68183) - num(z0_68182)))}; invoke(t157918, NM(3036), SITE(96606), t157919, uint32_t(3)); }); }))); }) + 0.06)); }));
}
}
(void)({ const double t157922 = first4_68188; set(self, NM(177), Value(t157922), SITE(96607)); t157922; });
return (((slack_68187 < 0.0) || ({ double t157923 = first4_68188; (t157923 > slack_68187); })) ? null : Value(slack_68187));
}
// m3 53519
Value w10662(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value r4_68294 = c.fn->held_()[0]; const Value o_68284 = c.fn->held_()[1]; const Value h4_68296 = c.fn->held_()[2];  Value k_68303 = c[0]; 
return made(SHAPE(1659), {Value(({ double t158125 = (num(get(r4_68294, NM(522), SITE(96773))) - num(k_68303)); Jmin(t158125, (num(({ const Value t158123 = self; ({ const Value t158124[] = {o_68284}; invoke(t158123, NM(522), SITE(96774), t158124, uint32_t(1)); }); })) - num(h4_68296))); })), Value(({ Value t158128 = add(get(r4_68294, NM(522), SITE(96775)), k_68303); Jmax(num(t158128), num(add(({ const Value t158126 = self; ({ const Value t158127[] = {o_68284}; invoke(t158126, NM(522), SITE(96776), t158127, uint32_t(1)); }); }), h4_68296))); }))});
}
// near 53958
Value w10697(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68496 = c[0]; 
return Value(({ Value t158654 = add(({ Value t158653 = ({ const Value t158651[] = {o_68496}; call(G.halfOf_1802, undefined, t158651, uint32_t(1)); }); add(t158653, ({ const Value t158652[] = {get(self, NM(807), SITE(97300))}; call(G.halfOf_1802, undefined, t158652, uint32_t(1)); })); }), Value(0.2)); (num(t158654) / G.LANE_288); }));
}
// function 54429
Value w10725(const Call& c) { (void)c;   const Value s2_68700 = c.fn->held_()[0]; const Value me_68705 = c.fn->held_()[1];  Value o_68738 = c[0]; 
return Value(((((less(get(o_68738, NM(370), SITE(98149)), Value(0.0), 1) && !truthy(get(o_68738, NM(757), SITE(98150)))) && less(get(o_68738, NM(103), SITE(98151)), s2_68700, 1)) && ({ Value t159465 = get(o_68738, NM(103), SITE(98152)); less(t159465, add(s2_68700, Value(260.0)), 0); })) && (std::fabs((num(get(o_68738, NM(81), SITE(98153))) - num(me_68705))) < 0.58)));
}
// sane 55245
Value w10797(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69084 = c[0]; Value s2_69085 = c[1]; 
Value v_69086 = ({ const Value t160586 = self; ({ const Value t160587[] = {o_69084, ({ const Value t160588 = get(self, NM(762), SITE(99292)); ({ const Value t160589[] = {s2_69085}; invoke(t160588, NM(81), SITE(99293), t160589, uint32_t(1)); }); })}; invoke(t160586, NM(1521), SITE(99294), t160587, uint32_t(2)); }); });
{ double q2_69087 = 1.0;
for (; ({ double t160593 = q2_69087; (t160593 < (6.0 + ({ double t160592 = (({ Value t160591 = v_69086; (num(t160591) * num(v_69086)); }) / 1.6); (t160592 / G.STEP3_1728); }))); }); (q2_69087 = (q2_69087 + 1.0))) {
{
Value x_69088 = ({ const Value t160594 = self; ({ const Value t160595[] = {o_69084, ({ const Value t160596 = get(self, NM(762), SITE(99295)); ({ const Value t160597[] = {add(s2_69085, Value(({ double t160599 = ({ Value t160598 = get(o_69084, NM(370), SITE(99296)); (num(t160598) * q2_69087); }); (t160599 * G.STEP3_1728); })))}; invoke(t160596, NM(81), SITE(99297), t160597, uint32_t(1)); }); })}; invoke(t160594, NM(1521), SITE(99298), t160595, uint32_t(2)); }); });
if (less(x_69088, v_69086, 0)) {
(void)(v_69086 = Value(({ Value t160602 = v_69086; Jmin(num(t160602), std::sqrt(({ double t160601 = (num(x_69088) * num(x_69088)); (t160601 + ({ double t160600 = (1.6 * (q2_69087 - 1.0)); (t160600 * G.STEP3_1728); })); }))); })));
}
}
} }
return v_69086;
}
// place_ 55591
Value w10827(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_69249 = c[0]; 
return (equal(a2_69249, Value(99.0)) ? get(get(self, NM(1520), SITE(99921)), NM(753), SITE(99922)) : (less(a2_69249, Value(0.0), 0) ? Value(Jmin((-0.55), num(({ const Value t161089 = self; ({ const Value t161090[] = {get(self, NM(103), SITE(99923)), get(self, NM(296), SITE(99924))}; invoke(t161089, NM(3105), SITE(99925), t161090, uint32_t(2)); }); })))) : a2_69249));
}
// forget 55594
Value w10828(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H7_69250 = get(self, NM(1520), SITE(99926)); double x_69251 = Jmax(0.0, Jround(num(get(self, NM(143), SITE(99927))))); Value n3_69252 = ({ const Value t161094 = ({ Value t161092; t161092 = ({ const Value t161093 = get(H7_69250, NM(779), SITE(99928)); if (t161093.none()) goto L161091; get(t161093, NM(126), SITE(99929)); }); L161091: t161092; }); !t161094.none() ? t161094 : get(H7_69250, NM(126), SITE(99930)); });
(void)({ const Value t161095 = null; set(self, NM(1642), t161095, SITE(99931)); t161095; });
(void)({ const Value t161097 = (less(get(self, NM(143), SITE(99933)), Value((-0.35)), 0) ? ({ const Value t161096 = get(self, NM(1931), SITE(99932)); truthy(t161096) ? t161096 : Value(1.0); }) : Value(0.0)); set(self, NM(1931), t161097, SITE(99934)); t161097; });
if (truthy(({ const Value t161101 = get(self, NM(3045), SITE(99935)); !truthy(t161101) ? t161101 : Value(({ Value t161100 = get(self, NM(143), SITE(99936)); less(t161100, Value((num(({ const Value t161098 = self; ({ const Value t161099[] = {get(self, NM(103), SITE(99937)), get(self, NM(296), SITE(99938)), Value(false)}; invoke(t161098, NM(3105), SITE(99939), t161099, uint32_t(3)); }); })) - 0.3)), 1); })); }))) {
(void)({ const bool t161102 = false; set(self, NM(3045), Value(t161102), SITE(99940)); t161102; });
}
if (!truthy(get(H7_69250, NM(220), SITE(99941)))) {
{
(void)({ const bool t161103 = ((x_69251 > 0.0) && less(get(self, NM(1517), SITE(99942)), Value(1.0), 1)); set(self, NM(12), Value(t161103), SITE(99943)); t161103; });
(void)({ const double t161104 = 0.0; set(self, NM(1136), Value(t161104), SITE(99944)); t161104; });
}
} else {
if ((!(!equal(get(H7_69250, NM(146), SITE(99945)), null) && equal(get(H7_69250, NM(152), SITE(99946)), null)) && !truthy(get(H7_69250, NM(629), SITE(99947))))) {
{
if (truthy(({ const Value t161109 = ({ const Value t161107 = get(H7_69250, NM(3030), SITE(99948)); !truthy(t161107) ? t161107 : Value(({ Value t161106 = get(self, NM(143), SITE(99949)); less(t161106, Value(({ Value t161105 = get(H7_69250, NM(753), SITE(99950)); (num(t161105) - (num(get(H7_69250, NM(62), SITE(99951))) * 0.6)); })), 1); })); }); truthy(t161109) ? t161109 : ({ const Value t161108 = H7_69250; invoke(t161108, NM(3107), SITE(99952), nullptr, uint32_t(0)); }); }))) {
return undefined;
}
(void)({ const bool t161110 = false; set(H7_69250, NM(3030), Value(t161110), SITE(99953)); t161110; });
if ((x_69251 > (num(n3_69252) - 0.5))) {
(void)({ const double t161111 = Jround((x_69251 - num(n3_69252))); set(H7_69250, NM(152), Value(t161111), SITE(99954)); t161111; });
} else {
{
(void)({ const Value t161112 = null; set(H7_69250, NM(152), t161112, SITE(99955)); t161112; });
(void)({ const double t161113 = Jmax(0.0, Jmin(x_69251, (std::floor(num(add(n3_69252, Value(0.02)))) - 1.0))); set(H7_69250, NM(117), Value(t161113), SITE(99956)); t161113; });
}
}
}
}
}
return undefined;
}
// function 56172
Value w10848(const Call& c) { (void)c;   const Value o_69401 = c.fn->held_()[0]; const Value q2_69404 = c.fn->held_()[1];  Value x_69469 = c[0]; 
if (truthy(({ const Value t162069 = ({ const Value t162067 = ({ const bool t162065 = (equal(x_69469, o_69401) || ({ Value t162064 = get(x_69469, NM(370), SITE(101220)); !equal(t162064, get(o_69401, NM(370), SITE(101221))); })); t162065 ? Value(t162065) : get(x_69469, NM(757), SITE(101222)); }); truthy(t162067) ? t162067 : Value(({ Value t162066 = get(x_69469, NM(296), SITE(101223)); less(t162066, add(get(o_69401, NM(296), SITE(101224)), Value(2.0)), 0); })); }); truthy(t162069) ? t162069 : Value(less((less(get(x_69469, NM(370), SITE(101228)), Value(0.0), 1) ? get(x_69469, NM(81), SITE(101225)) : ({ Value t162068 = get(x_69469, NM(81), SITE(101226)); add(t162068, get(q2_69404, NM(302), SITE(101227))); })), Value(0.5), 1)); }))) {
return Value(false);
}
double g_69470 = ({ double t162073 = ({ double t162071 = ({ Value t162070 = get(o_69401, NM(103), SITE(101229)); (num(t162070) - num(get(x_69469, NM(103), SITE(101230)))); }); (t162071 * num(get(o_69401, NM(370), SITE(101231)))); }); (t162073 - (num(({ Value t162072 = get(o_69401, NM(85), SITE(101232)); add(t162072, get(x_69469, NM(85), SITE(101233))); })) / 2.0)); });
return Value(((g_69470 > (-1.0)) && ((g_69470 / ({ Value t162074 = get(x_69469, NM(296), SITE(101234)); (num(t162074) - num(get(o_69401, NM(296), SITE(101235)))); })) < 3.2)));
}
// sitguitar 57536
Value w11037(const Call& c) { Globals& G = *now_; (void)c;     Value t_70247 = c[0]; 
return made(SHAPE(1717), {Value(0.47), listed({Value(0.1), Value(((-0.34) + (0.06 * num(({ const Value t163576[] = {Value((num(t_70247) * 9.0))}; call(G.sin4_1932, undefined, t163576, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.16) + (0.02 * num(({ const Value t163577[] = {Value((num(t_70247) * 2.0))}; call(G.sin4_1932, undefined, t163577, uint32_t(1)); })))))}), listed({listed({Value(0.46), Value((0.03 * num(({ const Value t163578[] = {Value(0.0), ({ const Value t163579[] = {Value((num(t_70247) * 9.0))}; call(G.sin4_1932, undefined, t163579, uint32_t(1)); })}; call(G.max4_1935, undefined, t163578, uint32_t(2)); }))))}), listed({Value(0.36), Value(0.0)})}), Value((0.16 + (0.05 * num(({ const Value t163580[] = {Value((num(t_70247) * 4.5))}; call(G.sin4_1932, undefined, t163580, uint32_t(1)); })))))});
}
// sweep 57577
Value w11066(const Call& c) { Globals& G = *now_; (void)c;     Value t_70276 = c[0]; 
return made(SHAPE(1720), {listed({Value((0.3 + (0.08 * num(({ const Value t163629[] = {Value((num(t_70276) * 3.0))}; call(G.sin4_1932, undefined, t163629, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.06 * num(({ const Value t163630[] = {Value((num(t_70276) * 3.0))}; call(G.sin4_1932, undefined, t163630, uint32_t(1)); }))))), Value((-0.12))}), Value(0.16), Value(0.2)});
}
// offer 57646
Value w11110(const Call& c) { (void)c;     Value t_70327 = c[0]; 
return made(SHAPE(1746), {Value(0.5), Value(0.34), Value((-0.06)), listed({Value(0.42), Value((-0.2))}), listed({Value(0.4), Value((-0.4))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.1)});
}
// function 61774
Value w11203(const Call& c) { (void)c;     Value u_70670 = c[0]; 
return Value((!equal(get(u_70670, NM(152), SITE(102433)), TX(1092)) && !equal(get(u_70670, NM(152), SITE(102434)), TX(1095))));
}
// at19 62744
Value f11262(double u_71011, double w_71012, Value x_71000, double s2_71004, double l_71006, double f3_71005, Value h4_71001, double up6_71007, double d_71008) { 
return listed({add(add(x_71000, Value(0.28)), Value((((s2_71004 * l_71006) * u_71011) * (1.0 - ((0.18 * u_71011) * f3_71005))))), Value(((num(add(h4_71001, Value((up6_71007 * u_71011)))) - ((d_71008 * u_71011) * u_71011)) - w_71012))});
}
// function 68207
static Sleeper g11420(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71550 = c[0]; 
(void)({ const Value t167613 = S44_71550; ({ const Value t167614[] = {TX(2021), get(S44_71550, NM(7), SITE(104884)), add(get(S44_71550, NM(522), SITE(104885)), Value(0.1))}; invoke(t167613, NM(411), SITE(104886), t167614, uint32_t(3)); }); });
Value side8_71551 = ({ const Value t167615 = S44_71550; ({ const Value t167616[] = {TX(13), TX(9)}; invoke(t167615, NM(1137), SITE(104887), t167616, uint32_t(2)); }); }); Value a2_71552 = ({ const Value t167617 = S44_71550; ({ const Value t167618[] = {({ const Value t167619 = S44_71550; ({ const Value t167620[] = {TX(53), TX(1123)}; invoke(t167619, NM(1137), SITE(104888), t167620, uint32_t(2)); }); }), side8_71551}; invoke(t167617, NM(1138), SITE(104889), t167618, uint32_t(2)); }); }); Value b_71553 = ({ const Value t167621 = S44_71550; ({ const Value t167622[] = {({ const Value t167623 = S44_71550; ({ const Value t167624[] = {TX(1122), TX(1346)}; invoke(t167623, NM(1137), SITE(104890), t167624, uint32_t(2)); }); }), side8_71551}; invoke(t167621, NM(1138), SITE(104891), t167622, uint32_t(2)); }); });
(void)({ const Value t167625 = b_71553; const Value t167627 = get(t167625, NM(7), SITE(104892)); const double t167628 = (num(t167627) - (num(get(b_71553, NM(370), SITE(104893))) * 0.9)); set(t167625, NM(7), Value(t167628), SITE(104894)); t167628; });
(void)(co_await Each{({ const Value t167629 = S44_71550; ({ const Value t167630[] = {({ const Value t167631 = a2_71552; ({ const Value t167632[] = {Value((num(get(S44_71550, NM(7), SITE(104895))) - 0.45)), get(S44_71550, NM(522), SITE(104896))}; invoke(t167631, NM(1136), SITE(104897), t167632, uint32_t(2)); }); }), ({ const Value t167633 = b_71553; ({ const Value t167634[] = {add(get(S44_71550, NM(7), SITE(104898)), Value(0.35)), get(S44_71550, NM(522), SITE(104899))}; invoke(t167633, NM(1136), SITE(104900), t167634, uint32_t(2)); }); })}; invoke(t167629, NM(292), SITE(104901), t167630, uint32_t(2)); }); })});
(void)({ const double t167636 = ({ const double t167635 = 1.0; set(b_71553, NM(370), Value(t167635), SITE(104902)); t167635; }); set(a2_71552, NM(370), Value(t167636), SITE(104903)); t167636; });
(void)({ const Value t167638 = ({ const Value t167637 = TX(1324); set(b_71553, NM(698), t167637, SITE(104904)); t167637; }); set(a2_71552, NM(698), t167638, SITE(104905)); t167638; });
{ double i_71554 = 0.0;
for (; (i_71554 < 4.0); (i_71554 = (i_71554 + 1.0))) {
{
(void)(co_await Each{({ const Value t167640 = S44_71550; ({ const Value t167641[] = {({ const Value t167642 = a2_71552; ({ const Value t167643[] = {({ const Value t167644 = S44_71550; ({ const Value t167645[] = {TX(1468), TX(1324), TX(1623), TX(1467)}; invoke(t167644, NM(1137), SITE(104906), t167645, uint32_t(4)); }); }), ({ const Value t167646 = S44_71550; ({ const Value t167647[] = {Value(5.0), Value(9.0)}; invoke(t167646, NM(126), SITE(104907), t167647, uint32_t(2)); }); }), made(SHAPE(182), {({ const Value t167648 = S44_71550; ({ const Value t167649[] = {TX(1127), TX(1078)}; invoke(t167648, NM(1137), SITE(104908), t167649, uint32_t(2)); }); })})}; invoke(t167642, NM(1140), SITE(104909), t167643, uint32_t(3)); }); }), ({ const Value t167650 = b_71553; ({ const Value t167651[] = {({ const Value t167652 = S44_71550; ({ const Value t167653[] = {TX(1468), TX(1324), TX(1623)}; invoke(t167652, NM(1137), SITE(104910), t167653, uint32_t(3)); }); }), ({ const Value t167654 = S44_71550; ({ const Value t167655[] = {Value(5.0), Value(9.0)}; invoke(t167654, NM(126), SITE(104911), t167655, uint32_t(2)); }); })}; invoke(t167650, NM(1140), SITE(104912), t167651, uint32_t(2)); }); })}; invoke(t167640, NM(292), SITE(104913), t167641, uint32_t(2)); }); })});
if (truthy(({ const Value t167656 = S44_71550; ({ const Value t167657[] = {Value(0.3)}; invoke(t167656, NM(124), SITE(104914), t167657, uint32_t(1)); }); }))) {
(void)({ const Value t167658 = S44_71550; ({ const Value t167659[] = {TX(1492), Value((-24.0)), b_71553}; invoke(t167658, NM(1122), SITE(104915), t167659, uint32_t(3)); }); });
}
}
} }
(void)({ const double t167661 = ({ const double t167660 = 0.0; set(b_71553, NM(698), Value(t167660), SITE(104916)); t167660; }); set(a2_71552, NM(698), Value(t167661), SITE(104917)); t167661; });
(void)(co_await Each{({ const Value t167662 = S44_71550; ({ const Value t167663[] = {({ const Value t167664 = a2_71552; invoke(t167664, NM(143), SITE(104918), nullptr, uint32_t(0)); }), ({ const Value t167665 = b_71553; invoke(t167665, NM(143), SITE(104919), nullptr, uint32_t(0)); })}; invoke(t167662, NM(292), SITE(104920), t167663, uint32_t(2)); }); })});
co_return undefined;
}
Value w11420(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11420(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68798
Value w11470(const Call& c) { (void)c;   const Value S44_71690 = c.fn->held_()[0];  Value g_71707 = c[0]; 
return ({ const Value t168854 = S44_71690; ({ const Value t168855[] = {g_71707}; invoke(t168854, NM(453), SITE(105755), t168855, uint32_t(1)); }); });
}
// function 68901
static Sleeper g11483(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71738 = c[0]; 
Value a2_71739 = ({ const Value t169049 = S44_71738; ({ const Value t169050[] = {TX(1445), ({ const Value t169051 = S44_71738; ({ const Value t169052[] = {TX(13), TX(9)}; invoke(t169051, NM(1137), SITE(105897), t169052, uint32_t(2)); }); })}; invoke(t169049, NM(1138), SITE(105898), t169050, uint32_t(2)); }); });
(void)({ const Value t169053 = TX(967); set(a2_71739, NM(84), t169053, SITE(105899)); t169053; });
(void)(co_await Each{({ const Value t169054 = a2_71739; ({ const Value t169055[] = {Value((num(get(S44_71738, NM(7), SITE(105900))) - 1.0)), get(S44_71738, NM(522), SITE(105901))}; invoke(t169054, NM(1136), SITE(105902), t169055, uint32_t(2)); }); })});
Value t_71740 = ({ const Value t169056 = S44_71738; ({ const Value t169057[] = {TX(11935), add(get(S44_71738, NM(7), SITE(105903)), Value(0.4)), get(S44_71738, NM(522), SITE(105904))}; invoke(t169056, NM(411), SITE(105905), t169057, uint32_t(3)); }); });
(void)({ const Value t169058 = ({ 0.0; undefined; }); set(a2_71739, NM(84), t169058, SITE(105906)); t169058; });
{ double i_71741 = 0.0;
for (; (i_71741 < 4.0); (i_71741 = (i_71741 + 1.0))) {
{
(void)(co_await Each{({ const Value t169060 = a2_71739; ({ const Value t169061[] = {TX(1572), ({ const Value t169062 = S44_71738; ({ const Value t169063[] = {Value(4.0), Value(7.0)}; invoke(t169062, NM(126), SITE(105907), t169063, uint32_t(2)); }); }), made(SHAPE(299), {TX(1583), Value(1.0)})}; invoke(t169060, NM(1140), SITE(105908), t169061, uint32_t(3)); }); })});
(void)({ const Value t169064 = S44_71738; ({ const Value t169065[] = {({ const Value t169066 = S44_71738; ({ const Value t169067[] = {TX(4248), TX(2291), TX(3140), TX(1666)}; invoke(t169066, NM(1137), SITE(105909), t169067, uint32_t(4)); }); }), Value((-20.0)), a2_71739}; invoke(t169064, NM(1122), SITE(105910), t169065, uint32_t(3)); }); });
if (truthy(({ const Value t169068 = S44_71738; ({ const Value t169069[] = {Value(0.3)}; invoke(t169068, NM(124), SITE(105911), t169069, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t169070 = a2_71739; ({ const Value t169071[] = {TX(1133), Value(2.5)}; invoke(t169070, NM(1140), SITE(105912), t169071, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t169072 = a2_71739; ({ const Value t169073[] = {TX(1238), Value(1.4)}; invoke(t169072, NM(1140), SITE(105913), t169073, uint32_t(2)); }); })});
(void)({ const bool t169074 = true; set(t_71740, NM(1144), Value(t169074), SITE(105914)); t169074; });
(void)({ const Value t169075 = TX(11935); set(a2_71739, NM(84), t169075, SITE(105915)); t169075; });
(void)({ const Value t169076 = TX(1379); set(a2_71739, NM(698), t169076, SITE(105916)); t169076; });
(void)(co_await Each{({ const Value t169077 = a2_71739; invoke(t169077, NM(143), SITE(105917), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11483(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11483(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70551
Value w11608(const Call& c) { (void)c;     Value x_72140 = c[0]; 
return made(SHAPE(1802), {x_72140, null});
}
// tripod 70987
Value w11693(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72460 = c[0]; Value a2_72461 = c[1]; Value x_72462 = c[2]; Value y_72463 = c[3]; Value m3_72464 = c[4]; Value t_72465 = c[5]; Value line10_72466 = c[6]; 
Value P15_72467 = ({ const Value t171330[] = {K2_72460, a2_72461, x_72462, y_72463, m3_72464, line10_72466}; call(G.pen2_2236, undefined, t171330, uint32_t(6)); });
for (Walk t171331(listed({Value((-0.34)), Value(0.3), Value(0.02)})); t171331.next();) { Value q2_72468 = t171331.now();
(void)({ const Value t171332 = P15_72467; ({ const Value t171333[] = {listed({listed({q2_72468, Value(0.0)}), listed({Value(0.0), Value(1.25)})}), ({ const Value t171334[] = {TX(11977)}; call(t_72465, undefined, t171334, uint32_t(1)); }), Value(0.035)}; invoke(t171332, NM(49), SITE(107854), t171333, uint32_t(3)); }); });
}
(void)({ const Value t171335 = P15_72467; ({ const Value t171336[] = {Value((-0.12)), Value(1.25), Value(0.28), Value(0.2), ({ const Value t171337[] = {TX(11978)}; call(t_72465, undefined, t171337, uint32_t(1)); })}; invoke(t171335, NM(488), SITE(107855), t171336, uint32_t(5)); }); });
(void)({ const Value t171338 = P15_72467; ({ const Value t171339[] = {Value(0.16), Value(1.3), Value(0.08), Value(0.1), ({ const Value t171340[] = {TX(11979)}; call(t_72465, undefined, t171340, uint32_t(1)); })}; invoke(t171338, NM(488), SITE(107856), t171339, uint32_t(5)); }); });
return undefined;
}
// startle 71424
Value w11757(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((({ Value t172122 = get(self, NM(507), SITE(108341)); equal(t172122, ({ 0.0; undefined; })); }) || less(lengthOf(get(self, NM(117), SITE(108342)), SITE(108343)), Value(4.0), 1))) {
return undefined;
}
Value k_72962 = (less(({ const Value t172123 = self; invoke(t172123, NM(1391), SITE(108344), nullptr, uint32_t(0)); }), Value(0.6), 0) ? TX(11634) : TX(11632)); Value K2_72963 = element(G.KIND8_2240, k_72962); Value z_72964 = ({ const Value t172124[] = {Value(60.0), Value(130.0), ({ const Value t172125 = self; invoke(t172125, NM(1391), SITE(108345), nullptr, uint32_t(0)); })}; call(G.mix3_265, undefined, t172124, uint32_t(3)); }); double dir_72965 = (less(({ const Value t172126 = self; invoke(t172126, NM(1391), SITE(108346), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_72966 = double(i32((4.0 + (6.0 * num(({ const Value t172127 = self; invoke(t172127, NM(1391), SITE(108347), nullptr, uint32_t(0)); }))))) | i32(0.0));
(void)({ const Value t172128 = get(self, NM(117), SITE(108348)); ({ const Value t172129[] = {made(SHAPE(1813), {k_72962, K2_72963, z_72964, ({ Arr* t172130 = array(2); spread(t172130, get(K2_72963, NM(296), SITE(108349))); t172130->push(({ const Value t172131 = self; invoke(t172131, NM(1391), SITE(108350), nullptr, uint32_t(0)); })); const Value t172130r = call(G.mix3_265, undefined, t172130->a, uint32_t(t172130->n)); keep(t172130); t172130r; }), Value(n3_72966), add(get(K2_72963, NM(697), SITE(108351)), Value(8.0)), Value(dir_72965), ({ Value t172134 = get(self, NM(103), SITE(108352)); add(t172134, ({ const Value t172132[] = {Value(6.0), Value(40.0), ({ const Value t172133 = self; invoke(t172133, NM(1391), SITE(108353), nullptr, uint32_t(0)); })}; call(G.mix3_265, undefined, t172132, uint32_t(3)); })); }), add(({ const Value t172135 = get(self, NM(4), SITE(108354)); ({ const Value t172136[] = {get(self, NM(103), SITE(108355))}; invoke(t172135, NM(42), SITE(108356), t172136, uint32_t(1)); }); }), Value(1.0)), Value(0.0), Value(0.0), Value(0.0), Value(16.0), Value(1.0), Value((num(({ const Value t172137 = self; invoke(t172137, NM(1391), SITE(108357), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(126), SITE(108358)), Value(2.6)})}; invoke(t172128, NM(2), SITE(108359), t172129, uint32_t(1)); }); });
(void)({ const Value t172138 = get(self, NM(1457), SITE(108360)); ({ const Value t172139[] = {made(SHAPE(423), {TX(12013), z_72964, Value(0.2)})}; invoke(t172138, NM(2), SITE(108361), t172139, uint32_t(1)); }); });
return undefined;
}
// soon2 72596
Value w11793(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value s2_73156 = c.fn->held_()[0]; const Value v_73157 = c.fn->held_()[1]; const Value len3_73158 = c.fn->held_()[2]; const Value cars6_73159 = c.fn->held_()[3];  Value X_73168 = c[0]; Value own9_73169 = c[1]; 
Box* t_73170 = box(Value(99.0));

if (!equal(own9_73169, get(self, NM(159), SITE(108933)))) {
(void)f11794((({ double t172870 = ({ double t172869 = (num(X_73168) - num(s2_73156)); (t172869 * Jsign(num(({ const Value t172868 = v_73157; truthy(t172868) ? t172868 : Value(1.0); })))); }); (t172870 - (num(len3_73158) / 2.0)); }) - 1.2), Value(std::fabs(num(v_73157))), len3_73158, t_73170);
}
for (Walk t172871(cars6_73159); t172871.next();) { Value o_73176 = t172871.now();
if (((!truthy(get(o_73176, NM(757), SITE(108934))) && equal(Value((less(get(o_73176, NM(370), SITE(108935)), Value(0.0), 1) && less(({ const Value t172872 = get(o_73176, NM(81), SITE(108936)); truthy(t172872) ? t172872 : Value(0.0); }), Value((-0.5)), 1))), own9_73169)) && (std::fabs((num(get(o_73176, NM(103), SITE(108937))) - num(X_73168))) < 420.0))) {
(void)({ double t172875 = (({ double t172874 = ({ double t172873 = (num(X_73168) - num(get(o_73176, NM(103), SITE(108938)))); (t172873 * num(get(o_73176, NM(370), SITE(108939)))); }); (t172874 - (num(get(o_73176, NM(85), SITE(108940))) / 2.0)); }) - 1.2); Value t172876 = get(o_73176, NM(296), SITE(108941)); f11794(t172875, t172876, get(o_73176, NM(85), SITE(108942)), t_73170); });
}
}
return t_73170->v;
}
// function 72627
Value w11796(const Call& c) { (void)c;   const Value q2_73177 = c.fn->held_()[0]; const Value a2_73182 = c.fn->held_()[1]; const Value b_73183 = c.fn->held_()[2]; const Value K2_73161 = c.fn->held_()[3]; const double T6_73188 = num(c.fn->held_()[4]);  Value x_73191 = c[0]; Value y_73192 = c[1]; 
return Value(({ double t172886 = f11795(x_73191, q2_73177, a2_73182, b_73183, K2_73161, T6_73188); (t172886 - f11795(y_73192, q2_73177, a2_73182, b_73183, K2_73161, T6_73188)); }));
}
// mesh 72901
Value w11810(const Call& c) { Globals& G = *now_; (void)c;      
return G.mesh2_2514;
}
// clamp 72933
Value w11837(const Call& c) { Globals& G = *now_; (void)c;      
return G.clamp9_2422;
}
// laptop 72954
Value w11858(const Call& c) { Globals& G = *now_; (void)c;      
return G.laptop_2485;
}
// mix 72956
Value w11860(const Call& c) { Globals& G = *now_; (void)c;      
return G.mix7_2423;
}
// function 73503
Value w11919(const Call& c) { Globals& G = *now_; (void)c;   const Value l_73604 = c.fn->held_()[0]; const Value ph_73602 = c.fn->held_()[1]; const double d_73606 = num(c.fn->held_()[2]);  Value x_73610 = c[0]; Value y_73611 = c[1]; 
double a2_73612 = 0.0;
Value m3_73613 = ({ const Value t173512[] = {({ double t173513 = (num(x_73610) * 0.8); add(Value(t173513), element(element(l_73604, 0.0), 5.0)); }), Value(({ double t173514 = (num(y_73611) * 0.8); (t173514 + (num(ph_73602) * 0.012)); }))}; call(G.fb_2288, undefined, t173512, uint32_t(2)); }); Value m22_73614 = ({ const Value t173515[] = {Value((num(x_73610) * 1.9)), ({ double t173516 = (num(y_73611) * 1.9); add(Value(t173516), element(element(l_73604, 0.0), 5.0)); })}; call(G.fb_2288, undefined, t173515, uint32_t(2)); });
for (Walk t173517(l_73604); t173517.next();) { const Value t173518 = listOf(t173517.now()); Value hx7_73615 = element(t173518, 0.0); Value hy2_73616 = element(t173518, 1.0); Value L5_73617 = element(t173518, 2.0); Value drop4_73618 = element(t173518, 3.0); Value w_73619 = element(t173518, 4.0); Value s2_73620 = element(t173518, 5.0); Value k_73621 = element(t173518, 6.0);
{
double t_73622 = (((num(x_73610) - num(hx7_73615)) * d_73606) / num(L5_73617));
if (((t_73622 < (-0.16)) || (t_73622 > 1.05))) {
continue;
}
double p_73623 = Jmax(0.0, t_73622); double yc_73624 = ({ double t173519 = (num(hy2_73616) - ((num(drop4_73618) * (1.0 - std::exp(((-1.7) * p_73623)))) / 0.82)); (t173519 + ((t_73622 < 0.1) ? (((((0.5 * (0.1 - t_73622)) * (0.1 - t_73622)) * 8.0) * num(w_73619)) * 6.0) : 0.0)); }); double W_2_73625 = (num(w_73619) * ((1.0 - (0.1 * p_73623)) + ((0.9 * p_73623) * p_73623))); double v_73626 = (({ double t173520 = (num(y_73611) - yc_73624); (t173520 + (0.03 * num(m3_73613))); }) / W_2_73625);
if (((v_73626 < (-2.6)) || (v_73626 > 3.4))) {
continue;
}
Value th2_73627 = ({ const Value t173521[] = {add(Value((t_73622 * 0.13)), s2_73620), Value((({ double t173522 = ((v_73626 * 0.17) + (0.05 * num(m22_73614))); (t173522 + (num(s2_73620) * 0.713)); }) + 0.31))}; call(G.fb_2288, undefined, t173521, uint32_t(2)); }); double tuft4_73628 = std::exp((-Jpow(((t_73622 - 0.02) / 0.11), 2.0))); Value up6_73629 = ((v_73626 > 0.0) ? ({ const Value t173523[] = {Value(0.85), Value(0.3), Value(tuft4_73628)}; call(G.mix3_265, undefined, t173523, uint32_t(3)); }) : Value(1.5)); double e_73630 = ({ double t173527 = ({ double t173525 = std::exp((((-v_73626) * v_73626) * num(up6_73629))); (t173525 * num(({ const Value t173524[] = {Value(t_73622), Value((-0.16)), Value(0.03)}; call(G.ease_267, undefined, t173524, uint32_t(3)); }))); }); (t173527 * (1.0 - num(({ const Value t173526[] = {Value((t_73622 + (0.2 * num(m3_73613)))), Value(0.42), Value(1.02)}; call(G.ease_267, undefined, t173526, uint32_t(3)); })))); });
(void)(a2_73612 = ({ double t173531 = a2_73612; (t173531 + ({ double t173530 = (num(k_73621) * e_73630); (t173530 * num(({ const Value t173528[] = {Value(({ double t173529 = (0.4 + (1.25 * num(th2_73627))); (t173529 + ((1.1 * tuft4_73628) * num(add(Value(0.7), m22_73614)))); }))}; call(G.clamp4_264, undefined, t173528, uint32_t(1)); }))); })); }));
}
}
(void)(G.A_2290 = Value((1.0 - std::exp(((-1.6) * a2_73612)))));
(void)(G.H3_2291 = Value(0.0));
(void)(G.O_2292 = Value((0.2 * (1.0 - num(G.A_2290)))));
return undefined;
}
// next 74618
Value w11987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_74053 = c[0]; 
Value form2_74054 = ({ const Value t174383 = self; ({ const Value t174384[] = {q2_74053}; invoke(t174383, NM(3187), SITE(109708), t174384, uint32_t(1)); }); });
(void)({ const Value t174388 = made(SHAPE(1848), {q2_74053, Value(true), form2_74054, ({ const Value t174385[] = {get(q2_74053, NM(83), SITE(109709)), get(q2_74053, NM(879), SITE(109710)), get(q2_74053, NM(1261), SITE(109711)), get(q2_74053, NM(516), SITE(109712)), add(get(q2_74053, NM(2875), SITE(109713)), Value(1.0)), ({ const Value t174386 = self; ({ const Value t174387[] = {q2_74053, form2_74054}; invoke(t174386, NM(3188), SITE(109714), t174387, uint32_t(2)); }); })}; call(G.shape5_7595, undefined, t174385, uint32_t(6)); })}); set(self, NM(2148), t174388, SITE(109715)); t174388; });
return undefined;
}
// h4 75685
Value w12033(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value i_74302 = c.fn->held_()[0];  Value n3_74326 = c[0]; 
return ({ const Value t175428[] = {get(self, NM(516), SITE(110684)), n3_74326, i_74302}; call(G.hash_268, undefined, t175428, uint32_t(3)); });
}
// cone 76244
Value w12081(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74537 = c[0]; Value e_74538 = c[1]; Value c2_74539 = c[2]; Value P15_74540 = c[3]; Value t_74541 = c[4]; 
(void)({ const Value t176070 = c2_74539; ({ const Value t176071[] = {Value(0.0), Value(0.28)}; invoke(t176070, NM(187), SITE(111184), t176071, uint32_t(2)); }); });
(void)({ const Value t176072 = c2_74539; ({ const Value t176073[] = {Value(({ double t176074 = ((-num(t_74541)) * 5.0); (t176074 * Jsign(num(get(e_74538, NM(3227), SITE(111185))))); }))}; invoke(t176072, NM(279), SITE(111186), t176073, uint32_t(1)); }); });
(void)({ const Value t176076 = ({ const Value t176075[] = {listed({Value(222.0), Value(104.0), Value(44.0)})}; call(P15_74540, undefined, t176075, uint32_t(1)); }); set(c2_74539, NM(27), t176076, SITE(111187)); t176076; });
(void)({ const Value t176077 = c2_74539; invoke(t176077, NM(119), SITE(111188), nullptr, uint32_t(0)); });
(void)({ const Value t176078 = c2_74539; ({ const Value t176079[] = {Value((-0.3)), Value((-0.35))}; invoke(t176078, NM(326), SITE(111189), t176079, uint32_t(2)); }); });
(void)({ const Value t176080 = c2_74539; ({ const Value t176081[] = {Value(0.3), Value((-0.35))}; invoke(t176080, NM(276), SITE(111190), t176081, uint32_t(2)); }); });
(void)({ const Value t176082 = c2_74539; ({ const Value t176083[] = {Value(0.3), Value((-0.28))}; invoke(t176082, NM(276), SITE(111191), t176083, uint32_t(2)); }); });
(void)({ const Value t176084 = c2_74539; ({ const Value t176085[] = {Value(0.2), Value((-0.28))}; invoke(t176084, NM(276), SITE(111192), t176085, uint32_t(2)); }); });
(void)({ const Value t176086 = c2_74539; ({ const Value t176087[] = {Value(0.05), Value(0.4)}; invoke(t176086, NM(276), SITE(111193), t176087, uint32_t(2)); }); });
(void)({ const Value t176088 = c2_74539; ({ const Value t176089[] = {Value((-0.05)), Value(0.4)}; invoke(t176088, NM(276), SITE(111194), t176089, uint32_t(2)); }); });
(void)({ const Value t176090 = c2_74539; ({ const Value t176091[] = {Value((-0.2)), Value((-0.28))}; invoke(t176090, NM(276), SITE(111195), t176091, uint32_t(2)); }); });
(void)({ const Value t176092 = c2_74539; ({ const Value t176093[] = {Value((-0.3)), Value((-0.28))}; invoke(t176092, NM(276), SITE(111196), t176093, uint32_t(2)); }); });
(void)({ const Value t176094 = c2_74539; invoke(t176094, NM(277), SITE(111197), nullptr, uint32_t(0)); });
(void)({ const Value t176095 = c2_74539; invoke(t176095, NM(204), SITE(111198), nullptr, uint32_t(0)); });
(void)({ const Value t176097 = ({ const Value t176096[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(P15_74540, undefined, t176096, uint32_t(1)); }); set(c2_74539, NM(27), t176097, SITE(111199)); t176097; });
(void)({ const Value t176098 = c2_74539; ({ const Value t176099[] = {Value((-0.13)), Value((-0.02)), Value(0.26), Value(0.16)}; invoke(t176098, NM(46), SITE(111200), t176099, uint32_t(4)); }); });
return undefined;
}
// P15 76331
Value w12090(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74570 = c.fn->held_()[0]; const Value y_74571 = c.fn->held_()[1];  Value col_74593 = c[0]; Value a2_74594 = c[1]; 
return ({ const Value t176233 = self; ({ const Value t176234[] = {K2_74570, get(y_74571, NM(522), SITE(111320)), col_74593, a2_74594}; invoke(t176233, NM(193), SITE(111321), t176234, uint32_t(4)); }); });
}
// puff 77097
Value w12152(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74949 = c[0]; Value x_74950 = c[1]; Value y_74951 = c[2]; Value m3_74952 = c[3]; Value d_74953 = c[4]; Value X_74954 = c[5]; Value B14_74955 = c[6]; 
Value p_74956 = ({ const Value t177303 = get(B14_74955, NM(124), SITE(112197)); truthy(t177303) ? t177303 : listed({Value(0.2), Value(0.3)}); });
(void)({ const Value t177304 = get(self, NM(110), SITE(112198)); ({ const Value t177305[] = {K2_74949, add(x_74950, Value(((num(d_74953) * num(({ Value t177306 = element(p_74956, 0.0); add(t177306, Value((less(get(B14_74955, NM(227), SITE(112199)), Value(1.2), 1) ? 0.75 : 0.35))); }))) * num(m3_74952)))), Value((num(y_74951) - (num(add(element(p_74956, 1.0), Value(0.12))) * num(m3_74952)))), m3_74952, d_74953, Value((num(X_74954) * 3.1)), Value((less(get(B14_74955, NM(227), SITE(112200)), Value(1.2), 1) ? 1.5 : 0.8))}; invoke(t177304, NM(3235), SITE(112201), t177305, uint32_t(7)); }); });
return undefined;
}
// function 77245
Value w12168(const Call& c) { (void)c;   const Value R6_75020 = c.fn->held_()[0];  Value i_75076 = c[0]; 
return add(element(get(R6_75020, NM(1511), SITE(112449)), i_75076), Value(0.55));
}
// dog 78585
Value w12283(const Call& c) { (void)c;     Value p_76050 = c[0]; Value t179494 = c[1]; if (t179494.undef()) t179494 = Value(object()); Value s2_76051 = t179494; 
Value f3_76052 = TX(12192); Value d_76053 = TX(12193); Value w_76054 = TX(12194); Value t_76055 = ({ const Value t179495 = get(s2_76051, NM(174), SITE(113809)); truthy(t179495) ? t179495 : Value(0.0); }); double br_76056 = (std::sin((num(t_76055) * 2.1)) * 0.008); double tail4_76057 = (truthy(get(s2_76051, NM(999), SITE(113811))) ? ({ double t179496 = (std::sin((num(t_76055) * 15.0)) * 0.12); (t179496 * num(get(s2_76051, NM(999), SITE(113810)))); }) : 0.0);
if ((equal(get(s2_76051, NM(1870), SITE(113812)), TX(638)) || equal(get(s2_76051, NM(1870), SITE(113813)), TX(1324)))) {
{
if (equal(get(s2_76051, NM(1870), SITE(113814)), TX(1324))) {
{
(void)({ const Value t179497 = p_76050; ({ const Value t179498[] = {glue({TX(12195), Value((0.04 + tail4_76057)), TX(12196), Value((0.1 + tail4_76057))}), Value(0.0), f3_76052, Value(0.035)}; invoke(t179497, NM(473), SITE(113815), t179498, uint32_t(4)); }); });
(void)({ const Value t179499 = p_76050; ({ const Value t179500[] = {TX(12197), f3_76052}; invoke(t179499, NM(473), SITE(113816), t179500, uint32_t(2)); }); });
(void)({ const Value t179501 = p_76050; ({ const Value t179502[] = {TX(12198), w_76054, Value(0.0)}; invoke(t179501, NM(473), SITE(113817), t179502, uint32_t(3)); }); });
(void)({ const Value t179503 = p_76050; ({ const Value t179504[] = {Value(0.12), Value(0.55), Value(function(w12284, "", 1, {s2_76051, f3_76052, d_76053, w_76054}, 2)), Value((truthy(get(s2_76051, NM(145), SITE(113818))) ? 0.35 : 0.0))}; invoke(t179503, NM(638), SITE(113819), t179504, uint32_t(4)); }); });
return undefined;
}
}
Value a2_76058 = ({ const Value t179505 = get(s2_76051, NM(784), SITE(113820)); truthy(t179505) ? t179505 : Value(0.0); });
for (Walk t179506(listed({listed({Value((-0.24)), Value(0.4), d_76053}), listed({Value(0.17), Value(1.9), d_76053}), listed({Value((-0.19)), Value(3.5), f3_76052}), listed({Value(0.22), Value(5.0), f3_76052})})); t179506.next();) { const Value t179507 = listOf(t179506.now()); Value x_76060 = element(t179507, 0.0); Value q2_76061 = element(t179507, 1.0); Value c2_76062 = element(t179507, 2.0);
{
double S44_76063 = (std::sin(num(add(a2_76058, q2_76061))) * 0.1);
(void)({ const Value t179508 = p_76050; ({ const Value t179509[] = {listed({listed({x_76060, Value(0.28)}), listed({Value((num(add(x_76060, Value((S44_76063 * 0.4)))) - 0.02)), Value(0.14)}), listed({add(x_76060, Value(S44_76063)), Value((0.02 + (Jmax(0.0, std::cos(num(add(a2_76058, q2_76061)))) * 0.04)))})}), c2_76062, Value(0.045)}; invoke(t179508, NM(496), SITE(113821), t179509, uint32_t(3)); }); });
}
}
(void)({ const Value t179510 = p_76050; ({ const Value t179511[] = {glue({TX(12199), Value((0.46 + tail4_76057)), TX(12200), Value((0.55 + tail4_76057))}), Value(0.0), f3_76052, Value(0.035)}; invoke(t179510, NM(473), SITE(113822), t179511, uint32_t(4)); }); });
(void)({ const Value t179512 = p_76050; ({ const Value t179513[] = {TX(12201), f3_76052}; invoke(t179512, NM(473), SITE(113823), t179513, uint32_t(2)); }); });
(void)({ const Value t179514 = p_76050; ({ const Value t179515[] = {TX(12202), w_76054, Value(0.0)}; invoke(t179514, NM(473), SITE(113824), t179515, uint32_t(3)); }); });
(void)({ const Value t179516 = p_76050; ({ const Value t179517[] = {Value(0.33), Value(0.47), Value(function(w12285, "", 1, {s2_76051, f3_76052, d_76053, w_76054}, 2)), Value((truthy(get(s2_76051, NM(433), SITE(113825))) ? (-0.6) : 0.0))}; invoke(t179516, NM(638), SITE(113826), t179517, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t179518 = p_76050; ({ const Value t179519[] = {glue({TX(12203), Value((0.04 + (tail4_76057 * 0.6))), TX(12204), Value((0.1 + tail4_76057))}), Value(0.0), f3_76052, Value(0.04)}; invoke(t179518, NM(473), SITE(113827), t179519, uint32_t(4)); }); });
(void)({ const Value t179520 = p_76050; ({ const Value t179521[] = {glue({TX(12205), Value((0.2 + br_76056)), TX(1853), Value((0.24 + br_76056)), TX(12206), Value((0.25 + br_76056)), TX(12207)}), f3_76052}; invoke(t179520, NM(473), SITE(113828), t179521, uint32_t(2)); }); });
(void)({ const Value t179522 = p_76050; ({ const Value t179523[] = {glue({TX(12208)}), f3_76052}; invoke(t179522, NM(473), SITE(113829), t179523, uint32_t(2)); }); });
(void)({ const Value t179524 = p_76050; ({ const Value t179525[] = {listed({listed({Value(0.46), Value(0.035)}), listed({Value(0.66), Value(0.03)})}), w_76054, Value(0.045)}; invoke(t179524, NM(496), SITE(113830), t179525, uint32_t(3)); }); });
if (equal(get(s2_76051, NM(1870), SITE(113831)), TX(286))) {
(void)({ const Value t179526 = p_76050; ({ const Value t179527[] = {Value(0.55), Value(0.25), Value(function(w12286, "", 1, {s2_76051, f3_76052, d_76053, w_76054}, 2))}; invoke(t179526, NM(638), SITE(113832), t179527, uint32_t(3)); }); });
} else {
(void)({ const Value t179528 = p_76050; ({ const Value t179529[] = {Value(0.56), Value(0.1), Value(function(w12287, "", 1, {s2_76051, f3_76052, d_76053, w_76054}, 2)), Value((-0.12))}; invoke(t179528, NM(638), SITE(113833), t179529, uint32_t(4)); }); });
}
return undefined;
}
// ridge2 78997
Value w12345(const Call& c) { (void)c;     Value p_76215 = c[0]; Value a2_76216 = c[1]; Value b_76217 = c[2]; Value t179867 = c[3]; if (t179867.undef()) t179867 = Value(0.0); Value t_76218 = t179867; 
{ Value x_76219 = a2_76216; double n3_76220 = 0.0;
for (; less(x_76219, b_76217, 0); (void)(x_76219 = add(x_76219, Value(0.3))), (n3_76220 = (n3_76220 + 1.0))) {
{
(void)({ const Value t179869 = p_76215; ({ const Value t179870[] = {glue({TX(89), Value((num(x_76219) - 0.2)), TX(4230), x_76219, TX(67), Value((0.1 + (0.03 * std::sin((n3_76220 * 5.0))))), TX(67), add(x_76219, Value(0.2)), TX(12302)}), (truthy(double(i32(n3_76220) & i32(1.0))) ? TX(12281) : TX(12303)), Value(0.0)}; invoke(t179869, NM(473), SITE(114029), t179870, uint32_t(3)); }); });
if (truthy(Jmod(n3_76220, 3.0))) {
for (Walk t179871(listed({Value((-0.08)), Value(0.02), Value(0.1)})); t179871.next();) { Value d_76221 = t179871.now();
(void)({ const Value t179872 = p_76215; ({ const Value t179873[] = {add(x_76219, d_76221), Value((0.06 + (0.02 * std::sin(({ double t179874 = n3_76220; (t179874 + (num(d_76221) * 30.0)); }))))), Value(0.075), Value(0.05), ({ Value t179876 = listed({TX(12239), TX(4661), TX(12284)}); element(t179876, Jmod(({ double t179875 = n3_76220; (t179875 + (less(d_76221, Value(0.0), 1) ? 1.0 : 0.0)); }), 3.0)); }), TX(12304), Value(0.006)}; invoke(t179872, NM(472), SITE(114030), t179873, uint32_t(7)); }); });
}
} else {
(void)({ const Value t179877 = p_76215; ({ const Value t179878[] = {x_76219, Value(0.02), Value(function(w12346, "", 1, {}, 2))}; invoke(t179877, NM(638), SITE(114031), t179878, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// pole 79199
Value w12371(const Call& c) { (void)c;     Value x02_76293 = c[0]; Value y02_76294 = c[1]; Value x12_76295 = c[2]; Value y12_76296 = c[3]; Value a2_76297 = c[4]; Value b_76298 = c[5]; 
return listed({listed({Value((num(x02_76293) - num(a2_76297))), y02_76294}), listed({Value((num(x12_76295) - num(b_76298))), y12_76296}), listed({add(x12_76295, b_76298), y12_76296}), listed({add(x02_76293, a2_76297), y02_76294})});
}
// row 81829
Value w12512(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_77113 = c[0]; Value f3_77114 = c[1]; Value i_77115 = c[2]; 
Value r4_77116 = element(get(self, NM(871), SITE(115166)), n3_77113); double q2_77117 = double(i32(num(i_77115)) & i32(1023.0));
if (!equal(element(get(r4_77116, NM(532), SITE(115167)), q2_77117), i_77115)) {
{
const Value t181692 = listOf(({ const Value t181689 = self; ({ const Value t181690[] = {Value((({ double t181691 = (num(i_77115) * G.STEP8_2649); (t181691 * num(element(G.Z3_2648, n3_77113))); }) / num(f3_77114))), element(G.Z3_2648, n3_77113), add(Value(700.0), n3_77113)}; invoke(t181689, NM(42), SITE(115168), t181690, uint32_t(3)); }); })); Value h4_77118 = element(t181692, 0.0); Value s2_77119 = element(t181692, 1.0);
(void)({ const Value t181693 = i_77115; put(get(r4_77116, NM(532), SITE(115169)), Value(q2_77117), t181693); t181693; });
(void)({ const Value t181694 = h4_77118; put(get(r4_77116, NM(140), SITE(115170)), Value(q2_77117), t181694); t181694; });
(void)({ const Value t181695 = s2_77119; put(get(r4_77116, NM(699), SITE(115171)), Value(q2_77117), t181695); t181695; });
}
}
return Value(q2_77117);
}
// function 87197
Value w12573(const Call& c) { (void)c;   const Value h4_77455 = c.fn->held_()[0]; const Value a2_77453 = c.fn->held_()[1]; const double lean6_77457 = num(c.fn->held_()[2]); const Value b_77454 = c.fn->held_()[3];  Value __77463 = c[0]; Value e_77464 = c[1]; 
double u_77465 = ({ Value t182320 = add(e_77464, Value(0.6)); (num(t182320) / (num(h4_77455) * 2.2)); }); Value x_77466 = add(a2_77453, Value((lean6_77457 * u_77465))); double w_77467 = (0.24 - (0.08 * u_77465));
return listed({listed({Value((num(x_77466) - w_77467)), add(add(b_77454, Value((num(h4_77455) * u_77465))), Value(0.05))}), listed({x_77466, Value((num(add(b_77454, Value((num(h4_77455) * u_77465)))) - 0.05))}), listed({add(x_77466, Value(w_77467)), add(add(b_77454, Value((num(h4_77455) * u_77465))), Value(0.05))})});
}
// function 88242
Value w12667(const Call& c) { (void)c;   const Value a2_78122 = c.fn->held_()[0];  Value __78123 = c[0]; Value e_78124 = c[1]; 
return listed({listed({({ Value t184203 = add(a2_78122, Value(0.3)); add(t184203, Value((num(e_78124) * 0.27))); }), Value(0.0)}), listed({({ Value t184204 = add(a2_78122, Value(0.2)); add(t184204, Value((num(e_78124) * 0.28))); }), Value(1.72)})});
}
// function 88498
Value w12709(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_78312 = c.fn->held_()[0];  Value K2_78313 = c[0]; Value n3_78314 = c[1]; Value z_78315 = c[2]; Value i0_78316 = c[3]; Value N8_78317 = c[4]; Value x02_78318 = c[5]; Value dx_78319 = c[6]; Value SP_78320 = c[7]; Value Y_78321 = c[8]; 
(void)({ const Value t184561[] = {K2_78313, n3_78314, z_78315, i0_78316, N8_78317, x02_78318, dx_78319, SP_78320, Y_78321}; call(first4_78312, undefined, t184561, uint32_t(9)); });
Value sd_78322 = get(get(K2_78313, NM(515), SITE(116906)), NM(516), SITE(116907)); const Value t184562 = K2_78313; needObject(t184562); Value c2_78323 = get(t184562, NM(186), SITE(116908)); Value css12_78324 = get(t184562, NM(479), SITE(116909)); double m3_78325 = ({ Value t184563 = get(K2_78313, NM(116), SITE(116910)); (num(t184563) / num(add(z_78315, get(K2_78313, NM(517), SITE(116911))))); });
if (truthy(({ const Value t184565 = ({ const Value t184564[] = {K2_78313, TX(1803)}; call(G.has4_2779, undefined, t184564, uint32_t(2)); }); !truthy(t184565) ? t184565 : Value((equal(z_78315, Value(900.0)) || equal(z_78315, Value(1800.0)))); }))) {
(void)f451(K2_78313, n3_78314, z_78315, i0_78316, N8_78317, x02_78318, dx_78319, SP_78320, Y_78321, made(SHAPE(1570), {Value(function(w12710, "share", 2, {K2_78313, sd_78322, n3_78314}, 2)), Value((equal(z_78315, Value(900.0)) ? 62.0 : 138.0)), listed({Value(204.0), Value(190.0), Value(170.0)}), Value(5.0), Value((equal(z_78315, Value(900.0)) ? 12.0 : 26.0)), Value(3.0)}));
}
if (truthy(({ const Value t184567 = ({ const Value t184566[] = {K2_78313, TX(1813)}; call(G.has4_2779, undefined, t184566, uint32_t(2)); }); !truthy(t184567) ? t184567 : Value(equal(z_78315, Value(1800.0))); }))) {
(void)f451(K2_78313, n3_78314, z_78315, i0_78316, N8_78317, x02_78318, dx_78319, SP_78320, Y_78321, made(SHAPE(1570), {Value(function(w12712, "share", 1, {sd_78322, K2_78313}, 2)), Value(78.0), listed({Value(128.0), Value(126.0), Value(122.0)}), Value(4.0), Value(64.0), Value(6.0)}));
}
if (truthy(({ const Value t184570 = ({ const Value t184569 = ({ const Value t184568[] = {K2_78313, TX(1813)}; call(G.has4_2779, undefined, t184568, uint32_t(2)); }); !truthy(t184569) ? t184569 : Value(less(get(K2_78313, NM(559), SITE(116912)), Value(0.5), 0)); }); !truthy(t184570) ? t184570 : Value((((equal(z_78315, Value(260.0)) || equal(z_78315, Value(480.0))) || equal(z_78315, Value(900.0))) || equal(z_78315, Value(1800.0)))); }))) {
{
double G23_78332 = (num(z_78315) * 0.2); double a2_78333 = (std::floor(((num(i0_78316) * num(dx_78319)) / G23_78332)) - 1.0); double b_78334 = (std::ceil(((num(add(i0_78316, N8_78317)) * num(dx_78319)) / G23_78332)) + 1.0); Value y02_78335 = ({ Value t184571 = get(get(K2_78313, NM(488), SITE(116913)), NM(8), SITE(116914)); add(t184571, get(get(K2_78313, NM(488), SITE(116915)), NM(140), SITE(116916))); });
(void)({ const Value t184572 = c2_78323; invoke(t184572, NM(119), SITE(116917), nullptr, uint32_t(0)); });
double any2_78336 = 0.0;
{ Box* g_78337 = box(Value(a2_78333));
for (bool t184573 = false;; t184573 = true) { if (t184573) { g_78337 = box(g_78337->v); (g_78337->v = Value((num(g_78337->v) + 1.0)));
 } if (!less(g_78337->v, Value(b_78334), 2)) break;
{
double X_78339 = (num(({ Value t184574 = g_78337->v; add(t184574, f12714(1.0, sd_78322, g_78337, n3_78314)); })) * G23_78332);
if ((less(f12714(0.0, sd_78322, g_78337, n3_78314), Value(0.5), 1) || less(({ const Value t184575 = get(K2_78313, NM(515), SITE(116918)); ({ const Value t184576[] = {Value(X_78339), Value(function(w12715, "", 1, {}, 2))}; invoke(t184575, NM(267), SITE(116919), t184576, uint32_t(2)); }); }), Value(0.9), 0))) {
continue;
}
Value x_78340 = ({ const Value t184577 = K2_78313; ({ const Value t184578[] = {Value(X_78339), z_78315}; invoke(t184577, NM(523), SITE(116920), t184578, uint32_t(2)); }); }); Value y_78341 = ({ Value t184583 = ({ const Value t184579 = K2_78313; ({ const Value t184580[] = {({ const Value t184581 = get(K2_78313, NM(104), SITE(116921)); ({ const Value t184582[] = {Value(X_78339), z_78315}; invoke(t184581, NM(81), SITE(116922), t184582, uint32_t(2)); }); }), z_78315}; invoke(t184579, NM(524), SITE(116923), t184580, uint32_t(2)); }); }); add(t184583, Value(((num(z_78315) * (0.02 + (0.045 * num(f12714(2.0, sd_78322, g_78337, n3_78314))))) * m3_78325))); }); double w_78342 = ((num(z_78315) * (0.03 + (0.05 * num(f12714(3.0, sd_78322, g_78337, n3_78314))))) * m3_78325); double h4_78343 = (w_78342 * (0.1 + (0.1 * num(f12714(4.0, sd_78322, g_78337, n3_78314)))));
if ((less(y_78341, y02_78335, 1) || (h4_78343 < 0.8))) {
continue;
}
(void)(any2_78336 = 1.0);
{ double e_78346 = 0.0;
for (; (e_78346 <= 9.0); (e_78346 = (e_78346 + 1.0))) {
{
double t_78347 = ({ double t184585 = (e_78346 / 9.0); (t184585 * G.TAU7_1029); }); double k_78348 = (0.8 + (0.35 * num(({ const Value t184586[] = {sd_78322, g_78337->v, Value(Jmod(e_78346, 9.0))}; call(G.hash_268, undefined, t184586, uint32_t(3)); }))));
(void)({ const Value t184587 = c2_78323; const Value t184588 = element(t184587, (truthy(e_78346) ? TX(257) : TX(258))); ({ const Value t184589[] = {add(add(x_78340, Value(((std::cos(t_78347) * w_78342) * k_78348))), Value((h4_78343 * std::sin(t_78347)))), add(y_78341, Value(((std::sin(t_78347) * h4_78343) * k_78348)))}; call(t184588, t184587, t184589, uint32_t(2)); }); });
}
} }
(void)({ const Value t184590 = c2_78323; invoke(t184590, NM(277), SITE(116924), nullptr, uint32_t(0)); });
}
} }
if (truthy(any2_78336)) {
{
(void)({ const Value t184596 = ({ const Value t184591[] = {({ const Value t184592 = K2_78313; ({ const Value t184593[] = {z_78315, ({ const Value t184594 = get(K2_78313, NM(207), SITE(116925)); ({ const Value t184595[] = {listed({Value(220.0), Value(226.0), Value(230.0)})}; invoke(t184594, NM(193), SITE(116926), t184595, uint32_t(1)); }); })}; invoke(t184592, NM(372), SITE(116927), t184593, uint32_t(2)); }); }), Value(0.85)}; call(css12_78324, undefined, t184591, uint32_t(2)); }); set(c2_78323, NM(27), t184596, SITE(116928)); t184596; });
(void)({ const Value t184597 = c2_78323; invoke(t184597, NM(204), SITE(116929), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t184599 = ({ const Value t184598[] = {K2_78313, TX(12356)}; call(G.has4_2779, undefined, t184598, uint32_t(2)); }); !truthy(t184599) ? t184599 : Value((((equal(z_78315, Value(260.0)) || equal(z_78315, Value(480.0))) || equal(z_78315, Value(900.0))) || equal(z_78315, Value(1800.0)))); }))) {
{
Value l_78349 = Value(array()); double gap3_78350 = (num(element(made(SHAPE(1897), {Value(4.4), Value(7.0), Value(11.0), Value(24.0)}), z_78315)) * m3_78325); double rows6_78351 = (equal(z_78315, Value(260.0)) ? 5.0 : 7.0);
{ double q2_78352 = 0.0;
for (; (q2_78352 < rows6_78351); (q2_78352 = (q2_78352 + 1.0))) {
{
double G23_78353 = 14.0;
bool on14_78354 = false;
{ double i_78355 = 0.0;
for (; less(Value(i_78355), N8_78317, 0); (i_78355 = (i_78355 + 1.0))) {
{
double X_78356 = (num(add(i0_78316, Value(i_78355))) * num(dx_78319)); double g_78357 = std::floor((num(add(i0_78316, Value(i_78355))) / G23_78353)); bool yes_78358 = (less(({ const Value t184602[] = {sd_78322, Value((1680.0 + q2_78352)), Value(g_78357), n3_78314}; call(G.hash_268, undefined, t184602, uint32_t(4)); }), Value(0.78), 0) && less(({ const Value t184603 = get(K2_78313, NM(515), SITE(116930)); ({ const Value t184604[] = {Value(X_78356), Value(function(w12716, "", 1, {}, 2))}; invoke(t184603, NM(267), SITE(116931), t184604, uint32_t(2)); }); }), Value(0.6), 1));
if (!yes_78358) {
{
(void)(on14_78354 = false);
continue;
}
}
Value x_78359 = add(x02_78318, Value((i_78355 * num(SP_78320)))); Value y_78360 = ({ Value t184609 = ({ Value t184607 = element(Y_78321, i_78355); add(t184607, Value((gap3_78350 * ({ double t184606 = (q2_78352 + 0.6); (t184606 + (0.3 * num(({ const Value t184605[] = {sd_78322, Value(1685.0), Value(g_78357), Value(q2_78352)}; call(G.hash_268, undefined, t184605, uint32_t(4)); })))); })))); }); add(t184609, Value((1.6 * num(({ const Value t184608[] = {sd_78322, Value((1690.0 + q2_78352)), Value((X_78356 / (num(z_78315) * 0.1)))}; call(G.noise_269, undefined, t184608, uint32_t(3)); }))))); });
(void)({ const Value t184610 = l_78349; ({ const Value t184611[] = {listed({x_78359, y_78360, Value(on14_78354)})}; invoke(t184610, NM(2), SITE(116932), t184611, uint32_t(1)); }); });
(void)(on14_78354 = true);
}
} }
}
} }
(void)({ const Value t184612 = c2_78323; invoke(t184612, NM(119), SITE(116933), nullptr, uint32_t(0)); });
for (Walk t184613(l_78349); t184613.next();) { const Value t184614 = listOf(t184613.now()); Value x_78362 = element(t184614, 0.0); Value y_78363 = element(t184614, 1.0); Value on14_78364 = element(t184614, 2.0);
(void)({ const Value t184615 = c2_78323; const Value t184616 = element(t184615, (truthy(on14_78364) ? TX(257) : TX(258))); ({ const Value t184617[] = {x_78362, y_78363}; call(t184616, t184615, t184617, uint32_t(2)); }); });
}
(void)({ const Value t184625 = ({ const Value t184618[] = {({ const Value t184619 = K2_78313; ({ const Value t184620[] = {z_78315, ({ const Value t184621 = K2_78313; ({ const Value t184622[] = {({ const Value t184623 = get(K2_78313, NM(207), SITE(116934)); ({ const Value t184624[] = {listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t184623, NM(193), SITE(116935), t184624, uint32_t(1)); }); }), Value(0.5)}; invoke(t184621, NM(512), SITE(116936), t184622, uint32_t(2)); }); })}; invoke(t184619, NM(372), SITE(116937), t184620, uint32_t(2)); }); }), Value(0.62)}; call(css12_78324, undefined, t184618, uint32_t(2)); }); set(c2_78323, NM(289), t184625, SITE(116938)); t184625; });
(void)({ const double t184626 = Jmax(0.7, (1.1 * m3_78325)); set(c2_78323, NM(290), Value(t184626), SITE(116939)); t184626; });
(void)({ const Value t184627 = c2_78323; invoke(t184627, NM(291), SITE(116940), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t184629 = ({ const Value t184628[] = {K2_78313, TX(12356)}; call(G.has4_2779, undefined, t184628, uint32_t(2)); }); !truthy(t184629) ? t184629 : Value((equal(z_78315, Value(260.0)) || equal(z_78315, Value(150.0)))); }))) {
for (Walk t184630(({ const Value t184632 = (equal(z_78315, Value(260.0)) ? listed({Value(240.0), Value(224.0), Value(209.0), Value(195.0), Value(182.0), Value(170.0), Value(159.0)}) : listed({Value(147.0), Value(138.0), Value(130.0), Value(123.0)})); invoke(t184632, NM(71), SITE(116941), nullptr, uint32_t(0)); })); t184630.next();) { const Value t184631 = listOf(t184630.now()); Value e_78365 = element(t184631, 0.0); Value zz_78366 = element(t184631, 1.0);
(void)f454(K2_78313, made(SHAPE(1569), {zz_78366, Value(6.0), Value(84.0), Value(6.0), Value(0.74), Value((20.0 + double(i32((num(zz_78366) / 46.0)) | i32(0.0)))), Value(function(w12717, "has", 1, {}, 2)), G.strip2_2783}));
}
}
if (truthy(({ const Value t184634 = ({ const Value t184633[] = {K2_78313, TX(12356)}; call(G.has4_2779, undefined, t184633, uint32_t(2)); }); !truthy(t184634) ? t184634 : Value((equal(z_78315, Value(95.0)) || equal(z_78315, Value(68.0)))); }))) {
for (Walk t184635((equal(z_78315, Value(95.0)) ? listed({Value(114.0), Value(106.0), Value(99.0)}) : listed({Value(90.0), Value(84.0), Value(78.0)}))); t184635.next();) { Value zz_78368 = t184635.now();
(void)f454(K2_78313, made(SHAPE(1569), {zz_78368, Value(5.0), Value(110.0), Value(8.0), Value(0.52), Value((26.0 + (equal(z_78315, Value(68.0)) ? 1.0 : 0.0))), Value(function(w12718, "has", 1, {}, 2)), G.strip2_2783}));
}
}
if (truthy(({ const Value t184637 = ({ const Value t184636[] = {K2_78313, TX(2562)}; call(G.has4_2779, undefined, t184636, uint32_t(2)); }); !truthy(t184637) ? t184637 : Value(((equal(z_78315, Value(480.0)) || equal(z_78315, Value(900.0))) || equal(z_78315, Value(1800.0)))); }))) {
{
Value d_78371 = Value(array()); Value D11_78372 = Value(array());
{ double i_78378 = 0.0;
for (; less(Value(i_78378), N8_78317, 0); (i_78378 = (i_78378 + 1.0))) {
{
double X_78379 = (num(add(i0_78316, Value(i_78378))) * num(dx_78319)); Value w_78380 = f12719(X_78379, K2_78313); double v_78381 = (truthy(w_78380) ? Jmax(0.0, (num(add(({ Value t184641 = ({ const Value t184639[] = {sd_78322, add(Value(1700.0), n3_78314), Value((X_78379 / (num(z_78315) * 0.34)))}; call(G.noise_269, undefined, t184639, uint32_t(3)); }); add(t184641, Value((0.5 * num(({ const Value t184640[] = {sd_78322, add(Value(1705.0), n3_78314), Value((X_78379 / (num(z_78315) * 0.1)))}; call(G.noise_269, undefined, t184640, uint32_t(3)); }))))); }), w_78380)) - 0.42)) : 0.0);
(void)({ const Value t184642 = d_78371; ({ const Value t184643[] = {Value(v_78381)}; invoke(t184642, NM(2), SITE(116942), t184643, uint32_t(1)); }); });
(void)({ const Value t184644 = D11_78372; ({ const Value t184645[] = {Value(((((Jmin(1.0, (v_78381 * 1.7)) * (0.72 + (0.5 * num(({ const Value t184646[] = {sd_78322, add(Value(1707.0), n3_78314), Value((X_78379 / (num(z_78315) * 0.07)))}; call(G.noise_269, undefined, t184646, uint32_t(3)); }))))) * num(z_78315)) * 0.07) * m3_78325))}; invoke(t184644, NM(2), SITE(116943), t184645, uint32_t(1)); }); });
}
} }
Value base11_78373 = ({ const Value t184647 = K2_78313; ({ const Value t184648[] = {({ const Value t184649 = get(K2_78313, NM(207), SITE(116944)); ({ const Value t184650[] = {(truthy(({ const Value t184655[] = {K2_78313, TX(12357)}; call(G.has4_2779, undefined, t184655, uint32_t(2)); })) ? ({ const Value t184651 = K2_78313; ({ const Value t184652[] = {listed({Value(76.0), Value(90.0), Value(58.0)}), listed({Value(122.0), Value(104.0), Value(56.0)}), Value((num(get(K2_78313, NM(511), SITE(116945))) * 0.7))}; invoke(t184651, NM(480), SITE(116946), t184652, uint32_t(3)); }); }) : ({ const Value t184653 = K2_78313; ({ const Value t184654[] = {listed({Value(59.0), Value(72.0), Value(49.0)}), listed({Value(92.0), Value(88.0), Value(54.0)}), Value((num(get(K2_78313, NM(511), SITE(116947))) * 0.35))}; invoke(t184653, NM(480), SITE(116948), t184654, uint32_t(3)); }); }))}; invoke(t184649, NM(193), SITE(116949), t184650, uint32_t(1)); }); }), Value(0.45)}; invoke(t184647, NM(512), SITE(116950), t184648, uint32_t(2)); }); }); double R6_78374 = (equal(z_78315, Value(480.0)) ? 5.0 : (equal(z_78315, Value(900.0)) ? 4.0 : 3.0));
{ Box* e_78384 = box(Value(0.0));
for (bool t184656 = false;; t184656 = true) { if (t184656) { e_78384 = box(e_78384->v); (e_78384->v = Value((num(e_78384->v) + 1.0)));
 } if (!less(e_78384->v, Value(R6_78374), 0)) break;
{
double a2_78385 = (-1.0);

(void)({ const Value t184657 = c2_78323; invoke(t184657, NM(119), SITE(116951), nullptr, uint32_t(0)); });
{ double i_78390 = 0.0;
for (; less(Value(i_78390), N8_78317, 2); (i_78390 = (i_78390 + 1.0))) {
{
if ((f12722(i_78390, N8_78317, d_78371, e_78384) && (a2_78385 < 0.0))) {
(void)(a2_78385 = i_78390);
}
if ((f12722(i_78390, N8_78317, d_78371, e_78384) || (a2_78385 < 0.0))) {
continue;
}
if ((({ double t184659 = i_78390; (t184659 - a2_78385); }) > 2.0)) {
{
(void)({ const Value t184660 = c2_78323; ({ const Value t184661[] = {add(x02_78318, Value((a2_78385 * num(SP_78320)))), f12723(a2_78385, Y_78321, D11_78372, e_78384, R6_78374)}; invoke(t184660, NM(326), SITE(116952), t184661, uint32_t(2)); }); });
{ double q2_78391 = (a2_78385 + 1.0);
for (; ({ double t184663 = q2_78391; (t184663 < i_78390); }); (q2_78391 = (q2_78391 + 1.0))) {
(void)({ const Value t184664 = c2_78323; ({ const Value t184665[] = {add(x02_78318, Value(((q2_78391 - 0.5) * num(SP_78320)))), Value(({ double t184668 = (num(({ Value t184666 = f12723(q2_78391, Y_78321, D11_78372, e_78384, R6_78374); add(t184666, f12723((q2_78391 - 1.0), Y_78321, D11_78372, e_78384, R6_78374)); })) / 2.0); (t184668 - (1.6 * ({ double t184667 = q2_78391; f12721(t184667, num(e_78384->v), d_78371, sd_78322, i0_78316, m3_78325); }))); })), add(x02_78318, Value((q2_78391 * num(SP_78320)))), Value(({ Value t184670 = f12723(q2_78391, Y_78321, D11_78372, e_78384, R6_78374); (num(t184670) - (0.2 * ({ double t184669 = q2_78391; f12721(t184669, num(e_78384->v), d_78371, sd_78322, i0_78316, m3_78325); }))); }))}; invoke(t184664, NM(327), SITE(116953), t184665, uint32_t(4)); }); });
} }
{ double q2_78392 = (i_78390 - 1.0);
for (; ({ double t184672 = q2_78392; (t184672 >= a2_78385); }); (q2_78392 = (q2_78392 - 1.0))) {
(void)({ const Value t184673 = c2_78323; ({ const Value t184674[] = {add(x02_78318, Value((q2_78392 * num(SP_78320)))), ({ Value t184677 = ({ Value t184675 = f12723(q2_78392, Y_78321, D11_78372, e_78384, R6_78374); add(t184675, Value((num(element(D11_78372, q2_78392)) / R6_78374))); }); add(t184677, Value(((0.5 + (2.4 * num(({ const Value t184676[] = {sd_78322, Value(1708.0), add(i0_78316, Value(q2_78392)), e_78384->v}; call(G.hash_268, undefined, t184676, uint32_t(4)); })))) * m3_78325))); })}; invoke(t184673, NM(276), SITE(116954), t184674, uint32_t(2)); }); });
} }
(void)({ const Value t184678 = c2_78323; invoke(t184678, NM(277), SITE(116955), nullptr, uint32_t(0)); });
}
}
(void)(a2_78385 = (-1.0));
}
} }
(void)({ const Value t184685 = ({ const Value t184679[] = {({ const Value t184680 = K2_78313; ({ const Value t184681[] = {z_78315, ({ const Value t184682 = K2_78313; ({ const Value t184683[] = {base11_78373, (truthy(double(i32(num(e_78384->v)) & i32(1.0))) ? G.BLACK3_1032 : G.WHITE3_1030), Value((truthy(double(i32(num(e_78384->v)) & i32(1.0))) ? 0.1 : ({ double t184684 = (0.035 * (R6_78374 - num(e_78384->v))); (t184684 * num(get(get(K2_78313, NM(207), SITE(116956)), NM(502), SITE(116957)))); })))}; invoke(t184682, NM(480), SITE(116958), t184683, uint32_t(3)); }); })}; invoke(t184680, NM(372), SITE(116959), t184681, uint32_t(2)); }); })}; call(css12_78324, undefined, t184679, uint32_t(1)); }); set(c2_78323, NM(27), t184685, SITE(116960)); t184685; });
(void)({ const Value t184686[] = {Value(function(w12724, "", 0, {c2_78323}, 2))}; call(G.plain2_1077, undefined, t184686, uint32_t(1)); });
}
} }
}
}
if (truthy(({ const Value t184688 = ({ const Value t184687[] = {K2_78313, TX(12357)}; call(G.has4_2779, undefined, t184687, uint32_t(2)); }); !truthy(t184688) ? t184688 : Value(equal(z_78315, Value(53.0))); }))) {
(void)f454(K2_78313, made(SHAPE(1522), {Value(54.0), Value(9.5), Value(114.0), Value(6.0), Value(0.46), Value(7.0), Value(3.0), Value(function(w12725, "has", 1, {}, 2)), G.shore_2782}));
}
return undefined;
}
// function 88791
Value w12748(const Call& c) { (void)c;   const Value b_78468 = c.fn->held_()[0]; const Value u_78469 = c.fn->held_()[1];  Value q2_78470 = c[0]; Value i_78471 = c[1]; 
return add(q2_78470, Value(((num(element(b_78468, i_78471)) - num(q2_78470)) * num(u_78469))));
}
// drivein 90998
Value w12935(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79363 = c[0]; Value i_79364 = c[1]; Value T6_79365 = c[2]; 
const Value t186978 = T6_79365; needObject(t186978); Value r4_79366 = get(t186978, NM(61), SITE(118304)); const Value t186979 = K2_79363; needObject(t186979); Value c2_79367 = get(t186979, NM(186), SITE(118305)); Value css12_79368 = get(t186979, NM(479), SITE(118306)); Value L5_79369 = get(t186979, NM(207), SITE(118307)); Value time_79370 = get(t186979, NM(507), SITE(118308)); Value P15_79371 = ({ const Value t186980[] = {K2_79363, get(T6_79365, NM(481), SITE(118309)), add(get(T6_79365, NM(8), SITE(118310)), Value(1.0)), get(T6_79365, NM(302), SITE(118311)), get(T6_79365, NM(49), SITE(118312))}; call(G.pen4_2849, undefined, t186980, uint32_t(5)); }); double W9_79372 = 24.0; double H7_79373 = 11.0; double b_79374 = 5.0; double on14_79375 = ({ Value t186982 = ({ const Value t186981[] = {get(L5_79369, NM(65), SITE(118313)), Value(0.5), Value(0.8)}; call(G.ease_267, undefined, t186981, uint32_t(3)); }); (num(t186982) * (less(get(get(K2_79363, NM(504), SITE(118314)), NM(542), SITE(118315)), Value(0.5), 0) ? 1.0 : 0.0)); });
(void)({ const double t186983 = 0.9; set(c2_79367, NM(290), Value(t186983), SITE(118316)); t186983; });
(void)({ const Value t186984 = P15_79371; ({ const Value t186985[] = {({ const Value t186988 = ({ const Value t186986 = listed({Value((-10.0)), Value((-5.0)), Value(0.0), Value(5.0), Value(10.0)}); ({ const Value t186987[] = {Value(function(w12936, "", 1, {Value(b_79374)}, 2))}; invoke(t186986, NM(16), SITE(118317), t186987, uint32_t(1)); }); }); ({ const Value t186989[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-5.0)), Value(b_79374)})}), listed({listed({Value(5.0), Value(b_79374)}), listed({Value(10.0), Value(0.0)})})})}; invoke(t186988, NM(358), SITE(118318), t186989, uint32_t(1)); }); }), get(T6_79365, NM(49), SITE(118319)), Value(1.0)}; invoke(t186984, NM(210), SITE(118320), t186985, uint32_t(3)); }); });
(void)({ const Value t186990 = P15_79371; ({ const Value t186991[] = {Value(((-W9_79372) / 2.0)), Value(b_79374), Value(W9_79372), Value(H7_79373), (truthy(on14_79375) ? ({ const Value t186992[] = {listed({Value(16.0), Value(20.0), Value(30.0)})}; call(css12_79368, undefined, t186992, uint32_t(1)); }) : ({ const Value t186993 = T6_79365; ({ const Value t186994[] = {listed({Value(218.0), Value(212.0), Value(198.0)})}; invoke(t186993, NM(484), SITE(118321), t186994, uint32_t(1)); }); }))}; invoke(t186990, NM(488), SITE(118322), t186991, uint32_t(5)); }); });
if ((on14_79375 > 0.05)) {
{
(void)({ const Value t186995 = c2_79367; invoke(t186995, NM(35), SITE(118323), nullptr, uint32_t(0)); });
(void)({ const Value t186996 = c2_79367; invoke(t186996, NM(119), SITE(118324), nullptr, uint32_t(0)); });
(void)({ const Value t186997 = c2_79367; ({ const Value t186998[] = {add(({ const Value t186999 = P15_79371; ({ const Value t187000[] = {Value(((-W9_79372) / 2.0))}; invoke(t186999, NM(481), SITE(118325), t187000, uint32_t(1)); }); }), Value(1.0)), add(({ const Value t187001 = P15_79371; ({ const Value t187002[] = {Value((b_79374 + H7_79373))}; invoke(t187001, NM(485), SITE(118326), t187002, uint32_t(1)); }); }), Value(1.0)), Value(((W9_79372 * num(get(T6_79365, NM(302), SITE(118327)))) - 2.0)), Value(((H7_79373 * num(get(T6_79365, NM(302), SITE(118328)))) - 2.0))}; invoke(t186997, NM(120), SITE(118329), t186998, uint32_t(4)); }); });
(void)({ const Value t187003 = c2_79367; invoke(t187003, NM(121), SITE(118330), nullptr, uint32_t(0)); });
Value n3_79377 = ({ double t187004 = std::floor((num(time_79370) / 7.0)); add(Value(t187004), get(i_79364, NM(516), SITE(118331))); }); double k_79378 = Jmod(num(n3_79377), 4.0); double u_79379 = Jmod((num(time_79370) / 7.0), 1.0); Value g_79380 = ({ const Value t187005 = c2_79367; ({ const Value t187006[] = {Value(0.0), ({ const Value t187007 = P15_79371; ({ const Value t187008[] = {Value((b_79374 + H7_79373))}; invoke(t187007, NM(485), SITE(118332), t187008, uint32_t(1)); }); }), Value(0.0), ({ const Value t187009 = P15_79371; ({ const Value t187010[] = {Value(b_79374)}; invoke(t187009, NM(485), SITE(118333), t187010, uint32_t(1)); }); })}; invoke(t187005, NM(301), SITE(118334), t187006, uint32_t(4)); }); }); Value col_79381 = element(listed({listed({listed({Value(62.0), Value(96.0), Value(150.0)}), listed({Value(236.0), Value(176.0), Value(110.0)})}), listed({listed({Value(26.0), Value(34.0), Value(66.0)}), listed({Value(98.0), Value(84.0), Value(130.0)})}), listed({listed({Value(178.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(206.0), Value(130.0)})}), listed({listed({Value(60.0), Value(120.0), Value(130.0)}), listed({Value(190.0), Value(214.0), Value(190.0)})})}), k_79378);
(void)({ const Value t187011 = g_79380; ({ const Value t187012[] = {Value(0.0), ({ const Value t187013[] = {element(col_79381, 0.0), Value(on14_79375)}; call(css12_79368, undefined, t187013, uint32_t(2)); })}; invoke(t187011, NM(45), SITE(118335), t187012, uint32_t(2)); }); });
(void)({ const Value t187014 = g_79380; ({ const Value t187015[] = {Value(1.0), ({ const Value t187016[] = {element(col_79381, 1.0), Value(on14_79375)}; call(css12_79368, undefined, t187016, uint32_t(2)); })}; invoke(t187014, NM(45), SITE(118336), t187015, uint32_t(2)); }); });
(void)({ const Value t187017 = g_79380; set(c2_79367, NM(27), t187017, SITE(118337)); t187017; });
(void)({ const Value t187018 = c2_79367; ({ const Value t187019[] = {({ const Value t187020 = P15_79371; ({ const Value t187021[] = {Value((-12.0))}; invoke(t187020, NM(481), SITE(118338), t187021, uint32_t(1)); }); }), ({ const Value t187022 = P15_79371; ({ const Value t187023[] = {Value((b_79374 + H7_79373))}; invoke(t187022, NM(485), SITE(118339), t187023, uint32_t(1)); }); }), Value((W9_79372 * num(get(T6_79365, NM(302), SITE(118340))))), Value((H7_79373 * num(get(T6_79365, NM(302), SITE(118341)))))}; invoke(t187018, NM(46), SITE(118342), t187019, uint32_t(4)); }); });
Value B14_79382 = ({ const Value t187024[] = {listed({Value(20.0), Value(18.0), Value(24.0)}), Value(0.92)}; call(css12_79368, undefined, t187024, uint32_t(2)); });
if ((k_79378 == 0.0)) {
{
(void)({ const Value t187025 = P15_79371; ({ const Value t187026[] = {listed({listed({Value((-12.0)), Value(b_79374)}), listed({Value((-12.0)), Value((b_79374 + 3.0))}), listed({Value((-6.0)), Value((b_79374 + 5.5))}), listed({Value((-3.0)), Value((b_79374 + 3.0))}), listed({Value(2.0), Value((b_79374 + 6.4))}), listed({Value(6.0), Value((b_79374 + 3.0))}), listed({Value(12.0), Value((b_79374 + 4.4))}), listed({Value(12.0), Value(b_79374)})}), B14_79382, Value(false)}; invoke(t187025, NM(487), SITE(118343), t187026, uint32_t(3)); }); });
(void)({ const Value t187027 = P15_79371; ({ const Value t187028[] = {Value(4.0), Value((b_79374 + 8.0)), Value(1.2), ({ const Value t187029[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(on14_79375)}; call(css12_79368, undefined, t187029, uint32_t(2)); })}; invoke(t187027, NM(349), SITE(118344), t187028, uint32_t(4)); }); });
}
} else {
if ((k_79378 == 1.0)) {
{
(void)({ const Value t187030 = P15_79371; ({ const Value t187031[] = {Value(((-3.4) + u_79379)), Value((b_79374 + 6.0)), Value(1.7), B14_79382}; invoke(t187030, NM(349), SITE(118345), t187031, uint32_t(4)); }); });
(void)({ const Value t187032 = P15_79371; ({ const Value t187033[] = {Value((2.6 - u_79379)), Value((b_79374 + 5.6)), Value(1.6), B14_79382}; invoke(t187032, NM(349), SITE(118346), t187033, uint32_t(4)); }); });
(void)({ const Value t187034 = P15_79371; ({ const Value t187035[] = {listed({listed({Value(((-6.0) + u_79379)), Value(b_79374)}), listed({Value(((-5.0) + u_79379)), Value((b_79374 + 4.4))}), listed({Value(((-1.6) + u_79379)), Value((b_79374 + 4.4))}), listed({Value(((-1.0) + u_79379)), Value(b_79374)})}), B14_79382, Value(false)}; invoke(t187034, NM(487), SITE(118347), t187035, uint32_t(3)); }); });
(void)({ const Value t187036 = P15_79371; ({ const Value t187037[] = {listed({listed({Value((0.6 - u_79379)), Value(b_79374)}), listed({Value((1.2 - u_79379)), Value((b_79374 + 4.0))}), listed({Value((4.4 - u_79379)), Value((b_79374 + 4.0))}), listed({Value((5.4 - u_79379)), Value(b_79374)})}), B14_79382, Value(false)}; invoke(t187036, NM(487), SITE(118348), t187037, uint32_t(3)); }); });
}
} else {
if ((k_79378 == 2.0)) {
{
(void)({ const Value t187038 = B14_79382; set(c2_79367, NM(27), t187038, SITE(118349)); t187038; });
(void)({ const Value t187039 = c2_79367; ({ const Value t187040[] = {({ const Value t187041 = P15_79371; ({ const Value t187042[] = {Value((-12.0))}; invoke(t187041, NM(481), SITE(118350), t187042, uint32_t(1)); }); }), ({ const Value t187043 = P15_79371; ({ const Value t187044[] = {Value((b_79374 + 2.0))}; invoke(t187043, NM(485), SITE(118351), t187044, uint32_t(1)); }); }), Value((W9_79372 * num(get(T6_79365, NM(302), SITE(118352))))), Value((2.0 * num(get(T6_79365, NM(302), SITE(118353)))))}; invoke(t187039, NM(46), SITE(118354), t187040, uint32_t(4)); }); });
(void)({ Value t187049 = ({ const Value t187045 = P15_79371; ({ const Value t187046[] = {Value(((-9.0) + (17.0 * u_79379)))}; invoke(t187045, NM(481), SITE(118355), t187046, uint32_t(1)); }); }); Value t187050 = ({ const Value t187047 = P15_79371; ({ const Value t187048[] = {Value((b_79374 + 1.8))}; invoke(t187047, NM(485), SITE(118356), t187048, uint32_t(1)); }); }); double t187051 = (2.2 * num(get(T6_79365, NM(302), SITE(118357)))); f1173(c2_79367, TX(1435), t187049, t187050, Value(t187051), made(SHAPE(1930), {Value(1.0), Value((num(time_79370) * 9.0)), B14_79382, B14_79382})); });
(void)({ const Value t187052 = P15_79371; ({ const Value t187053[] = {Value(((-8.9) + (17.0 * u_79379))), Value((b_79374 + 7.4)), Value(0.6), B14_79382}; invoke(t187052, NM(349), SITE(118358), t187053, uint32_t(4)); }); });
(void)({ const Value t187054 = P15_79371; ({ const Value t187055[] = {listed({listed({Value(((-9.5) + (17.0 * u_79379))), Value((b_79374 + 5.0))}), listed({Value(((-9.2) + (17.0 * u_79379))), Value((b_79374 + 7.0))}), listed({Value(((-8.6) + (17.0 * u_79379))), Value((b_79374 + 7.0))}), listed({Value(((-8.3) + (17.0 * u_79379))), Value((b_79374 + 5.0))})}), B14_79382, Value(false)}; invoke(t187054, NM(487), SITE(118359), t187055, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t187056 = P15_79371; ({ const Value t187057[] = {listed({listed({Value(((-3.0) + (2.0 * u_79379))), Value((b_79374 + 7.0))}), listed({Value(((-1.0) + (2.0 * u_79379))), Value((b_79374 + 8.4))}), listed({Value((1.0 + (2.0 * u_79379))), Value((b_79374 + 8.4))}), listed({Value((3.0 + (2.0 * u_79379))), Value((b_79374 + 7.0))}), listed({Value((1.0 + (2.0 * u_79379))), Value((b_79374 + 6.4))}), listed({Value(((-1.0) + (2.0 * u_79379))), Value((b_79374 + 6.4))})}), B14_79382, Value(false)}; invoke(t187056, NM(487), SITE(118360), t187057, uint32_t(3)); }); });
(void)({ const Value t187058 = P15_79371; ({ const Value t187059[] = {listed({listed({Value(((-1.0) + (2.0 * u_79379))), Value((b_79374 + 6.4))}), listed({Value((1.0 + (2.0 * u_79379))), Value((b_79374 + 6.4))}), listed({Value((3.0 + (2.0 * u_79379))), Value(b_79374)}), listed({Value(((-3.0) + (2.0 * u_79379))), Value(b_79374)})}), ({ const Value t187060[] = {listed({Value(240.0), Value(255.0), Value(210.0)}), Value(0.5)}; call(css12_79368, undefined, t187060, uint32_t(2)); }), Value(false)}; invoke(t187058, NM(487), SITE(118361), t187059, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t187061 = c2_79367; invoke(t187061, NM(40), SITE(118362), nullptr, uint32_t(0)); });
(void)({ const Value t187062[] = {K2_79363, get(T6_79365, NM(481), SITE(118363)), ({ const Value t187063 = P15_79371; ({ const Value t187064[] = {Value(b_79374)}; invoke(t187063, NM(485), SITE(118364), t187064, uint32_t(1)); }); }), Value((26.0 * num(get(T6_79365, NM(302), SITE(118365))))), listed({Value(150.0), Value(170.0), Value(210.0)}), Value(((0.2 * on14_79375) * (0.8 + (0.2 * num(({ const Value t187065[] = {Value(4.0), Value(1.0), Value((num(time_79370) * 5.0))}; call(G.noise_269, undefined, t187065, uint32_t(3)); }))))))}; call(G.glow2_2850, undefined, t187062, uint32_t(6)); });
}
}
if ((on14_79375 > 0.3)) {
{
{ double e_79383 = 0.0;
for (; (e_79383 < 7.0); (e_79383 = (e_79383 + 1.0))) {
if (less(({ const Value t187067[] = {Value((20.0 + e_79383))}; call(r4_79366, undefined, t187067, uint32_t(1)); }), Value(0.85), 0)) {
{
double x_79384 = ({ double t187068 = (num(get(i_79364, NM(103), SITE(118366))) - 22.0); (t187068 + (e_79383 * 7.0)); });
(void)({ const Value t187069 = K2_79363; ({ const Value t187070[] = {made(SHAPE(1548), {({ Value t187072 = listed({TX(139), TX(1738), TX(186), TX(187), TX(11707)}); element(t187072, double(i32((num(({ const Value t187071[] = {Value((30.0 + e_79383))}; call(r4_79366, undefined, t187071, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value(x_79384), Value(((e_79383 < 4.0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t187074 = listed({TX(2161), TX(2158), TX(824), TX(12506)}); element(t187074, double(i32((num(({ const Value t187073[] = {Value((40.0 + e_79383))}; call(r4_79366, undefined, t187073, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0)}), Value((num(get(i_79364, NM(522), SITE(118367))) - 9.0)), Value(function(w12937, "", 1, {K2_79363, i_79364}, 2))}; invoke(t187069, NM(1604), SITE(118368), t187070, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t187075 = P15_79371; ({ const Value t187076[] = {Value(17.0), Value(0.0), Value(0.3), Value(6.0), ({ const Value t187077 = T6_79365; ({ const Value t187078[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t187077, NM(484), SITE(118369), t187078, uint32_t(1)); }); })}; invoke(t187075, NM(488), SITE(118370), t187076, uint32_t(5)); }); });
(void)({ const Value t187079 = P15_79371; ({ const Value t187080[] = {Value(13.7), Value(4.8), Value(6.9), Value(2.9), ({ const Value t187081 = T6_79365; ({ const Value t187082[] = {listed({Value(164.0), Value(62.0), Value(50.0)})}; invoke(t187081, NM(484), SITE(118371), t187082, uint32_t(1)); }); })}; invoke(t187079, NM(488), SITE(118372), t187080, uint32_t(5)); }); });
(void)({ const Value t187083[] = {K2_79363, P15_79371, TX(12516), Value(17.15), Value(5.6), Value(1.6), get(G.NEON2_2846, NM(1116), SITE(118373)), ({ const Value t187084[] = {K2_79363, get(i_79364, NM(516), SITE(118374))}; call(G.flick2_2853, undefined, t187084, uint32_t(2)); })}; call(G.neonText_2852, undefined, t187083, uint32_t(8)); });
return undefined;
}
// howl 91294
Value w12976(const Call& c) { (void)c;     Value K2_79578 = c[0]; Value q2_79579 = c[1]; Value T6_79580 = c[2]; 
{ double j_79581 = 0.0;
for (; ({ double t187708 = j_79581; (t187708 < (1.0 + double(i32((num(({ const Value t187706 = T6_79580; ({ const Value t187707[] = {Value(1.0)}; invoke(t187706, NM(61), SITE(118823), t187707, uint32_t(1)); }); })) * 2.4)) | i32(0.0)))); }); (j_79581 = (j_79581 + 1.0))) {
{
Value X_79582 = ({ Value t187709 = get(q2_79579, NM(103), SITE(118824)); add(t187709, Value((j_79581 * 5.0))); });
(void)({ const Value t187710 = K2_79578; ({ const Value t187711[] = {TX(12569), X_79582, get(q2_79579, NM(522), SITE(118825)), made(SHAPE(1933), {Value((truthy(double(i32(j_79581) & i32(1.0))) ? (-1.0) : 1.0)), TX(12570)})}; invoke(t187710, NM(1161), SITE(118826), t187711, uint32_t(4)); }); });
}
} }
return undefined;
}
// highland 91853
Value w13038(const Call& c) { Globals& G = *now_; (void)c;     Value X_79919 = c[0]; Value z_79920 = c[1]; Value base11_79921 = c[2]; Value k_79922 = c[3]; Value sd_79923 = c[4]; 
double off3_79924 = Jmax(0.0, (num(z_79920) - 36.0)); Value R6_79925 = ({ const Value t188573[] = {sd_79923, add(Value(1430.0), k_79922), Value((num(X_79919) / ((num(z_79920) * 0.9) + 320.0)))}; call(G.noise_269, undefined, t188573, uint32_t(3)); }); Value q2_79926 = ({ const Value t188574[] = {sd_79923, add(Value(1440.0), k_79922), Value((num(X_79919) / ((num(z_79920) * 0.2) + 60.0)))}; call(G.noise_269, undefined, t188574, uint32_t(3)); });
if (less(z_79920, Value(1200.0), 0)) {
return Value(({ Value t188577 = ({ Value t188575 = add(base11_79921, Value((off3_79924 * (0.03 + (0.06 * num(R6_79925)))))); add(t188575, Value(((1.0 + (off3_79924 * 0.01)) * num(q2_79926)))); }); (num(t188577) - (2.0 * num(({ const Value t188576[] = {Value(off3_79924), Value(0.0), Value(30.0)}; call(G.ease_267, undefined, t188576, uint32_t(3)); })))); }));
}
return ({ Value t188578 = add(base11_79921, Value((less(z_79920, Value(2500.0), 0) ? (120.0 + (90.0 * num(R6_79925))) : (less(z_79920, Value(5000.0), 0) ? (270.0 + (170.0 * num(R6_79925))) : (420.0 + (330.0 * num(R6_79925))))))); add(t188578, Value((16.0 * num(q2_79926)))); });
}
// function 92178
Value w13063(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_80002 = c.fn->held_()[0]; const Value water5_80003 = c.fn->held_()[1];  Value K2_80004 = c[0]; Value n3_80005 = c[1]; Value z_80006 = c[2]; Value i0_80007 = c[3]; Value N8_80008 = c[4]; Value x02_80009 = c[5]; Value dx_80010 = c[6]; Value SP_80011 = c[7]; Value Y_80012 = c[8]; 
(void)({ const Value t188654[] = {K2_80004, n3_80005, z_80006, i0_80007, N8_80008, x02_80009, dx_80010, SP_80011, Y_80012}; call(first4_80002, undefined, t188654, uint32_t(9)); });
if (truthy(({ const bool t188656 = equal(z_80006, Value(260.0)); !t188656 ? Value(t188656) : ({ const Value t188655[] = {K2_80004, TX(6766)}; call(G.has5_2916, undefined, t188655, uint32_t(2)); }); }))) {
(void)f2847(K2_80004);
}
(void)({ const Value t188657[] = {K2_80004, n3_80005, z_80006, i0_80007, N8_80008, x02_80009, dx_80010, SP_80011, Y_80012}; call(water5_80003, undefined, t188657, uint32_t(9)); });
Value sd_80013 = get(get(K2_80004, NM(515), SITE(119395)), NM(516), SITE(119396));
if (truthy(({ const Value t188658[] = {K2_80004, TX(2100)}; call(G.has5_2916, undefined, t188658, uint32_t(2)); }))) {
{
if ((less(z_80006, Value(1800.0), 2) && less(z_80006, Value(68.0), 3))) {
(void)f2856(K2_80004, i0_80007, N8_80008, x02_80009, dx_80010, SP_80011, Y_80012, z_80006);
}
if (equal(z_80006, Value(53.0))) {
(void)f2853(K2_80004);
}
}
}
if (truthy(({ const Value t188661 = ({ const Value t188660 = ({ const Value t188659[] = {K2_80004, TX(12356)}; call(G.has5_2916, undefined, t188659, uint32_t(2)); }); !truthy(t188660) ? t188660 : Value(less(z_80006, Value(480.0), 3)); }); !truthy(t188661) ? t188661 : Value(less(z_80006, Value(3600.0), 2)); }))) {
(void)f451(K2_80004, n3_80005, z_80006, i0_80007, N8_80008, x02_80009, dx_80010, SP_80011, Y_80012, made(SHAPE(1938), {Value(function(w13064, "share", 2, {sd_80013, K2_80004}, 2)), element(made(SHAPE(1939), {Value(13.0), Value(32.0), Value(74.0), Value(136.0)}), z_80006), ({ Value t188662 = listed({listed({Value(198.0), Value(108.0), Value(74.0)}), listed({Value(190.0), Value(100.0), Value(70.0)}), listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(110.0), Value(84.0)})}); element(t188662, Jmod(num(n3_80005), 4.0)); }), Value((less(z_80006, Value(1000.0), 1) ? 6.0 : 5.0)), listed({null, listed({Value(226.0), Value(176.0), Value(140.0)}), null, listed({Value(168.0), Value(84.0), Value(60.0)}), listed({Value(214.0), Value(146.0), Value(108.0)})}), element(made(SHAPE(1939), {Value(5.0), Value(9.0), Value(22.0), Value(46.0)}), z_80006), Value(30.0)}));
}
if (truthy(({ const Value t188665 = ({ const Value t188664 = ({ const Value t188663[] = {K2_80004, TX(12608)}; call(G.has5_2916, undefined, t188663, uint32_t(2)); }); !truthy(t188664) ? t188664 : Value(less(z_80006, Value(1800.0), 2)); }); !truthy(t188665) ? t188665 : Value(less(z_80006, Value(95.0), 3)); }))) {
{
Value th2_80016 = element(made(SHAPE(607), {Value(9.0), Value(6.0), Value(3.6), Value(2.2), Value(1.2), Value(0.7)}), z_80006); Value top3_80017 = element(made(SHAPE(607), {Value(150.0), Value(90.0), Value(56.0), Value(32.0), Value(15.0), Value(7.0)}), z_80006); double e0_80018 = std::floor((((num(get(K2_80004, NM(873), SITE(119397))) - 8.0) / num(th2_80016)) / 2.0)); Value l_80019 = Value(array());
{ double e_80020 = e0_80018;
for (; ({ double t188667 = ((e_80020 * num(th2_80016)) * 2.0); less(Value(t188667), add(get(K2_80004, NM(873), SITE(119398)), top3_80017), 0); }); (e_80020 = (e_80020 + 1.0))) {
(void)({ const Value t188668 = l_80019; ({ const Value t188669[] = {listed({Value(({ double t188671 = ((e_80020 * num(th2_80016)) * 2.0); (t188671 + (num(({ const Value t188670[] = {sd_80013, Value(e_80020), n3_80005}; call(G.hash_268, undefined, t188670, uint32_t(3)); })) * num(th2_80016))); })), Value(({ double t188673 = ((e_80020 * num(th2_80016)) * 2.0); (t188673 + (num(th2_80016) * (1.0 + (0.9 * num(({ const Value t188672[] = {sd_80013, Value(e_80020), add(n3_80005, Value(9.0))}; call(G.hash_268, undefined, t188672, uint32_t(3)); })))))); })), ({ Value t188674 = G.CLAY2_2933; element(t188674, Jmod((Jmod(num(add(Value((e_80020 * 3.0)), n3_80005)), 8.0) + 8.0), 8.0)); }), Value((double(i32(e_80020) & i32(63.0)) + 5.0))})}; invoke(t188668, NM(2), SITE(119399), t188669, uint32_t(1)); }); });
} }
(void)f2844(K2_80004, z_80006, i0_80007, N8_80008, x02_80009, dx_80010, SP_80011, Y_80012, Value(function(w13065, "", 1, {}, 2)), l_80019, 0.8, MISSING);
}
}
if (truthy(({ const Value t188677 = ({ const Value t188676 = ({ const Value t188675[] = {K2_80004, TX(6766)}; call(G.has5_2916, undefined, t188675, uint32_t(2)); }); !truthy(t188676) ? t188676 : Value(less(z_80006, Value(900.0), 3)); }); !truthy(t188677) ? t188677 : Value(less(z_80006, Value(3600.0), 2)); }))) {
(void)f451(K2_80004, n3_80005, z_80006, i0_80007, N8_80008, x02_80009, dx_80010, SP_80011, Y_80012, made(SHAPE(1938), {Value(function(w13066, "share", 1, {K2_80004, sd_80013, n3_80005, z_80006}, 2)), element(made(SHAPE(1940), {Value(16.0), Value(40.0), Value(80.0)}), z_80006), ({ Value t188678 = listed({listed({Value(150.0), Value(98.0), Value(78.0)}), listed({Value(128.0), Value(88.0), Value(76.0)}), listed({Value(166.0), Value(110.0), Value(84.0)})}); element(t188678, Jmod(num(n3_80005), 3.0)); }), Value(4.0), listed({null, listed({Value(186.0), Value(136.0), Value(108.0)}), null, listed({Value(112.0), Value(78.0), Value(70.0)})}), element(made(SHAPE(1940), {Value(10.0), Value(24.0), Value(48.0)}), z_80006), Value(34.0)}));
}
if (truthy(({ const Value t188680 = ({ const Value t188679[] = {K2_80004, TX(2102)}; call(G.has5_2916, undefined, t188679, uint32_t(2)); }); !truthy(t188680) ? t188680 : Value(((equal(z_80006, Value(480.0)) || equal(z_80006, Value(900.0))) || equal(z_80006, Value(1800.0)))); }))) {
(void)f2861(K2_80004, n3_80005, z_80006, i0_80007, N8_80008, x02_80009, dx_80010);
}
if (truthy(({ const Value t188681[] = {K2_80004, TX(2101)}; call(G.has5_2916, undefined, t188681, uint32_t(2)); }))) {
(void)f2859(K2_80004, n3_80005, z_80006, i0_80007, N8_80008, x02_80009, dx_80010, SP_80011, Y_80012);
}
if (((equal(get(({ Value t188682 = get(K2_80004, NM(619), SITE(119400)); element(t188682, get(K2_80004, NM(620), SITE(119401))); }), NM(845), SITE(119402)), TX(12609)) && !truthy(({ const Value t188683[] = {K2_80004, TX(2103)}; call(G.has5_2916, undefined, t188683, uint32_t(2)); }))) && (((equal(z_80006, Value(480.0)) || equal(z_80006, Value(900.0))) || equal(z_80006, Value(1800.0))) || equal(z_80006, Value(3600.0))))) {
(void)f2864(K2_80004, n3_80005, z_80006, i0_80007, N8_80008, x02_80009, dx_80010, SP_80011, Y_80012);
}
if (truthy(({ const Value t188685 = ({ const Value t188684[] = {K2_80004, TX(2104)}; call(G.has5_2916, undefined, t188684, uint32_t(2)); }); !truthy(t188685) ? t188685 : Value(((equal(z_80006, Value(900.0)) || equal(z_80006, Value(1800.0))) || equal(z_80006, Value(3600.0)))); }))) {
(void)f2867(K2_80004, n3_80005, z_80006, i0_80007, N8_80008, x02_80009, dx_80010, SP_80011, Y_80012);
}
if (truthy(({ const Value t188687 = ({ const Value t188686[] = {K2_80004, TX(2105)}; call(G.has5_2916, undefined, t188686, uint32_t(2)); }); !truthy(t188687) ? t188687 : Value((equal(z_80006, Value(1800.0)) || equal(z_80006, Value(900.0)))); }))) {
(void)f2870(K2_80004, n3_80005, z_80006, i0_80007, N8_80008, x02_80009, dx_80010);
}
if (truthy(({ const Value t188689 = ({ const Value t188688[] = {K2_80004, TX(2111)}; call(G.has5_2916, undefined, t188688, uint32_t(2)); }); !truthy(t188689) ? t188689 : Value(((equal(z_80006, Value(480.0)) || equal(z_80006, Value(260.0))) || equal(z_80006, Value(150.0)))); }))) {
{
(void)f2889(K2_80004, z_80006);
if (!equal(z_80006, Value(150.0))) {
(void)f2887(K2_80004, z_80006);
}
}
}
if (truthy(({ const Value t188691 = ({ const Value t188690[] = {K2_80004, TX(2139)}; call(G.has5_2916, undefined, t188690, uint32_t(2)); }); !truthy(t188691) ? t188691 : Value(equal(z_80006, Value(95.0))); }))) {
(void)f2924(K2_80004);
}
return undefined;
}
// function 92264
Value w13069(const Call& c) { Globals& G = *now_; (void)c;   const Value l_80031 = c.fn->held_()[0]; const Value q2_80032 = c.fn->held_()[1]; const Value w_80033 = c.fn->held_()[2];  Value K3_80035 = c[0]; Value P16_80036 = c[1]; 
return ({ const Value t188723[] = {K3_80035, P16_80036, l_80031, ({ const Value t188724[] = {K3_80035, q2_80032}; call(G.hue2_2936, undefined, t188724, uint32_t(2)); }), w_80033}; call(G.lightLine_2937, undefined, t188723, uint32_t(5)); });
}
// adobe 93984
Value w13183(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80485 = c[0]; Value i_80486 = c[1]; Value T6_80487 = c[2]; 
Value P15_80488 = ({ const Value t189504[] = {K2_80485, T6_80487, made(SHAPE(273), {Value((less(({ const Value t189505 = T6_80487; ({ const Value t189506[] = {Value(1.0)}; invoke(t189505, NM(61), SITE(119879), t189506, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t189504, uint32_t(3)); }); Value q2_80489 = ({ Value t189507 = listed({listed({Value(206.0), Value(160.0), Value(120.0)}), listed({Value(190.0), Value(142.0), Value(104.0)}), listed({Value(216.0), Value(180.0), Value(142.0)})}); element(t189507, Jmod(num(get(i_80486, NM(516), SITE(119880))), 3.0)); });
for (Walk t189508(listed({listed({Value((-3.0)), Value(0.0), Value(13.0), Value(6.2)}), listed({Value((-13.0)), Value(0.0), Value(11.0), Value(3.6)}), listed({Value(9.0), Value(0.0), Value(12.0), Value(3.8)})})); t189508.next();) { const Value t189509 = listOf(t189508.now()); Value a2_80490 = element(t189509, 0.0); Value b_80491 = element(t189509, 1.0); Value w_80492 = element(t189509, 2.0); Value h4_80493 = element(t189509, 3.0);
{
(void)({ const Value t189510 = P15_80488; ({ const Value t189511[] = {listed({listed({Value((num(a2_80490) - 0.25)), Value((num(b_80491) - 0.3))}), listed({a2_80490, Value((num(add(b_80491, h4_80493)) - 0.3))}), listed({add(a2_80490, Value(0.5)), add(b_80491, h4_80493)}), listed({Value((num(add(a2_80490, w_80492)) - 0.5)), add(b_80491, h4_80493)}), listed({add(a2_80490, w_80492), Value((num(add(b_80491, h4_80493)) - 0.3))}), listed({add(add(a2_80490, w_80492), Value(0.25)), Value((num(b_80491) - 0.3))})}), q2_80489}; invoke(t189510, NM(487), SITE(119881), t189511, uint32_t(2)); }); });
(void)({ const Value t189512 = P15_80488; ({ const Value t189513[] = {({ const Value t189514 = global(NM(122), SITE(119882)); ({ const Value t189515[] = {made(SHAPE(6), {Value(Jround((num(w_80492) / 1.6)))}), Value(function(w13184, "", 2, {a2_80490, b_80491, h4_80493}, 2))}; invoke(t189514, NM(123), SITE(119883), t189515, uint32_t(2)); }); }), listed({Value(104.0), Value(74.0), Value(54.0)}), Value(Jmax(1.4, (0.24 * num(get(P15_80488, NM(302), SITE(119884))))))}; invoke(t189512, NM(210), SITE(119885), t189513, uint32_t(3)); }); });
}
}
(void)({ const Value t189516 = P15_80488; ({ const Value t189517[] = {Value((-1.6)), Value(0.0), Value(1.3), Value(2.3), listed({Value(58.0), Value(120.0), Value(140.0)})}; invoke(t189516, NM(488), SITE(119886), t189517, uint32_t(5)); }); });
(void)({ const Value t189518 = P15_80488; ({ const Value t189519[] = {Value(1.4), Value(1.0), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(1.5), get(i_80486, NM(516), SITE(119887)), made(SHAPE(67), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t189518, NM(495), SITE(119888), t189519, uint32_t(10)); }); });
(void)({ const Value t189520 = P15_80488; ({ const Value t189521[] = {Value((-1.0)), Value(4.0), Value(3.0), Value(1.0), Value(4.0), Value(0.0), Value(1.1), Value(1.1), add(get(i_80486, NM(516), SITE(119889)), Value(1.0)), made(SHAPE(67), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t189520, NM(495), SITE(119890), t189521, uint32_t(10)); }); });
(void)({ const Value t189522 = P15_80488; ({ const Value t189523[] = {Value((-10.6)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.3), Value(1.3), add(get(i_80486, NM(516), SITE(119891)), Value(2.0)), made(SHAPE(67), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t189522, NM(495), SITE(119892), t189523, uint32_t(10)); }); });
(void)({ const Value t189524 = P15_80488; ({ const Value t189525[] = {Value(12.0), Value(1.1), Value(2.0), Value(1.0), Value(4.4), Value(0.0), Value(1.3), Value(1.3), add(get(i_80486, NM(516), SITE(119893)), Value(3.0)), made(SHAPE(67), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t189524, NM(495), SITE(119894), t189525, uint32_t(10)); }); });
(void)({ const Value t189526 = P15_80488; ({ const Value t189527[] = {listed({listed({listed({Value((-7.0)), Value(3.2)}), listed({Value((-7.0)), Value(7.0)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.6)}; invoke(t189526, NM(210), SITE(119895), t189527, uint32_t(3)); }); });
(void)({ const Value t189528 = P15_80488; ({ const Value t189529[] = {({ Arr* t189530 = array(3); t189530->push(listed({listed({Value((-6.2)), Value(3.6)}), listed({Value((-6.2)), Value(6.8)})})); t189530->push(listed({listed({Value((-5.4)), Value(3.6)}), listed({Value((-5.4)), Value(6.8)})})); spread(t189530, ({ const Value t189531 = listed({Value(4.3), Value(5.0), Value(5.7), Value(6.4)}); ({ const Value t189532[] = {Value(function(w13185, "", 1, {}, 2))}; invoke(t189531, NM(16), SITE(119896), t189532, uint32_t(1)); }); })); Value{t189530}; }), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.0)}; invoke(t189528, NM(210), SITE(119897), t189529, uint32_t(3)); }); });
(void)({ const Value t189533 = P15_80488; ({ const Value t189534[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.2), Value(1.2)}), listed({Value(25.4), Value(2.0)}), listed({Value(26.6), Value(1.2)}), listed({Value(26.8), Value(0.0)})}), q2_80489}; invoke(t189533, NM(487), SITE(119898), t189534, uint32_t(2)); }); });
(void)({ const Value t189535 = P15_80488; ({ const Value t189536[] = {Value(25.4), Value(0.6), Value(0.45), listed({Value(48.0), Value(38.0), Value(34.0)}), Value(false)}; invoke(t189535, NM(349), SITE(119899), t189536, uint32_t(5)); }); });
{ double e_80497 = 0.0;
for (; (e_80497 < 6.0); (e_80497 = (e_80497 + 1.0))) {
(void)({ const Value t189538 = P15_80488; ({ const Value t189539[] = {Value(0.7), Value((2.2 - (e_80497 * 0.2))), Value(0.13), listed({Value(176.0), Value(48.0), Value(40.0)}), Value(false)}; invoke(t189538, NM(349), SITE(119900), t189539, uint32_t(5)); }); });
} }
(void)({ const Value t189540[] = {K2_80485, i_80486, Value((num(get(i_80486, NM(522), SITE(119901))) - 1.0)), listed({listed({Value((-20.0)), TX(1738), ({ Value t189541 = G.PAINT_3012; element(t189541, Jmod(num(get(i_80486, NM(516), SITE(119902))), 7.0)); })})})}; call(G.cars2_3009, undefined, t189540, uint32_t(4)); });
(void)({ const Value t189542[] = {K2_80485, i_80486, Value((num(get(i_80486, NM(522), SITE(119903))) - 1.0)), listed({listed({Value((num(get(P15_80488, NM(370), SITE(119904))) * 21.0)), made(SHAPE(124), {TX(1080), Value(1.0)})})})}; call(G.people3_3008, undefined, t189542, uint32_t(4)); });
return undefined;
}
// shorecamp 94491
Value w13229(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80779 = c[0]; Value i_80780 = c[1]; Value T6_80781 = c[2]; 
Value P15_80782 = ({ const Value t190398[] = {K2_80779, T6_80781}; call(G.kit3_3002, undefined, t190398, uint32_t(2)); });
{ double e_80783 = 0.0;
for (; (e_80783 < 3.0); (e_80783 = (e_80783 + 1.0))) {
{
Value a2_80784 = ({ Value t190400 = listed({Value((-15.0)), Value((-3.0)), Value(13.0)}); element(t190400, e_80783); }); Value q2_80785 = ({ Value t190402 = listed({listed({Value(206.0), Value(110.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(140.0)}), listed({Value(120.0), Value(142.0), Value(92.0)})}); element(t190402, Jmod(num(({ double t190401 = e_80783; add(Value(t190401), get(i_80780, NM(516), SITE(120440))); })), 3.0)); });
(void)({ const Value t190403 = P15_80782; ({ const Value t190404[] = {listed({listed({Value((num(a2_80784) - 2.2)), Value(0.0)}), listed({Value((num(a2_80784) - 0.6)), Value(1.7)}), listed({add(a2_80784, Value(0.8)), Value(1.8)}), listed({add(a2_80784, Value(2.4)), Value(0.0)})}), q2_80785}; invoke(t190403, NM(487), SITE(120441), t190404, uint32_t(2)); }); });
(void)({ const Value t190405 = P15_80782; ({ const Value t190406[] = {listed({listed({Value((num(a2_80784) - 0.5)), Value(0.0)}), listed({a2_80784, Value(1.4)}), listed({add(a2_80784, Value(0.7)), Value(0.0)})}), ({ const Value t190407 = q2_80785; ({ const Value t190408[] = {Value(function(w13230, "", 1, {}, 2))}; invoke(t190407, NM(16), SITE(120442), t190408, uint32_t(1)); }); }), Value(false)}; invoke(t190405, NM(487), SITE(120443), t190406, uint32_t(3)); }); });
(void)({ const Value t190409 = P15_80782; ({ const Value t190410[] = {a2_80784, Value(0.8), Value(2.0), G.WARM3_1031, Value(0.4)}; invoke(t190409, NM(498), SITE(120444), t190410, uint32_t(5)); }); });
}
} }
(void)({ const Value t190411 = P15_80782; ({ const Value t190412[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.5)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(2.5)})})}), get(P15_80782, NM(190), SITE(120445)), Value(1.0)}; invoke(t190411, NM(210), SITE(120446), t190412, uint32_t(3)); }); });
(void)({ const Value t190413 = P15_80782; ({ const Value t190414[] = {listed({listed({Value(3.4), Value(2.4)}), listed({Value(6.0), Value(3.2)}), listed({Value(8.6), Value(2.4)})}), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t190413, NM(487), SITE(120447), t190414, uint32_t(2)); }); });
(void)({ const Value t190415[] = {K2_80779, i_80780, Value((num(get(i_80780, NM(522), SITE(120448))) - 1.0)), listed({listed({Value((-22.0)), TX(766), TX(12867), Value(1.0), Value(7.0)}), listed({Value(20.0), TX(1738), ({ Value t190416 = G.PAINT_3012; element(t190416, Jmod(num(get(i_80780, NM(516), SITE(120449))), 7.0)); }), Value((-1.0))})})}; call(G.cars2_3009, undefined, t190415, uint32_t(4)); });
(void)({ const Value t190417[] = {K2_80779, i_80780, Value((num(get(i_80780, NM(522), SITE(120450))) - 1.0)), listed({listed({Value(5.0), made(SHAPE(124), {TX(1324), Value(1.0)})}), listed({Value(7.2), made(SHAPE(124), {TX(1324), Value((-1.0))})}), listed({Value((-8.0)), made(SHAPE(1956), {TX(1417), Value(1.0), Value(0.7)})})})}; call(G.people3_3008, undefined, t190417, uint32_t(4)); });
return undefined;
}
// rimlodge 97010
Value w13500(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82395 = c[0]; Value i_82396 = c[1]; Value T6_82397 = c[2]; 
Value P15_82398 = ({ const Value t194650[] = {K2_82395, ({ const Value t194651[] = {K2_82395, i_82396, T6_82397}; call(G.atRoad_3046, undefined, t194651, uint32_t(3)); })}; call(G.kit4_3044, undefined, t194650, uint32_t(2)); }); Value log_82399 = listed({Value(96.0), Value(70.0), Value(52.0)}); Value st6_82400 = listed({Value(196.0), Value(178.0), Value(148.0)}); Value rf_82401 = listed({Value(104.0), Value(84.0), Value(70.0)});

(void)f13501((-24.0), 19.0, 2.0, P15_82398, st6_82400, log_82399, i_82396, rf_82401);
(void)f13501(6.0, 19.0, 2.0, P15_82398, st6_82400, log_82399, i_82396, rf_82401);
(void)f13501((-6.0), 13.0, 3.0, P15_82398, st6_82400, log_82399, i_82396, rf_82401);
(void)({ const Value t194652 = P15_82398; ({ const Value t194653[] = {listed({listed({Value((-1.8)), Value(13.8)}), listed({Value((-1.4)), Value(17.0)}), listed({Value(2.4), Value(17.0)}), listed({Value(2.8), Value(13.8)})}), log_82399}; invoke(t194652, NM(487), SITE(123060), t194653, uint32_t(2)); }); });
(void)({ const Value t194654 = P15_82398; ({ const Value t194655[] = {listed({listed({Value((-2.6)), Value(16.8)}), listed({Value(0.5), Value(21.0)}), listed({Value(3.6), Value(16.8)})}), ({ const Value t194656 = P15_82398; ({ const Value t194657[] = {rf_82401}; invoke(t194656, NM(491), SITE(123061), t194657, uint32_t(1)); }); })}; invoke(t194654, NM(487), SITE(123062), t194655, uint32_t(2)); }); });
(void)({ const Value t194658 = P15_82398; ({ const Value t194659[] = {Value((-19.0)), Value(12.0), Value(1.6), Value(3.4), st6_82400}; invoke(t194658, NM(488), SITE(123063), t194659, uint32_t(5)); }); });
(void)({ const Value t194660 = P15_82398; ({ const Value t194661[] = {Value(18.0), Value(12.0), Value(1.6), Value(3.4), st6_82400}; invoke(t194660, NM(488), SITE(123064), t194661, uint32_t(5)); }); });
(void)({ const Value t194662 = P15_82398; ({ const Value t194663[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(3.5)}), listed({Value(8.0), Value(3.5)}), listed({Value(8.4), Value(2.8)})}), ({ const Value t194664 = P15_82398; ({ const Value t194665[] = {rf_82401}; invoke(t194664, NM(491), SITE(123065), t194665, uint32_t(1)); }); })}; invoke(t194662, NM(487), SITE(123066), t194663, uint32_t(2)); }); });
for (Walk t194666(listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.2), Value(7.8)})); t194666.next();) { Value a2_82410 = t194666.now();
(void)({ const Value t194667 = P15_82398; ({ const Value t194668[] = {Value((num(a2_82410) - 0.15)), Value(0.0), Value(0.3), Value(2.8), log_82399, Value(false)}; invoke(t194667, NM(488), SITE(123067), t194668, uint32_t(6)); }); });
}
(void)({ const Value t194669 = P15_82398; ({ const Value t194670[] = {Value((-0.4)), Value(0.0), Value(1.8), Value(2.2), listed({Value(132.0), Value(70.0), Value(50.0)})}; invoke(t194669, NM(488), SITE(123068), t194670, uint32_t(5)); }); });
(void)({ const Value t194671 = P15_82398; ({ const Value t194672[] = {Value(0.5), Value(2.0), Value(8.0), G.WARM3_1031, Value(0.3)}; invoke(t194671, NM(498), SITE(123069), t194672, uint32_t(5)); }); });
(void)({ const Value t194673 = P15_82398; ({ const Value t194674[] = {Value((-18.2)), Value(15.4), Value(0.2), Value(1.4), Value(9.0), Value(0.2), Value(7.0)}; invoke(t194673, NM(499), SITE(123070), t194674, uint32_t(7)); }); });
if (less(({ const Value t194675[] = {K2_82395}; call(G.doyOf_1039, undefined, t194675, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_82411 = 0.0;
for (; (e_82411 < 30.0); (e_82411 = (e_82411 + 1.0))) {
(void)({ const Value t194677 = P15_82398; ({ const Value t194678[] = {Value(((-24.0) + (e_82411 * 1.7))), Value(8.2), Value(1.8), ({ Value t194679 = listed({listed({Value(255.0), Value(90.0), Value(70.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(110.0), Value(220.0), Value(130.0)})}); element(t194679, Jmod(e_82411, 3.0)); }), Value(0.9)}; invoke(t194677, NM(133), SITE(123071), t194678, uint32_t(5)); }); });
} }
}
(void)({ const Value t194680 = P15_82398; ({ const Value t194681[] = {Value((-28.6)), Value(0.0), Value(9.0), TX(503), Value(1.0)}; invoke(t194680, NM(500), SITE(123072), t194681, uint32_t(5)); }); });
(void)({ const Value t194682[] = {K2_82395, i_82396, Value((num(get(i_82396, NM(522), SITE(123073))) - 0.8)), listed({listed({Value((-4.6)), made(SHAPE(124), {TX(1324), Value(1.0)})}), listed({Value((-3.0)), made(SHAPE(124), {TX(1324), Value(1.0)})}), listed({Value(3.4), made(SHAPE(277), {Value((-1.0)), TX(1078)})}), listed({Value(10.0), made(SHAPE(273), {Value(1.0)})})})}; call(G.people4_3047, undefined, t194682, uint32_t(4)); });
(void)({ const Value t194683[] = {K2_82395, i_82396, Value((num(get(i_82396, NM(522), SITE(123074))) - 0.6)), listed({listed({Value((-17.0)), TX(2193), TX(821), Value(1.0), Value(12.0)}), listed({Value(19.0), TX(186), TX(12506)})})}; call(G.cars3_3048, undefined, t194683, uint32_t(4)); });
return undefined;
}
// warm10 97391
Value w13521(const Call& c) { Globals& G = *now_; (void)c;     Value e_82496 = c[0]; 
return ({ const Value t194907 = ({ const Value t194906[] = {e_82496}; call(G.day9_3064, undefined, t194906, uint32_t(1)); }); !truthy(t194907) ? t194907 : Value(less(get(get(e_82496, NM(504), SITE(123251)), NM(608), SITE(123252)), Value(9.0), 1)); });
}
// function 97556
Value w13528(const Call& c) { (void)c;     Value q2_82527 = c[0]; 
return Value(!truthy(({ const Value t194940 = listed({TX(12695), TX(12804), TX(2019)}); ({ const Value t194941[] = {element(q2_82527, 0.0)}; invoke(t194940, NM(443), SITE(123260), t194941, uint32_t(1)); }); })));
}
// thorn 98028
Value w13575(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195237[] = {Value(6.0), G.thorn_3087}; call(G.set6_3077, undefined, t195237, uint32_t(2)); });
}
// gum 98028
Value w13587(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195249[] = {Value(6.0), G.gum_3090}; call(G.set6_3077, undefined, t195249, uint32_t(2)); });
}
// window2 98057
Value w13602(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82818 = c[0]; Value P15_82819 = c[1]; Value x_82820 = c[2]; Value y_82821 = c[3]; Value w_82822 = c[4]; Value h4_82823 = c[5]; Value col_82824 = c[6]; Value s2_82825 = c[7]; Value lit8_82826 = c[8]; Value line10_82827 = c[9]; 
(void)({ const Value t195274 = P15_82819; ({ const Value t195275[] = {x_82820, y_82821, w_82822, h4_82823, col_82824, line10_82827}; invoke(t195274, NM(488), SITE(123332), t195275, uint32_t(6)); }); });
double a2_82828 = (less(lit8_82826, Value(0.0), 1) ? (num(lit8_82826) * num(({ const Value t195276 = get(K2_82818, NM(207), SITE(123333)); ({ const Value t195277[] = {({ const Value t195278[] = {s2_82825, Value(773.0)}; call(G.hash_268, undefined, t195278, uint32_t(2)); }), ({ const Value t195279[] = {s2_82825, Value(774.0)}; call(G.hash_268, undefined, t195279, uint32_t(2)); })}; invoke(t195276, NM(154), SITE(123334), t195277, uint32_t(2)); }); }))) : 0.0);
if ((a2_82828 > 0.01)) {
(void)({ const Value t195280 = P15_82819; ({ const Value t195281[] = {x_82820, y_82821, w_82822, h4_82823, ({ const Value t195282 = K2_82818; ({ const Value t195283[] = {G.WARM13_3110, Value((0.92 * a2_82828))}; invoke(t195282, NM(479), SITE(123335), t195283, uint32_t(2)); }); }), Value(false)}; invoke(t195280, NM(488), SITE(123336), t195281, uint32_t(6)); }); });
}
return undefined;
}
// each 98471
Value w13657(const Call& c) { (void)c;     Value j_83060 = c[0]; 
return made(SHAPE(2038), {Value(equal(j_83060, Value(0.0)))});
}
// function 100218
Value w13828(const Call& c) { (void)c;   const Value K2_84002 = c.fn->held_()[0]; const Value c2_84008 = c.fn->held_()[1]; const Value i_84003 = c.fn->held_()[2];  Value X_84021 = c[0]; Value z_84022 = c[1]; Value o_84023 = c[2]; 
return f13827(X_84021, z_84022, Value(function(w13829, "", 0, {K2_84002, X_84021, z_84022, o_84023}, 2)), c2_84008, K2_84002, i_84003);
}
// pane7 100891
Value w13922(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84297 = c[0]; Value h4_84298 = c[1]; Value t199492 = c[2]; if (t199492.undef()) t199492 = G.WARM15_3189; Value col_84299 = t199492; 
return ({ const Value t199493 = K2_84297; ({ const Value t199494[] = {({ const Value t199495 = K2_84297; ({ const Value t199496[] = {({ const Value t199497 = K2_84297; ({ const Value t199498[] = {({ const Value t199499 = get(K2_84297, NM(207), SITE(126038)); ({ const Value t199500[] = {listed({Value(58.0), Value(64.0), Value(68.0)})}; invoke(t199499, NM(193), SITE(126039), t199500, uint32_t(1)); }); }), get(get(K2_84297, NM(207), SITE(126040)), NM(104), SITE(126041)), Value(0.3)}; invoke(t199497, NM(480), SITE(126042), t199498, uint32_t(3)); }); }), col_84299, Value((0.92 * num(({ const Value t199501 = get(K2_84297, NM(207), SITE(126043)); ({ const Value t199502[] = {h4_84298, Value(Jmod((num(h4_84298) * 7.31), 1.0))}; invoke(t199501, NM(154), SITE(126044), t199502, uint32_t(2)); }); }))))}; invoke(t199495, NM(480), SITE(126045), t199496, uint32_t(3)); }); })}; invoke(t199493, NM(479), SITE(126046), t199494, uint32_t(1)); }); });
}
// mid3 101257
Value w13971(const Call& c) { (void)c;     Value f3_84619 = c[0]; 
return Value(function(w13972, "", 1, {f3_84619}, 2));
}
// region 103659
Value w14123(const Call& c) { (void)c;     Value K2_85745 = c[0]; Value X_85746 = c[1]; 
return get(({ const Value t203272 = get(K2_85745, NM(515), SITE(128450)); ({ const Value t203273[] = {X_85746}; invoke(t203272, NM(455), SITE(128451), t203273, uint32_t(1)); }); }), NM(329), SITE(128452));
}
// ropebridge 106083
Value w14274(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86870 = c[0]; Value i_86871 = c[1]; Value T6_86872 = c[2]; 
Value P15_86873 = ({ const Value t206387[] = {K2_86870, T6_86872, ({ const Value t206388[] = {T6_86872}; call(G.flip2_3317, undefined, t206388, uint32_t(1)); })}; call(G.P02_3314, undefined, t206387, uint32_t(3)); }); Value st6_86874 = ({ const Value t206389 = T6_86872; ({ const Value t206390[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t206389, NM(484), SITE(130263), t206390, uint32_t(1)); }); });
(void)({ const Value t206391 = P15_86873; ({ const Value t206392[] = {Value((-150.0)), Value(13.0), Value(300.0), Value(2.4), st6_86874}; invoke(t206391, NM(488), SITE(130264), t206392, uint32_t(5)); }); });
{ double e_86875 = (-4.0);
for (; (e_86875 < 5.0); (e_86875 = (e_86875 + 1.0))) {
(void)({ const Value t206394 = P15_86873; ({ const Value t206395[] = {Value(((e_86875 * 34.0) - 1.0)), Value(0.0), Value(2.0), Value(13.0), st6_86874}; invoke(t206394, NM(488), SITE(130265), t206395, uint32_t(5)); }); });
} }
(void)({ const Value t206396 = P15_86873; ({ const Value t206397[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-1.2)), Value(45.0)}), listed({Value(1.2), Value(45.0)}), listed({Value(2.6), Value(0.0)})}), st6_86874}; invoke(t206396, NM(487), SITE(130266), t206397, uint32_t(2)); }); });
(void)({ const Value t206398 = P15_86873; ({ const Value t206399[] = {({ const Value t206402 = ({ const Value t206400 = global(NM(122), SITE(130267)); ({ const Value t206401[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14275, "", 2, {}, 2))}; invoke(t206400, NM(123), SITE(130268), t206401, uint32_t(2)); }); }); ({ const Value t206403[] = {({ const Value t206404 = global(NM(122), SITE(130269)); ({ const Value t206405[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14276, "", 2, {}, 2))}; invoke(t206404, NM(123), SITE(130270), t206405, uint32_t(2)); }); })}; invoke(t206402, NM(358), SITE(130271), t206403, uint32_t(1)); }); }), ({ const Value t206406 = T6_86872; ({ const Value t206407[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t206406, NM(484), SITE(130272), t206407, uint32_t(1)); }); }), Value(1.0)}; invoke(t206398, NM(210), SITE(130273), t206399, uint32_t(3)); }); });
if (less(get(get(K2_86870, NM(207), SITE(130274)), NM(65), SITE(130275)), Value(0.01), 1)) {
(void)({ const Value t206408[] = {K2_86870, P15_86873, ({ Arr* t206409 = array(2); t206409->push(listed({Value(0.0), Value(46.0)})); spread(t206409, ({ const Value t206410 = global(NM(122), SITE(130276)); ({ const Value t206411[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14277, "", 2, {}, 2))}; invoke(t206410, NM(123), SITE(130277), t206411, uint32_t(2)); }); })); Value{t206409}; }), G.WARM17_3310, Value(1.0), Value(5.0)}; call(G.lampRow_3258, undefined, t206408, uint32_t(6)); });
}
return undefined;
}
// kasbah 106208
Value w14290(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86976 = c[0]; Value i_86977 = c[1]; Value T6_86978 = c[2]; 
const Value t206707 = T6_86978; needObject(t206707); Value r4_86979 = get(t206707, NM(61), SITE(130444)); Value P15_86980 = ({ const Value t206708[] = {K2_86976, T6_86978, ({ const Value t206709[] = {T6_86978}; call(G.flip2_3317, undefined, t206709, uint32_t(1)); }), Value(2.0)}; call(G.P02_3314, undefined, t206708, uint32_t(4)); }); Value q2_86981 = ({ Value t206711 = G.MUD_3331; element(t206711, double(i32((num(({ const Value t206710[] = {Value(2.0)}; call(r4_86979, undefined, t206710, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value col_86982 = ({ const Value t206712 = T6_86978; ({ const Value t206713[] = {q2_86981}; invoke(t206712, NM(484), SITE(130445), t206713, uint32_t(1)); }); }); Value dk_86983 = ({ const Value t206714 = T6_86978; ({ const Value t206715[] = {({ const Value t206716 = K2_86976; ({ const Value t206717[] = {q2_86981, listed({Value(90.0), Value(60.0), Value(46.0)}), Value(0.3)}; invoke(t206716, NM(480), SITE(130446), t206717, uint32_t(3)); }); })}; invoke(t206714, NM(484), SITE(130447), t206715, uint32_t(1)); }); });
(void)({ const Value t206718 = P15_86980; ({ const Value t206719[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(8.6), dk_86983}; invoke(t206718, NM(488), SITE(130448), t206719, uint32_t(5)); }); });
{ double y_86984 = 0.0;
for (; (y_86984 < 2.0); (y_86984 = (y_86984 + 1.0))) {
{ double e_86985 = 0.0;
for (; (e_86985 < 5.0); (e_86985 = (e_86985 + 1.0))) {
(void)({ const Value t206722 = P15_86980; ({ const Value t206723[] = {listed({listed({Value((((-6.6) + (e_86985 * 3.0)) - 0.4)), Value((2.0 + (y_86984 * 3.0)))}), listed({Value((((-6.6) + (e_86985 * 3.0)) - 0.4)), Value((3.0 + (y_86984 * 3.0)))}), listed({Value((((-6.6) + (e_86985 * 3.0)) - 0.4)), Value((3.6 + (y_86984 * 3.0))), Value(((-6.6) + (e_86985 * 3.0))), Value((3.7 + (y_86984 * 3.0)))}), listed({Value((((-6.6) + (e_86985 * 3.0)) + 0.4)), Value((3.6 + (y_86984 * 3.0))), Value((((-6.6) + (e_86985 * 3.0)) + 0.4)), Value((3.0 + (y_86984 * 3.0)))}), listed({Value((((-6.6) + (e_86985 * 3.0)) + 0.4)), Value((2.0 + (y_86984 * 3.0)))})}), ({ const Value t206724[] = {K2_86976, ({ const Value t206725[] = {Value(({ double t206726 = (10.0 + e_86985); (t206726 + (y_86984 * 5.0)); }))}; call(r4_86979, undefined, t206725, uint32_t(1)); }), G.OIL_3313}; call(G.pane7_3197, undefined, t206724, uint32_t(3)); })}; invoke(t206722, NM(722), SITE(130449), t206723, uint32_t(2)); }); });
} }
} }
for (Walk t206727(listed({listed({Value((-10.6)), Value(13.0)}), listed({Value(10.6), Value(13.0)}), listed({Value((-6.2)), Value(11.6)}), listed({Value(6.2), Value(11.6)})})); t206727.next();) { const Value t206728 = listOf(t206727.now()); Value a2_86986 = element(t206728, 0.0); Value h4_86987 = element(t206728, 1.0);
{
(void)({ const Value t206729 = P15_86980; ({ const Value t206730[] = {listed({listed({Value((num(a2_86986) - 2.6)), Value(0.0)}), listed({Value((num(a2_86986) - 1.9)), h4_86987}), listed({add(a2_86986, Value(1.9)), h4_86987}), listed({add(a2_86986, Value(2.6)), Value(0.0)})}), col_86982}; invoke(t206729, NM(487), SITE(130450), t206730, uint32_t(2)); }); });
for (Walk t206731(listed({Value((-1.9)), Value((-0.6)), Value(0.8)})); t206731.next();) { Value d_86988 = t206731.now();
(void)({ const Value t206732 = P15_86980; ({ const Value t206733[] = {listed({listed({add(a2_86986, d_86988), h4_86987}), listed({add(add(a2_86986, d_86988), Value(0.1)), add(h4_86987, Value(0.9))}), listed({add(add(a2_86986, d_86988), Value(0.55)), add(h4_86987, Value(1.3))}), listed({add(add(a2_86986, d_86988), Value(1.0)), add(h4_86987, Value(0.9))}), listed({add(add(a2_86986, d_86988), Value(1.1)), h4_86987})}), col_86982}; invoke(t206732, NM(487), SITE(130451), t206733, uint32_t(2)); }); });
}
if (less(get(T6_86978, NM(302), SITE(130452)), Value(2.4), 1)) {
{
(void)({ const Value t206734 = P15_86980; ({ const Value t206735[] = {listed({listed({listed({Value((num(a2_86986) - 1.8)), Value((num(h4_86987) - 0.7))}), listed({add(a2_86986, Value(1.8)), Value((num(h4_86987) - 0.7))})}), listed({listed({Value((num(a2_86986) - 1.9)), Value((num(h4_86987) - 3.0))}), listed({add(a2_86986, Value(1.9)), Value((num(h4_86987) - 3.0))})})}), ({ const Value t206736[] = {K2_86976, Value(0.26)}; call(G.shade8_3316, undefined, t206736, uint32_t(2)); }), Value(0.9)}; invoke(t206734, NM(210), SITE(130453), t206735, uint32_t(3)); }); });
{ double e_86989 = 0.0;
for (; (e_86989 < 3.0); (e_86989 = (e_86989 + 1.0))) {
(void)({ const Value t206738 = P15_86980; ({ const Value t206739[] = {listed({listed({Value(({ double t206740 = (num(a2_86986) - 1.4); (t206740 + (e_86989 * 1.1)); })), Value((num(h4_86987) - 2.6))}), listed({Value(({ double t206741 = (num(a2_86986) - 0.9); (t206741 + (e_86989 * 1.1)); })), Value((num(h4_86987) - 1.1))}), listed({Value(({ double t206742 = (num(a2_86986) - 0.4); (t206742 + (e_86989 * 1.1)); })), Value((num(h4_86987) - 2.6))})}), ({ const Value t206743[] = {K2_86976, Value(0.24)}; call(G.shade8_3316, undefined, t206743, uint32_t(2)); }), Value(false)}; invoke(t206738, NM(487), SITE(130454), t206739, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t206744 = P15_86980; ({ const Value t206745[] = {Value((num(a2_86986) - 0.3)), Value((num(h4_86987) * 0.55)), Value(0.6), Value(0.9), ({ const Value t206746[] = {K2_86976, ({ const Value t206747[] = {add(a2_86986, Value(40.0))}; call(r4_86979, undefined, t206747, uint32_t(1)); }), G.OIL_3313}; call(G.pane7_3197, undefined, t206746, uint32_t(3)); })}; invoke(t206744, NM(488), SITE(130455), t206745, uint32_t(5)); }); });
}
}
(void)({ const Value t206748 = P15_86980; ({ const Value t206749[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.0)}), listed({Value((-2.0)), Value(3.6), Value(0.0), Value(4.0)}), listed({Value(2.0), Value(3.6), Value(1.5), Value(2.0)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t206750 = T6_86978; ({ const Value t206751[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t206750, NM(484), SITE(130456), t206751, uint32_t(1)); }); })}; invoke(t206748, NM(722), SITE(130457), t206749, uint32_t(2)); }); });
for (Walk t206752(listed({Value((-19.0)), Value((-16.0)), Value(17.0), Value(21.0)})); t206752.next();) { Value a2_86990 = t206752.now();
(void)({ Value t206755 = ({ Value t206753 = get(i_86977, NM(103), SITE(130458)); add(t206753, Value((num(get(P15_86980, NM(370), SITE(130459))) * num(a2_86990)))); }); Value t206756 = add(get(i_86977, NM(522), SITE(130460)), Value(1.0)); double t206757 = (8.0 + (4.0 * num(({ const Value t206754[] = {add(a2_86990, Value(50.0))}; call(r4_86979, undefined, t206754, uint32_t(1)); })))); double t206758 = double(i32(num(a2_86990)) & i32(7.0)); f3001(K2_86976, TX(13190), t206755, t206756, Value(t206757), Value(t206758), get(T6_86978, NM(484), SITE(130461)), undefined, undefined); });
}
return undefined;
}
// wonderhouse 106477
Value w14314(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87174 = c[0]; Value i_87175 = c[1]; Value T6_87176 = c[2]; 
Value P15_87177 = ({ const Value t207384[] = {K2_87174, i_87175, T6_87176}; call(G.PT2_3315, undefined, t207384, uint32_t(3)); }); Value w_87178 = ({ const Value t207385 = T6_87176; ({ const Value t207386[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t207385, NM(484), SITE(130832), t207386, uint32_t(1)); }); }); Value g_87179 = ({ const Value t207387 = T6_87176; ({ const Value t207388[] = {listed({Value(120.0), Value(142.0), Value(134.0)})}; invoke(t207387, NM(484), SITE(130833), t207388, uint32_t(1)); }); }); const Value t207389 = T6_87176; needObject(t207389); Value r4_87180 = get(t207389, NM(61), SITE(130834));
(void)({ const Value t207390 = P15_87177; ({ const Value t207391[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(15.0), ({ const Value t207392 = T6_87176; ({ const Value t207393[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t207392, NM(484), SITE(130835), t207393, uint32_t(1)); }); })}; invoke(t207390, NM(488), SITE(130836), t207391, uint32_t(5)); }); });
{ Box* f3_87182 = box(Value(0.0));
for (bool t207394 = false;; t207394 = true) { if (t207394) { f3_87182 = box(f3_87182->v); (f3_87182->v = Value((num(f3_87182->v) + 1.0)));
 } if (!less(f3_87182->v, Value(3.0), 0)) break;
{
(void)({ const Value t207395[] = {K2_87174, P15_87177, Value((-14.6)), Value(29.2), Value(((num(f3_87182->v) * 5.0) + 1.2)), Value(9.0), Value(2.4), r4_87180, Value((10.0 + (num(f3_87182->v) * 9.0))), ({ const Value t207396 = T6_87176; ({ const Value t207397[] = {listed({Value(92.0), Value(72.0), Value(56.0)})}; invoke(t207396, NM(484), SITE(130837), t207397, uint32_t(1)); }); }), Value(equal(f3_87182->v, Value(0.0)))}; call(G.wins_3333, undefined, t207395, uint32_t(11)); });
(void)({ const Value t207398 = P15_87177; ({ const Value t207399[] = {Value((-17.4)), Value(((num(f3_87182->v) * 5.0) + 4.6)), Value(34.8), Value(0.4), w_87178}; invoke(t207398, NM(488), SITE(130838), t207399, uint32_t(5)); }); });
if (truthy(f3_87182->v)) {
(void)({ const Value t207400 = P15_87177; ({ const Value t207401[] = {({ Arr* t207402 = array(2); t207402->push(listed({listed({Value((-17.2)), Value(((num(f3_87182->v) * 5.0) + 1.0))}), listed({Value(17.2), Value(((num(f3_87182->v) * 5.0) + 1.0))})})); spread(t207402, ({ const Value t207403 = global(NM(122), SITE(130839)); ({ const Value t207404[] = {made(SHAPE(6), {Value(30.0)}), Value(function(w14315, "", 2, {Value(reinterpret_cast<uint64_t>(f3_87182), 0)}, 2))}; invoke(t207403, NM(123), SITE(130840), t207404, uint32_t(2)); }); })); Value{t207402}; }), w_87178, Value(0.8)}; invoke(t207400, NM(210), SITE(130841), t207401, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t207405 = P15_87177; ({ const Value t207406[] = {({ const Value t207407 = global(NM(122), SITE(130842)); ({ const Value t207408[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14316, "", 2, {}, 2))}; invoke(t207407, NM(123), SITE(130843), t207408, uint32_t(2)); }); }), w_87178, Value(Jmax(1.3, (0.3 * num(get(T6_87176, NM(302), SITE(130844))))))}; invoke(t207405, NM(210), SITE(130845), t207406, uint32_t(3)); }); });
(void)({ const Value t207409 = P15_87177; ({ const Value t207410[] = {listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-15.0)), Value(18.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(18.0), Value(15.0)})}), ({ const Value t207411 = T6_87176; ({ const Value t207412[] = {listed({Value(156.0), Value(90.0), Value(70.0)})}; invoke(t207411, NM(484), SITE(130846), t207412, uint32_t(1)); }); })}; invoke(t207409, NM(487), SITE(130847), t207410, uint32_t(2)); }); });
(void)({ const Value t207413 = P15_87177; ({ const Value t207414[] = {Value((-2.6)), Value(15.0), Value(5.2), Value(9.0), w_87178}; invoke(t207413, NM(488), SITE(130848), t207414, uint32_t(5)); }); });
(void)({ const Value t207415 = P15_87177; ({ const Value t207416[] = {Value((-2.9)), Value(20.0), Value(5.8), Value(0.4), g_87179}; invoke(t207415, NM(488), SITE(130849), t207416, uint32_t(5)); }); });
(void)({ const Value t207417 = P15_87177; ({ const Value t207418[] = {Value(0.0), Value(21.8), Value(1.2), ({ const Value t207419 = T6_87176; ({ const Value t207420[] = {listed({Value(246.0), Value(242.0), Value(230.0)})}; invoke(t207419, NM(484), SITE(130850), t207420, uint32_t(1)); }); })}; invoke(t207417, NM(349), SITE(130851), t207418, uint32_t(4)); }); });
double h4_87181 = Jmod(num(get(get(K2_87174, NM(268), SITE(130852)), NM(174), SITE(130853))), 12.0);
(void)({ const Value t207421 = P15_87177; ({ const Value t207422[] = {listed({listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin(((h4_87181 / 6.0) * M_PI)) * 0.6)), Value((21.8 + (std::cos(((h4_87181 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin((Jmod(h4_87181, 1.0) * G.TAU43_3308)) * 0.9)), Value((21.8 + (std::cos((Jmod(h4_87181, 1.0) * G.TAU43_3308)) * 0.9)))})})}), get(T6_87176, NM(49), SITE(130854)), Value(1.0)}; invoke(t207421, NM(210), SITE(130855), t207422, uint32_t(3)); }); });
(void)({ const Value t207423 = P15_87177; ({ const Value t207424[] = {listed({listed({Value((-3.0)), Value(24.0)}), listed({Value(0.0), Value(27.0)}), listed({Value(3.0), Value(24.0)})}), g_87179}; invoke(t207423, NM(487), SITE(130856), t207424, uint32_t(2)); }); });
if (less(get(get(K2_87174, NM(207), SITE(130857)), NM(65), SITE(130858)), Value(0.01), 1)) {
(void)({ const Value t207425[] = {K2_87174, P15_87177, ({ const Value t207426 = listed({Value((-12.0)), Value((-5.0)), Value(5.0), Value(12.0)}); ({ const Value t207427[] = {Value(function(w14317, "", 1, {}, 2))}; invoke(t207426, NM(16), SITE(130859), t207427, uint32_t(1)); }); }), G.WARM17_3310, Value(1.0), Value(3.4)}; call(G.lampRow_3258, undefined, t207425, uint32_t(6)); });
}
return undefined;
}
// function 106577
Value w14325(const Call& c) { (void)c;   const Value K2_87233 = c.fn->held_()[0]; const Value i_87234 = c.fn->held_()[1]; const Value P15_87236 = c.fn->held_()[2];   
(void)({ const Value t207655 = K2_87233; ({ const Value t207656[] = {TX(1435), ({ Value t207657 = get(i_87234, NM(103), SITE(130982)); add(t207657, Value((num(get(P15_87236, NM(370), SITE(130983))) * 13.0))); }), Value((num(get(i_87234, NM(522), SITE(130984))) - 0.5)), made(SHAPE(2103), {Value(1.0), get(K2_87233, NM(507), SITE(130985)), TX(13180), Value(0.86)})}; invoke(t207655, NM(1161), SITE(130986), t207656, uint32_t(4)); }); });
(void)({ const Value t207658 = K2_87233; ({ const Value t207659[] = {TX(1435), ({ Value t207660 = get(i_87234, NM(103), SITE(130987)); add(t207660, Value((num(get(P15_87236, NM(370), SITE(130988))) * 16.6))); }), Value((num(get(i_87234, NM(522), SITE(130989))) - 0.5)), made(SHAPE(2104), {Value((-1.0)), add(get(K2_87233, NM(507), SITE(130990)), Value(2.0)), TX(11771), Value(0.86), Value(0.7)})}; invoke(t207658, NM(1161), SITE(130991), t207659, uint32_t(4)); }); });
(void)({ double t207662 = ({ Value t207661 = get(i_87234, NM(103), SITE(130992)); (num(t207661) - (num(get(P15_87236, NM(370), SITE(130993))) * 4.0)); }); double t207663 = (num(get(i_87234, NM(522), SITE(130994))) - 1.0); Value t207664 = get(i_87234, NM(516), SITE(130995)); f3277(K2_87233, Value(t207662), Value(t207663), t207664, get(P15_87236, NM(370), SITE(130996)), undefined); });
(void)({ double t207666 = ({ Value t207665 = get(i_87234, NM(103), SITE(130997)); (num(t207665) - (num(get(P15_87236, NM(370), SITE(130998))) * 5.4)); }); double t207667 = (num(get(i_87234, NM(522), SITE(130999))) - 1.0); Value t207668 = add(get(i_87234, NM(516), SITE(131000)), Value(1.0)); f3277(K2_87233, Value(t207666), Value(t207667), t207668, Value((-num(get(P15_87236, NM(370), SITE(131001))))), undefined); });
return undefined;
}
// dry 108061
Value w14422(const Call& c) { Globals& G = *now_; (void)c;     Value d_87620 = c[0]; 
return Value(((0.3 * num(({ const Value t208349[] = {d_87620}; call(G.green3_3348, undefined, t208349, uint32_t(1)); }))) - 0.08));
}
// buyers2 108193
Value w14429(const Call& c) { (void)c;     Value S44_87638 = c[0]; Value l_87639 = c[1]; 
return ({ const Value t208387 = S44_87638; ({ const Value t208388[] = {Value(function(w14430, "", 0, {l_87639, S44_87638}, 2))}; invoke(t208387, NM(233), SITE(131439), t208388, uint32_t(1)); }); });
}
// function 108609
Value w14490(const Call& c) { (void)c;     Value __87852 = c[0]; Value e_87853 = c[1]; 
return listed({Value(((-16.0) + (num(e_87853) * 4.0))), Value(2.4)});
}
// vn 108728
Value w14517(const Call& c) { (void)c;     Value k_87969 = c[0]; 
return listed({listed({TX(13236), TX(13237), TX(13238), TX(13239), TX(13240), TX(13241), TX(13242), TX(13243), TX(13244), TX(13245), TX(13246)}), (equal(k_87969, TX(2103)) ? listed({TX(13247), TX(13248), TX(13249), TX(13250), TX(13251), TX(13252)}) : ((equal(k_87969, TX(13265)) || equal(k_87969, TX(594))) ? listed({TX(13253), TX(13254), TX(13255), TX(13256), TX(13257)}) : (equal(k_87969, TX(13264)) ? listed({TX(13258), TX(13259), TX(13260), TX(13261)}) : listed({TX(13262), TX(13263), TX(13259), TX(13261), TX(13260)}))))});
}
// sabal 109703
Value w14575(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209487[] = {Value(6.0), Value(function(w14576, "", 1, {}, 2))}; call(G.set7_3205, undefined, t209487, uint32_t(2)); });
}
// function 110488
Value w14628(const Call& c) { (void)c;   const double w_88488 = num(c.fn->held_()[0]);  Value __88491 = c[0]; Value e_88492 = c[1]; 
return listed({listed({Value(((((-w_88488) / 2.0) - 2.0) + ((num(e_88492) * (w_88488 + 4.0)) / 6.0))), Value((-0.6))}), listed({Value(((((-w_88488) / 2.0) - 2.0) + ((num(e_88492) * (w_88488 + 4.0)) / 6.0))), Value(3.4)})});
}
// edge8 113149
Value f14828(double k_89878, double e_89879, Value sd_89863, Value i_89853, double zn_89862, double zf_89861) { Globals& G = *now_; 
double g2_89880 = ((e_89879 / 48.0) * G.TAU45_3499); double q2_89881 = (k_89878 * (1.0 + (0.12 * num(({ const Value t214825[] = {sd_89863, Value((1780.0 + double(i32(num(get(i_89853, NM(516), SITE(135217)))) & i32(63.0)))), Value((((std::cos(g2_89880) * 1.6) + 5.0) + std::sin(g2_89880)))}; call(G.noise_269, undefined, t214825, uint32_t(3)); })))));
return listed({Value(((std::cos(g2_89880) * 46.0) * q2_89881)), ({ const Value t214826[] = {Value(zn_89862), Value(zf_89861), ({ const Value t214827[] = {Value((0.5 + ((0.5 * std::sin(g2_89880)) * q2_89881))), Value((-0.03)), Value(1.05)}; call(G.clamp4_264, undefined, t214827, uint32_t(3)); })}; call(G.mix3_265, undefined, t214826, uint32_t(3)); })});
}
// function 113624
Value w14880(const Call& c) { (void)c;     const Value t215950 = listOf(c[0]); Value x_90228 = element(t215950, 0.0); Value y_90229 = element(t215950, 1.0); 
return f14878(x_90228, y_90229);
}
// lockAt 115388
Value w15032(const Call& c) { Globals& G = *now_; (void)c;     Value w_90802 = c[0]; Value s2_90803 = c[1]; 
for (Walk t217318(({ const Value t217320 = ({ const Value t217319[] = {w_90802, s2_90803}; call(G.spot2_3612, undefined, t217319, uint32_t(2)); }); truthy(t217320) ? t217320 : Value(array()); })); t217318.next();) { Value q2_90804 = t217318.now();
if ((less(s2_90803, get(q2_90804, NM(60), SITE(136622)), 3) && less(s2_90803, get(q2_90804, NM(129), SITE(136623)), 2))) {
return q2_90804;
}
}
return null;
}
// sail 116033
Value w15098(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91085 = c[0]; Value w_91086 = c[1]; Value h4_91087 = c[2]; Value sd_91088 = c[3]; 
double s2_91089 = (truthy(double(i32(num(sd_91088)) & i32(1.0))) ? 1.0 : (-1.0)); Value l_91092 = Value(array()); double n3_91093 = 14.0;
{ double i_91097 = 0.0;
for (; (i_91097 <= n3_91093); (i_91097 = (i_91097 + 1.0))) {
(void)({ const Value t217790 = l_91092; ({ const Value t217791[] = {listed({Value((s2_91089 * f15099((i_91097 / n3_91093), w_91086))), Value(((num(h4_91087) * i_91097) / n3_91093))})}; invoke(t217790, NM(2), SITE(136937), t217791, uint32_t(1)); }); });
} }
{ double i_91098 = n3_91093;
for (; (i_91098 >= 0.0); (i_91098 = (i_91098 - 1.0))) {
(void)({ const Value t217793 = l_91092; ({ const Value t217794[] = {listed({Value((s2_91089 * f15100((i_91098 / n3_91093), w_91086))), Value(((num(h4_91087) * i_91098) / n3_91093))})}; invoke(t217793, NM(2), SITE(136938), t217794, uint32_t(1)); }); });
} }
(void)({ const Value t217795 = B14_91085; ({ const Value t217796[] = {l_91092, listed({Value(86.0), Value(108.0), Value(122.0)})}; invoke(t217795, NM(487), SITE(136939), t217796, uint32_t(2)); }); });
Value c2_91094 = get(B14_91085, NM(186), SITE(136940));
(void)({ const Value t217797 = c2_91094; invoke(t217797, NM(35), SITE(136941), nullptr, uint32_t(0)); });
(void)({ const Value t217798 = B14_91085; ({ const Value t217799[] = {l_91092}; invoke(t217798, NM(314), SITE(136942), t217799, uint32_t(1)); }); });
(void)({ const Value t217800 = c2_91094; invoke(t217800, NM(277), SITE(136943), nullptr, uint32_t(0)); });
(void)({ const Value t217801 = c2_91094; invoke(t217801, NM(121), SITE(136944), nullptr, uint32_t(0)); });
(void)({ const Value t217802 = B14_91085; ({ const Value t217803[] = {Value(((-num(w_91086)) / 2.0)), Value((num(w_91086) / 2.0)), Value(3.0), Value((num(h4_91087) - 3.0)), Value(2.5), Value(3.8), Value(0.86), Value(0.5), sd_91088, Value(0.56), (truthy(Jmod(num(sd_91088), 3.0)) ? G.WARM21_3648 : G.TEAL_3651)}; invoke(t217802, NM(1738), SITE(136945), t217803, uint32_t(11)); }); });
{ double y_91099 = (-num(w_91086));
for (; ({ double t217806 = y_91099; less(Value(t217806), add(h4_91087, w_91086), 0); }); (void)(y_91099 = ({ double t217804 = y_91099; (t217804 + (num(w_91086) * 0.62)); }))) {
{
(void)({ const Value t217807 = B14_91085; ({ const Value t217808[] = {listed({listed({Value(((-num(w_91086)) / 2.0)), Value(y_91099)}), listed({Value((num(w_91086) / 2.0)), Value(({ double t217809 = y_91099; (t217809 + (num(w_91086) * 0.8)); }))})}), element(G.STONE3_3655, 2.0), Value(0.8), Value(0.9)}; invoke(t217807, NM(49), SITE(136946), t217808, uint32_t(4)); }); });
(void)({ const Value t217810 = B14_91085; ({ const Value t217811[] = {listed({listed({Value((num(w_91086) / 2.0)), Value(y_91099)}), listed({Value(((-num(w_91086)) / 2.0)), Value(({ double t217812 = y_91099; (t217812 + (num(w_91086) * 0.8)); }))})}), element(G.STONE3_3655, 2.0), Value(0.8), Value(0.9)}; invoke(t217810, NM(49), SITE(136947), t217811, uint32_t(4)); }); });
}
} }
(void)({ const Value t217813 = c2_91094; invoke(t217813, NM(40), SITE(136948), nullptr, uint32_t(0)); });
(void)({ const Value t217814 = B14_91085; ({ const Value t217815[] = {({ const Value t217816 = l_91092; ({ const Value t217817[] = {Value(0.0), Value((n3_91093 + 1.0))}; invoke(t217816, NM(74), SITE(136949), t217817, uint32_t(2)); }); }), element(G.STONE3_3655, 2.0), Value(1.1)}; invoke(t217814, NM(49), SITE(136950), t217815, uint32_t(3)); }); });
(void)({ const Value t217818 = B14_91085; ({ const Value t217819[] = {({ const Value t217820 = l_91092; ({ const Value t217821[] = {Value((n3_91093 + 1.0))}; invoke(t217820, NM(74), SITE(136951), t217821, uint32_t(1)); }); }), element(G.STONE3_3655, 2.0), Value(1.1)}; invoke(t217818, NM(49), SITE(136952), t217819, uint32_t(3)); }); });
return undefined;
}
// line 116525
Value w15154(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91439 = c[0]; Value w_91440 = c[1]; 
for (Walk t218515(listed({Value((-1.0)), Value(1.0)})); t218515.next();) { Value s2_91441 = t218515.now();
{
(void)({ const Value t218516 = B14_91439; ({ const Value t218517[] = {listed({listed({Value(((num(s2_91441) * num(w_91440)) / 2.0)), Value(0.0)}), listed({Value(((num(s2_91441) * num(w_91440)) / 2.0)), Value(2.1)})}), G.POST2_3688, Value(0.1)}; invoke(t218516, NM(49), SITE(137222), t218517, uint32_t(3)); }); });
(void)({ const Value t218518 = B14_91439; ({ const Value t218519[] = {listed({listed({Value((((num(s2_91441) * num(w_91440)) / 2.0) - 0.4)), Value(2.0)}), listed({Value((((num(s2_91441) * num(w_91440)) / 2.0) + 0.4)), Value(2.0)})}), G.POST2_3688, Value(0.08)}; invoke(t218518, NM(49), SITE(137223), t218519, uint32_t(3)); }); });
}
}
(void)({ const Value t218520 = B14_91439; ({ const Value t218521[] = {listed({listed({Value(((-num(w_91440)) / 2.0)), Value(2.0)}), listed({Value(0.0), Value(1.9)}), listed({Value((num(w_91440) / 2.0)), Value(2.0)})}), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.03)}; invoke(t218520, NM(49), SITE(137224), t218521, uint32_t(3)); }); });
return undefined;
}
// goal 116565
Value w15159(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91458 = c[0]; Value w_91459 = c[1]; 
(void)({ const Value t218576 = B14_91458; ({ const Value t218577[] = {listed({listed({Value(((-num(w_91459)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_91459)) / 2.0)), Value(2.44)}), listed({Value((num(w_91459) / 2.0)), Value(2.44)}), listed({Value((num(w_91459) / 2.0)), Value(0.0)})}), G.WHITE19_3668, Value(0.12)}; invoke(t218576, NM(49), SITE(137246), t218577, uint32_t(3)); }); });
{ double x_91460 = ((-num(w_91459)) / 2.0);
for (; ({ double t218579 = x_91460; (t218579 <= (num(w_91459) / 2.0)); }); (void)(x_91460 = (x_91460 + 0.3))) {
(void)({ const Value t218580 = B14_91458; ({ const Value t218581[] = {listed({listed({Value(x_91460), Value(0.0)}), listed({Value(x_91460), Value(2.44)})}), G.WHITE19_3668, Value(0.02), Value(0.5)}; invoke(t218580, NM(49), SITE(137247), t218581, uint32_t(4)); }); });
} }
{ double y_91461 = 0.3;
for (; (y_91461 < 2.4); (void)(y_91461 = (y_91461 + 0.3))) {
(void)({ const Value t218583 = B14_91458; ({ const Value t218584[] = {listed({listed({Value(((-num(w_91459)) / 2.0)), Value(y_91461)}), listed({Value((num(w_91459) / 2.0)), Value(y_91461)})}), G.WHITE19_3668, Value(0.02), Value(0.5)}; invoke(t218583, NM(49), SITE(137248), t218584, uint32_t(4)); }); });
} }
return undefined;
}
// function 116636
Value w15170(const Call& c) { (void)c;     Value v_91496 = c[0]; 
return Value((num(v_91496) * 0.7));
}
// pickOf2 120389
Value w15381(const Call& c) { Globals& G = *now_; (void)c;     Value i_92315 = c[0]; Value l_92316 = c[1]; Value t220652 = c[2]; if (t220652.undef()) t220652 = Value(0.0); Value n3_92317 = t220652; 
return element(l_92316, std::floor(({ Value t220655 = ({ const Value t220653[] = {({ const Value t220654 = get(i_92315, NM(516), SITE(138550)); truthy(t220654) ? t220654 : Value(1.0); }), add(Value(8800.0), n3_92317)}; call(G.hash_268, undefined, t220653, uint32_t(2)); }); (num(t220655) * num(lengthOf(l_92316, SITE(138551)))); })));
}
// room4 120838
Value w15412(const Call& c) { (void)c;     Value c2_92537 = c[0]; Value x_92538 = c[1]; 
Value s2_92539 = add(get(c2_92537, NM(461), SITE(138904)), x_92538); Value t_92540 = get(c2_92537, NM(176), SITE(138905)); Value d_92541 = get(c2_92537, NM(1075), SITE(138906));
if (truthy(({ Value t221337; t221337 = ({ const Value t221340 = ({ const Value t221339 = ({ const Value t221338 = t_92540; truthy(t221338) ? t221338 : d_92541; }); if (t221339.none()) goto L221336; get(t221339, NM(2939), SITE(138907)); }); ({ const Value t221341[] = {Value(function(w15413, "", 1, {s2_92539}, 2))}; invoke(t221340, NM(73), SITE(138908), t221341, uint32_t(1)); }); }); L221336: t221337; }))) {
return Value(false);
}
if (truthy(({ const Value t221343 = ({ const Value t221342 = t_92540; !truthy(t221342) ? t221342 : Value(less(s2_92539, Value((num(get(t_92540, NM(103), SITE(138909))) - 300.0)), 1)); }); !truthy(t221343) ? t221343 : Value(less(s2_92539, add(get(t_92540, NM(101), SITE(138910)), Value(300.0)), 0)); }))) {
return ({ const Value t221344 = get(t_92540, NM(102), SITE(138911)); ({ const Value t221345[] = {Value(function(w15414, "", 1, {s2_92539}, 2))}; invoke(t221344, NM(73), SITE(138912), t221345, uint32_t(1)); }); });
}
if (truthy(({ const Value t221347 = ({ const Value t221346 = d_92541; !truthy(t221346) ? t221346 : Value(less(s2_92539, Value((num(get(d_92541, NM(103), SITE(138913))) - 300.0)), 1)); }); !truthy(t221347) ? t221347 : Value(less(s2_92539, add(get(d_92541, NM(101), SITE(138914)), Value(300.0)), 0)); }))) {
return Value((({ double t221348 = (num(s2_92539) - 190.0); less(Value(t221348), get(d_92541, NM(103), SITE(138915)), 1); }) && ({ Value t221349 = add(s2_92539, Value(190.0)); less(t221349, get(d_92541, NM(101), SITE(138916)), 0); })));
}
return Value(true);
}
// susuki 122443
Value w15569(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93363 = c[0]; 
Value m3_93364 = Value(array());
{ double i_93365 = 0.0;
for (; (i_93365 < 9.0); (i_93365 = (i_93365 + 1.0))) {
{
double a2_93366 = ({ double t223082 = ((-0.5) + (i_93365 / 8.0)); (t223082 + (0.1 * (num(({ const Value t223081[] = {s2_93363, Value(i_93365)}; call(G.hash_268, undefined, t223081, uint32_t(2)); })) - 0.5))); }); double L5_93367 = (0.7 + (0.3 * num(({ const Value t223083[] = {s2_93363, Value(i_93365), Value(2.0)}; call(G.hash_268, undefined, t223083, uint32_t(3)); })))); double x_93368 = ((std::sin(a2_93366) * L5_93367) * 0.8); double y_93369 = (std::cos(a2_93366) * L5_93367);
(void)({ const Value t223084 = m3_93364; ({ const Value t223085[] = {listed({listed({Value(((a2_93366 * 0.1) - 0.01)), Value(0.0)}), listed({Value((x_93368 * 0.5)), Value((y_93369 * 0.7))}), listed({Value(x_93368), Value(y_93369)}), listed({Value(((x_93368 * 0.5) + 0.02)), Value((y_93369 * 0.68))}), listed({Value(((a2_93366 * 0.1) + 0.012)), Value(0.0)})})}; invoke(t223084, NM(2), SITE(139890), t223085, uint32_t(1)); }); });
if (truthy(double(i32(i_93365) & i32(1.0)))) {
(void)({ const Value t223086 = m3_93364; ({ const Value t223087[] = {({ const Value t223088[] = {add(s2_93363, Value(i_93365)), Value((x_93368 * 1.06)), Value((y_93369 * 0.97)), Value(0.06), Value(0.1), Value(8.0), Value(0.3)}; call(G.blob2_3211, undefined, t223088, uint32_t(7)); })}; invoke(t223086, NM(2), SITE(139891), t223087, uint32_t(1)); }); });
}
}
} }
return ({ const Value t223089[] = {m3_93364}; call(G.many3_3207, undefined, t223089, uint32_t(1)); });
}
// fadeAt 123007
Value w15592(const Call& c) { Globals& G = *now_; (void)c;     Value u_93496 = c[0]; Value a2_93497 = c[1]; Value b_93498 = c[2]; Value r4_93499 = c[3]; 
return Value(({ Value t223368 = ({ const Value t223366[] = {Value(((num(u_93496) - num(a2_93497)) / num(r4_93499)))}; call(G.clamp4_264, undefined, t223366, uint32_t(1)); }); (num(t223368) * num(({ const Value t223367[] = {Value(((num(b_93498) - num(u_93496)) / num(r4_93499)))}; call(G.clamp4_264, undefined, t223367, uint32_t(1)); }))); }));
}
// factoryhall 125461
Value w15697(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94087 = c[0]; Value i_94088 = c[1]; Value T6_94089 = c[2]; 
Value P15_94090 = ({ const Value t224502[] = {K2_94087, T6_94089}; call(G.at10_4036, undefined, t224502, uint32_t(2)); }); Value q2_94091 = get(T6_94089, NM(484), SITE(140597)); Value s2_94092 = get(i_94088, NM(516), SITE(140598));
(void)({ const Value t224503 = P15_94090; ({ const Value t224504[] = {Value((-45.0)), Value(0.0), Value(90.0), Value(12.0), ({ const Value t224505[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; call(q2_94091, undefined, t224505, uint32_t(1)); })}; invoke(t224503, NM(488), SITE(140599), t224504, uint32_t(5)); }); });
(void)({ const Value t224506 = P15_94090; ({ const Value t224507[] = {Value((-45.0)), Value(8.6), Value(90.0), Value(1.0), ({ const Value t224508[] = {({ Value t224510 = G.BAND_3915; element(t224510, ({ const Value t224509[] = {s2_94092, Value(7.0)}; call(G.mod2_3982, undefined, t224509, uint32_t(2)); })); })}; call(q2_94091, undefined, t224508, uint32_t(1)); }), Value(false)}; invoke(t224506, NM(488), SITE(140600), t224507, uint32_t(6)); }); });
(void)({ const Value t224511 = P15_94090; ({ const Value t224512[] = {Value(18.0), Value(12.0), Value(26.0), Value(5.0), ({ const Value t224513[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(q2_94091, undefined, t224513, uint32_t(1)); })}; invoke(t224511, NM(488), SITE(140601), t224512, uint32_t(5)); }); });
(void)({ const Value t224514 = P15_94090; ({ const Value t224515[] = {({ Value t224517 = listed({TX(13694), TX(13695), TX(13696)}); element(t224517, ({ const Value t224516[] = {s2_94092, Value(3.0)}; call(G.mod2_3982, undefined, t224516, uint32_t(2)); })); }), Value((-18.0)), Value(9.9), Value(1.7), ({ const Value t224518[] = {listed({Value(60.0), Value(70.0), Value(84.0)})}; call(q2_94091, undefined, t224518, uint32_t(1)); })}; invoke(t224514, NM(39), SITE(140602), t224515, uint32_t(5)); }); });
(void)({ const Value t224519[] = {K2_94087, P15_94090, Value((-44.0)), Value(1.0), Value(60.0), Value(6.6), Value(16.0), Value(2.0), s2_94092, made(SHAPE(2217), {Value(0.9)})}; call(G.panes4_3935, undefined, t224519, uint32_t(10)); });
(void)({ const Value t224520 = P15_94090; ({ const Value t224521[] = {listed({listed({listed({Value(36.0), Value(17.0)}), listed({Value(36.0), Value(34.0)})})}), ({ const Value t224522[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(q2_94091, undefined, t224522, uint32_t(1)); }), Value(Jmax(1.6, (1.4 * num(get(P15_94090, NM(302), SITE(140603))))))}; invoke(t224520, NM(210), SITE(140604), t224521, uint32_t(3)); }); });
(void)({ const Value t224523[] = {K2_94087, P15_94090, Value(36.0), Value(34.0), Value(2.4), Value(26.0), Value(0.5), s2_94092}; call(G.steam_3977, undefined, t224523, uint32_t(8)); });
(void)({ const Value t224524[] = {K2_94087, P15_94090, ({ const Value t224525 = global(NM(122), SITE(140605)); ({ const Value t224526[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w15698, "", 2, {}, 2))}; invoke(t224525, NM(123), SITE(140606), t224526, uint32_t(2)); }); }), s2_94092}; call(G.trees_4041, undefined, t224524, uint32_t(4)); });
return undefined;
}
// photographers 127350
Value w15885(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95371 = c[0]; Value q2_95372 = c[1]; Value T6_95373 = c[2]; 
double n3_95374 = (1.0 + double(i32((num(({ const Value t228238 = T6_95373; ({ const Value t228239[] = {Value(1.0)}; invoke(t228238, NM(61), SITE(142616), t228239, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P15_95375 = ({ const Value t228240[] = {K2_95371, T6_95373}; call(G.at11_4075, undefined, t228240, uint32_t(2)); }); Value f3_95376 = ({ const Value t228241[] = {K2_95371}; call(G.near6_3195, undefined, t228241, uint32_t(1)); });
{ double j_95377 = 0.0;
for (; (j_95377 < n3_95374); (j_95377 = (j_95377 + 1.0))) {
{
double a2_95378 = (j_95377 * 1.7);
(void)({ const Value t228243 = P15_95375; ({ const Value t228244[] = {listed({listed({listed({Value((a2_95378 + 0.4)), Value(0.0)}), listed({Value((a2_95378 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_95378 + 0.8)), Value(0.0)}), listed({Value((a2_95378 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_95378 + 0.6)), Value(0.0)}), listed({Value((a2_95378 + 0.6)), Value(1.3)})})}), ({ const Value t228245[] = {listed({Value(50.0), Value(52.0), Value(56.0)})}; call(f3_95376, undefined, t228245, uint32_t(1)); }), Value(1.0)}; invoke(t228243, NM(210), SITE(142617), t228244, uint32_t(3)); }); });
(void)({ const Value t228246 = P15_95375; ({ const Value t228247[] = {Value((a2_95378 + 0.45)), Value(1.3), Value(0.3), Value(0.2), ({ const Value t228248[] = {listed({Value(36.0), Value(38.0), Value(42.0)})}; call(f3_95376, undefined, t228248, uint32_t(1)); })}; invoke(t228246, NM(488), SITE(142618), t228247, uint32_t(5)); }); });
(void)({ const Value t228249 = P15_95375; ({ const Value t228250[] = {Value((a2_95378 + 0.7)), Value(1.34), Value(0.24), Value(0.12), ({ const Value t228251[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_95376, undefined, t228251, uint32_t(1)); })}; invoke(t228249, NM(488), SITE(142619), t228250, uint32_t(5)); }); });
(void)({ const Value t228252 = K2_95371; ({ const Value t228253[] = {add(get(q2_95372, NM(103), SITE(142620)), Value(a2_95378)), get(q2_95372, NM(522), SITE(142621)), ({ Obj* t228254 = object(6); copyInto(t228254, ({ const Value t228255 = K2_95371; ({ const Value t228256[] = {({ Value t228257 = get(q2_95372, NM(532), SITE(142622)); add(t228257, Value(j_95377)); })}; invoke(t228255, NM(578), SITE(142623), t228256, uint32_t(1)); }); })); t228254->put(NM(361), TX(490)); t228254->put(NM(370), Value(1.0)); t228254->put(NM(84), TX(510)); t228254->put(NM(297), Value(1.0)); t228254->put(NM(597), TX(13810)); Value{t228254}; })}; invoke(t228252, NM(579), SITE(142624), t228253, uint32_t(3)); }); });
}
} }
return undefined;
}
// lark 127581
Value w15902(const Call& c) { Globals& G = *now_; (void)c;     Value i_95480 = c[0]; Value T6_95481 = c[1]; 
bool on14_95482 = equal(({ const Value t228517[] = {TX(531), i_95480}; call(G.kindOf2_1242, undefined, t228517, uint32_t(2)); }), TX(532));
if (on14_95482) {
(void)({ const Value t228518 = G.LARK_1215; set(T6_95481, NM(1089), t228518, SITE(142771)); t228518; });
}
return Value(on14_95482);
}
// dry4 127888
Value w15932(const Call& c) { (void)c;     Value e_95589 = c[0]; 
return Value(less(get(get(e_95589, NM(504), SITE(142918)), NM(542), SITE(142919)), Value(0.15), 0));
}
// light3 129912
Value w16086(const Call& c) { (void)c;     Value side8_96208 = c[0]; Value up6_96209 = c[1]; Value on14_96210 = c[2]; Value soft9_96211 = c[3]; 
double v_96212 = ({ double t229834 = ((num(side8_96208) * num(up6_96209)) * 0.35); (t229834 - (num(on14_96210) * (truthy(soft9_96211) ? 0.22 : 0.5))); });
return Value((1.0 + ((v_96212 > 0.0) ? (0.22 * (1.0 - std::exp(((-v_96212) / 0.2)))) : ((-0.27) * (1.0 - std::exp((v_96212 / 0.25)))))));
}
// R_ 130072
Value w16097(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96258 = c[0]; Value K2_96259 = c[1]; 
return ({ const Value t229907 = K2_96259; Value t229906 = get(t229907, NM(365), SITE(143748)); if (t229906.none()) { t229906 = ({ const Value t229908[] = {({ const Value t229909 = sc_96258; ({ const Value t229910[] = {get(K2_96259, NM(566), SITE(143750)), Value(0.7)}; invoke(t229909, NM(512), SITE(143751), t229910, uint32_t(2)); }); }), get(K2_96259, NM(259), SITE(143752))}; call(G.dim6_4215, undefined, t229908, uint32_t(2)); }); set(t229907, NM(365), t229906, SITE(143749)); } t229906; });
}
// function 131945
Value w16228(const Call& c) { (void)c;      
return Value(0.0);
}
// disc 132974
Value w16269(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97251 = c[0]; Value y_97252 = c[1]; Value r4_97253 = c[2]; Value d_97254 = c[3]; Value c2_97255 = c[4]; Value t231227 = c[5]; if (t231227.undef()) t231227 = Value(3.0); Value k_97256 = t231227; 
if (!truthy(get(self, NM(1850), SITE(144494)))) {
{
(void)({ const Value t231228 = self; ({ const Value t231229[] = {listed({listed({Value((num(X_97251) - num(r4_97253))), Value((num(y_97252) - num(r4_97253))), d_97254}), listed({add(X_97251, r4_97253), Value((num(y_97252) - num(r4_97253))), d_97254}), listed({add(X_97251, r4_97253), add(y_97252, r4_97253), d_97254}), listed({Value((num(X_97251) - num(r4_97253))), add(y_97252, r4_97253), d_97254})}), c2_97255, k_97256}; invoke(t231228, NM(169), SITE(144495), t231229, uint32_t(3)); }); });
(void)({ const double t231231 = 1.0; set(({ Value t231230 = get(self, NM(116), SITE(144496)); element(t231230, (num(lengthOf(get(self, NM(116), SITE(144497)), SITE(144498))) - 1.0)); }), NM(171), Value(t231231), SITE(144499)); t231231; });
return undefined;
}
}
double a2_97257 = (num(r4_97253) * 0.414);
(void)({ const Value t231232 = self; ({ const Value t231233[] = {listed({listed({Value((num(X_97251) - a2_97257)), Value((num(y_97252) - num(r4_97253))), d_97254}), listed({add(X_97251, Value(a2_97257)), Value((num(y_97252) - num(r4_97253))), d_97254}), listed({add(X_97251, r4_97253), Value((num(y_97252) - a2_97257)), d_97254}), listed({Value((num(X_97251) - num(r4_97253))), Value((num(y_97252) - a2_97257)), d_97254})}), c2_97255, k_97256}; invoke(t231232, NM(169), SITE(144500), t231233, uint32_t(3)); }); });
(void)({ const Value t231234 = self; ({ const Value t231235[] = {Value((num(X_97251) - num(r4_97253))), add(X_97251, r4_97253), Value((num(y_97252) - a2_97257)), add(y_97252, Value(a2_97257)), d_97254, c2_97255, k_97256}; invoke(t231234, NM(568), SITE(144501), t231235, uint32_t(7)); }); });
(void)({ const Value t231236 = self; ({ const Value t231237[] = {listed({listed({Value((num(X_97251) - num(r4_97253))), add(y_97252, Value(a2_97257)), d_97254}), listed({add(X_97251, r4_97253), add(y_97252, Value(a2_97257)), d_97254}), listed({add(X_97251, Value(a2_97257)), add(y_97252, r4_97253), d_97254}), listed({Value((num(X_97251) - a2_97257)), add(y_97252, r4_97253), d_97254})}), c2_97255, k_97256}; invoke(t231236, NM(169), SITE(144502), t231237, uint32_t(3)); }); });
return undefined;
}
// japan 135849
Value w16462(const Call& c) { (void)c;     Value R6_98430 = c[0]; 
return (truthy(get(R6_98430, NM(1703), SITE(145958))) ? ({ Arr* t234112 = array(4); spread(t234112, (truthy(get(R6_98430, NM(462), SITE(145957))) ? listed({listed({Value(150.0), Value(150.0), Value(100.0), Value(200.0)})}) : Value(array()))); t234112->push(listed({Value(260.0), Value(260.0), Value(200.0), Value(260.0)})); t234112->push(listed({Value(480.0), Value(480.0), Value(200.0), Value(260.0)})); t234112->push(listed({Value(900.0), Value(900.0), Value(400.0), Value(330.0)})); Value{t234112}; }) : null);
}
// function 135945
Value w16476(const Call& c) { (void)c;   const Value c2_98472 = c.fn->held_()[0];  Value q2_98478 = c[0]; Value i_98479 = c[1]; 
return (truthy(i_98479) ? ({ const Value t234254 = c2_98472; ({ Arr* t234255 = array(1); spread(t234255, q2_98478); const Value t234255r = invoke(t234254, NM(276), SITE(146048), t234255->a, uint32_t(t234255->n)); keep(t234255); t234255r; }); }) : ({ const Value t234256 = c2_98472; ({ Arr* t234257 = array(1); spread(t234257, q2_98478); const Value t234257r = invoke(t234256, NM(326), SITE(146049), t234257->a, uint32_t(t234257->n)); keep(t234257); t234257r; }); }));
}
// stopNear 136479
Value f16573(Value s2_98986, Value stops2_98981) { 
return ({ const Value t235262 = stops2_98981; ({ const Value t235263[] = {Value(function(w16574, "", 1, {s2_98986}, 2))}; invoke(t235262, NM(73), SITE(146686), t235263, uint32_t(1)); }); });
}
Value w16573(const Call& c) { (void)c; const Value stops2_98981 = c.fn->held_()[0]; return Value(f16573(c[0], stops2_98981)); }
// function 136509
Value w16582(const Call& c) { (void)c;     Value p_99041 = c[0]; Value q2_99042 = c[1]; 
return Value((num(p_99041) - num(q2_99042)));
}
// repaint 137146
Value w16739(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t236294 = self; ({ const Value t236295[] = {({ const Value t236296 = get(self, NM(1763), SITE(147444)); invoke(t236296, NM(79), SITE(147445), nullptr, uint32_t(0)); })}; invoke(t236294, NM(691), SITE(147446), t236295, uint32_t(1)); }); });
if (!truthy(lengthOf(get(self, NM(1763), SITE(147447)), SITE(147448)))) {
(void)({ const Value t236297 = get(get(self, NM(1424), SITE(147449)), NM(537), SITE(147450)); ({ const Value t236298[] = {get(self, NM(174), SITE(147451))}; invoke(t236297, NM(3401), SITE(147452), t236298, uint32_t(1)); }); });
}
return undefined;
}
// convex 137807
Value w16793(const Call& c) { (void)c;     Value p_100116 = c[0]; 
{ double i_100117 = 0.0;
for (; ({ double t236697 = i_100117; less(Value(t236697), lengthOf(p_100116, SITE(147803)), 0); }); (i_100117 = (i_100117 + 1.0))) {
{
Value a2_100118 = element(p_100116, i_100117); Value b_100119 = element(p_100116, ({ double t236698 = (i_100117 + 1.0); Jmod(t236698, num(lengthOf(p_100116, SITE(147804)))); })); Value c2_100120 = element(p_100116, ({ double t236699 = (i_100117 + 2.0); Jmod(t236699, num(lengthOf(p_100116, SITE(147805)))); }));
if ((({ double t236706 = ({ double t236702 = ({ Value t236700 = element(b_100119, 0.0); (num(t236700) - num(element(a2_100118, 0.0))); }); (t236702 * ({ Value t236701 = element(c2_100120, 1.0); (num(t236701) - num(element(b_100119, 1.0))); })); }); (t236706 - ({ double t236705 = ({ Value t236703 = element(b_100119, 1.0); (num(t236703) - num(element(a2_100118, 1.0))); }); (t236705 * ({ Value t236704 = element(c2_100120, 0.0); (num(t236704) - num(element(b_100119, 0.0))); })); })); }) < (-0.0001))) {
return Value(false);
}
}
} }
return Value(true);
}
// function 137920
Value w16803(const Call& c) { Globals& G = *now_; (void)c;   const Value o_100160 = c.fn->held_()[0]; const Value k_100163 = c.fn->held_()[1];  Value v_100164 = c[0]; Value i_100165 = c[1]; 
return ({ const Value t236794[] = {element(o_100160, i_100165), v_100164, k_100163}; call(G.mix3_265, undefined, t236794, uint32_t(3)); });
}
// constructor 139575
Value w16881(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value site_100391 = c[0]; Value t237291 = c[1]; if (t237291.undef()) t237291 = Value(7.0); Value seed2_100392 = t237291; 
(void)({ const Value t237294 = ({ const Value t237293 = ({ Value t237292 = G.ACTS_4605; element(t237292, get(site_100391, NM(234), SITE(148147))); }); truthy(t237293) ? t237293 : null; }); set(self, NM(1915), t237294, SITE(148148)); t237294; });
(void)({ const Value t237295 = get(site_100391, NM(234), SITE(148149)); set(self, NM(1145), t237295, SITE(148150)); t237295; });
(void)({ const Value t237298 = ({ const Value t237297 = ({ Value t237296 = G.PLACE_4603; element(t237296, get(site_100391, NM(234), SITE(148151))); }); truthy(t237297) ? t237297 : Value(0.0); }); set(self, NM(81), t237298, SITE(148152)); t237298; });
(void)({ const Value t237299 = seed2_100392; set(self, NM(516), t237299, SITE(148153)); t237299; });
(void)({ const double t237300 = 0.0; set(self, NM(174), Value(t237300), SITE(148154)); t237300; });
(void)({ const double t237301 = 0.0; set(self, NM(126), Value(t237301), SITE(148155)); t237301; });
(void)({ const Value t237302 = Value(object()); set(self, NM(2792), t237302, SITE(148156)); t237302; });
(void)({ const Value t237303 = null; set(self, NM(2205), t237303, SITE(148157)); t237303; });
(void)({ const Value t237304 = Value(array()); set(self, NM(1339), t237304, SITE(148158)); t237304; });
(void)({ const double t237305 = 0.0; set(self, NM(1083), Value(t237305), SITE(148159)); t237305; });
(void)({ const double t237306 = 14.0; set(self, NM(113), Value(t237306), SITE(148160)); t237306; });
(void)({ const bool t237307 = false; set(self, NM(1141), Value(t237307), SITE(148161)); t237307; });
(void)({ const bool t237308 = false; set(self, NM(2138), Value(t237308), SITE(148162)); t237308; });
(void)({ const double t237309 = 200.0; set(self, NM(514), Value(t237309), SITE(148163)); t237309; });
return self;
}
// japan 140854
Value w16915(const Call& c) { (void)c;     Value c2_100499 = c[0]; 
double mid6_100500 = (num(({ Value t237567 = get(c2_100499, NM(461), SITE(148398)); add(t237567, get(c2_100499, NM(101), SITE(148399))); })) / 2.0); Value l_100501 = Value(array());
if (truthy(get(get(c2_100499, NM(329), SITE(148400)), NM(1766), SITE(148401)))) {
(void)({ const Value t237568 = l_100501; ({ const Value t237569[] = {listed({Value(mid6_100500), Value(800.0), listed({Value(150.0), Value(350.0), Value(1.4)}), Value(function(w16916, "", 1, {Value(mid6_100500)}, 2))})}; invoke(t237568, NM(2), SITE(148402), t237569, uint32_t(1)); }); });
}
if (truthy(get(get(c2_100499, NM(329), SITE(148403)), NM(1776), SITE(148404)))) {
(void)({ const Value t237570 = l_100501; ({ const Value t237571[] = {listed({Value(mid6_100500), Value(1700.0), listed({Value(120.0), Value(660.0), Value(0.8)}), Value(function(w16917, "", 1, {Value(mid6_100500)}, 2))})}; invoke(t237570, NM(2), SITE(148405), t237571, uint32_t(1)); }); });
}
if (truthy(get(get(c2_100499, NM(329), SITE(148406)), NM(1777), SITE(148407)))) {
{
Value X_100504 = ({ Value t237573 = get(c2_100499, NM(461), SITE(148408)); add(t237573, Value((({ Value t237572 = get(c2_100499, NM(101), SITE(148409)); (num(t237572) - num(get(c2_100499, NM(461), SITE(148410)))); }) * 0.46))); });
(void)({ const Value t237574 = l_100501; ({ const Value t237575[] = {listed({X_100504, Value(880.0), listed({Value(1540.0), Value(140.0), Value(0.75)}), Value(function(w16918, "", 1, {X_100504}, 2)), Value(0.0)})}; invoke(t237574, NM(2), SITE(148411), t237575, uint32_t(1)); }); });
}
}
return l_100501;
}
// function 141818
Value w17025(const Call& c) { (void)c;     Value i_101143 = c[0]; 
return Value(equal(get(i_101143, NM(83), SITE(149788)), TX(592)));
}
// seaOf 142300
Value w17117(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_101497 = c[0]; 
Value W9_101498 = get(get(get(self, NM(4), SITE(150271)), NM(104), SITE(150272)), NM(561), SITE(150273)); const Value t239726 = listOf(({ const Value t239724 = get(self, NM(4), SITE(150274)); ({ const Value t239725[] = {s2_101497}; invoke(t239724, NM(658), SITE(150275), t239725, uint32_t(1)); }); })); Value a2_101499 = element(t239726, 0.0); Value b_101500 = element(t239726, 1.0); Value G23_101501 = get(get(self, NM(104), SITE(150276)), NM(619), SITE(150277)); Value own9_101502 = ({ const Value t239733 = ({ Value t239728; t239728 = ({ const Value t239729 = get(element(G23_101501, a2_101499), NM(676), SITE(150278)); if (t239729.none()) goto L239727; get(t239729, NM(168), SITE(150279)); }); L239727: t239728; }); truthy(t239733) ? t239733 : ({ Value t239731; t239731 = ({ const Value t239732 = get(element(G23_101501, b_101500), NM(676), SITE(150280)); if (t239732.none()) goto L239730; get(t239732, NM(168), SITE(150281)); }); L239730: t239731; }); });
if (truthy(own9_101502)) {
return own9_101502;
}
return (truthy(W9_101498) ? ({ const Value t239736 = ({ const Value t239735 = ({ const Value t239734 = element(W9_101498, a2_101499); truthy(t239734) ? t239734 : element(W9_101498, b_101500); }); truthy(t239735) ? t239735 : element(W9_101498, TX(2)); }); truthy(t239736) ? t239736 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : (truthy(({ const Value t239737 = get(element(G23_101501, a2_101499), NM(676), SITE(150282)); truthy(t239737) ? t239737 : get(element(G23_101501, b_101500), NM(676), SITE(150283)); })) ? listed({Value(54.0), Value(90.0), Value(94.0)}) : listed({Value(38.0), Value(84.0), Value(100.0)})));
}
// herd 143720
Value w17306(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102751 = c[0]; 
bool first4_102752 = !truthy(get(self, NM(3539), SITE(152983))); Value F6_102753 = ({ const Value t242355 = self; Value t242354 = get(t242355, NM(3539), SITE(152984)); if (!truthy(t242354)) { t242354 = construct(global(NM(653), SITE(152986)), nullptr, uint32_t(0)); set(t242355, NM(3539), t242354, SITE(152985)); } t242354; });
for (Walk t242356(({ const Value t242357 = F6_102753; invoke(t242357, NM(1419), SITE(152987), nullptr, uint32_t(0)); })); t242356.next();) { Value e_102755 = t242356.now();
(void)({ const double t242358 = 0.0; set(e_102755, NM(220), Value(t242358), SITE(152988)); t242358; });
}
(void)({ const Value t242359 = get(q2_102751, NM(1377), SITE(152989)); set(self, NM(1377), t242359, SITE(152990)); t242359; });
double S44_102754 = (truthy(get(q2_102751, NM(460), SITE(152992))) ? 1.0 : (truthy(get(self, NM(1300), SITE(152991))) ? 12.0 : 24.0));
(void)({ const Value t242360 = get(q2_102751, NM(3181), SITE(152993)); ({ const Value t242361[] = {Value(function(w17307, "", 2, {F6_102753, q2_102751, Value(first4_102752), Value(S44_102754), self}, 2))}; invoke(t242360, NM(21), SITE(152994), t242361, uint32_t(1)); }); });
for (Walk t242362(({ const Value t242363 = F6_102753; invoke(t242363, NM(1419), SITE(152995), nullptr, uint32_t(0)); })); t242362.next();) { Value e_102762 = t242362.now();
if (truthy(({ const bool t242365 = !truthy(get(e_102762, NM(220), SITE(152996))); !t242365 ? Value(t242365) : ({ const Value t242364[] = {e_102762}; call(G.great2_4741, undefined, t242364, uint32_t(1)); }); }))) {
(void)({ const double t242367 = Jmax(0.004, ({ Value t242366 = get(e_102762, NM(171), SITE(152997)); (num(t242366) / (truthy(get(q2_102751, NM(460), SITE(152998))) ? 1.0 : 25.0)); })); set(e_102762, NM(655), Value(t242367), SITE(152999)); t242367; });
}
}
(void)({ const Value t242368 = null; set(q2_102751, NM(3181), t242368, SITE(153000)); t242368; });
return undefined;
}
// function 145387
Value w17381(const Call& c) { (void)c;   const double g_103061 = num(c.fn->held_()[0]);  Value t_103062 = c[0]; 
return Value((num(t_103062) / g_103061));
}
// function 145443
Value w17398(const Call& c) { (void)c;     Value v_103120 = c[0]; 
return Value((-num(v_103120)));
}
// function 145474
Value w17407(const Call& c) { Globals& G = *now_; (void)c;   const Value e_103159 = c.fn->held_()[0];  Value i_103164 = c[0]; 
return ({ const Value t243277[] = {get(e_103159, NM(124), SITE(153726)), element(get(e_103159, NM(117), SITE(153727)), i_103164), get(e_103159, NM(779), SITE(153728))}; call(G.add10_4770, undefined, t243277, uint32_t(3)); });
}
// end 146018
Value w17482(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    

(void)(G.spare2_4792 = ({ Value t243873 = get(self, NM(152), SITE(154328)); f17483(t243873, G.spare2_4792); }));
(void)(G.spare22_4793 = ({ Value t243874 = get(self, NM(145), SITE(154329)); f17483(t243874, G.spare22_4793); }));
(void)({ const Value t243876 = ({ const Value t243875 = null; set(self, NM(145), t243875, SITE(154330)); t243875; }); set(self, NM(152), t243876, SITE(154331)); t243876; });
(void)({ const Value t243877[] = {G.tired_4795}; call(global(NM(1335), SITE(154332)), undefined, t243877, uint32_t(1)); });
(void)(G.tired_4795 = ({ const Value t243878[] = {Value(function(w17484, "", 0, {}, 2)), Value(20000.0)}; call(global(NM(223), SITE(154333)), undefined, t243878, uint32_t(2)); }));
return undefined;
}
// put 146318
Value w17516(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103511 = c[0]; Value o_103512 = c[1]; Value a2_103513 = c[2]; Value b_103514 = c[3]; Value j_103515 = c[4]; Value e_103516 = c[5]; Value t_103517 = c[6]; Value P15_103518 = c[7]; 
Value q2_103519 = ({ const Value t244197 = get(A3_103511, NM(4), SITE(154614)); ({ const Value t244198[] = {get(o_103512, NM(481), SITE(154615))}; invoke(t244197, NM(661), SITE(154616), t244198, uint32_t(1)); }); }); Value p_103520 = ({ const Value t244199 = get(A3_103511, NM(1565), SITE(154617)); ({ const Value t244200[] = {get(o_103512, NM(481), SITE(154618)), P15_103518}; invoke(t244199, NM(81), SITE(154619), t244200, uint32_t(2)); }); }); double side8_103521 = (less(get(o_103512, NM(473), SITE(154620)), Value(0.0), 0) ? (-1.0) : 1.0); Value l_103522 = ((side8_103521 > 0.0) ? ({ double t244202 = (30.0 - num(({ const Value t244201[] = {q2_103519}; call(G.nearOf_298, undefined, t244201, uint32_t(1)); }))); add(Value(t244202), get(o_103512, NM(473), SITE(154621))); }) : ({ double t244204 = (30.0 - num(({ const Value t244203[] = {q2_103519}; call(G.farOf_299, undefined, t244203, uint32_t(1)); }))); add(Value(t244204), get(o_103512, NM(473), SITE(154622))); })); double c2_103523 = std::cos(num(get(p_103520, NM(60), SITE(154623)))); double n3_103524 = std::sin(num(get(p_103520, NM(60), SITE(154624)))); Value h4_103525 = ({ const Value t244205 = get(self, NM(104), SITE(154625)); ({ const Value t244206[] = {get(A3_103511, NM(173), SITE(154626)), get(o_103512, NM(481), SITE(154627)), Value(side8_103521), Value(std::fabs(num(get(o_103512, NM(473), SITE(154628)))))}; invoke(t244205, NM(898), SITE(154629), t244206, uint32_t(4)); }); }); Value u_103526 = ({ const Value t244207[] = {Value(({ double t244208 = (num(t_103517) - num(get(o_103512, NM(81), SITE(154630)))); (t244208 / num(get(o_103512, NM(1009), SITE(154631)))); }))}; call(G.clamp15_4820, undefined, t244207, uint32_t(1)); });
(void)({ const double t244211 = ({ Value t244210 = ({ Value t244209 = get(p_103520, NM(7), SITE(154632)); add(t244209, Value((c2_103523 * num(l_103522)))); }); (num(t244210) - num(element(e_103516, 0.0))); }); put(a2_103513, j_103515, Value(t244211)); t244211; });
(void)({ Value t244215 = add(j_103515, Value(1.0)); ({ const double t244214 = ({ Value t244213 = ({ Value t244212 = get(p_103520, NM(522), SITE(154633)); add(t244212, Value((n3_103524 * num(l_103522)))); }); (num(t244213) - num(element(e_103516, 2.0))); }); put(a2_103513, t244215, Value(t244214)); t244214; }); });
(void)({ Value t244218 = add(j_103515, Value(2.0)); ({ const double t244217 = ({ Value t244216 = add(get(p_103520, NM(8), SITE(154634)), h4_103525); (num(t244216) - num(element(e_103516, 1.0))); }); put(a2_103513, t244218, Value(t244217)); t244217; }); });
(void)({ Value t244221 = add(j_103515, Value(3.0)); ({ const double t244220 = ({ Value t244219 = get(o_103512, NM(61), SITE(154635)); (num(t244219) * num(get(o_103512, NM(61), SITE(154636)))); }); put(a2_103513, t244221, Value(t244220)); t244220; }); });
if (truthy(get(o_103512, NM(1231), SITE(154637)))) {
{
double k_103534 = ({ double t244222 = (num(u_103526) * num(u_103526)); (t244222 * (3.0 - (2.0 * num(u_103526)))); });
(void)({ const double t244223 = ((c2_103523 * num(get(o_103512, NM(1231), SITE(154638)))) * k_103534); put(b_103514, j_103515, Value(t244223)); t244223; });
(void)({ Value t244225 = add(j_103515, Value(1.0)); ({ const double t244224 = ((n3_103524 * num(get(o_103512, NM(1231), SITE(154639)))) * k_103534); put(b_103514, t244225, Value(t244224)); t244224; }); });
(void)({ Value t244232 = add(j_103515, Value(2.0)); ({ const double t244231 = (num(({ double t244230 = ({ double t244226 = ((0.55 * 4.0) * num(u_103526)); (t244226 * (1.0 - num(u_103526))); }); add(Value(t244230), ({ const Value t244227 = get(self, NM(104), SITE(154640)); ({ const Value t244228[] = {get(A3_103511, NM(173), SITE(154641)), get(o_103512, NM(481), SITE(154642)), Value(side8_103521), Value(Jmax(0.0, ({ double t244229 = std::fabs(num(get(o_103512, NM(473), SITE(154643)))); (t244229 + ((side8_103521 * num(get(o_103512, NM(1231), SITE(154644)))) * k_103534)); })))}; invoke(t244227, NM(898), SITE(154645), t244228, uint32_t(4)); }); })); })) - num(h4_103525)); put(b_103514, t244232, Value(t244231)); t244231; }); });
(void)({ const double t244233 = 2.0; put(b_103514, add(j_103515, Value(3.0)), Value(t244233)); t244233; });
return undefined;
}
}
Value f3_103527 = get(o_103512, NM(762), SITE(154646)); Value g_103528 = get(o_103512, NM(661), SITE(154647)); double m3_103529 = Jhypot(num(f3_103527), num(g_103528)); double F6_103530 = (num(f3_103527) / m3_103529); double G23_103531 = (num(g_103528) / m3_103529); double tip2_103532 = (num(({ const Value t244234 = get(self, NM(104), SITE(154648)); ({ const Value t244235[] = {get(A3_103511, NM(173), SITE(154649)), add(get(o_103512, NM(481), SITE(154650)), Value((2.0 * F6_103530))), Value(side8_103521), Value(Jmax(0.0, (std::fabs(num(get(o_103512, NM(473), SITE(154651)))) + ((side8_103521 * 2.0) * G23_103531))))}; invoke(t244234, NM(898), SITE(154652), t244235, uint32_t(4)); }); })) - num(h4_103525)); double w_103533 = (((1.52 - std::atan(num(({ const Value t244236[] = {Value((tip2_103532 / 2.0)), Value((-0.6)), Value(0.6)}; call(G.clamp15_4820, undefined, t244236, uint32_t(3)); })))) * num(u_103526)) * num(u_103526));
(void)({ const double t244237 = ((n3_103524 * F6_103530) + (c2_103523 * G23_103531)); put(b_103514, j_103515, Value(t244237)); t244237; });
(void)({ const double t244238 = (((-c2_103523) * F6_103530) + (n3_103524 * G23_103531)); put(b_103514, add(j_103515, Value(1.0)), Value(t244238)); t244238; });
(void)({ const double t244239 = std::sin(w_103533); put(b_103514, add(j_103515, Value(2.0)), Value(t244239)); t244239; });
(void)({ const double t244240 = std::cos(w_103533); put(b_103514, add(j_103515, Value(3.0)), Value(t244240)); t244240; });
return undefined;
}
// function 146507
Value w17535(const Call& c) { (void)c;   const Value y_103635 = c.fn->held_()[0]; const Value PY_103639 = c.fn->held_()[1]; const double r4_103636 = num(c.fn->held_()[2]);  Value h4_103642 = c[0]; Value z__103643 = c[1]; 
return add(y_103635, Value(((num(({ const Value t244539[] = {h4_103642, z__103643}; call(PY_103639, undefined, t244539, uint32_t(2)); })) - num(y_103635)) * r4_103636)));
}
// function 146880
Value w17583(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_103939 = c.fn->held_()[0]; const Value S44_103955 = c.fn->held_()[1]; const Value time_103942 = c.fn->held_()[2]; const Value spot7_103943 = c.fn->held_()[3]; const double jr_103956 = num(c.fn->held_()[4]);  Value g_103957 = c[0]; Value k_103958 = c[1]; 
if ((less(g_103957, Value((num(s2_103939) - 4.0)), 0) || less(g_103957, add(s2_103939, Value(900.0)), 1))) {
return undefined;
}
Value o_103959 = element(get(S44_103955, NM(171), SITE(155362)), k_103958); bool move3_103960 = (std::fabs(num(element(get(S44_103955, NM(296), SITE(155363)), k_103958))) > 0.01); double n3_103961 = (less(o_103959, Value(0.97), 1) ? 0.0 : ((move3_103960 || less(o_103959, Value(0.0), 1)) ? 1.0 : 2.0)); bool on14_103962 = (!(n3_103961 == 1.0) || (Jmod((num(time_103942) * 3.0), 1.0) < 0.6)); Value C7_103963 = element(listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}), n3_103961); double near14_103964 = (1.0 - num(({ const Value t245143[] = {Value((num(g_103957) - num(s2_103939))), Value(40.0), Value(300.0)}; call(G.ease_267, undefined, t245143, uint32_t(3)); })));
{ double j_103965 = 0.0;
for (; (j_103965 < 3.0); (j_103965 = (j_103965 + 1.0))) {
{
bool lit8_103966 = ((j_103965 == n3_103961) && on14_103962); Value c2_103967 = ({ Value t245145 = listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}); element(t245145, j_103965); });
(void)({ const Value t245146[] = {Value((num(g_103957) - 1.17)), Value(((j_103965 - 1.0) * 0.58)), Value(5.9), Value((lit8_103966 ? 0.24 : 0.17)), c2_103967, Value((lit8_103966 ? 1.0 : 0.1))}; call(spot7_103943, undefined, t245146, uint32_t(6)); });
(void)({ const Value t245147[] = {Value((num(g_103957) - 1.06)), Value((jr_103956 - 0.02)), Value((2.4 + (j_103965 * 0.56))), Value((lit8_103966 ? 0.22 : 0.15)), c2_103967, Value((lit8_103966 ? 1.0 : 0.1))}; call(spot7_103943, undefined, t245147, uint32_t(6)); });
if (lit8_103966) {
{
(void)({ const Value t245148[] = {Value((num(g_103957) - 1.2)), Value(((j_103965 - 1.0) * 0.58)), Value(5.9), ({ const Value t245149[] = {Value(1.6), Value(0.8), Value(near14_103964)}; call(G.mix3_265, undefined, t245149, uint32_t(3)); }), c2_103967, Value(0.5)}; call(spot7_103943, undefined, t245148, uint32_t(6)); });
(void)({ const Value t245150[] = {Value((num(g_103957) - 1.1)), Value((jr_103956 - 0.02)), Value((2.4 + (j_103965 * 0.56))), Value(1.1), c2_103967, Value(0.4)}; call(spot7_103943, undefined, t245150, uint32_t(6)); });
}
}
}
} }
(void)({ C7_103963; undefined; });
return undefined;
}
// beam 147159
Value w17599(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104099 = c[0]; Value o_104100 = c[1]; 
if (equal(get(get(self, NM(81), SITE(155701)), NM(83), SITE(155702)), TX(55))) {
return ({ 0.0; undefined; });
}
Value R6_104101 = ({ Value t245547; t245547 = ({ const Value t245548 = get(self, NM(1059), SITE(155703)); if (t245548.none()) goto L245546; get(t245548, NM(647), SITE(155704)); }); L245546: t245547; }); Value d_104102 = ({ const Value t245549[] = {({ const Value t245550[] = {Value(0.0), Value((num(({ const Value t245551[] = {x_104099}; call(G.abs11_4844, undefined, t245551, uint32_t(1)); })) - 14.0))}; call(G.max11_4847, undefined, t245550, uint32_t(2)); }), ({ const Value t245552[] = {Value(0.0), Value((6.0 - num(o_104100))), Value((num(o_104100) - 18.0))}; call(G.max11_4847, undefined, t245552, uint32_t(3)); })}; call(G.hypot6_4845, undefined, t245549, uint32_t(2)); }); double shop2_104103 = ((less(x_104099, Value(((-num((truthy(R6_104101) ? get(R6_104101, NM(129), SITE(155705)) : Value(7.0)))) - 1.0)), 1) && less(x_104099, Value((1.0 - num((truthy(R6_104101) ? get(R6_104101, NM(60), SITE(155706)) : Value((-6.0)))))), 0)) ? (0.65 * num(({ const Value t245553[] = {Value(1.0), ({ const Value t245554[] = {Value(0.0), Value((1.0 - (((G.SHOP3_4461 - 0.3) - num(o_104100)) / 5.0)))}; call(G.max11_4847, undefined, t245554, uint32_t(2)); })}; call(G.min11_4846, undefined, t245553, uint32_t(2)); }))) : 0.0);
return ({ const Value t245555[] = {Value((0.85 * std::exp(((-num(d_104102)) / 6.0)))), Value(shop2_104103)}; call(G.max11_4847, undefined, t245555, uint32_t(2)); });
}
// function 147632
Value w17618(const Call& c) { (void)c;   const Value e_104250 = c.fn->held_()[0];  Value v_104262 = c[0]; Value i_104263 = c[1]; 
return Value((num(v_104262) - num(element(e_104250, i_104263))));
}
// n3 148150
double f17644(double q2_104392, Value time_104368) { 
return ({ double t246394 = (std::sin((num(time_104368) * q2_104392)) * 0.6); (t246394 + (std::sin((((num(time_104368) * q2_104392) * 1.73) + 1.1)) * 0.4)); });
}
// worn 150265
Value w17847(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// add 150687
Value w17890(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105825 = c[0]; Value w_105826 = c[1]; Value r4_105827 = c[2]; Value t250352 = c[3]; if (t250352.undef()) t250352 = Value(0.0); Value kind3_105828 = t250352; Value t250353 = c[4]; if (t250353.undef()) t250353 = Value(0.0); Value life_105829 = t250353; Value t250354 = c[5]; if (t250354.undef()) t250354 = Value(0.0); Value vu_105830 = t250354; Value t250355 = c[6]; if (t250355.undef()) t250355 = Value(0.0); Value vw_105831 = t250355; 
Value i_105832 = get(self, NM(126), SITE(160085));
if (({ Value t250356 = i_105832; less(t250356, Value(G.N5_5009), 3); })) {
{
if (less(r4_105827, Value(0.07), 0)) {
return undefined;
}
(void)(i_105832 = Value(std::floor(({ Value t250358 = ({ const Value t250357 = self; invoke(t250357, NM(1134), SITE(160086), nullptr, uint32_t(0)); }); (num(t250358) * G.N5_5009); }))));
}
} else {
({ const Value t250359 = self; const Value t250361 = get(t250359, NM(126), SITE(160087)); const double t250362 = (num(t250361) + 1.0); set(t250359, NM(126), Value(t250362), SITE(160088)); t250362; });
}
Value D11_105833 = get(self, NM(1084), SITE(160089)); double o_105834 = ({ Value t250363 = i_105832; (num(t250363) * G.S21_5010); });
(void)({ const Value t250364 = u_105825; put(D11_105833, Value(o_105834), t250364); t250364; });
(void)({ const Value t250365 = w_105826; put(D11_105833, Value((o_105834 + 1.0)), t250365); t250365; });
(void)({ const Value t250366 = r4_105827; put(D11_105833, Value((o_105834 + 2.0)), t250366); t250366; });
(void)({ const Value t250368 = ({ const Value t250367 = self; invoke(t250367, NM(1134), SITE(160090), nullptr, uint32_t(0)); }); put(D11_105833, Value((o_105834 + 3.0)), t250368); t250368; });
(void)({ const Value t250369 = vu_105830; put(D11_105833, Value((o_105834 + 4.0)), t250369); t250369; });
(void)({ const Value t250370 = vw_105831; put(D11_105833, Value((o_105834 + 5.0)), t250370); t250370; });
(void)({ const Value t250371 = life_105829; put(D11_105833, Value((o_105834 + 6.0)), t250371); t250371; });
(void)({ const Value t250372 = kind3_105828; put(D11_105833, Value((o_105834 + 7.0)), t250372); t250372; });
(void)({ Value t250374 = get(self, NM(584), SITE(160091)); ({ const double t250373 = (-999.0); put(t250374, Value((num(i_105832) * 4.0)), Value(t250373)); t250373; }); });
return undefined;
}
// function 151661
Value w17951(const Call& c) { (void)c;     Value p_106343 = c[0]; 
return element(p_106343, 0.0);
}
// playing 152542
Value w18015(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_106563 = get(self, NM(2270), SITE(161198));
return Value((!!truthy(get(self, NM(677), SITE(161199))) && (((less(lengthOf(get(self, NM(200), SITE(161200)), SITE(161201)), Value(0.0), 1) || !!truthy(get(self, NM(404), SITE(161202)))) || (!!truthy(get(self, NM(2210), SITE(161203))) && less(get(get(self, NM(2210), SITE(161204)), NM(174), SITE(161205)), Value(3.0), 0))) || (!!truthy(w_106563) && less(get(w_106563, NM(1580), SITE(161206)), Value((-45.0)), 1)))));
}
// pick 152565
Value w18019(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_106570 = c[0]; Value list5_106571 = c[1]; 
Value old3_106572 = ({ const Value t251933 = element(get(self, NM(1294), SITE(161237)), name_106570); truthy(t251933) ? t251933 : ({ Value t251932 = get(self, NM(1294), SITE(161238)); ({ const Value t251931 = Value(array()); put(t251932, name_106570, t251931); t251931; }); }); });
Value w_106573 = Value(0.0);
for (Walk t251934(list5_106571); t251934.next();) { Value q2_106575 = t251934.now();
if (!truthy(({ const Value t251935 = old3_106572; ({ const Value t251936[] = {element(q2_106575, 1.0)}; invoke(t251935, NM(443), SITE(161239), t251936, uint32_t(1)); }); }))) {
(void)(w_106573 = ({ Value t251937 = w_106573; add(t251937, element(q2_106575, 0.0)); }));
}
}
if (!truthy(w_106573)) {
{
(void)({ const double t251938 = 0.0; set(old3_106572, NM(82), Value(t251938), SITE(161240)); t251938; });
return ({ const Value t251939 = self; ({ const Value t251940[] = {name_106570, list5_106571}; invoke(t251939, NM(1137), SITE(161241), t251940, uint32_t(2)); }); });
}
}
double r4_106574 = ({ Value t251941 = call(G.rnd2_4576, undefined, nullptr, uint32_t(0)); (num(t251941) * num(w_106573)); });
for (Walk t251942(list5_106571); t251942.next();) { Value q2_106576 = t251942.now();
if (((less(element(q2_106576, 0.0), Value(0.0), 1) && !truthy(({ const Value t251943 = old3_106572; ({ const Value t251944[] = {element(q2_106576, 1.0)}; invoke(t251943, NM(443), SITE(161242), t251944, uint32_t(1)); }); }))) && ((r4_106574 = ({ double t251945 = r4_106574; (t251945 - num(element(q2_106576, 0.0))); })) <= 0.0))) {
{
(void)({ const Value t251946 = old3_106572; ({ const Value t251947[] = {element(q2_106576, 1.0)}; invoke(t251946, NM(2), SITE(161243), t251947, uint32_t(1)); }); });
if (({ Value t251948 = lengthOf(old3_106572, SITE(161244)); less(t251948, Value(Jmin(2.0, (num(lengthOf(list5_106571, SITE(161245))) - 1.0))), 1); })) {
(void)({ const Value t251949 = old3_106572; invoke(t251949, NM(224), SITE(161246), nullptr, uint32_t(0)); });
}
return element(q2_106576, 1.0);
}
}
}
return element(element(list5_106571, 0.0), 1.0);
}
// function 152862
Value w18045(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t252605 = get(self, NM(2040), SITE(161666)); const Value t252607 = get(t252605, NM(3784), SITE(161667)); const double t252608 = (num(t252607) - 0.35); set(t252605, NM(3784), Value(t252608), SITE(161668)); t252608; });
(void)({ const Value t252609 = get(self, NM(2040), SITE(161669)); const Value t252611 = get(t252609, NM(3785), SITE(161670)); const double t252612 = (num(t252611) - 0.3); set(t252609, NM(3785), Value(t252612), SITE(161671)); t252612; });
return undefined;
}
// function 153831
Value w18091(const Call& c) { (void)c;   const Value q2_107208 = c.fn->held_()[0];  Value p_107238 = c[0]; 
return Value(({ Value t254196 = element(p_107238, 1.0); less(t254196, add(get(q2_107208, NM(138), SITE(163166)), Value(0.01)), 1); }));
}
// T6 153874
Value f18094(Value p_107262, double d_107263, Value P15_107252, Value k_107247, Value hx7_107257, double C1_107255, double S110_107256, double hy2_107258) { 
double X_107264 = (({ Value t254252 = element(p_107262, 0.0); (num(t254252) - num(element(element(P15_107252, 0.0), 0.0))); }) * num(k_107247)); double Y_107265 = ((-({ double t254253 = (num(element(p_107262, 1.0)) - d_107263); (t254253 - num(element(element(P15_107252, 0.0), 1.0))); })) * num(k_107247));
return listed({Value((num(add(hx7_107257, Value((X_107264 * C1_107255)))) - (Y_107265 * S110_107256))), Value(((hy2_107258 + (X_107264 * S110_107256)) + (Y_107265 * C1_107255)))});
}
// Y 154072
double f18110(Value q2_107330, Value y_107323, Value k_107322) { 
return (num(y_107323) - (num(q2_107330) * num(k_107322)));
}
// start 154354
Value w18131(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_107451 = c[0]; 
Value C7_107452 = get(self, NM(186), SITE(163751)); Value L5_107453 = ({ const Value t254870 = ({ const Value t254869 = construct(G.Loose_4595, nullptr, uint32_t(0)); set(self, NM(744), t254869, SITE(163752)); t254869; }); set(self, NM(459), t254870, SITE(163753)); t254870; });
(void)({ const Value t254871 = self; invoke(t254871, NM(478), SITE(163754), nullptr, uint32_t(0)); });
(void)({ const Value t254873 = ({ const Value t254872 = L5_107453; set(self, NM(744), t254872, SITE(163755)); t254872; }); set(self, NM(459), t254873, SITE(163756)); t254873; });
(void)({ const Value t254874 = global(NM(50), SITE(163757)); ({ const Value t254875[] = {L5_107453, made(SHAPE(2481), {made(SHAPE(2482), {get(C7_107452, NM(140), SITE(163758)), Value(({ Value t254876 = get(C7_107452, NM(149), SITE(163759)); (num(t254876) - num(get(C7_107452, NM(148), SITE(163760)))); })), Value(0.0), get(C7_107452, NM(61), SITE(163761)), Value(({ double t254877 = (num(get(C7_107452, NM(85), SITE(163762))) / 2.0); (t254877 - num(get(C7_107452, NM(148), SITE(163763)))); })), Value(({ double t254878 = ((-num(get(C7_107452, NM(85), SITE(163764)))) / 2.0); (t254878 - num(get(C7_107452, NM(148), SITE(163765)))); }))}), get(C7_107452, NM(83), SITE(163766)), Value((num(get(C7_107452, NM(85), SITE(163767))) / 2.0)), Value((-0.4))})}; invoke(t254874, NM(55), SITE(163768), t254875, uint32_t(2)); }); });
(void)({ const Value t254879 = get(q2_107451, NM(83), SITE(163769)); set(self, NM(83), t254879, SITE(163770)); t254879; });
(void)({ const double t254880 = 0.0; set(self, NM(174), Value(t254880), SITE(163771)); t254880; });
(void)({ const Value t254882 = ({ Obj* t254881 = object(4); t254881->put(NM(12), Value(1000000000.0)); t254881->put(NM(526), Value(1000000000.0)); t254881->put(NM(656), Value(1000000000.0)); copyInto(t254881, q2_107451); Value{t254881}; }); set(self, NM(779), t254882, SITE(163772)); t254882; });
Value n3_107454 = ({ const Value t254883 = get(q2_107451, NM(516), SITE(163773)); !t254883.none() ? t254883 : Value(1.0); });
(void)({ const Value t254886 = ({ const Value t254884 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t254885[] = {Value(function(w18132, "", 1, {n3_107454}, 2))}; invoke(t254884, NM(16), SITE(163774), t254885, uint32_t(1)); }); }); set(self, NM(516), t254886, SITE(163775)); t254886; });
if ((std::fabs(num(element(get(self, NM(516), SITE(163776)), 0.0))) < 0.25)) {
(void)({ Value t254888 = get(self, NM(516), SITE(163778)); ({ const double t254887 = (less(element(get(self, NM(516), SITE(163777)), 0.0), Value(0.0), 0) ? (-0.25) : 0.25); put(t254888, Value(0.0), Value(t254887)); t254887; }); });
}
double v_107455 = (num(get(q2_107451, NM(1992), SITE(163779))) / 3.6);
(void)({ const Value t254890 = ({ const Value t254889[] = {Value((num(get(q2_107451, NM(1992), SITE(163780))) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp22_5110, undefined, t254889, uint32_t(3)); }); set(self, NM(203), t254890, SITE(163781)); t254890; });
(void)({ const Value t254891 = made(SHAPE(2483), {Value(0.0), Value(0.0), Value(0.0), Value(v_107455), Value(0.0), Value(0.0), Value((equal(get(q2_107451, NM(83), SITE(163782)), TX(14078)) ? 0.55 : 0.0)), Value((equal(get(q2_107451, NM(83), SITE(163783)), TX(14078)) ? 1.5 : 0.0)), Value(0.0)}); set(self, NM(302), t254891, SITE(163784)); t254891; });
Value m3_107456 = get(self, NM(302), SITE(163785)); double way4_107457 = (less(element(get(self, NM(516), SITE(163786)), 0.0), Value(0.0), 1) ? 1.0 : (-1.0));
if (equal(get(q2_107451, NM(83), SITE(163787)), TX(2788))) {
{
(void)({ const Value t254893 = ({ const Value t254892[] = {get(q2_107451, NM(1992), SITE(163788)), get(C7_107452, NM(83), SITE(163789))}; call(G.blow_4590, undefined, t254892, uint32_t(2)); }); set(self, NM(196), t254893, SITE(163790)); t254893; });
}
}
if (equal(get(q2_107451, NM(83), SITE(163791)), TX(5321))) {
{
(void)({ const double t254895 = (way4_107457 * num(({ const Value t254894[] = {Value((1.1 + (v_107455 * 0.055))), Value(1.2), Value(3.4)}; call(G.clamp22_5110, undefined, t254894, uint32_t(3)); }))); set(m3_107456, NM(4), Value(t254895), SITE(163792)); t254895; });
(void)({ const double t254896 = ((way4_107457 * v_107455) * 0.05); set(m3_107456, NM(3838), Value(t254896), SITE(163793)); t254896; });
}
}
if (equal(get(q2_107451, NM(83), SITE(163794)), TX(1535))) {
{
double s2_107459 = (({ Value t254897 = get(q2_107451, NM(12), SITE(163795)); less(t254897, get(q2_107451, NM(526), SITE(163796)), 0); }) ? (-1.0) : 1.0);
(void)({ const double t254898 = (s2_107459 * 0.1); set(m3_107456, NM(60), Value(t254898), SITE(163797)); t254898; });
(void)({ const double t254899 = ((s2_107459 * v_107455) * 0.1); set(m3_107456, NM(3838), Value(t254899), SITE(163798)); t254899; });
}
}
if (equal(get(q2_107451, NM(83), SITE(163799)), TX(1567))) {
{ double i_107460 = 0.0;
for (; (i_107460 < 16.0); (i_107460 = (i_107460 + 1.0))) {
(void)({ const Value t254901 = L5_107453; ({ const Value t254902[] = {Value(3.0), ({ Value t254904 = get(C7_107452, NM(2149), SITE(163800)); add(t254904, Value(((num(({ const Value t254903[] = {Value(i_107460)}; call(G.rand_5116, undefined, t254903, uint32_t(1)); })) - 0.5) * 0.8))); }), Value((num(get(C7_107452, NM(140), SITE(163801))) * 0.5)), Value(((v_107455 + (num(({ const Value t254905[] = {Value((i_107460 + 50.0))}; call(G.rand_5116, undefined, t254905, uint32_t(1)); })) * 4.0)) - 2.0)), Value((0.5 + (2.0 * num(({ const Value t254906[] = {Value((i_107460 + 90.0))}; call(G.rand_5116, undefined, t254906, uint32_t(1)); }))))), add(Value(1.4), ({ const Value t254907[] = {Value((i_107460 + 20.0))}; call(G.rand_5116, undefined, t254907, uint32_t(1)); })), Value(1.2)}; invoke(t254901, NM(1033), SITE(163802), t254902, uint32_t(7)); }); });
} }
}
if (equal(get(q2_107451, NM(83), SITE(163803)), TX(1567))) {
{
(void)({ const Value t254908 = L5_107453; ({ const Value t254909[] = {get(G.BIT_4584, NM(961), SITE(163804)), get(C7_107452, NM(2149), SITE(163805)), Value(0.4), Value((v_107455 * 0.9)), Value(2.5), Value(0.2), Value(0.05)}; invoke(t254908, NM(3465), SITE(163806), t254909, uint32_t(7)); }); });
{ double i_107461 = 0.0;
for (; (i_107461 < 6.0); (i_107461 = (i_107461 + 1.0))) {
(void)({ const Value t254911 = L5_107453; ({ const Value t254912[] = {get(G.BIT_4584, NM(3466), SITE(163807)), get(C7_107452, NM(2149), SITE(163808)), Value(0.4), Value((v_107455 * (0.6 + (0.4 * num(({ const Value t254913[] = {Value(i_107461)}; call(G.rand_5116, undefined, t254913, uint32_t(1)); })))))), Value(((4.0 * num(({ const Value t254914[] = {Value((i_107461 + 9.0))}; call(G.rand_5116, undefined, t254914, uint32_t(1)); }))) - 1.0)), Value(0.05), Value(0.03)}; invoke(t254911, NM(3465), SITE(163809), t254912, uint32_t(7)); }); });
} }
}
}
if (equal(get(q2_107451, NM(83), SITE(163810)), TX(11935))) {
{ double i_107462 = 0.0;
for (; (i_107462 < 9.0); (i_107462 = (i_107462 + 1.0))) {
(void)({ const Value t254916 = L5_107453; ({ const Value t254917[] = {get(G.BIT_4584, NM(1274), SITE(163811)), get(C7_107452, NM(148), SITE(163812)), Value(0.3), Value((v_107455 * (0.4 + (0.5 * num(({ const Value t254918[] = {Value(i_107462)}; call(G.rand_5116, undefined, t254918, uint32_t(1)); })))))), Value((1.0 + (4.0 * num(({ const Value t254919[] = {Value((i_107462 + 5.0))}; call(G.rand_5116, undefined, t254919, uint32_t(1)); }))))), Value((0.1 + (0.4 * Jpow(num(({ const Value t254920[] = {Value((i_107462 + 7.0))}; call(G.rand_5116, undefined, t254920, uint32_t(1)); })), 2.0)))), Value(0.05)}; invoke(t254916, NM(3465), SITE(163813), t254917, uint32_t(7)); }); });
} }
}
return undefined;
}
// look 154545
Value w18140(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye5_107575 = c[0]; Value e_107576 = c[1]; Value t255217 = c[2]; if (t255217.undef()) t255217 = Value(object()); Value q2_107577 = t255217; 
Value p_107578 = get(self, NM(124), SITE(164066)); Value C7_107579 = get(self, NM(186), SITE(164067)); double u_107580 = Jmax(0.0, num(get(self, NM(174), SITE(164068)))); Value o_107581 = ({ const Value t255219 = self; Value t255218 = get(t255219, NM(580), SITE(164069)); if (!truthy(t255218)) { t255218 = Value(object()); set(t255219, NM(580), t255218, SITE(164070)); } t255218; });
(void)({ const Value t255220 = global(NM(50), SITE(164071)); ({ const Value t255221[] = {o_107581, made(SHAPE(2485), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null})}; invoke(t255220, NM(55), SITE(164072), t255221, uint32_t(2)); }); });
if ((less(get(self, NM(174), SITE(164073)), Value(0.0), 0) && !truthy(get(p_107578, NM(380), SITE(164074))))) {
return null;
}
Value crash2_107582 = ({ const bool t255225 = equal(get(self, NM(83), SITE(164075)), TX(2788)); t255225 ? Value(t255225) : ({ const Value t255224 = get(self, NM(459), SITE(164076)); !truthy(t255224) ? t255224 : ({ const Value t255222 = listed({TX(5321), TX(1535), TX(14078)}); ({ const Value t255223[] = {get(self, NM(83), SITE(164077))}; invoke(t255222, NM(443), SITE(164078), t255223, uint32_t(1)); }); }); }); });
if (equal(eye5_107575, TX(765))) {
{
if (!truthy(crash2_107582)) {
return null;
}
bool k_107600 = equal(get(self, NM(83), SITE(164079)), TX(2788)); Value s2_107601 = ({ const Value t255226[] = {Value(((u_107580 - (k_107600 ? 0.04 : 0.25)) / (k_107600 ? 1.05 : 2.2)))}; call(G.ease11_5112, undefined, t255226, uint32_t(1)); }); Value free4_107602 = ({ const Value t255227 = get(q2_107577, NM(710), SITE(164080)); truthy(t255227) ? t255227 : Value((-1.0)); }); Value deep4_107603 = (k_107600 ? ({ const Value t255228[] = {Value(((num(get(p_107578, NM(615), SITE(164081))) - 0.9) / 2.0))}; call(G.clamp22_5110, undefined, t255228, uint32_t(1)); }) : Value(0.0)); double al_107604 = (({ double t255229 = (num(s2_107601) * (k_107600 ? (64.0 - (26.0 * num(deep4_107603))) : 34.0)); (t255229 * G.D7_5114); }) * num(free4_107602)); Value far8_107605 = ({ const Value t255230[] = {Value((-num(element(e_107576, 2.0)))), Value((k_107600 ? (2.9 + (num(get(C7_107579, NM(85), SITE(164082))) * 0.5)) : (6.2 + (num(get(C7_107579, NM(85), SITE(164083))) * 0.25)))), s2_107601}; call(G.mix13_5111, undefined, t255230, uint32_t(3)); }); Value high4_107606 = ({ const Value t255231[] = {element(e_107576, 1.0), Value((k_107600 ? ({ double t255232 = (1.2 + (num(get(C7_107579, NM(140), SITE(164084))) * 0.55)); (t255232 + (1.0 * num(deep4_107603))); }) : 2.5)), s2_107601}; call(G.mix13_5111, undefined, t255231, uint32_t(3)); }); Value tz_107607 = ({ const Value t255233[] = {Value(0.0), Value((k_107600 ? (num(get(C7_107579, NM(85), SITE(164085))) * 0.2) : 0.0)), s2_107601}; call(G.mix13_5111, undefined, t255233, uint32_t(3)); });
(void)({ const double t255235 = ({ double t255234 = (num(tz_107607) - (std::cos(al_107604) * num(far8_107605))); (t255234 - num(element(e_107576, 2.0))); }); set(o_107581, NM(116), Value(t255235), SITE(164086)); t255235; });
(void)({ const double t255237 = ({ double t255236 = (std::sin(al_107604) * num(far8_107605)); (t255236 + (num(get(p_107578, NM(271), SITE(164087))) * (k_107600 ? 0.5 : 1.0))); }); set(o_107581, NM(61), Value(t255237), SITE(164088)); t255237; });
(void)({ const double t255238 = (num(high4_107606) - num(element(e_107576, 1.0))); set(o_107581, NM(125), Value(t255238), SITE(164089)); t255238; });
double df_107608 = (num(tz_107607) - num(({ Value t255239 = element(e_107576, 2.0); add(t255239, get(o_107581, NM(116), SITE(164090))); }))); double dr_107609 = ({ Value t255240 = get(p_107578, NM(271), SITE(164091)); (num(t255240) - num(get(o_107581, NM(61), SITE(164092)))); });
(void)({ const double t255241 = (num(s2_107601) * std::atan2(dr_107609, Jmax(0.5, df_107608))); set(o_107581, NM(857), Value(t255241), SITE(164093)); t255241; });
(void)({ const double t255243 = (({ double t255242 = (-num(s2_107601)); (t255242 * std::atan2((num(high4_107606) - (num(get(C7_107579, NM(140), SITE(164094))) * 0.45)), Jhypot(df_107608, dr_107609))); }) * 0.62); set(o_107581, NM(380), Value(t255243), SITE(164095)); t255243; });
return o_107581;
}
}
Value a2_107583 = get(p_107578, NM(857), SITE(164096)); double ca_107584 = std::cos(num(a2_107583)); double sa_107585 = std::sin(num(a2_107583)); double cp_107586 = std::cos(num(get(p_107578, NM(380), SITE(164097)))); double sp_107587 = std::sin(num(get(p_107578, NM(380), SITE(164098)))); double cr_107588 = std::cos(num(get(p_107578, NM(374), SITE(164099)))); double sr_107589 = std::sin(num(get(p_107578, NM(374), SITE(164100))));
const Value t255244 = listOf(e_107576); Value x_107590 = element(t255244, 0.0); Value y_107591 = element(t255244, 1.0); Value z_107592 = element(t255244, 2.0); double head6_107593 = 0.0; double hp_107594 = 0.0; double hy2_107595 = 0.0;
if (truthy(({ const Value t255245 = crash2_107582; !truthy(t255245) ? t255245 : Value(equal(eye5_107575, TX(13995))); }))) {
{
double T6_107610 = (truthy(get(self, NM(196), SITE(164103))) ? Jmax(0.09, (num(get(get(self, NM(196), SITE(164101)), NM(807), SITE(164102))) * 1.15)) : 0.12); double h4_107611 = Jmin(1.0, num(get(self, NM(203), SITE(164104)))); double w_107612 = (u_107580 - T6_107610);
(void)(head6_107593 = ((u_107580 < T6_107610) ? std::sin((((u_107580 / T6_107610) * M_PI) / 2.0)) : (std::exp(((-w_107612) * 5.5)) * std::cos((w_107612 * 7.5)))));
if (!truthy(get(self, NM(196), SITE(164105)))) {
(void)(head6_107593 = (head6_107593 * 0.25));
}
(void)(hp_107594 = (((-head6_107593) * 0.3) * h4_107611));
(void)(hy2_107595 = ((({ double t255246 = head6_107593; (t255246 * num(element(get(self, NM(516), SITE(164106)), 2.0))); }) * 0.1) * h4_107611));
(void)(head6_107593 = (head6_107593 * (0.24 * std::sqrt(h4_107611))));
(void)(z_107592 = ({ Value t255247 = z_107592; add(t255247, Value(head6_107593)); }));
(void)(y_107591 = Value(({ Value t255248 = y_107591; (num(t255248) - (std::fabs(head6_107593) * 0.25)); })));
}
}
double X_107596 = ({ double t255249 = (num(x_107590) * cr_107588); (t255249 - (num(y_107591) * sr_107589)); }); double Y_107597 = ({ double t255250 = (num(x_107590) * sr_107589); (t255250 + (num(y_107591) * cr_107588)); }); double F6_107598 = ((num(z_107592) * cp_107586) - (Y_107597 * sp_107587)); double U2_107599 = ((num(z_107592) * sp_107587) + (Y_107597 * cp_107586));
(void)({ const double t255251 = (((F6_107598 * ca_107584) - (X_107596 * sa_107585)) - num(element(e_107576, 2.0))); set(o_107581, NM(116), Value(t255251), SITE(164107)); t255251; });
(void)({ const double t255253 = ({ Value t255252 = add(Value(((F6_107598 * sa_107585) + (X_107596 * ca_107584))), get(p_107578, NM(271), SITE(164108))); (num(t255252) - num(element(e_107576, 0.0))); }); set(o_107581, NM(61), Value(t255253), SITE(164109)); t255253; });
(void)({ const double t255255 = ({ Value t255254 = add(Value(U2_107599), get(p_107578, NM(145), SITE(164110))); (num(t255254) - num(element(e_107576, 1.0))); }); set(o_107581, NM(125), Value(t255255), SITE(164111)); t255255; });
(void)({ const Value t255256 = add(a2_107583, Value(hy2_107595)); set(o_107581, NM(857), t255256, SITE(164112)); t255256; });
(void)({ const Value t255259 = ({ const Value t255257[] = {({ Value t255258 = get(p_107578, NM(380), SITE(164113)); add(t255258, Value(hp_107594)); }), Value((-1.15)), Value(1.15)}; call(G.clamp22_5110, undefined, t255257, uint32_t(3)); }); set(o_107581, NM(380), t255259, SITE(164114)); t255259; });
(void)({ const Value t255261 = ({ const Value t255260[] = {get(p_107578, NM(374), SITE(164115)), Value((-0.5)), Value(0.5)}; call(G.clamp22_5110, undefined, t255260, uint32_t(3)); }); set(o_107581, NM(374), t255261, SITE(164116)); t255261; });
if ((equal(eye5_107575, TX(2593)) && equal(get(self, NM(83), SITE(164117)), TX(2788)))) {
{
(void)({ const Value t255262 = o_107581; const Value t255264 = get(t255262, NM(125), SITE(164118)); const Value t255265 = add(t255264, Value((0.15 * num(get(p_107578, NM(1991), SITE(164119)))))); set(t255262, NM(125), t255265, SITE(164120)); t255265; });
(void)({ const Value t255266 = o_107581; const Value t255268 = get(t255266, NM(380), SITE(164121)); const double t255269 = (num(t255268) - (0.03 * num(get(p_107578, NM(1991), SITE(164122))))); set(t255266, NM(380), Value(t255269), SITE(164123)); t255269; });
}
}
(void)({ const Value t255271 = made(SHAPE(2486), {Value((-hy2_107595)), Value((-hp_107594)), Value(head6_107593), Value((truthy(crash2_107582) ? ((({ double t255270 = (num(element(get(self, NM(516), SITE(164124)), 3.0)) * 1.5); (t255270 * Jmin(1.0, num(get(self, NM(203), SITE(164125))))); }) * (1.0 - std::exp(((-u_107580) * 16.0)))) * (0.55 + (0.45 * std::exp(((-u_107580) * 3.0))))) : 0.0))}); set(o_107581, NM(1582), t255271, SITE(164126)); t255271; });
return o_107581;
}
// X 155123
double f18189(double v_107928, Value box11_107921, Value m3_107924, Value k_107923) { 
return ({ double t255920 = (num(get(box11_107921, NM(4), SITE(164713))) / 2.0); (t255920 + ((v_107928 - num(m3_107924)) * num(k_107923))); });
}
// function 155245
Value w18207(const Call& c) { (void)c;   const Value h4_108019 = c.fn->held_()[0];  Value n3_108021 = c[0]; 
return ({ const Value t256312[] = {({ const Value t256313 = h4_108019; ({ const Value t256314[] = {n3_108021, add(n3_108021, Value(2.0))}; invoke(t256313, NM(74), SITE(165109), t256314, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(165108)), undefined, t256312, uint32_t(2)); });
}
// setCar 155317
Value w18214(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_108048 = c[0]; Value car3_108049 = c[1]; Value track3_108050 = c[2]; 
if (truthy(get(self, NM(3869), SITE(165129)))) {
(void)({ const double t256334 = 0.0; set(get(self, NM(3869), SITE(165130)), NM(126), Value(t256334), SITE(165131)); t256334; });
}
(void)({ const Value t256335 = i_108048; set(self, NM(532), t256335, SITE(165132)); t256335; });
(void)({ const Value t256336 = car3_108049; set(self, NM(1146), t256336, SITE(165133)); t256336; });
(void)({ const Value t256337 = track3_108050; set(self, NM(1565), t256337, SITE(165134)); t256337; });
(void)({ const Value t256339 = ({ const Value t256338[] = {i_108048}; call(G.shape11_5136, undefined, t256338, uint32_t(1)); }); set(self, NM(83), t256339, SITE(165135)); t256339; });
(void)({ const double t256340 = 0.0; set(self, NM(2450), Value(t256340), SITE(165136)); t256340; });
(void)({ const Value t256341 = get(self, NM(2217), SITE(165137)); ({ const Value t256342[] = {i_108048, ({ Obj* t256343 = object(2); copyInto(t256343, car3_108049); t256343->put(NM(1565), track3_108050); Value{t256343}; })}; invoke(t256341, NM(2538), SITE(165138), t256342, uint32_t(2)); }); });
return undefined;
}
// function 156504
Value w18346(const Call& c) { (void)c;   const Value u_108546 = c.fn->held_()[0];  Value b2_108551 = c[0]; 
bool on14_108552 = equal(b2_108551, u_108546);
(void)({ const Value t258181 = get(b2_108551, NM(18), SITE(166998)); ({ const Value t258182[] = {TX(2613), Value(!!on14_108552)}; invoke(t258181, NM(19), SITE(166999), t258182, uint32_t(2)); }); });
(void)({ const Value t258183 = b2_108551; ({ const Value t258184[] = {TX(5170), Value(on14_108552)}; invoke(t258183, NM(106), SITE(167000), t258184, uint32_t(2)); }); });
return undefined;
}
// at15 156741
Value w18371(const Call& c) { (void)c;     Value a2_108621 = c[0]; Value k_108622 = c[1]; 
if (less(k_108622, Value(0.0), 2)) {
return element(a2_108621, 0.0);
}
double n3_108623 = (num(lengthOf(a2_108621, SITE(167211))) - 1.0);
if (less(k_108622, Value(n3_108623), 3)) {
return element(a2_108621, n3_108623);
}
double i_108624 = double(i32(num(k_108622)) | i32(0.0));
return ({ Value t258376 = element(a2_108621, i_108624); add(t258376, Value(({ double t258375 = ({ Value t258374 = element(a2_108621, (i_108624 + 1.0)); (num(t258374) - num(element(a2_108621, i_108624))); }); (t258375 * (num(k_108622) - i_108624)); }))); });
}
// halfWide 156917
Value w18388(const Call& c) { (void)c;     Value o_108667 = c[0]; 
double a2_108668 = Jmin(0.5, std::fabs(num(({ const Value t258450 = get(o_108667, NM(857), SITE(167259)); truthy(t258450) ? t258450 : Value(0.0); }))));
return Value(({ double t258451 = ((num(get(o_108667, NM(4), SITE(167260))) / 2.0) * std::cos(a2_108668)); (t258451 + ((Jmin(num(get(o_108667, NM(85), SITE(167261))), 5.0) / 2.0) * std::sin(a2_108668))); }));
}
// function 158548
Value w18493(const Call& c) { (void)c;   const Value c2_109257 = c.fn->held_()[0];  Value l_109260 = c[0]; 
return Value(({ Value t260030 = get(l_109260, NM(80), SITE(168720)); equal(t260030, get(c2_109257, NM(104), SITE(168721))); }));
}
// end 158866
Value w18537(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value was_109347 = get(self, NM(736), SITE(169107)); Value n3_109348 = get(self, NM(1400), SITE(169108));
if (truthy(({ const Value t260389 = ({ const Value t260388 = ({ const Value t260387 = was_109347; !truthy(t260387) ? t260387 : Value(!truthy(get(self, NM(778), SITE(169109)))); }); !truthy(t260388) ? t260388 : Value(!equal(get(n3_109348, NM(2235), SITE(169110)), null)); }); !truthy(t260389) ? t260389 : get(get(get(self, NM(60), SITE(169111)), NM(863), SITE(169112)), NM(563), SITE(169113)); }))) {
(void)({ const Value t260393 = made(SHAPE(2555), {get(get(get(self, NM(60), SITE(169114)), NM(863), SITE(169115)), NM(563), SITE(169116)), ({ Obj* t260390 = object(2); t260390->put(NM(12), Value(true)); copyInto(t260390, ({ const Value t260391 = self; ({ const Value t260392[] = {n3_109348}; invoke(t260391, NM(2251), SITE(169117), t260392, uint32_t(1)); }); })); Value{t260390}; })}); set(self, NM(2569), t260393, SITE(169118)); t260393; });
}
(void)({ const Value t260397 = ({ const Value t260396 = ({ const Value t260395 = ({ const Value t260394 = TX(2); set(self, NM(2334), t260394, SITE(169119)); t260394; }); set(self, NM(2832), t260395, SITE(169120)); t260395; }); set(self, NM(3966), t260396, SITE(169121)); t260396; }); set(self, NM(2537), t260397, SITE(169122)); t260397; });
(void)({ const Value t260398 = get(self, NM(670), SITE(169123)); invoke(t260398, NM(1818), SITE(169124), nullptr, uint32_t(0)); });
if (truthy(n3_109348)) {
(void)({ const Value t260399 = n3_109348; invoke(t260399, NM(1064), SITE(169125), nullptr, uint32_t(0)); });
}
const Value t260400 = get(self, NM(60), SITE(169126)); needObject(t260400); Value S44_109349 = get(t260400, NM(863), SITE(169127));
(void)({ const Value t260401 = null; set(self, NM(2181), t260401, SITE(169128)); t260401; });
(void)({ const Value t260402 = TX(2); set(self, NM(2506), t260402, SITE(169129)); t260402; });
(void)({ const Value t260403 = self; invoke(t260403, NM(3971), SITE(169130), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(778), SITE(169131)))) {
{
(void)({ const bool t260404 = true; set(get(self, NM(778), SITE(169132)), NM(12), Value(t260404), SITE(169133)); t260404; });
(void)({ const Value t260405 = self; invoke(t260405, NM(233), SITE(169134), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(1316), SITE(169135)))) {
{
(void)({ const Value t260406 = global(NM(50), SITE(169136)); ({ const Value t260407[] = {S44_109349, get(self, NM(1316), SITE(169137))}; invoke(t260406, NM(55), SITE(169138), t260407, uint32_t(2)); }); });
(void)({ const Value t260408 = null; set(self, NM(1316), t260408, SITE(169139)); t260408; });
(void)({ const Value t260409 = get(get(self, NM(60), SITE(169140)), NM(3869), SITE(169141)); ({ const Value t260410[] = {({ const Value t260411 = get(S44_109349, NM(1903), SITE(169142)); truthy(t260411) ? t260411 : null; })}; invoke(t260409, NM(1903), SITE(169143), t260410, uint32_t(1)); }); });
(void)({ Value t260413 = get(get(self, NM(60), SITE(169145)), NM(1274), SITE(169146)); ({ const Value t260412 = get(S44_109349, NM(1895), SITE(169144)); set(t260413, NM(1895), t260412, SITE(169147)); t260412; }); });
if ((equal(get(S44_109349, NM(1230), SITE(169148)), TX(52)) && !(!looseEqual(({ Value t260415; t260415 = ({ const Value t260416 = get(S44_109349, NM(563), SITE(169149)); if (t260416.none()) goto L260414; get(t260416, NM(2105), SITE(169150)); }); L260414: t260415; }), null) || less(get(({ const Value t260417 = get(self, NM(60), SITE(169151)); invoke(t260417, NM(219), SITE(169152), nullptr, uint32_t(0)); }), NM(1913), SITE(169153)), Value(0.0), 1)))) {
(void)({ const Value t260418 = get(self, NM(60), SITE(169154)); invoke(t260418, NM(3972), SITE(169155), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t260419 = get(self, NM(60), SITE(169156)); invoke(t260419, NM(1551), SITE(169157), nullptr, uint32_t(0)); });
}
}
}
if (truthy(was_109347)) {
(void)({ const Value t260420 = get(self, NM(60), SITE(169158)); invoke(t260420, NM(3973), SITE(169159), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 159802
Value w18614(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value S44_109612 = c.fn->held_()[0];  Value e_109624 = c[0]; 
return Value((((({ Value t261636 = get(e_109624, NM(110), SITE(170427)); less(t261636, Value((0.36 + (0.7 * num(get(self, NM(110), SITE(170428)))))), 2); }) && less(get(e_109624, NM(111), SITE(170429)), Value(0.0), 1)) && ({ Value t261637 = get(e_109624, NM(111), SITE(170430)); less(t261637, add(S44_109612, Value(1.0)), 2); })) && ({ double t261641 = ({ Value t261640 = get(self, NM(563), SITE(170431)); (num(t261640) - num(({ const Value t261639 = ({ Value t261638 = get(self, NM(3184), SITE(170432)); element(t261638, get(e_109624, NM(80), SITE(170433))); }); !t261639.none() ? t261639 : Value((-99.0)); }))); }); (t261641 > (G.AGAIN2_5358 / 2.0)); })));
}
// function 160253
Value w18714(const Call& c) { (void)c;     Value e_109855 = c[0]; 
return Value((({ double t262620 = ({ Value t262617 = ({ const Value t262613 = e_109855; ({ const Value t262614[] = {TX(14451), TX(608)}; invoke(t262613, NM(81), SITE(171279), t262614, uint32_t(2)); }); }); (num(t262617) * num(({ Value t262616 = get(e_109855, NM(4086), SITE(171280)); add(t262616, Value(({ double t262615 = (0.5 * num(get(e_109855, NM(502), SITE(171281)))); (t262615 * num(get(e_109855, NM(4087), SITE(171282)))); }))); }))); }); (t262620 * num(({ const Value t262618 = e_109855; ({ const Value t262619[] = {Value(60.0), Value(205.0)}; invoke(t262618, NM(652), SITE(171283), t262619, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160279
Value w18738(const Call& c) { (void)c;     Value e_109879 = c[0]; 
return Value((({ Value t262795 = ({ const Value t262791 = e_109879; ({ const Value t262792[] = {TX(2240), TX(14457)}; invoke(t262791, NM(81), SITE(171366), t262792, uint32_t(2)); }); }); (num(t262795) * num(({ const Value t262793 = e_109879; ({ const Value t262794[] = {Value(0.0), Value(5.0)}; invoke(t262793, NM(624), SITE(171367), t262794, uint32_t(2)); }); }))); }) * 0.5));
}
// function 160318
Value w18774(const Call& c) { Globals& G = *now_; (void)c;     Value e_109915 = c[0]; 
return Value((({ Value t263012 = ({ Value t263009 = ({ const Value t263006 = e_109915; ({ const Value t263007[] = {TX(34)}; invoke(t263006, NM(81), SITE(171471), t263007, uint32_t(1)); }); }); add(t263009, Value((0.5 * num(({ const Value t263008[] = {e_109915, TX(1293), TX(13265)}; call(G.at16_5367, undefined, t263008, uint32_t(3)); }))))); }); (num(t263012) * num(({ const Value t263010 = e_109915; ({ const Value t263011[] = {Value((-4.0)), Value(1.0)}; invoke(t263010, NM(624), SITE(171472), t263011, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160410
Value w18860(const Call& c) { Globals& G = *now_; (void)c;     Value e_110001 = c[0]; 
return Value((({ double t263649 = ({ Value t263648 = ({ const Value t263646 = get(e_110001, NM(1751), SITE(171763)); truthy(t263646) ? t263646 : ({ const Value t263645[] = {e_110001, TX(2215), TX(11660)}; call(G.at16_5367, undefined, t263645, uint32_t(3)); }); }); (num(t263648) * num(({ const Value t263647[] = {get(e_110001, NM(505), SITE(171764)), Value(1.0), Value(4.0)}; call(G.up3_5365, undefined, t263647, uint32_t(3)); }))); }); (t263649 * double(less(get(e_110001, NM(608), SITE(171765)), Value((-2.0)), 1))); }) * 0.9));
}
// function 160531
Value w18923(const Call& c) { (void)c;     Value e_110072 = c[0]; 
return Value((({ double t263939 = ({ double t263936 = ({ bool t263933 = less(get(e_110072, NM(140), SITE(171893)), Value(1500.0), 1); (double(t263933) * num(({ const Value t263931 = e_110072; ({ const Value t263932[] = {TX(14450)}; invoke(t263931, NM(81), SITE(171894), t263932, uint32_t(1)); }); }))); }); (t263936 * num(({ const Value t263934 = e_110072; ({ const Value t263935[] = {Value(4.0), Value(12.0)}; invoke(t263934, NM(624), SITE(171895), t263935, uint32_t(2)); }); }))); }); (t263939 * num(({ const Value t263937 = e_110072; ({ const Value t263938[] = {Value(118.0), Value(272.0)}; invoke(t263937, NM(652), SITE(171896), t263938, uint32_t(2)); }); }))); }) * 1.5));
}
// function 160534
Value w18926(const Call& c) { (void)c;     Value e_110075 = c[0]; 
return Value((({ Value t263965 = ({ Value t263962 = ({ Value t263959 = ({ const Value t263955 = e_110075; ({ const Value t263956[] = {TX(14450), TX(1969)}; invoke(t263955, NM(81), SITE(171905), t263956, uint32_t(2)); }); }); add(t263959, Value((0.5 * num(({ const Value t263957 = e_110075; ({ const Value t263958[] = {TX(608), TX(26), TX(14451)}; invoke(t263957, NM(81), SITE(171906), t263958, uint32_t(3)); }); }))))); }); add(t263962, Value((equal(get(e_110075, NM(104), SITE(171908)), TX(49)) ? (0.12 * num(({ const Value t263960 = e_110075; ({ const Value t263961[] = {TX(2057)}; invoke(t263960, NM(81), SITE(171907), t263961, uint32_t(1)); }); }))) : 0.0))); }); (num(t263965) * num(({ const Value t263963 = e_110075; ({ const Value t263964[] = {Value((-1.0)), Value(4.0)}; invoke(t263963, NM(624), SITE(171909), t263964, uint32_t(2)); }); }))); }) * 0.8));
}
// sun_ 160737
Value w19054(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_110213 = c.fn->held_()[0];  Value a3_110223 = c[0]; Value b_110224 = c[1]; 
return ({ const Value t264963[] = {sun_110213, a3_110223, b_110224}; call(G.up4_5387, undefined, t264963, uint32_t(3)); });
}
// takes 160844
Value w19066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_110262 = c[0]; 
return ({ const Value t265127 = get(self, NM(171), SITE(172668)); ({ const Value t265128[] = {({ const Value t265129 = get(element(element(G.VOX_5393, v_110262), 7.0), NM(304), SITE(172669)); truthy(t265129) ? t265129 : v_110262; })}; invoke(t265127, NM(3126), SITE(172670), t265128, uint32_t(1)); }); });
}
// takes 161375
Value w19128(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_110525 = c[0]; 
return ({ const Value t266040 = self; ({ const Value t266041[] = {k_110525}; invoke(t266040, NM(3126), SITE(173563), t266041, uint32_t(1)); }); });
}
// function 161463
Value w19144(const Call& c) { (void)c;     Value v_110581 = c[0]; 
return Value((less(get(v_110581, NM(83), SITE(173745)), Value(10.0), 3) && less(get(v_110581, NM(83), SITE(173746)), Value(13.0), 2)));
}
// function 162218
Value w19220(const Call& c) { (void)c;   const Value g_110880 = c.fn->held_()[0]; const Value s2_110879 = c.fn->held_()[1];   
{ try {
(void)({ const Value t267401 = g_110880; invoke(t267401, NM(3908), SITE(174887), nullptr, uint32_t(0)); });
(void)({ const Value t267402 = s2_110879; invoke(t267402, NM(3908), SITE(174888), nullptr, uint32_t(0)); });
}
 catch (Thrown& t267400) { (void)t267400; 
} }
return undefined;
}
// function 162893
Value w19321(const Call& c) { (void)c;   const double low9_111233 = num(c.fn->held_()[0]);  Value c2_111251 = c[0]; 
return Value(less(get(c2_111251, NM(110), SITE(175780)), Value((low9_111233 + 0.101)), 2));
}
// function 162898
Value w19327(const Call& c) { (void)c;     Value a2_111259 = c[0]; Value b_111260 = c[1]; 
return add(a2_111259, b_111260);
}
// function 163005
Value w19360(const Call& c) { (void)c;     Value c2_111336 = c[0]; 
return listed({TX(1974), c2_111336});
}
// event 163164
Value w19384(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_111393 = c[0]; Value a2_111394 = c[1]; Value b_111395 = c[2]; 
(void)({ const Value t268879 = get(self, NM(2217), SITE(176105)); ({ const Value t268880[] = {e_111393, a2_111394, b_111395}; invoke(t268879, NM(2255), SITE(176106), t268880, uint32_t(3)); }); });
return undefined;
}
// function 164650
Value w19505(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_112066 = c.fn->held_()[0]; const double li_112113 = num(c.fn->held_()[1]); const double hz_112112 = num(c.fn->held_()[2]);  Value q2_112120 = c[0]; 
return ({ const Value t271161[] = {({ const Value t271162[] = {({ const Value t271163 = L5_112066; ({ const Value t271164[] = {q2_112120}; invoke(t271163, NM(193), SITE(178063), t271164, uint32_t(1)); }); }), q2_112120, Value((0.3 * li_112113))}; call(G.mixc3_2579, undefined, t271162, uint32_t(3)); }), get(L5_112066, NM(506), SITE(178064)), Value(hz_112112)}; call(G.mixc3_2579, undefined, t271161, uint32_t(3)); });
}
// step 165770
Value w19626(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t272254 = c[0]; needObject(t272254); Value s2_112708 = get(t272254, NM(103), SITE(179044)); Value v_112709 = get(t272254, NM(296), SITE(179045)); Value dt_112710 = get(t272254, NM(2649), SITE(179046)); Value t272255 = get(t272254, NM(737), SITE(179047)); if (t272255.undef()) t272255 = Value(0.92); Value hold4_112711 = t272255; Value t272256 = get(t272254, NM(751), SITE(179048)); if (t272256.undef()) t272256 = Value(false); Value ask2_112712 = t272256; Value t272257 = get(t272254, NM(1520), SITE(179049)); if (t272257.undef()) t272257 = Value(1.0); Value hand7_112713 = t272257; Value t272258 = get(t272254, NM(647), SITE(179050)); if (t272258.undef()) t272258 = Value(0.0); Value room9_112714 = t272258; Value t272259 = get(t272254, NM(752), SITE(179051)); if (t272259.undef()) t272259 = Value(60.0); Value tank4_112715 = t272259; Value t272260 = get(t272254, NM(1230), SITE(179052)); if (t272260.undef()) t272260 = Value(1.0); Value mode_112716 = t272260; Value t272261 = get(t272254, NM(433), SITE(179053)); if (t272261.undef()) t272261 = Value(false); Value low9_112717 = t272261; Value t272262 = get(t272254, NM(85), SITE(179054)); if (t272262.undef()) t272262 = Value(4.5); Value len3_112718 = t272262; Value t272263 = get(t272254, NM(1485), SITE(179055)); if (t272263.undef()) t272263 = Value(array()); Value things21_112719 = t272263; Value t272264 = get(t272254, NM(579), SITE(179056)); if (t272264.undef()) t272264 = Value(array()); Value folk4_112720 = t272264; 
Value w_112721 = get(self, NM(4), SITE(179057)); Value tap_112722 = ({ const Value t272265 = ask2_112712; !truthy(t272265) ? t272265 : Value(!truthy(get(self, NM(1313), SITE(179058)))); }); Value span7_112723 = ({ const Value t272269 = ({ const Value t272266 = w_112721; ({ const Value t272267[] = {Value((num(s2_112708) - 1600.0)), ({ Value t272268 = add(s2_112708, get(G.FUEL_1430, NM(626), SITE(179059))); add(t272268, get(G.STOP_1423, NM(123), SITE(179060))); })}; invoke(t272266, NM(100), SITE(179061), t272267, uint32_t(2)); }); }); ({ const Value t272270[] = {Value(function(w19627, "", 1, {}, 2))}; invoke(t272269, NM(70), SITE(179062), t272270, uint32_t(1)); }); });
(void)({ const Value t272271 = ask2_112712; set(self, NM(1313), t272271, SITE(179063)); t272271; });
Value ahead3_112724 = ({ const Value t272276 = element(({ const Value t272274 = ({ const Value t272272 = span7_112723; ({ const Value t272273[] = {Value(function(w19628, "", 1, {s2_112708}, 2))}; invoke(t272272, NM(70), SITE(179064), t272273, uint32_t(1)); }); }); ({ const Value t272275[] = {Value(function(w19629, "", 2, {}, 2))}; invoke(t272274, NM(78), SITE(179065), t272275, uint32_t(1)); }); }), 0.0); truthy(t272276) ? t272276 : null; }); Value behind6_112725 = ({ const Value t272282 = ({ const Value t272281 = ({ const Value t272279 = ({ const Value t272277 = span7_112723; ({ const Value t272278[] = {Value(function(w19630, "", 1, {s2_112708}, 2))}; invoke(t272277, NM(70), SITE(179066), t272278, uint32_t(1)); }); }); ({ const Value t272280[] = {Value(function(w19631, "", 2, {}, 2))}; invoke(t272279, NM(78), SITE(179067), t272280, uint32_t(1)); }); }); invoke(t272281, NM(79), SITE(179068), nullptr, uint32_t(0)); }); truthy(t272282) ? t272282 : null; }); Value here3_112726 = ({ const Value t272285 = ({ const Value t272283 = span7_112723; ({ const Value t272284[] = {Value(function(w19632, "", 1, {s2_112708}, 2))}; invoke(t272283, NM(208), SITE(179069), t272284, uint32_t(1)); }); }); truthy(t272285) ? t272285 : null; });
Value back6_112727 = (truthy(({ const Value t272291 = ({ const Value t272288 = ({ const Value t272287 = ({ const Value t272286 = tap_112722; !truthy(t272286) ? t272286 : Value(less(v_112709, Value(0.3), 0)); }); !truthy(t272287) ? t272287 : behind6_112725; }); !truthy(t272288) ? t272288 : Value(((num(s2_112708) - num(get(behind6_112725, NM(103), SITE(179070)))) < 1500.0)); }); !truthy(t272291) ? t272291 : Value(!truthy(({ const Value t272290 = ahead3_112724; !truthy(t272290) ? t272290 : Value(({ double t272289 = (num(get(ahead3_112724, NM(103), SITE(179071))) - num(s2_112708)); (t272289 < (num(s2_112708) - num(get(behind6_112725, NM(103), SITE(179072))))); })); }))); })) ? behind6_112725 : null);
Value i_112728 = ({ const Value t272301 = ({ const Value t272294 = ({ const Value t272293 = here3_112726; truthy(t272293) ? t272293 : ({ const bool t272292 = less(v_112709, Value((-0.3)), 0); !t272292 ? Value(t272292) : behind6_112725; }); }); truthy(t272294) ? t272294 : back6_112727; }); truthy(t272301) ? t272301 : (truthy(({ const Value t272300 = ({ const Value t272298 = ({ const Value t272295 = behind6_112725; !truthy(t272295) ? t272295 : Value(equal(behind6_112725, get(self, NM(1294), SITE(179073)))); }); !truthy(t272298) ? t272298 : ({ const Value t272297 = get(self, NM(610), SITE(179074)); truthy(t272297) ? t272297 : ({ const Value t272296 = low9_112717; !truthy(t272296) ? t272296 : Value(equal(get(behind6_112725, NM(83), SITE(179075)), TX(54))); }); }); }); !truthy(t272300) ? t272300 : Value(({ double t272299 = (num(s2_112708) - num(get(behind6_112725, NM(103), SITE(179076)))); (t272299 < (truthy(ahead3_112724) ? 500.0 : 1500.0)); })); })) ? behind6_112725 : ahead3_112724); });
if (truthy(({ const Value t272302 = i_112728; !truthy(t272302) ? t272302 : Value(!equal(i_112728, get(self, NM(1294), SITE(179077)))); }))) {
{
(void)({ const Value t272303 = i_112728; set(self, NM(1294), t272303, SITE(179078)); t272303; });
(void)({ const Value t272306 = ({ const bool t272305 = less(v_112709, Value((-0.3)), 0); !t272305 ? Value(t272305) : ({ const Value t272304 = get(self, NM(610), SITE(179079)); truthy(t272304) ? t272304 : get(self, NM(3178), SITE(179080)); }); }); set(self, NM(610), t272306, SITE(179081)); t272306; });
(void)({ const bool t272307 = false; set(self, NM(3178), Value(t272307), SITE(179082)); t272307; });
}
}
if (equal(({ Value t272309; t272309 = ({ const Value t272310 = i_112728; if (t272310.none()) goto L272308; get(t272310, NM(83), SITE(179083)); }); L272308: t272309; }), TX(55))) {
(void)(mode_112716 = Value(1.0));
}
if (!equal(i_112728, get(self, NM(81), SITE(179084)))) {
{
(void)({ const Value t272311 = i_112728; set(self, NM(81), t272311, SITE(179085)); t272311; });
(void)({ const Value t272314 = (truthy(({ const Value t272313 = i_112728; !truthy(t272313) ? t272313 : get(w_112721, NM(104), SITE(179088)); })) ? ({ const Value t272312[] = {get(get(w_112721, NM(104), SITE(179086)), NM(80), SITE(179087)), i_112728}; call(G.bayOf_5503, undefined, t272312, uint32_t(2)); }) : Value(0.0)); set(self, NM(1508), t272314, SITE(179089)); t272314; });
}
}
if (!truthy(i_112728)) {
{
(void)({ const bool t272315 = false; set(self, NM(638), Value(t272315), SITE(179090)); t272315; });
(void)({ const Value t272316 = self; ({ const Value t272317[] = {Value(0.0), v_112709, dt_112710, hold4_112711, s2_112708, Value(false)}; invoke(t272316, NM(1308), SITE(179091), t272317, uint32_t(6)); }); });
(void)({ const Value t272318 = self; ({ const Value t272319[] = {s2_112708, v_112709, dt_112710, Value(0.0), len3_112718, Value(array()), TX(54)}; invoke(t272318, NM(3036), SITE(179092), t272319, uint32_t(7)); }); });
(void)({ const bool t272320 = false; set(self, NM(610), Value(t272320), SITE(179093)); t272320; });
return ({ const Value t272321 = made(SHAPE(2700), {TX(305), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(685), t272321, SITE(179094)); t272321; });
}
}
double d_112729 = (num(s2_112708) - num(get(i_112728, NM(103), SITE(179095)))); double a2_112730 = std::fabs(d_112729); double gate3_112731 = (-Jmax(95.0, ({ double t272322 = (num(get(G.STOP_1423, NM(123), SITE(179096))) - 12.0); Jmin(t272322, (26.0 + (num(v_112709) * 2.6))); })));
if (truthy(({ const Value t272323 = tap_112722; !truthy(t272323) ? t272323 : Value(!truthy(get(self, NM(638), SITE(179097)))); }))) {
{
(void)({ const bool t272324 = !truthy(get(self, NM(610), SITE(179098))); set(self, NM(610), Value(t272324), SITE(179099)); t272324; });
if (truthy(({ const Value t272326 = ({ const Value t272325 = get(self, NM(610), SITE(179100)); !truthy(t272325) ? t272325 : Value(less(v_112709, Value(1.0), 1)); }); !truthy(t272326) ? t272326 : Value((d_112729 > gate3_112731)); }))) {
(void)({ const Value t272327 = self; invoke(t272327, NM(674), SITE(179101), nullptr, uint32_t(0)); });
} else {
(void)({ const bool t272328 = false; set(self, NM(3178), Value(t272328), SITE(179102)); t272328; });
}
}
}
if (truthy(({ const Value t272331 = ({ const Value t272330 = ({ const Value t272329 = get(self, NM(610), SITE(179103)); !truthy(t272329) ? t272329 : Value(!truthy(get(self, NM(638), SITE(179104)))); }); !truthy(t272330) ? t272330 : Value(less(v_112709, Value(1.0), 1)); }); !truthy(t272331) ? t272331 : Value((d_112729 > gate3_112731)); }))) {
(void)({ const Value t272332 = self; invoke(t272332, NM(674), SITE(179105), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t272333 = get(self, NM(3178), SITE(179106)); !truthy(t272333) ? t272333 : Value(less(v_112709, Value((-0.3)), 0)); }))) {
{
(void)({ const bool t272334 = true; set(self, NM(610), Value(t272334), SITE(179107)); t272334; });
(void)({ const bool t272335 = false; set(self, NM(3178), Value(t272335), SITE(179108)); t272335; });
}
}
Value wants_112732 = ({ const Value t272336 = get(self, NM(610), SITE(179109)); truthy(t272336) ? t272336 : get(self, NM(3178), SITE(179110)); });
if (less(Value(a2_112730), get(G.STOP_1423, NM(123), SITE(179111)), 1)) {
{
if (truthy(({ const Value t272337 = get(self, NM(638), SITE(179112)); !truthy(t272337) ? t272337 : Value(less(v_112709, Value(0.0), 1)); }))) {
(void)({ const bool t272338 = false; set(self, NM(610), Value(t272338), SITE(179113)); t272338; });
}
(void)({ const bool t272339 = false; set(self, NM(638), Value(t272339), SITE(179114)); t272339; });
}
} else {
if (!truthy(get(self, NM(638), SITE(179115)))) {
{
if (((less(v_112709, Value(0.0), 1) && (d_112729 < gate3_112731)) && !truthy(get(self, NM(1291), SITE(179116))))) {
{
if (truthy(get(self, NM(610), SITE(179117)))) {
(void)({ const bool t272340 = true; set(self, NM(638), Value(t272340), SITE(179118)); t272340; });
}
}
} else {
if (truthy(({ const bool t272341 = (less(v_112709, Value(0.0), 0) && (d_112729 > 95.0)); !t272341 ? Value(t272341) : wants_112732; }))) {
(void)({ const bool t272342 = true; set(self, NM(638), Value(t272342), SITE(179119)); t272342; });
}
}
}
}
}
(void)({ const double t272343 = d_112729; set(self, NM(473), Value(t272343), SITE(179120)); t272343; });
(void)({ const double t272345 = (truthy(({ const Value t272344 = tap_112722; !truthy(t272344) ? t272344 : get(self, NM(638), SITE(179122)); })) ? 4.0 : Jmax(0.0, (num(get(self, NM(2251), SITE(179121))) - num(dt_112710)))); set(self, NM(2251), Value(t272345), SITE(179123)); t272345; });
if (truthy(({ const Value t272347 = ({ const Value t272346 = get(self, NM(638), SITE(179124)); !truthy(t272346) ? t272346 : Value((d_112729 > (num(get(G.STOP_1423, NM(123), SITE(179125))) - 8.0))); }); !truthy(t272347) ? t272347 : Value(less(v_112709, Value(0.0), 1)); }))) {
{
(void)({ const bool t272348 = false; set(self, NM(610), Value(t272348), SITE(179126)); t272348; });
}
}
(void)({ const Value t272349 = self; ({ const Value t272350[] = {Value(d_112729), v_112709, dt_112710, hold4_112711, s2_112708, ({ const Value t272354 = get(self, NM(638), SITE(179127)); truthy(t272354) ? t272354 : ({ const Value t272353 = ({ const Value t272352 = ({ const Value t272351 = get(self, NM(610), SITE(179128)); !truthy(t272351) ? t272351 : Value(!truthy(get(self, NM(1291), SITE(179129)))); }); !truthy(t272352) ? t272352 : Value(less(v_112709, Value(0.0), 1)); }); !truthy(t272353) ? t272353 : Value((d_112729 < gate3_112731)); }); })}; invoke(t272349, NM(1308), SITE(179130), t272350, uint32_t(6)); }); });
(void)({ const Value t272355 = self; ({ const Value t272356[] = {s2_112708, v_112709, dt_112710, Value(d_112729), len3_112718, things21_112719, get(i_112728, NM(83), SITE(179131)), folk4_112720}; invoke(t272355, NM(3036), SITE(179132), t272356, uint32_t(8)); }); });
double near14_112733 = (truthy(({ const Value t272357 = get(self, NM(638), SITE(179134)); truthy(t272357) ? t272357 : Value((a2_112730 < 250.0)); })) ? (Jmax(0.0, (1.0 - (Jmax(0.0, (a2_112730 - 20.0)) / 230.0))) * (truthy(get(self, NM(638), SITE(179133))) ? 1.0 : 0.6)) : 0.0); Value out10_112734 = made(SHAPE(2701), {TX(305), Value(0.0), Value(near14_112733), Value(false), Value((-1.0)), Value(0.0), Value((num(get(i_112728, NM(103), SITE(179135))) - num(s2_112708))), i_112728, get(self, NM(442), SITE(179136)), get(self, NM(1102), SITE(179137))});
(void)({ const Value t272358 = out10_112734; set(self, NM(685), t272358, SITE(179138)); t272358; });
if (equal(mode_112716, Value(0.0))) {
{
Value at19_112744 = ({ const bool t272359 = less(Value(std::fabs(num(v_112709))), get(G.FUEL_1430, NM(757), SITE(179139)), 0); !t272359 ? Value(t272359) : get(self, NM(638), SITE(179140)); });
(void)({ const Value t272360 = (truthy(at19_112744) ? add(get(self, NM(174), SITE(179141)), dt_112710) : Value(0.0)); set(self, NM(174), t272360, SITE(179142)); t272360; });
Value f3_112745 = ({ const Value t272361[] = {w_112721, Value((num(s2_112708) - (num(v_112709) * num(dt_112710)))), s2_112708, dt_112710, made(SHAPE(2702), {({ const Value t272363 = ({ const Value t272362 = at19_112744; !truthy(t272362) ? t272362 : Value(less(get(self, NM(174), SITE(179143)), Value(0.7), 1)); }); !truthy(t272363) ? t272363 : Value(!truthy(get(out10_112734, NM(57), SITE(179144)))); }), room9_112714, tank4_112715})}; call(G.fuelStop_7414, undefined, t272361, uint32_t(5)); });
(void)({ const Value t272368 = (truthy(({ const Value t272367 = get(self, NM(638), SITE(179149)); !truthy(t272367) ? t272367 : Value((d_112729 < (-num(get(G.FUEL_1430, NM(753), SITE(179150)))))); })) ? TX(3025) : (truthy(({ const Value t272366 = ({ const Value t272365 = wants_112732; !truthy(t272365) ? t272365 : Value(!truthy(get(self, NM(638), SITE(179148)))); }); !truthy(t272366) ? t272366 : Value((d_112729 > gate3_112731)); })) ? TX(14411) : (truthy(({ const Value t272364 = get(out10_112734, NM(57), SITE(179146)); !truthy(t272364) ? t272364 : Value(equal(get(f3_112745, NM(754), SITE(179147)), TX(622))); })) ? TX(40) : get(f3_112745, NM(754), SITE(179145))))); set(out10_112734, NM(754), t272368, SITE(179151)); t272368; });
(void)({ const Value t272369 = get(f3_112745, NM(755), SITE(179152)); set(out10_112734, NM(755), t272369, SITE(179153)); t272369; });
(void)({ const bool t272370 = less(get(f3_112745, NM(755), SITE(179154)), Value(0.0), 1); set(out10_112734, NM(4130), Value(t272370), SITE(179155)); t272370; });
if (!equal(get(f3_112745, NM(754), SITE(179156)), TX(305))) {
(void)({ const Value t272371 = get(f3_112745, NM(12), SITE(179157)); set(out10_112734, NM(12), t272371, SITE(179158)); t272371; });
}
(void)({ const Value t272375 = (truthy(({ const bool t272374 = (equal(get(out10_112734, NM(754), SITE(179161)), TX(265)) || equal(get(out10_112734, NM(754), SITE(179162)), TX(63))); t272374 ? Value(t272374) : ({ const Value t272373 = ({ const Value t272372 = get(self, NM(610), SITE(179163)); !truthy(t272372) ? t272372 : Value(!truthy(get(self, NM(638), SITE(179164)))); }); !truthy(t272373) ? t272373 : Value((d_112729 < (-num(get(G.STOP_1423, NM(123), SITE(179165)))))); }); })) ? Value(Jmax(0.0, ((-num(get(G.STOP_1423, NM(123), SITE(179159)))) - d_112729))) : get(f3_112745, NM(12), SITE(179160))); set(out10_112734, NM(3978), t272375, SITE(179166)); t272375; });
(void)({ const Value t272376 = get(f3_112745, NM(758), SITE(179167)); set(out10_112734, NM(758), t272376, SITE(179168)); t272376; });
if (truthy(get(f3_112745, NM(756), SITE(179169)))) {
(void)({ const Value t272377 = get(f3_112745, NM(756), SITE(179170)); set(out10_112734, NM(756), t272377, SITE(179171)); t272377; });
}
return out10_112734;
}
}
if (truthy(({ const Value t272378 = get(self, NM(638), SITE(179172)); !truthy(t272378) ? t272378 : Value(equal(get(i_112728, NM(83), SITE(179173)), TX(55))); }))) {
{
(void)({ const double t272379 = 0.0; set(out10_112734, NM(1107), Value(t272379), SITE(179174)); t272379; });
{ double q2_112746 = 1.0;
for (; ({ double t272381 = q2_112746; less(Value(t272381), get(G.STOP_1423, NM(1099), SITE(179175)), 0); }); (q2_112746 = (q2_112746 + 1.0))) {
if (({ double t272384 = std::fabs((num(({ const Value t272382[] = {i_112728, Value(q2_112746)}; call(G.dockAt_1429, undefined, t272382, uint32_t(2)); })) - num(s2_112708))); (t272384 < std::fabs((num(({ const Value t272383[] = {i_112728, get(out10_112734, NM(1107), SITE(179176))}; call(G.dockAt_1429, undefined, t272383, uint32_t(2)); })) - num(s2_112708)))); })) {
(void)({ const double t272385 = q2_112746; set(out10_112734, NM(1107), Value(t272385), SITE(179177)); t272385; });
}
} }
(void)({ const Value t272386 = ((d_112729 < (-num(get(G.STOP_1423, NM(428), SITE(179181))))) ? TX(3025) : (less(Value(d_112729), get(G.STOP_1423, NM(428), SITE(179180)), 1) ? TX(5031) : ((((std::fabs(num(v_112709)) < 0.3) && less(Value(std::fabs(d_112729)), get(G.REST6_5504, NM(450), SITE(179178)), 2)) && less(get(self, NM(442), SITE(179179)), Value(7.0), 1)) ? TX(55) : TX(40)))); set(out10_112734, NM(754), t272386, SITE(179182)); t272386; });
(void)({ const double t272387 = ((d_112729 < (-num(get(G.REST6_5504, NM(450), SITE(179186))))) ? ((-num(get(G.REST6_5504, NM(450), SITE(179183)))) - d_112729) : (less(Value(d_112729), get(G.REST6_5504, NM(450), SITE(179185)), 1) ? (num(get(G.REST6_5504, NM(450), SITE(179184))) - d_112729) : 0.0)); set(out10_112734, NM(3978), Value(t272387), SITE(179187)); t272387; });
return out10_112734;
}
}
if (truthy(get(self, NM(638), SITE(179188)))) {
{
Value on__112747 = get(self, NM(615), SITE(179189));
double n3_112748 = (-1.0); double best2_112749 = 1000000000.0;
{ double q2_112752 = 0.0;
for (; ({ double t272389 = q2_112752; less(Value(t272389), get(G.STOP_1423, NM(1099), SITE(179190)), 0); }); (q2_112752 = (q2_112752 + 1.0))) {
{
double e_112753 = (num(add(({ const Value t272390[] = {i_112728, Value(q2_112752)}; call(G.dockAt_1429, undefined, t272390, uint32_t(2)); }), on__112747)) - num(s2_112708));
if (((e_112753 > (-num(get(G.STOP_1423, NM(450), SITE(179191))))) && (e_112753 < best2_112749))) {
{
(void)(best2_112749 = e_112753);
(void)(n3_112748 = q2_112752);
}
}
}
} }
if ((n3_112748 < 0.0)) {
{
(void)(n3_112748 = (num(get(G.STOP_1423, NM(1099), SITE(179192))) - 1.0));
(void)(best2_112749 = (num(add(({ const Value t272391[] = {i_112728, Value(n3_112748)}; call(G.dockAt_1429, undefined, t272391, uint32_t(2)); }), on__112747)) - num(s2_112708)));
}
}
(void)({ const double t272392 = n3_112748; set(out10_112734, NM(1107), Value(t272392), SITE(179193)); t272392; });
(void)({ const double t272393 = best2_112749; set(out10_112734, NM(3978), Value(t272393), SITE(179194)); t272393; });
bool still13_112750 = (std::fabs(num(v_112709)) < 0.15); bool on14_112751 = ((still13_112750 && ({ double t272394 = std::fabs(best2_112749); less(Value(t272394), get(G.STOP_1423, NM(450), SITE(179195)), 2); })) && ((std::fabs(({ Value t272395 = get(self, NM(442), SITE(179196)); (num(t272395) - num(get(G.YARD_1743, NM(1510), SITE(179197)))); })) < 0.7) || (std::fabs(({ Value t272396 = get(self, NM(442), SITE(179198)); (num(t272396) - num(get(G.YARD_1743, NM(365), SITE(179199)))); })) < 0.7)));
(void)({ const Value t272397 = ((d_112729 < (-num(get(G.STOP_1423, NM(428), SITE(179201))))) ? TX(3025) : (less(Value(d_112729), get(G.STOP_1423, NM(428), SITE(179200)), 1) ? TX(5031) : TX(40))); set(out10_112734, NM(754), t272397, SITE(179202)); t272397; });
if (on14_112751) {
{
(void)({ const Value t272398 = (less(hand7_112713, Value(0.5), 1) ? (less(room9_112714, Value(0.05), 0) ? TX(1108) : TX(490)) : TX(1107)); set(out10_112734, NM(754), t272398, SITE(179203)); t272398; });
(void)({ const Value t272399 = (less(hand7_112713, Value(0.5), 1) ? add(get(self, NM(174), SITE(179204)), dt_112710) : Value(0.0)); set(self, NM(174), t272399, SITE(179205)); t272399; });
if ((equal(get(out10_112734, NM(754), SITE(179206)), TX(490)) && ({ Value t272400 = get(self, NM(174), SITE(179207)); less(t272400, get(G.STOP_1423, NM(1148), SITE(179208)), 1); }))) {
{
(void)({ const double t272401 = Jmin(num(room9_112714), (num(get(G.FUEL_1430, NM(1163), SITE(179209))) * num(dt_112710))); set(out10_112734, NM(755), Value(t272401), SITE(179210)); t272401; });
(void)({ const bool t272402 = true; set(out10_112734, NM(4130), Value(t272402), SITE(179211)); t272402; });
(void)({ const double t272404 = ({ Value t272403 = get(out10_112734, NM(755), SITE(179212)); (num(t272403) * num(get(i_112728, NM(718), SITE(179213)))); }); set(out10_112734, NM(758), Value(t272404), SITE(179214)); t272404; });
}
}
}
} else {
(void)({ const double t272405 = 0.0; set(self, NM(174), Value(t272405), SITE(179215)); t272405; });
}
return out10_112734;
}
}
(void)({ const double t272406 = 0.0; set(self, NM(174), Value(t272406), SITE(179216)); t272406; });
double to2_112735 = ((-num(get(G.STOP_1423, NM(123), SITE(179217)))) - d_112729);
if (((d_112729 > gate3_112731) && (d_112729 < 1500.0))) {
{
(void)({ const Value t272408 = (truthy(({ const bool t272407 = (d_112729 > 0.0); t272407 ? Value(t272407) : wants_112732; })) ? TX(14411) : TX(305)); set(out10_112734, NM(754), t272408, SITE(179218)); t272408; });
(void)({ const double t272409 = (d_112729 - gate3_112731); set(out10_112734, NM(3978), Value(t272409), SITE(179219)); t272409; });
if ((((d_112729 > 0.0) && (!truthy(low9_112717) || equal(get(i_112728, NM(83), SITE(179220)), TX(55)))) && !truthy(wants_112732))) {
(void)({ const Value t272410 = TX(305); set(out10_112734, NM(754), t272410, SITE(179221)); t272410; });
}
}
} else {
if (less(Value(to2_112735), (equal(get(i_112728, NM(83), SITE(179224)), TX(55)) ? get(G.REST6_5504, NM(626), SITE(179222)) : get(G.FUEL_1430, NM(626), SITE(179223))), 0)) {
{
(void)({ const Value t272411 = (less(Value(to2_112735), get(G.FUEL_1430, NM(137), SITE(179225)), 0) ? TX(265) : TX(63)); set(out10_112734, NM(754), t272411, SITE(179226)); t272411; });
(void)({ const double t272412 = Jmax(0.0, to2_112735); set(out10_112734, NM(3978), Value(t272412), SITE(179227)); t272412; });
}
}
}
return out10_112734;
}
// constructor 167475
Value w19743(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t274649 = ({ const double t274648 = 0.0; set(self, NM(129), Value(t274648), SITE(181335)); t274648; }); set(self, NM(522), Value(t274649), SITE(181336)); t274649; });
return self;
}
// put 167784
Value w19773(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_113536 = c[0]; Value v_113537 = c[1]; 
if (truthy(({ const bool t275043 = equal(k_113536, TX(14691)); !t275043 ? Value(t275043) : get(self, NM(515), SITE(181720)); }))) {
{
Value a2_113538 = ({ const Value t275045 = ({ Value t275044 = G.SHARE3_5589; element(t275044, get(get(self, NM(76), SITE(181721)), NM(843), SITE(181722))); }); !t275045.none() ? t275045 : Value(0.85); }); Value b_113539 = ({ const Value t275046 = element(G.SHARE3_5589, v_113537); !t275046.none() ? t275046 : Value(0.85); });
if (less(b_113539, a2_113538, 0)) {
(void)({ const Value t275048 = get(({ const Value t275047[] = {get(self, NM(515), SITE(181723))}; call(G.liveOf_2693, undefined, t275047, uint32_t(1)); }), NM(843), SITE(181724)); ({ const Value t275049[] = {Value((num(b_113539) / num(a2_113538)))}; invoke(t275048, NM(162), SITE(181725), t275049, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t275050 = (equal(k_113536, TX(1971)) && !equal(v_113537, get(get(self, NM(76), SITE(181726)), NM(104), SITE(181727)))); !t275050 ? Value(t275050) : get(self, NM(515), SITE(181728)); }))) {
(void)({ const Value t275051 = self; ({ const Value t275052[] = {Value(true)}; invoke(t275051, NM(35), SITE(181729), t275052, uint32_t(1)); }); });
}
(void)({ const Value t275053 = v_113537; put(get(self, NM(76), SITE(181730)), k_113536, t275053); t275053; });
if (truthy(({ const Value t275056 = get(self, NM(690), SITE(181731)); !truthy(t275056) ? t275056 : Value(!truthy(({ const Value t275054 = listed({TX(1971), TX(14320), TX(14686), TX(14687)}); ({ const Value t275055[] = {k_113536}; invoke(t275054, NM(443), SITE(181732), t275055, uint32_t(1)); }); }))); }))) {
(void)({ const Value t275057 = v_113537; put(get(get(self, NM(690), SITE(181733)), NM(76), SITE(181734)), k_113536, t275057); t275057; });
}
(void)({ const Value t275058 = get(get(self, NM(3876), SITE(181735)), NM(1645), SITE(181736)); ({ const Value t275059[] = {TX(14684), get(self, NM(76), SITE(181737))}; invoke(t275058, NM(76), SITE(181738), t275059, uint32_t(2)); }); });
if (isIn(k_113536, G.TOUR_5588)) {
(void)({ const Value t275060 = null; set(self, NM(158), t275060, SITE(181739)); t275060; });
}
if (equal(k_113536, TX(14320))) {
{
Value go4_113540 = ({ const Value t275066 = ({ const Value t275065 = ({ const Value t275064 = get(self, NM(1850), SITE(181740)); !truthy(t275064) ? t275064 : ({ Value t275062; t275062 = ({ const Value t275063 = get(self, NM(1603), SITE(181741)); if (t275063.none()) goto L275061; get(t275063, NM(1510), SITE(181742)); }); L275061: t275062; }); }); !truthy(t275065) ? t275065 : get(self, NM(515), SITE(181743)); }); !truthy(t275066) ? t275066 : Value(!looseEqual(get(self, NM(633), SITE(181744)), null)); });
(void)({ const Value t275067 = null; set(self, NM(1231), t275067, SITE(181745)); t275067; });
if (truthy(go4_113540)) {
{
Value h4_113541 = get(self, NM(633), SITE(181746));
(void)({ const Value t275072 = made(SHAPE(2738), {Value(Jmod((Jmod(num(h4_113541), 24.0) + 24.0), 24.0)), ({ Value t275071 = ({ const Value t275068 = self; invoke(t275068, NM(1148), SITE(181747), nullptr, uint32_t(0)); }); add(t275071, Value((num(({ const Value t275070 = add(({ const Value t275069 = get(self, NM(4232), SITE(181748)); truthy(t275069) ? t275069 : Value(0.0); }), Value(1.0)); set(self, NM(4232), t275070, SITE(181749)); t275070; })) * 0.000001))); }), Value(0.0)}); set(self, NM(1231), t275072, SITE(181750)); t275072; });
}
} else {
(void)({ const Value t275073 = null; set(self, NM(633), t275073, SITE(181751)); t275073; });
}
}
}
if (equal(k_113536, TX(14686))) {
{
(void)({ Value t275075; t275075 = ({ const Value t275076 = get(self, NM(2475), SITE(181752)); if (t275076.none()) goto L275074; ({ const Value t275077[] = {v_113537}; invoke(t275076, NM(691), SITE(181753), t275077, uint32_t(1)); }); }); L275074: t275075; });
(void)({ const Value t275078 = self; invoke(t275078, NM(1339), SITE(181754), nullptr, uint32_t(0)); });
if ((equal(v_113537, Value(G.LIVE2_2362)) && !truthy(get(get(self, NM(76), SITE(181755)), NM(633), SITE(181756))))) {
(void)({ const Value t275079 = null; set(self, NM(633), t275079, SITE(181757)); t275079; });
}
}
}
if (isIn(k_113536, G.OWN4_2365)) {
(void)({ Value t275081; t275081 = ({ const Value t275082 = get(self, NM(2475), SITE(181758)); if (t275082.none()) goto L275080; ({ const Value t275083[] = {get(self, NM(76), SITE(181759))}; invoke(t275082, NM(1892), SITE(181760), t275083, uint32_t(1)); }); }); L275080: t275081; });
}
if (equal(k_113536, TX(14687))) {
{
(void)({ const Value t275084 = ({ 0.0; undefined; }); set(self, NM(1124), t275084, SITE(181761)); t275084; });
(void)({ const Value t275085 = null; set(self, NM(515), t275085, SITE(181762)); t275085; });
}
}
if (equal(k_113536, TX(1971))) {
{
if (!truthy(element(G.LANDS2_4153, v_113537))) {
(void)({ const double t275086 = 0.0; set(get(self, NM(76), SITE(181763)), NM(104), Value(t275086), SITE(181764)); t275086; });
}
(void)({ const Value t275089 = ({ const Value t275088 = ({ Value t275087 = get(self, NM(1316), SITE(181765)); element(t275087, get(self, NM(80), SITE(181766))); }); truthy(t275088) ? t275088 : Value(object()); }); set(self, NM(400), t275089, SITE(181767)); t275089; });
(void)({ const Value t275091 = ({ const Value t275090 = get(get(self, NM(400), SITE(181768)), NM(103), SITE(181769)); !t275090.none() ? t275090 : Value(1200.0); }); set(self, NM(1912), t275091, SITE(181770)); t275091; });
(void)({ const Value t275093 = ({ const Value t275092 = get(get(self, NM(400), SITE(181771)), NM(2603), SITE(181772)); !t275092.none() ? t275092 : Value(0.0); }); set(self, NM(2603), t275093, SITE(181773)); t275093; });
(void)({ const Value t275094 = null; set(self, NM(515), t275094, SITE(181774)); t275094; });
(void)({ const Value t275095 = null; set(self, NM(633), t275095, SITE(181775)); t275095; });
(void)({ const Value t275096 = null; set(self, NM(1231), t275096, SITE(181776)); t275096; });
(void)({ const Value t275097 = self; ({ const Value t275098[] = {Value(true)}; invoke(t275097, NM(35), SITE(181777), t275098, uint32_t(1)); }); });
}
}
return undefined;
}
// function 168362
Value w19823(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_113685 = c[0]; Value v2_113686 = c[1]; 
return ({ const Value t275935 = get(self, NM(3876), SITE(182810)); ({ const Value t275936[] = {TX(3010), made(SHAPE(1211), {k_113685, v2_113686})}; invoke(t275935, NM(2539), SITE(182811), t275936, uint32_t(2)); }); });
}
// clock 170169
Value w20022(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_114599 = c[0]; Value used_114600 = c[1]; 
Value now5_114601 = ({ const Value t278542 = global(NM(218), SITE(185606)); invoke(t278542, NM(219), SITE(185607), nullptr, uint32_t(0)); });
(void)({ const Value t278543 = get(p_114599, NM(2695), SITE(185608)); ({ const Value t278544[] = {Value(function(w20023, "", 2, {used_114600, now5_114601, self}, 2))}; invoke(t278543, NM(21), SITE(185609), t278544, uint32_t(1)); }); });
if (({ Value t278548 = get(self, NM(16), SITE(185610)); !equal(t278548, ({ Value t278546; t278546 = ({ const Value t278547 = get(self, NM(3595), SITE(185611)); if (t278547.none()) goto L278545; get(t278547, NM(267), SITE(185612)); }); L278545: t278546; })); })) {
(void)({ const Value t278558 = made(SHAPE(2782), {get(self, NM(16), SITE(185613)), ({ const Value t278549[] = {({ const Value t278556 = ({ const Value t278554 = ({ const Value t278552 = ({ const Value t278550 = global(NM(50), SITE(185614)); ({ const Value t278551[] = {get(self, NM(16), SITE(185615))}; invoke(t278550, NM(1419), SITE(185616), t278551, uint32_t(1)); }); }); ({ const Value t278553[] = {G.codes_5630}; invoke(t278552, NM(206), SITE(185617), t278553, uint32_t(1)); }); }); ({ const Value t278555[] = {Value(function(w20024, "", 1, {}, 2))}; invoke(t278554, NM(70), SITE(185618), t278555, uint32_t(1)); }); }); ({ const Value t278557[] = {Value(function(w20025, "", 1, {}, 2))}; invoke(t278556, NM(16), SITE(185619), t278557, uint32_t(1)); }); })}; construct(global(NM(306), SITE(185620)), t278549, uint32_t(1)); })}); set(self, NM(3595), t278558, SITE(185621)); t278558; });
}
return undefined;
}
// function 170210
Value w20031(const Call& c) { Globals& G = *now_; (void)c;     Value b_114619 = c[0]; 
return ({ const Value t278704 = get(b_114619, NM(3047), SITE(185760)); truthy(t278704) ? t278704 : Value(({ Value t278703 = get(b_114619, NM(114), SITE(185761)); less(t278703, Value(G.ON2_5641), 1); })); });
}
// constructor 171193
Value w20094(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_114927 = c[0]; 
Value seed2_114928 = ({ const Value t279675 = ({ const Value t279674 = get(o_114927, NM(516), SITE(186734)); !t279674.none() ? t279674 : Value(1.0); }); set(self, NM(516), t279675, SITE(186735)); t279675; });
(void)({ const bool t279676 = !!truthy(get(o_114927, NM(1520), SITE(186736))); set(self, NM(1520), Value(t279676), SITE(186737)); t279676; });
Box* n3_114929 = box(Value(0.0));
(void)({ const Value t279677 = Value(function(w20095, "", 0, {seed2_114928, Value(reinterpret_cast<uint64_t>(n3_114929), 0)}, 2)); set(self, NM(61), t279677, SITE(186738)); t279677; });
(void)({ const double t279680 = double(i32(num(({ const Value t279678[] = {({ const Value t279679 = get(o_114927, NM(677), SITE(186739)); !t279679.none() ? t279679 : Value(1.0); }), Value(0.0), Value(4.0)}; call(G.clamp4_264, undefined, t279678, uint32_t(3)); }))) | i32(0.0)); set(self, NM(677), Value(t279680), SITE(186740)); t279680; });
(void)({ const Value t279683 = ({ const Value t279682 = get(o_114927, NM(3904), SITE(186741)); !t279682.none() ? t279682 : ({ Value t279681 = G.DAMAGE2_5684; element(t279681, get(self, NM(677), SITE(186742))); }); }); set(self, NM(3904), t279683, SITE(186743)); t279683; });
Value X_114930 = ({ const Value t279685 = ({ const Value t279684[] = {get(o_114927, NM(1831), SITE(186744)), get(o_114927, NM(515), SITE(186745)), made(SHAPE(2792), {get(o_114927, NM(2020), SITE(186746))})}; construct(G.Track2_5656, t279684, uint32_t(3)); }); set(self, NM(1565), t279685, SITE(186747)); t279685; });
(void)({ const Value t279686 = get(o_114927, NM(1831), SITE(186748)); set(self, NM(1831), t279686, SITE(186749)); t279686; });
Value L5_114931 = ({ const Value t279688 = ({ const Value t279687 = get(o_114927, NM(2609), SITE(186750)); truthy(t279687) ? t279687 : null; }); set(self, NM(2609), t279688, SITE(186751)); t279688; }); bool fed_114932 = (!!truthy(L5_114931) && !truthy(get(L5_114931, NM(2428), SITE(186752))));
Value q2_114933 = f5451(get(get(o_114927, NM(1146), SITE(186753)), NM(532), SITE(186754))); Value kg_114934 = ({ const Value t279693 = ({ const Value t279692 = get(get(o_114927, NM(1146), SITE(186755)), NM(2011), SITE(186756)); truthy(t279692) ? t279692 : ({ Value t279690; t279690 = ({ const Value t279691 = q2_114933; if (t279691.none()) goto L279689; get(t279691, NM(2011), SITE(186757)); }); L279689: t279690; }); }); truthy(t279693) ? t279693 : Value(1400.0); }); double count_114935 = double(i32(num(({ const Value t279694[] = {({ const Value t279695 = get(o_114927, NM(2181), SITE(186758)); !t279695.none() ? t279695 : Value(3.0); }), Value((truthy(L5_114931) ? 0.0 : 1.0)), Value(5.0)}; call(G.clamp4_264, undefined, t279694, uint32_t(3)); }))) | i32(0.0));
(void)({ const Value t279700 = ({ const Value t279699 = get(o_114927, NM(2601), SITE(186759)); truthy(t279699) ? t279699 : ({ Value t279696 = made(SHAPE(2793), {get(get(o_114927, NM(1146), SITE(186760)), NM(532), SITE(186761)), kg_114934, get(get(o_114927, NM(1146), SITE(186762)), NM(449), SITE(186763)), get(get(o_114927, NM(1146), SITE(186764)), NM(507), SITE(186765))}); Value t279697 = get(o_114927, NM(1516), SITE(186766)); Value t279698 = get(self, NM(677), SITE(186767)); f5454(t279696, X_114930, t279697, count_114935, t279698, get(self, NM(61), SITE(186768))); }); }); set(self, NM(2601), t279700, SITE(186769)); t279700; });
(void)({ const Value t279703 = (truthy(L5_114931) ? ({ const Value t279701 = get(o_114927, NM(200), SITE(186770)); ({ const Value t279702[] = {Value(function(w20096, "", 1, {X_114930}, 2))}; invoke(t279701, NM(16), SITE(186771), t279702, uint32_t(1)); }); }) : Value(array())); set(self, NM(200), t279703, SITE(186772)); t279703; });
(void)({ const Value t279706 = (fed_114932 ? ({ const Value t279704 = get(self, NM(2601), SITE(186773)); ({ const Value t279705[] = {Value(function(w20097, "", 1, {X_114930}, 2))}; invoke(t279704, NM(16), SITE(186774), t279705, uint32_t(1)); }); }) : Value(array())); set(self, NM(3938), t279706, SITE(186775)); t279706; });
(void)({ const Value t279710 = (fed_114932 ? ({ const Value t279707 = get(self, NM(3938), SITE(186776)); invoke(t279707, NM(74), SITE(186777), nullptr, uint32_t(0)); }) : ({ const Value t279708 = get(self, NM(2601), SITE(186778)); ({ const Value t279709[] = {Value(function(w20098, "", 1, {X_114930, self}, 2))}; invoke(t279708, NM(16), SITE(186779), t279709, uint32_t(1)); }); })); set(self, NM(2181), t279710, SITE(186780)); t279710; });
if (truthy(({ const Value t279711 = L5_114931; !truthy(t279711) ? t279711 : Value(!fed_114932); }))) {
(void)({ const Value t279712 = get(self, NM(2181), SITE(186781)); ({ const Value t279713[] = {Value(function(w20099, "", 2, {}, 2))}; invoke(t279712, NM(21), SITE(186782), t279713, uint32_t(1)); }); });
}
Value of4_114936 = add(({ Value t279714 = lengthOf(get(self, NM(2181), SITE(186783)), SITE(186784)); add(t279714, lengthOf(get(self, NM(200), SITE(186785)), SITE(186786))); }), Value(1.0));
Value me_114937 = ({ const Value t279729 = made(SHAPE(2794), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t279718 = ({ Value t279716; t279716 = ({ const Value t279717 = q2_114933; if (t279717.none()) goto L279715; get(t279717, NM(85), SITE(186787)); }); L279715: t279716; }); truthy(t279718) ? t279718 : Value(4.5); }), ({ const Value t279722 = ({ Value t279720; t279720 = ({ const Value t279721 = q2_114933; if (t279721.none()) goto L279719; get(t279721, NM(62), SITE(186788)); }); L279719: t279720; }); truthy(t279722) ? t279722 : Value(1.84); }), kg_114934, Value(100.0), Value(true), Value(true), G.NONE10_5693, null, TX(2625), ({ const Value t279727 = ({ const Value t279726 = get(get(o_114927, NM(1146), SITE(186789)), NM(91), SITE(186790)); truthy(t279726) ? t279726 : ({ Value t279724; t279724 = ({ const Value t279725 = q2_114933; if (t279725.none()) goto L279723; get(t279725, NM(91), SITE(186791)); }); L279723: t279724; }); }); truthy(t279727) ? t279727 : TX(2); }), get(get(o_114927, NM(1146), SITE(186792)), NM(532), SITE(186793)), ({ const Value t279728[] = {get(get(o_114927, NM(1146), SITE(186794)), NM(532), SITE(186795))}; call(G.softOf_5306, undefined, t279728, uint32_t(1)); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1077), t279729, SITE(186796)); t279729; });
(void)({ const Value t279732 = (truthy(L5_114931) ? ({ Arr* t279730 = array(3); t279730->push(me_114937); spread(t279730, get(self, NM(200), SITE(186797))); spread(t279730, get(self, NM(2181), SITE(186798))); Value{t279730}; }) : ({ Arr* t279731 = array(2); t279731->push(me_114937); spread(t279731, get(self, NM(2181), SITE(186799))); Value{t279731}; })); set(self, NM(3927), t279732, SITE(186800)); t279732; });
if (truthy(L5_114931)) {
(void)({ const Value t279733 = get(L5_114931, NM(1291), SITE(186801)); set(me_114937, NM(1291), t279733, SITE(186802)); t279733; });
}
for (Walk t279734(get(self, NM(3927), SITE(186803))); t279734.next();) { Value b_114949 = t279734.now();
(void)({ const Value t279736 = ({ Value t279735 = G.DEAREST_5683; element(t279735, get(self, NM(677), SITE(186804))); }); set(b_114949, NM(3), t279736, SITE(186805)); t279736; });
}
if (truthy(q2_114933)) {
(void)({ const Value t279737 = f5452(q2_114933, X_114930, Value(0.87), Value(0.7), kg_114934, get(X_114930, NM(2020), SITE(186806)), undefined); set(me_114937, NM(142), t279737, SITE(186807)); t279737; });
} else {
(void)({ const Value t279741 = ({ const Value t279739 = ({ const Value t279738[] = {add(get(X_114930, NM(126), SITE(186808)), Value(2.0))}; construct(global(NM(205), SITE(186809)), t279738, uint32_t(1)); }); ({ const Value t279740[] = {Value(999.0)}; invoke(t279739, NM(204), SITE(186810), t279740, uint32_t(1)); }); }); set(me_114937, NM(142), t279741, SITE(186811)); t279741; });
}
double slot_114938 = double(i32(num(({ const Value t279742[] = {({ const Value t279743 = get(o_114927, NM(1755), SITE(186812)); !t279743.none() ? t279743 : Value(2.0); }), Value(0.0), Value((num(of4_114936) - 1.0))}; call(G.clamp4_264, undefined, t279742, uint32_t(3)); }))) | i32(0.0)); double longest2_114939 = num(({ const Value t279744 = global(NM(14), SITE(186813)); ({ Arr* t279745 = array(1); spread(t279745, ({ const Value t279746 = get(self, NM(3927), SITE(186814)); ({ const Value t279747[] = {Value(function(w20100, "", 1, {}, 2))}; invoke(t279746, NM(16), SITE(186815), t279747, uint32_t(1)); }); })); const Value t279745r = invoke(t279744, NM(130), SITE(186816), t279745->a, uint32_t(t279745->n)); keep(t279745); t279745r; }); }));
double p_114940 = 0.0;
Value taken2_114941 = (truthy(L5_114931) ? ({ const Value t279748 = get(o_114927, NM(200), SITE(186817)); ({ const Value t279749[] = {Value(function(w20101, "", 1, {}, 2))}; invoke(t279748, NM(16), SITE(186818), t279749, uint32_t(1)); }); }) : null);
for (Walk t279750(get(self, NM(2181), SITE(186819))); t279750.next();) { Value b_114952 = t279750.now();
{
while (truthy(({ const bool t279755 = (p_114940 == slot_114938); t279755 ? Value(t279755) : ({ Value t279752; t279752 = ({ const Value t279753 = taken2_114941; if (t279753.none()) goto L279751; ({ const Value t279754[] = {Value(p_114940)}; invoke(t279753, NM(443), SITE(186820), t279754, uint32_t(1)); }); }); L279751: t279752; }); }))) {
(p_114940 = (p_114940 + 1.0));
}
(void)({ const Value t279756 = self; ({ const Value t279757[] = {b_114952, Value(({ const double t279758 = p_114940; p_114940 = (t279758 + 1.0); t279758; })), Value(longest2_114939)}; invoke(t279756, NM(891), SITE(186821), t279757, uint32_t(3)); }); });
}
}
(void)({ const Value t279759 = get(self, NM(200), SITE(186822)); ({ const Value t279760[] = {Value(function(w20102, "", 2, {taken2_114941, Value(longest2_114939), self}, 2))}; invoke(t279759, NM(21), SITE(186823), t279760, uint32_t(1)); }); });
(void)({ const Value t279761 = self; ({ const Value t279762[] = {me_114937, Value(slot_114938), Value(longest2_114939)}; invoke(t279761, NM(891), SITE(186824), t279762, uint32_t(3)); }); });
(void)({ const Value t279763 = made(SHAPE(2546), {get(me_114937, NM(103), SITE(186825)), get(me_114937, NM(8), SITE(186826))}); set(self, NM(1145), t279763, SITE(186827)); t279763; });
(void)({ const Value t279764 = get(me_114937, NM(8), SITE(186828)); set(self, NM(1173), t279764, SITE(186829)); t279764; });
(void)({ const Value t279766 = ({ const Value t279765[] = {X_114930, get(self, NM(677), SITE(186830)), seed2_114928, made(SHAPE(2795), {get(o_114927, NM(87), SITE(186831)), get(o_114927, NM(65), SITE(186832)), get(o_114927, NM(1126), SITE(186833))})}; construct((fed_114932 ? G.FedOthers_5681 : G.Others2_5668), t279765, uint32_t(4)); }); set(self, NM(1195), t279766, SITE(186834)); t279766; });
(void)({ const Value t279769 = ({ const Value t279767[] = {Value((std::ceil(({ Value t279768 = get(X_114930, NM(85), SITE(186835)); (num(t279768) / G.MARK3_5686); })) + 1.0))}; construct(global(NM(213), SITE(186836)), t279767, uint32_t(1)); }); set(self, NM(1588), t279769, SITE(186837)); t279769; });
(void)({ const double t279770 = 0.0; set(self, NM(1002), Value(t279770), SITE(186838)); t279770; });
(void)({ const double t279777 = ({ Value t279776 = ({ const Value t279774 = ({ Value t279772; t279772 = ({ const Value t279773 = q2_114933; if (t279773.none()) goto L279771; get(t279773, NM(13), SITE(186839)); }); L279771: t279772; }); truthy(t279774) ? t279774 : Value(60.0); }); (num(t279776) * Jcbrt(num(({ const Value t279775 = get(get(o_114927, NM(1146), SITE(186840)), NM(449), SITE(186841)); truthy(t279775) ? t279775 : Value(1.0); })))); }); set(self, NM(2086), Value(t279777), SITE(186842)); t279777; });
(void)({ const double t279778 = 1.0; set(self, NM(2361), Value(t279778), SITE(186843)); t279778; });
(void)({ const double t279779 = 0.0; set(self, NM(777), Value(t279779), SITE(186844)); t279779; });
(void)({ const double t279780 = G.START4_5690; set(self, NM(710), Value(t279780), SITE(186845)); t279780; });
(void)({ const Value t279781 = Value(array()); set(self, NM(292), t279781, SITE(186846)); t279781; });
(void)({ const double t279782 = 0.0; set(self, NM(126), Value(t279782), SITE(186847)); t279782; });
(void)({ const bool t279783 = false; set(self, NM(1136), Value(t279783), SITE(186848)); t279783; });
(void)({ const double t279784 = 0.0; set(self, NM(757), Value(t279784), SITE(186849)); t279784; });
(void)({ const double t279785 = 0.0; set(self, NM(2227), Value(t279785), SITE(186850)); t279785; });
(void)({ const double t279787 = (0.5 + (2.1 * num(({ const Value t279786 = self; invoke(t279786, NM(61), SITE(186851), nullptr, uint32_t(0)); })))); set(self, NM(737), Value(t279787), SITE(186852)); t279787; });
(void)({ const Value t279788 = made(SHAPE(2796), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), G.NONE10_5693}); set(self, NM(860), t279788, SITE(186853)); t279788; });
(void)({ const Value t279789 = null; set(self, NM(440), t279789, SITE(186854)); t279789; });
(void)({ const double t279790 = 0.0; set(self, NM(4329), Value(t279790), SITE(186855)); t279790; });
(void)({ const Value t279792 = ({ const Value t279791 = get(self, NM(3927), SITE(186856)); invoke(t279791, NM(74), SITE(186857), nullptr, uint32_t(0)); }); set(self, NM(3754), t279792, SITE(186858)); t279792; });
(void)({ const bool t279793 = false; set(self, NM(446), Value(t279793), SITE(186859)); t279793; });
(void)({ const double t279794 = 0.0; set(self, NM(3203), Value(t279794), SITE(186860)); t279794; });
(void)({ const Value t279808 = (fed_114932 ? ({ const Value t279795 = get(self, NM(2601), SITE(186861)); ({ const Value t279796[] = {Value(function(w20103, "", 1, {}, 2))}; invoke(t279795, NM(16), SITE(186862), t279796, uint32_t(1)); }); }) : ({ Value t279805 = ({ const Value t279797 = get(self, NM(2601), SITE(186863)); ({ const Value t279798[] = {Value(function(w20104, "", 1, {}, 2))}; invoke(t279797, NM(16), SITE(186864), t279798, uint32_t(1)); }); }); Value t279806 = ({ const Value t279802 = ({ const Value t279801 = get(get(o_114927, NM(1146), SITE(186865)), NM(1232), SITE(186866)); truthy(t279801) ? t279801 : ({ const Value t279799[] = {({ const Value t279800[] = {get(get(o_114927, NM(1146), SITE(186867)), NM(532), SITE(186868))}; call(G.bodyOf_127, undefined, t279800, uint32_t(1)); })}; call(G.worn_383, undefined, t279799, uint32_t(1)); }); }); truthy(t279802) ? t279802 : element(G.PLAIN2_376, 13.0); }); Value t279807 = get(self, NM(61), SITE(186869)); f5541(t279805, t279806, t279807, (truthy(L5_114931) ? ({ const Value t279803 = get(o_114927, NM(200), SITE(186870)); ({ const Value t279804[] = {Value(function(w20105, "", 1, {}, 2))}; invoke(t279803, NM(16), SITE(186871), t279804, uint32_t(1)); }); }) : null)); })); set(self, NM(1000), t279808, SITE(186872)); t279808; });
(void)({ const Value t279809 = made(SHAPE(2797), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(148), t279809, SITE(186873)); t279809; });
Value wears2_114942 = Value(function(w20106, "wears2", 1, {self}, 2)); Value row9_114943 = Value(function(w20107, "row9", 1, {wears2_114942, self}, 2));
(void)({ const Value t279812 = made(SHAPE(2798), {TX(2398), Value(false), Value(0.0), Value(0.0), Value((slot_114938 + 1.0)), of4_114936, get(X_114930, NM(85), SITE(186874)), null, null, Value(100.0), Value(false), Value(0.0), made(SHAPE(2799), {Value(1.0), Value(0.0), Value(false)}), G.NONE10_5693, ({ const Value t279810 = get(self, NM(3927), SITE(186875)); ({ const Value t279811[] = {row9_114943}; invoke(t279810, NM(16), SITE(186876), t279811, uint32_t(1)); }); }), get(get(self, NM(1195), SITE(186877)), NM(117), SITE(186878)), null}); set(self, NM(219), t279812, SITE(186879)); t279812; });
(void)({ const Value t279813 = made(SHAPE(2800), {G.NONE10_5693, Value(0.0), Value(0.0)}); set(self, NM(60), t279813, SITE(186880)); t279813; });
(void)({ const Value t279814 = made(SHAPE(2800), {G.NONE10_5693, Value(0.0), Value(0.0)}); set(self, NM(129), t279814, SITE(186881)); t279814; });
(void)({ const Value t279815 = Value(function(w20108, "", 5, {self}, 2)); set(self, NM(4331), t279815, SITE(186882)); t279815; });
(void)({ const Value t279816 = self; invoke(t279816, NM(1702), SITE(186883), nullptr, uint32_t(0)); });
return self;
}
// log 172231
Value w20154(const Call& c) { (void)c;     Value x_115125 = c[0]; Value k_115126 = c[1]; 
return glue({TX(14965), (equal(k_115126, TX(9)) ? TX(14966) : TX(14967)), TX(14968)});
}
// tease 172270
Value w20163(const Call& c) { (void)c;      
return TX(15000);
}
// ask 172694
Value w20299(const Call& c) { Globals& G = *now_; (void)c;     Value x_115252 = c[0]; 
return listed({TX(2), listed({(truthy(({ const Value t280409[] = {x_115252}; call(G.know_5716, undefined, t280409, uint32_t(1)); })) ? listed({TX(3232), TX(15522), glue({({ const Value t280408[] = {G.FOOT4_5710}; call(G.cap2_5712, undefined, t280408, uint32_t(1)); }), TX(2884)})}) : listed({TX(15523), TX(15524), TX(15525)})), listed({TX(2651), TX(15526), TX(15527)})})});
}
// function 173095
Value w20416(const Call& c) { Globals& G = *now_; (void)c;     Value x_115373 = c[0]; 
return ({ const Value t280513 = ({ const Value t280511[] = {x_115373}; call(G.told3_5713, undefined, t280511, uint32_t(1)); }); truthy(t280513) ? t280513 : ({ const Value t280512[] = {x_115373}; call(G.open8_5727, undefined, t280512, uint32_t(1)); }); });
}
// movesText 173851
Value w20491(const Call& c) { Globals& G = *now_; (void)c;     Value l_115498 = c[0]; 
return ({ const Value t280677 = ({ const Value t280675 = ({ const Value t280674[] = {l_115498}; call(G.added_5834, undefined, t280674, uint32_t(1)); }); ({ const Value t280676[] = {Value(function(w20492, "", 1, {}, 2))}; invoke(t280675, NM(16), SITE(188017), t280676, uint32_t(1)); }); }); ({ const Value t280678[] = {TX(2835)}; invoke(t280677, NM(17), SITE(188018), t280678, uint32_t(1)); }); });
}
// useLands 174367
Value w20602(const Call& c) { Globals& G = *now_; (void)c;     Value l_115698 = c[0]; Value now5_115699 = c[1]; 
Value k_115700 = ({ const Value t281070 = ({ Arr* t281065 = array(1); spread(t281065, ({ const Value t281066[] = {({ const Value t281068 = ({ const Value t281067 = l_115698; truthy(t281067) ? t281067 : Value(array()); }); ({ const Value t281069[] = {G.landOf3_5903}; invoke(t281068, NM(16), SITE(188305), t281069, uint32_t(1)); }); })}; construct(global(NM(306), SITE(188306)), t281066, uint32_t(1)); })); Value{t281065}; }); ({ const Value t281071[] = {Value(function(w20603, "", 1, {}, 2))}; invoke(t281070, NM(70), SITE(188307), t281071, uint32_t(1)); }); });
if (truthy(lengthOf(k_115700, SITE(188308)))) {
(void)(G.lands2_5927 = k_115700);
}
(void)(G.here_5928 = ({ const Value t281072[] = {now5_115699}; call(G.landOf3_5903, undefined, t281072, uint32_t(1)); }));
return undefined;
}
// ok 174521
Value w20620(const Call& c) { (void)c;     Value s2_115733 = c[0]; 
return ({ const Value t281112 = get(s2_115733, NM(1516), SITE(188338)); ({ const Value t281113[] = {Value(function(w20621, "", 1, {}, 2))}; invoke(t281112, NM(73), SITE(188339), t281113, uint32_t(1)); }); });
}
// ok 174535
Value w20658(const Call& c) { (void)c;     Value s2_115754 = c[0]; 
return ({ const Value t281144 = get(s2_115754, NM(1516), SITE(188368)); ({ const Value t281145[] = {Value(function(w20659, "", 1, {s2_115754}, 2))}; invoke(t281144, NM(73), SITE(188369), t281145, uint32_t(1)); }); });
}
// ok 174542
Value w20690(const Call& c) { (void)c;     Value s2_115774 = c[0]; 
return ({ const bool t281190 = ((!truthy(get(s2_115774, NM(2284), SITE(188409))) && !truthy(get(s2_115774, NM(2285), SITE(188410)))) && less(get(s2_115774, NM(2188), SITE(188411)), Value(0.0), 1)); !t281190 ? Value(t281190) : ({ const Value t281188 = get(s2_115774, NM(1516), SITE(188412)); ({ const Value t281189[] = {Value(function(w20691, "", 1, {s2_115774}, 2))}; invoke(t281188, NM(73), SITE(188413), t281189, uint32_t(1)); }); }); });
}
// function 174754
Value w20727(const Call& c) { (void)c;   const Value v_115844 = c.fn->held_()[0];  Value p2_115848 = c[0]; 
return Value(equal(get(p2_115848, NM(186), SITE(188572)), v_115844));
}
// function 175145
Value w20768(const Call& c) { (void)c;     Value l_115994 = c[0]; 
return Value(equal(get(l_115994, NM(473), SITE(189145)), Value(2.0)));
}
// carOf2 175528
Value w20825(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116119 = c[0]; 
Value e_116120 = get(s2_116119, NM(2255), SITE(189398));
return (equal(get(e_116120, NM(2252), SITE(189402)), TX(3615)) ? get(s2_116119, NM(2103), SITE(189399)) : ({ const Value t282489 = get(e_116120, NM(1128), SITE(189400)); truthy(t282489) ? t282489 : ({ const Value t282488[] = {s2_116119, get(e_116120, NM(2252), SITE(189401))}; call(G.own8_5871, undefined, t282488, uint32_t(2)); }); }));
}
// guestFor 175590
Value w20830(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116129 = c[0]; 
Value l_116130 = ({ Arr* t282499 = array(4); t282499->push(Value(23.0)); t282499->push(Value(5.0)); t282499->push(Value(8.0)); spread(t282499, ({ const Value t282503 = ({ Arr* t282500 = array(2); spread(t282500, ({ const Value t282501 = G.GROUPC_5971; ({ const Value t282502[] = {Value(1.0)}; invoke(t282501, NM(74), SITE(189409), t282502, uint32_t(1)); }); })); t282500->push(Value(44.0)); Value{t282500}; }); ({ const Value t282504[] = {Value(function(w20831, "", 1, {}, 2))}; invoke(t282503, NM(70), SITE(189410), t282504, uint32_t(1)); }); })); Value{t282499}; });
return ({ const Value t282508 = element(l_116130, double(i32(({ Value t282507 = ({ Value t282506 = ({ Value t282505 = get(s2_116129, NM(516), SITE(189411)); add(t282505, Value((num(get(s2_116129, NM(652), SITE(189412))) * 2.0))); }); add(t282506, Value((less(get(s2_116129, NM(2136), SITE(189413)), Value(15.0), 1) ? 1.0 : 0.0))); }); Jmod(num(t282507), num(lengthOf(l_116130, SITE(189414)))); })) | i32(0.0))); !t282508.none() ? t282508 : Value(23.0); });
}
// tuneLimits 175821
Value w20842(const Call& c) { (void)c;     Value car3_116157 = c[0]; 
return made(SHAPE(2846), {listed({Value(0.8), Value((truthy(get(get(car3_116157, NM(815), SITE(189453)), NM(2070), SITE(189454))) ? 1.4 : 1.0))}), listed({Value(0.0), Value((truthy(({ const Value t282559 = get(get(car3_116157, NM(815), SITE(189455)), NM(2304), SITE(189456)); !truthy(t282559) ? t282559 : Value(less(({ const Value t282558 = get(car3_116157, NM(924), SITE(189457)); truthy(t282558) ? t282558 : Value(0.0); }), Value(0.0), 1)); })) ? 0.5 : 0.0))}), listed({Value(0.9), Value(1.0)}), listed({({ const Value t282560 = get(car3_116157, NM(2155), SITE(189458)); truthy(t282560) ? t282560 : Value(1.0); }), ({ const Value t282561 = get(car3_116157, NM(2155), SITE(189459)); truthy(t282561) ? t282561 : Value(1.0); })}), listed({Value(1.0), Value(1.0)}), listed({Value(0.1), Value(0.8)})});
}
// function 176483
Value w20857(const Call& c) { Globals& G = *now_; (void)c;     const Value t282633 = listOf(c[0]); Value k_116192 = element(t282633, 0.0); Value x_116193 = element(t282633, 1.0); 
return listed({k_116192, ({ const Value t282634[] = {x_116193}; call(G.renamed_5998, undefined, t282634, uint32_t(1)); })});
}
// ran2 176597
Value w20873(const Call& c) { Globals& G = *now_; (void)c;     Value e_116223 = c[0]; 
Value l_116224 = ({ const Value t282691 = get(e_116223, NM(2104), SITE(189607)); ({ const Value t282692[] = {Value((-1.0))}; invoke(t282691, NM(81), SITE(189608), t282692, uint32_t(1)); }); });
return (truthy(l_116224) ? ({ Arr* t282693 = array(3); t282693->push(listed({TX(14399), (truthy(({ const Value t282695 = get(l_116224, NM(1600), SITE(189610)); truthy(t282695) ? t282695 : Value(!looseEqual(get(l_116224, NM(2105), SITE(189611)), null)); })) ? ({ const Value t282694[] = {get(l_116224, NM(1600), SITE(189609)), Value(3.0)}; call(G.sec5_5758, undefined, t282694, uint32_t(2)); }) : TX(2921))})); t282693->push(listed({TX(5451), (looseEqual(get(l_116224, NM(2105), SITE(189613)), null) ? TX(2921) : ({ const Value t282696[] = {get(l_116224, NM(2105), SITE(189612)), Value(3.0)}; call(G.sec5_5758, undefined, t282696, uint32_t(2)); }))})); spread(t282693, (truthy(get(l_116224, NM(2306), SITE(189615))) ? listed({listed({TX(16297), ({ const Value t282697[] = {get(l_116224, NM(2306), SITE(189614))}; call(G.sec5_5758, undefined, t282697, uint32_t(1)); })})}) : Value(array()))); Value{t282693}; }) : Value(array()));
}
// function 176620
Value w20881(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_116236 = c.fn->held_()[0]; const Value s2_116237 = c.fn->held_()[1];  Value v_116239 = c[0]; 
return ({ const Value t282722[] = {(truthy(get(q2_116236, NM(1128), SITE(189642))) ? v_116239 : ({ const Value t282723[] = {s2_116237, v_116239}; call(G.pays_6003, undefined, t282723, uint32_t(2)); }))}; call(G.money_5756, undefined, t282722, uint32_t(1)); });
}
// function 176669
Value w20906(const Call& c) { (void)c;     Value x_116296 = c[0]; Value y_116297 = c[1]; 
return Value(({ Value t283011 = ({ const Value t283009 = get(y_116297, NM(4370), SITE(189995)); !t283009.none() ? t283009 : Value(1000000000.0); }); (num(t283011) - num(({ const Value t283010 = get(x_116296, NM(4370), SITE(189996)); !t283010.none() ? t283010 : Value(1000000000.0); }))); }));
}
// function 176822
Value w21018(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116497 = c.fn->held_()[0];  Value v_116504 = c[0]; 
return ({ const Value t284073[] = {(less(v_116504, get(get(s2_116497, NM(2190), SITE(191024)), NM(12), SITE(191025)), 3) ? TX(16716) : glue({TX(16717), ({ const Value t284074[] = {v_116504}; call(G.money_5756, undefined, t284074, uint32_t(1)); })})), listed({TX(16718), v_116504}), made(SHAPE(2893), {v_116504, (less(v_116504, get(get(s2_116497, NM(2190), SITE(191026)), NM(12), SITE(191027)), 3) ? TX(16719) : TX(16720))})}; call(G.ch_6013, undefined, t284073, uint32_t(3)); });
}
// waiting 176875
Value w21036(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116535 = c[0]; 
return ({ const Value t284113 = G.TALE_6025; ({ const Value t284114[] = {s2_116535}; invoke(t284113, NM(2216), SITE(191066), t284114, uint32_t(1)); }); });
}
// word 177216
Value w21099(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_116709 = c[0]; 
Value run9_116710 = get(self, NM(563), SITE(191772));
if ((!truthy(run9_116710) || !equal(get(t_116709, NM(1913), SITE(191773)), Value(1.0)))) {
return null;
}
Value d_116711 = (truthy(get(run9_116710, NM(2211), SITE(191775))) ? ({ const Value t284646 = self; ({ const Value t284647[] = {run9_116710}; invoke(t284646, NM(859), SITE(191774), t284647, uint32_t(1)); }); }) : Value(0.0)); bool on14_116712 = ({ Value t284648 = get(t_116709, NM(97), SITE(191776)); less(t284648, Value((-(equal(get(run9_116710, NM(500), SITE(191777)), TX(3655)) ? 0.4 : 0.5))), 3); });
return (on14_116712 ? TX(3093) : (((less(d_116711, Value((-0.6)), 0) && less(get(t_116709, NM(97), SITE(191781)), Value(0.0), 0)) && less(get(t_116709, NM(97), SITE(191782)), d_116711, 3)) ? glue({get(get(run9_116710, NM(2211), SITE(191778)), NM(91), SITE(191779)), TX(16763)}) : (equal(get(run9_116710, NM(500), SITE(191780)), TX(3655)) ? TX(5311) : TX(5312))));
}
// HIGH 178510
Value w21249(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH8_6108);
}
// overall 180506
Value w21558(const Call& c) { (void)c;     Value p_117706 = c[0]; Value s2_117707 = c[1]; 
(void)({ const Value t287294 = p_117706; ({ const Value t287295[] = {Value(0.28), Value(1.06), Value(0.02), TX(1903)}; invoke(t287294, NM(171), SITE(193953), t287295, uint32_t(4)); }); });
Value c2_117708 = (equal(get(s2_117707, NM(896), SITE(193955)), Value(2.0)) ? TX(4219) : (truthy(get(s2_117707, NM(896), SITE(193954))) ? TX(17068) : TX(4143))); Value e_117709 = (equal(get(s2_117707, NM(896), SITE(193957)), Value(2.0)) ? TX(4485) : (truthy(get(s2_117707, NM(896), SITE(193956))) ? TX(1867) : TX(2720)));
(void)({ const Value t287296 = p_117706; ({ const Value t287297[] = {TX(17069), ({ const Value t287298 = p_117706; ({ const Value t287299[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.0), listed({Value(0.0), TX(17070)}), listed({Value(0.4), c2_117708}), listed({Value(1.0), TX(17071)})}; invoke(t287298, NM(127), SITE(193958), t287299, uint32_t(7)); }); })}; invoke(t287296, NM(473), SITE(193959), t287297, uint32_t(2)); }); });
(void)({ const Value t287300 = p_117706; ({ const Value t287301[] = {listed({listed({Value(0.28), Value(1.02)}), listed({Value(0.28), Value(0.44)})}), e_117709, Value(0.01)}; invoke(t287300, NM(117), SITE(193960), t287301, uint32_t(3)); }); });
for (Walk t287302(listed({Value(0.12), Value(0.44)})); t287302.next();) { Value a2_117710 = t287302.now();
(void)({ const Value t287303 = p_117706; ({ const Value t287304[] = {listed({listed({a2_117710, Value(0.94)}), listed({Value((num(a2_117710) - (less(a2_117710, Value(0.2), 0) ? 0.05 : (-0.05)))), Value(0.56)})}), e_117709, Value(0.018)}; invoke(t287303, NM(117), SITE(193961), t287304, uint32_t(3)); }); });
}
if (equal(get(s2_117707, NM(896), SITE(193962)), Value(2.0))) {
(void)({ const Value t287305 = p_117706; ({ const Value t287306[] = {TX(17072), Value(0.19), Value(0.82), Value(0.045), e_117709}; invoke(t287305, NM(174), SITE(193963), t287306, uint32_t(5)); }); });
} else {
if (!truthy(get(s2_117707, NM(896), SITE(193964)))) {
{
(void)({ const Value t287307 = p_117706; ({ const Value t287308[] = {Value(0.32), Value(0.74), Value(0.09), Value(0.07), TX(2644), Value(0.0)}; invoke(t287307, NM(61), SITE(193965), t287308, uint32_t(6)); }); });
(void)({ const Value t287309 = p_117706; ({ const Value t287310[] = {TX(4751), Value(0.365), Value(0.762), Value(0.03), TX(4135)}; invoke(t287309, NM(174), SITE(193966), t287310, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 180965
Value w21599(const Call& c) { (void)c;   const Value c2_117801 = c.fn->held_()[0];  Value p2_117805 = c[0]; 
return ({ const Value t287541 = p2_117805; ({ const Value t287542[] = {Value(0.0), Value(0.0), Value(0.04), Value(0.018), (equal(get(get(c2_117801, NM(103), SITE(194151)), NM(1468), SITE(194152)), TX(4373)) ? TX(17101) : TX(16997)), Value(0.0)}; invoke(t287541, NM(472), SITE(194153), t287542, uint32_t(6)); }); });
}
// function 181464
Value w21683(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118017 = c[0]; 
for (Walk t288202(listed({Value(0.0), Value(0.42)})); t288202.next();) { Value a2_118018 = t288202.now();
{
(void)({ const Value t288203 = p3_118017; ({ const Value t288204[] = {a2_118018, Value((0.62 - (num(a2_118018) * 0.5))), Value(0.33), Value(0.0), TX(1843), Value(0.02)}; invoke(t288203, NM(171), SITE(194583), t288204, uint32_t(6)); }); });
{ double n3_118019 = 0.0;
for (; (n3_118019 < 9.0); (n3_118019 = (n3_118019 + 1.0))) {
(void)({ const Value t288206 = p3_118017; ({ const Value t288207[] = {listed({listed({a2_118018, Value((0.62 - (num(a2_118018) * 0.5)))}), listed({add(a2_118018, Value((std::cos((({ double t288208 = n3_118019; (t288208 * num(G.TAU76_6240)); }) / 9.0)) * 0.33))), Value(({ double t288210 = (0.62 - (num(a2_118018) * 0.5)); (t288210 + (std::sin((({ double t288209 = n3_118019; (t288209 * num(G.TAU76_6240)); }) / 9.0)) * 0.33)); }))})}), TX(17159), Value(0.005)}; invoke(t288206, NM(117), SITE(194584), t288207, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// function 181568
Value w21702(const Call& c) { (void)c;     Value p2_118057 = c[0]; 
return ({ const Value t288340 = p2_118057; ({ const Value t288341[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(0.0)}), listed({Value(0.012), Value(0.02)})}), TX(4761), Value(0.0)}; invoke(t288340, NM(124), SITE(194673), t288341, uint32_t(3)); }); });
}
// function 182426
Value w21801(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_118344 = c.fn->held_()[0]; const Value col_118347 = c.fn->held_()[1]; const Value to2_118345 = c.fn->held_()[2]; const Value y_118346 = c.fn->held_()[3];  Value p_118348 = c[0]; 
double hx7_118349 = (num(({ Value t288959 = get(m3_118344, NM(7), SITE(195025)); add(t288959, Value(({ Value t288958 = ({ Value t288956 = element(get(get(m3_118344, NM(892), SITE(195026)), NM(329), SITE(195027)), 0.0); add(t288956, Value((std::sin(((num(get(get(m3_118344, NM(892), SITE(195028)), NM(245), SITE(195029))) * 0.6) + 0.04)) * 0.52))); }); (num(t288958) * num(({ const Value t288957 = get(m3_118344, NM(152), SITE(195030)); truthy(t288957) ? t288957 : Value(1.0); }))); }))); })) - 0.02); double hy2_118350 = (num(({ double t288962 = ({ double t288961 = (num(({ const Value t288960 = get(m3_118344, NM(893), SITE(195031)); truthy(t288960) ? t288960 : Value(0.9); })) - 0.02); (t288961 + (std::cos(((num(get(get(m3_118344, NM(892), SITE(195032)), NM(245), SITE(195033))) * 0.6) + 0.04)) * 0.52)); }); add(Value(t288962), element(get(get(m3_118344, NM(892), SITE(195034)), NM(329), SITE(195035)), 1.0)); })) - 0.09); Value X_118351 = get(p_118348, NM(7), SITE(195036));
for (Walk t288963(listed({listed({G.INK4_2425, Value(0.028)}), listed({col_118347, Value(0.016)})})); t288963.next();) { const Value t288964 = listOf(t288963.now()); Value c2_118352 = element(t288964, 0.0); Value w_118353 = element(t288964, 1.0);
{
(void)({ const Value t288965 = c2_118352; set(X_118351, NM(289), t288965, SITE(195037)); t288965; });
(void)({ const Value t288968 = ({ const Value t288966 = p_118348; ({ const Value t288967[] = {w_118353}; invoke(t288966, NM(4), SITE(195038), t288967, uint32_t(1)); }); }); set(X_118351, NM(290), t288968, SITE(195039)); t288968; });
(void)({ const Value t288969 = X_118351; invoke(t288969, NM(119), SITE(195040), nullptr, uint32_t(0)); });
(void)({ const Value t288970 = X_118351; ({ const Value t288971[] = {Value(hx7_118349), Value(hy2_118350)}; invoke(t288970, NM(326), SITE(195041), t288971, uint32_t(2)); }); });
(void)({ const Value t288972 = X_118351; ({ const Value t288973[] = {Value((hx7_118349 - 0.1)), Value(0.25), Value((num(get(m3_118344, NM(7), SITE(195042))) - 0.15)), Value(0.02), Value((num(get(m3_118344, NM(7), SITE(195043))) - 0.7)), Value(0.012)}; invoke(t288972, NM(338), SITE(195044), t288973, uint32_t(6)); }); });
(void)({ const Value t288974 = X_118351; ({ const Value t288975[] = {Value((num(get(m3_118344, NM(7), SITE(195045))) - 1.4)), Value(0.0), add(to2_118345, Value(0.5)), Value(0.02), to2_118345, y_118346}; invoke(t288974, NM(338), SITE(195046), t288975, uint32_t(6)); }); });
(void)({ const Value t288976 = X_118351; invoke(t288976, NM(291), SITE(195047), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// nuts 182585
Value w21805(const Call& c) { Globals& G = *now_; (void)c;     Value p_118362 = c[0]; Value x_118363 = c[1]; Value y_118364 = c[2]; Value t_118365 = c[3]; Value t288980 = c[4]; if (t288980.undef()) t288980 = Value(0.054); Value r4_118366 = t288980; Value one11_118367 = c[5]; 
if (truthy(one11_118367)) {
{
if (less(t_118365, Value(0.8), 0)) {
(void)({ const Value t288981 = p_118362; ({ const Value t288982[] = {x_118363, y_118364, Value(0.02), TX(4069), Value(0.8)}; invoke(t288981, NM(171), SITE(195048), t288982, uint32_t(5)); }); });
}
return undefined;
}
}
{ double n3_118368 = 0.0;
for (; (n3_118368 < 5.0); (n3_118368 = (n3_118368 + 1.0))) {
if (less(t_118365, Value(({ double t288984 = (n3_118368 + 1.0); (t288984 * G.NUT_6302); })), 0)) {
{
double a2_118369 = ((({ double t288985 = n3_118368; (t288985 * num(G.TAU78_6299)); }) / 5.0) + 0.3);
(void)({ const Value t288986 = p_118362; ({ const Value t288987[] = {add(x_118363, Value((std::cos(a2_118369) * num(r4_118366)))), add(y_118364, Value((std::sin(a2_118369) * num(r4_118366)))), Value(0.012), TX(4069), Value(0.6)}; invoke(t288986, NM(171), SITE(195049), t288987, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// stream5 182874
Value w21809(const Call& c) { (void)c;     Value x_118376 = c[0]; Value X_118377 = c[1]; Value Y_118378 = c[2]; Value k_118379 = c[3]; Value t_118380 = c[4]; Value high4_118381 = c[5]; 
(void)({ const Value t288994 = TX(225); set(x_118376, NM(325), t288994, SITE(195067)); t288994; });
{ double i_118382 = 0.0;
for (; (i_118382 < 26.0); (i_118382 = (i_118382 + 1.0))) {
{
const Value t288996 = listOf(f380(t_118380, Value(5.0), Value(i_118382), Value(7.0))); Value u_118383 = element(t288996, 0.0); Value r4_118384 = element(t288996, 1.0); double v_118385 = (1.1 + (1.5 * num(({ const Value t288997[] = {Value(1.0)}; call(r4_118384, undefined, t288997, uint32_t(1)); })))); double h4_118386 = (0.1 + (0.5 * num(({ const Value t288998[] = {Value(2.0)}; call(r4_118384, undefined, t288998, uint32_t(1)); })))); double a2_118387 = ((v_118385 * num(u_118383)) * 0.75); double b_118388 = ({ double t288999 = ((h4_118386 * num(u_118383)) * 0.6); (t288999 - (((1.1 * num(u_118383)) * num(u_118383)) * 0.5)); });
if ((b_118388 < (-num(high4_118381)))) {
continue;
}
(void)({ const Value t289000 = glue({TX(348), Value(double(i32((225.0 - (95.0 * num(u_118383)))) | i32(0.0))), TX(1), Value(double(i32((150.0 - (110.0 * num(u_118383)))) | i32(0.0))), TX(1), Value((1.0 - num(u_118383))), TX(22)}); set(x_118376, NM(289), t289000, SITE(195068)); t289000; });
(void)({ const double t289001 = Jmax(1.0, (0.009 * num(k_118379))); set(x_118376, NM(290), Value(t289001), SITE(195069)); t289001; });
(void)({ const Value t289002 = x_118376; invoke(t289002, NM(119), SITE(195070), nullptr, uint32_t(0)); });
(void)({ const Value t289003 = x_118376; ({ const Value t289004[] = {add(X_118377, Value((a2_118387 * num(k_118379)))), Value((num(Y_118378) - (b_118388 * num(k_118379))))}; invoke(t289003, NM(326), SITE(195071), t289004, uint32_t(2)); }); });
(void)({ const Value t289005 = x_118376; ({ const Value t289006[] = {add(X_118377, Value(((a2_118387 + (0.09 * v_118385)) * num(k_118379)))), Value((num(Y_118378) - ((b_118388 + ((h4_118386 - (1.8 * num(u_118383))) * 0.05)) * num(k_118379))))}; invoke(t289005, NM(276), SITE(195072), t289006, uint32_t(2)); }); });
(void)({ const Value t289007 = x_118376; invoke(t289007, NM(291), SITE(195073), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 183569
Value w21919(const Call& c) { (void)c;     Value c2_118672 = c[0]; 
return get(get(c2_118672, NM(678), SITE(195604)), NM(1146), SITE(195605));
}
// function 183618
Value w21931(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118709 = c[0]; 
Value w_118710 = ({ const Value t289756[] = {TX(3161), get(get(c2_118709, NM(892), SITE(195667)), NM(690), SITE(195668))}; construct(G.Way2_6083, t289756, uint32_t(2)); });
(void)({ const Value t289763 = ({ const Value t289761 = ({ const Value t289759 = ({ const Value t289757 = w_118710; ({ const Value t289758[] = {Value((-1.0))}; invoke(t289757, NM(169), SITE(195669), t289758, uint32_t(1)); }); }); ({ const Value t289760[] = {TX(1187), Value(5.4), made(SHAPE(182), {TX(636)})}; invoke(t289759, NM(1140), SITE(195670), t289760, uint32_t(3)); }); }); ({ const Value t289762[] = {TX(1380), Value(2.0), made(SHAPE(185), {TX(4621), TX(881)})}; invoke(t289761, NM(1140), SITE(195671), t289762, uint32_t(3)); }); }); invoke(t289763, NM(101), SITE(195672), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_118710, NM(174), SITE(195673)), listed({listed({Value(1.4), TX(3161), TX(17290)})}), Value(array()), Value(function(w21932, "at", 1, {w_118710}, 2))});
}
// function 183658
Value w21954(const Call& c) { (void)c;      
return Value(1.0);
}
// hear 184590
Value w22061(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_119041 = c[0]; 
(void)({ const Value t290937 = dt_119041; set(self, NM(4442), t290937, SITE(196797)); t290937; });
Value h4_119042 = get(self, NM(2428), SITE(196798)); Value cues_119043 = Value(function(w22062, "cues", 4, {dt_119041, h4_119042, self}, 2)); Value r4_119044 = get(self, NM(563), SITE(196799)); Value s2_119045 = get(self, NM(2356), SITE(196800));
if (truthy(r4_119044)) {
(void)({ const Value t290938[] = {r4_119044, Value(function(w22065, "", 0, {r4_119044, self}, 2)), get(r4_119044, NM(123), SITE(196801)), get(r4_119044, NM(428), SITE(196802))}; call(cues_119043, undefined, t290938, uint32_t(4)); });
} else {
if (truthy(s2_119045)) {
(void)({ const Value t290939[] = {s2_119045, Value(function(w22066, "", 0, {s2_119045, self}, 2)), Value(0.0), get(s2_119045, NM(85), SITE(196803))}; call(cues_119043, undefined, t290939, uint32_t(4)); });
}
}
if (truthy(({ const bool t290940 = equal(get(self, NM(647), SITE(196804)), TX(3159)); !t290940 ? Value(t290940) : get(self, NM(76), SITE(196805)); }))) {
(void)({ Value t290942; t290942 = ({ const Value t290943 = h4_119042; const Value t290944 = get(t290943, NM(737), SITE(196806)); if (t290944.none()) goto L290941; ({ const Value t290945[] = {TX(4497), ({ const bool t290947 = !!truthy(get(self, NM(2584), SITE(196807))); !t290947 ? Value(t290947) : ({ const Value t290946[] = {get(self, NM(174), SITE(196808)), get(self, NM(76), SITE(196809))}; call(G.pumping_6055, undefined, t290946, uint32_t(2)); }); }), ({ const Value t290948 = self; ({ const Value t290949[] = {(truthy(({ Value t290955; t290955 = get(({ const Value t290956 = get(self, NM(142), SITE(196818)); if (t290956.none()) goto L290954; get(t290956, NM(81), SITE(196819)); }), NM(4443), SITE(196820)); L290954: t290955; })) ? ({ const Value t290950[] = {Value(({ Value t290953 = ({ const Value t290951 = get(self, NM(806), SITE(196810)); ({ const Value t290952[] = {add(get(get(get(get(self, NM(142), SITE(196811)), NM(81), SITE(196812)), NM(4443), SITE(196813)), NM(7), SITE(196814)), Value(0.3))}; invoke(t290951, NM(481), SITE(196815), t290952, uint32_t(1)); }); }); (num(t290953) / num(get(get(self, NM(806), SITE(196816)), NM(4), SITE(196817)))); }))}; call(G.clamp56_6365, undefined, t290950, uint32_t(1)); }) : Value(0.8))}; invoke(t290948, NM(2237), SITE(196821), t290949, uint32_t(1)); }); })}; call(t290944, t290943, t290945, uint32_t(3)); }); }); L290941: t290942; });
} else {
(void)({ Value t290958; t290958 = ({ const Value t290959 = h4_119042; const Value t290960 = get(t290959, NM(737), SITE(196822)); if (t290960.none()) goto L290957; ({ const Value t290961[] = {TX(4497), null}; call(t290960, t290959, t290961, uint32_t(2)); }); }); L290957: t290958; });
}
(void)({ Value t290963; t290963 = ({ const Value t290964 = h4_119042; const Value t290965 = get(t290964, NM(1315), SITE(196823)); if (t290965.none()) goto L290962; ({ const Value t290966[] = {({ const Value t290967 = listed({r4_119044, s2_119045}); ({ const Value t290968[] = {global(NM(332), SITE(196824))}; invoke(t290967, NM(70), SITE(196825), t290968, uint32_t(1)); }); })}; call(t290965, t290964, t290966, uint32_t(1)); }); }); L290962: t290963; });
(void)({ const double t290969 = 0.0; set(self, NM(4442), Value(t290969), SITE(196826)); t290969; });
return undefined;
}
// ctx 184612
Value w22068(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return made(SHAPE(3027), {get(self, NM(142), SITE(196847)), get(self, NM(678), SITE(196848)), get(get(self, NM(296), SITE(196849)), NM(126), SITE(196850)), ({ const Value t291000 = get(get(self, NM(779), SITE(196851)), NM(1232), SITE(196852)); truthy(t291000) ? t291000 : Value(0.0); }), get(get(self, NM(296), SITE(196853)), NM(1128), SITE(196854))});
}
// see 184685
Value w22086(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_119086 = c[0]; Value t291136 = c[1]; if (t291136.undef()) t291136 = Value(7.0); Value s2_119087 = t291136; 
Value V5_119088 = get(self, NM(806), SITE(196998)); Value z_119089 = ({ const Value t291137[] = {Value(({ double t291140 = ({ double t291138 = (num(get(V5_119088, NM(4), SITE(196999))) * 0.5); (t291138 / num(get(q2_119086, NM(4), SITE(197000)))); }); Jmin(t291140, ({ double t291139 = (num(get(V5_119088, NM(140), SITE(197001))) * 0.56); (t291139 / num(get(q2_119086, NM(140), SITE(197002)))); })); })), Value(1.35), Value(3.1)}; call(G.clamp56_6365, undefined, t291137, uint32_t(3)); });
(void)({ const Value t291147 = made(SHAPE(3028), {get(q2_119086, NM(80), SITE(197003)), z_119089, ({ const Value t291141[] = {({ Value t291142 = get(q2_119086, NM(7), SITE(197004)); add(t291142, Value((num(get(q2_119086, NM(4), SITE(197005))) / 2.0))); }), Value(((num(get(V5_119088, NM(4), SITE(197006))) / 2.0) / num(z_119089))), Value(({ Value t291143 = get(V5_119088, NM(4), SITE(197007)); (num(t291143) - ((num(get(V5_119088, NM(4), SITE(197008))) / 2.0) / num(z_119089))); }))}; call(G.clamp56_6365, undefined, t291141, uint32_t(3)); }), ({ const Value t291144[] = {({ Value t291145 = get(q2_119086, NM(8), SITE(197009)); add(t291145, Value((num(get(q2_119086, NM(140), SITE(197010))) / 2.0))); }), Value(((num(get(V5_119088, NM(140), SITE(197011))) / 2.0) / num(z_119089))), Value(({ Value t291146 = get(V5_119088, NM(140), SITE(197012)); (num(t291146) - ((num(get(V5_119088, NM(140), SITE(197013))) / 2.0) / num(z_119089))); }))}; call(G.clamp56_6365, undefined, t291144, uint32_t(3)); }), s2_119087}); set(self, NM(428), t291147, SITE(197014)); t291147; });
(void)({ const double t291150 = ({ Value t291149 = ({ Value t291148 = get(q2_119086, NM(7), SITE(197015)); add(t291148, Value((num(get(q2_119086, NM(4), SITE(197016))) / 2.0))); }); (num(t291149) / num(get(V5_119088, NM(4), SITE(197017)))); }); set(self, NM(4444), Value(t291150), SITE(197018)); t291150; });
(void)({ const Value t291151 = self; ({ const Value t291152[] = {get(q2_119086, NM(80), SITE(197019))}; invoke(t291151, NM(2137), SITE(197020), t291152, uint32_t(1)); }); });
return get(q2_119086, NM(80), SITE(197021));
}
// function 185089
Value w22162(const Call& c) { (void)c;   const Value c2_119333 = c.fn->held_()[0];  Value q2_119339 = c[0]; 
return Value(({ Value t291974 = get(q2_119339, NM(532), SITE(197826)); equal(t291974, get(c2_119333, NM(532), SITE(197827))); }));
}
// live 186066
Value w22328(const Call& c) { (void)c;      
return undefined;
}
// function 186255
Value w22344(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119888 = c[0]; 
(void)({ const Value t293249 = p2_119888; ({ const Value t293250[] = {Value(1.1), Value(1.9), Value(0.5), Value(0.07)}; invoke(t293249, NM(239), SITE(198737), t293250, uint32_t(4)); }); });
(void)({ const Value t293251[] = {p2_119888}; call(G.tractor_6458, undefined, t293251, uint32_t(1)); });
return undefined;
}
// show 186828
Value w22428(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120191 = c[0]; 
Value s2_120192 = get(self, NM(446), SITE(199296));
if (equal(get(s2_120192, NM(1145), SITE(199297)), p_120191)) {
return undefined;
}
(void)({ const Value t294097 = (less(get(s2_120192, NM(845), SITE(199300)), Value(0.5), 1) ? get(s2_120192, NM(1145), SITE(199298)) : get(s2_120192, NM(584), SITE(199299))); set(s2_120192, NM(584), t294097, SITE(199301)); t294097; });
(void)({ const Value t294098 = get(self, NM(4465), SITE(199302)); set(s2_120192, NM(4466), t294098, SITE(199303)); t294098; });
(void)({ const Value t294099 = p_120191; set(s2_120192, NM(1145), t294099, SITE(199304)); t294099; });
(void)({ const double t294100 = (truthy(get(self, NM(757), SITE(199305))) ? 1.0 : 0.0); set(s2_120192, NM(845), Value(t294100), SITE(199306)); t294100; });
(void)({ const Value t294101 = null; set(self, NM(4465), t294101, SITE(199307)); t294101; });
return undefined;
}
// wall 187059
Value w22453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t294420 = self; needObject(t294420); Value L5_120290 = get(t294420, NM(207), SITE(199652)); Value w_120291 = get(t294420, NM(4), SITE(199653)); Value pd_120292 = get(t294420, NM(4207), SITE(199654)); double s2_120293 = ({ double t294421 = (1700.0 / (num(w_120291) * num(pd_120292))); Jmin(t294421, num((truthy(get(self, NM(433), SITE(199656))) ? Value(1.0) : get(L5_120290, NM(2), SITE(199655))))); }); Value c2_120294 = ({ const Value t294422 = self; ({ const Value t294423[] = {Value(((num(w_120291) * num(pd_120292)) * s2_120293)), Value(((num(get(L5_120290, NM(807), SITE(199657))) * num(pd_120292)) * s2_120293))}; invoke(t294422, NM(1626), SITE(199658), t294423, uint32_t(2)); }); }); Value x_120295 = ({ const Value t294424 = c2_120294; ({ const Value t294425[] = {TX(20)}; invoke(t294424, NM(43), SITE(199659), t294425, uint32_t(1)); }); }); Value P15_120296 = get(L5_120290, NM(2962), SITE(199660)); Value R6_120297 = ({ const Value t294426[] = {Value(5.0)}; call(G.rng8_6502, undefined, t294426, uint32_t(1)); }); Value r4_120298 = get(L5_120290, NM(647), SITE(199661));
(void)({ const Value t294427 = x_120295; ({ const Value t294428[] = {Value((num(pd_120292) * s2_120293)), Value((num(pd_120292) * s2_120293))}; invoke(t294427, NM(188), SITE(199662), t294428, uint32_t(2)); }); });
(void)({ const Value t294429 = TX(17626); set(x_120295, NM(27), t294429, SITE(199663)); t294429; });
(void)({ const Value t294430 = x_120295; ({ const Value t294431[] = {Value(0.0), Value(0.0), w_120291, get(L5_120290, NM(807), SITE(199664))}; invoke(t294430, NM(46), SITE(199665), t294431, uint32_t(4)); }); });
{ double a2_120308 = 0.0;
for (; less(Value(a2_120308), w_120291, 0); (void)(a2_120308 = ({ double t294432 = a2_120308; (t294432 + (num(r4_120298) * 0.11)); }))) {
{
(void)({ const Value t294434 = TX(17627); set(x_120295, NM(27), t294434, SITE(199666)); t294434; });
(void)({ const Value t294435 = x_120295; ({ const Value t294436[] = {Value(a2_120308), Value(0.0), Value((num(r4_120298) * 0.05)), get(L5_120290, NM(807), SITE(199667))}; invoke(t294435, NM(46), SITE(199668), t294436, uint32_t(4)); }); });
}
} }
{ double i_120309 = 0.0;
for (; ({ double t294438 = i_120309; (t294438 < ((num(w_120291) * num(get(L5_120290, NM(807), SITE(199669)))) / 900.0)); }); (i_120309 = (i_120309 + 1.0))) {
{
(void)({ const Value t294439 = (less(call(R6_120297, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17628) : TX(17629)); set(x_120295, NM(27), t294439, SITE(199670)); t294439; });
(void)({ const Value t294440 = x_120295; ({ const Value t294441[] = {Value((num(call(R6_120297, undefined, nullptr, uint32_t(0))) * num(w_120291))), Value(({ Value t294442 = call(R6_120297, undefined, nullptr, uint32_t(0)); (num(t294442) * num(get(L5_120290, NM(807), SITE(199671)))); })), Value((2.0 + (5.0 * num(call(R6_120297, undefined, nullptr, uint32_t(0)))))), Value(1.2)}; invoke(t294440, NM(46), SITE(199672), t294441, uint32_t(4)); }); });
}
} }
double q2_120299 = (num(r4_120298) * 0.1); Value y02_120300 = ({ Value t294444 = ({ Value t294443 = get(P15_120296, NM(8), SITE(199673)); add(t294443, get(P15_120296, NM(140), SITE(199674))); }); add(t294444, Value((num(r4_120298) * 0.07))); });
(void)({ const Value t294445 = TX(17630); set(x_120295, NM(27), t294445, SITE(199675)); t294445; });
(void)({ const Value t294446 = x_120295; ({ const Value t294447[] = {Value(0.0), y02_120300, w_120291, Value((num(get(L5_120290, NM(807), SITE(199676))) - num(y02_120300)))}; invoke(t294446, NM(46), SITE(199677), t294447, uint32_t(4)); }); });
{ Value y2_120310 = y02_120300; double n3_120311 = 0.0;
for (; ({ Value t294449 = y2_120310; less(t294449, get(L5_120290, NM(807), SITE(199678)), 0); }); (void)(y2_120310 = add(y2_120310, Value(q2_120299))), (n3_120311 = (n3_120311 + 1.0))) {
{ double a2_120312 = (-Jmod((num(w_120291) / 2.0), q2_120299));
for (; less(Value(a2_120312), w_120291, 0); (void)(a2_120312 = (a2_120312 + q2_120299))) {
{
(void)({ const Value t294453 = glue({TX(218), (less(call(R6_120297, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17631) : TX(17632)), TX(1), ({ const Value t294451 = Value((0.12 * num(call(R6_120297, undefined, nullptr, uint32_t(0))))); ({ const Value t294452[] = {Value(3.0)}; invoke(t294451, NM(437), SITE(199679), t294452, uint32_t(1)); }); }), TX(22)}); set(x_120295, NM(27), t294453, SITE(199680)); t294453; });
(void)({ const Value t294454 = x_120295; ({ const Value t294455[] = {Value(a2_120312), y2_120310, Value(q2_120299), Value(q2_120299)}; invoke(t294454, NM(46), SITE(199681), t294455, uint32_t(4)); }); });
(void)({ const Value t294456 = TX(17633); set(x_120295, NM(289), t294456, SITE(199682)); t294456; });
(void)({ const double t294457 = 1.0; set(x_120295, NM(290), Value(t294457), SITE(199683)); t294457; });
(void)({ const Value t294458 = x_120295; ({ const Value t294459[] = {Value(a2_120312), y2_120310, Value(q2_120299), Value(q2_120299)}; invoke(t294458, NM(607), SITE(199684), t294459, uint32_t(4)); }); });
if (!truthy(n3_120311)) {
{
(void)({ const Value t294460 = TX(4449); set(x_120295, NM(27), t294460, SITE(199685)); t294460; });
(void)({ const Value t294461 = x_120295; ({ const Value t294462[] = {Value((a2_120312 + 1.0)), y2_120310, Value((q2_120299 - 2.0)), Value((num(r4_120298) * 0.022))}; invoke(t294461, NM(46), SITE(199686), t294462, uint32_t(4)); }); });
}
}
}
} }
} }
double f3_120301 = (num(r4_120298) * 0.062); double g_120302 = (num(r4_120298) * 0.045);
(void)({ const Value t294463 = TX(17136); set(x_120295, NM(27), t294463, SITE(199687)); t294463; });
(void)({ const Value t294464 = x_120295; ({ const Value t294465[] = {Value((((num(get(P15_120296, NM(7), SITE(199688))) - f3_120301) - g_120302) + 3.0)), Value((((num(get(P15_120296, NM(8), SITE(199689))) - f3_120301) - g_120302) + 4.0)), add(get(P15_120296, NM(4), SITE(199690)), Value((2.0 * (f3_120301 + g_120302)))), add(get(P15_120296, NM(140), SITE(199691)), Value((2.0 * (f3_120301 + g_120302))))}; invoke(t294464, NM(46), SITE(199692), t294465, uint32_t(4)); }); });
(void)({ double t294466 = ((num(get(P15_120296, NM(7), SITE(199693))) - f3_120301) - g_120302); double t294467 = ((num(get(P15_120296, NM(8), SITE(199694))) - f3_120301) - g_120302); Value t294468 = add(get(P15_120296, NM(4), SITE(199695)), Value((2.0 * (f3_120301 + g_120302)))); f22454(Value(t294466), Value(t294467), t294468, add(add(add(get(P15_120296, NM(140), SITE(199696)), Value(f3_120301)), Value(g_120302)), Value(g_120302)), TX(17634), x_120295); });
(void)({ double t294469 = (num(get(P15_120296, NM(7), SITE(199697))) - g_120302); double t294470 = (num(get(P15_120296, NM(8), SITE(199698))) - g_120302); Value t294471 = add(get(P15_120296, NM(4), SITE(199699)), Value((2.0 * g_120302))); f22454(Value(t294469), Value(t294470), t294471, add(get(P15_120296, NM(140), SITE(199700)), Value((2.0 * g_120302))), TX(17635), x_120295); });
(void)({ const Value t294472 = TX(17636); set(x_120295, NM(27), t294472, SITE(199701)); t294472; });
(void)({ const Value t294473 = x_120295; ({ const Value t294474[] = {Value((num(get(P15_120296, NM(7), SITE(199702))) - g_120302)), Value((num(get(P15_120296, NM(8), SITE(199703))) - g_120302)), add(get(P15_120296, NM(4), SITE(199704)), Value((2.0 * g_120302))), Value((g_120302 * 0.35))}; invoke(t294473, NM(46), SITE(199705), t294474, uint32_t(4)); }); });
(void)({ Value t294477 = add(({ Value t294475 = get(P15_120296, NM(7), SITE(199706)); add(t294475, get(P15_120296, NM(4), SITE(199707))); }), Value((g_120302 * 0.22))); Value t294478 = ({ Value t294476 = get(P15_120296, NM(8), SITE(199708)); add(t294476, Value((num(get(P15_120296, NM(140), SITE(199709))) * 0.46))); }); f22454(t294477, t294478, Value((g_120302 * 0.5)), Value((num(r4_120298) * 0.05)), TX(17573), x_120295); });
(void)({ const Value t294479 = x_120295; invoke(t294479, NM(119), SITE(199710), nullptr, uint32_t(0)); });
(void)({ const Value t294480 = x_120295; ({ const Value t294481[] = {add(({ Value t294482 = get(P15_120296, NM(7), SITE(199711)); add(t294482, get(P15_120296, NM(4), SITE(199712))); }), Value((g_120302 * 0.3))), ({ Value t294484 = ({ Value t294483 = get(P15_120296, NM(8), SITE(199713)); add(t294483, Value((num(get(P15_120296, NM(140), SITE(199714))) * 0.46))); }); add(t294484, Value((num(r4_120298) * 0.01))); }), Value((g_120302 * 0.34)), Value((num(r4_120298) * 0.13)), Value(2.0)}; invoke(t294480, NM(1634), SITE(199715), t294481, uint32_t(5)); }); });
(void)({ const Value t294485 = TX(432); set(x_120295, NM(27), t294485, SITE(199716)); t294485; });
(void)({ const Value t294486 = x_120295; invoke(t294486, NM(204), SITE(199717), nullptr, uint32_t(0)); });
(void)({ const Value t294487 = x_120295; invoke(t294487, NM(291), SITE(199718), nullptr, uint32_t(0)); });
(void)({ double t294491 = ({ double t294488 = ((num(get(P15_120296, NM(7), SITE(199719))) - f3_120301) - g_120302); (t294488 - (num(r4_120298) * 0.05)); }); Value t294492 = add(({ Value t294489 = get(P15_120296, NM(8), SITE(199720)); add(t294489, get(P15_120296, NM(140), SITE(199721))); }), Value(g_120302)); Value t294493 = ({ Value t294490 = add(get(P15_120296, NM(4), SITE(199722)), Value((2.0 * (f3_120301 + g_120302)))); add(t294490, Value((num(r4_120298) * 0.1))); }); f22454(Value(t294491), t294492, t294493, Value((num(r4_120298) * 0.05)), TX(17637), x_120295); });
(void)({ const Value t294494 = TX(17638); set(x_120295, NM(27), t294494, SITE(199723)); t294494; });
(void)({ const Value t294495 = x_120295; ({ const Value t294496[] = {Value(({ double t294497 = ((num(get(P15_120296, NM(7), SITE(199724))) - f3_120301) - g_120302); (t294497 - (num(r4_120298) * 0.05)); })), ({ Value t294499 = add(({ Value t294498 = get(P15_120296, NM(8), SITE(199725)); add(t294498, get(P15_120296, NM(140), SITE(199726))); }), Value(g_120302)); add(t294499, Value((num(r4_120298) * 0.05))); }), ({ Value t294500 = add(get(P15_120296, NM(4), SITE(199727)), Value((2.0 * (f3_120301 + g_120302)))); add(t294500, Value((num(r4_120298) * 0.1))); }), Value((num(r4_120298) * 0.02))}; invoke(t294495, NM(46), SITE(199728), t294496, uint32_t(4)); }); });
Value m3_120304 = ({ const Value t294501 = self; ({ const Value t294502[] = {Value((num(w_120291) / 4.0)), Value((num(get(L5_120290, NM(807), SITE(199729))) / 4.0))}; invoke(t294501, NM(1626), SITE(199730), t294502, uint32_t(2)); }); }); Value y_120305 = ({ const Value t294503 = m3_120304; ({ const Value t294504[] = {TX(20)}; invoke(t294503, NM(43), SITE(199731), t294504, uint32_t(1)); }); });
(void)({ const Value t294505 = y_120305; ({ const Value t294506[] = {Value(0.25), Value(0.25)}; invoke(t294505, NM(188), SITE(199732), t294506, uint32_t(2)); }); });
(void)({ const Value t294507 = TX(17639); set(y_120305, NM(27), t294507, SITE(199733)); t294507; });
(void)({ const Value t294508 = y_120305; ({ const Value t294509[] = {Value(0.0), Value(0.0), w_120291, get(L5_120290, NM(807), SITE(199734))}; invoke(t294508, NM(46), SITE(199735), t294509, uint32_t(4)); }); });
(void)({ const Value t294510 = TX(751); set(y_120305, NM(468), t294510, SITE(199736)); t294510; });
Value lx2_120306 = get(get(L5_120290, NM(133), SITE(199737)), NM(7), SITE(199738)); double D11_120307 = Jmax(num(w_120291), num(get(L5_120290, NM(807), SITE(199739))));
(void)({ Value t294511 = add(get(L5_120290, NM(807), SITE(199740)), Value((D11_120307 * 0.04))); f2046(y_120305, lx2_120306, t294511, Value((D11_120307 * 0.62)), Value((D11_120307 * 0.52)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.62)); });
(void)({ Value t294513 = ({ Value t294512 = get(get(L5_120290, NM(133), SITE(199741)), NM(8), SITE(199742)); add(t294512, get(get(L5_120290, NM(133), SITE(199743)), NM(61), SITE(199744))); }); f2046(y_120305, lx2_120306, t294513, Value((D11_120307 * 0.3)), Value((D11_120307 * 0.34)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.3)); });
(void)({ Value t294516 = ({ Value t294514 = get(get(L5_120290, NM(438), SITE(199745)), NM(7), SITE(199746)); add(t294514, Value((num(get(get(L5_120290, NM(438), SITE(199747)), NM(4), SITE(199748))) / 2.0))); }); Value t294517 = ({ Value t294515 = get(get(L5_120290, NM(438), SITE(199749)), NM(8), SITE(199750)); add(t294515, Value((num(get(get(L5_120290, NM(438), SITE(199751)), NM(4), SITE(199752))) * 0.7))); }); double t294518 = (num(get(get(L5_120290, NM(438), SITE(199753)), NM(4), SITE(199754))) * 1.3); double t294519 = (num(get(get(L5_120290, NM(438), SITE(199755)), NM(4), SITE(199756))) * 1.5); f2046(y_120305, t294516, t294517, Value(t294518), Value(t294519), listed({Value(255.0), Value(214.0), Value(156.0)}), Value(0.3)); });
(void)({ const Value t294520 = TX(2070); set(x_120295, NM(468), t294520, SITE(199757)); t294520; });
(void)({ const Value t294521 = x_120295; ({ const Value t294522[] = {m3_120304, Value(1.0), Value(1.0), Value((num(get(m3_120304, NM(29), SITE(199758))) - 2.0)), Value((num(get(m3_120304, NM(42), SITE(199759))) - 2.0)), Value(0.0), Value(0.0), w_120291, get(L5_120290, NM(807), SITE(199760))}; invoke(t294521, NM(47), SITE(199761), t294522, uint32_t(9)); }); });
(void)({ const Value t294523 = TX(493); set(x_120295, NM(468), t294523, SITE(199762)); t294523; });
(void)({ const Value t294524 = x_120295; ({ const Value t294525[] = {get(P15_120296, NM(7), SITE(199763)), get(P15_120296, NM(8), SITE(199764)), get(P15_120296, NM(4), SITE(199765)), get(P15_120296, NM(140), SITE(199766))}; invoke(t294524, NM(1928), SITE(199767), t294525, uint32_t(4)); }); });
return made(SHAPE(1035), {c2_120294});
}
// function 187381
Value w22474(const Call& c) { Globals& G = *now_; (void)c;   Box* i_120494 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double a2_120496 = num(c.fn->held_()[1]); const double b_120497 = num(c.fn->held_()[2]);  Value v_120500 = c[0]; 
Value e_120501 = ({ double t294977 = (1.1 + (num(v_120500) * 6.9)); add(Value(t294977), ({ const Value t294976[] = {Value(2.0), i_120494->v}; call(G.hash_268, undefined, t294976, uint32_t(2)); })); });
return listed({Value((a2_120496 + (std::cos(num(e_120501)) * ({ double t294979 = (0.088 + (0.008 * num(({ const Value t294978[] = {Value(3.0), i_120494->v}; call(G.hash_268, undefined, t294978, uint32_t(2)); })))); (t294979 - (0.01 * num(v_120500))); })))), Value(({ double t294982 = (b_120497 + (std::sin(num(e_120501)) * ({ double t294981 = (0.078 + (0.01 * num(({ const Value t294980[] = {Value(4.0), i_120494->v}; call(G.hash_268, undefined, t294980, uint32_t(2)); })))); (t294981 - (0.007 * num(v_120500))); }))); (t294982 + (0.008 * (num(v_120500) - 0.5))); }))});
}
// spot 187438
Value w22479(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_120522 = c[0]; Value u_120523 = c[1]; Value v_120524 = c[2]; Value z_120525 = c[3]; 
const Value t295052 = self; needObject(t295052); Value L5_120526 = get(t295052, NM(207), SITE(200240)); Value k_120527 = get(L5_120526, NM(152), SITE(200241)); Value cx_120528 = element(get(L5_120526, NM(331), SITE(200242)), n3_120522); double sh4_120529 = ({ double t295056 = ({ double t295055 = ({ double t295053 = G.F5_6499; (t295053 * ((num(get(self, NM(4), SITE(200243))) / 2.0) - num(cx_120528))); }); (t295055 / Jmax(60.0, ({ Value t295054 = get(L5_120526, NM(330), SITE(200244)); (num(t295054) - num(get(L5_120526, NM(2706), SITE(200245)))); }))); }); (t295056 * num(get(L5_120526, NM(245), SITE(200246)))); });
return listed({add(cx_120528, Value((num(k_120527) * num(add(u_120523, Value((sh4_120529 * num(v_120524)))))))), Value(({ double t295059 = ({ Value t295057 = get(L5_120526, NM(330), SITE(200247)); (num(t295057) - ((num(k_120527) * G.F5_6499) * num(v_120524))); }); (t295059 - ({ double t295058 = (num(z_120525) * num(k_120527)); (t295058 * G.UP2_6500); })); }))});
}
// live 188705
Value w22667(const Call& c) { Globals& G = *now_; (void)c;   const double T6_121291 = num(c.fn->held_()[0]); const double C7_121293 = num(c.fn->held_()[1]); const Value q2_121289 = c.fn->held_()[2]; const bool big4_121290 = truthy(c.fn->held_()[3]); const double V5_121292 = num(c.fn->held_()[4]);  Value p_121300 = c[0]; Value t_121301 = c[1]; 
for (Walk t296846(listed({listed({Value(1.6), Value(1.0), Value(10.0), Value(0.36)}), listed({Value(5.9), Value((-1.0)), Value(9.0), Value(0.4)})})); t296846.next();) { const Value t296847 = listOf(t296846.now()); Value a2_121303 = element(t296847, 0.0); Value b_121304 = element(t296847, 1.0); Value i_121305 = element(t296847, 2.0); Value y_121306 = element(t296847, 3.0);
{
double u_121307 = ((num(t_121301) - num(a2_121303)) / 1.5);
if (((u_121307 > 0.0) && (u_121307 < 1.0))) {
(void)({ const Value t296848 = p_121300; ({ const Value t296849[] = {i_121305, (less(b_121304, Value(0.0), 1) ? ({ const Value t296850[] = {Value((-3.0)), Value(14.0), Value(u_121307)}; call(G.mix37_6569, undefined, t296850, uint32_t(3)); }) : ({ const Value t296851[] = {Value(14.0), Value((-3.0)), Value(u_121307)}; call(G.mix37_6569, undefined, t296851, uint32_t(3)); })), y_121306, Value(0.9), made(SHAPE(3085), {Value(1.0), b_121304, Value(1.0), Value((num(t_121301) * 40.0)), Value(1.0)})}; invoke(t296848, NM(1146), SITE(201342), t296849, uint32_t(5)); }); });
}
}
}
(void)({ const Value t296852 = p_121300; ({ const Value t296853[] = {Value(T6_121291), Value(2.4), Value(0.5), Value(0.07)}; invoke(t296852, NM(239), SITE(201343), t296853, uint32_t(4)); }); });
double lean6_121302 = 0.03;
(void)({ const Value t296854 = p_121300; ({ const Value t296855[] = {Value((T6_121291 + 0.3)), Value(0.3), Value(function(w22668, "", 1, {Value(C7_121293), q2_121289}, 2)), Value((-lean6_121302))}; invoke(t296854, NM(638), SITE(201344), t296855, uint32_t(4)); }); });
(void)({ const Value t296856 = p_121300; ({ const Value t296857[] = {Value((T6_121291 + 0.1)), Value(0.0), Value(function(w22669, "", 1, {}, 2))}; invoke(t296856, NM(638), SITE(201345), t296857, uint32_t(3)); }); });
if (big4_121290) {
(void)({ const Value t296858[] = {p_121300, get(q2_121289, NM(2938), SITE(201346)), Value((V5_121292 + (num(({ const Value t296859[] = {get(q2_121289, NM(2938), SITE(201347))}; call(G.long3_6579, undefined, t296859, uint32_t(1)); })) / 2.0))), Value(1.0)}; call(G.auto_6581, undefined, t296858, uint32_t(4)); });
} else {
{
(void)({ const Value t296860 = p_121300; ({ const Value t296861[] = {Value((V5_121292 + 2.4)), Value(2.6), Value(0.5), Value(0.07)}; invoke(t296860, NM(239), SITE(201348), t296861, uint32_t(4)); }); });
(void)({ const Value t296862 = p_121300; ({ const Value t296863[] = {glue({TX(89), Value(V5_121292), TX(17902), Value((V5_121292 + 5.0)), TX(17903), Value((V5_121292 + 0.12)), TX(393), Value(V5_121292), TX(17904), Value(V5_121292), TX(17905)}), ({ const Value t296864 = p_121300; ({ const Value t296865[] = {Value(0.0), Value(0.4), Value(0.0), Value(2.2), listed({Value(0.0), TX(17906)}), listed({Value(0.6), TX(17160)}), listed({Value(1.0), TX(17866)})}; invoke(t296864, NM(127), SITE(201349), t296865, uint32_t(7)); }); })}; invoke(t296862, NM(473), SITE(201350), t296863, uint32_t(2)); }); });
(void)({ const Value t296866 = p_121300; ({ const Value t296867[] = {Value(V5_121292), Value(0.34), Value(5.0), Value(0.14), TX(5932)}; invoke(t296866, NM(61), SITE(201351), t296867, uint32_t(5)); }); });
(void)({ const Value t296868 = p_121300; ({ const Value t296869[] = {Value((V5_121292 + 0.3)), Value(1.35), Value(1.1), Value(0.5), TX(17907), G.INK21_6567, Value(0.04)}; invoke(t296868, NM(61), SITE(201352), t296869, uint32_t(7)); }); });
(void)({ const Value t296870 = p_121300; ({ const Value t296871[] = {listed({listed({Value((V5_121292 + 1.7)), Value(0.5)}), listed({Value((V5_121292 + 1.7)), Value(2.1)})}), TX(4421), Value(0.015)}; invoke(t296870, NM(117), SITE(201353), t296871, uint32_t(3)); }); });
(void)({ const Value t296872 = p_121300; ({ const Value t296873[] = {Value((V5_121292 - 0.02)), Value(0.72), Value(0.1), Value(0.42), TX(4133)}; invoke(t296872, NM(61), SITE(201354), t296873, uint32_t(5)); }); });
(void)({ const Value t296874 = p_121300; ({ const Value t296875[] = {Value((V5_121292 - 0.02)), Value(1.14), Value(0.1), Value(0.14), TX(6923)}; invoke(t296874, NM(61), SITE(201355), t296875, uint32_t(5)); }); });
(void)({ const Value t296876 = p_121300; ({ const Value t296877[] = {Value((V5_121292 + 1.25)), Value(0.33), Value(0.33), TX(5519)}; invoke(t296876, NM(171), SITE(201356), t296877, uint32_t(4)); }); });
(void)({ const Value t296878 = p_121300; ({ const Value t296879[] = {Value((V5_121292 + 1.25)), Value(0.33), Value(0.18), TX(1903)}; invoke(t296878, NM(171), SITE(201357), t296879, uint32_t(4)); }); });
}
}
(void)({ const Value t296880[] = {p_121300, Value((big4_121290 ? 2.75 : 6.35)), get(q2_121289, NM(80), SITE(201358)), ({ Obj* t296881 = object(5); t296881->put(NM(174), t_121301); t296881->put(NM(361), ((less(t_121301, Value(4.1), 1) && less(t_121301, Value(6.2), 0)) ? TX(1159) : TX(1187))); t296881->put(NM(84), TX(636)); t296881->put(NM(370), Value((-1.0))); copyInto(t296881, ((less(t_121301, Value(4.1), 1) && less(t_121301, Value(6.2), 0)) ? made(SHAPE(3086), {TX(1187), made(SHAPE(3087), {Value(({ double t296884 = (0.3 * num(({ const Value t296882[] = {t_121301, Value(4.1), Value(4.6)}; call(G.st5_6524, undefined, t296882, uint32_t(3)); }))); (t296884 * (1.0 - num(({ const Value t296883[] = {t_121301, Value(5.7), Value(6.2)}; call(G.st5_6524, undefined, t296883, uint32_t(3)); })))); })), Value(({ double t296887 = (0.12 * num(({ const Value t296885[] = {t_121301, Value(4.1), Value(4.6)}; call(G.st5_6524, undefined, t296885, uint32_t(3)); }))); (t296887 * (1.0 - num(({ const Value t296886[] = {t_121301, Value(5.7), Value(6.2)}; call(G.st5_6524, undefined, t296886, uint32_t(3)); })))); }))})}) : Value(0.0))); Value{t296881}; })}; call(G.man2_6577, undefined, t296880, uint32_t(4)); });
(void)({ const Value t296888[] = {p_121300, t_121301, Value(11.0), Value(26.0)}; call(G.splash_6583, undefined, t296888, uint32_t(4)); });
(void)({ const Value t296889[] = {p_121300, t_121301, Value(11.0), Value(2.8), Value(90.0), get(q2_121289, NM(516), SITE(201359))}; call(G.rain_6582, undefined, t296889, uint32_t(6)); });
return undefined;
}
// function 188963
Value w22708(const Call& c) { Globals& G = *now_; (void)c;   const double a2_121398 = num(c.fn->held_()[0]); const Value how_121392 = c.fn->held_()[1]; const Value t_121391 = c.fn->held_()[2];  Value p2_121399 = c[0]; 
return ({ const Value t297154[] = {p2_121399, Value(a2_121398), element(how_121392, 2.0), made(SHAPE(3101), {t_121391, element(how_121392, 3.0), (less(t_121391, Value(3.0), 0) ? TX(509) : ({ const Value t297155 = element(how_121392, 4.0); truthy(t297155) ? t297155 : TX(635); }))})}; call(G.man2_6577, undefined, t297154, uint32_t(4)); });
}
// back 189148
Value w22735(const Call& c) { Globals& G = *now_; (void)c;     Value p_121476 = c[0]; Value w_121477 = c[1]; Value h4_121478 = c[2]; 
return ({ const Value t297340[] = {p_121476, w_121477, h4_121478, made(SHAPE(3103), {listed({listed({Value(3.0), Value(2.6)})})})}; call(G.fore_6593, undefined, t297340, uint32_t(4)); });
}
// function 189522
Value w22801(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121638 = c.fn->held_()[0];  Value x_121642 = c[0]; Value k_121643 = c[1]; 
return ({ double t297840 = (num(k_121643) * 0.84); f1089(x_121642, TX(1435), Value(0.0), Value(0.0), Value(t297840), made(SHAPE(3122), {t_121638, Value((-1.0)), Value(function(w22802, "tint", 1, {}, 2)), Value(3.0), Value(({ double t297839 = (0.5 * num(({ const Value t297837[] = {t_121638, Value(2.2), Value(3.0)}; call(G.st5_6524, undefined, t297837, uint32_t(3)); }))); (t297839 * (1.0 - num(({ const Value t297838[] = {t_121638, Value(5.0), Value(6.0)}; call(G.st5_6524, undefined, t297838, uint32_t(3)); })))); })), Value(1.2)})); });
}
// function 190660
Value w22963(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122165 = c[0]; 
(void)({ const Value t299150 = p2_122165; ({ const Value t299151[] = {Value(0.0), Value(0.0), Value(2.1), Value(0.05), ({ const Value t299152 = p2_122165; ({ const Value t299153[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.05), listed({Value(0.0), TX(18245)}), listed({Value(0.5), TX(18246)}), listed({Value(1.0), TX(18247)})}; invoke(t299152, NM(127), SITE(202403), t299153, uint32_t(7)); }); }), G.INK22_6622, Value(0.002), Value(0.003)}; invoke(t299150, NM(61), SITE(202404), t299151, uint32_t(8)); }); });
{ double i_122166 = 0.0;
for (; (i_122166 < 210.0); (i_122166 = (i_122166 + 1.0))) {
(void)({ const Value t299155 = p2_122165; ({ const Value t299156[] = {listed({listed({Value((i_122166 * 0.01)), Value(0.05)}), listed({Value((i_122166 * 0.01)), Value((truthy(Jmod(i_122166, 10.0)) ? 0.042 : 0.032))})}), TX(5700), Value(0.001)}; invoke(t299155, NM(117), SITE(202405), t299156, uint32_t(3)); }); });
} }
{ double i_122167 = 0.0;
for (; (i_122167 < 83.0); (i_122167 = (i_122167 + 1.0))) {
(void)({ const Value t299158 = p2_122165; ({ const Value t299159[] = {listed({listed({Value((i_122167 * 0.0254)), Value(0.0)}), listed({Value((i_122167 * 0.0254)), Value((truthy(Jmod(i_122167, 12.0)) ? 0.008 : 0.018))})}), TX(4133), Value(0.001)}; invoke(t299158, NM(117), SITE(202406), t299159, uint32_t(3)); }); });
} }
{ double i_122168 = 0.0;
for (; (i_122168 < 20.0); (i_122168 = (i_122168 + 1.0))) {
(void)({ const Value t299161 = p2_122165; ({ const Value t299162[] = {Value(toStr(Value((60.0 + (i_122168 * 10.0))))), Value(((i_122168 * 0.1) + 0.02)), Value(0.02), Value(0.014), TX(5700)}; invoke(t299161, NM(174), SITE(202407), t299162, uint32_t(5)); }); });
} }
(void)({ const Value t299163 = p2_122165; ({ const Value t299164[] = {TX(249), Value(0.73), Value(0.026), Value(0.02), TX(5700)}; invoke(t299163, NM(174), SITE(202408), t299164, uint32_t(5)); }); });
(void)({ const Value t299165 = p2_122165; ({ const Value t299166[] = {TX(2996), Value(1.15), Value(0.004), Value(0.016), TX(4133)}; invoke(t299165, NM(174), SITE(202409), t299166, uint32_t(5)); }); });
return undefined;
}
// live 190783
Value w22984(const Call& c) { (void)c;     Value p_122211 = c[0]; Value t_122212 = c[1]; Value q2_122213 = c[2]; 
(void)({ const Value t299304 = q2_122213; ({ const Value t299305[] = {p_122211, t_122212, TX(2650), Value(2.35), made(SHAPE(636), {TX(637)})}; invoke(t299304, NM(2205), SITE(202466), t299305, uint32_t(5)); }); });
(void)({ const Value t299306 = q2_122213; ({ const Value t299307[] = {p_122211, t_122212, TX(3235), Value(3.05), (equal(get(q2_122213, NM(1137), SITE(202467)), TX(3059)) ? made(SHAPE(3150), {Value((-1.0)), TX(637), Value(1.0), TX(1143)}) : made(SHAPE(3151), {Value((-1.0)), TX(1240), TX(1143), TX(1240), Value(1.0)}))}; invoke(t299306, NM(2205), SITE(202468), t299307, uint32_t(5)); }); });
(void)({ const Value t299308 = q2_122213; ({ const Value t299309[] = {p_122211, t_122212, TX(14972), Value(4.9), made(SHAPE(1574), {Value((-1.0)), TX(1400)})}; invoke(t299308, NM(2205), SITE(202469), t299309, uint32_t(5)); }); });
return undefined;
}
// live 191983
Value w23209(const Call& c) { Globals& G = *now_; (void)c;     Value p_122855 = c[0]; Value t_122856 = c[1]; Value q3_122857 = c[2]; 
bool laugh_122858 = (equal(get(q3_122857, NM(1137), SITE(203244)), TX(3232)) && less(({ const Value t301033[] = {q3_122857, t_122856}; call(G.now4_6672, undefined, t301033, uint32_t(2)); }), Value(1.0), 1));
(void)({ double t301038 = (num(({ const Value t301034[] = {q3_122857, Value(1.25)}; call(G.pit2_6670, undefined, t301034, uint32_t(2)); })) - 0.06); f6778(p_122855, TX(3248), 0.62, Value(t301038), 1.25, made(SHAPE(3210), {t_122856, TX(1379), listed({Value(0.16), Value((-0.46))}), TX(4985), Value(function(w23210, "what", 1, {}, 2)), ({ const Value t301035 = q3_122857; ({ const Value t301036[] = {TX(3248), t_122856}; invoke(t301035, NM(2515), SITE(203245), t301036, uint32_t(2)); }); }), (truthy(({ const Value t301037 = get(q3_122857, NM(1137), SITE(203246)); !truthy(t301037) ? t301037 : Value(!laugh_122858); })) ? TX(3003) : TX(2)), (laugh_122858 ? TX(4958) : TX(4957)), Value(1.0)})); });
(void)({ const Value t301039[] = {p_122855, t_122856, Value(1.0), Value((num(get(q3_122857, NM(552), SITE(203247))) - 0.15)), Value(0.13), Value(1.4)}; call(G.moth_6619, undefined, t301039, uint32_t(6)); });
return undefined;
}
// function 192109
Value w23231(const Call& c) { Globals& G = *now_; (void)c;   const Value u_122928 = c.fn->held_()[0]; const Value v_122929 = c.fn->held_()[1];  Value p2_122930 = c[0]; 
if (less(u_122928, Value(0.0), 1)) {
(void)({ const Value t301229 = p2_122930; ({ const Value t301230[] = {(less(u_122928, Value(0.4), 0) ? listed({listed({Value(0.225), Value(0.165)}), listed({({ const Value t301231[] = {Value(0.225), Value(0.24), Value((num(u_122928) / 0.4))}; call(G.mix38_6624, undefined, t301231, uint32_t(3)); }), ({ const Value t301232[] = {Value(0.165), Value(0.145), Value((num(u_122928) / 0.4))}; call(G.mix38_6624, undefined, t301232, uint32_t(3)); })})}) : listed({listed({Value(0.225), Value(0.165)}), listed({Value(0.24), Value(0.145)}), listed({({ const Value t301233[] = {Value(0.24), Value(0.278), Value(((num(u_122928) - 0.4) / 0.6))}; call(G.mix38_6624, undefined, t301233, uint32_t(3)); }), ({ const Value t301234[] = {Value(0.145), Value(0.2), Value(((num(u_122928) - 0.4) / 0.6))}; call(G.mix38_6624, undefined, t301234, uint32_t(3)); })})})), TX(18336), Value(0.0055)}; invoke(t301229, NM(117), SITE(203336), t301230, uint32_t(3)); }); });
}
(void)({ const Value t301235 = p2_122930; ({ const Value t301236[] = {Value(0.0), Value(0.0), Value((0.3 * num(v_122929))), Value(0.09), Value(function(w23232, "", 1, {}, 2))}; invoke(t301235, NM(121), SITE(203337), t301236, uint32_t(5)); }); });
return undefined;
}
// row 194069
Value w23596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_123934 = c[0]; 
double n3_123935 = (num(({ const Value t304190 = get(self, NM(100), SITE(205787)); ({ const Value t304191[] = {c2_123934}; invoke(t304190, NM(2), SITE(205788), t304191, uint32_t(1)); }); })) - 1.0); Value sure3_123936 = ({ const Value t304195 = get(c2_123934, NM(1140), SITE(205789)); !truthy(t304195) ? t304195 : Value(({ Value t304194 = get(self, NM(527), SITE(205790)); equal(t304194, ({ const Value t304192 = global(NM(2616), SITE(205791)); ({ const Value t304193[] = {get(c2_123934, NM(1140), SITE(205792))}; invoke(t304192, NM(2617), SITE(205793), t304193, uint32_t(1)); }); })); })); }); Value t_123937 = ({ const Value t304197 = listed({({ const Value t304196[] = {c2_123934}; call(G.sum4_6772, undefined, t304196, uint32_t(1)); }), (truthy(get(c2_123934, NM(2188), SITE(205796))) ? glue({get(c2_123934, NM(2188), SITE(205794)), TX(3223), (less(get(c2_123934, NM(2188), SITE(205795)), Value(1.0), 1) ? TX(295) : TX(2))}) : TX(2))}); ({ const Value t304198[] = {global(NM(332), SITE(205797))}; invoke(t304197, NM(70), SITE(205798), t304198, uint32_t(1)); }); });
if (!looseEqual(get(c2_123934, NM(1028), SITE(205799)), null)) {
return glue({TX(18949), ({ const Value t304199 = self; ({ const Value t304200[] = {({ Obj* t304201 = object(2); copyInto(t304201, c2_123934); t304201->put(NM(1028), null); Value{t304201}; })}; invoke(t304199, NM(1502), SITE(205800), t304200, uint32_t(1)); }); }), TX(18950), get(c2_123934, NM(1028), SITE(205801)), TX(18951)});
}
return glue({TX(18952), (truthy(sure3_123936) ? TX(15061) : TX(2)), TX(18953), Value(n3_123935), TX(14238), (truthy(get(c2_123934, NM(442), SITE(205802))) ? TX(2958) : TX(2)), TX(18954), (truthy(sure3_123936) ? TX(18955) : ({ const Value t304202[] = {get(c2_123934, NM(2184), SITE(205803))}; call(G.h3_6769, undefined, t304202, uint32_t(1)); })), TX(17617), (truthy(element(t_123937, 0.0)) ? ({ const Value t304203[] = {element(t_123937, 0.0)}; call(G.h3_6769, undefined, t304203, uint32_t(1)); }) : TX(2)), (truthy(element(t_123937, 1.0)) ? glue({TX(2949), element(t_123937, 1.0), TX(18956)}) : TX(2)), (truthy(get(c2_123934, NM(428), SITE(205804))) ? TX(18957) : TX(2)), TX(17618), (truthy(({ const Value t304206 = get(c2_123934, NM(442), SITE(205807)); truthy(t304206) ? t304206 : get(c2_123934, NM(717), SITE(205808)); })) ? glue({TX(2964), ({ const Value t304204[] = {({ const Value t304205 = get(c2_123934, NM(442), SITE(205805)); truthy(t304205) ? t304205 : get(c2_123934, NM(717), SITE(205806)); })}; call(G.h3_6769, undefined, t304204, uint32_t(1)); }), TX(2965)}) : TX(2)), TX(5149)});
}
// pits 194153
Value w23637(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_124023 = c[0]; 
Value e_124024 = get(get(self, NM(103), SITE(206099)), NM(2255), SITE(206100)); Value out10_124025 = listed({({ const Value t304507 = self; invoke(t304507, NM(2323), SITE(206101), nullptr, uint32_t(0)); }), (truthy(({ const Value t304510 = listed({TX(3307), TX(3306), TX(2896)}); ({ const Value t304511[] = {get(e_124024, NM(1913), SITE(206105))}; invoke(t304510, NM(443), SITE(206106), t304511, uint32_t(1)); }); })) ? ({ const Value t304508 = self; ({ const Value t304509[] = {(equal(get(e_124024, NM(1913), SITE(206103)), TX(3307)) ? TX(225) : (truthy(get(e_124024, NM(2266), SITE(206102))) ? TX(19016) : TX(3021))), Value(object())}; invoke(t304508, NM(4488), SITE(206104), t304509, uint32_t(2)); }); }) : TX(2))}); Value main_124026 = ({ const Value t304516 = ({ const Value t304514 = ({ const Value t304512 = get(v_124023, NM(2186), SITE(206107)); ({ const Value t304513[] = {Value(function(w23638, "", 1, {}, 2))}; invoke(t304512, NM(70), SITE(206108), t304513, uint32_t(1)); }); }); ({ const Value t304515[] = {Value(function(w23639, "", 1, {}, 2))}; invoke(t304514, NM(206), SITE(206109), t304515, uint32_t(1)); }); }); ({ const Value t304517[] = {Value(function(w23640, "", 1, {}, 2))}; invoke(t304516, NM(208), SITE(206110), t304517, uint32_t(1)); }); });
if (truthy(get(v_124023, NM(39), SITE(206111)))) {
(void)({ const Value t304518 = out10_124025; ({ const Value t304519[] = {glue({TX(18693), ({ const Value t304520[] = {get(v_124023, NM(39), SITE(206112))}; call(G.h3_6769, undefined, t304520, uint32_t(1)); }), TX(2804)})}; invoke(t304518, NM(2), SITE(206113), t304519, uint32_t(1)); }); });
}
Value say6_124027 = (truthy(({ const Value t304523 = ({ const Value t304521 = listed({TX(3307), TX(3306), TX(2896)}); ({ const Value t304522[] = {get(e_124024, NM(1913), SITE(206116))}; invoke(t304521, NM(443), SITE(206117), t304522, uint32_t(1)); }); }); truthy(t304523) ? t304523 : get(e_124024, NM(2265), SITE(206118)); })) ? get(e_124024, NM(2265), SITE(206114)) : get(e_124024, NM(2275), SITE(206115)));
if (truthy(({ const Value t304524 = say6_124027; !truthy(t304524) ? t304524 : get(e_124024, NM(2347), SITE(206119)); }))) {
{
(void)({ const Value t304525 = out10_124025; ({ const Value t304526[] = {({ const Value t304527 = self; ({ const Value t304528[] = {get(e_124024, NM(2347), SITE(206120)), say6_124027}; invoke(t304527, NM(69), SITE(206121), t304528, uint32_t(2)); }); })}; invoke(t304525, NM(2), SITE(206122), t304526, uint32_t(1)); }); });
(void)({ Value t304530; t304530 = ({ const Value t304531 = get(get(self, NM(3876), SITE(206123)), NM(2398), SITE(206124)); if (t304531.none()) goto L304529; ({ const Value t304532[] = {TX(11921), get(e_124024, NM(2347), SITE(206125)), say6_124027}; invoke(t304531, NM(423), SITE(206126), t304532, uint32_t(3)); }); }); L304529: t304530; });
}
}
(void)({ const Value t304533 = out10_124025; ({ const Value t304534[] = {({ const Value t304535 = self; ({ const Value t304536[] = {({ const Value t304537 = get(v_124023, NM(1998), SITE(206127)); ({ const Value t304538[] = {Value(function(w23641, "", 1, {}, 2))}; invoke(t304537, NM(70), SITE(206128), t304538, uint32_t(1)); }); })}; invoke(t304535, NM(1998), SITE(206129), t304536, uint32_t(1)); }); })}; invoke(t304533, NM(2), SITE(206130), t304534, uint32_t(1)); }); });
if (truthy(({ const Value t304539 = listed({TX(3307), TX(3306), TX(2896)}); ({ const Value t304540[] = {get(e_124024, NM(1913), SITE(206131))}; invoke(t304539, NM(443), SITE(206132), t304540, uint32_t(1)); }); }))) {
{
Value l_124034 = get(element(get(v_124023, NM(2186), SITE(206133)), 0.0), NM(2183), SITE(206134)); Value m3_124035 = ({ const Value t304543 = ({ const Value t304541 = l_124034; ({ const Value t304542[] = {Value(function(w23642, "", 1, {}, 2))}; invoke(t304541, NM(208), SITE(206135), t304542, uint32_t(1)); }); }); truthy(t304543) ? t304543 : element(l_124034, 0.0); }); Value o_124036 = ({ const Value t304544 = l_124034; ({ const Value t304545[] = {Value(function(w23643, "", 1, {m3_124035}, 2))}; invoke(t304544, NM(70), SITE(206136), t304545, uint32_t(1)); }); });
return made(SHAPE(3233), {get(v_124023, NM(107), SITE(206137)), get(e_124024, NM(91), SITE(206138)), ({ const Value t304546 = out10_124025; ({ const Value t304547[] = {TX(2)}; invoke(t304546, NM(17), SITE(206139), t304547, uint32_t(1)); }); }), ({ Value t304556 = ({ const Value t304550 = ({ const Value t304548 = o_124036; ({ const Value t304549[] = {Value(function(w23644, "", 1, {self}, 2))}; invoke(t304548, NM(16), SITE(206140), t304549, uint32_t(1)); }); }); ({ const Value t304551[] = {TX(2)}; invoke(t304550, NM(17), SITE(206141), t304551, uint32_t(1)); }); }); add(t304556, ({ const Value t304552 = self; ({ const Value t304553[] = {m3_124035, ((equal(element(get(m3_124035, NM(1140), SITE(206143)), 0.0), TX(3336)) && !truthy(({ const Value t304554 = regex(TX(1), ""); ({ const Value t304555[] = {get(m3_124035, NM(717), SITE(206144))}; invoke(t304554, NM(72), SITE(206145), t304555, uint32_t(1)); }); }))) ? TX(2) : get(m3_124035, NM(717), SITE(206142)))}; invoke(t304552, NM(2191), SITE(206146), t304553, uint32_t(2)); }); })); })});
}
}
Value foot8_124028 = TX(2);
Value home2_124029 = ({ const Value t304559 = ({ const Value t304557 = get(v_124023, NM(2186), SITE(206147)); ({ const Value t304558[] = {Value(function(w23645, "", 1, {}, 2))}; invoke(t304557, NM(206), SITE(206148), t304558, uint32_t(1)); }); }); ({ const Value t304560[] = {Value(function(w23646, "", 1, {}, 2))}; invoke(t304559, NM(208), SITE(206149), t304560, uint32_t(1)); }); });
for (Walk t304561(get(v_124023, NM(2186), SITE(206150))); t304561.next();) { Value g_124042 = t304561.now();
{
if (truthy(get(g_124042, NM(2306), SITE(206151)))) {
{
(void)({ const Value t304563 = self; Value t304562 = get(t304563, NM(2306), SITE(206152)); if (t304562.none()) { t304562 = ({ const Value t304567 = get(({ const Value t304566 = ({ const Value t304564 = get(g_124042, NM(2183), SITE(206154)); ({ const Value t304565[] = {Value(function(w23647, "", 1, {}, 2))}; invoke(t304564, NM(208), SITE(206155), t304565, uint32_t(1)); }); }); truthy(t304566) ? t304566 : Value(object()); }), NM(2306), SITE(206156)); !t304567.none() ? t304567 : get(get(g_124042, NM(2306), SITE(206157)), NM(114), SITE(206158)); }); set(t304563, NM(2306), t304562, SITE(206153)); } t304562; });
Value q2_124044 = get(self, NM(2306), SITE(206159)); Value near14_124045 = ({ const Value t304568 = get(g_124042, NM(2183), SITE(206160)); ({ const Value t304569[] = {Value(function(w23648, "", 2, {q2_124044}, 2))}; invoke(t304568, NM(132), SITE(206161), t304569, uint32_t(1)); }); });
(void)({ const Value t304570 = out10_124025; ({ const Value t304571[] = {glue({TX(19017), get(g_124042, NM(220), SITE(206162)), TX(18982), ({ const Value t304572[] = {get(g_124042, NM(39), SITE(206163))}; call(G.h3_6769, undefined, t304572, uint32_t(1)); }), TX(19018), ({ const Value t304573 = q2_124044; ({ const Value t304574[] = {Value(2.0)}; invoke(t304573, NM(437), SITE(206164), t304574, uint32_t(1)); }); }), TX(19019), ({ const Value t304577 = ({ const Value t304575 = get(g_124042, NM(2183), SITE(206165)); ({ const Value t304576[] = {Value(function(w23649, "", 1, {q2_124044}, 2))}; invoke(t304575, NM(16), SITE(206166), t304576, uint32_t(1)); }); }); ({ const Value t304578[] = {TX(2)}; invoke(t304577, NM(17), SITE(206167), t304578, uint32_t(1)); }); }), TX(18677), ({ const Value t304579[] = {get(near14_124045, NM(717), SITE(206168))}; call(G.h3_6769, undefined, t304579, uint32_t(1)); }), TX(18680)})}; invoke(t304570, NM(2), SITE(206169), t304571, uint32_t(1)); }); });
(void)(foot8_124028 = glue({TX(19020), (truthy(main_124026) ? TX(19021) : TX(5093)), TX(19022), ({ const Value t304580 = q2_124044; ({ const Value t304581[] = {Value(2.0)}; invoke(t304580, NM(437), SITE(206170), t304581, uint32_t(1)); }); }), TX(16128), get(g_124042, NM(220), SITE(206171)), TX(14231), (truthy(main_124026) ? ({ const Value t304582 = self; ({ const Value t304583[] = {main_124026, TX(19023)}; invoke(t304582, NM(2191), SITE(206172), t304583, uint32_t(2)); }); }) : TX(2))}));
continue;
}
}
if (!looseEqual(get(g_124042, NM(532), SITE(206173)), null)) {
{
(void)({ const Value t304584 = out10_124025; ({ const Value t304585[] = {glue({TX(19024), ({ const Value t304586[] = {g_124042}; call(G.pic3_6762, undefined, t304586, uint32_t(1)); }), TX(19025), ({ const Value t304587[] = {get(g_124042, NM(107), SITE(206174))}; call(G.h3_6769, undefined, t304587, uint32_t(1)); }), TX(18982), ({ const Value t304588[] = {get(g_124042, NM(39), SITE(206175))}; call(G.h3_6769, undefined, t304588, uint32_t(1)); }), TX(18680)})}; invoke(t304584, NM(2), SITE(206176), t304585, uint32_t(1)); }); });
continue;
}
}
Value l_124043 = ({ const Value t304589 = get(g_124042, NM(2183), SITE(206177)); ({ const Value t304590[] = {Value(function(w23650, "", 1, {main_124026, home2_124029}, 2))}; invoke(t304589, NM(70), SITE(206178), t304590, uint32_t(1)); }); });
if (truthy(get(g_124042, NM(2359), SITE(206179)))) {
{
(void)({ const Value t304591 = out10_124025; ({ const Value t304592[] = {({ const Value t304593 = self; ({ const Value t304594[] = {TX(3010), TX(19026), TX(2), TX(2), Value(function(w23651, "", 0, {l_124043, self}, 2))}; invoke(t304593, NM(4510), SITE(206180), t304594, uint32_t(5)); }); })}; invoke(t304591, NM(2), SITE(206181), t304592, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t304600 = get(g_124042, NM(107), SITE(206182)); !truthy(t304600) ? t304600 : ({ const Value t304599 = lengthOf(l_124043, SITE(206183)); truthy(t304599) ? t304599 : ({ const Value t304598 = ({ const Value t304597 = get(g_124042, NM(39), SITE(206184)); !truthy(t304597) ? t304597 : ({ const Value t304595 = get(g_124042, NM(2183), SITE(206185)); ({ const Value t304596[] = {main_124026}; invoke(t304595, NM(443), SITE(206186), t304596, uint32_t(1)); }); }); }); !truthy(t304598) ? t304598 : Value(less(lengthOf(get(v_124023, NM(2186), SITE(206187)), SITE(206188)), Value(5.0), 0)); }); }); }))) {
(void)({ const Value t304601 = out10_124025; ({ const Value t304602[] = {({ const Value t304603 = self; ({ const Value t304604[] = {g_124042, l_124043}; invoke(t304603, NM(488), SITE(206189), t304604, uint32_t(2)); }); })}; invoke(t304601, NM(2), SITE(206190), t304602, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t304605 = !truthy(foot8_124028); !t304605 ? Value(t304605) : main_124026; }))) {
(void)(foot8_124028 = ({ const Value t304606 = self; ({ const Value t304607[] = {main_124026}; invoke(t304606, NM(2191), SITE(206191), t304607, uint32_t(1)); }); }));
}
return made(SHAPE(3233), {get(v_124023, NM(107), SITE(206192)), ({ const Value t304608[] = {get(self, NM(103), SITE(206193))}; call(G.dayOf3_6001, undefined, t304608, uint32_t(1)); }), ({ Value t304613 = ({ const Value t304609 = out10_124025; ({ const Value t304610[] = {TX(2)}; invoke(t304609, NM(17), SITE(206194), t304610, uint32_t(1)); }); }); add(t304613, (truthy(home2_124029) ? glue({TX(18688), ({ const Value t304611 = self; ({ const Value t304612[] = {home2_124029}; invoke(t304611, NM(1502), SITE(206195), t304612, uint32_t(1)); }); }), TX(2849)}) : TX(2))); }), foot8_124028});
}
// function 194154
Value w23640(const Call& c) { (void)c;     Value c2_124032 = c[0]; 
return get(c2_124032, NM(2191), SITE(206198));
}
// function 194167
Value w23646(const Call& c) { (void)c;     Value c2_124041 = c[0]; 
return Value(equal(({ Value t304620; t304620 = ({ const Value t304621 = get(c2_124041, NM(1140), SITE(206205)); if (t304621.none()) goto L304619; element(t304621, 0.0); }); L304619: t304620; }), TX(3336)));
}
// function 194171
Value w23648(const Call& c) { (void)c;   const Value q2_124044 = c.fn->held_()[0];  Value a2_124047 = c[0]; Value c2_124048 = c[1]; 
return (({ double t304622 = std::fabs((num(get(c2_124048, NM(2306), SITE(206207))) - num(q2_124044))); (t304622 < (std::fabs((num(get(a2_124047, NM(2306), SITE(206208))) - num(q2_124044))) - 1e-9)); }) ? c2_124048 : a2_124047);
}
// function 194206
Value w23660(const Call& c) { Globals& G = *now_; (void)c;   const Value keys4_124076 = c.fn->held_()[0];  Value x_124082 = c[0]; 
return glue({TX(19080), ({ const Value t304698[] = {element(keys4_124076, x_124082)}; call(G.h3_6769, undefined, t304698, uint32_t(1)); }), TX(19081)});
}
// function 194297
Value w23713(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out10_124186 = c.fn->held_()[0]; const Value main_124187 = c.fn->held_()[1]; const Value v_124184 = c.fn->held_()[2];  Value g_124192 = c[0]; Value k_124193 = c[1]; 
if (!looseEqual(get(g_124192, NM(1396), SITE(206654)), null)) {
{
(void)({ const Value t305047 = out10_124186; ({ const Value t305048[] = {glue({(truthy(get(g_124192, NM(107), SITE(206656))) ? glue({TX(19164), ({ const Value t305049[] = {get(g_124192, NM(107), SITE(206655))}; call(G.h3_6769, undefined, t305049, uint32_t(1)); }), TX(2849)}) : TX(2)), TX(19165), ({ const Value t305052 = ({ const Value t305050 = get(g_124192, NM(2183), SITE(206657)); ({ const Value t305051[] = {Value(function(w23714, "", 1, {g_124192, self}, 2))}; invoke(t305050, NM(16), SITE(206658), t305051, uint32_t(1)); }); }); ({ const Value t305053[] = {TX(2)}; invoke(t305052, NM(17), SITE(206659), t305053, uint32_t(1)); }); }), TX(2849)})}; invoke(t305047, NM(2), SITE(206660), t305048, uint32_t(1)); }); });
return undefined;
}
}
Value l_124194 = ({ const Value t305054 = get(g_124192, NM(2183), SITE(206661)); ({ const Value t305055[] = {Value(function(w23715, "", 1, {main_124187}, 2))}; invoke(t305054, NM(70), SITE(206662), t305055, uint32_t(1)); }); });
if (equal(get(g_124192, NM(83), SITE(206663)), TX(2744))) {
{
Value c2_124198 = element(l_124194, 0.0);
(void)({ const Value t305056 = out10_124186; ({ const Value t305057[] = {glue({TX(19166), Value((num(({ const Value t305058 = get(self, NM(100), SITE(206664)); ({ const Value t305059[] = {c2_124198}; invoke(t305058, NM(2), SITE(206665), t305059, uint32_t(1)); }); })) - 1.0)), TX(18645), ({ const Value t305060[] = {get(g_124192, NM(107), SITE(206666))}; call(G.h3_6769, undefined, t305060, uint32_t(1)); }), TX(6835), ({ const Value t305061[] = {g_124192}; call(G.pic3_6762, undefined, t305061, uint32_t(1)); }), TX(17620), ({ const Value t305062[] = {get(g_124192, NM(39), SITE(206667))}; call(G.h3_6769, undefined, t305062, uint32_t(1)); }), TX(66), (truthy(get(g_124192, NM(1070), SITE(206669))) ? ({ const Value t305063[] = {get(g_124192, NM(1070), SITE(206668))}; call(G.bars6_6775, undefined, t305063, uint32_t(1)); }) : TX(2)), TX(5149)})}; invoke(t305056, NM(2), SITE(206670), t305057, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(g_124192, NM(83), SITE(206671)), TX(4932))) {
{
(void)({ const Value t305064 = out10_124186; ({ const Value t305065[] = {glue({TX(19167), ({ const Value t305066[] = {get(g_124192, NM(107), SITE(206672))}; call(G.h3_6769, undefined, t305066, uint32_t(1)); }), TX(19168), ({ const Value t305067[] = {get(g_124192, NM(1146), SITE(206673))}; call(G.h3_6769, undefined, t305067, uint32_t(1)); }), TX(19169), ({ const Value t305068[] = {g_124192}; call(G.pic3_6762, undefined, t305068, uint32_t(1)); }), TX(19170), ({ const Value t305069[] = {get(g_124192, NM(39), SITE(206674))}; call(G.h3_6769, undefined, t305069, uint32_t(1)); }), TX(19041)})}; invoke(t305064, NM(2), SITE(206675), t305065, uint32_t(1)); }); });
return undefined;
}
}
if (truthy(get(g_124192, NM(1991), SITE(206676)))) {
{
Value x_124199 = ({ const Value t305070 = self; ({ const Value t305071[] = {({ Value t305074 = ({ Value t305073 = get(v_124184, NM(2185), SITE(206677)); add(t305073, ({ const Value t305072 = get(v_124184, NM(532), SITE(206678)); !t305072.none() ? t305072 : TX(2); })); }); add(t305074, get(g_124192, NM(107), SITE(206679))); }), get(g_124192, NM(107), SITE(206680)), ({ const Value t305075 = get(g_124192, NM(526), SITE(206681)); truthy(t305075) ? t305075 : TX(2); }), get(g_124192, NM(39), SITE(206682)), Value(function(w23716, "", 0, {l_124194, self}, 2)), Value(true)}; invoke(t305070, NM(4510), SITE(206683), t305071, uint32_t(6)); }); });
if (truthy(({ Value t305077; t305077 = ({ const Value t305079 = ({ Value t305078 = get(v_124184, NM(2186), SITE(206684)); element(t305078, (num(k_124193) - 1.0)); }); if (t305079.none()) goto L305076; get(t305079, NM(1991), SITE(206685)); }); L305076: t305077; }))) {
(void)({ double t305085 = (num(lengthOf(out10_124186, SITE(206688))) - 1.0); ({ const Value t305084 = add(add(({ const Value t305082 = ({ const Value t305080 = out10_124186; ({ const Value t305081[] = {Value((-1.0))}; invoke(t305080, NM(81), SITE(206686), t305081, uint32_t(1)); }); }); ({ const Value t305083[] = {Value(0.0), Value((-6.0))}; invoke(t305082, NM(74), SITE(206687), t305083, uint32_t(2)); }); }), x_124199), TX(2849)); put(out10_124186, Value(t305085), t305084); t305084; }); });
} else {
(void)({ const Value t305086 = out10_124186; ({ const Value t305087[] = {glue({TX(18688), x_124199, TX(2849)})}; invoke(t305086, NM(2), SITE(206689), t305087, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t305089 = ({ const Value t305088 = get(g_124192, NM(39), SITE(206690)); truthy(t305088) ? t305088 : lengthOf(l_124194, SITE(206691)); }); truthy(t305089) ? t305089 : get(g_124192, NM(885), SITE(206692)); }))) {
(void)({ const Value t305090 = out10_124186; ({ const Value t305091[] = {({ const Value t305092 = self; ({ const Value t305093[] = {g_124192, l_124194}; invoke(t305092, NM(488), SITE(206693), t305093, uint32_t(2)); }); })}; invoke(t305090, NM(2), SITE(206694), t305091, uint32_t(1)); }); });
}
}
return undefined;
}
// tuneOf 194525
Value w23750(const Call& c) { Globals& G = *now_; (void)c;     Value i_124259 = c[0]; 
Value f3_124260 = ({ const Value t305264[] = {element(G.cars5_6788, i_124259)}; call(G.freshTune_6817, undefined, t305264, uint32_t(1)); });
if (truthy(get(G.S43_6810, NM(654), SITE(206848)))) {
return (equal(i_124259, get(G.S43_6810, NM(532), SITE(206850))) ? ({ const Value t305265 = G.runs4_7137; ({ const Value t305266[] = {f3_124260}; invoke(t305265, NM(2359), SITE(206849), t305266, uint32_t(1)); }); }) : f3_124260);
}
Value t_124261 = ({ Obj* t305267 = object(2); copyInto(t305267, f3_124260); copyInto(t305267, (truthy(get(get(G.S43_6810, NM(2548), SITE(206855)), NM(2359), SITE(206856))) ? ({ const Value t305268 = G.store4_5170; ({ const Value t305269[] = {add(TX(14257), i_124259), Value(object())}; invoke(t305268, NM(75), SITE(206851), t305269, uint32_t(2)); }); }) : made(SHAPE(2755), {({ const Value t305275 = ({ Value t305271; t305271 = ({ const Value t305274 = ({ const Value t305272 = G.store4_5170; ({ const Value t305273[] = {add(TX(14257), i_124259), Value(object())}; invoke(t305272, NM(75), SITE(206852), t305273, uint32_t(2)); }); }); if (t305274.none()) goto L305270; get(t305274, NM(685), SITE(206853)); }); L305270: t305271; }); !t305275.none() ? t305275 : get(f3_124260, NM(685), SITE(206854)); })}))); Value{t305267}; });
if (!truthy(get(get(G.S43_6810, NM(2548), SITE(206857)), NM(685), SITE(206858)))) {
(void)({ const Value t305276 = get(f3_124260, NM(685), SITE(206859)); set(t_124261, NM(685), t305276, SITE(206860)); t305276; });
}
return t_124261;
}
// mineNow 194552
Value w23755(const Call& c) { Globals& G = *now_; (void)c;      
if (((less(get(G.S43_6810, NM(532), SITE(206887)), Value(0.0), 0) && !truthy(get(G.S43_6810, NM(654), SITE(206888)))) && !truthy(({ const Value t305300 = call(G.built2_6789, undefined, nullptr, uint32_t(0)); ({ const Value t305301[] = {Value(function(w23756, "", 1, {}, 2))}; invoke(t305300, NM(73), SITE(206889), t305301, uint32_t(1)); }); })))) {
(void)({ Value t305304 = G.S43_6810; ({ const double t305303 = Jmax(0.0, num(({ const Value t305302[] = {get(G.S43_6810, NM(532), SITE(206890))}; call(G.bodyOf_127, undefined, t305302, uint32_t(1)); }))); set(t305304, NM(532), Value(t305303), SITE(206891)); t305303; }); });
}
(void)call(G.dress8_6826, undefined, nullptr, uint32_t(0));
return get(G.S43_6810, NM(532), SITE(206892));
}
// burnHow 194632
Value w23758(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t305312 = get(get(G.S43_6810, NM(1146), SITE(206908)), NM(411), SITE(206909)); truthy(t305312) ? t305312 : Value(!truthy(call(G.live2_6907, undefined, nullptr, uint32_t(0)))); })) ? TX(2) : (equal(get(G.S43_6810, NM(532), SITE(206907)), Value(22.0)) ? TX(19177) : (truthy(({ const Value t305309 = listed({Value(3.0), Value(8.0), Value(9.0), Value(10.0), Value(19.0), Value(21.0), Value(25.0), Value(30.0)}); ({ const Value t305310[] = {({ const Value t305311[] = {get(G.S43_6810, NM(532), SITE(206905))}; call(G.bodyOf_127, undefined, t305311, uint32_t(1)); })}; invoke(t305309, NM(443), SITE(206906), t305310, uint32_t(1)); }); })) ? TX(19178) : TX(19179))));
}
// function 196403
Value w23982(const Call& c) { (void)c;   const Value on14_124539 = c.fn->held_()[0];  Value q2_124540 = c[0]; 
return ({ const Value t306677 = ({ const Value t306673 = global(NM(122), SITE(208167)); ({ const Value t306674[] = {q2_124540}; invoke(t306673, NM(773), SITE(208168), t306674, uint32_t(1)); }); }); !truthy(t306677) ? t306677 : ({ const Value t306675 = element(q2_124540, 1.0); ({ const Value t306676[] = {Value(function(w23983, "", 1, {on14_124539}, 2))}; invoke(t306675, NM(73), SITE(208169), t306676, uint32_t(1)); }); }); });
}
// function 196407
Value w23986(const Call& c) { Globals& G = *now_; (void)c;   const Value v_124550 = c.fn->held_()[0];  Value e_124551 = c[0]; 
return ({ const Value t306690[] = {element(e_124551, 0.0), v_124550}; call(G.isOn_7052, undefined, t306690, uint32_t(2)); });
}
// function 196451
Value w24004(const Call& c) { (void)c;     const Value t306830 = listOf(c[0]); Value k_124584 = element(t306830, 0.0); Value n3_124585 = element(t306830, 1.0); 
return listed({k_124584, n3_124585});
}
// race 197292
Value w24170(const Call& c) { Globals& G = *now_; (void)c;     Value run9_124770 = c[0]; Value o_124771 = c[1]; 
return ({ const Value t307860 = G.runs4_7137; ({ const Value t307861[] = {run9_124770, o_124771}; invoke(t307860, NM(654), SITE(209212), t307861, uint32_t(2)); }); });
}
// keepPick 197308
Value w24188(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307904 = G.store4_5170; ({ const Value t307905[] = {TX(5976), G.pick6_7139}; invoke(t307904, NM(76), SITE(209245), t307905, uint32_t(2)); }); });
}
// hold3 197753
Value w24256(const Call& c) { (void)c;     Value down5_124886 = c[0]; Value up6_124887 = c[1]; 
return made(SHAPE(3305), {down5_124886, up6_124887});
}
// function 197798
Value w24283(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togLights_6952, undefined, nullptr, uint32_t(0));
}
void endOf23() {}
extern const Place PLACES23[] = {{(const void*)w67, "loads.js:39 uv"},
{(const void*)f139, "traffic.js:522 fend"},
{(const void*)f237, "carart.js:1320 spline"}, {(const void*)w237, "carart.js:1320 spline"},
{(const void*)f254, "carart.js:1380 edge8"},
{(const void*)f275, "carart.js:1436 moto"},
{(const void*)w405, "mould.js:36 bezierCurveTo"},
{(const void*)f463, "form.js:56 done"},
{(const void*)f465, "water.js:89 chop"},
{(const void*)w491, "germanyview.js:107 function"},
{(const void*)f566, "window.js:9 box11"},
{(const void*)f743, "road.js:190 tops2"}, {(const void*)w743, "road.js:190 tops2"},
{(const void*)w912, "roaddrivers.js:69 function"},
{(const void*)f982, "figure.js:171 go4"},
{(const void*)w1004, "figure.js:207 cone"},
{(const void*)w1061, "figure.js:213 fiddle"},
{(const void*)w1217, "stationroom.js:98 function"},
{(const void*)w1218, "stationroom.js:99 function"},
{(const void*)w1235, "stationkinds.js:146 text"},
{(const void*)w1259, "roadstop.js:36 function"},
{(const void*)w1322, "restplace.js:57 function"},
{(const void*)f1341, "stationlocal.js:42 local"},
{(const void*)w1439, "stationlocal.js:110 function"},
{(const void*)g1516, "stationlocal.js:158 function"}, {(const void*)w1516, "stationlocal.js:158 function"},
{(const void*)w1597, "stationwild.js:33 function"},
{(const void*)w1603, "stationwild.js:39 function"},
{(const void*)w1784, "stationmoonrest.js:30 function"},
{(const void*)f1951, "africabeasts.js:99 tail4"},
{(const void*)f2195, "roadpaint.js:75 done2"},
{(const void*)f2292, "roadview.js:276 sea"},
{(const void*)w2328, "roadview.js:406 function"},
{(const void*)f2355, "roadview.js:465 headland"},
{(const void*)f2501, "roadview.js:740 strip6"},
{(const void*)f2611, "roadview.js:208 tone3"}, {(const void*)w2611, "roadview.js:208 tone3"},
{(const void*)w2619, "roadview.js:218 get"},
{(const void*)f2682, "roadview.js:693 land_2"},
{(const void*)w2716, "roadview.js:916 function"},
{(const void*)w2802, "nevadaview.js:116 function"},
{(const void*)w2885, "nevadaland.js:117 function"},
{(const void*)w2902, "nevadaland.js:139 function"},
{(const void*)f2924, "nevadaland.js:180 suburbWall"},
{(const void*)f2940, "nevadacanyon.js:48 r4"},
{(const void*)f2997, "africahouses.js:31 l"},
{(const void*)f3091, "africamarket.js:90 r4"}, {(const void*)w3091, "africamarket.js:90 r4"},
{(const void*)f3273, "africaplaces.js:115 fronts9"}, {(const void*)w3273, "africaplaces.js:115 fronts9"},
{(const void*)f3285, "floridaview.js:71 done2"},
{(const void*)w3369, "floridaplaces.js:116 function"},
{(const void*)w3482, "mooncity.js:95 function"},
{(const void*)f3570, "mooncity.js:185 crane"},
{(const void*)f3651, "moonsky.js:68 h4"},
{(const void*)w3663, "moonlockview.js:57 tint"},
{(const void*)w3693, "moonlockview.js:121 paint"},
{(const void*)f3808, "japantokyo.js:12 street5"},
{(const void*)f3884, "japantokyo.js:167 parking"},
{(const void*)f4028, "japanroad.js:34 H7"},
{(const void*)f4051, "coarse.js:22 rows5"},
{(const void*)w4112, "bridges.js:46 function"},
{(const void*)f4189, "earth.js:90 beds2"},
{(const void*)w4191, "earth.js:90 function"},
{(const void*)w4271, "stand.js:25 scrub2"},
{(const void*)f4400, "borewall.js:11 wx"},
{(const void*)f4481, "sites.js:335 ww"},
{(const void*)f4523, "alive.js:8 under8"},
{(const void*)f4536, "canyon.js:39 r4"},
{(const void*)f4540, "stakes.js:10 stake"},
{(const void*)f4541, "stakes.js:11 P15"},
{(const void*)w4697, "form3.js:173 function"},
{(const void*)f4736, "houses.js:19 land3"},
{(const void*)f4879, "meet.js:103 paint4"},
{(const void*)w4927, "lines.js:9 line10"},
{(const void*)f5111, "solid.js:55 thin4"},
{(const void*)f5118, "solid.js:61 card5"},
{(const void*)w5164, "solid.js:81 function"},
{(const void*)f5199, "solid.js:100 quad2"},
{(const void*)w5242, "solid.js:145 function"},
{(const void*)w5406, "order.js:13 function"},
{(const void*)w5417, "ground.js:28 function"},
{(const void*)f5484, "board.js:27 gap3"},
{(const void*)f5534, "jpg.js:6 tree4"},
{(const void*)f5543, "heat.js:28 far8"},
{(const void*)w5838, "career.js:425 function"},
{(const void*)f5904, "career.js:744 drawThem"},
{(const void*)f5948, "career.js:877 seasonEnd"},
{(const void*)f6009, "career.js:1064 moveLine"}, {(const void*)w6009, "career.js:1064 moveLine"},
{(const void*)w6100, "shopmarta.js:13 function"},
{(const void*)w6146, "shopunder.js:47 function"},
{(const void*)w6147, "shopunder.js:47 function"},
{(const void*)w6249, "shopdrive.js:38 function"},
{(const void*)w6252, "shopdrive.js:40 function"},
{(const void*)f6441, "shopshed.js:223 x"},
{(const void*)w6486, "shopshed.js:263 fx"},
{(const void*)w6551, "shoppaint.js:65 function"},
{(const void*)w6577, "shopacts.js:47 function"},
{(const void*)f6629, "shopacts.js:128 patch4"}, {(const void*)w6629, "shopacts.js:128 patch4"},
{(const void*)w6664, "shopvoice.js:19 function"},
{(const void*)w6794, "storyart.js:153 function"},
{(const void*)w6795, "storyart.js:153 live"},
{(const void*)f6801, "careerfield.js:9 ourCar"},
{(const void*)w6806, "careerfield.js:12 function"},
{(const void*)w6925, "main.js:815 ask"},
{(const void*)w6965, "tune.js:20 function"},
{(const void*)w7022, "draw.js:178 lens"},
{(const void*)w7064, "draw.js:239 value"},
{(const void*)f7205, "dials2.js:100 Q6"},
{(const void*)w7279, "dials2.js:308 max"},
{(const void*)w7317, "dials2.js:388 function"},
{(const void*)w7341, "dials2.js:439 function"},
{(const void*)w7362, "dials.js:26 oil"},
{(const void*)w7370, "dials.js:39 text"},
{(const void*)w7419, "dials.js:128 function"},
{(const void*)w7452, "dials.js:162 live"},
{(const void*)w7527, "dials.js:351 live"},
{(const void*)w7571, "dials.js:413 P"},
{(const void*)w7613, "dials.js:453 function"},
{(const void*)w7770, "clocks.js:267 shine"},
{(const void*)w7796, "clocks.js:323 needle"},
{(const void*)w7837, "report.js:40 line"},
{(const void*)w7840, "report.js:42 function"},
{(const void*)w7879, "noise.js:7 noise"},
{(const void*)w7997, "loads.js:14 straw"},
{(const void*)w8005, "loads.js:24 spray"},
{(const void*)f8042, "threewheel.js:21 at19"},
{(const void*)w8077, "traffic.js:7 N2"},
{(const void*)w8133, "traffic.js:131 nose"},
{(const void*)w8238, "traffic.js:316 function"},
{(const void*)w8311, "traffic.js:466 back"},
{(const void*)w8510, "eight.js:490 bonnet"},
{(const void*)w8605, "dusk.js:24 function"},
{(const void*)w8623, "carvents.js:37 split"},
{(const void*)w8732, "young.js:32 redTurn"},
{(const void*)w8795, "young.js:644 dash"},
{(const void*)w8884, "street.js:247 dash"},
{(const void*)w8908, "street.js:464 dash"},
{(const void*)w9016, "cars3.js:63 front"},
{(const void*)w9039, "cars3.js:261 dash"},
{(const void*)w9056, "cars3.js:405 rear"},
{(const void*)w9057, "cars3.js:424 front"},
{(const void*)w9090, "cars2.js:260 draw"},
{(const void*)w9168, "hoods.js:57 draw"},
{(const void*)w9174, "hoods.js:66 draw"},
{(const void*)w9220, "room.js:10 function"},
{(const void*)w9235, "room.js:28 l"},
{(const void*)w9241, "room.js:34 function"},
{(const void*)w9384, "built.js:30 begins"},
{(const void*)w9627, "peoples.js:21 id"},
{(const void*)w9706, "germanystation.js:25 shop"},
{(const void*)w9714, "germanystation.js:40 function"},
{(const void*)w9730, "germanystation.js:71 function"},
{(const void*)f9816, "alpsview.js:85 rim4"},
{(const void*)w9847, "alpsview.js:145 snowman"},
{(const void*)w9865, "alpsview.js:162 forester"},
{(const void*)w10183, "road.js:260 dockAt"},
{(const void*)w10203, "groves.js:16 function"},
{(const void*)w10218, "roadside.js:36 wet"},
{(const void*)w10321, "townside.js:53 edge"},
{(const void*)w10378, "roadlean.js:13 at4"},
{(const void*)w10418, "roadcars.js:10 function"},
{(const void*)w10420, "roadcars.js:15 function"},
{(const void*)w10436, "roadcars.js:83 tree"},
{(const void*)w10490, "roadfast.js:15 step"},
{(const void*)w10515, "roadfast.js:67 function"},
{(const void*)w10538, "roadyard.js:20 lat"},
{(const void*)w10618, "roadsolid.js:45 word"},
{(const void*)w10630, "roadroom.js:13 constructor"},
{(const void*)w10644, "roadroom.js:39 test"},
{(const void*)w10662, "roadroom.js:68 m3"},
{(const void*)w10697, "roadhand.js:77 near"},
{(const void*)w10725, "roadhand.js:184 function"},
{(const void*)w10797, "traffic.js:51 sane"},
{(const void*)w10827, "traffic.js:129 place_"},
{(const void*)w10828, "traffic.js:130 forget"},
{(const void*)w10848, "traffic.js:225 function"},
{(const void*)w11037, "figure.js:60 sitguitar"},
{(const void*)w11066, "figure.js:89 sweep"},
{(const void*)w11110, "figure.js:134 offer"},
{(const void*)w11203, "stationroom.js:26 function"},
{(const void*)f11262, "stationkinds.js:151 at19"},
{(const void*)g11420, "stationplays.js:83 function"}, {(const void*)w11420, "stationplays.js:83 function"},
{(const void*)w11470, "stationplays.js:112 function"},
{(const void*)g11483, "stationplays.js:120 function"}, {(const void*)w11483, "stationplays.js:120 function"},
{(const void*)w11608, "stationlife.js:160 function"},
{(const void*)w11693, "stationlife.js:256 tripod"},
{(const void*)w11757, "roadsky.js:47 startle"},
{(const void*)w11793, "roadherd.js:40 soon2"},
{(const void*)w11796, "roadherd.js:47 function"},
{(const void*)w11810, "shopwrecks.js:1 mesh"},
{(const void*)w11837, "shopthings.js:1 clamp"},
{(const void*)w11858, "shopthings.js:1 laptop"},
{(const void*)w11860, "shopthings.js:1 mix"},
{(const void*)w11919, "cloudpaint.js:163 function"},
{(const void*)w11987, "clouds.js:190 next"},
{(const void*)w12033, "weather.js:198 h4"},
{(const void*)w12081, "wild.js:71 cone"},
{(const void*)w12090, "wild.js:83 P15"},
{(const void*)w12152, "weatherview.js:65 puff"},
{(const void*)w12168, "weatherview.js:89 function"},
{(const void*)w12283, "shopthings.js:124 dog"},
{(const void*)w12345, "shopwrecks.js:101 ridge2"},
{(const void*)w12371, "cropforms.js:5 pole"},
{(const void*)w12512, "roadview.js:112 row"},
{(const void*)w12573, "alpssights.js:13 function"},
{(const void*)w12667, "alpsvillage.js:57 function"},
{(const void*)w12709, "alpsland.js:27 function"},
{(const void*)w12748, "alpsregions.js:7 function"},
{(const void*)w12935, "nevadaview.js:221 drivein"},
{(const void*)w12976, "nevadaview.js:275 howl"},
{(const void*)w13038, "nevadaland.js:18 highland"},
{(const void*)w13063, "nevadaland.js:72 function"},
{(const void*)w13069, "nevadaland.js:101 function"},
{(const void*)w13183, "nevadasights.js:40 adobe"},
{(const void*)w13229, "nevadasights.js:90 shorecamp"},
{(const void*)w13500, "nevadacity.js:100 rimlodge"},
{(const void*)w13521, "nevada.js:4 warm10"},
{(const void*)w13528, "nevada.js:38 function"},
{(const void*)w13575, "africaplants.js:35 thorn"},
{(const void*)w13587, "africaplants.js:35 gum"},
{(const void*)w13602, "africahouses.js:7 window2"},
{(const void*)w13657, "africalittles.js:47 each"},
{(const void*)w13828, "stalls.js:18 function"},
{(const void*)w13922, "asiaview.js:10 pane7"},
{(const void*)w13971, "asiaview.js:64 mid3"},
{(const void*)w14123, "asiaplaces.js:9 region"},
{(const void*)w14274, "africaplaces.js:138 ropebridge"},
{(const void*)w14290, "africaplaces.js:152 kasbah"},
{(const void*)w14314, "africaplaces.js:182 wonderhouse"},
{(const void*)w14325, "africaplaces.js:190 function"},
{(const void*)w14422, "africa.js:169 dry"},
{(const void*)w14429, "asiabazaar.js:9 buyers2"},
{(const void*)w14490, "asiabazaar.js:72 function"},
{(const void*)w14517, "asia.js:31 vn"},
{(const void*)w14575, "floridaview.js:30 sabal"},
{(const void*)w14628, "floridaview.js:177 function"},
{(const void*)f14828, "floridaplaces.js:197 edge8"},
{(const void*)w14880, "floridaplaces.js:240 function"},
{(const void*)w15032, "moonlock.js:20 lockAt"},
{(const void*)w15098, "moonstamp.js:60 sail"},
{(const void*)w15154, "moontown.js:53 line"},
{(const void*)w15159, "moontown.js:58 goal"},
{(const void*)w15170, "moontown.js:67 function"},
{(const void*)w15381, "moonstation.js:6 pickOf2"},
{(const void*)w15412, "moonrest.js:48 room4"},
{(const void*)w15569, "japankit.js:99 susuki"},
{(const void*)w15592, "japankit.js:187 fadeAt"},
{(const void*)w15697, "japanplaces.js:37 factoryhall"},
{(const void*)w15885, "japanlittles.js:140 photographers"},
{(const void*)w15902, "japancars.js:33 lark"},
{(const void*)w15932, "japan.js:4 dry4"},
{(const void*)w16086, "earth.js:11 light3"},
{(const void*)w16097, "earth.js:50 R_"},
{(const void*)w16228, "rails.js:70 function"},
{(const void*)w16269, "sites.js:29 disc"},
{(const void*)w16462, "backs.js:12 japan"},
{(const void*)w16476, "close.js:17 function"},
{(const void*)f16573, "moon.js:89 stopNear"}, {(const void*)w16573, "moon.js:89 stopNear"},
{(const void*)w16582, "moon.js:96 function"},
{(const void*)w16739, "moon.js:204 repaint"},
{(const void*)w16793, "form3.js:88 convex"},
{(const void*)w16803, "form3.js:104 function"},
{(const void*)w16881, "cast.js:15 constructor"},
{(const void*)w16915, "skyline.js:10 japan"},
{(const void*)w17025, "scene.js:190 function"},
{(const void*)w17117, "scene.js:262 seaOf"},
{(const void*)w17306, "sky.js:47 herd"},
{(const void*)w17381, "out.js:6 function"},
{(const void*)w17398, "out.js:22 function"},
{(const void*)w17407, "out.js:31 function"},
{(const void*)w17482, "mirror.js:24 end"},
{(const void*)w17516, "fallen.js:19 put"},
{(const void*)w17535, "herd.js:42 function"},
{(const void*)w17583, "moonview.js:96 function"},
{(const void*)w17599, "yard.js:18 beam"},
{(const void*)w17618, "sunmap.js:23 function"},
{(const void*)f17644, "others.js:34 n3"},
{(const void*)w17847, "cab.js:26 worn"},
{(const void*)w17890, "glass.js:15 add"},
{(const void*)w17951, "scene.js:87 function"},
{(const void*)w18015, "scene.js:286 playing"},
{(const void*)w18019, "scene.js:291 pick"},
{(const void*)w18045, "scene.js:396 function"},
{(const void*)w18091, "scene.js:605 function"},
{(const void*)f18094, "scene.js:609 T6"},
{(const void*)f18110, "scene.js:644 Y"},
{(const void*)w18131, "crash.js:32 start"},
{(const void*)w18140, "crash.js:68 look"},
{(const void*)f18189, "ride.js:51 X"},
{(const void*)w18207, "ride.js:82 function"},
{(const void*)w18214, "strip.js:14 setCar"},
{(const void*)w18346, "garage.js:67 function"},
{(const void*)w18371, "rival.js:3 at15"},
{(const void*)w18388, "body.js:8 halfWide"},
{(const void*)w18493, "courses.js:41 function"},
{(const void*)w18537, "evening.js:35 end"},
{(const void*)w18614, "crowd.js:217 function"},
{(const void*)w18714, "surroundlife.js:47 function"},
{(const void*)w18738, "surroundlife.js:72 function"},
{(const void*)w18774, "surroundlife.js:110 function"},
{(const void*)w18860, "surroundlife.js:199 function"},
{(const void*)w18923, "surround.js:56 function"},
{(const void*)w18926, "surround.js:59 function"},
{(const void*)w19054, "surround.js:186 sun_"},
{(const void*)w19066, "surround.js:212 takes"},
{(const void*)w19128, "station.js:37 takes"},
{(const void*)w19144, "station.js:62 function"},
{(const void*)w19220, "station.js:207 function"},
{(const void*)w19321, "announcer.js:79 function"},
{(const void*)w19327, "announcer.js:82 function"},
{(const void*)w19360, "announcer.js:113 function"},
{(const void*)w19384, "stage.js:25 event"},
{(const void*)w19505, "venue.js:107 function"},
{(const void*)w19626, "roaddock.js:31 step"},
{(const void*)w19743, "jolt.js:12 constructor"},
{(const void*)w19773, "tour.js:35 put"},
{(const void*)w19823, "tour.js:136 function"},
{(const void*)w20022, "pad.js:47 clock"},
{(const void*)w20031, "pad.js:59 function"},
{(const void*)w20094, "heat.js:32 constructor"},
{(const void*)w20154, "story.js:40 log"},
{(const void*)w20163, "story.js:61 tease"},
{(const void*)w20299, "story.js:304 ask"},
{(const void*)w20416, "story.js:509 function"},
{(const void*)w20491, "career.js:192 movesText"},
{(const void*)w20602, "career.js:418 useLands"},
{(const void*)w20620, "career.js:487 ok"},
{(const void*)w20658, "career.js:498 ok"},
{(const void*)w20690, "career.js:505 ok"},
{(const void*)w20727, "career.js:561 function"},
{(const void*)w20768, "career.js:601 function"},
{(const void*)w20825, "career.js:675 carOf2"},
{(const void*)w20830, "career.js:697 guestFor"},
{(const void*)w20842, "career.js:765 tuneLimits"},
{(const void*)w20857, "career.js:901 function"},
{(const void*)w20873, "career.js:955 ran2"},
{(const void*)w20881, "career.js:963 function"},
{(const void*)w20906, "career.js:987 function"},
{(const void*)w21018, "career.js:1056 function"},
{(const void*)w21036, "career.js:1075 waiting"},
{(const void*)w21099, "careerrun.js:111 word"},
{(const void*)w21249, "shopollie.js:1 HIGH"},
{(const void*)w21558, "shophome.js:38 overall"},
{(const void*)w21599, "shophome.js:98 function"},
{(const void*)w21683, "shopshed.js:51 function"},
{(const void*)w21702, "shopshed.js:58 function"},
{(const void*)w21801, "shoppaint.js:23 function"},
{(const void*)w21805, "shopacts.js:10 nuts"},
{(const void*)w21809, "shopacts.js:127 stream5"},
{(const void*)w21919, "shoplife.js:43 function"},
{(const void*)w21931, "shoplife.js:47 function"},
{(const void*)w21954, "shoplife.js:57 function"},
{(const void*)w22061, "shop.js:46 hear"},
{(const void*)w22068, "shop.js:51 ctx"},
{(const void*)w22086, "shop.js:62 see"},
{(const void*)w22162, "shopview.js:26 function"},
{(const void*)w22328, "firstplaces.js:36 live"},
{(const void*)w22344, "firstplaces.js:74 function"},
{(const void*)w22428, "firstevening.js:51 show"},
{(const void*)w22453, "firstevening.js:99 wall"},
{(const void*)w22474, "firstevening.js:151 function"},
{(const void*)w22479, "firstevening.js:162 spot"},
{(const void*)w22667, "weekcard.js:66 live"},
{(const void*)w22708, "weekcard.js:107 function"},
{(const void*)w22735, "weekcard.js:124 back"},
{(const void*)w22801, "weekcard.js:170 function"},
{(const void*)w22963, "storyart.js:95 function"},
{(const void*)w22984, "storyart.js:105 live"},
{(const void*)w23209, "storyart.js:210 live"},
{(const void*)w23231, "storyart.js:217 function"},
{(const void*)w23596, "careerview.js:163 row"},
{(const void*)w23637, "careerview.js:209 pits"},
{(const void*)w23640, "careerview.js:210 function"},
{(const void*)w23646, "careerview.js:212 function"},
{(const void*)w23648, "careerview.js:214 function"},
{(const void*)w23660, "careerview.js:230 function"},
{(const void*)w23713, "careerview.js:280 function"},
{(const void*)w23750, "main.js:44 tuneOf"},
{(const void*)w23755, "main.js:58 mineNow"},
{(const void*)w23758, "main.js:82 burnHow"},
{(const void*)w23982, "main.js:398 function"},
{(const void*)w23986, "main.js:399 function"},
{(const void*)w24004, "main.js:415 function"},
{(const void*)w24170, "main.js:553 race"},
{(const void*)w24188, "main.js:557 keepPick"},
{(const void*)w24256, "main.js:628 hold3"},
{(const void*)w24283, "main.js:634 function"},
{(const void*)endOf23, nullptr}};
extern const size_t PLACED23 = sizeof PLACES23 / sizeof(Place);
