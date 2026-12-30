#include "game.hpp"
// scatter 9784
Value f69(Value here3_7474, Value space2_7475) { if (missing(space2_7475)) space2_7475 = Value(0.0); 
double damp_7477 = (1.0 - std::exp(((-7000.0) / Jmax(300.0, num(({ const Value t646 = get(here3_7474, NM(184), SITE(507)); !t646.none() ? t646 : Value(50000.0); })))))); double veil4_7478 = Jmax(0.0, Jmin(1.0, num(({ const Value t647 = get(here3_7474, NM(185), SITE(508)); truthy(t647) ? t647 : Value(0.0); })))); double cloud2_7479 = f70(({ const Value t648 = get(here3_7474, NM(186), SITE(509)); truthy(t648) ? t648 : Value(0.0); }), 0.15, 0.75); double wet7_7480 = f70(({ const Value t649 = get(here3_7474, NM(103), SITE(510)); truthy(t649) ? t649 : Value(0.0); }), 0.0, 0.25); double a2_7481 = (1.0 - num(space2_7475));
return made(SHAPE(14), {Value((truthy(space2_7475) ? 0.01 : (0.038 + (a2_7481 * (((((0.05 * damp_7477) + (0.035 * veil4_7478)) + (0.06 * cloud2_7479)) + (0.03 * wet7_7480)) + (0.04 * Jmin(1.0, num(({ const Value t650 = get(here3_7474, NM(189), SITE(511)); truthy(t650) ? t650 : Value(0.0); }))))))))), Value((truthy(space2_7475) ? 0.02 : 0.14)), Value((1.0 - (a2_7481 * Jmin(0.55, (((0.22 * damp_7477) + (0.16 * veil4_7478)) + (0.2 * cloud2_7479))))))});
}
// rect 10315
Value w118(const Call& c) { (void)c; Value self = c.self;  Box* cur_7791 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7788 = c.fn->held_()[1]; Box* subs_7790 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_7789 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_7871 = c[0]; Value y_7872 = c[1]; Value w_7873 = c[2]; Value h4_7874 = c[3]; 
(void)(cur_7791->v = null);
for (Walk t1131(listed({listed({x_7871, y_7872}), listed({add(x_7871, w_7873), y_7872}), listed({add(x_7871, w_7873), add(y_7872, h4_7874)}), listed({x_7871, add(y_7872, h4_7874)})})); t1131.next();) { const Value t1132 = listOf(t1131.now()); Value e_7875 = element(t1132, 0.0); Value g_7876 = element(t1132, 1.0);
(void)f105(self, e_7875, g_7876, undefined, cur_7791, subs_7790, M7_7789);
}
(void)(cur_7791->v = null);
(void)({ const Value t1133 = get(own8_7788, NM(214), SITE(759)); ({ const Value t1134[] = {self, x_7871, y_7872, w_7873, h4_7874}; invoke(t1133, NM(226), SITE(760), t1134, uint32_t(5)); }); });
return undefined;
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
// function 12047
Value w195(const Call& c) { (void)c;     Value R3_8582 = c[0]; 
return Value((truthy(get(R3_8582, NM(63), SITE(1618))) ? 1.0 : 0.0));
}
// near13 19016
Value f374(Value id_9835, Box* N8_9438, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420) { 
double j_9836 = std::floor((num(id_9835) / num(N8_9438->v))); double i_9837 = (num(id_9835) - (j_9836 * num(N8_9438->v))); Value l_9838 = f368(Value(j_9836), journeys9_9430, JOURNEYS_9424, seed2_9420);
return (((i_9837 < 0.0) || less(Value(i_9837), lengthOf(l_9838, SITE(3183)), 3)) ? null : element(l_9838, i_9837));
}
// peak 24494
Value f508(Value sd_10585, Value n3_10586, Value i_10587, Value R3_10588, Value dx_10589) { Globals& G = *now_; 
double X_10591 = (Jround((({ Value t6638 = ({ Value t6637 = add(i_10587, Value(0.22)); add(t6637, Value((0.56 * num(f509(0.0, sd_10585, n3_10586, i_10587))))); }); (num(t6638) * num(get(R3_10588, NM(303), SITE(4487)))); }) / num(dx_10589))) * num(dx_10589)); Value kind3_10592 = ((!truthy(get(R3_10588, NM(15), SITE(4490))) && less(f509(6.0, sd_10585, n3_10586, i_10587), Value(0.07), 0)) ? TX(314) : ((!truthy(get(R3_10588, NM(15), SITE(4489))) && less(f509(6.0, sd_10585, n3_10586, i_10587), Value(0.17), 0)) ? TX(315) : (truthy(({ const Value t6639 = get(R3_10588, NM(15), SITE(4488)); !truthy(t6639) ? t6639 : Value(less(f509(6.0, sd_10585, n3_10586, i_10587), Value(0.5), 0)); })) ? TX(316) : TX(2))));
return made(SHAPE(83), {Value(X_10591), ({ Value t6641 = ({ const Value t6640[] = {get(R3_10588, NM(450), SITE(4491)), get(R3_10588, NM(428), SITE(4492)), Value(Jpow(num(f509(1.0, sd_10585, n3_10586, i_10587)), 1.15))}; call(G.mix3_221, undefined, t6640, uint32_t(3)); }); add(t6641, Value((equal(kind3_10592, TX(315)) ? 260.0 : 0.0))); }), Value(({ double t6644 = ({ Value t6643 = get(R3_10588, NM(303), SITE(4493)); (num(t6643) * num(({ const Value t6642[] = {Value(0.62), Value(1.02), f509(2.0, sd_10585, n3_10586, i_10587)}; call(G.mix3_221, undefined, t6642, uint32_t(3)); }))); }); (t6644 * (equal(kind3_10592, TX(315)) ? 0.8 : 1.0)); })), Value(({ double t6647 = ({ Value t6646 = get(R3_10588, NM(303), SITE(4494)); (num(t6646) * num(({ const Value t6645[] = {Value(0.62), Value(1.02), f509(3.0, sd_10585, n3_10586, i_10587)}; call(G.mix3_221, undefined, t6645, uint32_t(3)); }))); }); (t6647 * (equal(kind3_10592, TX(315)) ? 0.72 : 1.0)); })), (equal(kind3_10592, TX(315)) ? Value(0.72) : (truthy(get(R3_10588, NM(15), SITE(4495))) ? Value(1.5) : ({ const Value t6648[] = {Value(0.82), Value(1.05), f509(4.0, sd_10585, n3_10586, i_10587)}; call(G.mix3_221, undefined, t6648, uint32_t(3)); }))), kind3_10592, i_10587, f509(5.0, sd_10585, n3_10586, i_10587)});
}
// case2 25912
Value w644(const Call& c) { (void)c;   const Value S37_10982 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value area5_10980 = c.fn->held_()[3];   
return ({ Value t8159 = add(element(S37_10982, 0.0), Value(0.1)); double t8160 = (num(y_10986) - 0.02); f555(t8159, Value(t8160), 0.34, 0.24, ({ const Value t8158[] = {TX(75)}; call(tint4_10977, undefined, t8158, uint32_t(1)); }), undefined, area5_10980); });
}
// toe 26533
Value f666(Value l_11278, Value q2_11072, Box* c2_11066, Value suit2_11086, Value L42_11095, bool close3_11083, double down5_11112, Value o_11071, Value base10_11089) { Globals& G = *now_; 
const Value t8941 = listOf(element(get(l_11278, NM(221), SITE(5802)), 4.0)); Value fx2_11279 = element(t8941, 0.0); Value fy2_11280 = element(t8941, 1.0); Value w_11281 = element(get(l_11278, NM(4), SITE(5803)), 4.0);
if (truthy(get(q2_11072, NM(766), SITE(5804)))) {
{
(void)({ const Value t8942 = c2_11066->v; invoke(t8942, NM(159), SITE(5805), nullptr, uint32_t(0)); });
(void)({ const Value t8943 = c2_11066->v; ({ const Value t8944[] = {add(fx2_11279, Value(0.022)), add(fy2_11280, Value(0.004)), Value((num(w_11281) * 1.5)), Value((num(w_11281) * 0.86)), Value(0.0), Value(0.0), Value(G.TAU16_865)}; invoke(t8943, NM(160), SITE(5806), t8944, uint32_t(7)); }); });
(void)({ Value t8947 = c2_11066->v; ({ const Value t8946 = (truthy(suit2_11086) ? get(suit2_11086, NM(776), SITE(5807)) : (truthy(get(l_11278, NM(337), SITE(5808))) ? ({ const Value t8945[] = {L42_11095, TX(456), Value(0.34)}; call(G.blend3_880, undefined, t8945, uint32_t(3)); }) : L42_11095)); set(t8947, NM(25), t8946, SITE(5809)); t8946; }); });
(void)({ const Value t8948 = c2_11066->v; invoke(t8948, NM(161), SITE(5810), nullptr, uint32_t(0)); });
if (((close3_11083 && !truthy(get(l_11278, NM(337), SITE(5811)))) && !truthy(suit2_11086))) {
{
(void)({ const Value t8949 = c2_11066->v; invoke(t8949, NM(159), SITE(5812), nullptr, uint32_t(0)); });
for (Walk t8950(listed({Value(0.0), Value(0.032)})); t8950.next();) { Value d_11283 = t8950.now();
{
(void)({ const Value t8951 = c2_11066->v; ({ const Value t8952[] = {add(add(fx2_11279, d_11283), Value(0.012)), add(fy2_11280, Value(0.012))}; invoke(t8951, NM(166), SITE(5813), t8952, uint32_t(2)); }); });
(void)({ const Value t8953 = c2_11066->v; ({ const Value t8954[] = {add(add(fx2_11279, d_11283), Value(0.022)), Value((num(fy2_11280) - 0.016))}; invoke(t8953, NM(165), SITE(5814), t8954, uint32_t(2)); }); });
}
}
(void)({ const Value t8955 = TX(485); set(c2_11066->v, NM(158), t8955, SITE(5815)); t8955; });
(void)({ const double t8956 = 0.008; set(c2_11066->v, NM(162), Value(t8956), SITE(5816)); t8956; });
(void)({ const Value t8957 = c2_11066->v; invoke(t8957, NM(163), SITE(5817), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
double up6_11282 = (less(fy2_11280, Value(0.03), 1) ? (-0.5) : 0.0);
(void)({ const Value t8958 = c2_11066->v; invoke(t8958, NM(31), SITE(5818), nullptr, uint32_t(0)); });
(void)({ const Value t8959 = c2_11066->v; ({ const Value t8960[] = {fx2_11279, fy2_11280}; invoke(t8959, NM(180), SITE(5819), t8960, uint32_t(2)); }); });
(void)({ const Value t8961 = c2_11066->v; ({ const Value t8962[] = {Value((truthy(down5_11112) ? (-1.2) : up6_11282))}; invoke(t8961, NM(556), SITE(5820), t8962, uint32_t(1)); }); });
(void)({ const Value t8963 = c2_11066->v; invoke(t8963, NM(159), SITE(5821), nullptr, uint32_t(0)); });
(void)({ const Value t8964 = c2_11066->v; ({ const Value t8965[] = {Value(((-num(w_11281)) * 0.85)), Value(0.035)}; invoke(t8964, NM(166), SITE(5822), t8965, uint32_t(2)); }); });
(void)({ const Value t8966 = c2_11066->v; ({ const Value t8967[] = {Value((num(w_11281) * 0.8)), Value(0.035)}; invoke(t8966, NM(165), SITE(5823), t8967, uint32_t(2)); }); });
(void)({ const Value t8968 = c2_11066->v; ({ const Value t8969[] = {Value((num(w_11281) * 1.55)), Value((-0.02))}; invoke(t8968, NM(165), SITE(5824), t8969, uint32_t(2)); }); });
(void)({ const Value t8970 = c2_11066->v; ({ const Value t8971[] = {Value(((-num(w_11281)) * 1.05)), Value((-0.02))}; invoke(t8970, NM(165), SITE(5825), t8971, uint32_t(2)); }); });
(void)({ const Value t8972 = c2_11066->v; invoke(t8972, NM(164), SITE(5826), nullptr, uint32_t(0)); });
(void)({ Value t8978 = c2_11066->v; ({ const Value t8977 = (truthy(suit2_11086) ? get(suit2_11086, NM(776), SITE(5827)) : (truthy(({ const Value t8976 = get(o_11071, NM(291), SITE(5830)); !truthy(t8976) ? t8976 : get(q2_11072, NM(796), SITE(5831)); })) ? ({ const Value t8973 = o_11071; ({ const Value t8974[] = {get(q2_11072, NM(796), SITE(5828))}; invoke(t8973, NM(291), SITE(5829), t8974, uint32_t(1)); }); }) : ({ const Value t8975[] = {base10_11089, TX(486), Value(0.75)}; call(G.blend3_880, undefined, t8975, uint32_t(3)); }))); set(t8978, NM(25), t8977, SITE(5832)); t8977; }); });
if (truthy(get(l_11278, NM(337), SITE(5833)))) {
(void)({ Value t8981 = c2_11066->v; ({ const Value t8980 = ({ const Value t8979[] = {get(c2_11066->v, NM(25), SITE(5834)), TX(456), Value(0.3)}; call(G.blend3_880, undefined, t8979, uint32_t(3)); }); set(t8981, NM(25), t8980, SITE(5835)); t8980; }); });
}
(void)({ const Value t8982 = c2_11066->v; invoke(t8982, NM(161), SITE(5836), nullptr, uint32_t(0)); });
(void)({ const Value t8983 = c2_11066->v; invoke(t8983, NM(38), SITE(5837), nullptr, uint32_t(0)); });
return undefined;
}
Value w666(const Call& c) { (void)c; const Value q2_11072 = c.fn->held_()[0]; Box* c2_11066 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value suit2_11086 = c.fn->held_()[2]; const Value L42_11095 = c.fn->held_()[3]; const bool close3_11083 = truthy(c.fn->held_()[4]); const double down5_11112 = num(c.fn->held_()[5]); const Value o_11071 = c.fn->held_()[6]; const Value base10_11089 = c.fn->held_()[7]; return Value(f666(c[0], q2_11072, c2_11066, suit2_11086, L42_11095, close3_11083, down5_11112, o_11071, base10_11089)); }
// part 28347
Value f726(Value key7_11786, Value box10_11787, Value f3_11788, Box* c2_11739, Value base10_11747, Value fine_11749, Value near13_11748, Value close3_11750, Value al_11751, Box* A3_11763, Value K_11744) { Globals& G = *now_; 
return ({ const Value t11167[] = {c2_11739->v, add(add(add(add(add(key7_11786, TX(600)), base10_11747), fine_11749), near13_11748), close3_11750), box10_11787, Value(function(w727, "", 1, {Value(reinterpret_cast<uint64_t>(c2_11739), 0), al_11751, Value(reinterpret_cast<uint64_t>(A3_11763), 0), K_11744, f3_11788}, 2))}; call(G.still4_886, undefined, t11167, uint32_t(4)); });
}
// function 30948
Value w860(const Call& c) { (void)c;   const Value look7_12632 = c.fn->held_()[0]; const Value P14_12633 = c.fn->held_()[1]; const Value x_12662 = c.fn->held_()[2];  Value K2_12664 = c[0]; Value B12_12665 = c[1]; 
return (truthy(get(look7_12632, NM(893), SITE(8571))) ? ({ const Value t13322 = look7_12632; ({ const Value t13323[] = {K2_12664, B12_12665, look7_12632, P14_12633, x_12662, Value(0.0)}; invoke(t13322, NM(893), SITE(8570), t13323, uint32_t(6)); }); }) : f888(B12_12665, look7_12632, P14_12633, x_12662, 0.0));
}
// function 30991
Value w874(const Call& c) { Globals& G = *now_; (void)c;   const Value r_12634 = c.fn->held_()[0]; const Value look7_12632 = c.fn->held_()[1]; const Value kinds4_12639 = c.fn->held_()[2]; const Value K_12620 = c.fn->held_()[3]; const Value i_12621 = c.fn->held_()[4]; const Value box10_12630 = c.fn->held_()[5]; const Value out10_12631 = c.fn->held_()[6]; const Value c2_12622 = c.fn->held_()[7]; const Value ink_12629 = c.fn->held_()[8];  Value x_12692 = c[0]; Value q2_12693 = c[1]; 
if (({ Value t13401 = f850(add(Value(50.0), q2_12693), i_12621); less(t13401, ({ const Value t13400 = get(look7_12632, NM(895), SITE(8605)); truthy(t13400) ? t13400 : Value(0.16); }), 0); })) {
return undefined;
}
const Value t13403 = listOf(element(kinds4_12639, double(i32(({ Value t13402 = f850(add(Value(60.0), q2_12693), i_12621); (num(t13402) * num(lengthOf(kinds4_12639, SITE(8606)))); })) | i32(0.0)))); Value name_12694 = element(t13403, 0.0); Value lo_12695 = element(t13403, 1.0); Value hi_12696 = element(t13403, 2.0); Value h4_12697 = ({ const Value t13404[] = {({ const Value t13405[] = {lo_12695, hi_12696, f850(add(Value(70.0), q2_12693), i_12621)}; call(G.mix3_221, undefined, t13405, uint32_t(3)); }), Value(4.0), Value(9.5)}; call(G.clamp4_220, undefined, t13404, uint32_t(3)); }); Value X_12698 = add(x_12692, Value((1.6 * (num(f850(add(Value(80.0), q2_12693), i_12621)) - 0.5)))); double z_12699 = (27.2 - (1.2 * num(f850(add(Value(90.0), q2_12693), i_12621))));
double e_12700 = (num(h4_12697) * num(({ const Value t13406[] = {get(K_12620, NM(275), SITE(8607)), name_12694}; call(G.reach3_1096, undefined, t13406, uint32_t(2)); })));
(void)({ Value t13407 = add(TX(256), q2_12693); double t13408 = (num(X_12698) - e_12700); Value t13409 = add(X_12698, Value(e_12700)); double t13410 = (num(h4_12697) * 1.25); f853(t13407, Value(z_12699), t13408, t13409, t13410, Value(function(w875, "", 2, {name_12694, X_12698, h4_12697, q2_12693, i_12621}, 2)), MISSING, box10_12630, out10_12631, c2_12622, K_12620, i_12621, ink_12629); });
return undefined;
}
// function 31615
static Sleeper g924(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12923 = c[0]; 
Value v_12924 = (co_await Each{({ const Value t14344 = S37_12923; ({ const Value t14345[] = {made(SHAPE(192), {TX(932), TX(946), Value((num(({ const Value t14346 = get(get(S37_12923, NM(929), SITE(9117)), NM(861), SITE(9118)); !t14346.none() ? t14346 : Value(0.0); })) - 5.0)), TX(947), TX(948)})}; invoke(t14344, NM(930), SITE(9119), t14345, uint32_t(1)); }); })});
if (!truthy(v_12924)) {
co_return undefined;
}
(void)({ const Value t14347 = S37_12923; ({ const Value t14348[] = {TX(949), Value((-14.0)), v_12924}; invoke(t14347, NM(902), SITE(9120), t14348, uint32_t(3)); }); });
Value l_12925 = ({ const Value t14349[] = {S37_12923, listed({TX(944), TX(721), TX(944), TX(886)}), ({ const Value t14350 = S37_12923; ({ const Value t14351[] = {Value(3.0), Value(4.0)}; invoke(t14350, NM(919), SITE(9121), t14351, uint32_t(2)); }); }), TX(9), Value(0.8)}; call(G.group_1107, undefined, t14349, uint32_t(5)); });
(void)(co_await Each{({ const Value t14352 = S37_12923; ({ Arr* t14353 = array(1); spread(t14353, ({ const Value t14354 = l_12925; ({ const Value t14355[] = {Value(function(w925, "", 2, {v_12924, S37_12923}, 2))}; invoke(t14354, NM(16), SITE(9122), t14355, uint32_t(1)); }); })); const Value t14353r = invoke(t14352, NM(270), SITE(9123), t14353->a, uint32_t(t14353->n)); keep(t14353); t14353r; }); })});
(void)({ const Value t14356 = l_12925; ({ const Value t14357[] = {Value(function(w926, "", 1, {}, 2))}; invoke(t14356, NM(21), SITE(9124), t14357, uint32_t(1)); }); });
for (Walk t14358(l_12925); t14358.next();) { Value a2_12929 = t14358.now();
{
(void)(co_await Each{({ const Value t14359 = a2_12929; ({ const Value t14360[] = {({ const Value t14361 = S37_12923; ({ const Value t14362[] = {TX(950), TX(470), TX(60)}; invoke(t14361, NM(919), SITE(9125), t14362, uint32_t(3)); }); }), ({ const Value t14363 = S37_12923; ({ const Value t14364[] = {Value(2.0), Value(3.0)}; invoke(t14363, NM(115), SITE(9126), t14364, uint32_t(2)); }); })}; invoke(t14359, NM(922), SITE(9127), t14360, uint32_t(2)); }); })});
(void)({ const Value t14365 = S37_12923; ({ const Value t14366[] = {TX(951), Value((-24.0)), a2_12929}; invoke(t14365, NM(902), SITE(9128), t14366, uint32_t(3)); }); });
(void)({ const Value t14367 = TX(546); set(a2_12929, NM(57), t14367, SITE(9129)); t14367; });
(void)({ const Value t14370 = ({ const Value t14368 = S37_12923; ({ const Value t14369[] = {TX(351), TX(952), TX(953), TX(954)}; invoke(t14368, NM(919), SITE(9130), t14369, uint32_t(4)); }); }); set(a2_12929, NM(149), t14370, SITE(9131)); t14370; });
(void)({ const Value t14371 = S37_12923; ({ const Value t14372[] = {({ const Value t14373 = Value(function(w927, "", 0, {a2_12929, S37_12923}, 0)); call(t14373, undefined, nullptr, uint32_t(0)); })}; invoke(t14371, NM(317), SITE(9132), t14372, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t14374 = S37_12923; ({ const Value t14375[] = {Value(function(w928, "", 0, {S37_12923}, 2)), Value(40.0)}; invoke(t14374, NM(935), SITE(9133), t14375, uint32_t(2)); }); })});
(void)({ const Value t14376 = v_12924; invoke(t14376, NM(932), SITE(9134), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t14377 = S37_12923; ({ const Value t14378[] = {Value(1.0)}; invoke(t14377, NM(856), SITE(9135), t14378, uint32_t(1)); }); })});
(void)({ const Value t14379 = v_12924; invoke(t14379, NM(933), SITE(9136), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w924(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g924(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 31916
Value w982(const Call& c) { (void)c;     Value S37_13029 = c[0]; 
return ({ const Value t15011 = S37_13029; ({ const Value t15012[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t15011, NM(919), SITE(9561), t15012, uint32_t(3)); }); });
}
// function 32233
Value w1036(const Call& c) { (void)c;   const Value S37_13141 = c.fn->held_()[0];  Value d_13145 = c[0]; Value i_13146 = c[1]; 
return ({ const Value t15686 = d_13145; ({ const Value t15687[] = {Value(({ double t15688 = (num(get(S37_13141, NM(7), SITE(10042))) - 2.0); (t15688 + (num(i_13146) * 0.42)); })), get(d_13145, NM(108), SITE(10043)), made(SHAPE(181), {Value(0.8)})}; invoke(t15686, NM(918), SITE(10044), t15687, uint32_t(3)); }); });
}
// function 32239
Value w1039(const Call& c) { (void)c;   const Value S37_13141 = c.fn->held_()[0];  Value d_13148 = c[0]; 
return ({ const Value t15696 = Value(function(w1040, "", 0, {d_13148, S37_13141}, 0)); call(t15696, undefined, nullptr, uint32_t(0)); });
}
// function 32709
Value w1113(const Call& c) { (void)c;   const Value S37_13301 = c.fn->held_()[0];  Value b_13304 = c[0]; Value i_13305 = c[1]; 
return ({ const Value t16813 = b_13304; ({ const Value t16814[] = {({ Value t16815 = add(get(S37_13301, NM(7), SITE(10752)), Value(1.5)); add(t16815, Value((num(i_13305) * 0.7))); }), get(S37_13301, NM(108), SITE(10753))}; invoke(t16813, NM(918), SITE(10754), t16814, uint32_t(2)); }); });
}
// function 32717
Value w1118(const Call& c) { (void)c;     Value q2_13310 = c[0]; 
return Value(({ const bool t16823 = true; set(q2_13310, NM(928), Value(t16823), SITE(10760)); t16823; }));
}
// function 33090
Value w1166(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_13405 = c.fn->held_()[0]; const Value n3_13409 = c.fn->held_()[1];  Value a2_13429 = c[0]; Value i_13430 = c[1]; 
(void)({ const bool t17732 = false; set(a2_13429, NM(952), Value(t17732), SITE(11402)); t17732; });
(void)({ const double t17733 = (num(D9_13405) - (num(i_13430) * 0.6)); set(a2_13429, NM(7), Value(t17733), SITE(11403)); t17733; });
(void)({ const Value t17734 = get(G.Z_1125, NM(111), SITE(11404)); set(a2_13429, NM(108), t17734, SITE(11405)); t17734; });
(void)({ const Value t17736 = (truthy(({ const Value t17735 = i_13430; truthy(t17735) ? t17735 : Value(equal(n3_13409, Value(1.0))); })) ? TX(1142) : TX(1138)); set(a2_13429, NM(57), t17736, SITE(11406)); t17736; });
(void)({ const double t17737 = (-1.0); set(a2_13429, NM(114), Value(t17737), SITE(11407)); t17737; });
return undefined;
}
// function 33687
Value w1219(const Call& c) { (void)c;   const Value S37_13541 = c.fn->held_()[0];  Value m3_13548 = c[0]; Value i_13549 = c[1]; 
(void)({ const Value t18888 = TX(581); set(m3_13548, NM(946), t18888, SITE(12234)); t18888; });
(void)({ const double t18889 = 1.0; set(m3_13548, NM(761), Value(t18889), SITE(12235)); t18889; });
if (less(i_13549, Value(3.0), 0)) {
{
(void)({ const double t18890 = (equal(i_13549, Value(1.0)) ? 2.35 : 1.0); set(m3_13548, NM(635), Value(t18890), SITE(12236)); t18890; });
(void)({ const Value t18891 = get(S37_13541, NM(108), SITE(12237)); set(m3_13548, NM(108), t18891, SITE(12238)); t18891; });
}
}
return undefined;
}
// function 34040
static Sleeper g1258(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13647 = c[0]; 
Value a2_13648 = ({ const Value t19460 = S37_13647; ({ const Value t19461[] = {({ const Value t19462 = S37_13647; ({ const Value t19463[] = {TX(689), TX(672), TX(886)}; invoke(t19462, NM(919), SITE(12577), t19463, uint32_t(3)); }); }), ({ const Value t19464 = S37_13647; ({ const Value t19465[] = {TX(12), TX(9)}; invoke(t19464, NM(919), SITE(12578), t19465, uint32_t(2)); }); })}; invoke(t19460, NM(920), SITE(12579), t19461, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19466 = a2_13648; ({ const Value t19467[] = {add(get(G.WC_1083, NM(96), SITE(12580)), Value(0.85)), get(G.Z_1125, NM(341), SITE(12581))}; invoke(t19466, NM(918), SITE(12582), t19467, uint32_t(2)); }); })});
(void)({ const double t19468 = (-1.0); set(a2_13648, NM(114), Value(t19468), SITE(12583)); t19468; });
(void)(co_await Each{({ const Value t19469 = a2_13648; ({ const Value t19470[] = {TX(180), Value(2.0)}; invoke(t19469, NM(922), SITE(12584), t19470, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19471 = a2_13648; ({ const Value t19472[] = {TX(675), ({ const Value t19473 = S37_13647; ({ const Value t19474[] = {Value(7.0), Value(12.0)}; invoke(t19473, NM(115), SITE(12585), t19474, uint32_t(2)); }); }), made(SHAPE(104), {TX(764)})}; invoke(t19471, NM(922), SITE(12586), t19472, uint32_t(3)); }); })});
(void)({ const Value t19475 = S37_13647; ({ const Value t19476[] = {TX(983), Value((-26.0)), a2_13648}; invoke(t19475, NM(902), SITE(12587), t19476, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19477 = a2_13648; ({ const Value t19478[] = {TX(788), Value(1.8)}; invoke(t19477, NM(922), SITE(12588), t19478, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19479 = a2_13648; ({ const Value t19480[] = {TX(692), Value(1.6), made(SHAPE(104), {TX(781)})}; invoke(t19479, NM(922), SITE(12589), t19480, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19481 = a2_13648; invoke(t19481, NM(924), SITE(12590), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1258(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1258(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bodies2 36854
Value f1474(Value L3_14313) { 
if (truthy(({ const bool t23259 = ({ Value t23258 = get(L3_14313, NM(975), SITE(15039)); equal(t23258, get(L3_14313, NM(122), SITE(15040))); }); !t23259 ? Value(t23259) : get(L3_14313, NM(976), SITE(15041)); }))) {
return get(L3_14313, NM(976), SITE(15042));
}
(void)({ const Value t23260 = get(L3_14313, NM(122), SITE(15043)); set(L3_14313, NM(975), t23260, SITE(15044)); t23260; });
Value l_14314 = Value(array());
for (Walk t23261(({ const Value t23262 = L3_14313; invoke(t23262, NM(270), SITE(15045), nullptr, uint32_t(0)); })); t23261.next();) { Value a2_14315 = t23261.now();
{
if (truthy(({ const Value t23266 = ({ const Value t23265 = ({ const Value t23264 = ({ const Value t23263 = get(a2_14315, NM(928), SITE(15046)); truthy(t23263) ? t23263 : get(a2_14315, NM(952), SITE(15047)); }); truthy(t23264) ? t23264 : get(a2_14315, NM(431), SITE(15048)); }); truthy(t23265) ? t23265 : Value(less(get(a2_14315, NM(635), SITE(15049)), Value(0.3), 1)); }); truthy(t23266) ? t23266 : get(a2_14315, NM(977), SITE(15050)); }))) {
continue;
}
Value f3_14316 = f1462(a2_14315);
if (truthy(f3_14316)) {
(void)({ const Value t23267 = l_14314; ({ const Value t23268[] = {made(SHAPE(276), {a2_14315, element(f3_14316, 0.0), element(f3_14316, 1.0)})}; invoke(t23267, NM(2), SITE(15051), t23268, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t23272 = get(L3_14313, NM(846), SITE(15052)); !truthy(t23272) ? t23272 : Value(equal(({ Value t23270; t23270 = ({ const Value t23271 = get(L3_14313, NM(929), SITE(15053)); if (t23271.none()) goto L23269; get(t23271, NM(56), SITE(15054)); }); L23269: t23270; }), TX(40))); }))) {
(void)({ const Value t23273 = l_14314; ({ const Value t23274[] = {made(SHAPE(276), {made(SHAPE(277), {Value((({ Value t23275 = get(get(L3_14313, NM(846), SITE(15055)), NM(7), SITE(15056)); (num(t23275) - (num(get(get(L3_14313, NM(846), SITE(15057)), NM(58), SITE(15058))) * 0.3)); }) + 0.55)), Value(17.35), null}), Value(0.24), Value(0.18)})}; invoke(t23273, NM(2), SITE(15059), t23274, uint32_t(1)); }); });
}
return ({ const Value t23276 = l_14314; set(L3_14313, NM(976), t23276, SITE(15060)); t23276; });
}
// function 44629
Value w1615(const Call& c) { (void)c;   const Value ax2_15500 = c.fn->held_()[0];  Value q2_15510 = c[0]; 
return ({ Obj* t25825 = object(2); copyInto(t25825, q2_15510); t25825->put(NM(221), f1614(get(q2_15510, NM(244), SITE(16907)), ax2_15500)); Value{t25825}; });
}
// rag 45668
double f1686(double m3_15905) { 
double z_15906 = (std::sin(((m3_15905 * 127.1) + 3.7)) * 43758.5);
return (z_15906 - std::floor(z_15906));
}
// hourAt 49099
Value f1751(Value tz_16935, Value when_16936) { if (missing(when_16936)) when_16936 = construct(global(NM(511), SITE(19039)), nullptr, uint32_t(0)); 
{ try {
Value p_16937 = ({ const Value t29086 = global(NM(50), SITE(19040)); ({ const Value t29087[] = {({ const Value t29091 = ({ const Value t29089 = ({ const Value t29088[] = {TX(1615), made(SHAPE(329), {tz_16935, TX(1616), TX(1616), TX(1617)})}; construct(get(global(NM(1264), SITE(19041)), NM(1265), SITE(19042)), t29088, uint32_t(2)); }); ({ const Value t29090[] = {when_16936}; invoke(t29089, NM(1266), SITE(19043), t29090, uint32_t(1)); }); }); ({ const Value t29092[] = {Value(function(w1752, "", 1, {}, 2))}; invoke(t29091, NM(16), SITE(19044), t29092, uint32_t(1)); }); })}; invoke(t29086, NM(1082), SITE(19045), t29087, uint32_t(1)); }); });
return Value(({ double t29093 = num(get(p_16937, NM(102), SITE(19046))); (t29093 + (num(get(p_16937, NM(1262), SITE(19047))) / 60.0)); }));
}
 catch (Thrown& t29085) { (void)t29085; 
return ({ Value t29096 = ({ const Value t29094 = when_16936; invoke(t29094, NM(1267), SITE(19048), nullptr, uint32_t(0)); }); add(t29096, Value((num(({ const Value t29095 = when_16936; invoke(t29095, NM(1268), SITE(19049), nullptr, uint32_t(0)); })) / 60.0))); });
} }
}
// cyl2 51952
Value f1778(double a2_17064, Value p_17060, Value hot3_17062, Value s2_17061) { Globals& G = *now_; 
double c2_17065 = std::cos(a2_17064); double z_17066 = std::fabs(std::sin(a2_17064)); double y02_17067 = (0.2 * c2_17065); double y12_17068 = (0.62 * c2_17065); double w_17069 = 0.13; double lo_17070 = (Jmin(y02_17067, y12_17068) - ((w_17069 * z_17066) * 0.8)); double hi_17071 = (Jmax(y02_17067, y12_17068) + ((w_17069 * z_17066) * 0.8)); Value G16_17072 = ({ const Value t29447 = p_17060; ({ const Value t29448[] = {Value((-0.15)), Value(0.0), Value(0.15), Value(0.0), listed({Value(0.0), TX(1658)}), listed({Value(0.45), TX(1680)}), listed({Value(1.0), TX(1679)})}; invoke(t29447, NM(236), SITE(19216), t29448, uint32_t(7)); }); });
(void)({ const Value t29449 = p_17060; ({ const Value t29450[] = {Value((-0.13)), Value(lo_17070), Value(0.26), Value((hi_17071 - lo_17070)), G16_17072, G.INK4_1558, Value(0.02)}; invoke(t29449, NM(126), SITE(19217), t29450, uint32_t(7)); }); });
{ double y_17073 = (lo_17070 + 0.02);
for (; (y_17073 < hi_17071); (void)(y_17073 = (y_17073 + 0.026))) {
(void)({ const Value t29452 = p_17060; ({ const Value t29453[] = {listed({listed({Value((-0.135)), Value(y_17073)}), listed({Value(0.135), Value(y_17073)})}), TX(1672), Value(0.007)}; invoke(t29452, NM(183), SITE(19218), t29453, uint32_t(3)); }); });
} }
if (less(hot3_17062, Value(0.02), 1)) {
(void)({ const Value t29454 = p_17060; ({ const Value t29455[] = {Value((num(hot3_17062) * 0.55)), Value(function(w1779, "", 1, {Value(lo_17070), Value(hi_17071)}, 2))}; invoke(t29454, NM(984), SITE(19219), t29455, uint32_t(2)); }); });
}
if ((z_17066 > 0.7)) {
{
(void)({ const Value t29456 = p_17060; ({ const Value t29457[] = {Value(0.0), Value(((lo_17070 + hi_17071) / 2.0)), Value(0.085), TX(1681)}; invoke(t29456, NM(112), SITE(19220), t29457, uint32_t(4)); }); });
for (Walk t29458(listed({Value((-1.0)), Value(1.0)})); t29458.next();) { Value d_17075 = t29458.now();
(void)({ const Value t29459 = p_17060; ({ const Value t29460[] = {Value(((num(d_17075) * 0.075) - 0.04)), Value((((lo_17070 + hi_17071) / 2.0) - 0.045)), Value(0.08), Value(0.09), TX(1656), G.INK4_1558, Value(0.02)}; invoke(t29459, NM(126), SITE(19221), t29460, uint32_t(7)); }); });
}
}
} else {
{
double q2_17076 = ((c2_17065 > 0.0) ? hi_17071 : lo_17070);
(void)({ const Value t29461 = p_17060; ({ const Value t29462[] = {Value((-0.11)), Value((q2_17076 - ((c2_17065 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1656), G.INK4_1558, Value(0.015)}; invoke(t29461, NM(126), SITE(19222), t29462, uint32_t(7)); }); });
(void)({ const Value t29463 = p_17060; ({ const Value t29464[] = {Value(0.01), Value((q2_17076 - ((c2_17065 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1656), G.INK4_1558, Value(0.015)}; invoke(t29463, NM(126), SITE(19223), t29464, uint32_t(7)); }); });
(void)({ const Value t29465 = p_17060; ({ const Value t29466[] = {listed({listed({Value(0.12), Value(((c2_17065 > 0.0) ? lo_17070 : hi_17071))}), listed({Value(0.1), Value(q2_17076)})}), TX(1673), Value(0.014)}; invoke(t29465, NM(183), SITE(19224), t29466, uint32_t(3)); }); });
}
}
if (((c2_17065 < 0.0) && !equal(get(s2_17061, NM(1274), SITE(19225)), Value(0.0)))) {
{
(void)({ const Value t29467 = p_17060; ({ const Value t29468[] = {Value((-0.12)), Value((lo_17070 + 0.01)), Value(0.24), Value(0.028), G.EARTH_1561, Value(0.0)}; invoke(t29467, NM(126), SITE(19226), t29468, uint32_t(6)); }); });
(void)({ const Value t29469 = p_17060; ({ const Value t29470[] = {Value((-0.04)), Value((lo_17070 + 0.06)), Value(0.12), Value(0.022), G.CLOD_1562, Value(0.0)}; invoke(t29469, NM(126), SITE(19227), t29470, uint32_t(6)); }); });
(void)({ const Value t29471 = p_17060; ({ const Value t29472[] = {Value((-0.13)), Value((lo_17070 + 0.11)), Value(0.1), Value(0.02), G.EARTH_1561, Value(0.0)}; invoke(t29471, NM(126), SITE(19228), t29472, uint32_t(6)); }); });
}
}
return undefined;
}
// function 52956
Value w1848(const Call& c) { (void)c;   const Value q2_17563 = c.fn->held_()[0];  Value v_17566 = c[0]; Value i_17567 = c[1]; 
return Value((num(v_17566) * num(element(get(q2_17563, NM(181), SITE(19816)), i_17567))));
}
// h4 53124
Value f1869(double e_17712, Value hash3_17663, Value sd_17668, Box* i_17706) { 
return ({ const Value t30617[] = {sd_17668, Value((1762.0 + e_17712)), i_17706->v}; call(hash3_17663, undefined, t30617, uint32_t(3)); });
}
// function 53224
Value w1901(const Call& c) { (void)c;   const Value mid5_17753 = c.fn->held_()[0]; const Value Q2_17727 = c.fn->held_()[1]; const Value e_17844 = c.fn->held_()[2];  Value i_17845 = c[0]; 
return Value(({ double t30813 = f1894(element(Q2_17727, i_17845)); (t30813 + (num(e_17844) * Jmax(0.16, (num(get(element(Q2_17727, i_17845), NM(1308), SITE(20043))) * 0.36)))); }));
}
// run9 53244
Value f1910(Value f3_17866, Value z0_17867, Value z1_17868, double a2_17869, double b_17870, Value c2_17715, Value Q2_17727, Value PX_17716, Value X02_17729, Value dX_17731, Value PY_17717, Value P14_17732, Value M7_17728) { 
(void)({ const Value t30817 = c2_17715; invoke(t30817, NM(159), SITE(20048), nullptr, uint32_t(0)); });
Box* l_17871 = box(Value(array()));

{ double i_17878 = 0.0;
for (; less(Value(i_17878), M7_17728, 2); (i_17878 = (i_17878 + 1.0))) {
if (truthy(({ const Value t30819[] = {element(Q2_17727, i_17878)}; call(f3_17866, undefined, t30819, uint32_t(1)); }))) {
(void)({ const Value t30820 = l_17871->v; ({ const Value t30821[] = {Value(i_17878)}; invoke(t30820, NM(2), SITE(20049), t30821, uint32_t(1)); }); });
} else {
(void)f1911(l_17871, z0_17867, Q2_17727, c2_17715, PX_17716, X02_17729, dX_17731, PY_17717, P14_17732, a2_17869, z1_17868, b_17870);
}
} }
(void)f1911(l_17871, z0_17867, Q2_17727, c2_17715, PX_17716, X02_17729, dX_17731, PY_17717, P14_17732, a2_17869, z1_17868, b_17870);
return undefined;
}
// little_ 57227
Value f2088(Value q2_19766, Box* f3_18588, Box* dz_18580, Box* PX_18603, Box* PY_18604, Value world_18569, Box* land_18585, Box* line8_18662, Box* airy2_18664, Box* tone3_18666, Box* L3_18624, Box* c2_18567, Box* SOFT8_18627, Box* herd_18775, Box* time_18582, Box* here3_18595, Box* dust2_18776, Box* veh_18817, Box* turn5_18584, Box* white2_18618, Box* blinkOn_18777, Box* folk3_18771, Box* looks_18770, Box* RG_18581, Box* v_18577, Box* s2_18590, Box* frost_18656, Box* LEAFS2_18651, Box* stroll2_18772, Value st4_18570, Box* carX_18598, Box* yh_18600, Box* H0_18597, Box* keep4_18677, Box* big3_18670, Box* sunX_18609, Box* view10_18605, Box* along3_18778, Box* inTunnel_18683, Value box10_18568, Box* right_18602, Box* vel_18576, Box* k_18587, Box* bot_18601, Box* X02_18701, Box* X12_18702, Box* pale2_18661, Box* here__18622, Box* sky2_18606, Box* lamps3_18637, Box* lampK_18634, Box* glare_18641, Box* thick_18643, Box* win3_18646, Box* hour_18642, Box* dew_18669, Box* doy_18613, Box* sunEl_18607, Box* bare6_18615, Box* autumn2_18614, Box* snow2_18616, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* now4_18648, Box* own8_18575, Box* len2_18586, Box* water5_18682, Box* seaNow_18691, Box* FARS2_18696, Box* motor_18697, Box* across2_18737, Box* dry6_18657, Box* ground5_18659, Box* rock3_18660, Box* smear_18667, Box* ride5_18815, Box* lives_18767, Box* animal_18773, Box* headlamp_18819, Box* near13_18709, Box* clearOf_18716, Box* kit__18673, Box* WX_18625, Box* note2_18671, Box* rests_18571, Box* gone__18583, Box* snowy7_18655, Box* mo_18574, Box* need3_18632, Box* facing_18611, Box* w_18572) { Globals& G = *now_; 
const Value t36005 = q2_19766; needObject(t36005); Value z_19767 = get(t36005, NM(108), SITE(23091)); Value r_19768 = get(t36005, NM(126), SITE(23092)); Value name_19769 = get(t36005, NM(64), SITE(23093)); double m3_19770 = (num(f3_18588->v) / num(add(z_19767, dz_18580->v))); Value X_19771 = get(q2_19766, NM(77), SITE(23094)); Value at14_19772 = Value(function(w2089, "at14", 1, {Value(reinterpret_cast<uint64_t>(PX_18603), 0), z_19767, Value(reinterpret_cast<uint64_t>(PY_18604), 0), world_18569, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0)}, 2)); Value ink_19773 = ({ const Value t36006[] = {line8_18662->v, Value((0.66 * (1.0 - (f2234(z_19767, st4_18570, here3_18595) * 0.8))))}; call(G.css2_1625, undefined, t36006, uint32_t(2)); }); Value fill_19774 = Value(function(w2090, "fill", 1, {Value(reinterpret_cast<uint64_t>(tone3_18666), 0), z_19767, Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), st4_18570, Value(reinterpret_cast<uint64_t>(here3_18595), 0)}, 2)); const Value t36008 = listOf((truthy(({ const bool t36007 = less(z_19767, Value(52.0), 3); !t36007 ? Value(t36007) : element(G.SPAN2_1730, name_19769); })) ? listed({f2216(X_19771, z_19767, carX_18598, s2_18590, f3_18588, dz_18580), Value((f2217(f2064(name_19769, X_19771, z_19767, st4_18570, land_18585), z_19767, yh_18600, H0_18597, f3_18588, dz_18580) + 1.0))}) : f2089(X_19771, PX_18603, z_19767, PY_18604, world_18569, land_18585, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597))); Value x_19775 = element(t36008, 0.0); Value y_19776 = element(t36008, 1.0);
(void)({ const Value t36009 = c2_18567->v; invoke(t36009, NM(31), SITE(23095), nullptr, uint32_t(0)); });
Value shade8_19777 = Value(function(w2091, "shade8", 3, {Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18627), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(m3_19770)}, 2)); Value put6_19778 = Value(function(w2092, "put6", 4, {Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(m3_19770), ink_19773, fill_19774, Value(reinterpret_cast<uint64_t>(tone3_18666), 0), z_19767, Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), st4_18570, Value(reinterpret_cast<uint64_t>(here3_18595), 0)}, 2)); Value field4_19779 = Value(function(w2093, "field4", 1, {z_19767, world_18569, Value(reinterpret_cast<uint64_t>(land_18585), 0)}, 2)); Value own9_19780 = ({ Value t36011; t36011 = ({ const Value t36012 = get(get(world_18569, NM(78), SITE(23096)), NM(1433), SITE(23097)); if (t36012.none()) goto L36010; element(t36012, name_19769); }); L36010: t36011; });
if (truthy(own9_19780)) {
(void)({ const Value t36013[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), q2_19766, made(SHAPE(392), {x_19775, y_19776, Value(m3_19770), X_19771, z_19767, r_19768, at14_19772, ink_19773, fill_19774, shade8_19777, put6_19778, field4_19779})}; call(own9_19780, undefined, t36013, uint32_t(3)); });
} else {
if (equal(name_19769, TX(1795))) {
{
double n3_19795 = double(i32((4.0 + (num(({ const Value t36014[] = {Value(1.0)}; call(r_19768, undefined, t36014, uint32_t(1)); })) * 6.0))) | i32(0.0));
{ double j_19796 = 0.0;
for (; (j_19796 < n3_19795); (j_19796 = (j_19796 + 1.0))) {
{
const Value t36018 = listOf(f2089(({ Value t36017 = add(X_19771, Value(((j_19796 - (n3_19795 / 2.0)) * 7.0))); add(t36017, Value((4.0 * num(({ const Value t36016[] = {Value(971.0), Value(j_19796), get(q2_19766, NM(110), SITE(23098))}; call(G.hash_224, undefined, t36016, uint32_t(3)); }))))); }), PX_18603, z_19767, PY_18604, world_18569, land_18585, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597)); Value x12_19797 = element(t36018, 0.0); Value y12_19798 = element(t36018, 1.0);
bool side7_19799 = less(({ const Value t36019[] = {Value(972.0), Value(j_19796), get(q2_19766, NM(110), SITE(23099))}; call(G.hash_224, undefined, t36019, uint32_t(3)); }), Value(0.45), 0); Value straw_19800 = ({ Value t36020 = listed({listed({Value(182.0), Value(158.0), Value(98.0)}), listed({Value(170.0), Value(146.0), Value(88.0)})}); element(t36020, double(i32(j_19796) & i32(1.0))); });
(void)f2091(x12_19797, y12_19798, Value((side7_19799 ? 0.75 : 0.7)), L3_18624, SOFT8_18627, c2_18567, m3_19770);
(void)f2092((side7_19799 ? TX(1796) : TX(1797)), x12_19797, y12_19798, straw_19800, undefined, c2_18567, m3_19770, ink_19773, fill_19774, tone3_18666, z_19767, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595);
}
} }
}
} else {
if (truthy(element(G.HERD_1740, name_19769))) {
(void)f2104(q2_19766, name_19769, undefined, L3_18624, c2_18567, WX_18625, here3_18595, time_18582, s2_18590, v_18577, land_18585, animal_18773, lampK_18634, glare_18641, PX_18603, PY_18604, f3_18588, dz_18580, note2_18671, box10_18568, right_18602, world_18569, tone3_18666, airy2_18664, line8_18662, carX_18598, yh_18600, H0_18597, st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, pale2_18661, white2_18618, here__18622, sky2_18606, lamps3_18637, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673);
} else {
if (equal(name_19769, TX(1798))) {
{
double T5_19801 = 66.0; double u_19802 = Jmod(num(({ double t36022 = (num(time_18582->v) / T5_19801); add(Value(t36022), ({ const Value t36021[] = {Value(1.0)}; call(r_19768, undefined, t36021, uint32_t(1)); })); })), 2.0); double on13_19803 = ((u_19802 < 1.0) ? u_19802 : (2.0 - u_19802)); double dir_19804 = ((u_19802 < 1.0) ? 1.0 : (-1.0)); double X13_19805 = ((num(X_19771) - 90.0) + (180.0 * on13_19803));
if (less(get(here3_18595->v, NM(488), SITE(23100)), Value(0.3), 0)) {
(void)f2106(Value((X13_19805 - (dir_19804 * 2.5))), field4_19779, z_19767, Value(dir_19804), Value(8.0), Value(34.0), Value(2.4), Value(0.4), Value(2.7), f3_18588, dz_18580, time_18582, c2_18567, PX_18603, PY_18604, tone3_18666, L3_18624, here3_18595, carX_18598, s2_18590, yh_18600, H0_18597, ground5_18659, airy2_18664, st4_18570);
}
(void)f2178(made(SHAPE(393), {(less(({ const Value t36023[] = {Value(3.0)}; call(r_19768, undefined, t36023, uint32_t(1)); }), Value(0.5), 0) ? TX(1799) : TX(1798)), (less(({ const Value t36024[] = {Value(3.0)}; call(r_19768, undefined, t36024, uint32_t(1)); }), Value(0.5), 0) ? TX(1800) : TX(2)), Value(X13_19805), Value(dir_19804), Value(2.7), Value(5.0), (less(({ const Value t36025[] = {Value(2.0)}; call(r_19768, undefined, t36025, uint32_t(1)); }), Value(0.5), 0) ? TX(1801) : TX(1802)), Value((180.0 * on13_19803)), Value(1.0)}), z_19767, field4_19779, undefined, note2_18671, c2_18567, rests_18571, f3_18588, dz_18580, world_18569, tone3_18666, L3_18624, airy2_18664, pale2_18661, time_18582, PX_18603, PY_18604, mo_18574, need3_18632, carX_18598, s2_18590, yh_18600, H0_18597, facing_18611, sunX_18609, w_18572, near13_18709, st4_18570, keep4_18677, big3_18670, turn5_18584, view10_18605, along3_18778, inTunnel_18683, box10_18568, right_18602, land_18585, v_18577, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, line8_18662, white2_18618, here3_18595, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, clearOf_18716, kit__18673);
}
} else {
if (equal(name_19769, TX(1794))) {
{
double u_19806 = Jmod(num(({ double t36027 = (num(time_18582->v) / 95.0); add(Value(t36027), ({ const Value t36026[] = {Value(1.0)}; call(r_19768, undefined, t36026, uint32_t(1)); })); })), 2.0); double dir_19807 = ((u_19806 < 1.0) ? 1.0 : (-1.0)); double X13_19808 = (num(add(X_19771, Value((((u_19806 < 1.0) ? u_19806 : (2.0 - u_19806)) * 640.0)))) - 320.0);
(void)f2106(Value((X13_19808 - (dir_19807 * 2.0))), field4_19779, z_19767, Value(dir_19807), Value(18.0), Value(85.0), Value(9.0), Value(0.42), Value(6.7), f3_18588, dz_18580, time_18582, c2_18567, PX_18603, PY_18604, tone3_18666, L3_18624, here3_18595, carX_18598, s2_18590, yh_18600, H0_18597, ground5_18659, airy2_18664, st4_18570);
(void)f2178(made(SHAPE(394), {TX(1284), Value(X13_19808), Value(dir_19807), Value(6.7), Value(5.2), TX(1803), Value((640.0 * ((u_19806 < 1.0) ? u_19806 : (2.0 - u_19806))))}), z_19767, field4_19779, undefined, note2_18671, c2_18567, rests_18571, f3_18588, dz_18580, world_18569, tone3_18666, L3_18624, airy2_18664, pale2_18661, time_18582, PX_18603, PY_18604, mo_18574, need3_18632, carX_18598, s2_18590, yh_18600, H0_18597, facing_18611, sunX_18609, w_18572, near13_18709, st4_18570, keep4_18677, big3_18670, turn5_18584, view10_18605, along3_18778, inTunnel_18683, box10_18568, right_18602, land_18585, v_18577, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, line8_18662, white2_18618, here3_18595, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, clearOf_18716, kit__18673);
}
} else {
if (equal(name_19769, TX(967))) {
{
double u_19809 = Jmod(num(({ Value t36029 = add(TX(967), Value(double(i32((num(({ const Value t36028[] = {Value(1.0)}; call(r_19768, undefined, t36028, uint32_t(1)); })) * 10000.0)) | i32(0.0)))); f2215(t36029, Value((1.2 + (0.35 * num(get(here3_18595->v, NM(319), SITE(23101)))))), gone__18583); })), 340.0); const Value t36030 = listOf(f2089(Value((num(add(X_19771, Value(170.0))) - u_19809)), PX_18603, z_19767, PY_18604, world_18569, land_18585, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597)); Value x12_19810 = element(t36030, 0.0); Value y12_19811 = element(t36030, 1.0);
if (less(get(here3_18595->v, NM(488), SITE(23102)), Value(0.3), 0)) {
{
double hop2_19812 = (std::fabs(std::sin((u_19809 * 1.1))) * 0.45); double R3_19813 = (0.45 * m3_19770);
(void)f2091(x12_19810, y12_19811, Value((0.42 * (1.0 - (0.5 * hop2_19812)))), L3_18624, SOFT8_18627, c2_18567, m3_19770);
(void)({ const Value t36031 = c2_18567->v; ({ const Value t36032[] = {x12_19810, Value(((num(y12_19811) - (hop2_19812 * m3_19770)) - R3_19813))}; invoke(t36031, NM(180), SITE(23103), t36032, uint32_t(2)); }); });
(void)({ const Value t36033 = c2_18567->v; ({ const Value t36034[] = {Value(((-u_19809) / 0.45))}; invoke(t36033, NM(556), SITE(23104), t36034, uint32_t(1)); }); });
(void)({ Value t36036 = c2_18567->v; ({ const Value t36035 = f2090(listed({Value(176.0), Value(146.0), Value(96.0)}), undefined, tone3_18666, z_19767, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595); set(t36036, NM(158), t36035, SITE(23105)); t36035; }); });
(void)({ const double t36037 = 0.8; set(c2_18567->v, NM(162), Value(t36037), SITE(23106)); t36037; });
(void)({ const Value t36038 = c2_18567->v; invoke(t36038, NM(159), SITE(23107), nullptr, uint32_t(0)); });
{ double j_19814 = 0.0;
for (; (j_19814 < 7.0); (j_19814 = (j_19814 + 1.0))) {
{
double a2_19815 = (j_19814 * 0.9);
(void)({ const Value t36040 = c2_18567->v; ({ const Value t36041[] = {Value((std::cos(a2_19815) * R3_19813)), Value((std::sin(a2_19815) * R3_19813))}; invoke(t36040, NM(166), SITE(23108), t36041, uint32_t(2)); }); });
(void)({ const Value t36042 = c2_18567->v; ({ const Value t36043[] = {Value(((std::sin(j_19814) * R3_19813) * 0.7)), Value(((std::cos((j_19814 * 2.0)) * R3_19813) * 0.7)), Value((std::cos((a2_19815 + 2.4)) * R3_19813)), Value((std::sin((a2_19815 + 2.4)) * R3_19813))}; invoke(t36042, NM(212), SITE(23109), t36043, uint32_t(4)); }); });
}
} }
(void)({ const Value t36044 = c2_18567->v; ({ const Value t36045[] = {Value(0.0), Value(0.0), Value((R3_19813 * 0.9)), Value(0.0), Value(G.TAU33_1688)}; invoke(t36044, NM(175), SITE(23110), t36045, uint32_t(5)); }); });
(void)({ const Value t36046 = c2_18567->v; invoke(t36046, NM(163), SITE(23111), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(name_19769, TX(1804))) {
{
(void)f2091(x_19775, y_19776, Value(3.0), L3_18624, SOFT8_18627, c2_18567, m3_19770);
(void)f2092(TX(1804), x_19775, y_19776, listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, c2_18567, m3_19770, ink_19773, fill_19774, tone3_18666, z_19767, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595);
double a2_19816 = (std::sin(({ double t36048 = (num(time_18582->v) * 0.9); (t36048 + (num(({ const Value t36047[] = {Value(1.0)}; call(r_19768, undefined, t36047, uint32_t(1)); })) * 6.0)); })) * 0.3); double S37_19817 = std::sin(a2_19816); double K_19818 = std::cos(a2_19816);
(void)({ const Value t36049 = ink_19773; set(c2_18567->v, NM(158), t36049, SITE(23112)); t36049; });
(void)({ const double t36050 = Jmax(1.2, (0.28 * m3_19770)); set(c2_18567->v, NM(162), Value(t36050), SITE(23113)); t36050; });
(void)({ const Value t36051 = c2_18567->v; invoke(t36051, NM(159), SITE(23114), nullptr, uint32_t(0)); });
(void)({ const Value t36052 = c2_18567->v; ({ Arr* t36053 = array(1); spread(t36053, f2094((-1.9), 0.0, x_19775, K_19818, S37_19817, m3_19770, y_19776)); const Value t36053r = invoke(t36052, NM(166), SITE(23115), t36053->a, uint32_t(t36053->n)); keep(t36053); t36053r; }); });
(void)({ const Value t36054 = c2_18567->v; ({ Arr* t36055 = array(1); spread(t36055, f2094(2.3, 0.0, x_19775, K_19818, S37_19817, m3_19770, y_19776)); const Value t36055r = invoke(t36054, NM(165), SITE(23116), t36055->a, uint32_t(t36055->n)); keep(t36055); t36055r; }); });
(void)({ const Value t36056 = c2_18567->v; invoke(t36056, NM(163), SITE(23117), nullptr, uint32_t(0)); });
(void)({ const double t36057 = 1.0; set(c2_18567->v, NM(162), Value(t36057), SITE(23118)); t36057; });
(void)({ Value t36059 = c2_18567->v; ({ const Value t36058 = f2090(listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, tone3_18666, z_19767, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595); set(t36059, NM(25), t36058, SITE(23119)); t36058; }); });
(void)({ const Value t36060 = c2_18567->v; invoke(t36060, NM(159), SITE(23120), nullptr, uint32_t(0)); });
(void)({ const Value t36061 = c2_18567->v; ({ Arr* t36062 = array(1); spread(t36062, f2094(2.2, 0.8, x_19775, K_19818, S37_19817, m3_19770, y_19776)); const Value t36062r = invoke(t36061, NM(166), SITE(23121), t36062->a, uint32_t(t36062->n)); keep(t36062); t36062r; }); });
(void)({ const Value t36063 = c2_18567->v; ({ Arr* t36064 = array(2); spread(t36064, f2094(3.1, 0.0, x_19775, K_19818, S37_19817, m3_19770, y_19776)); spread(t36064, f2094(2.2, (-1.1), x_19775, K_19818, S37_19817, m3_19770, y_19776)); const Value t36064r = invoke(t36063, NM(212), SITE(23122), t36064->a, uint32_t(t36064->n)); keep(t36064); t36064r; }); });
(void)({ const Value t36065 = c2_18567->v; invoke(t36065, NM(164), SITE(23123), nullptr, uint32_t(0)); });
(void)({ const Value t36066 = c2_18567->v; invoke(t36066, NM(161), SITE(23124), nullptr, uint32_t(0)); });
(void)({ const Value t36067 = c2_18567->v; invoke(t36067, NM(163), SITE(23125), nullptr, uint32_t(0)); });
Value e_19820 = f2094(2.65, (-0.4), x_19775, K_19818, S37_19817, m3_19770, y_19776);
(void)({ const Value t36068 = c2_18567->v; invoke(t36068, NM(159), SITE(23126), nullptr, uint32_t(0)); });
(void)({ const Value t36069 = c2_18567->v; ({ const Value t36070[] = {add(x_19775, Value((2.65 * m3_19770))), element(e_19820, 1.0)}; invoke(t36069, NM(166), SITE(23127), t36070, uint32_t(2)); }); });
(void)({ const Value t36071 = c2_18567->v; ({ const Value t36072[] = {add(x_19775, Value((2.65 * m3_19770))), y_19776}; invoke(t36071, NM(165), SITE(23128), t36072, uint32_t(2)); }); });
Value b_19821 = f2094((-1.8), 0.0, x_19775, K_19818, S37_19817, m3_19770, y_19776);
(void)({ const Value t36073 = c2_18567->v; ({ const Value t36074[] = {element(b_19821, 0.0), element(b_19821, 1.0)}; invoke(t36073, NM(166), SITE(23129), t36074, uint32_t(2)); }); });
(void)({ const Value t36075 = c2_18567->v; ({ const Value t36076[] = {Value((num(x_19775) - (1.65 * m3_19770))), Value((num(y_19776) - (1.5 * m3_19770)))}; invoke(t36075, NM(165), SITE(23130), t36076, uint32_t(2)); }); });
(void)({ const Value t36077 = c2_18567->v; invoke(t36077, NM(163), SITE(23131), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_19769, TX(1805))) {
{
(void)f2092(TX(1805), x_19775, y_19776, listed({Value(120.0), Value(96.0), Value(80.0)}), undefined, c2_18567, m3_19770, ink_19773, fill_19774, tone3_18666, z_19767, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595);
(void)({ const Value t36078 = ink_19773; set(c2_18567->v, NM(158), t36078, SITE(23132)); t36078; });
(void)({ const double t36079 = 0.8; set(c2_18567->v, NM(162), Value(t36079), SITE(23133)); t36079; });
(void)({ const Value t36080 = c2_18567->v; invoke(t36080, NM(159), SITE(23134), nullptr, uint32_t(0)); });
Value t_19824 = f2215(TX(1806), Value((num(({ const Value t36081[] = {get(here3_18595->v, NM(319), SITE(23135)), Value(1.0), Value(8.0)}; call(G.clamp4_220, undefined, t36081, uint32_t(3)); })) * 0.35)), gone__18583);
{ double j_19825 = 0.0;
for (; (j_19825 < 9.0); (j_19825 = (j_19825 + 1.0))) {
{
Value a2_19826 = add(t_19824, Value((({ double t36083 = j_19825; (t36083 * G.TAU33_1688); }) / 9.0)));
(void)({ const Value t36084 = c2_18567->v; ({ const Value t36085[] = {x_19775, Value((num(y_19776) - (8.2 * m3_19770)))}; invoke(t36084, NM(166), SITE(23136), t36085, uint32_t(2)); }); });
(void)({ const Value t36086 = c2_18567->v; ({ const Value t36087[] = {add(x_19775, Value(((std::cos(num(a2_19826)) * 1.5) * m3_19770))), Value((num(y_19776) - ((8.2 + (std::sin(num(a2_19826)) * 1.7)) * m3_19770)))}; invoke(t36086, NM(165), SITE(23137), t36087, uint32_t(2)); }); });
}
} }
(void)({ const Value t36088 = c2_18567->v; ({ const Value t36089[] = {x_19775, Value((num(y_19776) - (8.2 * m3_19770)))}; invoke(t36088, NM(166), SITE(23138), t36089, uint32_t(2)); }); });
(void)({ const Value t36090 = c2_18567->v; ({ const Value t36091[] = {Value((num(x_19775) - (2.2 * m3_19770))), Value((num(y_19776) - (8.2 * m3_19770)))}; invoke(t36090, NM(165), SITE(23139), t36091, uint32_t(2)); }); });
(void)({ const Value t36092 = c2_18567->v; ({ const Value t36093[] = {Value((num(x_19775) - (2.2 * m3_19770))), Value((num(y_19776) - (8.7 * m3_19770)))}; invoke(t36092, NM(166), SITE(23140), t36093, uint32_t(2)); }); });
(void)({ const Value t36094 = c2_18567->v; ({ const Value t36095[] = {Value((num(x_19775) - (3.0 * m3_19770))), Value((num(y_19776) - (8.9 * m3_19770)))}; invoke(t36094, NM(165), SITE(23141), t36095, uint32_t(2)); }); });
(void)({ const Value t36096 = c2_18567->v; ({ const Value t36097[] = {Value((num(x_19775) - (3.0 * m3_19770))), Value((num(y_19776) - (7.5 * m3_19770)))}; invoke(t36096, NM(165), SITE(23142), t36097, uint32_t(2)); }); });
(void)({ const Value t36098 = c2_18567->v; ({ const Value t36099[] = {Value((num(x_19775) - (2.2 * m3_19770))), Value((num(y_19776) - (7.7 * m3_19770)))}; invoke(t36098, NM(165), SITE(23143), t36099, uint32_t(2)); }); });
(void)({ const Value t36100 = c2_18567->v; invoke(t36100, NM(164), SITE(23144), nullptr, uint32_t(0)); });
(void)({ const Value t36101 = c2_18567->v; invoke(t36101, NM(163), SITE(23145), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_19769, TX(1807))) {
{
Value B13_19827 = ({ const Value t36102 = get(get(world_18569, NM(78), SITE(23146)), NM(1435), SITE(23147)); truthy(t36102) ? t36102 : Value(object()); }); Value l_19828 = ({ const Value t36104 = ({ const Value t36103 = element(B13_19827, get(here3_18595->v, NM(376), SITE(23148))); truthy(t36103) ? t36103 : element(B13_19827, TX(2)); }); truthy(t36104) ? t36104 : listed({TX(1808)}); }); Value t_19829 = element(l_19828, double(i32(({ Value t36106 = ({ const Value t36105[] = {get(world_18569, NM(106), SITE(23149)), get(q2_19766, NM(110), SITE(23150)), Value(5.0)}; call(G.spread_1744, undefined, t36105, uint32_t(3)); }); (num(t36106) * num(lengthOf(l_19828, SITE(23151)))); })) | i32(0.0)));
(void)({ Value t36108 = c2_18567->v; ({ const Value t36107 = f2090(listed({Value(96.0), Value(90.0), Value(82.0)}), undefined, tone3_18666, z_19767, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595); set(t36108, NM(25), t36107, SITE(23152)); t36107; }); });
for (Walk t36109(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t36109.next();) { Value u_19830 = t36109.now();
(void)({ const Value t36110 = c2_18567->v; ({ const Value t36111[] = {add(x_19775, Value(((num(u_19830) - 0.13) * m3_19770))), Value((num(y_19776) - (2.5 * m3_19770))), Value((0.26 * m3_19770)), Value((2.55 * m3_19770))}; invoke(t36110, NM(44), SITE(23153), t36111, uint32_t(4)); }); });
}
(void)f2092(TX(1807), x_19775, y_19776, ({ Value t36113 = listed({listed({Value(60.0), Value(84.0), Value(104.0)}), listed({Value(150.0), Value(60.0), Value(44.0)}), listed({Value(58.0), Value(92.0), Value(66.0)}), listed({Value(168.0), Value(132.0), Value(62.0)}), listed({Value(92.0), Value(66.0), Value(104.0)})}); element(t36113, double(i32((num(({ const Value t36112[] = {Value(2.0)}; call(r_19768, undefined, t36112, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), undefined, c2_18567, m3_19770, ink_19773, fill_19774, tone3_18666, z_19767, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595);
(void)({ Value t36116 = c2_18567->v; ({ const Value t36115 = ({ const Value t36114[] = {Value(Jmin(Jmin(15.0, (2.1 * m3_19770)), ((8.4 * m3_19770) / (num(lengthOf(t_19829, SITE(23154))) * 0.56)))), Value(700.0)}; call(G.F_31, undefined, t36114, uint32_t(2)); }); set(t36116, NM(24), t36115, SITE(23155)); t36115; }); });
(void)({ const Value t36117 = TX(11); set(c2_18567->v, NM(28), t36117, SITE(23156)); t36117; });
(void)({ Value t36120 = c2_18567->v; ({ const Value t36119 = ({ const Value t36118[] = {G.WHITE8_1699, Value((0.5 + (0.4 * num(get(L3_18624->v, NM(263), SITE(23157))))))}; call(G.css2_1625, undefined, t36118, uint32_t(2)); }); set(t36120, NM(25), t36119, SITE(23158)); t36119; }); });
(void)({ const Value t36121 = c2_18567->v; ({ const Value t36122[] = {t_19829, x_19775, Value((num(y_19776) - (3.45 * m3_19770)))}; invoke(t36121, NM(29), SITE(23159), t36122, uint32_t(3)); }); });
(void)({ const Value t36123 = TX(12); set(c2_18567->v, NM(28), t36123, SITE(23160)); t36123; });
}
} else {
if (equal(name_19769, TX(1809))) {
{
Value l_19831 = ({ const Value t36124 = get(get(get(world_18569, NM(78), SITE(23161)), NM(586), SITE(23162)), NM(1399), SITE(23163)); truthy(t36124) ? t36124 : G.PARK_1745; }); Value K_2_19832 = ({ Value t36127 = G.PARKED2_1746; element(t36127, double(i32(({ Value t36126 = ({ const Value t36125[] = {get(world_18569, NM(106), SITE(23164)), get(q2_19766, NM(110), SITE(23165)), Value(6.0)}; call(G.spread_1744, undefined, t36125, uint32_t(3)); }); (num(t36126) * num(lengthOf(G.PARKED2_1746, SITE(23166)))); })) | i32(0.0))); }); Value k2_19833 = (equal(l_19831, G.PARK_1745) ? K_2_19832 : element(element(l_19831, double(i32(({ Value t36129 = ({ const Value t36128[] = {get(world_18569, NM(106), SITE(23167)), get(q2_19766, NM(110), SITE(23168)), Value(6.0)}; call(G.spread_1744, undefined, t36128, uint32_t(3)); }); (num(t36129) * num(lengthOf(l_19831, SITE(23169)))); })) | i32(0.0))), 0.0)); Value len__19834 = get(f470(k2_19833, undefined), NM(58), SITE(23170)); Value P15_19835 = get(get(get(world_18569, NM(78), SITE(23171)), NM(586), SITE(23172)), NM(267), SITE(23173));
(void)({ Value t36146 = made(SHAPE(395), {k2_19833, X_19771, Value((less(({ const Value t36130[] = {Value(1.0)}; call(r_19768, undefined, t36130, uint32_t(1)); }), Value(0.8), 0) ? 1.0 : (-1.0))), Value(0.0), len__19834, element(P15_19835, double(i32(({ Value t36132 = ({ const Value t36131[] = {Value(2.0)}; call(r_19768, undefined, t36131, uint32_t(1)); }); (num(t36132) * num(lengthOf(P15_19835, SITE(23174)))); })) | i32(0.0))), Value(0.0), (truthy(({ const bool t36143 = less(({ const Value t36139[] = {Value(7.0)}; call(r_19768, undefined, t36139, uint32_t(1)); }), Value(0.3), 0); !t36143 ? Value(t36143) : ({ Value t36141; t36141 = ({ const Value t36142 = get(get(get(world_18569, NM(78), SITE(23184)), NM(586), SITE(23185)), NM(1436), SITE(23186)); if (t36142.none()) goto L36140; element(t36142, k2_19833); }); L36140: t36141; }); })) ? element(element(element(element(get(get(get(world_18569, NM(78), SITE(23175)), NM(586), SITE(23176)), NM(1436), SITE(23177)), k2_19833), 0.0), 0.0), 0.0) : ((equal(Value(kindOf(get(get(get(world_18569, NM(78), SITE(23181)), NM(586), SITE(23182)), NM(1436), SITE(23183)))), TX(111)) && less(({ const Value t36138[] = {Value(7.0)}; call(r_19768, undefined, t36138, uint32_t(1)); }), Value(0.5), 0)) ? ({ Value t36134; t36134 = element(element(({ const Value t36137 = ({ const Value t36135 = get(get(world_18569, NM(78), SITE(23178)), NM(586), SITE(23179)); ({ const Value t36136[] = {k2_19833, made(SHAPE(396), {white2_18618->v})}; invoke(t36135, NM(1436), SITE(23180), t36136, uint32_t(2)); }); }); if (t36137.none()) goto L36133; element(t36137, 0.0); }), 0.0), 0.0); L36133: t36134; }) : null)), Value((({ Value t36145 = get(L3_18624->v, NM(352), SITE(23187)); less(t36145, Value((1.0 - (4.0 * num(({ const Value t36144[] = {Value(13.0)}; call(r_19768, undefined, t36144, uint32_t(1)); }))))), 0); }) && f2107(Value(1.1), time_18582))), Value(1.0)}); f2178(t36146, z_19767, get(world_18569, NM(40), SITE(23188)), undefined, note2_18671, c2_18567, rests_18571, f3_18588, dz_18580, world_18569, tone3_18666, L3_18624, airy2_18664, pale2_18661, time_18582, PX_18603, PY_18604, mo_18574, need3_18632, carX_18598, s2_18590, yh_18600, H0_18597, facing_18611, sunX_18609, w_18572, near13_18709, st4_18570, keep4_18677, big3_18670, turn5_18584, view10_18605, along3_18778, inTunnel_18683, box10_18568, right_18602, land_18585, v_18577, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, line8_18662, white2_18618, here3_18595, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, clearOf_18716, kit__18673); });
double out__19836 = (1.0 - num(({ const Value t36147[] = {get(L3_18624->v, NM(352), SITE(23189)), ({ const Value t36148[] = {Value(12.0)}; call(r_19768, undefined, t36148, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_1661, undefined, t36147, uint32_t(5)); })));
if ((less(({ const Value t36149[] = {Value(4.0)}; call(r_19768, undefined, t36149, uint32_t(1)); }), Value(0.6), 0) && (out__19836 > 0.0))) {
{
(void)({ const double t36150 = out__19836; set(c2_18567->v, NM(45), Value(t36150), SITE(23190)); t36150; });
Value pose3_19837 = ({ Value t36152 = listed({TX(59), TX(61), TX(624), TX(623)}); element(t36152, double(i32((num(({ const Value t36151[] = {Value(5.0)}; call(r_19768, undefined, t36151, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ Value t36157 = ({ Value t36154 = add(add(X_19771, Value((num(len__19834) / 2.0))), Value(1.2)); add(t36154, ({ const Value t36153[] = {Value(6.0)}; call(r_19768, undefined, t36153, uint32_t(1)); })); }); f2097(t36157, z_19767, ({ Obj* t36155 = object(4); copyInto(t36155, f2095(get(q2_19766, NM(110), SITE(23191)), world_18569)); t36155->put(NM(113), (equal(pose3_19837, TX(59)) ? TX(59) : TX(61))); t36155->put(NM(57), ((equal(pose3_19837, TX(624)) || equal(pose3_19837, TX(623))) ? pose3_19837 : ({ 0.0; undefined; }))); t36155->put(NM(114), Value((less(({ const Value t36156[] = {Value(6.0)}; call(r_19768, undefined, t36156, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t36155}; }), note2_18671, c2_18567, PX_18603, box10_18568, right_18602, WX_18625, f3_18588, dz_18580, PY_18604, world_18569, land_18585, tone3_18666, L3_18624, line8_18662, airy2_18664, time_18582, carX_18598, s2_18590, st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, v_18577, vel_18576, k_18587, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, pale2_18661, white2_18618, here3_18595, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); });
if (less(({ const Value t36158[] = {Value(8.0)}; call(r_19768, undefined, t36158, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ double t36161 = ((num(X_19771) - (num(len__19834) / 2.0)) - 1.6); f2097(Value(t36161), z_19767, ({ Obj* t36159 = object(3); copyInto(t36159, f2095(add(get(q2_19766, NM(110), SITE(23192)), Value(7.0)), world_18569)); t36159->put(NM(135), Value((less(({ const Value t36160[] = {Value(9.0)}; call(r_19768, undefined, t36160, uint32_t(1)); }), Value(0.4), 0) ? 0.66 : 1.0))); t36159->put(NM(114), Value(1.0)); Value{t36159}; }), note2_18671, c2_18567, PX_18603, box10_18568, right_18602, WX_18625, f3_18588, dz_18580, PY_18604, world_18569, land_18585, tone3_18666, L3_18624, line8_18662, airy2_18664, time_18582, carX_18598, s2_18590, st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, v_18577, vel_18576, k_18587, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, pale2_18661, white2_18618, here3_18595, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); });
}
}
}
}
} else {
if (equal(name_19769, TX(310))) {
{
Value arid_19838 = get(element(RG_18581->v, get(here3_18595->v, NM(376), SITE(23193))), NM(478), SITE(23194)); Value fast_19839 = ({ const Value t36164 = ({ const Value t36163 = get(here3_18595->v, NM(468), SITE(23195)); !truthy(t36163) ? t36163 : Value(({ double t36162 = (num(v_18577->v) * 3.6); (t36162 > (num(get(here3_18595->v, NM(468), SITE(23196))) * 1.12)); })); }); !truthy(t36164) ? t36164 : Value((std::fabs((num(s2_18590->v) - num(X_19771))) < 130.0)); });
(void)({ Value t36167 = ({ Obj* t36165 = object(8); copyInto(t36165, ({ const Value t36166[] = {get(get(land_18585->v, NM(586), SITE(23197)), NM(830), SITE(23198))}; call(G.cop_772, undefined, t36166, uint32_t(1)); })); t36165->put(NM(77), X_19771); t36165->put(NM(114), Value(1.0)); t36165->put(NM(167), Value(0.0)); t36165->put(NM(58), Value(4.7)); t36165->put(NM(544), Value(0.0)); t36165->put(NM(578), fast_19839); t36165->put(NM(854), Value(1.0)); Value{t36165}; }); f2178(t36167, z_19767, get(world_18569, NM(40), SITE(23199)), undefined, note2_18671, c2_18567, rests_18571, f3_18588, dz_18580, world_18569, tone3_18666, L3_18624, airy2_18664, pale2_18661, time_18582, PX_18603, PY_18604, mo_18574, need3_18632, carX_18598, s2_18590, yh_18600, H0_18597, facing_18611, sunX_18609, w_18572, near13_18709, st4_18570, keep4_18677, big3_18670, turn5_18584, view10_18605, along3_18778, inTunnel_18683, box10_18568, right_18602, land_18585, v_18577, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, line8_18662, white2_18618, here3_18595, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, clearOf_18716, kit__18673); });
if (truthy(fast_19839)) {
{
Value X__19842 = add(x_19775, Value((0.3 * m3_19770))); Value g_19843 = ({ const Value t36168 = c2_18567->v; ({ const Value t36169[] = {X__19842, Value((num(y_19776) - (1.5 * m3_19770))), Value(0.0), X__19842, Value((num(y_19776) - (1.5 * m3_19770))), Value((5.0 * m3_19770))}; invoke(t36168, NM(42), SITE(23200), t36169, uint32_t(6)); }); });
(void)({ const Value t36170 = g_19843; ({ const Value t36171[] = {Value(0.0), ({ const Value t36172[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.4)}; call(G.css2_1625, undefined, t36172, uint32_t(2)); })}; invoke(t36170, NM(43), SITE(23201), t36171, uint32_t(2)); }); });
(void)({ const Value t36173 = g_19843; ({ const Value t36174[] = {Value(1.0), ({ const Value t36175[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.0)}; call(G.css2_1625, undefined, t36175, uint32_t(2)); })}; invoke(t36173, NM(43), SITE(23202), t36174, uint32_t(2)); }); });
(void)({ const Value t36176 = g_19843; set(c2_18567->v, NM(25), t36176, SITE(23203)); t36176; });
(void)({ const Value t36177 = c2_18567->v; ({ const Value t36178[] = {Value((num(x_19775) - (5.0 * m3_19770))), Value((num(y_19776) - (7.0 * m3_19770))), Value((11.0 * m3_19770)), Value((8.0 * m3_19770))}; invoke(t36177, NM(44), SITE(23204), t36178, uint32_t(4)); }); });
}
}
Value n3_19840 = (truthy(arid_19838) ? TX(1810) : TX(88)); Value b_19841 = ({ Value t36180 = element(G.SHAPES2_1729, n3_19840); element(t36180, double(i32((num(({ const Value t36179[] = {Value(3.0)}; call(r_19768, undefined, t36179, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t36181 = c2_18567->v; invoke(t36181, NM(159), SITE(23205), nullptr, uint32_t(0)); });
(void)({ const Value t36182[] = {c2_18567->v, b_19841, Value((num(x_19775) - (2.6 * m3_19770))), add(y_19776, Value(1.5)), Value((2.3 * m3_19770)), Value(1.1)}; call(G.poly_1739, undefined, t36182, uint32_t(6)); });
(void)({ const Value t36183[] = {c2_18567->v, b_19841, Value((num(x_19775) - (0.9 * m3_19770))), add(y_19776, Value(1.5)), Value((1.2 * m3_19770)), Value(1.2)}; call(G.poly_1739, undefined, t36183, uint32_t(6)); });
(void)({ Value t36188 = c2_18567->v; ({ const Value t36187 = ({ const Value t36184[] = {f2232(({ const Value t36185 = L3_18624->v; ({ const Value t36186[] = {element(LEAFS2_18651->v, n3_19840)}; invoke(t36185, NM(267), SITE(23206), t36186, uint32_t(1)); }); }), Value(0.5), snowy7_18655, white2_18618)}; call(G.css2_1625, undefined, t36184, uint32_t(1)); }); set(t36188, NM(25), t36187, SITE(23207)); t36187; }); });
(void)({ const Value t36189 = c2_18567->v; invoke(t36189, NM(161), SITE(23208), nullptr, uint32_t(0)); });
(void)({ Value t36192 = c2_18567->v; ({ const Value t36191 = ({ const Value t36190[] = {line8_18662->v, Value(0.4)}; call(G.css2_1625, undefined, t36190, uint32_t(2)); }); set(t36192, NM(158), t36191, SITE(23209)); t36191; }); });
(void)({ const double t36193 = 0.8; set(c2_18567->v, NM(162), Value(t36193), SITE(23210)); t36193; });
(void)({ const Value t36194 = c2_18567->v; invoke(t36194, NM(163), SITE(23211), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_19769, TX(1811))) {
{
double out__19844 = (1.0 - num(({ const Value t36195[] = {get(L3_18624->v, NM(352), SITE(23212)), ({ const Value t36196[] = {Value(12.0)}; call(r_19768, undefined, t36196, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_1661, undefined, t36195, uint32_t(5)); })));
(void)({ const double t36197 = out__19844; set(c2_18567->v, NM(45), Value(t36197), SITE(23213)); t36197; });
if ((out__19844 > 0.0)) {
(void)({ Value t36204 = ({ Obj* t36198 = object(4); copyInto(t36198, f2095(get(q2_19766, NM(110), SITE(23214)), world_18569)); t36198->put(NM(57), ({ Value t36200 = listed({TX(72), TX(934), TX(619), ({ 0.0; undefined; })}); element(t36200, double(i32((num(({ const Value t36199[] = {Value(2.0)}; call(r_19768, undefined, t36199, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t36198->put(NM(143), Value((less(({ const Value t36201[] = {Value(5.0)}; call(r_19768, undefined, t36201, uint32_t(1)); }), Value(0.4), 0) ? 2.0 : 0.0))); t36198->put(NM(144), TX(924)); Value{t36198}; }); Value t36205 = (less(({ const Value t36202[] = {Value(3.0)}; call(r_19768, undefined, t36202, uint32_t(1)); }), Value(0.35), 0) ? TX(513) : null); f2099(q2_19766, Value(60.0), Value(1.3), t36204, t36205, (less(({ const Value t36203[] = {Value(4.0)}; call(r_19768, undefined, t36203, uint32_t(1)); }), Value(0.5), 0) ? f2095(add(get(q2_19766, NM(110), SITE(23215)), Value(3.0)), world_18569) : null), time_18582, folk3_18771, animal_18773, note2_18671, c2_18567, PX_18603, box10_18568, right_18602, WX_18625, f3_18588, dz_18580, PY_18604, world_18569, land_18585, tone3_18666, L3_18624, line8_18662, airy2_18664, carX_18598, s2_18590, st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, v_18577, vel_18576, k_18587, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, pale2_18661, white2_18618, here3_18595, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, lives_18767, herd_18775, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); });
}
}
} else {
{
(void)f2091(x_19775, y_19776, Value((equal(name_19769, TX(1813)) ? 2.0 : (equal(name_19769, TX(1812)) ? 2.3 : 0.8))), L3_18624, SOFT8_18627, c2_18567, m3_19770);
(void)f2092(name_19769, x_19775, y_19776, ({ const Value t36206 = element(made(SHAPE(397), {listed({Value(178.0), Value(154.0), Value(92.0)}), listed({Value(140.0), Value(92.0), Value(66.0)}), listed({Value(112.0), Value(88.0), Value(66.0)}), listed({Value(146.0), Value(84.0), Value(56.0)}), listed({Value(186.0), Value(176.0), Value(156.0)}), listed({Value(130.0), Value(100.0), Value(72.0)})}), name_19769); truthy(t36206) ? t36206 : listed({Value(120.0), Value(104.0), Value(84.0)}); }), undefined, c2_18567, m3_19770, ink_19773, fill_19774, tone3_18666, z_19767, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595);
double out__19845 = (1.0 - num(({ const Value t36207[] = {get(L3_18624->v, NM(352), SITE(23216)), ({ const Value t36208[] = {Value(12.0)}; call(r_19768, undefined, t36208, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_1661, undefined, t36207, uint32_t(5)); })));
if (((equal(name_19769, TX(1814)) && less(({ const Value t36209[] = {Value(1.0)}; call(r_19768, undefined, t36209, uint32_t(1)); }), Value(0.55), 0)) && (out__19845 > 0.0))) {
(void)({ const double t36210 = out__19845; set(c2_18567->v, NM(45), Value(t36210), SITE(23217)); t36210; });
(void)({ double t36212 = (num(X_19771) - 0.3); f2097(Value(t36212), z_19767, ({ Obj* t36211 = object(2); copyInto(t36211, f2095(get(q2_19766, NM(110), SITE(23218)), world_18569)); t36211->put(NM(113), TX(866)); Value{t36211}; }), note2_18671, c2_18567, PX_18603, box10_18568, right_18602, WX_18625, f3_18588, dz_18580, PY_18604, world_18569, land_18585, tone3_18666, L3_18624, line8_18662, airy2_18664, time_18582, carX_18598, s2_18590, st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, v_18577, vel_18576, k_18587, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, pale2_18661, white2_18618, here3_18595, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); });
}
}
}
}
}
}
}
}
}
}
}
}
}
}
(void)({ const Value t36213 = c2_18567->v; invoke(t36213, NM(38), SITE(23219), nullptr, uint32_t(0)); });
return undefined;
}
// bed3 57988
double f2152(double y_20161, double X_20162, Box* PY_18604, Value world_18569, double TZ2_20134, Value a2_20135, Box* yh_18600, Box* H0_18597, Box* f3_18588, Box* dz_18580) { Globals& G = *now_; 
return f2217(Value(({ double t37166 = ({ double t37164 = ((f2153(Value(X_20162), world_18569, a2_20135) - 7.0) + (y_20161 * 1.15)); (t37164 + (1.9 * num(({ const Value t37163[] = {get(world_18569, NM(106), SITE(23773)), Value(680.0), Value(((X_20162 / 60.0) + (y_20161 * 0.13)))}; call(G.noise_225, undefined, t37163, uint32_t(3)); })))); }); (t37166 + (0.5 * num(({ const Value t37165[] = {get(world_18569, NM(106), SITE(23774)), Value((684.0 + y_20161)), Value((X_20162 / 11.0))}; call(G.noise_225, undefined, t37165, uint32_t(3)); })))); })), Value(TZ2_20134), yh_18600, H0_18597, f3_18588, dz_18580);
}
// time 55034
Value w2243(const Call& c) { (void)c;   Box* moves_20750 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_20750->v = Value(true));
return time_18582->v;
}
// function 55829
Value w2296(const Call& c) { (void)c;   Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_20935 = c.fn->held_()[1];  Value X_21022 = c[0]; 
return ({ const Value t38877 = land_18585->v; ({ const Value t38878[] = {X_21022, z_20935}; invoke(t38877, NM(53), SITE(24797), t38878, uint32_t(2)); }); });
}
// piste 60241
Value f2359(Value K_21354, Value i_21355, Value T4_21356) { Globals& G = *now_; 
const Value t39363 = K_21354; needObject(t39363); Value c2_21357 = get(t39363, NM(128), SITE(25211)); Value css12_21358 = get(t39363, NM(233), SITE(25212)); Value L3_21359 = get(t39363, NM(171), SITE(25213)); Value R3_21360 = ({ const Value t39364[] = {i_21355}; call(G.runOf_1798, undefined, t39364, uint32_t(1)); }); Value white2_21361 = ({ const Value t39365[] = {K_21354}; call(G.snowy_1785, undefined, t39365, uint32_t(1)); }); Value zs_21362 = row({94.0, 108.0, 124.0, 142.0, 164.0, 190.0, 222.0, 262.0, 310.0, 370.0, 450.0, 550.0, 680.0, 820.0}); Value l_21364 = f2360((-1.0), zs_21362, K_21354, R3_21360); Value r_21365 = f2360(1.0, zs_21362, K_21354, R3_21360);
if ((({ Value t39370 = ({ const Value t39366 = global(NM(14), SITE(25214)); ({ Arr* t39367 = array(1); spread(t39367, ({ const Value t39368 = l_21364; ({ const Value t39369[] = {Value(function(w2362, "", 1, {}, 2))}; invoke(t39368, NM(16), SITE(25215), t39369, uint32_t(1)); }); })); const Value t39367r = invoke(t39366, NM(287), SITE(25216), t39367->a, uint32_t(t39367->n)); keep(t39367); t39367r; }); }); less(t39370, add(get(K_21354, NM(300), SITE(25217)), Value(60.0)), 1); }) || ({ Value t39375 = ({ const Value t39371 = global(NM(14), SITE(25218)); ({ Arr* t39372 = array(1); spread(t39372, ({ const Value t39373 = r_21365; ({ const Value t39374[] = {Value(function(w2363, "", 1, {}, 2))}; invoke(t39373, NM(16), SITE(25219), t39374, uint32_t(1)); }); })); const Value t39372r = invoke(t39371, NM(288), SITE(25220), t39372->a, uint32_t(t39372->n)); keep(t39372); t39372r; }); }); less(t39375, Value((num(get(get(K_21354, NM(82), SITE(25221)), NM(7), SITE(25222))) - 60.0)), 0); }))) {
return undefined;
}
for (Walk t39376(listed({l_21364, r_21365})); t39376.next();) { Value q2_21375 = t39376.now();
{ double n3_21376 = 1.0;
for (; ({ double t39378 = n3_21376; less(Value(t39378), lengthOf(q2_21375, SITE(25223)), 0); }); (n3_21376 = (n3_21376 + 1.0))) {
(void)({ Value t39381 = element(q2_21375, n3_21376); ({ const double t39380 = ({ Value t39379 = element(element(q2_21375, n3_21376), 1.0); Jmin(num(t39379), (num(element(element(q2_21375, (n3_21376 - 1.0)), 1.0)) - 0.3)); }); put(t39381, Value(1.0), Value(t39380)); t39380; }); });
} }
}
(void)({ const Value t39382 = c2_21357; invoke(t39382, NM(159), SITE(25224), nullptr, uint32_t(0)); });
(void)({ const Value t39383 = l_21364; ({ const Value t39384[] = {Value(function(w2364, "", 2, {c2_21357}, 2))}; invoke(t39383, NM(21), SITE(25225), t39384, uint32_t(1)); }); });
(void)({ const Value t39387 = ({ const Value t39386 = ({ const Value t39385 = r_21365; invoke(t39385, NM(211), SITE(25226), nullptr, uint32_t(0)); }); invoke(t39386, NM(201), SITE(25227), nullptr, uint32_t(0)); }); ({ const Value t39388[] = {Value(function(w2365, "", 1, {c2_21357}, 2))}; invoke(t39387, NM(21), SITE(25228), t39388, uint32_t(1)); }); });
(void)({ const Value t39389 = c2_21357; invoke(t39389, NM(164), SITE(25229), nullptr, uint32_t(0)); });
Value g_21366 = ({ const Value t39390 = c2_21357; ({ const Value t39391[] = {Value(0.0), element(element(l_21364, 0.0), 1.0), Value(0.0), element(({ const Value t39392 = l_21364; ({ const Value t39393[] = {Value((-1.0))}; invoke(t39392, NM(53), SITE(25230), t39393, uint32_t(1)); }); }), 1.0)}; invoke(t39390, NM(265), SITE(25231), t39391, uint32_t(4)); }); }); Value a2_21367 = (truthy(white2_21361) ? ({ const Value t39394 = K_21354; ({ const Value t39395[] = {get(L3_21359, NM(78), SITE(25232)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.14 + (0.7 * num(get(L3_21359, NM(263), SITE(25233))))))}; invoke(t39394, NM(234), SITE(25234), t39395, uint32_t(3)); }); }) : ({ const Value t39396 = L3_21359; ({ const Value t39397[] = {listed({Value(121.0), Value(139.0), Value(89.0)})}; invoke(t39396, NM(267), SITE(25235), t39397, uint32_t(1)); }); })); Value b_21368 = (truthy(white2_21361) ? ({ const Value t39398 = K_21354; ({ const Value t39399[] = {a2_21367, get(L3_21359, NM(274), SITE(25236)), Value(0.35)}; invoke(t39398, NM(234), SITE(25237), t39399, uint32_t(3)); }); }) : ({ const Value t39400 = K_21354; ({ const Value t39401[] = {({ const Value t39402 = L3_21359; ({ const Value t39403[] = {listed({Value(110.0), Value(127.0), Value(84.0)})}; invoke(t39402, NM(267), SITE(25238), t39403, uint32_t(1)); }); }), get(L3_21359, NM(274), SITE(25239)), Value(0.3)}; invoke(t39400, NM(234), SITE(25240), t39401, uint32_t(3)); }); }));
(void)({ const Value t39404 = g_21366; ({ const Value t39405[] = {Value(0.0), ({ const Value t39406[] = {({ const Value t39407 = K_21354; ({ const Value t39408[] = {a2_21367, get(L3_21359, NM(78), SITE(25241)), Value((truthy(white2_21361) ? 0.0 : (0.3 * (1.0 - num(get(L3_21359, NM(263), SITE(25242)))))))}; invoke(t39407, NM(234), SITE(25243), t39408, uint32_t(3)); }); })}; call(css12_21358, undefined, t39406, uint32_t(1)); })}; invoke(t39404, NM(43), SITE(25244), t39405, uint32_t(2)); }); });
(void)({ const Value t39409 = g_21366; ({ const Value t39410[] = {Value(1.0), ({ const Value t39411[] = {({ const Value t39412 = K_21354; ({ const Value t39413[] = {b_21368, get(L3_21359, NM(78), SITE(25245)), Value((truthy(white2_21361) ? 0.0 : (0.3 * (1.0 - num(get(L3_21359, NM(263), SITE(25246)))))))}; invoke(t39412, NM(234), SITE(25247), t39413, uint32_t(3)); }); })}; call(css12_21358, undefined, t39411, uint32_t(1)); })}; invoke(t39409, NM(43), SITE(25248), t39410, uint32_t(2)); }); });
(void)({ const Value t39414 = g_21366; set(c2_21357, NM(25), t39414, SITE(25249)); t39414; });
(void)({ const Value t39415 = c2_21357; invoke(t39415, NM(161), SITE(25250), nullptr, uint32_t(0)); });
if (truthy(white2_21361)) {
{
(void)({ const Value t39416 = c2_21357; invoke(t39416, NM(159), SITE(25251), nullptr, uint32_t(0)); });
{ Box* u_21380 = box(Value((-3.0)));
for (bool t39417 = false;; t39417 = true) { if (t39417) { u_21380 = box(u_21380->v); (u_21380->v = Value((num(u_21380->v) + 1.0)));
 } if (!less(u_21380->v, Value(3.0), 2)) break;
(void)({ const Value t39420 = ({ const Value t39418 = zs_21362; ({ const Value t39419[] = {Value(0.0), Value(9.0)}; invoke(t39418, NM(211), SITE(25252), t39419, uint32_t(2)); }); }); ({ const Value t39421[] = {Value(function(w2366, "", 2, {R3_21360, Value(reinterpret_cast<uint64_t>(u_21380), 0), c2_21357, K_21354}, 2))}; invoke(t39420, NM(21), SITE(25253), t39421, uint32_t(1)); }); });
} }
(void)({ const Value t39425 = ({ const Value t39422[] = {({ const Value t39423 = K_21354; ({ const Value t39424[] = {get(L3_21359, NM(78), SITE(25254)), listed({Value(150.0), Value(170.0), Value(196.0)}), Value((0.3 + (0.4 * num(get(L3_21359, NM(263), SITE(25255))))))}; invoke(t39423, NM(234), SITE(25256), t39424, uint32_t(3)); }); }), Value(0.3)}; call(css12_21358, undefined, t39422, uint32_t(2)); }); set(c2_21357, NM(158), t39425, SITE(25257)); t39425; });
(void)({ const double t39426 = 0.8; set(c2_21357, NM(162), Value(t39426), SITE(25258)); t39426; });
(void)({ const Value t39427 = c2_21357; invoke(t39427, NM(163), SITE(25259), nullptr, uint32_t(0)); });
}
}
for (Walk t39428(listed({Value(100.0), Value(118.0), Value(140.0), Value(168.0), Value(204.0), Value(250.0), Value(310.0), Value(390.0)})); t39428.next();) { Value z_21384 = t39428.now();
for (Walk t39429(listed({Value((-1.0)), Value(1.0)})); t39429.next();) { Value d_21385 = t39429.now();
{
Value P14_21386 = ({ const Value t39430[] = {K_21354, ({ Value t39435 = ({ const Value t39431 = R3_21360; ({ const Value t39432[] = {z_21384}; invoke(t39431, NM(83), SITE(25260), t39432, uint32_t(1)); }); }); add(t39435, Value((num(d_21385) * ((num(({ const Value t39433 = R3_21360; ({ const Value t39434[] = {z_21384}; invoke(t39433, NM(4), SITE(25261), t39434, uint32_t(1)); }); })) / 2.0) + 0.8)))); }), z_21384, get(i_21355, NM(106), SITE(25262))}; call(G.at3_1784, undefined, t39430, uint32_t(4)); });
(void)({ const Value t39436 = P14_21386; ({ const Value t39437[] = {listed({listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(2.0)})})}), (truthy(white2_21361) ? (less(d_21385, Value(0.0), 1) ? G.RED8_1779 : listed({Value(220.0), Value(130.0), Value(50.0)})) : listed({Value(150.0), Value(120.0), Value(86.0)})), Value(Jmax(0.8, (0.12 * num(get(P14_21386, NM(235), SITE(25263))))))}; invoke(t39436, NM(246), SITE(25264), t39437, uint32_t(3)); }); });
}
}
}
bool lateRun_21369 = (Jmod(Jmod(num(({ Value t39438 = get(get(K_21354, NM(119), SITE(25265)), NM(351), SITE(25266)); add(t39438, Value(double(i32((num(get(get(K_21354, NM(121), SITE(25267)), NM(122), SITE(25268))) / 24.0)) | i32(0.0)))); })), 7.0), 3.0) == 1.0); bool night11_21370 = (((less(get(L3_21359, NM(203), SITE(25269)), Value(0.3), 1) && lateRun_21369) && less(get(K_21354, NM(102), SITE(25270)), Value(16.0), 1)) && less(get(K_21354, NM(102), SITE(25271)), Value(21.6), 0));
if (truthy(({ const Value t39439 = white2_21361; !truthy(t39439) ? t39439 : Value(night11_21370); }))) {
for (Walk t39440(listed({Value(104.0), Value(150.0), Value(220.0), Value(330.0)})); t39440.next();) { Value z_21387 = t39440.now();
{
Value P14_21388 = ({ const Value t39441[] = {K_21354, Value((({ Value t39446 = ({ const Value t39442 = R3_21360; ({ const Value t39443[] = {z_21387}; invoke(t39442, NM(83), SITE(25272), t39443, uint32_t(1)); }); }); (num(t39446) - (num(({ const Value t39444 = R3_21360; ({ const Value t39445[] = {z_21387}; invoke(t39444, NM(4), SITE(25273), t39445, uint32_t(1)); }); })) / 2.0)); }) - 2.0)), z_21387, Value(3.0)}; call(G.at3_1784, undefined, t39441, uint32_t(4)); });
(void)({ const Value t39447 = P14_21388; ({ const Value t39448[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(11.0)})})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t39447, NM(246), SITE(25274), t39448, uint32_t(3)); }); });
(void)({ const Value t39449 = P14_21388; ({ const Value t39450[] = {Value(0.0), Value(11.0), Value(3.4), listed({Value(236.0), Value(240.0), Value(255.0)}), Value(1.0)}; invoke(t39449, NM(257), SITE(25275), t39450, uint32_t(5)); }); });
(void)({ const Value t39451 = P14_21388; ({ const Value t39452[] = {Value(9.0), Value(5.0), Value(24.0), listed({Value(226.0), Value(234.0), Value(250.0)}), Value(0.4)}; invoke(t39451, NM(259), SITE(25276), t39452, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t39454 = ({ const Value t39453 = white2_21361; !truthy(t39453) ? t39453 : Value(less(get(L3_21359, NM(203), SITE(25277)), Value(0.3), 1)); }); !truthy(t39454) ? t39454 : Value(!night11_21370); }))) {
{
Value a3_21389 = ({ const Value t39455[] = {K_21354, Value(1.0), Value(0.012), Value(0.3)}; call(G.toFro_399, undefined, t39455, uint32_t(4)); }); double z_21390 = (150.0 + ((130.0 * num(add(get(a3_21389, NM(7), SITE(25278)), Value(1.0)))) / 2.0)); Value P14_21391 = ({ const Value t39456[] = {K_21354, add(({ const Value t39457 = R3_21360; ({ const Value t39458[] = {Value(z_21390)}; invoke(t39457, NM(83), SITE(25279), t39458, uint32_t(1)); }); }), Value(6.0)), Value(z_21390)}; call(G.at3_1784, undefined, t39456, uint32_t(3)); });
(void)({ const Value t39459 = P14_21391; ({ const Value t39460[] = {Value((-2.6)), Value(0.5), Value(5.2), Value(1.6), G.RED8_1779}; invoke(t39459, NM(82), SITE(25280), t39460, uint32_t(5)); }); });
(void)({ const Value t39461 = P14_21391; ({ const Value t39462[] = {Value((-0.6)), Value(2.1), Value(2.2), Value(1.3), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t39461, NM(82), SITE(25281), t39462, uint32_t(5)); }); });
(void)({ const Value t39463 = P14_21391; ({ const Value t39464[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t39463, NM(82), SITE(25282), t39464, uint32_t(5)); }); });
(void)({ const Value t39465 = P14_21391; ({ const Value t39466[] = {Value(2.4), Value(2.3), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}; invoke(t39465, NM(257), SITE(25283), t39466, uint32_t(5)); }); });
(void)({ const Value t39467 = P14_21391; ({ const Value t39468[] = {Value(6.0), Value(1.0), Value(11.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.45)}; invoke(t39467, NM(259), SITE(25284), t39468, uint32_t(5)); }); });
}
}
if (truthy(white2_21361)) {
{
if ((less(get(L3_21359, NM(352), SITE(25285)), Value(0.0), 1) || night11_21370)) {
{ Box* j_21392 = box(Value(15.0));
for (bool t39469 = false;; t39469 = true) { if (t39469) { j_21392 = box(j_21392->v); (j_21392->v = Value((num(j_21392->v) - 1.0)));
 } if (!less(j_21392->v, Value(0.0), 3)) break;
{
double u_21394 = Jmod(num(({ double t39471 = ({ Value t39470 = get(K_21354, NM(123), SITE(25286)); (num(t39470) / (40.0 + (26.0 * num(f2367(1.0, i_21355, j_21392))))); }); add(Value(t39471), f2367(2.0, i_21355, j_21392)); })), 1.0); double z_21395 = (95.0 * std::exp((std::log(8.4) * (1.0 - u_21394)))); double f3_21396 = ({ double t39473 = ({ Value t39472 = get(K_21354, NM(123), SITE(25287)); (num(t39472) * (1.1 + (0.5 * num(f2367(3.0, i_21355, j_21392))))); }); (t39473 + (6.0 * num(f2367(4.0, i_21355, j_21392)))); }); Value w_21397 = ({ const Value t39474 = R3_21360; ({ const Value t39475[] = {Value(z_21395)}; invoke(t39474, NM(4), SITE(25288), t39475, uint32_t(1)); }); }); Value X_21398 = ({ Value t39478 = ({ const Value t39476 = R3_21360; ({ const Value t39477[] = {Value(z_21395)}; invoke(t39476, NM(83), SITE(25289), t39477, uint32_t(1)); }); }); add(t39478, Value((num(w_21397) * ((0.22 * std::sin(f3_21396)) + (0.22 * (num(f2367(5.0, i_21355, j_21392)) - 0.5)))))); }); double m3_21399 = ({ Value t39479 = get(K_21354, NM(181), SITE(25290)); (num(t39479) / num(add(Value(z_21395), get(K_21354, NM(285), SITE(25291))))); }); double s2_21400 = ((1.72 * m3_21399) * (less(f2367(6.0, i_21355, j_21392), Value(0.3), 0) ? 0.72 : 1.0));
if ((s2_21400 < 1.6)) {
continue;
}
Value x_21401 = ({ const Value t39480 = K_21354; ({ const Value t39481[] = {X_21398, Value(z_21395)}; invoke(t39480, NM(296), SITE(25292), t39481, uint32_t(2)); }); }); Value y_21402 = ({ const Value t39482 = K_21354; ({ const Value t39483[] = {({ const Value t39484 = get(K_21354, NM(78), SITE(25293)); ({ const Value t39485[] = {X_21398, Value(z_21395)}; invoke(t39484, NM(53), SITE(25294), t39485, uint32_t(2)); }); }), Value(z_21395)}; invoke(t39482, NM(297), SITE(25295), t39483, uint32_t(2)); }); }); double lean5_21403 = std::cos(f3_21396);
if (((s2_21400 > 5.0) && (std::fabs(lean5_21403) < 0.55))) {
(void)({ double t39486 = (num(x_21401) - ((Jsign(std::sin(f3_21396)) * s2_21400) * 0.3)); double t39487 = (num(y_21402) - (s2_21400 * 0.08)); Value t39488 = listed({Value(236.0), Value(240.0), Value(244.0)}); f66(c2_21357, Value(t39486), Value(t39487), (s2_21400 * 0.22), t39488, Value(0.4), j_21392->v); });
}
(void)({ const Value t39489[] = {K_21354, x_21401, y_21402, Value(s2_21400), Value(lean5_21403), ({ const Value t39490[] = {({ const Value t39491 = L3_21359; ({ const Value t39492[] = {({ const Value t39493[] = {({ Value t39495 = G.SUITS2_1782; element(t39495, Jmod(num(({ Value t39494 = j_21392->v; add(t39494, get(i_21355, NM(106), SITE(25296))); })), 9.0)); })}; call(G.hex4_1800, undefined, t39493, uint32_t(1)); })}; invoke(t39491, NM(267), SITE(25297), t39492, uint32_t(1)); }); })}; call(css12_21358, undefined, t39490, uint32_t(1)); }), Value(less(f2367(7.0, i_21355, j_21392), Value(0.3), 0))}; call(G.rider3_1799, undefined, t39489, uint32_t(7)); });
}
} }
}
}
} else {
{
(void)({ const Value t39496 = c2_21357; invoke(t39496, NM(159), SITE(25298), nullptr, uint32_t(0)); });
{ double n3_21405 = 0.0;
for (; (n3_21405 <= 60.0); (n3_21405 = (n3_21405 + 1.0))) {
{
double z_21406 = (95.0 * std::exp(((std::log(5.0) * n3_21405) / 60.0))); Value X_21407 = ({ Value t39503 = ({ const Value t39498 = R3_21360; ({ const Value t39499[] = {Value(z_21406)}; invoke(t39498, NM(83), SITE(25299), t39499, uint32_t(1)); }); }); add(t39503, Value(({ double t39502 = (num(({ const Value t39500 = R3_21360; ({ const Value t39501[] = {Value(z_21406)}; invoke(t39500, NM(4), SITE(25300), t39501, uint32_t(1)); }); })) * 0.36); (t39502 * std::sin((n3_21405 * 0.62))); }))); });
(void)({ const Value t39504 = c2_21357; const Value t39505 = element(t39504, (truthy(n3_21405) ? TX(102) : TX(103))); ({ const Value t39506[] = {({ const Value t39507 = K_21354; ({ const Value t39508[] = {X_21407, Value(z_21406)}; invoke(t39507, NM(296), SITE(25301), t39508, uint32_t(2)); }); }), ({ const Value t39509 = K_21354; ({ const Value t39510[] = {({ const Value t39511 = get(K_21354, NM(78), SITE(25302)); ({ const Value t39512[] = {X_21407, Value(z_21406)}; invoke(t39511, NM(53), SITE(25303), t39512, uint32_t(2)); }); }), Value(z_21406)}; invoke(t39509, NM(297), SITE(25304), t39510, uint32_t(2)); }); })}; call(t39505, t39504, t39506, uint32_t(2)); }); });
}
} }
(void)({ const Value t39515 = ({ const Value t39513 = T4_21356; ({ const Value t39514[] = {listed({Value(158.0), Value(130.0), Value(92.0)})}; invoke(t39513, NM(240), SITE(25305), t39514, uint32_t(1)); }); }); set(c2_21357, NM(158), t39515, SITE(25306)); t39515; });
(void)({ const double t39516 = 2.2; set(c2_21357, NM(162), Value(t39516), SITE(25307)); t39516; });
(void)({ const Value t39517 = TX(82); set(c2_21357, NM(156), t39517, SITE(25308)); t39517; });
(void)({ const Value t39518 = c2_21357; invoke(t39518, NM(163), SITE(25309), nullptr, uint32_t(0)); });
if (truthy(({ const Value t39520 = ({ const Value t39519[] = {K_21354}; call(G.out3_1786, undefined, t39519, uint32_t(1)); }); !truthy(t39520) ? t39520 : Value(less(get(L3_21359, NM(352), SITE(25310)), Value(0.0), 1)); }))) {
{ double j_21408 = 0.0;
for (; (j_21408 < 5.0); (j_21408 = (j_21408 + 1.0))) {
{
double u_21409 = Jmod(({ double t39524 = (num(get(K_21354, NM(123), SITE(25311))) / 48.0); (t39524 + (({ double t39523 = j_21408; (t39523 + (0.8 * num(({ const Value t39522[] = {Value(j_21408), get(i_21355, NM(106), SITE(25312))}; call(G.hash_224, undefined, t39522, uint32_t(2)); })))); }) / 5.0)); }), 1.0); double n3_21410 = (60.0 * (1.0 - u_21409)); double z_21411 = (95.0 * std::exp(((std::log(5.0) * n3_21410) / 60.0))); Value X_21412 = ({ Value t39529 = ({ const Value t39525 = R3_21360; ({ const Value t39526[] = {Value(z_21411)}; invoke(t39525, NM(83), SITE(25313), t39526, uint32_t(1)); }); }); add(t39529, Value(((num(({ const Value t39527 = R3_21360; ({ const Value t39528[] = {Value(z_21411)}; invoke(t39527, NM(4), SITE(25314), t39528, uint32_t(1)); }); })) * 0.36) * std::sin((n3_21410 * 0.62))))); }); Value P14_21413 = ({ const Value t39530[] = {K_21354, X_21412, Value(z_21411), Value(j_21408)}; call(G.at3_1784, undefined, t39530, uint32_t(4)); }); double dir_21414 = ((std::cos((n3_21410 * 0.62)) > 0.0) ? (-1.0) : 1.0); double f3_21415 = ((std::fabs(std::sin((n3_21410 * 0.9))) > 0.94) ? 0.7 : 0.0);
if (less(get(P14_21413, NM(235), SITE(25315)), Value(1.1), 0)) {
continue;
}
for (Walk t39531(listed({Value((-0.55)), Value(0.55)})); t39531.next();) { Value b2_21416 = t39531.now();
(void)({ const Value t39532 = P14_21413; ({ const Value t39533[] = {b2_21416, Value((0.36 + f3_21415)), Value(0.34), null}; invoke(t39532, NM(231), SITE(25316), t39533, uint32_t(4)); }); });
}
(void)({ const Value t39534 = P14_21413; ({ const Value t39535[] = {listed({listed({listed({Value((-0.55)), Value((0.36 + f3_21415))}), listed({Value((-0.1)), Value((0.85 + f3_21415))}), listed({Value(0.4), Value((0.9 + f3_21415))}), listed({Value(0.55), Value((0.36 + f3_21415))})})}), ({ Value t39536 = G.SUITS__1797; element(t39536, Jmod(j_21408, 6.0)); }), Value(1.2)}; invoke(t39534, NM(246), SITE(25317), t39535, uint32_t(3)); }); });
(void)({ const Value t39537 = P14_21413; ({ const Value t39538[] = {Value((-0.2)), Value((0.95 + f3_21415)), Value((0.25 * dir_21414)), Value((1.5 + f3_21415)), Value(0.36), ({ Value t39539 = G.SUITS__1797; element(t39539, Jmod((j_21408 + 2.0), 6.0)); })}; invoke(t39537, NM(247), SITE(25318), t39538, uint32_t(6)); }); });
(void)({ const Value t39540 = P14_21413; ({ const Value t39541[] = {Value((0.34 * dir_21414)), Value((1.72 + f3_21415)), Value(0.2), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t39540, NM(231), SITE(25319), t39541, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
Value w2359(const Call& c) { (void)c;  return Value(f2359(c[0], c[1], c[2])); }
// Q2 70821
Value f2619(Value a2_23120, Value K_23110, Value X_23111, Value z_23112) { Globals& G = *now_; 
return ({ const Value t43193[] = {K_23110, add(X_23111, a2_23120), z_23112}; call(G.spot_2152, undefined, t43193, uint32_t(3)); });
}
Value w2619(const Call& c) { (void)c; const Value K_23110 = c.fn->held_()[0]; const Value X_23111 = c.fn->held_()[1]; const Value z_23112 = c.fn->held_()[2]; return Value(f2619(c[0], K_23110, X_23111, z_23112)); }
// function 70835
Value w2623(const Call& c) { (void)c;   const Value K_23110 = c.fn->held_()[0]; const Value X_23111 = c.fn->held_()[1]; const Value z_23112 = c.fn->held_()[2]; const Value i_23113 = c.fn->held_()[3];   
(void)({ const Value t43216 = K_23110; ({ const Value t43217[] = {Value((num(X_23111) - 2.9)), z_23112, ({ Obj* t43218 = object(3); copyInto(t43218, ({ const Value t43219 = K_23110; ({ const Value t43220[] = {i_23113}; invoke(t43219, NM(353), SITE(27565), t43220, uint32_t(1)); }); })); t43218->put(NM(113), TX(866)); t43218->put(NM(538), TX(1044)); Value{t43218}; })}; invoke(t43216, NM(125), SITE(27566), t43217, uint32_t(3)); }); });
(void)({ const Value t43221 = K_23110; ({ const Value t43222[] = {add(X_23111, Value(3.8)), z_23112, ({ Obj* t43223 = object(4); copyInto(t43223, ({ const Value t43224 = K_23110; ({ const Value t43225[] = {add(i_23113, Value(1.0))}; invoke(t43224, NM(353), SITE(27567), t43225, uint32_t(1)); }); })); t43223->put(NM(57), ((Jmod(num(get(K_23110, NM(123), SITE(27568))), 20.0) < 9.0) ? TX(624) : TX(623))); t43223->put(NM(143), Value(2.0)); t43223->put(NM(144), TX(1977)); Value{t43223}; })}; invoke(t43221, NM(125), SITE(27569), t43222, uint32_t(3)); }); });
return undefined;
}
// Y 71648
Value w2632(const Call& c) { (void)c;   const Value P14_23125 = c.fn->held_()[0]; const double H6_23154 = num(c.fn->held_()[1]);  Value b_23160 = c[0]; 
return ({ const Value t43341 = P14_23125; ({ const Value t43342[] = {add(add(b_23160, Value(H6_23154)), Value(0.4))}; invoke(t43341, NM(241), SITE(27624), t43342, uint32_t(1)); }); });
}
// hall5 72659
Value f2685(double a2_23650, double b_23651, double h4_23652, double n3_23653, Value P14_23624, Value K_23623, Value L3_23631, Value r_23625, bool big3_23638, Value mat5_23626, Value q22_23636, Value i_23627) { Globals& G = *now_; 
(void)({ const Value t44304 = P14_23624; ({ const Value t44305[] = {Value(a2_23650), Value(0.15), Value(b_23651), Value(h4_23652), ({ const Value t44306 = K_23623; ({ const Value t44307[] = {({ const Value t44308 = K_23623; ({ const Value t44309[] = {({ const Value t44310 = L3_23631; ({ const Value t44311[] = {listed({Value(58.0), Value(52.0), Value(52.0)})}; invoke(t44310, NM(267), SITE(28258), t44311, uint32_t(1)); }); }), G.WARM11_2197, Value(({ double t44316 = (0.72 * num(get(L3_23631, NM(203), SITE(28259)))); (t44316 * num(({ const Value t44312 = L3_23631; ({ const Value t44313[] = {({ const Value t44314[] = {Value((30.0 + n3_23653))}; call(r_23625, undefined, t44314, uint32_t(1)); }), ({ const Value t44315[] = {Value((33.0 + n3_23653))}; call(r_23625, undefined, t44315, uint32_t(1)); })}; invoke(t44312, NM(269), SITE(28260), t44313, uint32_t(2)); }); }))); }))}; invoke(t44308, NM(234), SITE(28261), t44309, uint32_t(3)); }); })}; invoke(t44306, NM(233), SITE(28262), t44307, uint32_t(1)); }); })}; invoke(t44304, NM(82), SITE(28263), t44305, uint32_t(5)); }); });
if (big3_23638) {
{
(void)({ const Value t44317 = P14_23624; ({ const Value t44318[] = {Value(a2_23650), Value(0.15), Value((b_23651 * 0.16)), Value(h4_23652), ({ const Value t44319[] = {({ const Value t44320 = q22_23636; ({ const Value t44321[] = {Value(function(w2686, "", 1, {}, 2))}; invoke(t44320, NM(16), SITE(28264), t44321, uint32_t(1)); }); })}; call(mat5_23626, undefined, t44319, uint32_t(1)); })}; invoke(t44317, NM(82), SITE(28265), t44318, uint32_t(5)); }); });
(void)({ const Value t44322 = P14_23624; ({ const Value t44323[] = {Value((a2_23650 + (b_23651 * 0.84))), Value(0.15), Value((b_23651 * 0.16)), Value(h4_23652), ({ const Value t44324[] = {({ const Value t44325 = q22_23636; ({ const Value t44326[] = {Value(function(w2687, "", 1, {}, 2))}; invoke(t44325, NM(16), SITE(28266), t44326, uint32_t(1)); }); })}; call(mat5_23626, undefined, t44324, uint32_t(1)); })}; invoke(t44322, NM(82), SITE(28267), t44323, uint32_t(5)); }); });
{ double e_23656 = 0.0;
for (; (e_23656 < 3.0); (e_23656 = (e_23656 + 1.0))) {
(void)({ const Value t44328 = P14_23624; ({ const Value t44329[] = {Value((a2_23650 + (b_23651 * (0.24 + (0.2 * e_23656))))), Value(0.2), Value((b_23651 * 0.13)), Value((0.5 + (0.9 * num(({ const Value t44330[] = {i_23627, Value(e_23656), Value(n3_23653)}; call(G.hash_224, undefined, t44330, uint32_t(3)); }))))), ({ const Value t44331[] = {({ Value t44332 = G.CLOTHS_2201; element(t44332, Jmod(double(i32(num(add(Value(((e_23656 * 3.0) + n3_23653)), i_23627))) & i32(1023.0)), 10.0)); })}; call(mat5_23626, undefined, t44331, uint32_t(1)); }), Value(false)}; invoke(t44328, NM(82), SITE(28268), t44329, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// function 73143
Value w2710(const Call& c) { (void)c;   const Value c2_23718 = c.fn->held_()[0];   
return ({ const Value t44511 = c2_23718; invoke(t44511, NM(161), SITE(28393), nullptr, uint32_t(0)); });
}
// skyline3 75656
Value w2797(const Call& c) { Globals& G = *now_; (void)c;     Value K_24582 = c[0]; Value z_24583 = c[1]; Value i0_24584 = c[2]; Value N8_24585 = c[3]; Value x02_24586 = c[4]; Value dx_24587 = c[5]; Value SP_24588 = c[6]; Value Y_24589 = c[7]; 
const Value t46260 = K_24582; needObject(t46260); Value c2_24590 = get(t46260, NM(128), SITE(29423)); Value L3_24591 = get(t46260, NM(171), SITE(29424)); Value css12_24592 = get(t46260, NM(233), SITE(29425)); Value mixc16_24593 = get(t46260, NM(234), SITE(29426)); Value tone3_24594 = get(t46260, NM(284), SITE(29427)); Value sd_24595 = get(get(K_24582, NM(119), SITE(29428)), NM(106), SITE(29429)); double G16_24596 = (less(z_24583, Value(1500.0), 1) ? 46.0 : (less(z_24583, Value(600.0), 1) ? 44.0 : 40.0)); double m3_24597 = ({ Value t46261 = get(K_24582, NM(181), SITE(29430)); (num(t46261) / num(add(z_24583, get(K_24582, NM(285), SITE(29431))))); }); Value q0_24598 = ({ const Value t46262 = listed({listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(150.0), Value(166.0), Value(178.0)}), listed({Value(198.0), Value(184.0), Value(160.0)}), listed({Value(140.0), Value(148.0), Value(158.0)})}); ({ const Value t46263[] = {Value(function(w2798, "", 1, {css12_24592, mixc16_24593, tone3_24594, z_24583, L3_24591}, 2))}; invoke(t46262, NM(16), SITE(29432), t46263, uint32_t(1)); }); }); Value ink_24599 = ({ const Value t46264[] = {get(K_24582, NM(48), SITE(29433)), Value((0.4 * (1.0 - num(({ const Value t46265 = K_24582; ({ const Value t46266[] = {z_24583}; invoke(t46265, NM(292), SITE(29434), t46266, uint32_t(1)); }); })))))}; call(css12_24592, undefined, t46264, uint32_t(2)); });
(void)({ const double t46267 = 0.7; set(c2_24590, NM(162), Value(t46267), SITE(29435)); t46267; });
{ Box* i_24601 = box(Value((std::floor(((num(i0_24584) * num(dx_24587)) / G16_24596)) - 1.0)));
for (bool t46268 = false;; t46268 = true) { if (t46268) { i_24601 = box(i_24601->v); (i_24601->v = Value((num(i_24601->v) + 1.0)));
 } if (!({ Value t46269 = i_24601->v; less(t46269, Value((std::ceil(((num(add(i0_24584, N8_24585)) * num(dx_24587)) / G16_24596)) + 1.0)), 2); })) break;
{
double X_24603 = (num(i_24601->v) * G16_24596); double on13_24604 = ({ Value t46274 = ({ const Value t46270 = get(K_24582, NM(119), SITE(29436)); ({ const Value t46271[] = {Value(X_24603), Value(function(w2800, "", 1, {}, 2))}; invoke(t46270, NM(302), SITE(29437), t46271, uint32_t(2)); }); }); (num(t46274) * (0.35 + (0.65 * num(({ const Value t46272[] = {({ const Value t46273[] = {sd_24595, add(Value(2341.0), z_24583), Value((X_24603 / 900.0))}; call(G.noise_225, undefined, t46273, uint32_t(3)); }), Value((-0.5)), Value(0.2)}; call(G.ease_223, undefined, t46272, uint32_t(3)); }))))); });
if (((on13_24604 < 0.12) || less(f2799(0.0, sd_24595, z_24583, i_24601), Value(0.82), 1))) {
continue;
}
double h4_24605 = (({ double t46276 = (16.0 + (40.0 * num(f2799(1.0, sd_24595, z_24583, i_24601)))); (t46276 + ({ double t46275 = (less(z_24583, Value(600.0), 1) ? 190.0 : 70.0); (t46275 * Jpow(num(f2799(2.0, sd_24595, z_24583, i_24601)), 4.0)); })); }) * on13_24604); double w_24606 = (16.0 + (18.0 * num(f2799(3.0, sd_24595, z_24583, i_24601)))); Value x_24607 = ({ const Value t46277 = K_24582; ({ const Value t46278[] = {Value(X_24603), z_24583}; invoke(t46277, NM(296), SITE(29438), t46278, uint32_t(2)); }); }); Value y_24608 = add(element(Y_24589, ({ const Value t46279[] = {Value(Jround(((num(x_24607) - num(x02_24586)) / num(SP_24588)))), Value(0.0), Value((num(N8_24585) - 1.0))}; call(G.clamp4_220, undefined, t46279, uint32_t(3)); })), Value(2.0));
if ((((less(x_24607, get(K_24582, NM(300), SITE(29439)), 1) || ({ Value t46280 = add(x_24607, Value((w_24606 * m3_24597))); less(t46280, get(get(K_24582, NM(82), SITE(29440)), NM(7), SITE(29441)), 0); })) || ((h4_24605 * m3_24597) < 2.0)) || (less(({ const Value t46281 = get(K_24582, NM(78), SITE(29442)); ({ const Value t46282[] = {Value(X_24603), z_24583}; invoke(t46281, NM(53), SITE(29443), t46282, uint32_t(2)); }); }), Value(1.0), 0) && less(({ const Value t46283 = get(K_24582, NM(119), SITE(29444)); ({ const Value t46284[] = {Value(X_24603)}; invoke(t46283, NM(40), SITE(29445), t46284, uint32_t(1)); }); }), Value(1.5), 1)))) {
continue;
}
(void)({ const Value t46285[] = {K_24582, glue({TX(1268), z_24583, TX(115), i_24601->v}), x_24607, y_24608, Value(m3_24597), listed({Value(((-3.0) / m3_24597)), Value((h4_24605 + (3.0 / m3_24597))), Value((w_24606 + (3.0 / m3_24597))), Value((3.0 / m3_24597))}), Value(function(w2801, "", 1, {q0_24598, y_24608, Value(h4_24605), Value(m3_24597), x_24607, Value(w_24606), ink_24599, sd_24595, Value(reinterpret_cast<uint64_t>(i_24601), 0), z_24583, L3_24591, css12_24592}, 2)), Value(function(w2802, "", 0, {}, 2))}; call(G.kept4_1681, undefined, t46285, uint32_t(8)); });
}
} }
return undefined;
}
// function 75939
Value w2819(const Call& c) { Globals& G = *now_; (void)c;   const double i_24736 = num(c.fn->held_()[0]);  Value K2_24796 = c[0]; Value P15_24797 = c[1]; 
const Value t46808 = K2_24796; needObject(t46808); Value c3_24798 = get(t46808, NM(128), SITE(29661)); Value L5_24799 = get(t46808, NM(171), SITE(29662)); Value time_24800 = get(t46808, NM(123), SITE(29663)); double T4_24801 = ((num(time_24800) / 6.0) + i_24736); double k_24802 = Jmod((Jmod(std::floor(T4_24801), 3.0) + 3.0), 3.0); double v_24803 = (T4_24801 - std::floor(T4_24801)); Value q2_24804 = ({ Value t46809 = G.NEON3_2233; element(t46809, element(G.COLS3_2234, Jmod(double(i32(i_24736) & i32(255.0)), 7.0))); }); Value q22_24805 = ({ Value t46810 = G.NEON3_2233; element(t46810, element(G.COLS3_2234, Jmod(double(i32((i_24736 + 2.0)) & i32(255.0)), 7.0))); }); double on13_24806 = (0.4 + (0.6 * num(get(L5_24799, NM(203), SITE(29664)))));
(void)({ const Value t46811 = c3_24798; invoke(t46811, NM(31), SITE(29665), nullptr, uint32_t(0)); });
(void)({ const Value t46812 = c3_24798; invoke(t46812, NM(159), SITE(29666), nullptr, uint32_t(0)); });
(void)({ const Value t46813 = c3_24798; ({ const Value t46814[] = {({ const Value t46815 = P15_24797; ({ const Value t46816[] = {Value(0.9)}; invoke(t46815, NM(83), SITE(29667), t46816, uint32_t(1)); }); }), ({ const Value t46817 = P15_24797; ({ const Value t46818[] = {Value(18.7)}; invoke(t46817, NM(241), SITE(29668), t46818, uint32_t(1)); }); }), Value((9.8 * num(get(P15_24797, NM(235), SITE(29669))))), Value((12.4 * num(get(P15_24797, NM(235), SITE(29670)))))}; invoke(t46813, NM(214), SITE(29671), t46814, uint32_t(4)); }); });
(void)({ const Value t46819 = c3_24798; invoke(t46819, NM(290), SITE(29672), nullptr, uint32_t(0)); });
(void)({ const Value t46820 = P15_24797; ({ const Value t46821[] = {Value(0.9), Value(6.3), Value(9.8), Value(12.4), ({ const Value t46822 = K2_24796; ({ const Value t46823[] = {({ const Value t46824 = K2_24796; ({ const Value t46825[] = {G.BLACK12_2307, q2_24804, Value((0.3 * on13_24806))}; invoke(t46824, NM(234), SITE(29673), t46825, uint32_t(3)); }); })}; invoke(t46822, NM(233), SITE(29674), t46823, uint32_t(1)); }); }), Value(false)}; invoke(t46820, NM(82), SITE(29675), t46821, uint32_t(6)); }); });
if ((k_24802 == 0.0)) {
{ double e_24807 = 0.0;
for (; (e_24807 < 7.0); (e_24807 = (e_24807 + 1.0))) {
(void)({ const Value t46827 = P15_24797; ({ const Value t46828[] = {Value((1.6 + (e_24807 * 1.4))), Value((6.3 + Jmod(((v_24803 * 14.0) + (e_24807 * 5.3)), 14.0))), Value(0.8), ({ const Value t46829 = K2_24796; ({ const Value t46830[] = {(truthy(double(i32(e_24807) & i32(1.0))) ? q2_24804 : q22_24805), Value((0.8 * on13_24806))}; invoke(t46829, NM(233), SITE(29676), t46830, uint32_t(2)); }); }), Value(false)}; invoke(t46827, NM(231), SITE(29677), t46828, uint32_t(5)); }); });
} }
} else {
if ((k_24802 == 1.0)) {
{ double e_24808 = 0.0;
for (; (e_24808 < 5.0); (e_24808 = (e_24808 + 1.0))) {
(void)({ const Value t46832 = P15_24797; ({ const Value t46833[] = {listed({listed({Value((((-6.0) + (v_24803 * 8.0)) + (e_24808 * 4.0))), Value(6.3)}), listed({Value((((-2.0) + (v_24803 * 8.0)) + (e_24808 * 4.0))), Value(18.7)}), listed({Value(((v_24803 * 8.0) + (e_24808 * 4.0))), Value(18.7)}), listed({Value((((-4.0) + (v_24803 * 8.0)) + (e_24808 * 4.0))), Value(6.3)})}), ({ const Value t46834 = K2_24796; ({ const Value t46835[] = {q22_24805, Value((0.5 * on13_24806))}; invoke(t46834, NM(233), SITE(29678), t46835, uint32_t(2)); }); }), Value(false)}; invoke(t46832, NM(245), SITE(29679), t46833, uint32_t(3)); }); });
} }
} else {
{
(void)({ const Value t46836 = P15_24797; ({ const Value t46837[] = {Value(5.8), Value(12.4), Value((1.0 + (3.4 * v_24803))), null, Value(true)}; invoke(t46836, NM(231), SITE(29680), t46837, uint32_t(5)); }); });
(void)({ const Value t46838 = P15_24797; ({ const Value t46839[] = {Value(5.8), Value(12.4), Value((3.6 * (1.0 - std::fabs(((2.0 * v_24803) - 1.0))))), ({ const Value t46840 = K2_24796; ({ const Value t46841[] = {q2_24804, Value((0.8 * on13_24806))}; invoke(t46840, NM(233), SITE(29681), t46841, uint32_t(2)); }); }), Value(false)}; invoke(t46838, NM(231), SITE(29682), t46839, uint32_t(5)); }); });
(void)({ const Value t46842 = P15_24797; ({ const Value t46843[] = {TX(2014), Value(5.8), Value(11.4), Value(2.4), ({ const Value t46844 = K2_24796; ({ const Value t46845[] = {G.WHITE13_2305, Value(on13_24806)}; invoke(t46844, NM(233), SITE(29683), t46845, uint32_t(2)); }); })}; invoke(t46842, NM(37), SITE(29684), t46843, uint32_t(5)); }); });
}
}
}
(void)({ const Value t46846 = c3_24798; invoke(t46846, NM(38), SITE(29685), nullptr, uint32_t(0)); });
(void)({ const Value t46847[] = {K2_24796, ({ const Value t46848 = P15_24797; ({ const Value t46849[] = {Value(5.8)}; invoke(t46848, NM(83), SITE(29686), t46849, uint32_t(1)); }); }), ({ const Value t46850 = P15_24797; ({ const Value t46851[] = {Value(12.4)}; invoke(t46850, NM(241), SITE(29687), t46851, uint32_t(1)); }); }), Value((11.0 * num(get(P15_24797, NM(235), SITE(29688))))), q2_24804, Value((0.3 * num(get(L5_24799, NM(203), SITE(29689)))))}; call(G.glow2_2239, undefined, t46847, uint32_t(6)); });
return undefined;
}
// function 77555
Value w2864(const Call& c) { Globals& G = *now_; (void)c;   const Value K_25191 = c.fn->held_()[0];  Value j_25207 = c[0]; 
return ({ const Value t47677[] = {get(get(K_25191, NM(119), SITE(30126)), NM(106), SITE(30127)), Value(2551.0), j_25207}; call(G.hash_224, undefined, t47677, uint32_t(3)); });
}
// boards8 84022
Value f2959(Value K_26083, Value n3_26084, Value z_26085, Value i0_26086, Value N8_26087, Value x02_26088, Value dx_26089, Value SP_26090, Value Y_26091) { Globals& G = *now_; 
const Value t49358 = K_26083; needObject(t49358); Value c2_26092 = get(t49358, NM(128), SITE(31134)); Value css12_26093 = get(t49358, NM(233), SITE(31135)); Value mixc16_26094 = get(t49358, NM(234), SITE(31136)); Value L3_26095 = get(t49358, NM(171), SITE(31137)); Value tone3_26096 = get(t49358, NM(284), SITE(31138)); Value world_26097 = get(t49358, NM(119), SITE(31139)); Value f3_26098 = get(t49358, NM(181), SITE(31140)); Value dz_26099 = get(t49358, NM(285), SITE(31141)); Value PX_26100 = get(t49358, NM(296), SITE(31142)); Value PY_26101 = get(t49358, NM(297), SITE(31143)); double m3_26102 = (num(f3_26098) / num(add(z_26085, dz_26099))); double F6_26103 = 260.0; Value sd_26104 = get(world_26097, NM(106), SITE(31144)); double D9_26105 = (less(z_26085, Value(200.0), 1) ? 5.0 : 2.6); double a2_26107 = std::floor(((num(i0_26086) * num(dx_26089)) / D9_26105)); double b_26108 = std::ceil(((num(add(i0_26086, N8_26087)) * num(dx_26089)) / D9_26105));
for (Walk t49359(listed({Value(1.0), Value(0.0)})); t49359.next();) { Value pale2_26110 = t49359.now();
{
Value post2_26111 = Value(array()); Value rail3_26112 = Value(array());
{ double i_26114 = a2_26107;
for (; (i_26114 < b_26108); (i_26114 = (i_26114 + 1.0))) {
{
double X_26115 = (i_26114 * D9_26105); double j_26116 = std::floor((X_26115 / F6_26103));
if (((((!equal(Value((less(({ const Value t49361[] = {sd_26104, add(Value(1770.0), n3_26084), Value(j_26116)}; call(G.hash_224, undefined, t49361, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 0.0)), pale2_26110) || less(({ const Value t49362[] = {sd_26104, add(Value(1773.0), n3_26084), Value(j_26116)}; call(G.hash_224, undefined, t49362, uint32_t(3)); }), Value(0.9), 1)) || less(({ const Value t49363[] = {K_26083, Value(X_26115), TX(2063)}; call(G.share4_2570, undefined, t49363, uint32_t(3)); }), Value(0.6), 0)) || (less(z_26085, Value(130.0), 0) && !truthy(({ const Value t49364 = K_26083; ({ const Value t49365[] = {Value(X_26115), Value(24.0)}; invoke(t49364, NM(305), SITE(31145), t49365, uint32_t(2)); }); })))) || less(({ const Value t49366 = get(K_26083, NM(78), SITE(31146)); ({ const Value t49367[] = {Value(X_26115), z_26085}; invoke(t49366, NM(306), SITE(31147), t49367, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
Value x_26117 = ({ const Value t49368[] = {Value(X_26115), z_26085}; call(PX_26100, undefined, t49368, uint32_t(2)); }); Value y_26118 = f2960(X_26115, PY_26101, K_26083, z_26085);
if ((less(x_26117, Value((num(get(get(K_26083, NM(82), SITE(31148)), NM(7), SITE(31149))) - 20.0)), 0) || less(x_26117, add(get(K_26083, NM(300), SITE(31150)), Value(20.0)), 1))) {
continue;
}
(void)({ const Value t49369 = post2_26111; ({ const Value t49370[] = {listed({x_26117, y_26118})}; invoke(t49369, NM(2), SITE(31151), t49370, uint32_t(1)); }); });
if ((less(({ const Value t49371[] = {sd_26104, add(Value(1776.0), n3_26084), Value(double(i32(i_26114) >> (u32(5.0) & 31)))}; call(G.hash_224, undefined, t49371, uint32_t(3)); }), Value(0.06), 0) || (!truthy(({ const Value t49372 = K_26083; ({ const Value t49373[] = {Value((X_26115 + D9_26105)), Value(24.0)}; invoke(t49372, NM(305), SITE(31152), t49373, uint32_t(2)); }); })) && less(z_26085, Value(130.0), 0)))) {
continue;
}
(void)({ const Value t49374 = rail3_26112; ({ const Value t49375[] = {listed({x_26117, y_26118, ({ const Value t49376[] = {Value((X_26115 + D9_26105)), z_26085}; call(PX_26100, undefined, t49376, uint32_t(2)); }), f2960((X_26115 + D9_26105), PY_26101, K_26083, z_26085)})}; invoke(t49374, NM(2), SITE(31153), t49375, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(post2_26111, SITE(31154)))) {
continue;
}
Value col_26113 = ({ const Value t49377[] = {({ const Value t49378[] = {z_26085, ({ const Value t49379 = L3_26095; ({ const Value t49380[] = {(truthy(pale2_26110) ? listed({Value(238.0), Value(238.0), Value(232.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)}))}; invoke(t49379, NM(267), SITE(31155), t49380, uint32_t(1)); }); })}; call(tone3_26096, undefined, t49378, uint32_t(2)); }), get(L3_26095, NM(78), SITE(31156)), Value((0.1 + (0.4 * (1.0 - num(get(L3_26095, NM(263), SITE(31157)))))))}; call(mixc16_26094, undefined, t49377, uint32_t(3)); });
(void)({ const Value t49381 = c2_26092; invoke(t49381, NM(159), SITE(31158), nullptr, uint32_t(0)); });
for (Walk t49382(rail3_26112); t49382.next();) { const Value t49383 = listOf(t49382.now()); Value x_26119 = element(t49383, 0.0); Value y_26120 = element(t49383, 1.0); Value x2_26121 = element(t49383, 2.0); Value y2_26122 = element(t49383, 3.0);
for (Walk t49384((less(z_26085, Value(200.0), 1) ? listed({Value(0.6), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t49384.next();) { Value h4_26123 = t49384.now();
{
(void)({ const Value t49385 = c2_26092; ({ const Value t49386[] = {x_26119, Value((num(y_26120) - (num(h4_26123) * m3_26102)))}; invoke(t49385, NM(166), SITE(31159), t49386, uint32_t(2)); }); });
(void)({ const Value t49387 = c2_26092; ({ const Value t49388[] = {x2_26121, Value((num(y2_26122) - (num(h4_26123) * m3_26102)))}; invoke(t49387, NM(165), SITE(31160), t49388, uint32_t(2)); }); });
}
}
}
(void)({ const Value t49390 = ({ const Value t49389[] = {col_26113, Value(0.95)}; call(css12_26093, undefined, t49389, uint32_t(2)); }); set(c2_26092, NM(158), t49390, SITE(31161)); t49390; });
(void)({ const double t49391 = Jmax(0.8, (0.15 * m3_26102)); set(c2_26092, NM(162), Value(t49391), SITE(31162)); t49391; });
(void)({ const Value t49392 = c2_26092; invoke(t49392, NM(163), SITE(31163), nullptr, uint32_t(0)); });
(void)({ const Value t49393 = c2_26092; invoke(t49393, NM(159), SITE(31164), nullptr, uint32_t(0)); });
for (Walk t49394(post2_26111); t49394.next();) { const Value t49395 = listOf(t49394.now()); Value x_26124 = element(t49395, 0.0); Value y_26125 = element(t49395, 1.0);
{
(void)({ const Value t49396 = c2_26092; ({ const Value t49397[] = {x_26124, y_26125}; invoke(t49396, NM(166), SITE(31165), t49397, uint32_t(2)); }); });
(void)({ const Value t49398 = c2_26092; ({ const Value t49399[] = {x_26124, Value((num(y_26125) - (1.5 * m3_26102)))}; invoke(t49398, NM(165), SITE(31166), t49399, uint32_t(2)); }); });
}
}
(void)({ const double t49400 = Jmax(0.9, (0.14 * m3_26102)); set(c2_26092, NM(162), Value(t49400), SITE(31167)); t49400; });
(void)({ const Value t49401 = c2_26092; invoke(t49401, NM(163), SITE(31168), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 89171
Value f3066(double i_27010, Value id_27004) { Globals& G = *now_; 
return ({ const Value t51622[] = {id_27004, Value((7300.0 + i_27010))}; call(G.hash_224, undefined, t51622, uint32_t(2)); });
}
// t 89207
Value f3071(Value q2_27037, Value K_27025) { 
return ({ const Value t51679 = K_27025; ({ const Value t51680[] = {({ const Value t51681 = K_27025; ({ const Value t51682[] = {({ const Value t51683 = get(K_27025, NM(171), SITE(32557)); ({ const Value t51684[] = {q2_27037}; invoke(t51683, NM(267), SITE(32558), t51684, uint32_t(1)); }); }), get(get(K_27025, NM(171), SITE(32559)), NM(78), SITE(32560)), Value(0.1)}; invoke(t51681, NM(234), SITE(32561), t51682, uint32_t(3)); }); })}; invoke(t51679, NM(233), SITE(32562), t51680, uint32_t(1)); }); });
}
// X 90380
Value f3200(Value p_27817, Value K_27787) { 
return ({ const Value t53792 = K_27787; ({ const Value t53793[] = {element(p_27817, 0.0), element(p_27817, 1.0)}; invoke(t53792, NM(296), SITE(33787), t53793, uint32_t(2)); }); });
}
// cut3 90380
Value f3202(Value p_27819, Value q2_27820, double near13_27806) { 
if ((less(element(p_27819, 1.0), Value(near13_27806), 0) && less(element(q2_27820, 1.0), Value(near13_27806), 0))) {
return null;
}
if ((less(element(p_27819, 1.0), Value(near13_27806), 3) && less(element(q2_27820, 1.0), Value(near13_27806), 3))) {
return listed({p_27819, q2_27820});
}
double u_27821 = ({ double t53797 = (near13_27806 - num(element(p_27819, 1.0))); (t53797 / ({ Value t53796 = element(q2_27820, 1.0); (num(t53796) - num(element(p_27819, 1.0))); })); }); Value m3_27822 = ({ const Value t53798 = p_27819; ({ const Value t53799[] = {Value(function(w3203, "", 2, {q2_27820, Value(u_27821)}, 2))}; invoke(t53798, NM(16), SITE(33789), t53799, uint32_t(1)); }); });
return (less(element(p_27819, 1.0), Value(near13_27806), 0) ? listed({m3_27822, q2_27820}) : listed({p_27819, m3_27822}));
}
// function 90929
Value w3259(const Call& c) { Globals& G = *now_; (void)c;   const double q2_28213 = num(c.fn->held_()[0]); const double d_28200 = num(c.fn->held_()[1]); const Value m3_28211 = c.fn->held_()[2]; const double R3_28212 = num(c.fn->held_()[3]);  Value i_28215 = c[0]; 
double a2_28216 = ((q2_28213 + ((d_28200 > 0.0) ? 0.0 : M_PI)) + ((num(i_28215) * G.TAU48_2782) / 3.0));
return listed({add(element(m3_28211, 0.0), Value(((std::cos(a2_28216) * R3_28212) * 1.25))), add(element(m3_28211, 1.0), Value(((std::sin(a2_28216) * R3_28212) * 0.52)))});
}
// function 95033
Value w3434(const Call& c) { (void)c;   const Value c2_29557 = c.fn->held_()[0];   
return ({ const Value t57393 = c2_29557; invoke(t57393, NM(161), SITE(36056), nullptr, uint32_t(0)); });
}
// g 95875
Value f3522(Value X_30235, Value world_30211) { 
return add(({ const Value t59078 = world_30211; ({ const Value t59079[] = {X_30235}; invoke(t59078, NM(40), SITE(36796), t59079, uint32_t(1)); }); }), Value(0.12));
}
// ringP 101875
Value f3723(double i_31804, Value k_31805, Value A3_31747, double am_31754, double half5_31753) { 
const Value t62718 = listOf(element(A3_31747, i_31804)); Value x_31806 = element(t62718, 0.0); Value y_31807 = element(t62718, 1.0); double dx_31808 = (num(x_31806) - am_31754); double dy_31809 = Jmax(0.0, (num(y_31807) - 2.75)); double n3_31810 = ({ const double t62719 = Jhypot((dx_31808 / half5_31753), (dy_31809 / 2.95)); truthy(t62719) ? t62719 : 1.0; }); double nx_31811 = ((dx_31808 / half5_31753) / n3_31810); double ny_31812 = ((dy_31809 / 2.95) / n3_31810); double g_31813 = ({ const double t62720 = Jhypot(nx_31811, ny_31812); truthy(t62720) ? t62720 : 1.0; });
return listed({add(x_31806, Value(((nx_31811 / g_31813) * num(k_31805)))), add(y_31807, Value(((ny_31812 / g_31813) * num(k_31805))))});
}
// V3 102012
Value f3745(Value p_31986, Value u_31987, Value d_31988, Value out10_31880) { 
double r_31989 = f3744(p_31986); double k_31990 = (M_PI * num(u_31987));
return ({ double t63294 = ({ double t63293 = f3743(p_31986); (t63293 - ((r_31989 - num(d_31988)) * std::cos(k_31990))); }); f3732(p_31986, Value(t63294), Value((2.75 + ((2.95 - num(d_31988)) * Jpow(Jmax(0.0, std::sin(k_31990)), 0.92)))), out10_31880); });
}
// e 102323
Value f3774(double k_32294, Value side7_32290) { 
return Value(function(w3775, "", 1, {side7_32290, Value(k_32294)}, 2));
}
// pier 102354
Value f3777(Value sc_32314, Value L3_32315, Value F6_32316, Value R3_32317, Value b_32318, Value s2_32319, double deep4_32320, Value out10_32321) { Globals& G = *now_; 
Value p_32322 = ({ const Value t63437[] = {s2_32319}; call(F6_32316, undefined, t63437, uint32_t(1)); }); double bed3_32323 = num(({ const Value t63438 = global(NM(14), SITE(38925)); ({ Arr* t63439 = array(1); spread(t63439, ({ const Value t63440 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t63441[] = {Value(function(w3778, "", 1, {p_32322, sc_32314, s2_32319}, 2))}; invoke(t63440, NM(16), SITE(38926), t63441, uint32_t(1)); }); })); const Value t63439r = invoke(t63438, NM(287), SITE(38927), t63439->a, uint32_t(t63439->n)); keep(t63439); t63439r; }); })); Value sea_32324 = (truthy(get(b_32318, NM(371), SITE(38929))) ? Value(0.0) : ({ const Value t63442 = sc_32314; ({ const Value t63443[] = {s2_32319, Value(40.0), Value(bed3_32323)}; invoke(t63442, NM(1471), SITE(38928), t63443, uint32_t(3)); }); })); double low9_32325 = (equal(sea_32324, null) ? bed3_32323 : Jmax(bed3_32323, num(sea_32324))); Value H6_32326 = get(p_32322, NM(200), SITE(38930)); double l_32327 = ((-num(get(p_32322, NM(1664), SITE(38931)))) + 0.9); double r_32328 = (num(get(p_32322, NM(1677), SITE(38932))) - 0.9); double W8_32329 = (r_32328 - l_32327); double tall2_32330 = ((num(H6_32326) - low9_32325) - deep4_32320); bool wide4_32331 = (W8_32329 > 12.0); double one8_32332 = (wide4_32331 ? 1.5 : (W8_32329 * 0.62)); Value X_32333 = (wide4_32331 ? ({ Arr* t63444 = array(3); t63444->push(Value((l_32327 + 1.6))); spread(t63444, ((W8_32329 > 20.0) ? listed({Value(((l_32327 + r_32328) / 2.0))}) : Value(array()))); t63444->push(Value((r_32328 - 1.6))); Value{t63444}; }) : listed({Value(((l_32327 + r_32328) / 2.0))})); Value T4_32334 = ({ const Value t63445[] = {Value((tall2_32330 * 0.035)), Value(1.3), Value(2.8)}; call(G.clamp4_220, undefined, t63445, uint32_t(3)); }); double grow3_32335 = (1.0 + (num(({ const Value t63446[] = {Value((tall2_32330 / 90.0))}; call(G.clamp4_220, undefined, t63446, uint32_t(1)); })) * 0.5));

double foot8_32338 = ((low9_32325 - num(H6_32326)) - 3.0);
for (Walk t63447(X_32333); t63447.next();) { Value x_32365 = t63447.now();
(void)({ double t63448 = (num(x_32365) - (one8_32332 / 2.0)); Value t63449 = add(x_32365, Value((one8_32332 / 2.0))); f3780(t63448, t63449, foot8_32338, ((-deep4_32320) - (wide4_32331 ? 1.1 : 0.9)), T4_32334, G.CONCRETE2_3274, grow3_32335, F6_32316, s2_32319, R3_32317, H6_32326, out10_32321, L3_32315); });
}
(void)({ Value t63450 = add(T4_32334, Value(0.4)); f3780((l_32327 + (wide4_32331 ? 0.2 : (W8_32329 * 0.06))), Value((r_32328 - (wide4_32331 ? 0.2 : (W8_32329 * 0.06)))), ((-deep4_32320) - (wide4_32331 ? 1.1 : 0.9)), (-deep4_32320), t63450, G.CONCRETE2_3274, MISSING, F6_32316, s2_32319, R3_32317, H6_32326, out10_32321, L3_32315); });
if (!equal(sea_32324, null)) {
for (Walk t63451(X_32333); t63451.next();) { Value x_32366 = t63451.now();
{
double y_32367 = (low9_32325 - num(H6_32326));
(void)({ double t63452 = ((num(x_32366) - (one8_32332 / 2.0)) - 0.8); Value t63453 = add(add(x_32366, Value((one8_32332 / 2.0))), Value(0.8)); Value t63454 = add(T4_32334, Value(1.8)); f3780(t63452, t63453, (y_32367 - 1.0), (y_32367 + 0.7), t63454, listed({Value(126.0), Value(124.0), Value(114.0)}), MISSING, F6_32316, s2_32319, R3_32317, H6_32326, out10_32321, L3_32315); });
}
}
}
return undefined;
}
// function 107590
Value w3980(const Call& c) { (void)c;   const Value q2_33699 = c.fn->held_()[0]; const double nl_33704 = num(c.fn->held_()[1]);  Value __33714 = c[0]; Value i_33715 = c[1]; 
return ({ Value t66062 = get(q2_33699, NM(224), SITE(40719)); add(t66062, Value(({ Value t66061 = get(q2_33699, NM(182), SITE(40720)); (num(t66061) * (truthy(({ const Value t66060 = get(q2_33699, NM(15), SITE(40721)); !truthy(t66060) ? t66060 : Value(less(get(q2_33699, NM(4), SITE(40722)), Value(5.0), 1)); })) ? (0.5 - (0.5 * std::cos(((M_PI * num(i_33715)) / nl_33704)))) : (num(i_33715) / nl_33704))); }))); });
}
// put42 107733
Value f4021(Value b0_33903, Value b1_33904, Value h0_33905, Value h1_33906, Value c2_33907, Value o_33895, Value n3_33893, Value V3_33561, Box* at14_33585) { Globals& G = *now_; 
return ({ Value t66185 = listed({listed({o_33895, h0_33905, b0_33903}), listed({o_33895, h0_33905, b1_33904}), listed({o_33895, h1_33906, b1_33904}), listed({o_33895, h1_33906, b0_33903})}); f3992(t66185, G.PLAIN4_3428, c2_33907, n3_33893, undefined, undefined, V3_33561, at14_33585); });
}
// deep4 108198
double f4088(Value s2_34310, Value off3_34278, Value sg_34282, Value sc_34274, Value M7_34283, Value cols_34284, Value out10_34276) { 
double v_34311 = 1000000000.0;
for (Walk t66754(listed({get(s2_34310, NM(222), SITE(41285)), Value((num(({ Value t66755 = get(s2_34310, NM(222), SITE(41286)); add(t66755, get(s2_34310, NM(223), SITE(41287))); })) / 2.0)), get(s2_34310, NM(223), SITE(41288))})); t66754.next();) { Value x_34312 = t66754.now();
for (Walk t66756(listed({get(s2_34310, NM(96), SITE(41289)), ({ Value t66757 = get(s2_34310, NM(96), SITE(41290)); add(t66757, Value((num(get(s2_34310, NM(862), SITE(41291))) / 2.0))); }), ({ Value t66758 = get(s2_34310, NM(96), SITE(41292)); add(t66758, get(s2_34310, NM(862), SITE(41293))); })})); t66756.next();) { Value b_34313 = t66756.now();
{
Value p_34314 = f4084(x_34312, cols_34284, sc_34274, M7_34283, sg_34282, out10_34276); double o_34315 = std::fabs(num(({ Value t66760 = ({ const Value t66759[] = {p_34314}; call(off3_34278, undefined, t66759, uint32_t(1)); }); add(t66760, Value((num(sg_34282) * num(b_34313)))); }))); Value e_34316 = (less(sg_34282, Value(0.0), 0) ? get(p_34314, NM(1664), SITE(41294)) : get(p_34314, NM(1665), SITE(41295)));
(void)(v_34311 = ({ double t66763 = v_34311; Jmin(t66763, num((less(Value(o_34315), add(e_34316, Value(0.3)), 0) ? get(p_34314, NM(200), SITE(41296)) : ({ const Value t66761 = sc_34274; ({ const Value t66762[] = {p_34314, sg_34282, Value(o_34315), Value((num(M7_34283) - (num(sg_34282) * num(x_34312))))}; invoke(t66761, NM(1166), SITE(41297), t66762, uint32_t(4)); }); })))); }));
}
}
}
return v_34311;
}
// stand5 108933
Value f4129(Value K_34585, Value l_34586) { Globals& G = *now_; 
if (less(get(K_34585, NM(77), SITE(41665)), Value(0.0), 1)) {
{
if (equal(get(K_34585, NM(115), SITE(41666)), Value((-1.0)))) {
(void)({ Value t67265 = get(K_34585, NM(181), SITE(41669)); ({ const double t67264 = ({ const double t67263 = 0.0; set(get(K_34585, NM(125), SITE(41667)), NM(54), Value(t67263), SITE(41668)); t67263; }); set(t67265, NM(54), Value(t67264), SITE(41670)); t67264; }); });
}
return undefined;
}
}
for (Walk t67266(l_34586); t67266.next();) { Value q2_34587 = t67266.now();
if (({ double t67268 = std::floor(({ Value t67267 = add(get(q2_34587, NM(83), SITE(41671)), Value(5.0)); (num(t67267) / G.G10_3303); })); equal(Value(t67268), get(K_34585, NM(115), SITE(41672))); })) {
{
Value i0_34588 = lengthOf(get(K_34585, NM(181), SITE(41673)), SITE(41674));
(void)({ const Value t67269 = q2_34587; ({ const Value t67270[] = {K_34585, q2_34587}; invoke(t67269, NM(448), SITE(41675), t67270, uint32_t(2)); }); });
if (truthy(get(q2_34587, NM(363), SITE(41676)))) {
(void)({ Value t67271 = get(q2_34587, NM(83), SITE(41677)); f4130(K_34585, i0_34588, t67271, get(q2_34587, NM(217), SITE(41678)), (-0.95)); });
}
}
}
}
return undefined;
}
// under12 109449
Value f4170(double X_34793, Value S37_34771, Value sc_34753) { 
return f4189(get(S37_34771, NM(654), SITE(42065)), sc_34753);
}
// function 113029
Value w4384(const Call& c) { (void)c;     Value p_36084 = c[0]; 
return listed({Value((-num(element(p_36084, 0.0)))), element(p_36084, 1.0)});
}
// function 113314
Value w4428(const Call& c) { (void)c;     Value p_36384 = c[0]; Value q2_36385 = c[1]; 
return Value((num(p_36384) - num(q2_36385)));
}
// f3 113371
Value w4443(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 113524
Value w4483(const Call& c) { (void)c;   const Value q2_36589 = c.fn->held_()[0]; const Value ring6_36347 = c.fn->held_()[1];  const Value t70952 = listOf(c[0]); Value a2_36596 = element(t70952, 0.0); Value b_36597 = element(t70952, 1.0); 
return ({ const Value t70953[] = {element(element(ring6_36347, a2_36596), b_36597)}; call(q2_36589, undefined, t70953, uint32_t(1)); });
}
// U2 113536
Value f4486(Value p_36619, Value r_36607, double tw_36107, double kE_36109, double S37_36097, double sideY_36106, double th2_36108, double TT_36099) { 
return ({ Value t70959 = (truthy(r_36607) ? Value((-num(element(p_36619, 0.0)))) : element(p_36619, 0.0)); f4419(t70959, element(p_36619, 1.0), r_36607, tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099); });
}
// even 131790
Value f4640(Value n3_37529, double m3_37530) { 
if (less(n3_37529, Value(m3_37530), 2)) {
return n3_37529;
}
{ double k_37531 = m3_37530;
for (; (k_37531 > 1.0); (k_37531 = (k_37531 - 1.0))) {
if ((Jmod(num(n3_37529), k_37531) == 0.0)) {
return Value(k_37531);
}
} }
return Value(0.0);
}
// function 145896
Value w4786(const Call& c) { (void)c;   const Value was_38463 = c.fn->held_()[0];  Value q3_38470 = c[0]; 
return Value(({ Value t74419 = get(q3_38470, NM(1505), SITE(45790)); !equal(t74419, ({ Value t74417; t74417 = ({ const Value t74418 = was_38463; if (t74418.none()) goto L74416; get(t74418, NM(1505), SITE(45791)); }); L74416: t74417; })); }));
}
// did 150991
Value f4808(Value s2_38652, Value c2_38653, Value step4_38654, Value bad_38655, Value who4_38656, Box* FAULTS2_38558, Box* cap4_38586, Box* the2_38580, Box* canHave2_38596, Box* bodily_38616, Box* known4_38566, Box* stamp3_38568, Box* sponsorOffers2_38598, Box* OWNED2_38615) { Globals& G = *now_; 
Value b_38657 = get(c2_38653, NM(449), SITE(45986)); Value kit5_38658 = ({ Value t74606 = G.KITS_90; element(t74606, get(b_38657, NM(135), SITE(45987))); }); Value x_38659 = ({ const Value t74607 = get(kit5_38658, NM(626), SITE(45988)); ({ const Value t74608[] = {Value(function(w4809, "", 1, {step4_38654}, 2))}; invoke(t74607, NM(355), SITE(45989), t74608, uint32_t(1)); }); });
if (equal(step4_38654, TX(662))) {
{
Value e2_38665 = get(b_38657, NM(1915), SITE(45990)); Value done2_38666 = ({ const Value t74609 = get(b_38657, NM(860), SITE(45991)); ({ const Value t74610[] = {Value(function(w4810, "", 1, {}, 2))}; invoke(t74609, NM(52), SITE(45992), t74610, uint32_t(1)); }); }); bool all6_38667 = !truthy(f4857(c2_38653)); Value kept16_38668 = get(b_38657, NM(638), SITE(45993));
if (all6_38667) {
(void)({ const Value t74611 = global(NM(50), SITE(45994)); ({ const Value t74612[] = {e2_38665, made(SHAPE(692), {Value(Jround(num(get(c2_38653, NM(1839), SITE(45995))))), Value(Jround(num(get(c2_38653, NM(1920), SITE(45996))))), get(c2_38653, NM(1500), SITE(45997)), ({ const Value t74613 = get(c2_38653, NM(1911), SITE(45998)); ({ const Value t74614[] = {Value(function(w4811, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_38558), 0)}, 2))}; invoke(t74613, NM(52), SITE(45999), t74614, uint32_t(1)); }); }), Value(Jround(num(get(c2_38653, NM(1918), SITE(46000))))), Value(Jround(num(get(c2_38653, NM(1846), SITE(46001))))), get(c2_38653, NM(403), SITE(46002)), get(c2_38653, NM(1919), SITE(46003))})}; invoke(t74611, NM(427), SITE(46004), t74612, uint32_t(2)); }); });
}
(void)({ const Value t74615 = made(SHAPE(693), {done2_38666, Value(all6_38667), kept16_38668}); set(e2_38665, NM(1095), t74615, SITE(46005)); t74615; });
(void)f4804(c2_38653, ({ const Value t74619 = ({ const Value t74616 = kept16_38668; !truthy(t74616) ? t74616 : Value(!truthy(f4862(b_38657))); }); truthy(t74619) ? t74619 : Value(!truthy(({ const Value t74617 = get(b_38657, NM(860), SITE(46006)); ({ const Value t74618[] = {TX(51)}; invoke(t74617, NM(277), SITE(46007), t74618, uint32_t(1)); }); }))); }), FAULTS2_38558, OWNED2_38615, bodily_38616);
(void)f4854(s2_38652, TX(2739), e2_38665);
return glue({({ const Value t74620[] = {get(kit5_38658, NM(1200), SITE(46008))}; call(cap4_38586->v, undefined, t74620, uint32_t(1)); }), TX(2740), ({ const Value t74621[] = {get(kit5_38658, NM(140), SITE(46009))}; call(cap4_38586->v, undefined, t74621, uint32_t(1)); }), TX(2741)});
}
}
(void)({ const Value t74622 = get(b_38657, NM(860), SITE(46010)); ({ const Value t74623[] = {step4_38654}; invoke(t74622, NM(2), SITE(46011), t74623, uint32_t(1)); }); });
if (truthy(({ const Value t74628 = ({ const Value t74627 = ({ const Value t74624 = bad_38655; !truthy(t74624) ? t74624 : get(x_38659, NM(1558), SITE(46012)); }); !truthy(t74627) ? t74627 : Value(!truthy(({ const Value t74625 = get(b_38657, NM(1558), SITE(46013)); ({ const Value t74626[] = {get(x_38659, NM(1558), SITE(46014))}; invoke(t74625, NM(277), SITE(46015), t74626, uint32_t(1)); }); }))); }); !truthy(t74628) ? t74628 : Value(less(lengthOf(get(b_38657, NM(1558), SITE(46016)), SITE(46017)), Value(2.0), 0)); }))) {
(void)({ const Value t74629 = get(b_38657, NM(1558), SITE(46018)); ({ const Value t74630[] = {get(x_38659, NM(1558), SITE(46019))}; invoke(t74629, NM(2), SITE(46020), t74630, uint32_t(1)); }); });
}
(void)({ const Value t74631 = made(SHAPE(694), {TX(2742), Value(0.0), Value(0.0)}); set(c2_38653, NM(1914), t74631, SITE(46021)); t74631; });
if (equal(step4_38654, TX(2743))) {
return glue({({ const Value t74632[] = {get(kit5_38658, NM(1200), SITE(46022))}; call(cap4_38586->v, undefined, t74632, uint32_t(1)); }), TX(2744), ({ const Value t74633[] = {get(c2_38653, NM(110), SITE(46023))}; call(the2_38580->v, undefined, t74633, uint32_t(1)); }), TX(2745)});
}
if (truthy(f4857(c2_38653))) {
return glue({(truthy(({ const Value t74634 = get(b_38657, NM(638), SITE(46027)); !truthy(t74634) ? t74634 : get(x_38659, NM(638), SITE(46028)); })) ? get(get(x_38659, NM(638), SITE(46024)), NM(64), SITE(46025)) : get(x_38659, NM(64), SITE(46026))), TX(2746), get(f4857(c2_38653), NM(64), SITE(46029)), TX(2747)});
}
Value e_38660 = get(b_38657, NM(1915), SITE(46030)); Value place9_38661 = ({ Value t74635 = get(b_38657, NM(135), SITE(46031)); f4861(t74635, get(b_38657, NM(638), SITE(46032))); }); Value o_38662 = get(c2_38653, NM(385), SITE(46033));
(void)({ const Value t74636 = place9_38661; set(c2_38653, NM(110), t74636, SITE(46034)); t74636; });
(void)({ const Value t74637 = null; set(c2_38653, NM(1914), t74637, SITE(46035)); t74637; });
(void)({ const Value t74638 = global(NM(50), SITE(46036)); ({ const Value t74639[] = {c2_38653, made(SHAPE(695), {get(e_38660, NM(1916), SITE(46037)), get(e_38660, NM(1917), SITE(46038)), ({ const Value t74640 = get(e_38660, NM(1918), SITE(46039)); !t74640.none() ? t74640 : Value(97.0); }), get(e_38660, NM(1500), SITE(46040)), null, Value(0.0), Value(1.0), Value(array()), ({ const Value t74641 = get(e_38660, NM(1919), SITE(46041)); truthy(t74641) ? t74641 : Value(1.0); }), Value(0.0)})}; invoke(t74638, NM(427), SITE(46042), t74639, uint32_t(2)); }); });
if (truthy(({ const bool t74642 = !truthy(get(b_38657, NM(638), SITE(46043))); t74642 ? Value(t74642) : f4862(b_38657); }))) {
(void)({ const Value t74644 = ({ const Value t74643 = get(e_38660, NM(1846), SITE(46044)); !t74643.none() ? t74643 : Value((truthy(get(b_38657, NM(638), SITE(46045))) ? 80.0 : 95.0)); }); set(c2_38653, NM(1846), t74644, SITE(46046)); t74644; });
}
if (truthy(get(e_38660, NM(403), SITE(46047)))) {
(void)({ const double t74645 = 1.0; set(c2_38653, NM(403), Value(t74645), SITE(46048)); t74645; });
} else {
(void)eraseName(c2_38653, NM(403));
}
(void)eraseName(c2_38653, NM(179));
(void)eraseName(get(c2_38653, NM(531), SITE(46049)), NM(1913));
(void)eraseName(c2_38653, NM(1922));
(void)eraseName(c2_38653, NM(1923));
(void)({ const Value t74653 = ({ Arr* t74646 = array(3); spread(t74646, ({ const Value t74647 = get(c2_38653, NM(1911), SITE(46050)); ({ const Value t74648[] = {Value(function(w4813, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_38616), 0), b_38657, Value(reinterpret_cast<uint64_t>(FAULTS2_38558), 0)}, 2))}; invoke(t74647, NM(52), SITE(46051), t74648, uint32_t(1)); }); })); spread(t74646, get(e_38660, NM(1911), SITE(46052))); spread(t74646, ({ const Value t74651 = ({ const Value t74649 = get(b_38657, NM(1558), SITE(46053)); ({ const Value t74650[] = {Value(function(w4814, "", 1, {c2_38653, Value(reinterpret_cast<uint64_t>(FAULTS2_38558), 0), b_38657, Value(reinterpret_cast<uint64_t>(canHave2_38596), 0), place9_38661}, 2))}; invoke(t74649, NM(52), SITE(46054), t74650, uint32_t(1)); }); }); ({ const Value t74652[] = {Value(function(w4816, "", 1, {}, 2))}; invoke(t74651, NM(16), SITE(46055), t74652, uint32_t(1)); }); })); Value{t74646}; }); set(c2_38653, NM(1911), t74653, SITE(46056)); t74653; });
if (truthy(({ const Value t74654 = get(b_38657, NM(1558), SITE(46057)); ({ const Value t74655[] = {TX(2748)}; invoke(t74654, NM(277), SITE(46058), t74655, uint32_t(1)); }); }))) {
(void)({ const double t74656 = Jmin(num(get(c2_38653, NM(1918), SITE(46059))), 34.0); set(c2_38653, NM(1918), Value(t74656), SITE(46060)); t74656; });
}
if (!truthy(({ Value t74657 = f4859(s2_38652); element(t74657, add(TX(2749), get(b_38657, NM(135), SITE(46061)))); }))) {
{
(void)f4855(s2_38652, add(TX(2749), get(b_38657, NM(135), SITE(46062))), MISSING);
(void)({ const Value t74658[] = {s2_38652, get(kit5_38658, NM(1924), SITE(46063))}; call(known4_38566->v, undefined, t74658, uint32_t(2)); });
(void)({ Value t74661 = get(s2_38652, NM(1925), SITE(46064)); ({ const Value t74660 = ({ const Value t74659[] = {s2_38652}; call(stamp3_38568->v, undefined, t74659, uint32_t(1)); }); set(t74661, NM(1125), t74660, SITE(46065)); t74660; }); });
if ((!truthy(lengthOf(get(s2_38652, NM(1926), SITE(46066)), SITE(46067))) && less(lengthOf(get(s2_38652, NM(1927), SITE(46068)), SITE(46069)), Value(2.0), 0))) {
(void)({ const Value t74663 = ({ const Value t74662[] = {s2_38652}; call(sponsorOffers2_38598->v, undefined, t74662, uint32_t(1)); }); set(s2_38652, NM(1926), t74663, SITE(46070)); t74663; });
}
}
}
return get(kit5_38658, NM(860), SITE(46071));
}
Value w4808(const Call& c) { (void)c; Box* FAULTS2_38558 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap4_38586 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* the2_38580 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* canHave2_38596 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bodily_38616 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* known4_38566 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* stamp3_38568 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* sponsorOffers2_38598 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* OWNED2_38615 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f4808(c[0], c[1], c[2], c[3], c[4], FAULTS2_38558, cap4_38586, the2_38580, canHave2_38596, bodily_38616, known4_38566, stamp3_38568, sponsorOffers2_38598, OWNED2_38615)); }
// function 151402
Value w4922(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_38575 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap4_38586 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_38577 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_38589 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e2_38959 = c[0]; 
return ({ const Value t75514[] = {glue({TX(2953), get(({ Value t75515 = G.KITS_90; element(t75515, get(e2_38959, NM(135), SITE(46913))); }), NM(140), SITE(46914))}), listed({TX(2954), get(e2_38959, NM(49), SITE(46915))}), made(SHAPE(734), {f4871(e2_38959, round53_38589), glue({(truthy(get(e2_38959, NM(403), SITE(46917))) ? TX(2955) : ({ const Value t75516[] = {({ const Value t75517[] = {get(e2_38959, NM(1916), SITE(46916))}; call(cond2_38577->v, undefined, t75517, uint32_t(1)); })}; call(cap4_38586->v, undefined, t75516, uint32_t(1)); })), TX(2956)})})}; call(ch2_38575->v, undefined, t75514, uint32_t(3)); });
}
// telling 152356
Value f4929(Value D9_38974) { 
Box* n3_38975 = box();
Box* ctx_38976 = box();
Box* waiting_38978 = box();
Box* CATCH_38979 = box();
Box* TELL_38980 = box();
Box* SPARE_38981 = box();
Box* FIXED_38982 = box();
Box* begin4_38984 = box();
begin4_38984->v = Value(function(w4932, "begin4", 1, {Value(reinterpret_cast<uint64_t>(CATCH_38979), 0), D9_38974, Value(reinterpret_cast<uint64_t>(SPARE_38981), 0), Value(reinterpret_cast<uint64_t>(TELL_38980), 0), Value(reinterpret_cast<uint64_t>(FIXED_38982), 0)}, 0));
Value answer3_38988 = Value(function(w4933, "answer3", 3, {Value(reinterpret_cast<uint64_t>(ctx_38976), 0), D9_38974, Value(reinterpret_cast<uint64_t>(n3_38975), 0)}, 0));
Value late3_38989 = Value(function(w4934, "late3", 1, {Value(reinterpret_cast<uint64_t>(waiting_38978), 0), Value(reinterpret_cast<uint64_t>(ctx_38976), 0), D9_38974, Value(reinterpret_cast<uint64_t>(n3_38975), 0)}, 0));
Value week2_38991 = Value(function(w4936, "week2", 1, {Value(reinterpret_cast<uint64_t>(begin4_38984), 0), Value(reinterpret_cast<uint64_t>(ctx_38976), 0), D9_38974, Value(reinterpret_cast<uint64_t>(CATCH_38979), 0), Value(reinterpret_cast<uint64_t>(SPARE_38981), 0), Value(reinterpret_cast<uint64_t>(TELL_38980), 0), Value(reinterpret_cast<uint64_t>(FIXED_38982), 0), Value(reinterpret_cast<uint64_t>(n3_38975), 0)}, 0));
Value hear2_38992 = Value(function(w4937, "hear2", 1, {Value(reinterpret_cast<uint64_t>(ctx_38976), 0), Value(reinterpret_cast<uint64_t>(n3_38975), 0), D9_38974}, 0));
Value bark2_38994 = Value(function(w4940, "bark2", 3, {Value(reinterpret_cast<uint64_t>(ctx_38976), 0), Value(reinterpret_cast<uint64_t>(n3_38975), 0), D9_38974}, 0));
Value known4_38995 = Value(function(w4946, "known4", 1, {Value(reinterpret_cast<uint64_t>(ctx_38976), 0), Value(reinterpret_cast<uint64_t>(n3_38975), 0), D9_38974}, 0));
n3_38975->v = Value(function(w4948, "n3", 1, {D9_38974}, 2));
ctx_38976->v = Value(function(w4949, "ctx", 1, {Value(reinterpret_cast<uint64_t>(n3_38975), 0), D9_38974}, 2));
Value run9_38977 = Value(function(w4953, "run9", 1, {}, 2));
waiting_38978->v = Value(function(w4954, "waiting", 1, {Value(reinterpret_cast<uint64_t>(n3_38975), 0), Value(reinterpret_cast<uint64_t>(ctx_38976), 0), D9_38974}, 2));
CATCH_38979->v = Value(14.0); TELL_38980->v = listed({TX(2966), TX(2967), TX(2968), TX(2969), TX(2970)}); SPARE_38981->v = listed({TX(2971), TX(182), TX(2972), TX(2748), TX(2973), TX(2974), TX(2975), TX(2482), TX(2976)}); FIXED_38982->v = made(SHAPE(735), {Value(5.0), Value(15.0)});
Value text2_38985 = Value(function(w4956, "text2", 2, {Value(reinterpret_cast<uint64_t>(ctx_38976), 0), run9_38977, Value(reinterpret_cast<uint64_t>(n3_38975), 0), D9_38974}, 2));
Value scene3_38986 = Value(function(w4957, "scene3", 2, {Value(reinterpret_cast<uint64_t>(ctx_38976), 0), text2_38985, Value(reinterpret_cast<uint64_t>(n3_38975), 0), D9_38974, run9_38977}, 2));
Value after_38987 = Value(function(w4959, "after", 3, {Value(reinterpret_cast<uint64_t>(ctx_38976), 0), Value(reinterpret_cast<uint64_t>(n3_38975), 0), D9_38974}, 2));
Value heard_38993 = Value(function(w4960, "heard", 1, {}, 2));
Value TRIPS_38996 = listed({listed({TX(35), TX(182)}), listed({TX(34), TX(653)}), listed({TX(53), TX(42)}), listed({TX(70), TX(33)})});
Value away3_38997 = Value(function(w4962, "away3", 2, {D9_38974, TRIPS_38996}, 2));
Value x__38998 = made(SHAPE(736), {n3_38975->v, waiting_38978->v, text2_38985, scene3_38986, after_38987, answer3_38988, late3_38989, week2_38991, begin4_38984->v, hear2_38992, heard_38993, bark2_38994, known4_38995, away3_38997, Value(function(w4963, "short", 1, {}, 2)), Value(function(w4964, "keeps", 2, {Value(reinterpret_cast<uint64_t>(n3_38975), 0), D9_38974}, 2)), Value(function(w4965, "level", 1, {Value(reinterpret_cast<uint64_t>(n3_38975), 0), D9_38974}, 2)), Value(function(w4966, "standing", 2, {Value(reinterpret_cast<uint64_t>(ctx_38976), 0), Value(reinterpret_cast<uint64_t>(n3_38975), 0), D9_38974}, 2)), ctx_38976->v});
return x__38998;
}
// you 152968
Value f4986(Value k_39202, Value s2_39190, Value out10_39198) { 
if (!truthy(element(get(s2_39190, NM(35), SITE(47462)), k_39202))) {
(void)({ const Value t76101 = out10_39198; ({ const Value t76102[] = {k_39202}; invoke(t76101, NM(2), SITE(47463), t76102, uint32_t(1)); }); });
}
return undefined;
}
// whoSells 153337
Value f5032(Value s2_39362, Value i_39363, Value mood_39364) { Globals& G = *now_; 
Value all6_39365 = ({ const Value t76651 = ({ const Value t76649 = element(G.SELLER_4766, mood_39364); ({ const Value t76650[] = {Value(function(w5033, "", 1, {i_39363}, 2))}; invoke(t76649, NM(52), SITE(47913), t76650, uint32_t(1)); }); }); ({ const Value t76652[] = {Value(function(w5034, "", 1, {}, 2))}; invoke(t76651, NM(16), SITE(47914), t76652, uint32_t(1)); }); }); Value had_39366 = ({ const Value t76654 = get(s2_39362, NM(1925), SITE(47917)); Value t76653 = get(t76654, NM(2082), SITE(47915)); if (!truthy(t76653)) { t76653 = Value(array()); set(t76654, NM(2082), t76653, SITE(47916)); } t76653; }); Value here3_39367 = ({ const Value t76655 = get(s2_39362, NM(1729), SITE(47918)); ({ const Value t76656[] = {Value(function(w5035, "", 1, {}, 2))}; invoke(t76655, NM(16), SITE(47919), t76656, uint32_t(1)); }); }); Value fresh4_39368 = ({ const Value t76657 = all6_39365; ({ const Value t76658[] = {Value(function(w5036, "", 1, {here3_39367, had_39366}, 2))}; invoke(t76657, NM(52), SITE(47920), t76658, uint32_t(1)); }); }); Value some2_39369 = (truthy(lengthOf(fresh4_39368, SITE(47922))) ? fresh4_39368 : ({ const Value t76659 = all6_39365; ({ const Value t76660[] = {Value(function(w5037, "", 1, {here3_39367, had_39366}, 2))}; invoke(t76659, NM(52), SITE(47921), t76660, uint32_t(1)); }); })); Value from3_39370 = ({ const Value t76661[] = {s2_39362, (truthy(lengthOf(some2_39369, SITE(47923))) ? some2_39369 : all6_39365)}; call(G.pick4_4604, undefined, t76661, uint32_t(2)); });
(void)({ const Value t76662 = had_39366; ({ const Value t76663[] = {from3_39370}; invoke(t76662, NM(2), SITE(47924), t76663, uint32_t(1)); }); });
if (less(lengthOf(had_39366, SITE(47925)), Value(12.0), 1)) {
(void)({ const Value t76664 = had_39366; invoke(t76664, NM(242), SITE(47926), nullptr, uint32_t(0)); });
}
return from3_39370;
}
// driveOffers 153420
Value f5053(Value s2_39421) { Globals& G = *now_; 
if ((less(get(s2_39421, NM(64), SITE(48069)), Value(30.0), 0) || !truthy(({ const Value t76823[] = {s2_39421, Value((0.22 + (num(get(s2_39421, NM(64), SITE(48070))) / 300.0)))}; call(G.hit_4606, undefined, t76823, uint32_t(2)); })))) {
return Value(array());
}
Value sat_39422 = ({ const Value t76824[] = {get(s2_39421, NM(1900), SITE(48071))}; call(G.SATURDAY_4655, undefined, t76824, uint32_t(1)); }); Value o_39423 = Value(array());
if (truthy(({ const Value t76825 = sat_39422; ({ const Value t76826[] = {TX(3165)}; invoke(t76825, NM(277), SITE(48072), t76826, uint32_t(1)); }); }))) {
(void)({ const Value t76827 = o_39423; ({ Arr* t76828 = array(3); spread(t76828, (less(get(s2_39421, NM(64), SITE(48073)), Value(45.0), 3) ? listed({made(SHAPE(780), {({ const Value t76829[] = {s2_39421, listed({Value(2.0), Value(3.0), Value(4.0)})}; call(G.pick4_4604, undefined, t76829, uint32_t(2)); }), TX(3166), TX(3167)})}) : Value(array()))); spread(t76828, (less(get(s2_39421, NM(64), SITE(48074)), Value(38.0), 3) ? listed({made(SHAPE(780), {Value(1.0), TX(2451), TX(3168)})}) : Value(array()))); t76828->push(made(SHAPE(780), {Value(7.0), TX(3169), TX(3170)})); const Value t76828r = invoke(t76827, NM(2), SITE(48075), t76828->a, uint32_t(t76828->n)); keep(t76828); t76828r; }); });
}
if (truthy(({ const Value t76832 = ({ const Value t76830 = sat_39422; ({ const Value t76831[] = {TX(528)}; invoke(t76830, NM(277), SITE(48076), t76831, uint32_t(1)); }); }); !truthy(t76832) ? t76832 : Value(less(get(s2_39421, NM(64), SITE(48077)), Value(40.0), 3)); }))) {
(void)({ const Value t76833 = o_39423; ({ const Value t76834[] = {made(SHAPE(780), {Value(1.0), TX(2451), TX(3171)}), made(SHAPE(780), {Value(13.0), TX(2453), TX(3171)})}; invoke(t76833, NM(2), SITE(48078), t76834, uint32_t(2)); }); });
}
Value d_39424 = ({ const Value t76835[] = {s2_39421, (truthy(lengthOf(o_39423, SITE(48079))) ? o_39423 : listed({null}))}; call(G.pick4_4604, undefined, t76835, uint32_t(2)); });
if ((!truthy(d_39424) || ({ Value t76838 = get(({ Value t76836 = get(s2_39421, NM(1950), SITE(48080)); element(t76836, get(d_39424, NM(1756), SITE(48081))); }), NM(924), SITE(48082)); less(t76838, ({ const Value t76837[] = {s2_39421}; call(G.stamp2_4713, undefined, t76837, uint32_t(1)); }), 1); }))) {
return Value(array());
}
return listed({({ Obj* t76839 = object(3); copyInto(t76839, d_39424); t76839->put(NM(60), Value(0.4)); t76839->put(NM(2027), ({ const Value t76840[] = {Value(Jmin(2500.0, (num(get(({ Value t76841 = G.CARS4_4610; element(t76841, get(d_39424, NM(110), SITE(48083))); }), NM(2015), SITE(48084))) * 0.03)))}; call(G.round52_4600, undefined, t76840, uint32_t(1)); })); Value{t76839}; })});
}
// function 155547
Value w5209(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39938 = c.fn->held_()[0];  Value c2_39942 = c[0]; 
return ({ const Value t79055[] = {s2_39938, c2_39942}; call(G.ready6_4711, undefined, t79055, uint32_t(2)); });
}
// function 156554
Value w5252(const Call& c) { (void)c;   const Value s2_40123 = c.fn->held_()[0];  Value p4_40167 = c[0]; 
return ({ const Value t79580 = p4_40167; ({ const Value t79581[] = {Value((truthy(get(s2_40123, NM(2172), SITE(50671))) ? 0.42 : 0.0)), Value(0.0), Value(function(w5253, "", 1, {s2_40123}, 2)), Value((truthy(get(s2_40123, NM(2172), SITE(50672))) ? M_PI : 0.0))}; invoke(t79580, NM(431), SITE(50673), t79581, uint32_t(4)); }); });
}
// function 157466
Value w5326(const Call& c) { Globals& G = *now_; (void)c;   const Value y_40404 = c.fn->held_()[0]; const double v_40403 = num(c.fn->held_()[1]);  Value p2_40410 = c[0]; 
(void)({ const Value t80092 = p2_40410; ({ const Value t80093[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t80092, NM(315), SITE(51024), t80093, uint32_t(3)); }); });
(void)({ const Value t80094[] = {p2_40410, Value(Jmax(0.14, (num(y_40404) - 0.035))), Value((0.4 + (0.4 * v_40403)))}; call(G.jack_1507, undefined, t80094, uint32_t(3)); });
(void)({ const Value t80095[] = {p2_40410, Value(Jmax(0.14, (num(y_40404) - 0.035)))}; call(G.wood3_4936, undefined, t80095, uint32_t(2)); });
return undefined;
}
// function 157554
Value w5353(const Call& c) { (void)c;   const Value c2_40466 = c.fn->held_()[0];  const Value t80235 = listOf(c[0]); Value t_40494 = element(t80235, 0.0); Value q2_40495 = element(t80235, 2.0); 
return listed({t_40494, ({ const Value t80236 = get(c2_40466, NM(1357), SITE(51095)); truthy(t80236) ? t80236 : get(c2_40466, NM(909), SITE(51096)); }), q2_40495});
}
// view 157554
Value w5354(const Call& c) { (void)c;   const Value G16_40469 = c.fn->held_()[0]; const Value a2_40480 = c.fn->held_()[1];  Value t_40496 = c[0]; 
return (less(t_40496, Value(8.7), 0) ? listed({add(get(G16_40469, NM(534), SITE(51097)), Value(0.35)), Value(0.85), Value(1.45)}) : ({ const Value t80237 = a2_40480; ({ const Value t80238[] = {t_40496}; invoke(t80237, NM(322), SITE(51098), t80238, uint32_t(1)); }); }));
}
// function 159514
Value w5489(const Call& c) { (void)c;     Value p2_41002 = c[0]; 
return ({ const Value t81795 = p2_41002; ({ const Value t81796[] = {TX(4233), Value(0.0), Value(0.0), Value(0.03), TX(4234)}; invoke(t81795, NM(122), SITE(51907), t81796, uint32_t(5)); }); });
}
// function 159548
Value w5491(const Call& c) { (void)c;     Value p2_41007 = c[0]; 
(void)({ const Value t81803 = p2_41007; ({ const Value t81804[] = {Value(13.0), Value(0.0), Value(0.0), Value(0.05), made(SHAPE(880), {Value(1.0)})}; invoke(t81803, NM(930), SITE(51911), t81804, uint32_t(5)); }); });
return undefined;
}
// function 159634
Value w5513(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_40969 = c.fn->held_()[0];  Value p2_41039 = c[0]; 
if (truthy(({ const Value t81915[] = {H6_40969, TX(4182)}; call(G.has8_5047, undefined, t81915, uint32_t(2)); }))) {
{
(void)({ const Value t81916 = p2_41039; ({ const Value t81917[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(4276)}; invoke(t81916, NM(126), SITE(51970), t81917, uint32_t(5)); }); });
if (less(get(p2_41039, NM(135), SITE(51971)), Value(40.0), 1)) {
{ double a2_41041 = 0.06;
for (; (a2_41041 < 1.24); (void)(a2_41041 = (a2_41041 + 0.08))) {
{ double b_41042 = 0.06;
for (; (b_41042 < 0.76); (void)(b_41042 = (b_41042 + 0.08))) {
(void)({ const Value t81920 = p2_41039; ({ const Value t81921[] = {Value(a2_41041), Value(b_41042), Value(0.011), Value(0.011), TX(4277), Value(0.0)}; invoke(t81920, NM(126), SITE(51972), t81921, uint32_t(6)); }); });
} }
} }
}
Value n3_41040 = ({ const Value t81922[] = {Value(std::floor(((num(get(H6_40969, NM(1971), SITE(51973))) - 30.0) / 5.0))), Value(1.0), Value(11.0)}; call(G.clamp37_5030, undefined, t81922, uint32_t(3)); });
{ double i_41043 = 0.0;
for (; (i_41043 < 11.0); (i_41043 = (i_41043 + 1.0))) {
{
double a2_41044 = (0.08 + (i_41043 * 0.072)); double L3_41045 = (0.13 + (i_41043 * 0.017));
if ((i_41043 == 3.0)) {
{
(void)({ const Value t81924 = p2_41039; ({ const Value t81925[] = {Value(a2_41044), Value((0.68 - L3_41045)), Value(function(w5514, "", 1, {Value(L3_41045)}, 2))}; invoke(t81924, NM(431), SITE(51974), t81925, uint32_t(3)); }); });
(void)({ const Value t81926 = p2_41039; ({ const Value t81927[] = {TX(4278), Value(a2_41044), Value(((0.69 - L3_41045) - 0.06)), Value(0.035), TX(4177)}; invoke(t81926, NM(122), SITE(51975), t81927, uint32_t(5)); }); });
}
} else {
if (({ double t81928 = i_41043; less(Value(t81928), add(n3_41040, Value(1.0)), 0); })) {
(void)({ const Value t81929 = p2_41039; ({ const Value t81930[] = {Value(a2_41044), Value((0.68 - L3_41045)), Value(function(w5516, "", 1, {Value(L3_41045)}, 2))}; invoke(t81929, NM(431), SITE(51976), t81930, uint32_t(3)); }); });
} else {
(void)({ const Value t81931 = p2_41039; ({ const Value t81932[] = {Value(a2_41044), Value((0.68 - L3_41045)), Value(function(w5517, "", 1, {Value(L3_41045)}, 2))}; invoke(t81931, NM(431), SITE(51977), t81932, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t81933 = p2_41039; ({ const Value t81934[] = {Value(1.0), Value(0.3), Value(function(w5519, "", 1, {}, 2))}; invoke(t81933, NM(431), SITE(51978), t81934, uint32_t(3)); }); });
(void)({ const Value t81935 = p2_41039; ({ const Value t81936[] = {Value(1.14), Value(0.32), Value(function(w5520, "", 1, {}, 2))}; invoke(t81935, NM(431), SITE(51979), t81936, uint32_t(3)); }); });
(void)({ const Value t81937 = p2_41039; ({ const Value t81938[] = {Value(0.5), Value(0.16), Value(function(w5521, "", 1, {}, 2))}; invoke(t81937, NM(431), SITE(51980), t81938, uint32_t(3)); }); });
(void)({ const Value t81939 = p2_41039; ({ const Value t81940[] = {TX(4279), Value(0.3), Value(0.06), Value(0.035), TX(4177)}; invoke(t81939, NM(122), SITE(51981), t81940, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t81941 = p2_41039; ({ const Value t81942[] = {listed({listed({Value(0.0), Value(0.5)}), listed({Value(1.2), Value(0.5)})}), TX(3988), Value(0.03)}; invoke(t81941, NM(255), SITE(51982), t81942, uint32_t(3)); }); });
for (Walk t81943(listed({listed({Value(0.2), Value(0.2)}), listed({Value(0.42), Value(0.26)})})); t81943.next();) { const Value t81944 = listOf(t81943.now()); Value a2_41052 = element(t81944, 0.0); Value L3_41053 = element(t81944, 1.0);
{
(void)({ const Value t81945 = p2_41039; ({ const Value t81946[] = {listed({listed({a2_41052, Value(0.5)}), listed({a2_41052, Value(0.46)})}), G.INK12_5033, Value(0.008)}; invoke(t81945, NM(183), SITE(51983), t81946, uint32_t(3)); }); });
(void)({ const Value t81947 = p2_41039; ({ const Value t81948[] = {a2_41052, Value((0.44 - num(L3_41053))), Value(function(w5522, "", 1, {L3_41053}, 2))}; invoke(t81947, NM(431), SITE(51984), t81948, uint32_t(3)); }); });
}
}
(void)({ const Value t81949 = p2_41039; ({ const Value t81950[] = {Value(0.7), Value(0.16), Value(function(w5523, "", 1, {}, 2))}; invoke(t81949, NM(431), SITE(51985), t81950, uint32_t(3)); }); });
(void)({ const Value t81951 = p2_41039; ({ const Value t81952[] = {Value(0.98), Value(0.2), Value(function(w5524, "", 1, {}, 2))}; invoke(t81951, NM(431), SITE(51986), t81952, uint32_t(3)); }); });
}
}
return undefined;
}
// function 159963
Value w5547(const Call& c) { (void)c;   const Value t_41095 = c.fn->held_()[0];  Value p2_41110 = c[0]; 
(void)({ const Value t82138 = p2_41110; ({ const Value t82139[] = {Value(0.0), Value(0.1), Value(0.4)}; invoke(t82138, NM(315), SITE(52102), t82139, uint32_t(3)); }); });
(void)({ const Value t82140 = p2_41110; ({ const Value t82141[] = {TX(4334), TX(4335)}; invoke(t82140, NM(217), SITE(52103), t82141, uint32_t(2)); }); });
{ double n3_41111 = 0.0;
for (; (n3_41111 < 12.0); (n3_41111 = (n3_41111 + 1.0))) {
{
double q2_41112 = (M_PI * (0.12 + (n3_41111 * 0.066)));
(void)({ const Value t82143 = p2_41110; ({ const Value t82144[] = {listed({listed({Value((std::cos(q2_41112) * 0.08)), Value((0.02 + (std::sin(q2_41112) * 0.08)))}), listed({Value((std::cos(q2_41112) * 0.115)), Value((0.02 + (std::sin(q2_41112) * 0.115)))})}), TX(4336), Value(0.006)}; invoke(t82143, NM(183), SITE(52104), t82144, uint32_t(3)); }); });
}
} }
(void)({ const Value t82145 = p2_41110; ({ const Value t82146[] = {Value(0.12), Value(0.022), Value(0.009), TX(4337), Value(0.0)}; invoke(t82145, NM(112), SITE(52105), t82146, uint32_t(5)); }); });
(void)({ const Value t82147 = p2_41110; ({ const Value t82148[] = {Value(0.085), Value(0.045), Value(0.005), TX(4337), Value(0.0)}; invoke(t82147, NM(112), SITE(52106), t82148, uint32_t(5)); }); });
for (Walk t82149(listed({Value((-0.05)), Value(0.04)})); t82149.next();) { Value d_41113 = t82149.now();
(void)({ const Value t82150 = p2_41110; ({ const Value t82151[] = {listed({listed({d_41113, Value(0.012)}), listed({add(d_41113, Value((0.015 * std::sin(({ double t82152 = (num(t_41095) * 9.0); (t82152 + (num(d_41113) * 50.0)); }))))), Value(0.0)})}), TX(4338), Value(0.01)}; invoke(t82150, NM(183), SITE(52107), t82151, uint32_t(3)); }); });
}
return undefined;
}
// view 161559
Value w5780(const Call& c) { (void)c;   const double cut3_41909 = num(c.fn->held_()[0]); const Value ex_41905 = c.fn->held_()[1]; const bool lift6_41906 = truthy(c.fn->held_()[2]); const Value mx_41904 = c.fn->held_()[3]; const Value d_41903 = c.fn->held_()[4];  Value t_41914 = c[0]; 
return (less(t_41914, Value(cut3_41909), 0) ? listed({ex_41905, Value((lift6_41906 ? 1.45 : 0.05)), Value(1.6)}) : listed({Value((num(mx_41904) - (num(d_41903) * 0.25))), Value(1.1), Value(1.8)}));
}
// function 161606
Value w5793(const Call& c) { Globals& G = *now_; (void)c;   const Value what_41932 = c.fn->held_()[0]; const Value t_41939 = c.fn->held_()[1];  Value p2_41948 = c[0]; 
return (equal(what_41932, TX(2728)) ? ({ const Value t83801[] = {p2_41948, made(SHAPE(851), {Value(less(t_41939, Value(2.3), 1))})}; call(G.clutch_1515, undefined, t83801, uint32_t(2)); }) : (equal(what_41932, TX(2726)) ? ({ const Value t83802 = p2_41948; ({ const Value t83803[] = {Value(0.0), Value((-0.1)), Value(function(w5794, "", 1, {t_41939}, 2))}; invoke(t83802, NM(431), SITE(53120), t83803, uint32_t(3)); }); }) : ({ const Value t83804[] = {p2_41948, t_41939}; call(G.gears_1552, undefined, t83804, uint32_t(2)); })));
}
// at 161812
Value w5844(const Call& c) { Globals& G = *now_; (void)c;   const double y02_42123 = num(c.fn->held_()[0]); const Value clear2_42124 = c.fn->held_()[1]; const Value c2_42118 = c.fn->held_()[2]; const Value G16_42119 = c.fn->held_()[3]; const Value H1_42122 = c.fn->held_()[4]; const Value H22_42126 = c.fn->held_()[5]; const Value d_42125 = c.fn->held_()[6]; const Value far7_42127 = c.fn->held_()[7]; const Value i1_42120 = c.fn->held_()[8]; const Value i2_42121 = c.fn->held_()[9];  Value t_42134 = c[0]; 
bool a2_42135 = less(t_42134, Value(3.75), 0); Value y_42136 = (a2_42135 ? ({ const Value t84089[] = {Value(y02_42123), clear2_42124, ({ const Value t84090[] = {t_42134, Value(0.3), Value(2.1)}; call(G.S21_5141, undefined, t84090, uint32_t(3)); })}; call(G.mix27_5137, undefined, t84089, uint32_t(3)); }) : ({ const Value t84091[] = {clear2_42124, Value(y02_42123), ({ const Value t84092[] = {t_42134, Value(5.4), Value(7.0)}; call(G.S21_5141, undefined, t84092, uint32_t(3)); })}; call(G.mix27_5137, undefined, t84091, uint32_t(3)); })); double dx_42137 = (a2_42135 ? (1.9 * num(({ const Value t84093[] = {t_42134, Value(2.3), Value(4.0)}; call(G.S21_5141, undefined, t84093, uint32_t(3)); }))) : (less(t_42134, Value(5.4), 0) ? (1.9 * (1.0 - num(({ const Value t84094[] = {t_42134, Value(3.6), Value(5.3)}; call(G.S21_5141, undefined, t84094, uint32_t(3)); })))) : (1.9 * num(({ const Value t84095[] = {t_42134, Value(7.4), Value(9.0)}; call(G.S21_5141, undefined, t84095, uint32_t(3)); }))))); Value h4_42138 = ({ Value t84100 = ({ Obj* t84096 = object(2); copyInto(t84096, G16_42119); t84096->put(NM(200), (a2_42135 ? H1_42122 : H22_42126)); Value{t84096}; }); f5795(c2_42118, t84100, y_42136, dx_42137, (truthy(({ const Value t84099 = ({ const Value t84097[] = {t_42134, Value(0.2), Value(2.1)}; call(G.on8_5142, undefined, t84097, uint32_t(3)); }); truthy(t84099) ? t84099 : ({ const Value t84098[] = {t_42134, Value(5.4), Value(7.0)}; call(G.on8_5142, undefined, t84098, uint32_t(3)); }); })) ? (0.5 + (0.5 * std::sin((num(t_42134) * 9.0)))) : 0.0)); }); Value stay_42139 = ({ Value t84101 = get(h4_42138, NM(83), SITE(53299)); add(t84101, Value((num(d_42125) * 0.66))); }); bool run9_42140 = less(t_42134, Value(10.6), 1); Value turn5_42141 = ({ const Value t84102[] = {t_42134, Value(9.7), Value(10.6)}; call(G.on8_5142, undefined, t84102, uint32_t(3)); });
Value m3_42142 = undefined;
if (less(t_42134, Value(8.7), 0)) {
{
(void)(m3_42142 = made(SHAPE(855), {get(c2_42118, NM(909), SITE(53300)), stay_42139, Value((-num(d_42125))), t_42134, (truthy(({ const Value t84105 = ({ const Value t84103[] = {t_42134, Value(0.2), Value(2.1)}; call(G.on8_5142, undefined, t84103, uint32_t(3)); }); truthy(t84105) ? t84105 : ({ const Value t84104[] = {t_42134, Value(5.4), Value(7.0)}; call(G.on8_5142, undefined, t84104, uint32_t(3)); }); })) ? TX(204) : TX(927))}));
if (equal(get(m3_42142, NM(113), SITE(53301)), TX(204))) {
(void)({ Value t84107 = m3_42142; Value t84108 = ({ Value t84106 = get(h4_42138, NM(83), SITE(53302)); add(t84106, Value((num(d_42125) * 0.42))); }); f5321(t84107, t84108, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_42134) * 9.0))))))), undefined); });
} else {
if (truthy(({ const Value t84110 = ({ const Value t84109[] = {t_42134, Value(2.3), Value(5.3)}; call(G.on8_5142, undefined, t84109, uint32_t(3)); }); truthy(t84110) ? t84110 : Value(less(t_42134, Value(7.4), 1)); }))) {
(void)({ Value t84112 = m3_42142; ({ const double t84111 = (((-num(d_42125)) * dx_42137) * 4.0); set(t84112, NM(111), Value(t84111), SITE(53303)); t84111; }); });
}
}
}
}
if (less(t_42134, Value(8.7), 3)) {
(void)(m3_42142 = ({ const Value t84113[] = {t_42134, c2_42118, far7_42127, d_42125}; call(G.standBack_5154, undefined, t84113, uint32_t(4)); }));
}
Value o_42143 = ({ const Value t84114[] = {t_42134, c2_42118, d_42125}; call(G.onlooker_5155, undefined, t84114, uint32_t(3)); });
double pulse_42144 = (truthy(turn5_42141) ? (std::sin((num(t_42134) * 24.0)) * 0.018) : (run9_42140 ? ({ double t84115 = (std::sin((num(t_42134) * 61.0)) * 0.012); (t84115 * (1.0 + (2.0 * std::exp(((-(num(t_42134) - 10.6)) * 1.2))))); }) : 0.0));
return ({ Obj* t84116 = object(7); t84116->put(NM(930), made(SHAPE(874), {Value(less(t_42134, Value(8.7), 0)), Value(less(t_42134, Value(7.15), 0)), Value(pulse_42144), Value(run9_42140)})); t84116->put(NM(2214), Value(less(t_42134, Value(8.7), 0))); t84116->put(NM(1444), listed({TX(797)})); t84116->put(NM(2189), listed({m3_42142, o_42143})); { const Name k_ = nameOf(((std::fabs(dx_42137) > 1.25) ? TX(664) : TX(1421))); t84116->put(k_, (less(t_42134, Value(8.7), 0) ? listed({Value(function(w5845, "", 1, {h4_42138, Value(a2_42135), i1_42120, t_42134, i2_42121, H1_42122, H22_42126, c2_42118, G16_42119}, 2))}) : Value(array()))); } t84116->put(NM(2243), Value(true)); t84116->put(NM(260), (run9_42140 ? made(SHAPE(771), {Value((num(t_42134) - 10.6))}) : null)); Value{t84116}; });
}
// at 164305
Value w5895(const Call& c) { Globals& G = *now_; (void)c;   const Value y_42401 = c.fn->held_()[0]; const Value a2_42393 = c.fn->held_()[1]; const double say5_42394 = num(c.fn->held_()[2]); const Value d_42389 = c.fn->held_()[3]; const bool shut3_42395 = truthy(c.fn->held_()[4]); const Value in__42400 = c.fn->held_()[5]; const Value q2_42392 = c.fn->held_()[6]; const Value c2_42388 = c.fn->held_()[7]; const Value G16_42391 = c.fn->held_()[8]; const Value s2_42399 = c.fn->held_()[9]; const Value P14_42390 = c.fn->held_()[10];  Value t_42402 = c[0]; 
Value m3_42403 = ({ const Value t84581[] = {t_42402, TX(2880), listed({listed({Value(0.0), a2_42393, TX(923)}), listed({Value(2.3), a2_42393, TX(61)}), listed({Value((say5_42394 + 0.8)), a2_42393, (equal(get(d_42389, NM(75), SITE(53645)), TX(4563)) ? TX(816) : (equal(get(d_42389, NM(75), SITE(53644)), TX(3162)) ? TX(988) : TX(926)))}), listed({Value((say5_42394 + 2.8)), a2_42393, (shut3_42395 ? TX(792) : TX(762))})}), made(SHAPE(183), {Value(((less(t_42402, Value(1.0), 0) || (shut3_42395 && less(t_42402, in__42400, 1))) ? (-1.0) : 1.0))})}; call(y_42401, undefined, t84581, uint32_t(4)); }); Value o_42404 = ({ const Value t84582[] = {q2_42392, c2_42388, t_42402, Value(99.0)}; call(G.props_5236, undefined, t84582, uint32_t(4)); }); Value z_42405 = ({ const Value t84583[] = {G16_42391, get(d_42389, NM(235), SITE(53646)), t_42402}; call(G.see2_5241, undefined, t84583, uint32_t(3)); }); Value r_42406 = ({ const Value t84584 = s2_42399; ({ const Value t84585[] = {t_42402}; invoke(t84584, NM(53), SITE(53647), t84585, uint32_t(1)); }); });
if (truthy(({ const Value t84586 = r_42406; !truthy(t84586) ? t84586 : Value(less(t_42402, Value((num(in__42400) - 0.8)), 1)); }))) {
(void)({ const double t84587 = 1.0; set(r_42406, NM(108), Value(t84587), SITE(53648)); t84587; });
}
if ((less(t_42402, Value(1.1), 0) && !shut3_42395)) {
(void)({ double t84589 = (num(get(G16_42391, NM(532), SITE(53649))) - 0.1); f5321(m3_42403, Value(t84589), ({ const Value t84588 = get(G16_42391, NM(2180), SITE(53650)); truthy(t84588) ? t84588 : Value(0.8); }), undefined); });
}
double w_42407 = (shut3_42395 ? (less(t_42402, add(in__42400, Value(0.3)), 0) ? 1.0 : ({ double t84592 = (1.0 - num(({ const Value t84590[] = {t_42402, add(in__42400, Value(0.3)), add(in__42400, Value(2.0))}; call(G.S24_5227, undefined, t84590, uint32_t(3)); }))); Jmax(t84592, (0.16 * num(({ const Value t84591[] = {t_42402, add(in__42400, Value(2.6)), add(in__42400, Value(3.0))}; call(G.S24_5227, undefined, t84591, uint32_t(3)); })))); })) : 0.0);
return made(SHAPE(1006), {Value(object()), ({ Arr* t84593 = array(3); spread(t84593, get(o_42404, NM(2189), SITE(53651))); spread(t84593, (truthy(r_42406) ? listed({r_42406}) : Value(array()))); t84593->push(m3_42403); Value{t84593}; }), made(SHAPE(1007), {Value(w_42407)}), ({ Arr* t84594 = array(2); spread(t84594, (shut3_42395 ? listed({Value(function(w5896, "", 1, {P14_42390, Value(w_42407)}, 2))}) : Value(array()))); spread(t84594, (shut3_42395 ? Value(array()) : get(o_42404, NM(533), SITE(53652)))); Value{t84594}; }), get(z_42405, NM(450), SITE(53653)), ({ Arr* t84595 = array(3); spread(t84595, get(z_42405, NM(479), SITE(53654))); spread(t84595, get(o_42404, NM(359), SITE(53655))); spread(t84595, ((shut3_42395 && less(t_42402, add(in__42400, Value(3.0)), 1)) ? listed({Value(function(w5898, "", 1, {P14_42390, t_42402, in__42400, d_42389}, 2))}) : Value(array()))); Value{t84595}; })});
}
// at 164499
Value w5947(const Call& c) { Globals& G = *now_; (void)c;   const double run9_42591 = num(c.fn->held_()[0]); const Value d_42586 = c.fn->held_()[1];  Value t_42592 = c[0]; 
return made(SHAPE(1025), {Value(1.0), Value(array()), made(SHAPE(1019), {(less(t_42592, Value(run9_42591), 0) ? ({ const Value t84891[] = {Value(({ Value t84892 = get(d_42586, NM(2051), SITE(53879)); (num(t84892) * Jmin(1.0, (num(t_42592) / run9_42591))); }))}; call(G.sec6_5261, undefined, t84891, uint32_t(1)); }) : (truthy(({ const Value t84894[] = {Value(Jmod((num(t_42592) - run9_42591), 0.5)), Value(0.34), Value(0.5)}; call(G.on11_5254, undefined, t84894, uint32_t(3)); })) ? TX(2) : ({ const Value t84893[] = {get(d_42586, NM(2051), SITE(53880))}; call(G.sec6_5261, undefined, t84893, uint32_t(1)); }))), Value((less(t_42592, Value(run9_42591), 1) ? 1.0 : 0.0))})});
}
// function 164559
Value w5960(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42622 = c.fn->held_()[0]; const double B12_42618 = num(c.fn->held_()[1]); const Value d_42611 = c.fn->held_()[2];  Value p2_42641 = c[0]; 
(void)({ const Value t84947 = p2_42641; ({ const Value t84948[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t84947, NM(315), SITE(53916), t84948, uint32_t(3)); }); });
(void)({ const Value t84949 = p2_42641; ({ const Value t84950[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.5), TX(4612), G.INK15_5252, Value(0.012)}; invoke(t84949, NM(126), SITE(53917), t84950, uint32_t(7)); }); });
for (Walk t84951(listed({Value(0.12), Value(0.26), Value(0.4)})); t84951.next();) { Value y_42642 = t84951.now();
(void)({ const Value t84952 = p2_42641; ({ const Value t84953[] = {listed({listed({Value((-0.24)), y_42642}), listed({Value(0.24), y_42642})}), TX(4613), Value(0.012)}; invoke(t84952, NM(183), SITE(53918), t84953, uint32_t(3)); }); });
}
(void)({ const Value t84954 = p2_42641; ({ const Value t84955[] = {TX(4614), Value(0.0), Value(0.3), Value(0.07), TX(4615)}; invoke(t84954, NM(122), SITE(53919), t84955, uint32_t(5)); }); });
(void)({ const Value t84956 = p2_42641; ({ const Value t84957[] = {Value(0.0), Value(0.5), Value(function(w5961, "", 1, {t_42622, Value(B12_42618), d_42611}, 2))}; invoke(t84956, NM(431), SITE(53920), t84957, uint32_t(3)); }); });
if (less(t_42622, Value(B12_42618), 1)) {
(void)({ const Value t84958 = p2_42641; ({ const Value t84959[] = {Value(0.02), Value(0.0), Value(function(w5962, "", 1, {t_42622}, 2))}; invoke(t84958, NM(431), SITE(53921), t84959, uint32_t(3)); }); });
}
return undefined;
}
// howFar 172462
Value f6009() { Globals& G = *now_; 
if (!truthy(get(G.S36_5579, NM(1783), SITE(54358)))) {
(void)({ Value t85522 = G.S36_5579; ({ const Value t85521 = ((equal(get(G.S36_5579, NM(1019), SITE(54361)), TX(38)) && !looseEqual(({ Value t85519; t85519 = ({ const Value t85520 = G.place8_5582; if (t85520.none()) goto L85518; get(t85520, NM(295), SITE(54362)); }); L85518: t85519; }), null)) ? get(G.place8_5582, NM(295), SITE(54359)) : get(G.S36_5579, NM(337), SITE(54360))); set(t85522, NM(1337), t85521, SITE(54363)); t85521; }); });
}
return undefined;
}
// function 172684
Value w6026(const Call& c) { Globals& G = *now_; (void)c;   const Value own8_42902 = c.fn->held_()[0]; Box* n3_42903 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t85739 = call(G.mutedHere_5606, undefined, nullptr, uint32_t(0)); !truthy(t85739) ? t85739 : ({ const Value t85737 = G.host3_5560; ({ const Value t85738[] = {TX(2732), made(SHAPE(1052), {Value(26.0), Value((num(own8_42902) * (1.0 - (num(n3_42903->v) / 6.0))))})}; invoke(t85737, NM(2317), SITE(54656), t85738, uint32_t(2)); }); }); });
}
// setRival 172748
Value f6032() { Globals& G = *now_; 
Value b_42915 = ({ const Value t85794[] = {get(G.S36_5579, NM(110), SITE(54716))}; call(G.best_5608, undefined, t85794, uint32_t(1)); }); Value c2_42916 = ({ Value t85795 = G.cars5_5557; element(t85795, get(G.S36_5579, NM(110), SITE(54717))); }); Value tr_42917 = ({ const Value t85796[] = {get(G.S36_5579, NM(110), SITE(54718))}; call(G.track2_5584, undefined, t85796, uint32_t(1)); }); Value mine5_42918 = ({ const Value t85798 = ({ const bool t85797 = equal(get(G.S36_5579, NM(1756), SITE(54719)), TX(4750)); !t85797 ? Value(t85797) : b_42915; }); !truthy(t85798) ? t85798 : get(G.venue_5824, NM(350), SITE(54720)); });
(void)({ const Value t85799 = null; set(G.S36_5579, NM(2343), t85799, SITE(54721)); t85799; });
if ((!equal(get(G.S36_5579, NM(1019), SITE(54722)), TX(38)) || equal(get(G.S36_5579, NM(1756), SITE(54723)), TX(3235)))) {
{
(void)({ const Value t85800 = G.host3_5560; ({ const Value t85801[] = {TX(2802), made(SHAPE(1062), {Value((-1.0))})}; invoke(t85800, NM(2317), SITE(54724), t85801, uint32_t(2)); }); });
return undefined;
}
}
if (truthy(get(G.S36_5579, NM(1783), SITE(54725)))) {
{
Value r_42924 = ({ Value t85804 = G.S36_5579; ({ const Value t85803 = ({ const Value t85802 = G.runs4_5831; invoke(t85802, NM(1756), SITE(54726), nullptr, uint32_t(0)); }); set(t85804, NM(2343), t85803, SITE(54727)); t85803; }); });
if (truthy(r_42924)) {
{
(void)({ const Value t85806 = ({ const Value t85805[] = {get(r_42924, NM(110), SITE(54728))}; call(G.shape10_4304, undefined, t85805, uint32_t(1)); }); set(r_42924, NM(56), t85806, SITE(54729)); t85806; });
(void)({ const Value t85809 = ({ const Value t85807[] = {get(r_42924, NM(56), SITE(54730)), ({ const Value t85808[] = {get(r_42924, NM(64), SITE(54731))}; call(G.idOf_1267, undefined, t85808, uint32_t(1)); }), null}; call(G.other_1270, undefined, t85807, uint32_t(3)); }); set(r_42924, NM(1021), t85809, SITE(54732)); t85809; });
}
}
(void)({ const Value t85810 = G.host3_5560; ({ const Value t85811[] = {TX(2802), (truthy(r_42924) ? get(r_42924, NM(2317), SITE(54733)) : made(SHAPE(1062), {Value((-1.0))}))}; invoke(t85810, NM(2317), SITE(54734), t85811, uint32_t(2)); }); });
return undefined;
}
}
Value g_42919 = (truthy(mine5_42918) ? f4771(get(b_42915, NM(982), SITE(54735)), MISSING) : ({ const Value t85812 = G.venue_5824; ({ const Value t85813[] = {({ const Value t85814[] = {f4771(get(c2_42916, NM(982), SITE(54736)), MISSING), ({ Value t85815 = G.SKILL_5611; element(t85815, get(G.S36_5579, NM(2344), SITE(54737))); })}; call(G.paced_5612, undefined, t85814, uint32_t(2)); }), get(G.S36_5579, NM(110), SITE(54738))}; invoke(t85812, NM(948), SITE(54739), t85813, uint32_t(2)); }); })); Value car3_42920 = f6012(get(G.S36_5579, NM(110), SITE(54740)), TX(38)); Value own8_42921 = (truthy(mine5_42918) ? car3_42920 : ({ Obj* t85816 = object(3); copyInto(t85816, car3_42920); t85816->put(NM(1864), get(get(c2_42916, NM(1169), SITE(54741)), NM(1864), SITE(54742))); t85816->put(NM(2305), get(c2_42916, NM(2305), SITE(54743))); Value{t85816}; })); Value pos_42922 = ({ Value t85818 = get(tr_42917, NM(1703), SITE(54744)); f4776(g_42919, t85818, ({ Value t85817 = get(tr_42917, NM(1703), SITE(54745)); add(t85817, get(tr_42917, NM(1862), SITE(54746))); })); }); Value v_42923 = (truthy(({ const Value t85821 = mine5_42918; !truthy(t85821) ? t85821 : get(b_42915, NM(0), SITE(54752)); })) ? made(SHAPE(685), {get(b_42915, NM(0), SITE(54747)), get(b_42915, NM(1865), SITE(54748))}) : ({ Value t85819 = get(own8_42921, NM(2305), SITE(54749)); Value t85820 = get(c2_42916, NM(2345), SITE(54750)); f4778(own8_42921, t85819, t85820, pos_42922, get(tr_42917, NM(1703), SITE(54751))); }));
(void)({ Value t85825 = G.S36_5579; ({ const Value t85824 = made(SHAPE(1063), {(truthy(mine5_42918) ? TX(4751) : TX(4752)), pos_42922, ({ const Value t85822[] = {get(G.S36_5579, NM(110), SITE(54753))}; call(G.shape10_4304, undefined, t85822, uint32_t(1)); }), ({ const Value t85823[] = {pos_42922, get(tr_42917, NM(1703), SITE(54754))}; call(G.crossing_4363, undefined, t85823, uint32_t(2)); })}); set(t85825, NM(2343), t85824, SITE(54755)); t85824; }); });
(void)({ const Value t85826 = G.host3_5560; ({ const Value t85827[] = {TX(2802), made(SHAPE(1064), {get(G.S36_5579, NM(110), SITE(54756)), ({ Value t85830 = get(own8_42921, NM(1863), SITE(54757)); add(t85830, Value(({ Value t85829 = get(c2_42916, NM(2345), SITE(54758)); (num(t85829) * ({ Value t85828 = get(own8_42921, NM(1844), SITE(54759)); (num(t85828) - num(get(own8_42921, NM(1863), SITE(54760)))); })); }))); }), pos_42922, get(v_42923, NM(0), SITE(54761)), get(v_42923, NM(1865), SITE(54762))})}; invoke(t85826, NM(2317), SITE(54763), t85827, uint32_t(2)); }); });
return undefined;
}
// text 175034
Value f6081(Value el2_43075, Value s2_43076) { 
if (!equal(get(get(el2_43075, NM(2363), SITE(55503)), NM(77), SITE(55504)), s2_43076)) {
{
(void)({ const Value t86562 = s2_43076; set(get(el2_43075, NM(2363), SITE(55505)), NM(77), t86562, SITE(55506)); t86562; });
(void)({ const Value t86563 = s2_43076; set(el2_43075, NM(2316), t86563, SITE(55507)); t86563; });
(void)({ const Value t86564 = el2_43075; ({ const Value t86565[] = {({ const Value t86566 = global(NM(5), SITE(55508)); ({ const Value t86567[] = {TX(2386)}; invoke(t86566, NM(39), SITE(55509), t86567, uint32_t(1)); }); })}; invoke(t86564, NM(2347), SITE(55510), t86565, uint32_t(1)); }); });
}
}
return undefined;
}
// chief 24
Value w6110(const Call& c) { Globals& G = *now_; (void)c;      
return G.chief_192;
}
// function 698
Value w6200(const Call& c) { (void)c;     Value c2_43419 = c[0]; 
return element(c2_43419, 0.0);
}
// X 922
double f6229(double i_43593, double a2_43577, double b_43578, Value w_43574) { 
return (((i_43593 - a2_43577) / ((b_43578 - 1.0) - a2_43577)) * num(w_43574));
}
// constructor 944
Value w6231(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_43597 = c[0]; 
(void)({ const Value t88435 = ({ const Value t88434[] = {el2_43597}; construct(G.Surface_48, t88434, uint32_t(1)); }); set(self, NM(77), t88435, SITE(57484)); t88435; });
return self;
}
// function 1005
Value w6245(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  Box* k_43644 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_43613 = c.fn->held_()[1]; const double y02_43645 = num(c.fn->held_()[2]); const double H6_43612 = num(c.fn->held_()[3]); Box* on13_43646 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value x_43608 = c.fn->held_()[5];  Value q2_43647 = c[0]; Value n3_43648 = c[1]; 
if (!less(n3_43648, Value(3.0), 1)) {
return undefined;
}
Value v_43649 = (truthy(k_43644->v) ? Value(({ double t88537 = ((num(q2_43647) * 30000.0) / M_PI); (t88537 / (num(n3_43648) * 100.0)); })) : q2_43647); Value p_43650 = listed({({ const Value t88538[] = {Value((num(n3_43648) * 100.0))}; call(X_43613, undefined, t88538, uint32_t(1)); }), Value((y02_43645 - (num(({ const Value t88539[] = {Value((num(v_43649) / num(({ Value t88540 = get(self, NM(13), SITE(57589)); element(t88540, k_43644->v); }))))}; call(G.clamp_34, undefined, t88539, uint32_t(1)); })) * (H6_43612 - 20.0))))});
if (truthy(on13_43646->v)) { (void)({ const Value t88541 = x_43608; ({ Arr* t88542 = array(1); spread(t88542, p_43650); const Value t88542r = invoke(t88541, NM(165), SITE(57590), t88542->a, uint32_t(t88542->n)); keep(t88542); t88542r; }); });
 } else { (void)({ const Value t88543 = x_43608; ({ Arr* t88544 = array(1); spread(t88544, p_43650); const Value t88544r = invoke(t88543, NM(166), SITE(57591), t88544->a, uint32_t(t88544->n)); keep(t88544); t88544r; }); });
 }
(void)(on13_43646->v = Value(true));
return undefined;
}
// function 1313
Value w6282(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_43868 = c.fn->held_()[0];  Value f3_43873 = c[0]; Value i_43874 = c[1]; 
return ({ const Value t88965 = p_43868; ({ Arr* t88966 = array(6); spread(t88966, element(get(self, NM(200), SITE(57861)), i_43874)); t88966->push(Value(20.5)); t88966->push(Value((-125.0))); t88966->push(Value(125.0)); t88966->push(f3_43873); t88966->push(TX(5239)); const Value t88966r = invoke(t88965, NM(2513), SITE(57862), t88966->a, uint32_t(t88966->n)); keep(t88966); t88966r; }); });
}
// back 2017
Value w6332(const Call& c) { (void)c;   const Value DIN3_43697 = c.fn->held_()[0]; const Value clk2_43684 = c.fn->held_()[1];  Value p_44224 = c[0]; Value S37_44225 = c[1]; Value D9_44226 = c[2]; 
Value W8_44227 = TX(5486); Value x_44228 = get(p_44224, NM(7), SITE(58434));
(void)({ const Value t89947 = p_44224; ({ const Value t89948[] = {row({-138.0, -6.0, -134.0, -52.0, -60.0, -58.0, -28.0, -92.0, 38.0, -100.0, 112.0, -86.0, 142.0, -20.0, 142.0, 40.0, 118.0, 86.0, 38.0, 100.0, -40.0, 86.0, -70.0, 40.0, -130.0, 36.0}), row({16.0, 24.0, 10.0, 30.0, 60.0, 50.0, 60.0, 50.0, 50.0, 60.0, 50.0, 14.0, 24.0}), ({ const Value t89949 = p_44224; ({ const Value t89950[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5364), TX(5475), TX(5487)}; invoke(t89949, NM(1062), SITE(58435), t89950, uint32_t(7)); }); }), TX(5488), Value(1.3)}; invoke(t89947, NM(278), SITE(58436), t89948, uint32_t(5)); }); });
(void)({ const Value t89951 = p_44224; ({ const Value t89952[] = {Value(38.0), Value(0.0), Value(95.6), TX(5489)}; invoke(t89951, NM(231), SITE(58437), t89952, uint32_t(4)); }); });
(void)({ const Value t89953 = p_44224; ({ const Value t89954[] = {Value(38.0), Value(0.0), Value(93.6), Value(2.6), ({ const Value t89955 = p_44224; ({ const Value t89956[] = {Value(38.0), Value(0.0), Value(94.0)}; invoke(t89955, NM(1047), SITE(58438), t89956, uint32_t(3)); }); })}; invoke(t89953, NM(47), SITE(58439), t89954, uint32_t(5)); }); });
(void)({ const Value t89957 = p_44224; ({ const Value t89958[] = {Value(38.0), Value(0.0), Value(91.0), TX(5490)}; invoke(t89957, NM(231), SITE(58440), t89958, uint32_t(4)); }); });
(void)({ const Value t89959 = p_44224; ({ const Value t89960[] = {Value(38.0), Value(0.0), Value(56.0), ({ const Value t89961 = p_44224; ({ const Value t89962[] = {Value(38.0), Value((-56.0)), Value(38.0), Value(56.0), TX(5491), TX(5492)}; invoke(t89961, NM(1062), SITE(58441), t89962, uint32_t(6)); }); })}; invoke(t89959, NM(231), SITE(58442), t89960, uint32_t(4)); }); });
(void)({ const Value t89963 = p_44224; ({ const Value t89964[] = {Value(38.0), Value(0.0), Value(56.0), Value(1.2), TX(5493)}; invoke(t89963, NM(47), SITE(58443), t89964, uint32_t(5)); }); });
(void)({ const Value t89965 = p_44224; ({ const Value t89966[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), TX(5494), ({ const Value t89967 = p_44224; ({ const Value t89968[] = {S37_44225, Value(0.0)}; invoke(t89967, NM(1385), SITE(58444), t89968, uint32_t(2)); }); }), ({ const Value t89969 = p_44224; ({ const Value t89970[] = {S37_44225, get(S37_44225, NM(288), SITE(58445))}; invoke(t89969, NM(1385), SITE(58446), t89970, uint32_t(2)); }); })}; invoke(t89965, NM(47), SITE(58447), t89966, uint32_t(7)); }); });
(void)({ const Value t89971 = p_44224; ({ const Value t89972[] = {S37_44225, get(S37_44225, NM(1097), SITE(58448)), get(S37_44225, NM(288), SITE(58449)), Value(84.0), Value(7.0), TX(5495)}; invoke(t89971, NM(901), SITE(58450), t89972, uint32_t(6)); }); });
(void)({ const Value t89973 = p_44224; ({ const Value t89974[] = {S37_44225, Value(88.0), made(SHAPE(1111), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W8_44227, TX(5496), Value(0.0)}), TX(5497)})}; invoke(t89973, NM(2508), SITE(58451), t89974, uint32_t(3)); }); });
(void)({ const Value t89975 = p_44224; ({ const Value t89976[] = {S37_44225, Value(67.6), Value(12.6), W8_44227, made(SHAPE(1112), {({ Obj* t89977 = object(2); copyInto(t89977, DIN3_43697); t89977->put(NM(122), Value(0.15)); Value{t89977}; }), TX(5188)})}; invoke(t89975, NM(2509), SITE(58452), t89976, uint32_t(5)); }); });
(void)({ const Value t89978 = p_44224; ({ const Value t89979[] = {add(TX(5436), get(S37_44225, NM(2510), SITE(58453))), Value(38.0), Value((-41.0)), Value(6.6), TX(5498), made(SHAPE(1115), {Value(60.0)})}; invoke(t89978, NM(596), SITE(58454), t89979, uint32_t(6)); }); });
for (Walk t89980(listed({Value(4.0), Value(72.0)})); t89980.next();) { Value X_44232 = t89980.now();
(void)({ const Value t89981 = p_44224; ({ const Value t89982[] = {Value((num(X_44232) - 15.0)), Value(70.0), Value(30.0), Value(5.0), Value(1.4), TX(5494)}; invoke(t89981, NM(82), SITE(58455), t89982, uint32_t(6)); }); });
}
Value c0_44229 = TX(5499); double w0_44230 = Jmax(1.5, (0.8 / num(get(p_44224, NM(135), SITE(58456)))));
(void)({ const Value t89983 = p_44224; ({ const Value t89984[] = {Value((-3.0)), Value(51.0), Value(9.0), Value(14.0), Value(1.2), TX(2), c0_44229, Value(w0_44230)}; invoke(t89983, NM(82), SITE(58457), t89984, uint32_t(8)); }); });
(void)({ const Value t89985 = p_44224; ({ const Value t89986[] = {c0_44229, Value(w0_44230), Value((-0.6)), Value(55.6), Value(3.6), Value(55.6)}; invoke(t89985, NM(48), SITE(58458), t89986, uint32_t(6)); }); });
(void)({ const Value t89987 = p_44224; ({ const Value t89988[] = {c0_44229, Value(w0_44230), Value((-5.0)), Value(65.6), Value(8.0), Value(65.6)}; invoke(t89987, NM(48), SITE(58459), t89988, uint32_t(6)); }); });
(void)({ const Value t89989 = p_44224; ({ const Value t89990[] = {c0_44229, Value(w0_44230), Value(6.0), Value(58.0), Value(9.4), Value(59.4)}; invoke(t89989, NM(48), SITE(58460), t89990, uint32_t(6)); }); });
(void)({ const Value t89991 = p_44224; ({ const Value t89992[] = {c0_44229, Value(w0_44230), Value(9.4), Value(53.6), Value(9.4), Value(62.6)}; invoke(t89991, NM(48), SITE(58461), t89992, uint32_t(6)); }); });
(void)({ const Value t89993 = p_44224; ({ const Value t89994[] = {Value(70.0), Value(63.4), Value(3.2), c0_44229}; invoke(t89993, NM(231), SITE(58462), t89994, uint32_t(4)); }); });
(void)({ const Value t89995 = p_44224; ({ const Value t89996[] = {c0_44229, Value((w0_44230 * 1.5)), Value(70.0), Value(50.4), Value(70.0), Value(63.0)}; invoke(t89995, NM(48), SITE(58463), t89996, uint32_t(6)); }); });
for (Walk t89997(listed({Value(52.0), Value(55.6), Value(59.2)})); t89997.next();) { Value Y_44233 = t89997.now();
(void)({ const Value t89998 = p_44224; ({ const Value t89999[] = {c0_44229, Value(w0_44230), Value(72.6), Y_44233, Value(76.4), Y_44233}; invoke(t89998, NM(48), SITE(58464), t89999, uint32_t(6)); }); });
}
(void)({ const Value t90000 = p_44224; ({ const Value t90001[] = {Value((-100.0)), Value((-8.0)), Value(36.5), TX(5185)}; invoke(t90000, NM(231), SITE(58465), t90001, uint32_t(4)); }); });
(void)({ const Value t90002 = p_44224; ({ const Value t90003[] = {Value((-100.0)), Value((-8.0)), Value(35.0), Value(1.8), ({ const Value t90004 = p_44224; ({ const Value t90005[] = {Value((-100.0)), Value((-8.0)), Value(35.0)}; invoke(t90004, NM(1047), SITE(58466), t90005, uint32_t(3)); }); })}; invoke(t90002, NM(47), SITE(58467), t90003, uint32_t(5)); }); });
(void)({ const Value t90006 = p_44224; ({ const Value t90007[] = {Value((-100.0)), Value((-8.0)), Value(33.4), TX(5475), TX(5263)}; invoke(t90006, NM(683), SITE(58468), t90007, uint32_t(5)); }); });

(void)({ const Value t90008 = p_44224; ({ const Value t90009[] = {Value((-100.0)), Value((-8.0)), Value(29.0), Value(2.6), TX(5500), f6333(1.4, clk2_43684), f6333(2.0, clk2_43684)}; invoke(t90008, NM(47), SITE(58469), t90009, uint32_t(7)); }); });
{ double i_44235 = 0.0;
for (; (i_44235 <= 15.0); (i_44235 = (i_44235 + 1.0))) {
{
double v_44236 = ((-1.0) + (i_44235 * 0.2)); Value w_44237 = f6333(v_44236, clk2_43684); double c2_44238 = std::cos(num(w_44237)); double s2_44239 = std::sin(num(w_44237)); bool b_44240 = (Jmod(i_44235, 5.0) == 0.0);
(void)({ const Value t90011 = p_44224; ({ const Value t90012[] = {W8_44227, Value((b_44240 ? 1.9 : 0.9)), Value(((-100.0) + (c2_44238 * 31.0))), Value(((-8.0) + (s2_44239 * 31.0))), Value(((-100.0) + (c2_44238 * (b_44240 ? 25.0 : 28.0)))), Value(((-8.0) + (s2_44239 * (b_44240 ? 25.0 : 28.0))))}; invoke(t90011, NM(48), SITE(58470), t90012, uint32_t(6)); }); });
if (b_44240) {
(void)({ const Value t90013 = p_44224; ({ const Value t90014[] = {Value(toStr(Value(std::fabs(Jround(v_44236))))), Value(((-100.0) + (c2_44238 * 18.6))), Value(((-8.0) + (s2_44239 * 18.6))), Value(7.4), W8_44227, DIN3_43697}; invoke(t90013, NM(2507), SITE(58471), t90014, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t90015 = p_44224; ({ const Value t90016[] = {TX(3035), Value((-100.0)), Value(14.0), Value(6.2), TX(5498), made(SHAPE(108), {Value(5.4)})}; invoke(t90015, NM(596), SITE(58472), t90016, uint32_t(6)); }); });
(void)({ x_44228; undefined; });
(void)({ D9_44226; undefined; });
return undefined;
}
// live 2255
Value w6351(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43690 = c.fn->held_()[0]; const Value clamp52_43686 = c.fn->held_()[1]; const Value water5_43689 = c.fn->held_()[2]; const Value clk2_43684 = c.fn->held_()[3]; const Value U2_43695 = c.fn->held_()[4];  Value p_44365 = c[0]; Value S37_44366 = c[1]; Value D9_44367 = c[2]; Value v_44368 = c[3]; 
Value t_44369 = get(v_44368, NM(122), SITE(58651)); Value I2_44370 = TX(5558); Value O2_44371 = TX(5559); const Value t90317 = listOf(get(self, NM(770), SITE(58652))); Value X_44372 = element(t90317, 0.0); Value Y_44373 = element(t90317, 1.0); Value q2_44374 = TX(5560);
(void)({ const Value t90318 = p_44365; ({ const Value t90319[] = {TX(5131), Value((-80.0)), Value((num(Y_44373) - 7.4)), Value(6.2), I2_44370, made(SHAPE(1140), {Value(1.0), Value(700.0)})}; invoke(t90318, NM(37), SITE(58653), t90319, uint32_t(6)); }); });
(void)({ const Value t90320 = p_44365; ({ const Value t90321[] = {TX(5132), Value(80.0), Value((num(Y_44373) - 7.4)), Value(6.2), I2_44370, made(SHAPE(1140), {Value(1.0), Value(700.0)})}; invoke(t90320, NM(37), SITE(58654), t90321, uint32_t(6)); }); });
for (Walk t90322(listed({listed({Value((-92.0)), ({ const Value t90324[] = {t_44369, D9_44367}; call(fuel2_43690, undefined, t90324, uint32_t(2)); })}), listed({Value(40.0), ({ const Value t90325[] = {({ const Value t90326[] = {t_44369}; call(water5_43689, undefined, t90326, uint32_t(1)); })}; call(clamp52_43686, undefined, t90325, uint32_t(1)); })})})); t90322.next();) { const Value t90323 = listOf(t90322.now()); Value x_44378 = element(t90323, 0.0); Value f3_44379 = element(t90323, 1.0);
{ double i_44380 = 0.0;
for (; (i_44380 < 9.0); (i_44380 = (i_44380 + 1.0))) {
(void)({ const Value t90328 = p_44365; ({ const Value t90329[] = {add(x_44378, Value((i_44380 * 5.8))), Value((num(Y_44373) - 1.4)), Value(4.4), Value(8.0), (({ double t90331 = i_44380; (t90331 < Jround((num(({ const Value t90330[] = {f3_44379}; call(clamp52_43686, undefined, t90330, uint32_t(1)); })) * 9.0))); }) ? I2_44370 : q2_44374)}; invoke(t90328, NM(214), SITE(58655), t90329, uint32_t(5)); }); });
} }
}
(void)({ const Value t90332 = p_44365; ({ const Value t90333[] = {get(v_44368, NM(899), SITE(58656)), Value((-13.0)), Y_44373, Value(15.0), I2_44370, O2_44371, made(SHAPE(1116), {Value(3.0), Value(36.0)})}; invoke(t90332, NM(2515), SITE(58657), t90333, uint32_t(7)); }); });
(void)({ const Value t90334 = p_44365; ({ const Value t90335[] = {get(v_44368, NM(35), SITE(58658)), Value(20.0), Y_44373, Value(15.0), ({ const Value t90336 = v_44368; ({ const Value t90337[] = {I2_44370, TX(5561)}; invoke(t90336, NM(239), SITE(58659), t90337, uint32_t(2)); }); }), O2_44371, made(SHAPE(1115), {Value(14.0)})}; invoke(t90334, NM(2515), SITE(58660), t90335, uint32_t(7)); }); });
(void)({ const Value t90343 = listed({listed({TX(5473), ({ const Value t90338 = get(v_44368, NM(101), SITE(58661)); !truthy(t90338) ? t90338 : Value(!truthy(get(t_44369, NM(2321), SITE(58662)))); })}), listed({TX(5473), ({ const Value t90341 = ({ const Value t90339 = get(v_44368, NM(101), SITE(58663)); !truthy(t90339) ? t90339 : get(t_44369, NM(2321), SITE(58664)); }); !truthy(t90341) ? t90341 : Value(less(({ const Value t90340 = get(t_44369, NM(2480), SITE(58665)); truthy(t90340) ? t90340 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t90342 = get(v_44368, NM(101), SITE(58666)); !truthy(t90342) ? t90342 : Value(!!truthy(get(t_44369, NM(2521), SITE(58667)))); })})}); ({ const Value t90344[] = {Value(function(w6352, "", 2, {p_44365}, 2))}; invoke(t90343, NM(21), SITE(58668), t90344, uint32_t(1)); }); });
(void)({ const Value t90345 = p_44365; ({ const Value t90346[] = {Value(0.0), Value((-40.0)), Value(5.0), TX(376)}; invoke(t90345, NM(231), SITE(58669), t90346, uint32_t(4)); }); });
(void)({ const Value t90347 = p_44365; ({ const Value t90348[] = {Value(0.0), Value((-40.0)), Value(3.8), (truthy(get(v_44368, NM(242), SITE(58670))) ? TX(5229) : TX(5562))}; invoke(t90347, NM(231), SITE(58671), t90348, uint32_t(4)); }); });
const Value t90349 = listOf(get(self, NM(90), SITE(58672))); Value a2_44375 = element(t90349, 0.0); Value b_44376 = element(t90349, 1.0); Value r_44377 = element(t90349, 2.0);
if (truthy(({ const Value t90350 = get(v_44368, NM(2522), SITE(58673)); !truthy(t90350) ? t90350 : Value(!truthy(get(p_44365, NM(2102), SITE(58674)))); }))) {
{
(void)({ const Value t90351 = p_44365; ({ const Value t90352[] = {Value((num(a2_44375) - 19.0)), add(b_44376, Value(36.0)), Value(38.0), Value(15.0), Value(2.5), TX(5556), TX(5557)}; invoke(t90351, NM(82), SITE(58675), t90352, uint32_t(7)); }); });
(void)({ const Value t90353 = p_44365; ({ const Value t90354[] = {get(v_44368, NM(899), SITE(58676)), a2_44375, add(b_44376, Value(43.5)), Value(11.0), I2_44370, O2_44371, made(SHAPE(1116), {Value(3.0), Value(32.0)})}; invoke(t90353, NM(2515), SITE(58677), t90354, uint32_t(7)); }); });
}
}
for (Walk t90355(listed({listed({a2_44375, ({ const Value t90357[] = {Value(((-134.0) + (268.0 * num(f6259(v_44368, Value(280.0), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t90357, uint32_t(1)); }), Value((num(r_44377) - 5.0))}), listed({Value((-76.0)), ({ const Value t90358 = p_44365; ({ const Value t90359[] = {S37_44366, get(v_44368, NM(0), SITE(58678))}; invoke(t90358, NM(1385), SITE(58679), t90359, uint32_t(2)); }); }), Value(59.0)})})); t90355.next();) { const Value t90356 = listOf(t90355.now()); Value x_44384 = element(t90356, 0.0); Value w_44385 = element(t90356, 1.0); Value n3_44386 = element(t90356, 2.0);
{
(void)({ const Value t90360 = p_44365; ({ const Value t90361[] = {x_44384, Value((-12.0)), w_44385, TX(5178), n3_44386, Value(3.8), TX(5563), Value(12.0)}; invoke(t90360, NM(552), SITE(58680), t90361, uint32_t(8)); }); });
(void)({ const Value t90362 = p_44365; ({ const Value t90363[] = {x_44384, Value((-12.0)), Value(8.6), TX(5180)}; invoke(t90362, NM(231), SITE(58681), t90363, uint32_t(4)); }); });
(void)({ const Value t90364 = p_44365; ({ const Value t90365[] = {x_44384, Value((-12.0)), Value(8.6), Value(0.8), TX(5564)}; invoke(t90364, NM(47), SITE(58682), t90365, uint32_t(5)); }); });
}
}
return undefined;
}
// max 2641
Value w6383(const Call& c) { (void)c;     Value r_44614 = c[0]; 
return Value((std::ceil(((num(r_44614) * 1.1) / 1000.0)) * 1000.0));
}
// point 4377
Value w6504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45427 = c[0]; Value py2_45428 = c[1]; Value r_45429 = c[2]; Value a0_45430 = c[3]; Value a1_45431 = c[4]; Value f3_45432 = c[5]; Value c2_45433 = c[6]; Value t92534 = c[7]; if (t92534.undef()) t92534 = Value(0.09); Value w_45434 = t92534; Value t92535 = c[8]; if (t92535.undef()) t92535 = Value(object()); Value o_45435 = t92535; 
(void)({ const Value t92536 = self; ({ const Value t92537[] = {px3_45427, py2_45428, ({ const Value t92538[] = {({ const Value t92539[] = {a0_45430, a1_45431, ({ const Value t92540[] = {f3_45432, Value((-0.02)), Value(1.02)}; call(G.clamp2_96, undefined, t92540, uint32_t(3)); })}; call(G.mix_98, undefined, t92539, uint32_t(3)); })}; call(G.clk_97, undefined, t92538, uint32_t(1)); }), ({ const Value t92541 = get(o_45435, NM(135), SITE(60006)); truthy(t92541) ? t92541 : TX(5178); }), Value((num(r_45429) * 0.76)), Value(((num(r_45429) * num(w_45434)) * 1.5)), c2_45433, Value((num(r_45429) * 0.16)), made(SHAPE(1124), {Value(less(r_45429, Value(24.0), 0))})}; invoke(t92536, NM(552), SITE(60007), t92537, uint32_t(9)); }); });
(void)({ const Value t92542 = self; ({ const Value t92543[] = {px3_45427, py2_45428, Value((num(r_45429) * 0.13)), ({ const Value t92544 = get(o_45435, NM(1073), SITE(60008)); truthy(t92544) ? t92544 : TX(5308); })}; invoke(t92542, NM(231), SITE(60009), t92543, uint32_t(4)); }); });
return undefined;
}
// band 5105
Value w6581(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45769 = c[0]; Value f0_45770 = c[1]; Value f1_45771 = c[2]; Value c2_45772 = c[3]; 
Value x_45773 = get(p_45769, NM(7), SITE(60703));
if (less(f1_45771, f0_45770, 2)) {
return undefined;
}
(void)({ const Value t93660 = x_45773; invoke(t93660, NM(159), SITE(60704), nullptr, uint32_t(0)); });
double n3_45774 = Jmax(2.0, std::ceil(((num(f1_45771) - num(f0_45770)) * 34.0)));
{ double i_45775 = 0.0;
for (; (i_45775 <= n3_45774); (i_45775 = (i_45775 + 1.0))) {
{
Value f3_45776 = ({ const Value t93662[] = {f0_45770, f1_45771, Value((i_45775 / n3_45774))}; call(G.mix_98, undefined, t93662, uint32_t(3)); });
(void)({ const Value t93663 = x_45773; ({ const Value t93664[] = {({ const Value t93665 = self; ({ const Value t93666[] = {f3_45776}; invoke(t93665, NM(83), SITE(60705), t93666, uint32_t(1)); }); }), ({ const Value t93667 = self; ({ const Value t93668[] = {f3_45776}; invoke(t93667, NM(13), SITE(60706), t93668, uint32_t(1)); }); })}; invoke(t93663, NM(165), SITE(60707), t93664, uint32_t(2)); }); });
}
} }
{ double i_45777 = n3_45774;
for (; (i_45777 >= 0.0); (i_45777 = (i_45777 - 1.0))) {
{
Value f3_45778 = ({ const Value t93670[] = {f0_45770, f1_45771, Value((i_45777 / n3_45774))}; call(G.mix_98, undefined, t93670, uint32_t(3)); });
(void)({ const Value t93671 = x_45773; ({ const Value t93672[] = {Value((num(({ const Value t93673 = self; ({ const Value t93674[] = {f3_45778}; invoke(t93673, NM(83), SITE(60708), t93674, uint32_t(1)); }); })) - 3.0)), ({ Value t93678 = add(({ const Value t93675 = self; ({ const Value t93676[] = {f3_45778}; invoke(t93675, NM(13), SITE(60709), t93676, uint32_t(1)); }); }), Value(11.0)); add(t93678, Value((9.0 * num(({ const Value t93677[] = {Value((num(f3_45778) * 3.0))}; call(G.clamp2_96, undefined, t93677, uint32_t(1)); }))))); })}; invoke(t93671, NM(165), SITE(60710), t93672, uint32_t(2)); }); });
}
} }
(void)({ const Value t93679 = x_45773; invoke(t93679, NM(164), SITE(60711), nullptr, uint32_t(0)); });
(void)({ const Value t93680 = c2_45772; set(x_45773, NM(25), t93680, SITE(60712)); t93680; });
(void)({ const Value t93681 = x_45773; invoke(t93681, NM(161), SITE(60713), nullptr, uint32_t(0)); });
return undefined;
}
// wear 6745
Value w6740(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46557 = c[0]; Value a2_46558 = restArgs(c, 1); 
(void)({ const Value t96001 = x_46557; invoke(t96001, NM(31), SITE(62448), nullptr, uint32_t(0)); });
(void)({ const Value t96002 = TX(1871); set(x_46557, NM(33), t96002, SITE(62449)); t96002; });
(void)({ const double t96003 = (4.0 * num(get(get(self, NM(77), SITE(62450)), NM(217), SITE(62451)))); set(x_46557, NM(34), Value(t96003), SITE(62452)); t96003; });
(void)({ Arr* t96004 = array(2); t96004->push(x_46557); spread(t96004, a2_46558); const Value t96004r = call(G.wear_72, undefined, t96004->a, uint32_t(t96004->n)); keep(t96004); t96004r; });
(void)({ const Value t96005 = x_46557; invoke(t96005, NM(38), SITE(62453), nullptr, uint32_t(0)); });
return undefined;
}
// X 7113
double f6788(double i_46765, double n3_46759) { 
return ((-13.2) + ((i_46765 / n3_46759) * 26.4));
}
// function 7408
Value w6818(const Call& c) { (void)c;     Value c2_46870 = c[0]; 
return element(c2_46870, 1.0);
}
// function 7478
Value w6834(const Call& c) { (void)c;   const Value gone2_46926 = c.fn->held_()[0];  Value c2_46928 = c[0]; 
return Value((equal(get(c2_46928, NM(135), SITE(63089)), TX(5103)) && !equal(c2_46928, gone2_46926)));
}
// show 7950
Value w6880(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47231 = c[0]; Value what_47232 = c[1]; Value x_47233 = c[2]; Value y_47234 = c[3]; Value h4_47235 = c[4]; Value col_47236 = c[5]; 
if (({ double t97432 = (num(h4_47235) * num(get(p_47231, NM(2551), SITE(63825)))); (t97432 < (G.LEAST2_157 * 0.98)); })) {
return undefined;
}
Value s2_47237 = (equal(what_47232, TX(6352)) ? ({ const Value t97433 = self; invoke(t97433, NM(1998), SITE(63826), nullptr, uint32_t(0)); }) : ({ const Value t97434 = self; invoke(t97434, NM(2573), SITE(63827), nullptr, uint32_t(0)); })); double w_47238 = (num(h4_47235) * 0.74); Value o_47239 = made(SHAPE(1180), {Value(0.06)});
if (equal(what_47232, TX(6352))) {
{
(void)({ const Value t97435 = p_47231; ({ const Value t97436[] = {({ const Value t97437 = s2_47237; ({ const Value t97438[] = {Value(0.0), Value((-2.0))}; invoke(t97437, NM(211), SITE(63828), t97438, uint32_t(2)); }); }), Value((num(x_47233) - (w_47238 * 0.3))), y_47234, h4_47235, col_47236, Value(0.0), ({ Obj* t97439 = object(2); copyInto(t97439, o_47239); t97439->put(NM(272), Value(1.0)); Value{t97439}; })}; invoke(t97435, NM(2515), SITE(63829), t97436, uint32_t(7)); }); });
(void)({ const Value t97440 = p_47231; ({ const Value t97441[] = {({ const Value t97442 = s2_47237; ({ const Value t97443[] = {Value((-2.0))}; invoke(t97442, NM(211), SITE(63830), t97443, uint32_t(1)); }); }), add(x_47233, Value((w_47238 * 0.3))), y_47234, h4_47235, col_47236, Value(0.0), ({ Obj* t97444 = object(2); copyInto(t97444, o_47239); t97444->put(NM(272), Value((-1.0))); Value{t97444}; })}; invoke(t97440, NM(2515), SITE(63831), t97441, uint32_t(7)); }); });
for (Walk t97445(listed({Value((-1.0)), Value(1.0)})); t97445.next();) { Value m3_47243 = t97445.now();
(void)({ const Value t97446 = p_47231; ({ const Value t97447[] = {x_47233, add(y_47234, Value(((num(m3_47243) * num(h4_47235)) * 0.2))), Value((num(h4_47235) * 0.08)), col_47236}; invoke(t97446, NM(231), SITE(63832), t97447, uint32_t(4)); }); });
}
return undefined;
}
}
const Value t97450 = listOf(({ const Value t97448 = s2_47237; ({ const Value t97449[] = {TX(2801)}; invoke(t97448, NM(20), SITE(63833), t97449, uint32_t(1)); }); })); Value a2_47240 = element(t97450, 0.0); Value b_47241 = element(t97450, 1.0); double all6_47242 = (num(({ Value t97451 = lengthOf(a2_47240, SITE(63834)); add(t97451, Value((truthy(b_47241) ? 1.0 : 0.0))); })) * w_47238);
(void)({ const Value t97452 = p_47231; ({ const Value t97453[] = {a2_47240, Value(({ Value t97454 = add(x_47233, Value((all6_47242 / 2.0))); (num(t97454) - (truthy(b_47241) ? (w_47238 * 1.15) : 0.0)); })), y_47234, h4_47235, col_47236, Value(0.0), ({ Obj* t97455 = object(2); copyInto(t97455, o_47239); t97455->put(NM(272), Value(1.0)); Value{t97455}; })}; invoke(t97452, NM(2515), SITE(63835), t97453, uint32_t(7)); }); });
if (truthy(b_47241)) {
{
(void)({ const Value t97456 = p_47231; ({ const Value t97457[] = {b_47241, Value((num(add(x_47233, Value((all6_47242 / 2.0)))) - (w_47238 * 0.8))), y_47234, h4_47235, col_47236, Value(0.0), ({ Obj* t97458 = object(2); copyInto(t97458, o_47239); t97458->put(NM(272), Value((-1.0))); Value{t97458}; })}; invoke(t97456, NM(2515), SITE(63836), t97457, uint32_t(7)); }); });
(void)({ const Value t97459 = p_47231; ({ const Value t97460[] = {Value((num(add(x_47233, Value((all6_47242 / 2.0)))) - (w_47238 * 0.96))), add(y_47234, Value((num(h4_47235) * 0.45))), Value((num(h4_47235) * 0.09)), col_47236}; invoke(t97459, NM(231), SITE(63837), t97460, uint32_t(4)); }); });
}
}
return undefined;
}
// built 8307
Value w6935(const Call& c) { (void)c;     Value q2_47363 = c[0]; 
if (!truthy(get(q2_47363, NM(115), SITE(64293)))) {
return Value(1.0);
}
double n3_47364 = 0.0;
for (Walk t97919(get(q2_47363, NM(440), SITE(64294))); t97919.next();) { Value i_47365 = t97919.now();
if (!equal(i_47365, ({ 0.0; undefined; }))) {
(n3_47364 = (n3_47364 + 1.0));
}
}
return Value(Jmin(1.0, ({ double t97920 = n3_47364; (t97920 / num(get(q2_47363, NM(115), SITE(64295)))); })));
}
// S2 8416
Value w6954(const Call& c) { (void)c;     Value t_47424 = c[0]; 
return Value(({ double t98082 = (num(t_47424) * num(t_47424)); (t98082 * (3.0 - (2.0 * num(t_47424)))); }));
}
// spring 8628
Value w6979(const Call& c) { (void)c;     Value q2_47496 = c[0]; Value to_47497 = c[1]; Value w_47498 = c[2]; Value dt_47499 = c[3]; 
double e_47500 = std::exp(((-num(w_47498)) * num(dt_47499))); double d_47501 = (num(get(q2_47496, NM(7), SITE(64474))) - num(to_47497)); double j_47502 = (num(({ Value t98187 = get(q2_47496, NM(167), SITE(64475)); add(t98187, Value((num(w_47498) * d_47501))); })) * num(dt_47499));
(void)({ const double t98189 = (({ Value t98188 = get(q2_47496, NM(167), SITE(64476)); (num(t98188) - (num(w_47498) * j_47502)); }) * e_47500); set(q2_47496, NM(167), Value(t98189), SITE(64477)); t98189; });
(void)({ const Value t98190 = add(to_47497, Value(((d_47501 + j_47502) * e_47500))); set(q2_47496, NM(7), t98190, SITE(64478)); t98190; });
return undefined;
}
// function 9707
Value w7052(const Call& c) { (void)c;   const Value l_48018 = c.fn->held_()[0];  Value c2_48019 = c[0]; 
(void)({ const Value t99128 = c2_48019; invoke(t99128, NM(159), SITE(65258), nullptr, uint32_t(0)); });
for (Walk t99129(l_48018); t99129.next();) { Value p_48020 = t99129.now();
(void)({ const Value t99130 = p_48020; ({ const Value t99131[] = {Value(function(w7053, "", 2, {c2_48019}, 2))}; invoke(t99130, NM(21), SITE(65259), t99131, uint32_t(1)); }); });
}
return undefined;
}
// parse 10191
Value w7071(const Call& c) { Globals& G = *now_; (void)c;     Value f3_48093 = c[0]; 
if (!equal(Value(kindOf(f3_48093)), TX(100))) {
return listed({null, Value((truthy(({ const Value t99219 = f3_48093; !truthy(t99219) ? t99219 : ({ const Value t99218 = get(f3_48093, NM(857), SITE(65298)); truthy(t99218) ? t99218 : ({ const Value t99216 = G.SOFT_381; ({ const Value t99217[] = {f3_48093}; invoke(t99216, NM(57), SITE(65299), t99217, uint32_t(1)); }); }); }); })) ? 0.0 : 1.0))});
}
if (equal(element(f3_48093, 0.0), TX(1341))) {
return listed({({ const Value t99220 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t99221[] = {Value(function(w7072, "", 1, {f3_48093}, 2))}; invoke(t99220, NM(16), SITE(65300), t99221, uint32_t(1)); }); }), Value((less(lengthOf(f3_48093, SITE(65303)), Value(7.0), 1) ? (num(({ const Value t99222[] = {({ const Value t99223 = f3_48093; ({ const Value t99224[] = {Value(7.0), Value(9.0)}; invoke(t99223, NM(211), SITE(65302), t99224, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(65301)), undefined, t99222, uint32_t(2)); })) / 255.0) : 1.0))});
}
Value q2_48094 = ({ const Value t99231 = ({ const Value t99229 = ({ const Value t99225 = f3_48093; ({ const Value t99226[] = {add(({ const Value t99227 = f3_48093; ({ const Value t99228[] = {TX(1394)}; invoke(t99227, NM(357), SITE(65304), t99228, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t99225, NM(211), SITE(65305), t99226, uint32_t(2)); }); }); ({ const Value t99230[] = {TX(1)}; invoke(t99229, NM(20), SITE(65306), t99230, uint32_t(1)); }); }); ({ const Value t99232[] = {global(NM(1043), SITE(65307))}; invoke(t99231, NM(16), SITE(65308), t99232, uint32_t(1)); }); });
return listed({({ const Value t99233 = q2_48094; ({ const Value t99234[] = {Value(0.0), Value(3.0)}; invoke(t99233, NM(211), SITE(65309), t99234, uint32_t(2)); }); }), ({ const Value t99235 = element(q2_48094, 3.0); !t99235.none() ? t99235 : Value(1.0); })});
}
// wake 11916
Value w7167(const Call& c) { Globals& G = *now_; (void)c;     Value K_48577 = c[0]; Value x_48578 = c[1]; Value y_48579 = c[2]; Value m3_48580 = c[3]; Value dir_48581 = c[4]; Value n3_48582 = c[5]; 
const Value t100316 = K_48577; needObject(t100316); Value c2_48583 = get(t100316, NM(128), SITE(66112));
(void)({ const Value t100317 = c2_48583; invoke(t100317, NM(159), SITE(66113), nullptr, uint32_t(0)); });
{ double e_48584 = 0.0;
for (; (e_48584 < 3.0); (e_48584 = (e_48584 + 1.0))) {
{
(void)({ const Value t100319 = c2_48583; ({ const Value t100320[] = {x_48578, add(y_48579, Value((e_48584 * 0.9)))}; invoke(t100319, NM(166), SITE(66114), t100320, uint32_t(2)); }); });
(void)({ const Value t100321 = c2_48583; ({ const Value t100322[] = {Value((num(x_48578) - ({ double t100323 = ((num(dir_48581) * num(n3_48582)) * num(m3_48580)); (t100323 * (1.0 - (e_48584 * 0.25))); }))), ({ Value t100324 = add(y_48579, Value(0.6)); add(t100324, Value((e_48584 * 1.5))); })}; invoke(t100321, NM(165), SITE(66115), t100322, uint32_t(2)); }); });
}
} }
(void)({ const Value t100329 = ({ const Value t100325 = K_48577; ({ const Value t100326[] = {({ const Value t100327 = K_48577; ({ const Value t100328[] = {get(get(K_48577, NM(171), SITE(66116)), NM(48), SITE(66117)), G.WHITE4_459, Value((0.5 * num(get(get(K_48577, NM(171), SITE(66118)), NM(263), SITE(66119)))))}; invoke(t100327, NM(234), SITE(66120), t100328, uint32_t(3)); }); }), Value(0.4)}; invoke(t100325, NM(233), SITE(66121), t100326, uint32_t(2)); }); }); set(c2_48583, NM(158), t100329, SITE(66122)); t100329; });
(void)({ const double t100330 = 0.8; set(c2_48583, NM(162), Value(t100330), SITE(66123)); t100330; });
(void)({ const Value t100331 = c2_48583; invoke(t100331, NM(163), SITE(66124), nullptr, uint32_t(0)); });
return undefined;
}
// function 11967
Value w7185(const Call& c) { (void)c;     Value q3_48689 = c[0]; 
return Value((truthy(get(q3_48689, NM(1666), SITE(66278))) ? 1.0 : 0.0));
}
// Y 13447
double f7291(Value b_49294, Value y_49283, Value m3_49284) { 
return (num(y_49283) - (num(b_49294) * num(m3_49284)));
}
// alpchurch 13488
Value w7297(const Call& c) { (void)c;     Value K_49319 = c[0]; Value i_49320 = c[1]; Value T4_49321 = c[2]; 
(void)({ Value t102059 = get(T4_49321, NM(83), SITE(67193)); Value t102060 = add(get(T4_49321, NM(8), SITE(67194)), Value(1.0)); Value t102061 = get(T4_49321, NM(235), SITE(67195)); f237(K_49319, t102059, t102060, t102061, made(SHAPE(1248), {get(i_49320, NM(106), SITE(67196)), get(T4_49321, NM(240), SITE(67197)), get(T4_49321, NM(48), SITE(67198))})); });
if (truthy(get(i_49320, NM(276), SITE(67199)))) {
return undefined;
}
Value P14_49322 = f126(K_49319, T4_49321, undefined); Value kind3_49323 = (less(({ const Value t102062 = T4_49321; ({ const Value t102063[] = {Value(3.0)}; invoke(t102062, NM(126), SITE(67200), t102063, uint32_t(1)); }); }), Value(0.5), 0) ? TX(82) : TX(105));
(void)({ const Value t102064 = P14_49322; ({ const Value t102065[] = {Value((-5.4)), Value(0.0), Value(13.0), kind3_49323, Value(Jmod(num(get(i_49320, NM(106), SITE(67201))), 5.0))}; invoke(t102064, NM(261), SITE(67202), t102065, uint32_t(5)); }); });
if (less(({ const Value t102066 = T4_49321; ({ const Value t102067[] = {Value(4.0)}; invoke(t102066, NM(126), SITE(67203), t102067, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t102068 = P14_49322; ({ const Value t102069[] = {Value(23.0), Value(0.0), Value(11.0), kind3_49323, Value((Jmod(num(get(i_49320, NM(106), SITE(67204))), 5.0) + 1.0))}; invoke(t102068, NM(261), SITE(67205), t102069, uint32_t(5)); }); });
}
return undefined;
}
// function 13722
Value w7326(const Call& c) { (void)c;   const Value c2_49483 = c.fn->held_()[0];  Value p_49499 = c[0]; Value e_49500 = c[1]; 
return ({ const Value t102576 = c2_49483; const Value t102577 = element(t102576, (truthy(e_49500) ? TX(102) : TX(103))); ({ const Value t102578[] = {Value(({ Value t102579 = element(p_49499, 0.0); (num(t102579) - (num(element(p_49499, 2.0)) / 2.0)); })), element(p_49499, 1.0)}; call(t102577, t102576, t102578, uint32_t(2)); }); });
}
// function 15565
Value w7422(const Call& c) { (void)c;     Value e_50300 = c[0]; 
return listed({listed({Value(((-8.2) + (num(e_50300) * 0.7))), Value(0.0)}), listed({Value(((-8.2) + (num(e_50300) * 0.7))), Value(2.2)})});
}
// merlons 16316
Value f7475(double a2_50738, double b_50739, double w_50740, Value q2_50741, Value P14_50730, Value T4_50724, double g_50725) { 
{ double e_50742 = 0.0;
for (; (e_50742 <= std::floor(((w_50740 / 2.4) - 0.5))); (e_50742 = (e_50742 + 1.0))) {
(void)({ const Value t106587 = P14_50730; ({ const Value t106588[] = {Value(((a2_50738 + (e_50742 * 2.4)) + 0.2)), Value((b_50739 - 0.1)), Value(1.3), Value(1.5), q2_50741, Value(((num(get(T4_50724, NM(235), SITE(70279))) * g_50725) > 1.2))}; invoke(t106587, NM(82), SITE(70280), t106588, uint32_t(6)); }); });
} }
return undefined;
}
// function 16501
Value w7499(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_50878 = c.fn->held_()[0];  Value K_50879 = c[0]; Value l_50880 = c[1]; Value T4_50881 = c[2]; 
const Value t106848 = K_50879; needObject(t106848); Value c2_50882 = get(t106848, NM(128), SITE(70372)); Value css12_50883 = get(t106848, NM(233), SITE(70373)); Value mixc16_50884 = get(t106848, NM(234), SITE(70374)); Value L3_50885 = get(t106848, NM(171), SITE(70375)); const Value t106849 = T4_50881; needObject(t106849); Value m3_50886 = get(t106849, NM(235), SITE(70376)); Value doy_50887 = ({ const Value t106850[] = {K_50879}; call(G.doyOf_400, undefined, t106850, uint32_t(1)); }); double bloom4_50888 = ({ Value t106853 = ({ const Value t106851[] = {doy_50887, Value(108.0), Value(118.0)}; call(G.ease_223, undefined, t106851, uint32_t(3)); }); (num(t106853) * (1.0 - num(({ const Value t106852[] = {doy_50887, Value(134.0), Value(146.0)}; call(G.ease_223, undefined, t106852, uint32_t(3)); })))); }); double leaf4_50889 = ({ Value t106856 = ({ const Value t106854[] = {doy_50887, Value(112.0), Value(140.0)}; call(G.ease_223, undefined, t106854, uint32_t(3)); }); (num(t106856) * (1.0 - num(({ const Value t106855[] = {doy_50887, Value(304.0), Value(324.0)}; call(G.ease_223, undefined, t106855, uint32_t(3)); })))); }); double ripe_50890 = ({ Value t106859 = ({ const Value t106857[] = {doy_50887, Value(232.0), Value(250.0)}; call(G.ease_223, undefined, t106857, uint32_t(3)); }); (num(t106859) * (1.0 - num(({ const Value t106858[] = {doy_50887, Value(284.0), Value(300.0)}; call(G.ease_223, undefined, t106858, uint32_t(3)); })))); }); Value gold_50891 = ({ const Value t106860[] = {doy_50887, Value(280.0), Value(306.0)}; call(G.ease_223, undefined, t106860, uint32_t(3)); }); bool all6_50892 = less(m3_50886, Value(3.0), 1);
(void)({ const Value t106861 = c2_50882; invoke(t106861, NM(159), SITE(70377), nullptr, uint32_t(0)); });
for (Walk t106862(l_50880); t106862.next();) { Value p_50895 = t106862.now();
{
(void)({ const Value t106863 = c2_50882; ({ const Value t106864[] = {get(p_50895, NM(7), SITE(70378)), get(p_50895, NM(8), SITE(70379))}; invoke(t106863, NM(166), SITE(70380), t106864, uint32_t(2)); }); });
(void)({ const Value t106865 = c2_50882; ({ const Value t106866[] = {get(p_50895, NM(7), SITE(70381)), Value(({ Value t106867 = get(p_50895, NM(8), SITE(70382)); (num(t106867) - (1.3 * num(m3_50886))); }))}; invoke(t106865, NM(165), SITE(70383), t106866, uint32_t(2)); }); });
if (((leaf4_50889 + bloom4_50888) < 0.35)) {
{ double e_50896 = 0.0;
for (; (e_50896 < 6.0); (e_50896 = (e_50896 + 1.0))) {
{
double a2_50897 = ((e_50896 - 2.5) * 0.42); double r_50898 = ((1.2 + (0.45 * num(({ const Value t106869[] = {get(p_50895, NM(110), SITE(70384)), Value(e_50896)}; call(G.hash_224, undefined, t106869, uint32_t(2)); })))) * num(m3_50886));
(void)({ const Value t106870 = c2_50882; ({ const Value t106871[] = {get(p_50895, NM(7), SITE(70385)), Value(({ Value t106872 = get(p_50895, NM(8), SITE(70386)); (num(t106872) - (1.05 * num(m3_50886))); }))}; invoke(t106870, NM(166), SITE(70387), t106871, uint32_t(2)); }); });
(void)({ const Value t106873 = c2_50882; ({ const Value t106874[] = {add(get(p_50895, NM(7), SITE(70388)), Value((std::sin(a2_50897) * r_50898))), Value((({ Value t106875 = get(p_50895, NM(8), SITE(70389)); (num(t106875) - (1.05 * num(m3_50886))); }) - (std::cos(a2_50897) * r_50898)))}; invoke(t106873, NM(165), SITE(70390), t106874, uint32_t(2)); }); });
}
} }
}
}
}
(void)({ const Value t106878 = ({ const Value t106876 = T4_50881; ({ const Value t106877[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; invoke(t106876, NM(161), SITE(70391), t106877, uint32_t(1)); }); }); set(c2_50882, NM(158), t106878, SITE(70392)); t106878; });
(void)({ const double t106879 = Jmax(0.8, (0.1 * num(m3_50886))); set(c2_50882, NM(162), Value(t106879), SITE(70393)); t106879; });
(void)({ const Value t106880 = c2_50882; invoke(t106880, NM(163), SITE(70394), nullptr, uint32_t(0)); });
double full_50893 = Jmax(leaf4_50889, bloom4_50888);
if ((full_50893 > 0.05)) {
{
(void)({ const Value t106881 = c2_50882; invoke(t106881, NM(159), SITE(70395), nullptr, uint32_t(0)); });
for (Walk t106882(l_50880); t106882.next();) { Value p_50899 = t106882.now();
{
Value f3_50900 = ({ Value t106883 = G.FRUIT_590; element(t106883, double(i32((num(get(p_50899, NM(182), SITE(70396))) * 7.0)) | i32(0.0))); }); double k_50901 = (((0.9 + (0.25 * num(get(p_50899, NM(182), SITE(70397))))) * (0.88 + (0.12 * full_50893))) * num(m3_50886));
(void)({ const Value t106884 = f3_50900; ({ const Value t106885[] = {Value(function(w7500, "", 2, {c2_50882, p_50899, Value(k_50901)}, 2))}; invoke(t106884, NM(21), SITE(70398), t106885, uint32_t(1)); }); });
(void)({ const Value t106886 = c2_50882; invoke(t106886, NM(164), SITE(70399), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t106897 = ({ const Value t106887[] = {({ const Value t106888[] = {({ const Value t106889 = K_50879; ({ const Value t106890[] = {get(T4_50881, NM(108), SITE(70400)), ({ const Value t106891 = K_50879; ({ const Value t106892[] = {({ const Value t106893 = L3_50885; ({ const Value t106894[] = {({ const Value t106895[] = {({ const Value t106896[] = {listed({Value(95.0), Value(113.0), Value(70.0)}), listed({Value(176.0), Value(146.0), Value(62.0)}), gold_50891}; call(mixc16_50884, undefined, t106896, uint32_t(3)); }), (equal(kind3_50878, TX(6574)) ? listed({Value(238.0), Value(236.0), Value(232.0)}) : listed({Value(236.0), Value(214.0), Value(216.0)})), Value((0.82 * bloom4_50888))}; call(mixc16_50884, undefined, t106895, uint32_t(3)); })}; invoke(t106893, NM(267), SITE(70401), t106894, uint32_t(1)); }); }), Value(0.5)}; invoke(t106891, NM(281), SITE(70402), t106892, uint32_t(2)); }); })}; invoke(t106889, NM(284), SITE(70403), t106890, uint32_t(2)); }); }), get(L3_50885, NM(78), SITE(70404)), Value((0.35 * num(get(L3_50885, NM(203), SITE(70405)))))}; call(mixc16_50884, undefined, t106888, uint32_t(3)); }), Value((0.55 + (0.45 * full_50893)))}; call(css12_50883, undefined, t106887, uint32_t(2)); }); set(c2_50882, NM(25), t106897, SITE(70406)); t106897; });
(void)({ const Value t106898 = c2_50882; invoke(t106898, NM(161), SITE(70407), nullptr, uint32_t(0)); });
(void)({ const Value t106899 = get(T4_50881, NM(239), SITE(70408)); set(c2_50882, NM(158), t106899, SITE(70409)); t106899; });
(void)({ const double t106900 = 0.7; set(c2_50882, NM(162), Value(t106900), SITE(70410)); t106900; });
(void)({ const Value t106901 = c2_50882; invoke(t106901, NM(31), SITE(70411), nullptr, uint32_t(0)); });
(void)({ const Value t106902 = c2_50882; const Value t106904 = get(t106902, NM(45), SITE(70412)); const double t106905 = (num(t106904) * 0.45); set(t106902, NM(45), Value(t106905), SITE(70413)); t106905; });
(void)({ const Value t106906 = c2_50882; invoke(t106906, NM(163), SITE(70414), nullptr, uint32_t(0)); });
(void)({ const Value t106907 = c2_50882; invoke(t106907, NM(38), SITE(70415), nullptr, uint32_t(0)); });
if (less(m3_50886, Value(9.0), 1)) {
for (Walk t106908(listed({listed({listed({Value(20.0), Value(30.0), Value(16.0)}), Value(0.17)}), listed({listed({Value(255.0), Value(250.0), Value(210.0)}), Value(0.11)})})); t106908.next();) { const Value t106909 = listOf(t106908.now()); Value col_50905 = element(t106909, 0.0); Value k_50906 = element(t106909, 1.0);
{
(void)({ const Value t106910 = c2_50882; invoke(t106910, NM(159), SITE(70416), nullptr, uint32_t(0)); });
for (Walk t106911(l_50880); t106911.next();) { Value p_50907 = t106911.now();
{ double e_50908 = 0.0;
for (; (e_50908 < 9.0); (e_50908 = (e_50908 + 1.0))) {
{
double u_50909 = ({ Value t106915 = ({ const Value t106913[] = {Value(({ double t106914 = (num(get(p_50907, NM(110), SITE(70417))) * 17.0); (t106914 + e_50908); })), get(T4_50881, NM(236), SITE(70418)), Value((num(k_50906) * 50.0))}; call(G.hash_224, undefined, t106913, uint32_t(3)); }); (num(t106915) * G.TAU7_390); }); double v_50910 = ((std::sqrt(num(({ const Value t106916[] = {Value(({ double t106917 = (num(get(p_50907, NM(110), SITE(70419))) * 17.0); (t106917 + e_50908); })), get(T4_50881, NM(236), SITE(70420)), Value(((num(k_50906) * 50.0) + 1.0))}; call(G.hash_224, undefined, t106916, uint32_t(3)); }))) * 0.68) * num(m3_50886)); Value x_50911 = add(get(p_50907, NM(7), SITE(70421)), Value((std::cos(u_50909) * v_50910))); double y_50912 = (({ Value t106918 = get(p_50907, NM(8), SITE(70422)); (num(t106918) - (1.95 * num(m3_50886))); }) + ((std::sin(u_50909) * v_50910) * 1.25)); double w_50913 = ((0.13 + (0.12 * num(({ const Value t106919[] = {get(p_50907, NM(110), SITE(70423)), Value(e_50908)}; call(G.hash_224, undefined, t106919, uint32_t(2)); })))) * num(m3_50886));
(void)({ const Value t106920 = c2_50882; ({ const Value t106921[] = {Value((num(x_50911) - w_50913)), Value(y_50912)}; invoke(t106920, NM(166), SITE(70424), t106921, uint32_t(2)); }); });
(void)({ const Value t106922 = c2_50882; ({ const Value t106923[] = {x_50911, Value((y_50912 - (w_50913 * 1.1))), add(x_50911, Value(w_50913)), Value((y_50912 + (w_50913 * 0.1)))}; invoke(t106922, NM(212), SITE(70425), t106923, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t106927 = ({ const Value t106924[] = {({ const Value t106925 = get(K_50879, NM(171), SITE(70426)); ({ const Value t106926[] = {col_50905}; invoke(t106925, NM(267), SITE(70427), t106926, uint32_t(1)); }); }), Value(((num(k_50906) * full_50893) * (1.0 - (0.6 * bloom4_50888))))}; call(css12_50883, undefined, t106924, uint32_t(2)); }); set(c2_50882, NM(158), t106927, SITE(70428)); t106927; });
(void)({ const double t106928 = Jmax(0.8, (0.06 * num(m3_50886))); set(c2_50882, NM(162), Value(t106928), SITE(70429)); t106928; });
(void)({ const Value t106929 = c2_50882; invoke(t106929, NM(163), SITE(70430), nullptr, uint32_t(0)); });
}
}
}
}
}

(void)({ Value t106930 = (equal(kind3_50878, TX(6574)) ? listed({Value(250.0), Value(250.0), Value(248.0)}) : listed({Value(250.0), Value(228.0), Value(232.0)})); f7501((all6_50892 ? 12.0 : 4.0), t106930, Jmax(1.0, (0.17 * num(m3_50886))), (0.9 * bloom4_50888), c2_50882, l_50880, T4_50881, m3_50886, css12_50883, mixc16_50884, K_50879, L3_50885); });
if (!equal(kind3_50878, TX(6574))) {
(void)({ Value t106931 = listed({Value(196.0), Value(52.0), Value(42.0)}); f7501((all6_50892 ? 11.0 : 4.0), t106931, Jmax(1.1, (0.16 * num(m3_50886))), (0.95 * ripe_50890), c2_50882, l_50880, T4_50881, m3_50886, css12_50883, mixc16_50884, K_50879, L3_50885); });
}
return undefined;
}
// shed 16728
Value w7513(const Call& c) { (void)c;     Value P14_51025 = c[0]; Value r_51026 = c[1]; Value s2_51027 = c[2]; 
double w_51028 = (60.0 + (50.0 * num(({ const Value t107218[] = {Value(2.0)}; call(r_51026, undefined, t107218, uint32_t(1)); })))); Value q2_51029 = ({ Value t107220 = listed({listed({Value(176.0), Value(180.0), Value(180.0)}), listed({Value(160.0), Value(96.0), Value(78.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(120.0), Value(142.0), Value(156.0)})}); element(t107220, double(i32((num(({ const Value t107219[] = {Value(3.0)}; call(r_51026, undefined, t107219, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t107221 = P14_51025; ({ const Value t107222[] = {Value(((-w_51028) / 2.0)), Value((-1.0)), Value(w_51028), Value(10.0), Value(2.4), q2_51029, listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.0)}; invoke(t107221, NM(151), SITE(70625), t107222, uint32_t(8)); }); });
(void)({ const Value t107223 = P14_51025; ({ const Value t107224[] = {Value((((-w_51028) / 2.0) + 3.0)), Value(0.0), Value(double(i32((w_51028 / 9.0)) | i32(0.0))), Value(1.0), Value(9.0), Value(0.0), Value(5.0), Value(5.0), s2_51027, made(SHAPE(1278), {listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)})}; invoke(t107223, NM(254), SITE(70626), t107224, uint32_t(10)); }); });
if (less(({ const Value t107225[] = {Value(4.0)}; call(r_51026, undefined, t107225, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t107226 = P14_51025; ({ const Value t107227[] = {Value(((w_51028 / 2.0) + 4.0)), Value((-1.0)), Value(3.0), Value(38.0), listed({Value(176.0), Value(172.0), Value(162.0)}), Value(2.0)}; invoke(t107226, NM(255), SITE(70627), t107227, uint32_t(6)); }); });
}
return undefined;
}
// function 17291
Value w7561(const Call& c) { Globals& G = *now_; (void)c;   const Value k_51241 = c.fn->held_()[0];  Value K_51242 = c[0]; Value i_51243 = c[1]; Value T4_51244 = c[2]; 
(void)({ const Value t107644 = get(K_51242, NM(128), SITE(70926)); invoke(t107644, NM(31), SITE(70927), nullptr, uint32_t(0)); });
(void)({ const Value t107645 = G.sights2_577; const Value t107646 = element(t107645, k_51241); ({ const Value t107647[] = {K_51242, i_51243, T4_51244}; call(t107646, t107645, t107647, uint32_t(3)); }); });
(void)({ const Value t107648 = get(K_51242, NM(128), SITE(70928)); invoke(t107648, NM(38), SITE(70929), nullptr, uint32_t(0)); });
return undefined;
}
// function 21426
Value w7789(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value P14_52158 = c.fn->held_()[0];  Value o_52187 = c[0]; 
(void)({ const Value t110026 = self; ({ const Value t110027[] = {o_52187}; invoke(t110026, NM(657), SITE(72678), t110027, uint32_t(1)); }); });
(void)({ const Value t110028 = TX(310); set(o_52187, NM(1194), t110028, SITE(72679)); t110028; });
(void)({ const bool t110029 = true; set(o_52187, NM(578), Value(t110029), SITE(72680)); t110029; });
(void)({ const Value t110030 = get(P14_52158, NM(578), SITE(72681)); set(o_52187, NM(902), t110030, SITE(72682)); t110030; });
return undefined;
}
// function 21447
Value w7793(const Call& c) { (void)c;     Value o_52199 = c[0]; 
return get(o_52199, NM(578), SITE(72771));
}
// function 21783
Value w7834(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_52381 = c.fn->held_()[0]; const Value v_52382 = c.fn->held_()[1];  Value o2_52396 = c[0]; 
return Value((((less(get(o2_52396, NM(114), SITE(73293)), Value(0.0), 0) && !truthy(get(o2_52396, NM(523), SITE(73294)))) && less(get(o2_52396, NM(77), SITE(73295)), s2_52381, 1)) && ({ double t110583 = (num(get(o2_52396, NM(77), SITE(73296))) - num(s2_52381)); (t110583 < ({ double t110582 = G.FAR_775; (t110582 + (num(v_52382) * 0.3)); })); })));
}
// function 21814
Value w7839(const Call& c) { (void)c;     Value i_52417 = c[0]; 
return Value((((equal(get(i_52417, NM(56), SITE(73359)), TX(40)) || equal(get(i_52417, NM(56), SITE(73360)), TX(41))) || equal(get(i_52417, NM(56), SITE(73361)), TX(173))) || equal(get(i_52417, NM(56), SITE(73362)), TX(56))));
}
// halts 21983
Value w7853(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52485 = c[0]; Value back5_52486 = c[1]; Value R3_52487 = c[2]; Value time_52488 = c[3]; 
Value T4_52489 = get(self, NM(830), SITE(73547)); Value w_52490 = get(T4_52489, NM(4), SITE(73548)); Value l_52491 = ({ const Value t110819 = ({ const Value t110817 = w_52490; ({ const Value t110818[] = {Value((num(s2_52485) - num(back5_52486))), add(s2_52485, R3_52487), TX(196)}; invoke(t110817, NM(74), SITE(73549), t110818, uint32_t(3)); }); }); set(self, NM(183), t110819, SITE(73550)); t110819; }); Value out10_52492 = Value(array());
for (Walk t110820(l_52491); t110820.next();) { Value i_52493 = t110820.now();
{
const Value t110821 = listOf(f23(i_52493, time_52488, get(w_52490, NM(78), SITE(73551)))); Value c2_52494 = element(t110821, 0.0); Value left_52495 = element(t110821, 1.0);
Value F6_52496 = ({ const Value t110822 = get(self, NM(470), SITE(73552)); ({ const Value t110823[] = {get(i_52493, NM(77), SITE(73553))}; invoke(t110822, NM(176), SITE(73554), t110823, uint32_t(1)); }); });
if (!truthy(F6_52496)) {
{
if (less(get(get(self, NM(470), SITE(73555)), NM(177), SITE(73556)), Value(30.0), 1)) {
(void)({ const Value t110824 = get(self, NM(470), SITE(73557)); invoke(t110824, NM(178), SITE(73558), nullptr, uint32_t(0)); });
}
(void)({ const Value t110825 = get(self, NM(470), SITE(73559)); ({ const Value t110826[] = {get(i_52493, NM(77), SITE(73560)), (F6_52496 = construct(global(NM(454), SITE(73561)), nullptr, uint32_t(0)))}; invoke(t110825, NM(179), SITE(73562), t110826, uint32_t(2)); }); });
}
}
if (equal(c2_52494, TX(43))) {
{
(void)({ const Value t110827 = F6_52496; invoke(t110827, NM(178), SITE(73563), nullptr, uint32_t(0)); });
(void)({ const bool t110828 = false; set(F6_52496, NM(1097), Value(t110828), SITE(73564)); t110828; });
continue;
}
}
if (!truthy(get(F6_52496, NM(1097), SITE(73565)))) {
{
(void)({ const bool t110829 = true; set(F6_52496, NM(1097), Value(t110829), SITE(73566)); t110829; });
for (Walk t110830(get(T4_52489, NM(183), SITE(73567))); t110830.next();) { Value o_52497 = t110830.now();
{
double x_52498 = ({ double t110833 = (({ double t110832 = ({ Value t110831 = get(i_52493, NM(77), SITE(73568)); (num(t110831) - num(get(o_52497, NM(77), SITE(73569)))); }); (t110832 * num(get(o_52497, NM(114), SITE(73570)))); }) - 7.5); (t110833 - (num(get(o_52497, NM(58), SITE(73571))) / 2.0)); });
if (((x_52498 > (-2.0)) && (((({ Value t110834 = get(o_52497, NM(167), SITE(73572)); (num(t110834) * num(get(o_52497, NM(167), SITE(73573)))); }) / 2.0) / Jmax(0.1, (x_52498 - 1.0))) > 2.6))) {
(void)({ const Value t110835 = F6_52496; ({ const Value t110836[] = {o_52497}; invoke(t110835, NM(232), SITE(73574), t110836, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t110837 = out10_52492; ({ const Value t110838[] = {made(SHAPE(1334), {get(i_52493, NM(77), SITE(73575)), Value(1.0), Value(true), Value(true), F6_52496, Value(true), left_52495})}; invoke(t110837, NM(2), SITE(73576), t110838, uint32_t(1)); }); });
}
}
return out10_52492;
}
// ahead 22621
Value w7921(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_52829 = c[0]; Value t111567 = c[1]; if (t111567.undef()) t111567 = Value(1.0); Value secs_52830 = t111567; 
return Value((Jmax(110.0, (std::fabs(num(v_52829)) * 6.5)) * num(secs_52830)));
}
// thin 23471
Value w7984(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_53229 = c[0]; 
(void)({ const Value t112838 = ({ const Value t112836 = get(self, NM(183), SITE(75625)); ({ const Value t112837[] = {Value(function(w7985, "", 1, {k_53229, self}, 2))}; invoke(t112836, NM(52), SITE(75626), t112837, uint32_t(1)); }); }); set(self, NM(183), t112838, SITE(75627)); t112838; });
return undefined;
}
// lean 23596
Value w7995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53298 = c[0]; Value to_53299 = c[1]; 
for (Walk t113064(get(self, NM(183), SITE(75860))); t113064.next();) { Value q2_53300 = t113064.now();
if ((({ Value t113065 = get(q2_53300, NM(114), SITE(75861)); !equal(t113065, get(o_53298, NM(114), SITE(75862))); }) && !truthy(get(q2_53300, NM(523), SITE(75863))))) {
{
double d_53301 = ({ double t113069 = ({ double t113067 = ({ Value t113066 = get(q2_53300, NM(77), SITE(75864)); (num(t113066) - num(get(o_53298, NM(77), SITE(75865)))); }); (t113067 * num(get(o_53298, NM(114), SITE(75866)))); }); (t113069 - (num(({ Value t113068 = get(q2_53300, NM(58), SITE(75867)); add(t113068, get(o_53298, NM(58), SITE(75868))); })) / 2.0)); });
if (((d_53301 < (({ double t113070 = (-num(get(q2_53300, NM(58), SITE(75869)))); (t113070 - num(get(o_53298, NM(58), SITE(75870)))); }) - 2.0)) || (d_53301 > ((num(({ Value t113071 = get(q2_53300, NM(167), SITE(75871)); add(t113071, get(o_53298, NM(167), SITE(75872))); })) * 2.4) + 6.0)))) {
continue;
}
double y_53302 = ({ double t113082 = ({ double t113081 = (({ double t113080 = ({ double t113078 = std::fabs(({ Value t113076 = ({ const Value t113072 = get(self, NM(4), SITE(75873)); ({ const Value t113073[] = {get(q2_53300, NM(77), SITE(75874)), get(q2_53300, NM(53), SITE(75875)), get(q2_53300, NM(114), SITE(75876))}; invoke(t113072, NM(108), SITE(75877), t113073, uint32_t(3)); }); }); (num(t113076) - num(({ const Value t113074 = get(self, NM(4), SITE(75878)); ({ const Value t113075[] = {get(o_53298, NM(77), SITE(75879)), Value(0.0), get(o_53298, NM(114), SITE(75880))}; invoke(t113074, NM(108), SITE(75881), t113075, uint32_t(3)); }); }))); })); (t113078 - num(({ const Value t113077[] = {q2_53300}; call(G.halfOf_798, undefined, t113077, uint32_t(1)); }))); }); (t113080 - num(({ const Value t113079[] = {o_53298}; call(G.halfOf_798, undefined, t113079, uint32_t(1)); }))); }) - 0.35); (t113081 - (less(get(o_53298, NM(58), SITE(75882)), Value(9.0), 1) ? 0.25 : 0.0)); }); (t113082 - (less(get(q2_53300, NM(58), SITE(75883)), Value(9.0), 1) ? 0.25 : 0.0)); });
(void)(to_53299 = Value(({ Value t113085 = to_53299; Jmin(num(t113085), ((y_53302 / 3.7) - num(({ const Value t113083 = self; ({ const Value t113084[] = {q2_53300}; invoke(t113083, NM(2215), SITE(75884), t113084, uint32_t(1)); }); })))); })));
}
}
}
return Value(Jmax(0.0, num(to_53299)));
}
// warrior 24991
Value w8130(const Call& c) { Globals& G = *now_; (void)c;     Value t_53814 = c[0]; 
return made(SHAPE(1396), {Value(0.66), listed({Value(0.55), Value(0.02)}), listed({Value((-0.54)), Value(0.02)}), listed({listed({Value(0.5), Value(0.0)}), listed({Value((-0.52)), Value(0.0)})}), Value((0.02 * num(({ const Value t114686[] = {t_53814}; call(G.sin2_844, undefined, t114686, uint32_t(1)); }))))});
}
// colour 29009
Value w8225(const Call& c) { (void)c;     Value q2_54137 = c[0]; 
return ({ const Value t115229 = ({ const Value t115228 = ({ const Value t115227 = ({ const Value t115226 = ({ const Value t115224 = global(NM(154), SITE(77890)); ({ const Value t115225[] = {q2_54137}; invoke(t115224, NM(1466), SITE(77891), t115225, uint32_t(1)); }); }); !truthy(t115226) ? t115226 : Value(equal(lengthOf(q2_54137, SITE(77892)), Value(3.0))); }); !truthy(t115227) ? t115227 : Value(equal(Value(kindOf(element(q2_54137, 0.0))), TX(1754))); }); !truthy(t115228) ? t115228 : Value(equal(Value(kindOf(element(q2_54137, 1.0))), TX(1754))); }); !truthy(t115229) ? t115229 : Value(equal(Value(kindOf(element(q2_54137, 2.0))), TX(1754))); });
}
// spot 29251
Value w8259(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_54298 = c[0]; Value side7_54299 = c[1]; Value town2_54300 = c[2]; 
return ({ const Value t115547[] = {({ Value t115549 = get(self, NM(799), SITE(78130)); element(t115549, ({ double t115548 = (less(side7_54299, Value(0.0), 1) ? 1.0 : 0.0); (t115548 + (truthy(town2_54300) ? 2.0 : 0.0)); })); }), n3_54298, Value(function(w8260, "", 0, {town2_54300, side7_54299, n3_54298, self}, 2))}; call(G.keep_990, undefined, t115547, uint32_t(3)); });
}
// inner 29323
Value w8274(const Call& c) { Globals& G = *now_; (void)c;     Value d_54353 = c[0]; 
return Value((2.1 - (0.15 * num(({ const Value t115660[] = {({ const Value t115661[] = {d_54353}; call(G.abs4_992, undefined, t115661, uint32_t(1)); }), get(G.STOP_672, NM(504), SITE(78202)), add(get(G.STOP_672, NM(504), SITE(78203)), Value(30.0))}; call(G.ease_223, undefined, t115660, uint32_t(3)); })))));
}
// function 30718
Value w8393(const Call& c) { (void)c;   const double gone2_54761 = num(c.fn->held_()[0]);  Value e_54762 = c[0]; 
return Value(less(get(e_54762, NM(53), SITE(79581)), Value((gone2_54761 - 0.4)), 1));
}
// wc 33934
Value w8467(const Call& c) { Globals& G = *now_; (void)c;     Value S37_54988 = c[0]; 
return made(SHAPE(197), {get(G.WC_1083, NM(861), SITE(80230)), get(G.Z_1125, NM(341), SITE(80231))});
}
// function 35862
static Sleeper g8519(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55142 = c[0]; 
Value a2_55143 = ({ const Value t119152 = S37_55142; ({ const Value t119153[] = {TX(672), TX(12)}; invoke(t119152, NM(920), SITE(81029), t119153, uint32_t(2)); }); }); Value b_55144 = ({ const Value t119154 = S37_55142; ({ const Value t119155[] = {TX(886), TX(12)}; invoke(t119154, NM(920), SITE(81030), t119155, uint32_t(2)); }); });
(void)({ const Value t119156 = b_55144; const Value t119158 = get(t119156, NM(7), SITE(81031)); const double t119159 = (num(t119158) - 1.0); set(t119156, NM(7), Value(t119159), SITE(81032)); t119159; });
(void)(co_await Each{({ const Value t119160 = S37_55142; ({ const Value t119161[] = {({ const Value t119162 = a2_55143; ({ const Value t119163[] = {Value((num(get(S37_55142, NM(7), SITE(81033))) - 0.6)), get(S37_55142, NM(108), SITE(81034))}; invoke(t119162, NM(918), SITE(81035), t119163, uint32_t(2)); }); }), ({ const Value t119164 = b_55144; ({ const Value t119165[] = {add(get(S37_55142, NM(7), SITE(81036)), Value(0.6)), get(S37_55142, NM(108), SITE(81037))}; invoke(t119164, NM(918), SITE(81038), t119165, uint32_t(2)); }); })}; invoke(t119160, NM(270), SITE(81039), t119161, uint32_t(2)); }); })});
(void)({ const double t119166 = 1.0; set(a2_55143, NM(114), Value(t119166), SITE(81040)); t119166; });
(void)({ const double t119167 = (-1.0); set(b_55144, NM(114), Value(t119167), SITE(81041)); t119167; });
(void)({ const Value t119168 = S37_55142; ({ const Value t119169[] = {TX(923), Value((-20.0)), a2_55143}; invoke(t119168, NM(902), SITE(81042), t119169, uint32_t(3)); }); });
{ double i_55145 = 0.0;
for (; (i_55145 < 4.0); (i_55145 = (i_55145 + 1.0))) {
(void)(co_await Each{({ const Value t119171 = S37_55142; ({ const Value t119172[] = {({ const Value t119173 = a2_55143; ({ const Value t119174[] = {(truthy(double(i32(i_55145) & i32(1.0))) ? TX(923) : TX(941)), ({ const Value t119175 = S37_55142; ({ const Value t119176[] = {Value(2.0), Value(4.0)}; invoke(t119175, NM(115), SITE(81043), t119176, uint32_t(2)); }); })}; invoke(t119173, NM(922), SITE(81044), t119174, uint32_t(2)); }); }), ({ const Value t119177 = b_55144; ({ const Value t119178[] = {(truthy(double(i32(i_55145) & i32(1.0))) ? TX(762) : TX(923)), ({ const Value t119179 = S37_55142; ({ const Value t119180[] = {Value(2.0), Value(4.0)}; invoke(t119179, NM(115), SITE(81045), t119180, uint32_t(2)); }); })}; invoke(t119177, NM(922), SITE(81046), t119178, uint32_t(2)); }); })}; invoke(t119171, NM(270), SITE(81047), t119172, uint32_t(2)); }); })});
} }
if (truthy(({ const Value t119181 = S37_55142; ({ const Value t119182[] = {Value(0.6)}; invoke(t119181, NM(221), SITE(81048), t119182, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t119183 = S37_55142; ({ const Value t119184[] = {({ const Value t119185 = a2_55143; ({ const Value t119186[] = {TX(792), Value(2.4)}; invoke(t119185, NM(922), SITE(81049), t119186, uint32_t(2)); }); }), ({ const Value t119187 = b_55144; ({ const Value t119188[] = {TX(941), Value(2.4), made(SHAPE(183), {Value(1.0)})}; invoke(t119187, NM(922), SITE(81050), t119188, uint32_t(3)); }); })}; invoke(t119183, NM(270), SITE(81051), t119184, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119189 = a2_55143; ({ const Value t119190[] = {Value((num(get(b_55144, NM(7), SITE(81052))) - 0.45)), get(S37_55142, NM(108), SITE(81053))}; invoke(t119189, NM(918), SITE(81054), t119190, uint32_t(2)); }); })});
(void)({ const double t119191 = (-1.0); set(b_55144, NM(114), Value(t119191), SITE(81055)); t119191; });
(void)(co_await Each{({ const Value t119192 = S37_55142; ({ const Value t119193[] = {({ const Value t119194 = a2_55143; ({ const Value t119195[] = {TX(1116), Value(3.5)}; invoke(t119194, NM(922), SITE(81056), t119195, uint32_t(2)); }); }), ({ const Value t119196 = b_55144; ({ const Value t119197[] = {TX(1116), Value(3.5)}; invoke(t119196, NM(922), SITE(81057), t119197, uint32_t(2)); }); })}; invoke(t119192, NM(270), SITE(81058), t119193, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119198 = S37_55142; ({ const Value t119199[] = {({ const Value t119200 = a2_55143; ({ const Value t119201[] = {Value(1.0)}; invoke(t119200, NM(924), SITE(81059), t119201, uint32_t(1)); }); }), ({ const Value t119202 = b_55144; ({ const Value t119203[] = {Value(1.0)}; invoke(t119202, NM(924), SITE(81060), t119203, uint32_t(1)); }); })}; invoke(t119198, NM(270), SITE(81061), t119199, uint32_t(2)); }); })});
}
} else {
{
(void)({ const Value t119204 = S37_55142; ({ const Value t119205[] = {({ const Value t119206 = b_55144; ({ const Value t119207[] = {Value(1.0), made(SHAPE(181), {Value(1.9)})}; invoke(t119206, NM(924), SITE(81062), t119207, uint32_t(2)); }); })}; invoke(t119204, NM(317), SITE(81063), t119205, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119208 = a2_55143; ({ const Value t119209[] = {TX(926), Value(2.0)}; invoke(t119208, NM(922), SITE(81064), t119209, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119210 = a2_55143; ({ const Value t119211[] = {TX(762), Value(3.0)}; invoke(t119210, NM(922), SITE(81065), t119211, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119212 = a2_55143; ({ const Value t119213[] = {Value(1.0), made(SHAPE(181), {Value(1.8)})}; invoke(t119212, NM(924), SITE(81066), t119213, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w8519(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8519(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35913
static Sleeper g8525(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_55159 = c[0]; 
if (!truthy(get(S37_55159, NM(846), SITE(81122)))) {
co_return undefined;
}
Value k_55160 = ({ const Value t119290 = S37_55159; ({ const Value t119291[] = {({ const Value t119292 = S37_55159; ({ const Value t119293[] = {TX(944), TX(721), TX(1121)}; invoke(t119292, NM(919), SITE(81123), t119293, uint32_t(3)); }); }), TX(12)}; invoke(t119290, NM(920), SITE(81124), t119291, uint32_t(2)); }); }); Value m3_55161 = ({ const Value t119294 = S37_55159; ({ const Value t119295[] = {({ const Value t119296 = S37_55159; ({ const Value t119297[] = {TX(886), TX(672), TX(39)}; invoke(t119296, NM(919), SITE(81125), t119297, uint32_t(3)); }); }), TX(12)}; invoke(t119294, NM(920), SITE(81126), t119295, uint32_t(2)); }); });
(void)({ const Value t119298 = m3_55161; const Value t119300 = get(t119298, NM(7), SITE(81127)); const double t119301 = (num(t119300) - 1.4); set(t119298, NM(7), Value(t119301), SITE(81128)); t119301; });
(void)({ const Value t119302 = S37_55159; ({ const Value t119303[] = {({ const Value t119304 = m3_55161; ({ const Value t119305[] = {Value((({ Value t119306 = get(get(S37_55159, NM(846), SITE(81129)), NM(7), SITE(81130)); (num(t119306) - (num(get(get(S37_55159, NM(846), SITE(81131)), NM(58), SITE(81132))) / 2.0)); }) - 1.6)), get(G.Z_1125, NM(197), SITE(81133))}; invoke(t119304, NM(918), SITE(81134), t119305, uint32_t(2)); }); })}; invoke(t119302, NM(317), SITE(81135), t119303, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119307 = k_55160; ({ const Value t119308[] = {Value((({ Value t119309 = get(get(S37_55159, NM(846), SITE(81136)), NM(7), SITE(81137)); (num(t119309) - (num(get(get(S37_55159, NM(846), SITE(81138)), NM(58), SITE(81139))) / 2.0)); }) - 0.5)), get(G.Z_1125, NM(197), SITE(81140)), made(SHAPE(191), {Value(true)})}; invoke(t119307, NM(918), SITE(81141), t119308, uint32_t(3)); }); })});
(void)({ const double t119310 = 1.0; set(k_55160, NM(114), Value(t119310), SITE(81142)); t119310; });
(void)(co_await Each{({ const Value t119311 = k_55160; ({ const Value t119312[] = {TX(470), Value(2.5)}; invoke(t119311, NM(922), SITE(81143), t119312, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119313 = k_55160; ({ const Value t119314[] = {TX(950), Value(3.0)}; invoke(t119313, NM(922), SITE(81144), t119314, uint32_t(2)); }); })});
Value t_55162 = Value(0.0);
while ((less(t_55162, Value(5.0), 0) && less(get(get(S37_55159, NM(939), SITE(81145)), NM(947), SITE(81146)), Value(0.5), 0))) {
(void)(t_55162 = ({ Value t119315 = t_55162; add(t119315, (co_await Rest{undefined})); }));
}
if (less(get(get(S37_55159, NM(939), SITE(81147)), NM(947), SITE(81148)), Value(0.5), 3)) {
{
(void)({ const Value t119316 = S37_55159; ({ const Value t119317[] = {TX(958), Value((-16.0)), k_55160}; invoke(t119316, NM(902), SITE(81149), t119317, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119318 = k_55160; ({ const Value t119319[] = {TX(791), Value(3.0)}; invoke(t119318, NM(922), SITE(81150), t119319, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t119320 = k_55160; ({ const Value t119321[] = {TX(959), Value(2.0)}; invoke(t119320, NM(922), SITE(81151), t119321, uint32_t(2)); }); })});
}
(void)({ const double t119322 = 1.0; set(m3_55161, NM(114), Value(t119322), SITE(81152)); t119322; });
(void)(co_await Each{({ const Value t119323 = m3_55161; ({ const Value t119324[] = {TX(959), Value(1.6)}; invoke(t119323, NM(922), SITE(81153), t119324, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119325 = S37_55159; ({ const Value t119326[] = {({ const Value t119327 = k_55160; ({ const Value t119328[] = {Value((-1.0))}; invoke(t119327, NM(924), SITE(81154), t119328, uint32_t(1)); }); }), ({ const Value t119329 = m3_55161; ({ const Value t119330[] = {Value((-1.0))}; invoke(t119329, NM(924), SITE(81155), t119330, uint32_t(1)); }); })}; invoke(t119325, NM(270), SITE(81156), t119326, uint32_t(2)); }); })});
co_return undefined;
}
Value w8525(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8525(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// quiet 37745
Value w8671(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t121253 = ({ const Value t121252 = self; invoke(t121252, NM(2262), SITE(82744), nullptr, uint32_t(0)); }); less(t121253, get(self, NM(596), SITE(82745)), 0); }) && less(({ const Value t121254 = self; invoke(t121254, NM(1278), SITE(82746), nullptr, uint32_t(0)); }), Value(5.0), 0)));
}
// tripod 38201
Value w8761(const Call& c) { Globals& G = *now_; (void)c;     Value K_55952 = c[0]; Value a2_55953 = c[1]; Value x_55954 = c[2]; Value y_55955 = c[3]; Value m3_55956 = c[4]; Value t_55957 = c[5]; Value line8_55958 = c[6]; 
Value P14_55959 = ({ const Value t121993[] = {K_55952, a2_55953, x_55954, y_55955, m3_55956, line8_55958}; call(G.pen2_1184, undefined, t121993, uint32_t(6)); });
for (Walk t121994(listed({Value((-0.34)), Value(0.3), Value(0.02)})); t121994.next();) { Value q2_55960 = t121994.now();
(void)({ const Value t121995 = P14_55959; ({ const Value t121996[] = {listed({listed({q2_55960, Value(0.0)}), listed({Value(0.0), Value(1.25)})}), ({ const Value t121997[] = {TX(6788)}; call(t_55957, undefined, t121997, uint32_t(1)); }), Value(0.035)}; invoke(t121995, NM(48), SITE(83357), t121996, uint32_t(3)); }); });
}
(void)({ const Value t121998 = P14_55959; ({ const Value t121999[] = {Value((-0.12)), Value(1.25), Value(0.28), Value(0.2), ({ const Value t122000[] = {TX(6789)}; call(t_55957, undefined, t122000, uint32_t(1)); })}; invoke(t121998, NM(82), SITE(83358), t121999, uint32_t(5)); }); });
(void)({ const Value t122001 = P14_55959; ({ const Value t122002[] = {Value(0.16), Value(1.3), Value(0.08), Value(0.1), ({ const Value t122003[] = {TX(6790)}; call(t_55957, undefined, t122003, uint32_t(1)); })}; invoke(t122001, NM(82), SITE(83359), t122002, uint32_t(5)); }); });
return undefined;
}
// helicopter 38884
Value w8834(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56500 = c[0]; Value x_56501 = c[1]; Value y_56502 = c[2]; Value m3_56503 = c[3]; Value d_56504 = c[4]; Value o_56505 = c[5]; 
double k_56506 = Jmax(num(m3_56503), 0.8);
(void)({ const Value t123069 = c2_56500; invoke(t123069, NM(31), SITE(84049), nullptr, uint32_t(0)); });
(void)({ const Value t123070 = c2_56500; ({ const Value t123071[] = {x_56501, y_56502}; invoke(t123070, NM(180), SITE(84050), t123071, uint32_t(2)); }); });
(void)({ const Value t123072 = c2_56500; ({ const Value t123073[] = {Value((num(d_56504) * 0.07))}; invoke(t123072, NM(556), SITE(84051), t123073, uint32_t(1)); }); });
(void)({ const Value t123074 = c2_56500; ({ const Value t123075[] = {Value((num(d_56504) * k_56506)), Value(k_56506)}; invoke(t123074, NM(155), SITE(84052), t123075, uint32_t(2)); }); });
(void)({ const Value t123078 = ({ const Value t123076 = o_56505; ({ const Value t123077[] = {(less(get(o_56505, NM(990), SITE(84053)), Value(0.5), 0) ? listed({Value(204.0), Value(60.0), Value(46.0)}) : listed({Value(226.0), Value(190.0), Value(60.0)}))}; invoke(t123076, NM(173), SITE(84054), t123077, uint32_t(1)); }); }); set(c2_56500, NM(25), t123078, SITE(84055)); t123078; });
(void)({ const Value t123079 = get(o_56505, NM(239), SITE(84056)); set(c2_56500, NM(158), t123079, SITE(84057)); t123079; });
(void)({ const double t123080 = (0.7 / k_56506); set(c2_56500, NM(162), Value(t123080), SITE(84058)); t123080; });
(void)({ const Value t123081 = c2_56500; invoke(t123081, NM(159), SITE(84059), nullptr, uint32_t(0)); });
(void)({ const Value t123082 = c2_56500; ({ const Value t123083[] = {Value(2.9), Value(0.5)}; invoke(t123082, NM(166), SITE(84060), t123083, uint32_t(2)); }); });
(void)({ const Value t123084 = c2_56500; ({ const Value t123085[] = {Value(2.7), Value((-1.0)), Value(1.1), Value((-1.2))}; invoke(t123084, NM(212), SITE(84061), t123085, uint32_t(4)); }); });
(void)({ const Value t123086 = c2_56500; ({ const Value t123087[] = {Value((-1.2)), Value((-1.1))}; invoke(t123086, NM(165), SITE(84062), t123087, uint32_t(2)); }); });
(void)({ const Value t123088 = c2_56500; ({ const Value t123089[] = {Value((-6.0)), Value((-0.6))}; invoke(t123088, NM(165), SITE(84063), t123089, uint32_t(2)); }); });
(void)({ const Value t123090 = c2_56500; ({ const Value t123091[] = {Value((-6.6)), Value((-1.8))}; invoke(t123090, NM(165), SITE(84064), t123091, uint32_t(2)); }); });
(void)({ const Value t123092 = c2_56500; ({ const Value t123093[] = {Value((-6.1)), Value((-1.8))}; invoke(t123092, NM(165), SITE(84065), t123093, uint32_t(2)); }); });
(void)({ const Value t123094 = c2_56500; ({ const Value t123095[] = {Value((-5.4)), Value((-0.2))}; invoke(t123094, NM(165), SITE(84066), t123095, uint32_t(2)); }); });
(void)({ const Value t123096 = c2_56500; ({ const Value t123097[] = {Value((-1.3)), Value(0.7)}; invoke(t123096, NM(165), SITE(84067), t123097, uint32_t(2)); }); });
(void)({ const Value t123098 = c2_56500; ({ const Value t123099[] = {Value(1.2), Value(1.2), Value(2.9), Value(0.5)}; invoke(t123098, NM(212), SITE(84068), t123099, uint32_t(4)); }); });
(void)({ const Value t123100 = c2_56500; invoke(t123100, NM(161), SITE(84069), nullptr, uint32_t(0)); });
(void)({ const Value t123101 = c2_56500; invoke(t123101, NM(163), SITE(84070), nullptr, uint32_t(0)); });
(void)({ const Value t123104 = ({ const Value t123102 = o_56505; ({ const Value t123103[] = {listed({Value(58.0), Value(74.0), Value(86.0)})}; invoke(t123102, NM(173), SITE(84071), t123103, uint32_t(1)); }); }); set(c2_56500, NM(25), t123104, SITE(84072)); t123104; });
(void)({ const Value t123105 = c2_56500; invoke(t123105, NM(159), SITE(84073), nullptr, uint32_t(0)); });
(void)({ const Value t123106 = c2_56500; ({ const Value t123107[] = {Value(2.6), Value((-0.1))}; invoke(t123106, NM(166), SITE(84074), t123107, uint32_t(2)); }); });
(void)({ const Value t123108 = c2_56500; ({ const Value t123109[] = {Value(2.2), Value((-0.95)), Value(1.2), Value((-0.98))}; invoke(t123108, NM(212), SITE(84075), t123109, uint32_t(4)); }); });
(void)({ const Value t123110 = c2_56500; ({ const Value t123111[] = {Value(0.5), Value((-0.98))}; invoke(t123110, NM(165), SITE(84076), t123111, uint32_t(2)); }); });
(void)({ const Value t123112 = c2_56500; ({ const Value t123113[] = {Value(0.5), Value((-0.1))}; invoke(t123112, NM(165), SITE(84077), t123113, uint32_t(2)); }); });
(void)({ const Value t123114 = c2_56500; invoke(t123114, NM(164), SITE(84078), nullptr, uint32_t(0)); });
(void)({ const Value t123115 = c2_56500; ({ const Value t123116[] = {Value((-0.9)), Value((-0.9)), Value(1.1), Value(0.7)}; invoke(t123115, NM(214), SITE(84079), t123116, uint32_t(4)); }); });
(void)({ const Value t123117 = c2_56500; invoke(t123117, NM(161), SITE(84080), nullptr, uint32_t(0)); });
(void)({ const Value t123118 = c2_56500; invoke(t123118, NM(159), SITE(84081), nullptr, uint32_t(0)); });
(void)({ const Value t123119 = c2_56500; ({ const Value t123120[] = {Value((-6.3)), Value((-1.3)), Value(0.75), Value(0.0), Value(G.TAU20_1190)}; invoke(t123119, NM(175), SITE(84082), t123120, uint32_t(5)); }); });
(void)({ const Value t123121 = c2_56500; ({ const Value t123122[] = {Value((-1.6)), Value(1.6)}; invoke(t123121, NM(166), SITE(84083), t123122, uint32_t(2)); }); });
(void)({ const Value t123123 = c2_56500; ({ const Value t123124[] = {Value(2.2), Value(1.6)}; invoke(t123123, NM(165), SITE(84084), t123124, uint32_t(2)); }); });
(void)({ const Value t123125 = c2_56500; ({ const Value t123126[] = {Value((-0.6)), Value(0.9)}; invoke(t123125, NM(166), SITE(84085), t123126, uint32_t(2)); }); });
(void)({ const Value t123127 = c2_56500; ({ const Value t123128[] = {Value((-0.7)), Value(1.6)}; invoke(t123127, NM(165), SITE(84086), t123128, uint32_t(2)); }); });
(void)({ const Value t123129 = c2_56500; ({ const Value t123130[] = {Value(1.2), Value(0.9)}; invoke(t123129, NM(166), SITE(84087), t123130, uint32_t(2)); }); });
(void)({ const Value t123131 = c2_56500; ({ const Value t123132[] = {Value(1.3), Value(1.6)}; invoke(t123131, NM(165), SITE(84088), t123132, uint32_t(2)); }); });
(void)({ const Value t123133 = c2_56500; ({ const Value t123134[] = {Value(0.0), Value((-1.2))}; invoke(t123133, NM(166), SITE(84089), t123134, uint32_t(2)); }); });
(void)({ const Value t123135 = c2_56500; ({ const Value t123136[] = {Value(0.0), Value((-1.8))}; invoke(t123135, NM(165), SITE(84090), t123136, uint32_t(2)); }); });
(void)({ const Value t123137 = c2_56500; invoke(t123137, NM(163), SITE(84091), nullptr, uint32_t(0)); });
double w_56507 = (5.4 * std::cos((num(get(o_56505, NM(123), SITE(84092))) * 31.0)));
(void)({ const double t123138 = 0.35; set(c2_56500, NM(45), Value(t123138), SITE(84093)); t123138; });
(void)({ const Value t123139 = get(o_56505, NM(239), SITE(84094)); set(c2_56500, NM(25), t123139, SITE(84095)); t123139; });
(void)({ const Value t123140 = c2_56500; ({ const Value t123141[] = {Value((-5.4)), Value((-1.92)), Value(10.8), Value(0.16)}; invoke(t123140, NM(44), SITE(84096), t123141, uint32_t(4)); }); });
(void)({ const double t123142 = 1.0; set(c2_56500, NM(45), Value(t123142), SITE(84097)); t123142; });
(void)({ const Value t123143 = c2_56500; invoke(t123143, NM(159), SITE(84098), nullptr, uint32_t(0)); });
(void)({ const Value t123144 = c2_56500; ({ const Value t123145[] = {Value((-w_56507)), Value((-1.85))}; invoke(t123144, NM(166), SITE(84099), t123145, uint32_t(2)); }); });
(void)({ const Value t123146 = c2_56500; ({ const Value t123147[] = {Value(w_56507), Value((-1.85))}; invoke(t123146, NM(165), SITE(84100), t123147, uint32_t(2)); }); });
(void)({ const Value t123148 = c2_56500; invoke(t123148, NM(163), SITE(84101), nullptr, uint32_t(0)); });
(void)({ const Value t123149 = c2_56500; invoke(t123149, NM(38), SITE(84102), nullptr, uint32_t(0)); });
if (less(get(o_56505, NM(203), SITE(84103)), Value(0.1), 1)) {
(void)({ const Value t123150[] = {c2_56500, x_56501, y_56502, o_56505}; call(G.blink_1193, undefined, t123150, uint32_t(4)); });
}
return undefined;
}
// draw 41374
Value w8906(const Call& c) { Globals& G = *now_; (void)c;     Value x_56880 = c[0]; Value w_56881 = c[1]; Value h4_56882 = c[2]; Value r_56883 = c[3]; 
Value g_56884 = ({ const Value t123857 = x_56880; ({ const Value t123858[] = {Value(0.0), Value(0.0), Value(0.0), h4_56882}; invoke(t123857, NM(265), SITE(84653), t123858, uint32_t(4)); }); });
(void)({ const Value t123859 = listed({listed({TX(6870), Value(0.0)}), listed({TX(6871), Value(0.35)}), listed({TX(6872), Value(0.6)}), listed({TX(5921), Value(0.8)}), listed({TX(6873), Value(1.0)})}); ({ const Value t123860[] = {Value(function(w8907, "", 1, {g_56884}, 2))}; invoke(t123859, NM(21), SITE(84654), t123860, uint32_t(1)); }); });
(void)({ const Value t123861 = g_56884; set(x_56880, NM(25), t123861, SITE(84655)); t123861; });
(void)({ const Value t123862 = x_56880; ({ const Value t123863[] = {Value(0.0), Value(0.0), w_56881, h4_56882}; invoke(t123862, NM(44), SITE(84656), t123863, uint32_t(4)); }); });
(void)({ const Value t123864[] = {x_56880, w_56881, h4_56882, Value(0.82), Value(0.1), TX(6874), r_56883}; call(G.hills_1256, undefined, t123864, uint32_t(7)); });
(void)({ const Value t123865[] = {x_56880, w_56881, h4_56882, Value(0.92), Value(0.08), TX(6875), r_56883}; call(G.hills_1256, undefined, t123865, uint32_t(7)); });
return undefined;
}
// boxjack 46132
Value w9037(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxjack_1521;
}
// holesOf 46221
Value w9090(const Call& c) { Globals& G = *now_; (void)c;     Value w_57225 = c[0]; Value a2_57226 = c[1]; Value b_57227 = c[2]; 
double G16_57228 = 7.0; Value out10_57229 = Value(array()); Value sd_57230 = get(w_57225, NM(106), SITE(85036));
if (!equal(get(get(w_57225, NM(78), SITE(85037)), NM(49), SITE(85038)), TX(70))) {
return out10_57229;
}
{ double i_57231 = (num(({ const Value t124588[] = {Value((num(a2_57226) / G16_57228))}; call(G.floor4_1342, undefined, t124588, uint32_t(1)); })) - 1.0);
for (; less(Value((i_57231 * G16_57228)), b_57227, 0); (i_57231 = (i_57231 + 1.0))) {
{
Value bad_57232 = ({ const Value t124589 = w_57225; ({ const Value t124590[] = {Value(((i_57231 + 0.5) * G16_57228)), Value(function(w9091, "", 1, {}, 2))}; invoke(t124589, NM(302), SITE(85039), t124590, uint32_t(2)); }); });
if (less(bad_57232, Value(0.4), 1)) {
{
{ double e_57234 = 0.0;
for (; (e_57234 < 2.0); (e_57234 = (e_57234 + 1.0))) {
if (({ Value t124593 = ({ const Value t124592[] = {sd_57230, Value((1313.0 + e_57234)), Value(i_57231)}; call(G.hash_224, undefined, t124592, uint32_t(3)); }); less(t124593, Value(((num(bad_57232) * 0.24) - 0.06)), 0); })) {
{
double X_57235 = (num(({ double t124595 = i_57231; add(Value(t124595), ({ const Value t124594[] = {sd_57230, Value(1310.0), Value(i_57231), Value(e_57234)}; call(G.hash_224, undefined, t124594, uint32_t(4)); })); })) * G16_57228);
double z_57236 = (29.0 + (6.2 * num(({ const Value t124596[] = {sd_57230, Value(1311.0), Value(i_57231), Value(e_57234)}; call(G.hash_224, undefined, t124596, uint32_t(4)); })))); double r_57237 = (0.2 + (0.7 * Jpow(num(({ const Value t124597[] = {sd_57230, Value(1312.0), Value(i_57231), Value(e_57234)}; call(G.hash_224, undefined, t124597, uint32_t(4)); })), 2.0))); Value q2_57238 = ({ const Value t124598 = w_57225; ({ const Value t124599[] = {Value(X_57235)}; invoke(t124598, NM(116), SITE(85040), t124599, uint32_t(1)); }); });
if ((((less(Value(X_57235), a2_57226, 3) && less(Value(X_57235), b_57227, 0)) && (z_57236 < (num(({ const Value t124600[] = {q2_57238}; call(G.farOf_238, undefined, t124600, uint32_t(1)); })) - (r_57237 * 0.5)))) && !truthy(lengthOf(({ const Value t124601 = w_57225; ({ const Value t124602[] = {Value(X_57235), Value((X_57235 + 1.0)), TX(56)}; invoke(t124601, NM(74), SITE(85041), t124602, uint32_t(3)); }); }), SITE(85042))))) {
(void)({ const Value t124603 = out10_57229; ({ const Value t124604[] = {listed({Value(X_57235), Value(z_57236), Value(r_57237)})}; invoke(t124603, NM(2), SITE(85043), t124604, uint32_t(1)); }); });
}
}
}
} }
}
}
}
} }
return out10_57229;
}
// marks 46352
Value w9129(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_57352 = c[0]; 
return ({ const Value t124822 = self; ({ const Value t124823[] = {get(self, NM(1302), SITE(85193)), j_57352, Value(function(w9130, "", 0, {j_57352, self}, 2)), Value(160.0)}; invoke(t124822, NM(638), SITE(85194), t124823, uint32_t(4)); }); });
}
// function 46431
Value w9145(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double S03_57361 = num(c.fn->held_()[0]); const Value someLane_57375 = c.fn->held_()[1]; const Value on13_57384 = c.fn->held_()[2]; const Value k0_57376 = c.fn->held_()[3]; const Value area5_57367 = c.fn->held_()[4]; const Value w_57359 = c.fn->held_()[5]; const Value free4_57369 = c.fn->held_()[6]; const Value N8_57362 = c.fn->held_()[7]; const Value out10_57358 = c.fn->held_()[8];  Value h4_57441 = c[0]; 
double X_57442 = (S03_57361 + (5.0 * num(({ const Value t125000[] = {Value((10.0 * num(({ const Value t125001[] = {Value(0.0)}; call(h4_57441, undefined, t125001, uint32_t(1)); }))))}; call(G.floor4_1342, undefined, t125000, uint32_t(1)); })))); double o_57443 = f9142(Value(X_57442), ({ const Value t125002[] = {Value(1.0)}; call(h4_57441, undefined, t125002, uint32_t(1)); }), w_57359);
if ((!truthy(f9144(Value(X_57442), Value((X_57442 + 5.0)), free4_57369, N8_57362)) || ({ Value t125005 = get(({ const Value t125003 = self; ({ const Value t125004[] = {Value(X_57442)}; invoke(t125003, NM(91), SITE(85292), t125004, uint32_t(1)); }); }), NM(66), SITE(85293)); !equal(t125005, get(k0_57376, NM(66), SITE(85294))); }))) {
return undefined;
}
double n3_57444 = (less(({ const Value t125006[] = {Value(2.0)}; call(h4_57441, undefined, t125006, uint32_t(1)); }), Value(0.2), 0) ? 2.0 : 1.0); Value new__57445 = ({ const Value t125007[] = {Value(3.0)}; call(h4_57441, undefined, t125007, uint32_t(1)); });
(void)({ Value t125008 = listed({listed({Value((X_57442 + 0.05)), Value((o_57443 - 1.8))}), listed({Value(((X_57442 + (5.0 * n3_57444)) - 0.05)), Value((o_57443 - 1.8))}), listed({Value(((X_57442 + (5.0 * n3_57444)) - 0.05)), Value((o_57443 + 1.8))}), listed({Value((X_57442 + 0.05)), Value((o_57443 + 1.8))})}); Value t125009 = (less(new__57445, Value(0.34), 0) ? listed({Value(0.7), Value(0.72), Value(0.75)}) : Value((less(new__57445, Value(0.7), 0) ? 1.1 : 0.9))); f9132(t125008, t125009, made(SHAPE(1514), {Value((less(new__57445, Value(0.34), 0) ? 0.5 : 0.25))}), out10_57358); });
return undefined;
}
// day_ 47713
Value w9258(const Call& c) { Globals& G = *now_; (void)c;     Value h4_58302 = c[0]; 
return Value(({ Value t126257 = ({ const Value t126255[] = {h4_58302, Value(8.4), Value(12.2)}; call(G.ease_223, undefined, t126255, uint32_t(3)); }); (num(t126257) * (1.0 - num(({ const Value t126256[] = {h4_58302, Value(17.6), Value(20.4)}; call(G.ease_223, undefined, t126256, uint32_t(3)); })))); }));
}
// things 49539
Value w9367(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58855 = c[0]; 
Value out10_58856 = Value(array()); double G16_58857 = 620.0;
if (truthy(get(get(K_58855, NM(120), SITE(87302)), NM(453), SITE(87303)))) {
return out10_58856;
}
for (Walk t128232(get(self, NM(183), SITE(87304))); t128232.next();) { Value e_58858 = t128232.now();
if (less(get(e_58858, NM(108), SITE(87305)), Value(45.0), 3)) {
(void)({ const Value t128233 = out10_58856; ({ const Value t128234[] = {made(SHAPE(360), {get(e_58858, NM(108), SITE(87306)), Value(function(w9368, "draw", 0, {K_58855, e_58858, self}, 2))})}; invoke(t128233, NM(2), SITE(87307), t128234, uint32_t(1)); }); });
}
}
{ double i_58859 = std::floor(((num(get(K_58855, NM(117), SITE(87308))) - 90.0) / G16_58857));
for (; ({ double t128236 = i_58859; (t128236 <= std::ceil((num(add(get(K_58855, NM(118), SITE(87309)), Value(90.0))) / G16_58857))); }); (i_58859 = (i_58859 + 1.0))) {
{
Value y_58860 = ({ const Value t128237 = self; ({ const Value t128238[] = {K_58855, Value(i_58859)}; invoke(t128237, NM(1414), SITE(87310), t128238, uint32_t(2)); }); });
if (!truthy(y_58860)) {
continue;
}
Value x_58861 = ({ const Value t128239 = K_58855; ({ const Value t128240[] = {get(y_58860, NM(83), SITE(87311)), get(y_58860, NM(108), SITE(87312))}; invoke(t128239, NM(296), SITE(87313), t128240, uint32_t(2)); }); }); double m3_58862 = ({ Value t128242 = get(K_58855, NM(181), SITE(87314)); (num(t128242) / num(({ Value t128241 = get(y_58860, NM(108), SITE(87315)); add(t128241, get(K_58855, NM(285), SITE(87316))); }))); });
if ((((less(x_58861, Value((num(get(get(K_58855, NM(82), SITE(87317)), NM(7), SITE(87318))) - (14.0 * m3_58862))), 0) || less(x_58861, add(get(K_58855, NM(300), SITE(87319)), Value((14.0 * m3_58862))), 1)) || less(({ const Value t128243 = get(K_58855, NM(78), SITE(87320)); ({ const Value t128244[] = {get(y_58860, NM(83), SITE(87321)), get(y_58860, NM(108), SITE(87322))}; invoke(t128243, NM(306), SITE(87323), t128244, uint32_t(2)); }); }), Value(1.5), 1)) || (less(get(y_58860, NM(108), SITE(87324)), Value(52.0), 1) && (std::fabs(({ Value t128249 = ({ const Value t128245 = get(K_58855, NM(78), SITE(87325)); ({ const Value t128246[] = {Value((num(get(y_58860, NM(83), SITE(87326))) - 8.0)), get(y_58860, NM(108), SITE(87327))}; invoke(t128245, NM(53), SITE(87328), t128246, uint32_t(2)); }); }); (num(t128249) - num(({ const Value t128247 = get(K_58855, NM(78), SITE(87329)); ({ const Value t128248[] = {add(get(y_58860, NM(83), SITE(87330)), Value(8.0)), get(y_58860, NM(108), SITE(87331))}; invoke(t128247, NM(53), SITE(87332), t128248, uint32_t(2)); }); }))); })) > 3.0)))) {
continue;
}
(void)({ const Value t128250 = out10_58856; ({ const Value t128251[] = {made(SHAPE(360), {get(y_58860, NM(108), SITE(87333)), Value(function(w9369, "draw", 0, {K_58855, y_58860, x_58861, Value(m3_58862), self}, 2))})}; invoke(t128250, NM(2), SITE(87334), t128251, uint32_t(1)); }); });
}
} }
return out10_58856;
}
// function 49682
Value w9380(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const bool west_58876 = truthy(c.fn->held_()[0]); const Value c2_58867 = c.fn->held_()[1]; const double blow3_58878 = num(c.fn->held_()[2]); const Value time_58870 = c.fn->held_()[3]; const Value P14_58872 = c.fn->held_()[4]; const Value here3_58868 = c.fn->held_()[5];   
if (west_58876) {
{
for (Walk t128460(listed({Value(0.0), Value(0.8)})); t128460.next();) { Value X_58908 = t128460.now();
{
(void)({ const Value t128461 = c2_58867; invoke(t128461, NM(31), SITE(87457), nullptr, uint32_t(0)); });
(void)({ const Value t128462 = c2_58867; ({ const Value t128463[] = {X_58908, Value(0.0)}; invoke(t128462, NM(180), SITE(87458), t128463, uint32_t(2)); }); });
(void)({ const Value t128464 = c2_58867; ({ const Value t128465[] = {Value(({ Value t128467 = ({ const Value t128466[] = {Value((blow3_58878 * 0.5)), Value((-0.6)), Value(0.6)}; call(G.clamp4_220, undefined, t128466, uint32_t(3)); }); (num(t128467) * std::fabs(std::sin(num(add(Value((num(time_58870) * 3.0)), X_58908))))); }))}; invoke(t128464, NM(556), SITE(87459), t128465, uint32_t(1)); }); });
(void)({ const Value t128469 = ({ const Value t128468[] = {listed({Value(214.0), Value(118.0), Value(138.0)})}; call(P14_58872, undefined, t128468, uint32_t(1)); }); set(c2_58867, NM(25), t128469, SITE(87460)); t128469; });
(void)({ const Value t128470 = c2_58867; invoke(t128470, NM(159), SITE(87461), nullptr, uint32_t(0)); });
(void)({ const Value t128471 = c2_58867; ({ const Value t128472[] = {Value(0.02), Value(0.0)}; invoke(t128471, NM(166), SITE(87462), t128472, uint32_t(2)); }); });
(void)({ const Value t128473 = c2_58867; ({ const Value t128474[] = {Value(0.0), Value(0.5)}; invoke(t128473, NM(165), SITE(87463), t128474, uint32_t(2)); }); });
(void)({ const Value t128475 = c2_58867; invoke(t128475, NM(163), SITE(87464), nullptr, uint32_t(0)); });
(void)({ const Value t128476 = c2_58867; invoke(t128476, NM(159), SITE(87465), nullptr, uint32_t(0)); });
(void)({ const Value t128477 = c2_58867; ({ const Value t128478[] = {Value(0.0), Value(0.66), Value(0.26), Value(0.15), Value(0.15), Value(0.0), Value(G.TAU26_1468)}; invoke(t128477, NM(160), SITE(87466), t128478, uint32_t(7)); }); });
(void)({ const Value t128479 = c2_58867; invoke(t128479, NM(161), SITE(87467), nullptr, uint32_t(0)); });
(void)({ const Value t128480 = c2_58867; invoke(t128480, NM(163), SITE(87468), nullptr, uint32_t(0)); });
(void)({ const Value t128481 = c2_58867; invoke(t128481, NM(159), SITE(87469), nullptr, uint32_t(0)); });
(void)({ const Value t128482 = c2_58867; ({ const Value t128483[] = {Value(0.18), Value(0.7)}; invoke(t128482, NM(166), SITE(87470), t128483, uint32_t(2)); }); });
(void)({ const Value t128484 = c2_58867; ({ const Value t128485[] = {Value(0.42), Value(0.8), Value(0.28), Value(1.02)}; invoke(t128484, NM(212), SITE(87471), t128485, uint32_t(4)); }); });
(void)({ const Value t128486 = c2_58867; ({ const Value t128487[] = {Value(0.2), Value(1.12), Value(0.34), Value(1.08)}; invoke(t128486, NM(212), SITE(87472), t128487, uint32_t(4)); }); });
(void)({ const Value t128488 = c2_58867; invoke(t128488, NM(163), SITE(87473), nullptr, uint32_t(0)); });
(void)({ const Value t128489 = c2_58867; invoke(t128489, NM(38), SITE(87474), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t128490 = self; ({ const Value t128491[] = {c2_58867, P14_58872, Value(0.0), Value(0.9)}; invoke(t128490, NM(2924), SITE(87475), t128491, uint32_t(4)); }); });
if (less(get(here3_58868, NM(2895), SITE(87476)), Value(1.0), 1)) {
{
(void)({ const Value t128494 = ({ const Value t128492[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), ({ const Value t128493[] = {get(here3_58868, NM(2895), SITE(87477)), Value(1.0), Value(2.2)}; call(G.ease_223, undefined, t128493, uint32_t(3)); })}; call(P14_58872, undefined, t128492, uint32_t(2)); }); set(c2_58867, NM(25), t128494, SITE(87478)); t128494; });
(void)({ const Value t128495 = c2_58867; invoke(t128495, NM(159), SITE(87479), nullptr, uint32_t(0)); });
(void)({ const Value t128496 = c2_58867; ({ const Value t128497[] = {Value((-0.05)), Value(0.55), Value(0.13), Value(0.0), Value(M_PI)}; invoke(t128496, NM(175), SITE(87480), t128497, uint32_t(5)); }); });
(void)({ const Value t128498 = c2_58867; invoke(t128498, NM(161), SITE(87481), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 49722
Value w9382(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_58867 = c.fn->held_()[0]; const double side7_58885 = num(c.fn->held_()[1]); const Value st4_58875 = c.fn->held_()[2]; const Value time_58870 = c.fn->held_()[3]; const Value P14_58872 = c.fn->held_()[4]; const Value snow2_58883 = c.fn->held_()[5];   
(void)({ const Value t128508 = c2_58867; ({ const Value t128509[] = {Value(({ double t128511 = ((side7_58885 * 0.35) * num(({ const Value t128510[] = {st4_58875, Value(0.42), Value(0.55)}; call(G.ease_223, undefined, t128510, uint32_t(3)); }))); (t128511 * std::fabs(std::sin((num(time_58870) * 2.2)))); }))}; invoke(t128508, NM(556), SITE(87486), t128509, uint32_t(1)); }); });
(void)({ const Value t128512 = c2_58867; invoke(t128512, NM(159), SITE(87487), nullptr, uint32_t(0)); });
for (Walk t128513(listed({Value((-1.6)), Value((-0.6)), Value(0.6), Value(1.6)})); t128513.next();) { Value X_58909 = t128513.now();
{
(void)({ const Value t128514 = c2_58867; ({ const Value t128515[] = {X_58909, Value(0.0)}; invoke(t128514, NM(166), SITE(87488), t128515, uint32_t(2)); }); });
(void)({ const Value t128516 = c2_58867; ({ const Value t128517[] = {Value((num(X_58909) * 0.95)), Value(0.82)}; invoke(t128516, NM(165), SITE(87489), t128517, uint32_t(2)); }); });
}
}
(void)({ const Value t128518 = c2_58867; invoke(t128518, NM(163), SITE(87490), nullptr, uint32_t(0)); });
(void)({ const Value t128520 = ({ const Value t128519[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P14_58872, undefined, t128519, uint32_t(1)); }); set(c2_58867, NM(25), t128520, SITE(87491)); t128520; });
(void)({ const Value t128521 = c2_58867; invoke(t128521, NM(159), SITE(87492), nullptr, uint32_t(0)); });
(void)({ const Value t128522 = c2_58867; ({ const Value t128523[] = {Value(0.0), Value(0.86), Value(1.8), Value(0.12), Value(0.0), Value(0.0), Value(G.TAU26_1468)}; invoke(t128522, NM(160), SITE(87493), t128523, uint32_t(7)); }); });
(void)({ const Value t128524 = c2_58867; invoke(t128524, NM(161), SITE(87494), nullptr, uint32_t(0)); });
(void)({ const Value t128525 = snow2_58883; set(c2_58867, NM(25), t128525, SITE(87495)); t128525; });
(void)({ const Value t128526 = c2_58867; invoke(t128526, NM(161), SITE(87496), nullptr, uint32_t(0)); });
(void)({ const Value t128527 = c2_58867; invoke(t128527, NM(163), SITE(87497), nullptr, uint32_t(0)); });
return undefined;
}
// ducks 49989
Value w9404(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59033 = c[0]; Value q2_59034 = c[1]; 
if (less(({ const Value t128913[] = {get(get(self, NM(4), SITE(87858)), NM(106), SITE(87859)), Value(1350.0), Value(Jround(num(get(q2_59034, NM(77), SITE(87860)))))}; call(G.hash_224, undefined, t128913, uint32_t(3)); }), Value(0.4), 1)) {
return undefined;
}
const Value t128914 = K_59033; needObject(t128914); Value c2_59035 = get(t128914, NM(128), SITE(87861)); Value time_59036 = get(t128914, NM(123), SITE(87862)); double z_59037 = 33.4; double m3_59038 = ({ Value t128915 = get(K_59033, NM(181), SITE(87863)); (num(t128915) / num(add(Value(z_59037), get(K_59033, NM(285), SITE(87864))))); }); double W8_59039 = ({ Value t128916 = get(q2_59034, NM(504), SITE(87865)); (num(t128916) - num(get(q2_59034, NM(100), SITE(87866)))); }); double A3_59040 = ({ Value t128919 = ({ const Value t128917[] = {Value(W8_59039), Value(14.0), Value(24.0)}; call(G.ease_223, undefined, t128917, uint32_t(3)); }); (num(t128919) * num(({ const Value t128918[] = {get(get(get(get(self, NM(4), SITE(87867)), NM(410), SITE(87868)), NM(364), SITE(87869)), NM(252), SITE(87870)), Value(3.0), Value(8.0)}; call(G.ease_223, undefined, t128918, uint32_t(3)); }))); });
if ((A3_59040 < 0.02)) {
return undefined;
}
Value was_59041 = get(c2_59035, NM(45), SITE(87871));
(void)({ const double t128920 = (num(was_59041) * A3_59040); set(c2_59035, NM(45), Value(t128920), SITE(87872)); t128920; });
double T4_59042 = (W8_59039 / 0.55); double u_59043 = Jmod(num(({ double t128922 = (num(time_59036) / T4_59042); add(Value(t128922), ({ const Value t128921[] = {Value(double(i32(num(get(q2_59034, NM(77), SITE(87873)))) | i32(0.0))), Value(5.0)}; call(G.hash_224, undefined, t128921, uint32_t(2)); })); })), 2.0); double dir_59044 = ((u_59043 < 1.0) ? 1.0 : (-1.0)); Value X_59045 = add(add(get(q2_59034, NM(100), SITE(87874)), Value(5.0)), Value(((W8_59039 - 10.0) * ((u_59043 < 1.0) ? u_59043 : (2.0 - u_59043)))));
(void)({ const Value t128923 = get(K_59033, NM(239), SITE(87875)); set(c2_59035, NM(158), t128923, SITE(87876)); t128923; });
(void)({ const Value t128925 = ({ const Value t128924 = TX(82); set(c2_59035, NM(157), t128924, SITE(87877)); t128924; }); set(c2_59035, NM(156), t128925, SITE(87878)); t128925; });
{ double i_59046 = 0.0;
for (; (i_59046 < 6.0); (i_59046 = (i_59046 + 1.0))) {
{
double k_59047 = (truthy(i_59046) ? 0.5 : 1.0); Value x_59048 = ({ const Value t128927 = K_59033; ({ const Value t128928[] = {Value((num(X_59045) - (dir_59044 * (truthy(i_59046) ? (0.7 + (i_59046 * 0.62)) : 0.0)))), Value(z_59037)}; invoke(t128927, NM(296), SITE(87879), t128928, uint32_t(2)); }); }); Value y_59049 = ({ Value t128932 = ({ const Value t128929 = K_59033; ({ const Value t128930[] = {get(q2_59034, NM(13), SITE(87880)), Value(z_59037)}; invoke(t128929, NM(297), SITE(87881), t128930, uint32_t(2)); }); }); add(t128932, Value((0.5 * std::sin(({ double t128931 = (num(time_59036) * 2.4); (t128931 + i_59046); }))))); });
if ((less(x_59048, Value((num(get(get(K_59033, NM(82), SITE(87882)), NM(7), SITE(87883))) - 10.0)), 0) || less(x_59048, add(get(K_59033, NM(300), SITE(87884)), Value(10.0)), 1))) {
continue;
}
(void)({ const Value t128933 = c2_59035; invoke(t128933, NM(31), SITE(87885), nullptr, uint32_t(0)); });
(void)({ const Value t128934 = c2_59035; ({ const Value t128935[] = {x_59048, y_59049}; invoke(t128934, NM(180), SITE(87886), t128935, uint32_t(2)); }); });
(void)({ const Value t128936 = c2_59035; ({ const Value t128937[] = {Value((((dir_59044 * m3_59038) * k_59047) * 1.35)), Value((((-m3_59038) * k_59047) * 1.35))}; invoke(t128936, NM(155), SITE(87887), t128937, uint32_t(2)); }); });
(void)({ const double t128938 = ((0.7 / m3_59038) / k_59047); set(c2_59035, NM(162), Value(t128938), SITE(87888)); t128938; });
(void)({ const Value t128941 = ({ const Value t128939 = self; ({ const Value t128940[] = {K_59033, Value(z_59037), (truthy(i_59046) ? listed({Value(206.0), Value(178.0), Value(84.0)}) : listed({Value(122.0), Value(92.0), Value(62.0)}))}; invoke(t128939, NM(267), SITE(87889), t128940, uint32_t(3)); }); }); set(c2_59035, NM(25), t128941, SITE(87890)); t128941; });
(void)({ const Value t128942 = c2_59035; invoke(t128942, NM(159), SITE(87891), nullptr, uint32_t(0)); });
(void)({ const Value t128943 = c2_59035; ({ const Value t128944[] = {Value((-0.32)), Value(0.16)}; invoke(t128943, NM(166), SITE(87892), t128944, uint32_t(2)); }); });
(void)({ const Value t128945 = c2_59035; ({ const Value t128946[] = {Value((-0.2)), Value((-0.02)), Value(0.06), Value(0.0)}; invoke(t128945, NM(212), SITE(87893), t128946, uint32_t(4)); }); });
(void)({ const Value t128947 = c2_59035; ({ const Value t128948[] = {Value(0.24), Value(0.02), Value(0.22), Value(0.16)}; invoke(t128947, NM(212), SITE(87894), t128948, uint32_t(4)); }); });
(void)({ const Value t128949 = c2_59035; ({ const Value t128950[] = {Value(0.2), Value(0.3)}; invoke(t128949, NM(165), SITE(87895), t128950, uint32_t(2)); }); });
(void)({ const Value t128951 = c2_59035; ({ const Value t128952[] = {Value(0.3), Value(0.42), Value(0.18), Value(0.46)}; invoke(t128951, NM(212), SITE(87896), t128952, uint32_t(4)); }); });
(void)({ const Value t128953 = c2_59035; ({ const Value t128954[] = {Value(0.06), Value(0.46), Value(0.08), Value(0.32)}; invoke(t128953, NM(212), SITE(87897), t128954, uint32_t(4)); }); });
(void)({ const Value t128955 = c2_59035; ({ const Value t128956[] = {Value(0.06), Value(0.2)}; invoke(t128955, NM(165), SITE(87898), t128956, uint32_t(2)); }); });
(void)({ const Value t128957 = c2_59035; ({ const Value t128958[] = {Value((-0.1)), Value(0.22), Value((-0.32)), Value(0.16)}; invoke(t128957, NM(212), SITE(87899), t128958, uint32_t(4)); }); });
(void)({ const Value t128959 = c2_59035; invoke(t128959, NM(164), SITE(87900), nullptr, uint32_t(0)); });
(void)({ const Value t128960 = c2_59035; invoke(t128960, NM(161), SITE(87901), nullptr, uint32_t(0)); });
(void)({ const Value t128961 = c2_59035; invoke(t128961, NM(163), SITE(87902), nullptr, uint32_t(0)); });
(void)({ const Value t128964 = ({ const Value t128962 = self; ({ const Value t128963[] = {K_59033, Value(z_59037), listed({Value(214.0), Value(150.0), Value(50.0)})}; invoke(t128962, NM(267), SITE(87903), t128963, uint32_t(3)); }); }); set(c2_59035, NM(25), t128964, SITE(87904)); t128964; });
(void)({ const Value t128965 = c2_59035; invoke(t128965, NM(159), SITE(87905), nullptr, uint32_t(0)); });
(void)({ const Value t128966 = c2_59035; ({ const Value t128967[] = {Value(0.23), Value(0.42)}; invoke(t128966, NM(166), SITE(87906), t128967, uint32_t(2)); }); });
(void)({ const Value t128968 = c2_59035; ({ const Value t128969[] = {Value(0.37), Value(0.38)}; invoke(t128968, NM(165), SITE(87907), t128969, uint32_t(2)); }); });
(void)({ const Value t128970 = c2_59035; ({ const Value t128971[] = {Value(0.23), Value(0.36)}; invoke(t128970, NM(165), SITE(87908), t128971, uint32_t(2)); }); });
(void)({ const Value t128972 = c2_59035; invoke(t128972, NM(161), SITE(87909), nullptr, uint32_t(0)); });
(void)({ const Value t128973 = c2_59035; invoke(t128973, NM(38), SITE(87910), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t128974 = was_59041; set(c2_59035, NM(45), t128974, SITE(87911)); t128974; });
return undefined;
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
// function 51852
Value w9582(const Call& c) { (void)c;   const Value p_60367 = c.fn->held_()[0];  const Value t131647 = listOf(c[0]); Value a2_60368 = element(t131647, 0.0); Value r_60369 = element(t131647, 1.0); 
(void)({ const Value t131648 = p_60367; ({ const Value t131649[] = {a2_60368, Value((-num(r_60369))), Value(0.028), Value((num(r_60369) * 2.0)), TX(4044)}; invoke(t131648, NM(126), SITE(89883), t131649, uint32_t(5)); }); });
(void)({ const Value t131650 = p_60367; ({ const Value t131651[] = {listed({listed({add(a2_60368, Value(0.009)), Value((-num(r_60369)))}), listed({add(a2_60368, Value(0.009)), r_60369})}), TX(1636), Value(0.004)}; invoke(t131650, NM(183), SITE(89884), t131651, uint32_t(3)); }); });
(void)({ const Value t131652 = p_60367; ({ const Value t131653[] = {listed({listed({add(a2_60368, Value(0.019)), Value((-num(r_60369)))}), listed({add(a2_60368, Value(0.019)), r_60369})}), TX(1636), Value(0.004)}; invoke(t131652, NM(183), SITE(89885), t131653, uint32_t(3)); }); });
return undefined;
}
// stubs 52278
Value w9645(const Call& c) { Globals& G = *now_; (void)c;     Value place9_60541 = c[0]; 
return Value(!!truthy(({ const Value t132014 = element(G.OUT2_1580, place9_60541); !truthy(t132014) ? t132014 : ({ Value t132013 = G.STUBS_1585; element(t132013, element(element(G.OUT2_1580, place9_60541), 0.0)); }); })));
}
// function 52849
Value w9664(const Call& c) { (void)c;     Value v_60658 = c[0]; 
return Value((num(v_60658) * 0.95));
}
// valley 54450
Value w9737(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_60984 = c[0]; Value z_60985 = c[1]; Value t132868 = c[2]; if (t132868.undef()) t132868 = Value(0.0); Value side7_60986 = t132868; 
Value d_60987 = (truthy(get(get(get(self, NM(4), SITE(90672)), NM(78), SITE(90673)), NM(127), SITE(90674))) ? ({ const Value t132869 = self; ({ const Value t132870[] = {X_60984, z_60985}; invoke(t132869, NM(2961), SITE(90671), t132870, uint32_t(2)); }); }) : Value(0.0));
Value w_60988 = get(self, NM(4), SITE(90675));
if ((({ Value t132871 = get(self, NM(2648), SITE(90676)); equal(t132871, ({ 0.0; undefined; })); }) || (std::fabs((num(X_60984) - num(get(self, NM(2648), SITE(90677))))) > 2000.0))) {
{
(void)({ const Value t132872 = X_60984; set(self, NM(2648), t132872, SITE(90678)); t132872; });
(void)({ const Value t132875 = ({ const Value t132873 = w_60988; ({ const Value t132874[] = {Value((num(X_60984) - 5200.0)), add(X_60984, Value(5200.0)), TX(56)}; invoke(t132873, NM(74), SITE(90679), t132874, uint32_t(3)); }); }); set(self, NM(1411), t132875, SITE(90680)); t132875; });
}
}
for (Walk t132876(get(self, NM(1411), SITE(90681))); t132876.next();) { Value b_60989 = t132876.now();
{
if (truthy(get(b_60989, NM(371), SITE(90682)))) {
{
if (less(z_60985, Value(2600.0), 1)) {
continue;
}
double e_60993 = ({ double t132877 = (num(X_60984) - num(get(b_60989, NM(77), SITE(90683)))); Jmin(t132877, (num(get(b_60989, NM(75), SITE(90684))) - num(X_60984))); });
if ((e_60993 > 0.0)) {
(void)(d_60987 = Value(({ Value t132883 = d_60987; Jmax(num(t132883), ({ double t132882 = ({ Value t132880 = get(b_60989, NM(451), SITE(90685)); Jmax(num(t132880), num(add(({ const Value t132878 = w_60988; ({ const Value t132879[] = {X_60984}; invoke(t132878, NM(40), SITE(90686), t132879, uint32_t(1)); }); }), Value(2.5)))); }); (t132882 * num(({ const Value t132881[] = {Value(e_60993), Value(0.0), Value(34.0)}; call(G.ease_223, undefined, t132881, uint32_t(3)); }))); })); })));
}
continue;
}
}
Value c2_60990 = ({ double t132887 = (num(({ Value t132884 = get(b_60989, NM(77), SITE(90687)); add(t132884, get(b_60989, NM(75), SITE(90688))); })) / 2.0); add(Value(t132887), ({ const Value t132885 = self; ({ const Value t132886[] = {b_60989, z_60985, side7_60986}; invoke(t132885, NM(639), SITE(90689), t132886, uint32_t(3)); }); })); }); double half5_60991 = ({ double t132888 = (num(get(b_60989, NM(58), SITE(90690))) / 2.0); (t132888 + ((num(z_60985) - 60.0) * 0.06)); }); double u_60992 = (std::fabs((num(X_60984) - num(c2_60990))) / half5_60991);
if (((u_60992 < 1.0) && less(z_60985, Value(2600.0), 0))) {
(void)(d_60987 = Value(({ Value t132893 = d_60987; Jmax(num(t132893), ({ double t132892 = ({ Value t132890 = get(b_60989, NM(451), SITE(90691)); (num(t132890) * (1.0 - num(({ const Value t132889[] = {Value(u_60992), Value(0.35), Value(1.0)}; call(G.ease_223, undefined, t132889, uint32_t(3)); })))); }); (t132892 * (1.0 - num(({ const Value t132891[] = {z_60985, Value(500.0), Value(2600.0)}; call(G.ease_223, undefined, t132891, uint32_t(3)); })))); })); })));
}
}
}
return d_60987;
}
// solid 54470
Value w9738(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_60994 = c[0]; 
Value w_60995 = get(self, NM(4), SITE(90692)); Value c2_60996 = ({ const Value t132894 = w_60995; ({ const Value t132895[] = {X_60994}; invoke(t132894, NM(87), SITE(90693), t132895, uint32_t(1)); }); }); double mid5_60997 = (num(({ Value t132896 = get(c2_60996, NM(98), SITE(90694)); add(t132896, get(c2_60996, NM(75), SITE(90695))); })) / 2.0); Value a2_60998 = get(({ const Value t132897 = w_60995; ({ const Value t132898[] = {Value((num(get(c2_60996, NM(98), SITE(90696))) - 1.0))}; invoke(t132897, NM(87), SITE(90697), t132898, uint32_t(1)); }); }), NM(89), SITE(90698)); Value b_60999 = get(({ const Value t132899 = w_60995; ({ const Value t132900[] = {add(get(c2_60996, NM(75), SITE(90699)), Value(1.0))}; invoke(t132899, NM(87), SITE(90700), t132900, uint32_t(1)); }); }), NM(89), SITE(90701));
return listed({a2_60998, b_60999, ({ const Value t132901[] = {X_60994, Value((mid5_60997 - 3000.0)), Value((mid5_60997 + 3000.0))}; call(G.ease_223, undefined, t132901, uint32_t(3)); })});
}
// function 59877
Value w9849(const Call& c) { (void)c;     Value __61801 = c[0]; Value e_61802 = c[1]; 
return listed({Value(((-134.0) + (num(e_61802) * 1.55))), Value((61.0 + double(i32(double(i32(num(e_61802)) >> (u32(1.0) & 31))) & i32(1.0))))});
}
// function 60178
Value w9888(const Call& c) { (void)c;     Value a2_62023 = c[0]; Value b_62024 = c[1]; 
return Value(({ Value t135391 = element(b_62024, 0.0); (num(t135391) - num(element(a2_62023, 0.0))); }));
}
// strip 60560
Value w9937(const Call& c) { (void)c;     Value K_62243 = c[0]; Value l_62244 = c[1]; Value T4_62245 = c[2]; 
const Value t135891 = K_62243; needObject(t135891); Value c2_62246 = get(t135891, NM(128), SITE(92514)); double h4_62247 = (1.9 * num(get(T4_62245, NM(235), SITE(92515)))); double full_62248 = (1.0 - (0.8 * num(get(K_62243, NM(276), SITE(92516)))));
(void)({ const Value t135892 = c2_62246; invoke(t135892, NM(159), SITE(92517), nullptr, uint32_t(0)); });
(void)({ const Value t135893 = l_62244; ({ const Value t135894[] = {Value(function(w9938, "", 2, {c2_62246, Value(h4_62247), Value(full_62248)}, 2))}; invoke(t135893, NM(21), SITE(92518), t135894, uint32_t(1)); }); });
for (Walk t135895(({ const Value t135897 = ({ const Value t135896 = l_62244; invoke(t135896, NM(211), SITE(92519), nullptr, uint32_t(0)); }); invoke(t135897, NM(201), SITE(92520), nullptr, uint32_t(0)); })); t135895.next();) { Value p_62251 = t135895.now();
(void)({ const Value t135898 = c2_62246; ({ const Value t135899[] = {get(p_62251, NM(7), SITE(92521)), Value((num(get(p_62251, NM(8), SITE(92522))) - (0.25 * h4_62247)))}; invoke(t135898, NM(165), SITE(92523), t135899, uint32_t(2)); }); });
}
(void)({ const Value t135900 = c2_62246; invoke(t135900, NM(164), SITE(92524), nullptr, uint32_t(0)); });
(void)({ const Value t135913 = ({ const Value t135901 = K_62243; ({ const Value t135902[] = {({ const Value t135903 = K_62243; ({ const Value t135904[] = {get(T4_62245, NM(108), SITE(92525)), ({ const Value t135905 = K_62243; ({ const Value t135906[] = {({ const Value t135907 = get(K_62243, NM(171), SITE(92526)); ({ const Value t135908[] = {({ const Value t135909 = K_62243; ({ const Value t135910[] = {({ Value t135912 = listed({listed({Value(119.0), Value(141.0), Value(84.0)}), listed({Value(125.0), Value(145.0), Value(89.0)}), listed({Value(110.0), Value(131.0), Value(78.0)})}); element(t135912, ({ double t135911 = Jmod(num(get(T4_62245, NM(236), SITE(92527))), 3.0); (t135911 + ((Jmod(num(get(T4_62245, NM(236), SITE(92528))), 3.0) < 0.0) ? 3.0 : 0.0)); })); }), listed({Value(186.0), Value(146.0), Value(60.0)}), get(K_62243, NM(280), SITE(92529))}; invoke(t135909, NM(234), SITE(92530), t135910, uint32_t(3)); }); })}; invoke(t135907, NM(267), SITE(92531), t135908, uint32_t(1)); }); }), Value(0.5)}; invoke(t135905, NM(281), SITE(92532), t135906, uint32_t(2)); }); })}; invoke(t135903, NM(284), SITE(92533), t135904, uint32_t(2)); }); }), Value((0.3 + (0.7 * full_62248)))}; invoke(t135901, NM(233), SITE(92534), t135902, uint32_t(2)); }); }); set(c2_62246, NM(25), t135913, SITE(92535)); t135913; });
(void)({ const Value t135914 = c2_62246; invoke(t135914, NM(161), SITE(92536), nullptr, uint32_t(0)); });
(void)({ const Value t135915 = c2_62246; invoke(t135915, NM(159), SITE(92537), nullptr, uint32_t(0)); });
for (Walk t135916(l_62244); t135916.next();) { Value p_62252 = t135916.now();
{
(void)({ const Value t135917 = c2_62246; ({ const Value t135918[] = {get(p_62252, NM(7), SITE(92538)), get(p_62252, NM(8), SITE(92539))}; invoke(t135917, NM(166), SITE(92540), t135918, uint32_t(2)); }); });
(void)({ const Value t135919 = c2_62246; ({ const Value t135920[] = {get(p_62252, NM(7), SITE(92541)), Value((num(get(p_62252, NM(8), SITE(92542))) - h4_62247))}; invoke(t135919, NM(165), SITE(92543), t135920, uint32_t(2)); }); });
}
}
(void)({ const Value t135923 = ({ const Value t135921 = T4_62245; ({ const Value t135922[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t135921, NM(161), SITE(92544), t135922, uint32_t(1)); }); }); set(c2_62246, NM(158), t135923, SITE(92545)); t135923; });
(void)({ const double t135924 = 0.7; set(c2_62246, NM(162), Value(t135924), SITE(92546)); t135924; });
(void)({ const Value t135925 = c2_62246; invoke(t135925, NM(163), SITE(92547), nullptr, uint32_t(0)); });
return undefined;
}
// function 60851
Value w9968(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_62392 = c.fn->held_()[0];  Value K_62393 = c[0]; Value i_62394 = c[1]; Value T4_62395 = c[2]; 
if (!truthy(({ const Value t136201[] = {K_62393, i_62394}; call(G.wet3_1833, undefined, t136201, uint32_t(2)); }))) {
return ({ const Value t136202[] = {K_62393, i_62394, T4_62395}; call(f3_62392, undefined, t136202, uint32_t(3)); });
}
Value z_62396 = add(({ const Value t136203[] = {get(K_62393, NM(119), SITE(92713)), get(i_62394, NM(77), SITE(92714))}; call(G.far2_475, undefined, t136203, uint32_t(2)); }), Value(24.0));
if (less(z_62396, Value(200.0), 0)) {
return undefined;
}
double m3_62397 = ({ Value t136204 = get(K_62393, NM(181), SITE(92715)); (num(t136204) / num(add(z_62396, get(K_62393, NM(285), SITE(92716))))); });
(void)({ const Value t136205[] = {K_62393, ({ Obj* t136206 = object(2); copyInto(t136206, i_62394); t136206->put(NM(108), z_62396); Value{t136206}; }), ({ Obj* t136207 = object(5); copyInto(t136207, T4_62395); t136207->put(NM(83), ({ const Value t136208 = K_62393; ({ const Value t136209[] = {get(i_62394, NM(77), SITE(92717)), z_62396}; invoke(t136208, NM(296), SITE(92718), t136209, uint32_t(2)); }); })); t136207->put(NM(8), add(({ const Value t136210 = K_62393; ({ const Value t136211[] = {({ const Value t136212 = get(K_62393, NM(78), SITE(92719)); ({ const Value t136213[] = {get(i_62394, NM(77), SITE(92720)), z_62396}; invoke(t136212, NM(53), SITE(92721), t136213, uint32_t(2)); }); }), z_62396}; invoke(t136210, NM(297), SITE(92722), t136211, uint32_t(2)); }); }), Value(1.0))); t136207->put(NM(235), Value(m3_62397)); t136207->put(NM(240), ({ const Value t136214[] = {K_62393, z_62396}; call(G.near23_1820, undefined, t136214, uint32_t(2)); })); Value{t136207}; })}; call(f3_62392, undefined, t136205, uint32_t(3)); });
return undefined;
}
// out4 61133
Value w9998(const Call& c) { (void)c;     Value K_62446 = c[0]; 
return Value((less(get(get(K_62446, NM(171), SITE(92777)), NM(352), SITE(92778)), Value((-4.0)), 1) && less(get(get(K_62446, NM(120), SITE(92779)), NM(103), SITE(92780)), Value(0.3), 0)));
}
// roped 61443
Value w10034(const Call& c) { Globals& G = *now_; (void)c;     Value K_62638 = c[0]; Value q2_62639 = c[1]; Value T4_62640 = c[2]; 
if (!truthy(({ const Value t136663[] = {K_62638}; call(G.out4_1853, undefined, t136663, uint32_t(1)); }))) {
return undefined;
}
Value g_62641 = ({ const Value t136664[] = {K_62638, Value(60.0), Value(0.8), Value((num(({ const Value t136665 = T4_62640; ({ const Value t136666[] = {Value(1.0)}; invoke(t136665, NM(126), SITE(93009), t136666, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t136664, uint32_t(4)); }); Value P14_62642 = f126(K_62638, T4_62640, undefined); Value l_62643 = Value(array());
{ double e_62645 = 0.0;
for (; (e_62645 < 5.0); (e_62645 = (e_62645 + 1.0))) {
{
double X_62646 = ({ Value t136670 = ({ Value t136668 = get(q2_62639, NM(77), SITE(93010)); add(t136668, get(g_62641, NM(7), SITE(93011))); }); (num(t136670) - (({ Value t136669 = get(g_62641, NM(114), SITE(93012)); (num(t136669) * e_62645); }) * 2.6)); }); const Value t136673 = listOf(({ const Value t136671 = T4_62640; ({ const Value t136672[] = {Value(X_62646)}; invoke(t136671, NM(53), SITE(93013), t136672, uint32_t(1)); }); })); Value x_62647 = element(t136673, 0.0); Value y_62648 = element(t136673, 1.0);
(void)({ const Value t136674 = K_62638; ({ const Value t136675[] = {Value(X_62646), get(q2_62639, NM(108), SITE(93014)), ({ Obj* t136676 = object(6); copyInto(t136676, ({ const Value t136677 = K_62638; ({ const Value t136678[] = {({ Value t136679 = get(q2_62639, NM(110), SITE(93015)); add(t136679, Value(e_62645)); })}; invoke(t136677, NM(353), SITE(93016), t136678, uint32_t(1)); }); })); t136676->put(NM(111), Value(({ double t136680 = (num(get(g_62641, NM(80), SITE(93017))) * 4.4); (t136680 + e_62645); }))); t136676->put(NM(114), get(g_62641, NM(114), SITE(93018))); t136676->put(NM(57), TX(72)); t136676->put(NM(143), Value(1.0)); t136676->put(NM(144), ({ Value t136681 = listed({TX(7380), TX(7381), TX(7382)}); element(t136681, Jmod(e_62645, 3.0)); })); Value{t136676}; })}; invoke(t136674, NM(125), SITE(93019), t136675, uint32_t(3)); }); });
(void)({ const Value t136682 = l_62643; ({ const Value t136683[] = {listed({x_62647, Value((num(y_62648) - (0.95 * num(get(T4_62640, NM(235), SITE(93020))))))})}; invoke(t136682, NM(2), SITE(93021), t136683, uint32_t(1)); }); });
}
} }
const Value t136684 = K_62638; needObject(t136684); Value c2_62644 = get(t136684, NM(128), SITE(93022));
(void)({ const Value t136685 = c2_62644; invoke(t136685, NM(159), SITE(93023), nullptr, uint32_t(0)); });
(void)({ const Value t136686 = l_62643; ({ const Value t136687[] = {Value(function(w10035, "", 2, {l_62643, c2_62644, T4_62640}, 2))}; invoke(t136686, NM(21), SITE(93024), t136687, uint32_t(1)); }); });
(void)({ const Value t136690 = ({ const Value t136688 = T4_62640; ({ const Value t136689[] = {listed({Value(214.0), Value(100.0), Value(60.0)})}; invoke(t136688, NM(161), SITE(93025), t136689, uint32_t(1)); }); }); set(c2_62644, NM(158), t136690, SITE(93026)); t136690; });
(void)({ const double t136691 = 1.0; set(c2_62644, NM(162), Value(t136691), SITE(93027)); t136691; });
(void)({ const Value t136692 = c2_62644; invoke(t136692, NM(163), SITE(93028), nullptr, uint32_t(0)); });
(void)({ P14_62642; undefined; });
return undefined;
}
// snowy4 61616
Value w10055(const Call& c) { Globals& G = *now_; (void)c;     Value e_62745 = c[0]; 
return ({ const Value t136920 = ({ const Value t136918[] = {e_62745}; call(G.cold_1865, undefined, t136918, uint32_t(1)); }); !truthy(t136920) ? t136920 : ({ const Value t136919[] = {e_62745}; call(G.day3_1866, undefined, t136919, uint32_t(1)); }); });
}
// ghosttown 62771
Value w10145(const Call& c) { Globals& G = *now_; (void)c;     Value K_63114 = c[0]; Value i_63115 = c[1]; Value T4_63116 = c[2]; 
const Value t137702 = T4_63116; needObject(t137702); Value r_63117 = get(t137702, NM(126), SITE(93593)); double n3_63118 = (6.0 + double(i32((num(({ const Value t137703[] = {Value(1.0)}; call(r_63117, undefined, t137703, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value hole5_63120 = ({ const Value t137704 = T4_63116; ({ const Value t137705[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t137704, NM(240), SITE(93594), t137705, uint32_t(1)); }); }); Value P14_63121 = ({ const Value t137706[] = {K_63114, get(T4_63116, NM(83), SITE(93595)), add(get(T4_63116, NM(8), SITE(93596)), Value(1.0)), get(T4_63116, NM(235), SITE(93597)), get(T4_63116, NM(48), SITE(93598))}; call(G.pen4_1889, undefined, t137706, uint32_t(5)); });
(void)({ const double t137707 = 0.9; set(get(K_63114, NM(128), SITE(93599)), NM(162), Value(t137707), SITE(93600)); t137707; });
double a2_63122 = ((-n3_63118) * 5.6);
{ double j_63124 = 0.0;
for (; (j_63124 < n3_63118); (j_63124 = (j_63124 + 1.0))) {
{
double w_63125 = (6.0 + (4.0 * num(({ const Value t137709[] = {Value((10.0 + j_63124))}; call(r_63117, undefined, t137709, uint32_t(1)); })))); double h4_63126 = (3.0 + (1.6 * num(({ const Value t137710[] = {Value((20.0 + j_63124))}; call(r_63117, undefined, t137710, uint32_t(1)); })))); double lean5_63127 = ((num(({ const Value t137711[] = {Value((30.0 + j_63124))}; call(r_63117, undefined, t137711, uint32_t(1)); })) - 0.5) * 0.9); Value kind3_63128 = ({ const Value t137712[] = {Value((40.0 + j_63124))}; call(r_63117, undefined, t137712, uint32_t(1)); }); Value f3_63129 = f10146(({ const Value t137713[] = {Value((50.0 + j_63124))}; call(r_63117, undefined, t137713, uint32_t(1)); }), T4_63116);
if ((j_63124 == double(i32(n3_63118) >> (u32(1.0) & 31)))) {
{
(void)({ const Value t137714 = P14_63121; ({ const Value t137715[] = {Value(a2_63122), Value(0.0), Value(7.0), Value(4.0), f3_63129}; invoke(t137714, NM(82), SITE(93601), t137715, uint32_t(5)); }); });
(void)({ const Value t137716 = P14_63121; ({ const Value t137717[] = {listed({listed({Value((a2_63122 - 0.4)), Value(3.9)}), listed({Value((a2_63122 + 3.5)), Value(7.4)}), listed({Value((a2_63122 + 7.4)), Value(3.9)})}), f3_63129}; invoke(t137716, NM(245), SITE(93602), t137717, uint32_t(2)); }); });
(void)({ const Value t137718 = P14_63121; ({ const Value t137719[] = {Value((a2_63122 + 2.4)), Value(5.6), Value(2.2), Value(4.0), f3_63129}; invoke(t137718, NM(82), SITE(93603), t137719, uint32_t(5)); }); });
(void)({ const Value t137720 = P14_63121; ({ const Value t137721[] = {listed({listed({Value((a2_63122 + 2.2)), Value(9.6)}), listed({Value((a2_63122 + 3.5)), Value(13.6)}), listed({Value((a2_63122 + 4.8)), Value(9.6)})}), ({ const Value t137722 = T4_63116; ({ const Value t137723[] = {listed({Value(110.0), Value(98.0), Value(90.0)})}; invoke(t137722, NM(240), SITE(93604), t137723, uint32_t(1)); }); })}; invoke(t137720, NM(245), SITE(93605), t137721, uint32_t(2)); }); });
(void)({ const Value t137724 = P14_63121; ({ const Value t137725[] = {Value((a2_63122 + 2.9)), Value(0.0), Value(1.3), Value(2.4), hole5_63120}; invoke(t137724, NM(82), SITE(93606), t137725, uint32_t(5)); }); });
(void)({ const Value t137726 = P14_63121; ({ const Value t137727[] = {listed({listed({listed({Value((a2_63122 + 3.5)), Value(13.6)}), listed({Value((a2_63122 + 3.5)), Value(14.7)})}), listed({listed({Value((a2_63122 + 3.1)), Value(14.2)}), listed({Value((a2_63122 + 3.9)), Value(14.2)})})})}; invoke(t137726, NM(246), SITE(93607), t137727, uint32_t(1)); }); });
(void)(a2_63122 = (a2_63122 + 11.0));
continue;
}
}
(void)({ const Value t137728 = P14_63121; ({ const Value t137729[] = {listed({listed({Value(a2_63122), Value(0.0)}), listed({Value((a2_63122 + lean5_63127)), Value(h4_63126)}), listed({Value(((a2_63122 + w_63125) + lean5_63127)), Value(h4_63126)}), listed({Value((a2_63122 + w_63125)), Value(0.0)})}), f3_63129}; invoke(t137728, NM(245), SITE(93608), t137729, uint32_t(2)); }); });
if (less(kind3_63128, Value(0.45), 0)) {
(void)({ const Value t137730 = P14_63121; ({ const Value t137731[] = {listed({listed({Value(((a2_63122 + lean5_63127) - 0.3)), Value((h4_63126 - 0.3))}), listed({Value(((a2_63122 + lean5_63127) - 0.3)), Value((h4_63126 + 2.0))}), listed({Value(((a2_63122 + (w_63125 * 0.5)) + lean5_63127)), Value((h4_63126 + 2.5))}), listed({Value((((a2_63122 + w_63125) + lean5_63127) + 0.3)), Value((h4_63126 + 1.8))}), listed({Value((((a2_63122 + w_63125) + lean5_63127) + 0.3)), Value((h4_63126 - 0.3))})}), f3_63129}; invoke(t137730, NM(245), SITE(93609), t137731, uint32_t(2)); }); });
} else {
{
(void)({ const Value t137732 = P14_63121; ({ const Value t137733[] = {listed({listed({Value(((a2_63122 + lean5_63127) - 0.5)), Value(h4_63126)}), listed({Value(((a2_63122 + (w_63125 * 0.5)) + lean5_63127)), Value((h4_63126 + 2.4))}), listed({Value((((a2_63122 + w_63125) + lean5_63127) + 0.5)), Value(h4_63126)})}), f3_63129}; invoke(t137732, NM(245), SITE(93610), t137733, uint32_t(2)); }); });
if (less(({ const Value t137734[] = {Value((60.0 + j_63124))}; call(r_63117, undefined, t137734, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t137735 = P14_63121; ({ const Value t137736[] = {listed({listed({Value(((a2_63122 + (w_63125 * 0.55)) + lean5_63127)), Value((h4_63126 + 0.4))}), listed({Value(((a2_63122 + (w_63125 * 0.6)) + lean5_63127)), Value((h4_63126 + 1.7))}), listed({Value(((a2_63122 + (w_63125 * 0.8)) + lean5_63127)), Value((h4_63126 + 0.6))})}), hole5_63120, Value(false)}; invoke(t137735, NM(245), SITE(93611), t137736, uint32_t(3)); }); });
}
}
}
(void)({ const Value t137737 = P14_63121; ({ const Value t137738[] = {Value((a2_63122 + (w_63125 * 0.2))), Value(0.0), Value(1.1), Value(2.0), hole5_63120}; invoke(t137737, NM(82), SITE(93612), t137738, uint32_t(5)); }); });
(void)({ const Value t137739 = P14_63121; ({ const Value t137740[] = {Value((a2_63122 + (w_63125 * 0.58))), Value(1.0), Value(1.2), Value(1.1), hole5_63120}; invoke(t137739, NM(82), SITE(93613), t137740, uint32_t(5)); }); });
if (less(get(T4_63116, NM(235), SITE(93614)), Value(1.8), 1)) {
{
Value l_63130 = Value(array());
{ double e_63131 = 1.0;
for (; (e_63131 < 6.0); (e_63131 = (e_63131 + 1.0))) {
(void)({ const Value t137742 = l_63130; ({ const Value t137743[] = {listed({listed({Value(({ double t137744 = a2_63122; (t137744 + ((w_63125 * e_63131) / 6.0)); })), Value(0.1)}), listed({Value((({ double t137745 = a2_63122; (t137745 + ((w_63125 * e_63131) / 6.0)); }) + lean5_63127)), Value((h4_63126 - 0.1))})})}; invoke(t137742, NM(2), SITE(93615), t137743, uint32_t(1)); }); });
} }
(void)({ const Value t137746 = P14_63121; ({ const Value t137747[] = {l_63130, ({ const Value t137748 = K_63114; ({ const Value t137749[] = {G.BLACK8_1884, Value(0.16)}; invoke(t137748, NM(233), SITE(93616), t137749, uint32_t(2)); }); }), Value(0.6)}; invoke(t137746, NM(246), SITE(93617), t137747, uint32_t(3)); }); });
(void)({ const Value t137750 = P14_63121; ({ const Value t137751[] = {listed({listed({listed({Value((a2_63122 + (w_63125 * 0.5))), Value(0.9)}), listed({Value((a2_63122 + (w_63125 * 0.82))), Value(2.3)})})}), f3_63129, Value(1.4)}; invoke(t137750, NM(246), SITE(93618), t137751, uint32_t(3)); }); });
}
}
(void)(a2_63122 = ({ double t137753 = a2_63122; (t137753 + ((w_63125 + 1.5) + (4.0 * num(({ const Value t137752[] = {Value((70.0 + j_63124))}; call(r_63117, undefined, t137752, uint32_t(1)); }))))); }));
}
} }
if (less(({ const Value t137754[] = {Value(3.0)}; call(r_63117, undefined, t137754, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t137755 = P14_63121; ({ const Value t137756[] = {listed({listed({listed({Value((a2_63122 + 3.0)), Value(0.0)}), listed({Value((a2_63122 + 3.6)), Value(7.0)})}), listed({listed({Value((a2_63122 + 7.0)), Value(0.0)}), listed({Value((a2_63122 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_63122 + 3.0)), Value(0.0)}), listed({Value((a2_63122 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_63122 + 7.0)), Value(0.0)}), listed({Value((a2_63122 + 3.6)), Value(7.0)})})})}; invoke(t137755, NM(246), SITE(93619), t137756, uint32_t(1)); }); });
(void)({ const Value t137757 = P14_63121; ({ const Value t137758[] = {Value((a2_63122 + 3.0)), Value(7.0), Value(4.0), Value(3.2), f10146(Value(0.5), T4_63116)}; invoke(t137757, NM(82), SITE(93620), t137758, uint32_t(5)); }); });
}
}
(void)({ const Value t137759 = P14_63121; ({ const Value t137760[] = {listed({listed({listed({Value((((-n3_63118) * 5.6) - 9.0)), Value(0.0)}), listed({Value((((-n3_63118) * 5.6) - 8.6)), Value(1.4)}), listed({Value((((-n3_63118) * 5.6) - 5.0)), Value(1.0)}), listed({Value((((-n3_63118) * 5.6) - 4.8)), Value(0.0)})})})}; invoke(t137759, NM(246), SITE(93621), t137760, uint32_t(1)); }); });
if ((less(get(get(K_63114, NM(171), SITE(93622)), NM(326), SITE(93623)), Value(0.4), 1) && (Jmod(num(get(i_63115, NM(106), SITE(93624))), 5.0) == 0.0))) {
{
(void)({ Value t137764 = get(K_63114, NM(128), SITE(93626)); ({ const Value t137763 = ({ const Value t137761 = T4_63116; ({ const Value t137762[] = {Value(0.8)}; invoke(t137761, NM(204), SITE(93625), t137762, uint32_t(1)); }); }); set(t137764, NM(25), t137763, SITE(93627)); t137763; }); });
(void)({ const Value t137765 = get(K_63114, NM(128), SITE(93628)); ({ const Value t137766[] = {({ const Value t137767 = P14_63121; ({ const Value t137768[] = {Value((((-n3_63118) * 5.6) + 5.0))}; invoke(t137767, NM(83), SITE(93629), t137768, uint32_t(1)); }); }), ({ const Value t137769 = P14_63121; ({ const Value t137770[] = {Value(1.8)}; invoke(t137769, NM(241), SITE(93630), t137770, uint32_t(1)); }); }), Value(1.6), Value(1.8)}; invoke(t137765, NM(44), SITE(93631), t137766, uint32_t(4)); }); });
}
}
return undefined;
}
// function 63826
Value w10249(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63749 = c[0]; Value i_63750 = c[1]; 
return ({ const Value t139788[] = {q2_63749, element(listed({Value(138.0), Value(124.0), Value(98.0)}), i_63750), Value(0.6)}; call(G.mix3_221, undefined, t139788, uint32_t(3)); });
}
// function 64517
Value w10308(const Call& c) { (void)c;   const double X_64017 = num(c.fn->held_()[0]); const Value G16_64007 = c.fn->held_()[1];  Value q2_64023 = c[0]; 
return Value((((equal(get(q2_64023, NM(56), SITE(95144)), TX(172)) && less(get(q2_64023, NM(108), SITE(95145)), Value(135.0), 0)) && ({ Value t140144 = add(Value(X_64017), G16_64007); less(t140144, Value((num(get(q2_64023, NM(77), SITE(95146))) - 34.0)), 1); })) && less(Value(X_64017), add(get(q2_64023, NM(77), SITE(95147)), Value(40.0)), 0)));
}
// stampmill 65934
Value w10407(const Call& c) { Globals& G = *now_; (void)c;     Value K_64390 = c[0]; Value i_64391 = c[1]; Value T4_64392 = c[2]; 
Value P14_64393 = ({ const Value t140815[] = {K_64390, T4_64392, made(SHAPE(183), {Value((less(({ const Value t140816 = T4_64392; ({ const Value t140817[] = {Value(1.0)}; invoke(t140816, NM(126), SITE(95511), t140817, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t140815, uint32_t(3)); });
(void)({ const Value t140818 = P14_64393; ({ const Value t140819[] = {listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value((-34.0)), Value(0.0)}), listed({Value((-22.0)), Value(4.0)}), listed({Value((-10.0)), Value(11.0)}), listed({Value(0.0), Value(17.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), ({ const Value t140820 = K_64390; ({ const Value t140821[] = {listed({Value(170.0), Value(132.0), Value(100.0)}), Value(0.7)}; invoke(t140820, NM(281), SITE(95512), t140821, uint32_t(2)); }); })}; invoke(t140818, NM(245), SITE(95513), t140819, uint32_t(2)); }); });
(void)({ const Value t140822[] = {K_64390, P14_64393, listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(60.0), Value(26.0)}), listed({Value(110.0), Value((-8.0))}), listed({Value(44.0), Value((-8.0))}), listed({Value(40.0), Value(6.0)})}), Value(0.12)}; call(G.shade3_2052, undefined, t140822, uint32_t(5)); });
{ double e_64394 = 0.0;
for (; (e_64394 < 4.0); (e_64394 = (e_64394 + 1.0))) {
{
double a2_64395 = ((-20.0) + (e_64394 * 9.0)); double b_64396 = (1.0 + (e_64394 * 5.0));
(void)({ const Value t140824 = P14_64393; ({ const Value t140825[] = {Value(a2_64395), Value((b_64396 - 2.0)), Value(10.0), Value(8.0), ({ Value t140826 = listed({listed({Value(142.0), Value(104.0), Value(78.0)}), listed({Value(128.0), Value(92.0), Value(70.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(134.0), Value(100.0), Value(76.0)})}); element(t140826, e_64394); })}; invoke(t140824, NM(82), SITE(95514), t140825, uint32_t(5)); }); });
(void)({ const Value t140827 = P14_64393; ({ const Value t140828[] = {listed({listed({Value((a2_64395 - 0.8)), Value((b_64396 + 5.0))}), listed({Value((a2_64395 - 0.8)), Value((b_64396 + 5.4))}), listed({Value((a2_64395 + 10.6)), Value((b_64396 + 8.8))}), listed({Value((a2_64395 + 10.6)), Value((b_64396 + 8.2))})}), listed({Value(156.0), Value(100.0), Value(76.0)})}; invoke(t140827, NM(245), SITE(95515), t140828, uint32_t(2)); }); });
if (less(get(P14_64393, NM(235), SITE(95516)), Value(1.6), 1)) {
(void)({ const Value t140829 = P14_64393; ({ const Value t140830[] = {({ const Value t140831 = global(NM(154), SITE(95517)); ({ const Value t140832[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w10408, "", 2, {Value(a2_64395), Value(b_64396)}, 2))}; invoke(t140831, NM(100), SITE(95518), t140832, uint32_t(2)); }); }), ({ const Value t140833 = K_64390; ({ const Value t140834[] = {G.BLACK2_393, Value(0.2)}; invoke(t140833, NM(233), SITE(95519), t140834, uint32_t(2)); }); }), Value(0.6)}; invoke(t140829, NM(246), SITE(95520), t140830, uint32_t(3)); }); });
}
(void)({ const Value t140835 = P14_64393; ({ const Value t140836[] = {Value((a2_64395 + 2.0)), Value((b_64396 + 1.0)), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.7), Value(2.0), ({ Value t140837 = get(i_64391, NM(106), SITE(95521)); add(t140837, Value(e_64394)); }), made(SHAPE(1279), {Value(1.0), Value(0.0), listed({Value(50.0), Value(46.0), Value(44.0)})})}; invoke(t140835, NM(254), SITE(95522), t140836, uint32_t(10)); }); });
}
} }
(void)({ const Value t140838 = P14_64393; ({ const Value t140839[] = {listed({listed({Value((-46.0)), Value((-4.0))}), listed({Value((-36.0)), Value(5.0)}), listed({Value((-28.0)), Value(6.0)}), listed({Value((-19.0)), Value((-4.0))})}), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t140838, NM(245), SITE(95523), t140839, uint32_t(2)); }); });
(void)({ const Value t140840 = P14_64393; ({ const Value t140841[] = {listed({listed({listed({Value(16.0), Value(23.4)}), listed({Value(22.0), Value(36.0)}), listed({Value(28.0), Value(24.0)})}), listed({listed({Value(22.0), Value(36.0)}), listed({Value(22.0), Value(24.0)})}), listed({listed({Value(18.9), Value(29.4)}), listed({Value(25.2), Value(29.4)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.4)}; invoke(t140840, NM(246), SITE(95524), t140841, uint32_t(3)); }); });
(void)({ const Value t140842 = P14_64393; ({ const Value t140843[] = {Value(22.0), Value(35.4), Value(1.2), null}; invoke(t140842, NM(231), SITE(95525), t140843, uint32_t(4)); }); });
(void)({ const Value t140844 = P14_64393; ({ const Value t140845[] = {Value(30.0), Value(0.0), Value(5.0), Value(2.6), G.RUST2_2043}; invoke(t140844, NM(82), SITE(95526), t140845, uint32_t(5)); }); });
return undefined;
}
// function 66958
Value w10497(const Call& c) { (void)c;   const Value K_64985 = c.fn->held_()[0]; const Value i_64986 = c.fn->held_()[1];  Value X_64993 = c[0]; 
return ({ const Value t142623 = get(K_64985, NM(78), SITE(96604)); ({ const Value t142624[] = {X_64993, Value((num(get(i_64986, NM(108), SITE(96605))) - 1.0))}; invoke(t142623, NM(53), SITE(96606), t142624, uint32_t(2)); }); });
}
// function 67748
Value w10593(const Call& c) { (void)c;     const Value t143910 = listOf(c[0]); Value a2_65520 = element(t143910, 0.0); Value b_65521 = element(t143910, 1.0); 
return listed({a2_65520, Value((5.6 - num(b_65521)))});
}
// function 68711
Value w10699(const Call& c) { (void)c;     Value a2_66133 = c[0]; 
return listed({listed({a2_66133, Value(4.0)}), listed({a2_66133, Value(70.0)})});
}
// day9 69309
Value w10734(const Call& c) { (void)c;     Value e_66374 = c[0]; 
return Value(less(get(e_66374, NM(203), SITE(98843)), Value(0.6), 0));
}
// function 69715
Value w10751(const Call& c) { (void)c;      
return Value(0.0);
}
// h4 69751
Value f10761(double n4_66465, Value s2_66458) { Globals& G = *now_; 
return ({ const Value t146253[] = {s2_66458, Value(n4_66465)}; call(G.hash_224, undefined, t146253, uint32_t(2)); });
}
// h4 69908
Value f10785(Value n3_66637, Value s2_66632) { Globals& G = *now_; 
return ({ const Value t146461[] = {s2_66632, n3_66637}; call(G.hash_224, undefined, t146461, uint32_t(2)); });
}
// zebras 70278
Value w10842(const Call& c) { Globals& G = *now_; (void)c;     Value K_66811 = c[0]; Value q2_66812 = c[1]; Value T4_66813 = c[2]; 
(void)f2607(K_66811, q2_66812, T4_66813, TX(1345), ({ const Value t146707[] = {T4_66813, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_2159, undefined, t146707, uint32_t(4)); }), 24.0, undefined);
return undefined;
}
// nguni 70535
Value w10900(const Call& c) { Globals& G = *now_; (void)c;     Value K_67054 = c[0]; Value q2_67055 = c[1]; Value T4_67056 = c[2]; 
(void)({ Value t147259 = ({ const Value t147258[] = {T4_67056, Value(1.0), Value(3.0), Value(8.0)}; call(G.some_2159, undefined, t147258, uint32_t(4)); }); f2607(K_67054, q2_67055, T4_67056, TX(1156), t147259, 22.0, made(SHAPE(1713), {Value(function(w10901, "each", 2, {}, 2))})); });
if (less(({ const Value t147260 = T4_67056; ({ const Value t147261[] = {Value(5.0)}; invoke(t147260, NM(126), SITE(99374), t147261, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t147262[] = {K_67054, ({ const Value t147263[] = {K_67054, get(q2_67055, NM(110), SITE(99375)), Value((-0.6))}; call(G.day10_2141, undefined, t147263, uint32_t(3)); }), Value(function(w10902, "", 0, {K_67054, q2_67055}, 2))}; call(G.show_2143, undefined, t147262, uint32_t(3)); });
}
return undefined;
}
// up6 72123
Value f11049(Value K2_67874, Value X_67875, Value z_67876, Value go4_67877) { 
const Value t149845 = K2_67874; needObject(t149845); Value c2_67878 = get(t149845, NM(128), SITE(101124)); double d_67879 = (less(z_67876, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t149854 = ({ const Value t149846 = K2_67874; ({ const Value t149847[] = {({ const Value t149848 = get(K2_67874, NM(119), SITE(101125)); ({ const Value t149849[] = {X_67875}; invoke(t149848, NM(40), SITE(101126), t149849, uint32_t(1)); }); }), z_67876}; invoke(t149846, NM(297), SITE(101127), t149847, uint32_t(2)); }); }); (num(t149854) - num(({ const Value t149850 = K2_67874; ({ const Value t149851[] = {({ const Value t149852 = get(K2_67874, NM(78), SITE(101128)); ({ const Value t149853[] = {X_67875, z_67876}; invoke(t149852, NM(53), SITE(101129), t149853, uint32_t(2)); }); }), z_67876}; invoke(t149850, NM(297), SITE(101130), t149851, uint32_t(2)); }); }))); })));
if ((d_67879 > (-1.0))) {
return call(go4_67877, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t149855 = c2_67878; invoke(t149855, NM(31), SITE(101131), nullptr, uint32_t(0)); });
(void)({ const Value t149856 = c2_67878; ({ const Value t149857[] = {Value(0.0), Value(d_67879)}; invoke(t149856, NM(180), SITE(101132), t149857, uint32_t(2)); }); });
(void)call(go4_67877, undefined, nullptr, uint32_t(0));
(void)({ const Value t149858 = c2_67878; invoke(t149858, NM(38), SITE(101133), nullptr, uint32_t(0)); });
return undefined;
}
// cloth 72336
Value w11077(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67951 = c[0]; 
const Value t150046 = S37_67951; needObject(t150046); Value P14_67952 = get(t150046, NM(633), SITE(101221));
(void)({ const Value t150047 = P14_67952; ({ const Value t150048[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.3)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.3)})}), listed({listed({Value((-2.1)), Value(2.25)}), listed({Value(2.1), Value(2.25)})}), listed({listed({Value((-2.1)), Value(1.3)}), listed({Value(2.1), Value(1.3)})})}), get(S37_67951, NM(621), SITE(101222)), get(S37_67951, NM(546), SITE(101223))}; invoke(t150047, NM(246), SITE(101224), t150048, uint32_t(3)); }); });
(void)({ const Value t150049 = S37_67951; ({ const Value t150050[] = {Value(function(w11078, "", 0, {S37_67951}, 2))}; invoke(t150049, NM(1034), SITE(101225), t150050, uint32_t(1)); }); });
(void)({ const Value t150051[] = {S37_67951, Value(2.6)}; call(G.seller_2215, undefined, t150051, uint32_t(2)); });
(void)({ const Value t150052[] = {S37_67951, listed({Value((-1.0)), Value(0.8)})}; call(G.buyers_2216, undefined, t150052, uint32_t(2)); });
(void)({ const Value t150053 = S37_67951; ({ const Value t150054[] = {Value(0.0), Value(2.3)}; invoke(t150053, NM(1547), SITE(101226), t150054, uint32_t(2)); }); });
return undefined;
}
// cyclos 76774
Value w11391(const Call& c) { Globals& G = *now_; (void)c;     Value K_70077 = c[0]; Value q2_70078 = c[1]; Value T4_70079 = c[2]; 
Value f3_70080 = get(T4_70079, NM(161), SITE(105005)); bool ride5_70081 = less(({ const Value t156095 = T4_70079; ({ const Value t156096[] = {Value(1.0)}; invoke(t156095, NM(126), SITE(105006), t156096, uint32_t(1)); }); }), Value(0.5), 0); double n3_70082 = (ride5_70081 ? 2.0 : 3.0);
{ double j_70083 = 0.0;
for (; (j_70083 < n3_70082); (j_70083 = (j_70083 + 1.0))) {
{
double dir_70084 = (less(({ const Value t156098 = T4_70079; ({ const Value t156099[] = {Value(2.0)}; invoke(t156098, NM(126), SITE(105007), t156099, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_70085 = (ride5_70081 ? (Jmod((Jmod(({ double t156103 = ({ double t156100 = (num(get(K_70077, NM(123), SITE(105008))) * 1.9); (t156100 + (j_70083 * 5.0)); }); (t156103 + (num(({ const Value t156101 = T4_70079; ({ const Value t156102[] = {Value(3.0)}; invoke(t156101, NM(126), SITE(105009), t156102, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : ((j_70083 * 2.7) - 3.0)); Value X_70086 = add(get(q2_70078, NM(77), SITE(105010)), Value((dir_70084 * u_70085))); const Value t156105 = listOf(({ const Value t156104[] = {K_70077, X_70086, get(q2_70078, NM(108), SITE(105011))}; call(G.foot4_2280, undefined, t156104, uint32_t(3)); })); Value x_70087 = element(t156105, 0.0); Value y_70088 = element(t156105, 1.0); Value m3_70089 = element(t156105, 2.0); Value P14_70090 = ({ const Value t156106[] = {K_70077, x_70087, y_70088, m3_70089, get(T4_70079, NM(239), SITE(105012)), Value(dir_70084)}; call(G.pen5_2238, undefined, t156106, uint32_t(6)); }); Value a2_70091 = get(get(K_70077, NM(128), SITE(105013)), NM(45), SITE(105014));
if (ride5_70081) {
(void)({ Value t156109 = get(K_70077, NM(128), SITE(105015)); ({ const double t156108 = (num(a2_70091) * num(({ const Value t156107[] = {Value(std::fabs(u_70085)), Value(36.0), Value(31.0)}; call(G.ease_223, undefined, t156107, uint32_t(3)); }))); set(t156109, NM(45), Value(t156108), SITE(105016)); t156108; }); });
}
(void)({ const double t156110 = 0.9; set(get(K_70077, NM(128), SITE(105017)), NM(162), Value(t156110), SITE(105018)); t156110; });
for (Walk t156111(listed({listed({Value((-1.05)), Value(0.33)}), listed({Value(0.6), Value(0.3)})})); t156111.next();) { const Value t156112 = listOf(t156111.now()); Value b_70093 = element(t156112, 0.0); Value R3_70094 = element(t156112, 1.0);
{
(void)({ const Value t156113 = P14_70090; ({ const Value t156114[] = {b_70093, R3_70094, R3_70094, null, Value(true)}; invoke(t156113, NM(231), SITE(105019), t156114, uint32_t(5)); }); });
if (less(m3_70089, Value(7.0), 1)) {
{ double e_70095 = 0.0;
for (; (e_70095 < 3.0); (e_70095 = (e_70095 + 1.0))) {
{
double g_70096 = ({ double t156117 = (({ double t156116 = e_70095; (t156116 * G.TAU40_2304); }) / 6.0); (t156117 + (ride5_70081 ? (u_70085 / num(R3_70094)) : 0.0)); });
(void)({ const Value t156118 = P14_70090; ({ const Value t156119[] = {listed({listed({listed({Value((num(b_70093) - (std::cos(g_70096) * num(R3_70094)))), Value((num(R3_70094) - (std::sin(g_70096) * num(R3_70094))))}), listed({add(b_70093, Value((std::cos(g_70096) * num(R3_70094)))), add(R3_70094, Value((std::sin(g_70096) * num(R3_70094))))})})}), ({ const Value t156120 = K_70077; ({ const Value t156121[] = {get(K_70077, NM(48), SITE(105020)), Value(0.4)}; invoke(t156120, NM(233), SITE(105021), t156121, uint32_t(2)); }); }), Value(0.5)}; invoke(t156118, NM(246), SITE(105022), t156119, uint32_t(3)); }); });
}
} }
}
}
}
(void)({ const Value t156122 = P14_70090; ({ const Value t156123[] = {listed({listed({listed({Value((-1.05)), Value(0.33)}), listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.1)), Value(0.5)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.78)), Value(1.0)})})}), ({ const Value t156124[] = {listed({Value(70.0), Value(80.0), Value(92.0)})}; call(f3_70080, undefined, t156124, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_70089))))}; invoke(t156122, NM(246), SITE(105023), t156123, uint32_t(3)); }); });
(void)({ const Value t156125 = P14_70090; ({ const Value t156126[] = {listed({listed({Value(0.02), Value(0.42)}), listed({Value(0.0), Value(1.1), Value(0.1), Value(1.24)}), listed({Value(0.3), Value(0.72)}), listed({Value(1.0), Value(0.68)}), listed({Value(1.04), Value(0.42)})}), ({ const Value t156127[] = {({ Value t156129 = listed({listed({Value(176.0), Value(58.0), Value(50.0)}), listed({Value(52.0), Value(102.0), Value(140.0)}), listed({Value(60.0), Value(118.0), Value(90.0)})}); element(t156129, Jmod(double(i32(num(({ Value t156128 = get(q2_70078, NM(110), SITE(105024)); add(t156128, Value(j_70083)); }))) & i32(255.0)), 3.0)); })}; call(f3_70080, undefined, t156127, uint32_t(1)); })}; invoke(t156125, NM(481), SITE(105025), t156126, uint32_t(2)); }); });
(void)({ const Value t156130 = P14_70090; ({ const Value t156131[] = {listed({listed({Value((-0.1)), Value(1.2)}), listed({Value((-0.06)), Value(1.9), Value(0.5), Value(1.9)}), listed({Value(1.0), Value(1.86), Value(1.06), Value(1.5)}), listed({Value(0.9), Value(1.66), Value(0.4), Value(1.62)}), listed({Value(0.16), Value(1.6), Value(0.1), Value(1.22)})}), ({ const Value t156132[] = {listed({Value(222.0), Value(206.0), Value(160.0)})}; call(f3_70080, undefined, t156132, uint32_t(1)); })}; invoke(t156130, NM(481), SITE(105026), t156131, uint32_t(2)); }); });
if ((ride5_70081 || (j_70083 == 0.0))) {
{
(void)({ const Value t156133 = P14_70090; ({ const Value t156134[] = {listed({listed({Value(0.24), Value(0.72)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.48), Value(1.32)}), listed({Value(0.54), Value(0.8)}), listed({Value(0.94), Value(0.74)}), listed({Value(0.94), Value(0.66)})}), ({ const Value t156135[] = {({ Value t156136 = listed({listed({Value(206.0), Value(168.0), Value(96.0)}), listed({Value(120.0), Value(146.0), Value(180.0)})}); element(t156136, double(i32(num(get(q2_70078, NM(110), SITE(105027)))) & i32(1.0))); })}; call(f3_70080, undefined, t156135, uint32_t(1)); })}; invoke(t156133, NM(245), SITE(105028), t156134, uint32_t(2)); }); });
(void)({ const Value t156137 = P14_70090; ({ const Value t156138[] = {Value(0.36), Value(1.46), Value(0.13), ({ const Value t156139[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; call(f3_70080, undefined, t156139, uint32_t(1)); })}; invoke(t156137, NM(231), SITE(105029), t156138, uint32_t(4)); }); });
}
}
double s2_70092 = (ride5_70081 ? (std::sin((u_70085 * 2.4)) * 0.1) : 0.0);
(void)({ const Value t156140 = P14_70090; ({ const Value t156141[] = {listed({listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.5)), Value((0.62 + s2_70092))}), listed({Value((-0.62)), Value((0.26 + s2_70092))})}), listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.42)), Value((0.62 - s2_70092))}), listed({Value((-0.54)), Value((0.26 - s2_70092))})})}), ({ const Value t156142[] = {listed({Value(52.0), Value(56.0), Value(66.0)})}; call(f3_70080, undefined, t156142, uint32_t(1)); }), Value(Jmax(1.3, (0.12 * num(m3_70089))))}; invoke(t156140, NM(246), SITE(105030), t156141, uint32_t(3)); }); });
(void)({ const Value t156143 = P14_70090; ({ const Value t156144[] = {listed({listed({Value((-0.86)), Value(0.98)}), listed({Value((-0.76)), Value(1.56)}), listed({Value((-0.5)), Value(1.56)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t156145[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_70080, undefined, t156145, uint32_t(1)); })}; invoke(t156143, NM(245), SITE(105031), t156144, uint32_t(2)); }); });
(void)({ const Value t156146 = P14_70090; ({ const Value t156147[] = {listed({listed({listed({Value((-0.58)), Value(1.46)}), listed({Value((-0.1)), Value(1.16)})})}), ({ const Value t156148[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_70080, undefined, t156148, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_70089))))}; invoke(t156146, NM(246), SITE(105032), t156147, uint32_t(3)); }); });
if (less(m3_70089, Value(3.0), 1)) {
(void)({ const Value t156149[] = {K_70077, ({ const Value t156150 = P14_70090; ({ const Value t156151[] = {Value((-0.6))}; invoke(t156150, NM(83), SITE(105033), t156151, uint32_t(1)); }); }), y_70088, m3_70089, Value(1.84), Value(0.24)}; call(G.cone4_2279, undefined, t156149, uint32_t(6)); });
}
(void)({ const Value t156152 = P14_70090; ({ const Value t156153[] = {Value((-0.6)), Value(1.68), Value(0.12), ({ const Value t156154[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_70080, undefined, t156154, uint32_t(1)); }), Value(false)}; invoke(t156152, NM(231), SITE(105034), t156153, uint32_t(5)); }); });
(void)({ const Value t156155 = a2_70091; set(get(K_70077, NM(128), SITE(105035)), NM(45), t156155, SITE(105036)); t156155; });
}
} }
return undefined;
}
// function 78247
Value w11497(const Call& c) { (void)c;   Box* f3_70888 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __70889 = c[0]; Value e_70890 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_70890) * 1.186))), Value((num(f3_70888->v) * 5.0))}), listed({Value(((-17.2) + (num(e_70890) * 1.186))), Value(((num(f3_70888->v) * 5.0) + 1.0))})});
}
// species 78915
Value w11575(const Call& c) { (void)c;     Value r_71295 = c[0]; 
return (less(r_71295, Value(0.8), 0) ? listed({TX(8124), Value(0.4), Value(1.0)}) : (less(r_71295, Value(0.9), 0) ? listed({TX(1742), Value(0.4), Value(0.9)}) : (less(r_71295, Value(0.94), 0) ? listed({TX(7987), Value(1.2), Value(2.6)}) : (less(r_71295, Value(0.98), 0) ? listed({TX(2037), Value(1.8), Value(3.6)}) : listed({TX(8012), Value(3.0), Value(5.5)})))));
}
// function 80091
Value w11632(const Call& c) { (void)c;   const Value P14_71401 = c.fn->held_()[0]; const Value mat5_71402 = c.fn->held_()[1]; const Value S37_71400 = c.fn->held_()[2];   
{ double e_71405 = 0.0;
for (; (e_71405 < 8.0); (e_71405 = (e_71405 + 1.0))) {
(void)({ const Value t159613 = P14_71401; ({ const Value t159614[] = {Value(((-0.62) + (Jmod(e_71405, 4.0) * 0.4))), Value((1.24 + (double(i32(e_71405) >> (u32(2.0) & 31)) * 0.2))), Value(0.13), ({ const Value t159615[] = {listed({Value(214.0), Value(158.0), Value(88.0)})}; call(mat5_71402, undefined, t159615, uint32_t(1)); }), Value(false)}; invoke(t159613, NM(231), SITE(107087), t159614, uint32_t(5)); }); });
} }
(void)({ const Value t159616 = S37_71400; ({ const Value t159617[] = {Value((-1.3)), made(SHAPE(1761), {Value((-0.1)), Value(1.0), TX(625)})}; invoke(t159616, NM(125), SITE(107088), t159617, uint32_t(2)); }); });
return undefined;
}
// phsar 80302
Value w11666(const Call& c) { Globals& G = *now_; (void)c;     Value K_71513 = c[0]; Value i_71514 = c[1]; Value T4_71515 = c[2]; 
Value P14_71516 = ({ const Value t159879[] = {K_71513, T4_71515, i_71514}; call(G.P03_2433, undefined, t159879, uint32_t(3)); }); Value mat5_71517 = ({ const Value t159880[] = {K_71513}; call(G.near6_2235, undefined, t159880, uint32_t(1)); }); const Value t159881 = K_71513; needObject(t159881); Value L3_71518 = get(t159881, NM(171), SITE(107254)); Value w_71519 = ({ const Value t159882[] = {listed({Value(228.0), Value(190.0), Value(98.0)})}; call(mat5_71517, undefined, t159882, uint32_t(1)); }); Value p_71520 = ({ const Value t159883[] = {listed({Value(240.0), Value(226.0), Value(186.0)})}; call(mat5_71517, undefined, t159883, uint32_t(1)); }); Value s2_71521 = ({ const Value t159884 = K_71513; ({ const Value t159885[] = {G.BLACK10_2199, Value(0.34)}; invoke(t159884, NM(233), SITE(107255), t159885, uint32_t(2)); }); });
(void)({ const Value t159886 = P14_71516; ({ const Value t159887[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(6.5), w_71519}; invoke(t159886, NM(82), SITE(107256), t159887, uint32_t(5)); }); });
(void)({ const Value t159888 = P14_71516; ({ const Value t159889[] = {Value((-32.4)), Value(6.3), Value(64.8), Value(0.7), p_71520}; invoke(t159888, NM(82), SITE(107257), t159889, uint32_t(5)); }); });
{ double e_71523 = 0.0;
for (; (e_71523 < 20.0); (e_71523 = (e_71523 + 1.0))) {
{
double x_71524 = ((-30.8) + (e_71523 * 3.14));
if ((std::fabs((x_71524 + 1.0)) > 5.0)) {
{
(void)({ const Value t159891 = P14_71516; ({ const Value t159892[] = {Value(x_71524), Value(0.1), Value(2.2), Value(3.0), ({ const Value t159893 = K_71513; ({ const Value t159894[] = {({ const Value t159895 = K_71513; ({ const Value t159896[] = {({ const Value t159897 = L3_71518; ({ const Value t159898[] = {listed({Value(72.0), Value(62.0), Value(54.0)})}; invoke(t159897, NM(267), SITE(107258), t159898, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.7 * num(get(L3_71518, NM(203), SITE(107259)))))}; invoke(t159895, NM(234), SITE(107260), t159896, uint32_t(3)); }); })}; invoke(t159893, NM(233), SITE(107261), t159894, uint32_t(1)); }); })}; invoke(t159891, NM(82), SITE(107262), t159892, uint32_t(5)); }); });
(void)({ const Value t159899 = P14_71516; ({ const Value t159900[] = {({ const Value t159901 = global(NM(154), SITE(107263)); ({ const Value t159902[] = {made(SHAPE(11), {Value(4.0)}), Value(function(w11667, "", 2, {Value(x_71524)}, 2))}; invoke(t159901, NM(100), SITE(107264), t159902, uint32_t(2)); }); }), s2_71521, Value(1.0)}; invoke(t159899, NM(246), SITE(107265), t159900, uint32_t(3)); }); });
}
}
}
} }
Value y_71522 = Value(7.0);
for (Walk t159903(listed({listed({Value(15.0), Value(3.0)}), listed({Value(12.6), Value(3.0)}), listed({Value(10.0), Value(2.8)}), listed({Value(7.4), Value(2.6)}), listed({Value(4.8), Value(2.2)})})); t159903.next();) { const Value t159904 = listOf(t159903.now()); Value a2_71527 = element(t159904, 0.0); Value h4_71528 = element(t159904, 1.0);
{
(void)({ const Value t159905 = P14_71516; ({ const Value t159906[] = {Value((-num(a2_71527))), y_71522, Value((2.0 * num(a2_71527))), h4_71528, w_71519}; invoke(t159905, NM(82), SITE(107266), t159906, uint32_t(5)); }); });
(void)({ const Value t159907 = P14_71516; ({ const Value t159908[] = {Value(((-num(a2_71527)) - 0.3)), Value((num(add(y_71522, h4_71528)) - 0.45)), Value(((2.0 * num(a2_71527)) + 0.6)), Value(0.5), p_71520}; invoke(t159907, NM(82), SITE(107267), t159908, uint32_t(5)); }); });
{ double e_71529 = 0.0;
for (; ({ double t159910 = e_71529; (t159910 < (num(a2_71527) * 0.9)); }); (e_71529 = (e_71529 + 1.0))) {
{
double x_71530 = ({ double t159913 = ((-num(a2_71527)) + 1.0); (t159913 + ({ double t159912 = ({ double t159911 = e_71529; (t159911 * ((2.0 * num(a2_71527)) - 2.0)); }); (t159912 / (num(a2_71527) * 0.9)); })); });
(void)({ const Value t159914 = P14_71516; ({ const Value t159915[] = {Value((x_71530 - 0.32)), add(y_71522, Value(0.5)), Value(0.64), Value((num(h4_71528) - 1.2)), ({ const Value t159916 = K_71513; ({ const Value t159917[] = {({ const Value t159918 = K_71513; ({ const Value t159919[] = {({ const Value t159920 = L3_71518; ({ const Value t159921[] = {listed({Value(86.0), Value(74.0), Value(60.0)})}; invoke(t159920, NM(267), SITE(107268), t159921, uint32_t(1)); }); }), G.WARM11_2197, Value((0.65 * num(get(L3_71518, NM(203), SITE(107269)))))}; invoke(t159918, NM(234), SITE(107270), t159919, uint32_t(3)); }); })}; invoke(t159916, NM(233), SITE(107271), t159917, uint32_t(1)); }); }), Value(false)}; invoke(t159914, NM(82), SITE(107272), t159915, uint32_t(6)); }); });
}
} }
(void)(y_71522 = add(y_71522, h4_71528));
}
}
(void)({ const Value t159922 = P14_71516; ({ const Value t159923[] = {listed({listed({Value((-3.0)), y_71522}), listed({Value((-2.8)), add(y_71522, Value(2.4)), Value(0.0), add(y_71522, Value(3.0))}), listed({Value(2.8), add(y_71522, Value(2.4)), Value(3.0), y_71522})}), w_71519}; invoke(t159922, NM(481), SITE(107273), t159923, uint32_t(2)); }); });
(void)({ const Value t159924 = P14_71516; ({ const Value t159925[] = {listed({listed({listed({Value(0.0), add(y_71522, Value(2.8))}), listed({Value(0.0), add(y_71522, Value(5.6))})})}), p_71520, Value(1.6)}; invoke(t159924, NM(246), SITE(107274), t159925, uint32_t(3)); }); });
(void)({ const Value t159926 = P14_71516; ({ const Value t159927[] = {listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(4.4)}), listed({Value((-4.2)), Value(6.4), Value(0.0), Value(6.6)}), listed({Value(4.2), Value(6.4), Value(4.4), Value(4.4)}), listed({Value(4.4), Value(0.0)})}), p_71520}; invoke(t159926, NM(481), SITE(107275), t159927, uint32_t(2)); }); });
(void)({ const Value t159928 = P14_71516; ({ const Value t159929[] = {listed({listed({Value((-3.3)), Value(0.0)}), listed({Value((-3.3)), Value(4.2)}), listed({Value((-3.0)), Value(5.5), Value(0.0), Value(5.7)}), listed({Value(3.0), Value(5.5), Value(3.3), Value(4.2)}), listed({Value(3.3), Value(0.0)})}), ({ const Value t159930 = K_71513; ({ const Value t159931[] = {({ const Value t159932 = K_71513; ({ const Value t159933[] = {({ const Value t159934 = L3_71518; ({ const Value t159935[] = {listed({Value(66.0), Value(56.0), Value(50.0)})}; invoke(t159934, NM(267), SITE(107276), t159935, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.75 * num(get(L3_71518, NM(203), SITE(107277)))))}; invoke(t159932, NM(234), SITE(107278), t159933, uint32_t(3)); }); })}; invoke(t159930, NM(233), SITE(107279), t159931, uint32_t(1)); }); })}; invoke(t159928, NM(481), SITE(107280), t159929, uint32_t(2)); }); });
(void)({ const Value t159936 = P14_71516; ({ const Value t159937[] = {Value((-6.0)), Value(7.2), Value(12.0), Value(1.7), ({ const Value t159938[] = {listed({Value(62.0), Value(96.0), Value(132.0)})}; call(mat5_71517, undefined, t159938, uint32_t(1)); })}; invoke(t159936, NM(82), SITE(107281), t159937, uint32_t(5)); }); });
(void)({ const Value t159939 = P14_71516; ({ const Value t159940[] = {TX(8136), Value((-2.8)), Value(7.5), Value(1.0), ({ const Value t159941 = K_71513; ({ const Value t159942[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t159941, NM(233), SITE(107282), t159942, uint32_t(1)); }); })}; invoke(t159939, NM(37), SITE(107283), t159940, uint32_t(5)); }); });
(void)({ const Value t159943 = P14_71516; ({ const Value t159944[] = {TX(8137), Value(2.4), Value(7.62), Value(0.8), ({ const Value t159945 = K_71513; ({ const Value t159946[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t159945, NM(233), SITE(107284), t159946, uint32_t(1)); }); })}; invoke(t159943, NM(37), SITE(107285), t159944, uint32_t(5)); }); });
if (less(get(L3_71518, NM(203), SITE(107286)), Value(0.02), 1)) {
{
(void)({ const Value t159947[] = {K_71513, ({ const Value t159948 = P14_71516; ({ const Value t159949[] = {Value(0.0)}; invoke(t159948, NM(83), SITE(107287), t159949, uint32_t(1)); }); }), ({ const Value t159950 = P14_71516; ({ const Value t159951[] = {Value(3.0)}; invoke(t159950, NM(241), SITE(107288), t159951, uint32_t(1)); }); }), Value((16.0 * num(get(T4_71515, NM(235), SITE(107289))))), G.WARM11_2197, Value((0.22 * num(get(L3_71518, NM(203), SITE(107290)))))}; call(G.glow2_2239, undefined, t159947, uint32_t(6)); });
(void)({ const Value t159952[] = {K_71513, P14_71516, ({ const Value t159953 = global(NM(154), SITE(107291)); ({ const Value t159954[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w11668, "", 2, {}, 2))}; invoke(t159953, NM(100), SITE(107292), t159954, uint32_t(2)); }); }), G.WARM11_2197, Value(1.0), Value(2.0)}; call(G.lampRow_2289, undefined, t159952, uint32_t(6)); });
}
}
{ double e_71533 = 0.0;
for (; (e_71533 < 9.0); (e_71533 = (e_71533 + 1.0))) {
{
double a2_71534 = ((-29.0) + (e_71533 * 6.4));
if ((std::fabs(a2_71534) < 6.0)) {
continue;
}
(void)({ const Value t159956 = P14_71516; ({ const Value t159957[] = {listed({listed({Value((a2_71534 - 2.4)), Value(2.3)}), listed({Value((a2_71534 - 1.8)), Value(3.0)}), listed({Value((a2_71534 + 1.8)), Value(3.0)}), listed({Value((a2_71534 + 2.4)), Value(2.3)})}), ({ const Value t159958[] = {({ Value t159960 = G.CLOTHS_2201; element(t159960, Jmod(num(({ double t159959 = (e_71533 * 3.0); add(Value(t159959), get(i_71514, NM(106), SITE(107293))); })), 10.0)); })}; call(mat5_71517, undefined, t159958, uint32_t(1)); })}; invoke(t159956, NM(245), SITE(107294), t159957, uint32_t(2)); }); });
(void)({ const Value t159961 = P14_71516; ({ const Value t159962[] = {Value((a2_71534 - 1.7)), Value(0.0), Value(3.4), Value(0.8), ({ const Value t159963[] = {listed({Value(176.0), Value(146.0), Value(108.0)})}; call(mat5_71517, undefined, t159963, uint32_t(1)); })}; invoke(t159961, NM(82), SITE(107295), t159962, uint32_t(5)); }); });
{ double k_71535 = 0.0;
for (; (k_71535 < 4.0); (k_71535 = (k_71535 + 1.0))) {
(void)({ const Value t159965 = P14_71516; ({ const Value t159966[] = {Value(((a2_71534 - 1.5) + (k_71535 * 0.8))), Value(0.8), Value(0.6), Value(0.36), ({ const Value t159967[] = {({ Value t159969 = G.FRUITS_2412; element(t159969, Jmod(({ double t159968 = k_71535; (t159968 + (e_71533 * 2.0)); }), 7.0)); })}; call(mat5_71517, undefined, t159967, uint32_t(1)); }), Value(false)}; invoke(t159965, NM(82), SITE(107296), t159966, uint32_t(6)); }); });
} }
if (less(({ const Value t159970[] = {get(i_71514, NM(106), SITE(107297)), Value(e_71533)}; call(G.hash_224, undefined, t159970, uint32_t(2)); }), Value(0.8), 0)) {
(void)({ const Value t159971 = K_71513; ({ const Value t159972[] = {add(add(get(i_71514, NM(77), SITE(107298)), Value(a2_71534)), Value(0.4)), Value((num(get(i_71514, NM(108), SITE(107299))) - 0.6)), ({ Obj* t159973 = object(3); copyInto(t159973, ({ const Value t159974 = K_71513; ({ const Value t159975[] = {Value(double(i32(num(({ Value t159976 = get(i_71514, NM(106), SITE(107300)); add(t159976, Value(e_71533)); }))) & i32(4095.0)))}; invoke(t159974, NM(353), SITE(107301), t159975, uint32_t(1)); }); })); t159973->put(NM(114), Value((truthy(double(i32(e_71533) & i32(1.0))) ? 1.0 : (-1.0)))); t159973->put(NM(113), TX(61)); Value{t159973}; })}; invoke(t159971, NM(125), SITE(107302), t159972, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// r 80408
Value f11676(double n3_71586, Value sd_71568, Box* e_71583) { Globals& G = *now_; 
return ({ const Value t160138[] = {sd_71568, add(Value(300.0), e_71583->v), Value(n3_71586)}; call(G.hash_224, undefined, t160138, uint32_t(3)); });
}
// ground 80872
Value w11711(const Call& c) { Globals& G = *now_; (void)c;     Value d_71687 = c[0]; 
return ({ const Value t160223[] = {d_71687}; call(G.rice_2245, undefined, t160223, uint32_t(1)); });
}
// liveoak 81387
Value w11742(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71798 = c[0]; 
Value m3_71799 = listed({listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.05)), Value(0.16)}), listed({Value((-0.08)), Value(0.4)}), listed({Value(0.08), Value(0.4)}), listed({Value(0.05), Value(0.16)}), listed({Value(0.07), Value(0.0)})})});
{ double i_71801 = 0.0;
for (; (i_71801 < 7.0); (i_71801 = (i_71801 + 1.0))) {
{
double u_71802 = (((i_71801 / 6.0) * 2.0) - 1.0);
(void)({ const Value t160380 = m3_71799; ({ const Value t160381[] = {({ const Value t160382[] = {Value(({ double t160383 = (num(s2_71798) * 13.0); (t160383 + i_71801); })), Value((u_71802 * 0.56)), Value(((0.6 - ((0.1 * u_71802) * u_71802)) + (0.06 * num(({ const Value t160384[] = {s2_71798, Value(i_71801)}; call(G.hash_224, undefined, t160384, uint32_t(2)); }))))), Value(0.2), Value(0.16), Value(13.0), Value(0.2)}; call(G.blob2_2252, undefined, t160382, uint32_t(7)); })}; invoke(t160380, NM(2), SITE(107529), t160381, uint32_t(1)); }); });
}
} }
(void)({ const Value t160385 = m3_71799; ({ const Value t160386[] = {({ const Value t160387[] = {s2_71798, Value(0.0), Value(0.8), Value(0.36), Value(0.18), Value(15.0), Value(0.16)}; call(G.blob2_2252, undefined, t160387, uint32_t(7)); })}; invoke(t160385, NM(2), SITE(107530), t160386, uint32_t(1)); }); });
{ double i_71803 = 0.0;
for (; (i_71803 < 13.0); (i_71803 = (i_71803 + 1.0))) {
{
double x_71804 = ({ double t160390 = ((((i_71803 / 12.0) * 2.0) - 1.0) * 0.62); (t160390 + (0.04 * (num(({ const Value t160389[] = {s2_71798, Value(i_71803), Value(8.0)}; call(G.hash_224, undefined, t160389, uint32_t(3)); })) - 0.5))); }); double y_71805 = (0.5 - (0.06 * num(({ const Value t160391[] = {s2_71798, Value(i_71803), Value(6.0)}; call(G.hash_224, undefined, t160391, uint32_t(3)); })))); double L3_71806 = (0.1 + (0.16 * num(({ const Value t160392[] = {s2_71798, Value(i_71803), Value(5.0)}; call(G.hash_224, undefined, t160392, uint32_t(3)); }))));
(void)({ const Value t160393 = m3_71799; ({ const Value t160394[] = {listed({listed({Value((x_71804 - 0.014)), Value(y_71805)}), listed({Value((x_71804 - 0.01)), Value((y_71805 - (L3_71806 * 0.6)))}), listed({Value(x_71804), Value((y_71805 - L3_71806))}), listed({Value((x_71804 + 0.012)), Value((y_71805 - (L3_71806 * 0.5)))}), listed({Value((x_71804 + 0.014)), Value(y_71805)})})}; invoke(t160393, NM(2), SITE(107531), t160394, uint32_t(1)); }); });
}
} }
Value g_71800 = ({ const Value t160395[] = {m3_71799}; call(G.many3_2248, undefined, t160395, uint32_t(1)); });
(void)({ const Value t160396 = listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.045)), Value(0.14)}), listed({Value((-0.05)), Value(0.24)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.31)), Value(0.52)}), listed({Value((-0.02)), Value(0.33)}), listed({Value(0.0), Value(0.56)}), listed({Value(0.02), Value(0.56)}), listed({Value(0.03), Value(0.34)}), listed({Value(0.3), Value(0.52)}), listed({Value(0.33), Value(0.5)}), listed({Value(0.05), Value(0.25)}), listed({Value(0.045), Value(0.14)}), listed({Value(0.07), Value(0.0)})}); set(g_71800, NM(209), t160396, SITE(107532)); t160396; });
(void)({ const double t160397 = 24.0; set(g_71800, NM(1419), Value(t160397), SITE(107533)); t160397; });
(void)({ const Value t160398 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.06)), Value(0.34)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.66)), Value(0.7)}), listed({Value((-0.2)), Value(0.97)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.66), Value(0.72)}), listed({Value(0.74), Value(0.44)}), listed({Value(0.06), Value(0.34)}), listed({Value(0.06), Value(0.0)})}); set(g_71800, NM(337), t160398, SITE(107534)); t160398; });
return g_71800;
}
// seagrape 81480
Value w11757(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160497[] = {Value(5.0), ({ const Value t160498[] = {G.seagrape_2490}; call(G.mid3_2263, undefined, t160498, uint32_t(1)); })}; call(G.set6_2246, undefined, t160497, uint32_t(2)); });
}
// function 81792
Value w11769(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_71878 = c.fn->held_()[0];  Value _2_71879 = c[0]; Value e_71880 = c[1]; 
double a2_71881 = ((((num(e_71880) / 14.0) * M_PI) * 1.24) - (0.12 * M_PI)); double k_71882 = ({ double t160526 = (1.0 + ((0.13 * (num(({ const Value t160525[] = {s2_71878, e_71880, Value(21.0)}; call(G.hash_224, undefined, t160525, uint32_t(3)); })) - 0.5)) * 2.0)); (t160526 - (truthy(double(i32(num(e_71880)) & i32(1.0))) ? 0.05 : 0.0)); });
return listed({Value(((std::cos(a2_71881) * 1.12) * k_71882)), Value((0.92 + ((std::sin(a2_71881) * 1.08) * k_71882)))});
}
// function 82914
Value w11855(const Call& c) { (void)c;   const Value K_72641 = c.fn->held_()[0]; const Value q2_72642 = c.fn->held_()[1];  Value X_72645 = c[0]; 
return ({ const Value t163004 = get(K_72641, NM(78), SITE(109042)); ({ const Value t163005[] = {X_72645, get(q2_72642, NM(108), SITE(109043))}; invoke(t163004, NM(53), SITE(109044), t163005, uint32_t(2)); }); });
}
// gatorswim 83116
Value w11879(const Call& c) { Globals& G = *now_; (void)c;     Value K_72790 = c[0]; Value q2_72791 = c[1]; Value T4_72792 = c[2]; 
Value lev_72793 = ({ const Value t163452[] = {K_72790, get(q2_72791, NM(77), SITE(109352))}; call(G.lev__2516, undefined, t163452, uint32_t(2)); }); Value z_72794 = get(q2_72791, NM(108), SITE(109353)); double m3_72795 = ({ Value t163453 = get(K_72790, NM(181), SITE(109354)); (num(t163453) / num(add(z_72794, get(K_72790, NM(285), SITE(109355))))); }); const Value t163458 = listOf(({ const Value t163454[] = {({ Value t163457 = get(K_72790, NM(123), SITE(109356)); add(t163457, Value((num(({ const Value t163455 = T4_72792; ({ const Value t163456[] = {Value(2.0)}; invoke(t163455, NM(126), SITE(109357), t163456, uint32_t(1)); }); })) * 80.0))); }), Value(0.5), Value(20.0)}; call(G.turn_2509, undefined, t163454, uint32_t(3)); })); Value at14_72796 = element(t163458, 0.0); Value dir_72797 = element(t163458, 1.0); Value P14_72798 = ({ const Value t163459[] = {K_72790, ({ const Value t163460 = K_72790; ({ const Value t163461[] = {add(get(q2_72791, NM(77), SITE(109358)), at14_72796), z_72794}; invoke(t163460, NM(296), SITE(109359), t163461, uint32_t(2)); }); }), ({ const Value t163462 = K_72790; ({ const Value t163463[] = {lev_72793, z_72794}; invoke(t163462, NM(297), SITE(109360), t163463, uint32_t(2)); }); }), Value(m3_72795), get(T4_72792, NM(239), SITE(109361)), dir_72797}; call(G.pen5_2238, undefined, t163459, uint32_t(6)); });
(void)({ const Value t163464 = P14_72798; ({ const Value t163465[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.8), Value(0.2)}), listed({Value(0.66), Value(0.2)}), listed({Value(0.6), Value(0.06)}), listed({Value((-0.2)), Value(0.12)}), listed({Value((-1.4)), Value(0.04)}), listed({Value((-1.4)), Value(0.0)})}), ({ const Value t163466 = T4_72792; ({ const Value t163467[] = {listed({Value(62.0), Value(68.0), Value(56.0)})}; invoke(t163466, NM(161), SITE(109362), t163467, uint32_t(1)); }); })}; invoke(t163464, NM(245), SITE(109363), t163465, uint32_t(2)); }); });
(void)({ const Value t163468 = P14_72798; ({ const Value t163469[] = {listed({listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value((-0.3))}), listed({Value((-5.0)), Value((-0.5))})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value(0.1)}), listed({Value((-6.0)), Value(0.16)})})}), ({ const Value t163470 = K_72790; ({ const Value t163471[] = {({ const Value t163472 = K_72790; ({ const Value t163473[] = {get(get(K_72790, NM(171), SITE(109364)), NM(274), SITE(109365)), G.WHITE15_2465, Value(0.3)}; invoke(t163472, NM(234), SITE(109366), t163473, uint32_t(3)); }); }), Value(0.5)}; invoke(t163470, NM(233), SITE(109367), t163471, uint32_t(2)); }); }), Value(0.8)}; invoke(t163468, NM(246), SITE(109368), t163469, uint32_t(3)); }); });
return undefined;
}
// cranes 83234
Value w11898(const Call& c) { (void)c;     Value K_72906 = c[0]; Value q2_72907 = c[1]; Value T4_72908 = c[2]; 
double n3_72909 = (2.0 + double(i32((num(({ const Value t163768 = T4_72908; ({ const Value t163769[] = {Value(1.0)}; invoke(t163768, NM(126), SITE(109572), t163769, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_72910 = 0.0;
for (; (j_72910 < n3_72909); (j_72910 = (j_72910 + 1.0))) {
(void)({ const Value t163771 = K_72906; ({ const Value t163772[] = {TX(8327), ({ Value t163775 = ({ Value t163773 = get(q2_72907, NM(77), SITE(109573)); add(t163773, Value((j_72910 * 1.7))); }); add(t163775, Value((0.4 * std::sin(({ double t163774 = (num(get(K_72906, NM(123), SITE(109574))) * 0.25); (t163774 + j_72910); }))))); }), ({ Value t163776 = get(q2_72907, NM(108), SITE(109575)); add(t163776, Value((0.6 * j_72910))); }), made(SHAPE(1625), {Value((less(({ const Value t163777 = T4_72908; ({ const Value t163778[] = {Value(2.0)}; invoke(t163777, NM(126), SITE(109576), t163778, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8328)})}; invoke(t163771, NM(946), SITE(109577), t163772, uint32_t(4)); }); });
} }
if (less(({ const Value t163779 = T4_72908; ({ const Value t163780[] = {Value(5.0)}; invoke(t163779, NM(126), SITE(109578), t163780, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t163781 = K_72906; ({ const Value t163782[] = {TX(563), add(get(q2_72907, NM(77), SITE(109579)), Value(0.8)), Value((num(get(q2_72907, NM(108), SITE(109580))) - 0.3)), made(SHAPE(1818), {Value(1.0), TX(1167), Value(0.5)})}; invoke(t163781, NM(946), SITE(109581), t163782, uint32_t(4)); }); });
}
return undefined;
}
// afloat3 85518
Value w12066(const Call& c) { Globals& G = *now_; (void)c;     Value K_74008 = c[0]; Value T4_74009 = c[1]; Value X_74010 = c[2]; Value z_74011 = c[3]; Value t167174 = c[4]; if (t167174.undef()) t167174 = Value(1.0); Value dir_74012 = t167174; 
(void)({ const double t167175 = 0.9; set(get(K_74008, NM(128), SITE(111445)), NM(162), Value(t167175), SITE(111446)); t167175; });
return ({ const Value t167176[] = {K_74008, ({ const Value t167177 = K_74008; ({ const Value t167178[] = {X_74010, z_74011}; invoke(t167177, NM(296), SITE(111447), t167178, uint32_t(2)); }); }), ({ const Value t167179 = K_74008; ({ const Value t167180[] = {({ const Value t167181[] = {K_74008, X_74010}; call(G.levOf_2569, undefined, t167181, uint32_t(2)); }), z_74011}; invoke(t167179, NM(297), SITE(111448), t167180, uint32_t(2)); }); }), Value(({ Value t167182 = get(K_74008, NM(181), SITE(111449)); (num(t167182) / num(add(z_74011, get(K_74008, NM(285), SITE(111450))))); })), get(T4_74009, NM(239), SITE(111451)), dir_74012}; call(G.pen5_2238, undefined, t167176, uint32_t(6)); });
}
// isCity 85934
Value w12109(const Call& c) { (void)c;     Value K_74281 = c[0]; Value X_74282 = c[1]; 
return Value(equal(get(({ const Value t167907 = get(K_74281, NM(119), SITE(111850)); ({ const Value t167908[] = {X_74282, Value(12.0)}; invoke(t167907, NM(53), SITE(111851), t167908, uint32_t(2)); }); }), NM(376), SITE(111852)), TX(54)));
}
// species 86374
Value w12154(const Call& c) { (void)c;     Value r_74434 = c[0]; 
return (less(r_74434, Value(0.36), 0) ? listed({TX(2048), Value(6.0), Value(11.0)}) : (less(r_74434, Value(0.7), 0) ? listed({TX(8398), Value(3.0), Value(5.5)}) : (less(r_74434, Value(0.86), 0) ? listed({TX(2095), Value(2.0), Value(4.0)}) : listed({TX(2059), Value(5.0), Value(8.0)}))));
}
// function 86776
Value w12181(const Call& c) { (void)c;     Value e_74461 = c[0]; 
return Value(less(get(e_74461, NM(203), SITE(112070)), Value(0.9), 0));
}
// ends3 87184
Value w12210(const Call& c) { (void)c;     Value q2_74531 = c[0]; 
return (less(get(q2_74531, NM(84), SITE(112148)), Value(0.0), 1) ? listed({Value(0.0), Value(1.0)}) : (less(get(q2_74531, NM(84), SITE(112147)), Value(0.0), 0) ? listed({Value(1.0), Value(0.0)}) : listed({Value(1.0), Value(1.0)})));
}
// function 87769
Value w12268(const Call& c) { (void)c;     Value v_74773 = c[0]; Value i_74774 = c[1]; 
return (truthy(double(i32(num(i_74774)) & i32(1.0))) ? v_74773 : Value((-num(v_74773))));
}
// arc2 91734
Value f12529(double k_75825, double a2_75826, Value c2_75814, Value X_75817, double R3_75819, Value y_75821, double H6_75820) { if (missing(a2_75826)) a2_75826 = 0.0; 
(void)({ const Value t171024 = c2_75814; invoke(t171024, NM(159), SITE(113675), nullptr, uint32_t(0)); });
{ double e_75827 = 0.0;
for (; (e_75827 <= 28.0); (e_75827 = (e_75827 + 1.0))) {
{
double u_75828 = (M_PI * (1.0 - (e_75827 / 28.0)));
(void)({ const Value t171026 = c2_75814; ({ const Value t171027[] = {add(X_75817, Value(((std::cos(u_75828) * R3_75819) * k_75825))), Value(((num(y_75821) - ((Jpow(std::sin(u_75828), 0.86) * H6_75820) * k_75825)) + a2_75826))}; invoke(t171026, NM(165), SITE(113676), t171027, uint32_t(2)); }); });
}
} }
(void)({ const Value t171028 = c2_75814; invoke(t171028, NM(164), SITE(113677), nullptr, uint32_t(0)); });
return undefined;
}
// function 93614
Value w12658(const Call& c) { (void)c;     Value s2_76667 = c[0]; 
return f3374(add(s2_76667, Value(60.0)), 1.05);
}
// chigi 94111
Value w12719(const Call& c) { (void)c;     Value K_76915 = c[0]; Value P14_76916 = c[1]; Value x_76917 = c[2]; Value R3_76918 = c[3]; Value y_76919 = c[4]; Value col_76920 = c[5]; Value t173820 = c[6]; if (t173820.undef()) t173820 = Value(1.0); Value k_76921 = t173820; 
(void)({ const Value t173821 = P14_76916; ({ const Value t173822[] = {({ const Value t173823 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t173824[] = {Value(function(w12720, "", 1, {x_76917, R3_76918, k_76921, y_76919}, 2))}; invoke(t173823, NM(472), SITE(115312), t173824, uint32_t(1)); }); }), col_76920, Value(Jmax(1.0, ({ double t173825 = (0.16 * num(k_76921)); (t173825 * num(get(P14_76916, NM(235), SITE(115313)))); })))}; invoke(t173821, NM(246), SITE(115314), t173822, uint32_t(3)); }); });
double n3_76922 = 5.0;
{ double i_76924 = 0.0;
for (; (i_76924 < n3_76922); (i_76924 = (i_76924 + 1.0))) {
(void)({ const Value t173827 = P14_76916; ({ const Value t173828[] = {Value(({ Value t173829 = add(x_76917, Value((((i_76924 - ((n3_76922 - 1.0) / 2.0)) * num(R3_76918)) * 0.34))); (num(t173829) - (0.3 * num(k_76921))); })), add(y_76919, Value(0.22)), Value((0.6 * num(k_76921))), Value((0.28 * num(k_76921))), col_76920, Value(less(get(P14_76916, NM(235), SITE(115315)), Value(8.0), 1))}; invoke(t173827, NM(82), SITE(115316), t173828, uint32_t(6)); }); });
} }
return undefined;
}
// chaRow 94249
Value w12741(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77064 = c[0]; 
Value l_77065 = listed({listed({Value((-0.54)), Value(0.0)})}); double n3_77066 = (5.0 + Jmod(num(s2_77064), 3.0)); double p_77067 = (3.0 * num(({ const Value t174064[] = {s2_77064, Value(7.0)}; call(G.hash_224, undefined, t174064, uint32_t(2)); })));
{ double i_77068 = 0.0;
for (; (i_77068 <= 44.0); (i_77068 = (i_77068 + 1.0))) {
{
double a2_77069 = (M_PI * (1.0 - (i_77068 / 44.0))); double k_77070 = ({ double t174067 = ((0.92 + (0.08 * std::fabs(std::sin(((n3_77066 * a2_77069) + p_77067))))) + (0.035 * (num(({ const Value t174066[] = {s2_77064, Value(i_77068)}; call(G.hash_224, undefined, t174066, uint32_t(2)); })) - 0.5))); (t174067 + (truthy(double(i32(i_77068) & i32(1.0))) ? 0.012 : (-0.012))); }); double q2_77071 = std::cos(a2_77069);
(void)({ const Value t174068 = l_77065; ({ const Value t174069[] = {listed({Value((((Jsign(q2_77071) * Jpow(std::fabs(q2_77071), 0.85)) * 0.72) * k_77070)), Value((0.02 + ((0.84 * Jpow(std::sin(a2_77069), 0.72)) * k_77070)))})}; invoke(t174068, NM(2), SITE(115403), t174069, uint32_t(1)); }); });
}
} }
(void)({ const Value t174070 = l_77065; ({ const Value t174071[] = {listed({Value(0.54), Value(0.0)})}; invoke(t174070, NM(2), SITE(115404), t174071, uint32_t(1)); }); });
return l_77065;
}
// cover2 94892
Value w12780(const Call& c) { Globals& G = *now_; (void)c;     Value K_77270 = c[0]; Value kind3_77271 = c[1]; Value x_77272 = c[2]; Value y_77273 = c[3]; Value w_77274 = c[4]; Value h4_77275 = c[5]; Value cw_77276 = c[6]; Value ch2_77277 = c[7]; Value al_77278 = c[8]; Value t174442 = c[9]; if (t174442.undef()) t174442 = Value(0.0); Value seed2_77279 = t174442; 
if (((less(al_77278, Value((0.02 + (0.1 * num(({ const Value t174443[] = {K_77270}; call(G.eve3_2962, undefined, t174443, uint32_t(1)); }))))), 0) || less(w_77274, Value(1.0), 0)) || less(h4_77275, Value(1.0), 0))) {
return undefined;
}
const Value t174444 = K_77270; needObject(t174444); Value c2_77280 = get(t174444, NM(128), SITE(115586)); double want_77281 = (num(cw_77276) * 2.4); double px3_77282 = ((want_77281 > 22.0) ? 28.0 : ((want_77281 > 10.0) ? 14.0 : ((want_77281 > 5.0) ? 7.0 : 4.0))); Value t_77283 = ({ const Value t174445[] = {K_77270, kind3_77271, Value(px3_77282)}; call(G.tex_3027, undefined, t174445, uint32_t(3)); });
if (!truthy(t_77283)) {
return undefined;
}
double sx_77284 = (num(cw_77276) / px3_77282); double sy_77285 = (num(ch2_77277) / px3_77282); double ox_77286 = (num(({ const Value t174446[] = {Value((num(seed2_77279) * 5.0)), Value(16.0)}; call(G.mod2_3016, undefined, t174446, uint32_t(2)); })) * px3_77282); double oy_77287 = (num(({ const Value t174447[] = {Value((num(seed2_77279) * 11.0)), Value(32.0)}; call(G.mod2_3016, undefined, t174447, uint32_t(2)); })) * px3_77282);
(void)({ const Value t174448 = c2_77280; invoke(t174448, NM(31), SITE(115587), nullptr, uint32_t(0)); });
(void)({ const Value t174449 = c2_77280; const Value t174451 = get(t174449, NM(45), SITE(115588)); const double t174452 = (num(t174451) * num(al_77278)); set(t174449, NM(45), Value(t174452), SITE(115589)); t174452; });
(void)({ const Value t174453 = c2_77280; ({ const Value t174454[] = {x_77272, y_77273}; invoke(t174453, NM(180), SITE(115590), t174454, uint32_t(2)); }); });
(void)({ const Value t174455 = c2_77280; ({ const Value t174456[] = {Value(sx_77284), Value(sy_77285)}; invoke(t174455, NM(155), SITE(115591), t174456, uint32_t(2)); }); });
(void)({ const Value t174457 = c2_77280; ({ const Value t174458[] = {Value((-ox_77286)), Value((-oy_77287))}; invoke(t174457, NM(180), SITE(115592), t174458, uint32_t(2)); }); });
(void)({ const Value t174459 = t_77283; set(c2_77280, NM(25), t174459, SITE(115593)); t174459; });
(void)({ const Value t174460 = c2_77280; ({ const Value t174461[] = {Value(ox_77286), Value(oy_77287), Value((num(w_77274) / sx_77284)), Value((num(h4_77275) / sy_77285))}; invoke(t174460, NM(44), SITE(115594), t174461, uint32_t(4)); }); });
(void)({ const Value t174462 = c2_77280; invoke(t174462, NM(38), SITE(115595), nullptr, uint32_t(0)); });
return undefined;
}
// fl 95472
Value f12795(double q2_77363, double n3_77361) { Globals& G = *now_; 
return made(SHAPE(1900), {Value((5.0 + double(i32((num(({ const Value t174550[] = {Value(n3_77361), Value(q2_77363)}; call(G.hash_224, undefined, t174550, uint32_t(2)); })) * 8.0)) | i32(0.0))))});
}
// konbini 96383
Value w12839(const Call& c) { Globals& G = *now_; (void)c;     Value K_77566 = c[0]; Value i_77567 = c[1]; Value T4_77568 = c[2]; 
const Value t174840 = T4_77568; needObject(t174840); Value r_77569 = get(t174840, NM(126), SITE(115760)); Value P14_77570 = ({ const Value t174841[] = {K_77566, T4_77568}; call(G.at6_3069, undefined, t174841, uint32_t(2)); }); Value f3_77571 = ({ const Value t174842[] = {K_77566}; call(G.near6_2235, undefined, t174842, uint32_t(1)); }); double w_77572 = (14.0 + (3.0 * num(({ const Value t174843[] = {Value(1.0)}; call(r_77569, undefined, t174843, uint32_t(1)); })))); Value s2_77573 = get(i_77567, NM(106), SITE(115761));
(void)({ const Value t174844 = P14_77570; ({ const Value t174845[] = {listed({listed({Value((-19.0)), Value((-0.1))}), listed({Value(19.0), Value((-0.1))}), listed({Value(20.6), Value((-1.3))}), listed({Value((-20.6)), Value((-1.3))})}), ({ const Value t174846[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; call(f3_77571, undefined, t174846, uint32_t(1)); }), Value(false)}; invoke(t174844, NM(245), SITE(115762), t174845, uint32_t(3)); }); });
(void)({ Value t174847 = get(i_77567, NM(77), SITE(115763)); f3567(K_77566, P14_77570, ((-w_77572) / 2.0), w_77572, s2_77573, t174847, get(i_77567, NM(108), SITE(115764))); });
const Value t174850 = listOf(({ Value t174849 = G.KONBINI_3076; element(t174849, ({ const Value t174848[] = {s2_77573, Value(4.0)}; call(G.mod2_3016, undefined, t174848, uint32_t(2)); })); })); Value st4_77574 = element(t174850, 1.0);
(void)({ const Value t174851 = P14_77570; ({ const Value t174852[] = {listed({listed({listed({Value(((w_77572 / 2.0) + 4.4)), Value(0.0)}), listed({Value(((w_77572 / 2.0) + 4.4)), Value(5.4)})})}), ({ const Value t174853[] = {listed({Value(180.0), Value(182.0), Value(184.0)})}; call(f3_77571, undefined, t174853, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P14_77570, NM(235), SITE(115765))))))}; invoke(t174851, NM(246), SITE(115766), t174852, uint32_t(3)); }); });
(void)({ const Value t174854 = st4_77574; ({ const Value t174855[] = {Value(function(w12840, "", 2, {P14_77570, Value(w_77572), K_77566}, 2))}; invoke(t174854, NM(21), SITE(115767), t174855, uint32_t(1)); }); });
(void)({ const Value t174856 = P14_77570; ({ const Value t174857[] = {Value(((w_77572 / 2.0) + 3.1)), Value(5.92), Value(2.6), Value(1.62), null}; invoke(t174856, NM(82), SITE(115768), t174857, uint32_t(5)); }); });
(void)({ const Value t174858 = P14_77570; ({ const Value t174859[] = {element(({ Value t174861 = G.KONBINI_3076; element(t174861, ({ const Value t174860[] = {s2_77573, Value(4.0)}; call(G.mod2_3016, undefined, t174860, uint32_t(2)); })); }), 0.0), Value(((w_77572 / 2.0) + 4.4)), Value(6.5), Value(0.52), ({ const Value t174862 = K_77566; ({ const Value t174863[] = {element(st4_77574, 0.0), Value(0.98)}; invoke(t174862, NM(233), SITE(115769), t174863, uint32_t(2)); }); })}; invoke(t174858, NM(37), SITE(115770), t174859, uint32_t(5)); }); });
(void)({ const Value t174864[] = {K_77566, P14_77570, Value(((w_77572 / 2.0) + 3.4)), Value(5.0), Value(2.0), Value(0.7), TX(8563), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(529), {Value(0.8), listed({Value(60.0), Value(60.0), Value(66.0)})})}; call(G.plate3_2968, undefined, t174864, uint32_t(9)); });
(void)({ const Value t174865[] = {K_77566, P14_77570, Value(((w_77572 / 2.0) + 3.1)), Value(5.0), Value(2.6), Value(2.6), element(st4_77574, 0.0), Value(0.5)}; call(G.halo4_2967, undefined, t174865, uint32_t(8)); });
for (Walk t174866(listed({listed({Value((((-w_77572) / 2.0) - 3.4)), Value(0.0)}), listed({Value(1.6), Value(1.0)}), listed({Value(((w_77572 / 2.0) + 1.0)), Value(2.0)})})); t174866.next();) { const Value t174867 = listOf(t174866.now()); Value a2_77577 = element(t174867, 0.0); Value k_77578 = element(t174867, 1.0);
if (less(({ const Value t174868[] = {add(Value(10.0), k_77578)}; call(r_77569, undefined, t174868, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t174869[] = {K_77566, add(get(i_77567, NM(77), SITE(115771)), a2_77577), Value((num(get(i_77567, NM(108), SITE(115772))) - 3.2)), ({ Value t174871 = listed({TX(2252), TX(2253), TX(2256), TX(2346), TX(2255), TX(2309)}); element(t174871, double(i32((num(({ const Value t174870[] = {add(Value(14.0), k_77578)}; call(r_77569, undefined, t174870, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((less(({ const Value t174872[] = {add(Value(18.0), k_77578)}; call(r_77569, undefined, t174872, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), add(s2_77573, k_77578)}; call(G.park3_3072, undefined, t174869, uint32_t(6)); });
}
}
return undefined;
}
// localtrain 97107
Value w12852(const Call& c) { Globals& G = *now_; (void)c;     Value K_77674 = c[0]; Value i_77675 = c[1]; Value T4_77676 = c[2]; 
const Value t175125 = K_77674; needObject(t175125); Value c2_77677 = get(t175125, NM(128), SITE(115918)); Value L3_77678 = get(t175125, NM(171), SITE(115919)); Value z_77679 = get(i_77675, NM(108), SITE(115920)); double A3_77680 = 900.0; double m3_77681 = ({ Value t175126 = get(K_77674, NM(181), SITE(115921)); (num(t175126) / num(add(z_77679, get(K_77674, NM(285), SITE(115922))))); }); Value f3_77683 = get(T4_77676, NM(240), SITE(115923)); double xa_77684 = ({ double t175131 = (num(get(i_77675, NM(77), SITE(115924))) - A3_77680); Jmax(t175131, (({ Value t175130 = get(K_77674, NM(77), SITE(115925)); (num(t175130) - (({ Value t175129 = ({ const Value t175127 = K_77674; ({ const Value t175128[] = {get(K_77674, NM(77), SITE(115926)), z_77679}; invoke(t175127, NM(296), SITE(115927), t175128, uint32_t(2)); }); }); (num(t175129) - num(get(get(K_77674, NM(82), SITE(115928)), NM(7), SITE(115929)))); }) / m3_77681)); }) - 12.0)); }); double xb_77685 = ({ Value t175136 = add(get(i_77675, NM(77), SITE(115930)), Value(A3_77680)); Jmin(num(t175136), num(add(({ Value t175135 = get(K_77674, NM(77), SITE(115931)); add(t175135, Value((({ Value t175134 = get(K_77674, NM(300), SITE(115932)); (num(t175134) - num(({ const Value t175132 = K_77674; ({ const Value t175133[] = {get(K_77674, NM(77), SITE(115933)), z_77679}; invoke(t175132, NM(296), SITE(115934), t175133, uint32_t(2)); }); }))); }) / m3_77681))); }), Value(12.0)))); });
double n3_77686 = 14.0;
if ((xb_77685 > xa_77684)) {
{
(void)({ const Value t175137 = c2_77677; invoke(t175137, NM(159), SITE(115935), nullptr, uint32_t(0)); });
{ double e_77692 = 0.0;
for (; (e_77692 <= n3_77686); (e_77692 = (e_77692 + 1.0))) {
(void)({ const Value t175139 = c2_77677; ({ const Value t175140[] = {f12854(({ const Value t175141[] = {Value(xa_77684), Value(xb_77685), Value((e_77692 / n3_77686))}; call(G.mix3_221, undefined, t175141, uint32_t(3)); }), K_77674, z_77679), f12853(({ const Value t175142[] = {Value(xa_77684), Value(xb_77685), Value((e_77692 / n3_77686))}; call(G.mix3_221, undefined, t175142, uint32_t(3)); }), K_77674, z_77679)}; invoke(t175139, NM(165), SITE(115936), t175140, uint32_t(2)); }); });
} }
{ double e_77693 = n3_77686;
for (; (e_77693 >= 0.0); (e_77693 = (e_77693 - 1.0))) {
(void)({ const Value t175144 = c2_77677; ({ const Value t175145[] = {f12854(({ const Value t175146[] = {Value(xa_77684), Value(xb_77685), Value((e_77693 / n3_77686))}; call(G.mix3_221, undefined, t175146, uint32_t(3)); }), K_77674, z_77679), add(f12853(({ const Value t175147[] = {Value(xa_77684), Value(xb_77685), Value((e_77693 / n3_77686))}; call(G.mix3_221, undefined, t175147, uint32_t(3)); }), K_77674, z_77679), Value((2.4 * m3_77681)))}; invoke(t175144, NM(165), SITE(115937), t175145, uint32_t(2)); }); });
} }
(void)({ const Value t175148 = c2_77677; invoke(t175148, NM(164), SITE(115938), nullptr, uint32_t(0)); });
(void)({ const Value t175150 = ({ const Value t175149[] = {listed({Value(124.0), Value(116.0), Value(98.0)})}; call(f3_77683, undefined, t175149, uint32_t(1)); }); set(c2_77677, NM(25), t175150, SITE(115939)); t175150; });
(void)({ const Value t175151 = c2_77677; invoke(t175151, NM(161), SITE(115940), nullptr, uint32_t(0)); });
(void)({ const Value t175152 = c2_77677; invoke(t175152, NM(159), SITE(115941), nullptr, uint32_t(0)); });
{ double e_77694 = 0.0;
for (; (e_77694 <= n3_77686); (e_77694 = (e_77694 + 1.0))) {
(void)({ const Value t175154 = c2_77677; ({ const Value t175155[] = {f12854(({ const Value t175156[] = {Value(xa_77684), Value(xb_77685), Value((e_77694 / n3_77686))}; call(G.mix3_221, undefined, t175156, uint32_t(3)); }), K_77674, z_77679), Value((num(f12853(({ const Value t175157[] = {Value(xa_77684), Value(xb_77685), Value((e_77694 / n3_77686))}; call(G.mix3_221, undefined, t175157, uint32_t(3)); }), K_77674, z_77679)) - 1.0))}; invoke(t175154, NM(165), SITE(115942), t175155, uint32_t(2)); }); });
} }
(void)({ const Value t175159 = ({ const Value t175158[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; call(f3_77683, undefined, t175158, uint32_t(1)); }); set(c2_77677, NM(158), t175159, SITE(115943)); t175159; });
(void)({ const double t175160 = Jmax(1.2, (0.3 * m3_77681)); set(c2_77677, NM(162), Value(t175160), SITE(115944)); t175160; });
(void)({ const Value t175161 = c2_77677; invoke(t175161, NM(163), SITE(115945), nullptr, uint32_t(0)); });
Value t_77690 = f63(i_77675, get(K_77674, NM(123), SITE(115946))); Value col_77691 = ({ Value t175163 = listed({listed({Value(208.0), Value(84.0), Value(56.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(92.0), Value(140.0), Value(84.0)})}); element(t175163, ({ const Value t175162[] = {get(i_77675, NM(106), SITE(115947)), Value(4.0)}; call(G.mod2_3016, undefined, t175162, uint32_t(2)); })); });
if (truthy(t_77690)) {
{ double e_77695 = 0.0;
for (; ({ double t175165 = e_77695; less(Value(t175165), get(t_77690, NM(115), SITE(115948)), 0); }); (e_77695 = (e_77695 + 1.0))) {
{
double X_77696 = ({ Value t175168 = get(t_77690, NM(7), SITE(115949)); (num(t175168) - ({ Value t175167 = get(t_77690, NM(114), SITE(115950)); (num(t175167) * (10.0 + ({ double t175166 = e_77695; (t175166 * num(get(t_77690, NM(169), SITE(115951)))); }))); })); });
if (((((X_77696 < (num(get(i_77675, NM(77), SITE(115952))) - A3_77680)) || less(Value(X_77696), add(get(i_77675, NM(77), SITE(115953)), Value(A3_77680)), 1)) || (X_77696 < (xa_77684 - 10.0))) || (X_77696 > (xb_77685 + 10.0)))) {
continue;
}
(void)({ const Value t175169 = c2_77677; invoke(t175169, NM(31), SITE(115954), nullptr, uint32_t(0)); });
(void)({ const Value t175170 = c2_77677; ({ const Value t175171[] = {f12854(Value(X_77696), K_77674, z_77679), Value((num(f12853(Value(X_77696), K_77674, z_77679)) - 1.5))}; invoke(t175170, NM(180), SITE(115955), t175171, uint32_t(2)); }); });
(void)({ const Value t175172 = c2_77677; ({ const Value t175173[] = {Value((-std::atan((({ Value t175178 = ({ const Value t175174 = get(K_77674, NM(78), SITE(115956)); ({ const Value t175175[] = {Value((X_77696 + 6.0)), z_77679}; invoke(t175174, NM(53), SITE(115957), t175175, uint32_t(2)); }); }); (num(t175178) - num(({ const Value t175176 = get(K_77674, NM(78), SITE(115958)); ({ const Value t175177[] = {Value((X_77696 - 6.0)), z_77679}; invoke(t175176, NM(53), SITE(115959), t175177, uint32_t(2)); }); }))); }) / 12.0))))}; invoke(t175172, NM(556), SITE(115960), t175173, uint32_t(1)); }); });
Value P14_77697 = ({ const Value t175179[] = {K_77674, Value(0.0), Value(0.0), Value(m3_77681), get(T4_77676, NM(48), SITE(115961))}; call(G.pen6_2953, undefined, t175179, uint32_t(5)); });
(void)({ const Value t175180 = P14_77697; ({ const Value t175181[] = {Value((-9.6)), Value(0.9), Value(19.2), Value(2.7), ({ const Value t175182[] = {col_77691}; call(f3_77683, undefined, t175182, uint32_t(1)); })}; invoke(t175180, NM(82), SITE(115962), t175181, uint32_t(5)); }); });
(void)({ const Value t175183 = P14_77697; ({ const Value t175184[] = {Value((-9.6)), Value(1.9), Value(19.2), Value(1.2), ({ const Value t175185[] = {listed({Value(240.0), Value(232.0), Value(208.0)})}; call(f3_77683, undefined, t175185, uint32_t(1)); }), Value(false)}; invoke(t175183, NM(82), SITE(115963), t175184, uint32_t(6)); }); });
(void)({ const Value t175186 = P14_77697; ({ const Value t175187[] = {Value((-9.6)), Value(3.5), Value(19.2), Value(0.3), ({ const Value t175188[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_77683, undefined, t175188, uint32_t(1)); })}; invoke(t175186, NM(82), SITE(115964), t175187, uint32_t(5)); }); });
{ double q2_77698 = 0.0;
for (; (q2_77698 < 7.0); (q2_77698 = (q2_77698 + 1.0))) {
(void)({ const Value t175190 = P14_77697; ({ const Value t175191[] = {Value(((-7.0) + (q2_77698 * 2.0))), Value(2.05), Value(1.5), Value(0.9), ({ const Value t175192 = K_77674; ({ const Value t175193[] = {({ const Value t175194 = K_77674; ({ const Value t175195[] = {({ const Value t175196 = L3_77678; ({ const Value t175197[] = {listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t175196, NM(267), SITE(115965), t175197, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(206.0)}), ({ const Value t175198[] = {K_77674}; call(G.eve3_2962, undefined, t175198, uint32_t(1)); })}; invoke(t175194, NM(234), SITE(115966), t175195, uint32_t(3)); }); })}; invoke(t175192, NM(233), SITE(115967), t175193, uint32_t(1)); }); }), Value(false)}; invoke(t175190, NM(82), SITE(115968), t175191, uint32_t(6)); }); });
} }
for (Walk t175199(listed({Value((-9.0)), Value(7.8)})); t175199.next();) { Value q2_77699 = t175199.now();
(void)({ const Value t175200 = P14_77697; ({ const Value t175201[] = {q2_77699, Value(1.1), Value(1.2), Value(2.2), ({ const Value t175202[] = {({ const Value t175203 = K_77674; ({ const Value t175204[] = {col_77691, G.WHITE23_2942, Value(0.25)}; invoke(t175203, NM(234), SITE(115969), t175204, uint32_t(3)); }); })}; call(f3_77683, undefined, t175202, uint32_t(1)); })}; invoke(t175200, NM(82), SITE(115970), t175201, uint32_t(5)); }); });
}
(void)({ const Value t175205 = P14_77697; ({ const Value t175206[] = {Value((-7.0)), Value(0.2), Value(3.0), Value(0.7), ({ const Value t175207[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_77683, undefined, t175207, uint32_t(1)); })}; invoke(t175205, NM(82), SITE(115971), t175206, uint32_t(5)); }); });
(void)({ const Value t175208 = P14_77697; ({ const Value t175209[] = {Value(4.0), Value(0.2), Value(3.0), Value(0.7), ({ const Value t175210[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_77683, undefined, t175210, uint32_t(1)); })}; invoke(t175208, NM(82), SITE(115972), t175209, uint32_t(5)); }); });
if ((e_77695 == 0.0)) {
(void)({ const Value t175211[] = {K_77674, ({ const Value t175212 = P14_77697; ({ const Value t175213[] = {Value((num(get(t_77690, NM(114), SITE(115973))) * 9.6))}; invoke(t175212, NM(83), SITE(115974), t175213, uint32_t(1)); }); }), ({ const Value t175214 = P14_77697; ({ const Value t175215[] = {Value(1.6)}; invoke(t175214, NM(241), SITE(115975), t175215, uint32_t(1)); }); }), Value((3.0 * m3_77681)), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.25 + (0.5 * num(({ const Value t175216[] = {K_77674}; call(G.eve3_2962, undefined, t175216, uint32_t(1)); })))))}; call(G.glow2_2239, undefined, t175211, uint32_t(6)); });
}
(void)({ const Value t175217 = c2_77677; invoke(t175217, NM(38), SITE(115976), nullptr, uint32_t(0)); });
}
} }
}
}
}
for (Walk t175218(listed({Value((-1.0)), Value(1.0)})); t175218.next();) { Value e_77700 = t175218.now();
{
Value X_77701 = ({ Value t175219 = get(i_77675, NM(77), SITE(115977)); add(t175219, Value((num(e_77700) * A3_77680))); }); Value x_77702 = f12854(X_77701, K_77674, z_77679);
if ((less(x_77702, Value((num(get(get(K_77674, NM(82), SITE(115978)), NM(7), SITE(115979))) - (60.0 * m3_77681))), 0) || less(x_77702, add(get(K_77674, NM(300), SITE(115980)), Value((60.0 * m3_77681))), 1))) {
continue;
}
Value P14_77703 = ({ const Value t175220[] = {K_77674, x_77702, add(f12853(X_77701, K_77674, z_77679), Value((2.0 * m3_77681))), Value(m3_77681), get(T4_77676, NM(48), SITE(115981))}; call(G.pen6_2953, undefined, t175220, uint32_t(5)); });
{ double k_77704 = 0.0;
for (; (k_77704 < 14.0); (k_77704 = (k_77704 + 1.0))) {
(void)({ const Value t175222[] = {K_77674, P14_77703, Value(((-26.0) + (k_77704 * 4.0))), Value((9.0 + (8.0 * num(({ const Value t175223 = T4_77676; ({ const Value t175224[] = {Value((70.0 + k_77704))}; invoke(t175223, NM(126), SITE(115982), t175224, uint32_t(1)); }); }))))), ({ Value t175225 = listed({TX(2330), TX(8544), TX(8545)}); element(t175225, Jmod(k_77704, 3.0)); }), ({ const Value t175226[] = {({ Value t175227 = get(i_77675, NM(106), SITE(115983)); add(t175227, Value(k_77704)); }), Value(6.0)}; call(G.mod2_3016, undefined, t175226, uint32_t(2)); })}; call(G.grow2_3003, undefined, t175222, uint32_t(6)); });
} }
}
}
return undefined;
}
// swanboats 97445
Value w12883(const Call& c) { Globals& G = *now_; (void)c;     Value K_77929 = c[0]; Value i_77930 = c[1]; Value T4_77931 = c[2]; 
{ double e_77932 = 0.0;
for (; (e_77932 < 5.0); (e_77932 = (e_77932 + 1.0))) {
{
const Value t175893 = listOf(({ const Value t175891[] = {({ Value t175892 = get(K_77929, NM(123), SITE(116296)); add(t175892, Value((40.0 * e_77932))); }), Value((0.5 + (0.12 * e_77932))), Value(11.0), Value(2.0)}; call(G.lap_2033, undefined, t175891, uint32_t(4)); })); Value u_77933 = element(t175893, 0.0); Value off3_77934 = element(t175893, 1.0); Value h4_77935 = element(t175893, 2.0); Value z_77936 = add(({ Value t175894 = get(i_77930, NM(108), SITE(116297)); add(t175894, Value((3.0 * e_77932))); }), off3_77934); Value P14_77937 = ({ const Value t175895[] = {K_77929, ({ const Value t175896 = K_77929; ({ const Value t175897[] = {add(({ Value t175898 = get(i_77930, NM(77), SITE(116298)); add(t175898, Value(((e_77932 - 2.0) * 13.0))); }), u_77933), z_77936}; invoke(t175896, NM(296), SITE(116299), t175897, uint32_t(2)); }); }), ({ const Value t175899 = K_77929; ({ const Value t175900[] = {Value(0.0), z_77936}; invoke(t175899, NM(297), SITE(116300), t175900, uint32_t(2)); }); }), Value(({ Value t175901 = get(K_77929, NM(181), SITE(116301)); (num(t175901) / num(add(z_77936, get(K_77929, NM(285), SITE(116302))))); })), get(T4_77931, NM(48), SITE(116303)), ({ const Value t175902[] = {h4_77935, Value(0.5)}; call(G.broad_2035, undefined, t175902, uint32_t(2)); })}; call(G.pen6_2953, undefined, t175895, uint32_t(6)); });
Value q2_77938 = ({ const Value t175903 = T4_77931; ({ const Value t175904[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t175903, NM(240), SITE(116304), t175904, uint32_t(1)); }); });
(void)({ const Value t175905 = P14_77937; ({ const Value t175906[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-2.2)), Value(1.0), Value((-1.5)), Value(1.5)}), listed({Value((-0.6)), Value(1.1), Value(0.4), Value(1.0)}), listed({Value(0.9), Value(1.0), Value(1.0), Value(1.7)}), listed({Value(1.1), Value(2.7), Value(1.5), Value(2.8)}), listed({Value(1.9), Value(2.8), Value(2.1), Value(2.4)}), listed({Value(1.5), Value(2.4), Value(1.6), Value(1.8)}), listed({Value(2.0), Value(0.6), Value(1.5), Value(0.0)})}), q2_77938}; invoke(t175905, NM(481), SITE(116305), t175906, uint32_t(2)); }); });
(void)({ const Value t175907 = P14_77937; ({ const Value t175908[] = {listed({listed({Value(2.0), Value(2.6)}), listed({Value(2.4), Value(2.4)}), listed({Value(2.0), Value(2.36)})}), ({ const Value t175909 = T4_77931; ({ const Value t175910[] = {listed({Value(236.0), Value(150.0), Value(40.0)})}; invoke(t175909, NM(240), SITE(116306), t175910, uint32_t(1)); }); }), Value(false)}; invoke(t175907, NM(245), SITE(116307), t175908, uint32_t(3)); }); });
(void)({ const Value t175911 = P14_77937; ({ const Value t175912[] = {Value((-1.0)), Value(1.1), Value(1.4), Value(0.8), ({ const Value t175913 = T4_77931; ({ const Value t175914[] = {listed({Value(96.0), Value(130.0), Value(160.0)})}; invoke(t175913, NM(240), SITE(116308), t175914, uint32_t(1)); }); })}; invoke(t175911, NM(82), SITE(116309), t175912, uint32_t(5)); }); });
}
} }
return undefined;
}
// flowerfield 97467
Value w12885(const Call& c) { Globals& G = *now_; (void)c;     Value K_77948 = c[0]; Value i_77949 = c[1]; Value T4_77950 = c[2]; 
Value P14_77951 = ({ const Value t175949[] = {K_77948, T4_77950}; call(G.at6_3069, undefined, t175949, uint32_t(2)); }); const Value t175950 = K_77948; needObject(t175950); Value c2_77952 = get(t175950, NM(128), SITE(116330)); Value L3_77953 = get(t175950, NM(171), SITE(116331)); Value d_77954 = ({ const Value t175951[] = {K_77948}; call(G.dayOf2_2950, undefined, t175951, uint32_t(1)); }); Value s2_77955 = get(i_77949, NM(106), SITE(116332)); Value now4_77956 = ({ const Value t175952 = listed({listed({Value(62.0), Value(108.0), listed({Value(236.0), Value(208.0), Value(60.0)}), TX(8585)}), listed({Value(104.0), Value(156.0), listed({Value(226.0), Value(110.0), Value(170.0)}), TX(8586)}), listed({Value(166.0), Value(206.0), listed({Value(142.0), Value(112.0), Value(196.0)}), TX(8587)}), listed({Value(204.0), Value(240.0), listed({Value(240.0), Value(186.0), Value(44.0)}), TX(8588)}), listed({Value(262.0), Value(306.0), listed({Value(232.0), Value(150.0), Value(190.0)}), TX(8589)})}); ({ const Value t175953[] = {Value(function(w12886, "", 1, {d_77954}, 2))}; invoke(t175952, NM(355), SITE(116333), t175953, uint32_t(1)); }); }); double W8_77957 = 27.0;
(void)({ const Value t175954 = P14_77951; ({ const Value t175955[] = {listed({listed({Value((-W8_77957)), Value(0.0)}), listed({Value(((-W8_77957) + 4.0)), Value(3.0)}), listed({Value((W8_77957 - 4.0)), Value(3.0)}), listed({Value(W8_77957), Value(0.0)}), listed({Value((W8_77957 + 2.0)), Value((-1.0))}), listed({Value(((-W8_77957) - 2.0)), Value((-1.0))})}), ({ const Value t175956 = K_77948; ({ const Value t175957[] = {({ const Value t175958 = K_77948; ({ const Value t175959[] = {({ const Value t175960 = K_77948; ({ const Value t175961[] = {({ const Value t175962 = L3_77953; ({ const Value t175963[] = {(truthy(now4_77956) ? listed({Value(102.0), Value(120.0), Value(74.0)}) : listed({Value(126.0), Value(112.0), Value(84.0)}))}; invoke(t175962, NM(267), SITE(116334), t175963, uint32_t(1)); }); })}; invoke(t175960, NM(281), SITE(116335), t175961, uint32_t(1)); }); }), get(L3_77953, NM(78), SITE(116336)), Value(0.1)}; invoke(t175958, NM(234), SITE(116337), t175959, uint32_t(3)); }); })}; invoke(t175956, NM(233), SITE(116338), t175957, uint32_t(1)); }); }), Value(false)}; invoke(t175954, NM(245), SITE(116339), t175955, uint32_t(3)); }); });
if (truthy(now4_77956)) {
{
Value q2_77959 = element(now4_77956, 2.0); double a2_77960 = ({ Value t175966 = ({ const Value t175964[] = {d_77954, element(now4_77956, 0.0), add(element(now4_77956, 0.0), Value(9.0))}; call(G.ease_223, undefined, t175964, uint32_t(3)); }); Jmin(Jmin(1.0, num(t175966)), (1.0 - num(({ const Value t175965[] = {d_77954, Value((num(element(now4_77956, 1.0)) - 8.0)), element(now4_77956, 1.0)}; call(G.ease_223, undefined, t175965, uint32_t(3)); })))); });
{ double y_77961 = 0.0;
for (; (y_77961 < 7.0); (y_77961 = (y_77961 + 1.0))) {
{
(void)({ const Value t175968 = c2_77952; invoke(t175968, NM(159), SITE(116340), nullptr, uint32_t(0)); });
{ double e_77962 = 0.0;
for (; (e_77962 < 90.0); (e_77962 = (e_77962 + 1.0))) {
{
double x_77963 = ({ double t175973 = ((-W8_77957) + (({ double t175972 = ((W8_77957 * 2.0) - (y_77961 * 1.1)); (t175972 * num(({ double t175971 = e_77962; add(Value(t175971), ({ const Value t175970[] = {s2_77955, Value(e_77962), Value(y_77961)}; call(G.hash_224, undefined, t175970, uint32_t(3)); })); }))); }) / 90.0)); (t175973 + (y_77961 * 0.55)); }); double yy_77964 = ({ double t175975 = ((-0.9) + (y_77961 * 0.62)); (t175975 + (0.2 * num(({ const Value t175974[] = {s2_77955, Value(e_77962), Value((y_77961 + 9.0))}; call(G.hash_224, undefined, t175974, uint32_t(3)); })))); }); double R3_77965 = Jmax(1.0, ({ double t175976 = (0.26 - (0.018 * y_77961)); (t175976 * num(get(P14_77951, NM(235), SITE(116341)))); }));
(void)({ const Value t175977 = c2_77952; ({ const Value t175978[] = {add(({ const Value t175979 = P14_77951; ({ const Value t175980[] = {Value(x_77963)}; invoke(t175979, NM(83), SITE(116342), t175980, uint32_t(1)); }); }), Value(R3_77965)), ({ const Value t175981 = P14_77951; ({ const Value t175982[] = {Value(yy_77964)}; invoke(t175981, NM(241), SITE(116343), t175982, uint32_t(1)); }); })}; invoke(t175977, NM(166), SITE(116344), t175978, uint32_t(2)); }); });
(void)({ const Value t175983 = c2_77952; ({ const Value t175984[] = {({ const Value t175985 = P14_77951; ({ const Value t175986[] = {Value(x_77963)}; invoke(t175985, NM(83), SITE(116345), t175986, uint32_t(1)); }); }), ({ const Value t175987 = P14_77951; ({ const Value t175988[] = {Value(yy_77964)}; invoke(t175987, NM(241), SITE(116346), t175988, uint32_t(1)); }); }), Value(R3_77965), Value(0.0), Value(G.TAU53_2941)}; invoke(t175983, NM(175), SITE(116347), t175984, uint32_t(5)); }); });
}
} }
(void)({ const Value t175997 = ({ const Value t175989 = K_77948; ({ const Value t175990[] = {({ const Value t175991 = K_77948; ({ const Value t175992[] = {({ const Value t175993 = L3_77953; ({ const Value t175994[] = {({ const Value t175995 = K_77948; ({ const Value t175996[] = {q2_77959, (truthy(double(i32(y_77961) & i32(1.0))) ? G.BLACK20_2945 : G.WHITE23_2942), Value(0.08)}; invoke(t175995, NM(234), SITE(116348), t175996, uint32_t(3)); }); })}; invoke(t175993, NM(267), SITE(116349), t175994, uint32_t(1)); }); }), get(L3_77953, NM(78), SITE(116350)), Value(0.12)}; invoke(t175991, NM(234), SITE(116351), t175992, uint32_t(3)); }); }), Value(a2_77960)}; invoke(t175989, NM(233), SITE(116352), t175990, uint32_t(2)); }); }); set(c2_77952, NM(25), t175997, SITE(116353)); t175997; });
(void)({ const Value t175998 = c2_77952; invoke(t175998, NM(161), SITE(116354), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t175999 = listed({Value(250.0), Value(246.0), Value(236.0)}); f3593(K_77948, P14_77951, (W8_77957 - 1.0), 2.8, t175999, element(now4_77956, 3.0), undefined); });
}
}
if (truthy(({ const Value t176000 = now4_77956; !truthy(t176000) ? t176000 : Value(less(get(L3_77953, NM(263), SITE(116355)), Value(0.4), 1)); }))) {
(void)({ const Value t176001[] = {K_77948, get(i_77949, NM(77), SITE(116356)), Value((num(get(i_77949, NM(108), SITE(116357))) - 1.0)), Value(4.0), s2_77955, Value(30.0), made(SHAPE(104), {TX(624)})}; call(G.crowd_3071, undefined, t176001, uint32_t(7)); });
}
return undefined;
}
// footbath 97748
Value w12912(const Call& c) { Globals& G = *now_; (void)c;     Value K_78145 = c[0]; Value i_78146 = c[1]; Value T4_78147 = c[2]; 
Value P14_78148 = ({ const Value t176638[] = {K_78145, T4_78147}; call(G.at6_3069, undefined, t176638, uint32_t(2)); }); Value f3_78149 = ({ const Value t176639[] = {K_78145}; call(G.near6_2235, undefined, t176639, uint32_t(1)); }); Value s2_78150 = get(i_78146, NM(106), SITE(116696));
(void)({ const Value t176640 = P14_78148; ({ const Value t176641[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(3.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(3.0)})})}), ({ const Value t176642[] = {element(G.WOOD4_3058, 1.0)}; call(f3_78149, undefined, t176642, uint32_t(1)); }), Value(Jmax(2.0, (0.24 * num(get(P14_78148, NM(235), SITE(116697))))))}; invoke(t176640, NM(246), SITE(116698), t176641, uint32_t(3)); }); });
(void)({ const Value t176643 = P14_78148; ({ const Value t176644[] = {Value((-4.6)), Value(0.0), Value(9.2), Value(0.5), ({ const Value t176645[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_78149, undefined, t176645, uint32_t(1)); })}; invoke(t176643, NM(82), SITE(116699), t176644, uint32_t(5)); }); });
(void)({ const Value t176646 = P14_78148; ({ const Value t176647[] = {Value((-3.8)), Value(0.42), Value(7.6), Value(0.14), ({ const Value t176648 = K_78145; ({ const Value t176649[] = {({ const Value t176650 = K_78145; ({ const Value t176651[] = {get(get(K_78145, NM(171), SITE(116700)), NM(274), SITE(116701)), ({ const Value t176652 = get(K_78145, NM(171), SITE(116702)); ({ const Value t176653[] = {listed({Value(150.0), Value(186.0), Value(180.0)})}; invoke(t176652, NM(267), SITE(116703), t176653, uint32_t(1)); }); }), Value(0.5)}; invoke(t176650, NM(234), SITE(116704), t176651, uint32_t(3)); }); })}; invoke(t176648, NM(233), SITE(116705), t176649, uint32_t(1)); }); }), Value(false)}; invoke(t176646, NM(82), SITE(116706), t176647, uint32_t(6)); }); });
(void)({ const Value t176654[] = {K_78145, P14_78148, Value(0.0), Value(8.0), Value(2.9), Value(1.7), ({ const Value t176655[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; call(f3_78149, undefined, t176655, uint32_t(1)); }), made(SHAPE(538), {Value(0.8)})}; call(G.roof2_2971, undefined, t176654, uint32_t(8)); });
(void)({ const Value t176656[] = {K_78145, P14_78148, Value((-1.4)), Value(2.4), Value(2.8), Value(0.7), TX(8608), listed({Value(250.0), Value(244.0), Value(226.0)}), made(SHAPE(530), {listed({Value(70.0), Value(50.0), Value(40.0)}), Value(0.7)})}; call(G.plate3_2968, undefined, t176656, uint32_t(9)); });
Value t_78151 = ({ const Value t176657[] = {K_78145}; call(G.hourOf_2951, undefined, t176657, uint32_t(1)); });
if ((less(t_78151, Value(7.0), 1) && less(t_78151, Value(22.0), 0))) {
{
{ double e_78152 = 0.0;
for (; (e_78152 < 4.0); (e_78152 = (e_78152 + 1.0))) {
if (less(({ const Value t176659 = T4_78147; ({ const Value t176660[] = {Value(e_78152)}; invoke(t176659, NM(126), SITE(116707), t176660, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t176661 = K_78145; ({ const Value t176662[] = {Value(({ double t176663 = (num(get(i_78146, NM(77), SITE(116708))) - 2.8); (t176663 + (e_78152 * 1.8)); })), Value((num(get(i_78146, NM(108), SITE(116709))) - 0.2)), ({ Obj* t176664 = object(4); copyInto(t176664, ({ const Value t176665 = K_78145; ({ const Value t176666[] = {add(s2_78150, Value(e_78152))}; invoke(t176665, NM(353), SITE(116710), t176666, uint32_t(1)); }); })); t176664->put(NM(113), TX(866)); t176664->put(NM(114), Value((truthy(double(i32(e_78152) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t176664, (truthy(double(i32(e_78152) & i32(1.0))) ? made(SHAPE(165), {TX(8609), TX(8609)}) : Value(object()))); Value{t176664}; })}; invoke(t176661, NM(125), SITE(116711), t176662, uint32_t(3)); }); });
}
} }
}
}
(void)({ const Value t176667[] = {K_78145, P14_78148, Value(0.0), Value(0.6), Value(1.6), Value(4.0), Value(0.7), s2_78150}; call(G.steam_3011, undefined, t176667, uint32_t(8)); });
(void)({ const Value t176668[] = {K_78145, P14_78148, Value(3.4), Value(2.5), Value(0.5), Value(0.8), TX(2283), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_2975, undefined, t176668, uint32_t(9)); });
return undefined;
}
// function 98356
Value w12973(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78506 = c.fn->held_()[0]; const Value q2_78507 = c.fn->held_()[1]; const bool small11_78509 = truthy(c.fn->held_()[2]);  Value X_78511 = c[0]; Value j_78512 = c[1]; Value dir_78513 = c[2]; Value u_78514 = c[3]; 
return ({ const Value t177550 = K_78506; ({ const Value t177551[] = {X_78511, ({ Value t177552 = get(q2_78507, NM(108), SITE(117181)); add(t177552, Value((0.3 * double(i32(num(j_78512)) & i32(1.0))))); }), (small11_78509 ? ({ Obj* t177553 = object(8); copyInto(t177553, ({ const Value t177554 = K_78506; ({ const Value t177555[] = {add(get(q2_78507, NM(110), SITE(117182)), j_78512)}; invoke(t177554, NM(353), SITE(117183), t177555, uint32_t(1)); }); })); t177553->put(NM(135), Value(0.68)); t177553->put(NM(114), dir_78513); t177553->put(NM(111), Value((num(({ const Value t177556[] = {u_78514}; call(G.step3_3113, undefined, t177556, uint32_t(1)); })) / 0.68))); t177553->put(NM(143), Value(1.0)); t177553->put(NM(144), TX(8625)); t177553->put(NM(57), TX(72)); t177553->put(NM(147), ({ Value t177557 = listed({TX(8626), TX(8627), TX(8628), TX(8629)}); element(t177557, Jmod(num(j_78512), 4.0)); })); Value{t177553}; }) : ({ Obj* t177558 = object(4); copyInto(t177558, ({ const Value t177559[] = {K_78506, get(q2_78507, NM(110), SITE(117184)), j_78512}; call(G.uni_3114, undefined, t177559, uint32_t(3)); })); t177558->put(NM(135), Value(0.94)); t177558->put(NM(114), dir_78513); t177558->put(NM(111), add(({ const Value t177560[] = {u_78514}; call(G.step3_3113, undefined, t177560, uint32_t(1)); }), j_78512)); Value{t177558}; }))}; invoke(t177550, NM(125), SITE(117185), t177551, uint32_t(3)); }); });
}
// one8 98555
Value f12990(Value X_78660, Value d_78661, Value u_78662, Value K_78655, Value q2_78656, bool still12_78658, Value T4_78657) { Globals& G = *now_; 
(void)({ Value t178016 = get(q2_78656, NM(108), SITE(117454)); Value t178017 = get(q2_78656, NM(110), SITE(117455)); f3634(K_78655, X_78660, t178016, t178017, made(SHAPE(1917), {listed({Value(44.0), Value(44.0), Value(52.0)}), listed({Value(150.0), Value(110.0), Value(60.0)}), Value(1.0), d_78661, (still12_78658 ? ({ 0.0; undefined; }) : ({ const Value t178015[] = {u_78662}; call(G.step3_3113, undefined, t178015, uint32_t(1)); })), made(SHAPE(163), {Value(2.0), TX(8644), TX(934)})})); });
Value P14_78663 = ({ const Value t178018[] = {K_78655, ({ const Value t178019 = K_78655; ({ const Value t178020[] = {X_78660, get(q2_78656, NM(108), SITE(117456))}; invoke(t178019, NM(296), SITE(117457), t178020, uint32_t(2)); }); }), ({ const Value t178021 = K_78655; ({ const Value t178022[] = {({ const Value t178023 = get(K_78655, NM(119), SITE(117458)); ({ const Value t178024[] = {X_78660}; invoke(t178023, NM(40), SITE(117459), t178024, uint32_t(1)); }); }), get(q2_78656, NM(108), SITE(117460))}; invoke(t178021, NM(297), SITE(117461), t178022, uint32_t(2)); }); }), get(T4_78657, NM(235), SITE(117462)), get(T4_78657, NM(239), SITE(117463)), d_78661}; call(G.pen6_2953, undefined, t178018, uint32_t(6)); });
(void)({ const Value t178025 = P14_78663; ({ const Value t178026[] = {listed({listed({Value((-0.38)), Value(1.62)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.4), Value(1.62)})}), ({ const Value t178028 = ({ const Value t178027[] = {K_78655}; call(G.near6_2235, undefined, t178027, uint32_t(1)); }); ({ const Value t178029[] = {listed({Value(206.0), Value(176.0), Value(112.0)})}; call(t178028, undefined, t178029, uint32_t(1)); }); })}; invoke(t178025, NM(245), SITE(117464), t178026, uint32_t(2)); }); });
if (still12_78658) {
(void)({ const Value t178030 = P14_78663; ({ const Value t178031[] = {Value(0.34), Value(1.12), Value(0.1), ({ const Value t178033 = ({ const Value t178032[] = {K_78655}; call(G.near6_2235, undefined, t178032, uint32_t(1)); }); ({ const Value t178034[] = {listed({Value(60.0), Value(40.0), Value(34.0)})}; call(t178033, undefined, t178034, uint32_t(1)); }); }), Value(false)}; invoke(t178030, NM(231), SITE(117465), t178031, uint32_t(5)); }); });
}
return undefined;
}
Value w12990(const Call& c) { (void)c; const Value K_78655 = c.fn->held_()[0]; const Value q2_78656 = c.fn->held_()[1]; const bool still12_78658 = truthy(c.fn->held_()[2]); const Value T4_78657 = c.fn->held_()[3]; return Value(f12990(c[0], c[1], c[2], K_78655, q2_78656, still12_78658, T4_78657)); }
// bearsign 99059
Value w13049(const Call& c) { Globals& G = *now_; (void)c;     Value K_79038 = c[0]; Value q2_79039 = c[1]; Value T4_79040 = c[2]; 
Value P14_79041 = ({ const Value t179152[] = {K_79038, T4_79040}; call(G.at7_3108, undefined, t179152, uint32_t(2)); }); Value f3_79042 = ({ const Value t179153[] = {K_79038}; call(G.near6_2235, undefined, t179153, uint32_t(1)); });
(void)({ const Value t179154[] = {K_79038, P14_79041, Value(0.0), Value(2.5)}; call(G.mast3_3117, undefined, t179154, uint32_t(4)); });
(void)({ const Value t179155 = P14_79041; ({ const Value t179156[] = {Value((-0.65)), Value(1.2), Value(1.3), Value(1.4), ({ const Value t179157[] = {listed({Value(240.0), Value(200.0), Value(50.0)})}; call(f3_79042, undefined, t179157, uint32_t(1)); })}; invoke(t179155, NM(82), SITE(118110), t179156, uint32_t(5)); }); });
(void)({ const Value t179158 = P14_79041; ({ const Value t179159[] = {listed({listed({Value((-0.42)), Value(1.74)}), listed({Value((-0.4)), Value(2.2), Value(0.0), Value(2.24)}), listed({Value(0.4), Value(2.2), Value(0.42), Value(1.74)}), listed({Value(0.2), Value(1.6), Value(0.0), Value(1.62)}), listed({Value((-0.2)), Value(1.6), Value((-0.42)), Value(1.74)})}), ({ const Value t179160[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_79042, undefined, t179160, uint32_t(1)); })}; invoke(t179158, NM(481), SITE(118111), t179159, uint32_t(2)); }); });
(void)({ const Value t179161 = P14_79041; ({ const Value t179162[] = {Value((-0.28)), Value(2.2), Value(0.1), ({ const Value t179163[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_79042, undefined, t179163, uint32_t(1)); }), Value(false)}; invoke(t179161, NM(231), SITE(118112), t179162, uint32_t(5)); }); });
(void)({ const Value t179164 = P14_79041; ({ const Value t179165[] = {Value(0.28), Value(2.2), Value(0.1), ({ const Value t179166[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_79042, undefined, t179166, uint32_t(1)); }), Value(false)}; invoke(t179164, NM(231), SITE(118113), t179165, uint32_t(5)); }); });
(void)({ const Value t179167 = P14_79041; ({ const Value t179168[] = {TX(8695), Value(0.0), Value(1.3), Value(0.22), ({ const Value t179169[] = {listed({Value(190.0), Value(40.0), Value(36.0)})}; call(f3_79042, undefined, t179169, uint32_t(1)); })}; invoke(t179167, NM(37), SITE(118114), t179168, uint32_t(5)); }); });
return undefined;
}
// roof 99363
Value w13077(const Call& c) { Globals& G = *now_; (void)c;     Value K_79200 = c[0]; Value i_79201 = c[1]; Value B12_79202 = c[2]; Value T4_79203 = c[3]; Value box10_79204 = c[4]; 
Value P14_79205 = ({ const Value t179578[] = {K_79200, ({ const Value t179579 = B12_79202; ({ const Value t179580[] = {Value(0.0)}; invoke(t179579, NM(83), SITE(118340), t179580, uint32_t(1)); }); }), ({ const Value t179581 = B12_79202; ({ const Value t179582[] = {Value(0.0)}; invoke(t179581, NM(241), SITE(118341), t179582, uint32_t(1)); }); }), get(B12_79202, NM(235), SITE(118342)), get(T4_79203, NM(239), SITE(118343))}; call(G.pen6_2953, undefined, t179578, uint32_t(5)); }); Value F6_79206 = ({ const Value t179583[] = {Value(22.0)}; call(box10_79204, undefined, t179583, uint32_t(1)); }); double y_79207 = 4.9; const Value t179584 = K_79200; needObject(t179584); Value c2_79209 = get(t179584, NM(128), SITE(118344)); Value L3_79210 = get(t179584, NM(171), SITE(118345)); Value acc_79211 = f13078(get(T4_79203, NM(867), SITE(118346)), K_79200, T4_79203);
(void)({ const Value t179585 = c2_79209; invoke(t179585, NM(159), SITE(118347), nullptr, uint32_t(0)); });
(void)({ const Value t179586 = c2_79209; ({ const Value t179587[] = {({ const Value t179588 = B12_79202; ({ const Value t179589[] = {Value((-13.0))}; invoke(t179588, NM(83), SITE(118348), t179589, uint32_t(1)); }); }), ({ const Value t179590 = B12_79202; ({ const Value t179591[] = {Value(y_79207)}; invoke(t179590, NM(241), SITE(118349), t179591, uint32_t(1)); }); })}; invoke(t179586, NM(166), SITE(118350), t179587, uint32_t(2)); }); });
(void)({ const Value t179592 = c2_79209; ({ const Value t179593[] = {({ const Value t179594 = B12_79202; ({ const Value t179595[] = {Value(13.0)}; invoke(t179594, NM(83), SITE(118351), t179595, uint32_t(1)); }); }), ({ const Value t179596 = B12_79202; ({ const Value t179597[] = {Value(y_79207)}; invoke(t179596, NM(241), SITE(118352), t179597, uint32_t(1)); }); })}; invoke(t179592, NM(165), SITE(118353), t179593, uint32_t(2)); }); });
(void)({ const Value t179598 = c2_79209; ({ const Value t179599[] = {({ const Value t179600 = F6_79206; ({ const Value t179601[] = {Value(13.0)}; invoke(t179600, NM(83), SITE(118354), t179601, uint32_t(1)); }); }), ({ const Value t179602 = F6_79206; ({ const Value t179603[] = {Value(y_79207)}; invoke(t179602, NM(241), SITE(118355), t179603, uint32_t(1)); }); })}; invoke(t179598, NM(165), SITE(118356), t179599, uint32_t(2)); }); });
(void)({ const Value t179604 = c2_79209; ({ const Value t179605[] = {({ const Value t179606 = F6_79206; ({ const Value t179607[] = {Value((-13.0))}; invoke(t179606, NM(83), SITE(118357), t179607, uint32_t(1)); }); }), ({ const Value t179608 = F6_79206; ({ const Value t179609[] = {Value(y_79207)}; invoke(t179608, NM(241), SITE(118358), t179609, uint32_t(1)); }); })}; invoke(t179604, NM(165), SITE(118359), t179605, uint32_t(2)); }); });
(void)({ const Value t179610 = c2_79209; invoke(t179610, NM(164), SITE(118360), nullptr, uint32_t(0)); });
(void)({ const Value t179618 = ({ const Value t179611 = K_79200; ({ const Value t179612[] = {({ const Value t179613 = K_79200; ({ const Value t179614[] = {({ const Value t179615 = T4_79203; ({ const Value t179616[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; invoke(t179615, NM(633), SITE(118361), t179616, uint32_t(1)); }); }), listed({Value(240.0), Value(246.0), Value(255.0)}), Value((0.7 * num(({ const Value t179617[] = {K_79200}; call(G.eve3_2962, undefined, t179617, uint32_t(1)); }))))}; invoke(t179613, NM(234), SITE(118362), t179614, uint32_t(3)); }); })}; invoke(t179611, NM(233), SITE(118363), t179612, uint32_t(1)); }); }); set(c2_79209, NM(25), t179618, SITE(118364)); t179618; });
(void)({ const Value t179619 = c2_79209; invoke(t179619, NM(161), SITE(118365), nullptr, uint32_t(0)); });
(void)({ const Value t179620 = P14_79205; ({ const Value t179621[] = {Value((-13.4)), Value((y_79207 - 0.05)), Value(26.8), Value(1.1), f13078(listed({Value(240.0), Value(240.0), Value(236.0)}), K_79200, T4_79203)}; invoke(t179620, NM(82), SITE(118366), t179621, uint32_t(5)); }); });
(void)({ const Value t179622 = P14_79205; ({ const Value t179623[] = {Value((-13.4)), Value((y_79207 - 0.05)), Value(26.8), Value(0.34), acc_79211, Value(false)}; invoke(t179622, NM(82), SITE(118367), t179623, uint32_t(6)); }); });
for (Walk t179624(listed({listed({Value((-8.0)), TX(8707), listed({Value(214.0), Value(48.0), Value(44.0)})}), listed({Value(0.0), TX(8708), listed({Value(214.0), Value(160.0), Value(30.0)})}), listed({Value(8.0), TX(8709), listed({Value(44.0), Value(140.0), Value(80.0)})})})); t179624.next();) { const Value t179625 = listOf(t179624.now()); Value a2_79213 = element(t179625, 0.0); Value t_79214 = element(t179625, 1.0); Value q2_79215 = element(t179625, 2.0);
(void)({ const Value t179626 = P14_79205; ({ const Value t179627[] = {t_79214, a2_79213, Value((y_79207 + 0.42)), Value(0.46), ({ const Value t179628 = K_79200; ({ const Value t179629[] = {(less(({ const Value t179634[] = {K_79200}; call(G.eve3_2962, undefined, t179634, uint32_t(1)); }), Value(0.4), 1) ? ({ const Value t179630 = K_79200; ({ const Value t179631[] = {q2_79215, G.WHITE23_2942, Value(0.1)}; invoke(t179630, NM(234), SITE(118368), t179631, uint32_t(3)); }); }) : ({ const Value t179632 = L3_79210; ({ const Value t179633[] = {q2_79215}; invoke(t179632, NM(267), SITE(118369), t179633, uint32_t(1)); }); })), Value(0.96)}; invoke(t179628, NM(233), SITE(118370), t179629, uint32_t(2)); }); })}; invoke(t179626, NM(37), SITE(118371), t179627, uint32_t(5)); }); });
}
if (less(({ const Value t179635[] = {K_79200}; call(G.eve3_2962, undefined, t179635, uint32_t(1)); }), Value(0.01), 1)) {
{
(void)({ const Value t179640 = ({ const Value t179636 = K_79200; ({ const Value t179637[] = {listed({Value(242.0), Value(248.0), Value(255.0)}), Value((0.9 * num(({ const Value t179638[] = {({ const Value t179639[] = {K_79200}; call(G.eve3_2962, undefined, t179639, uint32_t(1)); }), Value(0.0), Value(0.5)}; call(G.ease_223, undefined, t179638, uint32_t(3)); }))))}; invoke(t179636, NM(233), SITE(118372), t179637, uint32_t(2)); }); }); set(c2_79209, NM(25), t179640, SITE(118373)); t179640; });
{ double e_79216 = (-11.0);
for (; (e_79216 <= 11.0); (void)(e_79216 = (e_79216 + 3.2))) {
(void)({ const Value t179642 = c2_79209; ({ const Value t179643[] = {({ const Value t179644 = B12_79202; ({ const Value t179645[] = {Value(e_79216)}; invoke(t179644, NM(83), SITE(118374), t179645, uint32_t(1)); }); }), ({ const Value t179646 = B12_79202; ({ const Value t179647[] = {Value((y_79207 - 0.12))}; invoke(t179646, NM(241), SITE(118375), t179647, uint32_t(1)); }); }), Value((1.7 * num(get(B12_79202, NM(235), SITE(118376))))), Value(1.7)}; invoke(t179642, NM(44), SITE(118377), t179643, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// knolls2 99644
Value w13110(const Call& c) { Globals& G = *now_; (void)c;     Value X_79319 = c[0]; Value z_79320 = c[1]; Value base10_79321 = c[2]; Value k_79322 = c[3]; Value sd_79323 = c[4]; 
Value n3_79324 = ({ const Value t179745[] = {sd_79323, k_79322, X_79319, Value(((num(z_79320) * 0.42) + 190.0)), Value(((num(z_79320) * 0.15) + 60.0)), Value(((num(z_79320) * 0.05) + 20.0))}; call(G.N34_3156, undefined, t179745, uint32_t(6)); }); double off3_79325 = Jmax(0.0, (num(z_79320) - 40.0)); Value r_79326 = ({ const Value t179746[] = {sd_79323, add(k_79322, Value(100.0)), X_79319, Value(((num(z_79320) * 0.3) + 210.0))}; call(G.ridge6_3157, undefined, t179746, uint32_t(4)); });
return ({ Value t179749 = ({ Value t179748 = add(base10_79321, Value(((Jmin(off3_79325, 340.0) * 0.15) * ({ double t179747 = (0.35 + (0.95 * num(r_79326))); (t179747 + (0.3 * num(n3_79324))); })))); add(t179748, Value((less(z_79320, Value(500.0), 1) ? ((Jmin(num(z_79320), 5000.0) * 0.02) * num(r_79326)) : 0.0))); }); add(t179749, Value((less(z_79320, Value(5000.0), 1) ? (160.0 * num(r_79326)) : 0.0))); });
}
// FAR7 101239
Value w13206(const Call& c) { Globals& G = *now_; (void)c;     Value p_79696 = c[0]; 
return ({ const Value t180372[] = {Value((18.0 * ({ double t180376 = ({ Value t180373 = element(p_79696, 3.0); (num(t180373) - num(element(p_79696, 0.0))); }); double t180377 = ({ Value t180374 = element(p_79696, 4.0); (num(t180374) - num(element(p_79696, 1.0))); }); Jhypot({t180376, t180377, ({ Value t180375 = element(p_79696, 5.0); (num(t180375) - num(element(p_79696, 2.0))); })}); }))), Value(180.0), Value(1500.0)}; call(G.clamp4_220, undefined, t180372, uint32_t(3)); });
}
// dim2 101292
Value w13210(const Call& c) { (void)c;     Value c2_79709 = c[0]; Value k_79710 = c[1]; 
return ({ const Value t180394 = c2_79709; ({ const Value t180395[] = {Value(function(w13211, "", 1, {k_79710}, 2))}; invoke(t180394, NM(16), SITE(118902), t180395, uint32_t(1)); }); });
}
// mobile 103025
Value w13318(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80340 = c[0]; Value d_80341 = c[1]; 
(void)({ const Value t181342 = self; ({ const Value t181343[] = {X_80340, d_80341}; invoke(t181342, NM(53), SITE(119504), t181343, uint32_t(2)); }); });
(void)({ const Value t181344 = self; ({ const Value t181345[] = {Value((num(X_80340) - 1.0)), add(X_80340, Value(1.0)), Value((num(d_80341) - 0.5)), add(d_80341, Value(0.6)), Value(0.4), Value(1.5), get(G.C2_3305, NM(1691), SITE(119505))}; invoke(t181344, NM(82), SITE(119506), t181345, uint32_t(7)); }); });
(void)({ const Value t181346 = self; ({ const Value t181347[] = {listed({X_80340}), Value((num(d_80341) - 0.53)), Value(0.32)}; invoke(t181346, NM(1431), SITE(119507), t181347, uint32_t(3)); }); });
(void)({ const Value t181348 = self; ({ const Value t181349[] = {Value((num(X_80340) - 0.06)), add(X_80340, Value(0.06)), Value((num(d_80341) - 0.06)), add(d_80341, Value(0.06)), Value(1.5), Value(7.6), get(G.C2_3305, NM(1698), SITE(119508))}; invoke(t181348, NM(82), SITE(119509), t181349, uint32_t(7)); }); });
for (Walk t181350(listed({Value(7.1), Value(7.7)})); t181350.next();) { Value y_80342 = t181350.now();
(void)({ const Value t181351 = self; ({ const Value t181352[] = {Value((num(X_80340) - 0.75)), add(X_80340, Value(0.75)), Value((num(d_80341) - 0.3)), Value((num(d_80341) - 0.08)), y_80342, add(y_80342, Value(0.45)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t181351, NM(82), SITE(119510), t181352, uint32_t(7)); }); });
}
(void)({ const Value t181353 = self; ({ const Value t181354[] = {X_80340, Value((num(d_80341) - 0.4)), Value(7.7), made(SHAPE(1943), {Value(4.0), ({ const Value t181355 = get(get(self, NM(1745), SITE(119511)), NM(1331), SITE(119512)); truthy(t181355) ? t181355 : Value(0.8); }), Value(3.4)})}; invoke(t181353, NM(257), SITE(119513), t181354, uint32_t(4)); }); });
return undefined;
}
// P14 103107
Value f13331(Value i_80427, Value y_80428, Value X_80418, Value r_80422, Value d_80419) { 
return listed({add(X_80418, Value((std::cos((((num(i_80427) * M_PI) / 4.0) + 0.39)) * num(r_80422)))), y_80428, add(d_80419, Value((std::sin((((num(i_80427) * M_PI) / 4.0) + 0.39)) * num(r_80422))))});
}
// bus 103275
Value w13343(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80555 = c[0]; Value d_80556 = c[1]; Value c2_80557 = c[2]; Value t181733 = c[3]; if (t181733.undef()) t181733 = listed({Value(204.0), Value(196.0), Value(176.0)}); Value trim_80558 = t181733; Value t181734 = c[4]; if (t181734.undef()) t181734 = Value(9.0); Value people9_80559 = t181734; 
(void)({ const Value t181735 = self; ({ const Value t181736[] = {add(X_80555, Value(4.0)), d_80556}; invoke(t181735, NM(53), SITE(119664), t181736, uint32_t(2)); }); });
double L3_80560 = 8.6; Value D9_80561 = add(d_80556, Value(2.3));
(void)({ const Value t181737 = self; ({ const Value t181738[] = {X_80555, add(X_80555, Value(L3_80560)), d_80556, D9_80561, Value(0.5), Value(2.85), c2_80557}; invoke(t181737, NM(82), SITE(119665), t181738, uint32_t(7)); }); });
(void)({ const Value t181739 = self; ({ const Value t181740[] = {X_80555, add(X_80555, Value(L3_80560)), Value(1.25), Value(1.42), Value((num(d_80556) - 0.015)), trim_80558}; invoke(t181739, NM(341), SITE(119666), t181740, uint32_t(6)); }); });
(void)({ const Value t181741 = self; ({ const Value t181742[] = {X_80555, add(X_80555, Value(L3_80560)), Value(2.5), Value(2.7), Value((num(d_80556) - 0.015)), ({ const Value t181743[] = {trim_80558, Value(0.92)}; call(G.dim6_3304, undefined, t181743, uint32_t(2)); })}; invoke(t181741, NM(341), SITE(119667), t181742, uint32_t(6)); }); });
{ double i_80562 = 0.0;
for (; (i_80562 < 7.0); (i_80562 = (i_80562 + 1.0))) {
(void)({ const Value t181745 = self; ({ const Value t181746[] = {({ Value t181747 = add(X_80555, Value(0.4)); add(t181747, Value((i_80562 * 1.02))); }), ({ Value t181748 = add(X_80555, Value(1.26)); add(t181748, Value((i_80562 * 1.02))); }), Value(1.55), Value(2.36), Value((num(d_80556) - 0.02)), ((Jmod(i_80562, 3.0) == 1.0) ? listed({Value(70.0), Value(76.0), Value(78.0)}) : get(G.C2_3305, NM(266), SITE(119668)))}; invoke(t181745, NM(341), SITE(119669), t181746, uint32_t(6)); }); });
} }
(void)({ const Value t181749 = self; ({ const Value t181750[] = {Value((num(add(X_80555, Value(L3_80560))) - 1.0)), Value((num(add(X_80555, Value(L3_80560))) - 0.25)), Value(0.62), Value(2.4), Value((num(d_80556) - 0.025)), ({ const Value t181751[] = {c2_80557, Value(0.72)}; call(G.dim6_3304, undefined, t181751, uint32_t(2)); })}; invoke(t181749, NM(341), SITE(119670), t181750, uint32_t(6)); }); });
(void)({ const Value t181752 = self; ({ const Value t181753[] = {Value((num(X_80555) - 0.015)), add(d_80556, Value(0.15)), Value((num(D9_80561) - 0.15)), Value(1.5), Value(2.45), ({ const Value t181754[] = {get(G.C2_3305, NM(266), SITE(119671)), Value(0.9)}; call(G.dim6_3304, undefined, t181754, uint32_t(2)); })}; invoke(t181752, NM(84), SITE(119672), t181753, uint32_t(6)); }); });
(void)({ const Value t181755 = self; ({ const Value t181756[] = {Value((num(X_80555) - 0.02)), add(d_80556, Value(0.1)), add(d_80556, Value(0.4)), Value(0.75), Value(1.0), listed({Value(150.0), Value(52.0), Value(44.0)})}; invoke(t181755, NM(84), SITE(119673), t181756, uint32_t(6)); }); });
(void)({ const Value t181757 = self; ({ const Value t181758[] = {Value((num(X_80555) - 0.02)), Value((num(D9_80561) - 0.4)), Value((num(D9_80561) - 0.1)), Value(0.75), Value(1.0), listed({Value(150.0), Value(52.0), Value(44.0)})}; invoke(t181757, NM(84), SITE(119674), t181758, uint32_t(6)); }); });
(void)({ const Value t181759 = self; ({ const Value t181760[] = {add(add(X_80555, Value(L3_80560)), Value(0.015)), add(d_80556, Value(0.12)), Value((num(D9_80561) - 0.12)), Value(1.4), Value(2.5), get(G.C2_3305, NM(266), SITE(119675))}; invoke(t181759, NM(84), SITE(119676), t181760, uint32_t(6)); }); });
(void)({ const Value t181761 = self; ({ const Value t181762[] = {listed({add(X_80555, Value(1.7)), Value((num(add(X_80555, Value(L3_80560))) - 2.0))}), Value((num(d_80556) - 0.03)), Value(0.5)}; invoke(t181761, NM(1431), SITE(119677), t181762, uint32_t(3)); }); });
(void)({ const Value t181763 = self; ({ const Value t181764[] = {add(X_80555, Value(1.2)), d_80556, add(d_80556, Value(0.3)), Value(0.0), Value(0.9), get(G.C2_3305, NM(750), SITE(119678))}; invoke(t181763, NM(84), SITE(119679), t181764, uint32_t(6)); }); });
(void)({ const Value t181765 = self; ({ const Value t181766[] = {X_80555, add(X_80555, Value(L3_80560)), d_80556, D9_80561, Value(2.86), Value(2.86), ({ const Value t181767[] = {c2_80557, Value(1.05)}; call(G.dim6_3304, undefined, t181767, uint32_t(2)); })}; invoke(t181765, NM(418), SITE(119680), t181766, uint32_t(7)); }); });
for (Walk t181768(listed({add(d_80556, Value(0.1)), Value((num(D9_80561) - 0.1))})); t181768.next();) { Value e_80563 = t181768.now();
{
(void)({ const Value t181769 = self; ({ const Value t181770[] = {add(X_80555, Value(0.2)), Value(3.2), e_80563, Value((num(add(X_80555, Value(L3_80560))) - 0.4)), Value(3.2), e_80563, Value(0.04), get(G.C2_3305, NM(1698), SITE(119681))}; invoke(t181769, NM(576), SITE(119682), t181770, uint32_t(8)); }); });
{ double i_80564 = 0.0;
for (; (i_80564 < 6.0); (i_80564 = (i_80564 + 1.0))) {
(void)({ const Value t181772 = self; ({ const Value t181773[] = {({ Value t181774 = add(X_80555, Value(0.3)); add(t181774, Value((i_80564 * 1.55))); }), e_80563, Value(2.86), Value(3.22), Value(0.035), get(G.C2_3305, NM(1698), SITE(119683))}; invoke(t181772, NM(460), SITE(119684), t181773, uint32_t(6)); }); });
} }
}
}
for (Walk t181775(listed({listed({Value(0.5), Value(0.8), Value(0.5), listed({Value(134.0), Value(86.0), Value(58.0)})}), listed({Value(3.6), Value(0.9), Value(0.42), listed({Value(92.0), Value(112.0), Value(124.0)})}), listed({Value(6.6), Value(0.7), Value(0.6), listed({Value(172.0), Value(146.0), Value(90.0)})})})); t181775.next();) { const Value t181776 = listOf(t181775.now()); Value e_80565 = element(t181776, 0.0); Value w_80566 = element(t181776, 1.0); Value h4_80567 = element(t181776, 2.0); Value q2_80568 = element(t181776, 3.0);
(void)({ const Value t181777 = self; ({ const Value t181778[] = {add(X_80555, e_80565), add(add(X_80555, e_80565), w_80566), add(d_80556, Value(1.0)), add(d_80556, Value(1.7)), Value(2.86), add(Value(2.86), h4_80567), q2_80568}; invoke(t181777, NM(82), SITE(119685), t181778, uint32_t(7)); }); });
}
{ double i_80569 = 0.0;
for (; less(Value(i_80569), people9_80559, 0); (i_80569 = (i_80569 + 1.0))) {
(void)({ const Value t181780 = self; ({ const Value t181781[] = {({ Value t181782 = add(X_80555, Value(0.55)); add(t181782, Value((i_80569 * 0.86))); }), add(d_80556, Value(0.28)), Value(2.92), Value(1.0)}; invoke(t181780, NM(1658), SITE(119686), t181781, uint32_t(4)); }); });
} }
for (Walk t181783(listed({add(X_80555, Value(0.5)), add(X_80555, Value(0.85))})); t181783.next();) { Value q2_80570 = t181783.now();
(void)({ const Value t181784 = self; ({ const Value t181785[] = {q2_80570, add(D9_80561, Value(0.03)), Value(0.5), Value(3.1), Value(0.03), get(G.C2_3305, NM(1698), SITE(119687))}; invoke(t181784, NM(460), SITE(119688), t181785, uint32_t(6)); }); });
}
return undefined;
}
// people9 104271
Value f13434(Value a2_81110, double w_81111, double d_81112, double y_81113, Value k2_81114, Value h4_81055, Value near13_81043, Value K_81041) { if (missing(k2_81114)) k2_81114 = Value(0.8); 
{ Value q2_81115 = add(a2_81110, Value(0.5));
for (; ({ Value t183396 = q2_81115; less(t183396, Value((num(add(a2_81110, Value(w_81111))) - 0.4)), 0); }); (void)(q2_81115 = add(q2_81115, Value(0.72)))) {
if (({ Value t183398 = ({ const Value t183397[] = {Value(Jround((num(q2_81115) * 10.0)))}; call(h4_81055, undefined, t183397, uint32_t(1)); }); less(t183398, Value((num(k2_81114) * num(near13_81043))), 0); })) {
(void)({ const Value t183399 = K_81041; ({ const Value t183400[] = {q2_81115, Value((d_81112 + 0.25)), Value(y_81113), Value((less(({ const Value t183401[] = {Value(Jround((num(q2_81115) * 10.0))), Value(1.0)}; call(h4_81055, undefined, t183401, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : 0.0))}; invoke(t183399, NM(1658), SITE(120462), t183400, uint32_t(4)); }); });
}
} }
return undefined;
}
// share5 105767
Value w13516(const Call& c) { Globals& G = *now_; (void)c;     Value t_81519 = c[0]; Value s2_81520 = c[1]; 
double v_81521 = G.BORE_3387;
for (Walk t184244(get(t_81519, NM(76), SITE(121049))); t184244.next();) { Value h4_81522 = t184244.now();
(void)(v_81521 = ({ double t184250 = v_81521; Jmax(t184250, num(({ const Value t184245[] = {Value(G.BORE_3387), ({ Value t184246 = G.SHARE2_3386; element(t184246, get(h4_81522, NM(56), SITE(121050))); }), Value(({ Value t184249 = ({ const Value t184247[] = {Value((num(s2_81520) - num(get(h4_81522, NM(95), SITE(121051))))), Value((-26.0)), Value(60.0)}; call(G.ease_223, undefined, t184247, uint32_t(3)); }); (num(t184249) * num(({ const Value t184248[] = {Value((num(get(h4_81522, NM(96), SITE(121052))) - num(s2_81520))), Value((-26.0)), Value(60.0)}; call(G.ease_223, undefined, t184248, uint32_t(3)); }))); }))}; call(G.mix3_221, undefined, t184245, uint32_t(3)); }))); }));
}
return Value(v_81521);
}
// function 106285
Value w13635(const Call& c) { (void)c;   const double l_82159 = num(c.fn->held_()[0]);  Value v_82160 = c[0]; 
return Value((num(v_82160) / l_82159));
}
// at14 106286
Value f13638(double i_82165, double j_82166, double nu_82113, Value pts3_82124, double nv_82114, Value d_82097, Value F6_82100, Value pt_82101, Value G16_82112, Value out10_82105) { 
double n3_82167 = ((Jmod(i_82165, nu_82113) * 10.0) + j_82166);
Value p_82168 = ({ const Value t185262 = pts3_82124; ({ const Value t185263[] = {Value(n3_82167)}; invoke(t185262, NM(176), SITE(121612), t185263, uint32_t(1)); }); });
if (!truthy(p_82168)) {
(void)({ const Value t185264 = pts3_82124; ({ const Value t185265[] = {Value(n3_82167), (p_82168 = f13631(Jmod(i_82165, nu_82113), j_82166, nu_82113, nv_82114, d_82097, F6_82100, pt_82101, G16_82112, out10_82105))}; invoke(t185264, NM(179), SITE(121613), t185265, uint32_t(2)); }); });
}
return p_82168;
}
// o 106440
Value w13681(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q2_82381 = c.fn->held_()[0]; const Value z_82383 = c.fn->held_()[1];  Value f3_82394 = c[0]; 
return ({ const Value t185532 = self; ({ const Value t185533[] = {get(Q2_82381, NM(84), SITE(121809)), f3_82394, z_82383}; invoke(t185532, NM(394), SITE(121810), t185533, uint32_t(3)); }); });
}
// function 106488
Value w13711(const Call& c) { (void)c;   const Value o_82468 = c.fn->held_()[0]; const Value x_82474 = c.fn->held_()[1];  Value f3_82475 = c[0]; 
return Value((num(add(({ const Value t185603[] = {f3_82475}; call(o_82468, undefined, t185603, uint32_t(1)); }), x_82474)) - 0.06));
}
// function 106582
Value w13734(const Call& c) { (void)c;   const Value s2_82624 = c.fn->held_()[0];  Value p_82631 = c[0]; Value q2_82632 = c[1]; 
return Value(({ Value t185800 = ({ const Value t185796 = p_82631; ({ const Value t185797[] = {s2_82624}; invoke(t185796, NM(337), SITE(122007), t185797, uint32_t(1)); }); }); (num(t185800) - num(({ const Value t185798 = q2_82632; ({ const Value t185799[] = {s2_82624}; invoke(t185798, NM(337), SITE(122008), t185799, uint32_t(1)); }); }))); }));
}
// function 106919
Value w13776(const Call& c) { (void)c;   const Value D9_82815 = c.fn->held_()[0];  Value __82835 = c[0]; Value i_82836 = c[1]; 
return ({ Value t186168 = add(TX(8784), i_82836); f13772(t186168, 1.5, 0.0, 0.52, 50.0, f13774(1.5, 0.52, add(TX(8785), add(i_82836, Value(1.0))), undefined), undefined, D9_82815); });
}
// travel 108662
Value w13878(const Call& c) { Globals& G = *now_; (void)c;     Value c2_83139 = c[0]; Value u_83140 = c[1]; 
if (less(u_83140, get(c2_83139, NM(830), SITE(122754)), 0)) {
{
double s2_83141 = std::sin((((num(u_83140) / num(get(c2_83139, NM(830), SITE(122755)))) * M_PI) / 2.0));
(void)({ const double t186618 = (num(get(c2_83139, NM(270), SITE(122756))) * s2_83141); set(c2_83139, NM(237), Value(t186618), SITE(122757)); t186618; });
(void)({ const double t186619 = (num(get(c2_83139, NM(1828), SITE(122758))) * s2_83141); set(c2_83139, NM(181), Value(t186619), SITE(122759)); t186619; });
(void)({ const double t186620 = (num(get(c2_83139, NM(2700), SITE(122760))) * s2_83141); set(c2_83139, NM(236), Value(t186620), SITE(122761)); t186620; });
}
} else {
{
double w_83142 = (num(u_83140) - num(get(c2_83139, NM(830), SITE(122762)))); double tb_83143 = std::sqrt(({ double t186621 = (2.0 * num(get(c2_83139, NM(533), SITE(122763)))); (t186621 / (0.55 * G.G11_3460)); })); double q2_83144 = Jmin(w_83142, tb_83143);
(void)({ const double t186622 = (num(get(c2_83139, NM(1828), SITE(122764))) * 0.93); set(c2_83139, NM(181), Value(t186622), SITE(122765)); t186622; });
(void)({ const Value t186624 = ({ const Value t186623[] = {get(c2_83139, NM(2700), SITE(122766)), get(c2_83139, NM(914), SITE(122767)), Value((1.0 - std::exp(((-w_83142) * 5.0))))}; call(G.mix9_3462, undefined, t186623, uint32_t(3)); }); set(c2_83139, NM(236), t186624, SITE(122768)); t186624; });
(void)({ const double t186626 = ({ Value t186625 = get(c2_83139, NM(270), SITE(122769)); (num(t186625) - ((0.55 * G.G11_3460) * ((tb_83143 * q2_83144) - ((q2_83144 * q2_83144) / 2.0)))); }); set(c2_83139, NM(237), Value(t186626), SITE(122770)); t186626; });
}
}
return c2_83139;
}
// constructor 110361
Value w13933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t187234 = c[0]; if (t187234.undef()) t187234 = Value(3000.0); Value n3_83364 = t187234; 
(void)({ const Value t187236 = ({ const Value t187235[] = {Value((num(n3_83364) * 24.0))}; construct(global(NM(1748), SITE(123167)), t187235, uint32_t(1)); }); set(self, NM(96), t187236, SITE(123168)); t187236; });
(void)({ const Value t187238 = ({ const Value t187237[] = {get(self, NM(96), SITE(123169))}; construct(global(NM(510), SITE(123170)), t187237, uint32_t(1)); }); set(self, NM(181), t187238, SITE(123171)); t187238; });
(void)({ const Value t187240 = ({ const Value t187239[] = {get(self, NM(96), SITE(123172))}; construct(global(NM(1137), SITE(123173)), t187239, uint32_t(1)); }); set(self, NM(853), t187240, SITE(123174)); t187240; });
(void)({ const double t187241 = 0.0; set(self, NM(115), Value(t187241), SITE(123175)); t187241; });
return self;
}
// function 110432
Value w13939(const Call& c) { Globals& G = *now_; (void)c;   const Value who4_83390 = c.fn->held_()[0]; const Value gl_83384 = c.fn->held_()[1];   
double w_83391 = 96.0; Value c2_83392 = ({ const Value t187339 = global(NM(5), SITE(123266)); ({ const Value t187340[] = {TX(18)}; invoke(t187339, NM(39), SITE(123267), t187340, uint32_t(1)); }); });
(void)({ const double t187341 = (G.FANS_3283 * w_83391); set(c2_83392, NM(27), Value(t187341), SITE(123268)); t187341; });
(void)({ const double t187342 = ((G.FRAMES_3284 * 2.0) * w_83391); set(c2_83392, NM(40), Value(t187342), SITE(123269)); t187342; });
(void)({ Value t187345 = ({ const Value t187343 = c2_83392; ({ const Value t187344[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t187343, NM(41), SITE(123270), t187344, uint32_t(2)); }); }); f3814(t187345, w_83391, Value(function(w13940, "", 1, {}, 2)), who4_83390); });
Value t_83393 = ({ const Value t187346 = gl_83384; ({ const Value t187347[] = {get(c2_83392, NM(27), SITE(123271)), get(c2_83392, NM(40), SITE(123272))}; invoke(t187346, NM(1321), SITE(123273), t187347, uint32_t(2)); }); });
(void)({ const Value t187348 = gl_83384; ({ const Value t187349[] = {t_83393, c2_83392}; invoke(t187348, NM(161), SITE(123274), t187349, uint32_t(2)); }); });
return t_83393;
}
// function 110660
Value w13973(const Call& c) { (void)c;   const double d2_83577 = num(c.fn->held_()[0]);  Value v_83578 = c[0]; 
return Value((num(v_83578) * d2_83577));
}
// function 110926
Value w14034(const Call& c) { (void)c;   const Value X2_83842 = c.fn->held_()[0]; const Value r_83843 = c.fn->held_()[1];  Value q2_83846 = c[0]; 
return Value((less(X2_83842, Value((num(get(q2_83846, NM(77), SITE(124212))) - num(r_83843))), 1) && less(X2_83842, add(get(q2_83846, NM(75), SITE(124213)), r_83843), 0)));
}
// pts3 111198
Value f14092(double x02_84117, double x12_84118, double d_84119) { 
Value l_84120 = listed({Value(x02_84117)});
{ double X_84121 = ((std::floor(((x02_84117 / d_84119) + 0.000001)) * d_84119) + d_84119);
for (; (X_84121 < (x12_84118 - 0.01)); (void)(X_84121 = (X_84121 + d_84119))) {
(void)({ const Value t188941 = l_84120; ({ const Value t188942[] = {Value(X_84121)}; invoke(t188941, NM(2), SITE(124693), t188942, uint32_t(1)); }); });
} }
(void)({ const Value t188943 = l_84120; ({ const Value t188944[] = {Value(x12_84118)}; invoke(t188943, NM(2), SITE(124694), t188944, uint32_t(1)); }); });
return l_84120;
}
// function 111553
Value w14158(const Call& c) { Globals& G = *now_; (void)c;   const bool shop2_84535 = truthy(c.fn->held_()[0]); const Value i_84491 = c.fn->held_()[1]; const Value H7_84536 = c.fn->held_()[2];  Value K_84537 = c[0]; 
if (shop2_84535) {
(void)({ Value t189898 = get(i_84491, NM(110), SITE(125786)); f820(K_84537, t189898, 1.0, H7_84536, G.hush_387); });
} else {
(void)f876(K_84537, get(i_84491, NM(110), SITE(125787)), H7_84536);
}
return undefined;
}
// function 111905
Value w14197(const Call& c) { Globals& G = *now_; (void)c;   const Value at14_84812 = c.fn->held_()[0]; const Value i_84794 = c.fn->held_()[1]; const Value sg_84801 = c.fn->held_()[2]; const double lat2_84802 = num(c.fn->held_()[3]);  Value m3_84840 = c[0]; Value b_84841 = c[1]; 
Value q2_84842 = ({ const Value t190275[] = {({ const Value t190276[] = {Value(({ Value t190278 = ({ Value t190277 = get(i_84794, NM(83), SITE(126222)); add(t190277, Value((num(get(i_84794, NM(770), SITE(126223))) / 2.0))); }); (num(t190278) - (num(sg_84801) * num(m3_84840))); })), get(i_84794, NM(83), SITE(126224)), ({ Value t190279 = get(i_84794, NM(83), SITE(126225)); add(t190279, get(i_84794, NM(770), SITE(126226))); })}; call(G.clamp4_220, undefined, t190276, uint32_t(3)); }), Value((lat2_84802 + (num(sg_84801) * num(b_84841))))}; call(at14_84812, undefined, t190275, uint32_t(2)); });
return listed({element(q2_84842, 0.0), element(q2_84842, 2.0), element(q2_84842, 1.0)});
}
// pt 111993
Value f14211(Value v_84984, double y_84985, Value P14_84980, Value O2_84981, Value i_84924, Value out10_84925) { Globals& G = *now_; 
Value o3_84986 = ({ const Value t190482[] = {P14_84980, add(O2_84981, Value((num(get(i_84924, NM(84), SITE(126413))) * num(v_84984))))}; call(G.bow2_3190, undefined, t190482, uint32_t(2)); });
return listed({({ Value t190483 = get(P14_84980, NM(7), SITE(126414)); add(t190483, Value((num(get(P14_84980, NM(128), SITE(126415))) * num(o3_84986)))); }), Value((({ Value t190484 = get(P14_84980, NM(200), SITE(126416)); (num(t190484) - num(get(out10_84925, NM(8), SITE(126417)))); }) + y_84985)), ({ Value t190485 = get(P14_84980, NM(108), SITE(126418)); add(t190485, Value((num(get(P14_84980, NM(115), SITE(126419))) * num(o3_84986)))); })});
}
// gx 112603
Value w14273(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85277 = c[0]; Value x02_85278 = c[1]; Value x12_85279 = c[2]; Value stops2_85280 = c[3]; 
(void)({ const Value t191388 = self; ({ const Value t191389[] = {element(({ const Value t191390[] = {d_85277}; call(G.path3_3603, undefined, t191390, uint32_t(1)); }), 0.0), ({ const Value t191391 = get(self, NM(128), SITE(127341)); ({ const Value t191392[] = {x02_85278, Value(0.0), x12_85279, Value(0.0)}; invoke(t191391, NM(265), SITE(127342), t191392, uint32_t(4)); }); }), stops2_85280}; invoke(t191388, NM(3239), SITE(127343), t191389, uint32_t(3)); }); });
return undefined;
}
// first 115410
Value w14423(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85731 = c[0]; 
(void)({ const Value t193088 = P14_85731; ({ const Value t193089[] = {({ const Value t193090[] = {Value((-22.0)), Value(270.0), Value(22.0), Value(276.0), Value(2.0)}; call(G.bx_3625, undefined, t193090, uint32_t(5)); }), TX(2549)}; invoke(t193088, NM(181), SITE(127877), t193089, uint32_t(2)); }); });
(void)({ const Value t193091 = P14_85731; ({ const Value t193092[] = {({ const Value t193093[] = {listed({Value(0.0), Value(270.0), Value(0.0)}), listed({Value(14.0), Value(300.0), Value(2.0)}), listed({Value((-14.0)), Value(300.0), Value(2.0)})}; call(G.pp_3624, undefined, t193093, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t193091, NM(181), SITE(127878), t193092, uint32_t(2)); }); });
for (Walk t193094(listed({Value((-7.0)), Value(0.0), Value(7.0)})); t193094.next();) { Value x_85732 = t193094.now();
(void)({ const Value t193095 = P14_85731; ({ const Value t193096[] = {glue({TX(1643), x_85732, TX(8924), ({ const Value t193097[] = {Value((num(x_85732) * 0.3))}; call(G.N4_3622, undefined, t193097, uint32_t(1)); }), TX(8925)}), Value(0.5), listed({Value(120.0), Value(78.0), Value(36.0)}), Value(0.7)}; invoke(t193095, NM(183), SITE(127879), t193096, uint32_t(4)); }); });
}
(void)({ const Value t193098 = P14_85731; ({ const Value t193099[] = {TX(8926), listed({Value(244.0), Value(236.0), Value(220.0)})}; invoke(t193098, NM(181), SITE(127880), t193099, uint32_t(2)); }); });
(void)({ const Value t193100 = P14_85731; ({ const Value t193101[] = {TX(8926), Value(300.0), Value(322.0), listed({listed({Value(0.0), listed({Value(216.0), Value(106.0), Value(134.0)}), Value(0.75)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t193100, NM(236), SITE(127881), t193101, uint32_t(4)); }); });
return undefined;
}
// bare3 116976
Value w14538(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86007 = c[0]; Value t194654 = c[1]; if (t194654.undef()) t194654 = Value(96.0); Value h4_86008 = t194654; 
(void)({ const Value t194655 = P14_86007; ({ const Value t194656[] = {({ const Value t194657[] = {Value((-116.0)), Value(56.0), Value(116.0), Value(118.0), Value(4.0)}; call(G.bx_3625, undefined, t194657, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t194655, NM(181), SITE(128341), t194656, uint32_t(2)); }); });
(void)({ const Value t194658 = P14_86007; ({ const Value t194659[] = {({ const Value t194660[] = {Value(56.0), Value(100.0), Value(120.0), Value(112.0), Value(6.0)}; call(G.bx_3625, undefined, t194660, uint32_t(5)); }), TX(2532)}; invoke(t194658, NM(96), SITE(128342), t194659, uint32_t(2)); }); });
(void)({ const Value t194661 = P14_86007; ({ const Value t194662[] = {({ const Value t194663[] = {Value(0.0), Value(120.0), Value(46.0), Value(9.0)}; call(G.ov_3626, undefined, t194663, uint32_t(4)); }), TX(2532)}; invoke(t194661, NM(181), SITE(128343), t194662, uint32_t(2)); }); });
(void)({ const Value t194664 = P14_86007; ({ const Value t194665[] = {({ const Value t194666[] = {Value((-6.0)), Value(108.0), Value(6.0), Value(124.0)}; call(G.bx_3625, undefined, t194666, uint32_t(4)); }), TX(1424)}; invoke(t194664, NM(181), SITE(128344), t194665, uint32_t(2)); }); });
(void)f4603(P14_86007, h4_86008, 118.0);
return undefined;
}
// back 117246
Value w14571(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86071 = c[0]; 
(void)({ const Value t194972 = P14_86071; ({ const Value t194973[] = {({ const Value t194974[] = {Value((-114.0)), Value(92.0), Value(114.0), Value(97.0)}; call(G.bx_3625, undefined, t194974, uint32_t(4)); }), TX(1424), Value(0.25)}; invoke(t194972, NM(181), SITE(128434), t194973, uint32_t(3)); }); });
Value b_86072 = ({ const Value t194975[] = {Value((-104.0)), Value(66.0), Value(104.0), Value(84.0), Value(1.0)}; call(G.bx_3625, undefined, t194975, uint32_t(5)); });
(void)({ const Value t194976 = P14_86071; ({ const Value t194977[] = {b_86072, listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t194976, NM(181), SITE(128435), t194977, uint32_t(2)); }); });
(void)({ const Value t194978 = P14_86071; ({ const Value t194979[] = {b_86072, Value(0.6), TX(1424), Value(0.7)}; invoke(t194978, NM(183), SITE(128436), t194979, uint32_t(4)); }); });
{ double i_86073 = 0.0;
for (; (i_86073 < 3.0); (i_86073 = (i_86073 + 1.0))) {
(void)({ const Value t194981 = P14_86071; ({ const Value t194982[] = {({ const Value t194983[] = {listed({Value((44.0 + (i_86073 * 9.0))), Value(67.0)}), listed({Value((49.0 + (i_86073 * 9.0))), Value(67.0)}), listed({Value((54.0 + (i_86073 * 9.0))), Value(83.0)}), listed({Value((49.0 + (i_86073 * 9.0))), Value(83.0)})}; call(G.pp_3624, undefined, t194983, uint32_t(4)); }), TX(45), Value(0.85)}; invoke(t194981, NM(96), SITE(128437), t194982, uint32_t(3)); }); });
} }
(void)({ const Value t194984[] = {P14_86071, listed({listed({Value(76.0), Value(69.0)}), listed({Value(101.0), Value(69.0)}), listed({Value(101.0), Value(81.0)}), listed({Value(76.0), Value(81.0)})}), TX(9028), Value(false), Value(1.4)}; call(G.lam_6667, undefined, t194984, uint32_t(5)); });
(void)({ const Value t194985 = P14_86071; ({ const Value t194986[] = {({ const Value t194987[] = {listed({Value(60.0), Value(58.0), Value(1.0)}), listed({Value(72.0), Value(58.0), Value(1.0)}), listed({Value(66.0), Value(68.0), Value(1.0)})}; call(G.pp_3624, undefined, t194987, uint32_t(3)); }), TX(45)}; invoke(t194985, NM(96), SITE(128438), t194986, uint32_t(2)); }); });
(void)({ const Value t194988[] = {P14_86071, Value(75.0)}; call(G.plate4_6671, undefined, t194988, uint32_t(2)); });
(void)({ const Value t194989 = P14_86071; ({ const Value t194990[] = {({ const Value t194991[] = {Value(60.0), Value(80.0), Value(66.0), Value(90.0)}; call(G.bx_3625, undefined, t194991, uint32_t(4)); }), TX(2510)}; invoke(t194989, NM(96), SITE(128439), t194990, uint32_t(2)); }); });
return undefined;
}
// rear 117665
Value w14600(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86169 = c[0]; 
(void)({ const Value t195518[] = {P14_86169, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_3735, undefined, t195518, uint32_t(4)); });
(void)({ const Value t195519[] = {P14_86169, Value(42.0), Value(124.0)}; call(G.mirrorglass_3736, undefined, t195519, uint32_t(3)); });
(void)({ const Value t195520 = P14_86169; ({ const Value t195521[] = {({ const Value t195522[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan2_3627, undefined, t195522, uint32_t(5)); }), G.SKY3_3635, Value(0.45)}; invoke(t195520, NM(181), SITE(128621), t195521, uint32_t(3)); }); });
(void)({ const Value t195523 = P14_86169; ({ const Value t195524[] = {({ const Value t195525[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan2_3627, undefined, t195525, uint32_t(5)); }), Value(0.7), TX(2510), Value(0.7)}; invoke(t195523, NM(183), SITE(128622), t195524, uint32_t(4)); }); });
(void)({ const Value t195526[] = {P14_86169, Value(33.0), Value(18.0)}; call(G.tyre_3726, undefined, t195526, uint32_t(3)); });
(void)({ const Value t195527[] = {P14_86169, listed({Value(21.0), Value(137.0)}), listed({Value(36.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_3727}; call(G.arm_3730, undefined, t195527, uint32_t(5)); });
(void)({ const Value t195528[] = {P14_86169, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(66.0)}), listed({Value(24.0), Value(38.0)}), G.LEA_3727}; call(G.leg_3729, undefined, t195528, uint32_t(5)); });
(void)({ const Value t195529[] = {P14_86169, Value(86.0), Value(143.0), Value(18.0), Value(24.0), G.LEA_3727}; call(G.trunk2_3731, undefined, t195529, uint32_t(6)); });
Value c2_86170 = ({ const Value t195530[] = {Value(21.0), Value(48.0), Value(48.0), Value(86.0), Value(4.0)}; call(G.bx_3625, undefined, t195530, uint32_t(5)); });
(void)({ const Value t195531 = P14_86169; ({ const Value t195532[] = {c2_86170, TX(1446)}; invoke(t195531, NM(96), SITE(128623), t195532, uint32_t(2)); }); });
(void)({ const Value t195533 = P14_86169; ({ const Value t195534[] = {c2_86170, Value(48.0), Value(86.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.6), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t195533, NM(1805), SITE(128624), t195534, uint32_t(4)); }); });
(void)({ const Value t195535 = P14_86169; ({ const Value t195536[] = {c2_86170, Value(0.6), TX(1424), Value(0.8)}; invoke(t195535, NM(1804), SITE(128625), t195536, uint32_t(4)); }); });
(void)({ const Value t195537 = P14_86169; ({ const Value t195538[] = {TX(9065), Value(0.7), TX(1424), Value(0.7)}; invoke(t195537, NM(1804), SITE(128626), t195538, uint32_t(4)); }); });
(void)({ const Value t195539 = P14_86169; ({ const Value t195540[] = {({ const Value t195541[] = {Value(30.0), Value(72.0), Value(39.0), Value(80.0), Value(1.0)}; call(G.bx_3625, undefined, t195541, uint32_t(5)); }), TX(2510)}; invoke(t195539, NM(96), SITE(128627), t195540, uint32_t(2)); }); });
(void)({ const Value t195542 = P14_86169; ({ const Value t195543[] = {({ const Value t195544[] = {Value(24.0), Value(52.0), Value(45.0), Value(56.0), Value(1.0)}; call(G.bx_3625, undefined, t195544, uint32_t(5)); }), TX(45), Value(0.8)}; invoke(t195542, NM(96), SITE(128628), t195543, uint32_t(3)); }); });
Value t_86171 = ({ const Value t195545[] = {Value((-21.0)), Value(90.0), Value(21.0), Value(120.0), Value(5.0)}; call(G.bx_3625, undefined, t195545, uint32_t(5)); });
(void)({ const Value t195546 = P14_86169; ({ const Value t195547[] = {t_86171, TX(1446)}; invoke(t195546, NM(181), SITE(128629), t195547, uint32_t(2)); }); });
(void)({ const Value t195548 = P14_86169; ({ const Value t195549[] = {t_86171, Value(90.0), Value(120.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.32)})})}; invoke(t195548, NM(236), SITE(128630), t195549, uint32_t(4)); }); });
(void)({ const Value t195550 = P14_86169; ({ const Value t195551[] = {t_86171, Value(0.6), TX(1424), Value(0.8)}; invoke(t195550, NM(183), SITE(128631), t195551, uint32_t(4)); }); });
(void)({ const Value t195552 = P14_86169; ({ const Value t195553[] = {TX(9066), Value(0.8), TX(1424), Value(0.7)}; invoke(t195552, NM(183), SITE(128632), t195553, uint32_t(4)); }); });
(void)({ const Value t195554 = P14_86169; ({ const Value t195555[] = {({ const Value t195556[] = {Value((-4.0)), Value(104.0), Value(4.0), Value(111.0), Value(1.0)}; call(G.bx_3625, undefined, t195556, uint32_t(5)); }), TX(2510)}; invoke(t195554, NM(181), SITE(128633), t195555, uint32_t(2)); }); });
(void)({ const Value t195557 = P14_86169; ({ const Value t195558[] = {({ const Value t195559[] = {Value((-17.0)), Value(94.0), Value(17.0), Value(98.0), Value(1.0)}; call(G.bx_3625, undefined, t195559, uint32_t(5)); }), TX(45), Value(0.8)}; invoke(t195557, NM(181), SITE(128634), t195558, uint32_t(3)); }); });
Value s2_86172 = ({ const Value t195560[] = {listed({Value((-10.0)), Value(74.0), Value(3.0)}), listed({Value(10.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(89.0), Value(3.0)}), listed({Value((-14.0)), Value(89.0), Value(3.0)})}; call(G.pp_3624, undefined, t195560, uint32_t(4)); });
(void)({ const Value t195561 = P14_86169; ({ const Value t195562[] = {s2_86172, TX(1446)}; invoke(t195561, NM(181), SITE(128635), t195562, uint32_t(2)); }); });
(void)({ const Value t195563 = P14_86169; ({ const Value t195564[] = {s2_86172, Value(74.0), Value(89.0), listed({listed({Value(0.0), G.SH_3633, Value(0.4)}), listed({Value(1.0), G.SH_3633, Value(0.0)})})}; invoke(t195563, NM(236), SITE(128636), t195564, uint32_t(4)); }); });
(void)({ const Value t195565 = P14_86169; ({ const Value t195566[] = {TX(46), ({ const Value t195567[] = {Value(1.0), Value(77.0), Value(9.0), Value(84.0), Value(1.6)}; call(G.bx_3625, undefined, t195567, uint32_t(5)); })}; invoke(t195565, NM(257), SITE(128637), t195566, uint32_t(2)); }); });
(void)({ const Value t195568 = P14_86169; ({ const Value t195569[] = {TX(1857), ({ const Value t195570[] = {Value(17.0), Value(80.0), Value(3.4), Value(2.6)}; call(G.ov_3626, undefined, t195570, uint32_t(4)); })}; invoke(t195568, NM(257), SITE(128638), t195569, uint32_t(2)); }); });
(void)({ const Value t195571 = P14_86169; ({ const Value t195572[] = {({ const Value t195573[] = {listed({Value((-9.0)), Value(46.0), Value(1.0)}), listed({Value(9.0), Value(46.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_3624, undefined, t195573, uint32_t(4)); }), TX(2510)}; invoke(t195571, NM(181), SITE(128639), t195572, uint32_t(2)); }); });
(void)({ const Value t195574 = P14_86169; ({ const Value t195575[] = {Value(0.0), Value(60.0), Value(20.0), Value(18.0)}; invoke(t195574, NM(573), SITE(128640), t195575, uint32_t(4)); }); });
(void)({ const Value t195576 = P14_86169; ({ const Value t195577[] = {({ const Value t195578[] = {Value((-18.0)), Value(42.0), Value(4.6), Value(5.4)}; call(G.ov_3626, undefined, t195578, uint32_t(4)); }), TX(2531)}; invoke(t195576, NM(181), SITE(128641), t195577, uint32_t(2)); }); });
(void)({ const Value t195579 = P14_86169; ({ const Value t195580[] = {({ const Value t195581[] = {Value((-18.0)), Value(42.0), Value(3.0), Value(3.8)}; call(G.ov_3626, undefined, t195581, uint32_t(4)); }), TX(1424)}; invoke(t195579, NM(181), SITE(128642), t195580, uint32_t(2)); }); });
(void)({ const Value t195582[] = {P14_86169, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(0.0), TX(1446)}; call(G.lid2_3732, undefined, t195582, uint32_t(5)); });
return undefined;
}
// nose 118147
Value w14623(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86245 = c[0]; 
(void)({ Value t196211 = listed({Value(98.0), Value(74.0), Value(150.0), Value(44.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4583(P14_86245, t196211, TX(12), made(SHAPE(665), {Value(124.0), Value(32.0), Value(0.8), Value(0.0), Value(2.6)})); });
Value d_86246 = ({ const Value t196212[] = {Value(62.0), Value(86.0), Value(72.0), Value(84.0), Value(4.0), Value((-1.0)), Value((-1.0))}; call(G.pan2_3627, undefined, t196212, uint32_t(7)); });
(void)({ const Value t196213 = P14_86245; ({ const Value t196214[] = {d_86246, listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t196213, NM(181), SITE(128865), t196214, uint32_t(2)); }); });
(void)({ const Value t196215[] = {P14_86245, TX(180), ({ const Value t196216[] = {Value(44.0), Value(63.6), Value(82.0), Value(69.6), Value(3.0)}; call(G.bx_3625, undefined, t196216, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196215, uint32_t(3)); });
(void)({ const Value t196217[] = {P14_86245, TX(1857), ({ const Value t196218[] = {Value(83.0), Value(72.0), Value(90.0), Value(76.0), Value(1.6)}; call(G.bx_3625, undefined, t196218, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196217, uint32_t(3)); });
(void)({ const Value t196219[] = {P14_86245, Value(25.0), Value(48.0), TX(2532), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump2_6670, undefined, t196219, uint32_t(7)); });
(void)({ const Value t196220 = P14_86245; ({ const Value t196221[] = {({ const Value t196222[] = {Value((-14.0)), Value(52.0), Value(14.0), Value(56.0), Value(2.0)}; call(G.bx_3625, undefined, t196222, uint32_t(5)); }), TX(2562)}; invoke(t196220, NM(181), SITE(128866), t196221, uint32_t(2)); }); });
(void)({ const Value t196223 = P14_86245; ({ const Value t196224[] = {({ const Value t196225[] = {Value(0.0), Value(67.0), Value(4.0)}; call(G.ov_3626, undefined, t196225, uint32_t(3)); }), TX(2510)}; invoke(t196223, NM(181), SITE(128867), t196224, uint32_t(2)); }); });
(void)({ const Value t196226 = P14_86245; ({ const Value t196227[] = {({ const Value t196228[] = {Value(0.0), Value(67.0), Value(2.4)}; call(G.ov_3626, undefined, t196228, uint32_t(3)); }), listed({Value(70.0), Value(110.0), Value(120.0)})}; invoke(t196226, NM(181), SITE(128868), t196227, uint32_t(2)); }); });
return undefined;
}
// rear 118265
Value w14634(const Call& c) { (void)c;     Value P14_86263 = c[0]; 
(void)f4615(P14_86263, 0.0);
return undefined;
}
// front 119006
Value w14710(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86432 = c[0]; 
Value B12_86433 = ({ const Value t197120[] = {G.S02_3761, TX(9190)}; call(G.hull4_3756, undefined, t197120, uint32_t(2)); });
(void)({ const Value t197121 = P14_86432; ({ const Value t197122[] = {Value(80.9), Value(36.0), Value(24.5)}; invoke(t197121, NM(539), SITE(129136), t197122, uint32_t(3)); }); });
(void)({ const Value t197123 = P14_86432; ({ const Value t197124[] = {({ const Value t197125[] = {TX(9191)}; call(G.m_3755, undefined, t197125, uint32_t(1)); }), TX(1424)}; invoke(t197123, NM(181), SITE(129137), t197124, uint32_t(2)); }); });
(void)({ const Value t197126 = P14_86432; ({ const Value t197127[] = {B12_86433}; invoke(t197126, NM(181), SITE(129138), t197127, uint32_t(1)); }); });
(void)({ const Value t197128[] = {P14_86432, B12_86433, Value(191.6), Value(137.6), Value(16.0), Value(60.0)}; call(G.round10_3759, undefined, t197128, uint32_t(6)); });
(void)({ const Value t197129 = P14_86432; ({ const Value t197130[] = {({ const Value t197131[] = {TX(9192)}; call(G.m_3755, undefined, t197131, uint32_t(1)); }), TX(1424)}; invoke(t197129, NM(181), SITE(129139), t197130, uint32_t(2)); }); });
(void)({ const Value t197132 = P14_86432; ({ const Value t197133[] = {({ const Value t197134[] = {TX(9193)}; call(G.m_3755, undefined, t197134, uint32_t(1)); }), Value(98.0), Value(130.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t197132, NM(236), SITE(129140), t197133, uint32_t(4)); }); });
(void)({ const Value t197135 = P14_86432; ({ const Value t197136[] = {({ const Value t197137[] = {TX(9194)}; call(G.s_3754, undefined, t197137, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t197135, NM(1804), SITE(129141), t197136, uint32_t(4)); }); });
(void)({ const Value t197138 = P14_86432; ({ const Value t197139[] = {({ const Value t197140[] = {Value(0.0), Value(123.4), Value(21.0), Value(5.6), Value(1.6)}; call(G.box5_3758, undefined, t197140, uint32_t(5)); }), TX(1424), Value(0.55)}; invoke(t197138, NM(181), SITE(129142), t197139, uint32_t(3)); }); });
(void)({ const Value t197141 = P14_86432; ({ const Value t197142[] = {({ const Value t197143[] = {TX(9195)}; call(G.s_3754, undefined, t197143, uint32_t(1)); }), Value(82.0), Value(98.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t197141, NM(1805), SITE(129143), t197142, uint32_t(4)); }); });
(void)({ const Value t197144 = P14_86432; ({ const Value t197145[] = {({ const Value t197146[] = {TX(9196)}; call(G.s_3754, undefined, t197146, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.35)}; invoke(t197144, NM(1804), SITE(129144), t197145, uint32_t(4)); }); });
Value K_86434 = ({ const Value t197147[] = {TX(9197)}; call(G.m_3755, undefined, t197147, uint32_t(1)); });
(void)({ const Value t197148 = P14_86432; ({ const Value t197149[] = {K_86434, Value(78.0), Value(98.0), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(0.25), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t197148, NM(236), SITE(129145), t197149, uint32_t(4)); }); });
(void)({ const Value t197150 = P14_86432; ({ const Value t197151[] = {({ const Value t197152[] = {TX(9198)}; call(G.s_3754, undefined, t197152, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t197150, NM(1804), SITE(129146), t197151, uint32_t(4)); }); });
Value T4_86435 = ({ const Value t197153[] = {TX(9199)}; call(G.m_3755, undefined, t197153, uint32_t(1)); });
(void)({ const Value t197154 = P14_86432; ({ const Value t197155[] = {T4_86435}; invoke(t197154, NM(181), SITE(129147), t197155, uint32_t(1)); }); });
(void)({ const Value t197156 = P14_86432; ({ const Value t197157[] = {T4_86435, Value(87.4), Value(102.6), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.3), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t197156, NM(236), SITE(129148), t197157, uint32_t(4)); }); });
(void)({ const Value t197158 = P14_86432; ({ const Value t197159[] = {({ const Value t197160[] = {TX(9200)}; call(G.s_3754, undefined, t197160, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.42)}; invoke(t197158, NM(1804), SITE(129149), t197159, uint32_t(4)); }); });
(void)({ const Value t197161 = P14_86432; ({ const Value t197162[] = {({ const Value t197163[] = {TX(9201)}; call(G.m_3755, undefined, t197163, uint32_t(1)); }), TX(1424)}; invoke(t197161, NM(181), SITE(129150), t197162, uint32_t(2)); }); });
(void)({ const Value t197164 = P14_86432; ({ const Value t197165[] = {({ const Value t197166[] = {TX(9202)}; call(G.m_3755, undefined, t197166, uint32_t(1)); }), TX(1355), Value(0.5)}; invoke(t197164, NM(181), SITE(129151), t197165, uint32_t(3)); }); });
Value G16_86436 = ({ const Value t197167[] = {TX(9203)}; call(G.m_3755, undefined, t197167, uint32_t(1)); });
(void)({ const Value t197168 = P14_86432; ({ const Value t197169[] = {G16_86436, TX(1424)}; invoke(t197168, NM(181), SITE(129152), t197169, uint32_t(2)); }); });
(void)({ const Value t197170 = P14_86432; ({ const Value t197171[] = {G16_86436, Value(0.5), TX(2505), Value(0.8)}; invoke(t197170, NM(183), SITE(129153), t197171, uint32_t(4)); }); });
(void)({ const Value t197172 = P14_86432; ({ const Value t197173[] = {({ const Value t197174[] = {TX(9204)}; call(G.m_3755, undefined, t197174, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t197172, NM(181), SITE(129154), t197173, uint32_t(2)); }); });
for (Walk t197175(listed({Value(12.2), Value(24.4), Value(36.6)})); t197175.next();) { Value x_86438 = t197175.now();
(void)({ const Value t197176 = P14_86432; ({ const Value t197177[] = {({ const Value t197178[] = {glue({Value((num(x_86438) - 0.7)), TX(1), Value((60.2 + (num(x_86438) * 0.03))), TX(9205), add(x_86438, Value(0.7)), TX(1), Value((60.2 + (num(x_86438) * 0.03))), TX(9205), add(x_86438, Value(0.7)), TX(1), Value((75.0 + (num(x_86438) * 0.03))), TX(9205), Value((num(x_86438) - 0.7)), TX(1), Value((75.0 + (num(x_86438) * 0.03))), TX(9206)})}; call(G.s_3754, undefined, t197178, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t197176, NM(96), SITE(129155), t197177, uint32_t(2)); }); });
}
(void)({ const Value t197179 = P14_86432; ({ const Value t197180[] = {TX(9207), Value(1.4), listed({Value(52.0), Value(56.0), Value(60.0)}), Value(1.0)}; invoke(t197179, NM(183), SITE(129156), t197180, uint32_t(4)); }); });
(void)({ const Value t197181 = P14_86432; ({ const Value t197182[] = {({ const Value t197183[] = {TX(9208)}; call(G.s_3754, undefined, t197183, uint32_t(1)); }), Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t197181, NM(183), SITE(129157), t197182, uint32_t(4)); }); });
for (Walk t197184(listed({Value(6.0), Value(18.0), Value(30.0), Value(42.0)})); t197184.next();) { Value x_86439 = t197184.now();
for (Walk t197185(listed({Value(63.0), Value(65.6), Value(71.6), Value(74.0)})); t197185.next();) { Value y_86440 = t197185.now();
(void)({ const Value t197186 = P14_86432; ({ const Value t197187[] = {glue({TX(1643), Value((num(x_86439) - 4.0)), TX(1), add(y_86440, Value((num(x_86439) * 0.03))), TX(2502), add(x_86439, Value(4.0)), TX(1), add(y_86440, Value((num(x_86439) * 0.03)))}), Value(0.3), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t197186, NM(1804), SITE(129158), t197187, uint32_t(4)); }); });
}
}
(void)({ const Value t197188 = P14_86432; ({ const Value t197189[] = {TX(1857), TX(9209), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t197188, NM(257), SITE(129159), t197189, uint32_t(3)); }); });
(void)({ const Value t197190 = P14_86432; ({ const Value t197191[] = {TX(1857), TX(9210), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t197190, NM(257), SITE(129160), t197191, uint32_t(3)); }); });
{ double x_86441 = 49.2;
for (; (x_86441 < 56.0); (void)(x_86441 = (x_86441 + 1.4))) {
(void)({ const Value t197193 = P14_86432; ({ const Value t197194[] = {glue({TX(1643), Value(x_86441), TX(9211), Value(x_86441), TX(9212), Value(x_86441), TX(9213), Value(x_86441), TX(9214)}), Value(0.25), listed({Value(70.0), Value(52.0), Value(40.0)}), Value(0.7)}; invoke(t197193, NM(1804), SITE(129161), t197194, uint32_t(4)); }); });
} }
(void)({ const Value t197195 = P14_86432; ({ const Value t197196[] = {({ const Value t197197[] = {TX(9215)}; call(G.s_3754, undefined, t197197, uint32_t(1)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t197195, NM(96), SITE(129162), t197196, uint32_t(2)); }); });
(void)({ const Value t197198 = P14_86432; ({ const Value t197199[] = {({ const Value t197200[] = {Value(67.4), Value(70.9), Value(8.0), Value(5.9)}; call(G.ring3_3757, undefined, t197200, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(55.0)})}; invoke(t197198, NM(96), SITE(129163), t197199, uint32_t(2)); }); });
(void)({ const Value t197201 = P14_86432; ({ const Value t197202[] = {TX(180), ({ const Value t197203[] = {Value(67.4), Value(70.8), Value(4.3)}; call(G.ring3_3757, undefined, t197203, uint32_t(3)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t197201, NM(257), SITE(129164), t197202, uint32_t(3)); }); });
(void)({ const Value t197204 = P14_86432; ({ const Value t197205[] = {({ const Value t197206[] = {Value(67.4), Value(70.8), Value(2.2)}; call(G.ring3_3757, undefined, t197206, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.9)}; invoke(t197204, NM(1804), SITE(129165), t197205, uint32_t(4)); }); });
(void)({ const Value t197207 = P14_86432; ({ const Value t197208[] = {TX(8815), TX(9216)}; invoke(t197207, NM(257), SITE(129166), t197208, uint32_t(2)); }); });
(void)({ const Value t197209 = P14_86432; ({ const Value t197210[] = {({ const Value t197211[] = {TX(9217)}; call(G.s_3754, undefined, t197211, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t197209, NM(1804), SITE(129167), t197210, uint32_t(4)); }); });
(void)({ const Value t197212 = P14_86432; ({ const Value t197213[] = {({ const Value t197214[] = {TX(9218)}; call(G.s_3754, undefined, t197214, uint32_t(1)); }), Value(52.0), Value(59.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t197212, NM(1805), SITE(129168), t197213, uint32_t(4)); }); });
(void)({ const Value t197215 = P14_86432; ({ const Value t197216[] = {({ const Value t197217[] = {TX(9219)}; call(G.s_3754, undefined, t197217, uint32_t(1)); }), Value(60.0), Value(65.0), listed({listed({Value(0.0), listed({Value(170.0), Value(92.0), Value(28.0)})}), listed({Value(1.0), TX(1426)})})}; invoke(t197215, NM(1805), SITE(129169), t197216, uint32_t(4)); }); });
(void)({ const Value t197218 = P14_86432; ({ const Value t197219[] = {TX(1857), ({ const Value t197220[] = {TX(9220)}; call(G.s_3754, undefined, t197220, uint32_t(1)); }), listed({Value(190.0), Value(106.0), Value(32.0)})}; invoke(t197218, NM(257), SITE(129170), t197219, uint32_t(3)); }); });
(void)({ const Value t197221 = P14_86432; ({ const Value t197222[] = {({ const Value t197223[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring3_3757, undefined, t197223, uint32_t(4)); }), TX(1424)}; invoke(t197221, NM(96), SITE(129171), t197222, uint32_t(2)); }); });
(void)({ const Value t197224 = P14_86432; ({ const Value t197225[] = {({ const Value t197226[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring3_3757, undefined, t197226, uint32_t(4)); }), Value(0.4), TX(2505), Value(0.8)}; invoke(t197224, NM(1804), SITE(129172), t197225, uint32_t(4)); }); });
(void)({ const Value t197227 = P14_86432; ({ const Value t197228[] = {TX(180), ({ const Value t197229[] = {Value(75.0), Value(41.4), Value(5.0)}; call(G.ring3_3757, undefined, t197229, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t197227, NM(257), SITE(129173), t197228, uint32_t(3)); }); });
(void)({ const Value t197230 = P14_86432; ({ const Value t197231[] = {({ const Value t197232[] = {Value(75.0), Value(41.4), Value(2.2)}; call(G.ring3_3757, undefined, t197232, uint32_t(3)); }), Value(0.3), listed({Value(80.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t197230, NM(1804), SITE(129174), t197231, uint32_t(4)); }); });
(void)({ const Value t197233 = P14_86432; ({ const Value t197234[] = {TX(9221), Value(0.25), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.5)}; invoke(t197233, NM(1804), SITE(129175), t197234, uint32_t(4)); }); });
Value L3_86437 = ({ const Value t197235[] = {TX(9222)}; call(G.m_3755, undefined, t197235, uint32_t(1)); });
(void)({ const Value t197236 = P14_86432; ({ const Value t197237[] = {L3_86437, TX(1424)}; invoke(t197236, NM(181), SITE(129176), t197237, uint32_t(2)); }); });
(void)({ const Value t197238 = P14_86432; ({ const Value t197239[] = {L3_86437, Value(0.5), TX(2505), Value(0.8)}; invoke(t197238, NM(183), SITE(129177), t197239, uint32_t(4)); }); });
for (Walk t197240(listed({Value(31.8), Value(35.4), Value(39.0)})); t197240.next();) { Value y_86442 = t197240.now();
(void)({ const Value t197241 = P14_86432; ({ const Value t197242[] = {({ const Value t197243[] = {glue({Value(((-55.0) + ((num(y_86442) - 31.0) * 0.3))), TX(1), add(y_86442, Value(1.0)), TX(2557), y_86442, TX(197), Value((55.0 - ((num(y_86442) - 31.0) * 0.3))), TX(1), add(y_86442, Value(1.0))})}; call(G.s_3754, undefined, t197243, uint32_t(1)); }), Value(0.55), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t197241, NM(183), SITE(129178), t197242, uint32_t(4)); }); });
}
{ double x_86443 = 0.0;
for (; (x_86443 < 55.0); (void)(x_86443 = (x_86443 + 9.3))) {
(void)({ const Value t197245 = P14_86432; ({ const Value t197246[] = {glue({TX(1643), Value(x_86443), TX(9223), Value(x_86443), TX(9224)}), Value(0.5), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(0.9)}; invoke(t197245, NM(1804), SITE(129179), t197246, uint32_t(4)); }); });
} }
(void)({ const Value t197247 = P14_86432; ({ const Value t197248[] = {({ const Value t197249[] = {TX(9225)}; call(G.m_3755, undefined, t197249, uint32_t(1)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.7), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.18)})})}; invoke(t197247, NM(236), SITE(129180), t197248, uint32_t(4)); }); });
(void)({ const Value t197250 = P14_86432; ({ const Value t197251[] = {({ const Value t197252[] = {TX(9226)}; call(G.s_3754, undefined, t197252, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.55)}; invoke(t197250, NM(183), SITE(129181), t197251, uint32_t(4)); }); });
(void)({ const Value t197253 = P14_86432; ({ const Value t197254[] = {({ const Value t197255[] = {TX(9227)}; call(G.m_3755, undefined, t197255, uint32_t(1)); }), TX(2510)}; invoke(t197253, NM(181), SITE(129182), t197254, uint32_t(2)); }); });
return undefined;
}
// dash 120964
Value w14767(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86906 = c[0]; 
Value HIDE2_86907 = listed({Value(168.0), Value(108.0), Value(66.0)});
Value T4_86909 = ({ const Value t201179[] = {TX(10020)}; call(G.s_3754, undefined, t201179, uint32_t(1)); });
(void)({ const Value t201180 = P14_86906; ({ const Value t201181[] = {T4_86909, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t201180, NM(181), SITE(130548), t201181, uint32_t(2)); }); });
(void)({ const Value t201182 = P14_86906; ({ const Value t201183[] = {T4_86909, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(0.5), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.95)})})}; invoke(t201182, NM(236), SITE(130549), t201183, uint32_t(4)); }); });
Value Q2_86910 = ({ const Value t201184[] = {TX(10021)}; call(G.s_3754, undefined, t201184, uint32_t(1)); });
(void)({ const Value t201185 = P14_86906; ({ const Value t201186[] = {Q2_86910, HIDE2_86907}; invoke(t201185, NM(181), SITE(130550), t201186, uint32_t(2)); }); });
(void)({ const Value t201187 = P14_86906; ({ const Value t201188[] = {Q2_86910, Value((-62.0)), Value((-34.0)), listed({listed({Value(0.0), TX(1424), Value(0.72)}), listed({Value(0.55), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t201187, NM(236), SITE(130551), t201188, uint32_t(4)); }); });
(void)({ const Value t201189 = P14_86906; ({ const Value t201190[] = {({ const Value t201191[] = {TX(10022)}; call(G.s_3754, undefined, t201191, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t201189, NM(183), SITE(130552), t201190, uint32_t(4)); }); });
Value Z6_86911 = ({ const Value t201192[] = {TX(10023)}; call(G.s_3754, undefined, t201192, uint32_t(1)); });
(void)({ const Value t201193 = P14_86906; ({ const Value t201194[] = {Z6_86911, HIDE2_86907}; invoke(t201193, NM(181), SITE(130553), t201194, uint32_t(2)); }); });
(void)({ const Value t201195 = P14_86906; ({ const Value t201196[] = {Z6_86911, Value((-62.0)), Value((-41.0)), listed({listed({Value(0.0), TX(1424), Value(0.72)}), listed({Value(0.6), TX(1424), Value(0.28)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t201195, NM(236), SITE(130554), t201196, uint32_t(4)); }); });
Value Y_86912 = ({ const Value t201197[] = {TX(10024)}; call(G.s_3754, undefined, t201197, uint32_t(1)); });
(void)({ const Value t201198 = P14_86906; ({ const Value t201199[] = {Y_86912, TX(2549)}; invoke(t201198, NM(181), SITE(130555), t201199, uint32_t(2)); }); });
(void)({ const Value t201200 = P14_86906; ({ const Value t201201[] = {Y_86912, Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t201200, NM(236), SITE(130556), t201201, uint32_t(4)); }); });
(void)({ const Value t201202 = P14_86906; ({ const Value t201203[] = {({ const Value t201204[] = {TX(10025)}; call(G.s_3754, undefined, t201204, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t201202, NM(181), SITE(130557), t201203, uint32_t(2)); }); });
(void)({ const Value t201205 = P14_86906; ({ const Value t201206[] = {({ const Value t201207[] = {TX(10026)}; call(G.s_3754, undefined, t201207, uint32_t(1)); }), HIDE2_86907, Value(0.85)}; invoke(t201205, NM(181), SITE(130558), t201206, uint32_t(3)); }); });
(void)({ const Value t201208 = P14_86906; ({ const Value t201209[] = {({ const Value t201210[] = {TX(10027)}; call(G.s_3754, undefined, t201210, uint32_t(1)); }), TX(1424)}; invoke(t201208, NM(181), SITE(130559), t201209, uint32_t(2)); }); });
{ double q2_86920 = 0.0;
for (; (q2_86920 < 14.0); (q2_86920 = (q2_86920 + 1.0))) {
{ double k_86921 = 0.0;
for (; (k_86921 < 4.0); (k_86921 = (k_86921 + 1.0))) {
{
double x_86922 = (57.2 + (q2_86920 * 1.9)); double y_86923 = ({ double t201214 = ({ double t201213 = ((-25.2) - (k_86921 * 1.9)); (t201213 - (Jmod(q2_86920, 2.0) * 0.95)); }); (t201214 + (q2_86920 * 0.05)); });
if (((y_86923 > (-30.8)) && (x_86922 < 69.6))) {
(void)({ const Value t201215 = P14_86906; ({ const Value t201216[] = {({ const Value t201217[] = {Value(x_86922), Value(y_86923), Value(0.85)}; call(G.ring3_3757, undefined, t201217, uint32_t(3)); }), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t201215, NM(183), SITE(130560), t201216, uint32_t(4)); }); });
}
}
} }
} }
(void)({ const Value t201218 = P14_86906; ({ const Value t201219[] = {({ const Value t201220[] = {TX(10028)}; call(G.s_3754, undefined, t201220, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t201218, NM(181), SITE(130561), t201219, uint32_t(2)); }); });
(void)f14768(47.6, (-29.6), 6.6, P14_86906);
(void)f14768(75.6, (-27.6), 5.0, P14_86906);
(void)f14768((-43.0), (-31.6), 6.4, P14_86906);
for (Walk t201221(listed({listed({Value(43.0), Value((-45.4)), Value(21.0)}), listed({Value((-43.0)), Value((-45.6)), Value(19.0)})})); t201221.next();) { const Value t201222 = listOf(t201221.now()); Value x_86924 = element(t201222, 0.0); Value y_86925 = element(t201222, 1.0); Value w_86926 = element(t201222, 2.0);
{
(void)({ const Value t201223 = P14_86906; ({ const Value t201224[] = {({ const Value t201225[] = {x_86924, y_86925, w_86926, Value(6.2), Value(2.4)}; call(G.box5_3758, undefined, t201225, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t201223, NM(181), SITE(130562), t201224, uint32_t(2)); }); });
(void)({ const Value t201226 = P14_86906; ({ const Value t201227[] = {({ const Value t201228[] = {x_86924, y_86925, w_86926, Value(6.2), Value(2.4)}; call(G.box5_3758, undefined, t201228, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t201226, NM(183), SITE(130563), t201227, uint32_t(4)); }); });
(void)({ const Value t201229 = P14_86906; ({ const Value t201230[] = {({ const Value t201231[] = {x_86924, y_86925, Value((num(w_86926) - 11.0)), Value(3.8), Value(0.5)}; call(G.box5_3758, undefined, t201231, uint32_t(5)); }), TX(1424)}; invoke(t201229, NM(181), SITE(130564), t201230, uint32_t(2)); }); });
(void)({ const Value t201232 = P14_86906; ({ const Value t201233[] = {glue({TX(1643), x_86924, TX(1), Value((num(y_86925) - 1.9)), TX(10029)}), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t201232, NM(183), SITE(130565), t201233, uint32_t(4)); }); });
for (Walk t201234(listed({Value((-1.0)), Value(1.0)})); t201234.next();) { Value k_86927 = t201234.now();
{
(void)({ const Value t201235 = P14_86906; ({ const Value t201236[] = {({ const Value t201237[] = {add(x_86924, Value((num(k_86927) * ((num(w_86926) / 2.0) - 3.0)))), y_86925, Value(2.6)}; call(G.ring3_3757, undefined, t201237, uint32_t(3)); }), TX(2549)}; invoke(t201235, NM(181), SITE(130566), t201236, uint32_t(2)); }); });
(void)({ const Value t201238 = P14_86906; ({ const Value t201239[] = {({ const Value t201240[] = {add(x_86924, Value((num(k_86927) * ((num(w_86926) / 2.0) - 3.0)))), y_86925, Value(1.9)}; call(G.ring3_3757, undefined, t201240, uint32_t(3)); }), TX(1424)}; invoke(t201238, NM(181), SITE(130567), t201239, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t201241 = P14_86906; ({ const Value t201242[] = {({ const Value t201243[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box5_3758, undefined, t201243, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t201241, NM(181), SITE(130568), t201242, uint32_t(2)); }); });
(void)({ const Value t201244 = P14_86906; ({ const Value t201245[] = {({ const Value t201246[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box5_3758, undefined, t201246, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t201244, NM(183), SITE(130569), t201245, uint32_t(4)); }); });
for (Walk t201247(listed({Value(58.0), Value(82.0)})); t201247.next();) { Value x_86928 = t201247.now();
{
(void)({ const Value t201248 = P14_86906; ({ const Value t201249[] = {({ const Value t201250[] = {x_86928, Value((-47.0)), Value(2.3)}; call(G.ring3_3757, undefined, t201250, uint32_t(3)); }), TX(2549)}; invoke(t201248, NM(181), SITE(130570), t201249, uint32_t(2)); }); });
(void)({ const Value t201251 = P14_86906; ({ const Value t201252[] = {({ const Value t201253[] = {x_86928, Value((-47.0)), Value(1.6)}; call(G.ring3_3757, undefined, t201253, uint32_t(3)); }), TX(1424)}; invoke(t201251, NM(181), SITE(130571), t201252, uint32_t(2)); }); });
}
}
for (Walk t201254(listed({Value(63.4), Value(66.8), Value(70.2), Value(73.6), Value(77.0)})); t201254.next();) { Value x_86929 = t201254.now();
(void)({ const Value t201255 = P14_86906; ({ const Value t201256[] = {glue({TX(1643), Value((num(x_86929) - 1.0)), TX(10030)}), Value(0.5), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t201255, NM(183), SITE(130572), t201256, uint32_t(4)); }); });
}
Value H6_86913 = ({ const Value t201257[] = {TX(10031)}; call(G.m_3755, undefined, t201257, uint32_t(1)); });
(void)({ const Value t201258 = P14_86906; ({ const Value t201259[] = {H6_86913, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t201258, NM(181), SITE(130573), t201259, uint32_t(2)); }); });
(void)({ const Value t201260 = P14_86906; ({ const Value t201261[] = {H6_86913, Value((-30.0)), Value((-16.6)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t201260, NM(236), SITE(130574), t201261, uint32_t(4)); }); });
(void)({ const Value t201262 = P14_86906; ({ const Value t201263[] = {({ const Value t201264[] = {TX(10032)}; call(G.s_3754, undefined, t201264, uint32_t(1)); }), Value(0.8), HIDE2_86907, Value(0.9)}; invoke(t201262, NM(1804), SITE(130575), t201263, uint32_t(4)); }); });
Value I2_86914 = ({ const Value t201265[] = {TX(10033)}; call(G.s_3754, undefined, t201265, uint32_t(1)); });
(void)({ const Value t201266 = P14_86906; ({ const Value t201267[] = {I2_86914, TX(1424)}; invoke(t201266, NM(96), SITE(130576), t201267, uint32_t(2)); }); });
(void)({ const Value t201268 = P14_86906; ({ const Value t201269[] = {({ const Value t201270[] = {TX(10034)}; call(G.s_3754, undefined, t201270, uint32_t(1)); }), listed({Value(22.0), Value(30.0), Value(36.0)})}; invoke(t201268, NM(96), SITE(130577), t201269, uint32_t(2)); }); });
(void)({ const Value t201271 = P14_86906; ({ const Value t201272[] = {({ const Value t201273[] = {TX(10034)}; call(G.s_3754, undefined, t201273, uint32_t(1)); }), Value((-37.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(100.0), Value(110.0)}), Value(0.3)})})}; invoke(t201271, NM(1805), SITE(130578), t201272, uint32_t(4)); }); });
(void)({ const Value t201274 = P14_86906; ({ const Value t201275[] = {({ const Value t201276[] = {TX(10035)}; call(G.s_3754, undefined, t201276, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t201274, NM(96), SITE(130579), t201275, uint32_t(2)); }); });
(void)({ const Value t201277 = P14_86906; ({ const Value t201278[] = {({ const Value t201279[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring3_3757, undefined, t201279, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t201277, NM(181), SITE(130580), t201278, uint32_t(2)); }); });
(void)({ const Value t201280 = P14_86906; ({ const Value t201281[] = {({ const Value t201282[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring3_3757, undefined, t201282, uint32_t(3)); }), Value((-37.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t201280, NM(236), SITE(130581), t201281, uint32_t(4)); }); });
(void)({ const Value t201283 = P14_86906; ({ const Value t201284[] = {({ const Value t201285[] = {Value(0.0), Value((-24.6)), Value(11.9)}; call(G.ring3_3757, undefined, t201285, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t201283, NM(183), SITE(130582), t201284, uint32_t(4)); }); });
(void)({ const Value t201286 = P14_86906; ({ const Value t201287[] = {({ const Value t201288[] = {Value(0.0), Value((-24.6)), Value(10.4)}; call(G.ring3_3757, undefined, t201288, uint32_t(3)); }), TX(1424)}; invoke(t201286, NM(181), SITE(130583), t201287, uint32_t(2)); }); });
(void)({ const Value t201289 = P14_86906; ({ const Value t201290[] = {({ const Value t201291[] = {Value(0.0), Value((-24.6)), Value(10.0)}; call(G.ring3_3757, undefined, t201291, uint32_t(3)); }), Value(0.5), listed({Value(150.0), Value(134.0), Value(58.0)}), Value(0.6)}; invoke(t201289, NM(183), SITE(130584), t201290, uint32_t(4)); }); });
(void)({ const Value t201292 = P14_86906; ({ const Value t201293[] = {({ const Value t201294[] = {TX(10036)}; call(G.s_3754, undefined, t201294, uint32_t(1)); }), TX(1424)}; invoke(t201292, NM(181), SITE(130585), t201293, uint32_t(2)); }); });
(void)({ const Value t201295 = P14_86906; ({ const Value t201296[] = {({ const Value t201297[] = {TX(10037)}; call(G.s_3754, undefined, t201297, uint32_t(1)); }), TX(1424)}; invoke(t201295, NM(181), SITE(130586), t201296, uint32_t(2)); }); });
(void)({ const Value t201298 = P14_86906; ({ const Value t201299[] = {({ const Value t201300[] = {TX(10038)}; call(G.s_3754, undefined, t201300, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t201298, NM(181), SITE(130587), t201299, uint32_t(2)); }); });
return undefined;
}
// function 121082
Value w14774(const Call& c) { (void)c;     Value t_86941 = c[0]; 
Value c2_86942 = ({ const Value t201410 = t_86941; ({ const Value t201411[] = {TX(1396)}; invoke(t201410, NM(1059), SITE(130628), t201411, uint32_t(1)); }); }); const Value t201418 = listOf(({ const Value t201416 = ({ const Value t201414 = ({ const Value t201412 = t_86941; ({ const Value t201413[] = {TX(1396), TX(2)}; invoke(t201412, NM(1536), SITE(130629), t201413, uint32_t(2)); }); }); ({ const Value t201415[] = {TX(1)}; invoke(t201414, NM(20), SITE(130630), t201415, uint32_t(1)); }); }); ({ const Value t201417[] = {global(NM(1043), SITE(130631))}; invoke(t201416, NM(16), SITE(130632), t201417, uint32_t(1)); }); })); Value x_86943 = element(t201418, 0.0); Value y_86944 = element(t201418, 1.0);
return listed({x_86943, y_86944, c2_86942});
}
// D9 121122
double f14788(Value m3_87003, Value n3_87004) { 
return ({ const double t201493 = ({ double t201492 = ({ Value t201490 = element(m3_87003, 0.0); (num(t201490) - num(element(n3_87004, 0.0))); }); Jhypot(t201492, ({ Value t201491 = element(m3_87003, 1.0); (num(t201491) - num(element(n3_87004, 1.0))); })); }); truthy(t201493) ? t201493 : 0.000001; });
}
// bonnet 122127
Value w14835(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87270 = c[0]; 
Value b_87271 = ({ const Value t203612[] = {TX(10461)}; call(G.shut_3781, undefined, t203612, uint32_t(1)); });
(void)({ const Value t203613 = P14_87270; ({ const Value t203614[] = {b_87271, Value((-32.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t203613, NM(236), SITE(131357), t203614, uint32_t(4)); }); });
(void)({ const Value t203615 = P14_87270; ({ const Value t203616[] = {({ const Value t203617[] = {TX(10462)}; call(G.run4_3782, undefined, t203617, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t203615, NM(183), SITE(131358), t203616, uint32_t(4)); }); });
(void)({ const Value t203618 = P14_87270; ({ const Value t203619[] = {({ const Value t203620[] = {TX(10463)}; call(G.run4_3782, undefined, t203620, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t203618, NM(183), SITE(131359), t203619, uint32_t(4)); }); });
return undefined;
}
// front 124277
Value w14922(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87708 = c[0]; 
Value D9_87709 = ({ const Value t207550[] = {G.F24_3849}; call(G.sym_3830, undefined, t207550, uint32_t(1)); });
(void)({ const Value t207551 = P14_87708; ({ const Value t207552[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t207551, NM(539), SITE(132750), t207552, uint32_t(3)); }); });
(void)({ const Value t207553[] = {P14_87708, Value(124.0), Value(14.0), Value(37.0)}; call(G.under7_3836, undefined, t207553, uint32_t(4)); });
(void)({ const Value t207554 = P14_87708; ({ const Value t207555[] = {D9_87709}; invoke(t207554, NM(181), SITE(132751), t207555, uint32_t(1)); }); });
(void)({ const Value t207556[] = {P14_87708, D9_87709, Value(89.0), Value(35.0), Value(131.4)}; call(G.round11_3834, undefined, t207556, uint32_t(5)); });
Value W8_87710 = TX(11231);
(void)({ const Value t207557[] = {P14_87708, W8_87710, TX(11232), Value(93.0), Value(125.0), listed({listed({Value(32.0), Value(104.0), Value(24.0), Value(12.0)})})}; call(G.pane6_3837, undefined, t207557, uint32_t(6)); });
(void)({ const Value t207558 = P14_87708; ({ const Value t207559[] = {W8_87710, Value(1.0), TX(2549), Value(0.95)}; invoke(t207558, NM(183), SITE(132752), t207559, uint32_t(4)); }); });
(void)({ const Value t207560 = P14_87708; ({ const Value t207561[] = {W8_87710, Value(0.3), TX(2505), Value(0.4)}; invoke(t207560, NM(183), SITE(132753), t207561, uint32_t(4)); }); });
(void)({ const Value t207562 = P14_87708; ({ const Value t207563[] = {({ const Value t207564[] = {Value(0.0), Value(118.0), Value(19.0), Value(4.4), Value(1.2)}; call(G.box7_3833, undefined, t207564, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t207562, NM(181), SITE(132754), t207563, uint32_t(3)); }); });
(void)({ const Value t207565 = P14_87708; ({ const Value t207566[] = {TX(11233), Value(0.8), TX(2549), Value(0.9)}; invoke(t207565, NM(183), SITE(132755), t207566, uint32_t(4)); }); });
(void)({ const Value t207567 = P14_87708; ({ const Value t207568[] = {TX(11234), Value(0.8), TX(2549), Value(0.9)}; invoke(t207567, NM(183), SITE(132756), t207568, uint32_t(4)); }); });
Value N8_87711 = TX(11235);
(void)({ const Value t207569 = P14_87708; ({ const Value t207570[] = {N8_87711, Value(77.0), Value(94.0), listed({listed({Value(0.0), TX(1355), Value(0.75)}), listed({Value(0.4), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.25)})})}; invoke(t207569, NM(236), SITE(132757), t207570, uint32_t(4)); }); });
(void)({ const Value t207571 = P14_87708; ({ const Value t207572[] = {TX(11236), Value(0.5), TX(2505), Value(0.85)}; invoke(t207571, NM(1804), SITE(132758), t207572, uint32_t(4)); }); });
(void)({ const Value t207573 = P14_87708; ({ const Value t207574[] = {TX(11237), Value(0.6), TX(1416), Value(0.4)}; invoke(t207573, NM(183), SITE(132759), t207574, uint32_t(4)); }); });
(void)({ const Value t207575 = P14_87708; ({ const Value t207576[] = {TX(11238), Value(1.4), TX(1416), Value(0.22)}; invoke(t207575, NM(1804), SITE(132760), t207576, uint32_t(4)); }); });

(void)({ const Value t207577 = P14_87708; ({ const Value t207578[] = {f14923((-0.2)), TX(1423)}; invoke(t207577, NM(181), SITE(132761), t207578, uint32_t(2)); }); });
(void)({ const Value t207579 = P14_87708; ({ const Value t207580[] = {f14923((-0.3)), Value(0.4), TX(2505), Value(0.8)}; invoke(t207579, NM(183), SITE(132762), t207580, uint32_t(4)); }); });
(void)({ const Value t207581 = P14_87708; ({ const Value t207582[] = {f14923(1.3), TX(1446)}; invoke(t207581, NM(181), SITE(132763), t207582, uint32_t(2)); }); });
(void)({ const Value t207583 = P14_87708; ({ const Value t207584[] = {f14923(1.3), Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.55)})})}; invoke(t207583, NM(236), SITE(132764), t207584, uint32_t(4)); }); });
Value q2_87713 = ({ const Value t207585[] = {TX(11239)}; call(G.sym_3830, undefined, t207585, uint32_t(1)); });
(void)({ const Value t207586 = P14_87708; ({ const Value t207587[] = {q2_87713, TX(1424)}; invoke(t207586, NM(181), SITE(132765), t207587, uint32_t(2)); }); });
(void)({ const Value t207588 = P14_87708; ({ const Value t207589[] = {q2_87713, Value(0.5), TX(2532), Value(0.8)}; invoke(t207588, NM(183), SITE(132766), t207589, uint32_t(4)); }); });
{ double x_87717 = 1.6;
for (; (x_87717 < 56.0); (void)(x_87717 = (x_87717 + 2.4))) {
(void)({ const Value t207591 = P14_87708; ({ const Value t207592[] = {glue({TX(1643), Value(x_87717), TX(1), Value(((x_87717 > 47.0) ? (59.4 + ((x_87717 - 47.0) * 0.45)) : 58.9)), TX(2502), Value(x_87717), TX(1), Value((76.6 - (x_87717 * 0.035)))}), Value(0.28), TX(2532), Value(0.5)}; invoke(t207591, NM(1804), SITE(132767), t207592, uint32_t(4)); }); });
} }
{ double y_87718 = 60.4;
for (; (y_87718 < 75.0); (void)(y_87718 = (y_87718 + 2.1))) {
(void)({ const Value t207594 = P14_87708; ({ const Value t207595[] = {glue({TX(1643), Value((-(51.0 + ((y_87718 - 60.0) * 0.5)))), TX(1), Value(y_87718), TX(2502), Value((51.0 + ((y_87718 - 60.0) * 0.5))), TX(1), Value(y_87718)}), Value(0.28), TX(2532), Value(0.5)}; invoke(t207594, NM(183), SITE(132768), t207595, uint32_t(4)); }); });
} }
(void)({ const Value t207596 = P14_87708; ({ const Value t207597[] = {TX(11240), TX(2549)}; invoke(t207596, NM(96), SITE(132769), t207597, uint32_t(2)); }); });
Value C5_87714 = ({ const Value t207598[] = {Value(0.0), Value(65.6), Value(31.0), Value(12.4), Value(2.4)}; call(G.box7_3833, undefined, t207598, uint32_t(5)); });
(void)({ const Value t207599 = P14_87708; ({ const Value t207600[] = {C5_87714, listed({Value(66.0), Value(72.0), Value(76.0)})}; invoke(t207599, NM(181), SITE(132770), t207600, uint32_t(2)); }); });
(void)({ const Value t207601 = P14_87708; ({ const Value t207602[] = {C5_87714, Value(0.8), TX(1423), Value(0.95)}; invoke(t207601, NM(183), SITE(132771), t207602, uint32_t(4)); }); });
(void)({ const Value t207603 = P14_87708; ({ const Value t207604[] = {({ const Value t207605[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box7_3833, undefined, t207605, uint32_t(5)); }), TX(1424)}; invoke(t207603, NM(181), SITE(132772), t207604, uint32_t(2)); }); });
(void)({ const Value t207606 = P14_87708; ({ const Value t207607[] = {({ const Value t207608[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box7_3833, undefined, t207608, uint32_t(5)); }), Value(0.4), TX(2549), Value(0.8)}; invoke(t207606, NM(183), SITE(132773), t207607, uint32_t(4)); }); });
(void)({ const Value t207609 = P14_87708; ({ const Value t207610[] = {({ const Value t207611[] = {Value(47.0), Value(66.0), Value(7.3)}; call(G.ell_3832, undefined, t207611, uint32_t(3)); }), TX(1424)}; invoke(t207609, NM(96), SITE(132774), t207610, uint32_t(2)); }); });
(void)({ const Value t207612 = P14_87708; ({ const Value t207613[] = {({ const Value t207614[] = {Value(47.0), Value(66.0), Value(6.9)}; call(G.ell_3832, undefined, t207614, uint32_t(3)); }), TX(1423)}; invoke(t207612, NM(96), SITE(132775), t207613, uint32_t(2)); }); });
(void)({ const Value t207615 = P14_87708; ({ const Value t207616[] = {TX(8815), ({ const Value t207617[] = {Value(47.0), Value(66.0), Value(5.9)}; call(G.ell_3832, undefined, t207617, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(214.0)})}; invoke(t207615, NM(257), SITE(132776), t207616, uint32_t(3)); }); });
{ double x_87719 = 43.0;
for (; (x_87719 < 52.0); (void)(x_87719 = (x_87719 + 1.6))) {
(void)({ const Value t207619 = P14_87708; ({ const Value t207620[] = {glue({TX(1643), Value(x_87719), TX(1), Value((66.0 - std::sqrt((34.0 - Jpow((x_87719 - 47.0), 2.0))))), TX(2502), Value(x_87719), TX(1), Value((66.0 + std::sqrt((34.0 - Jpow((x_87719 - 47.0), 2.0)))))}), Value(0.25), TX(2532), Value(0.6)}; invoke(t207619, NM(1804), SITE(132777), t207620, uint32_t(4)); }); });
} }
(void)({ const Value t207621 = P14_87708; ({ const Value t207622[] = {({ const Value t207623[] = {Value(76.2), Value(65.6), Value(11.0), Value(11.6)}; call(G.ell_3832, undefined, t207623, uint32_t(4)); }), TX(1416), Value(0.6)}; invoke(t207621, NM(96), SITE(132778), t207622, uint32_t(3)); }); });
(void)({ const Value t207624 = P14_87708; ({ const Value t207625[] = {({ const Value t207626[] = {Value(76.2), Value(65.0), Value(10.2), Value(10.4)}; call(G.ell_3832, undefined, t207626, uint32_t(4)); }), TX(1424), Value(0.85)}; invoke(t207624, NM(96), SITE(132779), t207625, uint32_t(3)); }); });
(void)({ const Value t207627 = P14_87708; ({ const Value t207628[] = {({ const Value t207629[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_3832, undefined, t207629, uint32_t(3)); }), TX(1423)}; invoke(t207627, NM(96), SITE(132780), t207628, uint32_t(2)); }); });
(void)({ const Value t207630 = P14_87708; ({ const Value t207631[] = {({ const Value t207632[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_3832, undefined, t207632, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t207630, NM(1804), SITE(132781), t207631, uint32_t(4)); }); });
(void)({ const Value t207633 = P14_87708; ({ const Value t207634[] = {({ const Value t207635[] = {Value(76.2), Value(65.0), Value(8.5)}; call(G.ell_3832, undefined, t207635, uint32_t(3)); }), TX(2532)}; invoke(t207633, NM(96), SITE(132782), t207634, uint32_t(2)); }); });
(void)({ const Value t207636 = P14_87708; ({ const Value t207637[] = {TX(180), ({ const Value t207638[] = {Value(76.2), Value(65.0), Value(8.2)}; call(G.ell_3832, undefined, t207638, uint32_t(3)); }), listed({Value(206.0), Value(213.0), Value(214.0)})}; invoke(t207636, NM(257), SITE(132783), t207637, uint32_t(3)); }); });
{ double x_87720 = 70.6;
for (; (x_87720 < 83.0); (void)(x_87720 = (x_87720 + 2.0))) {
(void)({ const Value t207640 = P14_87708; ({ const Value t207641[] = {glue({TX(1643), Value(x_87720), TX(1), Value((65.0 - std::sqrt((66.0 - Jpow((x_87720 - 76.2), 2.0))))), TX(2502), Value(x_87720), TX(1), Value((65.0 + std::sqrt((66.0 - Jpow((x_87720 - 76.2), 2.0)))))}), Value(0.25), TX(2532), Value(0.55)}; invoke(t207640, NM(1804), SITE(132784), t207641, uint32_t(4)); }); });
} }
(void)({ const Value t207642 = P14_87708; ({ const Value t207643[] = {TX(11241), Value(0.5), TX(1416), Value(0.5)}; invoke(t207642, NM(1804), SITE(132785), t207643, uint32_t(4)); }); });
(void)({ const Value t207644 = P14_87708; ({ const Value t207645[] = {({ const Value t207646[] = {TX(11242)}; call(G.sym_3830, undefined, t207646, uint32_t(1)); }), Value(35.0), Value(50.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.6)})})}; invoke(t207644, NM(236), SITE(132786), t207645, uint32_t(4)); }); });
(void)({ const Value t207647 = P14_87708; ({ const Value t207648[] = {({ const Value t207649[] = {TX(11243)}; call(G.sym_3830, undefined, t207649, uint32_t(1)); }), TX(1424), Value(0.7)}; invoke(t207647, NM(181), SITE(132787), t207648, uint32_t(3)); }); });
(void)({ const Value t207650 = P14_87708; ({ const Value t207651[] = {({ const Value t207652[] = {Value(66.0), Value(42.4), Value(5.6), Value(3.0)}; call(G.ell_3832, undefined, t207652, uint32_t(4)); }), TX(1424)}; invoke(t207650, NM(96), SITE(132788), t207651, uint32_t(2)); }); });
(void)({ const Value t207653 = P14_87708; ({ const Value t207654[] = {TX(1857), ({ const Value t207655[] = {Value(66.0), Value(42.4), Value(4.6), Value(2.2)}; call(G.ell_3832, undefined, t207655, uint32_t(4)); }), listed({Value(186.0), Value(120.0), Value(52.0)})}; invoke(t207653, NM(257), SITE(132789), t207654, uint32_t(3)); }); });
(void)({ const Value t207656 = P14_87708; ({ const Value t207657[] = {TX(11244), TX(2510)}; invoke(t207656, NM(96), SITE(132790), t207657, uint32_t(2)); }); });
(void)({ const Value t207658 = P14_87708; ({ const Value t207659[] = {TX(11245), Value(0.5), TX(2532), Value(0.8)}; invoke(t207658, NM(1804), SITE(132791), t207659, uint32_t(4)); }); });
Value M7_87715 = ({ const Value t207660[] = {TX(11246)}; call(G.sym_3830, undefined, t207660, uint32_t(1)); });
(void)({ const Value t207661 = P14_87708; ({ const Value t207662[] = {M7_87715, TX(1423)}; invoke(t207661, NM(181), SITE(132792), t207662, uint32_t(2)); }); });
(void)({ const Value t207663 = P14_87708; ({ const Value t207664[] = {M7_87715, Value(44.0), Value(58.0), listed({listed({Value(0.0), TX(2505), Value(0.7)}), listed({Value(0.14), TX(2532), Value(0.5)}), listed({Value(0.3), TX(1575), Value(0.4)}), listed({Value(0.42), TX(2505), Value(0.35)}), listed({Value(0.52), TX(1575), Value(0.7)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t207663, NM(236), SITE(132793), t207664, uint32_t(4)); }); });
(void)({ const Value t207665 = P14_87708; ({ const Value t207666[] = {M7_87715, Value(0.4), TX(2505), Value(0.8)}; invoke(t207665, NM(183), SITE(132794), t207666, uint32_t(4)); }); });
(void)({ const Value t207667 = P14_87708; ({ const Value t207668[] = {TX(11247), Value(0.4), TX(1575), Value(0.8)}; invoke(t207667, NM(1804), SITE(132795), t207668, uint32_t(4)); }); });
return undefined;
}
// lid4 130475
Value w15183(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89387 = c[0]; Value x02_89388 = c[1]; Value x12_89389 = c[2]; Value y02_89390 = c[3]; Value y12_89391 = c[4]; 
return ({ const Value t218690 = P14_89387; ({ const Value t218691[] = {({ const Value t218692[] = {x02_89388, y02_89390, x12_89389, y12_89391, Value(3.0)}; call(G.box8_3959, undefined, t218692, uint32_t(5)); }), Value(0.6), TX(1424), Value(0.85)}; invoke(t218690, NM(1804), SITE(136948), t218691, uint32_t(4)); }); });
}
// draw 130592
Value w15200(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89476 = c[0]; Value L3_89477 = c[1]; Value X_89478 = c[2]; 
(void)({ const Value t218887[] = {P14_89476, L3_89477, X_89478, made(SHAPE(2095), {Value(0.84), Value(0.8), Value(8.0), Value(9.0), Value(4.0), Value(0.8), Value(0.42), Value(2.0), Value(0.06)})}; call(G.plain9_3965, undefined, t218887, uint32_t(4)); });
return undefined;
}
// function 131459
Value w15332(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* e_90043 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value map_90039 = c.fn->held_()[1]; const Value k_90040 = c.fn->held_()[2];  Value i_90046 = c[0]; Value n3_90047 = c[1]; 
Value mine5_90048 = ({ const Value t220031 = ({ const Value t220030 = get(i_90046, NM(444), SITE(137521)); truthy(t220030) ? t220030 : get(i_90046, NM(235), SITE(137522)); }); truthy(t220031) ? t220031 : Value(0.0); });
if (truthy(({ const Value t220034 = get(i_90046, NM(860), SITE(137523)); !truthy(t220034) ? t220034 : Value(!equal(({ const Value t220032 = get(e_90043->v, NM(440), SITE(137524)); ({ const Value t220033[] = {n3_90047}; invoke(t220032, NM(176), SITE(137525), t220033, uint32_t(1)); }); }), mine5_90048)); }))) {
{
(void)({ const Value t220035 = get(e_90043->v, NM(440), SITE(137526)); ({ const Value t220036[] = {n3_90047, mine5_90048}; invoke(t220035, NM(179), SITE(137527), t220036, uint32_t(2)); }); });
(void)({ const Value t220037 = self; ({ const Value t220038[] = {TX(13389), get(self, NM(2616), SITE(137528)), map_90039, k_90040, n3_90047, (truthy(({ const Value t220045 = get(i_90046, NM(235), SITE(137543)); truthy(t220045) ? t220045 : get(i_90046, NM(444), SITE(137544)); })) ? made(SHAPE(2123), {f15329(get(i_90046, NM(235), SITE(137529))), f15329(get(i_90046, NM(1035), SITE(137530))), f15329(({ Value t220040; t220040 = ({ const Value t220041 = get(i_90046, NM(1728), SITE(137531)); if (t220041.none()) goto L220039; get(t220041, NM(122), SITE(137532)); }); L220039: t220040; })), f15329(get(i_90046, NM(444), SITE(137533))), f15329(get(i_90046, NM(253), SITE(137534))), get(i_90046, NM(3203), SITE(137535)), get(i_90046, NM(83), SITE(137536)), ({ Value t220043; t220043 = ({ const Value t220044 = get(i_90046, NM(1728), SITE(137537)); if (t220044.none()) goto L220042; get(t220044, NM(204), SITE(137538)); }); L220042: t220043; }), get(i_90046, NM(1668), SITE(137539))}) : (truthy(get(i_90046, NM(790), SITE(137542))) ? made(SHAPE(2124), {get(i_90046, NM(790), SITE(137540)), get(i_90046, NM(83), SITE(137541))}) : null))}; invoke(t220037, NM(967), SITE(137545), t220038, uint32_t(6)); }); });
}
}
return undefined;
}
// veils 132415
Value w15444(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_90604 = c[0]; Value wide4_90605 = c[1]; Value O2_90606 = c[2]; 
Value gl_90607 = get(self, NM(312), SITE(138610)); Value g_90608 = get(gl_90607, NM(236), SITE(138611));
bool any2_90609 = false;
for (Walk t221332(listed({({ const Value t221334 = ({ Arr* t221333 = array(1); spread(t221333, wide4_90605); Value{t221333}; }); ({ const Value t221335[] = {Value(function(w15445, "", 2, {}, 2))}; invoke(t221334, NM(67), SITE(138612), t221335, uint32_t(1)); }); }), near13_90604})); t221332.next();) { Value l_90612 = t221332.now();
for (Walk t221336(l_90612); t221336.next();) { Value q2_90613 = t221336.now();
for (Walk t221337(get(q2_90613, NM(440), SITE(138613))); t221337.next();) { Value i_90614 = t221337.now();
if (truthy(({ const Value t221341 = ({ Value t221339; t221339 = ({ const Value t221340 = i_90614; if (t221340.none()) goto L221338; get(t221340, NM(235), SITE(138614)); }); L221338: t221339; }); !truthy(t221341) ? t221341 : Value(equal(get(get(i_90614, NM(235), SITE(138615)), NM(56), SITE(138616)), TX(2379))); }))) {
{
if (!any2_90609) {
{
(void)(any2_90609 = true);
(void)({ const Value t221342 = gl_90607; ({ const Value t221343[] = {TX(2379)}; invoke(t221342, NM(599), SITE(138617), t221343, uint32_t(1)); }); });
(void)({ const Value t221344 = g_90608; ({ const Value t221345[] = {Value(false)}; invoke(t221344, NM(1674), SITE(138618), t221345, uint32_t(1)); }); });
}
}
Value k_90615 = ({ const Value t221346 = get(q2_90613, NM(1785), SITE(138619)); !t221346.none() ? t221346 : Value(1.0); });
if ((!equal(l_90612, near13_90604) && less(k_90615, Value(0.0), 0))) {
continue;
}
(void)({ k_90615; undefined; });
(void)({ const Value t221347 = gl_90607; ({ const Value t221348[] = {TX(2491), ({ const Value t221349[] = {q2_90613}; call(O2_90606, undefined, t221349, uint32_t(1)); })}; invoke(t221347, NM(179), SITE(138620), t221348, uint32_t(2)); }); });
(void)({ const Value t221350 = gl_90607; ({ const Value t221351[] = {get(i_90614, NM(235), SITE(138621))}; invoke(t221350, NM(307), SITE(138622), t221351, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(lengthOf(get(self, NM(74), SITE(138623)), SITE(138624)))) {
{
Value n3_90616 = ({ const Value t221352 = self; invoke(t221352, NM(1585), SITE(138625), nullptr, uint32_t(0)); });
if (truthy(n3_90616)) {
{
if (!any2_90609) {
{
(void)(any2_90609 = true);
(void)({ const Value t221353 = gl_90607; ({ const Value t221354[] = {TX(2379)}; invoke(t221353, NM(599), SITE(138626), t221354, uint32_t(1)); }); });
(void)({ const Value t221355 = g_90608; ({ const Value t221356[] = {Value(false)}; invoke(t221355, NM(1674), SITE(138627), t221356, uint32_t(1)); }); });
}
}
(void)({ const Value t221357 = gl_90607; ({ const Value t221358[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t221357, NM(179), SITE(138628), t221358, uint32_t(2)); }); });
(void)({ const Value t221359 = gl_90607; ({ const Value t221360[] = {TX(2379), get(self, NM(983), SITE(138629)), n3_90616}; invoke(t221359, NM(790), SITE(138630), t221360, uint32_t(3)); }); });
}
}
}
}
if (any2_90609) {
(void)({ const Value t221361 = g_90608; ({ const Value t221362[] = {Value(true)}; invoke(t221361, NM(1674), SITE(138631), t221362, uint32_t(1)); }); });
}
return undefined;
}
// function 132596
Value w15455(const Call& c) { (void)c;     Value a2_90682 = c[0]; Value b_90683 = c[1]; 
return Value(({ Value t221661 = get(b_90683, NM(337), SITE(138864)); (num(t221661) - num(get(a2_90682, NM(337), SITE(138865)))); }));
}
// list 132704
Value w15465(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90761 = c[0]; Value K_90762 = c[1]; Value st4_90763 = c[2]; Value s2_90764 = c[3]; 
Value at14_90765 = get(self, NM(53), SITE(139005)); Value out10_90766 = Value(array()); Value time_90767 = ({ const Value t221780 = get(st4_90763, NM(123), SITE(139006)); truthy(t221780) ? t221780 : Value(0.0); }); Value dt_90768 = ({ const Value t221781[] = {Value(0.1), ({ const Value t221782[] = {Value(0.0), Value((num(time_90767) - num(get(self, NM(123), SITE(139007)))))}; call(G.max11_4038, undefined, t221782, uint32_t(2)); })}; call(G.min11_4037, undefined, t221781, uint32_t(2)); });
(void)({ const Value t221783 = time_90767; set(self, NM(123), t221783, SITE(139008)); t221783; });
if (!truthy(at14_90765)) {
{
(void)({ const Value t221784 = get(self, NM(183), SITE(139009)); invoke(t221784, NM(178), SITE(139010), nullptr, uint32_t(0)); });
return out10_90766;
}
}
if (({ Value t221785 = get(self, NM(77), SITE(139011)); !equal(t221785, get(at14_90765, NM(77), SITE(139012))); })) {
{
(void)({ const Value t221786 = get(self, NM(183), SITE(139013)); invoke(t221786, NM(178), SITE(139014), nullptr, uint32_t(0)); });
(void)({ const Value t221787 = get(at14_90765, NM(77), SITE(139015)); set(self, NM(77), t221787, SITE(139016)); t221787; });
}
}
Value life_90769 = get(get(K_90762, NM(78), SITE(139017)), NM(873), SITE(139018)); const Value t221788 = A3_90761; needObject(t221788); Value T4_90770 = get(t221788, NM(1432), SITE(139019)); Value eye4_90771 = get(t221788, NM(805), SITE(139020)); Value w_90772 = get(t221788, NM(4), SITE(139021)); Value all6_90773 = ({ Arr* t221789 = array(2); spread(t221789, get(life_90769, NM(12), SITE(139022))); spread(t221789, ({ const Value t221790 = life_90769; invoke(t221790, NM(270), SITE(139023), nullptr, uint32_t(0)); })); Value{t221789}; }); Value seen2_90774 = construct(global(NM(454), SITE(139024)), nullptr, uint32_t(0));
for (Walk t221791(all6_90773); t221791.next();) { Value a2_90775 = t221791.now();
{
Value q2_90776 = ({ const Value t221792 = get(self, NM(183), SITE(139025)); ({ const Value t221793[] = {get(a2_90775, NM(49), SITE(139026))}; invoke(t221792, NM(176), SITE(139027), t221793, uint32_t(1)); }); }); Value inside12_90777 = ({ const Value t221796 = ({ const Value t221795 = ({ const Value t221794 = get(a2_90775, NM(431), SITE(139028)); truthy(t221794) ? t221794 : get(a2_90775, NM(952), SITE(139029)); }); truthy(t221795) ? t221795 : get(a2_90775, NM(928), SITE(139030)); }); truthy(t221796) ? t221796 : get(a2_90775, NM(977), SITE(139031)); });
(void)({ const Value t221797 = seen2_90774; ({ const Value t221798[] = {get(a2_90775, NM(49), SITE(139032))}; invoke(t221797, NM(232), SITE(139033), t221798, uint32_t(1)); }); });
if (!truthy(q2_90776)) {
{
if (truthy(inside12_90777)) {
continue;
}
const Value t221801 = listOf(({ const Value t221799 = self; ({ const Value t221800[] = {a2_90775}; invoke(t221799, NM(3284), SITE(139034), t221800, uint32_t(1)); }); })); Value x_90778 = element(t221801, 0.0); Value o_90779 = element(t221801, 1.0);
(void)({ const Value t221802 = get(self, NM(183), SITE(139035)); ({ const Value t221803[] = {get(a2_90775, NM(49), SITE(139036)), (q2_90776 = made(SHAPE(2137), {a2_90775, x_90778, o_90779, x_90778, o_90779, Value(0.0), ({ const Value t221804 = get(a2_90775, NM(114), SITE(139037)); truthy(t221804) ? t221804 : Value(1.0); })}))}; invoke(t221802, NM(179), SITE(139038), t221803, uint32_t(2)); }); });
}
}
(void)({ const Value t221805 = a2_90775; set(q2_90776, NM(95), t221805, SITE(139039)); t221805; });
(void)({ const Value t221806 = inside12_90777; set(q2_90776, NM(981), t221806, SITE(139040)); t221806; });
if (!truthy(inside12_90777)) {
(void)({ const Value t221807 = ({ const Value t221811 = self; ({ const Value t221812[] = {a2_90775}; invoke(t221811, NM(3284), SITE(139043), t221812, uint32_t(1)); }); }); const Value t221808 = listOf(t221807); ({ const Value t221809 = element(t221808, 0.0); set(q2_90776, NM(2553), t221809, SITE(139041)); t221809; }); ({ const Value t221810 = element(t221808, 1.0); set(q2_90776, NM(504), t221810, SITE(139042)); t221810; }); t221807; });
}
}
}
for (Walk t221813(get(self, NM(183), SITE(139044))); t221813.next();) { const Value t221814 = listOf(t221813.now()); Value id_90780 = element(t221814, 0.0); Value q2_90781 = element(t221814, 1.0);
{
Value a2_90782 = get(q2_90781, NM(95), SITE(139045));
if (!truthy(({ const Value t221815 = seen2_90774; ({ const Value t221816[] = {id_90780}; invoke(t221815, NM(57), SITE(139046), t221816, uint32_t(1)); }); }))) {
(void)({ const bool t221817 = true; set(q2_90781, NM(981), Value(t221817), SITE(139047)); t221817; });
}
const Value t221826 = listOf((truthy(({ const Value t221825 = ({ const Value t221824 = get(a2_90782, NM(936), SITE(139051)); truthy(t221824) ? t221824 : Value(equal(get(a2_90782, NM(56), SITE(139052)), TX(633))); }); truthy(t221825) ? t221825 : Value(less(get(a2_90782, NM(635), SITE(139053)), Value(0.4), 1)); })) ? ({ const Value t221818 = self; ({ const Value t221819[] = {q2_90781}; invoke(t221818, NM(15), SITE(139048), t221819, uint32_t(1)); }); }) : ({ const Value t221820 = self; ({ const Value t221821[] = {q2_90781, ({ const Value t221822 = self; ({ const Value t221823[] = {q2_90781}; invoke(t221822, NM(15), SITE(139049), t221823, uint32_t(1)); }); }), st4_90763, s2_90764}; invoke(t221820, NM(2757), SITE(139050), t221821, uint32_t(4)); }); }))); Value gx_90783 = element(t221826, 0.0); Value go__90784 = element(t221826, 1.0); double dx_90785 = (num(gx_90783) - num(get(q2_90781, NM(7), SITE(139054)))); double dz_90786 = (num(go__90784) - num(get(q2_90781, NM(112), SITE(139055)))); Value d_90787 = ({ const Value t221827[] = {Value(dx_90785), Value(dz_90786)}; call(G.hypot6_4036, undefined, t221827, uint32_t(2)); }); double pace5_90788 = (truthy(({ const Value t221830 = get(a2_90782, NM(936), SITE(139057)); truthy(t221830) ? t221830 : ({ const Value t221829 = get(a2_90782, NM(635), SITE(139058)); !truthy(t221829) ? t221829 : get(a2_90782, NM(946), SITE(139059)); }); })) ? 1000.0 : ({ double t221828 = (truthy(get(a2_90782, NM(336), SITE(139056))) ? 3.8 : 1.5); (t221828 * (less(d_90787, Value(7.0), 1) ? 1.7 : (less(d_90787, Value(2.5), 1) ? 1.25 : 1.0))); })); Value ours3_90789 = (truthy(({ const Value t221834 = ({ const Value t221833 = get(a2_90782, NM(936), SITE(139061)); truthy(t221833) ? t221833 : Value(equal(get(a2_90782, NM(56), SITE(139062)), TX(633))); }); truthy(t221834) ? t221834 : Value(less(get(a2_90782, NM(635), SITE(139063)), Value(0.4), 1)); })) ? Value(0.0) : ({ const Value t221831 = self; ({ const Value t221832[] = {q2_90781, st4_90763, s2_90764, Value((less(d_90787, Value(0.0001), 1) ? (dx_90785 / num(d_90787)) : 0.0)), Value((less(d_90787, Value(0.0001), 1) ? (dz_90786 / num(d_90787)) : 0.0))}; invoke(t221831, NM(105), SITE(139060), t221832, uint32_t(5)); }); })); Value go4_90790 = (less(ours3_90789, Value(0.0), 0) ? Value(0.0) : ({ const Value t221835[] = {d_90787, Value((pace5_90788 * num(dt_90768)))}; call(G.min11_4037, undefined, t221835, uint32_t(2)); }));
if (less(ours3_90789, Value(0.0), 1)) {
(void)({ const Value t221836 = q2_90781; const Value t221838 = get(t221836, NM(112), SITE(139064)); const Value t221839 = add(t221838, Value((((({ Value t221840 = get(q2_90781, NM(112), SITE(139065)); less(t221840, get(self, NM(519), SITE(139066)), 0); }) ? (-1.0) : 1.0) * 2.2) * num(dt_90768)))); set(t221836, NM(112), t221839, SITE(139067)); t221839; });
} else {
if (less(d_90787, Value(0.0001), 1)) {
{
(void)({ const Value t221841 = q2_90781; const Value t221843 = get(t221841, NM(7), SITE(139068)); const Value t221844 = add(t221843, Value(((dx_90785 / num(d_90787)) * num(go4_90790)))); set(t221841, NM(7), t221844, SITE(139069)); t221844; });
(void)({ const Value t221845 = q2_90781; const Value t221847 = get(t221845, NM(112), SITE(139070)); const Value t221848 = add(t221847, Value(((dz_90786 / num(d_90787)) * num(go4_90790)))); set(t221845, NM(112), t221848, SITE(139071)); t221848; });
}
}
}
(void)({ const Value t221849 = q2_90781; const Value t221851 = get(t221849, NM(80), SITE(139072)); const Value t221852 = add(t221851, (truthy(get(a2_90782, NM(936), SITE(139073))) ? Value(0.0) : go4_90790)); set(t221849, NM(80), t221852, SITE(139074)); t221852; });
Value moves_90791 = (less(dt_90768, Value(0.0), 1) ? Value(((num(go4_90790) / num(dt_90768)) > 0.25)) : get(q2_90781, NM(2046), SITE(139075)));
(void)({ const Value t221853 = moves_90791; set(q2_90781, NM(2046), t221853, SITE(139076)); t221853; });
if (truthy(({ const Value t221854 = get(q2_90781, NM(981), SITE(139077)); !truthy(t221854) ? t221854 : Value(((num(d_90787) - num(go4_90790)) < 0.05)); }))) {
{
(void)({ const Value t221855 = get(self, NM(183), SITE(139078)); ({ const Value t221856[] = {id_90780}; invoke(t221855, NM(496), SITE(139079), t221856, uint32_t(1)); }); });
continue;
}
}
Value X_90792 = ({ Value t221857 = get(at14_90765, NM(77), SITE(139080)); add(t221857, get(q2_90781, NM(7), SITE(139081))); }); Value lay3_90793 = (truthy(({ const Value t221858[] = {get(q2_90781, NM(7), SITE(139084)), Value(1.0)}; call(G.lat_1005, undefined, t221858, uint32_t(2)); })) ? get(q2_90781, NM(112), SITE(139082)) : get(q2_90781, NM(112), SITE(139083))); Value p_90794 = ({ const Value t221859 = T4_90770; ({ const Value t221860[] = {X_90792, Value(object())}; invoke(t221859, NM(53), SITE(139085), t221860, uint32_t(2)); }); }); double c2_90795 = std::cos(num(get(p_90794, NM(95), SITE(139086)))); double n3_90796 = std::sin(num(get(p_90794, NM(95), SITE(139087)))); double ex_90797 = ({ Value t221862 = ({ Value t221861 = get(p_90794, NM(7), SITE(139088)); add(t221861, Value((c2_90795 * num(lay3_90793)))); }); (num(t221862) - num(element(eye4_90771, 0.0))); }); double ez_90798 = ({ Value t221864 = ({ Value t221863 = get(p_90794, NM(108), SITE(139089)); add(t221863, Value((n3_90796 * num(lay3_90793)))); }); (num(t221864) - num(element(eye4_90771, 2.0))); }); Value r_90799 = ({ const Value t221866 = ({ const Value t221865[] = {Value(ex_90797), Value(ez_90798)}; call(G.hypot6_4036, undefined, t221865, uint32_t(2)); }); truthy(t221866) ? t221866 : Value(1.0); });
Value mx_90800 = (truthy(moves_90791) ? Value(dx_90785) : ({ const Value t221867 = get(a2_90782, NM(114), SITE(139090)); truthy(t221867) ? t221867 : Value(1.0); })); double mo_90801 = (truthy(moves_90791) ? dz_90786 : 0.0); double wx_90802 = ((n3_90796 * num(mx_90800)) + (c2_90795 * mo_90801)); double wz_90803 = (((-c2_90795) * num(mx_90800)) + (n3_90796 * mo_90801)); double see3_90804 = (((wx_90802 * (-ez_90798)) + (wz_90803 * ex_90797)) / num(r_90799));
if (({ Value t221870 = ({ const Value t221868[] = {Value(see3_90804)}; call(G.abs11_4035, undefined, t221868, uint32_t(1)); }); less(t221870, Value((0.12 * num(({ const Value t221869[] = {mx_90800, Value(mo_90801)}; call(G.hypot6_4036, undefined, t221869, uint32_t(2)); })))), 1); })) {
(void)({ const Value t221872 = ({ const Value t221871[] = {Value(see3_90804)}; call(G.sign3_4039, undefined, t221871, uint32_t(1)); }); set(q2_90781, NM(114), t221872, SITE(139091)); t221872; });
}
Value walk5_90805 = (!truthy(moves_90791) ? ({ 0.0; undefined; }) : (truthy(get(a2_90782, NM(946), SITE(139096))) ? get(q2_90781, NM(80), SITE(139092)) : Value(({ double t221876 = ({ double t221874 = ({ Value t221873 = get(q2_90781, NM(80), SITE(139093)); (num(t221873) / (truthy(get(a2_90782, NM(336), SITE(139094))) ? 1.05 : 0.72)); }); (t221874 * num(G.PI9_4040)); }); (t221876 / num(({ const Value t221875 = get(a2_90782, NM(135), SITE(139095)); truthy(t221875) ? t221875 : Value(1.0); }))); })))); Value pose3_90806 = ((less(d_90787, Value(0.6), 1) && !truthy(get(a2_90782, NM(946), SITE(139098)))) ? TX(61) : get(a2_90782, NM(113), SITE(139097)));
Value B12_90807 = ({ const Value t221878 = get(a2_90782, NM(946), SITE(139099)); !truthy(t221878) ? t221878 : ({ Value t221877 = G.BEASTS_950; element(t221877, get(a2_90782, NM(946), SITE(139100))); }); }); Value k_90808 = ({ const Value t221879 = get(a2_90782, NM(135), SITE(139101)); truthy(t221879) ? t221879 : Value(1.0); }); Value air_90809 = (truthy(({ const Value t221880 = B12_90807; !truthy(t221880) ? t221880 : get(a2_90782, NM(635), SITE(139103)); })) ? get(a2_90782, NM(635), SITE(139102)) : Value(0.0)); double span7_90810 = (less(get(a2_90782, NM(581), SITE(139106)), Value(0.02), 1) ? (num(({ const Value t221885 = ({ Value t221882; t221882 = ({ const Value t221884 = ({ Value t221883 = G.FOWL_915; element(t221883, get(a2_90782, NM(946), SITE(139104))); }); if (t221884.none()) goto L221881; get(t221884, NM(168), SITE(139105)); }); L221881: t221882; }); truthy(t221885) ? t221885 : Value(0.0); })) * num(k_90808)) : 0.0); Value up6_90811 = (truthy(span7_90810) ? Value((((num(get(B12_90807, NM(428), SITE(139107))) * num(k_90808)) + (span7_90810 * 0.55)) + 0.1)) : (truthy(get(a2_90782, NM(936), SITE(139112))) ? ({ const Value t221886[] = {Value(2.4), Value((num(({ const Value t221887 = get(a2_90782, NM(299), SITE(139108)); truthy(t221887) ? t221887 : Value(0.0); })) * 0.8))}; call(G.max11_4038, undefined, t221886, uint32_t(2)); }) : (truthy(B12_90807) ? Value(((num(({ const Value t221888[] = {({ const Value t221889 = get(B12_90807, NM(1001), SITE(139109)); truthy(t221889) ? t221889 : Value(0.0); }), Value((num(get(B12_90807, NM(428), SITE(139110))) * 1.35))}; call(G.max11_4038, undefined, t221888, uint32_t(2)); })) * num(k_90808)) + 0.3)) : ({ double t221891 = (2.55 * num(k_90808)); add(Value(t221891), ({ const Value t221890 = get(a2_90782, NM(635), SITE(139111)); truthy(t221890) ? t221890 : Value(0.0); })); })))); Value wide4_90812 = (truthy(span7_90810) ? ({ const Value t221892[] = {Value(((num(get(B12_90807, NM(428), SITE(139113))) * 2.4) * num(k_90808))), Value((span7_90810 * 1.2))}; call(G.max11_4038, undefined, t221892, uint32_t(2)); }) : (truthy(get(a2_90782, NM(936), SITE(139119))) ? ({ const Value t221893[] = {Value(3.0), Value((num(({ const Value t221894 = get(a2_90782, NM(299), SITE(139114)); truthy(t221894) ? t221894 : Value(0.0); })) * 1.2))}; call(G.max11_4038, undefined, t221893, uint32_t(2)); }) : Value((truthy(B12_90807) ? ((num(({ const Value t221895[] = {({ const Value t221896 = get(B12_90807, NM(299), SITE(139115)); truthy(t221896) ? t221896 : Value(0.0); }), get(B12_90807, NM(428), SITE(139116)), Value(0.5)}; call(G.max11_4038, undefined, t221895, uint32_t(3)); })) * 2.4) * num(k_90808)) : (truthy(({ const bool t221897 = equal(get(a2_90782, NM(57), SITE(139117)), TX(73)); t221897 ? Value(t221897) : get(a2_90782, NM(101), SITE(139118)); })) ? 3.0 : 2.3)))));
Value dir_90813 = get(q2_90781, NM(114), SITE(139120));
(void)({ const Value t221898 = out10_90766; ({ const Value t221899[] = {made(SHAPE(2138), {add(TX(2848), id_90780), X_90792, lay3_90793, ({ Value t221900 = get(at14_90765, NM(77), SITE(139121)); add(t221900, get(a2_90782, NM(7), SITE(139122))); }), get(a2_90782, NM(108), SITE(139123)), wide4_90812, up6_90811, Value((truthy(span7_90810) ? (0.25 + (span7_90810 * 0.3)) : 0.25)), ({ Value t221906 = ({ const Value t221901 = w_90772; ({ const Value t221902[] = {X_90792}; invoke(t221901, NM(40), SITE(139124), t221902, uint32_t(1)); }); }); add(t221906, ({ const Value t221905 = air_90809; truthy(t221905) ? t221905 : ({ const Value t221903 = self; ({ const Value t221904[] = {get(q2_90781, NM(7), SITE(139125)), lay3_90793}; invoke(t221903, NM(645), SITE(139126), t221904, uint32_t(2)); }); }); })); }), Value(function(w15466, "paint", 0, {life_90769, K_90762, a2_90782, dir_90813, air_90809, walk5_90805, pose3_90806}, 2))})}; invoke(t221898, NM(2), SITE(139127), t221899, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t221907 = get(st4_90763, NM(441), SITE(139128)); !truthy(t221907) ? t221907 : Value(!equal(get(at14_90765, NM(56), SITE(139129)), TX(41))); }))) {
{
Value len2_90814 = ({ const Value t221908 = get(st4_90763, NM(58), SITE(139130)); truthy(t221908) ? t221908 : Value(4.5); }); Value f3_90815 = f835(K_90762, at14_90765, get(st4_90763, NM(441), SITE(139131)), s2_90764, len2_90814, Value(true));
if (truthy(f3_90815)) {
{
Value off3_90816 = (less(get(self, NM(1734), SITE(139134)), Value(6.0), 1) ? get(self, NM(1734), SITE(139132)) : ({ const Value t221909 = get(st4_90763, NM(854), SITE(139133)); truthy(t221909) ? t221909 : Value(9.0); })); const Value t221911 = listOf(({ const Value t221910[] = {len2_90814}; call(G.capOf_1079, undefined, t221910, uint32_t(1)); })); Value cap4_90817 = element(t221911, 0.0); Value near13_90818 = element(t221911, 1.0);
(void)({ const Value t221912 = out10_90766; ({ const Value t221913[] = {made(SHAPE(2139), {TX(13403), ({ Value t221914 = add(s2_90764, cap4_90817); add(t221914, Value((0.55 * (truthy(near13_90818) ? 0.0 : 1.0)))); }), add(off3_90816, Value(({ Value t221916 = ({ const Value t221915[] = {Value((11.8 - num(off3_90816)))}; call(G.sign3_4039, undefined, t221915, uint32_t(1)); }); (num(t221916) * (1.45 - num(near13_90818))); }))), add(add(s2_90764, cap4_90817), Value(0.55)), Value(17.35), Value(2.6), Value(2.3), Value(0.2), element(f3_90815, 1.0)})}; invoke(t221912, NM(2), SITE(139135), t221913, uint32_t(1)); }); });
}
}
}
}
return out10_90766;
}
// function 134004
Value w15568(const Call& c) { (void)c;   const Value z_91367 = c.fn->held_()[0]; const Value m3_91368 = c.fn->held_()[1]; const Value L3_91363 = c.fn->held_()[2]; const double k__91364 = num(c.fn->held_()[3]); const Value S37_91365 = c.fn->held_()[4];  Value e_91374 = c[0]; Value i_91375 = c[1]; 
Value q2_91376 = f15566(e_91374, L3_91363, k__91364, S37_91365);
{ double k_91377 = 0.0;
for (; (k_91377 < 3.0); (k_91377 = (k_91377 + 1.0))) {
(void)({ double t223377 = ({ double t223375 = (num(i_91375) * 4.0); (t223375 + k_91377); }); ({ const double t223376 = (({ Value t223374 = element(q2_91376, k_91377); (num(t223374) - num(element(z_91367, k_91377))); }) / 255.0); put(m3_91368, Value(t223377), Value(t223376)); t223376; }); });
} }
return undefined;
}
// function 134250
Value w15583(const Call& c) { (void)c;   const Value s2_91459 = c.fn->held_()[0]; const Value back5_91471 = c.fn->held_()[1];  Value q2_91551 = c[0]; 
return ({ const Value t224204 = get(q2_91551, NM(219), SITE(141192)); !truthy(t224204) ? t224204 : Value(({ Value t224203 = add(get(q2_91551, NM(77), SITE(141193)), Value(200.0)); less(t224203, Value(((num(s2_91459) - num(back5_91471)) - 4.0)), 1); })); });
}
// function 134250
Value w15584(const Call& c) { (void)c;     Value a2_91552 = c[0]; Value b_91553 = c[1]; 
return Value(({ Value t224205 = get(b_91553, NM(77), SITE(141194)); (num(t224205) - num(get(a2_91552, NM(77), SITE(141195)))); }));
}
// function 137559
Value w15887(const Call& c) { (void)c;     Value a2_92905 = c[0]; Value b_92906 = c[1]; 
return Value(({ double t228337 = ({ double t228333 = ({ Value t228331 = element(b_92906, 2.0); (num(t228331) - num(element(b_92906, 0.0))); }); (t228333 * ({ Value t228332 = element(b_92906, 3.0); (num(t228332) - num(element(b_92906, 1.0))); })); }); (t228337 - ({ double t228336 = ({ Value t228334 = element(a2_92905, 2.0); (num(t228334) - num(element(a2_92905, 0.0))); }); (t228336 * ({ Value t228335 = element(a2_92905, 3.0); (num(t228335) - num(element(a2_92905, 1.0))); })); })); }));
}
// kneel 137697
Value w15901(const Call& c) { Globals& G = *now_; (void)c;     Value o_92950 = c[0]; Value u_92951 = c[1]; 
(void)({ const Value t228425[] = {o_92950, Value(0.5), Value(16.0), Value(24.0), TX(13717), TX(180)}; call(G.pose2_4241, undefined, t228425, uint32_t(6)); });
(void)({ const double t228426 = 0.28; put(o_92950, Value(3.0), Value(t228426)); t228426; });
(void)({ const double t228427 = (-0.3); put(o_92950, Value(6.0), Value(t228427)); t228427; });
(void)({ const double t228428 = 0.165; put(o_92950, Value(7.0), Value(t228428)); t228428; });
(void)({ const double t228429 = ((-62.0) * G.D5_4199); put(o_92950, Value(8.0), Value(t228429)); t228429; });
(void)({ const Value t228430 = o_92950; const Value t228431 = Value(11.0); const Value t228432 = element(t228430, t228431); const Value t228433 = add(t228432, Value((0.05 * std::sin((num(u_92951) * 2.2))))); put(t228430, t228431, t228433); t228433; });
return undefined;
}
// showing 140980
Value w16122(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((!!truthy(get(self, NM(1385), SITE(147790))) && less(get(self, NM(135), SITE(147791)), Value(0.5), 1)) && !!truthy(get(self, NM(1125), SITE(147792)))));
}
// waits 141189
Value w16156(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t233273; t233273 = ({ const Value t233274 = get(self, NM(3517), SITE(148196)); if (t233274.none()) goto L233272; get(t233274, NM(3518), SITE(148197)); }); L233272: t233273; }))) {
return made(SHAPE(2221), {get(get(self, NM(3517), SITE(148198)), NM(3518), SITE(148199))});
}
return ((!truthy(get(self, NM(1700), SITE(148203))) || !truthy(get(self, NM(2158), SITE(148204)))) ? null : (truthy(get(self, NM(1474), SITE(148202))) ? ({ const Value t233275 = get(self, NM(1474), SITE(148200)); invoke(t233275, NM(1587), SITE(148201), nullptr, uint32_t(0)); }) : made(SHAPE(2128), {G.START_208})));
}
// seated 143267
Value w16352(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_95254 = c[0]; 
return ({ const Value t235888 = get(self, NM(538), SITE(150732)); const Value t235889 = get(c2_95254, NM(909), SITE(150733)); Value t235887 = element(t235888, t235889); if (!truthy(t235887)) { t235887 = made(SHAPE(2277), {Value(({ double t235892 = (less(({ const Value t235890 = self; invoke(t235890, NM(1269), SITE(150734), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t235892 * (0.15 + (0.7 * num(({ const Value t235891 = self; invoke(t235891, NM(1269), SITE(150735), nullptr, uint32_t(0)); }))))); })), Value((0.2 + (0.6 * num(({ const Value t235893 = self; invoke(t235893, NM(1269), SITE(150736), nullptr, uint32_t(0)); })))))}); put(t235888, t235889, t235887); } t235887; });
}
// function 143310
Value w16369(const Call& c) { (void)c;   const Value out10_95293 = c.fn->held_()[0];  Value v3_95305 = c[0]; 
return Value(!truthy(({ const Value t236065 = out10_95293; ({ const Value t236066[] = {Value(function(w16370, "", 1, {v3_95305}, 2))}; invoke(t236065, NM(55), SITE(150939), t236066, uint32_t(1)); }); })));
}
// function 143770
Value w16520(const Call& c) { (void)c;     Value e_95550 = c[0]; 
return Value(({ Value t237307 = ({ const Value t237303 = e_95550; ({ const Value t237304[] = {TX(8153)}; invoke(t237303, NM(53), SITE(151790), t237304, uint32_t(1)); }); }); (num(t237307) * ({ double t237306 = ({ double t237305 = (num(get(e_95550, NM(3661), SITE(151791))) * 1.6); (t237305 + (0.2 * num(get(e_95550, NM(263), SITE(151792))))); }); (t237306 + (0.4 * num(get(e_95550, NM(3662), SITE(151793))))); })); }));
}
// function 143821
Value w16567(const Call& c) { Globals& G = *now_; (void)c;     Value e_95597 = c[0]; 
return Value((({ double t237721 = ({ Value t237719 = ({ const Value t237717[] = {e_95597, TX(52), TX(1906), TX(54), TX(2024), TX(14021)}; call(G.at12_4388, undefined, t237717, uint32_t(6)); }); (num(t237719) * num(({ const Value t237718[] = {e_95597, Value(13.5), Value(19.0)}; call(G.hours_4389, undefined, t237718, uint32_t(3)); }))); }); (t237721 * num(({ const Value t237720[] = {get(e_95597, NM(104), SITE(151967)), Value(20.0), Value(26.0)}; call(G.up3_4386, undefined, t237720, uint32_t(3)); }))); }) * 0.4));
}
// function 143853
Value w16600(const Call& c) { Globals& G = *now_; (void)c;     Value e_95630 = c[0]; 
return Value(({ double t237934 = ({ double t237932 = ({ Value t237930 = ({ const Value t237927[] = {e_95630, TX(1875), TX(7281), TX(14062)}; call(G.at12_4388, undefined, t237927, uint32_t(4)); }); (num(t237930) * num(({ const Value t237928 = e_95630; ({ const Value t237929[] = {Value(196.0), Value(270.0), Value(8.0)}; invoke(t237928, NM(395), SITE(152073), t237929, uint32_t(3)); }); }))); }); (t237932 * num(({ Value t237931 = get(e_95630, NM(326), SITE(152074)); add(t237931, Value((0.5 * num(get(e_95630, NM(3662), SITE(152075)))))); }))); }); (t237934 * num(({ const Value t237933[] = {get(e_95630, NM(104), SITE(152076)), Value(14.0), Value(18.0)}; call(G.up3_4386, undefined, t237933, uint32_t(3)); }))); }));
}
// open7 143861
Value w16605(const Call& c) { (void)c;     Value a2_95635 = c[0]; Value b_95636 = c[1]; Value t237958 = c[2]; if (t237958.undef()) t237958 = Value(8.0); Value t_95637 = t237958; 
return Value(function(w16606, "", 1, {a2_95635, b_95636, t_95637}, 2));
}
// function 143957
Value w16643(const Call& c) { (void)c;     Value e_95681 = c[0]; 
return Value((({ double t238060 = ({ Value t238057 = ({ const Value t238053 = e_95681; ({ const Value t238054[] = {TX(1854), TX(1799), TX(52), TX(14000)}; invoke(t238053, NM(53), SITE(152131), t238054, uint32_t(4)); }); }); (num(t238057) * num(({ const Value t238055 = e_95681; ({ const Value t238056[] = {Value((-2.0)), Value(3.0)}; invoke(t238055, NM(377), SITE(152132), t238056, uint32_t(2)); }); }))); }); (t238060 * num(add(({ const Value t238058 = e_95681; ({ const Value t238059[] = {Value(20.0), Value(170.0)}; invoke(t238058, NM(395), SITE(152133), t238059, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8));
}
// function 144016
Value w16699(const Call& c) { (void)c;     Value e_95737 = c[0]; 
return Value((({ double t238474 = ({ Value t238471 = ({ const Value t238467 = e_95737; ({ const Value t238468[] = {TX(88), TX(182), TX(1903), TX(1854)}; invoke(t238467, NM(53), SITE(152347), t238468, uint32_t(4)); }); }); (num(t238471) * num(add(({ const Value t238469 = e_95737; ({ const Value t238470[] = {Value((-6.0)), Value(0.0)}; invoke(t238469, NM(377), SITE(152348), t238470, uint32_t(2)); }); }), Value(0.3)))); }); (t238474 * num(({ const Value t238472 = e_95737; ({ const Value t238473[] = {Value(280.0), Value(25.0), Value(15.0)}; invoke(t238472, NM(395), SITE(152349), t238473, uint32_t(3)); }); }))); }) * 1.2));
}
// function 144078
Value w16758(const Call& c) { (void)c;     Value e_95796 = c[0]; 
return Value((truthy(({ const Value t238868 = e_95796; ({ const Value t238869[] = {TX(155)}; invoke(t238868, NM(53), SITE(152577), t238869, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 146268
Value w17038(const Call& c) { (void)c;   const Value c2_96818 = c.fn->held_()[0];  Value q3_96820 = c[0]; 
return Value(({ Value t242597 = get(q3_96820, NM(64), SITE(156006)); equal(t242597, get(c2_96818, NM(64), SITE(156007))); }));
}
// function 146297
Value w17045(const Call& c) { (void)c;   const Value w_96834 = c.fn->held_()[0];  Value q2_96838 = c[0]; 
return Value(equal(element(q2_96838, 0.0), w_96834));
}
// function 146399
Value w17079(const Call& c) { Globals& G = *now_; (void)c;     Value w_96921 = c[0]; 
return element(G.DUO_4455, w_96921);
}
// function 147525
Value w17175(const Call& c) { (void)c;   const Value b_97385 = c.fn->held_()[0]; const Value l_97381 = c.fn->held_()[1]; const Value k_97377 = c.fn->held_()[2]; const double y_97382 = num(c.fn->held_()[3]); const double R3_97383 = num(c.fn->held_()[4]); const Value hair_97399 = c.fn->held_()[5];  Value f3_97400 = c[0]; Value pace5_97401 = c[1]; Value r_97402 = c[2]; 
double q2_97403 = ((num(({ const Value t244329[] = {Value(10.0)}; call(r_97402, undefined, t244329, uint32_t(1)); })) * 2.0) - 1.0); double L3_97404 = ({ double t244331 = Jmax(0.012, (((9.0 * num(b_97385)) * num(pace5_97401)) * 0.021)); (t244331 * (0.6 + (0.8 * num(({ const Value t244330[] = {Value(11.0)}; call(r_97402, undefined, t244330, uint32_t(1)); }))))); }); double X02_97405 = (0.1 + (num(f3_97400) * 1.15)); double a2_97406 = (num(l_97381) - (X02_97405 * num(k_97377))); double y02_97407 = ({ double t244336 = ({ double t244332 = (y_97382 + ((q2_97403 * R3_97383) * (0.82 + (0.28 * num(f3_97400))))); (t244332 - ((((num(f3_97400) * num(f3_97400)) * 0.1) * num(k_97377)) * (1.0 - q2_97403))); }); (t244336 + ({ double t244335 = (0.012 * num(k_97377)); (t244335 * std::sin(({ double t244334 = (num(f3_97400) * 9.0); (t244334 + (num(({ const Value t244333[] = {Value(12.0)}; call(r_97402, undefined, t244333, uint32_t(1)); })) * 6.0)); }))); })); }); double dy_97408 = (((((q2_97403 * R3_97383) * 0.28) - ((((2.0 * num(f3_97400)) * 0.1) * num(k_97377)) * (1.0 - q2_97403))) / 1.15) * L3_97404); double s2_97409 = ({ double t244338 = (num(b_97385) * std::sin((M_PI * num(f3_97400)))); (t244338 * (0.35 + (0.65 * num(({ const Value t244337[] = {Value(13.0)}; call(r_97402, undefined, t244337, uint32_t(1)); }))))); });
(void)({ const Value t244339 = element(hair_97399, Jmin(2.0, double(i32((s2_97409 * 3.0)) | i32(0.0)))); ({ const Value t244340[] = {Value(a2_97406), Value(y02_97407), Value((L3_97404 * num(k_97377))), Value(dy_97408)}; invoke(t244339, NM(2), SITE(157425), t244340, uint32_t(4)); }); });
return undefined;
}
// tone3 148350
Value f17277(Value q2_97983, Value I2_97980, Value L3_97977) { Globals& G = *now_; 
Value v_97984 = ({ const Value t245800 = I2_97980; ({ const Value t245801[] = {q2_97983}; invoke(t245800, NM(176), SITE(158670), t245801, uint32_t(1)); }); });
if (!truthy(v_97984)) {
(void)({ const Value t245802 = I2_97980; ({ const Value t245803[] = {q2_97983, (v_97984 = ({ const Value t245804[] = {({ const Value t245805[] = {({ const Value t245806 = L3_97977; ({ const Value t245807[] = {({ const Value t245808[] = {q2_97983}; call(G.hex3_1624, undefined, t245808, uint32_t(1)); })}; invoke(t245806, NM(267), SITE(158671), t245807, uint32_t(1)); }); }), get(L3_97977, NM(78), SITE(158672)), Value((0.3 * num(get(L3_97977, NM(203), SITE(158673)))))}; call(G.mixc2_1626, undefined, t245805, uint32_t(3)); })}; call(G.css2_1625, undefined, t245804, uint32_t(1)); }))}; invoke(t245802, NM(179), SITE(158674), t245803, uint32_t(2)); }); });
}
return v_97984;
}
Value w17277(const Call& c) { (void)c; const Value I2_97980 = c.fn->held_()[0]; const Value L3_97977 = c.fn->held_()[1]; return Value(f17277(c[0], I2_97980, L3_97977)); }
// constructor 149029
Value w17338(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246667 = self; invoke(t246667, NM(178), SITE(159510), nullptr, uint32_t(0)); });
(void)({ const double t246670 = ({ const double t246669 = ({ const double t246668 = 0.0; set(self, NM(470), Value(t246668), SITE(159511)); t246668; }); set(self, NM(3790), Value(t246669), SITE(159512)); t246669; }); set(self, NM(95), Value(t246670), SITE(159513)); t246670; });
(void)({ const double t246671 = (-0.3); set(self, NM(3791), Value(t246671), SITE(159514)); t246671; });
(void)({ const double t246672 = 4.5; set(self, NM(2863), Value(t246672), SITE(159515)); t246672; });
(void)({ const Value t246673 = made(SHAPE(2402), {Value(0.0), Value((-0.3)), Value(0.0), Value(0.0)}); set(self, NM(1302), t246673, SITE(159516)); t246673; });
return self;
}
// go4 150328
Value w17475(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* go4_98842 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value now4_98845 = c[0]; 
if (truthy(get(self, NM(479), SITE(161763)))) {
return undefined;
}
double dt_98846 = (truthy(get(self, NM(1271), SITE(161765))) ? Jmin(0.1, ((num(now4_98845) - num(get(self, NM(1271), SITE(161764)))) / 1000.0)) : 0.0);
(void)({ const Value t248544 = now4_98845; set(self, NM(1271), t248544, SITE(161766)); t248544; });
if (!truthy(({ const Value t248545 = self; invoke(t248545, NM(523), SITE(161767), nullptr, uint32_t(0)); }))) {
(void)({ const Value t248546 = self; const Value t248548 = get(t248546, NM(122), SITE(161768)); const Value t248549 = add(t248548, Value(dt_98846)); set(t248546, NM(122), t248549, SITE(161769)); t248549; });
}
(void)({ const Value t248550 = self; ({ const Value t248551[] = {(truthy(({ const Value t248552 = self; invoke(t248552, NM(523), SITE(161771), nullptr, uint32_t(0)); })) ? Value(1.7) : get(self, NM(122), SITE(161770)))}; invoke(t248550, NM(307), SITE(161772), t248551, uint32_t(1)); }); });
(void)({ const Value t248553[] = {go4_98842->v}; call(global(NM(2413), SITE(161773)), undefined, t248553, uint32_t(1)); });
return undefined;
}
// none 151614
Value w17594(const Call& c) { (void)c;      
return TX(14545);
}
// ask 151660
Value w17606(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14597), TX(14599), TX(14600)}), listed({TX(640), TX(14601), TX(14602)})})});
}
// tease 151861
Value w17670(const Call& c) { (void)c;      
return TX(14851);
}
// log 151888
Value w17683(const Call& c) { Globals& G = *now_; (void)c;     Value x_99161 = c[0]; Value k_99162 = c[1]; 
return (equal(k_99162, TX(14867)) ? glue({TX(14879), G.FOOT2_4571, TX(14880)}) : TX(14881));
}
// lines 152108
Value w17735(const Call& c) { (void)c;      
return listed({listed({TX(2451), TX(15113), TX(15114)}), listed({TX(2), TX(15115)}), listed({TX(2451), TX(15116), TX(1355)})});
}
// spray 153728
Value w18111(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99749 = c[0]; Value id_99750 = c[1]; Value v_99751 = c[2]; 
(void)({ const Value t250203[] = {s2_99749}; call(G.free2_4787, undefined, t250203, uint32_t(1)); });
Value c2_99752 = ({ const Value t250204[] = {s2_99749, id_99750}; call(G.own7_4714, undefined, t250204, uint32_t(2)); });
(void)({ const Value t250205[] = {({ const Value t250209 = ({ const Value t250206 = c2_99752; !truthy(t250206) ? t250206 : Value(!truthy(get(c2_99752, NM(1914), SITE(163259)))); }); !truthy(t250209) ? t250209 : Value(({ Value t250208 = get(c2_99752, NM(924), SITE(163260)); less(t250208, ({ const Value t250207[] = {s2_99749}; call(G.stamp2_4713, undefined, t250207, uint32_t(1)); }), 2); })); }), TX(2811)}; call(G.need2_4786, undefined, t250205, uint32_t(2)); });
(void)({ const Value t250210[] = {(equal(Value(kindOf(v_99751)), TX(1754)) ? element(({ Value t250211 = G.PAINTS_1255; element(t250211, get(c2_99752, NM(110), SITE(163261))); }), v_99751) : (truthy(({ const Value t250217 = v_99751; ({ const Value t250218[] = {TX(4462)}; invoke(t250217, NM(354), SITE(163264), t250218, uint32_t(1)); }); })) ? ({ Value t250214 = G.WILD3_1258; element(t250214, ({ const Value t250212 = v_99751; ({ const Value t250213[] = {Value(2.0)}; invoke(t250212, NM(211), SITE(163262), t250213, uint32_t(1)); }); })); }) : ({ const Value t250215 = G.PLAIN3_1260; ({ const Value t250216[] = {Value(function(w18112, "", 1, {v_99751}, 2))}; invoke(t250215, NM(55), SITE(163263), t250216, uint32_t(1)); }); }))), TX(15446)}; call(G.need2_4786, undefined, t250210, uint32_t(2)); });
(void)({ const Value t250219[] = {Value(!equal(v_99751, ({ const Value t250220[] = {c2_99752}; call(G.coatOf_4689, undefined, t250220, uint32_t(1)); }))), TX(15447)}; call(G.need2_4786, undefined, t250219, uint32_t(2)); });
Value p_99753 = ({ const Value t250221[] = {get(c2_99752, NM(110), SITE(163265)), v_99751}; call(G.sprayPrice_4690, undefined, t250221, uint32_t(2)); }); Value n3_99754 = get(({ const Value t250222[] = {get(c2_99752, NM(110), SITE(163266)), v_99751}; call(G.paintOf2_1261, undefined, t250222, uint32_t(2)); }), NM(115), SITE(163267));
(void)({ const Value t250223[] = {s2_99749, p_99753}; call(G.cash_4789, undefined, t250223, uint32_t(2)); });
(void)f4979(s2_99749, Value((-num(p_99753))), TX(4183));
(void)({ const Value t250224 = v_99751; set(c2_99752, NM(1021), t250224, SITE(163268)); t250224; });
(void)({ const Value t250225[] = {s2_99749, TX(15448), get(c2_99752, NM(110), SITE(163269)), n3_99754, listed({TX(4183), TX(2970)}), Value(6.0), Value(false)}; call(G.show3_4783, undefined, t250225, uint32_t(7)); });
(void)({ const Value t250226[] = {s2_99749, (truthy(({ const bool t250233 = equal(Value(kindOf(v_99751)), TX(100)); !t250233 ? Value(t250233) : ({ const Value t250231 = v_99751; ({ const Value t250232[] = {TX(4462)}; invoke(t250231, NM(354), SITE(163273), t250232, uint32_t(1)); }); }); })) ? glue({({ const Value t250227[] = {get(c2_99752, NM(110), SITE(163270))}; call(G.The_4621, undefined, t250227, uint32_t(1)); }), TX(15449), n3_99754, TX(15450)}) : glue({({ const Value t250228[] = {get(c2_99752, NM(110), SITE(163271))}; call(G.The_4621, undefined, t250228, uint32_t(1)); }), TX(15451), ({ const Value t250229 = n3_99754; invoke(t250229, NM(1979), SITE(163272), nullptr, uint32_t(0)); }), TX(15452), ({ const Value t250230[] = {p_99753}; call(G.money_4599, undefined, t250230, uint32_t(1)); }), TX(15453)}))}; call(G.note_4676, undefined, t250226, uint32_t(2)); });
return undefined;
}
// runin 154001
Value w18137(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99863 = c[0]; Value id_99864 = c[1]; 
(void)({ const Value t250675[] = {s2_99863}; call(G.free2_4787, undefined, t250675, uint32_t(1)); });
Value c2_99865 = ({ const Value t250676[] = {s2_99863, id_99864}; call(G.own7_4714, undefined, t250676, uint32_t(2)); });
(void)({ const Value t250677[] = {Value(!truthy(({ Value t250679; t250679 = ({ const Value t250680 = c2_99865; if (t250680.none()) goto L250678; get(t250680, NM(1928), SITE(163564)); }); L250678: t250679; }))), TX(15514)}; call(G.need2_4786, undefined, t250677, uint32_t(2)); });
(void)({ const Value t250681[] = {({ const Value t250684 = ({ const Value t250683 = c2_99865; !truthy(t250683) ? t250683 : ({ const Value t250682[] = {s2_99863, c2_99865}; call(G.ready6_4711, undefined, t250682, uint32_t(2)); }); }); !truthy(t250684) ? t250684 : Value(less(get(c2_99865, NM(1500), SITE(163565)), Value(800.0), 0)); }), TX(15514)}; call(G.need2_4786, undefined, t250681, uint32_t(2)); });
(void)({ const Value t250685[] = {s2_99863, Value(G.RUNIN_4662)}; call(G.cash_4789, undefined, t250685, uint32_t(2)); });
(void)({ const Value t250686[] = {s2_99863}; call(G.evening_4788, undefined, t250686, uint32_t(1)); });
(void)({ const Value t250687 = c2_99865; const Value t250689 = get(t250687, NM(1500), SITE(163566)); const Value t250690 = add(t250689, Value(270.0)); set(t250687, NM(1500), t250690, SITE(163567)); t250690; });
if (truthy(get(c2_99865, NM(1932), SITE(163568)))) {
(void)({ const Value t250691 = c2_99865; const Value t250693 = get(t250691, NM(1932), SITE(163569)); const Value t250694 = add(t250693, Value(270.0)); set(t250691, NM(1932), t250694, SITE(163570)); t250694; });
}
(void)({ const Value t250695[] = {c2_99865, Value(0.05)}; call(G.learn_4732, undefined, t250695, uint32_t(2)); });
(void)f4979(s2_99863, Value((-G.RUNIN_4662)), TX(40));
if (less(get(c2_99865, NM(1500), SITE(163571)), Value(800.0), 3)) {
{
(void)({ const double t250696 = 9999.0; set(c2_99865, NM(1500), Value(t250696), SITE(163572)); t250696; });
(void)({ const Value t250697[] = {s2_99863, glue({({ const Value t250698[] = {get(c2_99865, NM(110), SITE(163573))}; call(G.The_4621, undefined, t250698, uint32_t(1)); }), TX(15515), ({ const Value t250699[] = {s2_99863, TX(4463), listed({TX(15516), TX(15517), TX(15518)})}; call(G.say2_4608, undefined, t250699, uint32_t(3)); })}), TX(2786)}; call(G.note_4676, undefined, t250697, uint32_t(3)); });
}
}
return undefined;
}
// function 155711
Value w18354(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100281 = c.fn->held_()[0];  Value p_100325 = c[0]; 
return ({ const Value t252575[] = {get(element(G.PARTS2_4791, p_100325), NM(64), SITE(165366)), listed({TX(2490), get(c2_100281, NM(49), SITE(165367)), p_100325}), made(SHAPE(2532), {({ const Value t252576 = element(G.PARTS2_4791, p_100325); ({ const Value t252577[] = {get(c2_100281, NM(110), SITE(165368))}; invoke(t252576, NM(477), SITE(165369), t252577, uint32_t(1)); }); }), get(element(G.PARTS2_4791, p_100325), NM(476), SITE(165370))})}; call(G.ch_4856, undefined, t252575, uint32_t(3)); });
}
// order 155749
Value w18372(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100358 = c[0]; Box* i_100359 = box(c[1]); 
if (looseEqual(i_100359->v, null)) {
return made(SHAPE(2541), {TX(16044), TX(16045), TX(16046), listed({TX(3634)}), ({ const Value t252668 = ({ const Value t252666 = ({ const Value t252664 = ({ const Value t252662 = ({ const Value t252660 = global(NM(50), SITE(165457)); ({ const Value t252661[] = {G.CARS4_4610}; invoke(t252660, NM(442), SITE(165458), t252661, uint32_t(1)); }); }); ({ const Value t252663[] = {global(NM(1043), SITE(165459))}; invoke(t252662, NM(16), SITE(165460), t252663, uint32_t(1)); }); }); ({ const Value t252665[] = {Value(function(w18373, "", 1, {s2_100358}, 2))}; invoke(t252664, NM(52), SITE(165461), t252665, uint32_t(1)); }); }); ({ const Value t252667[] = {Value(function(w18374, "", 2, {}, 2))}; invoke(t252666, NM(67), SITE(165462), t252667, uint32_t(1)); }); }); ({ const Value t252669[] = {Value(function(w18375, "", 1, {s2_100358}, 2))}; invoke(t252668, NM(16), SITE(165463), t252669, uint32_t(1)); }); })});
}
(void)(i_100359->v = Value(num(i_100359->v)));
Value p_100360 = ({ const Value t252670[] = {s2_100358, i_100359->v}; call(G.newPrice_4691, undefined, t252670, uint32_t(2)); });
return made(SHAPE(2538), {TX(16044), glue({TX(16047), ({ const Value t252671[] = {i_100359->v}; call(G.carName_4616, undefined, t252671, uint32_t(1)); })}), glue({({ const Value t252672[] = {p_100360}; call(G.money_4599, undefined, t252672, uint32_t(1)); }), TX(16048)}), i_100359->v, Value(0.0), listed({TX(16044)}), listed({made(SHAPE(2539), {i_100359->v, TX(2), ({ const Value t252674 = ({ Value t252673 = G.PAINTS_1255; element(t252673, i_100359->v); }); ({ const Value t252675[] = {Value(function(w18376, "", 2, {Value(reinterpret_cast<uint64_t>(i_100359), 0), p_100360, s2_100358}, 2))}; invoke(t252674, NM(16), SITE(165464), t252675, uint32_t(1)); }); })})})});
}
// function 155775
Value w18394(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100396 = c.fn->held_()[0];  Value c2_100398 = c[0]; 
return Value(f4983(({ const Value t252874[] = {s2_100396, c2_100398}; call(G.asLeft_4862, undefined, t252874, uint32_t(2)); })));
}
// plan 156823
Value w18537(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan4_6839;
}
// function 157478
Value w18653(const Call& c) { (void)c;     Value p2_100962 = c[0]; 
(void)({ const Value t254283 = p2_100962; ({ const Value t254284[] = {TX(16245), TX(16246)}; invoke(t254283, NM(217), SITE(167267), t254284, uint32_t(2)); }); });
{ double n3_100963 = 0.0;
for (; (n3_100963 < 7.0); (n3_100963 = (n3_100963 + 1.0))) {
(void)({ const Value t254286 = p2_100962; ({ const Value t254287[] = {listed({listed({Value((-0.04)), Value((0.03 + (n3_100963 * 0.034)))}), listed({Value(0.04), Value((0.03 + (n3_100963 * 0.034)))})}), TX(16247), Value(0.008)}; invoke(t254286, NM(183), SITE(167268), t254287, uint32_t(3)); }); });
} }
return undefined;
}
// posts2 158037
Value w18686(const Call& c) { Globals& G = *now_; (void)c;     Value p_101064 = c[0]; Value R3_101065 = c[1]; Value deck4_101066 = c[2]; Value near13_101067 = c[3]; Value t254628 = c[4]; if (t254628.undef()) t254628 = Value(0.0); Value t_101068 = t254628; 
for (Walk t254629(listed({Value((-1.0)), Value(1.0)})); t254629.next();) { Value d_101069 = t254629.now();
{
double a2_101070 = (num(d_101069) * num(add(R3_101065, Value(0.13))));
(void)({ const Value t254630 = p_101064; ({ const Value t254631[] = {Value(a2_101070), Value(0.16), Value(0.4)}; invoke(t254630, NM(315), SITE(167450), t254631, uint32_t(3)); }); });
(void)({ const Value t254632 = p_101064; ({ const Value t254633[] = {Value((a2_101070 - 0.15)), Value(0.0), Value(0.3), Value(0.025), (truthy(near13_101067) ? TX(16323) : TX(16324))}; invoke(t254632, NM(126), SITE(167451), t254633, uint32_t(5)); }); });
(void)({ const Value t254634 = p_101064; ({ const Value t254635[] = {Value((a2_101070 - 0.08)), Value(0.0), Value(0.16), Value(2.28), (truthy(near13_101067) ? ({ const Value t254636 = p_101064; ({ const Value t254637[] = {Value((a2_101070 - 0.08)), Value(0.0), Value((a2_101070 + 0.08)), Value(0.0), listed({Value(0.0), TX(16325)}), listed({Value(0.4), TX(16326)}), listed({Value(1.0), TX(16327)})}; invoke(t254636, NM(236), SITE(167452), t254637, uint32_t(7)); }); }) : TX(16328))}; invoke(t254634, NM(126), SITE(167453), t254635, uint32_t(5)); }); });
if (truthy(near13_101067)) {
{
(void)({ const Value t254638 = p_101064; ({ const Value t254639[] = {Value((a2_101070 - 0.022)), Value(0.1), Value(0.044), Value(2.08), TX(16329), Value(0.0)}; invoke(t254638, NM(126), SITE(167454), t254639, uint32_t(6)); }); });
{ double n3_101071 = 0.0;
for (; (n3_101071 < 26.0); (n3_101071 = (n3_101071 + 1.0))) {
{
double y_101072 = (0.12 + Jmod(({ double t254641 = (n3_101071 * 0.08); (t254641 + (num(deck4_101066) * 1.7)); }), 2.04));
(void)({ const Value t254642 = p_101064; ({ const Value t254643[] = {listed({listed({Value((a2_101070 - 0.02)), Value(y_101072)}), listed({Value((a2_101070 + 0.02)), Value((y_101072 + 0.03))})}), TX(16254), Value(0.01)}; invoke(t254642, NM(183), SITE(167455), t254643, uint32_t(3)); }); });
}
} }
(void)({ const Value t254644 = p_101064; ({ const Value t254645[] = {Value((a2_101070 - 0.1)), Value((num(deck4_101066) - 0.15)), Value(0.2), Value(0.17), TX(16314), Value(1.0), Value(0.015)}; invoke(t254644, NM(126), SITE(167456), t254645, uint32_t(7)); }); });
(void)({ const Value t254646 = p_101064; ({ const Value t254647[] = {Value(a2_101070), Value(2.24), Value(0.02), G.BRASS_4957}; invoke(t254646, NM(112), SITE(167457), t254647, uint32_t(4)); }); });
}
}
}
}
if (truthy(near13_101067)) {
{
(void)({ const Value t254648 = p_101064; ({ const Value t254649[] = {Value((num(add(R3_101065, Value(0.13))) - 0.065)), Value(1.5), Value(0.13), Value(0.1), TX(7078)}; invoke(t254648, NM(126), SITE(167458), t254649, uint32_t(5)); }); });
(void)({ const Value t254650 = p_101064; ({ const Value t254651[] = {TX(16330), add(R3_101065, Value(0.13)), Value(1.555), Value(0.034), TX(3825)}; invoke(t254650, NM(122), SITE(167459), t254651, uint32_t(5)); }); });
(void)({ const Value t254652 = p_101064; ({ const Value t254653[] = {TX(8753), add(R3_101065, Value(0.13)), Value(1.515), Value(0.034), TX(4068)}; invoke(t254652, NM(122), SITE(167460), t254653, uint32_t(5)); }); });
(void)({ const Value t254654 = p_101064; ({ const Value t254655[] = {Value((((-num(R3_101065)) - 0.13) - 0.035)), Value(1.28), Value(0.07), Value(0.12), TX(5429)}; invoke(t254654, NM(126), SITE(167461), t254655, uint32_t(5)); }); });
(void)({ const Value t254656 = p_101064; ({ const Value t254657[] = {Value(((-num(R3_101065)) - 0.13)), Value(1.365), Value(0.014), TX(4260), Value(0.0)}; invoke(t254656, NM(112), SITE(167462), t254657, uint32_t(5)); }); });
(void)({ const Value t254658 = p_101064; ({ const Value t254659[] = {Value(((-num(R3_101065)) - 0.13)), Value(1.315), Value(0.014), TX(3896), Value(0.0)}; invoke(t254658, NM(112), SITE(167463), t254659, uint32_t(5)); }); });
}
}
return undefined;
}
// function 158065
Value w18688(const Call& c) { (void)c;   const Value c2_101080 = c.fn->held_()[0]; const Value near13_101076 = c.fn->held_()[1]; const Value R3_101081 = c.fn->held_()[2]; const double deck4_101079 = num(c.fn->held_()[3]);  Value p_101082 = c[0]; 
return ({ const Value t254666 = p_101082; ({ const Value t254667[] = {c2_101080, Value(0.0), Value(function(w18689, "", 1, {near13_101076, R3_101081, Value(deck4_101079)}, 2))}; invoke(t254666, NM(431), SITE(167469), t254667, uint32_t(3)); }); });
}
// function 158151
Value w18700(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101107 = c[0]; 
Value d_101108 = ({ const Value t254729[] = {({ const Value t254730 = get(get(c2_101107, NM(77), SITE(167500)), NM(102), SITE(167501)); !t254730.none() ? t254730 : Value(14.0); })}; call(G.dayOf4_4883, undefined, t254729, uint32_t(1)); });
if (truthy(({ const bool t254731 = less(d_101108, Value(0.5), 0); t254731 ? Value(t254731) : get(get(c2_101107, NM(77), SITE(167502)), NM(488), SITE(167503)); }))) {
return undefined;
}
Value x_101109 = get(c2_101107, NM(7), SITE(167504)); Value w_101110 = get(get(get(c2_101107, NM(633), SITE(167505)), NM(53), SITE(167506)), NM(3925), SITE(167507)); Value a2_101111 = ({ const Value t254732 = c2_101107; ({ const Value t254733[] = {add(get(w_101110, NM(7), SITE(167508)), Value(0.1))}; invoke(t254732, NM(83), SITE(167509), t254733, uint32_t(1)); }); }); Value b_101112 = ({ const Value t254734 = c2_101107; ({ const Value t254735[] = {({ Value t254736 = get(w_101110, NM(7), SITE(167510)); add(t254736, get(w_101110, NM(4), SITE(167511))); })}; invoke(t254734, NM(83), SITE(167512), t254735, uint32_t(1)); }); }); double Y_101113 = ({ Value t254739 = get(get(c2_101107, NM(2205), SITE(167513)), NM(88), SITE(167514)); (num(t254739) - ({ Value t254738 = ({ Value t254737 = get(w_101110, NM(8), SITE(167515)); add(t254737, get(w_101110, NM(182), SITE(167516))); }); (num(t254738) * num(get(get(c2_101107, NM(2205), SITE(167517)), NM(135), SITE(167518)))); })); }); Value k_101114 = get(get(c2_101107, NM(2205), SITE(167519)), NM(135), SITE(167520));
(void)({ const Value t254740 = glue({TX(16339), Value((0.12 * num(d_101108))), TX(21)}); set(x_101109, NM(25), t254740, SITE(167521)); t254740; });
(void)({ const Value t254741 = x_101109; invoke(t254741, NM(159), SITE(167522), nullptr, uint32_t(0)); });
(void)({ const Value t254742 = x_101109; ({ const Value t254743[] = {a2_101111, Value(Y_101113)}; invoke(t254742, NM(166), SITE(167523), t254743, uint32_t(2)); }); });
(void)({ const Value t254744 = x_101109; ({ const Value t254745[] = {b_101112, Value(Y_101113)}; invoke(t254744, NM(165), SITE(167524), t254745, uint32_t(2)); }); });
(void)({ const Value t254746 = x_101109; ({ const Value t254747[] = {add(b_101112, Value((1.7 * num(k_101114)))), get(get(c2_101107, NM(2205), SITE(167525)), NM(8), SITE(167526))}; invoke(t254746, NM(165), SITE(167527), t254747, uint32_t(2)); }); });
(void)({ const Value t254748 = x_101109; ({ const Value t254749[] = {add(a2_101111, Value((1.2 * num(k_101114)))), get(get(c2_101107, NM(2205), SITE(167528)), NM(8), SITE(167529))}; invoke(t254748, NM(165), SITE(167530), t254749, uint32_t(2)); }); });
(void)({ const Value t254750 = x_101109; invoke(t254750, NM(164), SITE(167531), nullptr, uint32_t(0)); });
(void)({ const Value t254751 = x_101109; invoke(t254751, NM(161), SITE(167532), nullptr, uint32_t(0)); });
{ double n3_101115 = 0.0;
for (; (n3_101115 < 18.0); (n3_101115 = (n3_101115 + 1.0))) {
{
const Value t254754 = listOf(({ Value t254753 = get(c2_101107, NM(122), SITE(167533)); f59(t254753, Value(0.02), Value(n3_101115), Value(11.0)); })); Value u_101116 = element(t254754, 0.0); Value r_101117 = element(t254754, 1.0);
(void)({ const Value t254755 = glue({TX(16201), Value((0.6 * std::sin((num(u_101116) * M_PI)))), TX(21)}); set(x_101109, NM(25), t254755, SITE(167534)); t254755; });
(void)({ const Value t254756 = x_101109; ({ const Value t254757[] = {({ Value t254761 = ({ const Value t254758[] = {a2_101111, add(b_101112, Value((1.3 * num(k_101114)))), ({ const Value t254759[] = {Value(1.0)}; call(r_101117, undefined, t254759, uint32_t(1)); })}; call(G.mix22_4942, undefined, t254758, uint32_t(3)); }); add(t254761, Value(((std::sin(({ double t254760 = (num(get(c2_101107, NM(122), SITE(167535))) * 0.3); (t254760 + n3_101115); })) * 0.06) * num(k_101114)))); }), ({ const Value t254762[] = {Value(Y_101113), get(get(c2_101107, NM(2205), SITE(167536)), NM(8), SITE(167537)), u_101116}; call(G.mix22_4942, undefined, t254762, uint32_t(3)); }), Value(1.2), Value(1.2)}; invoke(t254756, NM(44), SITE(167538), t254757, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 158252
Value w18728(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101173 = c[0]; 
if (truthy(({ const Value t254908 = get(c2_101173, NM(336), SITE(167673)); truthy(t254908) ? t254908 : Value(!truthy(get(get(c2_101173, NM(633), SITE(167674)), NM(645), SITE(167675)))); }))) {
return undefined;
}
double a2_101174 = (std::sin((num(get(c2_101173, NM(122), SITE(167676))) * 0.8)) * 0.012);
(void)({ const Value t254909[] = {get(c2_101173, NM(221), SITE(167677)), c2_101173, Value((num(element(get(get(c2_101173, NM(633), SITE(167678)), NM(881), SITE(167679)), 0.0)) - 0.02)), Value(2.62), Value(a2_101174), get(c2_101173, NM(122), SITE(167680))}; call(G.block5_4987, undefined, t254909, uint32_t(6)); });
return undefined;
}
// function 159128
Value w18880(const Call& c) { (void)c;     Value c2_101463 = c[0]; 
if (truthy(({ const Value t255620 = ({ const Value t255618 = listed({TX(1966), TX(3316)}); ({ const Value t255619[] = {get(get(c2_101463, NM(633), SITE(168254)), NM(929), SITE(168255))}; invoke(t255618, NM(277), SITE(168256), t255619, uint32_t(1)); }); }); truthy(t255620) ? t255620 : get(get(c2_101463, NM(77), SITE(168257)), NM(488), SITE(168258)); }))) {
return undefined;
}
{ Box* n3_101464 = box(Value(0.0));
for (bool t255621 = false;; t255621 = true) { if (t255621) { n3_101464 = box(n3_101464->v); (n3_101464->v = Value((num(n3_101464->v) + 1.0)));
 } if (!less(n3_101464->v, Value(4.0), 0)) break;
{
Value u_101465 = ({ Value t255622 = get(c2_101463, NM(122), SITE(168259)); f58(t255622, 0.08, num(n3_101464->v), Value(4.0), undefined); });
(void)({ const Value t255623 = get(c2_101463, NM(221), SITE(168260)); ({ const Value t255624[] = {({ const Value t255625 = c2_101463; ({ const Value t255626[] = {add(get(get(c2_101463, NM(633), SITE(168261)), NM(12), SITE(168262)), Value(0.55))}; invoke(t255625, NM(83), SITE(168263), t255626, uint32_t(1)); }); }), Value(({ Value t255628 = get(get(c2_101463, NM(2205), SITE(168264)), NM(88), SITE(168265)); (num(t255628) - ({ double t255627 = (1.95 + (num(u_101465) * 1.5)); (t255627 * num(get(get(c2_101463, NM(2205), SITE(168266)), NM(135), SITE(168267)))); })); })), Value(function(w18881, "", 1, {u_101465, c2_101463, Value(reinterpret_cast<uint64_t>(n3_101464), 0)}, 2))}; invoke(t255623, NM(53), SITE(168268), t255624, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 159287
Value w18906(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101530 = c[0]; 
return ({ const Value t255836[] = {p2_101530}; call(G.turbo_1516, undefined, t255836, uint32_t(1)); });
}
// function 160070
Value w18998(const Call& c) { (void)c;   const Value x_101760 = c.fn->held_()[0];  Value p_101764 = c[0]; 
return ({ const Value t256525 = p_101764; ({ const Value t256526[] = {Value((num(x_101760) - 0.56)), Value(0.0), Value(function(w18999, "", 1, {}, 2))}; invoke(t256525, NM(431), SITE(168896), t256526, uint32_t(3)); }); });
}
// key 160548
Value w19080(const Call& c) { (void)c;      
return TX(16618);
}
// wreck2 160599
Value w19088(const Call& c) { Globals& G = *now_; (void)c;     Value p_101999 = c[0]; Value bare6_102000 = c[1]; Value t_102001 = c[2]; 

(void)({ const Value t257246 = p_101999; ({ const Value t257247[] = {Value(4.3), Value((-0.05)), Value(7.0), Value(2.6), TX(6233), G.INK13_5082, Value(0.04)}; invoke(t257246, NM(126), SITE(169341), t257247, uint32_t(7)); }); });
{ double a2_102007 = 4.7;
for (; (a2_102007 < 11.0); (void)(a2_102007 = (a2_102007 + 0.5))) {
(void)({ const Value t257249 = p_101999; ({ const Value t257250[] = {Value(a2_102007), Value(0.0), Value(0.06), Value(2.5), TX(16629), Value(0.0)}; invoke(t257249, NM(126), SITE(169342), t257250, uint32_t(6)); }); });
} }
(void)({ const Value t257251 = p_101999; ({ const Value t257252[] = {TX(16630), TX(16631), G.INK13_5082, Value(0.02)}; invoke(t257251, NM(217), SITE(169343), t257252, uint32_t(4)); }); });
(void)({ const Value t257253 = p_101999; ({ const Value t257254[] = {Value((-0.06)), Value(0.15), Value(0.16), Value(2.2), TX(1697), G.INK13_5082, Value(0.04)}; invoke(t257253, NM(126), SITE(169344), t257254, uint32_t(7)); }); });
for (Walk t257255(listed({Value(0.3), Value(1.95)})); t257255.next();) { Value y_102008 = t257255.now();
(void)({ const Value t257256 = p_101999; ({ const Value t257257[] = {Value(0.02), add(y_102008, Value(0.1)), Value(0.1), TX(16632), G.INK13_5082, Value(0.012)}; invoke(t257256, NM(112), SITE(169345), t257257, uint32_t(6)); }); });
}
for (Walk t257258(listed({Value(0.82), Value(1.6)})); t257258.next();) { Value y_102009 = t257258.now();
(void)({ const Value t257259 = p_101999; ({ const Value t257260[] = {Value(0.25), y_102009, Value(6.2), Value(0.11), TX(1663), G.INK13_5082, Value(0.01)}; invoke(t257259, NM(126), SITE(169346), t257260, uint32_t(7)); }); });
}
for (Walk t257261(listed({Value(2.5), Value(3.9), Value(5.6)})); t257261.next();) { Value a2_102010 = t257261.now();
(void)({ const Value t257262 = p_101999; ({ const Value t257263[] = {a2_102010, Value(0.9), Value(0.12), Value(0.74), TX(16633), G.INK13_5082, Value(0.008)}; invoke(t257262, NM(126), SITE(169347), t257263, uint32_t(7)); }); });
}
for (Walk t257264(listed({Value(0.02), Value(2.2)})); t257264.next();) { Value y_102011 = t257264.now();
(void)f19089(1.35, y_102011, MISSING, p_101999);
}
(void)({ const Value t257265 = p_101999; ({ const Value t257266[] = {Value(1.27), Value(0.3), Value(0.16), Value(1.94), TX(1679), G.INK13_5082, Value(0.02)}; invoke(t257265, NM(126), SITE(169348), t257266, uint32_t(7)); }); });
for (Walk t257267(listed({Value((-0.02)), Value(0.3), Value(1.94), Value(2.24)})); t257267.next();) { Value y_102012 = t257267.now();
(void)f19089(5.0, y_102012, MISSING, p_101999);
}
(void)({ const Value t257268 = p_101999; ({ const Value t257269[] = {Value(4.9), Value(0.5), Value(0.2), Value(1.5), TX(1679), G.INK13_5082, Value(0.02)}; invoke(t257268, NM(126), SITE(169349), t257269, uint32_t(7)); }); });
(void)({ const Value t257270 = p_101999; ({ const Value t257271[] = {Value(5.0), Value(1.26), Value(0.26), TX(1636)}; invoke(t257270, NM(112), SITE(169350), t257271, uint32_t(4)); }); });
(void)({ const Value t257272 = p_101999; ({ const Value t257273[] = {listed({listed({Value(2.9), Value(1.26)}), listed({Value(4.76), Value(1.26)})}), TX(1625), Value(0.09)}; invoke(t257272, NM(255), SITE(169351), t257273, uint32_t(3)); }); });
(void)({ const Value t257274 = p_101999; ({ const Value t257275[] = {Value(2.6), Value(1.86), Value(1.15), Value(0.46), TX(4163), G.INK13_5082, Value(0.1)}; invoke(t257274, NM(126), SITE(169352), t257275, uint32_t(7)); }); });
(void)({ const Value t257276 = p_101999; ({ const Value t257277[] = {Value(2.6), Value(0.12), Value(0.8), Value(0.5), TX(3822), G.INK13_5082, Value(0.12)}; invoke(t257276, NM(126), SITE(169353), t257277, uint32_t(7)); }); });
(void)({ const Value t257278 = p_101999; ({ const Value t257279[] = {Value(2.18), Value(1.02), Value(0.8), Value(0.48), TX(4139), G.INK13_5082, Value(0.08)}; invoke(t257278, NM(126), SITE(169354), t257279, uint32_t(7)); }); });
if (!truthy(bare6_102000)) {
{
(void)({ const Value t257280 = p_101999; ({ const Value t257281[] = {Value(0.62), Value(0.98), Value(1.55), Value(0.56), TX(16634), G.INK13_5082, Value(0.06)}; invoke(t257280, NM(126), SITE(169355), t257281, uint32_t(7)); }); });
(void)({ const Value t257282 = p_101999; ({ const Value t257283[] = {Value(0.74), Value(1.06), Value(1.2), Value(0.4), TX(4149), G.INK13_5082, Value(0.05)}; invoke(t257282, NM(126), SITE(169356), t257283, uint32_t(7)); }); });
{ double n3_102013 = 0.0;
for (; (n3_102013 < 7.0); (n3_102013 = (n3_102013 + 1.0))) {
(void)({ const Value t257285 = p_101999; ({ const Value t257286[] = {Value((0.8 + (n3_102013 * 0.18))), Value(1.01), Value(0.014), TX(1661), Value(0.0)}; invoke(t257285, NM(112), SITE(169357), t257286, uint32_t(5)); }); });
} }
(void)({ const Value t257287 = p_101999; ({ const Value t257288[] = {Value(1.8), Value(1.26), Value(0.035), TX(1660)}; invoke(t257287, NM(112), SITE(169358), t257288, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t257289 = p_101999; ({ const Value t257290[] = {Value(0.62), Value(0.96), Value(1.55), Value(0.6), TX(5260), Value(0.0)}; invoke(t257289, NM(126), SITE(169359), t257290, uint32_t(6)); }); });
for (Walk t257291(listed({listed({Value(0.7), Value(1.1)}), listed({Value(2.1), Value(1.44)})})); t257291.next();) { const Value t257292 = listOf(t257291.now()); Value a2_102014 = element(t257292, 0.0); Value b_102015 = element(t257292, 1.0);
(void)({ const Value t257293 = p_101999; ({ const Value t257294[] = {glue({TX(1643), a2_102014, TX(197), b_102015, TX(16635)}), Value(0.0), TX(1676), Value(0.02)}; invoke(t257293, NM(217), SITE(169360), t257294, uint32_t(4)); }); });
}
}
}
return undefined;
}
// onseat 160860
Value w19141(const Call& c) { (void)c;     Value p_102130 = c[0]; Value x_102131 = c[1]; Value y_102132 = c[2]; Value bottle2_102133 = c[3]; 
(void)({ const Value t257527 = p_102130; ({ const Value t257528[] = {Value((num(x_102131) - 0.9)), Value((num(y_102132) - 0.7)), Value(1.8), Value(1.4), TX(3779), Value(0.0)}; invoke(t257527, NM(126), SITE(169489), t257528, uint32_t(6)); }); });
(void)({ const Value t257529 = p_102130; ({ const Value t257530[] = {x_102131, y_102132, Value(function(w19142, "", 1, {bottle2_102133}, 2))}; invoke(t257529, NM(431), SITE(169490), t257530, uint32_t(3)); }); });
return undefined;
}
// S21 161469
Value w19167(const Call& c) { Globals& G = *now_; (void)c;     Value t_102218 = c[0]; Value a2_102219 = c[1]; Value b_102220 = c[2]; 
return ({ const Value t257689[] = {Value(({ double t257690 = (num(t_102218) - num(a2_102219)); (t257690 / (num(b_102220) - num(a2_102219))); }))}; call(G.ease18_5139, undefined, t257689, uint32_t(1)); });
}
// constructor 163299
Value w19406(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_102853 = c[0]; Value t259319 = c[1]; if (t259319.undef()) t259319 = Value(object()); Value host4_102854 = t259319; 
(void)({ const Value t259321 = (truthy(el2_102853) ? ({ const Value t259320[] = {el2_102853}; construct(G.Surface_48, t259320, uint32_t(1)); }) : null); set(self, NM(77), t259321, SITE(170980)); t259321; });
(void)({ const Value t259322 = host4_102854; set(self, NM(2191), t259322, SITE(170981)); t259322; });
(void)({ const Value t259328 = ({ const Value t259327 = ({ Value t259324; t259324 = ({ const Value t259325 = host4_102854; const Value t259326 = get(t259325, NM(570), SITE(170982)); if (t259326.none()) goto L259323; call(t259326, t259325, nullptr, uint32_t(0)); }); L259323: t259324; }); truthy(t259327) ? t259327 : Value(object()); }); set(self, NM(2625), t259328, SITE(170983)); t259328; });
(void)({ const double t259329 = 0.0; set(self, NM(122), Value(t259329), SITE(170984)); t259329; });
(void)({ const Value t259330 = made(SHAPE(2655), {Value(1.0), Value(0.0), Value(0.0)}); set(self, NM(1343), t259330, SITE(170985)); t259330; });
(void)({ const Value t259331 = null; set(self, NM(504), t259331, SITE(170986)); t259331; });
(void)({ const Value t259332 = construct(G.ShopCar_4902, nullptr, uint32_t(0)); set(self, NM(930), t259332, SITE(170987)); t259332; });
(void)({ const Value t259333 = construct(G.Hall_4909, nullptr, uint32_t(0)); set(self, NM(1583), t259333, SITE(170988)); t259333; });
(void)({ const Value t259334 = Value(object()); set(self, NM(1326), t259334, SITE(170989)); t259334; });
(void)({ const Value t259335 = null; set(self, NM(2038), t259335, SITE(170990)); t259335; });
(void)({ const Value t259336 = null; set(self, NM(419), t259336, SITE(170991)); t259336; });
(void)({ const double t259337 = 2.0; set(self, NM(2368), Value(t259337), SITE(170992)); t259337; });
(void)({ const Value t259338 = Value(object()); set(self, NM(3970), t259338, SITE(170993)); t259338; });
(void)({ const double t259339 = 0.0; set(self, NM(3587), Value(t259339), SITE(170994)); t259339; });
return self;
}
// extras 163862
Value w19496(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_103143 = c[0]; Value where_103144 = c[1]; 
const Value t260467 = c2_103143; needObject(t260467); Value p_103145 = get(t260467, NM(221), SITE(172162)); Value P14_103146 = get(t260467, NM(633), SITE(172163)); Value V3_103147 = get(t260467, NM(2205), SITE(172164)); Value X_103148 = get(t260467, NM(83), SITE(172165)); Value s2_103149 = get(t260467, NM(77), SITE(172166)); Value t_103150 = get(t260467, NM(122), SITE(172167)); Value B12_103151 = get(V3_103147, NM(88), SITE(172168)); Value k_103152 = get(V3_103147, NM(135), SITE(172169)); Value at14_103153 = Value(function(w19497, "at14", 3, {p_103145, X_103148, B12_103151, k_103152}, 2));
if (truthy(({ Value t260468 = G.PLACE5_5124; element(t260468, get(self, NM(419), SITE(172170))); }))) {
(void)({ Value t260470; t260470 = ({ const Value t260472 = ({ Value t260471 = G.PLACE5_5124; element(t260471, get(self, NM(419), SITE(172171))); }); const Value t260473 = get(t260472, NM(3481), SITE(172172)); if (t260473.none()) goto L260469; ({ const Value t260474[] = {c2_103143, where_103144, at14_103153}; call(t260473, t260472, t260474, uint32_t(3)); }); }); L260469: t260470; });
} else {
if (equal(get(self, NM(419), SITE(172173)), TX(2884))) {
{
if (equal(where_103144, TX(1078))) {
{
if (truthy(get(s2_103149, NM(896), SITE(172174)))) {
(void)({ Value t260475 = add(get(get(get(P14_103146, NM(53), SITE(172175)), NM(1441), SITE(172176)), NM(7), SITE(172177)), Value(0.16)); f19497(t260475, Value(0.0), Value(function(w19498, "", 1, {t_103150}, 2)), p_103145, X_103148, B12_103151, k_103152); });
} else {
(void)({ Value t260476 = add(get(get(get(P14_103146, NM(53), SITE(172178)), NM(1441), SITE(172179)), NM(7), SITE(172180)), Value(0.16)); f19497(t260476, Value(0.0), Value(function(w19500, "", 1, {}, 2)), p_103145, X_103148, B12_103151, k_103152); });
}
}
}
if (truthy(({ const bool t260477 = equal(where_103144, TX(664)); !t260477 ? Value(t260477) : get(s2_103149, NM(3980), SITE(172181)); }))) {
{
double u_103162 = Jmod((num(t_103150) * 0.05), 1.0); Value a2_103163 = ({ const Value t260478[] = {add(element(get(P14_103146, NM(374), SITE(172182)), 1.0), Value(0.5)), add(get(P14_103146, NM(300), SITE(172183)), Value(0.3)), Value(u_103162)}; call(G.mix29_5207, undefined, t260478, uint32_t(3)); }); double y_103164 = (0.62 + (0.1 * std::sin((u_103162 * 9.0))));
(void)({ const Value t260479 = p_103145; ({ const Value t260480[] = {({ const Value t260481[] = {a2_103163}; call(X_103148, undefined, t260481, uint32_t(1)); }), ({ Value t260482 = get(V3_103147, NM(8), SITE(172184)); add(t260482, Value((y_103164 * num(k_103152)))); }), Value(function(w19502, "", 1, {t_103150}, 2))}; invoke(t260479, NM(53), SITE(172185), t260480, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t260483 = equal(where_103144, TX(664)); !t260483 ? Value(t260483) : get(s2_103149, NM(326), SITE(172186)); }))) {
(void)({ const Value t260484 = p_103145; ({ const Value t260485[] = {({ const Value t260486[] = {add(get(P14_103146, NM(447), SITE(172187)), Value(0.7))}; call(X_103148, undefined, t260486, uint32_t(1)); }), get(V3_103147, NM(8), SITE(172188)), Value(function(w19503, "", 1, {t_103150}, 2))}; invoke(t260484, NM(53), SITE(172189), t260485, uint32_t(3)); }); });
}
}
} else {
{
if (equal(where_103144, TX(1078))) {
(void)({ Value t260487 = get(get(get(P14_103146, NM(53), SITE(172190)), NM(3955), SITE(172191)), NM(7), SITE(172192)); Value t260488 = get(get(get(P14_103146, NM(53), SITE(172193)), NM(3955), SITE(172194)), NM(8), SITE(172195)); f19497(t260487, t260488, Value(function(w19505, "", 1, {s2_103149}, 2)), p_103145, X_103148, B12_103151, k_103152); });
}
if (truthy(({ const bool t260489 = equal(where_103144, TX(1078)); !t260489 ? Value(t260489) : get(s2_103149, NM(3983), SITE(172196)); }))) {
(void)({ Value t260490 = add(get(P14_103146, NM(2181), SITE(172197)), Value(0.6)); f19497(t260490, Value(1.6), Value(function(w19506, "", 1, {}, 2)), p_103145, X_103148, B12_103151, k_103152); });
}
Value w_103169 = get(get(P14_103146, NM(53), SITE(172198)), NM(2182), SITE(172199));
if (truthy(({ const bool t260491 = equal(where_103144, TX(1078)); !t260491 ? Value(t260491) : get(s2_103149, NM(3984), SITE(172200)); }))) {
(void)({ Value t260493 = ({ Value t260492 = get(w_103169, NM(7), SITE(172201)); add(t260492, Value((num(get(w_103169, NM(4), SITE(172202))) * 0.62))); }); Value t260494 = add(get(w_103169, NM(8), SITE(172203)), Value(0.3)); f19497(t260493, t260494, Value(function(w19507, "", 1, {}, 2)), p_103145, X_103148, B12_103151, k_103152); });
}
if (truthy(({ const bool t260495 = equal(where_103144, TX(1078)); !t260495 ? Value(t260495) : get(s2_103149, NM(2671), SITE(172204)); }))) {
(void)({ Value t260497 = ({ Value t260496 = get(w_103169, NM(7), SITE(172205)); add(t260496, Value((num(get(w_103169, NM(4), SITE(172206))) * 0.3))); }); Value t260498 = add(get(w_103169, NM(8), SITE(172207)), Value(0.5)); f19497(t260497, t260498, Value(function(w19508, "", 1, {}, 2)), p_103145, X_103148, B12_103151, k_103152); });
}
if (truthy(({ const Value t260500 = ({ const bool t260499 = equal(where_103144, TX(664)); !t260499 ? Value(t260499) : get(s2_103149, NM(3986), SITE(172208)); }); !truthy(t260500) ? t260500 : Value(!truthy(get(self, NM(336), SITE(172209)))); }))) {
{
double L3_103175 = (({ Value t260501 = get(P14_103146, NM(300), SITE(172210)); (num(t260501) - num(get(P14_103146, NM(12), SITE(172211)))); }) + 1.0); double a2_103176 = ({ double t260502 = (num(get(P14_103146, NM(12), SITE(172212))) - 0.4); (t260502 + Jmod((num(t_103150) * 0.16), L3_103175)); });
(void)({ const Value t260503 = p_103145; ({ const Value t260504[] = {({ const Value t260505[] = {Value(a2_103176)}; call(X_103148, undefined, t260505, uint32_t(1)); }), get(V3_103147, NM(8), SITE(172213)), Value(function(w19509, "", 1, {t_103150}, 2))}; invoke(t260503, NM(53), SITE(172214), t260504, uint32_t(3)); }); });
}
}
}
}
}
return undefined;
}
// function 163898
Value w19505(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_103149 = c.fn->held_()[0];  Value p2_103170 = c[0]; 
return ({ const Value t260537[] = {p2_103170, get(s2_103149, NM(3956), SITE(172227))}; call(G.drawing_4912, undefined, t260537, uint32_t(2)); });
}
// dateOf 164811
Value w19666(const Call& c) { (void)c;     Value q2_103534 = c[0]; 
Value d_103535 = ({ const Value t261538[] = {Value(2026.0), Value(5.0), Value(12.0), Value(std::floor(num(({ const Value t261539 = get(q2_103534, NM(102), SITE(173093)); !t261539.none() ? t261539 : Value(14.0); })))), Value(Jround((Jmod(num(({ const Value t261540 = get(q2_103534, NM(102), SITE(173094)); !t261540.none() ? t261540 : Value(14.0); })), 1.0) * 60.0))), Value(20.0)}; construct(global(NM(511), SITE(173095)), t261538, uint32_t(6)); });
return d_103535;
}
// function 165145
Value w19709(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103752 = c[0]; 
(void)({ const Value t261961 = p2_103752; ({ const Value t261962[] = {Value(1.1), Value(1.9), Value(0.5), Value(0.07)}; invoke(t261961, NM(315), SITE(173272), t261962, uint32_t(4)); }); });
(void)({ const Value t261963[] = {p2_103752}; call(G.tractor_5299, undefined, t261963, uint32_t(1)); });
return undefined;
}
// function 165294
Value w19732(const Call& c) { (void)c;   const Value p_103849 = c.fn->held_()[0];  Value a2_103869 = c[0]; 
(void)({ const Value t262207 = p_103849; ({ const Value t262208[] = {Value((num(a2_103869) - 0.16)), Value(0.0), Value(0.32), Value(0.3), TX(16954)}; invoke(t262207, NM(126), SITE(173414), t262208, uint32_t(5)); }); });
(void)({ const Value t262209 = p_103849; ({ const Value t262210[] = {listed({listed({a2_103869, Value(0.3)}), listed({a2_103869, Value(4.7)})}), TX(16955), Value(0.1)}; invoke(t262209, NM(255), SITE(173415), t262210, uint32_t(3)); }); });
(void)({ const Value t262211 = p_103849; ({ const Value t262212[] = {listed({listed({Value((num(a2_103869) - 0.62)), Value(4.74)}), listed({add(a2_103869, Value(0.62)), Value(4.74)})}), TX(16955), Value(0.07)}; invoke(t262211, NM(255), SITE(173416), t262212, uint32_t(3)); }); });
for (Walk t262213(listed({Value((-1.0)), Value(1.0)})); t262213.next();) { Value s2_103870 = t262213.now();
(void)({ const Value t262214 = p_103849; ({ const Value t262215[] = {listed({listed({add(a2_103869, Value((num(s2_103870) * 0.42))), Value(4.7)}), listed({add(a2_103869, Value((num(s2_103870) * 0.95))), Value(4.62)}), listed({add(a2_103869, Value((num(s2_103870) * 0.95))), Value(4.84)}), listed({add(a2_103869, Value((num(s2_103870) * 0.42))), Value(4.86)})}), TX(1679)}; invoke(t262214, NM(221), SITE(173417), t262215, uint32_t(2)); }); });
}
return undefined;
}
// function 165328
Value w19743(const Call& c) { (void)c;   const Value a2_103897 = c.fn->held_()[0];  Value p2_103901 = c[0]; 
for (Walk t262303(listed({Value((-0.6)), Value(0.6)})); t262303.next();) { Value s2_103902 = t262303.now();
(void)({ const Value t262304 = p2_103901; ({ const Value t262305[] = {add(a2_103897, s2_103902), Value((-0.75)), Value(0.14), listed({Value(255.0), Value(240.0), Value(208.0)}), Value(0.8), Value(0.62)}; invoke(t262304, NM(314), SITE(173471), t262305, uint32_t(6)); }); });
}
return undefined;
}
// function 165353
Value w19747(const Call& c) { Globals& G = *now_; (void)c;   const double H6_103895 = num(c.fn->held_()[0]);  Value p2_103916 = c[0]; 
(void)({ const Value t262314 = p2_103916; ({ const Value t262315[] = {Value((H6_103895 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(16962), G.INK16_5279, Value(0.0), Value(0.02)}; invoke(t262314, NM(126), SITE(173476), t262315, uint32_t(8)); }); });
(void)({ const Value t262316 = p2_103916; ({ const Value t262317[] = {listed({listed({Value((H6_103895 + 1.05)), Value(1.5)}), listed({Value((H6_103895 + 1.05)), Value(2.22)})}), TX(16963), Value(0.045)}; invoke(t262316, NM(183), SITE(173477), t262317, uint32_t(3)); }); });
(void)({ const Value t262318 = p2_103916; ({ const Value t262319[] = {glue({TX(1643), Value((H6_103895 + 0.46)), TX(16964), Value((H6_103895 + 0.47)), TX(16965), Value((H6_103895 + 0.68)), TX(16966), Value((H6_103895 + 0.89)), TX(16965), Value((H6_103895 + 0.9)), TX(16967)}), TX(16968), Value(0.0)}; invoke(t262318, NM(217), SITE(173478), t262319, uint32_t(3)); }); });
(void)({ const Value t262320 = p2_103916; ({ const Value t262321[] = {Value((H6_103895 + 0.68)), Value(1.89), Value(0.1), TX(16968), Value(0.0)}; invoke(t262320, NM(112), SITE(173479), t262321, uint32_t(5)); }); });
return undefined;
}
// function 166432
Value w19869(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p3_104475 = c[0]; 
return ({ const Value t263959 = self; ({ const Value t263960[] = {p3_104475, Value(true)}; invoke(t263959, NM(476), SITE(174865), t263960, uint32_t(2)); }); });
}
// count 166788
Value w19922(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh4_104641 = c[0]; 
Value v_104642 = (truthy(get(self, NM(923), SITE(175148))) ? element(({ const Value t264322[] = {get(get(self, NM(633), SITE(175143)), NM(2103), SITE(175144)), get(self, NM(122), SITE(175145))}; call(G.last2_5381, undefined, t264322, uint32_t(2)); }), 1.0) : get(get(self, NM(217), SITE(175146)), NM(939), SITE(175147)));
if (truthy(({ const Value t264324 = ({ const Value t264323 = fresh4_104641; truthy(t264323) ? t264323 : Value(!equal(v_104642, get(self, NM(2341), SITE(175149)))); }); truthy(t264324) ? t264324 : Value(!truthy(get(self, NM(923), SITE(175150)))); }))) {
(void)({ Value t264326; t264326 = ({ const Value t264327 = get(self, NM(3524), SITE(175151)); const Value t264328 = get(t264327, NM(2277), SITE(175152)); if (t264328.none()) goto L264325; ({ const Value t264329[] = {({ const Value t264330 = v_104642; set(self, NM(2341), t264330, SITE(175153)); t264330; })}; call(t264328, t264327, t264329, uint32_t(1)); }); }); L264325: t264326; });
}
return undefined;
}
// function 166930
Value w19946(const Call& c) { (void)c;   const Value tip2_104729 = c.fn->held_()[0];  Value p2_104734 = c[0]; 
return ({ const Value t264592 = p2_104734; ({ const Value t264593[] = {Value((num(tip2_104729) * 0.1)), Value((0.11 + (0.03 * num(tip2_104729)))), Value(0.5), Value(0.009)}; invoke(t264592, NM(315), SITE(175328), t264593, uint32_t(4)); }); });
}
// function 166931
Value w19948(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W8_104730 = num(c.fn->held_()[0]); const double H6_104731 = num(c.fn->held_()[1]); const double r_104732 = num(c.fn->held_()[2]); const Value q2_104722 = c.fn->held_()[3]; const Value tip2_104729 = c.fn->held_()[4]; const Value arm3_104723 = c.fn->held_()[5];  Value p3_104736 = c[0]; 
(void)({ const Value t264596 = p3_104736; ({ const Value t264597[] = {Value(W8_104730), Value(0.0), Value(function(w19949, "", 1, {Value(W8_104730), Value(H6_104731), Value(r_104732), q2_104722, tip2_104729, arm3_104723, self}, 2)), Value((((-num(tip2_104729)) * M_PI) / 2.0))}; invoke(t264596, NM(431), SITE(175330), t264597, uint32_t(4)); }); });
return undefined;
}
// cell2 167017
Value w19957(const Call& c) { Globals& G = *now_; (void)c;     Value n3_104758 = c[0]; 
const Value t264684 = listOf(G.CAL_5394); Value x_104759 = element(t264684, 0.0); Value w_104760 = element(t264684, 2.0); double W8_104761 = ((0.92 / 4.0) * num(w_104760)); double H6_104762 = ((1.06 / 5.0) * num(w_104760));
return listed({({ Value t264685 = add(x_104759, Value((0.04 * num(w_104760)))); add(t264685, Value(((Jmod(num(n3_104758), 4.0) + 0.5) * W8_104761))); }), Value(({ double t264688 = ({ Value t264687 = ({ Value t264686 = element(G.CAL_5394, 1.0); add(t264686, Value((1.42 * num(w_104760)))); }); (num(t264687) - (0.32 * num(w_104760))); }); (t264688 - ((double(i32((num(n3_104758) / 4.0)) | i32(0.0)) + 0.5) * H6_104762)); })), Value(W8_104761), Value(H6_104762)});
}
// function 167151
Value w19974(const Call& c) { (void)c;   const Value z_104821 = c.fn->held_()[0]; const Value top2_104826 = c.fn->held_()[1];  Value o2_104832 = c[0]; 
return Value(less(({ Value t264880 = ({ Value t264879 = element(z_104821, o2_104832); add(t264879, element(z_104821, add(o2_104832, Value(1.0)))); }); add(t264880, element(z_104821, add(o2_104832, Value(2.0)))); }), top2_104826, 3));
}
// function 167276
Value w19988(const Call& c) { Globals& G = *now_; (void)c;   const double n3_104935 = num(c.fn->held_()[0]);  Value p2_104936 = c[0]; 
{ double i_104937 = 0.0;
for (; (i_104937 < n3_104935); (i_104937 = (i_104937 + 1.0))) {
{
double e_104938 = ({ double t265073 = ((i_104937 - ((n3_104935 - 1.0) / 2.0)) * ((n3_104935 > 5.0) ? 0.085 : 0.12)); (t265073 + ((num(({ const Value t265072[] = {Value(61.0), Value(i_104937)}; call(G.hash_224, undefined, t265072, uint32_t(2)); })) - 0.5) * 0.05)); }); Value c2_104939 = ({ Value t265075 = G.BAND3_5403; element(t265075, ({ double t265074 = i_104937; Jmod(t265074, num(lengthOf(G.BAND3_5403, SITE(175629)))); })); }); double l_104940 = (0.088 + (0.014 * num(({ const Value t265076[] = {Value(62.0), Value(i_104937)}; call(G.hash_224, undefined, t265076, uint32_t(2)); }))));
(void)({ const Value t265077 = p2_104936; ({ const Value t265078[] = {Value(0.0), Value(0.0), Value(function(w19989, "", 1, {Value(l_104940), c2_104939}, 2)), Value(e_104938)}; invoke(t265077, NM(431), SITE(175630), t265078, uint32_t(4)); }); });
}
} }
return undefined;
}
// night10 167415
Value w20008(const Call& c) { (void)c;     Value p_105033 = c[0]; Value w_105034 = c[1]; Value h4_105035 = c[2]; Value a2_105036 = c[3]; Value b_105037 = c[4]; 
(void)({ const Value t265241 = p_105033; ({ const Value t265242[] = {Value((-0.1)), Value((-0.1)), add(w_105034, Value(0.2)), add(h4_105035, Value(0.2)), ({ const Value t265243 = p_105033; ({ const Value t265244[] = {Value(0.0), Value(0.0), Value(0.0), h4_105035, listed({Value(0.0), b_105037}), listed({Value(1.0), a2_105036})}; invoke(t265243, NM(236), SITE(175743), t265244, uint32_t(6)); }); }), Value(0.0)}; invoke(t265241, NM(126), SITE(175744), t265242, uint32_t(6)); }); });
return undefined;
}
// function 169259
Value w20273(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105894 = c[0]; 
(void)({ const Value t267436 = p2_105894; ({ const Value t267437[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.035), TX(17595), G.INK21_5463, Value(0.01)}; invoke(t267436, NM(126), SITE(176710), t267437, uint32_t(7)); }); });
(void)({ const Value t267438 = p2_105894; ({ const Value t267439[] = {Value(0.02), Value(0.004), Value(0.05), Value(0.027), TX(4480), Value(0.0)}; invoke(t267438, NM(126), SITE(176711), t267439, uint32_t(6)); }); });
return undefined;
}
// clockhand 170408
Value w20467(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106379 = c[0]; 
return ({ const Value t268946[] = {Value(0.86), Value(0.0), Value(function(w20468, "", 3, {}, 2)), made(SHAPE(2823), {listed({Value(158.0), Value(144.0), Value(134.0)}), listed({listed({Value(0.36), Value(0.36), Value(0.5), Value(0.42), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.6)})}), (equal(get(q2_106379, NM(919), SITE(177395)), TX(9)) ? listed({listed({Value(1.0), TX(4404), Value((-14.0)), Value(0.5)}), listed({Value(2.2), TX(4408), Value((-4.0)), Value(0.5)})}) : listed({listed({Value(0.6), TX(4408), Value((-8.0)), Value(0.5)}), listed({Value(1.6), TX(4408), Value((-8.0)), Value(0.5)}), listed({Value(2.6), TX(4408), Value((-8.0)), Value(0.5)}), listed({Value(3.6), TX(4408), Value((-8.0)), Value(0.5)})})), Value(function(w20469, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t268946, uint32_t(4)); });
}
// function 170489
Value w20492(const Call& c) { Globals& G = *now_; (void)c;     Value p_106450 = c[0]; Value w_106451 = c[1]; Value h4_106452 = c[2]; 
(void)({ const Value t269086 = p_106450; ({ const Value t269087[] = {Value((-0.1)), Value((-0.1)), add(w_106451, Value(0.2)), add(h4_106452, Value(0.2)), TX(17680), Value(0.0)}; invoke(t269086, NM(126), SITE(177460), t269087, uint32_t(6)); }); });
for (Walk t269088(listed({Value(0.12), Value(0.56)})); t269088.next();) { Value a2_106453 = t269088.now();
(void)({ const Value t269089 = p_106450; ({ const Value t269090[] = {a2_106453, Value((num(h4_106452) * 0.42)), Value(0.34), h4_106452, TX(17889), G.INK21_5463, Value(0.01), Value(0.003)}; invoke(t269089, NM(126), SITE(177461), t269090, uint32_t(8)); }); });
}
(void)({ const Value t269091 = p_106450; ({ const Value t269092[] = {Value((-0.1)), Value((-0.1)), add(w_106451, Value(0.2)), Value((num(h4_106452) * 0.4)), ({ const Value t269093 = p_106450; ({ const Value t269094[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_106452) * 0.3)), listed({Value(0.0), TX(17779)}), listed({Value(1.0), TX(17890)})}; invoke(t269093, NM(236), SITE(177462), t269094, uint32_t(6)); }); }), G.INK21_5463}; invoke(t269091, NM(126), SITE(177463), t269092, uint32_t(6)); }); });
(void)({ const Value t269095 = p_106450; ({ const Value t269096[] = {listed({listed({Value((-0.1)), Value((num(h4_106452) * 0.1))}), listed({add(w_106451, Value(0.1)), Value((num(h4_106452) * 0.1))}), listed({add(w_106451, Value(0.1)), Value((num(h4_106452) * 0.17))}), listed({Value((-0.1)), Value((num(h4_106452) * 0.17))})}), TX(17891), Value(0.0)}; invoke(t269095, NM(221), SITE(177464), t269096, uint32_t(3)); }); });
return undefined;
}
// live 170641
Value w20519(const Call& c) { Globals& G = *now_; (void)c;     Value p_106546 = c[0]; Value t_106547 = c[1]; Value q3_106548 = c[2]; 
(void)({ const Value t269373[] = {p_106546, Value(1.22), Value(((num(get(q3_106548, NM(200), SITE(177591))) * 0.14) + 0.03)), TX(17271), Value(1.5)}; call(G.MUG_5523, undefined, t269373, uint32_t(5)); });
(void)({ const Value t269374[] = {p_106546, t_106547, Value(1.22), Value(((num(get(q3_106548, NM(200), SITE(177592))) * 0.14) + 0.2)), Value(3.0)}; call(G.steam3_5426, undefined, t269374, uint32_t(5)); });
(void)({ double t269378 = (num(({ const Value t269375[] = {q3_106548, Value(1.25)}; call(G.pit2_5510, undefined, t269375, uint32_t(2)); })) - 0.04); f5983(p_106546, TX(14548), 0.56, Value(t269378), 1.25, made(SHAPE(2837), {t_106547, TX(919), listed({Value(0.26), Value((-0.3))}), TX(4680), Value(function(w20520, "what", 2, {}, 2)), ({ const Value t269376 = q3_106548; ({ const Value t269377[] = {TX(14548), t_106547}; invoke(t269376, NM(2285), SITE(177593), t269377, uint32_t(2)); }); }), (equal(get(q3_106548, NM(919), SITE(177594)), TX(7985)) ? TX(2) : ((Jmod(num(t_106547), 8.0) > 4.0) ? TX(2724) : TX(2))), TX(4652)})); });
return undefined;
}
// function 171586
Value w20700(const Call& c) { Globals& G = *now_; (void)c;     Value __107060 = c[0]; Value n3_107061 = c[1]; 
return glue({TX(15330), ({ const Value t270791 = Value(({ double t270790 = num(n3_107061); (t270790 / num(element(get(get(G.U_21, NM(554), SITE(178605)), NM(2330), SITE(178606)), 0.0))); })); ({ const Value t270792[] = {Value(2.0)}; invoke(t270791, NM(174), SITE(178607), t270792, uint32_t(1)); }); }), TX(18105)});
}
// function 172117
Value w20802(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107254 = c[0]; 
return ({ const Value t271741 = self; ({ const Value t271742[] = {c2_107254}; invoke(t271741, NM(1380), SITE(179651), t271742, uint32_t(1)); }); });
}
// event 172133
Value w20808(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107266 = c[0]; 
Value s2_107267 = get(self, NM(77), SITE(179656)); Value cars6_107268 = get(v_107266, NM(1955), SITE(179657)); Value out10_107269 = listed({({ const Value t271755 = self; invoke(t271755, NM(2072), SITE(179658), nullptr, uint32_t(0)); }), glue({TX(18211), ({ const Value t271756[] = {get(v_107266, NM(37), SITE(179659))}; call(G.h3_5539, undefined, t271756, uint32_t(1)); }), TX(2649)})}); Value can5_107270 = ({ const Value t271759 = ({ const Value t271757 = cars6_107268; ({ const Value t271758[] = {Value(function(w20809, "", 1, {}, 2))}; invoke(t271757, NM(472), SITE(179660), t271758, uint32_t(1)); }); }); ({ const Value t271760[] = {Value(function(w20810, "", 1, {}, 2))}; invoke(t271759, NM(55), SITE(179661), t271760, uint32_t(1)); }); });
Box* main_107271 = box(null); Value whose2_107272 = TX(2);
for (Walk t271761(cars6_107268); t271761.next();) { Value g_107275 = t271761.now();
{
Value enter2_107276 = ({ const Value t271762 = get(g_107275, NM(1952), SITE(179662)); ({ const Value t271763[] = {Value(function(w20811, "", 1, {}, 2))}; invoke(t271762, NM(355), SITE(179663), t271763, uint32_t(1)); }); }); Value rest5_107277 = ({ const Value t271764 = get(g_107275, NM(1952), SITE(179664)); ({ const Value t271765[] = {Value(function(w20812, "", 1, {enter2_107276}, 2))}; invoke(t271764, NM(52), SITE(179665), t271765, uint32_t(1)); }); });
if (truthy(({ const Value t271767 = ({ const Value t271766 = enter2_107276; !truthy(t271766) ? t271766 : Value(!truthy(main_107271->v)); }); !truthy(t271767) ? t271767 : Value(!truthy(get(enter2_107276, NM(854), SITE(179666)))); }))) {
{
(void)(main_107271->v = enter2_107276);
(void)(whose2_107272 = (!looseEqual(get(g_107275, NM(49), SITE(179668)), null) ? get(g_107275, NM(1938), SITE(179667)) : TX(2)));
}
}
if (truthy(({ const bool t271773 = (!truthy(can5_107270) && !truthy(main_107271->v)); !t271773 ? Value(t271773) : ({ const Value t271768 = regex(TX(3657), ""); ({ const Value t271769[] = {({ Value t271771; t271771 = ({ const Value t271772 = enter2_107276; if (t271772.none()) goto L271770; get(t271772, NM(854), SITE(179669)); }); L271770: t271771; })}; invoke(t271768, NM(210), SITE(179670), t271769, uint32_t(1)); }); }); }))) {
(void)(main_107271->v = ({ const Value t271776 = ({ const Value t271774 = get(g_107275, NM(1952), SITE(179671)); ({ const Value t271775[] = {Value(function(w20813, "", 1, {}, 2))}; invoke(t271774, NM(355), SITE(179672), t271775, uint32_t(1)); }); }); truthy(t271776) ? t271776 : null; }));
}
(void)({ const Value t271777 = out10_107269; ({ const Value t271778[] = {glue({TX(18181), (!looseEqual(get(g_107275, NM(110), SITE(179673)), null) ? glue({TX(18224), ({ const Value t271779[] = {g_107275}; call(G.pic_5532, undefined, t271779, uint32_t(1)); }), TX(2694)}) : TX(2)), (truthy(get(g_107275, NM(1938), SITE(179675))) ? glue({TX(18225), ({ const Value t271780[] = {get(g_107275, NM(1938), SITE(179674))}; call(G.h3_5539, undefined, t271780, uint32_t(1)); }), TX(18169)}) : TX(2)), (truthy(get(g_107275, NM(37), SITE(179677))) ? glue({TX(2707), ({ const Value t271781[] = {get(g_107275, NM(37), SITE(179676))}; call(G.h3_5539, undefined, t271781, uint32_t(1)); }), TX(2649)}) : TX(2)), (truthy(({ const Value t271784 = enter2_107276; !truthy(t271784) ? t271784 : Value(!equal(enter2_107276, main_107271->v)); })) ? ({ const Value t271782 = self; ({ const Value t271783[] = {enter2_107276}; invoke(t271782, NM(1380), SITE(179678), t271783, uint32_t(1)); }); }) : TX(2)), ({ const Value t271789 = ({ const Value t271787 = ({ const Value t271785 = rest5_107277; ({ const Value t271786[] = {Value(function(w20814, "", 1, {Value(reinterpret_cast<uint64_t>(main_107271), 0)}, 2))}; invoke(t271785, NM(52), SITE(179679), t271786, uint32_t(1)); }); }); ({ const Value t271788[] = {Value(function(w20815, "", 1, {self}, 2))}; invoke(t271787, NM(16), SITE(179680), t271788, uint32_t(1)); }); }); ({ const Value t271790[] = {TX(2)}; invoke(t271789, NM(17), SITE(179681), t271790, uint32_t(1)); }); }), TX(2694)})}; invoke(t271777, NM(2), SITE(179682), t271778, uint32_t(1)); }); });
}
}
return made(SHAPE(2882), {get(v_107266, NM(1938), SITE(179683)), get(v_107266, NM(1516), SITE(179684)), listed({TX(2892)}), ({ const Value t271791 = out10_107269; ({ const Value t271792[] = {TX(2)}; invoke(t271791, NM(17), SITE(179685), t271792, uint32_t(1)); }); }), (truthy(main_107271->v) ? ({ const Value t271793 = self; ({ const Value t271794[] = {main_107271->v, ({ const Value t271797 = ({ const Value t271795 = listed({whose2_107272, get(main_107271->v, NM(476), SITE(179686))}); ({ const Value t271796[] = {global(NM(501), SITE(179687))}; invoke(t271795, NM(52), SITE(179688), t271796, uint32_t(1)); }); }); ({ const Value t271798[] = {TX(2762)}; invoke(t271797, NM(17), SITE(179689), t271798, uint32_t(1)); }); })}; invoke(t271793, NM(1961), SITE(179690), t271794, uint32_t(2)); }); }) : glue({TX(18226)}))});
}
// function 172134
Value w20810(const Call& c) { (void)c;     Value c2_107274 = c[0]; 
return ({ const Value t271799 = get(c2_107274, NM(1961), SITE(179692)); !truthy(t271799) ? t271799 : Value(!truthy(get(c2_107274, NM(854), SITE(179693)))); });
}
// function 172224
Value w20847(const Call& c) { (void)c;     Value q2_107370 = c[0]; 
return element(q2_107370, 0.0);
}
// side 172340
Value w20901(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_107465 = c[0]; 
double h4_107466 = 5.0;
for (Walk t272420(who4_107465); t272420.next();) { Value c2_107467 = t272420.now();
(void)(h4_107466 = double(u32(num(({ double t272423 = (h4_107466 * 31.0); add(Value(t272423), ({ const Value t272421 = c2_107467; ({ const Value t272422[] = {Value(0.0)}; invoke(t272421, NM(150), SITE(180312), t272422, uint32_t(1)); }); })); }))) >> (u32(0.0) & 31)));
}
return Value(((Jmod(h4_107466, 7.0) - 3.0) / 9.0));
}
// function 172521
Value w20932(const Call& c) { (void)c;   const Value c2_107523 = c.fn->held_()[0];  Value b_107524 = c[0]; 
return Value(({ Value t272587 = get(b_107524, NM(110), SITE(180472)); equal(t272587, get(c2_107523, NM(110), SITE(180473))); }));
}
// tankful 172639
Value w20941(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107530 = c[0]; 
Value l_107531 = (((({ Value t272624 = G.filled_5599; equal(t272624, get(G.S36_5579, NM(110), SITE(180526))); }) && ({ Value t272625 = get(G.S36_5579, NM(2320), SITE(180527)); equal(t272625, get(G.S36_5579, NM(110), SITE(180528))); })) && less(get(get(G.host3_5560, NM(939), SITE(180529)), NM(2379), SITE(180530)), Value(0.0), 1)) ? get(get(G.host3_5560, NM(939), SITE(180518)), NM(2379), SITE(180519)) : ((({ Value t272623 = get(G.tanked_5600, NM(110), SITE(180523)); equal(t272623, get(G.S36_5579, NM(110), SITE(180524))); }) && less(get(G.tanked_5600, NM(183), SITE(180525)), Value(0.0), 1)) ? get(G.tanked_5600, NM(183), SITE(180520)) : Value(({ double t272622 = ((70.0 + (10.0 * chance())) / 100.0); (t272622 * (less(get(c2_107530, NM(2441), SITE(180522)), Value(7000.0), 1) ? 32.0 : (4.0 + (1.6 * num(get(c2_107530, NM(521), SITE(180521))))))); }))));
(void)(G.filled_5599 = get(G.S36_5579, NM(110), SITE(180531)));
return Value(Jmin(num(get(get(c2_107530, NM(518), SITE(180532)), NM(288), SITE(180533))), num(l_107531)));
}
// function 173243
Value w20983(const Call& c) { (void)c;   Box* id_107593 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value out10_107591 = c.fn->held_()[1]; const Value n3_107605 = c.fn->held_()[2]; Box* gone2_107595 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value can5_107592 = c.fn->held_()[4]; const Value el2_107588 = c.fn->held_()[5]; const Value up6_107590 = c.fn->held_()[6];  Value e_107606 = c[0]; 
if (({ Value t273044 = get(e_107606, NM(2359), SITE(180887)); equal(t273044, id_107593->v); })) {
{
if (truthy(({ const Value t273047 = ({ const Value t273046 = ({ const Value t273045 = out10_107591; !truthy(t273045) ? t273045 : Value(equal(n3_107605, TX(4813))); }); !truthy(t273046) ? t273046 : Value(!truthy(gone2_107595->v)); }); !truthy(t273047) ? t273047 : call(can5_107592, undefined, nullptr, uint32_t(0)); }))) {
(void)f20979(true, gone2_107595, el2_107588, out10_107591);
}
(void)(id_107593->v = null);
(void)({ const Value t273048 = get(el2_107588, NM(18), SITE(180888)); ({ const Value t273049[] = {TX(2958)}; invoke(t273048, NM(2376), SITE(180889), t273049, uint32_t(1)); }); });
if (!truthy(gone2_107595->v)) {
(void)({ Value t273051; t273051 = ({ const Value t273052 = up6_107590; if (t273052.none()) goto L273050; call(t273052, undefined, nullptr, uint32_t(0)); }); L273050: t273051; });
}
}
}
return undefined;
}
// bDown 173747
Value w21059(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ (G.downFoot_5732 = Value(false)); (call(G.live2_5665, undefined, nullptr, uint32_t(0))); })) ? (truthy(call(G.auto2_5735, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_5736, undefined, nullptr, uint32_t(0)) : call(G.downDown_5733, undefined, nullptr, uint32_t(0))) : (truthy(call(G.off2_5712, undefined, nullptr, uint32_t(0))) ? ({ ({ const bool t273433 = less(get(get(G.host3_5560, NM(939), SITE(181286)), NM(1394), SITE(181287)), Value(0.0), 1); t273433 ? Value(t273433) : ({ const Value t273432[] = {Value(true)}; call(G.power_5713, undefined, t273432, uint32_t(1)); }); }); (({ const Value t273434[] = {Value(true)}; call(G.crank6_5721, undefined, t273434, uint32_t(1)); })); }) : (truthy(call(G.nosNow_5634, undefined, nullptr, uint32_t(0))) ? f6050(Value(true)) : (truthy(({ const Value t273438 = ({ const bool t273437 = equal(get(G.S36_5579, NM(1019), SITE(181289)), TX(38)); !t273437 ? Value(t273437) : get(get(get(G.S36_5579, NM(930), SITE(181290)), NM(1432), SITE(181291)), NM(2391), SITE(181292)); }); !truthy(t273438) ? t273438 : Value(less(call(G.phase_5739, undefined, nullptr, uint32_t(0)), Value(2.0), 3)); })) ? ({ const Value t273435 = G.host3_5560; ({ const Value t273436[] = {TX(3036)}; invoke(t273435, NM(2317), SITE(181288), t273436, uint32_t(1)); }); }) : (truthy(call(G.auto2_5735, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_5736, undefined, nullptr, uint32_t(0)) : call(G.downDown_5733, undefined, nullptr, uint32_t(0)))))));
}
// race 174122
Value w21138(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.S36_5579, NM(1783), SITE(181627)))) {
return glue({TX(18590), ({ const Value t273762 = G.U_21; ({ const Value t273763[] = {TX(2440), get(({ const Value t273764[] = {get(G.S36_5579, NM(110), SITE(181628))}; call(G.track2_5584, undefined, t273764, uint32_t(1)); }), NM(1862), SITE(181629))}; invoke(t273762, NM(77), SITE(181630), t273763, uint32_t(2)); }); }), TX(13863)});
}
Value tr_107751 = ({ const Value t273765[] = {get(G.S36_5579, NM(110), SITE(181631))}; call(G.track2_5584, undefined, t273765, uint32_t(1)); }); Value b_107752 = ({ const Value t273766[] = {get(G.S36_5579, NM(110), SITE(181632))}; call(G.best_5608, undefined, t273766, uint32_t(1)); }); Value bk_107753 = ({ Value t273767 = G.SKILL_5611; element(t273767, get(G.S36_5579, NM(2344), SITE(181633))); });
return glue({({ const Value t273768[] = {TX(4739), TX(18591), ({ Arr* t273769 = array(2); t273769->push(listed({TX(2), TX(18592)})); spread(t273769, ({ const Value t273770 = G.WHERES_5580; ({ const Value t273771[] = {Value(function(w21139, "", 1, {}, 2))}; invoke(t273770, NM(16), SITE(181634), t273771, uint32_t(1)); }); })); Value{t273769}; }), get(G.S36_5579, NM(1745), SITE(181635)), add(({ const Value t273774 = ({ const Value t273772 = G.WHERES_5580; ({ const Value t273773[] = {Value(function(w21140, "", 1, {}, 2))}; invoke(t273772, NM(16), SITE(181636), t273773, uint32_t(1)); }); }); ({ const Value t273775[] = {TX(2762)}; invoke(t273774, NM(17), SITE(181637), t273775, uint32_t(1)); }); }), TX(18593))}; call(G.ask_5786, undefined, t273768, uint32_t(5)); }), ({ const Value t273776[] = {TX(18594)}; call(G.distance_5787, undefined, t273776, uint32_t(1)); }), ({ const Value t273777[] = {TX(2802), TX(18595), ({ Arr* t273778 = array(3); spread(t273778, (truthy(b_107752) ? listed({listed({TX(4750), TX(4751)})}) : Value(array()))); t273778->push(listed({TX(18596), TX(4752)})); t273778->push(listed({TX(3235), TX(18597)})); Value{t273778}; }), ((equal(get(G.S36_5579, NM(1756), SITE(181639)), TX(4750)) && !truthy(b_107752)) ? TX(18596) : get(G.S36_5579, NM(1756), SITE(181638)))}; call(G.ask_5786, undefined, t273777, uint32_t(4)); }), ({ const Value t273779[] = {TX(18507), TX(18598), listed({TX(18599), TX(18551), TX(18600)}), get(G.S36_5579, NM(2344), SITE(181640))}; call(G.ask_5786, undefined, t273779, uint32_t(4)); }), ({ const Value t273780[] = {TX(3336), TX(18601), listed({TX(18602), TX(18603)}), get(G.S36_5579, NM(1737), SITE(181641)), (truthy(get(G.S36_5579, NM(1737), SITE(181642))) ? TX(18604) : TX(18605))}; call(G.ask_5786, undefined, t273780, uint32_t(5)); }), ({ const Value t273781[] = {TX(18606), TX(18607), element(({ const Value t273782 = G.RULES_4003; ({ const Value t273783[] = {Value(function(w21141, "", 1, {}, 2))}; invoke(t273782, NM(355), SITE(181643), t273783, uint32_t(1)); }); }), 2.0), get(get(G.S36_5579, NM(2327), SITE(181644)), NM(1451), SITE(181645)), TX(18608)}; call(G.ask_5786, undefined, t273781, uint32_t(5)); }), ({ const Value t273784[] = {TX(18544), TX(18545), G.HOURS2_4525, get(get(G.tour_5823, NM(179), SITE(181646)), NM(102), SITE(181647))}; call(G.ask_5786, undefined, t273784, uint32_t(4)); }), ({ const Value t273785[] = {TX(18541), TX(18542), G.SKIES2_4527, get(get(G.tour_5823, NM(179), SITE(181648)), NM(410), SITE(181649)), TX(18609)}; call(G.ask_5786, undefined, t273785, uint32_t(5)); }), TX(18610), (truthy(get(get(G.S36_5579, NM(2327), SITE(181659)), NM(441), SITE(181660))) ? ({ const Value t273786[] = {TX(40), TX(13875), get(get(get(G.S36_5579, NM(930), SITE(181650)), NM(2116), SITE(181651)), NM(441), SITE(181652)), get(get(get(G.S36_5579, NM(930), SITE(181653)), NM(518), SITE(181654)), NM(288), SITE(181655)), glue({TX(18611), ({ const Value t273787 = G.U_21; ({ const Value t273788[] = {TX(4988), get(tr_107751, NM(1318), SITE(181656)), Value((less(get(tr_107751, NM(1318), SITE(181657)), Value(1.0), 0) ? 2.0 : 1.0))}; invoke(t273787, NM(77), SITE(181658), t273788, uint32_t(3)); }); }), TX(18612)})}; call(G.slide3_5790, undefined, t273786, uint32_t(5)); }) : TX(2)), TX(18613), ({ const Value t273789 = Value((num(get(tr_107751, NM(1860), SITE(181661))) / num(bk_107753))); ({ const Value t273790[] = {Value(2.0)}; invoke(t273789, NM(174), SITE(181662), t273790, uint32_t(1)); }); }), TX(13895), ({ const Value t273791 = G.U_21; ({ const Value t273792[] = {Value((num(get(tr_107751, NM(1861), SITE(181663))) * num(bk_107753)))}; invoke(t273791, NM(167), SITE(181664), t273792, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(181665)), TX(2702), (truthy(({ const Value t273796[] = {get(G.S36_5579, NM(110), SITE(181669))}; call(G.oldBest_5609, undefined, t273796, uint32_t(1)); })) ? glue({TX(18614), ({ const Value t273794 = get(({ const Value t273793[] = {get(G.S36_5579, NM(110), SITE(181666))}; call(G.oldBest_5609, undefined, t273793, uint32_t(1)); }), NM(2051), SITE(181667)); ({ const Value t273795[] = {Value(2.0)}; invoke(t273794, NM(174), SITE(181668), t273795, uint32_t(1)); }); }), TX(18615)}) : TX(2)), TX(18616), ({ const Value t273797[] = {get(G.S36_5579, NM(422), SITE(181670)), call(G.ruled2_5652, undefined, nullptr, uint32_t(0))}; call(G.levelName_4008, undefined, t273797, uint32_t(2)); }), TX(2701), (truthy(b_107752) ? glue({({ const Value t273798 = get(b_107752, NM(2051), SITE(181671)); ({ const Value t273799[] = {Value(2.0)}; invoke(t273798, NM(174), SITE(181672), t273799, uint32_t(1)); }); }), TX(13895), ({ const Value t273800 = G.U_21; ({ const Value t273801[] = {get(b_107752, NM(1861), SITE(181673))}; invoke(t273800, NM(167), SITE(181674), t273801, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(181675))}) : TX(13862)), TX(13897), ({ const Value t273802 = G.U_21; ({ const Value t273803[] = {TX(2440), get(tr_107751, NM(1862), SITE(181676))}; invoke(t273802, NM(77), SITE(181677), t273803, uint32_t(2)); }); }), TX(13863)});
}
// named 174694
Value w21251(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t274473 = ({ const Value t274471[] = {TX(4741)}; call(G.__5552, undefined, t274471, uint32_t(1)); }); ({ const Value t274472 = ({ const Value t274469[] = {({ Value t274470 = G.cars5_5557; element(t274470, get(G.S36_5579, NM(110), SITE(182259))); })}; call(G.called_4343, undefined, t274469, uint32_t(1)); }); set(t274473, NM(2316), t274472, SITE(182260)); t274472; }); });
return undefined;
}
// turn 174724
Value w21272(const Call& c) { Globals& G = *now_; (void)c;     Value v_107898 = c[0]; 
return ({ const Value t274516 = G.host3_5560; ({ const Value t274517[] = {TX(1144), made(SHAPE(61), {v_107898})}; invoke(t274516, NM(2317), SITE(182312), t274517, uint32_t(2)); }); });
}
void endOf18() {}
extern const Place PLACES18[] = {{(const void*)f69, "shadows.js:5 scatter"},
{(const void*)w118, "mould.js:26 rect"},
{(const void*)f167, "form.js:49 lit2"},
{(const void*)w195, "germanyview.js:106 function"},
{(const void*)f374, "road.js:31 near13"},
{(const void*)f508, "massif.js:7 peak"},
{(const void*)w644, "figure.js:215 case2"},
{(const void*)f666, "fauna.js:181 toe"}, {(const void*)w666, "fauna.js:181 toe"},
{(const void*)f726, "wildkin.js:99 part"},
{(const void*)w860, "restplace.js:40 function"},
{(const void*)w874, "restplace.js:50 function"},
{(const void*)g924, "stationlocal.js:64 function"}, {(const void*)w924, "stationlocal.js:64 function"},
{(const void*)w982, "stationlocal.js:104 n"},
{(const void*)w1036, "stationlocal.js:131 function"},
{(const void*)w1039, "stationlocal.js:131 function"},
{(const void*)w1113, "stationwild.js:19 function"},
{(const void*)w1118, "stationwild.js:19 function"},
{(const void*)w1166, "stationwild.js:40 function"},
{(const void*)w1219, "stationwild.js:61 function"},
{(const void*)g1258, "stationrest.js:50 function"}, {(const void*)w1258, "stationrest.js:50 function"},
{(const void*)f1474, "stationway.js:33 bodies2"},
{(const void*)w1615, "carart.js:1297 function"},
{(const void*)f1686, "carart.js:1446 rag"},
{(const void*)f1751, "weather.js:211 hourAt"},
{(const void*)f1778, "shopwrecks.js:35 cyl2"},
{(const void*)w1848, "roadpaint.js:22 function"},
{(const void*)f1869, "roadpaint.js:50 h4"},
{(const void*)w1901, "roadpaint.js:75 function"},
{(const void*)f1910, "roadpaint.js:82 run9"},
{(const void*)f2088, "roadview.js:489 little_"},
{(const void*)f2152, "roadview.js:614 bed3"},
{(const void*)w2243, "roadview.js:183 time"},
{(const void*)w2296, "roadview.js:312 function"},
{(const void*)f2359, "alpsvillage.js:33 piste"}, {(const void*)w2359, "alpsvillage.js:33 piste"},
{(const void*)f2619, "africalittles.js:106 Q2"}, {(const void*)w2619, "africalittles.js:106 Q2"},
{(const void*)w2623, "africalittles.js:107 function"},
{(const void*)w2632, "africaview.js:91 Y"},
{(const void*)f2685, "africamarket.js:64 hall5"},
{(const void*)w2710, "asiaview.js:87 function"},
{(const void*)w2797, "asiaplaces.js:69 skyline3"},
{(const void*)w2819, "asiaplaces.js:120 function"},
{(const void*)w2864, "africaplaces.js:97 function"},
{(const void*)f2959, "floridaplaces.js:78 boards8"},
{(const void*)f3066, "mooncity.js:62 r"},
{(const void*)f3071, "mooncity.js:66 t"},
{(const void*)f3200, "mooncity.js:212 X"},
{(const void*)f3202, "mooncity.js:212 cut3"},
{(const void*)w3259, "moonsky.js:80 function"},
{(const void*)w3434, "japantokyo.js:62 function"},
{(const void*)f3522, "japantokyo.js:217 g"},
{(const void*)f3723, "portal.js:43 ringP"},
{(const void*)f3745, "borewall.js:28 V3"},
{(const void*)f3774, "bridges.js:16 e"},
{(const void*)f3777, "bridges.js:29 pier"},
{(const void*)w3980, "form3.js:151 function"},
{(const void*)f4021, "form3.js:129 put42"},
{(const void*)f4088, "houses.js:34 deep4"},
{(const void*)f4129, "storypeople.js:12 stand5"},
{(const void*)f4170, "meet.js:39 under12"},
{(const void*)w4384, "solid.js:23 function"},
{(const void*)w4428, "solid.js:61 function"},
{(const void*)w4443, "solid.js:69 f3"},
{(const void*)w4483, "solid.js:83 function"},
{(const void*)f4486, "solid.js:87 U2"},
{(const void*)f4640, "rows.js:8 even"},
{(const void*)w4786, "radio.js:22 function"},
{(const void*)f4808, "builder.js:27 did"}, {(const void*)w4808, "builder.js:27 did"},
{(const void*)w4922, "builder.js:135 function"},
{(const void*)f4929, "story.js:529 telling"},
{(const void*)f4986, "career.js:256 you"},
{(const void*)f5032, "career.js:412 whoSells"},
{(const void*)f5053, "career.js:447 driveOffers"},
{(const void*)w5209, "career.js:941 function"},
{(const void*)w5252, "shoprudy.js:31 function"},
{(const void*)w5326, "shopunder.js:19 function"},
{(const void*)w5353, "shopunder.js:49 function"},
{(const void*)w5354, "shopunder.js:49 view"},
{(const void*)w5489, "shophome.js:50 function"},
{(const void*)w5491, "shophome.js:52 function"},
{(const void*)w5513, "shophome.js:64 function"},
{(const void*)w5547, "shophome.js:115 function"},
{(const void*)w5780, "shopacts.js:46 view"},
{(const void*)w5793, "shopacts.js:56 function"},
{(const void*)w5844, "shopacts.js:147 at"},
{(const void*)w5895, "shopdeal.js:74 at"},
{(const void*)w5947, "shopbig.js:39 at"},
{(const void*)w5960, "shopbig.js:54 function"},
{(const void*)f6009, "main.js:36 howFar"},
{(const void*)w6026, "main.js:96 function"},
{(const void*)f6032, "main.js:111 setRival"},
{(const void*)f6081, "main.js:523 text"},
{(const void*)w6110, "clocks.js:1 chief"},
{(const void*)w6200, "draw.js:184 function"},
{(const void*)f6229, "draw.js:238 X"},
{(const void*)w6231, "draw.js:247 constructor"},
{(const void*)w6245, "draw.js:265 function"},
{(const void*)w6282, "dials2.js:57 function"},
{(const void*)w6332, "dials2.js:198 back"},
{(const void*)w6351, "dials2.js:252 live"},
{(const void*)w6383, "dials2.js:332 max"},
{(const void*)w6504, "dials.js:125 point"},
{(const void*)w6581, "dials.js:277 band"},
{(const void*)w6740, "dials.js:568 wear"},
{(const void*)f6788, "clocks.js:92 X"},
{(const void*)w6818, "clocks.js:208 function"},
{(const void*)w6834, "clocks.js:226 function"},
{(const void*)w6880, "clocks.js:333 show"},
{(const void*)w6935, "ready.js:8 built"},
{(const void*)w6954, "noise.js:2 S2"},
{(const void*)w6979, "motion.js:24 spring"},
{(const void*)w7052, "sightnames.js:48 function"},
{(const void*)w7071, "mould.js:8 parse"},
{(const void*)w7167, "germanyview.js:82 wake"},
{(const void*)w7185, "germanyview.js:92 function"},
{(const void*)f7291, "alpsview.js:33 Y"},
{(const void*)w7297, "alpsview.js:38 alpchurch"},
{(const void*)w7326, "alpsview.js:73 function"},
{(const void*)w7422, "germanysights.js:69 function"},
{(const void*)f7475, "germanysights.js:161 merlons"},
{(const void*)w7499, "germanyland.js:26 function"},
{(const void*)w7513, "germanyland.js:48 shed"},
{(const void*)w7561, "germanyland.js:172 function"},
{(const void*)w7789, "roadfast.js:50 function"},
{(const void*)w7793, "roadfast.js:55 function"},
{(const void*)w7834, "roadclose.js:49 function"},
{(const void*)w7839, "roadclose.js:55 function"},
{(const void*)w7853, "roadclose.js:92 halts"},
{(const void*)w7921, "roadhand.js:21 ahead"},
{(const void*)w7984, "traffic.js:29 thin"},
{(const void*)w7995, "traffic.js:55 lean"},
{(const void*)w8130, "figure.js:106 warrior"},
{(const void*)w8225, "nature.js:16 colour"},
{(const void*)w8259, "roadside.js:83 spot"},
{(const void*)w8274, "roadyard.js:12 inner"},
{(const void*)w8393, "roadstop.js:169 function"},
{(const void*)w8467, "stationrest.js:34 wc"},
{(const void*)g8519, "stationplays.js:97 function"}, {(const void*)w8519, "stationplays.js:97 function"},
{(const void*)g8525, "stationplays.js:100 function"}, {(const void*)w8525, "stationplays.js:100 function"},
{(const void*)w8671, "stationlife.js:151 quiet"},
{(const void*)w8761, "stationlife.js:255 tripod"},
{(const void*)w8834, "roadsky.js:75 helicopter"},
{(const void*)w8906, "paint.js:79 draw"},
{(const void*)w9037, "shopthings.js:1 boxjack"},
{(const void*)w9090, "roadage.js:45 holesOf"},
{(const void*)w9129, "roadage.js:85 marks"},
{(const void*)w9145, "roadage.js:103 function"},
{(const void*)w9258, "clouds.js:50 day_"},
{(const void*)w9367, "wild.js:78 things"},
{(const void*)w9380, "wild.js:93 function"},
{(const void*)w9382, "wild.js:95 function"},
{(const void*)w9404, "wild.js:141 ducks"},
{(const void*)w9538, "shopthings.js:103 pegboard"},
{(const void*)w9582, "shopthings.js:138 function"},
{(const void*)w9645, "outside.js:12 stubs"},
{(const void*)w9664, "roaddust.js:47 function"},
{(const void*)w9737, "roadview.js:44 valley"},
{(const void*)w9738, "roadview.js:49 solid"},
{(const void*)w9849, "alpssights.js:82 function"},
{(const void*)w9888, "alpsvillage.js:24 function"},
{(const void*)w9937, "alpsland.js:20 strip"},
{(const void*)w9968, "alpsland.js:89 function"},
{(const void*)w9998, "alpslittles.js:4 out4"},
{(const void*)w10034, "alpslittles.js:58 roped"},
{(const void*)w10055, "alps.js:4 snowy4"},
{(const void*)w10145, "nevadaview.js:175 ghosttown"},
{(const void*)w10249, "nevadaland.js:6 function"},
{(const void*)w10308, "nevadaland.js:148 function"},
{(const void*)w10407, "nevadasights.js:42 stampmill"},
{(const void*)w10497, "nevadasights.js:146 function"},
{(const void*)w10593, "nevadalittles.js:100 function"},
{(const void*)w10699, "nevadacity.js:58 function"},
{(const void*)w10734, "nevada.js:4 day9"},
{(const void*)w10751, "nevada.js:91 function"},
{(const void*)f10761, "africaplants.js:9 h4"},
{(const void*)f10785, "africaplants.js:29 h4"},
{(const void*)w10842, "africalittles.js:31 zebras"},
{(const void*)w10900, "africalittles.js:68 nguni"},
{(const void*)f11049, "stalls.js:22 up6"},
{(const void*)w11077, "africamarket.js:17 cloth"},
{(const void*)w11391, "asiaplaces.js:221 cyclos"},
{(const void*)w11497, "africaplaces.js:182 function"},
{(const void*)w11575, "africa.js:65 species"},
{(const void*)w11632, "asiabazaar.js:25 function"},
{(const void*)w11666, "asiabazaar.js:66 phsar"},
{(const void*)f11676, "asiabazaar.js:77 r"},
{(const void*)w11711, "asia.js:70 ground"},
{(const void*)w11742, "floridaview.js:23 liveoak"},
{(const void*)w11757, "floridaview.js:31 seagrape"},
{(const void*)w11769, "floridaview.js:114 function"},
{(const void*)w11855, "floridaview.js:241 function"},
{(const void*)w11879, "floridaview.js:265 gatorswim"},
{(const void*)w11898, "floridaview.js:284 cranes"},
{(const void*)w12066, "floridaplaces.js:251 afloat3"},
{(const void*)w12109, "floridacity.js:8 isCity"},
{(const void*)w12154, "florida.js:40 species"},
{(const void*)w12181, "florida.js:84 function"},
{(const void*)w12210, "moonlock.js:24 ends3"},
{(const void*)w12268, "moonstamp.js:54 function"},
{(const void*)f12529, "moonsights.js:10 arc2"},
{(const void*)w12658, "dreamview.js:188 function"},
{(const void*)w12719, "japankit.js:71 chigi"},
{(const void*)w12741, "japankit.js:98 chaRow"},
{(const void*)w12780, "japantokyo.js:29 cover2"},
{(const void*)f12795, "japantokyo.js:153 fl"},
{(const void*)w12839, "japansights.js:23 konbini"},
{(const void*)w12852, "japanplaces.js:25 localtrain"},
{(const void*)w12883, "japanplaces.js:52 swanboats"},
{(const void*)w12885, "japanplaces.js:55 flowerfield"},
{(const void*)w12912, "japanplaces.js:80 footbath"},
{(const void*)w12973, "japanlittles.js:61 function"},
{(const void*)f12990, "japanlittles.js:79 one8"}, {(const void*)w12990, "japanlittles.js:79 one8"},
{(const void*)w13049, "japanlittles.js:136 bearsign"},
{(const void*)w13077, "japancars.js:39 roof"},
{(const void*)w13110, "japan.js:21 knolls2"},
{(const void*)w13206, "steam.js:2 FAR7"},
{(const void*)w13210, "gallery.js:4 dim2"},
{(const void*)w13318, "sites.js:63 mobile"},
{(const void*)f13331, "sites.js:76 P14"},
{(const void*)w13343, "sites.js:98 bus"},
{(const void*)f13434, "sites.js:234 people9"},
{(const void*)w13516, "moon.js:19 share5"},
{(const void*)w13635, "moon.js:130 function"},
{(const void*)f13638, "moon.js:130 at14"},
{(const void*)w13681, "moon.js:157 o"},
{(const void*)w13711, "moon.js:161 function"},
{(const void*)w13734, "moon.js:174 function"},
{(const void*)w13776, "moon.js:235 function"},
{(const void*)w13878, "loose.js:28 travel"},
{(const void*)w13933, "scene.js:22 constructor"},
{(const void*)w13939, "scene.js:29 function"},
{(const void*)w13973, "scene.js:84 function"},
{(const void*)w14034, "scene.js:124 function"},
{(const void*)f14092, "scene.js:177 pts3"},
{(const void*)w14158, "scene.js:248 function"},
{(const void*)w14197, "scene.js:307 function"},
{(const void*)f14211, "scene.js:326 pt"},
{(const void*)w14273, "pen.js:30 gx"},
{(const void*)w14423, "traffic.js:257 first"},
{(const void*)w14538, "traffic.js:458 bare3"},
{(const void*)w14571, "traffic.js:500 back"},
{(const void*)w14600, "traffic.js:552 rear"},
{(const void*)w14623, "traffic.js:601 nose"},
{(const void*)w14634, "traffic.js:615 rear"},
{(const void*)w14710, "eight.js:58 front"},
{(const void*)w14767, "v12.js:69 dash"},
{(const void*)w14774, "young.js:6 function"},
{(const void*)f14788, "young.js:16 D9"},
{(const void*)w14835, "young.js:362 bonnet"},
{(const void*)w14922, "street.js:286 front"},
{(const void*)w15183, "hoods.js:25 lid4"},
{(const void*)w15200, "hoods.js:54 draw"},
{(const void*)w15332, "maker.js:33 function"},
{(const void*)w15444, "moonview.js:99 veils"},
{(const void*)w15455, "folk.js:30 function"},
{(const void*)w15465, "yard.js:31 list"},
{(const void*)w15568, "view.js:18 function"},
{(const void*)w15583, "view.js:54 function"},
{(const void*)w15584, "view.js:54 function"},
{(const void*)w15887, "scene.js:89 function"},
{(const void*)w15901, "scene.js:136 kneel"},
{(const void*)w16122, "ride.js:27 showing"},
{(const void*)w16156, "strip.js:20 waits"},
{(const void*)w16352, "crowd.js:225 seated"},
{(const void*)w16369, "crowd.js:244 function"},
{(const void*)w16520, "surroundlife.js:120 function"},
{(const void*)w16567, "surroundlife.js:170 function"},
{(const void*)w16600, "surroundlife.js:200 function"},
{(const void*)w16605, "surroundlife.js:206 open7"},
{(const void*)w16643, "surround.js:40 function"},
{(const void*)w16699, "surround.js:98 function"},
{(const void*)w16758, "surround.js:160 function"},
{(const void*)w17038, "announcer.js:64 function"},
{(const void*)w17045, "announcer.js:70 function"},
{(const void*)w17079, "announcer.js:99 function"},
{(const void*)w17175, "stage.js:156 function"},
{(const void*)f17277, "venue.js:151 tone3"}, {(const void*)w17277, "venue.js:151 tone3"},
{(const void*)w17338, "roadaid.js:55 constructor"},
{(const void*)w17475, "hello.js:20 go4"},
{(const void*)w17594, "story.js:124 none"},
{(const void*)w17606, "story.js:147 ask"},
{(const void*)w17670, "story.js:264 tease"},
{(const void*)w17683, "story.js:280 log"},
{(const void*)w17735, "story.js:367 lines"},
{(const void*)w18111, "career.js:559 spray"},
{(const void*)w18137, "career.js:584 runin"},
{(const void*)w18354, "career.js:1020 function"},
{(const void*)w18372, "career.js:1038 order"},
{(const void*)w18394, "career.js:1048 function"},
{(const void*)w18537, "shopmarta.js:1 plan"},
{(const void*)w18653, "shopunder.js:23 function"},
{(const void*)w18686, "shopollie.js:82 posts2"},
{(const void*)w18688, "shopollie.js:84 function"},
{(const void*)w18700, "shopollie.js:101 function"},
{(const void*)w18728, "shopollie.js:111 function"},
{(const void*)w18880, "shopdrive.js:66 function"},
{(const void*)w18906, "shophome.js:27 function"},
{(const void*)w18998, "shophome.js:135 function"},
{(const void*)w19080, "shopshed.js:80 key"},
{(const void*)w19088, "shopshed.js:87 wreck2"},
{(const void*)w19141, "shopshed.js:177 onseat"},
{(const void*)w19167, "shopacts.js:8 S21"},
{(const void*)w19406, "shop.js:17 constructor"},
{(const void*)w19496, "shop.js:110 extras"},
{(const void*)w19505, "shop.js:116 function"},
{(const void*)w19666, "shopfilm.js:48 dateOf"},
{(const void*)w19709, "firstplaces.js:74 function"},
{(const void*)w19732, "firstplaces.js:113 function"},
{(const void*)w19743, "firstplaces.js:121 function"},
{(const void*)w19747, "firstplaces.js:124 function"},
{(const void*)w19869, "firstevening.js:179 function"},
{(const void*)w19922, "tin.js:73 count"},
{(const void*)w19946, "tin.js:109 function"},
{(const void*)w19948, "tin.js:109 function"},
{(const void*)w19957, "lastweek.js:10 cell2"},
{(const void*)w19974, "lastweek.js:54 function"},
{(const void*)w19988, "lastweek.js:79 function"},
{(const void*)w20008, "weekcard.js:32 night10"},
{(const void*)w20273, "storyart.js:57 function"},
{(const void*)w20467, "storyart.js:171 clockhand"},
{(const void*)w20492, "storyart.js:181 function"},
{(const void*)w20519, "storyart.js:190 live"},
{(const void*)w20700, "careerview.js:13 function"},
{(const void*)w20802, "careerview.js:181 function"},
{(const void*)w20808, "careerview.js:191 event"},
{(const void*)w20810, "careerview.js:192 function"},
{(const void*)w20847, "careerview.js:237 function"},
{(const void*)w20901, "storyvoice.js:19 side"},
{(const void*)w20932, "main.js:56 function"},
{(const void*)w20941, "main.js:87 tankful"},
{(const void*)w20983, "main.js:223 function"},
{(const void*)w21059, "main.js:295 bDown"},
{(const void*)w21138, "main.js:366 race"},
{(const void*)w21251, "main.js:473 named"},
{(const void*)w21272, "main.js:478 turn"},
{(const void*)endOf18, nullptr}};
extern const size_t PLACED18 = sizeof PLACES18 / sizeof(Place);
