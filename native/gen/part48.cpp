#include "game.hpp"
// cell3 408
Value f5(Value c2_7036, Value w_7032, Value x_7025) { 
return ((less(c2_7036, TX(10), 3) && less(c2_7036, TX(13), 2)) ? w_7032 : get(({ const Value t55 = x_7025; ({ const Value t56[] = {c2_7036}; invoke(t55, NM(26), SITE(47), t56, uint32_t(1)); }); }), NM(27), SITE(48)));
}
// fittings 9160
Value f26(Value w_7180, Value t_7181, double a2_7182, double b_7183, Value K_7184) { Globals& G = *now_; if (missing(K_7184)) K_7184 = ({ const Value t258[] = {w_7180, t_7181}; call(G.kitOf2_296, undefined, t258, uint32_t(2)); }); 
Value l_7185 = Value(array()); double len2_7186 = ({ Value t259 = get(t_7181, NM(75), SITE(165)); (num(t259) - num(get(t_7181, NM(77), SITE(166)))); });
if ((len2_7186 > 180.0)) {
(void)({ Value t260 = get(K_7184, NM(79), SITE(167)); double t261 = Jmin((num(get(K_7184, NM(79), SITE(168))) * 0.5), (len2_7186 * 0.5)); f27(t260, t261, listed({get(K_7184, NM(80), SITE(169))}), TX(49), a2_7182, t_7181, len2_7186, b_7183, l_7185); });
}
(void)({ Value t262 = get(K_7184, NM(81), SITE(170)); f27(t262, Jmin(64.0, (len2_7186 * 0.32)), listed({Value((-1.0)), Value(1.0)}), TX(50), a2_7182, t_7181, len2_7186, b_7183, l_7185); });
(void)({ Value t263 = get(K_7184, NM(82), SITE(171)); f27(t263, 25.0, listed({Value((-1.0)), Value(1.0)}), TX(51), a2_7182, t_7181, len2_7186, b_7183, l_7185); });
return l_7185;
}
// hull 9875
Value f80(Value p_7561) { 
(void)({ const Value t742 = p_7561; ({ const Value t743[] = {Value(function(w81, "", 2, {}, 2))}; invoke(t742, NM(67), SITE(593), t743, uint32_t(1)); }); });

return ({ Arr* t744 = array(2); spread(t744, f83(p_7561)); spread(t744, f83(({ const Value t746 = ({ Arr* t745 = array(1); spread(t745, p_7561); Value{t745}; }); invoke(t746, NM(201), SITE(594), nullptr, uint32_t(0)); }))); Value{t744}; });
}
// function 9987
Value w88(const Call& c) { Globals& G = *now_; (void)c;   const Value sh3_7595 = c.fn->held_()[0]; const Value all6_7599 = c.fn->held_()[1]; const Value name_7594 = c.fn->held_()[2]; const Value kind3_7597 = c.fn->held_()[3];  Value l_7615 = c[0]; 
return Value((f86(l_7615, sh3_7595, all6_7599, name_7594, kind3_7597) || less(({ const Value t918[] = {l_7615}; call(G.round_371, undefined, t918, uint32_t(1)); }), Value(0.034), 0)));
}
// oval 10449
Value w137(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_7915 = c.fn->held_()[0]; const Value X_7926 = c.fn->held_()[1]; const Value Y_7927 = c.fn->held_()[2]; const double m3_7920 = num(c.fn->held_()[3]); const Value col_7931 = c.fn->held_()[4]; const bool edge5_7929 = truthy(c.fn->held_()[5]); const Value ink_7924 = c.fn->held_()[6]; const double w0_7928 = num(c.fn->held_()[7]); const Value x_7922 = c.fn->held_()[8]; Box* ox_7932 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_7921 = c.fn->held_()[10]; const double y_7923 = num(c.fn->held_()[11]); const Value mat5_7925 = c.fn->held_()[12];  Value a2_7969 = c[0]; Value b_7970 = c[1]; Value rx_7971 = c[2]; Value ry_7972 = c[3]; Value q2_7973 = c[4]; Value t1232 = c[5]; if (t1232.undef()) t1232 = Value(true); Value s2_7974 = t1232; 
(void)({ const Value t1233 = c2_7915; invoke(t1233, NM(159), SITE(820), nullptr, uint32_t(0)); });
(void)({ const Value t1234 = c2_7915; ({ const Value t1235[] = {f127(a2_7969, x_7922, ox_7932, m3_7920, dir_7921), Value(f128(b_7970, y_7923, m3_7920)), Value(Jmax(0.5, (num(rx_7971) * m3_7920))), Value(Jmax(0.5, (num(ry_7972) * m3_7920))), Value(0.0), Value(0.0), Value(G.TAU7_390)}; invoke(t1234, NM(160), SITE(821), t1235, uint32_t(7)); }); });
if (truthy(q2_7973)) {
{
(void)({ const Value t1236 = f129(q2_7973, mat5_7925); set(c2_7915, NM(25), t1236, SITE(822)); t1236; });
(void)({ const Value t1237 = c2_7915; invoke(t1237, NM(161), SITE(823), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t1238 = s2_7974; !truthy(t1238) ? t1238 : Value((edge5_7929 || !truthy(q2_7973))); }))) {
{
(void)({ const Value t1239 = ink_7924; set(c2_7915, NM(158), t1239, SITE(824)); t1239; });
(void)({ const double t1240 = w0_7928; set(c2_7915, NM(162), Value(t1240), SITE(825)); t1240; });
(void)({ const Value t1241 = c2_7915; invoke(t1241, NM(163), SITE(826), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// trend 19070
Value w307(const Call& c) { (void)c;   Box* top2_9501 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Ha_9493 = c.fn->held_()[1]; Box* peak3_9500 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_9553 = c.fn->held_()[3]; const Value Hb_9494 = c.fn->held_()[4];  Value x2_9558 = c[0]; 
return (less(x2_9558, top2_9501->v, 0) ? f305(x2_9558, Ha_9493, peak3_9500, top2_9501, run9_9553) : f306(x2_9558, Hb_9494, peak3_9500, top2_9501, run9_9553));
}
// drawn2 19043
Value f396(Value j_9881, Value key7_9882, Box* seed2_9420, Box* REG_9423, Box* journeys9_9430, Box* JOURNEYS_9424) { Globals& G = *now_; 
if (truthy(({ const Value t5123 = ({ const Value t5120 = G.ONE_364; ({ const Value t5121[] = {key7_9882}; invoke(t5120, NM(57), SITE(3236), t5121, uint32_t(1)); }); }); !truthy(t5123) ? t5123 : Value(Jmod((Jmod(num(add(j_9881, Value(std::floor((num(({ const Value t5122[] = {seed2_9420->v, Value(61.0), f390(key7_9882)}; call(G.hash_224, undefined, t5122, uint32_t(3)); })) * 3.0))))), 3.0) + 3.0), 3.0)); }))) {
return null;
}
Value l_9883 = f393(j_9881, key7_9882, REG_9423, journeys9_9430, JOURNEYS_9424, seed2_9420);
return (truthy(lengthOf(l_9883, SITE(3238))) ? element(l_9883, std::floor(({ Value t5125 = ({ const Value t5124[] = {seed2_9420->v, Value(62.0), j_9881, f390(key7_9882)}; call(G.hash_224, undefined, t5124, uint32_t(4)); }); (num(t5125) * num(lengthOf(l_9883, SITE(3237)))); }))) : null);
}
// function 20180
Value w471(const Call& c) { (void)c;     Value e_10278 = c[0]; 
return get(e_10278, NM(428), SITE(3753));
}
// on13 20185
Value f474(Value w2_10302, Value o_10303) { if (missing(o_10303)) o_10303 = Value(0.0); 
Value x_10304 = (less(lengthOf(w2_10302, SITE(3762)), Value(1.0), 1) ? ({ const Value t5846 = w2_10302; ({ const Value t5847[] = {Value(function(w475, "", 1, {o_10303}, 2))}; invoke(t5846, NM(16), SITE(3761), t5847, uint32_t(1)); }); }) : listed({Value((num(add(({ const Value t5851 = ({ Value t5849; t5849 = ({ const Value t5850 = element(w2_10302, 0.0); if (t5850.none()) goto L5848; element(t5850, 0.0); }); L5848: t5849; }); !t5851.none() ? t5851 : Value(0.0); }), o_10303)) - 0.6)), add(add(({ const Value t5855 = ({ Value t5853; t5853 = ({ const Value t5854 = element(w2_10302, 0.0); if (t5854.none()) goto L5852; element(t5854, 0.0); }); L5852: t5853; }); !t5855.none() ? t5855 : Value(0.0); }), o_10303), Value(0.6))}));
return listed({({ const Value t5856 = global(NM(14), SITE(3763)); ({ Arr* t5857 = array(1); spread(t5857, x_10304); const Value t5857r = invoke(t5856, NM(287), SITE(3764), t5857->a, uint32_t(t5857->n)); keep(t5857); t5857r; }); }), ({ const Value t5858 = global(NM(14), SITE(3765)); ({ Arr* t5859 = array(1); spread(t5859, x_10304); const Value t5859r = invoke(t5858, NM(288), SITE(3766), t5859->a, uint32_t(t5859->n)); keep(t5859); t5859r; }); })});
}
// function 20479
Value w486(const Call& c) { (void)c;     Value x2_10409 = c[0]; 
return x2_10409;
}
// lit6 24557
Value f516(double a3_10657, Value col_10658, Value fire4_10639, Value line8_10640, Value c2_10618, Value css12_10619, Value K_10608, double g_10625) { if (missing(col_10658)) col_10658 = fire4_10639; 
double y02_10659 = f512(add(line8_10640, Value(420.0)), K_10608, g_10625); double y12_10660 = Jmax((y02_10659 + 3.0), f512(Value((num(line8_10640) - 420.0)), K_10608, g_10625)); Value q2_10661 = ({ const Value t6932 = c2_10618; ({ const Value t6933[] = {Value(0.0), Value(y02_10659), Value(0.0), Value(y12_10660)}; invoke(t6932, NM(265), SITE(4729), t6933, uint32_t(4)); }); });
(void)({ const Value t6934 = q2_10661; ({ const Value t6935[] = {Value(0.0), ({ const Value t6936[] = {col_10658, Value(a3_10657)}; call(css12_10619, undefined, t6936, uint32_t(2)); })}; invoke(t6934, NM(43), SITE(4730), t6935, uint32_t(2)); }); });
(void)({ const Value t6937 = q2_10661; ({ const Value t6938[] = {Value(1.0), ({ const Value t6939[] = {col_10658, Value(0.0)}; call(css12_10619, undefined, t6939, uint32_t(2)); })}; invoke(t6937, NM(43), SITE(4731), t6938, uint32_t(2)); }); });
return q2_10661;
}
// bone2 25142
Value f534(Value p_10889, Value T4_10890, Value col_10891, Box* few_10834, Value got_10835, Value c2_10808, bool big3_10821, Value line8_10818, double w_10815) { Globals& G = *now_; 
if (truthy(few_10834->v)) {
return ({ ({ const Value t7333 = got_10835; ({ const Value t7334[] = {listed({p_10889, T4_10890, col_10891, Value(true)})}; invoke(t7333, NM(2), SITE(4983), t7334, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t7335 = c2_10808; invoke(t7335, NM(159), SITE(4984), nullptr, uint32_t(0)); });
(void)({ const Value t7336 = p_10889; ({ const Value t7337[] = {Value(function(w535, "", 2, {c2_10808}, 2))}; invoke(t7336, NM(21), SITE(4985), t7337, uint32_t(1)); }); });
if (big3_10821) {
{
(void)({ const Value t7338 = line8_10818; set(c2_10808, NM(158), t7338, SITE(4986)); t7338; });
(void)({ const Value t7339 = add(T4_10890, Value((1.3 * w_10815))); set(c2_10808, NM(162), t7339, SITE(4987)); t7339; });
(void)({ const Value t7340 = c2_10808; invoke(t7340, NM(163), SITE(4988), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t7341 = col_10891; set(c2_10808, NM(158), t7341, SITE(4989)); t7341; });
(void)({ const Value t7343 = ({ const Value t7342[] = {T4_10890, Value((1.1 * w_10815))}; call(G.max2_847, undefined, t7342, uint32_t(2)); }); set(c2_10808, NM(162), t7343, SITE(4990)); t7343; });
(void)({ const Value t7344 = c2_10808; invoke(t7344, NM(163), SITE(4991), nullptr, uint32_t(0)); });
return undefined;
}
Value w534(const Call& c) { (void)c; Box* few_10834 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_10835 = c.fn->held_()[1]; const Value c2_10808 = c.fn->held_()[2]; const bool big3_10821 = truthy(c.fn->held_()[3]); const Value line8_10818 = c.fn->held_()[4]; const double w_10815 = num(c.fn->held_()[5]); return Value(f534(c[0], c[1], c[2], few_10834, got_10835, c2_10808, big3_10821, line8_10818, w_10815)); }
// function 25157
Value w537(const Call& c) { (void)c;   const Value c2_10808 = c.fn->held_()[0];  Value q2_10897 = c[0]; Value i_10898 = c[1]; 
return ({ const Value t7355 = c2_10808; const Value t7356 = element(t7355, (truthy(i_10898) ? TX(102) : TX(103))); ({ const Value t7357[] = {element(q2_10897, 0.0), element(q2_10897, 1.0)}; call(t7356, t7355, t7357, uint32_t(2)); }); });
}
// corn 25657
Value w574(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value area5_10979 = c.fn->held_()[3];   
return ({ double t7842 = (num(x_10984) - 0.02); double t7843 = (num(y_10985) - 0.02); f555(Value(t7842), Value(t7843), 0.05, 0.2, ({ const Value t7841[] = {TX(357)}; call(tint4_10976, undefined, t7841, uint32_t(1)); }), undefined, area5_10979); });
}
// paper 25729
Value w593(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value area5_10979 = c.fn->held_()[3];   
return ({ double t7924 = (num(x_10984) - 0.02); double t7925 = (num(y_10985) - 0.04); f555(Value(t7924), Value(t7925), 0.2, 0.26, ({ const Value t7923[] = {TX(375)}; call(tint4_10976, undefined, t7923, uint32_t(1)); }), undefined, area5_10979); });
}
// balloon 25762
Value w605(const Call& c) { Globals& G = *now_; (void)c;   const Value time_10983 = c.fn->held_()[0]; const Value x_10984 = c.fn->held_()[1]; const Value y_10985 = c.fn->held_()[2]; const Value c2_10973 = c.fn->held_()[3]; const Value it_10986 = c.fn->held_()[4]; const Value tint4_10976 = c.fn->held_()[5]; const Value line8_10977 = c.fn->held_()[6]; const Value w_10974 = c.fn->held_()[7];   
double b_11029 = (0.08 * num(({ const Value t7955[] = {Value((num(time_10983) * 1.6))}; call(G.sin2_844, undefined, t7955, uint32_t(1)); })));
(void)f556(listed({listed({x_10984, y_10985}), listed({add(add(x_10984, Value(0.05)), Value(b_11029)), add(y_10985, Value(0.8))})}), 0.008, undefined, line8_10977, c2_10973, w_10974);
(void)({ const Value t7956 = c2_10973; invoke(t7956, NM(159), SITE(5339), nullptr, uint32_t(0)); });
(void)({ const Value t7957 = c2_10973; ({ const Value t7958[] = {add(add(x_10984, Value(0.06)), Value((b_11029 * 1.3))), add(y_10985, Value(1.02)), Value(0.17), Value(0.22), Value(0.0), Value(0.0), Value(G.TAU15_843)}; invoke(t7957, NM(160), SITE(5340), t7958, uint32_t(7)); }); });
(void)({ const Value t7959 = it_10986; set(c2_10973, NM(25), t7959, SITE(5341)); t7959; });
(void)({ const Value t7960 = c2_10973; invoke(t7960, NM(161), SITE(5342), nullptr, uint32_t(0)); });
(void)({ Value t7962 = listed({listed({add(x_10984, Value(b_11029)), add(y_10985, Value(1.12))}), listed({add(add(x_10984, Value(0.02)), Value(b_11029)), add(y_10985, Value(1.16))})}); f556(t7962, 0.02, ({ const Value t7961[] = {TX(386)}; call(tint4_10976, undefined, t7961, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
return undefined;
}
// headAt 26329
Value f659(Value f3_11205, Box* c2_11065, Value N8_11132, Value face4_11139, double squeeze2_11138, double hs_11130, Value ha_11133) { 
(void)({ const Value t8681 = c2_11065->v; invoke(t8681, NM(31), SITE(5624), nullptr, uint32_t(0)); });
(void)({ const Value t8682 = c2_11065->v; ({ const Value t8683[] = {element(N8_11132, 0.0), element(N8_11132, 1.0)}; invoke(t8682, NM(180), SITE(5625), t8683, uint32_t(2)); }); });
if (truthy(face4_11139)) {
{
(void)({ const Value t8684 = c2_11065->v; ({ const Value t8685[] = {Value(0.03), Value(0.02)}; invoke(t8684, NM(180), SITE(5626), t8685, uint32_t(2)); }); });
(void)({ const Value t8686 = c2_11065->v; ({ const Value t8687[] = {Value((squeeze2_11138 * hs_11130)), Value(hs_11130)}; invoke(t8686, NM(155), SITE(5627), t8687, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t8688 = c2_11065->v; ({ const Value t8689[] = {ha_11133}; invoke(t8688, NM(553), SITE(5628), t8689, uint32_t(1)); }); });
(void)({ const Value t8690 = c2_11065->v; ({ const Value t8691[] = {Value((hs_11130 * squeeze2_11138)), Value(hs_11130)}; invoke(t8690, NM(155), SITE(5629), t8691, uint32_t(2)); }); });
}
}
(void)call(f3_11205, undefined, nullptr, uint32_t(0));
(void)({ const Value t8692 = c2_11065->v; invoke(t8692, NM(38), SITE(5630), nullptr, uint32_t(0)); });
return undefined;
}
// iguana 28312
Value f723(Value c2_11738_p, Value x_11739, Value y_11740, Value m0_11741, Value o_11742) { Globals& G = *now_; Box* c2_11738 = box(c2_11738_p); 
(void)call(G.iguanaReady_943, undefined, nullptr, uint32_t(0));
Value K_11743 = f705(c2_11738->v, x_11739, y_11740, m0_11741, o_11742); const Value t10978 = K_11743; needObject(t10978); Value id_11744 = get(t10978, NM(49), SITE(7036)); Value T4_11745 = get(t10978, NM(828), SITE(7037)); Value base10_11746 = get(t10978, NM(88), SITE(7038)); Value near13_11747 = get(t10978, NM(197), SITE(7039)); Value fine_11748 = get(t10978, NM(830), SITE(7040)); Value close3_11749 = get(t10978, NM(831), SITE(7041)); Value al_11750 = get(t10978, NM(272), SITE(7042)); Value eat_11751 = get(t10978, NM(758), SITE(7043)); bool go4_11752 = ({ Value t10979 = get(o_11742, NM(111), SITE(7044)); !equal(t10979, ({ 0.0; undefined; })); }); double ph_11753 = (go4_11752 ? ({ Value t10980 = get(o_11742, NM(111), SITE(7045)); (num(t10980) / G.TAU17_917); }) : 0.0); Value bob_11754 = (truthy(({ const Value t10983 = ({ const Value t10982 = near13_11747; !truthy(t10982) ? t10982 : Value(!go4_11752); }); !truthy(t10983) ? t10983 : Value(!truthy(eat_11751)); })) ? ({ const Value t10981[] = {T4_11745, id_11744, Value(11.0), Value(0.7), Value(0.2), Value(0.5), Value(0.04), Value(1.0)}; call(G.spell_905, undefined, t10981, uint32_t(8)); }) : Value(0.0)); double flap_11755 = ({ double t10984 = (0.35 + (0.65 * num(bob_11754))); (t10984 * (1.0 - (0.8 * num(eat_11751)))); }); Value dark5_11756 = ({ const Value t10985[] = {base10_11746, TX(588), Value(0.55)}; call(G.blend3_880, undefined, t10985, uint32_t(3)); }); Value pale2_11757 = ({ const Value t10986[] = {base10_11746, TX(589), Value(0.45)}; call(G.blend3_880, undefined, t10986, uint32_t(3)); }); double up6_11758 = (go4_11752 ? (0.012 * num(({ const Value t10987[] = {({ const Value t10988[] = {Value((ph_11753 * G.TAU17_917))}; call(G.sin4_918, undefined, t10988, uint32_t(1)); })}; call(G.abs3_922, undefined, t10987, uint32_t(1)); }))) : 0.0);

(void)f724(1.0, go4_11752, ph_11753, c2_11738, fine_11748, K_11743, base10_11746);
if (truthy(up6_11758)) {
(void)({ const Value t10989 = c2_11738->v; ({ const Value t10990[] = {Value(0.0), Value(up6_11758)}; invoke(t10989, NM(180), SITE(7046), t10990, uint32_t(2)); }); });
}
Value N8_11760 = listed({({ const Value t10991[] = {Value(0.245), Value(0.275), eat_11751}; call(G.mix3_221, undefined, t10991, uint32_t(3)); }), ({ const Value t10992[] = {Value(0.262), Value(0.175), eat_11751}; call(G.mix3_221, undefined, t10992, uint32_t(3)); })}); double turn5_11761 = ({ double t10998 = ({ double t10995 = (0.1 - (0.5 * num(eat_11751))); (t10995 + ({ double t10994 = (0.16 * num(bob_11754)); (t10994 * num(({ const Value t10993[] = {Value((num(T4_11745) * 7.5))}; call(G.sin4_918, undefined, t10993, uint32_t(1)); }))); })); }); (t10998 - (truthy(eat_11751) ? (0.08 * num(({ const Value t10996[] = {({ const Value t10997[] = {Value((num(T4_11745) * 5.0))}; call(G.sin4_918, undefined, t10997, uint32_t(1)); })}; call(G.abs3_922, undefined, t10996, uint32_t(1)); }))) : 0.0)); });
Box* A3_11762 = box(al_11750);

(void)({ Value t10999 = add(TX(572), get(K_11743, NM(48), SITE(7047))); Value t11000 = listed({Value((-1.27)), Value((-0.03)), Value(0.32), Value(0.42)}); f726(t10999, t11000, Value(function(w728, "", 0, {fine_11748, Value(reinterpret_cast<uint64_t>(A3_11762), 0), K_11743, Value(reinterpret_cast<uint64_t>(c2_11738), 0), base10_11746, close3_11749}, 2)), c2_11738, base10_11746, fine_11748, near13_11747, close3_11749, al_11750, A3_11762, K_11743); });
Value chin_11765 = f729(0.135, (-0.036), N8_11760, turn5_11761); Value thr_11766 = f729((-0.02), (-0.05), N8_11760, turn5_11761);
(void)({ const Value t11001 = c2_11738->v; invoke(t11001, NM(159), SITE(7048), nullptr, uint32_t(0)); });
(void)({ Value t11003 = c2_11738->v; Value t11004 = listed({listed({Value(0.13), Value(0.19)}), listed({Value(0.2), ({ const Value t11002[] = {Value(0.225), Value(0.17), eat_11751}; call(G.mix3_221, undefined, t11002, uint32_t(3)); })}), f729((-0.005), 0.0, N8_11760, turn5_11761)}); f652(t11003, t11004, listed({Value(0.095), Value(0.083), Value(0.068)})); });
(void)({ const Value t11005 = K_11743; ({ const Value t11006[] = {base10_11746}; invoke(t11005, NM(161), SITE(7049), t11006, uint32_t(1)); }); });
(void)({ const Value t11007 = c2_11738->v; invoke(t11007, NM(159), SITE(7050), nullptr, uint32_t(0)); });
(void)({ const Value t11008 = c2_11738->v; ({ const Value t11009[] = {element(chin_11765, 0.0), element(chin_11765, 1.0)}; invoke(t11008, NM(166), SITE(7051), t11009, uint32_t(2)); }); });
(void)({ const Value t11010 = c2_11738->v; ({ const Value t11011[] = {add(element(chin_11765, 0.0), Value(0.01)), ({ const Value t11012[] = {Value(0.03), Value(((num(element(chin_11765, 1.0)) - 0.06) - (0.05 * flap_11755)))}; call(G.max4_920, undefined, t11012, uint32_t(2)); }), Value((num(element(chin_11765, 0.0)) - 0.045)), ({ const Value t11013[] = {Value(0.012), Value(((num(element(chin_11765, 1.0)) - 0.075) - (0.085 * flap_11755)))}; call(G.max4_920, undefined, t11013, uint32_t(2)); })}; invoke(t11010, NM(212), SITE(7052), t11011, uint32_t(4)); }); });
(void)({ const Value t11014 = c2_11738->v; ({ const Value t11015[] = {Value((num(element(thr_11766, 0.0)) - 0.01)), ({ const Value t11016[] = {Value(0.02), Value(((num(element(thr_11766, 1.0)) - 0.05) - (0.05 * flap_11755)))}; call(G.max4_920, undefined, t11016, uint32_t(2)); }), Value(0.19), Value(0.13)}; invoke(t11014, NM(212), SITE(7053), t11015, uint32_t(4)); }); });
(void)({ const Value t11017 = c2_11738->v; ({ const Value t11018[] = {element(thr_11766, 0.0), add(element(thr_11766, 1.0), Value(0.02))}; invoke(t11017, NM(165), SITE(7054), t11018, uint32_t(2)); }); });
(void)({ const Value t11019 = c2_11738->v; invoke(t11019, NM(164), SITE(7055), nullptr, uint32_t(0)); });
(void)({ const Value t11020 = K_11743; invoke(t11020, NM(47), SITE(7056), nullptr, uint32_t(0)); });
(void)({ const Value t11021 = K_11743; ({ const Value t11022[] = {({ const Value t11023[] = {base10_11746, TX(590), Value(0.3)}; call(G.blend3_880, undefined, t11023, uint32_t(3)); })}; invoke(t11021, NM(161), SITE(7057), t11022, uint32_t(1)); }); });
if (truthy(near13_11747)) {
{
(void)({ const Value t11024 = c2_11738->v; invoke(t11024, NM(159), SITE(7058), nullptr, uint32_t(0)); });
for (Walk t11025(listed({Value(0.2), Value(0.42), Value(0.64)})); t11025.next();) { Value k_11796 = t11025.now();
{
double X_11797 = ({ Value t11026 = add(element(chin_11765, 0.0), Value(0.004)); (num(t11026) - (0.02 * num(k_11796))); }); double Y_11798 = ({ Value t11027 = element(chin_11765, 1.0); (num(t11027) - ((0.09 + (0.1 * flap_11755)) * num(k_11796))); });
(void)({ const Value t11028 = c2_11738->v; ({ const Value t11029[] = {Value(X_11797), Value(Y_11798)}; invoke(t11028, NM(166), SITE(7059), t11029, uint32_t(2)); }); });
(void)({ const Value t11030 = c2_11738->v; ({ const Value t11031[] = {Value((X_11797 + 0.02)), Value((Y_11798 - 0.012))}; invoke(t11030, NM(165), SITE(7060), t11031, uint32_t(2)); }); });
(void)({ const Value t11032 = c2_11738->v; ({ const Value t11033[] = {Value((X_11797 - 0.003)), Value((Y_11798 - 0.02))}; invoke(t11032, NM(165), SITE(7061), t11033, uint32_t(2)); }); });
}
}
(void)({ const Value t11034 = K_11743; ({ const Value t11035[] = {({ const Value t11036[] = {base10_11746, TX(591), Value(0.4)}; call(G.blend3_880, undefined, t11036, uint32_t(3)); })}; invoke(t11034, NM(161), SITE(7062), t11035, uint32_t(1)); }); });
}
}
if (truthy(fine_11748)) {
{
Value a2_11799 = f729(0.035, 0.08, N8_11760, turn5_11761); Value b_11800 = listed({Value(0.14), Value(0.296)}); double n3_11801 = 8.0;
(void)({ const Value t11037 = c2_11738->v; invoke(t11037, NM(159), SITE(7063), nullptr, uint32_t(0)); });
{ double i_11802 = 0.0;
for (; (i_11802 <= n3_11801); (i_11802 = (i_11802 + 1.0))) {
{
double u_11803 = (i_11802 / n3_11801); Value X_11804 = ({ const Value t11039[] = {element(a2_11799, 0.0), element(b_11800, 0.0), Value(u_11803)}; call(G.mix3_221, undefined, t11039, uint32_t(3)); }); Value Y_11805 = ({ Value t11042 = ({ const Value t11040[] = {element(a2_11799, 1.0), element(b_11800, 1.0), Value(u_11803)}; call(G.mix3_221, undefined, t11040, uint32_t(3)); }); add(t11042, Value((0.012 * num(({ const Value t11041[] = {Value((u_11803 * num(G.PI5_923)))}; call(G.sin4_918, undefined, t11041, uint32_t(1)); }))))); }); double h4_11806 = (0.034 + (0.03 * u_11803));
(void)({ const Value t11043 = c2_11738->v; ({ const Value t11044[] = {add(X_11804, Value(0.012)), Value((num(Y_11805) - 0.012))}; invoke(t11043, NM(166), SITE(7064), t11044, uint32_t(2)); }); });
(void)({ const Value t11045 = c2_11738->v; ({ const Value t11046[] = {add(X_11804, Value(0.002)), add(Y_11805, Value((h4_11806 * 0.6))), Value((num(X_11804) - (h4_11806 * 0.6))), add(Y_11805, Value(h4_11806))}; invoke(t11045, NM(212), SITE(7065), t11046, uint32_t(4)); }); });
(void)({ const Value t11047 = c2_11738->v; ({ const Value t11048[] = {Value((num(X_11804) - 0.012)), add(Y_11805, Value((h4_11806 * 0.3))), Value((num(X_11804) - 0.012)), Value((num(Y_11805) - 0.012))}; invoke(t11047, NM(212), SITE(7066), t11048, uint32_t(4)); }); });
}
} }
(void)({ const Value t11049 = K_11743; ({ const Value t11050[] = {({ const Value t11051[] = {base10_11746, TX(592), Value(0.5)}; call(G.blend3_880, undefined, t11051, uint32_t(3)); })}; invoke(t11049, NM(161), SITE(7067), t11050, uint32_t(1)); }); });
}
}
(void)({ const Value t11052 = c2_11738->v; invoke(t11052, NM(31), SITE(7068), nullptr, uint32_t(0)); });
(void)({ const Value t11053 = c2_11738->v; ({ const Value t11054[] = {element(N8_11760, 0.0), element(N8_11760, 1.0)}; invoke(t11053, NM(180), SITE(7069), t11054, uint32_t(2)); }); });
(void)({ const Value t11055 = c2_11738->v; ({ const Value t11056[] = {Value(turn5_11761)}; invoke(t11055, NM(553), SITE(7070), t11056, uint32_t(1)); }); });
if (truthy(fine_11748)) {
{
(void)({ Value t11058 = c2_11738->v; ({ const double t11057 = (num(al_11750) * num(get(K_11743, NM(187), SITE(7071)))); set(t11058, NM(45), Value(t11057), SITE(7072)); t11057; }); });
(void)({ Value t11060 = c2_11738->v; ({ const Value t11059 = get(K_11743, NM(48), SITE(7073)); set(t11060, NM(158), t11059, SITE(7074)); t11059; }); });
(void)({ Value t11062 = c2_11738->v; ({ const double t11061 = (num(get(K_11743, NM(829), SITE(7075))) * 2.0); set(t11062, NM(162), Value(t11061), SITE(7076)); t11061; }); });
(void)({ const Value t11063 = c2_11738->v; ({ const Value t11064[] = {get(G.IG_942, NM(182), SITE(7077))}; invoke(t11063, NM(163), SITE(7078), t11064, uint32_t(1)); }); });
(void)({ const Value t11065 = al_11750; set(c2_11738->v, NM(45), t11065, SITE(7079)); t11065; });
}
}
Value hc_11767 = ({ const Value t11066[] = {base10_11746, TX(593), Value(0.12)}; call(G.blend3_880, undefined, t11066, uint32_t(3)); });
(void)({ const Value t11067 = hc_11767; set(c2_11738->v, NM(25), t11067, SITE(7080)); t11067; });
(void)({ const Value t11068 = c2_11738->v; ({ const Value t11069[] = {get(G.IG_942, NM(182), SITE(7081))}; invoke(t11068, NM(161), SITE(7082), t11069, uint32_t(1)); }); });
(void)({ const Value t11070 = c2_11738->v; invoke(t11070, NM(159), SITE(7083), nullptr, uint32_t(0)); });
(void)({ const Value t11071 = c2_11738->v; ({ const Value t11072[] = {Value((-0.03)), Value((-0.002)), Value(0.05), Value(0.066), Value(0.1), Value(0.0), Value(G.TAU17_917)}; invoke(t11071, NM(160), SITE(7084), t11072, uint32_t(7)); }); });
(void)({ const Value t11073 = K_11743; ({ const Value t11074[] = {base10_11746}; invoke(t11073, NM(161), SITE(7085), t11074, uint32_t(1)); }); });
if (truthy(near13_11747)) {
{
(void)({ const Value t11075 = c2_11738->v; invoke(t11075, NM(159), SITE(7086), nullptr, uint32_t(0)); });
(void)({ const Value t11076[] = {c2_11738->v, listed({listed({Value(0.19), Value(0.004)}), listed({Value(0.2), Value((-0.018))}), listed({Value(0.16), Value((-0.032))}), listed({Value(0.1), Value((-0.045))}), listed({Value(0.045), Value((-0.06))}), listed({Value(0.0), Value((-0.056))}), listed({Value(0.03), Value((-0.034))}), listed({Value(0.09), Value((-0.016))})})}; call(G.trace_927, undefined, t11076, uint32_t(2)); });
(void)({ const Value t11077 = K_11743; ({ const Value t11078[] = {({ const Value t11079[] = {hc_11767, TX(594), Value(0.16)}; call(G.blend3_880, undefined, t11079, uint32_t(3)); })}; invoke(t11077, NM(161), SITE(7087), t11078, uint32_t(1)); }); });
(void)({ const Value t11080 = c2_11738->v; invoke(t11080, NM(159), SITE(7088), nullptr, uint32_t(0)); });
(void)({ const Value t11081 = c2_11738->v; ({ const Value t11082[] = {Value(0.042), Value((-0.03)), Value(0.019), Value(0.0), Value(G.TAU17_917)}; invoke(t11081, NM(175), SITE(7089), t11082, uint32_t(5)); }); });
(void)({ const Value t11083 = K_11743; ({ const Value t11084[] = {pale2_11757}; invoke(t11083, NM(161), SITE(7090), t11084, uint32_t(1)); }); });
(void)({ const Value t11085 = K_11743; ({ const Value t11086[] = {TX(595), get(K_11743, NM(829), SITE(7091))}; invoke(t11085, NM(307), SITE(7092), t11086, uint32_t(2)); }); });
(void)({ const Value t11087 = c2_11738->v; invoke(t11087, NM(159), SITE(7093), nullptr, uint32_t(0)); });
(void)({ const Value t11088 = c2_11738->v; ({ const Value t11089[] = {Value(0.03), Value(0.014), Value(0.009), Value(0.013), Value(0.0), Value(0.0), Value(G.TAU17_917)}; invoke(t11088, NM(160), SITE(7094), t11089, uint32_t(7)); }); });
(void)({ const Value t11090 = K_11743; ({ const Value t11091[] = {dark5_11756}; invoke(t11090, NM(161), SITE(7095), t11091, uint32_t(1)); }); });
(void)({ const Value t11092 = c2_11738->v; invoke(t11092, NM(159), SITE(7096), nullptr, uint32_t(0)); });
(void)({ const Value t11093 = c2_11738->v; ({ const Value t11094[] = {Value(0.205), Value(((-0.006) - (truthy(eat_11751) ? (0.004 * num(({ const Value t11095[] = {Value((num(T4_11745) * 9.0))}; call(G.sin4_918, undefined, t11095, uint32_t(1)); }))) : 0.0)))}; invoke(t11093, NM(166), SITE(7097), t11094, uint32_t(2)); }); });
(void)({ const Value t11096 = c2_11738->v; ({ const Value t11097[] = {Value(0.14), Value((-0.018)), Value(0.075), Value((-0.012))}; invoke(t11096, NM(212), SITE(7098), t11097, uint32_t(4)); }); });
(void)({ const Value t11098 = K_11743; ({ const Value t11099[] = {TX(596), Value(0.006)}; invoke(t11098, NM(307), SITE(7099), t11099, uint32_t(2)); }); });
(void)({ const Value t11100 = c2_11738->v; invoke(t11100, NM(159), SITE(7100), nullptr, uint32_t(0)); });
(void)({ const Value t11101 = c2_11738->v; ({ const Value t11102[] = {Value(0.186), Value(0.018), Value(0.0045), Value(0.0), Value(G.TAU17_917)}; invoke(t11101, NM(175), SITE(7101), t11102, uint32_t(5)); }); });
(void)({ const Value t11103 = K_11743; ({ const Value t11104[] = {TX(597)}; invoke(t11103, NM(161), SITE(7102), t11104, uint32_t(1)); }); });
(void)({ const Value t11105 = c2_11738->v; invoke(t11105, NM(159), SITE(7103), nullptr, uint32_t(0)); });
(void)({ const Value t11106 = c2_11738->v; ({ const Value t11107[] = {Value(0.09), Value(0.058)}; invoke(t11106, NM(166), SITE(7104), t11107, uint32_t(2)); }); });
(void)({ const Value t11108 = c2_11738->v; ({ const Value t11109[] = {Value(0.115), Value(0.07), Value(0.14), Value(0.052)}; invoke(t11108, NM(212), SITE(7105), t11109, uint32_t(4)); }); });
(void)({ const Value t11110 = K_11743; ({ const Value t11111[] = {dark5_11756, Value(0.008)}; invoke(t11110, NM(307), SITE(7106), t11111, uint32_t(2)); }); });
}
}
(void)({ const Value t11112 = K_11743; ({ const Value t11113[] = {Value(0.114), Value(0.04), Value(0.0125), TX(598)}; invoke(t11112, NM(802), SITE(7107), t11113, uint32_t(4)); }); });
(void)({ const Value t11114 = c2_11738->v; invoke(t11114, NM(38), SITE(7108), nullptr, uint32_t(0)); });
if (truthy(up6_11758)) {
(void)({ const Value t11115 = c2_11738->v; ({ const Value t11116[] = {Value(0.0), Value((-up6_11758))}; invoke(t11115, NM(180), SITE(7109), t11116, uint32_t(2)); }); });
}
(void)f724(0.0, go4_11752, ph_11753, c2_11738, fine_11748, K_11743, base10_11746);
if (truthy(fine_11748)) {
{
(void)({ const Value t11117 = c2_11738->v; invoke(t11117, NM(159), SITE(7110), nullptr, uint32_t(0)); });
(void)({ Value t11118 = c2_11738->v; Value t11119 = listed({listed({Value(0.13), Value(0.185)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.06), Value(0.11)})}); f652(t11118, t11119, listed({Value(0.04), Value(0.034), Value(0.02)})); });
}
}
(void)({ const Value t11120 = c2_11738->v; invoke(t11120, NM(38), SITE(7111), nullptr, uint32_t(0)); });
return undefined;
}
Value w723(const Call& c) { (void)c;  return Value(f723(c[0], c[1], c[2], c[3], c[4])); }
// tamed 29010
Value f743(Value q2_11992, bool dry6_11993) { Globals& G = *now_; 
if (equal(Value(kindOf(q2_11992)), TX(111))) {
{
Box* day17_11994 = box(Value(NAN)); Box* was_11995 = box(null);
return Value(function(w744, "", 1, {Value(reinterpret_cast<uint64_t>(day17_11994), 0), Value(reinterpret_cast<uint64_t>(was_11995), 0), q2_11992, Value(dry6_11993)}, 2));
}
}
return (truthy(({ const Value t11788[] = {q2_11992}; call(G.colour_969, undefined, t11788, uint32_t(1)); })) ? f742(q2_11992, Value(dry6_11993)) : q2_11992);
}
// I2 29832
Value f770(Value v_12178, Value T4_12150, Value n3_12162) { 
Value o2_12179 = ({ const Value t12549 = T4_12150; ({ const Value t12550[] = {v_12178}; invoke(t12549, NM(630), SITE(8030), t12550, uint32_t(1)); }); }); double k_12180 = (0.34 + (0.62 * num(n3_12162)));
return ({ const Value t12551 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t12552[] = {Value(function(w771, "", 1, {o2_12179, Value(k_12180), v_12178, n3_12162}, 2))}; invoke(t12551, NM(16), SITE(8031), t12552, uint32_t(1)); }); });
}
Value w770(const Call& c) { (void)c; const Value T4_12150 = c.fn->held_()[0]; const Value n3_12162 = c.fn->held_()[1]; return Value(f770(c[0], T4_12150, n3_12162)); }
// function 30174
Value w809(const Call& c) { (void)c;   const Value f3_12413 = c.fn->held_()[0]; const Value dz_12414 = c.fn->held_()[1]; const Value PX_12411 = c.fn->held_()[2]; const Value i_12404 = c.fn->held_()[3]; const Value PY_12412 = c.fn->held_()[4]; const Value K_12403 = c.fn->held_()[5]; const Value c2_12407 = c.fn->held_()[6]; const Value css12_12409 = c.fn->held_()[7]; const Value ink_12405 = c.fn->held_()[8]; const Value mixc16_12410 = c.fn->held_()[9]; const Value line8_12415 = c.fn->held_()[10]; const Value level2_12406 = c.fn->held_()[11]; const Value world_12408 = c.fn->held_()[12];  Value z_12418 = c[0]; 
double m3_12419 = (num(f3_12413) / num(add(z_12418, dz_12414)));
return made(SHAPE(97), {Value(m3_12419), z_12418, Value(function(w810, "X", 1, {PX_12411, i_12404, z_12418}, 2)), Value(function(w811, "Y", 1, {PY_12412, i_12404, z_12418, Value(m3_12419), level2_12406, world_12408}, 2)), Value(function(w812, "see", 2, {PX_12411, i_12404, z_12418, K_12403}, 2)), Value(function(w813, "rect", 5, {c2_12407, Value(m3_12419), css12_12409, ink_12405}, 0)), Value(function(w814, "poly", 2, {c2_12407, css12_12409, ink_12405}, 0)), Value(function(w816, "lines", 1, {c2_12407, css12_12409, mixc16_12410, line8_12415}, 0)), Value(function(w818, "disc", 4, {c2_12407, Value(m3_12419), css12_12409}, 0)), Value(function(w819, "text", 5, {K_12403, Value(m3_12419), c2_12407}, 0))});
}
// slab2 30882
Value f845(Value xa_12599, Value xb_12600, Value za_12601, Value zb_12602, Value q2_12603, Value al_12604, Value X02_12572, Value X12_12573, Value c2_12565, Value css12_12567, Value PX_12570, Value PY_12571, Value world_12566) { Globals& G = *now_; if (missing(al_12604)) al_12604 = Value(1.0); 
if ((less(xb_12600, X02_12572, 0) || less(xa_12599, X12_12573, 1))) {
return undefined;
}
(void)({ const Value t13219 = c2_12565; invoke(t13219, NM(159), SITE(8503), nullptr, uint32_t(0)); });
(void)({ const Value t13220 = c2_12565; ({ Arr* t13221 = array(1); spread(t13221, f842(xa_12599, za_12601, PX_12570, PY_12571, world_12566)); const Value t13221r = invoke(t13220, NM(166), SITE(8504), t13221->a, uint32_t(t13221->n)); keep(t13221); t13221r; }); });
(void)({ const Value t13222 = c2_12565; ({ Arr* t13223 = array(1); spread(t13223, f842(xb_12600, za_12601, PX_12570, PY_12571, world_12566)); const Value t13223r = invoke(t13222, NM(165), SITE(8505), t13223->a, uint32_t(t13223->n)); keep(t13223); t13223r; }); });
(void)({ const Value t13224 = c2_12565; ({ Arr* t13225 = array(1); spread(t13225, f842(xb_12600, zb_12602, PX_12570, PY_12571, world_12566)); const Value t13225r = invoke(t13224, NM(165), SITE(8506), t13225->a, uint32_t(t13225->n)); keep(t13225); t13225r; }); });
(void)({ const Value t13226 = c2_12565; ({ Arr* t13227 = array(1); spread(t13227, f842(xa_12599, zb_12602, PX_12570, PY_12571, world_12566)); const Value t13227r = invoke(t13226, NM(165), SITE(8507), t13227->a, uint32_t(t13227->n)); keep(t13227); t13227r; }); });
(void)({ const Value t13228 = c2_12565; invoke(t13228, NM(164), SITE(8508), nullptr, uint32_t(0)); });
(void)({ const Value t13230 = ({ const Value t13229[] = {q2_12603, al_12604}; call(css12_12567, undefined, t13229, uint32_t(2)); }); set(c2_12565, NM(25), t13230, SITE(8509)); t13230; });
(void)({ const Value t13231[] = {Value(function(w846, "", 0, {c2_12565}, 2))}; call(G.plain_438, undefined, t13231, uint32_t(1)); });
return undefined;
}
Value w845(const Call& c) { (void)c; const Value X02_12572 = c.fn->held_()[0]; const Value X12_12573 = c.fn->held_()[1]; const Value c2_12565 = c.fn->held_()[2]; const Value css12_12567 = c.fn->held_()[3]; const Value PX_12570 = c.fn->held_()[4]; const Value PY_12571 = c.fn->held_()[5]; const Value world_12566 = c.fn->held_()[6]; return Value(f845(c[0], c[1], c[2], c[3], c[4], c[5], X02_12572, X12_12573, c2_12565, css12_12567, PX_12570, PY_12571, world_12566)); }
// function 30979
Value w867(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_12632 = c.fn->held_()[0];  Value B12_12682 = c[0]; 
(void)({ const Value t13367 = B12_12682; ({ const Value t13368[] = {Value((G.SCOPE_1087 - 0.06)), Value(0.0), Value(0.12), Value(1.15), ({ const Value t13369[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; call(P14_12632, undefined, t13369, uint32_t(1)); })}; invoke(t13367, NM(214), SITE(8584), t13368, uint32_t(5)); }); });
(void)({ const Value t13370 = B12_12682; ({ const Value t13371[] = {listed({listed({Value((G.SCOPE_1087 - 0.34)), Value(1.16)}), listed({Value((G.SCOPE_1087 - 0.34)), Value(1.4)}), listed({Value((G.SCOPE_1087 + 0.3)), Value(1.46)}), listed({Value((G.SCOPE_1087 + 0.3)), Value(1.12)})}), ({ const Value t13372[] = {listed({Value(96.0), Value(122.0), Value(132.0)})}; call(P14_12632, undefined, t13372, uint32_t(1)); })}; invoke(t13370, NM(278), SITE(8585), t13371, uint32_t(2)); }); });
return undefined;
}
// table2 31135
Value f886(Value B12_12789, Value look7_12790, Value P14_12791, Value x_12792, Value r_12793) { 
Value w_12794 = ({ const Value t13610[] = {get(look7_12790, NM(618), SITE(8752))}; call(P14_12791, undefined, t13610, uint32_t(1)); }); Value leg3_12795 = ({ const Value t13611[] = {({ const Value t13612 = get(look7_12790, NM(618), SITE(8753)); ({ const Value t13613[] = {Value(function(w887, "", 1, {}, 2))}; invoke(t13612, NM(16), SITE(8754), t13613, uint32_t(1)); }); })}; call(P14_12791, undefined, t13611, uint32_t(1)); });
for (Walk t13614(listed({Value((-1.0)), Value(1.0)})); t13614.next();) { Value q2_12797 = t13614.now();
{
(void)({ const Value t13615 = B12_12789; ({ const Value t13616[] = {Value((num(add(x_12792, Value((num(q2_12797) * 1.05)))) - 0.42)), Value(0.41), Value(0.84), Value(0.07), w_12794}; invoke(t13615, NM(214), SITE(8755), t13616, uint32_t(5)); }); });
(void)({ const Value t13617 = B12_12789; ({ const Value t13618[] = {Value((num(add(x_12792, Value((num(q2_12797) * 1.05)))) - 0.28)), Value(0.0), Value(0.09), Value(0.41), leg3_12795, Value(false)}; invoke(t13617, NM(214), SITE(8756), t13618, uint32_t(6)); }); });
(void)({ const Value t13619 = B12_12789; ({ const Value t13620[] = {add(add(x_12792, Value((num(q2_12797) * 1.05))), Value(0.19)), Value(0.0), Value(0.09), Value(0.41), leg3_12795, Value(false)}; invoke(t13619, NM(214), SITE(8757), t13620, uint32_t(6)); }); });
}
}
(void)({ const Value t13621 = B12_12789; ({ const Value t13622[] = {Value((num(x_12792) - 0.56)), Value(0.7), Value(1.12), Value(0.07), w_12794}; invoke(t13621, NM(214), SITE(8758), t13622, uint32_t(5)); }); });
(void)({ const Value t13623 = B12_12789; ({ const Value t13624[] = {Value((num(x_12792) - 0.36)), Value(0.0), Value(0.1), Value(0.7), leg3_12795, Value(false)}; invoke(t13623, NM(214), SITE(8759), t13624, uint32_t(6)); }); });
(void)({ const Value t13625 = B12_12789; ({ const Value t13626[] = {add(x_12792, Value(0.26)), Value(0.0), Value(0.1), Value(0.7), leg3_12795, Value(false)}; invoke(t13625, NM(214), SITE(8760), t13626, uint32_t(6)); }); });
(void)({ r_12793; undefined; });
return undefined;
}
// function 31475
static Sleeper g903(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12859 = c.fn->held_()[0]; const Value g_12861 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t14055 = S37_12859; ({ const Value t14056[] = {({ const Value t14057 = S37_12859; ({ const Value t14058[] = {Value(4.0), Value(8.0)}; invoke(t14057, NM(115), SITE(8915), t14058, uint32_t(2)); }); })}; invoke(t14055, NM(854), SITE(8916), t14056, uint32_t(1)); }); })});
(void)({ const double t14059 = 0.0; set(g_12861, NM(758), Value(t14059), SITE(8917)); t14059; });
(void)({ const double t14060 = 1.0; set(g_12861, NM(91), Value(t14060), SITE(8918)); t14060; });
(void)(co_await Each{({ const Value t14061 = S37_12859; ({ const Value t14062[] = {Value(3.0)}; invoke(t14061, NM(854), SITE(8919), t14062, uint32_t(1)); }); })});
(void)({ const Value t14063 = ({ 0.0; undefined; }); set(g_12861, NM(91), t14063, SITE(8920)); t14063; });
(void)({ const double t14064 = 1.0; set(g_12861, NM(758), Value(t14064), SITE(8921)); t14064; });
co_return undefined;
}
Value w903(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g903(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31755
static Sleeper g958(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12981 = c[0]; 
Value o_12982 = ({ const Value t14651 = S37_12981; ({ const Value t14652[] = {TX(759), TX(12)}; invoke(t14651, NM(918), SITE(9315), t14652, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14653 = o_12982; ({ const Value t14654[] = {Value((num(get(S37_12981, NM(7), SITE(9316))) - 2.0)), get(S37_12981, NM(108), SITE(9317))}; invoke(t14653, NM(916), SITE(9318), t14654, uint32_t(2)); }); })});
(void)({ const double t14655 = 1.0; set(o_12982, NM(114), Value(t14655), SITE(9319)); t14655; });
Value c2_12983 = ({ const Value t14656 = S37_12981; ({ const Value t14657[] = {TX(546), add(get(S37_12981, NM(7), SITE(9320)), Value(1.4)), get(S37_12981, NM(108), SITE(9321))}; invoke(t14656, NM(925), SITE(9322), t14657, uint32_t(3)); }); });
{ double i_12984 = 0.0;
for (; (i_12984 < 3.0); (i_12984 = (i_12984 + 1.0))) {
{
(void)(co_await Each{({ const Value t14659 = o_12982; ({ const Value t14660[] = {TX(959), Value(3.0), made(SHAPE(104), {TX(680)})}; invoke(t14659, NM(920), SITE(9323), t14660, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14661 = o_12982; ({ const Value t14662[] = {TX(935), Value(1.2), made(SHAPE(104), {TX(680)})}; invoke(t14661, NM(920), SITE(9324), t14662, uint32_t(3)); }); })});
if ((i_12984 == 2.0)) {
{
(void)({ const Value t14663 = S37_12981; ({ const Value t14664[] = {TX(791), Value((-20.0)), o_12982}; invoke(t14663, NM(900), SITE(9325), t14664, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14665 = o_12982; ({ const Value t14666[] = {TX(791), Value(2.0)}; invoke(t14665, NM(920), SITE(9326), t14666, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t14667 = o_12982; ({ const Value t14668[] = {TX(926), Value(1.3)}; invoke(t14667, NM(920), SITE(9327), t14668, uint32_t(2)); }); })});
}
}
} }
(void)({ const bool t14669 = true; set(c2_12983, NM(926), Value(t14669), SITE(9328)); t14669; });
(void)(co_await Each{({ const Value t14670 = o_12982; ({ const Value t14671[] = {Value((-1.0))}; invoke(t14670, NM(922), SITE(9329), t14671, uint32_t(1)); }); })});
co_return undefined;
}
Value w958(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g958(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 31892
Value w979(const Call& c) { (void)c;     Value S37_13023 = c[0]; 
return ({ const Value t14968 = S37_13023; ({ const Value t14969[] = {Value(1.0), Value(1.0), Value(2.0), Value(3.0)}; invoke(t14968, NM(917), SITE(9523), t14969, uint32_t(4)); }); });
}
// function 31962
Value w988(const Call& c) { (void)c;     Value a2_13045 = c[0]; 
(void)({ const double t15107 = 1.0; set(a2_13045, NM(114), Value(t15107), SITE(9628)); t15107; });
(void)({ const Value t15108 = ({ 0.0; undefined; }); set(a2_13045, NM(57), t15108, SITE(9629)); t15108; });
(void)({ const Value t15109 = TX(866); set(a2_13045, NM(458), t15109, SITE(9630)); t15109; });
return undefined;
}
// function 32076
Value w1006(const Call& c) { (void)c;   const Value S37_13076 = c.fn->held_()[0];  Value a2_13081 = c[0]; Value i_13082 = c[1]; 
return ({ const Value t15338 = a2_13081; ({ const Value t15339[] = {Value((num(get(S37_13076, NM(7), SITE(9794))) - num(i_13082))), get(S37_13076, NM(108), SITE(9795)), made(SHAPE(181), {Value(0.8)})}; invoke(t15338, NM(916), SITE(9796), t15339, uint32_t(3)); }); });
}
// function 32084
Value w1008(const Call& c) { (void)c;     Value a2_13084 = c[0]; 
return ({ const Value t15342 = a2_13084; ({ const Value t15343[] = {Value(1.0), made(SHAPE(181), {Value(0.8)})}; invoke(t15342, NM(922), SITE(9798), t15343, uint32_t(2)); }); });
}
// function 32999
static Sleeper g1145(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13385 = c[0]; 
Value o_13386 = ({ const Value t17421 = S37_13385; ({ const Value t17422[] = {TX(912), TX(12)}; invoke(t17421, NM(918), SITE(11180), t17422, uint32_t(2)); }); }); Value d_13387 = ({ const Value t17423 = S37_13385; ({ const Value t17424[] = {({ const Value t17425 = S37_13385; ({ const Value t17426[] = {TX(1134), TX(956)}; invoke(t17425, NM(917), SITE(11181), t17426, uint32_t(2)); }); }), o_13386}; invoke(t17423, NM(919), SITE(11182), t17424, uint32_t(2)); }); });
(void)({ const Value t17427 = TX(59); set(o_13386, NM(57), t17427, SITE(11183)); t17427; });
(void)({ const Value t17429 = ({ const Value t17428 = TX(735); set(o_13386, NM(113), t17428, SITE(11184)); t17428; }); set(o_13386, NM(458), t17429, SITE(11185)); t17429; });
(void)(co_await Each{({ const Value t17430 = o_13386; ({ const Value t17431[] = {get(S37_13385, NM(7), SITE(11186)), get(S37_13385, NM(108), SITE(11187)), made(SHAPE(204), {Value(true)})}; invoke(t17430, NM(916), SITE(11188), t17431, uint32_t(3)); }); })});
Value p_13388 = (co_await Each{({ const Value t17432[] = {S37_13385, d_13387, Value(1.8)}; call(G.poo_6069, undefined, t17432, uint32_t(3)); })});
(void)({ const bool t17433 = true; set(o_13386, NM(635), Value(t17433), SITE(11189)); t17433; });
(void)(co_await Each{({ const Value t17434 = o_13386; ({ const Value t17435[] = {add(get(S37_13385, NM(7), SITE(11190)), Value(1.6)), get(S37_13385, NM(108), SITE(11191)), made(SHAPE(204), {Value(true)})}; invoke(t17434, NM(916), SITE(11192), t17435, uint32_t(3)); }); })});
Value b_13389 = ({ const Value t17436 = S37_13385; ({ const Value t17437[] = {TX(684), TX(12)}; invoke(t17436, NM(918), SITE(11193), t17437, uint32_t(2)); }); });
(void)({ const Value t17438 = TX(59); set(b_13389, NM(57), t17438, SITE(11194)); t17438; });
(void)({ const Value t17440 = ({ const Value t17439 = TX(59); set(b_13389, NM(113), t17439, SITE(11195)); t17439; }); set(b_13389, NM(458), t17440, SITE(11196)); t17440; });
(void)(co_await Each{({ const Value t17441 = b_13389; ({ const Value t17442[] = {add(get(p_13388, NM(7), SITE(11197)), Value(0.05)), get(S37_13385, NM(108), SITE(11198)), made(SHAPE(204), {Value(true)})}; invoke(t17441, NM(916), SITE(11199), t17442, uint32_t(3)); }); })});
(void)({ const Value t17443 = S37_13385; ({ const Value t17444[] = {TX(984), Value((-24.0)), b_13389}; invoke(t17443, NM(900), SITE(11200), t17444, uint32_t(3)); }); });
(void)({ const double t17445 = 0.0; set(b_13389, NM(458), Value(t17445), SITE(11201)); t17445; });
(void)({ const Value t17446 = ({ 0.0; undefined; }); set(b_13389, NM(57), t17446, SITE(11202)); t17446; });
(void)({ const double t17447 = 0.0; set(p_13388, NM(933), Value(t17447), SITE(11203)); t17447; });
(void)(co_await Each{({ const Value t17448 = b_13389; ({ const Value t17449[] = {TX(926), Value(2.4)}; invoke(t17448, NM(920), SITE(11204), t17449, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17450 = b_13389; ({ const Value t17451[] = {TX(765), Value(3.0)}; invoke(t17450, NM(920), SITE(11205), t17451, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17452 = S37_13385; ({ const Value t17453[] = {({ const Value t17454 = b_13389; ({ const Value t17455[] = {TX(923), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t17454, NM(920), SITE(11206), t17455, uint32_t(3)); }); }), ({ const Value t17456 = o_13386; ({ const Value t17457[] = {TX(792), Value(3.0), made(SHAPE(187), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t17456, NM(920), SITE(11207), t17457, uint32_t(3)); }); })}; invoke(t17452, NM(270), SITE(11208), t17453, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17458 = S37_13385; ({ const Value t17459[] = {({ const Value t17460 = o_13386; ({ const Value t17461[] = {Value(1.0), made(SHAPE(181), {Value(2.0)})}; invoke(t17460, NM(922), SITE(11209), t17461, uint32_t(2)); }); }), ({ const Value t17462 = b_13389; ({ const Value t17463[] = {Value((-1.0))}; invoke(t17462, NM(922), SITE(11210), t17463, uint32_t(1)); }); })}; invoke(t17458, NM(270), SITE(11211), t17459, uint32_t(2)); }); })});
co_return undefined;
}
Value w1145(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1145(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33064
Value w1159(const Call& c) { (void)c;   const Value S37_13402 = c.fn->held_()[0]; const Value D9_13404 = c.fn->held_()[1];  Value a2_13420 = c[0]; Value i_13421 = c[1]; 
return ({ const Value t17709 = Value(function(w1160, "", 0, {S37_13402, i_13421, a2_13420, D9_13404}, 0)); call(t17709, undefined, nullptr, uint32_t(0)); });
}
// function 33072
Value w1161(const Call& c) { (void)c;   const Value R3_13410 = c.fn->held_()[0];  Value a2_13422 = c[0]; Value i_13423 = c[1]; 
(void)({ const Value t17717 = (truthy(i_13423) ? Value((-num(get(get(R3_13410, NM(221), SITE(11381)), NM(77), SITE(11382))))) : get(get(R3_13410, NM(221), SITE(11383)), NM(77), SITE(11384))); set(a2_13422, NM(114), t17717, SITE(11385)); t17717; });
(void)({ const Value t17719 = ({ const Value t17718 = (truthy(i_13423) ? TX(470) : TX(1140)); set(a2_13422, NM(458), t17718, SITE(11386)); t17718; }); set(a2_13422, NM(113), t17719, SITE(11387)); t17719; });
return undefined;
}
// function 34464
Value w1310(const Call& c) { (void)c;     Value a2_13792 = c[0]; Value i_13793 = c[1]; 
(void)({ const double t20430 = 1.0; set(a2_13792, NM(114), Value(t20430), SITE(13212)); t20430; });
(void)({ const Value t20432 = ({ const Value t20431 = (equal(i_13793, Value(2.0)) ? TX(747) : TX(736)); set(a2_13792, NM(113), t20431, SITE(13213)); t20431; }); set(a2_13792, NM(458), t20432, SITE(13214)); t20432; });
return undefined;
}
// function 36365
static Sleeper g1394(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14097 = c[0]; 
Value a2_14098 = ({ const Value t22250 = S37_14097; ({ const Value t22251[] = {TX(679), TX(12)}; invoke(t22250, NM(918), SITE(14361), t22251, uint32_t(2)); }); }); Value t_14099 = ({ const Value t22252 = S37_14097; ({ const Value t22253[] = {TX(1321), add(get(S37_14097, NM(7), SITE(14362)), Value(0.9)), get(S37_14097, NM(108), SITE(14363))}; invoke(t22252, NM(925), SITE(14364), t22253, uint32_t(3)); }); }); Value u_14100 = ({ const Value t22254 = S37_14097; ({ const Value t22255[] = {TX(1321), add(get(S37_14097, NM(7), SITE(14365)), Value(1.25)), add(get(S37_14097, NM(108), SITE(14366)), Value(0.02)), made(SHAPE(189), {TX(1322)})}; invoke(t22254, NM(925), SITE(14367), t22255, uint32_t(4)); }); });
(void)({ const bool t22257 = ({ const bool t22256 = true; set(u_14100, NM(950), Value(t22256), SITE(14368)); t22256; }); set(t_14099, NM(950), Value(t22257), SITE(14369)); t22257; });
(void)({ const Value t22258 = TX(51); set(a2_14098, NM(57), t22258, SITE(14370)); t22258; });
(void)({ const Value t22259 = TX(929); set(a2_14098, NM(458), t22259, SITE(14371)); t22259; });
(void)(co_await Each{({ const Value t22260 = a2_14098; ({ const Value t22261[] = {add(get(S37_14097, NM(7), SITE(14372)), Value(0.4)), get(S37_14097, NM(108), SITE(14373)), ({ Obj* t22262 = object(2); copyInto(t22262, G.slow3_1135); t22262->put(NM(635), Value(true)); Value{t22262}; })}; invoke(t22260, NM(916), SITE(14374), t22261, uint32_t(3)); }); })});
(void)({ const double t22263 = 0.0; set(a2_14098, NM(458), Value(t22263), SITE(14375)); t22263; });
(void)({ const Value t22264 = ({ 0.0; undefined; }); set(a2_14098, NM(57), t22264, SITE(14376)); t22264; });
(void)(co_await Each{({ const Value t22265 = a2_14098; ({ const Value t22266[] = {TX(788), Value(1.6)}; invoke(t22265, NM(920), SITE(14377), t22266, uint32_t(2)); }); })});
(void)({ const bool t22268 = ({ const bool t22267 = false; set(u_14100, NM(950), Value(t22267), SITE(14378)); t22267; }); set(t_14099, NM(950), Value(t22268), SITE(14379)); t22268; });
Value b_14101 = ({ const Value t22269 = S37_14097; ({ const Value t22270[] = {TX(672), TX(9)}; invoke(t22269, NM(918), SITE(14380), t22270, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22271 = b_14101; ({ const Value t22272[] = {add(get(S37_14097, NM(7), SITE(14381)), Value(1.9)), get(S37_14097, NM(108), SITE(14382)), G.slow3_1135}; invoke(t22271, NM(916), SITE(14383), t22272, uint32_t(3)); }); })});
(void)({ const double t22273 = (-1.0); set(b_14101, NM(114), Value(t22273), SITE(14384)); t22273; });
(void)(co_await Each{({ const Value t22274 = S37_14097; ({ const Value t22275[] = {({ const Value t22276 = a2_14098; ({ const Value t22277[] = {TX(180), Value(4.0)}; invoke(t22276, NM(920), SITE(14385), t22277, uint32_t(2)); }); }), ({ const Value t22278 = b_14101; ({ const Value t22279[] = {TX(789), Value(5.0)}; invoke(t22278, NM(920), SITE(14386), t22279, uint32_t(2)); }); })}; invoke(t22274, NM(270), SITE(14387), t22275, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22280 = S37_14097; ({ const Value t22281[] = {({ const Value t22282 = a2_14098; ({ const Value t22283[] = {TX(920), Value(4.0), made(SHAPE(104), {TX(693)})}; invoke(t22282, NM(920), SITE(14388), t22283, uint32_t(3)); }); }), ({ const Value t22284 = b_14101; ({ const Value t22285[] = {TX(816), Value(2.0)}; invoke(t22284, NM(920), SITE(14389), t22285, uint32_t(2)); }); })}; invoke(t22280, NM(270), SITE(14390), t22281, uint32_t(2)); }); })});
(void)({ const bool t22287 = ({ const bool t22286 = true; set(u_14100, NM(926), Value(t22286), SITE(14391)); t22286; }); set(t_14099, NM(926), Value(t22287), SITE(14392)); t22287; });
(void)({ const Value t22288 = TX(51); set(b_14101, NM(57), t22288, SITE(14393)); t22288; });
(void)({ const Value t22289 = TX(929); set(b_14101, NM(458), t22289, SITE(14394)); t22289; });
(void)(co_await Each{({ const Value t22290 = S37_14097; ({ const Value t22291[] = {({ const Value t22292 = b_14101; ({ const Value t22293[] = {Value(1.0), ({ Obj* t22294 = object(2); copyInto(t22294, G.slow3_1135); t22294->put(NM(635), Value(true)); Value{t22294}; })}; invoke(t22292, NM(922), SITE(14395), t22293, uint32_t(2)); }); }), ({ const Value t22295 = a2_14098; ({ const Value t22296[] = {Value((-1.0)), G.slow3_1135}; invoke(t22295, NM(922), SITE(14396), t22296, uint32_t(2)); }); })}; invoke(t22290, NM(270), SITE(14397), t22291, uint32_t(2)); }); })});
co_return undefined;
}
Value w1394(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1394(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// tone 38069
Value w1490(const Call& c) { (void)c;   const Value tint4_14422 = c.fn->held_()[0];  Value v_14429 = c[0]; 
return ({ const Value t23556[] = {add(TX(1341), ({ const Value t23559 = ({ const Value t23557 = v_14429; ({ const Value t23558[] = {Value(function(w1491, "", 1, {}, 2))}; invoke(t23557, NM(16), SITE(15296), t23558, uint32_t(1)); }); }); ({ const Value t23560[] = {TX(2)}; invoke(t23559, NM(17), SITE(15297), t23560, uint32_t(1)); }); }))}; call(tint4_14422, undefined, t23556, uint32_t(1)); });
}
// next 40950
Value f1539() { Globals& G = *now_; 
Value q2_14822 = ({ const Value t24442 = G.queue_1240; invoke(t24442, NM(242), SITE(16115), nullptr, uint32_t(0)); });
if (truthy(({ const Value t24445 = q2_14822; !truthy(t24445) ? t24445 : Value(!truthy(({ const Value t24443 = G.kept3_1239; ({ const Value t24444[] = {get(q2_14822, NM(193), SITE(16116))}; invoke(t24443, NM(57), SITE(16117), t24444, uint32_t(1)); }); }))); }))) {
(void)({ const Value t24446 = q2_14822; ({ const Value t24447[] = {Value(true)}; invoke(t24446, NM(1027), SITE(16118), t24447, uint32_t(1)); }); });
}
if (truthy(lengthOf(G.queue_1240, SITE(16119)))) {
(void)({ const Value t24448[] = {G.next_6100, Value(60.0)}; call(global(NM(1028), SITE(16120)), undefined, t24448, uint32_t(2)); });
} else {
(void)(G.busy2_1244 = false);
}
return undefined;
}
Value w1539(const Call& c) { (void)c;  return Value(f1539()); }
// curve7 44205
Value f1575(Value pts3_15215, Value loop2_15216, Value go4_15165, Value p_15155) { 
Value n3_15217 = lengthOf(pts3_15215, SITE(16583));
if (!truthy(n3_15217)) {
return undefined;
}
Value m3_15219 = (truthy(loop2_15216) ? n3_15217 : Value((num(n3_15217) - 1.0)));

Value s2_15221 = element(pts3_15215, 0.0);
if (truthy(({ const Value t25269 = loop2_15216; !truthy(t25269) ? t25269 : get(s2_15221, NM(126), SITE(16584)); }))) {
{
Value e_15229 = f1576((num(n3_15217) - 1.0), loop2_15216, pts3_15215, n3_15217); double f3_15230 = ({ double t25272 = ({ Value t25270 = get(s2_15221, NM(8), SITE(16585)); (num(t25270) - num(get(e_15229, NM(8), SITE(16586)))); }); std::atan2(t25272, ({ Value t25271 = get(s2_15221, NM(7), SITE(16587)); (num(t25271) - num(get(e_15229, NM(7), SITE(16588)))); })); }); double g_15231 = (({ double t25275 = ({ Value t25273 = get(f1576(1.0, loop2_15216, pts3_15215, n3_15217), NM(8), SITE(16589)); (num(t25273) - num(get(s2_15221, NM(8), SITE(16590)))); }); std::atan2(t25275, ({ Value t25274 = get(f1576(1.0, loop2_15216, pts3_15215, n3_15217), NM(7), SITE(16591)); (num(t25274) - num(get(s2_15221, NM(7), SITE(16592)))); })); }) - f3_15230);
(void)({ Arr* t25276 = array(1); spread(t25276, ({ Value t25285 = f1576(1.0, loop2_15216, pts3_15215, n3_15217); f1577(s2_15221, t25285, ({ double t25283 = (num(get(s2_15221, NM(126), SITE(16593))) * std::fabs(std::tan((std::atan2(std::sin(g_15231), std::cos(g_15231)) / 2.0)))); double t25284 = (0.5 * ({ double t25279 = ({ Value t25277 = get(f1576(1.0, loop2_15216, pts3_15215, n3_15217), NM(7), SITE(16594)); (num(t25277) - num(get(s2_15221, NM(7), SITE(16595)))); }); Jhypot(t25279, ({ Value t25278 = get(f1576(1.0, loop2_15216, pts3_15215, n3_15217), NM(8), SITE(16596)); (num(t25278) - num(get(s2_15221, NM(8), SITE(16597)))); })); })); Jmin(Jmin(t25283, t25284), (0.5 * ({ double t25282 = ({ Value t25280 = get(e_15229, NM(7), SITE(16598)); (num(t25280) - num(get(s2_15221, NM(7), SITE(16599)))); }); Jhypot(t25282, ({ Value t25281 = get(e_15229, NM(8), SITE(16600)); (num(t25281) - num(get(s2_15221, NM(8), SITE(16601)))); })); }))); })); })); const Value t25276r = call(go4_15165, undefined, t25276->a, uint32_t(t25276->n)); keep(t25276); t25276r; });
}
} else {
(void)({ const Value t25286[] = {get(s2_15221, NM(7), SITE(16602)), get(s2_15221, NM(8), SITE(16603))}; call(go4_15165, undefined, t25286, uint32_t(2)); });
}
double i_15222 = 0.0;
if (truthy(({ const Value t25290 = ({ const Value t25287 = loop2_15216; !truthy(t25287) ? t25287 : Value(!truthy(get(s2_15221, NM(128), SITE(16604)))); }); !truthy(t25290) ? t25290 : Value(!truthy(({ const Value t25288 = pts3_15215; ({ const Value t25289[] = {Value(function(w1578, "", 1, {}, 2))}; invoke(t25288, NM(55), SITE(16605), t25289, uint32_t(1)); }); }))); }))) {
{
(void)f1568(p_15155, ({ Arr* t25291 = array(2); spread(t25291, pts3_15215); t25291->push(s2_15221); Value{t25291}; }), Value(true));
return undefined;
}
}
if (truthy(({ const Value t25292 = loop2_15216; !truthy(t25292) ? t25292 : Value(!truthy(get(s2_15221, NM(128), SITE(16606)))); }))) {
{
while (!truthy(get(element(pts3_15215, i_15222), NM(128), SITE(16607)))) {
(i_15222 = (i_15222 + 1.0));
}
(void)({ const Value t25293 = p_15155; ({ const Value t25294[] = {get(element(pts3_15215, i_15222), NM(7), SITE(16608)), get(element(pts3_15215, i_15222), NM(8), SITE(16609))}; invoke(t25293, NM(166), SITE(16610), t25294, uint32_t(2)); }); });
}
}
{ Value e_15233 = add(Value(i_15222), m3_15219);
for (; less(Value(i_15222), e_15233, 0); ) {
{
Value a2_15234 = f1576(i_15222, loop2_15216, pts3_15215, n3_15217); Value b_15235 = f1576((i_15222 + 1.0), loop2_15216, pts3_15215, n3_15217); Value nxt_15236 = (truthy(({ const Value t25296 = loop2_15216; truthy(t25296) ? t25296 : Value(less(Value((i_15222 + 2.0)), n3_15217, 0)); })) ? f1576((i_15222 + 2.0), loop2_15216, pts3_15215, n3_15217) : null);
if (truthy(get(b_15235, NM(96), SITE(16611)))) {
{
(void)f1569(p_15155, a2_15234, b_15235);
(i_15222 = (i_15222 + 1.0));
continue;
}
}
if (truthy(({ const Value t25297 = get(a2_15234, NM(128), SITE(16612)); !truthy(t25297) ? t25297 : get(b_15235, NM(128), SITE(16613)); }))) {
{
if (truthy(({ const Value t25298 = get(b_15235, NM(126), SITE(16614)); !truthy(t25298) ? t25298 : nxt_15236; }))) {
{
double f3_15238 = ({ double t25301 = ({ Value t25299 = get(b_15235, NM(8), SITE(16615)); (num(t25299) - num(get(a2_15234, NM(8), SITE(16616)))); }); std::atan2(t25301, ({ Value t25300 = get(b_15235, NM(7), SITE(16617)); (num(t25300) - num(get(a2_15234, NM(7), SITE(16618)))); })); });
double g_15239 = (({ double t25304 = ({ Value t25302 = get(nxt_15236, NM(8), SITE(16619)); (num(t25302) - num(get(b_15235, NM(8), SITE(16620)))); }); std::atan2(t25304, ({ Value t25303 = get(nxt_15236, NM(7), SITE(16621)); (num(t25303) - num(get(b_15235, NM(7), SITE(16622)))); })); }) - f3_15238);
(void)(g_15239 = ({ double t25305 = std::sin(g_15239); std::atan2(t25305, std::cos(g_15239)); }));
double m4_15240 = ({ double t25313 = ({ Value t25306 = get(b_15235, NM(126), SITE(16623)); (num(t25306) * std::fabs(std::tan((g_15239 / 2.0)))); }); double t25314 = (0.5 * ({ double t25309 = ({ Value t25307 = get(b_15235, NM(7), SITE(16624)); (num(t25307) - num(get(a2_15234, NM(7), SITE(16625)))); }); Jhypot(t25309, ({ Value t25308 = get(b_15235, NM(8), SITE(16626)); (num(t25308) - num(get(a2_15234, NM(8), SITE(16627)))); })); })); Jmin(Jmin(t25313, t25314), (0.5 * ({ double t25312 = ({ Value t25310 = get(nxt_15236, NM(7), SITE(16628)); (num(t25310) - num(get(b_15235, NM(7), SITE(16629)))); }); Jhypot(t25312, ({ Value t25311 = get(nxt_15236, NM(8), SITE(16630)); (num(t25311) - num(get(b_15235, NM(8), SITE(16631)))); })); }))); }); const Value t25315 = listOf(f1577(b_15235, a2_15234, m4_15240)); Value x_15241 = element(t25315, 0.0); Value y_15242 = element(t25315, 1.0); const Value t25316 = listOf(f1577(b_15235, nxt_15236, m4_15240)); Value u_15243 = element(t25316, 0.0); Value v_15244 = element(t25316, 1.0);
(void)({ const Value t25317 = p_15155; ({ const Value t25318[] = {x_15241, y_15242}; invoke(t25317, NM(165), SITE(16632), t25318, uint32_t(2)); }); });
(void)({ Value t25319 = made(SHAPE(79), {x_15241, y_15242}); f1569(p_15155, t25319, made(SHAPE(299), {u_15243, v_15244, Value(std::tan((g_15239 / 4.0)))})); });
}
} else {
(void)({ const Value t25320 = p_15155; ({ const Value t25321[] = {get(b_15235, NM(7), SITE(16633)), get(b_15235, NM(8), SITE(16634))}; invoke(t25320, NM(165), SITE(16635), t25321, uint32_t(2)); }); });
}
(i_15222 = (i_15222 + 1.0));
continue;
}
}
Value run10_15237 = listed({a2_15234});
do {
(void)({ const Value t25322 = run10_15237; ({ const Value t25323[] = {f1576((i_15222 = (i_15222 + 1.0)), loop2_15216, pts3_15215, n3_15217)}; invoke(t25322, NM(2), SITE(16636), t25323, uint32_t(1)); }); });
} while ((less(Value(i_15222), e_15233, 0) && !truthy(get(f1576(i_15222, loop2_15216, pts3_15215, n3_15217), NM(128), SITE(16637)))));
(void)f1568(p_15155, run10_15237, undefined);
}
} }
return undefined;
}
// f3 47329
Value w1711(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_16249 = c.fn->held_()[0]; const Value t1_16250 = c.fn->held_()[1]; const double W8_16233 = num(c.fn->held_()[2]); const Value size2_16252 = c.fn->held_()[3]; const Value q2_16248 = c.fn->held_()[4]; const Value wide4_16251 = c.fn->held_()[5]; const Value seed2_16229 = c.fn->held_()[6]; const Value ends4_16253 = c.fn->held_()[7]; const Value p_16231 = c.fn->held_()[8];  Value x_16254 = c[0]; Value y_16255 = c[1]; 
double t_16256 = Jmax(0.02, num(({ const Value t27922[] = {t0_16249, t1_16250, y_16255}; call(G.mix3_221, undefined, t27922, uint32_t(3)); }))); double Z6_16257 = (1.0 / t_16256); double u_16258 = (((num(x_16254) / W8_16233) * 2.0) - 1.0); Value lod_16259 = ({ const Value t27923[] = {Value((t_16256 * num(size2_16252))), Value(0.05), Value(0.2)}; call(G.ease_223, undefined, t27923, uint32_t(3)); });
(void)({ const Value t27924[] = {Value((((u_16258 * num(wide4_16251)) * Z6_16257) * num(size2_16252))), Value((Z6_16257 * num(size2_16252))), lod_16259}; call(q2_16248, undefined, t27924, uint32_t(3)); });
double U2_16260 = std::fabs(u_16258); double e_16261 = ({ double t27938 = ({ double t27935 = (1.0 - num(({ const Value t27925[] = {Value(({ double t27932 = (U2_16260 + (0.22 * num(({ const Value t27926[] = {Value(({ double t27927 = (num(x_16254) * 0.16); (t27927 + (num(seed2_16229) * 0.137)); })), Value(((num(y_16255) * 0.22) + 0.5))}; call(G.fb_1376, undefined, t27926, uint32_t(2)); })))); (t27932 + ((U2_16260 > 0.3) ? ({ double t27931 = (0.34 * num(({ const Value t27928[] = {Value(U2_16260), Value(0.3), Value(0.7)}; call(G.ease_223, undefined, t27928, uint32_t(3)); }))); (t27931 * num(({ const Value t27929[] = {Value(({ double t27930 = (num(x_16254) * 0.5); (t27930 + (num(seed2_16229) * 0.071)); })), Value(((num(y_16255) * 2.6) + (0.4 * u_16258)))}; call(G.fb_1376, undefined, t27929, uint32_t(2)); }))); }) : 0.0)); })), Value((1.0 - (num(ends4_16253) * 3.0))), Value(0.97)}; call(G.ease_223, undefined, t27925, uint32_t(3)); }))); (t27935 * num(({ const Value t27933[] = {y_16255, Value((-0.02)), ({ const Value t27934 = get(p_16231, NM(450), SITE(18303)); !t27934.none() ? t27934 : Value(0.22); })}; call(G.ease_223, undefined, t27933, uint32_t(3)); }))); }); (t27938 * (1.0 - num(({ const Value t27936[] = {y_16255, ({ const Value t27937 = get(p_16231, NM(428), SITE(18304)); !t27937.none() ? t27937 : Value(0.86); }), Value(1.02)}; call(G.ease_223, undefined, t27936, uint32_t(3)); })))); });
(void)(G.A_1378 = Value((num(({ const Value t27939[] = {Value(({ double t27940 = (num(G.A_1378) * ((1.25 * e_16261) - (0.25 * (1.0 - e_16261)))); (t27940 - ((0.35 * (1.0 - e_16261)) * (1.0 - num(G.A_1378)))); }))}; call(G.clamp4_220, undefined, t27939, uint32_t(1)); })) * Jmin(1.0, (e_16261 * 4.0)))));
return undefined;
}
// function 53912
Value w1955(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_18072 = c.fn->held_()[0];  Value r_18314 = c[0]; Value t31720 = c[1]; if (t31720.undef()) t31720 = Value(0.0); Value from3_18315 = t31720; Value t31721 = c[2]; if (t31721.undef()) t31721 = Value((-4.0)); Value to_18316 = t31721; Value t31722 = c[3]; if (t31722.undef()) t31722 = Value(0.8); Value soft9_18317 = t31722; 
return ({ const Value t31723[] = {get(L3_18072, NM(352), SITE(20365)), r_18314, from3_18315, to_18316, soft9_18317}; call(G.lampAt_1661, undefined, t31723, uint32_t(5)); });
}
// rimmed 54326
Value f1969(Value K_18539, Value ink_18540, Value a2_18541) { Globals& G = *now_; 
const Value t32041 = K_18539; needObject(t32041); Value c2_18542 = get(t32041, NM(128), SITE(20596)); Value L3_18543 = get(t32041, NM(171), SITE(20597)); Value css12_18544 = get(t32041, NM(233), SITE(20598)); Value mixc16_18545 = get(t32041, NM(234), SITE(20599)); Value box10_18546 = get(t32041, NM(82), SITE(20600)); Value right_18547 = get(t32041, NM(300), SITE(20601));
if (less(get(L3_18543, NM(206), SITE(20602)), Value(0.02), 0)) {
return ({ const Value t32042[] = {ink_18540, a2_18541}; call(css12_18544, undefined, t32042, uint32_t(2)); });
}
Value g_18548 = ({ const Value t32043 = c2_18542; ({ const Value t32044[] = {get(box10_18546, NM(7), SITE(20603)), Value(0.0), right_18547, Value(0.0)}; invoke(t32043, NM(265), SITE(20604), t32044, uint32_t(4)); }); }); Value S37_18549 = get(L3_18543, NM(84), SITE(20605));
{ double i_18550 = 0.0;
for (; (i_18550 <= 2.0); (i_18550 = (i_18550 + 1.0))) {
(void)({ const Value t32046 = g_18548; ({ const Value t32047[] = {Value((i_18550 / 2.0)), ({ const Value t32048[] = {({ const Value t32049[] = {ink_18540, get(L3_18543, NM(231), SITE(20606)), Value(({ Value t32052 = get(L3_18543, NM(206), SITE(20607)); (num(t32052) * num(({ const Value t32050[] = {Value((0.35 + ({ double t32051 = (0.45 * num(S37_18549)); (t32051 * (i_18550 - 1.0)); })))}; call(G.clamp4_220, undefined, t32050, uint32_t(1)); }))); }))}; call(mixc16_18545, undefined, t32049, uint32_t(3)); }), a2_18541}; call(css12_18544, undefined, t32048, uint32_t(2)); })}; invoke(t32046, NM(43), SITE(20608), t32047, uint32_t(2)); }); });
} }
return g_18548;
}
// flyer 55346
Value f1983(Value turn6_18911, double clear2_18912, Box* time_18581, Value world_18568, Box* view10_18604, Box* here3_18594, Value box10_18567, Box* w_18571, Box* f3_18587, Value st4_18569, Box* yh_18599, Box* L3_18623, Box* c2_18566, Value h4_18572) { Globals& G = *now_; 
double P15_18913 = 260.0; double n3_18914 = std::floor((num(time_18581->v) / P15_18913)); double u_18915 = ((((num(time_18581->v) / P15_18913) - n3_18914) * 1.9) - 0.1); Value r_18916 = (truthy(get(get(world_18568, NM(78), SITE(21713)), NM(846), SITE(21714))) ? Value(1.0) : ({ const Value t33594[] = {get(world_18568, NM(106), SITE(21712)), Value(850.0), Value(n3_18914)}; call(G.hash_224, undefined, t33594, uint32_t(3)); })); Value jet_18917 = (equal(({ Value t33597; t33597 = ({ const Value t33598 = get(world_18568, NM(1403), SITE(21717)); if (t33598.none()) goto L33596; get(t33598, NM(115), SITE(21718)); }); L33596: t33597; }), Value(n3_18914)) ? get(world_18568, NM(1403), SITE(21715)) : ({ const Value t33595 = made(SHAPE(380), {Value(n3_18914), view10_18604->v}); set(world_18568, NM(1403), t33595, SITE(21716)); t33595; }));
if (((((u_18915 > 0.0) && (u_18915 < 1.0)) && less(r_18916, Value(0.75), 0)) && less(get(here3_18594->v, NM(186), SITE(21719)), Value(0.7), 0))) {
{
double dir_18920 = (less(r_18916, Value(0.37), 0) ? 1.0 : (-1.0)); Value way3_18921 = add(({ const Value t33599 = Value(function(w1984, "", 1, {}, 2)); ({ const Value t33600[] = {Value((num(get(jet_18917, NM(322), SITE(21720))) - num(view10_18604->v)))}; call(t33599, undefined, t33600, uint32_t(1)); }); }), Value(((dir_18920 * (u_18915 - 0.5)) * 1.7))); Value X_18922 = ({ Value t33603 = ({ Value t33601 = get(box10_18567, NM(7), SITE(21721)); add(t33601, Value((num(w_18571->v) / 2.0))); }); add(t33603, Value((num(f3_18587->v) * num((truthy(get(st4_18569, NM(15), SITE(21722))) ? way3_18921 : Value(std::tan(num(({ const Value t33602[] = {way3_18921, Value((-1.3)), Value(1.3)}; call(G.clamp4_220, undefined, t33602, uint32_t(3)); }))))))))); }); double Y2_18923 = (num(yh_18599->v) - ({ double t33606 = (num(f3_18587->v) * std::tan((0.19 + (0.15 * num(({ const Value t33604[] = {get(world_18568, NM(106), SITE(21723)), Value(851.0), Value(n3_18914)}; call(G.hash_224, undefined, t33604, uint32_t(3)); })))))); (t33606 / (truthy(get(st4_18569, NM(15), SITE(21724))) ? 1.0 : std::cos(num(({ const Value t33605[] = {way3_18921, Value((-1.3)), Value(1.3)}; call(G.clamp4_220, undefined, t33605, uint32_t(3)); }))))); }));
if (less(get(L3_18623->v, NM(203), SITE(21725)), Value(0.98), 0)) {
{
double len3_18925 = ({ double t33608 = (num(f3_18587->v) * 0.135); (t33608 * num(add(Value(0.4), ({ const Value t33607[] = {get(world_18568, NM(106), SITE(21726)), Value(852.0), Value(n3_18914)}; call(G.hash_224, undefined, t33607, uint32_t(3)); })))); }); Value g_18926 = ({ const Value t33609 = c2_18566->v; ({ const Value t33610[] = {X_18922, Value(0.0), Value((num(X_18922) - (dir_18920 * len3_18925))), Value(0.0)}; invoke(t33609, NM(265), SITE(21727), t33610, uint32_t(4)); }); });
Value tint4_18927 = element(({ const Value t33611 = L3_18623->v; ({ const Value t33612[] = {Value((({ double t33613 = (num(X_18922) - num(get(box10_18567, NM(7), SITE(21728)))); (t33613 - (num(w_18571->v) / 2.0)); }) / num(f3_18587->v))), Value(({ double t33614 = std::atan(((num(yh_18599->v) - Y2_18923) / num(f3_18587->v))); (t33614 / G.RAD7_1689); })), Value(1.0)}; invoke(t33611, NM(186), SITE(21729), t33612, uint32_t(3)); }); }), 1.0);
(void)({ const Value t33615 = g_18926; ({ const Value t33616[] = {Value(0.0), ({ const Value t33617[] = {tint4_18927, Value((0.8 * (1.0 - num(get(L3_18623->v, NM(203), SITE(21730))))))}; call(G.css2_1625, undefined, t33617, uint32_t(2)); })}; invoke(t33615, NM(43), SITE(21731), t33616, uint32_t(2)); }); });
(void)({ const Value t33618 = g_18926; ({ const Value t33619[] = {Value(1.0), ({ const Value t33620[] = {tint4_18927, Value(0.0)}; call(G.css2_1625, undefined, t33620, uint32_t(2)); })}; invoke(t33618, NM(43), SITE(21732), t33619, uint32_t(2)); }); });
(void)({ const Value t33621 = g_18926; set(c2_18566->v, NM(158), t33621, SITE(21733)); t33621; });
(void)({ const double t33622 = 1.0; set(c2_18566->v, NM(162), Value(t33622), SITE(21734)); t33622; });
(void)({ const Value t33623 = c2_18566->v; invoke(t33623, NM(159), SITE(21735), nullptr, uint32_t(0)); });
(void)({ const Value t33624 = c2_18566->v; ({ const Value t33625[] = {Value((num(X_18922) - (dir_18920 * 3.0))), Value(Y2_18923)}; invoke(t33624, NM(166), SITE(21736), t33625, uint32_t(2)); }); });
(void)({ const Value t33626 = c2_18566->v; ({ const Value t33627[] = {Value((num(X_18922) - (dir_18920 * len3_18925))), Value((Y2_18923 + (len3_18925 * 0.03)))}; invoke(t33626, NM(165), SITE(21737), t33627, uint32_t(2)); }); });
(void)({ const Value t33628 = c2_18566->v; invoke(t33628, NM(163), SITE(21738), nullptr, uint32_t(0)); });
(void)({ Value t33631 = c2_18566->v; ({ const Value t33630 = ({ const Value t33629[] = {G.WHITE8_1699, Value((0.6 * (1.0 - num(get(L3_18623->v, NM(203), SITE(21739))))))}; call(G.css2_1625, undefined, t33629, uint32_t(2)); }); set(t33631, NM(25), t33630, SITE(21740)); t33630; }); });
(void)({ const Value t33632 = c2_18566->v; ({ const Value t33633[] = {Value((num(X_18922) - 1.0)), Value((Y2_18923 - 0.5)), Value(2.2), Value(1.0)}; invoke(t33632, NM(44), SITE(21741), t33633, uint32_t(4)); }); });
}
}
if (less(get(L3_18623->v, NM(203), SITE(21742)), Value(0.05), 1)) {
{
double b_18928 = Jmod(num(time_18581->v), 1.2);
(void)({ Value t33637 = c2_18566->v; ({ const Value t33636 = ({ const Value t33634[] = {((b_18928 < 0.09) ? G.WHITE8_1699 : G.RED7_1700), Value((num(({ const Value t33635[] = {get(L3_18623->v, NM(203), SITE(21743)), Value(0.05), Value(0.9)}; call(G.ease_223, undefined, t33635, uint32_t(3)); })) * ((b_18928 < 0.09) ? 0.95 : 0.55)))}; call(G.css2_1625, undefined, t33634, uint32_t(2)); }); set(t33637, NM(25), t33636, SITE(21744)); t33636; }); });
(void)({ const Value t33638 = c2_18566->v; ({ const Value t33639[] = {Value((num(X_18922) - 0.8)), Value((Y2_18923 - 0.8)), Value(1.6), Value(1.6)}; invoke(t33638, NM(44), SITE(21745), t33639, uint32_t(4)); }); });
}
}
}
}
double m3_18918 = std::floor((num(time_18581->v) / 700.0)); double q2_18919 = (({ double t33641 = ((num(time_18581->v) - (m3_18918 * 700.0)) - 80.0); (t33641 - (500.0 * num(({ const Value t33640[] = {get(world_18568, NM(106), SITE(21746)), Value(853.0), Value(m3_18918)}; call(G.hash_224, undefined, t33640, uint32_t(3)); })))); }) / 0.7);
if (((((q2_18919 > 0.0) && (q2_18919 < 1.0)) && (clear2_18912 > 0.05)) && !truthy(get(get(world_18568, NM(78), SITE(21747)), NM(846), SITE(21748))))) {
{
Value X_18929 = add(({ Value t33643 = get(box10_18567, NM(7), SITE(21749)); add(t33643, Value((num(w_18571->v) * (0.2 + (0.6 * num(({ const Value t33642[] = {get(world_18568, NM(106), SITE(21750)), Value(854.0), Value(m3_18918)}; call(G.hash_224, undefined, t33642, uint32_t(3)); }))))))); }), Value((q2_18919 * 70.0))); Value Y2_18930 = add(({ Value t33644 = get(box10_18567, NM(8), SITE(21751)); add(t33644, Value((num(h4_18572) * 0.12))); }), Value((q2_18919 * 26.0)));
(void)({ Value t33648 = c2_18566->v; ({ const Value t33647 = ({ const Value t33645[] = {G.WHITE8_1699, Value(((0.7 * std::sin((q2_18919 * M_PI))) * num(({ const Value t33646[] = {Value((clear2_18912 * 1.4))}; call(G.clamp4_220, undefined, t33646, uint32_t(1)); }))))}; call(G.css2_1625, undefined, t33645, uint32_t(2)); }); set(t33648, NM(158), t33647, SITE(21752)); t33647; }); });
(void)({ const double t33649 = 1.0; set(c2_18566->v, NM(162), Value(t33649), SITE(21753)); t33649; });
(void)({ const Value t33650 = c2_18566->v; invoke(t33650, NM(159), SITE(21754), nullptr, uint32_t(0)); });
(void)({ const Value t33651 = c2_18566->v; ({ const Value t33652[] = {X_18929, Y2_18930}; invoke(t33651, NM(166), SITE(21755), t33652, uint32_t(2)); }); });
(void)({ const Value t33653 = c2_18566->v; ({ const Value t33654[] = {Value((num(X_18929) - 26.0)), Value((num(Y2_18930) - 9.6))}; invoke(t33653, NM(165), SITE(21756), t33654, uint32_t(2)); }); });
(void)({ const Value t33655 = c2_18566->v; invoke(t33655, NM(163), SITE(21757), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 57852
Value w2130(const Call& c) { (void)c;   Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_20034 = c.fn->held_()[2]; Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_18568 = c.fn->held_()[4]; Box* carX_18597 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_20033 = c.fn->held_()[11]; const double m3_20037 = num(c.fn->held_()[12]);  Value X_20060 = c[0]; Value i_20061 = c[1]; 
const Value t36795 = listOf(f2127(X_20060, PX_18602, zf_20034, PY_18603, world_18568, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596)); Value x_20062 = element(t36795, 0.0); Value y_20063 = element(t36795, 1.0);
(void)({ const Value t36796 = c2_18566->v; const Value t36797 = element(t36796, (truthy(i_20061) ? TX(102) : TX(103))); ({ const Value t36798[] = {x_20062, Value((num(y_20063) - (f2128(X_20060, g_20033, m3_20037) * 0.5)))}; call(t36797, t36796, t36798, uint32_t(2)); }); });
return undefined;
}
// still_ 55028
Value f2239(Value X_20745, Value paint4_20746, Box* c2_18566, Box* time_18581, Value st4_18569, Box* keep4_18676, Box* big3_18669, Box* turn5_18583, Box* sunX_18608, Box* view10_18604, Box* along3_18777, Box* inTunnel_18682, Value box10_18567, Box* right_18601, Value world_18568, Box* land_18584, Box* s2_18589, Box* v_18576, Box* vel_18575, Box* f3_18587, Box* k_18586, Box* dz_18579, Box* PX_18602, Box* PY_18603, Box* H0_18596, Box* yh_18599, Box* bot_18600, Box* X02_18700, Box* X12_18701, Box* L3_18623, Box* line8_18661, Box* pale2_18660, Box* white2_18617, Box* here3_18594, Box* here__18621, Box* sky2_18605, Box* lamps3_18636, Box* lampK_18633, Box* glare_18640, Box* thick_18642, Box* win3_18645, Box* hour_18641, Box* dew_18668, Box* doy_18612, Box* sunEl_18606, Box* bare6_18614, Box* autumn2_18613, Box* snow2_18615, Box* ra_18618, Box* rb_18619, Box* rt_18620, Box* RG_18580, Box* now4_18647, Box* own8_18574, Box* len2_18585, Box* water5_18681, Box* seaNow_18690, Box* FARS2_18695, Box* motor_18696, Box* tone3_18665, Box* across2_18736, Box* airy2_18663, Box* frost_18655, Box* dry6_18656, Box* ground5_18658, Box* rock3_18659, Box* smear_18666, Box* ride5_18814, Box* veh_18816, Box* folk3_18770, Box* lives_18766, Box* herd_18774, Box* animal_18772, Box* stroll2_18771, Box* looks_18769, Box* dust2_18775, Box* blinkOn_18776, Box* headlamp_18818, Box* near13_18708, Box* clearOf_18715, Box* kit__18672) { 
Box* K_20752 = box();
Value was_20747 = c2_18566->v; Value K0_20748 = f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672);
Box* moves_20749 = box(Value(false));
Value hold4_20750 = ({ const Value t38547 = global(NM(50), SITE(24585)); ({ const Value t38548[] = {Value(array()), made(SHAPE(408), {Value(array())})}; invoke(t38547, NM(427), SITE(24586), t38548, uint32_t(2)); }); }); K_20752->v = ({ Obj* t38549 = object(6); copyInto(t38549, K0_20748); t38549->put(NM(128), X_20745); t38549->put(NM(499), hold4_20750); t38549->put(NM(635), Value(function(w2242, "keep", 7, {Value(reinterpret_cast<uint64_t>(K_20752), 0)}, 2))); accessor(t38549, NM(123), Value(function(w2243, "time", 0, {Value(reinterpret_cast<uint64_t>(moves_20749), 0), Value(reinterpret_cast<uint64_t>(time_18581), 0)}, 0)), false); t38549->put(NM(121), ({ const Value t38550 = global(NM(50), SITE(24587)); ({ const Value t38551[] = {st4_18569, made(SHAPE(348), {made(SHAPE(409), {Value(function(w2244, "get", 0, {Value(reinterpret_cast<uint64_t>(moves_20749), 0), Value(reinterpret_cast<uint64_t>(time_18581), 0)}, 0))})})}; invoke(t38550, NM(1485), SITE(24588), t38551, uint32_t(2)); }); })); Value{t38549}; });
for (Walk t38552(listed({TX(1851), TX(1816)})); t38552.next();) { Value q2_20762 = t38552.now();
(void)({ const Value t38553 = Value(function(w2245, "", 0, {hold4_20750, q2_20762}, 2)); put(K_20752->v, q2_20762, t38553); t38553; });
}
if (truthy(get(global(NM(1109), SITE(24589)), NM(1486), SITE(24590)))) {
for (Walk t38554(listed({TX(494), TX(9), TX(51), TX(1855), TX(1856)})); t38554.next();) { Value q2_20765 = t38554.now();
{
Value v2_20766 = element(K_20752->v, q2_20765);
(void)({ const Value t38555 = global(NM(50), SITE(24591)); ({ const Value t38556[] = {K_20752->v, q2_20765, made(SHAPE(409), {Value(function(w2247, "get", 0, {q2_20765, v2_20766}, 0))})}; invoke(t38555, NM(1487), SITE(24592), t38556, uint32_t(3)); }); });
}
}
}
for (Walk t38557(listed({TX(1857), TX(1858), TX(1859), TX(1860), TX(1861), TX(1862), TX(1794), TX(1863)})); t38557.next();) { Value q2_20769 = t38557.now();
(void)({ const Value t38558 = f2240(element(K0_20748, q2_20769), moves_20749); put(K_20752->v, q2_20769, t38558); t38558; });
}
(void)(c2_18566->v = X_20745);
{ Finally fin_38559([&] {
(void)(c2_18566->v = was_20747);
});
{
(void)({ const Value t38560[] = {K_20752->v}; call(paint4_20746, undefined, t38560, uint32_t(1)); });
}
}
return (truthy(moves_20749->v) ? null : hold4_20750);
}
Value w2239(const Call& c) { (void)c; Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_18581 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value st4_18569 = c.fn->held_()[2]; Box* keep4_18676 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big3_18669 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn5_18583 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_18608 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_18604 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along3_18777 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_18682 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_18567 = c.fn->held_()[10]; Box* right_18601 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_18568 = c.fn->held_()[12]; Box* land_18584 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_18576 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_18575 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_18586 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_18600 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18700 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18701 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18661 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18660 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_18617 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__18621 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_18605 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_18636 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_18633 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_18640 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_18642 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_18645 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_18641 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_18668 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_18612 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_18606 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_18614 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_18613 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_18615 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_18618 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_18619 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_18620 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_18580 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_18647 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_18574 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len2_18585 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_18681 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_18690 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_18695 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_18696 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_18665 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_18736 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_18663 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_18655 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_18656 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground5_18658 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_18659 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_18666 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride5_18814 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_18816 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_18770 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_18766 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_18774 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_18772 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_18771 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_18769 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_18775 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_18776 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_18818 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near13_18708 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_18715 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__18672 = reinterpret_cast<Box*>(c.fn->held_()[78].b); return Value(f2239(c[0], c[1], c2_18566, time_18581, st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672)); }
// open11 55674
Value f2288(Value k2_20960, Box* land_18584, Box* n3_20933, Box* f3_18587, double i0_20936, Value R3_20939, Value lv_20957) { 
Value q2_20961 = ({ const Value t38858 = land_18584->v; ({ const Value t38859[] = {n3_20933->v, f3_18587->v, add(Value(i0_20936), k2_20960)}; invoke(t38858, NM(1378), SITE(24780), t38859, uint32_t(3)); }); });
return ({ const Value t38861 = element(get(R3_20939, NM(459), SITE(24781)), q2_20961); !truthy(t38861) ? t38861 : Value(({ Value t38860 = element(get(R3_20939, NM(182), SITE(24782)), q2_20961); less(t38860, add(lv_20957, Value(0.1)), 0); })); });
}
Value w2288(const Call& c) { (void)c; Box* land_18584 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_20933 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double i0_20936 = num(c.fn->held_()[3]); const Value R3_20939 = c.fn->held_()[4]; const Value lv_20957 = c.fn->held_()[5]; return Value(f2288(c[0], land_18584, n3_20933, f3_18587, i0_20936, R3_20939, lv_20957)); }
// function 60246
Value w2364(const Call& c) { (void)c;   const Value c2_21356 = c.fn->held_()[0];  Value p_21376 = c[0]; Value n3_21377 = c[1]; 
return ({ const Value t39556 = c2_21356; const Value t39557 = element(t39556, (truthy(n3_21377) ? TX(102) : TX(103))); ({ Arr* t39558 = array(1); spread(t39558, p_21376); const Value t39558r = call(t39557, t39556, t39558->a, uint32_t(t39558->n)); keep(t39558); t39558r; }); });
}
// function 62019
Value w2391(const Call& c) { (void)c;   const Value x_21523 = c.fn->held_()[0];  const Value t39788 = listOf(c[0]); Value a2_21525 = element(t39788, 0.0); Value r_21526 = element(t39788, 1.0); 
return listed({Value((num(a2_21525) - num(x_21523))), r_21526});
}
// function 64433
Value w2504(const Call& c) { Globals& G = *now_; (void)c;   const Value z_22351 = c.fn->held_()[0]; const double X_22349 = num(c.fn->held_()[1]); const Value w_22350 = c.fn->held_()[2];  Value q2_22352 = c[0]; 
return Value(((({ Value t41426 = get(q2_22352, NM(108), SITE(26487)); less(t41426, Value((num(z_22351) - 25.0)), 1); }) && ({ Value t41429 = add(Value(X_22349), w_22350); less(t41429, Value(({ Value t41428 = get(q2_22352, NM(77), SITE(26488)); (num(t41428) - num(({ Value t41427 = G.HALF2_1978; element(t41427, get(q2_22352, NM(85), SITE(26489))); }))); })), 1); })) && less(Value(X_22349), ({ Value t41431 = get(q2_22352, NM(77), SITE(26490)); add(t41431, ({ Value t41430 = G.HALF2_1978; element(t41430, get(q2_22352, NM(85), SITE(26491))); })); }), 0)));
}
// shop 71602
double f2624(Value K_23123, Value P14_23124, Value r_23125, Value mat5_23126, double id_23127) { Globals& G = *now_; 
Value k_23128 = ({ const Value t43222[] = {Value(1.0)}; call(r_23125, undefined, t43222, uint32_t(1)); }); Value lit6_23129 = get(get(K_23123, NM(171), SITE(27562)), NM(203), SITE(27563)); Value col_23130 = ({ Value t43224 = G.STRONG_2149; element(t43224, double(i32((num(({ const Value t43223[] = {Value(2.0)}; call(r_23125, undefined, t43223, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value col2_23131 = ({ Value t43226 = G.STRONG_2149; element(t43226, double(i32((num(({ const Value t43225[] = {Value(3.0)}; call(r_23125, undefined, t43225, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value word3_23132 = ({ Value t43229 = G.SIGNS_2189; element(t43229, double(i32(({ Value t43228 = ({ const Value t43227[] = {Value(4.0)}; call(r_23125, undefined, t43227, uint32_t(1)); }); (num(t43228) * num(lengthOf(G.SIGNS_2189, SITE(27564)))); })) | i32(0.0))); }); bool all6_23133 = less(get(P14_23124, NM(235), SITE(27565)), Value(4.0), 1); double W8_23135 = (less(k_23128, Value(0.2), 0) ? 6.1 : (7.4 + (3.0 * num(({ const Value t43230[] = {Value(5.0)}; call(r_23125, undefined, t43230, uint32_t(1)); })))));
if (less(k_23128, Value(0.2), 0)) {
{
(void)({ const Value t43231 = P14_23124; ({ const Value t43232[] = {Value(0.0), Value(0.15), Value(W8_23135), Value(2.5), ({ const Value t43233[] = {col_23130}; call(mat5_23126, undefined, t43233, uint32_t(1)); })}; invoke(t43231, NM(82), SITE(27566), t43232, uint32_t(5)); }); });
if (all6_23133) {
(void)({ const Value t43234 = P14_23124; ({ const Value t43235[] = {({ const Value t43236 = global(NM(154), SITE(27567)); ({ const Value t43237[] = {made(SHAPE(11), {Value(17.0)}), Value(function(w2629, "", 2, {}, 2))}; invoke(t43236, NM(100), SITE(27568), t43237, uint32_t(2)); }); }), ({ const Value t43238 = K_23123; ({ const Value t43239[] = {G.BLACK9_2148, Value(0.14)}; invoke(t43238, NM(233), SITE(27569), t43239, uint32_t(2)); }); }), Value(0.7)}; invoke(t43234, NM(246), SITE(27570), t43235, uint32_t(3)); }); });
}
(void)f2627(0.6, 2.6, 1.05, 1.1, P14_23124, K_23123, r_23125, lit6_23129, all6_23133);
(void)({ const Value t43240 = P14_23124; ({ const Value t43241[] = {listed({listed({Value(0.4), Value(2.2)}), listed({Value(0.1), Value((1.95 + 0.8))}), listed({Value(3.5), Value(2.75)}), listed({Value(3.4), Value(2.2)})}), ({ const Value t43242[] = {col2_23131}; call(mat5_23126, undefined, t43242, uint32_t(1)); })}; invoke(t43240, NM(245), SITE(27571), t43241, uint32_t(2)); }); });
(void)f2628(4.2, P14_23124, mat5_23126, col_23130);
(void)({ const Value t43243 = P14_23124; ({ const Value t43244[] = {Value(0.0), Value(2.65), Value(W8_23135), Value(0.75), ({ const Value t43245[] = {listed({Value(226.0), Value(218.0), Value(196.0)})}; call(mat5_23126, undefined, t43245, uint32_t(1)); })}; invoke(t43243, NM(82), SITE(27572), t43244, uint32_t(5)); }); });
(void)({ const Value t43246 = P14_23124; ({ const Value t43247[] = {word3_23132, Value((W8_23135 / 2.0)), Value(2.82), Value(Jmin(0.56, (((W8_23135 * 0.9) / num(lengthOf(word3_23132, SITE(27573)))) * 1.7))), ({ const Value t43248 = K_23123; ({ const Value t43249[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t43248, NM(233), SITE(27574), t43249, uint32_t(2)); }); })}; invoke(t43246, NM(37), SITE(27575), t43247, uint32_t(5)); }); });
}
} else {
if (less(k_23128, Value(0.62), 0)) {
{
double H6_23150 = 3.1; double top2_23151 = (4.5 + (0.5 * num(({ const Value t43250[] = {Value(6.0)}; call(r_23125, undefined, t43250, uint32_t(1)); })))); Value step4_23152 = ({ const Value t43251[] = {Value(7.0)}; call(r_23125, undefined, t43251, uint32_t(1)); });
(void)({ const Value t43252 = P14_23124; ({ const Value t43253[] = {Value(0.0), Value(0.0), Value(W8_23135), Value(H6_23150), ({ const Value t43254[] = {col_23130}; call(mat5_23126, undefined, t43254, uint32_t(1)); })}; invoke(t43252, NM(82), SITE(27576), t43253, uint32_t(5)); }); });
(void)({ const Value t43255 = P14_23124; ({ const Value t43256[] = {(less(step4_23152, Value(0.35), 0) ? listed({listed({Value(0.0), Value(H6_23150)}), listed({Value(0.0), Value((top2_23151 - 0.5))}), listed({Value((W8_23135 * 0.25)), Value((top2_23151 - 0.5))}), listed({Value((W8_23135 * 0.25)), Value(top2_23151)}), listed({Value((W8_23135 * 0.75)), Value(top2_23151)}), listed({Value((W8_23135 * 0.75)), Value((top2_23151 - 0.5))}), listed({Value(W8_23135), Value((top2_23151 - 0.5))}), listed({Value(W8_23135), Value(H6_23150)})}) : (less(step4_23152, Value(0.7), 0) ? listed({listed({Value(0.0), Value(H6_23150)}), listed({Value(0.0), Value((top2_23151 - 0.3))}), listed({Value(W8_23135), Value((top2_23151 - 0.3))}), listed({Value(W8_23135), Value(H6_23150)})}) : listed({listed({Value(0.0), Value(H6_23150)}), listed({Value(0.0), Value((top2_23151 - 0.6))}), listed({Value((W8_23135 / 2.0)), Value((top2_23151 + 0.3))}), listed({Value(W8_23135), Value((top2_23151 - 0.6))}), listed({Value(W8_23135), Value(H6_23150)})}))), ({ const Value t43257[] = {col_23130}; call(mat5_23126, undefined, t43257, uint32_t(1)); })}; invoke(t43255, NM(245), SITE(27577), t43256, uint32_t(2)); }); });
(void)({ const Value t43258 = P14_23124; ({ const Value t43259[] = {Value(0.0), Value(0.0), Value(W8_23135), Value(0.6), ({ const Value t43260[] = {col2_23131}; call(mat5_23126, undefined, t43260, uint32_t(1)); }), Value(false)}; invoke(t43258, NM(82), SITE(27578), t43259, uint32_t(6)); }); });
(void)f2627(0.7, (W8_23135 * 0.42), MISSING, MISSING, P14_23124, K_23123, r_23125, lit6_23129, all6_23133);
(void)f2628((W8_23135 * 0.62), P14_23124, mat5_23126, col_23130);
(void)({ const Value t43261 = P14_23124; ({ const Value t43262[] = {Value((W8_23135 * 0.82)), Value(1.0), Value(0.9), Value(1.1), ({ const Value t43263[] = {K_23123, ({ const Value t43264[] = {Value(11.0)}; call(r_23125, undefined, t43264, uint32_t(1)); })}; call(G.pane2_1888, undefined, t43263, uint32_t(2)); })}; invoke(t43261, NM(82), SITE(27579), t43262, uint32_t(5)); }); });
(void)f2626((H6_23150 + 0.35), 0.8, col_23130, P14_23124, word3_23132, W8_23135, K_23123, lit6_23129);
if (less(({ const Value t43265[] = {Value(8.0)}; call(r_23125, undefined, t43265, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t43266 = P14_23124; ({ const Value t43267[] = {listed({listed({Value((-0.3)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(W8_23135), Value(3.0)}), listed({Value((W8_23135 + 0.3)), Value(2.55)})}), ({ const Value t43268[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(mat5_23126, undefined, t43268, uint32_t(1)); })}; invoke(t43266, NM(245), SITE(27580), t43267, uint32_t(2)); }); });
(void)({ const Value t43269 = P14_23124; ({ const Value t43270[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value((W8_23135 * 0.5)), Value(0.0)}), listed({Value((W8_23135 * 0.5)), Value(2.6)})}), listed({listed({Value(W8_23135), Value(0.0)}), listed({Value(W8_23135), Value(2.6)})})}), ({ const Value t43271[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_23126, undefined, t43271, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P14_23124, NM(235), SITE(27581))))))}; invoke(t43269, NM(246), SITE(27582), t43270, uint32_t(3)); }); });
}
}
if (less(lit6_23129, Value(0.25), 1)) {
(void)({ const Value t43272[] = {K_23123, ({ const Value t43273 = P14_23124; ({ const Value t43274[] = {Value((W8_23135 * 0.35))}; invoke(t43273, NM(83), SITE(27583), t43274, uint32_t(1)); }); }), ({ const Value t43275 = P14_23124; ({ const Value t43276[] = {Value(2.3)}; invoke(t43275, NM(241), SITE(27584), t43276, uint32_t(1)); }); }), Value((3.0 * num(get(P14_23124, NM(235), SITE(27585))))), G.WARM10_2147, Value((0.3 * num(lit6_23129)))}; call(G.glow_1890, undefined, t43272, uint32_t(6)); });
}
}
} else {
if (less(k_23128, Value(0.8), 0)) {
{
(void)({ const Value t43277[] = {K_23123, P14_23124, mat5_23126, Value(((id_23127 * 7.0) + 3.0)), made(SHAPE(435), {Value(W8_23135), Value(2.8), col_23130, ({ const Value t43278[] = {K_23123}; call(G.lampOn2_2176, undefined, t43278, uint32_t(1)); }), Value(true)})}; call(G.tinhouse_6236, undefined, t43277, uint32_t(5)); });
if (less(({ const Value t43279[] = {Value(8.0)}; call(r_23125, undefined, t43279, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t43280 = P14_23124; ({ const Value t43281[] = {Value((W8_23135 * 0.2)), Value(3.1), Value((W8_23135 * 0.6)), Value(0.7), ({ const Value t43282[] = {listed({Value(230.0), Value(224.0), Value(206.0)})}; call(mat5_23126, undefined, t43282, uint32_t(1)); })}; invoke(t43280, NM(82), SITE(27586), t43281, uint32_t(5)); }); });
(void)({ const Value t43283 = P14_23124; ({ const Value t43284[] = {word3_23132, Value((W8_23135 / 2.0)), Value(3.26), Value(Jmin(0.5, (((W8_23135 * 0.56) / num(lengthOf(word3_23132, SITE(27587)))) * 1.7))), ({ const Value t43285 = K_23123; ({ const Value t43286[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t43285, NM(233), SITE(27588), t43286, uint32_t(2)); }); })}; invoke(t43283, NM(37), SITE(27589), t43284, uint32_t(5)); }); });
}
}
}
} else {
{
double H6_23153 = 6.2; Value wall4_23154 = ({ const Value t43287[] = {col_23130}; call(mat5_23126, undefined, t43287, uint32_t(1)); });
(void)({ const Value t43288 = P14_23124; ({ const Value t43289[] = {Value(0.0), Value(0.0), Value(W8_23135), Value(H6_23153), wall4_23154}; invoke(t43288, NM(82), SITE(27590), t43289, uint32_t(5)); }); });
(void)({ const Value t43290 = P14_23124; ({ const Value t43291[] = {Value((-0.3)), Value(3.0), Value((W8_23135 + 0.6)), Value(0.3), ({ const Value t43292[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_23126, undefined, t43292, uint32_t(1)); })}; invoke(t43290, NM(82), SITE(27591), t43291, uint32_t(5)); }); });
(void)({ const Value t43293 = P14_23124; ({ const Value t43294[] = {Value((-0.2)), Value(H6_23153), Value((W8_23135 + 0.4)), Value(0.4), ({ const Value t43295[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_23126, undefined, t43295, uint32_t(1)); })}; invoke(t43293, NM(82), SITE(27592), t43294, uint32_t(5)); }); });
{ double e_23155 = 0.0;
for (; (e_23155 < 3.0); (e_23155 = (e_23155 + 1.0))) {
(void)({ const Value t43297 = P14_23124; ({ const Value t43298[] = {Value((W8_23135 * (0.12 + (0.29 * e_23155)))), Value(3.9), Value(1.3), Value(1.4), ({ const Value t43299[] = {K_23123, ({ const Value t43300[] = {Value((12.0 + e_23155))}; call(r_23125, undefined, t43300, uint32_t(1)); })}; call(G.pane2_1888, undefined, t43299, uint32_t(2)); })}; invoke(t43297, NM(82), SITE(27593), t43298, uint32_t(5)); }); });
} }
if (all6_23133) {
{
(void)({ const Value t43301 = P14_23124; ({ const Value t43302[] = {({ Arr* t43303 = array(2); t43303->push(listed({listed({Value((-0.2)), Value(4.2)}), listed({Value((W8_23135 + 0.2)), Value(4.2)})})); spread(t43303, ({ const Value t43304 = global(NM(154), SITE(27594)); ({ const Value t43305[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w2630, "", 2, {Value(W8_23135)}, 2))}; invoke(t43304, NM(100), SITE(27595), t43305, uint32_t(2)); }); })); Value{t43303}; }), ({ const Value t43306[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(mat5_23126, undefined, t43306, uint32_t(1)); }), Value(1.0)}; invoke(t43301, NM(246), SITE(27596), t43302, uint32_t(3)); }); });
(void)({ const Value t43307 = P14_23124; ({ const Value t43308[] = {listed({listed({listed({Value((W8_23135 * 0.2)), Value((H6_23153 + 0.4))}), listed({Value((W8_23135 * 0.2)), Value((H6_23153 + 1.6))})}), listed({listed({Value((W8_23135 * 0.7)), Value((H6_23153 + 0.4))}), listed({Value((W8_23135 * 0.7)), Value((H6_23153 + 1.3))})})}), get(K_23123, NM(239), SITE(27597)), Value(0.8)}; invoke(t43307, NM(246), SITE(27598), t43308, uint32_t(3)); }); });
}
}
(void)f2627(0.6, (W8_23135 * 0.5), MISSING, MISSING, P14_23124, K_23123, r_23125, lit6_23129, all6_23133);
(void)f2628((W8_23135 * 0.7), P14_23124, mat5_23126, col_23130);
(void)f2626(2.5, 0.5, col_23130, P14_23124, word3_23132, W8_23135, K_23123, lit6_23129);
(void)f2600(K_23123, ({ Obj* t43309 = object(5); copyInto(t43309, P14_23124); t43309->put(NM(83), Value(function(w2631, "X", 1, {P14_23124}, 2))); t43309->put(NM(241), Value(function(w2632, "Y", 1, {P14_23124, Value(H6_23153)}, 2))); t43309->put(NM(82), get(P14_23124, NM(82), SITE(27599))); t43309->put(NM(245), get(P14_23124, NM(245), SITE(27600))); Value{t43309}; }), mat5_23126, (W8_23135 * 0.8), 0.0);
}
}
}
}
return W8_23135;
}
// function 71837
Value w2654(const Call& c) { (void)c;   const Value c2_23323 = c.fn->held_()[0]; const Value x_23342 = c.fn->held_()[1]; const double m3_23343 = num(c.fn->held_()[2]); const Value PY_23335 = c.fn->held_()[3]; const Value base10_23344 = c.fn->held_()[4]; const double z_23338 = num(c.fn->held_()[5]);  const Value t43783 = listOf(c[0]); Value a2_23353 = element(t43783, 0.0); Value h4_23354 = element(t43783, 1.0); Value i_23355 = c[1]; 
return ({ const Value t43784 = c2_23323; const Value t43785 = element(t43784, (truthy(i_23355) ? TX(102) : TX(103))); ({ const Value t43786[] = {add(x_23342, Value(((num(a2_23353) * 1000.0) * m3_23343))), ({ const Value t43787[] = {add(base10_23344, Value(((num(h4_23354) - 1000.0) * 1.12))), Value(z_23338)}; call(PY_23335, undefined, t43787, uint32_t(2)); })}; call(t43785, t43784, t43786, uint32_t(2)); }); });
}
// out10 73189
Value f2714(Value c2_23785, Value l_23793) { 
(void)({ const Value t44614 = c2_23785; invoke(t44614, NM(159), SITE(28454), nullptr, uint32_t(0)); });
(void)({ const Value t44615 = l_23793; ({ const Value t44616[] = {Value(function(w2715, "", 2, {c2_23785}, 2))}; invoke(t44615, NM(21), SITE(28455), t44616, uint32_t(1)); }); });
(void)({ const Value t44617 = c2_23785; invoke(t44617, NM(164), SITE(28456), nullptr, uint32_t(0)); });
return undefined;
}
// r 73455
Value f2742(double n3_24026, Value sd_23990, Value k_24023) { Globals& G = *now_; 
return ({ const Value t45086[] = {sd_23990, Value((1920.0 + n3_24026)), k_24023}; call(G.hash_224, undefined, t45086, uint32_t(3)); });
}
// herder 78355
Value f2880(Value K_25301, Value X_25302, Value z_25303, Value i_25304, double dir_25305, Value walk5_25306) { Globals& G = *now_; if (missing(dir_25305)) dir_25305 = 1.0; 
double s2_25307 = (equal(walk5_25306, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk5_25306)) * 0.06)); Value q2_25308 = ({ Value t47824 = listed({listed({Value(186.0), Value(52.0), Value(44.0)}), listed({Value(160.0), Value(44.0), Value(62.0)}), listed({Value(66.0), Value(74.0), Value(140.0)})}); element(t47824, Jmod(double(i32(num(i_25304)) & i32(255.0)), 3.0)); });
(void)({ const Value t47825 = K_25301; ({ const Value t47826[] = {X_25302, z_25303, ({ Obj* t47827 = object(5); copyInto(t47827, ({ const Value t47828 = K_25301; ({ const Value t47829[] = {i_25304}; invoke(t47828, NM(353), SITE(30199), t47829, uint32_t(1)); }); })); t47827->put(NM(131), TX(2041)); t47827->put(NM(114), Value(dir_25305)); t47827->put(NM(111), walk5_25306); t47827->put(NM(135), Value(1.04)); Value{t47827}; })}; invoke(t47825, NM(125), SITE(30200), t47826, uint32_t(3)); }); });
Value P14_25309 = ({ const Value t47830[] = {K_25301, X_25302, z_25303, Value(dir_25305), listed({listed({Value(((-0.24) - s2_25307)), Value(0.5)}), listed({Value((-0.2)), Value(1.46)}), listed({Value(0.1), Value(1.54)}), listed({Value(0.24), Value(1.3)}), listed({Value((0.26 + s2_25307)), Value(0.56)})}), q2_25308}; call(G.cloth_2372, undefined, t47830, uint32_t(6)); });
if (less(get(P14_25309, NM(235), SITE(30201)), Value(5.0), 1)) {
(void)({ const Value t47831 = P14_25309; ({ const Value t47832[] = {listed({listed({listed({Value((-0.2)), Value(0.8)}), listed({Value(0.24), Value(0.86)})}), listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.24), Value(1.14)})}), listed({listed({Value(0.0), Value(0.54)}), listed({Value(0.0), Value(1.5)})})}), ({ const Value t47833 = K_25301; ({ const Value t47834[] = {listed({Value(44.0), Value(34.0), Value(44.0)}), Value(0.4)}; invoke(t47833, NM(233), SITE(30202), t47834, uint32_t(2)); }); }), Value(0.7)}; invoke(t47831, NM(246), SITE(30203), t47832, uint32_t(3)); }); });
}
(void)({ const Value t47835 = P14_25309; ({ const Value t47836[] = {listed({listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.36), Value(1.7)})})}), ({ const Value t47837 = K_25301; ({ const Value t47838[] = {({ const Value t47839 = K_25301; ({ const Value t47840[] = {({ const Value t47841 = get(K_25301, NM(171), SITE(30204)); ({ const Value t47842[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t47841, NM(267), SITE(30205), t47842, uint32_t(1)); }); }), get(get(K_25301, NM(171), SITE(30206)), NM(78), SITE(30207)), Value(0.2)}; invoke(t47839, NM(234), SITE(30208), t47840, uint32_t(3)); }); })}; invoke(t47837, NM(233), SITE(30209), t47838, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P14_25309, NM(235), SITE(30210))))))}; invoke(t47835, NM(246), SITE(30211), t47836, uint32_t(3)); }); });
return undefined;
}
// function 87265
Value w3007(const Call& c) { (void)c;     Value a2_26552 = c[0]; Value b_26553 = c[1]; 
return Value(({ Value t50797 = get(b_26553, NM(77), SITE(31921)); (num(t50797) - num(get(a2_26552, NM(77), SITE(31922)))); }));
}
// function 89367
Value w3087(const Call& c) { (void)c;   const Value draw4_27138 = c.fn->held_()[0]; const Value w_27135 = c.fn->held_()[1]; const Value h4_27136 = c.fn->held_()[2]; const Value sd_27137 = c.fn->held_()[3];  Value B12_27139 = c[0]; 
return ({ const Value t51945[] = {B12_27139, w_27135, h4_27136, sd_27137}; call(draw4_27138, undefined, t51945, uint32_t(4)); });
}
// welders 89632
Value f3137(Value K_27293, Value Q2_27294, Value U2_27295, Value X_27296, Value i_27297) { Globals& G = *now_; 
if (truthy(get(K_27293, NM(1592), SITE(32909)))) {
return ({ const Value t52315[] = {K_27293, Q2_27294, TX(2139), G.welders_6386, X_27296, Value(55.0), i_27297, Value(18.0), Value(6.0)}; call(G.still5_2770, undefined, t52315, uint32_t(9)); });
}
const Value t52316 = K_27293; needObject(t52316); Value time_27298 = get(t52316, NM(123), SITE(32910)); double m3_27299 = ({ Value t52317 = get(K_27293, NM(181), SITE(32911)); (num(t52317) / num(add(Value(55.0), get(K_27293, NM(285), SITE(32912))))); }); Value P14_27300 = ({ const Value t52318[] = {K_27293, ({ const Value t52319 = K_27293; ({ const Value t52320[] = {X_27296, Value(55.0)}; invoke(t52319, NM(296), SITE(32913), t52320, uint32_t(2)); }); }), ({ const Value t52321 = K_27293; ({ const Value t52322[] = {add(({ const Value t52323 = Q2_27294; ({ const Value t52324[] = {X_27296}; invoke(t52323, NM(364), SITE(32914), t52324, uint32_t(1)); }); }), Value(0.3)), Value(55.0)}; invoke(t52321, NM(297), SITE(32915), t52322, uint32_t(2)); }); }), Value(m3_27299), ({ const Value t52325 = K_27293; ({ const Value t52326[] = {get(K_27293, NM(48), SITE(32916)), Value(0.7)}; invoke(t52325, NM(233), SITE(32917), t52326, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t52318, uint32_t(5)); });
for (Walk t52327(listed({Value((-1.0)), Value(1.0)})); t52327.next();) { Value s2_27303 = t52327.now();
{
double a2_27304 = (1.1 + (0.4 * std::sin(num(add(add(Value((num(time_27298) * 0.8)), i_27297), s2_27303))))); double b_27305 = ((-0.6) + (0.5 * std::sin(num(add(Value(({ double t52328 = (num(time_27298) * 1.3); (t52328 + (num(i_27297) * 2.0)); })), s2_27303))))); Value p_27306 = listed({Value(({ double t52329 = (num(s2_27303) * 4.0); (t52329 - ((num(s2_27303) * std::cos(a2_27304)) * 2.2)); })), Value((1.4 + (std::sin(a2_27304) * 2.2)))}); Value q2_27307 = listed({Value(({ Value t52330 = element(p_27306, 0.0); (num(t52330) - ((num(s2_27303) * std::cos(b_27305)) * 1.9)); })), Value((num(add(element(p_27306, 1.0), Value((std::sin(b_27305) * 1.9)))) - 0.8))});
(void)({ const Value t52331 = P14_27300; ({ const Value t52332[] = {Value(((num(s2_27303) * 4.0) - 0.7)), Value(0.0), Value(1.4), Value(1.2), f3138(listed({Value(92.0), Value(98.0), Value(104.0)}), K_27293, U2_27295)}; invoke(t52331, NM(82), SITE(32918), t52332, uint32_t(5)); }); });
(void)({ const Value t52333 = P14_27300; ({ const Value t52334[] = {listed({listed({listed({Value((num(s2_27303) * 4.0)), Value(1.3)}), p_27306, q2_27307})}), f3138(listed({Value(226.0), Value(150.0), Value(60.0)}), K_27293, U2_27295), Value(Jmax(2.0, (0.42 * m3_27299)))}; invoke(t52333, NM(246), SITE(32919), t52334, uint32_t(3)); }); });
(void)({ const Value t52335 = P14_27300; ({ const Value t52336[] = {element(p_27306, 0.0), element(p_27306, 1.0), Value(0.32), f3138(listed({Value(70.0), Value(74.0), Value(80.0)}), K_27293, U2_27295), Value(true)}; invoke(t52335, NM(231), SITE(32920), t52336, uint32_t(5)); }); });
if ((std::sin(num(add(Value(({ double t52337 = (num(time_27298) * 2.1); (t52337 + (num(i_27297) * 3.0)); })), s2_27303))) > 0.5)) {
{
(void)({ const Value t52338[] = {K_27293, ({ const Value t52339 = P14_27300; ({ const Value t52340[] = {element(q2_27307, 0.0)}; invoke(t52339, NM(83), SITE(32921), t52340, uint32_t(1)); }); }), ({ const Value t52341 = P14_27300; ({ const Value t52342[] = {element(q2_27307, 1.0)}; invoke(t52341, NM(241), SITE(32922), t52342, uint32_t(1)); }); }), Value((2.6 * m3_27299)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.5 + (0.5 * num(({ const Value t52343[] = {Value(std::floor((num(time_27298) * 24.0))), i_27297}; call(G.hash_224, undefined, t52343, uint32_t(2)); })))))}; call(G.glow2_2239, undefined, t52338, uint32_t(6)); });
(void)({ const Value t52344 = TX(1357); set(get(K_27293, NM(128), SITE(32923)), NM(25), t52344, SITE(32924)); t52344; });
(void)({ const Value t52345 = get(K_27293, NM(128), SITE(32925)); ({ const Value t52346[] = {Value((num(({ const Value t52347 = P14_27300; ({ const Value t52348[] = {element(q2_27307, 0.0)}; invoke(t52347, NM(83), SITE(32926), t52348, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t52349 = P14_27300; ({ const Value t52350[] = {element(q2_27307, 1.0)}; invoke(t52349, NM(241), SITE(32927), t52350, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t52345, NM(44), SITE(32928), t52346, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t52351 = P14_27300; ({ const Value t52352[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.9), f3138(listed({Value(128.0), Value(132.0), Value(136.0)}), K_27293, U2_27295)}; invoke(t52351, NM(82), SITE(32929), t52352, uint32_t(5)); }); });
(void)({ const Value t52353 = P14_27300; ({ const Value t52354[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-1.5)), Value(2.1)}), listed({Value(1.4), Value(2.1)}), listed({Value(2.0), Value(0.9)})}), f3138(listed({Value(176.0), Value(184.0), Value(190.0)}), K_27293, U2_27295)}; invoke(t52353, NM(245), SITE(32930), t52354, uint32_t(2)); }); });
return undefined;
}
Value w3137(const Call& c) { (void)c;  return Value(f3137(c[0], c[1], c[2], c[3], c[4])); }
// t 89634
Value f3138(Value q2_27302, Value K_27293, Value U2_27295) { 
return ({ const Value t52355 = K_27293; ({ const Value t52356[] = {({ const Value t52357 = U2_27295; ({ const Value t52358[] = {q2_27302}; invoke(t52357, NM(630), SITE(32931), t52358, uint32_t(1)); }); })}; invoke(t52355, NM(233), SITE(32932), t52356, uint32_t(1)); }); });
}
// isles 89975
Value f3163(Value K_27520, Value Q2_27521, Value z_27522, Value fog_27523) { Globals& G = *now_; 
const Value t52904 = K_27520; needObject(t52904); Value c2_27524 = get(t52904, NM(128), SITE(33212)); double G16_27525 = 210.0;
const Value t52906 = listOf(({ const Value t52905[] = {K_27520, z_27522, Value(90.0)}; call(G.span3_2737, undefined, t52905, uint32_t(3)); })); Value x02_27526 = element(t52906, 0.0); Value x12_27527 = element(t52906, 1.0);
{ Box* i_27528 = box(Value(std::floor((num(x02_27526) / G16_27525))));
for (bool t52907 = false;; t52907 = true) { if (t52907) { i_27528 = box(i_27528->v); (i_27528->v = Value((num(i_27528->v) + 1.0)));
 } if (!({ Value t52908 = i_27528->v; less(t52908, Value(std::ceil((num(x12_27527) / G16_27525))), 2); })) break;
{

if (less(f3164(0.0, Q2_27521, z_27522, i_27528), Value(0.72), 1)) {
continue;
}
double X_27530 = (num(({ Value t52909 = add(i_27528->v, Value(0.3)); add(t52909, Value((0.4 * num(f3164(1.0, Q2_27521, z_27522, i_27528))))); })) * G16_27525); double w_27531 = (34.0 + (30.0 * num(f3164(2.0, Q2_27521, z_27522, i_27528)))); double g_27532 = ({ Value t52912 = ({ const Value t52910 = Q2_27521; ({ const Value t52911[] = {Value(X_27530)}; invoke(t52910, NM(364), SITE(33213), t52911, uint32_t(1)); }); }); (num(t52912) - G.DEEP_2773); });
if ((less(Value((X_27530 - w_27531)), add(({ const Value t52913 = Q2_27521; ({ const Value t52914[] = {z_27522}; invoke(t52913, NM(95), SITE(33214), t52914, uint32_t(1)); }); }), Value(12.0)), 0) || ((X_27530 + w_27531) > (num(({ const Value t52915 = Q2_27521; ({ const Value t52916[] = {z_27522}; invoke(t52915, NM(96), SITE(33215), t52916, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
double m3_27533 = ({ Value t52917 = get(K_27520, NM(181), SITE(33216)); (num(t52917) / num(add(z_27522, get(K_27520, NM(285), SITE(33217))))); }); Value P14_27534 = ({ const Value t52918[] = {K_27520, ({ const Value t52919 = K_27520; ({ const Value t52920[] = {Value(X_27530), z_27522}; invoke(t52919, NM(296), SITE(33218), t52920, uint32_t(2)); }); }), ({ const Value t52921 = K_27520; ({ const Value t52922[] = {Value(g_27532), z_27522}; invoke(t52921, NM(297), SITE(33219), t52922, uint32_t(2)); }); }), Value(m3_27533), ({ const Value t52923 = K_27520; ({ const Value t52924[] = {get(K_27520, NM(48), SITE(33220)), Value(0.5)}; invoke(t52923, NM(233), SITE(33221), t52924, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t52918, uint32_t(5)); }); Value D9_27536 = Value(array());
{ double e_27539 = (-1.0);
for (; (e_27539 <= 1.0); (e_27539 = (e_27539 + 1.0))) {
{
Value kind3_27540 = ({ Value t52926 = listed({TX(2149), TX(809), TX(2150), TX(2151)}); element(t52926, double(i32((num(f3164((4.0 + e_27539), Q2_27521, z_27522, i_27528)) * 4.0)) | i32(0.0))); });
if (truthy(({ const double t52927 = e_27539; !truthy(t52927) ? Value(t52927) : Value(less(f3164((7.0 + e_27539), Q2_27521, z_27522, i_27528), Value(0.3), 0)); }))) {
continue;
}
(void)({ const Value t52928 = D9_27536; ({ const Value t52929[] = {listed({Value((X_27530 + ((e_27539 * w_27531) * 0.56))), made(SHAPE(463), {kind3_27540, Value(Jround((equal(kind3_27540, TX(2149)) ? 30.0 : 15.0))), Value(Jround(({ double t52930 = (truthy(e_27539) ? 16.0 : 26.0); (t52930 + (34.0 * num(f3164((9.0 + e_27539), Q2_27521, z_27522, i_27528)))); }))), Value(double(i32((num(f3164((12.0 + e_27539), Q2_27521, z_27522, i_27528)) * 99.0)) | i32(0.0)))})})}; invoke(t52928, NM(2), SITE(33222), t52929, uint32_t(1)); }); });
}
} }
if (truthy(get(K_27520, NM(1592), SITE(33223)))) {
(void)({ const Value t52931 = K_27520; ({ const Value t52932[] = {TX(2152), made(SHAPE(491), {Value(X_27530), z_27522, Value(w_27531)})}; invoke(t52931, NM(1592), SITE(33224), t52932, uint32_t(2)); }); });
}
(void)({ const Value t52933 = c2_27524; invoke(t52933, NM(31), SITE(33225), nullptr, uint32_t(0)); });
(void)({ const Value t52934 = c2_27524; invoke(t52934, NM(159), SITE(33226), nullptr, uint32_t(0)); });
(void)({ const Value t52935 = c2_27524; ({ const Value t52936[] = {get(get(K_27520, NM(82), SITE(33227)), NM(7), SITE(33228)), ({ const Value t52937 = P14_27534; ({ const Value t52938[] = {Value(0.0)}; invoke(t52937, NM(241), SITE(33229), t52938, uint32_t(1)); }); }), Value(({ Value t52939 = get(K_27520, NM(300), SITE(33230)); (num(t52939) - num(get(get(K_27520, NM(82), SITE(33231)), NM(7), SITE(33232)))); })), Value(900.0)}; invoke(t52935, NM(214), SITE(33233), t52936, uint32_t(4)); }); });
(void)({ const Value t52940 = c2_27524; invoke(t52940, NM(290), SITE(33234), nullptr, uint32_t(0)); });
for (Walk t52941(D9_27536); t52941.next();) { const Value t52942 = listOf(t52941.now()); Value x_27541 = element(t52942, 0.0); Value d_27542 = element(t52942, 1.0);
(void)f3041(K_27520, Q2_27521, d_27542, x_27541, z_27522, Value((g_27532 - 3.0)), made(SHAPE(465), {Value(true), Value(0.32), Value(1.0)}));
}
(void)({ const Value t52943 = c2_27524; invoke(t52943, NM(38), SITE(33235), nullptr, uint32_t(0)); });
(void)({ const Value t52944 = P14_27534; ({ const Value t52945[] = {listed({listed({Value(((-w_27531) * 1.15)), Value(0.0)}), listed({Value((-w_27531)), Value(3.4), Value(((-w_27531) * 0.6)), Value(3.2)}), listed({Value((w_27531 * 0.6)), Value(3.4)}), listed({Value(w_27531), Value(3.2), Value((w_27531 * 1.15)), Value(0.0)})}), f3165(listed({Value(104.0), Value(100.0), Value(96.0)}), K_27520, fog_27523, z_27522)}; invoke(t52944, NM(481), SITE(33236), t52945, uint32_t(2)); }); });
(void)({ const Value t52946 = P14_27534; ({ const Value t52947[] = {Value((-w_27531)), Value(2.6), Value((2.0 * w_27531)), Value(0.9), f3165(listed({Value(150.0), Value(146.0), Value(136.0)}), K_27520, fog_27523, z_27522), Value(false)}; invoke(t52946, NM(82), SITE(33237), t52947, uint32_t(6)); }); });
for (Walk t52948(D9_27536); t52948.next();) { const Value t52949 = listOf(t52948.now()); Value x_27543 = element(t52949, 0.0); Value d_27544 = element(t52949, 1.0);
(void)f3041(K_27520, Q2_27521, d_27544, x_27543, z_27522, Value((g_27532 + 3.0)), undefined);
}
{ double e_27545 = 0.0;
for (; (e_27545 < 7.0); (e_27545 = (e_27545 + 1.0))) {
{
double x_27546 = (X_27530 + (((num(f3164((20.0 + e_27545), Q2_27521, z_27522, i_27528)) - 0.5) * 2.0) * w_27531)); double sd_27547 = double(i32((num(f3164((30.0 + e_27545), Q2_27521, z_27522, i_27528)) * 9.0)) | i32(0.0));
(void)({ const Value t52951[] = {K_27520, glue({TX(2153), Value(sd_27547)}), Value(9.0), Value((-0.3)), Value(12.0), ({ const Value t52952 = K_27520; ({ const Value t52953[] = {Value(x_27546), z_27522}; invoke(t52952, NM(296), SITE(33238), t52953, uint32_t(2)); }); }), ({ const Value t52954 = K_27520; ({ const Value t52955[] = {Value((g_27532 + 3.0)), z_27522}; invoke(t52954, NM(297), SITE(33239), t52955, uint32_t(2)); }); }), Value(m3_27533), Value(function(w3166, "", 1, {Value(sd_27547)}, 2))}; call(G.lay_6355, undefined, t52951, uint32_t(9)); });
}
} }
(void)({ const Value t52958 = ({ const Value t52956 = K_27520; ({ const Value t52957[] = {G.WARM18_2680, Value(0.9)}; invoke(t52956, NM(233), SITE(33240), t52957, uint32_t(2)); }); }); set(c2_27524, NM(25), t52958, SITE(33241)); t52958; });
{ double e_27549 = (-5.0);
for (; (e_27549 <= 5.0); (e_27549 = (e_27549 + 1.0))) {
(void)({ const Value t52960 = c2_27524; ({ const Value t52961[] = {({ const Value t52962 = P14_27534; ({ const Value t52963[] = {Value(((e_27549 * w_27531) * 0.19))}; invoke(t52962, NM(83), SITE(33242), t52963, uint32_t(1)); }); }), ({ const Value t52964 = P14_27534; ({ const Value t52965[] = {Value(2.2)}; invoke(t52964, NM(241), SITE(33243), t52965, uint32_t(1)); }); }), Value(1.5), Value(1.5)}; invoke(t52960, NM(44), SITE(33244), t52961, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// function 94764
Value w3413(const Call& c) { (void)c;     Value q2_29444 = c[0]; 
return ({ const Value t57065 = get(q2_29444, NM(1555), SITE(35810)); truthy(t57065) ? t57065 : Value(0.0); });
}
// store3 96350
Value f3567(Value K_30499, Value P14_30500, double a2_30501, double w_30502, Value s2_30503, Value X_30504, Value z_30505) { Globals& G = *now_; 
Value f3_30506 = ({ const Value t59698[] = {K_30499}; call(G.near6_2235, undefined, t59698, uint32_t(1)); }); const Value t59699 = K_30499; needObject(t59699); Value L3_30507 = get(t59699, NM(171), SITE(37100)); Value c2_30508 = get(t59699, NM(128), SITE(37101)); const Value t59702 = listOf(({ Value t59701 = G.KONBINI_3076; element(t59701, ({ const Value t59700[] = {s2_30503, Value(4.0)}; call(G.mod2_3016, undefined, t59700, uint32_t(2)); })); })); Value name_30509 = element(t59702, 0.0); Value st4_30510 = element(t59702, 1.0); double h4_30511 = 3.7; Value n3_30512 = ({ const Value t59703[] = {K_30499}; call(G.eve3_2962, undefined, t59703, uint32_t(1)); }); double on13_30513 = (0.25 + (0.75 * num(n3_30512)));
(void)({ const Value t59704 = P14_30500; ({ const Value t59705[] = {Value(a2_30501), Value(0.0), Value(w_30502), Value(h4_30511), ({ const Value t59706[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_30506, undefined, t59706, uint32_t(1)); })}; invoke(t59704, NM(82), SITE(37102), t59705, uint32_t(5)); }); });
if (less(n3_30512, Value(0.03), 1)) {
{
(void)({ const Value t59707 = c2_30508; invoke(t59707, NM(31), SITE(37103), nullptr, uint32_t(0)); });
(void)({ const Value t59708 = c2_30508; ({ const Value t59709[] = {({ const Value t59710 = P14_30500; ({ const Value t59711[] = {Value((a2_30501 + (w_30502 / 2.0)))}; invoke(t59710, NM(83), SITE(37104), t59711, uint32_t(1)); }); }), ({ const Value t59712 = P14_30500; ({ const Value t59713[] = {Value(0.0)}; invoke(t59712, NM(241), SITE(37105), t59713, uint32_t(1)); }); })}; invoke(t59708, NM(180), SITE(37106), t59709, uint32_t(2)); }); });
(void)({ const Value t59714 = c2_30508; ({ const Value t59715[] = {Value(1.0), Value(0.2)}; invoke(t59714, NM(155), SITE(37107), t59715, uint32_t(2)); }); });
(void)({ const Value t59716[] = {K_30499, Value(0.0), Value(0.0), Value(((w_30502 * 0.75) * num(get(P14_30500, NM(235), SITE(37108))))), listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.5 * num(n3_30512)))}; call(G.glow2_2239, undefined, t59716, uint32_t(6)); });
(void)({ const Value t59717 = c2_30508; invoke(t59717, NM(38), SITE(37109), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t59718 = P14_30500; ({ const Value t59719[] = {Value((a2_30501 + 0.3)), Value(0.1), Value((w_30502 - 0.6)), Value(2.5), ({ const Value t59720 = K_30499; ({ const Value t59721[] = {({ const Value t59722 = K_30499; ({ const Value t59723[] = {({ const Value t59724 = K_30499; ({ const Value t59725[] = {({ const Value t59726 = L3_30507; ({ const Value t59727[] = {listed({Value(112.0), Value(128.0), Value(136.0)})}; invoke(t59726, NM(267), SITE(37110), t59727, uint32_t(1)); }); }), get(L3_30507, NM(274), SITE(37111)), Value(0.2)}; invoke(t59724, NM(234), SITE(37112), t59725, uint32_t(3)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.25 + (0.72 * num(n3_30512))))}; invoke(t59722, NM(234), SITE(37113), t59723, uint32_t(3)); }); })}; invoke(t59720, NM(233), SITE(37114), t59721, uint32_t(1)); }); })}; invoke(t59718, NM(82), SITE(37115), t59719, uint32_t(5)); }); });
if (less(get(P14_30500, NM(235), SITE(37116)), Value(4.0), 1)) {
{
{ double e_30515 = 0.0;
for (; (e_30515 < 26.0); (e_30515 = (e_30515 + 1.0))) {
{
double x_30516 = ((a2_30501 + 0.6) + ((Jmod(e_30515, 13.0) * (w_30502 - 1.2)) / 13.0)); double y_30517 = (0.5 + (0.62 * double(i32((e_30515 / 13.0)) | i32(0.0))));
(void)({ const Value t59729 = P14_30500; ({ const Value t59730[] = {Value(x_30516), Value(y_30517), Value((((w_30502 - 1.2) / 13.0) * 0.8)), Value(0.42), ({ const Value t59731 = K_30499; ({ const Value t59732[] = {({ const Value t59733 = K_30499; ({ const Value t59734[] = {({ const Value t59735 = L3_30507; ({ const Value t59736[] = {({ Value t59737 = G.BAND_2949; element(t59737, Jmod(double(i32(num(add(Value((e_30515 * 5.0)), s2_30503))) & i32(255.0)), 9.0)); })}; invoke(t59735, NM(267), SITE(37117), t59736, uint32_t(1)); }); }), ({ Value t59738 = G.BAND_2949; element(t59738, Jmod(double(i32(num(add(Value((e_30515 * 5.0)), s2_30503))) & i32(255.0)), 9.0)); }), n3_30512}; invoke(t59733, NM(234), SITE(37118), t59734, uint32_t(3)); }); }), Value(0.75)}; invoke(t59731, NM(233), SITE(37119), t59732, uint32_t(2)); }); }), Value(false)}; invoke(t59729, NM(82), SITE(37120), t59730, uint32_t(6)); }); });
}
} }
{ double e_30518 = 0.0;
for (; (e_30518 < 5.0); (e_30518 = (e_30518 + 1.0))) {
(void)({ const Value t59740 = P14_30500; ({ const Value t59741[] = {Value((a2_30501 + (w_30502 * (0.06 + (0.13 * e_30518))))), Value(1.7), Value((w_30502 * 0.1)), Value(0.74), ({ const Value t59742 = K_30499; ({ const Value t59743[] = {({ const Value t59744 = K_30499; ({ const Value t59745[] = {({ const Value t59746 = L3_30507; ({ const Value t59747[] = {({ Value t59748 = listed({listed({Value(240.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(120.0), Value(110.0)}), listed({Value(250.0), Value(250.0), Value(246.0)}), listed({Value(140.0), Value(200.0), Value(220.0)}), listed({Value(240.0), Value(190.0), Value(150.0)})}); element(t59748, Jmod(double(i32(num(add(Value(e_30518), s2_30503))) & i32(7.0)), 5.0)); })}; invoke(t59746, NM(267), SITE(37121), t59747, uint32_t(1)); }); }), G.WHITE23_2942, Value((0.4 * num(n3_30512)))}; invoke(t59744, NM(234), SITE(37122), t59745, uint32_t(3)); }); })}; invoke(t59742, NM(233), SITE(37123), t59743, uint32_t(1)); }); }), Value(false)}; invoke(t59740, NM(82), SITE(37124), t59741, uint32_t(6)); }); });
} }
(void)({ const Value t59749 = P14_30500; ({ const Value t59750[] = {({ const Value t59751 = global(NM(154), SITE(37125)); ({ const Value t59752[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w3568, "", 2, {Value(a2_30501), Value(w_30502)}, 2))}; invoke(t59751, NM(100), SITE(37126), t59752, uint32_t(2)); }); }), ({ const Value t59753[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_30506, undefined, t59753, uint32_t(1)); }), Value(1.0)}; invoke(t59749, NM(246), SITE(37127), t59750, uint32_t(3)); }); });
}
}
(void)({ const Value t59754 = P14_30500; ({ const Value t59755[] = {Value((a2_30501 + (w_30502 * 0.72))), Value(0.1), Value(2.0), Value(2.4), ({ const Value t59756 = K_30499; ({ const Value t59757[] = {({ const Value t59758 = K_30499; ({ const Value t59759[] = {({ const Value t59760 = L3_30507; ({ const Value t59761[] = {listed({Value(150.0), Value(164.0), Value(170.0)})}; invoke(t59760, NM(267), SITE(37128), t59761, uint32_t(1)); }); }), listed({Value(252.0), Value(254.0), Value(255.0)}), Value((0.3 + (0.7 * num(n3_30512))))}; invoke(t59758, NM(234), SITE(37129), t59759, uint32_t(3)); }); })}; invoke(t59756, NM(233), SITE(37130), t59757, uint32_t(1)); }); }), Value(true)}; invoke(t59754, NM(82), SITE(37131), t59755, uint32_t(6)); }); });
double bh_30514 = 0.98;
(void)({ const Value t59762 = st4_30510; ({ const Value t59763[] = {Value(function(w3569, "", 2, {P14_30500, Value(a2_30501), Value(h4_30511), Value(bh_30514), Value(w_30502), K_30499, Value(on13_30513)}, 2))}; invoke(t59762, NM(21), SITE(37132), t59763, uint32_t(1)); }); });
(void)({ const Value t59764 = P14_30500; ({ const Value t59765[] = {Value((a2_30501 + (w_30502 * 0.1))), Value((h4_30511 - 1.02)), Value((w_30502 * 0.4)), Value(0.94), ({ const Value t59766[] = {K_30499, element(st4_30510, 1.0), Value(on13_30513)}; call(G.lit5_2964, undefined, t59766, uint32_t(3)); }), Value(false)}; invoke(t59764, NM(82), SITE(37133), t59765, uint32_t(6)); }); });
(void)({ const Value t59767 = P14_30500; ({ const Value t59768[] = {name_30509, Value((a2_30501 + (w_30502 * 0.3))), Value((h4_30511 - 0.84)), Value(0.7), ({ const Value t59769 = K_30499; ({ const Value t59770[] = {element(st4_30510, 0.0), Value(0.98)}; invoke(t59769, NM(233), SITE(37134), t59770, uint32_t(2)); }); })}; invoke(t59767, NM(37), SITE(37135), t59768, uint32_t(5)); }); });
(void)({ const Value t59771[] = {K_30499, P14_30500, Value(a2_30501), Value((h4_30511 - 1.0)), Value(w_30502), Value(1.0), element(st4_30510, 0.0), Value(0.5)}; call(G.halo4_2967, undefined, t59771, uint32_t(8)); });
(void)({ const Value t59772 = P14_30500; ({ const Value t59773[] = {Value((a2_30501 - 0.1)), Value((h4_30511 - 0.06)), Value((w_30502 + 0.2)), Value(0.16), ({ const Value t59774[] = {listed({Value(210.0), Value(210.0), Value(206.0)})}; call(f3_30506, undefined, t59774, uint32_t(1)); })}; invoke(t59772, NM(82), SITE(37136), t59773, uint32_t(5)); }); });
{ double e_30523 = 0.0;
for (; (e_30523 < 4.0); (e_30523 = (e_30523 + 1.0))) {
(void)({ const Value t59776 = P14_30500; ({ const Value t59777[] = {Value(((a2_30501 + 0.5) + (e_30523 * 0.62))), Value(0.0), Value(0.55), Value(0.95), ({ const Value t59778[] = {({ Value t59779 = listed({listed({Value(98.0), Value(124.0), Value(83.0)}), listed({Value(70.0), Value(110.0), Value(170.0)}), listed({Value(196.0), Value(150.0), Value(60.0)}), listed({Value(150.0), Value(154.0), Value(158.0)})}); element(t59779, e_30523); })}; call(f3_30506, undefined, t59778, uint32_t(1)); }), Value(true)}; invoke(t59776, NM(82), SITE(37137), t59777, uint32_t(6)); }); });
} }
(void)f3452(K_30499, P14_30500, Value((a2_30501 - 1.2)), s2_30503, MISSING);
if (!equal(z_30505, ({ 0.0; undefined; }))) {
{
if (less(({ const Value t59780[] = {s2_30503, Value(5.0)}; call(G.hash_224, undefined, t59780, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t59781[] = {K_30499, add(add(X_30504, Value(a2_30501)), Value((w_30502 * 0.86))), Value((num(z_30505) - 0.4)), Value(1.0), s2_30503, Value(1.4), made(SHAPE(551), {TX(59)})}; call(G.crowd_3071, undefined, t59781, uint32_t(7)); });
}
if (less(({ const Value t59782[] = {s2_30503, Value(6.0)}; call(G.hash_224, undefined, t59782, uint32_t(2)); }), Value(0.5), 0)) {
if (truthy(get(K_30499, NM(1484), SITE(37138)))) { (void)({ const Value t59783 = P14_30500; ({ const Value t59784[] = {listed({listed({listed({Value((a2_30501 + 3.4)), Value(0.34)}), listed({Value((a2_30501 + 3.8)), Value(0.9)}), listed({Value((a2_30501 + 4.4)), Value(0.9)}), listed({Value((a2_30501 + 4.7)), Value(0.34)})})}), ({ const Value t59785[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(f3_30506, undefined, t59785, uint32_t(1)); }), Value(1.2)}; invoke(t59783, NM(246), SITE(37139), t59784, uint32_t(3)); }); });
 }
}
}
}
return undefined;
}
// scramble 96432
Value f3570(Value K_30524, Value i_30525, Value T4_30526) { Globals& G = *now_; 
Value P14_30527 = ({ const Value t59789[] = {K_30524, T4_30526}; call(G.at6_3069, undefined, t59789, uint32_t(2)); }); Value f3_30528 = ({ const Value t59790[] = {K_30524}; call(G.near6_2235, undefined, t59790, uint32_t(1)); }); const Value t59791 = K_30524; needObject(t59791); Value L3_30529 = get(t59791, NM(171), SITE(37141)); Value c2_30530 = get(t59791, NM(128), SITE(37142)); Value s2_30531 = get(i_30525, NM(106), SITE(37143)); const Value t59792 = T4_30526; needObject(t59792); Value r_30532 = get(t59792, NM(126), SITE(37144));
(void)({ const Value t59793 = P14_30527; ({ const Value t59794[] = {Value((-24.0)), Value(0.0), Value(15.0), Value(36.0), ({ const Value t59795[] = {listed({Value(148.0), Value(152.0), Value(154.0)})}; call(f3_30528, undefined, t59795, uint32_t(1)); })}; invoke(t59793, NM(82), SITE(37145), t59794, uint32_t(5)); }); });
(void)({ const Value t59796[] = {K_30524, P14_30527, Value((-23.4)), Value(4.0), Value(13.8), Value(31.0), Value(6.0), Value(9.0), s2_30531, made(SHAPE(534), {Value(0.8), Value(0.6)})}; call(G.panes4_2969, undefined, t59796, uint32_t(10)); });
(void)({ const Value t59797[] = {K_30524, P14_30527, Value((-23.0)), Value(14.0), Value(13.0), Value(9.0), Value(0.0), s2_30531}; call(G.face2_3078, undefined, t59797, uint32_t(8)); });
(void)({ const Value t59798[] = {K_30524, P14_30527, Value((-22.6)), Value(25.0), Value(5.0), Value(9.0), Value(1.0), add(s2_30531, Value(3.0))}; call(G.face2_3078, undefined, t59798, uint32_t(8)); });
{ double e_30538 = 0.0;
for (; (e_30538 < 4.0); (e_30538 = (e_30538 + 1.0))) {
(void)({ const Value t59800[] = {K_30524, P14_30527, Value(((-16.4) + (e_30538 * 1.85))), Value(24.6), Value(1.6), Value(9.4), ({ const Value t59801[] = {get(G.WORD_2959, NM(999), SITE(37146)), ({ const Value t59802[] = {Value((20.0 + e_30538))}; call(r_30532, undefined, t59802, uint32_t(1)); })}; call(G.pickOf2_3017, undefined, t59801, uint32_t(2)); }), ({ Value t59804 = G.BAND_2949; element(t59804, ({ const Value t59803[] = {add(s2_30531, Value(e_30538)), Value(8.0)}; call(G.mod2_3016, undefined, t59803, uint32_t(2)); })); }), made(SHAPE(552), {Value(1.0)})}; call(G.plate3_2968, undefined, t59800, uint32_t(9)); });
} }
(void)({ const Value t59805 = P14_30527; ({ const Value t59806[] = {Value(9.0), Value(0.0), Value(15.0), Value(30.0), ({ const Value t59807[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_30528, undefined, t59807, uint32_t(1)); })}; invoke(t59805, NM(82), SITE(37147), t59806, uint32_t(5)); }); });
(void)({ const Value t59808[] = {K_30524, P14_30527, Value(9.6), Value(14.4), Value(13.8), Value(15.0), Value(6.0), Value(4.0), add(s2_30531, Value(9.0)), made(SHAPE(534), {Value(0.8), Value(0.6)})}; call(G.panes4_2969, undefined, t59808, uint32_t(10)); });
(void)({ const Value t59809[] = {K_30524, P14_30527, Value(9.8), Value(5.4), Value(13.4), Value(8.0), Value(2.0), add(s2_30531, Value(6.0))}; call(G.face2_3078, undefined, t59809, uint32_t(8)); });
(void)({ const Value t59810[] = {K_30524, P14_30527, Value(10.0), Value(30.4), Value(13.0), Value(3.2), ({ const Value t59811[] = {get(G.WORD_2959, NM(1640), SITE(37148)), ({ const Value t59812[] = {Value(3.0)}; call(r_30532, undefined, t59812, uint32_t(1)); })}; call(G.pickOf2_3017, undefined, t59811, uint32_t(2)); }), ({ Value t59814 = G.BAND_2949; element(t59814, ({ const Value t59813[] = {add(s2_30531, Value(2.0)), Value(8.0)}; call(G.mod2_3016, undefined, t59813, uint32_t(2)); })); }), Value(object())}; call(G.plate3_2968, undefined, t59810, uint32_t(9)); });
Value g_30533 = ({ const Value t59815 = c2_30530; ({ const Value t59816[] = {({ const Value t59817 = P14_30527; ({ const Value t59818[] = {Value((-9.0))}; invoke(t59817, NM(83), SITE(37149), t59818, uint32_t(1)); }); }), Value(0.0), ({ const Value t59819 = P14_30527; ({ const Value t59820[] = {Value(9.0)}; invoke(t59819, NM(83), SITE(37150), t59820, uint32_t(1)); }); }), Value(0.0)}; invoke(t59815, NM(265), SITE(37151), t59816, uint32_t(4)); }); }); Value ga_30534 = ({ const Value t59821 = L3_30529; ({ const Value t59822[] = {listed({Value(96.0), Value(122.0), Value(142.0)})}; invoke(t59821, NM(267), SITE(37152), t59822, uint32_t(1)); }); }); Value hi_30535 = ({ const Value t59823 = K_30524; ({ const Value t59824[] = {ga_30534, get(L3_30529, NM(274), SITE(37153)), Value(0.45)}; invoke(t59823, NM(234), SITE(37154), t59824, uint32_t(3)); }); });
(void)({ const Value t59825 = g_30533; ({ const Value t59826[] = {Value(0.0), ({ const Value t59827 = K_30524; ({ const Value t59828[] = {({ const Value t59829 = K_30524; ({ const Value t59830[] = {ga_30534, G.BLACK20_2945, Value(0.3)}; invoke(t59829, NM(234), SITE(37155), t59830, uint32_t(3)); }); })}; invoke(t59827, NM(233), SITE(37156), t59828, uint32_t(1)); }); })}; invoke(t59825, NM(43), SITE(37157), t59826, uint32_t(2)); }); });
(void)({ const Value t59831 = g_30533; ({ const Value t59832[] = {Value(0.36), ({ const Value t59833 = K_30524; ({ const Value t59834[] = {hi_30535}; invoke(t59833, NM(233), SITE(37158), t59834, uint32_t(1)); }); })}; invoke(t59831, NM(43), SITE(37159), t59832, uint32_t(2)); }); });
(void)({ const Value t59835 = g_30533; ({ const Value t59836[] = {Value(1.0), ({ const Value t59837 = K_30524; ({ const Value t59838[] = {({ const Value t59839 = K_30524; ({ const Value t59840[] = {ga_30534, G.BLACK20_2945, Value(0.34)}; invoke(t59839, NM(234), SITE(37160), t59840, uint32_t(3)); }); })}; invoke(t59837, NM(233), SITE(37161), t59838, uint32_t(1)); }); })}; invoke(t59835, NM(43), SITE(37162), t59836, uint32_t(2)); }); });
(void)({ const Value t59841 = P14_30527; ({ const Value t59842[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(27.0), g_30533}; invoke(t59841, NM(82), SITE(37163), t59842, uint32_t(5)); }); });
{ double e_30539 = 1.0;
for (; (e_30539 < 9.0); (e_30539 = (e_30539 + 1.0))) {
(void)({ const Value t59844 = P14_30527; ({ const Value t59845[] = {Value((-9.0)), Value((e_30539 * 3.0)), Value(18.0), Value(0.3), ({ const Value t59846[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; call(f3_30528, undefined, t59846, uint32_t(1)); }), Value(false)}; invoke(t59844, NM(82), SITE(37164), t59845, uint32_t(6)); }); });
} }
if (less(({ const Value t59847[] = {K_30524}; call(G.eve3_2962, undefined, t59847, uint32_t(1)); }), Value(0.03), 1)) {
{
{ double e_30540 = 0.0;
for (; (e_30540 < 8.0); (e_30540 = (e_30540 + 1.0))) {
if (((e_30540 < 3.0) || less(({ const Value t59849[] = {Value((30.0 + e_30540))}; call(r_30532, undefined, t59849, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t59850 = P14_30527; ({ const Value t59851[] = {Value((-9.0)), Value(((e_30540 * 3.0) + 0.4)), Value(18.0), Value(2.4), ({ const Value t59852 = K_30524; ({ const Value t59853[] = {({ const Value t59854 = K_30524; ({ const Value t59855[] = {G.WARM22_2943, G.COOL5_2944, ({ const Value t59856[] = {Value((40.0 + e_30540))}; call(r_30532, undefined, t59856, uint32_t(1)); })}; invoke(t59854, NM(234), SITE(37165), t59855, uint32_t(3)); }); }), Value((0.5 * num(({ const Value t59857[] = {K_30524}; call(G.eve3_2962, undefined, t59857, uint32_t(1)); }))))}; invoke(t59852, NM(233), SITE(37166), t59853, uint32_t(2)); }); }), Value(false)}; invoke(t59850, NM(82), SITE(37167), t59851, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t59858[] = {K_30524, P14_30527, Value((-6.2)), Value(18.6), Value(12.4), Value(3.0), ({ Value t59860 = listed({TX(2296), TX(2297), TX(2298)}); element(t59860, ({ const Value t59859[] = {s2_30531, Value(3.0)}; call(G.mod2_3016, undefined, t59859, uint32_t(2)); })); }), listed({Value(226.0), Value(60.0), Value(110.0)}), Value(object())}; call(G.plate3_2968, undefined, t59858, uint32_t(9)); });
(void)({ const Value t59861 = P14_30527; ({ const Value t59862[] = {Value((-8.4)), Value(0.1), Value(16.8), Value(2.6), ({ const Value t59863 = K_30524; ({ const Value t59864[] = {({ const Value t59865 = K_30524; ({ const Value t59866[] = {({ const Value t59867 = L3_30529; ({ const Value t59868[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t59867, NM(267), SITE(37168), t59868, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.3 + (0.65 * num(({ const Value t59869[] = {K_30524}; call(G.eve3_2962, undefined, t59869, uint32_t(1)); })))))}; invoke(t59865, NM(234), SITE(37169), t59866, uint32_t(3)); }); })}; invoke(t59863, NM(233), SITE(37170), t59864, uint32_t(1)); }); })}; invoke(t59861, NM(82), SITE(37171), t59862, uint32_t(5)); }); });
(void)({ const Value t59870 = P14_30527; ({ const Value t59871[] = {Value((-24.6)), Value(0.0), Value(16.0), Value(3.4), ({ const Value t59872[] = {K_30524, ({ Value t59874 = G.BAND_2949; element(t59874, ({ const Value t59873[] = {s2_30531, Value(8.0)}; call(G.mod2_3016, undefined, t59873, uint32_t(2)); })); }), Value(0.8)}; call(G.lit5_2964, undefined, t59872, uint32_t(3)); })}; invoke(t59870, NM(82), SITE(37172), t59871, uint32_t(5)); }); });
(void)({ const Value t59875 = P14_30527; ({ const Value t59876[] = {({ const Value t59877[] = {get(G.WORD_2959, NM(859), SITE(37173)), ({ const Value t59878[] = {Value(4.0)}; call(r_30532, undefined, t59878, uint32_t(1)); })}; call(G.pickOf2_3017, undefined, t59877, uint32_t(2)); }), Value((-16.6)), Value(1.3), Value(1.1), ({ const Value t59879 = K_30524; ({ const Value t59880[] = {G.WHITE23_2942, Value(0.95)}; invoke(t59879, NM(233), SITE(37174), t59880, uint32_t(2)); }); })}; invoke(t59875, NM(37), SITE(37175), t59876, uint32_t(5)); }); });
(void)({ const Value t59881 = P14_30527; ({ const Value t59882[] = {Value(9.0), Value(0.0), Value(15.0), Value(3.6), ({ const Value t59883[] = {listed({Value(70.0), Value(76.0), Value(84.0)})}; call(f3_30528, undefined, t59883, uint32_t(1)); })}; invoke(t59881, NM(82), SITE(37176), t59882, uint32_t(5)); }); });
(void)({ const Value t59884 = P14_30527; ({ const Value t59885[] = {Value(9.5), Value(0.2), Value(14.0), Value(2.5), ({ const Value t59886 = K_30524; ({ const Value t59887[] = {({ const Value t59888 = K_30524; ({ const Value t59889[] = {({ const Value t59890 = L3_30529; ({ const Value t59891[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t59890, NM(267), SITE(37177), t59891, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.25 + (0.7 * num(({ const Value t59892[] = {K_30524}; call(G.eve3_2962, undefined, t59892, uint32_t(1)); })))))}; invoke(t59888, NM(234), SITE(37178), t59889, uint32_t(3)); }); })}; invoke(t59886, NM(233), SITE(37179), t59887, uint32_t(1)); }); })}; invoke(t59884, NM(82), SITE(37180), t59885, uint32_t(5)); }); });
double y_30536 = (-1.05);
(void)({ const Value t59893 = P14_30527; ({ const Value t59894[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value(9.0), Value(0.0)}), listed({Value(10.4), Value((-1.5))}), listed({Value((-10.4)), Value((-1.5))})}), ({ const Value t59895[] = {listed({Value(74.0), Value(76.0), Value(80.0)})}; call(f3_30528, undefined, t59895, uint32_t(1)); }), Value(false)}; invoke(t59893, NM(245), SITE(37181), t59894, uint32_t(3)); }); });
{ double e_30541 = 0.0;
for (; (e_30541 < 11.0); (e_30541 = (e_30541 + 1.0))) {
{
double x_30542 = ((-8.2) + (e_30541 * 1.62));
(void)({ const Value t59897 = P14_30527; ({ const Value t59898[] = {listed({listed({Value(x_30542), Value((-0.16))}), listed({Value((x_30542 + 0.8)), Value((-0.16))}), listed({Value(((x_30542 + 0.8) + ((x_30542 + 0.8) * 0.12))), Value(y_30536)}), listed({Value((x_30542 + (x_30542 * 0.12))), Value(y_30536)})}), ({ const Value t59899[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(f3_30528, undefined, t59899, uint32_t(1)); }), Value(false)}; invoke(t59897, NM(245), SITE(37182), t59898, uint32_t(3)); }); });
}
} }
double walk5_30537 = Jmod(num(({ double t59901 = (num(get(K_30524, NM(123), SITE(37183))) * 0.036); add(Value(t59901), ({ const Value t59900[] = {Value(5.0)}; call(r_30532, undefined, t59900, uint32_t(1)); })); })), 1.0);
(void)({ const Value t59902[] = {K_30524, Value((num(get(i_30525, NM(77), SITE(37184))) - 13.0)), Value((num(get(i_30525, NM(108), SITE(37185))) - 0.6)), Value(6.0), s2_30531, Value(7.0)}; call(G.crowd_3071, undefined, t59902, uint32_t(6)); });
(void)({ const Value t59903[] = {K_30524, add(get(i_30525, NM(77), SITE(37186)), Value(13.0)), Value((num(get(i_30525, NM(108), SITE(37187))) - 0.6)), Value(6.0), add(s2_30531, Value(1.0)), Value(7.0)}; call(G.crowd_3071, undefined, t59903, uint32_t(6)); });
{ double e_30543 = 0.0;
for (; (e_30543 < 9.0); (e_30543 = (e_30543 + 1.0))) {
{
double d_30544 = (truthy(double(i32(e_30543) & i32(1.0))) ? 1.0 : (-1.0)); double u_30545 = (((walk5_30537 * 34.0) - 4.0) - (2.4 * num(({ const Value t59905[] = {s2_30531, Value(e_30543), Value(8.0)}; call(G.hash_224, undefined, t59905, uint32_t(3)); })))); Value a2_30546 = ({ const Value t59906[] = {Value(u_30545), Value(0.0), Value(26.0), Value(2.0)}; call(G.fadeAt_3012, undefined, t59906, uint32_t(4)); });
if (less(a2_30546, Value(0.02), 1)) {
{
Value g0_30547 = get(c2_30530, NM(45), SITE(37188));
(void)({ const double t59907 = (num(g0_30547) * num(a2_30546)); set(c2_30530, NM(45), Value(t59907), SITE(37189)); t59907; });
(void)({ const Value t59908 = K_30524; ({ const Value t59909[] = {add(get(i_30525, NM(77), SITE(37190)), Value((d_30544 * (u_30545 - 13.0)))), Value(({ double t59910 = (num(get(i_30525, NM(108), SITE(37191))) - 0.3); (t59910 - (0.5 * Jmod(e_30543, 3.0))); })), ({ Obj* t59911 = object(4); copyInto(t59911, ({ const Value t59912 = K_30524; ({ const Value t59913[] = {Value(({ double t59914 = (num(s2_30531) * 3.0); (t59914 + e_30543); }))}; invoke(t59912, NM(353), SITE(37192), t59913, uint32_t(1)); }); })); t59911->put(NM(114), Value(d_30544)); t59911->put(NM(111), Value(((u_30545 / 0.72) * M_PI))); t59911->put(NM(57), ((Jmod(e_30543, 4.0) == 1.0) ? TX(72) : ({ 0.0; undefined; }))); Value{t59911}; })}; invoke(t59908, NM(125), SITE(37193), t59909, uint32_t(3)); }); });
(void)({ const Value t59915 = g0_30547; set(c2_30530, NM(45), t59915, SITE(37194)); t59915; });
}
}
}
} }
(void)f3571(K_30524, P14_30527, (-10.6), 0.0, s2_30531);
(void)f3571(K_30524, P14_30527, 10.6, 1.0, s2_30531);
return undefined;
}
Value w3570(const Call& c) { (void)c;  return Value(f3570(c[0], c[1], c[2])); }
// deep4 104789
double f3847(Value n3_32803, Value j_32799) { Globals& G = *now_; 
Value q3_32804 = ({ const Value t64165[] = {n3_32803, add(Value(653.0), j_32799)}; call(G.hash_224, undefined, t64165, uint32_t(2)); }); Value big3_32805 = ({ const Value t64166[] = {Value(std::floor((num(n3_32803) / 5.0))), add(Value(655.0), j_32799)}; call(G.hash_224, undefined, t64166, uint32_t(2)); });
return ({ double t64168 = (0.08 + (0.34 * num(q3_32804))); (t64168 + (less(big3_32805, Value(0.34), 0) ? (0.75 * num(({ const Value t64167[] = {n3_32803, add(Value(657.0), j_32799)}; call(G.hash_224, undefined, t64167, uint32_t(2)); }))) : 0.0)); });
}
// mend 104963
Value f3866(Value w_32925, Value P14_32926, Value at14_32927, double S03_32928, Value S110_32929) { Globals& G = *now_; 
Value lies3_32930 = (truthy(get(w_32925, NM(92), SITE(39284))) ? ({ Value t64307 = ({ const Value t64304[] = {w_32925}; call(G.siteOf_3328, undefined, t64304, uint32_t(1)); }); Value t64308 = ({ const Value t64305[] = {Value((S03_32928 - num(get(get(w_32925, NM(92), SITE(39276)), NM(77), SITE(39277))))), Value((-62.0))}; call(G.max10_3332, undefined, t64305, uint32_t(2)); }); Value t64309 = ({ const Value t64306[] = {Value((num(S110_32929) - num(get(get(w_32925, NM(92), SITE(39278)), NM(77), SITE(39279))))), get(get(w_32925, NM(92), SITE(39280)), NM(75), SITE(39281))}; call(G.min10_3331, undefined, t64306, uint32_t(2)); }); f3823(t64307, t64308, t64309, get(get(w_32925, NM(92), SITE(39282)), NM(1701), SITE(39283))); }) : null);
if (truthy(({ const Value t64311 = lies3_32930; !truthy(t64311) ? t64311 : Value(((!truthy(lengthOf(lies3_32930, SITE(39285))) || ({ double t64310 = (S03_32928 - num(get(get(w_32925, NM(92), SITE(39286)), NM(77), SITE(39287)))); less(Value(t64310), get(get(w_32925, NM(92), SITE(39288)), NM(75), SITE(39289)), 1); })) || ((num(S110_32929) - num(get(get(w_32925, NM(92), SITE(39290)), NM(77), SITE(39291)))) < (-62.0)))); }))) {
return null;
}
Value A3_32931 = (truthy(lies3_32930) ? made(SHAPE(587), {Value(function(w3867, "strips", 0, {}, 2)), Value(function(w3868, "marks", 0, {}, 2)), Value(function(w3869, "look", 0, {w_32925}, 2))}) : ({ const Value t64312[] = {w_32925}; call(G.ageOf_1363, undefined, t64312, uint32_t(1)); })); Value V3_32932 = Value(array()); double step4_32933 = ({ Value t64313 = get(element(P14_32926, 1.0), NM(77), SITE(39292)); (num(t64313) - num(get(element(P14_32926, 0.0), NM(77), SITE(39293)))); });







for (Walk t64314(({ const Value t64315 = A3_32931; ({ const Value t64316[] = {Value(S03_32928), S110_32929}; invoke(t64315, NM(1291), SITE(39294), t64316, uint32_t(2)); }); })); t64314.next();) { Value q2_33063 = t64314.now();
if (({ Value t64317 = get(q2_33063, NM(1292), SITE(39295)); !equal(t64317, ({ 0.0; undefined; })); })) {
{
{ Value s2_33064 = get(q2_33063, NM(95), SITE(39296));
for (; ({ Value t64319 = s2_33064; less(t64319, Value((num(get(q2_33063, NM(96), SITE(39297))) - 0.01)), 0); }); ) {
{
Value e_33065 = ({ const Value t64320[] = {get(q2_33063, NM(96), SITE(39298)), Value((num(add(({ const Value t64321[] = {Value(((num(s2_33064) / step4_32933) + 0.000001))}; call(G.floor7_3333, undefined, t64321, uint32_t(1)); }), Value(1.0))) * step4_32933))}; call(G.min10_3331, undefined, t64320, uint32_t(2)); }); Value c0_33067 = ({ Value t64322 = get(q2_33063, NM(181), SITE(39299)); f3872(t64322, f3889(s2_33064, q2_33063)); }); Value c1_33068 = ({ Value t64323 = get(q2_33063, NM(181), SITE(39300)); f3872(t64323, f3889(e_33065, q2_33063)); }); Value l0_33069 = ({ Value t64326 = s2_33064; f3870(t64326, ({ const Value t64324 = q2_33063; ({ const Value t64325[] = {s2_33064}; invoke(t64324, NM(1295), SITE(39301), t64325, uint32_t(1)); }); }), P14_32926, S03_32928, step4_32933, at14_32927); }); Value l1_33070 = ({ Value t64329 = s2_33064; f3870(t64329, ({ const Value t64327 = q2_33063; ({ const Value t64328[] = {s2_33064}; invoke(t64327, NM(1293), SITE(39302), t64328, uint32_t(1)); }); }), P14_32926, S03_32928, step4_32933, at14_32927); }); Value r0_33071 = f3870(e_33065, ({ const Value t64330 = q2_33063; ({ const Value t64331[] = {e_33065}; invoke(t64330, NM(1295), SITE(39303), t64331, uint32_t(1)); }); }), P14_32926, S03_32928, step4_32933, at14_32927); Value r12_33072 = f3870(e_33065, ({ const Value t64332 = q2_33063; ({ const Value t64333[] = {e_33065}; invoke(t64332, NM(1293), SITE(39304), t64333, uint32_t(1)); }); }), P14_32926, S03_32928, step4_32933, at14_32927);
(void)f3871(l1_33070, 0.0, 0.0, 0.0, c0_33067, V3_32932);
(void)f3871(l0_33069, 0.0, 0.0, 0.0, c0_33067, V3_32932);
(void)f3871(r0_33071, 0.0, 0.0, 0.0, c1_33068, V3_32932);
(void)f3871(l1_33070, 0.0, 0.0, 0.0, c0_33067, V3_32932);
(void)f3871(r0_33071, 0.0, 0.0, 0.0, c1_33068, V3_32932);
(void)f3871(r12_33072, 0.0, 0.0, 0.0, c1_33068, V3_32932);
(void)(s2_33064 = e_33065);
}
} }
}
} else {
if (truthy(get(q2_33063, NM(484), SITE(39305)))) {
{
Value l_33075 = listed({listed({get(q2_33063, NM(95), SITE(39306)), ({ const Value t64334 = q2_33063; ({ const Value t64335[] = {get(q2_33063, NM(95), SITE(39307))}; invoke(t64334, NM(1293), SITE(39308), t64335, uint32_t(1)); }); })})});
{ double s2_33076 = (num(({ const Value t64337[] = {Value(((num(get(q2_33063, NM(95), SITE(39309))) / step4_32933) + 0.01))}; call(G.ceil_3334, undefined, t64337, uint32_t(1)); })) * step4_32933);
for (; ({ double t64338 = s2_33076; less(Value(t64338), get(q2_33063, NM(96), SITE(39310)), 0); }); (void)(s2_33076 = (s2_33076 + step4_32933))) {
(void)({ const Value t64339 = l_33075; ({ const Value t64340[] = {listed({Value(s2_33076), ({ const Value t64341 = q2_33063; ({ const Value t64342[] = {Value(s2_33076)}; invoke(t64341, NM(1293), SITE(39311), t64342, uint32_t(1)); }); })})}; invoke(t64339, NM(2), SITE(39312), t64340, uint32_t(1)); }); });
} }
(void)({ const Value t64343 = l_33075; ({ const Value t64344[] = {listed({get(q2_33063, NM(96), SITE(39313)), ({ const Value t64345 = q2_33063; ({ const Value t64346[] = {get(q2_33063, NM(96), SITE(39314))}; invoke(t64345, NM(1293), SITE(39315), t64346, uint32_t(1)); }); })})}; invoke(t64343, NM(2), SITE(39316), t64344, uint32_t(1)); }); });
(void)f3885(l_33075, Value(0.05), listed({Value(0.6), Value(0.6), Value(0.6)}), undefined, step4_32933, S03_32928, S110_32929, V3_32932, P14_32926, at14_32927);
}
}
}
}
if (truthy(lies3_32930)) {
{

for (Walk t64347(lies3_32930); t64347.next();) { Value q2_33080 = t64347.now();
if (!truthy(get(q2_33080, NM(128), SITE(39317)))) {
if (truthy(get(q2_33080, NM(221), SITE(39318)))) { (void)({ Value t64348 = f3890(get(q2_33080, NM(221), SITE(39319)), w_32925); f3877(t64348, get(q2_33080, NM(181), SITE(39320)), w_32925, A3_32931, S03_32928, S110_32929, step4_32933, P14_32926, at14_32927, V3_32932); });
 } else { (void)({ Value t64349 = f3890(get(q2_33080, NM(183), SITE(39321)), w_32925); Value t64350 = get(q2_33080, NM(4), SITE(39322)); f3885(t64349, t64350, get(q2_33080, NM(181), SITE(39323)), undefined, step4_32933, S03_32928, S110_32929, V3_32932, P14_32926, at14_32927); });
 }
}
}
}
}
Value L3_32942 = Value(array());
{ Value j_33081 = ({ const Value t64352[] = {Value(((S03_32928 - 80.0) / G.CELL7_1338))}; call(G.floor7_3333, undefined, t64352, uint32_t(1)); });
for (; less(Value(({ Value t64353 = j_33081; (num(t64353) * G.CELL7_1338); })), S110_32929, 0); (j_33081 = Value((num(j_33081) + 1.0)))) {
for (Walk t64354(({ const Value t64355 = A3_32931; ({ const Value t64356[] = {j_33081}; invoke(t64355, NM(1010), SITE(39324), t64356, uint32_t(1)); }); })); t64354.next();) { Value m3_33082 = t64354.now();
{
if ((less(get(m3_33082, NM(96), SITE(39325)), Value(S03_32928), 0) || less(get(m3_33082, NM(95), SITE(39326)), S110_32929, 1))) {
continue;
}
if (equal(get(m3_33082, NM(122), SITE(39327)), TX(512))) {
(void)({ const Value t64357 = L3_32942; ({ const Value t64358[] = {m3_33082}; invoke(t64357, NM(2), SITE(39328), t64358, uint32_t(1)); }); });
} else {
{
(void)({ Value t64359 = get(m3_33082, NM(221), SITE(39329)); f3877(t64359, get(m3_33082, NM(181), SITE(39330)), w_32925, A3_32931, S03_32928, S110_32929, step4_32933, P14_32926, at14_32927, V3_32932); });
if (truthy(({ const bool t64360 = less(get(m3_33082, NM(206), SITE(39331)), Value(0.5), 1); t64360 ? Value(t64360) : get(m3_33082, NM(151), SITE(39332)); }))) {
(void)({ const Value t64361 = L3_32942; ({ const Value t64362[] = {made(SHAPE(588), {get(m3_33082, NM(221), SITE(39333)), Value(0.05), ({ const Value t64363 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t64364[] = {Value(function(w3892, "", 0, {m3_33082}, 2))}; invoke(t64363, NM(16), SITE(39334), t64364, uint32_t(1)); }); }), Value(1.0)})}; invoke(t64361, NM(2), SITE(39335), t64362, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t64365(L3_32942); t64365.next();) { Value m3_33083 = t64365.now();
(void)({ Value t64366 = get(m3_33083, NM(221), SITE(39336)); Value t64367 = get(m3_33083, NM(4), SITE(39337)); Value t64368 = get(m3_33083, NM(181), SITE(39338)); f3885(t64366, t64367, t64368, get(m3_33083, NM(382), SITE(39339)), step4_32933, S03_32928, S110_32929, V3_32932, P14_32926, at14_32927); });
}
return (truthy(lengthOf(V3_32932, SITE(39341))) ? ({ const Value t64369[] = {V3_32932}; construct(global(NM(510), SITE(39340)), t64369, uint32_t(1)); }) : null);
}
// marks 104966
Value w3868(const Call& c) { (void)c;      
return Value(array());
}
// frost 105349
Value f3911(Value q2_33305, Value sc_33274) { 
return ({ const Value t64982 = sc_33274; ({ const Value t64983[] = {q2_33305}; invoke(t64982, NM(281), SITE(39562), t64983, uint32_t(1)); }); });
}
// push 107280
Value f3939(Value s2_33502, Value x_33503, double d_33504) { 
(void)({ const Value t65531 = ({ const Value t65529 = get(s2_33502, NM(221), SITE(40234)); ({ const Value t65530[] = {Value(function(w3940, "", 1, {x_33503, Value(d_33504)}, 2))}; invoke(t65529, NM(16), SITE(40235), t65530, uint32_t(1)); }); }); set(s2_33502, NM(221), t65531, SITE(40236)); t65531; });
return undefined;
}
// ears 107407
Value f3952(Value p_33546) { 
(void)(p_33546 = ({ const Value t65672 = p_33546; invoke(t65672, NM(211), SITE(40426), nullptr, uint32_t(0)); }));
Value out10_33547 = Value(array());
double guard2_33548 = 200.0;
while (truthy(({ const bool t65674 = less(lengthOf(p_33546, SITE(40427)), Value(3.0), 1); !t65674 ? Value(t65674) : Value(({ const double t65673 = guard2_33548; guard2_33548 = (t65673 - 1.0); t65673; })); }))) {
{
bool hit2_33549 = false;
{ double i_33550 = 0.0;
for (; ({ double t65676 = i_33550; less(Value(t65676), lengthOf(p_33546, SITE(40428)), 0); }); (i_33550 = (i_33550 + 1.0))) {
{
Value a2_33551 = ({ Value t65679 = p_33546; element(t65679, ({ double t65678 = (num(({ double t65677 = i_33550; add(Value(t65677), lengthOf(p_33546, SITE(40429))); })) - 1.0); Jmod(t65678, num(lengthOf(p_33546, SITE(40430)))); })); }); Value b_33552 = ({ Value t65680 = p_33546; element(t65680, i_33550); }); Value c2_33553 = ({ Value t65682 = p_33546; element(t65682, ({ double t65681 = (i_33550 + 1.0); Jmod(t65681, num(lengthOf(p_33546, SITE(40431)))); })); }); double k_33554 = ({ double t65689 = ({ double t65685 = ({ Value t65683 = element(b_33552, 0.0); (num(t65683) - num(element(a2_33551, 0.0))); }); (t65685 * ({ Value t65684 = element(c2_33553, 1.0); (num(t65684) - num(element(b_33552, 1.0))); })); }); (t65689 - ({ double t65688 = ({ Value t65686 = element(b_33552, 1.0); (num(t65686) - num(element(a2_33551, 1.0))); }); (t65688 * ({ Value t65687 = element(c2_33553, 0.0); (num(t65687) - num(element(b_33552, 0.0))); })); })); });
if ((k_33554 < 1e-7)) {
{
if ((k_33554 > (-1e-7))) {
{
(void)({ const Value t65690 = p_33546; ({ const Value t65691[] = {Value(i_33550), Value(1.0)}; invoke(t65690, NM(318), SITE(40432), t65691, uint32_t(2)); }); });
(void)(hit2_33549 = true);
break;
}
}
continue;
}
}
if (truthy(({ const Value t65692 = p_33546; ({ const Value t65693[] = {Value(function(w3953, "", 1, {a2_33551, b_33552, c2_33553}, 2))}; invoke(t65692, NM(55), SITE(40433), t65693, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t65694 = out10_33547; ({ const Value t65695[] = {listed({a2_33551, b_33552, c2_33553})}; invoke(t65694, NM(2), SITE(40434), t65695, uint32_t(1)); }); });
(void)({ const Value t65696 = p_33546; ({ const Value t65697[] = {Value(i_33550), Value(1.0)}; invoke(t65696, NM(318), SITE(40435), t65697, uint32_t(2)); }); });
(void)(hit2_33549 = true);
break;
}
} }
if (!hit2_33549) {
break;
}
}
}
if (equal(lengthOf(p_33546, SITE(40436)), Value(3.0))) {
(void)({ const Value t65698 = out10_33547; ({ const Value t65699[] = {p_33546}; invoke(t65698, NM(2), SITE(40437), t65699, uint32_t(1)); }); });
}
return out10_33547;
}
// function 107520
Value w3956(const Call& c) { (void)c;     Value q2_33572 = c[0]; 
return element(q2_33572, 0.0);
}
// roof4 107528
Value w3960(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_33562 = c.fn->held_()[0]; const Value c1_33563 = c.fn->held_()[1]; const Value s2_33578 = c.fn->held_()[2]; Box* D9_33591 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* B12_33590 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* col_33589 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value tone3_33559 = c.fn->held_()[6]; Box* over21_33596 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value cut3_33561 = c.fn->held_()[8]; Box* ex_33585 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* eb_33586 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value U2_33568 = c.fn->held_()[11]; const Value V3_33560 = c.fn->held_()[12]; Box* at14_33584 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value f3_33556 = c.fn->held_()[14];  Value r4_33599 = c[0]; Value wall4_33600 = c[1]; 
if (equal(get(r4_33599, NM(56), SITE(40606)), TX(1857))) {
return undefined;
}
Value rp_33601 = (({ Value t65895 = get(r4_33599, NM(533), SITE(40609)); !equal(t65895, ({ 0.0; undefined; })); }) ? get(r4_33599, NM(221), SITE(40607)) : f3955(get(r4_33599, NM(221), SITE(40608)), cut3_33561, c0_33562, c1_33563));
if (!truthy(rp_33601)) {
return undefined;
}
double X02_33602 = Jmax(num(get(r4_33599, NM(222), SITE(40610))), num(c0_33562)); double X12_33603 = Jmin(num(get(r4_33599, NM(223), SITE(40611))), num(c1_33563)); bool hill2_33604 = ({ Value t65896 = get(r4_33599, NM(533), SITE(40612)); !equal(t65896, ({ 0.0; undefined; })); }); Value o_33605 = (hill2_33604 ? Value(0.0) : ({ const Value t65897[] = {Value((({ Value t65898 = get(r4_33599, NM(4), SITE(40613)); (num(t65898) - num(get(s2_33578, NM(4), SITE(40614)))); }) / 2.0)), Value(0.2), Value(1.4)}; call(G.clamp4_220, undefined, t65897, uint32_t(3)); })); Value rise_33606 = get(r4_33599, NM(182), SITE(40615)); Value back5_33607 = ({ const Value t65900 = get(r4_33599, NM(533), SITE(40616)); !t65900.none() ? t65900 : Value(({ Value t65899 = add(Value((num(D9_33591->v) / 2.0)), o_33605); Jmin(num(t65899), ((1.2 * num(get(r4_33599, NM(182), SITE(40617)))) + 0.3)); })); }); Value rear2_33608 = (hill2_33604 ? back5_33607 : Value((num(add(D9_33591->v, Value((2.0 * num(o_33605))))) - num(back5_33607)))); Value bf_33609 = Value(function(w3961, "bf", 1, {Value(reinterpret_cast<uint64_t>(B12_33590), 0), o_33605, r4_33599, rise_33606, back5_33607}, 2)); Value bb_33610 = Value(function(w3962, "bb", 1, {Value(reinterpret_cast<uint64_t>(B12_33590), 0), Value(reinterpret_cast<uint64_t>(D9_33591), 0), o_33605, r4_33599, rise_33606, rear2_33608}, 2)); double g_33611 = Jhypot(num(rise_33606), num(back5_33607)); Value rc2_33612 = (hill2_33604 ? col_33589->v : ({ const Value t65905 = f3991(get(r4_33599, NM(128), SITE(40618)), tone3_33559); truthy(t65905) ? t65905 : ({ const Value t65901 = tone3_33559; ({ const Value t65902[] = {Value((num(({ Value t65903 = get(r4_33599, NM(222), SITE(40619)); add(t65903, get(r4_33599, NM(223), SITE(40620))); })) / 2.0)), ({ Value t65904 = get(r4_33599, NM(224), SITE(40621)); add(t65904, Value((0.3 * num(get(r4_33599, NM(182), SITE(40622)))))); })}; invoke(t65901, NM(917), SITE(40623), t65902, uint32_t(2)); }); }); })); Value C5_33613 = ({ const Value t65906 = get(tone3_33559, NM(243), SITE(40624)); truthy(t65906) ? t65906 : rc2_33612; }); Value uv_33614 = Value(function(w3963, "uv", 2, {r4_33599, Value(g_33611), rise_33606}, 2));
(void)({ const double t65907 = 0.0; set(over21_33596->v, NM(54), Value(t65907), SITE(40625)); t65907; });
(void)({ const double t65908 = 0.0; set(over21_33596->v, NM(858), Value(t65908), SITE(40626)); t65908; });
(void)f3994(rp_33601, bf_33609, ({ double t65909 = (num(back5_33607) / g_33611); f3989(Value(0.0), t65909, ((-num(rise_33606)) / g_33611), ex_33585, eb_33586); }), rc2_33612, U2_33568, over21_33596, f3_33556, s2_33578, V3_33560, at14_33584);
for (Walk t65910(({ const Value t65911[] = {rp_33601}; call(G.pieces2_3421, undefined, t65911, uint32_t(1)); })); t65910.next();) { Value q2_33622 = t65910.now();
(void)({ Value t65915 = ({ const Value t65912 = q2_33622; ({ const Value t65913[] = {Value(function(w3964, "", 1, {bb_33610, Value(reinterpret_cast<uint64_t>(B12_33590), 0), Value(reinterpret_cast<uint64_t>(D9_33591), 0), o_33605, r4_33599, rise_33606, rear2_33608}, 2))}; invoke(t65912, NM(16), SITE(40627), t65913, uint32_t(1)); }); }); double t65916 = G.ROOF6_3427; f3992(t65915, t65916, C5_33613, ({ double t65914 = (num(back5_33607) / g_33611); f3989(Value(0.0), t65914, (num(rise_33606) / g_33611), ex_33585, eb_33586); }), uv_33614, undefined, V3_33560, at14_33584); });
}
Value tp_33615 = ({ const Value t65917[] = {get(r4_33599, NM(221), SITE(40628)), Value((num(get(r4_33599, NM(225), SITE(40629))) - 0.02))}; call(G.span5_3403, undefined, t65917, uint32_t(2)); });
if (truthy(({ const bool t65918 = (hill2_33604 && less(back5_33607, Value(((num(D9_33591->v) / 2.0) - 0.1)), 0)); !t65918 ? Value(t65918) : tp_33615; }))) {
(void)({ Value t65921 = listed({listed({element(tp_33615, 0.0), get(r4_33599, NM(225), SITE(40630)), add(B12_33590->v, back5_33607)}), listed({element(tp_33615, 1.0), get(r4_33599, NM(225), SITE(40631)), add(B12_33590->v, back5_33607)}), listed({element(tp_33615, 1.0), get(r4_33599, NM(225), SITE(40632)), Value((num(add(B12_33590->v, D9_33591->v)) - num(back5_33607)))}), listed({element(tp_33615, 0.0), get(r4_33599, NM(225), SITE(40633)), Value((num(add(B12_33590->v, D9_33591->v)) - num(back5_33607)))})}); double t65922 = G.PLAIN4_3428; Value t65923 = ({ const Value t65920 = get(tone3_33559, NM(243), SITE(40634)); truthy(t65920) ? t65920 : ({ const Value t65919[] = {col_33589->v, Value(1.05)}; call(G.dark3_3431, undefined, t65919, uint32_t(2)); }); }); f3992(t65921, t65922, t65923, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V3_33560, at14_33584); });
}
if (!hill2_33604) {
(void)({ Value t65925 = listed({listed({Value(X02_33602), get(r4_33599, NM(224), SITE(40635)), Value((num(B12_33590->v) - num(o_33605)))}), listed({Value(X12_33603), get(r4_33599, NM(224), SITE(40636)), Value((num(B12_33590->v) - num(o_33605)))}), listed({Value(X12_33603), get(r4_33599, NM(224), SITE(40637)), add(add(B12_33590->v, D9_33591->v), o_33605)}), listed({Value(X02_33602), get(r4_33599, NM(224), SITE(40638)), add(add(B12_33590->v, D9_33591->v), o_33605)})}); double t65926 = G.PLAIN4_3428; Value t65927 = ({ const Value t65924[] = {col_33589->v, Value(0.42)}; call(G.dark3_3431, undefined, t65924, uint32_t(2)); }); f3992(t65925, t65926, t65927, f3989(Value(0.0), (-1.0), 0.0, ex_33585, eb_33586), undefined, undefined, V3_33560, at14_33584); });
}
Value ys_33616 = ({ const Value t65934 = ({ const Value t65932 = ({ Arr* t65928 = array(1); spread(t65928, ({ const Value t65929[] = {({ const Value t65930 = get(r4_33599, NM(221), SITE(40639)); ({ const Value t65931[] = {Value(function(w3965, "", 1, {}, 2))}; invoke(t65930, NM(16), SITE(40640), t65931, uint32_t(1)); }); })}; construct(global(NM(454), SITE(40641)), t65929, uint32_t(1)); })); Value{t65928}; }); ({ const Value t65933[] = {Value(function(w3966, "", 2, {}, 2))}; invoke(t65932, NM(67), SITE(40642), t65933, uint32_t(1)); }); }); ({ const Value t65935[] = {Value(function(w3967, "", 3, {}, 2))}; invoke(t65934, NM(52), SITE(40643), t65935, uint32_t(1)); }); });
if (less(lengthOf(ys_33616, SITE(40644)), Value(2.0), 0)) {
return undefined;
}
Value lv_33617 = ({ const Value t65936 = ys_33616; ({ const Value t65937[] = {Value(function(w3968, "", 2, {r4_33599, ys_33616}, 2))}; invoke(t65936, NM(16), SITE(40645), t65937, uint32_t(1)); }); });
for (Walk t65938(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)})})); t65938.next();) { const Value t65939 = listOf(t65938.now()); Value i_33632 = element(t65939, 0.0); Value sx_33633 = element(t65939, 1.0);
{
if ((truthy(i_33632) ? less(get(r4_33599, NM(223), SITE(40646)), c1_33563, 1) : less(get(r4_33599, NM(222), SITE(40647)), c0_33562, 0))) {
continue;
}
Value inset2_33634 = (truthy(i_33632) ? get(r4_33599, NM(1706), SITE(40648)) : get(r4_33599, NM(194), SITE(40649))); bool hip_33635 = (hill2_33604 || less(inset2_33634, Value(Jmin((0.34 * num(rise_33606)), 1.7)), 1));
{ double k_33636 = 0.0;
for (; ({ double t65941 = (k_33636 + 1.0); less(Value(t65941), lengthOf(lv_33617, SITE(40650)), 0); }); (k_33636 = (k_33636 + 1.0))) {
{
const Value t65942 = listOf(element(lv_33617, k_33636)); Value ya_33637 = element(t65942, 0.0); Value a2_33638 = element(t65942, 1.0); const Value t65943 = listOf(element(lv_33617, (k_33636 + 1.0))); Value yb_33639 = element(t65943, 0.0); Value b_33640 = element(t65943, 1.0); Value q2_33641 = listed({listed({element(a2_33638, i_33632), ya_33637, Value(f3961(ya_33637, B12_33590, o_33605, r4_33599, rise_33606, back5_33607))}), listed({element(a2_33638, i_33632), ya_33637, Value(f3962(ya_33637, B12_33590, D9_33591, o_33605, r4_33599, rise_33606, rear2_33608))}), listed({element(b_33640, i_33632), yb_33639, Value(f3962(yb_33639, B12_33590, D9_33591, o_33605, r4_33599, rise_33606, rear2_33608))}), listed({element(b_33640, i_33632), yb_33639, Value(f3961(yb_33639, B12_33590, o_33605, r4_33599, rise_33606, back5_33607))})});
if (hip_33635) {
{
double h4_33642 = (num(yb_33639) - num(ya_33637)); double d_33643 = (num(sx_33633) * ({ Value t65944 = element(a2_33638, i_33632); (num(t65944) - num(element(b_33640, i_33632))); })); double e_33644 = ({ const double t65945 = Jhypot(h4_33642, d_33643); truthy(t65945) ? t65945 : 1.0; });
(void)({ double t65946 = G.ROOF6_3427; Value t65947 = f3989(Value(((num(sx_33633) * h4_33642) / e_33644)), (d_33643 / e_33644), 0.0, ex_33585, eb_33586); f3992(q2_33641, t65946, C5_33613, t65947, Value(function(w3969, "", 3, {r4_33599, Value(g_33611), rise_33606}, 2)), undefined, V3_33560, at14_33584); });
}
} else {
for (Walk t65948(listed({bf_33609, bb_33610})); t65948.next();) { Value t_33648 = t65948.now();
(void)({ Value t65954 = listed({listed({element(a2_33638, i_33632), Value((num(ya_33637) - 0.24)), ({ const Value t65949[] = {ya_33637}; call(t_33648, undefined, t65949, uint32_t(1)); })}), listed({element(a2_33638, i_33632), ya_33637, ({ const Value t65950[] = {ya_33637}; call(t_33648, undefined, t65950, uint32_t(1)); })}), listed({element(b_33640, i_33632), yb_33639, ({ const Value t65951[] = {yb_33639}; call(t_33648, undefined, t65951, uint32_t(1)); })}), listed({element(b_33640, i_33632), Value((num(yb_33639) - 0.24)), ({ const Value t65952[] = {yb_33639}; call(t_33648, undefined, t65952, uint32_t(1)); })})}); double t65955 = G.PLAIN4_3428; Value t65956 = ({ const Value t65953[] = {rc2_33612, Value(0.78)}; call(G.dark3_3431, undefined, t65953, uint32_t(2)); }); f3992(t65954, t65955, t65956, f3989(sx_33633, 0.0, 0.0, ex_33585, eb_33586), undefined, undefined, V3_33560, at14_33584); });
}
}
}
} }
if (!hip_33635) {
{
Value x_33649 = element(({ const Value t65958 = ({ const Value t65957[] = {get(s2_33578, NM(221), SITE(40651)), Value((num(get(s2_33578, NM(225), SITE(40652))) - 0.06))}; call(G.span5_3403, undefined, t65957, uint32_t(2)); }); truthy(t65958) ? t65958 : listed({get(s2_33578, NM(222), SITE(40653)), get(s2_33578, NM(223), SITE(40654))}); }), i_33632); double e_33650 = ({ Value t65959 = get(r4_33599, NM(224), SITE(40655)); Jmin(num(t65959), num(get(s2_33578, NM(225), SITE(40656)))); });
(void)({ const Value t65960[] = {listed({listed({x_33649, Value(e_33650), B12_33590->v}), listed({x_33649, Value(e_33650), add(B12_33590->v, D9_33591->v)}), listed({x_33649, Value((num(get(r4_33599, NM(225), SITE(40657))) - 0.12)), add(add(Value((num(B12_33590->v) - num(o_33605))), back5_33607), Value(0.01))}), listed({x_33649, Value((num(get(r4_33599, NM(225), SITE(40658))) - 0.12)), Value((num(add(Value((num(B12_33590->v) - num(o_33605))), back5_33607)) - 0.01))})}), x_33649, sx_33633}; call(wall4_33600, undefined, t65960, uint32_t(3)); });
}
}
}
}
return undefined;
}
// function 107679
Value w4001(const Call& c) { (void)c;     Value q2_33825 = c[0]; 
return get(q2_33825, NM(182), SITE(40763));
}
// body 108211
Value w4090(const Call& c) { (void)c;   const Value at14_34285 = c.fn->held_()[0]; const Value out10_34275 = c.fn->held_()[1]; const Value sg_34281 = c.fn->held_()[2]; const Value lots_34287 = c.fn->held_()[3]; const Value drawn2_34279 = c.fn->held_()[4]; const Value ground5_34278 = c.fn->held_()[5]; const Value off3_34277 = c.fn->held_()[6]; const Value M7_34282 = c.fn->held_()[7]; const Value cols_34283 = c.fn->held_()[8]; const Value sc_34273 = c.fn->held_()[9];  Value s2_34318 = c[0]; 
const Value t66761 = listOf(f4089(s2_34318, lots_34287, drawn2_34279, ground5_34278, off3_34277, sg_34281, M7_34282, cols_34283, sc_34273, out10_34275)); Value y02_34319 = element(t66761, 0.0); Value d_34320 = element(t66761, 1.0); Value p_34321 = f4084(Value((num(({ Value t66762 = get(s2_34318, NM(222), SITE(41294)); add(t66762, get(s2_34318, NM(223), SITE(41295))); })) / 2.0)), cols_34283, sc_34273, M7_34282, sg_34281, out10_34275);
return made(SHAPE(605), {Value(function(w4091, "at", 3, {at14_34285, y02_34319, out10_34275, off3_34277, sg_34281, cols_34283, sc_34273, M7_34282}, 2)), listed({Value(({ double t66763 = (-num(sg_34281)); (t66763 * num(get(p_34321, NM(115), SITE(41296)))); })), Value((num(sg_34281) * num(get(p_34321, NM(128), SITE(41297)))))}), listed({Value((num(sg_34281) * num(get(p_34321, NM(128), SITE(41298))))), Value((num(sg_34281) * num(get(p_34321, NM(115), SITE(41299)))))}), Value((truthy(({ const Value t66768 = ({ const Value t66767 = get(s2_34318, NM(1288), SITE(41303)); truthy(t66767) ? t66767 : Value(equal(get(s2_34318, NM(1711), SITE(41304)), TX(2414))); }); truthy(t66768) ? t66768 : Value(equal(get(s2_34318, NM(1711), SITE(41305)), TX(2111))); })) ? 0.0 : ({ double t66766 = ({ double t66765 = (0.3 + ((num(d_34320) * ({ Value t66764 = get(s2_34318, NM(223), SITE(41300)); (num(t66764) - num(get(s2_34318, NM(222), SITE(41301)))); })) / 14.0)); Jmax(t66765, ((num(y02_34319) - f4088(s2_34318, off3_34277, sg_34281, sc_34273, M7_34282, cols_34283, out10_34275)) + 0.3)); }); (t66766 + Jmax(0.0, num(get(s2_34318, NM(224), SITE(41302))))); })))});
}
// height 109337
Value f4155(Value X_34740, Value H0_34735, Value w_34731, Value m3_34732) { Globals& G = *now_; 
Value u_34741 = f4154(X_34740, m3_34732);
return (less(u_34741, Value(0.0), 2) ? H0_34735 : ({ const Value t67633[] = {H0_34735, ({ const Value t67634 = w_34731; ({ const Value t67635[] = {X_34740}; invoke(t67634, NM(40), SITE(41953), t67635, uint32_t(1)); }); }), u_34741}; call(G.mix3_221, undefined, t67633, uint32_t(3)); }));
}
Value w4155(const Call& c) { (void)c; const Value H0_34735 = c.fn->held_()[0]; const Value w_34731 = c.fn->held_()[1]; const Value m3_34732 = c.fn->held_()[2]; return Value(f4155(c[0], H0_34735, w_34731, m3_34732)); }
// foot8 109464
Value f4173(Value g_34804, Value S37_34770, Value low9_34800, double a2_34757, Value b_34758, Value sc_34752, Value s2_34796, Value S03_34756, Value cache2_34759, Value out10_34754) { Globals& G = *now_; 
if (truthy(({ const bool t67996 = less(element(g_34804, 1.0), Value(13.0), 0); t67996 ? Value(t67996) : get(S37_34770, NM(249), SITE(42059)); }))) {
return Value(0.0);
}
Value k_34805 = ({ double t67997 = (num(element(g_34804, 0.0)) * 100.0); add(Value(t67997), element(g_34804, 1.0)); });
Value v_34806 = ({ const Value t67998 = low9_34800; ({ const Value t67999[] = {k_34805}; invoke(t67998, NM(176), SITE(42060), t67999, uint32_t(1)); }); });
if (({ Value t68000 = v_34806; equal(t68000, ({ 0.0; undefined; })); })) {
{
Value X_34807 = ({ const Value t68001[] = {element(g_34804, 0.0), Value(a2_34757), Value((num(b_34758) - 0.01))}; call(G.clamp4_220, undefined, t68001, uint32_t(3)); }); Value p_34808 = f4185(X_34807, cache2_34759, sc_34752, S03_34756, out10_34754);
(void)({ const Value t68002 = low9_34800; ({ const Value t68003[] = {k_34805, (v_34806 = Value(({ Value t68006 = ({ const Value t68004 = sc_34752; ({ const Value t68005[] = {p_34808, s2_34796, Value(std::fabs(num(f4172(element(g_34804, 1.0), s2_34796)))), add(S03_34756, X_34807)}; invoke(t68004, NM(1164), SITE(42061), t68005, uint32_t(4)); }); }); (num(t68006) - num(get(p_34808, NM(200), SITE(42062)))); })))}; invoke(t68002, NM(179), SITE(42063), t68003, uint32_t(2)); }); });
}
}
return v_34806;
}
// dim12 109659
Value f4199(Value q2_35010, double f3_35011) { 
return ({ const Value t68160 = q2_35010; ({ const Value t68161[] = {Value(function(w4200, "", 1, {Value(f3_35011)}, 2))}; invoke(t68160, NM(16), SITE(42148), t68161, uint32_t(1)); }); });
}
// quad2 109659
Value f4201(double X02_35013, double X12_35014, Value o0_35015, Value o1_35016, double y02_35017, double y12_35018, Value q2_35019, Value d0_35020, Value d1_35021, Value H6_34989, Value mid5_34998, double ca_34996, double sa_34997) { if (missing(d1_35021)) d1_35021 = d0_35020; 
return ({ const Value t68162 = H6_34989; ({ const Value t68163[] = {f4198(X02_35013, o0_35015, y02_35017, d0_35020, mid5_34998, ca_34996, sa_34997), f4198(X02_35013, o1_35016, y02_35017, d0_35020, mid5_34998, ca_34996, sa_34997), f4198(X12_35014, o1_35016, y12_35018, d1_35021, mid5_34998, ca_34996, sa_34997), f4198(X12_35014, o0_35015, y12_35018, d1_35021, mid5_34998, ca_34996, sa_34997), q2_35019, Value(3.0)}; invoke(t68162, NM(1623), SITE(42149), t68163, uint32_t(6)); }); });
}
// function 110114
Value w4264(const Call& c) { (void)c;   const Value near13_35400 = c.fn->held_()[0]; const Value hh_35399 = c.fn->held_()[1]; const double H6_35383 = num(c.fn->held_()[2]); const Value a0_35395 = c.fn->held_()[3]; const Value b0_35396 = c.fn->held_()[4];  Value p_35421 = c[0]; 
return Value((f4257(p_35421, hh_35399, H6_35383, a0_35395, b0_35396) - 0.3));
}
// q2 110262
Value f4300(Value p_35631, Value z_35632, Value at14_35561, Value sc_35558) { 
return ({ const Value t69130[] = {p_35631, Value((30.0 - num(z_35632))), f4298(p_35631, sc_35558)}; call(at14_35561, undefined, t69130, uint32_t(3)); });
}
// function 112778
Value w4337(const Call& c) { (void)c;     Value i_35840 = c[0]; 
return Value(less(i_35840, Value(0.0), 3));
}
// function 112856
Value w4348(const Call& c) { (void)c;   const Value q2_35893 = c.fn->held_()[0];  Value x_35919 = c[0]; 
return Value((Jround((num(x_35919) - num(element(get(q2_35893, NM(7), SITE(43007)), 0.0)))) * 4.0));
}
// f3 113428
Value w4456(const Call& c) { (void)c;   const double tw_36105 = num(c.fn->held_()[0]); const double kE_36107 = num(c.fn->held_()[1]); const double S37_36095 = num(c.fn->held_()[2]); const double sideY_36104 = num(c.fn->held_()[3]); const double th2_36106 = num(c.fn->held_()[4]); const double TT_36097 = num(c.fn->held_()[5]);  Value p_36497 = c[0]; 
return ({ double t70853 = (-num(element(p_36497, 0.0))); f4419(Value(t70853), element(p_36497, 1.0), Value(1.0), tw_36105, kE_36107, S37_36095, sideY_36104, th2_36106, TT_36097); });
}
// at14 113640
Value f4507(double e_36795, Value r_36796, double x_36797, Value G16_36789, double N8_36791, Value a2_36790) { 
double t_36798 = ((num(({ Value t71035 = element(get(G16_36789, NM(95), SITE(43870)), 0.0); add(t71035, Value(((({ Value t71034 = element(get(G16_36789, NM(95), SITE(43871)), 1.0); (num(t71034) - num(element(get(G16_36789, NM(95), SITE(43872)), 0.0))); }) * e_36795) / N8_36791))); })) * M_PI) / 180.0);
return listed({listed({Value(x_36797), ({ Value t71036 = get(a2_36790, NM(126), SITE(43873)); add(t71036, Value((num(r_36796) * std::sin(t_36798)))); }), ({ Value t71037 = get(a2_36790, NM(7), SITE(43874)); add(t71037, Value((num(r_36796) * std::cos(t_36798)))); })}), listed({Value(0.0), Value(std::sin(t_36798)), Value(std::cos(t_36798))})});
}
// lam 113947
Value w4553(const Call& c) { Globals& G = *now_; (void)c;     Value P14_37075 = c[0]; const Value t71167 = listOf(c[1]); Value a2_37076 = element(t71167, 0.0); Value b_37077 = element(t71167, 1.0); Value c2_37078 = element(t71167, 2.0); Value d_37079 = element(t71167, 3.0); Value parts4_37080 = c[2]; Value t71168 = c[3]; if (t71168.undef()) t71168 = Value(false); Value up6_37081 = t71168; Value t71169 = c[4]; if (t71169.undef()) t71169 = Value(1.2); Value r_37082 = t71169; Value t71170 = c[5]; if (t71170.undef()) t71170 = TX(1424); Value house7_37083 = t71170; 
(void)({ const Value t71171 = P14_37075; ({ const Value t71172[] = {({ Arr* t71173 = array(1); spread(t71173, ({ const Value t71174 = listed({a2_37076, b_37077, c2_37078, d_37079}); ({ const Value t71175[] = {Value(function(w4554, "", 1, {r_37082}, 2))}; invoke(t71174, NM(16), SITE(43928), t71175, uint32_t(1)); }); })); const Value t71173r = call(G.pp_3624, undefined, t71173->a, uint32_t(t71173->n)); keep(t71173); t71173r; }), house7_37083}; invoke(t71171, NM(96), SITE(43929), t71172, uint32_t(2)); }); });
(void)({ const Value t71176 = P14_37075; ({ const Value t71177[] = {({ Arr* t71178 = array(1); spread(t71178, ({ const Value t71179 = listed({a2_37076, b_37077, c2_37078, d_37079}); ({ const Value t71180[] = {Value(function(w4555, "", 1, {r_37082}, 2))}; invoke(t71179, NM(16), SITE(43930), t71180, uint32_t(1)); }); })); const Value t71178r = call(G.pp_3624, undefined, t71178->a, uint32_t(t71178->n)); keep(t71178); t71178r; }), Value(1.7), house7_37083, Value(1.0)}; invoke(t71176, NM(1799), SITE(43931), t71177, uint32_t(4)); }); });
Value l_37084 = ({ const Value t71183 = ({ const Value t71181 = parts4_37080; ({ const Value t71182[] = {TX(197)}; invoke(t71181, NM(20), SITE(43932), t71182, uint32_t(1)); }); }); ({ const Value t71184[] = {Value(function(w4556, "", 1, {}, 2))}; invoke(t71183, NM(16), SITE(43933), t71184, uint32_t(1)); }); }); Value all6_37085 = ({ const Value t71185 = l_37084; ({ const Value t71186[] = {Value(function(w4557, "", 2, {}, 2)), Value(0.0)}; invoke(t71185, NM(498), SITE(43934), t71186, uint32_t(2)); }); });
double t_37087 = 0.0;
for (Walk t71187(l_37084); t71187.next();) { const Value t71188 = listOf(t71187.now()); Value k_37095 = element(t71188, 0.0); Value n3_37096 = element(t71188, 1.0);
{
double t0_37097 = ({ double t71189 = t_37087; (t71189 + (truthy(t_37087) ? 0.012 : 0.0)); }); double t1_37098 = (t_37087 = ({ double t71190 = t_37087; (t71190 + (num(n3_37096) / num(all6_37085))); })); Value q2_37099 = (truthy(up6_37081) ? listed({f4558(0.0, t0_37097, a2_37076, b_37077, d_37079, c2_37078), f4558(1.0, t0_37097, a2_37076, b_37077, d_37079, c2_37078), f4558(1.0, t1_37098, a2_37076, b_37077, d_37079, c2_37078), f4558(0.0, t1_37098, a2_37076, b_37077, d_37079, c2_37078)}) : listed({f4558(t0_37097, 0.0, a2_37076, b_37077, d_37079, c2_37078), f4558(t1_37098, 0.0, a2_37076, b_37077, d_37079, c2_37078), f4558(t1_37098, 1.0, a2_37076, b_37077, d_37079, c2_37078), f4558(t0_37097, 1.0, a2_37076, b_37077, d_37079, c2_37078)})); Value e_37100 = ({ Arr* t71191 = array(1); spread(t71191, ({ const Value t71192 = q2_37099; ({ const Value t71193[] = {Value(function(w4559, "", 1, {r_37082}, 2))}; invoke(t71192, NM(16), SITE(43935), t71193, uint32_t(1)); }); })); const Value t71191r = call(G.pp_3624, undefined, t71191->a, uint32_t(t71191->n)); keep(t71191); t71191r; });
if (equal(k_37095, TX(1372))) {
continue;
}
(void)({ const Value t71194 = P14_37075; ({ const Value t71195[] = {k_37095, e_37100}; invoke(t71194, NM(257), SITE(43936), t71195, uint32_t(2)); }); });
if (truthy(({ const Value t71196[] = {P14_37075}; call(G.dim9_3634, undefined, t71196, uint32_t(1)); }))) {
{
double y02_37102 = num(({ const Value t71197 = global(NM(14), SITE(43937)); ({ Arr* t71198 = array(1); spread(t71198, ({ const Value t71199 = q2_37099; ({ const Value t71200[] = {Value(function(w4560, "", 1, {}, 2))}; invoke(t71199, NM(16), SITE(43938), t71200, uint32_t(1)); }); })); const Value t71198r = invoke(t71197, NM(287), SITE(43939), t71198->a, uint32_t(t71198->n)); keep(t71198); t71198r; }); })); double y12_37103 = num(({ const Value t71201 = global(NM(14), SITE(43940)); ({ Arr* t71202 = array(1); spread(t71202, ({ const Value t71203 = q2_37099; ({ const Value t71204[] = {Value(function(w4561, "", 1, {}, 2))}; invoke(t71203, NM(16), SITE(43941), t71204, uint32_t(1)); }); })); const Value t71202r = invoke(t71201, NM(288), SITE(43942), t71202->a, uint32_t(t71202->n)); keep(t71202); t71202r; }); }));
(void)({ const Value t71205 = P14_37075; ({ const Value t71206[] = {e_37100, Value(y02_37102), Value(y12_37103), listed({listed({Value(0.0), TX(1424), Value(0.32)}), listed({Value(0.45), TX(1424), Value(0.0)}), listed({Value(0.8), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t71205, NM(1800), SITE(43943), t71206, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 113950
Value w4557(const Call& c) { (void)c;     Value q2_37091 = c[0]; Value e_37092 = c[1]; 
return add(q2_37091, Value(num(element(e_37092, 1.0))));
}
// function 116347
Value w4595(const Call& c) { Globals& G = *now_; (void)c;   const double o_37233 = num(c.fn->held_()[0]); const Value P14_37232 = c.fn->held_()[1];  const Value t71738 = listOf(c[0]); Value y_37235 = element(t71738, 0.0); Value r_37236 = element(t71738, 1.0); Value n3_37237 = element(t71738, 2.0); Value j_37238 = c[1]; 
{ double i_37239 = 0.0;
for (; less(Value(i_37239), n3_37237, 0); (i_37239 = (i_37239 + 1.0))) {
{
double h4_37240 = (Jmod((({ double t71740 = (i_37239 * 37.0); (t71740 + (num(j_37238) * 53.0)); }) + (o_37233 * 11.0)), 17.0) / 17.0); double w_37241 = (equal(n3_37237, Value(5.0)) ? 78.0 : 101.0);
(void)({ const Value t71741[] = {P14_37232, add(({ const Value t71742[] = {Value((-w_37241)), Value(w_37241), Value(({ double t71743 = i_37239; (t71743 / (num(n3_37237) - 1.0)); }))}; call(G.I_3623, undefined, t71742, uint32_t(3)); }), Value((3.0 * (h4_37240 - 0.5)))), add(y_37235, Value((4.0 * (h4_37240 - 0.5)))), Value((num(r_37236) * (0.84 + (0.2 * h4_37240)))), Value((({ double t71744 = i_37239; (t71744 + (num(j_37238) * 3.0)); }) + o_37233))}; call(G.LOG_3708, undefined, t71741, uint32_t(5)); });
}
} }
return undefined;
}
// function 132127
Value w4656(const Call& c) { (void)c;     Value d_37588 = c[0]; 
return listed({add(get(d_37588, NM(77), SITE(44598)), Value(40.0)), Value((num(get(d_37588, NM(75), SITE(44599))) - 40.0))});
}
// order3 145888
Value f4783(Value songs_38450, Value rnd5_38452) { Globals& G = *now_; 
Value left_38458 = ({ const Value t74380[] = {songs_38450, rnd5_38452}; call(G.mix15_4443, undefined, t74380, uint32_t(2)); }); Value out10_38459 = Value(array());
while (truthy(lengthOf(left_38458, SITE(45758)))) {
{
Value n3_38460 = Value(object()); Value was_38461 = ({ const Value t74381 = out10_38459; ({ const Value t74382[] = {Value((-1.0))}; invoke(t74381, NM(53), SITE(45759), t74382, uint32_t(1)); }); });
for (Walk t74383(left_38458); t74383.next();) { Value q3_38465 = t74383.now();
(void)({ Value t74386 = get(q3_38465, NM(22), SITE(45761)); ({ const Value t74385 = add(({ const Value t74384 = element(n3_38460, get(q3_38465, NM(22), SITE(45760))); truthy(t74384) ? t74384 : Value(0.0); }), Value(1.0)); put(n3_38460, t74386, t74385); t74385; }); });
}
Value must_38462 = ({ const Value t74387 = left_38458; ({ const Value t74388[] = {Value(function(w4784, "", 1, {n3_38460, left_38458}, 2))}; invoke(t74387, NM(52), SITE(45762), t74388, uint32_t(1)); }); }); Value free4_38463 = ({ const Value t74389 = (truthy(lengthOf(must_38462, SITE(45763))) ? must_38462 : left_38458); ({ const Value t74390[] = {Value(function(w4785, "", 1, {was_38461}, 2))}; invoke(t74389, NM(52), SITE(45764), t74390, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_38463, SITE(45765)))) {
return null;
}
Value q2_38464 = ({ const Value t74393 = ({ const Value t74391 = free4_38463; ({ const Value t74392[] = {Value(function(w4786, "", 1, {was_38461}, 2))}; invoke(t74391, NM(355), SITE(45766), t74392, uint32_t(1)); }); }); !t74393.none() ? t74393 : element(free4_38463, 0.0); });
(void)({ const Value t74394 = out10_38459; ({ const Value t74395[] = {element(({ const Value t74396 = left_38458; ({ const Value t74397[] = {({ const Value t74398 = left_38458; ({ const Value t74399[] = {q2_38464}; invoke(t74398, NM(357), SITE(45767), t74399, uint32_t(1)); }); }), Value(1.0)}; invoke(t74396, NM(318), SITE(45768), t74397, uint32_t(2)); }); }), 0.0)}; invoke(t74394, NM(2), SITE(45769), t74395, uint32_t(1)); }); });
}
}
return ((({ Value t74402 = get(element(out10_38459, 0.0), NM(22), SITE(45770)); equal(t74402, get(({ const Value t74400 = out10_38459; ({ const Value t74401[] = {Value((-1.0))}; invoke(t74400, NM(53), SITE(45771), t74401, uint32_t(1)); }); }), NM(22), SITE(45772))); }) && less(lengthOf(out10_38459, SITE(45773)), Value(1.0), 1)) ? null : out10_38459);
}
// turned2 150216
double f4799(Value beta_38524, Value gamma_38525, Value angle_38526) { Globals& G = *now_; 
double b_38527 = (num(beta_38524) * G.RAD11_4533); double g_38528 = (num(gamma_38525) * G.RAD11_4533); double x_38529 = (std::cos(b_38527) * std::sin(g_38528)); double y_38530 = (-std::sin(b_38527)); double a2_38531 = (num(angle_38526) * G.RAD11_4533);
return (std::asin(Jmax((-1.0), Jmin(1.0, ((x_38529 * std::cos(a2_38531)) - (y_38530 * std::sin(a2_38531)))))) / G.RAD11_4533);
}
// function 151384
Value w4848(const Call& c) { (void)c;   Box* ch2_38573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* HANDS2_38555 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_38768 = c.fn->held_()[2]; const Value x_38771 = c.fn->held_()[3]; const Value off3_38778 = c.fn->held_()[4]; const Value s2_38767 = c.fn->held_()[5]; Box* round53_38587 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* clamp52_38588 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value h4_38779 = c[0]; 
return ({ const Value t75029[] = {(equal(h4_38779, TX(2873)) ? TX(2872) : get(element(HANDS2_38555->v, h4_38779), NM(64), SITE(46470))), listed({TX(159), get(c2_38768, NM(49), SITE(46471)), get(x_38771, NM(49), SITE(46472)), h4_38779}), made(SHAPE(713), {f4870(x_38771, h4_38779, round53_38587, HANDS2_38555), (equal(h4_38779, TX(2873)) ? get(x_38771, NM(1952), SITE(46473)) : Value(0.0)), Value(1.0), off3_38778, (equal(h4_38779, TX(2873)) ? glue({TX(2820), Value(Jround((num(f4869(s2_38767, c2_38768, x_38771, h4_38779, clamp52_38588, HANDS2_38555)) * 100.0))), TX(2874)}) : (equal(h4_38779, TX(2877)) ? TX(2875) : TX(2876)))})}; call(ch2_38573->v, undefined, t75029, uint32_t(3)); });
}
// function 151075
Value w4885(const Call& c) { (void)c;   Box* FAULTS2_38556 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f4_38871 = c[0]; 
return ({ const Value t75227 = listed({TX(2744), TX(2745)}); ({ const Value t75228[] = {get(element(FAULTS2_38556->v, f4_38871), NM(1783), SITE(46661))}; invoke(t75227, NM(277), SITE(46662), t75228, uint32_t(1)); }); });
}
// rnd4 152567
double f4967(Value s2_39114) { 
(void)({ const double t75804 = double(i32(num(add(get(s2_39114, NM(126), SITE(47214)), Value(1831565813.0)))) | i32(0.0)); set(s2_39114, NM(126), Value(t75804), SITE(47215)); t75804; });
double t_39115 = ({ double t75806 = ({ Value t75805 = get(s2_39114, NM(126), SITE(47216)); double(i32(num(t75805)) ^ i32(double(u32(num(get(s2_39114, NM(126), SITE(47217)))) >> (u32(15.0) & 31)))); }); Jimul(t75806, double(i32(1.0) | i32(num(get(s2_39114, NM(126), SITE(47218)))))); });
(void)(t_39115 = ({ double t75810 = ({ double t75809 = t_39115; (t75809 + ({ double t75808 = ({ double t75807 = t_39115; double(i32(t75807) ^ i32(double(u32(t_39115) >> (u32(7.0) & 31)))); }); Jimul(t75808, double(i32(61.0) | i32(t_39115))); })); }); double(i32(t75810) ^ i32(t_39115)); }));
return (double(u32(({ double t75811 = t_39115; double(i32(t75811) ^ i32(double(u32(t_39115) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0);
}
// function 153132
Value w5005(const Call& c) { (void)c;   const Value i2_39270 = c.fn->held_()[0];  Value c2_39271 = c[0]; 
return Value(equal(get(c2_39271, NM(110), SITE(47568)), i2_39270));
}
// pcar 153172
Value w5017(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39279 = c.fn->held_()[0];   
return glue({({ const Value t76358[] = {({ const Value t76359[] = {get(get(get(q2_39279, NM(183), SITE(47652)), NM(928), SITE(47653)), NM(110), SITE(47654))}; call(G.a_4628, undefined, t76359, uint32_t(1)); })}; call(G.cap3_4673, undefined, t76358, uint32_t(1)); }), TX(2673), get(({ Value t76360 = G.CARS4_4610; element(t76360, get(get(get(q2_39279, NM(183), SITE(47655)), NM(928), SITE(47656)), NM(110), SITE(47657))); }), NM(395), SITE(47658)), TX(3081), ({ const Value t76361[] = {get(get(q2_39279, NM(183), SITE(47659)), NM(517), SITE(47660))}; call(G.money_4599, undefined, t76361, uint32_t(1)); }), TX(3082)});
}
// function 153231
Value w5026(const Call& c) { (void)c;   const Value did_39298 = c.fn->held_()[0];  Value w_39337 = c[0]; 
return ({ const Value t76603 = did_39298; ({ const Value t76604[] = {w_39337}; invoke(t76603, NM(277), SITE(47877), t76604, uint32_t(1)); }); });
}
// n3 154782
Value f5118(Value l_39649) { 
return ({ const Value t77651 = ({ Value t77649; t77649 = lengthOf(({ const Value t77650 = l_39649; if (t77650.none()) goto L77648; get(t77650, NM(2032), SITE(48887)); }), SITE(48888)); L77648: t77649; }); truthy(t77651) ? t77651 : Value(0.0); });
}
// giveCoupe 155799
Value f5217(Value s2_39959) { Globals& G = *now_; 
if (truthy(({ const bool t79099 = !truthy(element(G.CARS4_4610, 59.0)); t79099 ? Value(t79099) : get(get(s2_39959, NM(1978), SITE(50383)), NM(2161), SITE(50384)); }))) {
return undefined;
}
(void)({ const double t79100 = 1.0; set(get(s2_39959, NM(1978), SITE(50385)), NM(2161), Value(t79100), SITE(50386)); t79100; });
Value c2_39960 = f4981(s2_39959, Value(59.0), Value(0.0));
(void)({ const Value t79101 = global(NM(50), SITE(50387)); ({ const Value t79102[] = {c2_39960, made(SHAPE(817), {TX(2453), Value(96.0), Value(92.0), Value(97.0), Value(90.0), Value(array()), made(SHAPE(749), {TX(3020), Value(88.0)})})}; invoke(t79101, NM(427), SITE(50388), t79102, uint32_t(2)); }); });
(void)({ const Value t79103 = get(s2_39959, NM(1389), SITE(50389)); ({ const Value t79104[] = {c2_39960}; invoke(t79103, NM(2), SITE(50390), t79104, uint32_t(1)); }); });
return undefined;
}
Value w5217(const Call& c) { (void)c;  return Value(f5217(c[0])); }
// function 156421
Value w5236(const Call& c) { (void)c;     Value p2_40085 = c[0]; 
return f1767(p2_40085, Value(22.0), made(SHAPE(831), {Value(0.0)}));
}
// function 157917
Value w5379(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40521 = c.fn->held_()[0];  Value p2_40597 = c[0]; 
(void)({ const Value t80479 = p2_40597; ({ const Value t80480[] = {Value((-0.03)), Value((-0.03)), Value(0.92), Value(0.68), TX(3981)}; invoke(t80479, NM(126), SITE(51218), t80480, uint32_t(5)); }); });
(void)({ const Value t80481 = p2_40597; ({ const Value t80482[] = {Value(0.0), Value(0.0), Value(0.86), Value(0.62), TX(4008)}; invoke(t80481, NM(126), SITE(51219), t80482, uint32_t(5)); }); });
(void)({ const Value t80483 = p2_40597; ({ const Value t80484[] = {Value(0.5), Value(0.3), Value(0.3), Value(0.16), TX(4009), Value(0.0)}; invoke(t80483, NM(216), SITE(51220), t80484, uint32_t(6)); }); });
Value C5_40598 = TX(4010); Value q3_40599 = ({ const Value t80487 = ({ Value t80486 = G.SAID_4974; element(t80486, ({ const Value t80485 = get(s2_40521, NM(2197), SITE(51221)); !t80485.none() ? t80485 : Value(0.0); })); }); ({ const Value t80488[] = {TX(488)}; invoke(t80487, NM(20), SITE(51222), t80488, uint32_t(1)); }); });
(void)({ const Value t80489 = p2_40597; ({ const Value t80490[] = {element(q3_40599, 0.0), Value(0.43), Value(0.45), Value(0.095), C5_40598}; invoke(t80489, NM(122), SITE(51223), t80490, uint32_t(5)); }); });
(void)({ const Value t80491 = p2_40597; ({ const Value t80492[] = {element(q3_40599, 1.0), Value(0.43), Value(0.33), Value(0.095), C5_40598}; invoke(t80491, NM(122), SITE(51224), t80492, uint32_t(5)); }); });
(void)({ const Value t80493 = p2_40597; ({ const Value t80494[] = {listed({listed({Value(0.14), Value(0.29)}), listed({Value(0.72), Value(0.28)})}), TX(4011), Value(0.008)}; invoke(t80493, NM(183), SITE(51225), t80494, uint32_t(3)); }); });
(void)({ const Value t80495 = p2_40597; ({ const Value t80496[] = {TX(4012), Value(0.2), Value(0.17), Value(0.06), TX(4013)}; invoke(t80495, NM(122), SITE(51226), t80496, uint32_t(5)); }); });
(void)({ const Value t80497 = p2_40597; ({ const Value t80498[] = {TX(4014), Value(0.2), Value(0.1), Value(0.06), TX(4013)}; invoke(t80497, NM(122), SITE(51227), t80498, uint32_t(5)); }); });
(void)({ const Value t80499 = p2_40597; ({ const Value t80500[] = {TX(4015), Value(0.2), Value(0.03), Value(0.06), TX(4013)}; invoke(t80499, NM(122), SITE(51228), t80500, uint32_t(5)); }); });
{ double n3_40600 = 0.0;
for (; ({ double t80503 = n3_40600; less(Value(t80503), ({ const Value t80502 = get(s2_40521, NM(2198), SITE(51229)); truthy(t80502) ? t80502 : Value(1.0); }), 0); }); (n3_40600 = (n3_40600 + 1.0))) {
{
double a2_40601 = ({ double t80504 = (0.46 + (n3_40600 * 0.035)); (t80504 + (double(i32((n3_40600 / 5.0)) | i32(0.0)) * 0.03)); });
if ((Jmod(n3_40600, 5.0) == 4.0)) {
(void)({ const Value t80505 = p2_40597; ({ const Value t80506[] = {listed({listed({Value((a2_40601 - 0.13)), Value(0.07)}), listed({Value((a2_40601 - 0.02)), Value(0.15)})}), C5_40598, Value(0.008)}; invoke(t80505, NM(183), SITE(51230), t80506, uint32_t(3)); }); });
} else {
(void)({ const Value t80507 = p2_40597; ({ const Value t80508[] = {listed({listed({Value(a2_40601), Value(0.06)}), listed({Value((a2_40601 + 0.004)), Value(0.16)})}), C5_40598, Value(0.008)}; invoke(t80507, NM(183), SITE(51231), t80508, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t80509 = p2_40597; ({ const Value t80510[] = {Value(0.06), Value((-0.05)), Value(0.09), Value(0.018), TX(4016)}; invoke(t80509, NM(126), SITE(51232), t80510, uint32_t(5)); }); });
(void)({ const Value t80511 = p2_40597; ({ const Value t80512[] = {Value(0.6), Value((-0.052)), Value(0.13), Value(0.03), TX(4017)}; invoke(t80511, NM(126), SITE(51233), t80512, uint32_t(5)); }); });
return undefined;
}
// function 157991
Value w5389(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40521 = c.fn->held_()[0];  Value p2_40621 = c[0]; 
return ({ const Value t80595[] = {p2_40621, made(SHAPE(857), {get(s2_40521, NM(276), SITE(51271))})}; call(G.covered_4970, undefined, t80595, uint32_t(2)); });
}
// function 157998
Value w5393(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40627 = c[0]; 
return ({ const Value t80611 = p2_40627; ({ const Value t80612[] = {TX(4049), G.SHEET2_4959}; invoke(t80611, NM(217), SITE(51276), t80612, uint32_t(2)); }); });
}
// function 159928
Value w5541(const Call& c) { (void)c;   const Value p2_41095 = c.fn->held_()[0];  const Value t82091 = listOf(c[0]); Value a2_41096 = element(t82091, 0.0); Value b_41097 = element(t82091, 1.0); Value h4_41098 = element(t82091, 2.0); 
(void)({ const Value t82092 = p2_41095; ({ const Value t82093[] = {Value((num(b_41097) - 0.03)), Value(0.04), Value(0.06), Value(0.09), a2_41096, Value(0.0)}; invoke(t82092, NM(126), SITE(52072), t82093, uint32_t(6)); }); });
(void)({ const Value t82094 = p2_41095; ({ const Value t82095[] = {b_41097, Value(0.15), Value(0.022), TX(4265), Value(0.0)}; invoke(t82094, NM(112), SITE(52073), t82095, uint32_t(5)); }); });
(void)({ const Value t82096 = p2_41095; ({ const Value t82097[] = {Value((num(b_41097) - 0.024)), Value(0.16), Value(0.048), Value(0.016), h4_41098, Value(0.0)}; invoke(t82096, NM(126), SITE(52074), t82097, uint32_t(6)); }); });
return undefined;
}
// function 160756
Value w5588(const Call& c) { (void)c;   const Value u_41223 = c.fn->held_()[0]; const Value t_41222 = c.fn->held_()[1];  Value p2_41229 = c[0]; 
return f5562(p2_41229, Value(0.62), Value(1.42), u_41223, 0.98, 0.95, t_41222);
}
// function 161406
Value w5755(const Call& c) { (void)c;   const double l_41800 = num(c.fn->held_()[0]); const double W8_41802 = num(c.fn->held_()[1]); const Value high4_41792 = c.fn->held_()[2]; const double r_41801 = num(c.fn->held_()[3]); const Value V3_41787 = c.fn->held_()[4]; const Value G16_41791 = c.fn->held_()[5]; const Value k_41797 = c.fn->held_()[6]; const Value wx_41793 = c.fn->held_()[7];  Value p2_41803 = c[0]; 
(void)({ const Value t83497 = p2_41803; ({ const Value t83498[] = {Value(l_41800), Value(0.42), Value(W8_41802), Value((num(high4_41792) - 0.42)), ({ const Value t83499 = p2_41803; ({ const Value t83500[] = {Value(0.0), Value(0.42), Value(0.0), high4_41792, listed({Value(0.0), TX(1662)}), listed({Value(0.5), TX(1657)}), listed({Value(1.0), TX(1559)})}; invoke(t83499, NM(236), SITE(52968), t83500, uint32_t(7)); }); }), Value(0.0)}; invoke(t83497, NM(126), SITE(52969), t83498, uint32_t(6)); }); });
{ double a2_41807 = (std::ceil((l_41800 / 1.15)) * 1.15);
for (; (a2_41807 < r_41801); (void)(a2_41807 = (a2_41807 + 1.15))) {
{
(void)({ const Value t83502 = p2_41803; ({ const Value t83503[] = {listed({listed({Value(a2_41807), Value(0.42)}), listed({Value(a2_41807), high4_41792})}), TX(4475), Value(0.012)}; invoke(t83502, NM(183), SITE(52970), t83503, uint32_t(3)); }); });
(void)({ const Value t83504 = p2_41803; ({ const Value t83505[] = {listed({listed({Value((a2_41807 + 0.014)), Value(0.42)}), listed({Value((a2_41807 + 0.014)), high4_41792})}), TX(1649), Value(0.008)}; invoke(t83504, NM(183), SITE(52971), t83505, uint32_t(3)); }); });
}
} }
(void)({ const Value t83506 = p2_41803; ({ const Value t83507[] = {Value(l_41800), Value(0.0), Value(W8_41802), Value(0.42), ({ const Value t83508 = p2_41803; ({ const Value t83509[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.42), listed({Value(0.0), TX(4476)}), listed({Value(1.0), TX(4477)})}; invoke(t83508, NM(236), SITE(52972), t83509, uint32_t(6)); }); }), Value(0.0)}; invoke(t83506, NM(126), SITE(52973), t83507, uint32_t(6)); }); });
(void)({ const Value t83510 = p2_41803; ({ const Value t83511[] = {listed({listed({Value(l_41800), Value(0.42)}), listed({Value(r_41801), Value(0.42)})}), TX(4270), Value(0.014)}; invoke(t83510, NM(183), SITE(52974), t83511, uint32_t(3)); }); });
double u_41804 = 2.3;
{ double a2_41808 = (std::floor((l_41800 / u_41804)) * u_41804);
for (; (a2_41808 < r_41801); (void)(a2_41808 = (a2_41808 + u_41804))) {
{
(void)({ const Value t83513 = p2_41803; ({ const Value t83514[] = {Value((a2_41808 + 0.08)), Value((num(high4_41792) - 0.62)), Value((u_41804 - 0.16)), Value(0.44), TX(4478), Value(1.0), Value(0.02)}; invoke(t83513, NM(126), SITE(52975), t83514, uint32_t(7)); }); });
for (Walk t83515(listed({Value(0.1), Value(0.2), Value(0.3)})); t83515.next();) { Value q2_41809 = t83515.now();
(void)({ const Value t83516 = p2_41803; ({ const Value t83517[] = {Value((a2_41808 + 0.16)), add(add(Value((num(high4_41792) - 0.62)), q2_41809), Value(0.01)), Value((u_41804 - 0.32)), Value(0.035), TX(265), Value(0.0), Value(0.017)}; invoke(t83516, NM(126), SITE(52976), t83517, uint32_t(7)); }); });
}
(void)({ const Value t83518 = p2_41803; ({ const Value t83519[] = {Value((a2_41808 + 0.08)), Value((num(high4_41792) - 0.62)), Value((u_41804 - 0.16)), Value(0.44), null, TX(4479), Value(0.02), Value(0.02)}; invoke(t83518, NM(126), SITE(52977), t83519, uint32_t(8)); }); });
}
} }
(void)({ const Value t83520 = p2_41803; ({ const Value t83521[] = {Value(l_41800), Value((num(high4_41792) - 0.12)), Value(W8_41802), Value(0.12), TX(4480), Value(1.0)}; invoke(t83520, NM(126), SITE(52978), t83521, uint32_t(6)); }); });
{ double a2_41810 = (std::floor((l_41800 / 0.6)) * 0.6);
for (; (a2_41810 < r_41801); (void)(a2_41810 = (a2_41810 + 0.6))) {
(void)({ const Value t83523 = p2_41803; ({ const Value t83524[] = {listed({listed({Value(a2_41810), Value((num(high4_41792) - 0.12))}), listed({Value(a2_41810), high4_41792})}), TX(4481), Value(0.012)}; invoke(t83523, NM(183), SITE(52979), t83524, uint32_t(3)); }); });
} }
(void)({ const Value t83525 = p2_41803; ({ const Value t83526[] = {Value(l_41800), high4_41792, Value(W8_41802), Value(3.0), TX(1629), Value(1.0)}; invoke(t83525, NM(126), SITE(52980), t83526, uint32_t(6)); }); });
(void)({ const Value t83527 = p2_41803; ({ const Value t83528[] = {Value(l_41800), add(high4_41792, Value(0.16)), Value(W8_41802), Value(0.03), TX(367), Value(0.0)}; invoke(t83527, NM(126), SITE(52981), t83528, uint32_t(6)); }); });
Value mid5_41805 = (({ Value t83529 = get(V3_41787, NM(1056), SITE(52983)); equal(t83529, ({ 0.0; undefined; })); }) ? get(G16_41791, NM(128), SITE(52982)) : Value((l_41800 + (W8_41802 / 2.0)))); double s2_41806 = 0.3;
if (({ Value t83530 = add(high4_41792, Value(0.95)); less(t83530, Value(((num(get(V3_41787, NM(8), SITE(52984))) / num(k_41797)) + 0.1)), 0); })) {
{
(void)({ const Value t83531 = p2_41803; ({ const Value t83532[] = {Value((num(mid5_41805) - 1.35)), add(high4_41792, Value(0.3)), Value(2.7), Value(0.46), TX(4151), Value(1.0), Value(0.02)}; invoke(t83531, NM(126), SITE(52985), t83532, uint32_t(7)); }); });
(void)({ const Value t83533 = p2_41803; ({ const Value t83534[] = {TX(4482), mid5_41805, add(high4_41792, Value(0.43)), Value(s2_41806), TX(3677)}; invoke(t83533, NM(122), SITE(52986), t83534, uint32_t(5)); }); });
}
}
(void)({ const Value t83535 = p2_41803; ({ const Value t83536[] = {Value((num(wx_41793) - 0.06)), Value(1.06), Value(0.92), Value(0.94), TX(1636), Value(1.0), Value(0.03)}; invoke(t83535, NM(126), SITE(52987), t83536, uint32_t(7)); }); });
(void)({ const Value t83537 = p2_41803; ({ const Value t83538[] = {wx_41793, Value(1.12), Value(0.8), Value(0.82), TX(4483), Value(0.0)}; invoke(t83537, NM(126), SITE(52988), t83538, uint32_t(6)); }); });
(void)({ const Value t83539 = p2_41803; ({ const Value t83540[] = {wx_41793, Value(1.12), Value(0.8), Value(0.82), Value(function(w5756, "", 1, {wx_41793}, 2))}; invoke(t83539, NM(290), SITE(52989), t83540, uint32_t(5)); }); });
return undefined;
}
// function 161508
Value w5765(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41822 = c.fn->held_()[0]; const Value n3_41823 = c.fn->held_()[1]; const Value ox_41844 = c.fn->held_()[2]; const Value hx7_41826 = c.fn->held_()[3]; const Value r_41828 = c.fn->held_()[4]; const Value c2_41821 = c.fn->held_()[5];  Value p2_41859 = c[0]; 
return ({ const Value t83627[] = {p2_41859, get(G16_41822, NM(110), SITE(53025)), n3_41823, Value(((-(num(ox_41844) - num(hx7_41826))) / num(r_41828))), get(c2_41821, NM(1019), SITE(53026))}; call(G.wheel3_1501, undefined, t83627, uint32_t(5)); });
}
// at 161558
Value w5781(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_41907 = num(c.fn->held_()[0]); const Value c2_41899 = c.fn->held_()[1]; const Value wx_41908 = c.fn->held_()[2]; const double dir_41909 = num(c.fn->held_()[3]); const double F6_41906 = num(c.fn->held_()[4]); const Value ex_41903 = c.fn->held_()[5]; const double y02_41910 = num(c.fn->held_()[6]); const double up6_41905 = num(c.fn->held_()[7]); const bool lift6_41904 = truthy(c.fn->held_()[8]); const double mouth2_41911 = num(c.fn->held_()[9]); const Value mx_41902 = c.fn->held_()[10]; const Value d_41901 = c.fn->held_()[11]; const Value G16_41900 = c.fn->held_()[12];  Value t_41913 = c[0]; 
if (less(t_41913, Value(cut3_41907), 0)) {
{
double run9_41919 = ({ Value t83721 = ({ const Value t83719[] = {t_41913, Value(0.6), Value(0.75)}; call(G.S21_5141, undefined, t83719, uint32_t(3)); }); (num(t83721) * (1.0 - (0.55 * num(({ const Value t83720[] = {t_41913, Value(1.5), Value(cut3_41907)}; call(G.S21_5141, undefined, t83720, uint32_t(3)); }))))); }); Value m4_41920 = ({ Value t83722 = get(c2_41899, NM(907), SITE(53081)); Value t83723 = listed({listed({Value(0.0), wx_41908, TX(1418), made(SHAPE(104), {TX(3925)})}), listed({Value(0.9), wx_41908, TX(61), made(SHAPE(104), {TX(781)})})}); f5320(t_41913, t83722, t83723, made(SHAPE(963), {Value(dir_41909), Value(F6_41906)})); });
if (less(t_41913, Value(0.9), 0)) {
(void)({ double t83725 = (num(ex_41903) - (dir_41909 * 0.12)); f5321(m4_41920, Value(t83725), Value((Jmin(y02_41910, (F6_41906 + 1.92)) + (0.03 * num(({ const Value t83724[] = {Value(Jmin(num(t_41913), 0.6)), Value(0.02)}; call(G.swing2_4918, undefined, t83724, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(964), {made(SHAPE(247), {Value(up6_41905)}), Value(up6_41905), Value(!lift6_41904), listed({m4_41920}), listed({Value(function(w5782, "", 1, {ex_41903, Value(F6_41906), Value(lift6_41904), t_41913, Value(run9_41919), Value(y02_41910), Value(mouth2_41911)}, 2))})});
}
}
double u_41914 = (num(t_41913) - cut3_41907); Value m3_41915 = ({ Value t83726 = get(c2_41899, NM(907), SITE(53082)); Value t83727 = listed({listed({Value(0.0), mx_41902, TX(4075)})}); f5320(Value(u_41914), t83726, t83727, made(SHAPE(183), {Value((-num(d_41901)))})); }); double tilt2_41916 = ({ Value t83730 = ({ const Value t83728[] = {Value(u_41914), Value(0.25), Value(0.6)}; call(G.S21_5141, undefined, t83728, uint32_t(3)); }); (num(t83730) * (1.0 - num(({ const Value t83729[] = {Value(u_41914), Value(1.7), Value(2.0)}; call(G.S21_5141, undefined, t83729, uint32_t(3)); })))); }); double hx7_41917 = (num(mx_41902) - (num(d_41901) * 0.42)); Value hy2_41918 = ({ const Value t83731[] = {Value(1.18), add(get(G16_41900, NM(2176), SITE(53083)), Value(0.34)), ({ const Value t83732[] = {Value(u_41914), Value(0.1), Value(0.4)}; call(G.S21_5141, undefined, t83732, uint32_t(3)); })}; call(G.mix27_5137, undefined, t83731, uint32_t(3)); });
(void)f5321(m3_41915, Value(hx7_41917), hy2_41918, made(SHAPE(939), {Value(1.0), Value((-0.12))}));
return made(SHAPE(965), {made(SHAPE(966), {Value((1.0 - num(({ const Value t83733[] = {Value(u_41914), Value(1.9), Value(2.2)}; call(G.S21_5141, undefined, t83733, uint32_t(3)); }))))}), listed({m3_41915}), listed({Value(function(w5785, "", 1, {Value(hx7_41917), hy2_41918, c2_41899, Value(tilt2_41916), d_41901, G16_41900}, 2))})});
}
// at 161589
Value w5788(const Call& c) { Globals& G = *now_; (void)c;   const bool big3_41935 = truthy(c.fn->held_()[0]); const Value c2_41929 = c.fn->held_()[1]; const Value mx_41934 = c.fn->held_()[2]; const Value ex_41932 = c.fn->held_()[3]; const double y_41933 = num(c.fn->held_()[4]); const Value what_41930 = c.fn->held_()[5]; const Value G16_41931 = c.fn->held_()[6];  Value t_41937 = c[0]; 
double out10_41938 = ({ Value t83768 = ({ const Value t83766[] = {t_41937, Value(0.9), Value(1.5)}; call(G.S21_5141, undefined, t83766, uint32_t(3)); }); (num(t83768) * (big3_41935 ? 1.0 : (1.0 - num(({ const Value t83767[] = {t_41937, Value(3.0), Value(3.6)}; call(G.S21_5141, undefined, t83767, uint32_t(3)); }))))); }); Value m3_41939 = ({ Value t83769 = get(c2_41929, NM(907), SITE(53100)); Value t83770 = listed({listed({Value(0.0), mx_41934, TX(4490), made(SHAPE(104), {TX(3925)})}), listed({Value(0.9), mx_41934, TX(3927)}), listed({Value((big3_41935 ? 9.0 : 3.6)), mx_41934, TX(4490), made(SHAPE(104), {TX(3925)})})}); f5320(t_41937, t83769, t83770, made(SHAPE(183), {Value((-1.0))})); }); Value hx7_41940 = ({ const Value t83771[] = {add(ex_41932, Value(0.06)), Value((num(mx_41934) - 0.36)), Value(out10_41938)}; call(G.mix27_5137, undefined, t83771, uint32_t(3)); }); Value hy2_41941 = ({ const Value t83772[] = {Value(y_41933), Value((big3_41935 ? 0.3 : 0.74)), Value(out10_41938)}; call(G.mix27_5137, undefined, t83772, uint32_t(3)); });
if (truthy(({ const Value t83773[] = {t_41937, Value(0.9), Value((big3_41935 ? 9.0 : 3.6))}; call(G.on8_5142, undefined, t83773, uint32_t(3)); }))) {
(void)({ Value t83774 = add(hx7_41940, Value(0.08)); f5321(m3_41939, t83774, hy2_41941, made(SHAPE(852), {Value(1.0)})); });
} else {
(void)({ Value t83776 = add(ex_41932, Value(0.14)); f5321(m3_41939, t83776, Value(((y_41933 + 0.04) + (0.035 * num(({ const Value t83775[] = {t_41937, Value((less(t_41937, Value(1.0), 0) ? 0.02 : 3.62))}; call(G.swing2_4918, undefined, t83775, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(965), {made(SHAPE(968), {Value((big3_41935 && (out10_41938 > 0.02)))}), listed({m3_41939}), listed({Value(function(w5789, "", 1, {what_41930, ex_41932, t_41937, Value(out10_41938), Value(big3_41935), hx7_41940, G16_41931, hy2_41941}, 2))})});
}
// at 161681
Value w5814(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42020 = c.fn->held_()[0]; const double mx_42027 = num(c.fn->held_()[1]); const double F6_42024 = num(c.fn->held_()[2]); const double y02_42026 = num(c.fn->held_()[3]); const double X_42025 = num(c.fn->held_()[4]); const Value HITS_42028 = c.fn->held_()[5]; const double up6_42023 = num(c.fn->held_()[6]); const bool lift6_42022 = truthy(c.fn->held_()[7]);  Value t_42029 = c[0]; 
Value down5_42030 = ({ const Value t83911[] = {t_42029, Value(0.75), Value(1.3)}; call(G.S21_5141, undefined, t83911, uint32_t(3)); }); Value u_42031 = ({ const Value t83912[] = {t_42029, Value(1.8), Value(2.7)}; call(G.S21_5141, undefined, t83912, uint32_t(3)); }); Value m3_42032 = ({ Value t83913 = get(c2_42020, NM(907), SITE(53178)); Value t83914 = listed({listed({Value(0.0), Value(mx_42027), TX(1418), made(SHAPE(104), {TX(3931)})}), listed({Value(0.75), Value(mx_42027), TX(4075)}), listed({Value(1.7), Value(mx_42027), TX(1418)}), listed({Value(2.8), Value(mx_42027), TX(1418), made(SHAPE(104), {TX(3925)})})}); f5320(t_42029, t83913, t83914, made(SHAPE(963), {Value((-1.0)), Value(F6_42024)})); }); Value y_42033 = (less(t_42029, Value(1.7), 0) ? ({ const Value t83915[] = {Value(y02_42026), Value((F6_42024 + 0.02)), Value(Jpow(num(({ const Value t83916[] = {Value(((num(t_42029) - 0.75) / 0.53))}; call(G.clamp40_5138, undefined, t83916, uint32_t(1)); })), 2.0))}; call(G.mix27_5137, undefined, t83915, uint32_t(3)); }) : ({ const Value t83917[] = {Value((F6_42024 + 1.0)), Value(y02_42026), u_42031}; call(G.mix27_5137, undefined, t83917, uint32_t(3)); }));
if (truthy(({ const Value t83918[] = {t_42029, Value(1.7), Value(2.8)}; call(G.on8_5142, undefined, t83918, uint32_t(3)); }))) {
(void)({ Value t83919 = add(y_42033, Value(0.06)); f5321(m3_42032, Value((X_42025 + 0.35)), t83919, made(SHAPE(852), {Value(1.0)})); });
} else {
if (less(t_42029, Value(0.75), 0)) {
(void)f5321(m3_42032, Value((X_42025 + 0.4)), Value((Jmin((y02_42026 - 0.02), (F6_42024 + 1.86)) - num(({ const Value t83920[] = {t_42029, HITS_42028, Value(0.16)}; call(G.blow2_4922, undefined, t83920, uint32_t(3)); })))), undefined);
} else {
if (less(t_42029, Value(2.8), 1)) {
(void)f5321(m3_42032, Value((X_42025 + 0.4)), Value((Jmin((y02_42026 + 0.05), (F6_42024 + 1.9)) + (0.035 * num(({ const Value t83921[] = {t_42029, Value(2.82)}; call(G.swing2_4918, undefined, t83921, uint32_t(2)); }))))), undefined);
}
}
}
return made(SHAPE(964), {made(SHAPE(247), {Value(up6_42023)}), Value(up6_42023), Value(!lift6_42022), listed({m3_42032}), listed({Value(function(w5815, "", 1, {t_42029, Value(X_42025), y_42033, down5_42030, HITS_42028, Value(F6_42024)}, 2))})});
}
// function 161864
Value w5856(const Call& c) { (void)c;     Value q2_42184 = c[0]; 
return Value(less(element(q2_42184, 0.0), Value(4.0), 0));
}
// rust 164097
Value f5877(Value p_42294, Value G16_42295, Value much2_42296) { Globals& G = *now_; 
Value q2_42297 = ({ const Value t84356[] = {({ const Value t84357[] = {get(G16_42295, NM(110), SITE(53436))}; call(G.bodyOf_87, undefined, t84357, uint32_t(1)); })}; call(G.archOf_1314, undefined, t84356, uint32_t(1)); }); Value cx_42298 = ({ Value t84362 = get(get(G16_42295, NM(533), SITE(53437)), NM(7), SITE(53438)); add(t84362, ({ const Value t84361 = ({ Value t84359; t84359 = ({ const Value t84360 = q2_42297; if (t84360.none()) goto L84358; get(t84360, NM(237), SITE(53439)); }); L84358: t84359; }); truthy(t84361) ? t84361 : Value(0.0); })); }); Value cy_42299 = ({ Value t84368 = ({ const Value t84363 = get(get(G16_42295, NM(533), SITE(53440)), NM(8), SITE(53441)); !t84363.none() ? t84363 : get(get(G16_42295, NM(533), SITE(53442)), NM(126), SITE(53443)); }); add(t84368, ({ const Value t84367 = ({ Value t84365; t84365 = ({ const Value t84366 = q2_42297; if (t84366.none()) goto L84364; get(t84366, NM(238), SITE(53444)); }); L84364: t84365; }); truthy(t84367) ? t84367 : Value(0.0); })); }); Value R3_42300 = ({ const Value t84372 = ({ Value t84370; t84370 = ({ const Value t84371 = q2_42297; if (t84371.none()) goto L84369; get(t84371, NM(126), SITE(53445)); }); L84369: t84370; }); truthy(t84372) ? t84372 : add(get(get(G16_42295, NM(533), SITE(53446)), NM(126), SITE(53447)), Value(0.05)); }); double n1_42301 = (2.0 + Jround((num(much2_42296) * 3.0))); Value x02_42302 = add(({ Value t84373 = get(get(G16_42295, NM(533), SITE(53448)), NM(7), SITE(53449)); add(t84373, get(get(G16_42295, NM(533), SITE(53450)), NM(126), SITE(53451))); }), Value(0.2)); double x12_42303 = (({ Value t84374 = get(get(G16_42295, NM(359), SITE(53452)), NM(7), SITE(53453)); (num(t84374) - num(get(get(G16_42295, NM(359), SITE(53454)), NM(126), SITE(53455)))); }) - 0.2); Value at14_42304 = (truthy(q2_42297) ? Value(function(w5878, "", 2, {cx_42298, cy_42299}, 2)) : Value(function(w5879, "", 2, {x02_42302, Value(x12_42303), G16_42295, R3_42300}, 2)));
{ Box* n3_42309 = box(Value(0.0));
for (bool t84375 = false;; t84375 = true) { if (t84375) { n3_42309 = box(n3_42309->v); (n3_42309->v = Value((num(n3_42309->v) + 1.0)));
 } if (!less(n3_42309->v, Value(n1_42301), 0)) break;
{
Value mid5_42310 = ({ Value t84376 = listed({Value(0.62), Value(2.42), Value(1.02), Value(2.02), Value(1.5)}); element(t84376, n3_42309->v); }); double half5_42311 = (0.09 + ({ double t84377 = (0.11 * num(much2_42296)); (t84377 * (1.0 - (0.13 * num(n3_42309->v)))); })); double deep4_42312 = ({ double t84378 = (0.022 + (0.034 * num(much2_42296))); (t84378 * (1.0 - (0.12 * num(n3_42309->v)))); }); double N8_42313 = 14.0;
(void)({ const Value t84379 = p_42294; ({ const Value t84380[] = {f5880(1.0, N8_42313, n3_42309, at14_42304, mid5_42310, half5_42311, R3_42300, deep4_42312), TX(4535), Value(0.0)}; invoke(t84379, NM(221), SITE(53456), t84380, uint32_t(3)); }); });
(void)({ const Value t84381 = p_42294; ({ const Value t84382[] = {f5880(0.66, N8_42313, n3_42309, at14_42304, mid5_42310, half5_42311, R3_42300, deep4_42312), TX(4536), Value(0.0)}; invoke(t84381, NM(221), SITE(53457), t84382, uint32_t(3)); }); });
(void)({ const Value t84383 = p_42294; ({ const Value t84384[] = {f5880(0.3, N8_42313, n3_42309, at14_42304, mid5_42310, half5_42311, R3_42300, deep4_42312), TX(4537), Value(0.0)}; invoke(t84383, NM(221), SITE(53458), t84384, uint32_t(3)); }); });
{ double m3_42321 = 0.0;
for (; (m3_42321 < 4.0); (m3_42321 = (m3_42321 + 1.0))) {
{
const Value t84388 = listOf(({ const Value t84386[] = {add(mid5_42310, Value((((m3_42321 - 1.5) * half5_42311) * 0.62))), add(R3_42300, Value((deep4_42312 * (1.25 + (0.5 * Jmod(num(({ double t84387 = (m3_42321 * 5.0); add(Value(t84387), n3_42309->v); })), 3.0))))))}; call(at14_42304, undefined, t84386, uint32_t(2)); })); Value x_42322 = element(t84388, 0.0); Value y_42323 = element(t84388, 1.0); double r_42324 = (0.005 + (0.0035 * Jmod(num(({ double t84389 = m3_42321; add(Value(t84389), n3_42309->v); })), 3.0)));
(void)({ const Value t84390 = p_42294; ({ const Value t84391[] = {x_42322, y_42323, Value(r_42324), TX(4538), Value(0.0)}; invoke(t84390, NM(112), SITE(53459), t84391, uint32_t(5)); }); });
(void)({ const Value t84392 = p_42294; ({ const Value t84393[] = {Value((num(x_42322) - (r_42324 * 0.25))), add(y_42323, Value((r_42324 * 0.3))), Value((r_42324 * 0.6)), TX(4539), Value(0.0)}; invoke(t84392, NM(112), SITE(53460), t84393, uint32_t(5)); }); });
}
} }
}
} }
return undefined;
}
// function 164147
Value w5887(const Call& c) { (void)c;     Value a3_42346 = c[0]; Value b2_42347 = c[1]; 
return Value(({ Value t84482 = element(a3_42346, 1.0); (num(t84482) - num(element(b2_42347, 1.0))); }));
}
// buy 164339
Value f5901(Value c2_42420, Value d_42421) { Globals& G = *now_; 
const Value t84614 = c2_42420; needObject(t84614); Value P14_42422 = get(t84614, NM(630), SITE(53659)); Value G16_42423 = get(t84614, NM(425), SITE(53660)); Value q2_42424 = ({ Value t84615 = G.SELLERS_5235; element(t84615, get(d_42421, NM(100), SITE(53661))); }); Value a2_42425 = ({ const Value t84616[] = {P14_42422}; call(G.spot4_5237, undefined, t84616, uint32_t(1)); }); double bank7_42426 = (truthy(get(d_42421, NM(340), SITE(53662))) ? 1.0 : 0.0); double t1_42427 = (1.0 + (bank7_42426 * 3.0)); double t2_42428 = (t1_42427 + 3.8); double walk5_42429 = (t2_42428 + 3.1); Value w_42430 = ({ const Value t84617[] = {TX(2873), add(a2_42425, Value(0.1)), made(SHAPE(248), {Value(walk5_42429)})}; construct(G.Way2_4924, t84617, uint32_t(3)); });
(void)({ const Value t84623 = ({ const Value t84621 = ({ const Value t84618 = w_42430; ({ const Value t84619[] = {(truthy(({ const Value t84620[] = {G16_42423}; call(G.pushed2_5242, undefined, t84620, uint32_t(1)); })) ? Value((num(get(get(G16_42423, NM(359), SITE(53663)), NM(7), SITE(53664))) - 0.25)) : get(G16_42423, NM(128), SITE(53665))), Value(1.7)}; invoke(t84618, NM(916), SITE(53666), t84619, uint32_t(2)); }); }); ({ const Value t84622[] = {Value((-1.0))}; invoke(t84621, NM(641), SITE(53667), t84622, uint32_t(1)); }); }); ({ const Value t84624[] = {Value(1.0)}; invoke(t84623, NM(75), SITE(53668), t84624, uint32_t(1)); }); });
Value go4_42431 = add(get(w_42430, NM(122), SITE(53669)), Value(0.5)); Value len2_42432 = add(go4_42431, Value(3.6)); Value foot8_42433 = ({ const Value t84625[] = {G16_42423}; call(G.pushed2_5242, undefined, t84625, uint32_t(1)); });

return made(SHAPE(1004), {len2_42432, ({ const Value t84626[] = {P14_42422, G16_42423}; call(G.look5_5238, undefined, t84626, uint32_t(2)); }), (truthy(foot8_42433) ? null : listed({add(go4_42431, Value(0.1))})), Value((truthy(foot8_42433) ? 0.0 : (num(len2_42432) - 0.1))), ({ Arr* t84627 = array(2); spread(t84627, (truthy(bank7_42426) ? listed({listed({Value(0.6), TX(4563), TX(4564)})}) : Value(array()))); t84627->push(listed({Value((t2_42428 + 0.5)), get(q2_42424, NM(907), SITE(53670)), (truthy(({ const double t84630 = Jmod(num(get(d_42421, NM(49), SITE(53671))), 2.0); truthy(t84630) ? Value(t84630) : ({ const Value t84628 = listed({TX(1226), TX(3018)}); ({ const Value t84629[] = {get(G16_42423, NM(56), SITE(53672))}; invoke(t84628, NM(277), SITE(53673), t84629, uint32_t(1)); }); }); })) ? TX(4565) : TX(4566))})); Value{t84627}; }), ({ Arr* t84631 = array(3); t84631->push(listed({Value(t1_42427), TX(693), Value(2.0), Value(0.7)})); t84631->push(listed({Value(t2_42428), TX(951), Value(0.0), Value(0.7)})); spread(t84631, (truthy(foot8_42433) ? Value(array()) : listed({listed({get(w_42430, NM(122), SITE(53674)), TX(1066), Value(0.0), Value(0.4)})}))); Value{t84631}; }), Value(function(w5903, "at", 1, {Value(walk5_42429), a2_42425, w_42430, q2_42424, c2_42420, G16_42423, d_42421, Value(t1_42427), Value(t2_42428), go4_42431, Value(bank7_42426), P14_42422, foot8_42433}, 0))});
}
// sold 164364
Value f5906(Value c2_42446, Value d_42447) { Globals& G = *now_; 
const Value t84659 = c2_42446; needObject(t84659); Value P14_42448 = get(t84659, NM(630), SITE(53701)); Value G16_42449 = get(t84659, NM(425), SITE(53702)); Value a2_42450 = ({ const Value t84660[] = {P14_42448}; call(G.spot4_5237, undefined, t84660, uint32_t(1)); }); bool dealer2_42451 = equal(get(d_42447, NM(907), SITE(53703)), TX(4568)); Value b_42452 = (dealer2_42451 ? TX(4568) : (equal(get(d_42447, NM(907), SITE(53704)), TX(721)) ? TX(4417) : TX(3308))); Value f3_42453 = get(G16_42449, NM(359), SITE(53705)); Value z_42454 = ({ const Value t84661[] = {b_42452, add(a2_42450, Value(0.2))}; construct(G.Way2_4924, t84661, uint32_t(2)); }); Value X_42455 = add(({ Value t84662 = get(f3_42453, NM(7), SITE(53706)); add(t84662, get(f3_42453, NM(126), SITE(53707))); }), Value(0.2));
(void)({ const Value t84669 = ({ const Value t84667 = ({ const Value t84665 = ({ const Value t84663 = z_42454; ({ const Value t84664[] = {Value((-1.0))}; invoke(t84663, NM(641), SITE(53708), t84664, uint32_t(1)); }); }); ({ const Value t84666[] = {TX(762), Value(0.8)}; invoke(t84665, NM(920), SITE(53709), t84666, uint32_t(2)); }); }); ({ const Value t84668[] = {X_42455, Value(1.1)}; invoke(t84667, NM(916), SITE(53710), t84668, uint32_t(2)); }); }); ({ const Value t84670[] = {Value((-1.0))}; invoke(t84669, NM(641), SITE(53711), t84670, uint32_t(1)); }); });
Value kick_42456 = add(get(z_42454, NM(122), SITE(53712)), Value(0.45));
(void)({ const Value t84677 = ({ const Value t84675 = ({ const Value t84673 = ({ const Value t84671 = z_42454; ({ const Value t84672[] = {TX(765), Value(1.1)}; invoke(t84671, NM(920), SITE(53713), t84672, uint32_t(2)); }); }); ({ const Value t84674[] = {(dealer2_42451 ? TX(920) : TX(789)), Value(2.0), (dealer2_42451 ? made(SHAPE(104), {TX(93)}) : Value(object()))}; invoke(t84673, NM(920), SITE(53714), t84674, uint32_t(3)); }); }); ({ const Value t84676[] = {a2_42450, Value(1.2)}; invoke(t84675, NM(916), SITE(53715), t84676, uint32_t(2)); }); }); ({ const Value t84678[] = {Value(1.0)}; invoke(t84677, NM(641), SITE(53716), t84678, uint32_t(1)); }); });
Value t1_42457 = add(get(z_42454, NM(122), SITE(53717)), Value(1.6));
(void)({ const Value t84681 = ({ const Value t84679 = z_42454; ({ const Value t84680[] = {TX(58), Value(1.2)}; invoke(t84679, NM(920), SITE(53718), t84680, uint32_t(2)); }); }); ({ const Value t84682[] = {TX(61), Value(5.4)}; invoke(t84681, NM(920), SITE(53719), t84682, uint32_t(2)); }); });
Value t2_42458 = add(t1_42457, Value(3.4)); bool back5_42459 = equal(get(d_42447, NM(907), SITE(53720)), TX(3896)); Value len0_42460 = get(z_42454, NM(122), SITE(53721));
(void)({ const Value t84688 = ({ const Value t84685 = ({ const Value t84683 = z_42454; ({ const Value t84684[] = {Value((-1.0))}; invoke(t84683, NM(641), SITE(53722), t84684, uint32_t(1)); }); }); ({ const Value t84686[] = {(truthy(({ const Value t84687[] = {G16_42449}; call(G.pushed2_5242, undefined, t84687, uint32_t(1)); })) ? Value((num(get(get(G16_42449, NM(359), SITE(53723)), NM(7), SITE(53724))) - 0.25)) : get(G16_42449, NM(128), SITE(53725))), Value(1.6)}; invoke(t84685, NM(916), SITE(53726), t84686, uint32_t(2)); }); }); ({ const Value t84689[] = {Value(1.0)}; invoke(t84688, NM(75), SITE(53727), t84689, uint32_t(1)); }); });
Value go4_42461 = add(get(z_42454, NM(122), SITE(53728)), Value(0.4)); Value len2_42462 = add(go4_42461, Value(3.4)); Value foot8_42463 = ({ const Value t84690[] = {G16_42449}; call(G.pushed2_5242, undefined, t84690, uint32_t(1)); }); bool girls_42464 = (equal(get(d_42447, NM(907), SITE(53729)), TX(721)) && !truthy(foot8_42463)); Value line8_42465 = ({ Value t84691 = made(SHAPE(1006), {TX(4569), TX(4570), TX(4571), TX(4572)}); element(t84691, get(d_42447, NM(907), SITE(53730))); });
return made(SHAPE(1004), {len2_42462, ({ const Value t84692[] = {P14_42448, G16_42449}; call(G.look5_5238, undefined, t84692, uint32_t(2)); }), (girls_42464 ? listed({add(kick_42456, Value(2.2))}) : (truthy(foot8_42463) ? null : listed({add(go4_42461, Value(0.1))}))), Value((truthy(foot8_42463) ? 0.0 : (num(len2_42462) - 0.1))), ({ Arr* t84693 = array(2); t84693->push(listed({(back5_42459 ? add(t1_42457, Value(0.9)) : add(kick_42456, Value(0.5))), b_42452, line8_42465})); spread(t84693, (equal(get(d_42447, NM(907), SITE(53731)), TX(721)) ? listed({listed({add(kick_42456, Value(3.6)), TX(721), TX(4573)})}) : (dealer2_42451 ? listed({listed({add(t1_42457, Value(1.2)), b_42452, TX(4574)})}) : Value(array())))); Value{t84693}; }), ({ Arr* t84694 = array(4); t84694->push(listed({kick_42456, TX(4410), Value(0.0), Value(0.6)})); t84694->push(listed({t1_42457, TX(693), Value(2.0), Value(0.7)})); t84694->push(listed({t2_42458, TX(951), Value(0.0), Value(0.7)})); spread(t84694, (truthy(foot8_42463) ? Value(array()) : listed({listed({get(z_42454, NM(122), SITE(53732)), TX(1066), Value(0.0), Value(0.4)})}))); Value{t84694}; }), Value(function(w5907, "at", 1, {G16_42449, go4_42461, z_42454, a2_42450, t1_42457, kick_42456, t2_42458, Value(back5_42459), Value(dealer2_42451), len0_42460, d_42447, f3_42453, Value(girls_42464), foot8_42463, b_42452, P14_42448}, 0))});
}
// function 505
Value w6165(const Call& c) { Globals& G = *now_; (void)c;     const Value t87840 = listOf(c[0]); Value n3_43316 = element(t87840, 0.0); Value l_43317 = element(t87840, 1.0); 
return listed({n3_43316, ({ const Value t87841 = l_43317; ({ const Value t87842[] = {G.read_54}; invoke(t87841, NM(16), SITE(56957), t87842, uint32_t(1)); }); })});
}
// lens 645
Value w6181(const Call& c) { (void)c;      
return Value((equal(global(NM(10), SITE(57065)), Value(440.0)) && (std::fabs((num(global(NM(9), SITE(57066))) - 956.0)) > 0.4)));
}
// classics 1068
Value w6253(const Call& c) { (void)c;     const Value t88592 = c[0]; needObject(t88592); Value clk2_43682 = get(t88592, NM(2475), SITE(57623)); Value mix40_43683 = get(t88592, NM(585), SITE(57624)); Value clamp52_43684 = get(t88592, NM(1479), SITE(57625)); Value oilP2_43685 = get(t88592, NM(2476), SITE(57626)); Value oilT2_43686 = get(t88592, NM(2318), SITE(57627)); Value water5_43687 = get(t88592, NM(1469), SITE(57628)); Value fuel2_43688 = get(t88592, NM(441), SITE(57629)); Value press3_43689 = get(t88592, NM(2105), SITE(57630)); Value volt2_43690 = get(t88592, NM(2477), SITE(57631)); Value num22_43691 = get(t88592, NM(2478), SITE(57632)); Value TAU87_43692 = get(t88592, NM(2479), SITE(57633)); Value U2_43693 = get(t88592, NM(857), SITE(57634)); Value bodyOf3_43694 = get(t88592, NM(1904), SITE(57635)); 
Value DIN3_43695 = made(SHAPE(1081), {Value(0.56), Value(0.13), Value(0.9)}); Value SANS3_43696 = made(SHAPE(1081), {Value(0.6), Value(0.15), Value(1.0)}); Value TALL9_43697 = made(SHAPE(1081), {Value(0.48), Value(0.16), Value(0.8)}); Value LEAN4_43698 = ({ Obj* t88593 = object(2); copyInto(t88593, SANS3_43696); t88593->put(NM(2480), Value(0.14)); Value{t88593}; }); Value ITAL_43699 = made(SHAPE(1081), {Value(0.56), Value(0.12), Value(0.95)}); Value SOFT8_43700 = made(SHAPE(1082), {Value(0.6), Value(0.13), Value(1.0), TX(82)}); Value WIDE14_43701 = made(SHAPE(1081), {Value(0.74), Value(0.13), Value(0.5)}); Value LEAN0_43702 = made(SHAPE(1083), {Value(0.52), Value(0.14), Value(0.9), Value(0.2)});

Value TOP13_43704 = made(SHAPE(1084), {Value(220.0), Value(280.0), Value(220.0), Value(260.0), Value(260.0), Value(280.0), Value(220.0), Value(240.0), Value(240.0), Value(260.0), Value(260.0), Value(260.0), Value(360.0), Value(300.0), Value(360.0), Value(320.0), Value(300.0), Value(220.0), Value(220.0), Value(260.0), Value(240.0)});

Value W0_43707 = TX(5114); double PI42_43708 = (M_PI / 4.0);

Value figured_43712 = Value(function(w6260, "figured", 6, {SANS3_43696, clk2_43682, mix40_43683, U2_43693}, 2));

return listed({made(SHAPE(1085), {Value(1.5), TX(3228), TX(5115), made(SHAPE(1086), {Value((-69.0)), Value(27.0), Value(58.0), Value((-128.0)), Value(128.0)}), Value(function(w6268, "back", 3, {DIN3_43695, U2_43693, TOP13_43704, bodyOf3_43694, figured_43712, LEAN0_43702}, 0)), Value(function(w6269, "live", 4, {fuel2_43688, oilP2_43685, water5_43687, num22_43691, clk2_43682, SOFT8_43700, TOP13_43704, bodyOf3_43694, clamp52_43684, U2_43693}, 0))}), made(SHAPE(1087), {Value(1.56), TX(3228), TX(5116), Value(function(w6271, "max", 1, {}, 2)), made(SHAPE(1088), {Value((-56.0)), Value(0.0), Value(86.0), Value((-140.0)), Value(118.0), Value(function(w6272, "bend", 1, {}, 2))}), Value(function(w6273, "back", 3, {LEAN4_43698}, 0)), Value(function(w6274, "live", 4, {clamp52_43684, press3_43689, U2_43693, oilT2_43686, oilP2_43685, water5_43687}, 0))}), made(SHAPE(1089), {Value(1.62), TX(3228), TX(5115), made(SHAPE(1086), {Value(90.0), Value((-14.0)), Value(58.0), Value((-126.0)), Value(126.0)}), TX(5117), Value(function(w6276, "back", 3, {DIN3_43695, U2_43693, clk2_43682, TOP13_43704, bodyOf3_43694, figured_43712, LEAN0_43702}, 0)), Value(function(w6277, "live", 4, {fuel2_43688, water5_43687, DIN3_43695, num22_43691, U2_43693, clk2_43682, TOP13_43704, bodyOf3_43694, clamp52_43684}, 0))}), made(SHAPE(1090), {Value(1.46), TX(3228), TX(5118), TX(5115), Value(function(w6278, "max", 1, {}, 2)), made(SHAPE(1086), {Value((-40.0)), Value(0.0), Value(84.0), Value((-140.0)), Value(128.0)}), listed({listed({Value(72.0), Value((-63.0))}), listed({Value(118.0), Value((-46.0))}), listed({Value(96.0), Value((-5.0))}), listed({Value(71.0), Value(47.0)}), listed({Value(118.0), Value(37.0)})}), Value(function(w6279, "back", 2, {ITAL_43699}, 0)), Value(function(w6281, "live", 4, {oilT2_43686, water5_43687, fuel2_43688, oilP2_43685, volt2_43690, ITAL_43699}, 0))}), made(SHAPE(1085), {Value(1.5), TX(3228), TX(5116), made(SHAPE(1086), {Value((-68.0)), Value((-12.0)), Value(62.0), Value((-132.0)), Value(118.0)}), Value(function(w6283, "back", 3, {TALL9_43697, U2_43693, TOP13_43704, bodyOf3_43694, figured_43712, LEAN0_43702}, 0)), Value(function(w6285, "live", 4, {press3_43689, oilP2_43685, water5_43687, fuel2_43688, clamp52_43684, TALL9_43697, num22_43691, clk2_43682, TOP13_43704, bodyOf3_43694, U2_43693}, 0))}), made(SHAPE(1091), {Value(1.66), TX(3228), TX(5115), made(SHAPE(1086), {Value(0.0), Value((-8.0)), Value(70.0), Value((-135.0)), Value(120.0)}), listed({listed({Value((-101.0)), Value((-38.0))}), listed({Value((-101.0)), Value(12.0)}), listed({Value((-139.0)), Value((-38.0))}), listed({Value((-139.0)), Value(12.0)}), listed({Value(101.0), Value((-38.0))}), listed({Value(139.0), Value((-38.0))})}), Value(function(w6287, "back", 3, {ITAL_43699}, 0)), Value(function(w6289, "live", 4, {water5_43687, oilP2_43685, fuel2_43688, oilT2_43686, volt2_43690, num22_43691, ITAL_43699}, 0))}), made(SHAPE(1092), {Value(1.44), TX(3228), TX(5115), Value(1000.0), made(SHAPE(1086), {Value((-34.0)), Value((-14.0)), Value(66.0), Value((-118.0)), Value(118.0)}), Value(function(w6291, "back", 2, {SOFT8_43700, clk2_43682}, 0)), Value(function(w6292, "live", 4, {fuel2_43688, clk2_43682, clamp52_43684, volt2_43690, SOFT8_43700}, 0))}), made(SHAPE(1093), {Value(1.62), TX(3228), TX(5119), made(SHAPE(1086), {Value(60.0), Value((-14.0)), Value(55.0), Value((-112.0)), Value(112.0)}), listed({Value((-135.0)), Value(135.0)}), Value(function(w6293, "back", 3, {DIN3_43695, U2_43693, clk2_43682, TOP13_43704, bodyOf3_43694, figured_43712, LEAN0_43702}, 0)), Value(function(w6294, "live", 4, {fuel2_43688, water5_43687, clk2_43682, clamp52_43684, num22_43691, DIN3_43695, TOP13_43704, bodyOf3_43694, U2_43693}, 0))}), made(SHAPE(1094), {Value(1.62), TX(3228), TX(5116), made(SHAPE(1086), {Value(97.0), Value((-38.0)), Value(52.0), Value((-124.0)), Value(124.0)}), listed({listed({Value((-62.0)), TX(5120)}), listed({Value(0.0), TX(5121)}), listed({Value(62.0), TX(5122)})}), Value(function(w6295, "back", 3, {SANS3_43696, U2_43693, clk2_43682, TOP13_43704, bodyOf3_43694, figured_43712, LEAN0_43702}, 0)), Value(function(w6297, "live", 4, {clk2_43682, clamp52_43684, water5_43687, fuel2_43688, oilP2_43685, oilT2_43686, volt2_43690, SANS3_43696, SOFT8_43700, TOP13_43704, bodyOf3_43694, U2_43693}, 0))}), made(SHAPE(1087), {Value(1.5), TX(3228), TX(3018), Value(function(w6299, "max", 0, {}, 2)), made(SHAPE(1086), {Value(0.0), Value((-2.0)), Value(78.0), Value((-220.0)), Value(88.0)}), Value(function(w6300, "back", 3, {TAU87_43692}, 0)), Value(function(w6301, "live", 4, {U2_43693, oilT2_43686, water5_43687, fuel2_43688, clamp52_43684, num22_43691}, 0))}), made(SHAPE(1095), {Value(1.56), TX(3228), TX(5116), Value(1000.0), made(SHAPE(1086), {Value(0.0), Value((-34.0)), Value(58.0), Value((-128.0)), Value(128.0)}), TX(5123), Value(function(w6303, "back", 3, {SANS3_43696, U2_43693, clk2_43682, TOP13_43704, bodyOf3_43694, figured_43712, LEAN0_43702}, 0)), Value(function(w6304, "live", 4, {clk2_43682, clamp52_43684, fuel2_43688, water5_43687, oilP2_43685, volt2_43690, U2_43693, num22_43691, SANS3_43696, TOP13_43704, bodyOf3_43694}, 0))}), made(SHAPE(1096), {Value(1.6), TX(3228), TX(5115), Value(1000.0), made(SHAPE(1086), {Value((-89.0)), Value((-4.0)), Value(58.0), Value((-126.0)), Value(126.0)}), Value(113.0), Value(function(w6305, "back", 3, {LEAN4_43698, U2_43693, clk2_43682, TOP13_43704, bodyOf3_43694, figured_43712, LEAN0_43702}, 0)), Value(function(w6307, "live", 4, {clk2_43682, clamp52_43684, water5_43687, fuel2_43688, LEAN4_43698, SOFT8_43700, TOP13_43704, bodyOf3_43694, U2_43693}, 0))}), made(SHAPE(1097), {Value(1.96), TX(3228), TX(5115), Value(function(w6308, "max", 0, {}, 2)), made(SHAPE(1086), {Value((-110.0)), Value(2.0), Value(64.0), Value((-125.0)), Value(125.0)}), listed({listed({Value(110.0), Value((-44.0)), TX(5124)}), listed({Value(154.0), Value((-44.0)), TX(5125)}), listed({Value(110.0), Value(22.0), TX(3830)}), listed({Value(154.0), Value(22.0), TX(5126)})}), Value(function(w6309, "back", 3, {TALL9_43697, TAU87_43692, U2_43693, TOP13_43704, bodyOf3_43694, figured_43712, LEAN0_43702}, 0)), Value(function(w6310, "live", 4, {fuel2_43688, water5_43687, oilP2_43685, clamp52_43684, TAU87_43692, clk2_43682, SOFT8_43700, TOP13_43704, bodyOf3_43694, U2_43693}, 0))}), made(SHAPE(1098), {Value(1.9), TX(3228), TX(5116), Value(100.0), Value(function(w6312, "max", 1, {}, 2)), made(SHAPE(1086), {Value(40.0), Value((-6.0)), Value(56.0), Value((-132.0)), Value(132.0)}), listed({listed({Value(139.0), Value((-56.0)), TX(5124)}), listed({Value(139.0), Value((-6.0)), TX(5127)}), listed({Value(139.0), Value(44.0), TX(3830)})}), Value(function(w6313, "back", 3, {figured_43712, U2_43693, clk2_43682, TOP13_43704, bodyOf3_43694}, 0)), Value(function(w6316, "live", 4, {fuel2_43688, water5_43687, oilP2_43685, clk2_43682, clamp52_43684, SOFT8_43700, TOP13_43704, bodyOf3_43694, U2_43693}, 0))}), made(SHAPE(1099), {Value(1.5), TX(3228), TX(5115), Value(function(w6318, "max", 0, {}, 2)), Value(100.0), made(SHAPE(1086), {Value(70.0), Value((-30.0)), Value(60.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-116.0)), Value(72.0), TX(5128)}), listed({Value((-62.0)), Value(72.0), TX(3830)}), listed({Value(62.0), Value(72.0), TX(5124)}), listed({Value(116.0), Value(72.0), TX(5129)})}), Value(function(w6319, "back", 3, {DIN3_43695, U2_43693, TAU87_43692, TOP13_43704, bodyOf3_43694, figured_43712, LEAN0_43702}, 0)), Value(function(w6320, "live", 4, {water5_43687, oilP2_43685, fuel2_43688, TAU87_43692, clk2_43682, SOFT8_43700, TOP13_43704, bodyOf3_43694, clamp52_43684, U2_43693}, 0))}), made(SHAPE(1098), {Value(1.86), TX(3228), TX(5119), Value(1000.0), Value(function(w6322, "max", 0, {}, 2)), made(SHAPE(1086), {Value((-98.0)), Value(6.0), Value(58.0), Value((-126.0)), Value(126.0)}), listed({listed({Value(125.0), Value((-30.0)), TX(5125), TX(932), TX(1891)}), listed({Value(125.0), Value(48.0), TX(5124), TX(1893), TX(1623)})}), Value(function(w6323, "back", 3, {figured_43712, U2_43693, clk2_43682, TOP13_43704, bodyOf3_43694}, 0)), Value(function(w6324, "live", 4, {water5_43687, fuel2_43688, clk2_43682, clamp52_43684, SANS3_43696, SOFT8_43700, TOP13_43704, bodyOf3_43694, U2_43693}, 0))}), made(SHAPE(1098), {Value(2.0), TX(3228), TX(5119), Value(1000.0), Value(function(w6327, "max", 0, {}, 2)), made(SHAPE(1086), {Value(104.0), Value((-8.0)), Value(58.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-164.0)), Value(14.0), TX(1893), TX(1623), TX(5124)}), listed({Value((-112.0)), Value(4.0), TX(932), TX(1891), TX(5125)})}), Value(function(w6328, "back", 3, {figured_43712, U2_43693, clk2_43682, TOP13_43704, bodyOf3_43694}, 0)), Value(function(w6329, "live", 4, {fuel2_43688, water5_43687, clk2_43682, clamp52_43684, SANS3_43696, SOFT8_43700, TOP13_43704, bodyOf3_43694, U2_43693}, 0))}), made(SHAPE(1100), {Value(1.46), TX(1966), listed({TX(5130), Value(9.0)}), TX(5119), Value(1000.0), made(SHAPE(1086), {Value(38.0), Value(0.0), Value(82.0), Value((-128.0)), Value(128.0)}), Value(function(w6332, "back", 3, {DIN3_43695, clk2_43682}, 0)), Value(function(w6334, "live", 4, {num22_43691, U2_43693, DIN3_43695, fuel2_43688, water5_43687, clamp52_43684, clk2_43682}, 0))}), made(SHAPE(1101), {Value(1.8), TX(3228), TX(5119), Value(1000.0), Value(function(w6336, "max", 0, {}, 2)), made(SHAPE(1086), {Value(0.0), Value((-8.0)), Value(66.0), Value((-128.0)), Value(128.0)}), listed({Value((-122.0)), Value(8.0), Value(43.0)}), listed({Value(122.0), Value(8.0), Value(43.0)}), Value(function(w6337, "back", 3, {figured_43712, U2_43693, clk2_43682}, 0)), Value(function(w6339, "live", 4, {water5_43687, fuel2_43688, oilP2_43685, clk2_43682, clamp52_43684, SANS3_43696, SOFT8_43700, U2_43693}, 0))}), made(SHAPE(1102), {Value(1.5), TX(3228), TX(3018), Value(1000.0), Value(function(w6342, "max", 0, {}, 2)), made(SHAPE(1086), {Value(0.0), Value((-2.0)), Value(86.0), Value((-140.0)), Value(140.0)}), Value(function(w6343, "back", 3, {LEAN4_43698}, 0)), Value(function(w6344, "live", 4, {water5_43687, fuel2_43688, clamp52_43684, LEAN4_43698, num22_43691, U2_43693}, 0))}), made(SHAPE(1102), {Value(1.7), TX(3228), TX(5115), Value(1000.0), Value(function(w6346, "max", 0, {}, 2)), made(SHAPE(1086), {Value((-48.0)), Value(0.0), Value(82.0), Value((-140.0)), Value(130.0)}), Value(function(w6347, "back", 3, {clk2_43682, SANS3_43696, U2_43693}, 0)), Value(function(w6348, "live", 4, {SANS3_43696, clk2_43682, clamp52_43684}, 0))}), made(SHAPE(1103), {Value(1.68), TX(3228), TX(5119), Value(1000.0), Value(function(w6349, "max", 0, {}, 2)), made(SHAPE(1086), {Value((-76.0)), Value((-12.0)), Value(64.0), Value((-134.0)), Value(134.0)}), listed({Value(78.0), Value((-12.0)), Value(62.0)}), listed({Value(0.0), Value(72.0), Value(196.0), Value(27.0)}), Value(function(w6350, "back", 3, {figured_43712, U2_43693}, 0)), Value(function(w6351, "live", 4, {fuel2_43688, clamp52_43684, water5_43687, clk2_43682, U2_43693}, 0))}), made(SHAPE(1098), {Value(1.9), TX(3228), TX(5119), Value(1000.0), Value(function(w6353, "max", 0, {}, 2)), made(SHAPE(1086), {Value((-66.0)), Value(6.0), Value(54.0), Value((-128.0)), Value(126.0)}), listed({listed({Value((-139.0)), Value(30.0)}), listed({Value(139.0), Value(30.0)}), listed({Value((-17.0)), Value((-66.0))}), listed({Value(17.0), Value((-66.0))})}), Value(function(w6354, "back", 3, {figured_43712, U2_43693, clk2_43682, TOP13_43704, bodyOf3_43694}, 0)), Value(function(w6356, "live", 4, {oilT2_43686, volt2_43690, water5_43687, fuel2_43688, clk2_43682, clamp52_43684, SANS3_43696, TOP13_43704, bodyOf3_43694, U2_43693}, 0))}), made(SHAPE(1101), {Value(1.76), TX(3228), TX(5115), Value(1000.0), Value(function(w6358, "max", 0, {}, 2)), made(SHAPE(1086), {Value(0.0), Value((-4.0)), Value(70.0), Value((-162.0)), Value(118.0)}), listed({Value((-120.0)), Value(14.0), Value(46.0)}), listed({Value(126.0), Value(10.0), Value(48.0)}), Value(function(w6359, "back", 3, {SANS3_43696, figured_43712, U2_43693, clk2_43682}, 0)), Value(function(w6360, "live", 4, {clk2_43682, clamp52_43684, fuel2_43688, SOFT8_43700, U2_43693}, 0))}), made(SHAPE(1098), {Value(1.94), TX(3228), TX(5119), Value(1000.0), Value(function(w6362, "max", 1, {}, 2)), made(SHAPE(1086), {Value(58.0), Value(2.0), Value(55.0), Value((-132.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value(6.0)}), listed({Value(146.0), Value(6.0)})}), Value(function(w6363, "back", 3, {figured_43712, U2_43693, clk2_43682, TOP13_43704, bodyOf3_43694}, 0)), Value(function(w6364, "live", 4, {water5_43687, fuel2_43688, oilP2_43685, volt2_43690, clk2_43682, clamp52_43684, press3_43689, SANS3_43696, SOFT8_43700, TOP13_43704, bodyOf3_43694, U2_43693}, 0))}), made(SHAPE(1104), {Value(1.82), TX(3228), TX(5115), Value(1000.0), Value(function(w6367, "max", 1, {}, 2)), made(SHAPE(1086), {Value(76.0), Value(2.0), Value(82.0), Value((-180.0)), Value(90.0)}), listed({listed({Value((-44.0)), Value((-20.0)), TX(5131), TX(5132)}), listed({Value((-44.0)), Value(12.0), TX(5133), TX(5128)}), listed({Value((-44.0)), Value(44.0), TX(5134), TX(3830)})}), Value(function(w6368, "back", 3, {U2_43693, clk2_43682, SANS3_43696}, 0)), Value(function(w6370, "live", 4, {water5_43687, clamp52_43684, clk2_43682}, 0))}), made(SHAPE(1102), {Value(1.74), TX(3228), TX(5115), Value(1000.0), Value(function(w6372, "max", 0, {}, 2)), made(SHAPE(1086), {Value((-66.0)), Value((-2.0)), Value(82.0), Value((-135.0)), Value(135.0)}), Value(function(w6373, "back", 3, {clk2_43682, SANS3_43696, U2_43693}, 0)), Value(function(w6375, "live", 4, {clk2_43682, clamp52_43684}, 0))}), made(SHAPE(1098), {Value(1.92), TX(3228), TX(5119), Value(100.0), Value(function(w6377, "max", 0, {}, 2)), made(SHAPE(1086), {Value(58.0), Value(4.0), Value(55.0), Value((-125.0)), Value(125.0)}), listed({listed({Value((-146.0)), Value((-28.0)), TX(3830), TX(4031), TX(5135), Value(26.0)}), listed({Value((-146.0)), Value(40.0), TX(5128), TX(4031), TX(5136), Value(26.0)}), listed({Value(146.0), Value((-28.0)), TX(3830), TX(10), TX(5137), Value(26.0)}), listed({Value(146.0), Value(40.0), TX(5138), TX(10), TX(4593), Value(26.0)}), listed({Value(0.0), Value(64.0), TX(2), TX(1893), TX(1623), Value(19.0)})}), Value(function(w6378, "back", 3, {figured_43712, U2_43693, clk2_43682, TOP13_43704, bodyOf3_43694}, 0)), Value(function(w6380, "live", 4, {oilT2_43686, water5_43687, oilP2_43685, clamp52_43684, press3_43689, fuel2_43688, clk2_43682, SANS3_43696, SOFT8_43700, TOP13_43704, bodyOf3_43694, U2_43693}, 0))}), made(SHAPE(1098), {Value(1.98), TX(3228), TX(5119), Value(100.0), Value(function(w6383, "max", 1, {}, 2)), made(SHAPE(1086), {Value(57.0), Value(14.0), Value(53.0), Value((-118.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value((-34.0)), TX(5122), TX(5137), TX(5139), Value(25.0)}), listed({Value((-146.0)), Value(32.0), TX(3830), TX(4031), TX(5135), Value(25.0)}), listed({Value(0.0), Value((-48.0)), TX(2), TX(10), TX(5137), Value(20.0)}), listed({Value(146.0), Value((-34.0)), TX(5128), TX(4031), TX(5136), Value(25.0)}), listed({Value(146.0), Value(32.0), TX(5124), TX(1893), TX(1623), Value(25.0)})}), Value(function(w6384, "back", 3, {figured_43712, U2_43693, clk2_43682, TOP13_43704, bodyOf3_43694}, 0)), Value(function(w6386, "live", 4, {volt2_43690, oilT2_43686, oilP2_43685, water5_43687, fuel2_43688, clk2_43682, clamp52_43684, SANS3_43696, SOFT8_43700, TOP13_43704, bodyOf3_43694, U2_43693}, 0))}), made(SHAPE(1097), {Value(1.98), TX(3228), TX(5119), Value(function(w6389, "max", 0, {}, 2)), made(SHAPE(1086), {Value(74.0), Value(8.0), Value(50.0), Value(90.0), Value(360.0)}), listed({listed({Value(0.0), Value((-22.0)), TX(3028), TX(1831)}), listed({Value((-25.6)), Value(51.0), TX(1622), TX(5140)}), listed({Value(0.0), Value(51.0), TX(40), TX(4593)}), listed({Value(25.6), Value(51.0), TX(5127), TX(5136)}), listed({Value(150.0), Value((-23.0)), TX(5141), TX(5137)}), listed({Value(150.0), Value(37.0), TX(5142), TX(5143)})}), Value(function(w6390, "back", 3, {clk2_43682, U2_43693}, 0)), Value(function(w6393, "live", 4, {clamp52_43684, volt2_43690, fuel2_43688, water5_43687, clk2_43682, SANS3_43696, U2_43693}, 0))}), made(SHAPE(1098), {Value(1.92), TX(3228), TX(5119), Value(1000.0), Value(function(w6395, "max", 1, {}, 2)), made(SHAPE(1086), {Value((-58.0)), Value(6.0), Value(56.0), Value((-140.0)), Value(116.0)}), listed({listed({Value((-146.0)), Value((-26.0)), TX(3830), TX(10), TX(5137)}), listed({Value((-146.0)), Value(40.0), TX(5122), TX(5137), TX(5139)}), listed({Value(146.0), Value((-26.0)), TX(5125), TX(932), TX(1891)}), listed({Value(146.0), Value(40.0), TX(5124), TX(1893), TX(1623)})}), Value(function(w6396, "back", 3, {figured_43712, U2_43693, clk2_43682, TOP13_43704, bodyOf3_43694}, 0)), Value(function(w6397, "live", 4, {oilP2_43685, volt2_43690, water5_43687, fuel2_43688, clk2_43682, clamp52_43684, SANS3_43696, SOFT8_43700, TOP13_43704, bodyOf3_43694, U2_43693}, 0))}), made(SHAPE(1098), {Value(1.9), TX(3228), TX(5119), Value(1000.0), Value(function(w6400, "max", 1, {}, 2)), made(SHAPE(1086), {Value(54.0), Value(12.0), Value(52.0), Value((-112.0)), Value(112.0)}), listed({listed({Value((-104.0)), Value(64.0), Value(1.0), TX(1893), TX(1623)}), listed({Value(104.0), Value(64.0), Value((-1.0)), TX(932), TX(1891)})}), Value(function(w6401, "back", 3, {figured_43712, U2_43693, clk2_43682, TOP13_43704, bodyOf3_43694}, 0)), Value(function(w6403, "live", 4, {fuel2_43688, water5_43687, clk2_43682, clamp52_43684, SANS3_43696, SOFT8_43700, TOP13_43704, bodyOf3_43694, U2_43693}, 0))}), made(SHAPE(1097), {Value(1.72), TX(3228), TX(5119), Value(function(w6406, "max", 1, {}, 2)), made(SHAPE(1086), {Value((-60.0)), Value(8.0), Value(58.0), Value((-146.0)), Value(146.0)}), listed({listed({Value((-138.0)), Value(34.0), TX(1893), TX(1623)}), listed({Value(138.0), Value(34.0), TX(932), TX(1891)}), listed({Value(0.0), Value((-52.0)), TX(10), TX(5144)})}), Value(function(w6407, "back", 3, {figured_43712, U2_43693, clk2_43682, TOP13_43704, bodyOf3_43694}, 0)), Value(function(w6409, "live", 4, {fuel2_43688, water5_43687, oilP2_43685, clk2_43682, clamp52_43684, SANS3_43696, SOFT8_43700, TOP13_43704, bodyOf3_43694, U2_43693}, 0))}), made(SHAPE(1098), {Value(1.86), TX(3228), TX(5119), Value(100.0), Value(function(w6412, "max", 1, {}, 2)), made(SHAPE(1086), {Value(56.0), Value((-6.0)), Value(56.0), Value((-126.0)), Value(126.0)}), listed({listed({Value((-136.0)), Value(50.0)}), listed({Value(136.0), Value(50.0)})}), Value(function(w6413, "back", 3, {figured_43712, U2_43693, clk2_43682, TOP13_43704, bodyOf3_43694}, 0)), Value(function(w6415, "live", 4, {water5_43687, fuel2_43688, clk2_43682, clamp52_43684, SANS3_43696, TOP13_43704, bodyOf3_43694, U2_43693}, 0))}), made(SHAPE(1105), {Value(1.72), TX(3228), TX(5119), Value(100.0), made(SHAPE(1086), {Value(60.0), Value((-4.0)), Value(54.0), Value((-106.0)), Value(126.0)}), listed({listed({Value((-133.0)), Value((-40.0))}), listed({Value((-133.0)), Value(28.0)}), listed({Value(133.0), Value((-40.0))}), listed({Value(133.0), Value(28.0)})}), Value(function(w6418, "back", 3, {figured_43712, U2_43693, clk2_43682, TOP13_43704, bodyOf3_43694}, 0)), Value(function(w6420, "live", 4, {oilP2_43685, fuel2_43688, oilT2_43686, water5_43687, clk2_43682, clamp52_43684, SANS3_43696, SOFT8_43700, TOP13_43704, bodyOf3_43694, U2_43693}, 0))}), made(SHAPE(1098), {Value(1.9), TX(3228), TX(5116), Value(1000.0), Value(function(w6423, "max", 1, {}, 2)), made(SHAPE(1086), {Value((-67.0)), Value(6.0), Value(58.0), Value((-139.0)), Value(113.0)}), listed({listed({Value((-180.0)), Value((-38.0)), Value(1.0), TX(5145), TX(5137), TX(1622)}), listed({Value((-180.0)), Value(37.0), Value(1.0), TX(5146), TX(5147), TX(5148)}), listed({Value(180.0), Value((-38.0)), Value((-1.0)), TX(5147), TX(10), TX(3830)}), listed({Value(180.0), Value(37.0), Value((-1.0)), TX(1623), TX(1893), TX(5124)})}), Value(function(w6424, "back", 3, {figured_43712, clk2_43682, TOP13_43704, bodyOf3_43694, U2_43693}, 0)), Value(function(w6426, "live", 4, {volt2_43690, water5_43687, oilP2_43685, fuel2_43688, clk2_43682, clamp52_43684, SOFT8_43700, TOP13_43704, bodyOf3_43694, U2_43693}, 0))}), made(SHAPE(1098), {Value(1.86), TX(3228), TX(5119), Value(1000.0), Value(function(w6429, "max", 1, {}, 2)), made(SHAPE(1086), {Value(62.0), Value(14.0), Value(57.0), Value((-110.0)), Value(110.0)}), listed({listed({Value((-150.0)), Value(30.0), Value(1.0), TX(1893), TX(1623), TX(5124)}), listed({Value(150.0), Value(30.0), Value((-1.0)), TX(932), TX(1891), TX(5125)})}), Value(function(w6430, "back", 3, {clk2_43682, figured_43712, U2_43693}, 0)), Value(function(w6432, "live", 4, {fuel2_43688, water5_43687, clk2_43682, clamp52_43684, SANS3_43696, SOFT8_43700, U2_43693}, 0))}), made(SHAPE(1092), {Value(1.58), TX(3228), TX(5115), Value(1000.0), made(SHAPE(1086), {Value(72.0), Value(8.0), Value(52.0), Value((-132.0)), Value(132.0)}), Value(function(w6435, "back", 3, {figured_43712, SOFT8_43700, U2_43693, Value(PI42_43708), TOP13_43704, bodyOf3_43694}, 0)), Value(function(w6436, "live", 4, {clamp52_43684, fuel2_43688, W0_43707, SOFT8_43700, clk2_43682, TOP13_43704, bodyOf3_43694, U2_43693}, 0))})});
}
// back 1808
Value w6313(const Call& c) { (void)c; Value self = c.self;  const Value figured_43712 = c.fn->held_()[0]; const Value U2_43693 = c.fn->held_()[1]; const Value clk2_43682 = c.fn->held_()[2]; const Value TOP13_43704 = c.fn->held_()[3]; const Value bodyOf3_43694 = c.fn->held_()[4];  Value p_44091 = c[0]; Value S37_44092 = c[1]; Value D9_44093 = c[2]; 
Value W8_44094 = TX(5420); Value st4_44095 = made(SHAPE(1081), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t89643 = p_44091; ({ const Value t89644[] = {row({-178.0, 88.0, -174.0, -78.0, -162.0, -92.0, 162.0, -92.0, 174.0, -78.0, 178.0, 88.0, 170.0, 94.0, -170.0, 94.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(5.0), Value(5.0)}), ({ const Value t89645 = p_44091; ({ const Value t89646[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(94.0), TX(5421), TX(5422), TX(5423)}; invoke(t89645, NM(1060), SITE(58246), t89646, uint32_t(7)); }); }), TX(5424), Value(1.4)}; invoke(t89643, NM(278), SITE(58247), t89644, uint32_t(5)); }); });
for (Walk t89647(listed({Value((-96.0)), Value(40.0)})); t89647.next();) { Value X_44102 = t89647.now();
{
(void)({ const Value t89648 = p_44091; ({ const Value t89649[] = {f6314(X_44102, (-6.0), 131.0, 140.0, 26.0), Value(0.0), TX(5425)}; invoke(t89648, NM(278), SITE(58248), t89649, uint32_t(3)); }); });
(void)({ const Value t89650 = p_44091; ({ const Value t89651[] = {f6314(X_44102, (-6.0), 126.0, 135.0, 24.0), Value(0.0), ({ const Value t89652 = p_44091; ({ const Value t89653[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(62.0), TX(1710), TX(5332)}; invoke(t89652, NM(1060), SITE(58249), t89653, uint32_t(6)); }); }), TX(5151), Value(1.0)}; invoke(t89650, NM(278), SITE(58250), t89651, uint32_t(5)); }); });
}
}
(void)({ const Value t89654 = p_44091; ({ const Value t89655[] = {f6314(Value(139.0), (-6.0), 55.0, 154.0, 14.0), Value(0.0), TX(5425)}; invoke(t89654, NM(278), SITE(58251), t89655, uint32_t(3)); }); });
(void)({ const Value t89656 = p_44091; ({ const Value t89657[] = {f6314(Value(139.0), (-6.0), 51.0, 150.0, 13.0), Value(0.0), ({ const Value t89658 = p_44091; ({ const Value t89659[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(70.0), TX(1710), TX(5332)}; invoke(t89658, NM(1060), SITE(58252), t89659, uint32_t(6)); }); }), TX(5151), Value(1.0)}; invoke(t89656, NM(278), SITE(58253), t89657, uint32_t(5)); }); });
(void)({ const Value t89660[] = {p_44091, Value((-96.0)), Value((-6.0)), Value(57.0), f6255(D9_44093, TOP13_43704, bodyOf3_43694), made(SHAPE(1130), {Value((-132.0)), Value(132.0), Value(8.4), st4_44095, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.7), Value(100.0), Value(0.33)})}; call(figured_43712, undefined, t89660, uint32_t(6)); });
(void)({ const Value t89661 = p_44091; ({ const Value t89662[] = {get(U2_43693, NM(115), SITE(58254)), Value((-96.0)), Value((-26.0)), Value(7.4), W8_44094}; invoke(t89661, NM(593), SITE(58255), t89662, uint32_t(5)); }); });
(void)({ const Value t89663 = p_44091; ({ const Value t89664[] = {S37_44092, Value(57.0), made(SHAPE(1107), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.2), Value(1.2), Value(0.0)}), listed({W8_44094, W8_44094, W8_44094}), TX(5426)})}; invoke(t89663, NM(2504), SITE(58256), t89664, uint32_t(3)); }); });
(void)({ const Value t89665 = p_44091; ({ const Value t89666[] = {S37_44092, get(S37_44092, NM(1095), SITE(58257)), get(S37_44092, NM(288), SITE(58258)), Value(58.4), Value(3.0), TX(5427)}; invoke(t89665, NM(899), SITE(58259), t89666, uint32_t(6)); }); });
(void)({ const Value t89667 = p_44091; ({ const Value t89668[] = {S37_44092, Value(41.0), Value(10.4), W8_44094, made(SHAPE(1108), {st4_44095, TX(5428)})}; invoke(t89667, NM(2505), SITE(58260), t89668, uint32_t(5)); }); });
(void)({ const Value t89669 = p_44091; ({ const Value t89670[] = {add(TX(5429), get(S37_44092, NM(2506), SITE(58261))), Value(40.0), Value((-26.0)), Value(7.0), W8_44094, made(SHAPE(1111), {Value(48.0)})}; invoke(t89669, NM(593), SITE(58262), t89670, uint32_t(6)); }); });
(void)({ const Value t89671 = get(self, NM(1152), SITE(58263)); ({ const Value t89672[] = {Value(function(w6315, "", 2, {clk2_43682, p_44091, W8_44094}, 2))}; invoke(t89671, NM(21), SITE(58264), t89672, uint32_t(1)); }); });
{ double i_44111 = 0.0;
for (; (i_44111 < 4.0); (i_44111 = (i_44111 + 1.0))) {
{
(void)({ const Value t89674 = p_44091; ({ const Value t89675[] = {Value(((-158.0) + (i_44111 * 21.0))), Value(73.0), Value(17.0), Value(13.0), Value(1.5), ((i_44111 < 2.0) ? TX(5430) : TX(5431)), TX(5432), Value(0.8)}; invoke(t89674, NM(82), SITE(58265), t89675, uint32_t(8)); }); });
if ((i_44111 < 2.0)) {
(void)({ const Value t89676 = p_44091; ({ const Value t89677[] = {Value(((-155.4) + (i_44111 * 21.0))), Value(75.0), Value(11.8), Value(9.0), Value(1.0), (truthy(i_44111) ? TX(210) : TX(5433))}; invoke(t89676, NM(82), SITE(58266), t89677, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 2438
Value w6366(const Call& c) { (void)c;   const Value p_44475 = c.fn->held_()[0];  const Value t90613 = listOf(c[0]); Value c2_44495 = element(t90613, 0.0); Value on13_44496 = element(t90613, 1.0); Value i_44497 = c[1]; 
return ({ const Value t90614 = p_44475; ({ const Value t90615[] = {Value(((-20.0) + (num(i_44497) * 11.0))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_44496) ? c2_44495 : TX(5173))}; invoke(t90614, NM(82), SITE(58812), t90615, uint32_t(6)); }); });
}
// live 2680
Value w6386(const Call& c) { (void)c; Value self = c.self;  const Value volt2_43690 = c.fn->held_()[0]; const Value oilT2_43686 = c.fn->held_()[1]; const Value oilP2_43685 = c.fn->held_()[2]; const Value water5_43687 = c.fn->held_()[3]; const Value fuel2_43688 = c.fn->held_()[4]; const Value clk2_43682 = c.fn->held_()[5]; const Value clamp52_43684 = c.fn->held_()[6]; const Value SANS3_43696 = c.fn->held_()[7]; const Value SOFT8_43700 = c.fn->held_()[8]; const Value TOP13_43704 = c.fn->held_()[9]; const Value bodyOf3_43694 = c.fn->held_()[10]; const Value U2_43693 = c.fn->held_()[11];  Value p_44635 = c[0]; Value S37_44636 = c[1]; Value D9_44637 = c[2]; Value v_44638 = c[3]; 
Value t_44639 = get(v_44638, NM(122), SITE(59025)); Value N8_44640 = TX(5659); Value hub2_44641 = TX(245);
(void)({ const Value t90980 = listed({({ const Value t90975[] = {t_44639}; call(volt2_43690, undefined, t90975, uint32_t(1)); }), ({ const Value t90976[] = {t_44639}; call(oilT2_43686, undefined, t90976, uint32_t(1)); }), ({ const Value t90977[] = {t_44639}; call(oilP2_43685, undefined, t90977, uint32_t(1)); }), ({ const Value t90978[] = {t_44639}; call(water5_43687, undefined, t90978, uint32_t(1)); }), ({ const Value t90979[] = {t_44639, D9_44637}; call(fuel2_43688, undefined, t90979, uint32_t(2)); })}); ({ const Value t90981[] = {Value(function(w6387, "", 2, {p_44635, clk2_43682, clamp52_43684, N8_44640, hub2_44641, self}, 2))}; invoke(t90980, NM(21), SITE(59026), t90981, uint32_t(1)); }); });
(void)({ const Value t90987 = listed({listed({TX(5466), ({ const Value t90982 = get(v_44638, NM(101), SITE(59027)); !truthy(t90982) ? t90982 : Value(!truthy(get(t_44639, NM(2317), SITE(59028)))); })}), listed({TX(5466), ({ const Value t90985 = ({ const Value t90983 = get(v_44638, NM(101), SITE(59029)); !truthy(t90983) ? t90983 : get(t_44639, NM(2317), SITE(59030)); }); !truthy(t90985) ? t90985 : Value(less(({ const Value t90984 = get(t_44639, NM(2476), SITE(59031)); truthy(t90984) ? t90984 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5191), ({ const Value t90986 = get(v_44638, NM(101), SITE(59032)); !truthy(t90986) ? t90986 : Value(!!truthy(get(t_44639, NM(2517), SITE(59033)))); })}), listed({TX(5466), Value(!!truthy(get(t_44639, NM(549), SITE(59034))))})}); ({ const Value t90988[] = {Value(function(w6388, "", 2, {p_44635}, 2))}; invoke(t90987, NM(21), SITE(59035), t90988, uint32_t(1)); }); });
(void)f6254(p_44635, get(v_44638, NM(897), SITE(59036)), Value((-57.0)), Value(46.0), 10.0, 3.0, undefined, undefined, SOFT8_43700);
(void)({ const Value t90989 = p_44635; ({ const Value t90990[] = {get(v_44638, NM(35), SITE(59037)), Value(57.0), Value(46.0), Value(13.0), ({ const Value t90991 = v_44638; ({ const Value t90992[] = {TX(5652), TX(5590)}; invoke(t90991, NM(239), SITE(59038), t90992, uint32_t(2)); }); }), ({ Obj* t90993 = object(2); copyInto(t90993, SANS3_43696); t90993->put(NM(2458), Value(14.0)); Value{t90993}; })}; invoke(t90989, NM(2503), SITE(59039), t90990, uint32_t(6)); }); });
for (Walk t90994(listed({listed({Value((-57.0)), ({ const Value t90996[] = {Value(((-125.0) + (250.0 * num(f6259(v_44638, f6255(D9_44637, TOP13_43704, bodyOf3_43694), clamp52_43684, U2_43693)))))}; call(clk2_43682, undefined, t90996, uint32_t(1)); })}), listed({Value(57.0), ({ const Value t90997 = p_44635; ({ const Value t90998[] = {S37_44636, get(v_44638, NM(0), SITE(59040))}; invoke(t90997, NM(1383), SITE(59041), t90998, uint32_t(2)); }); })})})); t90994.next();) { const Value t90995 = listOf(t90994.now()); Value X_44651 = element(t90995, 0.0); Value w_44652 = element(t90995, 1.0);
{
(void)({ const Value t90999 = p_44635; ({ const Value t91000[] = {X_44651, Value(14.0), w_44652, TX(5200), Value(48.0), Value(3.0), N8_44640, Value(0.0)}; invoke(t90999, NM(549), SITE(59042), t91000, uint32_t(8)); }); });
(void)({ const Value t91001 = p_44635; ({ const Value t91002[] = {X_44651, Value(14.0), Value(9.4), hub2_44641}; invoke(t91001, NM(231), SITE(59043), t91002, uint32_t(4)); }); });
(void)({ const Value t91003 = p_44635; ({ const Value t91004[] = {X_44651, Value(14.0), Value(9.4), Value(0.9), TX(5650)}; invoke(t91003, NM(47), SITE(59044), t91004, uint32_t(5)); }); });
}
}
return undefined;
}
// doomOf 3792
Value w6442(const Call& c) { Globals& G = *now_; (void)c;     Value place9_44994 = c[0]; 
return ({ const Value t91802 = ({ const Value t91800 = ({ const Value t91798 = global(NM(50), SITE(59492)); ({ const Value t91799[] = {G.DOOMED_91}; invoke(t91798, NM(442), SITE(59493), t91799, uint32_t(1)); }); }); ({ const Value t91801[] = {Value(function(w6443, "", 1, {place9_44994}, 2))}; invoke(t91800, NM(355), SITE(59494), t91801, uint32_t(1)); }); }); truthy(t91802) ? t91802 : TX(2); });
}
// function 4171
Value w6481(const Call& c) { (void)c;   const Value g_45270 = c.fn->held_()[0]; const Value s2_45269 = c.fn->held_()[1];  Value c2_45271 = c[0]; Value i_45272 = c[1]; 
return ({ const Value t92221 = g_45270; ({ const Value t92222[] = {Value((num(i_45272) / (num(lengthOf(s2_45269, SITE(59778))) - 1.0))), c2_45271}; invoke(t92221, NM(43), SITE(59779), t92222, uint32_t(2)); }); });
}
// pos 5101
Value w6580(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_45764 = c[0]; Value r_45765 = c[1]; 
Value f3_45766 = ({ const Value t93645[] = {Value((num(r_45765) / num(get(S37_45764, NM(288), SITE(60688)))))}; call(G.clamp2_96, undefined, t93645, uint32_t(1)); });
return listed({({ const Value t93646 = self; ({ const Value t93647[] = {f3_45766}; invoke(t93646, NM(83), SITE(60689), t93647, uint32_t(1)); }); }), ({ Value t93651 = add(({ const Value t93648 = self; ({ const Value t93649[] = {f3_45766}; invoke(t93648, NM(13), SITE(60690), t93649, uint32_t(1)); }); }), Value(12.0)); add(t93651, Value((9.0 * num(({ const Value t93650[] = {Value((num(f3_45766) * 3.0))}; call(G.clamp2_96, undefined, t93650, uint32_t(1)); }))))); }), Value(0.0), Value(1.0)});
}
// function 6069
Value w6679(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_46229 = c.fn->held_()[0]; const Value S37_46227 = c.fn->held_()[1]; const Value p_46226 = c.fn->held_()[2];  Value i_46230 = c[0]; Value f3_46231 = c[1]; 
if (truthy(({ const Value t95054 = v_46229; ({ const Value t95055[] = {Value((num(f3_46231) * num(get(S37_46227, NM(288), SITE(61593)))))}; invoke(t95054, NM(204), SITE(61594), t95055, uint32_t(1)); }); }))) {
(void)({ const Value t95056 = self; ({ const Value t95057[] = {p_46226, f3_46231, (({ double t95059 = (num(f3_46231) * num(get(S37_46227, NM(288), SITE(61597)))); less(Value(t95059), get(S37_46227, NM(1095), SITE(61598)), 3); }) ? TX(6237) : (({ double t95058 = (num(f3_46231) * num(get(S37_46227, NM(288), SITE(61595)))); (t95058 > (num(get(S37_46227, NM(1095), SITE(61596))) * 0.78)); }) ? TX(6232) : TX(6235)))}; invoke(t95056, NM(1599), SITE(61599), t95057, uint32_t(3)); }); });
}
return undefined;
}
// function 7400
Value w6807(const Call& c) { (void)c;     Value c2_46849 = c[0]; 
return ({ const Value t96511 = ({ const Value t96510 = get(c2_46849, NM(1956), SITE(62886)); truthy(t96510) ? t96510 : get(c2_46849, NM(874), SITE(62887)); }); !truthy(t96511) ? t96511 : Value(!truthy(get(c2_46849, NM(539), SITE(62888)))); });
}
// trip 7525
Value w6841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_46950 = ({ Value t96702 = get(self, NM(80), SITE(63112)); (num(t96702) * num(get(G.U_21, NM(135), SITE(63113)))); });
return ((w_46950 < 1000.0) ? ({ const Value t96703 = Value(w_46950); ({ const Value t96704[] = {Value(1.0)}; invoke(t96703, NM(174), SITE(63114), t96704, uint32_t(1)); }); }) : Value(toStr(Value(std::floor(w_46950)))));
}
// roundRect 11000
Value w7101(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_48194 = restArgs(c, 0); 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = false);
(void)({ const Value t99355 = get(G.P2_404, NM(1505), SITE(65386)); ({ const Value t99356[] = {self, l_48194}; invoke(t99355, NM(227), SITE(65387), t99356, uint32_t(2)); }); });
return undefined;
}
// clock 12243
Value w7200(const Call& c) { (void)c;     Value P14_48769 = c[0]; Value a2_48770 = c[1]; Value b_48771 = c[2]; Value r_48772 = c[3]; 
(void)({ const Value t100636 = P14_48769; ({ const Value t100637[] = {a2_48770, b_48771, r_48772, listed({Value(228.0), Value(222.0), Value(200.0)})}; invoke(t100636, NM(231), SITE(66345), t100637, uint32_t(4)); }); });
(void)({ const Value t100638 = P14_48769; ({ const Value t100639[] = {listed({listed({listed({a2_48770, b_48771}), listed({a2_48770, add(b_48771, Value((num(r_48772) * 0.7)))})}), listed({listed({a2_48770, b_48771}), listed({add(a2_48770, Value((num(r_48772) * 0.5))), add(b_48771, Value((num(r_48772) * 0.2)))})})}), listed({Value(34.0), Value(36.0), Value(40.0)}), Value(1.0)}; invoke(t100638, NM(246), SITE(66346), t100639, uint32_t(3)); }); });
return undefined;
}
// draw 12415
Value w7215(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48846 = c[0]; Value r_48847 = c[1]; Value s2_48848 = c[2]; 
(void)({ const Value t100919 = P14_48846; ({ const Value t100920[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(15.0), G.SAND_479}; invoke(t100919, NM(82), SITE(66459), t100920, uint32_t(5)); }); });
(void)({ const Value t100921 = P14_48846; ({ const Value t100922[] = {listed({listed({Value(15.0), Value(12.7)}), listed({Value(16.0), Value(21.0)}), listed({Value(45.0), Value(21.0)}), listed({Value(47.0), Value(12.7)})}), ({ const Value t100923 = P14_48846; ({ const Value t100924[] = {G.SLATE2_485}; invoke(t100923, NM(249), SITE(66460), t100924, uint32_t(1)); }); })}; invoke(t100921, NM(245), SITE(66461), t100922, uint32_t(2)); }); });
(void)({ const Value t100925[] = {P14_48846, Value(20.0), Value(6.0), Value(5.0), Value(5.0), Value(1.5), Value(4.0), s2_48848}; call(G.win_489, undefined, t100925, uint32_t(8)); });
(void)({ const Value t100926[] = {P14_48846, Value(42.0), Value(8.0), Value(9.0), G.SAND_479, G.SLATE2_485, add(s2_48848, Value(1.0))}; call(G.apse_492, undefined, t100926, uint32_t(7)); });
(void)({ const Value t100927 = P14_48846; ({ const Value t100928[] = {Value(0.0), Value((-2.0)), Value(17.0), Value(33.0), G.SAND_479}; invoke(t100927, NM(82), SITE(66462), t100928, uint32_t(5)); }); });
for (Walk t100929(listed({Value(12.0), Value(21.0)})); t100929.next();) { Value b_48849 = t100929.now();
(void)({ const Value t100930 = P14_48846; ({ const Value t100931[] = {listed({listed({listed({Value(0.0), b_48849}), listed({Value(17.0), b_48849})})}), listed({Value(212.0), Value(188.0), Value(154.0)}), Value(Jmax(1.0, (0.35 * num(get(P14_48846, NM(235), SITE(66463))))))}; invoke(t100930, NM(246), SITE(66464), t100931, uint32_t(3)); }); });
}
(void)({ const Value t100932 = P14_48846; ({ const Value t100933[] = {Value(2.4), Value(23.0), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.8), Value(4.4), s2_48848, made(SHAPE(424), {Value(1.0), Value(0.2)})}; invoke(t100932, NM(254), SITE(66465), t100933, uint32_t(10)); }); });
(void)({ const Value t100934 = P14_48846; ({ const Value t100935[] = {Value(4.0), Value(14.0), Value(3.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(3.4), add(s2_48848, Value(2.0)), made(SHAPE(424), {Value(1.0), Value(0.2)})}; invoke(t100934, NM(254), SITE(66466), t100935, uint32_t(10)); }); });
(void)({ const Value t100936 = P14_48846; ({ const Value t100937[] = {Value(6.6), Value(0.0), Value(3.8), Value(5.6), listed({Value(80.0), Value(60.0), Value(46.0)})}; invoke(t100936, NM(82), SITE(66467), t100937, uint32_t(5)); }); });
(void)({ const Value t100938 = P14_48846; ({ const Value t100939[] = {listed({listed({Value((-0.5)), Value(30.7)}), listed({Value(3.4), Value(37.5)}), listed({Value(13.6), Value(37.5)}), listed({Value(17.5), Value(30.7)})}), ({ const Value t100940 = P14_48846; ({ const Value t100941[] = {G.SLATE2_485}; invoke(t100940, NM(249), SITE(66468), t100941, uint32_t(1)); }); })}; invoke(t100938, NM(245), SITE(66469), t100939, uint32_t(2)); }); });
(void)({ const Value t100942 = P14_48846; ({ const Value t100943[] = {Value(6.8), Value(37.0), Value(3.4), Value(4.0), G.SAND_479}; invoke(t100942, NM(82), SITE(66470), t100943, uint32_t(5)); }); });
(void)({ const Value t100944[] = {P14_48846, Value(6.8), Value(40.8), Value(3.4), Value(6.0), G.SLATE2_485, Value(0.3)}; call(G.tri_488, undefined, t100944, uint32_t(7)); });
(void)({ const Value t100945[] = {P14_48846, Value(8.5), Value(46.6)}; call(G.cross_490, undefined, t100945, uint32_t(3)); });
return undefined;
}
// function 12768
Value w7246(const Call& c) { (void)c;   const Value l_48984 = c.fn->held_()[0]; const Value T4_48985 = c.fn->held_()[1];  Value p_48990 = c[0]; 
return listed({listed({Value(f7245(p_48990, l_48984, T4_48985)), Value((-0.2))}), listed({Value(f7245(p_48990, l_48984, T4_48985)), Value(1.05)})});
}
// q2 13520
Value f7301(Value l_49342, Value f3_49343, Value c2_49335, Value X_49337, Value m3_49336, Value y_49338) { 
(void)({ const Value t102145 = c2_49335; invoke(t102145, NM(159), SITE(67268), nullptr, uint32_t(0)); });
(void)({ const Value t102146 = l_49342; ({ const Value t102147[] = {Value(function(w7302, "", 2, {c2_49335, X_49337, m3_49336, y_49338}, 2))}; invoke(t102146, NM(21), SITE(67269), t102147, uint32_t(1)); }); });
(void)({ const Value t102148 = c2_49335; invoke(t102148, NM(164), SITE(67270), nullptr, uint32_t(0)); });
(void)({ const Value t102149 = f3_49343; set(c2_49335, NM(25), t102149, SITE(67271)); t102149; });
(void)({ const Value t102150 = c2_49335; invoke(t102150, NM(161), SITE(67272), nullptr, uint32_t(0)); });
(void)({ const Value t102151 = c2_49335; invoke(t102151, NM(163), SITE(67273), nullptr, uint32_t(0)); });
return undefined;
}
// dam 13887
Value w7339(const Call& c) { Globals& G = *now_; (void)c;     Value K_49593 = c[0]; Value i_49594 = c[1]; Value T4_49595 = c[2]; 
const Value t102781 = K_49593; needObject(t102781); Value c2_49596 = get(t102781, NM(128), SITE(67707)); Value css12_49597 = get(t102781, NM(233), SITE(67708)); Value L3_49598 = get(t102781, NM(171), SITE(67709)); const Value t102782 = T4_49595; needObject(t102782); Value m3_49599 = get(t102782, NM(235), SITE(67710)); Value X_49600 = get(t102782, NM(83), SITE(67711)); Value y_49601 = get(t102782, NM(8), SITE(67712)); double w_49602 = (95.0 + (60.0 * num(({ const Value t102783 = T4_49595; ({ const Value t102784[] = {Value(1.0)}; invoke(t102783, NM(126), SITE(67713), t102784, uint32_t(1)); }); })))); double h4_49603 = 62.0; double top2_49604 = (num(y_49601) - (h4_49603 * num(m3_49599)));

(void)({ const Value t102785 = c2_49596; invoke(t102785, NM(159), SITE(67714), nullptr, uint32_t(0)); });
(void)({ const Value t102786 = c2_49596; ({ const Value t102787[] = {Value((num(X_49600) - (w_49602 * num(m3_49599)))), Value(top2_49604)}; invoke(t102786, NM(166), SITE(67715), t102787, uint32_t(2)); }); });
(void)({ const Value t102788 = c2_49596; ({ const Value t102789[] = {X_49600, Value((top2_49604 + (5.0 * num(m3_49599)))), add(X_49600, Value((w_49602 * num(m3_49599)))), Value(top2_49604)}; invoke(t102788, NM(212), SITE(67716), t102789, uint32_t(4)); }); });
(void)({ const Value t102790 = c2_49596; ({ const Value t102791[] = {add(X_49600, Value(((w_49602 * 0.6) * num(m3_49599)))), add(y_49601, Value((6.0 * num(m3_49599))))}; invoke(t102790, NM(165), SITE(67717), t102791, uint32_t(2)); }); });
(void)({ const Value t102792 = c2_49596; ({ const Value t102793[] = {Value((num(X_49600) - ((w_49602 * 0.6) * num(m3_49599)))), add(y_49601, Value((6.0 * num(m3_49599))))}; invoke(t102792, NM(165), SITE(67718), t102793, uint32_t(2)); }); });
(void)({ const Value t102794 = c2_49596; invoke(t102794, NM(164), SITE(67719), nullptr, uint32_t(0)); });
(void)({ const Value t102797 = ({ const Value t102795 = T4_49595; ({ const Value t102796[] = {listed({Value(182.0), Value(180.0), Value(172.0)})}; invoke(t102795, NM(240), SITE(67720), t102796, uint32_t(1)); }); }); set(c2_49596, NM(25), t102797, SITE(67721)); t102797; });
(void)({ const Value t102798 = c2_49596; invoke(t102798, NM(161), SITE(67722), nullptr, uint32_t(0)); });
(void)({ const Value t102799 = get(T4_49595, NM(48), SITE(67723)); set(c2_49596, NM(158), t102799, SITE(67724)); t102799; });
(void)({ const double t102800 = 0.8; set(c2_49596, NM(162), Value(t102800), SITE(67725)); t102800; });
(void)({ const Value t102801 = c2_49596; invoke(t102801, NM(163), SITE(67726), nullptr, uint32_t(0)); });
(void)({ const Value t102802 = c2_49596; invoke(t102802, NM(31), SITE(67727), nullptr, uint32_t(0)); });
(void)({ const double t102803 = 0.3; set(c2_49596, NM(45), Value(t102803), SITE(67728)); t102803; });
(void)({ const Value t102804 = c2_49596; invoke(t102804, NM(159), SITE(67729), nullptr, uint32_t(0)); });
{ double e_49610 = (-5.0);
for (; (e_49610 <= 5.0); (e_49610 = (e_49610 + 1.0))) {
{
(void)({ const Value t102806 = c2_49596; ({ const Value t102807[] = {add(X_49600, Value((((e_49610 * w_49602) * 0.17) * num(m3_49599)))), Value((top2_49604 + (3.0 * num(m3_49599))))}; invoke(t102806, NM(166), SITE(67730), t102807, uint32_t(2)); }); });
(void)({ const Value t102808 = c2_49596; ({ const Value t102809[] = {add(X_49600, Value((((e_49610 * w_49602) * 0.11) * num(m3_49599)))), add(y_49601, Value((4.0 * num(m3_49599))))}; invoke(t102808, NM(165), SITE(67731), t102809, uint32_t(2)); }); });
}
} }
(void)({ const Value t102810 = c2_49596; invoke(t102810, NM(163), SITE(67732), nullptr, uint32_t(0)); });
(void)({ const Value t102811 = c2_49596; invoke(t102811, NM(38), SITE(67733), nullptr, uint32_t(0)); });
(void)({ const Value t102815 = ({ const Value t102812[] = {({ const Value t102813 = K_49593; ({ const Value t102814[] = {get(L3_49598, NM(274), SITE(67734)), G.WHITE5_538, Value((0.3 + (0.5 * num(get(L3_49598, NM(263), SITE(67735))))))}; invoke(t102813, NM(234), SITE(67736), t102814, uint32_t(3)); }); }), Value(0.75)}; call(css12_49597, undefined, t102812, uint32_t(2)); }); set(c2_49596, NM(25), t102815, SITE(67737)); t102815; });
if (less(({ const Value t102816 = T4_49595; ({ const Value t102817[] = {Value(2.0)}; invoke(t102816, NM(126), SITE(67738), t102817, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t102818 = c2_49596; ({ const Value t102819[] = {Value((num(X_49600) - 1.0)), Value((top2_49604 + (3.0 * num(m3_49599)))), Value(2.2), Value((h4_49603 * num(m3_49599)))}; invoke(t102818, NM(44), SITE(67739), t102819, uint32_t(4)); }); });
}
(void)f7340((-1.0), c2_49596, X_49600, w_49602, m3_49599, y_49601, h4_49603, top2_49604, i_49594, K_49593, L3_49598, T4_49595, css12_49597);
(void)f7340(1.0, c2_49596, X_49600, w_49602, m3_49599, y_49601, h4_49603, top2_49604, i_49594, K_49593, L3_49598, T4_49595, css12_49597);
{ double e_49611 = (-6.0);
for (; (e_49611 <= 6.0); (e_49611 = (e_49611 + 1.0))) {
{
Value a2_49612 = ({ const Value t102821 = L3_49598; ({ const Value t102822[] = {Value(((e_49611 + 6.0) / 13.0)), Value((-0.5)), Value((-3.0)), Value(0.4)}; invoke(t102821, NM(101), SITE(67740), t102822, uint32_t(4)); }); });
if (less(a2_49612, Value(0.01), 1)) {
(void)({ const Value t102824 = ({ const Value t102823[] = {G.WARM6_539, Value((0.8 * num(a2_49612)))}; call(css12_49597, undefined, t102823, uint32_t(2)); }); set(c2_49596, NM(25), t102824, SITE(67741)); t102824; });
(void)({ const Value t102825 = c2_49596; ({ const Value t102826[] = {add(X_49600, Value((((e_49611 * w_49602) * 0.15) * num(m3_49599)))), Value((top2_49604 - 1.5)), Value(1.2), Value(1.2)}; invoke(t102825, NM(44), SITE(67742), t102826, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// market 14658
Value w7378(const Call& c) { Globals& G = *now_; (void)c;     Value K_49902 = c[0]; Value q2_49903 = c[1]; Value T4_49904 = c[2]; 
const Value t103911 = K_49902; needObject(t103911); Value c2_49905 = get(t103911, NM(128), SITE(68576)); const Value t103912 = T4_49904; needObject(t103912); Value m3_49906 = get(t103912, NM(235), SITE(68577));
{ double j_49907 = 0.0;
for (; (j_49907 < 3.0); (j_49907 = (j_49907 + 1.0))) {
{
const Value t103917 = listOf(({ const Value t103914 = T4_49904; ({ const Value t103915[] = {({ Value t103916 = get(q2_49903, NM(77), SITE(68578)); add(t103916, Value(((j_49907 - 1.0) * 4.4))); })}; invoke(t103914, NM(53), SITE(68579), t103915, uint32_t(1)); }); })); Value x_49908 = element(t103917, 0.0); Value y_49909 = element(t103917, 1.0); Value a2_49910 = ({ Value t103918 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(84.0), Value(124.0), Value(92.0)}), listed({Value(200.0), Value(160.0), Value(70.0)})}); element(t103918, j_49907); });
(void)({ const Value t103919 = get(T4_49904, NM(239), SITE(68580)); set(c2_49905, NM(158), t103919, SITE(68581)); t103919; });
(void)({ const double t103920 = 0.8; set(c2_49905, NM(162), Value(t103920), SITE(68582)); t103920; });
(void)({ const Value t103923 = ({ const Value t103921 = T4_49904; ({ const Value t103922[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t103921, NM(161), SITE(68583), t103922, uint32_t(1)); }); }); set(c2_49905, NM(25), t103923, SITE(68584)); t103923; });
(void)({ const Value t103924 = c2_49905; invoke(t103924, NM(159), SITE(68585), nullptr, uint32_t(0)); });
(void)({ const Value t103925 = c2_49905; ({ const Value t103926[] = {Value((num(x_49908) - (1.5 * num(m3_49906)))), Value((num(y_49909) - (0.9 * num(m3_49906)))), Value((3.0 * num(m3_49906))), Value((0.9 * num(m3_49906)))}; invoke(t103925, NM(214), SITE(68586), t103926, uint32_t(4)); }); });
(void)({ const Value t103927 = c2_49905; invoke(t103927, NM(161), SITE(68587), nullptr, uint32_t(0)); });
(void)({ const Value t103928 = c2_49905; invoke(t103928, NM(163), SITE(68588), nullptr, uint32_t(0)); });
{ double e_49911 = 0.0;
for (; (e_49911 < 6.0); (e_49911 = (e_49911 + 1.0))) {
{
(void)({ const Value t103932 = ({ const Value t103930 = T4_49904; ({ const Value t103931[] = {(truthy(double(i32(e_49911) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : a2_49910)}; invoke(t103930, NM(161), SITE(68589), t103931, uint32_t(1)); }); }); set(c2_49905, NM(25), t103932, SITE(68590)); t103932; });
(void)({ const Value t103933 = c2_49905; invoke(t103933, NM(159), SITE(68591), nullptr, uint32_t(0)); });
(void)({ const Value t103934 = c2_49905; ({ const Value t103935[] = {add(x_49908, Value((((-1.6) + (e_49911 * 0.535)) * num(m3_49906)))), Value((num(y_49909) - (2.6 * num(m3_49906))))}; invoke(t103934, NM(166), SITE(68592), t103935, uint32_t(2)); }); });
(void)({ const Value t103936 = c2_49905; ({ const Value t103937[] = {add(x_49908, Value((((-1.6) + ((e_49911 + 1.0) * 0.535)) * num(m3_49906)))), Value((num(y_49909) - (2.6 * num(m3_49906))))}; invoke(t103936, NM(165), SITE(68593), t103937, uint32_t(2)); }); });
(void)({ const Value t103938 = c2_49905; ({ const Value t103939[] = {add(x_49908, Value((((-1.9) + ((e_49911 + 1.0) * 0.635)) * num(m3_49906)))), Value((num(y_49909) - (2.0 * num(m3_49906))))}; invoke(t103938, NM(165), SITE(68594), t103939, uint32_t(2)); }); });
(void)({ const Value t103940 = c2_49905; ({ const Value t103941[] = {add(x_49908, Value((((-1.9) + (e_49911 * 0.635)) * num(m3_49906)))), Value((num(y_49909) - (2.0 * num(m3_49906))))}; invoke(t103940, NM(165), SITE(68595), t103941, uint32_t(2)); }); });
(void)({ const Value t103942 = c2_49905; invoke(t103942, NM(161), SITE(68596), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t103943 = c2_49905; invoke(t103943, NM(159), SITE(68597), nullptr, uint32_t(0)); });
(void)({ const Value t103944 = c2_49905; ({ const Value t103945[] = {Value((num(x_49908) - (1.5 * num(m3_49906)))), Value((num(y_49909) - (2.5 * num(m3_49906))))}; invoke(t103944, NM(166), SITE(68598), t103945, uint32_t(2)); }); });
(void)({ const Value t103946 = c2_49905; ({ const Value t103947[] = {Value((num(x_49908) - (1.5 * num(m3_49906)))), y_49909}; invoke(t103946, NM(165), SITE(68599), t103947, uint32_t(2)); }); });
(void)({ const Value t103948 = c2_49905; ({ const Value t103949[] = {add(x_49908, Value((1.5 * num(m3_49906)))), Value((num(y_49909) - (2.5 * num(m3_49906))))}; invoke(t103948, NM(166), SITE(68600), t103949, uint32_t(2)); }); });
(void)({ const Value t103950 = c2_49905; ({ const Value t103951[] = {add(x_49908, Value((1.5 * num(m3_49906)))), y_49909}; invoke(t103950, NM(165), SITE(68601), t103951, uint32_t(2)); }); });
(void)({ const Value t103952 = c2_49905; invoke(t103952, NM(163), SITE(68602), nullptr, uint32_t(0)); });
{ double e_49912 = 0.0;
for (; (e_49912 < 8.0); (e_49912 = (e_49912 + 1.0))) {
{
(void)({ const Value t103958 = ({ const Value t103954 = T4_49904; ({ const Value t103955[] = {({ Value t103957 = listed({listed({Value(206.0), Value(80.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(80.0)}), listed({Value(126.0), Value(147.0), Value(90.0)})}); element(t103957, Jmod(({ double t103956 = e_49912; (t103956 + j_49907); }), 3.0)); })}; invoke(t103954, NM(161), SITE(68603), t103955, uint32_t(1)); }); }); set(c2_49905, NM(25), t103958, SITE(68604)); t103958; });
(void)({ const Value t103959 = c2_49905; invoke(t103959, NM(159), SITE(68605), nullptr, uint32_t(0)); });
(void)({ const Value t103960 = c2_49905; ({ const Value t103961[] = {add(x_49908, Value((((-1.2) + (e_49912 * 0.34)) * num(m3_49906)))), Value((num(y_49909) - (0.98 * num(m3_49906)))), Value((0.15 * num(m3_49906))), Value(0.0), Value(G.TAU11_537)}; invoke(t103960, NM(175), SITE(68606), t103961, uint32_t(5)); }); });
(void)({ const Value t103962 = c2_49905; invoke(t103962, NM(161), SITE(68607), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t103963 = K_49902; ({ const Value t103964[] = {add(({ Value t103965 = get(q2_49903, NM(77), SITE(68608)); add(t103965, Value(((j_49907 - 1.0) * 4.4))); }), Value(2.2)), get(q2_49903, NM(108), SITE(68609)), ({ Obj* t103966 = object(3); copyInto(t103966, ({ const Value t103967 = K_49902; ({ const Value t103968[] = {({ Value t103969 = get(q2_49903, NM(110), SITE(68610)); add(t103969, Value(j_49907)); })}; invoke(t103967, NM(353), SITE(68611), t103968, uint32_t(1)); }); })); t103966->put(NM(114), Value((-1.0))); t103966->put(NM(113), (truthy(double(i32(j_49907) & i32(1.0))) ? TX(61) : TX(625))); Value{t103966}; })}; invoke(t103963, NM(125), SITE(68612), t103964, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 16521
Value w7500(const Call& c) { (void)c;   const Value c2_50880 = c.fn->held_()[0]; const Value p_50897 = c.fn->held_()[1]; const double k_50899 = num(c.fn->held_()[2]);  const Value t106924 = listOf(c[0]); Value a2_50900 = element(t106924, 0.0); Value b_50901 = element(t106924, 1.0); Value e_50902 = c[1]; 
return ({ const Value t106925 = c2_50880; const Value t106926 = element(t106925, (truthy(e_50902) ? TX(102) : TX(103))); ({ const Value t106927[] = {({ Value t106928 = get(p_50897, NM(7), SITE(70419)); add(t106928, Value((num(a2_50900) * k_50899))); }), Value(({ Value t106929 = get(p_50897, NM(8), SITE(70420)); (num(t106929) - (num(b_50901) * k_50899)); }))}; call(t106926, t106925, t106927, uint32_t(2)); }); });
}
// species 17466
Value w7577(const Call& c) { (void)c;     Value r_51264 = c[0]; 
return (less(r_51264, Value(0.5), 0) ? listed({TX(82), Value(9.0), Value(17.0)}) : (less(r_51264, Value(0.85), 0) ? listed({TX(105), Value(12.0), Value(21.0)}) : listed({TX(88), Value(1.5), Value(4.0)})));
}
// canoes 18096
Value w7622(const Call& c) { Globals& G = *now_; (void)c;     Value K_51487 = c[0]; Value q2_51488 = c[1]; Value T4_51489 = c[2]; 
Value P14_51490 = f126(K_51487, T4_51489, undefined);
{ double e_51491 = 0.0;
for (; (e_51491 < 4.0); (e_51491 = (e_51491 + 1.0))) {
{
double b_51492 = (0.5 + (e_51491 * 0.55));
(void)({ const Value t108184 = P14_51490; ({ const Value t108185[] = {listed({listed({Value((-3.6)), Value((b_51492 + 0.15))}), listed({Value((-3.0)), Value(b_51492)}), listed({Value(2.8), Value(b_51492)}), listed({Value(3.4), Value((b_51492 + 0.15))}), listed({Value(2.8), Value((b_51492 + 0.34))}), listed({Value((-3.0)), Value((b_51492 + 0.34))})}), ({ Value t108186 = listed({listed({Value(190.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(178.0), Value(66.0)}), listed({Value(64.0), Value(120.0), Value(96.0)}), listed({Value(60.0), Value(104.0), Value(150.0)})}); element(t108186, e_51491); })}; invoke(t108184, NM(245), SITE(71262), t108185, uint32_t(2)); }); });
}
} }
(void)({ const Value t108187 = P14_51490; ({ const Value t108188[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.9)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.9)})})}), get(P14_51490, NM(239), SITE(71263)), Value(1.3)}; invoke(t108187, NM(246), SITE(71264), t108188, uint32_t(3)); }); });
if (truthy(({ const Value t108191 = ({ const Value t108189[] = {K_51487}; call(G.out_640, undefined, t108189, uint32_t(1)); }); !truthy(t108191) ? t108191 : ({ const Value t108190[] = {K_51487}; call(G.warm3_641, undefined, t108190, uint32_t(1)); }); }))) {
{ double e_51493 = 0.0;
for (; (e_51493 < 3.0); (e_51493 = (e_51493 + 1.0))) {
(void)({ const Value t108193 = K_51487; ({ const Value t108194[] = {({ Value t108195 = add(get(q2_51488, NM(77), SITE(71265)), Value(4.6)); add(t108195, Value((e_51493 * 1.3))); }), get(q2_51488, NM(108), SITE(71266)), ({ Obj* t108196 = object(5); copyInto(t108196, ({ const Value t108197 = K_51487; ({ const Value t108198[] = {({ Value t108199 = get(q2_51488, NM(110), SITE(71267)); add(t108199, Value(e_51493)); })}; invoke(t108197, NM(353), SITE(71268), t108198, uint32_t(1)); }); })); t108196->put(NM(130), TX(6604)); t108196->put(NM(57), TX(934)); t108196->put(NM(114), Value((truthy(double(i32(e_51493) & i32(1.0))) ? (-1.0) : 1.0))); t108196->put(NM(135), Value(((e_51493 == 2.0) ? 0.7 : 1.0))); Value{t108196}; })}; invoke(t108193, NM(125), SITE(71269), t108194, uint32_t(3)); }); });
} }
}
return undefined;
}
// species 18683
Value w7672(const Call& c) { (void)c;     Value r_51805 = c[0]; 
return (less(r_51805, Value(0.7), 0) ? listed({TX(82), Value(7.0), Value(13.0)}) : listed({TX(88), Value(1.5), Value(3.0)}));
}
// side 20812
Value w7741(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_51965 = c[0]; 
Value T4_51966 = get(self, NM(828), SITE(71943));
if (({ Value t109339 = get(o_51965, NM(108), SITE(71944)); !equal(t109339, ({ 0.0; undefined; })); })) {
return ({ double t109340 = (num(get(o_51965, NM(108), SITE(71945))) - 30.0); add(Value(t109340), get(T4_51966, NM(242), SITE(71946))); });
}
return Value(({ Value t109346 = ({ double t109343 = (num(({ const Value t109341 = get(T4_51966, NM(4), SITE(71947)); ({ const Value t109342[] = {get(o_51965, NM(77), SITE(71948)), get(o_51965, NM(53), SITE(71949)), get(o_51965, NM(114), SITE(71950))}; invoke(t109341, NM(108), SITE(71951), t109342, uint32_t(3)); }); })) - 30.0); add(Value(t109343), get(T4_51966, NM(242), SITE(71952))); }); (num(t109346) - (less(get(T4_51966, NM(922), SITE(71956)), Value(0.0), 1) ? (3.7 * num(({ const Value t109344 = T4_51966; ({ const Value t109345[] = {get(T4_51966, NM(922), SITE(71953))}; invoke(t109344, NM(479), SITE(71954), t109345, uint32_t(1)); }); }))) : (2.4 * num(get(T4_51966, NM(922), SITE(71955)))))); }));
}
// aisle 21943
Value w7848(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52466 = c[0]; Value v_52467 = c[1]; Value N8_52468 = c[2]; 
Value T4_52469 = get(self, NM(828), SITE(73475));
if (truthy(get(T4_52469, NM(2740), SITE(73476)))) {
return null;
}
bool need3_52470 = false;
double reach7_52471 = ((num(v_52467) * 5.5) + 30.0);
for (Walk t110764(get(T4_52469, NM(183), SITE(73477))); t110764.next();) { Value o_52472 = t110764.now();
{
if (truthy(({ const Value t110765 = get(o_52472, NM(523), SITE(73478)); truthy(t110765) ? t110765 : Value(less(get(o_52472, NM(114), SITE(73479)), Value(0.0), 0)); }))) {
continue;
}
double d_52473 = (num(get(o_52472, NM(77), SITE(73480))) - num(s2_52466));
if (((d_52473 < (((-num(({ Value t110766 = get(o_52472, NM(58), SITE(73481)); add(t110766, get(T4_52469, NM(58), SITE(73482))); }))) / 2.0) - 1.0)) || (d_52473 > reach7_52471))) {
continue;
}
double slow5_52474 = (num(v_52467) - num(get(o_52472, NM(167), SITE(73483))));
if (((slow5_52474 < 2.5) || !truthy(({ const Value t110774 = ({ const Value t110770 = ({ const bool t110767 = less(get(o_52472, NM(167), SITE(73484)), Value(2.5), 0); t110767 ? Value(t110767) : get(o_52472, NM(1444), SITE(73485)); }); truthy(t110770) ? t110770 : ({ const bool t110769 = ({ Value t110768 = get(o_52472, NM(1988), SITE(73486)); !equal(t110768, ({ 0.0; undefined; })); }); !t110769 ? Value(t110769) : get(o_52472, NM(20), SITE(73487)); }); }); truthy(t110774) ? t110774 : ({ const bool t110773 = less(get(o_52472, NM(167), SITE(73488)), Value(9.0), 0); !t110773 ? Value(t110773) : ({ const Value t110771 = get(T4_52469, NM(183), SITE(73489)); ({ const Value t110772[] = {Value(function(w7849, "", 1, {o_52472}, 2))}; invoke(t110771, NM(55), SITE(73490), t110772, uint32_t(1)); }); }); }); })))) {
continue;
}
double t_52475 = ((d_52473 - (num(({ Value t110775 = get(o_52472, NM(58), SITE(73491)); add(t110775, get(T4_52469, NM(58), SITE(73492))); })) / 2.0)) / slow5_52474);
if ((t_52475 > 5.5)) {
continue;
}
if (((less(N8_52468, Value(1.0), 1) && !truthy(({ const Value t110776 = get(T4_52469, NM(183), SITE(73493)); ({ const Value t110777[] = {Value(function(w7850, "", 1, {o_52472, v_52467}, 2))}; invoke(t110776, NM(55), SITE(73494), t110777, uint32_t(1)); }); }))) && less(get(o_52472, NM(53), SITE(73495)), Value(0.6), 0))) {
continue;
}
(void)({ const bool t110778 = true; set(o_52472, NM(20), Value(t110778), SITE(73496)); t110778; });
(void)({ const Value t110780 = (truthy(({ const bool t110779 = less(get(o_52472, NM(53), SITE(73498)), Value(0.55), 1); t110779 ? Value(t110779) : get(o_52472, NM(519), SITE(73499)); })) ? add(get(o_52472, NM(519), SITE(73497)), Value(0.3)) : Value((less(N8_52468, Value(1.0), 1) ? (-0.42) : (-0.45)))); set(o_52472, NM(1988), t110780, SITE(73500)); t110780; });
(void)({ const double t110781 = 1.2; set(o_52472, NM(2724), Value(t110781), SITE(73501)); t110781; });
if ((t_52475 < 3.0)) {
(void)(need3_52470 = true);
}
}
}
if (!need3_52470) {
return null;
}
({ const Value t110782 = get(self, NM(2273), SITE(73502)); const Value t110784 = get(t110782, NM(954), SITE(73503)); const double t110785 = (num(t110784) + 1.0); set(t110782, NM(954), Value(t110785), SITE(73504)); t110785; });
for (Walk t110786(get(T4_52469, NM(183), SITE(73505))); t110786.next();) { Value o_52478 = t110786.now();
if (((((less(get(o_52478, NM(114), SITE(73506)), Value(0.0), 0) && !truthy(get(o_52478, NM(523), SITE(73507)))) && ({ Value t110787 = get(o_52478, NM(77), SITE(73508)); less(t110787, Value((num(s2_52466) - 4.0)), 1); })) && ((num(get(o_52478, NM(77), SITE(73509))) - num(s2_52466)) < reach7_52471)) && equal(N8_52468, Value(1.0)))) {
{
(void)({ const double t110789 = Jmin(num(({ const Value t110788 = get(o_52478, NM(1988), SITE(73510)); !t110788.none() ? t110788 : Value(9.0); })), (-0.35)); set(o_52478, NM(1988), Value(t110789), SITE(73511)); t110789; });
(void)({ const double t110790 = 0.8; set(o_52478, NM(2724), Value(t110790), SITE(73512)); t110790; });
}
}
}
return Value((less(N8_52468, Value(1.0), 1) ? 0.5 : 0.47));
}
// keep 22027
Value w7856(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52498 = c[0]; 
if (truthy(({ const Value t110848 = ({ const Value t110845 = ({ const Value t110843 = ({ const Value t110842 = ({ const Value t110841 = ({ const Value t110840 = ({ const bool t110839 = (!truthy(get(o_52498, NM(1992), SITE(73573))) || less(get(o_52498, NM(114), SITE(73574)), Value(0.0), 0)); t110839 ? Value(t110839) : get(o_52498, NM(523), SITE(73575)); }); truthy(t110840) ? t110840 : get(o_52498, NM(575), SITE(73576)); }); truthy(t110841) ? t110841 : get(o_52498, NM(2695), SITE(73577)); }); truthy(t110842) ? t110842 : get(o_52498, NM(926), SITE(73578)); }); truthy(t110843) ? t110843 : get(o_52498, NM(147), SITE(73579)); }); truthy(t110845) ? t110845 : Value(({ Value t110844 = get(o_52498, NM(2464), SITE(73580)); !equal(t110844, ({ 0.0; undefined; })); })); }); truthy(t110848) ? t110848 : ({ const Value t110846 = get(self, NM(183), SITE(73581)); ({ const Value t110847[] = {o_52498}; invoke(t110846, NM(277), SITE(73582), t110847, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t110849 = get(self, NM(183), SITE(73583)); ({ const Value t110850[] = {o_52498}; invoke(t110849, NM(2), SITE(73584), t110850, uint32_t(1)); }); });
if (({ Value t110851 = lengthOf(get(self, NM(183), SITE(73585)), SITE(73586)); less(t110851, Value(G.MOST4_782), 1); })) {
{
Value s2_52499 = get(get(self, NM(828), SITE(73587)), NM(77), SITE(73588));
Box* far7_52500 = box(Value(0.0));
(void)({ const Value t110852 = get(self, NM(183), SITE(73589)); ({ const Value t110853[] = {Value(function(w7857, "", 2, {s2_52499, Value(reinterpret_cast<uint64_t>(far7_52500), 0), self}, 2))}; invoke(t110852, NM(21), SITE(73590), t110853, uint32_t(1)); }); });
(void)({ const Value t110854 = get(self, NM(183), SITE(73591)); ({ const Value t110855[] = {far7_52500->v, Value(1.0)}; invoke(t110854, NM(318), SITE(73592), t110855, uint32_t(2)); }); });
}
}
return undefined;
}
// do 22853
Value w7935(const Call& c) { (void)c;   const Value H6_52953 = c.fn->held_()[0]; const Value how_52950 = c.fn->held_()[1]; const Value why_52951 = c.fn->held_()[2];  Value q2_52954 = c[0]; 
(void)({ const Value t111868 = H6_52953; ({ const Value t111869[] = {q2_52954, ({ const Value t111870 = H6_52953; ({ const Value t111871[] = {how_52950}; invoke(t111870, NM(1322), SITE(74576), t111871, uint32_t(1)); }); }), why_52951}; invoke(t111868, NM(2679), SITE(74577), t111869, uint32_t(3)); }); });
(void)({ const double t111872 = Jmax(num(get(q2_52954, NM(204), SITE(74578))), 0.7); set(q2_52954, NM(204), Value(t111872), SITE(74579)); t111872; });
return undefined;
}
// patience 23657
Value w8003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53343 = c[0]; Value t_53344 = c[1]; 
bool back5_53345 = ((less(get(self, NM(1460), SITE(75913)), Value(0.3), 0) || ({ Value t113139 = get(self, NM(1460), SITE(75914)); equal(t113139, ({ 0.0; undefined; })); })) && less(get(self, NM(922), SITE(75915)), Value(0.75), 0)); Value alone_53346 = ({ const Value t113143 = ({ const Value t113140 = get(get(self, NM(549), SITE(75916)), NM(101), SITE(75917)); !truthy(t113140) ? t113140 : get(get(self, NM(549), SITE(75918)), NM(2756), SITE(75919)); }); !truthy(t113143) ? t113143 : Value(!truthy(({ const Value t113141 = get(self, NM(183), SITE(75920)); ({ const Value t113142[] = {Value(function(w8004, "", 1, {self}, 2))}; invoke(t113141, NM(55), SITE(75921), t113142, uint32_t(1)); }); }))); });
return Value(less(t_53344, Value((back5_53345 ? 1.0 : ({ double t113145 = (1.7 + (0.8 * num(({ const Value t113144[] = {Value(double(i32(num(get(o_53343, NM(49), SITE(75922)))) | i32(0.0))), Value(379.0)}; call(G.hash_224, undefined, t113144, uint32_t(2)); })))); (t113145 + (truthy(alone_53346) ? 0.6 : 0.0)); }))), 0));
}
// up 24950
Value w8098(const Call& c) { Globals& G = *now_; (void)c;     Value t_53781 = c[0]; 
return made(SHAPE(886), {listed({Value(0.14), Value(0.5)}), listed({Value((-0.12)), Value(0.5)}), Value((-0.03)), Value((0.9 + (0.004 * num(({ const Value t114638[] = {Value((num(t_53781) * 20.0))}; call(G.sin2_844, undefined, t114638, uint32_t(1)); })))))});
}
// punch 24954
Value w8102(const Call& c) { Globals& G = *now_; (void)c;     Value t_53785 = c[0]; 
Value u_53786 = ({ const Value t114642[] = {Value(0.0), ({ const Value t114643[] = {Value((num(t_53785) * 7.0))}; call(G.sin2_844, undefined, t114643, uint32_t(1)); })}; call(G.max2_847, undefined, t114642, uint32_t(2)); });
return made(SHAPE(1384), {listed({Value((0.24 + (0.3 * num(u_53786)))), Value((-0.04))}), listed({Value((0.24 + (0.3 * num(({ const Value t114644[] = {Value(0.0), Value((-num(({ const Value t114645[] = {Value((num(t_53785) * 7.0))}; call(G.sin2_844, undefined, t114645, uint32_t(1)); }))))}; call(G.max2_847, undefined, t114644, uint32_t(2)); }))))), Value((-0.06))}), Value(0.1), Value((0.06 * num(({ const Value t114646[] = {Value((num(t_53785) * 7.0))}; call(G.sin2_844, undefined, t114646, uint32_t(1)); })))), listed({listed({Value(0.18), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})})});
}
// creep 25030
Value w8153(const Call& c) { Globals& G = *now_; (void)c;     Value t_53839 = c[0]; 
return made(SHAPE(1402), {Value(0.2), Value(((-num(G.PI3_849)) / 2.0)), Value(1.0), listed({Value(0.3), Value((0.16 + (0.05 * num(({ const Value t114730[] = {Value((num(t_53839) * 5.0))}; call(G.sin2_844, undefined, t114730, uint32_t(1)); })))))}), listed({Value(0.26), Value(0.04)}), listed({listed({Value(0.12), Value((-0.74))}), listed({Value((-0.02)), Value((-0.72))})}), Value((-0.1))});
}
// macaque 28637
Value w8204(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54068 = c[0]; Value x_54069 = c[1]; Value y_54070 = c[2]; Value m3_54071 = c[3]; Value o_54072 = c[4]; 
return f713(c2_54068, x_54069, y_54070, m3_54071, o_54072, get(G.KINDS3_936, NM(2808), SITE(77801)), 0.0);
}
// x 29150
double f8240(Value i_54203, Value n3_54195, double m3_54197) { Globals& G = *now_; 
return ({ double t115336 = (({ Value t115335 = add(Value((num(n3_54195) * m3_54197)), i_54203); (num(t115335) - G.PAD_974); }) + 0.5); (t115336 * G.STEP3_973); });
}
// laneZ 30098
Value w8340(const Call& c) { Globals& G = *now_; (void)c;     Value d_54532 = c[0]; Value off3_54533 = c[1]; 
return Value((30.0 - num(({ const Value t116268[] = {d_54532, off3_54533}; call(G.lat_1005, undefined, t116268, uint32_t(2)); }))));
}
// roof 30436
Value w8357(const Call& c) { (void)c;     Value K_54604 = c[0]; Value i_54605 = c[1]; Value B12_54606 = c[2]; Value T4_54607 = c[3]; 
(void)({ const Value t116514 = B12_54606; ({ const Value t116515[] = {listed({listed({Value((-11.0)), Value(4.6)}), listed({Value((-11.0)), Value(5.1)}), listed({Value(11.0), Value(5.4)}), listed({Value(11.0), Value(4.9)})}), ({ const Value t116516 = T4_54607; ({ const Value t116517[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; invoke(t116516, NM(630), SITE(78841), t116517, uint32_t(1)); }); })}; invoke(t116514, NM(278), SITE(78842), t116515, uint32_t(2)); }); });
return undefined;
}
// function 31243
static Sleeper g8426(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value kind3_54874 = c.fn->held_()[0]; const Value o_54875 = c.fn->held_()[1]; Value S37_54876 = c[0]; 
Value s2_54877 = ({ const Value t117474 = S37_54876; ({ const Value t117475[] = {Value((-1.0)), Value(1.0)}; invoke(t117474, NM(917), SITE(79817), t117475, uint32_t(2)); }); }); Value X_54878 = ({ const Value t117476 = Value(function(w8427, "", 1, {S37_54876}, 2)); ({ const Value t117477[] = {Value(Jmax((-12.0), Jmin(12.0, num(get(S37_54876, NM(7), SITE(79818))))))}; call(t117476, undefined, t117477, uint32_t(1)); }); }); Value y_54879 = ({ const Value t117483 = ({ Value t117479; t117479 = ({ const Value t117480 = get(S37_54876, NM(927), SITE(79819)); const Value t117481 = get(t117480, NM(249), SITE(79820)); if (t117481.none()) goto L117478; ({ const Value t117482[] = {X_54878}; call(t117481, t117480, t117482, uint32_t(1)); }); }); L117478: t117479; }); !t117483.none() ? t117483 : Value(5.45); }); Value b_54880 = ({ const Value t117484 = S37_54876; ({ const Value t117485[] = {kind3_54874, null, made(SHAPE(1428), {Value((num(X_54878) - (num(s2_54877) * 15.0))), Value(14.25), add(y_54879, ({ const Value t117486 = S37_54876; ({ const Value t117487[] = {Value(2.5), Value(6.0)}; invoke(t117486, NM(115), SITE(79821), t117487, uint32_t(2)); }); })), s2_54877, ({ const Value t117488 = get(o_54875, NM(135), SITE(79822)); truthy(t117488) ? t117488 : Value(1.0); }), Value(0.02)})}; invoke(t117484, NM(919), SITE(79823), t117485, uint32_t(3)); }); });
(void)({ const bool t117489 = true; set(S37_54876, NM(299), Value(t117489), SITE(79824)); t117489; });
(void)(co_await Each{({ const Value t117490 = b_54880; ({ const Value t117491[] = {X_54878, y_54879, made(SHAPE(255), {Value(true)})}; invoke(t117490, NM(938), SITE(79825), t117491, uint32_t(3)); }); })});
Value T4_54881 = ({ const Value t117492 = S37_54876; ({ const Value t117493[] = {Value(18.0), Value(55.0)}; invoke(t117492, NM(115), SITE(79826), t117493, uint32_t(2)); }); });
{ double t_54883 = 0.0;
for (; less(Value(t_54883), T4_54881, 0); (void)(t_54883 = (t_54883 + 4.0))) {
{
if ((t_54883 > 13.0)) {
(void)({ const bool t117495 = false; set(S37_54876, NM(299), Value(t117495), SITE(79827)); t117495; });
}
if (truthy(({ const Value t117498 = ({ const Value t117496 = S37_54876; ({ const Value t117497[] = {Value(0.35)}; invoke(t117496, NM(221), SITE(79828), t117497, uint32_t(1)); }); }); !truthy(t117498) ? t117498 : get(o_54875, NM(900), SITE(79829)); }))) {
(void)({ const Value t117499 = S37_54876; ({ const Value t117500[] = {({ const Value t117501 = S37_54876; ({ const Value t117502[] = {get(o_54875, NM(900), SITE(79830))}; invoke(t117501, NM(917), SITE(79831), t117502, uint32_t(1)); }); }), ({ const Value t117503 = get(o_54875, NM(901), SITE(79832)); truthy(t117503) ? t117503 : Value((-16.0)); }), b_54880}; invoke(t117499, NM(900), SITE(79833), t117500, uint32_t(3)); }); });
}
if (truthy(({ const Value t117504 = S37_54876; ({ const Value t117505[] = {Value(0.3)}; invoke(t117504, NM(221), SITE(79834), t117505, uint32_t(1)); }); }))) {
(void)({ const double t117506 = (-num(get(b_54880, NM(114), SITE(79835)))); set(b_54880, NM(114), Value(t117506), SITE(79836)); t117506; });
}
(void)({ const double t117509 = (truthy(({ const Value t117507 = S37_54876; ({ const Value t117508[] = {Value(0.3)}; invoke(t117507, NM(221), SITE(79837), t117508, uint32_t(1)); }); })) ? 0.6 : 0.0); set(b_54880, NM(758), Value(t117509), SITE(79838)); t117509; });
(void)(co_await Each{({ const Value t117510 = S37_54876; ({ const Value t117511[] = {({ const Value t117512 = S37_54876; ({ const Value t117513[] = {Value(2.0), Value(5.0)}; invoke(t117512, NM(115), SITE(79839), t117513, uint32_t(2)); }); })}; invoke(t117510, NM(854), SITE(79840), t117511, uint32_t(1)); }); })});
if (truthy(({ const Value t117514 = get(get(S37_54876, NM(937), SITE(79841)), NM(784), SITE(79842)); truthy(t117514) ? t117514 : Value(less(get(get(S37_54876, NM(937), SITE(79843)), NM(945), SITE(79844)), Value(0.75), 1)); }))) {
break;
}
if (truthy(({ const Value t117515 = S37_54876; ({ const Value t117516[] = {Value(0.06)}; invoke(t117515, NM(221), SITE(79845), t117516, uint32_t(1)); }); }))) {
(void)({ const Value t117517 = S37_54876; ({ const Value t117518[] = {TX(995), get(b_54880, NM(7), SITE(79846)), Value(14.0), Value(60.0), made(SHAPE(196), {Value(0.08)})}; invoke(t117517, NM(931), SITE(79847), t117518, uint32_t(5)); }); });
}
}
} }
(void)({ const double t117519 = 0.0; set(b_54880, NM(758), Value(t117519), SITE(79848)); t117519; });
(void)(co_await Each{({ const Value t117520 = b_54880; ({ const Value t117521[] = {({ Value t117524 = get(b_54880, NM(7), SITE(79849)); add(t117524, Value((num(({ const Value t117522 = S37_54876; ({ const Value t117523[] = {Value((-1.0)), Value(1.0)}; invoke(t117522, NM(917), SITE(79850), t117523, uint32_t(2)); }); })) * 17.0))); }), add(y_54879, ({ const Value t117525 = S37_54876; ({ const Value t117526[] = {Value(3.0), Value(7.0)}; invoke(t117525, NM(115), SITE(79851), t117526, uint32_t(2)); }); })), made(SHAPE(256), {Value(false)})}; invoke(t117520, NM(938), SITE(79852), t117521, uint32_t(3)); }); })});
(void)({ const bool t117527 = true; set(b_54880, NM(926), Value(t117527), SITE(79853)); t117527; });
co_return undefined;
}
Value w8426(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8426(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// truck 33945
Value w8468(const Call& c) { (void)c;     Value S37_54987 = c[0]; 
return ({ const Value t118039 = get(get(get(S37_54987, NM(871), SITE(80220)), NM(1397), SITE(80221)), NM(183), SITE(80222)); ({ const Value t118040[] = {Value(function(w8469, "", 1, {S37_54987}, 2))}; invoke(t118039, NM(355), SITE(80223), t118040, uint32_t(1)); }); });
}
// roll4 35640
static Sleeper g8503(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_55095 = c.fn->held_()[0]; const Value b_55096 = c.fn->held_()[1]; const Value S37_55093 = c.fn->held_()[2]; Value x_55098 = c[0]; Value end_55099 = c[1]; 
(void)({ const Value t118732 = TX(1858); set(a2_55095, NM(458), t118732, SITE(80733)); t118732; });
(void)({ const Value t118733 = TX(1858); set(a2_55095, NM(113), t118733, SITE(80734)); t118733; });
double dir_55100 = (less(x_55098, get(a2_55095, NM(7), SITE(80735)), 0) ? (-1.0) : 1.0);
(void)({ const double t118735 = ({ const double t118734 = dir_55100; set(b_55096, NM(114), Value(t118734), SITE(80736)); t118734; }); set(a2_55095, NM(114), Value(t118735), SITE(80737)); t118735; });
while ((((num(x_55098) - num(get(a2_55095, NM(7), SITE(80738)))) * dir_55100) > 0.0)) {
{
Value dt_55101 = (co_await Rest{undefined});
if (truthy(({ const Value t118736 = get(S37_55093, NM(871), SITE(80739)); ({ const Value t118737[] = {add(get(a2_55095, NM(7), SITE(80740)), Value((dir_55100 * 1.2))), get(a2_55095, NM(108), SITE(80741)), get(a2_55095, NM(7), SITE(80742)), get(a2_55095, NM(108), SITE(80743))}; invoke(t118736, NM(939), SITE(80744), t118737, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t118738 = a2_55095; const Value t118740 = get(t118738, NM(7), SITE(80745)); const Value t118741 = add(t118740, Value(((dir_55100 * 3.4) * num(dt_55101)))); set(t118738, NM(7), t118741, SITE(80746)); t118741; });
(void)({ const Value t118742 = add(get(a2_55095, NM(7), SITE(80747)), Value((dir_55100 * 0.1))); set(b_55096, NM(7), t118742, SITE(80748)); t118742; });
}
}
co_return undefined;
}
Value w8503(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8503(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35843
static Sleeper g8518(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55138 = c[0]; 
Value a2_55139 = ({ const Value t119109 = S37_55138; ({ const Value t119110[] = {TX(684)}; invoke(t119109, NM(918), SITE(80997), t119110, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119111 = a2_55139; ({ const Value t119112[] = {get(S37_55138, NM(7), SITE(80998)), get(S37_55138, NM(108), SITE(80999))}; invoke(t119111, NM(916), SITE(81000), t119112, uint32_t(2)); }); })});
(void)({ const Value t119113 = S37_55138; ({ const Value t119114[] = {TX(951), Value((-24.0)), a2_55139}; invoke(t119113, NM(900), SITE(81001), t119114, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119115 = a2_55139; ({ const Value t119116[] = {TX(692), Value(2.2)}; invoke(t119115, NM(920), SITE(81002), t119116, uint32_t(2)); }); })});
if (truthy(({ const Value t119117 = S37_55138; ({ const Value t119118[] = {Value(0.35)}; invoke(t119117, NM(221), SITE(81003), t119118, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t119119 = a2_55139; ({ const Value t119120[] = {TX(762), Value(2.0)}; invoke(t119119, NM(920), SITE(81004), t119120, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119121 = a2_55139; ({ const Value t119122[] = {TX(1148), Value(1.6)}; invoke(t119121, NM(920), SITE(81005), t119122, uint32_t(2)); }); })});
(void)({ const Value t119123 = S37_55138; ({ const Value t119124[] = {TX(984), Value((-16.0)), a2_55139}; invoke(t119123, NM(900), SITE(81006), t119124, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119125 = a2_55139; ({ const Value t119126[] = {TX(765), Value(1.6)}; invoke(t119125, NM(920), SITE(81007), t119126, uint32_t(2)); }); })});
(void)({ const Value t119127 = S37_55138; ({ const Value t119128[] = {TX(984), Value((-16.0)), a2_55139}; invoke(t119127, NM(900), SITE(81008), t119128, uint32_t(3)); }); });
}
}
(void)({ const Value t119129 = S37_55138; ({ const Value t119130[] = {TX(1055), Value((-18.0)), a2_55139, Value(0.4)}; invoke(t119129, NM(900), SITE(81009), t119130, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t119131 = a2_55139; ({ const Value t119132[] = {TX(788), Value(1.8)}; invoke(t119131, NM(920), SITE(81010), t119132, uint32_t(2)); }); })});
(void)({ const Value t119133 = S37_55138; ({ const Value t119134[] = {TX(784), Value((-24.0)), a2_55139, Value(0.6)}; invoke(t119133, NM(900), SITE(81011), t119134, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t119135 = a2_55139; ({ const Value t119136[] = {TX(674), ({ const Value t119137 = S37_55138; ({ const Value t119138[] = {Value(5.0), Value(10.0)}; invoke(t119137, NM(115), SITE(81012), t119138, uint32_t(2)); }); }), made(SHAPE(104), {TX(694)})}; invoke(t119135, NM(920), SITE(81013), t119136, uint32_t(3)); }); })});
if (truthy(({ const Value t119139 = S37_55138; ({ const Value t119140[] = {Value(0.15)}; invoke(t119139, NM(221), SITE(81014), t119140, uint32_t(1)); }); }))) {
(void)({ const Value t119141 = S37_55138; ({ const Value t119142[] = {TX(936), Value((-22.0)), a2_55139}; invoke(t119141, NM(900), SITE(81015), t119142, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t119143 = a2_55139; invoke(t119143, NM(922), SITE(81016), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8518(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8518(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36029
Value w8539(const Call& c) { (void)c;   const Value S37_55184 = c.fn->held_()[0];  Value g_55201 = c[0]; 
return ({ const Value t119532 = S37_55184; ({ const Value t119533[] = {g_55201}; invoke(t119532, NM(317), SITE(81283), t119533, uint32_t(1)); }); });
}
// function 36101
static Sleeper g8550(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_55222 = c[0]; 
Value a2_55223 = ({ const Value t119666 = S37_55222; ({ const Value t119667[] = {TX(944), TX(12)}; invoke(t119666, NM(918), SITE(81385), t119667, uint32_t(2)); }); }); Value b_55224 = ({ const Value t119668 = S37_55222; ({ const Value t119669[] = {({ const Value t119670 = S37_55222; ({ const Value t119671[] = {TX(721), TX(672), TX(718)}; invoke(t119670, NM(917), SITE(81386), t119671, uint32_t(3)); }); }), TX(9)}; invoke(t119668, NM(918), SITE(81387), t119669, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t119672 = S37_55222; ({ const Value t119673[] = {({ const Value t119674 = a2_55223; ({ const Value t119675[] = {Value((num(get(S37_55222, NM(7), SITE(81388))) - 2.0)), get(S37_55222, NM(108), SITE(81389))}; invoke(t119674, NM(916), SITE(81390), t119675, uint32_t(2)); }); }), ({ const Value t119676 = b_55224; ({ const Value t119677[] = {add(get(S37_55222, NM(7), SITE(81391)), Value(2.0)), get(S37_55222, NM(108), SITE(81392))}; invoke(t119676, NM(916), SITE(81393), t119677, uint32_t(2)); }); })}; invoke(t119672, NM(270), SITE(81394), t119673, uint32_t(2)); }); })});
{ double i_55225 = 0.0;
for (; (i_55225 < 5.0); (i_55225 = (i_55225 + 1.0))) {
{
const Value t119679 = listOf((truthy(double(i32(i_55225) & i32(1.0))) ? listed({b_55224, a2_55223}) : listed({a2_55223, b_55224}))); Value p_55226 = element(t119679, 0.0); Value q2_55227 = element(t119679, 1.0);
(void)(co_await Each{({ const Value t119680 = p_55226; ({ const Value t119681[] = {TX(788), Value(1.0), made(SHAPE(183), {Value((equal(p_55226, a2_55223) ? 1.0 : (-1.0)))})}; invoke(t119680, NM(920), SITE(81395), t119681, uint32_t(3)); }); })});
Value s2_55228 = ({ const Value t119682 = S37_55222; ({ const Value t119683[] = {TX(945), get(p_55226, NM(7), SITE(81396)), get(S37_55222, NM(108), SITE(81397)), made(SHAPE(1431), {Value(true)})}; invoke(t119682, NM(925), SITE(81398), t119683, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t119684 = p_55226; ({ const Value t119685[] = {TX(935), Value(1.0)}; invoke(t119684, NM(920), SITE(81399), t119685, uint32_t(2)); }); })});
(void)({ const bool t119686 = false; set(s2_55228, NM(950), Value(t119686), SITE(81400)); t119686; });
double t_55229 = 0.0;
while ((t_55229 < 1.0)) {
{
(void)(t_55229 = ({ double t119687 = t_55229; (t119687 + (num((co_await Rest{undefined})) / 0.55)); }));
(void)({ const Value t119691 = ({ Value t119690 = get(p_55226, NM(7), SITE(81401)); add(t119690, Value(({ double t119689 = ({ Value t119688 = get(q2_55227, NM(7), SITE(81402)); (num(t119688) - num(get(p_55226, NM(7), SITE(81403)))); }); (t119689 * t_55229); }))); }); set(s2_55228, NM(7), t119691, SITE(81404)); t119691; });
(void)({ const double t119694 = ({ double t119693 = (1.2 + ({ double t119692 = (1.4 * t_55229); (t119692 * (1.0 - t_55229)); })); (t119693 - (0.3 * t_55229)); }); set(s2_55228, NM(632), Value(t119694), SITE(81405)); t119694; });
}
}
(void)({ const bool t119695 = true; set(s2_55228, NM(926), Value(t119695), SITE(81406)); t119695; });
if (truthy(({ const Value t119696 = S37_55222; ({ const Value t119697[] = {Value(0.6)}; invoke(t119696, NM(221), SITE(81407), t119697, uint32_t(1)); }); }))) {
{
(void)({ const Value t119698 = S37_55222; ({ const Value t119699[] = {TX(958), Value((-18.0)), p_55226}; invoke(t119698, NM(900), SITE(81408), t119699, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119700 = q2_55227; ({ const Value t119701[] = {(truthy(({ const Value t119702 = S37_55222; ({ const Value t119703[] = {Value(0.3)}; invoke(t119702, NM(221), SITE(81409), t119703, uint32_t(1)); }); })) ? TX(1005) : TX(686)), Value(1.8)}; invoke(t119700, NM(920), SITE(81410), t119701, uint32_t(2)); }); })});
}
}
}
} }
(void)(co_await Each{({ const Value t119704 = S37_55222; ({ const Value t119705[] = {({ const Value t119706 = a2_55223; ({ const Value t119707[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t119706, NM(922), SITE(81411), t119707, uint32_t(2)); }); }), ({ const Value t119708 = b_55224; ({ const Value t119709[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t119708, NM(922), SITE(81412), t119709, uint32_t(2)); }); })}; invoke(t119704, NM(270), SITE(81413), t119705, uint32_t(2)); }); })});
co_return undefined;
}
Value w8550(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8550(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36214
static Sleeper g8559(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55252 = c[0]; 
Value a2_55253 = ({ const Value t119895 = S37_55252; ({ const Value t119896[] = {TX(718)}; invoke(t119895, NM(918), SITE(81549), t119896, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119897 = a2_55253; ({ const Value t119898[] = {get(S37_55252, NM(7), SITE(81550)), get(S37_55252, NM(108), SITE(81551))}; invoke(t119897, NM(916), SITE(81552), t119898, uint32_t(2)); }); })});
(void)({ const Value t119899 = TX(629); set(a2_55253, NM(458), t119899, SITE(81553)); t119899; });
(void)(co_await Each{({ const Value t119900 = a2_55253; ({ const Value t119901[] = {TX(629), ({ const Value t119902 = S37_55252; ({ const Value t119903[] = {Value(20.0), Value(50.0)}; invoke(t119902, NM(115), SITE(81554), t119903, uint32_t(2)); }); }), made(SHAPE(104), {TX(59)})}; invoke(t119900, NM(920), SITE(81555), t119901, uint32_t(3)); }); })});
(void)({ const double t119904 = 0.0; set(a2_55253, NM(458), Value(t119904), SITE(81556)); t119904; });
(void)(co_await Each{({ const Value t119905 = a2_55253; ({ const Value t119906[] = {TX(686), Value(1.4)}; invoke(t119905, NM(920), SITE(81557), t119906, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119907 = a2_55253; invoke(t119907, NM(922), SITE(81558), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8559(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8559(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36994
Value w8581(const Call& c) { (void)c;   const Value s2_55320 = c.fn->held_()[0];  Value i_55321 = c[0]; 
return ({ const Value t120164[] = {({ const Value t120165 = s2_55320; ({ const Value t120166[] = {i_55321, add(i_55321, Value(2.0))}; invoke(t120165, NM(211), SITE(81740), t120166, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1104), SITE(81739)), undefined, t120164, uint32_t(2)); });
}
// pieces 38025
Value w8734(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55835 = c[0]; 
Value out10_55836 = Value(array()); Value P14_55837 = get(self, NM(927), SITE(83212));
if (!truthy(P14_55837)) {
return out10_55836;
}
Value at14_55838 = Value(function(w8735, "at14", 1, {P14_55837, K_55835, out10_55836, self}, 2));
for (Walk t121781(get(self, NM(12), SITE(83213))); t121781.next();) { Value a2_55844 = t121781.now();
(void)({ const Value t121782[] = {a2_55844}; call(at14_55838, undefined, t121782, uint32_t(1)); });
}
for (Walk t121783(({ const Value t121784 = self; invoke(t121784, NM(270), SITE(83214), nullptr, uint32_t(0)); })); t121783.next();) { Value a2_55845 = t121783.now();
(void)({ const Value t121785[] = {a2_55845}; call(at14_55838, undefined, t121785, uint32_t(1)); });
}
for (Walk t121786(({ const Value t121787 = self; invoke(t121787, NM(270), SITE(83215), nullptr, uint32_t(0)); })); t121786.next();) { Value a2_55846 = t121786.now();
if (truthy(({ const Value t121792 = ({ const Value t121791 = ({ const Value t121790 = ({ const Value t121789 = ({ const Value t121788 = get(a2_55846, NM(924), SITE(83216)); !truthy(t121788) ? t121788 : get(a2_55846, NM(955), SITE(83217)); }); !truthy(t121789) ? t121789 : Value(!truthy(get(a2_55846, NM(950), SITE(83218)))); }); !truthy(t121790) ? t121790 : Value(!truthy(get(a2_55846, NM(926), SITE(83219)))); }); !truthy(t121791) ? t121791 : Value(!truthy(get(a2_55846, NM(470), SITE(83220)))); }); !truthy(t121792) ? t121792 : Value(!truthy(get(a2_55846, NM(431), SITE(83221)))); }))) {
(void)({ const Value t121793 = out10_55836; ({ const Value t121794[] = {listed({add(get(a2_55846, NM(108), SITE(83222)), Value(0.01)), Value(function(w8737, "", 0, {K_55835, P14_55837, a2_55846}, 2))})}; invoke(t121793, NM(2), SITE(83223), t121794, uint32_t(1)); }); });
}
}
return out10_55836;
}
// ladder 38322
Value w8790(const Call& c) { Globals& G = *now_; (void)c;     Value K_56185 = c[0]; Value a2_56186 = c[1]; Value x_56187 = c[2]; Value y_56188 = c[3]; Value m3_56189 = c[4]; Value t_56190 = c[5]; 
Value P14_56191 = ({ const Value t122222[] = {K_56185, a2_56186, x_56187, y_56188, m3_56189}; call(G.pen2_1184, undefined, t122222, uint32_t(5)); }); Value q2_56192 = ({ const Value t122223[] = {TX(1058)}; call(t_56190, undefined, t122223, uint32_t(1)); });
(void)({ const Value t122224 = P14_56191; ({ const Value t122225[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.1), Value(3.2)})}), q2_56192, Value(0.05)}; invoke(t122224, NM(48), SITE(83437), t122225, uint32_t(3)); }); });
(void)({ const Value t122226 = P14_56191; ({ const Value t122227[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.35), Value(3.2)})}), q2_56192, Value(0.05)}; invoke(t122226, NM(48), SITE(83438), t122227, uint32_t(3)); }); });
{ double i_56193 = 1.0;
for (; (i_56193 < 10.0); (i_56193 = (i_56193 + 1.0))) {
(void)({ const Value t122229 = P14_56191; ({ const Value t122230[] = {listed({listed({Value(((-0.5) + (i_56193 * 0.06))), Value((i_56193 * 0.32))}), listed({Value(((-0.2) + (i_56193 * 0.055))), Value((i_56193 * 0.32))})}), q2_56192}; invoke(t122229, NM(48), SITE(83439), t122230, uint32_t(2)); }); });
} }
return undefined;
}
// function 41326
Value w8902(const Call& c) { (void)c;   const Value r_56839 = c.fn->held_()[0];   
return listed({Value((num(call(r_56839, undefined, nullptr, uint32_t(0))) * 6.0)), Value((num(call(r_56839, undefined, nullptr, uint32_t(0))) * 6.0)), add(Value(0.6), call(r_56839, undefined, nullptr, uint32_t(0))), add(Value(0.6), call(r_56839, undefined, nullptr, uint32_t(0)))});
}
// draw 41396
Value w8909(const Call& c) { (void)c;     Value x_56896 = c[0]; Value w_56897 = c[1]; Value h4_56898 = c[2]; 
Value g_56899 = ({ const Value t123874 = x_56896; ({ const Value t123875[] = {Value(0.0), Value(0.0), Value(0.0), h4_56898}; invoke(t123874, NM(265), SITE(84653), t123875, uint32_t(4)); }); });
(void)({ const Value t123876 = listed({listed({TX(6873), Value(0.0)}), listed({TX(6874), Value(0.3)}), listed({TX(6875), Value(0.46)}), listed({TX(4522), Value(0.5)}), listed({TX(6876), Value(0.62)}), listed({TX(6877), Value(0.82)}), listed({TX(6878), Value(1.0)})}); ({ const Value t123877[] = {Value(function(w8910, "", 1, {g_56899}, 2))}; invoke(t123876, NM(21), SITE(84654), t123877, uint32_t(1)); }); });
(void)({ const Value t123878 = g_56899; set(x_56896, NM(25), t123878, SITE(84655)); t123878; });
(void)({ const Value t123879 = x_56896; ({ const Value t123880[] = {Value(0.0), Value(0.0), w_56897, h4_56898}; invoke(t123879, NM(44), SITE(84656), t123880, uint32_t(4)); }); });
return undefined;
}
// one 44719
Value w8966(const Call& c) { Globals& G = *now_; (void)c;   const Value i_57108 = c.fn->held_()[0];  Value n3_57109 = c[0]; 
return ({ const Value t124321[] = {element(({ const Value t124322 = Value(array()); ({ const Value t124323[] = {get(element(G.D3_1291, i_57108), NM(266), SITE(84889))}; invoke(t124322, NM(386), SITE(84890), t124323, uint32_t(1)); }); }), n3_57109), ({ const Value t124324 = get(element(G.ART_1313, i_57108), NM(580), SITE(84891)); ({ const Value t124325[] = {Value(function(w8967, "", 1, {}, 2))}; invoke(t124324, NM(16), SITE(84892), t124325, uint32_t(1)); }); })}; call(G.make3_1296, undefined, t124321, uint32_t(2)); });
}
// h4 46330
Value w9117(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_57318 = c.fn->held_()[0];  Value e_57324 = c[0]; 
return ({ const Value t124800 = self; ({ const Value t124801[] = {add(Value(40.0), e_57324), get(k_57318, NM(110), SITE(85174))}; invoke(t124800, NM(182), SITE(85175), t124801, uint32_t(2)); }); });
}
// function 46644
Value w9187(const Call& c) { (void)c;     Value p_57675 = c[0]; Value q2_57676 = c[1]; 
return Value((num(p_57675) - num(q2_57676)));
}
// when 49147
Value w9330(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58681 = c[0]; 
return ({ const Value t127632[] = {get(q2_58681, NM(121), SITE(86836)), Value(0.28), Value(0.8)}; call(G.ease_223, undefined, t127632, uint32_t(3)); });
}
// dress 49792
Value w9385(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58916 = c[0]; Value X_58917 = c[1]; Value K_58918 = c[2]; 
Value q2_58919 = ({ const Value t128589 = get(self, NM(551), SITE(87525)); truthy(t128589) ? t128589 : ({ const Value t128587 = self; ({ const Value t128588[] = {get(K_58918, NM(120), SITE(87526))}; invoke(t128587, NM(520), SITE(87527), t128588, uint32_t(1)); }); }); }); Value id_58920 = ({ const Value t128590 = get(o_58916, NM(49), SITE(87528)); !t128590.none() ? t128590 : Value(Jround((num(X_58917) / 25.0))); }); Value r_58921 = Value(function(w9386, "r", 1, {id_58920, self}, 2)); Value n3_58922 = id_58920;
Value g_58923 = ({ const Value t128591 = get(self, NM(1992), SITE(87529)); ({ const Value t128592[] = {n3_58922}; invoke(t128591, NM(176), SITE(87530), t128592, uint32_t(1)); }); });
if (({ Value t128593 = g_58923; equal(t128593, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(1992), SITE(87531)), NM(177), SITE(87532)), Value(90.0), 1)) {
(void)({ const Value t128594 = get(self, NM(1992), SITE(87533)); ({ const Value t128595[] = {get(({ const Value t128597 = ({ const Value t128596 = get(self, NM(1992), SITE(87534)); invoke(t128596, NM(442), SITE(87535), nullptr, uint32_t(0)); }); invoke(t128597, NM(494), SITE(87536), nullptr, uint32_t(0)); }), NM(495), SITE(87537))}; invoke(t128594, NM(496), SITE(87538), t128595, uint32_t(1)); }); });
}
(void)(g_58923 = Value(((equal(get(o_58916, NM(113), SITE(87539)), TX(866)) && less(({ Value t128598 = get(q2_58919, NM(103), SITE(87540)); add(t128598, get(q2_58919, NM(243), SITE(87541))); }), Value(0.1), 1)) || ({ Value t128603 = ({ const Value t128599[] = {Value(1.0)}; call(r_58921, undefined, t128599, uint32_t(1)); }); less(t128603, Value((0.9 * ({ Value t128602 = ({ const Value t128600[] = {get(q2_58919, NM(121), SITE(87542)), Value(0.3), Value(0.75)}; call(G.ease_223, undefined, t128600, uint32_t(3)); }); Jmax(num(t128602), (0.7 * num(({ const Value t128601[] = {get(q2_58919, NM(103), SITE(87543)), Value(0.35), Value(0.9)}; call(G.ease_223, undefined, t128601, uint32_t(3)); })))); }))), 0); }))));
(void)(g_58923 = made(SHAPE(1553), {g_58923, get(q2_58919, NM(904), SITE(87544))}));
(void)({ const Value t128604 = get(self, NM(1992), SITE(87545)); ({ const Value t128605[] = {n3_58922, g_58923}; invoke(t128604, NM(179), SITE(87546), t128605, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t128607 = ({ const Value t128606 = get(g_58923, NM(447), SITE(87547)); !truthy(t128606) ? t128606 : Value(!truthy(get(o_58916, NM(336), SITE(87548)))); }); !truthy(t128607) ? t128607 : Value(!truthy(get(o_58916, NM(919), SITE(87549)))); }))) {
return null;
}
Value p_58924 = ({ Obj* t128608 = object(1); copyInto(t128608, o_58916); Value{t128608}; });
if (truthy(({ const Value t128609 = get(g_58923, NM(904), SITE(87550)); !truthy(t128609) ? t128609 : Value(!truthy(get(p_58924, NM(143), SITE(87551)))); }))) {
{
(void)({ const double t128610 = 3.0; set(p_58924, NM(143), Value(t128610), SITE(87552)); t128610; });
(void)({ const Value t128613 = ({ Value t128612 = listed({TX(76), TX(6589), TX(6954), TX(6955)}); element(t128612, double(i32((num(({ const Value t128611[] = {Value(2.0)}; call(r_58921, undefined, t128611, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); set(p_58924, NM(144), t128613, SITE(87553)); t128613; });
}
}
if (truthy(({ const Value t128615 = ({ const Value t128614 = get(o_58916, NM(336), SITE(87554)); truthy(t128614) ? t128614 : Value(equal(get(o_58916, NM(113), SITE(87555)), TX(657))); }); truthy(t128615) ? t128615 : Value(equal(get(o_58916, NM(113), SITE(87556)), TX(625))); }))) {
return p_58924;
}
if (truthy(({ const Value t128622 = ({ const bool t128620 = less(({ Value t128616 = get(q2_58919, NM(103), SITE(87557)); add(t128616, get(q2_58919, NM(243), SITE(87558))); }), Value(0.06), 1); !t128620 ? Value(t128620) : ({ const Value t128619 = ({ const Value t128617 = get(o_58916, NM(919), SITE(87559)); truthy(t128617) ? t128617 : Value(equal(get(o_58916, NM(113), SITE(87560)), TX(866))); }); truthy(t128619) ? t128619 : Value(less(({ const Value t128618[] = {Value(3.0)}; call(r_58921, undefined, t128618, uint32_t(1)); }), Value(0.78), 0)); }); }); !truthy(t128622) ? t128622 : Value(!truthy(({ const Value t128621 = get(o_58916, NM(57), SITE(87561)); !truthy(t128621) ? t128621 : Value(!equal(get(o_58916, NM(57), SITE(87562)), TX(623))); }))); }))) {
{
(void)({ const double t128623 = (less(get(q2_58919, NM(121), SITE(87563)), Value(0.27), 1) ? 2.0 : 1.0); set(p_58924, NM(148), Value(t128623), SITE(87564)); t128623; });
(void)({ const Value t128626 = ({ const Value t128624[] = {({ Value t128625 = get(q2_58919, NM(103), SITE(87565)); add(t128625, get(q2_58919, NM(243), SITE(87566))); }), Value(0.06), Value(0.16)}; call(G.ease_223, undefined, t128624, uint32_t(3)); }); set(p_58924, NM(371), t128626, SITE(87567)); t128626; });
(void)({ const Value t128629 = ({ Value t128628 = listed({TX(6956), TX(6957), TX(6958), TX(6959), TX(6960)}); element(t128628, double(i32((num(({ const Value t128627[] = {Value(4.0)}; call(r_58921, undefined, t128627, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); set(p_58924, NM(2289), t128629, SITE(87568)); t128629; });
}
}
(void)({ const Value t128630 = get(q2_58919, NM(121), SITE(87569)); set(p_58924, NM(273), t128630, SITE(87570)); t128630; });
return p_58924;
}
// d 51162
Value w9499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_60065 = c[0]; Value f3_60066 = c[1]; Value t130714 = c[2]; if (t130714.undef()) t130714 = Value(1.0); Value s2_60067 = t130714; Value lw_60068 = c[3]; 
Value x_60069 = get(self, NM(7), SITE(89354)); Value q2_60070 = ({ const Value t130715[] = {d_60065}; call(G.P22_1492, undefined, t130715, uint32_t(1)); });
if (truthy(f3_60066)) {
{
(void)({ const Value t130716 = f3_60066; set(x_60069, NM(25), t130716, SITE(89355)); t130716; });
(void)({ const Value t130717 = x_60069; ({ const Value t130718[] = {q2_60070}; invoke(t130717, NM(161), SITE(89356), t130718, uint32_t(1)); }); });
}
}
if (truthy(s2_60067)) {
{
(void)({ const Value t130719 = (equal(s2_60067, Value(1.0)) ? G.INK3_1489 : s2_60067); set(x_60069, NM(158), t130719, SITE(89357)); t130719; });
(void)({ const Value t130722 = ({ const Value t130720 = self; ({ const Value t130721[] = {lw_60068}; invoke(t130720, NM(4), SITE(89358), t130721, uint32_t(1)); }); }); set(x_60069, NM(162), t130722, SITE(89359)); t130722; });
(void)({ const Value t130723 = x_60069; ({ const Value t130724[] = {q2_60070}; invoke(t130723, NM(163), SITE(89360), t130724, uint32_t(1)); }); });
}
}
return undefined;
}
// C5 52102
Value f9621(Value a2_60465, Value b_60466, bool late3_60462) { 
return (late3_60462 ? b_60466 : a2_60465);
}
// due2 52770
double f9659(double i_60594, Value e_60591, Value rnd5_60588) { 
double n3_60595 = 0.0;
while (less(element(e_60591, i_60594), Value(0.0), 1)) {
{
(void)({ const Value t132090 = e_60591; const Value t132091 = Value(i_60594); const Value t132092 = element(t132090, t132091); const double t132093 = (num(t132092) - (0.3 - (0.72 * std::log((1.0 - (0.985 * num(call(rnd5_60588, undefined, nullptr, uint32_t(0))))))))); put(t132090, t132091, Value(t132093)); t132093; });
(n3_60595 = (n3_60595 + 1.0));
}
}
return Jmin(n3_60595, 12.0);
}
// S6 53922
Value w9705(const Call& c) { (void)c;     Value u_60875 = c[0]; 
return Value(({ double t132567 = (num(u_60875) * num(u_60875)); (t132567 * (3.0 - (2.0 * num(u_60875)))); }));
}
// spread 54953
Value w9793(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_61336 = c[0]; Value i_61337 = c[1]; Value k_61338 = c[2]; 
Value a2_61339 = ({ Value t133550 = ({ double t133548 = (num(i_61337) * 0.6180339887); add(Value(t133548), ({ const Value t133547[] = {seed2_61336, Value(966.0), k_61338}; call(G.hash_224, undefined, t133547, uint32_t(3)); })); }); add(t133550, Value((0.07 * (num(({ const Value t133549[] = {seed2_61336, Value(967.0), i_61337}; call(G.hash_224, undefined, t133549, uint32_t(3)); })) - 0.5)))); });
return Value((num(a2_61339) - std::floor(num(a2_61339))));
}
// function 59599
Value w9829(const Call& c) { (void)c;   const Value x_61608 = c.fn->held_()[0];  Value q2_61610 = c[0]; 
return Value(equal(element(q2_61610, 0.0), x_61608));
}
// swisslake 60502
Value w9921(const Call& c) { Globals& G = *now_; (void)c;     Value sd_62158 = c[0]; Value X_62159 = c[1]; 
return Value((640.0 + (330.0 * num(({ const Value t135800[] = {sd_62158, Value(1422.0), Value((num(X_62159) / 3000.0))}; call(G.noise_225, undefined, t135800, uint32_t(3)); })))));
}
// room 61925
Value w10075(const Call& c) { (void)c;      
return made(SHAPE(1610), {Value((-9.2)), Value(3.4), Value(2.55), listed({listed({Value((-8.9)), Value(0.6), Value(5.5), Value(1.75), Value(3.0)}), listed({Value((-1.4)), Value(0.6), Value(4.6), Value(1.75), Value(2.0)})}), listed({Value((-2.95)), Value(1.25), Value(2.15), TX(90)}), listed({Value(196.0), Value(158.0), Value(112.0)}), listed({Value(134.0), Value(100.0), Value(70.0)}), listed({Value(120.0), Value(82.0), Value(52.0)}), listed({Value(92.0), Value(64.0), Value(44.0)})});
}
// slide2 62006
Value w10080(const Call& c) { (void)c;     Value d_62827 = c[0]; Value dx_62828 = c[1]; 
return ({ const Value t137114 = d_62827; ({ const Value t137115[] = {regex(TX(7392), "g"), Value(function(w10081, "", 3, {dx_62828}, 2))}; invoke(t137114, NM(1534), SITE(93280), t137115, uint32_t(2)); }); });
}
// function 63189
Value w10174(const Call& c) { (void)c;     Value a2_63356 = c[0]; 
return listed({listed({a2_63356, Value(0.0)}), listed({a2_63356, Value(6.0)})});
}
// out5 67187
Value w10522(const Call& c) { (void)c;     Value K_65128 = c[0]; 
return Value((less(get(get(K_65128, NM(171), SITE(96848)), NM(352), SITE(96849)), Value((-4.0)), 1) && less(get(get(K_65128, NM(120), SITE(96850)), NM(103), SITE(96851)), Value(0.3), 0)));
}
// newlyweds 67585
Value w10577(const Call& c) { Globals& G = *now_; (void)c;     Value K_65424 = c[0]; Value q2_65425 = c[1]; Value T4_65426 = c[2]; 
if (less(get(get(K_65424, NM(120), SITE(97283)), NM(103), SITE(97284)), Value(0.4), 1)) {
return undefined;
}
Value P14_65427 = f126(K_65424, T4_65426, undefined);
(void)({ const Value t143629[] = {K_65424, q2_65425, Value((-0.5)), made(SHAPE(1664), {Value(1.0), TX(7498), TX(7498)})}; call(G.one4_2065, undefined, t143629, uint32_t(4)); });
(void)({ const Value t143630[] = {K_65424, q2_65425, Value(0.5), made(SHAPE(1665), {Value((-1.0)), TX(7803), TX(7803), TX(383)}), Value(1.0)}; call(G.one4_2065, undefined, t143630, uint32_t(5)); });
(void)({ const Value t143631 = P14_65427; ({ const Value t143632[] = {listed({listed({Value(0.24), Value(0.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.66), Value(1.0)}), listed({Value(1.05), Value(0.0)})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t143631, NM(245), SITE(97285), t143632, uint32_t(2)); }); });
(void)({ const Value t143633 = P14_65427; ({ const Value t143634[] = {listed({listed({Value(0.42), Value(1.76)}), listed({Value(0.62), Value(1.74)}), listed({Value(1.0), Value(0.7)}), listed({Value(0.7), Value(0.8)})}), ({ const Value t143635 = K_65424; ({ const Value t143636[] = {({ const Value t143637 = get(K_65424, NM(171), SITE(97286)); ({ const Value t143638[] = {listed({Value(246.0), Value(244.0), Value(240.0)})}; invoke(t143637, NM(267), SITE(97287), t143638, uint32_t(1)); }); }), Value(0.6)}; invoke(t143635, NM(233), SITE(97288), t143636, uint32_t(2)); }); }), Value(false)}; invoke(t143633, NM(245), SITE(97289), t143634, uint32_t(3)); }); });
(void)({ const Value t143639[] = {K_65424, q2_65425, Value(2.0), made(SHAPE(1666), {Value((-1.0)), TX(358), TX(358), TX(7804), TX(625)}), Value(2.0)}; call(G.one4_2065, undefined, t143639, uint32_t(5)); });
{ double e_65428 = 0.0;
for (; (e_65428 < 3.0); (e_65428 = (e_65428 + 1.0))) {
(void)({ const Value t143641[] = {K_65424, q2_65425, Value(((-2.4) - (e_65428 * 0.9))), made(SHAPE(1602), {Value(1.0), (truthy(e_65428) ? TX(959) : TX(61)), (truthy(e_65428) ? ({ 0.0; undefined; }) : TX(624))}), Value((3.0 + e_65428))}; call(G.one4_2065, undefined, t143641, uint32_t(5)); });
} }
if (truthy(({ const Value t143642[] = {K_65424}; call(G.day7_2064, undefined, t143642, uint32_t(1)); }))) {
{ double e_65429 = 0.0;
for (; (e_65429 < 12.0); (e_65429 = (e_65429 + 1.0))) {
{
Value u_65430 = ({ Value t143644 = get(K_65424, NM(123), SITE(97290)); f58(t143644, 0.4, e_65429, Value(12.0), undefined); });
(void)({ const Value t143645 = P14_65427; ({ const Value t143646[] = {Value(((-1.4) + (2.8 * num(({ const Value t143647[] = {Value(e_65429), Value(5.0)}; call(G.hash_224, undefined, t143647, uint32_t(2)); }))))), Value((2.4 - (2.2 * num(u_65430)))), Value(0.04), ({ Value t143648 = listed({listed({Value(230.0), Value(120.0), Value(140.0)}), listed({Value(240.0), Value(236.0), Value(226.0)})}); element(t143648, double(i32(e_65429) & i32(1.0))); }), Value(false)}; invoke(t143645, NM(231), SITE(97291), t143646, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// planepole 68006
Value w10622(const Call& c) { (void)c;     Value K_65664 = c[0]; Value q2_65665 = c[1]; Value T4_65666 = c[2]; 
Value P14_65667 = f126(K_65664, T4_65666, made(SHAPE(183), {Value((less(({ const Value t144259 = T4_65666; ({ const Value t144260[] = {Value(1.0)}; invoke(t144259, NM(126), SITE(97650), t144260, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t144261 = P14_65667; ({ const Value t144262[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.7), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t144261, NM(82), SITE(97651), t144262, uint32_t(5)); }); });
(void)({ const Value t144263 = P14_65667; ({ const Value t144264[] = {listed({listed({Value((-0.3)), Value(0.7)}), listed({Value((-0.8)), Value(4.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(0.4), Value(0.7)})}), listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t144263, NM(245), SITE(97652), t144264, uint32_t(2)); }); });

(void)({ const Value t144265 = P14_65667; ({ const Value t144266[] = {f10623(listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)}), listed({Value((-1.0)), Value(1.0)}), listed({Value(0.6), Value(1.5)}), listed({Value(2.0), Value(1.1)}), listed({Value(6.0), Value(0.2)}), listed({Value(2.0), Value((-0.5))}), listed({Value((-5.0)), Value((-0.4))})})), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t144265, NM(245), SITE(97653), t144266, uint32_t(2)); }); });
(void)({ const Value t144267 = P14_65667; ({ const Value t144268[] = {f10623(listed({listed({Value((-5.8)), Value(0.5)}), listed({Value((-6.6)), Value(2.9)}), listed({Value((-5.4)), Value(2.9)}), listed({Value((-3.6)), Value(0.8)})})), listed({Value(156.0), Value(162.0), Value(168.0)})}; invoke(t144267, NM(245), SITE(97654), t144268, uint32_t(2)); }); });
(void)({ const Value t144269 = P14_65667; ({ const Value t144270[] = {f10623(listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-4.4)), Value((-0.4))}), listed({Value(1.0), Value(0.1)}), listed({Value(1.6), Value(0.3)})})), listed({Value(140.0), Value(146.0), Value(152.0)}), Value(false)}; invoke(t144269, NM(245), SITE(97655), t144270, uint32_t(3)); }); });
(void)({ const Value t144271 = P14_65667; ({ const Value t144272[] = {f10623(listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.6), Value(1.5)}), listed({Value(1.6), Value(1.15)})})), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(false)}; invoke(t144271, NM(245), SITE(97656), t144272, uint32_t(3)); }); });
(void)({ const Value t144273 = P14_65667; ({ Arr* t144274 = array(4); spread(t144274, element(f10623(listed({listed({Value((-3.0)), Value(0.4)})})), 0.0)); t144274->push(Value(0.32)); t144274->push(listed({Value(60.0), Value(90.0), Value(140.0)})); t144274->push(Value(false)); const Value t144274r = invoke(t144273, NM(231), SITE(97657), t144274->a, uint32_t(t144274->n)); keep(t144274); t144274r; }); });
return undefined;
}
// drillrig 68095
Value w10635(const Call& c) { Globals& G = *now_; (void)c;     Value K_65726 = c[0]; Value q2_65727 = c[1]; Value T4_65728 = c[2]; 
Value P14_65729 = f126(K_65726, T4_65728, undefined);
(void)({ const Value t144391 = T4_65728; ({ const Value t144392[] = {get(T4_65728, NM(7), SITE(97728)), get(T4_65728, NM(8), SITE(97729)), Value(4.0)}; invoke(t144391, NM(315), SITE(97730), t144392, uint32_t(3)); }); });
(void)({ const Value t144393 = P14_65729; ({ const Value t144394[] = {Value((-3.6)), Value(0.9), Value(6.4), Value(1.4), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t144393, NM(82), SITE(97731), t144394, uint32_t(5)); }); });
(void)({ const Value t144395 = P14_65729; ({ const Value t144396[] = {Value(1.0), Value(2.3), Value(1.8), Value(1.5), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t144395, NM(82), SITE(97732), t144396, uint32_t(5)); }); });
(void)({ const Value t144397 = P14_65729; ({ const Value t144398[] = {Value(1.4), Value(2.7), Value(1.1), Value(0.9), listed({Value(84.0), Value(104.0), Value(114.0)})}; invoke(t144397, NM(82), SITE(97733), t144398, uint32_t(5)); }); });
(void)({ const Value t144399 = P14_65729; ({ const Value t144400[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(0.8)}), listed({Value(3.0), Value(0.8)}), listed({Value(3.0), Value(0.0)})}), listed({Value(64.0), Value(62.0), Value(60.0)})}; invoke(t144399, NM(245), SITE(97734), t144400, uint32_t(2)); }); });
(void)({ const Value t144401 = P14_65729; ({ const Value t144402[] = {listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-3.4)), Value(12.0)})}), listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-2.4)), Value(12.0)})}), Value(7.0), listed({Value(180.0), Value(80.0), Value(56.0)}), Value(1.0)}; invoke(t144401, NM(256), SITE(97735), t144402, uint32_t(5)); }); });
(void)({ const Value t144403 = P14_65729; ({ const Value t144404[] = {listed({listed({listed({Value((-2.9)), Value(0.0)}), listed({Value((-2.9)), Value(9.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.6)}; invoke(t144403, NM(246), SITE(97736), t144404, uint32_t(3)); }); });
(void)({ const Value t144405 = P14_65729; ({ const Value t144406[] = {Value((-2.9)), Value(12.2), Value(1.8), listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t144405, NM(257), SITE(97737), t144406, uint32_t(4)); }); });
if (truthy(({ const Value t144408 = ({ const Value t144407[] = {K_65726}; call(G.day7_2064, undefined, t144407, uint32_t(1)); }); !truthy(t144408) ? t144408 : Value(less(get(get(K_65726, NM(120), SITE(97738)), NM(488), SITE(97739)), Value(0.3), 0)); }))) {
{ double e_65730 = 0.0;
for (; (e_65730 < 5.0); (e_65730 = (e_65730 + 1.0))) {
{
Value u_65731 = ({ Value t144410 = get(K_65726, NM(123), SITE(97740)); f58(t144410, 0.3, e_65730, Value(5.0), undefined); });
(void)({ Value t144420 = get(K_65726, NM(128), SITE(97741)); Value t144421 = ({ const Value t144411 = P14_65729; ({ const Value t144412[] = {Value(((-2.9) - (num(u_65731) * 3.0)))}; invoke(t144411, NM(83), SITE(97742), t144412, uint32_t(1)); }); }); Value t144422 = ({ const Value t144413 = P14_65729; ({ const Value t144414[] = {Value((0.4 + (num(u_65731) * 1.6)))}; invoke(t144413, NM(241), SITE(97743), t144414, uint32_t(1)); }); }); double t144423 = ({ double t144415 = (0.5 + (1.4 * num(u_65731))); (t144415 * num(get(P14_65729, NM(235), SITE(97744)))); }); Value t144424 = ({ const Value t144416 = K_65726; ({ const Value t144417[] = {get(get(K_65726, NM(171), SITE(97745)), NM(274), SITE(97746)), ({ const Value t144418 = get(K_65726, NM(171), SITE(97747)); ({ const Value t144419[] = {listed({Value(190.0), Value(150.0), Value(118.0)})}; invoke(t144418, NM(267), SITE(97748), t144419, uint32_t(1)); }); }), Value(0.6)}; invoke(t144416, NM(234), SITE(97749), t144417, uint32_t(3)); }); }); double t144425 = (0.3 * (1.0 - num(u_65731))); f66(t144420, t144421, t144422, t144423, t144424, Value(t144425), Value(e_65730)); });
}
} }
}
if (truthy(({ const Value t144426[] = {K_65726}; call(G.out5_2062, undefined, t144426, uint32_t(1)); }))) {
(void)({ const Value t144427[] = {K_65726, q2_65727, Value((-5.4)), made(SHAPE(1595), {Value(1.0), Value(4.0), TX(7855), TX(625)})}; call(G.one4_2065, undefined, t144427, uint32_t(4)); });
}
return undefined;
}
// swather 68204
Value w10647(const Call& c) { Globals& G = *now_; (void)c;     Value K_65803 = c[0]; Value q2_65804 = c[1]; Value T4_65805 = c[2]; 
Value g_65806 = ({ const Value t144583[] = {K_65803, Value(150.0), Value(1.9), Value((num(({ const Value t144584 = T4_65805; ({ const Value t144585[] = {Value(1.0)}; invoke(t144584, NM(126), SITE(97851), t144585, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t144583, uint32_t(4)); }); Value d_65807 = ({ const Value t144586 = get(g_65806, NM(114), SITE(97852)); truthy(t144586) ? t144586 : Value(1.0); }); Value X_65808 = ({ Value t144587 = get(q2_65804, NM(77), SITE(97853)); add(t144587, get(g_65806, NM(7), SITE(97854))); }); const Value t144590 = listOf(({ const Value t144588 = T4_65805; ({ const Value t144589[] = {X_65808}; invoke(t144588, NM(53), SITE(97855), t144589, uint32_t(1)); }); })); Value x_65809 = element(t144590, 0.0); Value y_65810 = element(t144590, 1.0); Value P14_65811 = ({ Value t144592 = ({ Obj* t144591 = object(3); copyInto(t144591, T4_65805); t144591->put(NM(7), x_65809); t144591->put(NM(8), y_65810); Value{t144591}; }); f126(K_65803, t144592, made(SHAPE(183), {d_65807})); });
(void)({ const Value t144593 = T4_65805; ({ const Value t144594[] = {x_65809, y_65810, Value(3.0)}; invoke(t144593, NM(315), SITE(97856), t144594, uint32_t(3)); }); });
(void)({ const Value t144595 = P14_65811; ({ const Value t144596[] = {Value((-2.6)), Value(0.9), Value(3.6), Value(1.3), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t144595, NM(82), SITE(97857), t144596, uint32_t(5)); }); });
(void)({ const Value t144597 = P14_65811; ({ const Value t144598[] = {Value((-0.6)), Value(2.2), Value(1.7), Value(1.5), listed({Value(70.0), Value(92.0), Value(100.0)})}; invoke(t144597, NM(82), SITE(97858), t144598, uint32_t(5)); }); });
(void)({ const Value t144599 = P14_65811; ({ const Value t144600[] = {Value((-0.8)), Value(3.7), Value(2.1), Value(0.2), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t144599, NM(82), SITE(97859), t144600, uint32_t(5)); }); });
(void)({ const Value t144601 = P14_65811; ({ const Value t144602[] = {Value(0.6), Value(0.9), Value(0.9), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t144601, NM(231), SITE(97860), t144602, uint32_t(4)); }); });
(void)({ const Value t144603 = P14_65811; ({ const Value t144604[] = {Value((-2.0)), Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t144603, NM(231), SITE(97861), t144604, uint32_t(4)); }); });
(void)({ const Value t144605 = P14_65811; ({ const Value t144606[] = {Value(1.4), Value(0.15), Value(1.4), Value(0.9), listed({Value(196.0), Value(160.0), Value(60.0)})}; invoke(t144605, NM(82), SITE(97862), t144606, uint32_t(5)); }); });
double w_65812 = (num(get(K_65803, NM(123), SITE(97863))) * 3.0);
(void)({ const Value t144607 = P14_65811; ({ const Value t144608[] = {({ const Value t144609 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t144610[] = {Value(function(w10648, "", 1, {Value(w_65812)}, 2))}; invoke(t144609, NM(16), SITE(97864), t144610, uint32_t(1)); }); }), listed({Value(170.0), Value(60.0), Value(50.0)}), Value(1.0)}; invoke(t144607, NM(246), SITE(97865), t144608, uint32_t(3)); }); });
return undefined;
}
// function 68674
Value w10697(const Call& c) { (void)c;     const Value t145435 = listOf(c[0]); Value a2_66114 = element(t145435, 0.0); Value b_66115 = element(t145435, 1.0); 
return listed({Value((-num(a2_66114))), b_66115});
}
// set5 69720
Value w10753(const Call& c) { (void)c;     Value n3_66417 = c[0]; Value f3_66418 = c[1]; 
return ({ const Value t146194 = global(NM(154), SITE(98852)); ({ const Value t146195[] = {made(SHAPE(11), {n3_66417}), Value(function(w10754, "", 2, {f3_66418}, 2))}; invoke(t146194, NM(100), SITE(98853), t146195, uint32_t(2)); }); });
}
// termites 70341
Value w10862(const Call& c) { Globals& G = *now_; (void)c;     Value K_66875 = c[0]; Value q2_66876 = c[1]; Value T4_66877 = c[2]; 
Value P14_66878 = ({ const Value t146808[] = {K_66875, q2_66876, T4_66877}; call(G.straight2_2158, undefined, t146808, uint32_t(3)); }); Value n3_66879 = ({ const Value t146809[] = {T4_66877, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_2159, undefined, t146809, uint32_t(4)); });
{ double j_66880 = 0.0;
for (; less(Value(j_66880), n3_66879, 0); (j_66880 = (j_66880 + 1.0))) {
{
double x_66881 = (j_66880 * 3.4); double h4_66882 = (1.3 + (1.7 * num(({ const Value t146811 = T4_66877; ({ const Value t146812[] = {Value((3.0 + j_66880))}; invoke(t146811, NM(126), SITE(99089), t146812, uint32_t(1)); }); })))); Value l_66883 = Value(array()); Value r_66884 = Value(array());
{ double e_66885 = 0.0;
for (; (e_66885 <= 6.0); (e_66885 = (e_66885 + 1.0))) {
{
double u_66886 = (e_66885 / 6.0); double w_66887 = (((Jpow((1.0 - u_66886), 0.7) * h4_66882) * 0.36) + 0.05);
(void)({ const Value t146814 = l_66883; ({ const Value t146815[] = {listed({Value(((x_66881 - (w_66887 * (0.85 + (0.3 * num(({ const Value t146816 = T4_66877; ({ const Value t146817[] = {Value(({ double t146818 = (10.0 + (j_66880 * 9.0)); (t146818 + e_66885); }))}; invoke(t146816, NM(126), SITE(99090), t146817, uint32_t(1)); }); })))))) + (u_66886 * 0.14))), Value((u_66886 * h4_66882))})}; invoke(t146814, NM(2), SITE(99091), t146815, uint32_t(1)); }); });
(void)({ const Value t146819 = r_66884; ({ const Value t146820[] = {listed({Value(((x_66881 + (w_66887 * (0.85 + (0.3 * num(({ const Value t146821 = T4_66877; ({ const Value t146822[] = {Value(({ double t146823 = (40.0 + (j_66880 * 9.0)); (t146823 + e_66885); }))}; invoke(t146821, NM(126), SITE(99092), t146822, uint32_t(1)); }); })))))) + (u_66886 * 0.14))), Value((u_66886 * h4_66882))})}; invoke(t146819, NM(972), SITE(99093), t146820, uint32_t(1)); }); });
}
} }
(void)({ const Value t146824 = T4_66877; ({ const Value t146825[] = {({ const Value t146826 = P14_66878; ({ const Value t146827[] = {Value(x_66881)}; invoke(t146826, NM(83), SITE(99094), t146827, uint32_t(1)); }); }), ({ const Value t146828 = P14_66878; ({ const Value t146829[] = {Value(0.0)}; invoke(t146828, NM(241), SITE(99095), t146829, uint32_t(1)); }); }), Value(0.9)}; invoke(t146824, NM(315), SITE(99096), t146825, uint32_t(3)); }); });
(void)({ const Value t146830 = P14_66878; ({ const Value t146831[] = {({ Arr* t146832 = array(2); spread(t146832, l_66883); spread(t146832, r_66884); Value{t146832}; }), ({ const Value t146833 = T4_66877; ({ const Value t146834[] = {listed({Value(176.0), Value(104.0), Value(68.0)})}; invoke(t146833, NM(161), SITE(99097), t146834, uint32_t(1)); }); })}; invoke(t146830, NM(245), SITE(99098), t146831, uint32_t(2)); }); });
(void)({ const Value t146835 = P14_66878; ({ const Value t146836[] = {({ Arr* t146837 = array(3); t146837->push(listed({Value((x_66881 + 0.1)), Value((h4_66882 * 0.98))})); spread(t146837, ({ const Value t146838 = r_66884; ({ const Value t146839[] = {Value(0.0), Value(7.0)}; invoke(t146838, NM(211), SITE(99099), t146839, uint32_t(2)); }); })); t146837->push(listed({Value((x_66881 + 0.1)), Value(0.0)})); Value{t146837}; }), ({ const Value t146840 = K_66875; ({ const Value t146841[] = {G.BLACK9_2148, Value(0.15)}; invoke(t146840, NM(233), SITE(99100), t146841, uint32_t(2)); }); }), Value(false)}; invoke(t146835, NM(245), SITE(99101), t146836, uint32_t(3)); }); });
}
} }
return undefined;
}
// bend3 70737
Value f10927(Value l_67193) { 
Value o_67194 = listed({element(l_67193, 0.0)});
const Value t147791 = listOf(element(l_67193, 0.0)); Value x_67195 = element(t147791, 0.0); Value y_67196 = element(t147791, 1.0);
for (Walk t147792(({ const Value t147794 = l_67193; ({ const Value t147795[] = {Value(1.0)}; invoke(t147794, NM(211), SITE(99692), t147795, uint32_t(1)); }); })); t147792.next();) { const Value t147793 = listOf(t147792.now()); Value a2_67197 = element(t147793, 0.0); Value b_67198 = element(t147793, 1.0); Value e_67199 = element(t147793, 2.0); Value g_67200 = element(t147793, 3.0);
{
{ double i_67201 = 1.0;
for (; (i_67201 < 7.0); (i_67201 = (i_67201 + 1.0))) {
{
double u_67202 = (i_67201 / 6.0); double w_67203 = (1.0 - u_67202);
(void)({ const Value t147797 = o_67194; ({ const Value t147798[] = {listed({Value(({ double t147800 = ({ double t147799 = ((w_67203 * w_67203) * num(x_67195)); (t147799 + (((2.0 * w_67203) * u_67202) * num(a2_67197))); }); (t147800 + ((u_67202 * u_67202) * num(e_67199))); })), Value(({ double t147802 = ({ double t147801 = ((w_67203 * w_67203) * num(y_67196)); (t147801 + (((2.0 * w_67203) * u_67202) * num(b_67198))); }); (t147802 + ((u_67202 * u_67202) * num(g_67200))); }))})}; invoke(t147797, NM(2), SITE(99693), t147798, uint32_t(1)); }); });
}
} }
(void)({ const Value t147803 = listed({e_67199, g_67200}); const Value t147804 = listOf(t147803); x_67195 = element(t147804, 0.0); y_67196 = element(t147804, 1.0); t147803; });
}
}
return o_67194;
}
// lampOn2 70844
Value w10934(const Call& c) { (void)c;      
return Value(1.0);
}
// gate 71108
Value w10973(const Call& c) { Globals& G = *now_; (void)c;     Value K_67435 = c[0]; Value i_67436 = c[1]; Value T4_67437 = c[2]; 
if (!truthy(({ const Value t148438[] = {K_67435, i_67436, Value((-14.0)), Value(14.0)}; call(G.wide2_2179, undefined, t148438, uint32_t(4)); }))) {
return undefined;
}
Value P14_67438 = ({ const Value t148439[] = {K_67435, i_67436, T4_67437}; call(G.at5_2178, undefined, t148439, uint32_t(3)); }); Value w_67439 = ({ const Value t148440 = T4_67437; ({ const Value t148441[] = {listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t148440, NM(240), SITE(100149), t148441, uint32_t(1)); }); });
(void)({ const Value t148442[] = {K_67435, P14_67438, get(T4_67437, NM(240), SITE(100150)), get(i_67436, NM(106), SITE(100151)), made(SHAPE(1748), {Value((-9.0)), Value(5.4), listed({Value(226.0), Value(218.0), Value(196.0)}), ({ const Value t148443[] = {K_67435}; call(G.lampOn2_2176, undefined, t148443, uint32_t(1)); })})}; call(G.tinhouse_6236, undefined, t148442, uint32_t(5)); });
(void)({ const Value t148444 = P14_67438; ({ const Value t148445[] = {Value((-8.3)), Value(3.5), Value(4.0), Value(1.0), ({ const Value t148446 = T4_67437; ({ const Value t148447[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; invoke(t148446, NM(240), SITE(100152), t148447, uint32_t(1)); }); })}; invoke(t148444, NM(82), SITE(100153), t148445, uint32_t(5)); }); });
(void)({ const Value t148448 = P14_67438; ({ const Value t148449[] = {TX(7987), Value((-6.3)), Value(3.75), Value(0.7), ({ const Value t148450 = K_67435; ({ const Value t148451[] = {G.WHITE10_2146, Value(0.9)}; invoke(t148450, NM(233), SITE(100154), t148451, uint32_t(2)); }); })}; invoke(t148448, NM(37), SITE(100155), t148449, uint32_t(5)); }); });
for (Walk t148452(listed({Value(0.0), Value(7.0)})); t148452.next();) { Value a2_67440 = t148452.now();
{
(void)({ const Value t148453 = P14_67438; ({ const Value t148454[] = {Value((num(a2_67440) - 0.35)), Value(0.0), Value(0.7), Value(2.4), w_67439}; invoke(t148453, NM(82), SITE(100156), t148454, uint32_t(5)); }); });
(void)({ const Value t148455 = P14_67438; ({ const Value t148456[] = {Value((num(a2_67440) - 0.45)), Value(2.4), Value(0.9), Value(0.25), ({ const Value t148457 = T4_67437; ({ const Value t148458[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t148457, NM(240), SITE(100157), t148458, uint32_t(1)); }); })}; invoke(t148455, NM(82), SITE(100158), t148456, uint32_t(5)); }); });
}
}
(void)({ const Value t148459 = P14_67438; ({ const Value t148460[] = {listed({listed({listed({Value(7.0), Value(1.1)}), listed({Value(11.6), Value(4.2)})})}), w_67439, Value(Jmax(1.6, (0.14 * num(get(P14_67438, NM(235), SITE(100159))))))}; invoke(t148459, NM(246), SITE(100160), t148460, uint32_t(3)); }); });
(void)({ const Value t148461 = P14_67438; ({ const Value t148462[] = {listed({listed({listed({Value(8.4), Value(2.05)}), listed({Value(9.4), Value(2.7)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(11.2), Value(3.95)})})}), ({ const Value t148463 = T4_67437; ({ const Value t148464[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t148463, NM(240), SITE(100161), t148464, uint32_t(1)); }); }), Value(Jmax(1.6, (0.14 * num(get(P14_67438, NM(235), SITE(100162))))))}; invoke(t148461, NM(246), SITE(100163), t148462, uint32_t(3)); }); });
(void)({ const Value t148465 = K_67435; ({ const Value t148466[] = {Value((num(get(i_67436, NM(77), SITE(100164))) - 2.0)), Value((num(get(i_67436, NM(108), SITE(100165))) - 0.6)), ({ Obj* t148467 = object(6); copyInto(t148467, ({ const Value t148468 = K_67435; ({ const Value t148469[] = {Value(Jmod(num(get(i_67436, NM(106), SITE(100166))), 61.0))}; invoke(t148468, NM(353), SITE(100167), t148469, uint32_t(1)); }); })); t148467->put(NM(130), TX(7988)); t148467->put(NM(131), TX(7989)); t148467->put(NM(143), Value(1.0)); t148467->put(NM(144), TX(7989)); t148467->put(NM(113), ((std::fabs(({ Value t148470 = get(i_67436, NM(77), SITE(100168)); (num(t148470) - num(get(K_67435, NM(77), SITE(100169)))); })) < 60.0) ? TX(959) : TX(61))); Value{t148467}; })}; invoke(t148465, NM(125), SITE(100170), t148466, uint32_t(3)); }); });
(void)({ const Value t148471 = K_67435; ({ const Value t148472[] = {Value((num(get(i_67436, NM(77), SITE(100171))) - 7.0)), Value((num(get(i_67436, NM(108), SITE(100172))) - 0.6)), ({ Obj* t148473 = object(3); copyInto(t148473, ({ const Value t148474 = K_67435; ({ const Value t148475[] = {Value(Jmod(num(get(i_67436, NM(106), SITE(100173))), 59.0))}; invoke(t148474, NM(353), SITE(100174), t148475, uint32_t(1)); }); })); t148473->put(NM(113), TX(866)); t148473->put(NM(538), TX(928)); Value{t148473}; })}; invoke(t148471, NM(125), SITE(100175), t148472, uint32_t(3)); }); });
return undefined;
}
// function 71294
Value w10992(const Call& c) { (void)c;   const Value K_67537 = c.fn->held_()[0]; const Value i_67538 = c.fn->held_()[1];   
{ double j_67552 = 0.0;
for (; (j_67552 < 15.0); (j_67552 = (j_67552 + 1.0))) {
{
double u_67553 = ({ double t148868 = (num(get(K_67537, NM(123), SITE(100461))) * 0.05); (t148868 + (j_67552 * 1.3)); }); bool w_67554 = (Jmod(j_67552, 3.0) == 0.0); double X_67555 = (({ double t148869 = (num(get(i_67538, NM(77), SITE(100462))) - 19.0); (t148869 + (j_67552 * 2.6)); }) + (w_67554 ? (2.6 * std::sin(u_67553)) : 0.0));
(void)({ const Value t148870 = K_67537; ({ const Value t148871[] = {Value(X_67555), Value(({ double t148872 = (num(get(i_67538, NM(108), SITE(100463))) - 1.2); (t148872 - (0.4 * Jmod(j_67552, 3.0))); })), ({ Obj* t148873 = object(6); copyInto(t148873, ({ const Value t148874 = K_67537; ({ const Value t148875[] = {Value(Jmod(num(({ Value t148876 = get(i_67538, NM(106), SITE(100464)); add(t148876, Value(j_67552)); })), 97.0))}; invoke(t148874, NM(353), SITE(100465), t148875, uint32_t(1)); }); })); t148873->put(NM(114), Value(((std::cos(u_67553) > 0.0) ? 1.0 : (-1.0)))); t148873->put(NM(111), (w_67554 ? Value(((2.6 * std::sin(u_67553)) / 0.23)) : ({ 0.0; undefined; }))); t148873->put(NM(135), Value(((Jmod(j_67552, 6.0) == 5.0) ? 0.66 : 1.0))); t148873->put(NM(143), Value(((Jmod(j_67552, 4.0) == 1.0) ? 2.0 : 0.0))); t148873->put(NM(144), TX(1977)); Value{t148873}; })}; invoke(t148870, NM(125), SITE(100466), t148871, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 72140
Value w11059(const Call& c) { (void)c;   const Value heap5_67902 = c.fn->held_()[0]; const Value land_67896 = c.fn->held_()[1]; const Value k_67898 = c.fn->held_()[2];   
return ({ const Value t149906 = ({ const Value t149902 = ({ const Value t149897 = heap5_67902; !truthy(t149897) ? t149897 : Value(!truthy(({ Value t149894; t149894 = ({ const Value t149895 = get(land_67896, NM(1426), SITE(101136)); if (t149895.none()) goto L149893; ({ const Value t149896[] = {k_67898}; invoke(t149895, NM(57), SITE(101137), t149896, uint32_t(1)); }); }); L149893: t149894; }))); }); !truthy(t149902) ? t149902 : Value(!truthy(({ Value t149899; t149899 = ({ const Value t149900 = get(land_67896, NM(1422), SITE(101138)); if (t149900.none()) goto L149898; ({ const Value t149901[] = {k_67898}; invoke(t149900, NM(57), SITE(101139), t149901, uint32_t(1)); }); }); L149898: t149899; }))); }); !truthy(t149906) ? t149906 : Value(!truthy(({ Value t149904; t149904 = ({ const Value t149905 = get(land_67896, NM(1491), SITE(101140)); if (t149905.none()) goto L149903; element(t149905, k_67898); }); L149903: t149904; }))); });
}
// bikes 72628
Value w11118(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68084 = c[0]; 
const Value t150500 = S37_68084; needObject(t150500); Value P14_68085 = get(t150500, NM(630), SITE(101478)); Value mat5_68086 = get(t150500, NM(240), SITE(101479)); Value K_68087 = get(t150500, NM(986), SITE(101480));
(void)({ const Value t150501[] = {S37_68084, Value(0.0), Value(3.0), Value(2.1), listed({Value(150.0), Value(150.0), Value(146.0)})}; call(G.tarp_6257, undefined, t150501, uint32_t(5)); });
{ double e_68088 = 0.0;
for (; (e_68088 < 4.0); (e_68088 = (e_68088 + 1.0))) {
{
(void)({ const double t150503 = 1.2; set(get(K_68087, NM(128), SITE(101481)), NM(162), Value(t150503), SITE(101482)); t150503; });
(void)({ const Value t150504 = P14_68085; ({ const Value t150505[] = {Value(((-2.2) + (e_68088 * 0.1))), Value((0.36 + (e_68088 * 0.02))), Value(0.34), ({ const Value t150506 = K_68087; ({ const Value t150507[] = {({ const Value t150508 = get(K_68087, NM(171), SITE(101483)); ({ const Value t150509[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t150508, NM(267), SITE(101484), t150509, uint32_t(1)); }); }), Value((truthy(e_68088) ? 0.5 : 0.9))}; invoke(t150506, NM(233), SITE(101485), t150507, uint32_t(2)); }); }), Value(false)}; invoke(t150504, NM(231), SITE(101486), t150505, uint32_t(5)); }); });
(void)({ const Value t150510 = P14_68085; ({ const Value t150511[] = {Value(((-2.2) + (e_68088 * 0.1))), Value((0.36 + (e_68088 * 0.02))), Value(0.26), ({ const Value t150512[] = {listed({Value(170.0), Value(140.0), Value(110.0)})}; call(mat5_68086, undefined, t150512, uint32_t(1)); }), Value(false)}; invoke(t150510, NM(231), SITE(101487), t150511, uint32_t(5)); }); });
}
} }
(void)({ const Value t150513 = S37_68084; ({ const Value t150514[] = {Value(function(w11119, "", 0, {K_68087, S37_68084}, 2))}; invoke(t150513, NM(1032), SITE(101488), t150514, uint32_t(1)); }); });
(void)({ const Value t150515 = P14_68085; ({ const Value t150516[] = {Value(1.9), Value(0.0), Value(0.7), Value(0.36), ({ const Value t150517[] = {listed({Value(176.0), Value(66.0), Value(52.0)})}; call(mat5_68086, undefined, t150517, uint32_t(1)); })}; invoke(t150515, NM(82), SITE(101489), t150516, uint32_t(5)); }); });
(void)({ const Value t150518[] = {S37_68084, listed({Value(2.6)})}; call(G.buyers_2216, undefined, t150518, uint32_t(2)); });
return undefined;
}
// near6 72785
Value w11133(const Call& c) { (void)c;     Value K_68132 = c[0]; 
return Value(function(w11134, "", 1, {K_68132}, 2));
}
// express 74162
Value w11220(const Call& c) { Globals& G = *now_; (void)c;     Value K_68709 = c[0]; Value i_68710 = c[1]; Value T4_68711 = c[2]; 
const Value t152088 = T4_68711; needObject(t152088); Value r_68712 = get(t152088, NM(126), SITE(102449)); const Value t152089 = f63(i_68710, get(K_68709, NM(123), SITE(102450))); needObject(t152089); Value X02_68713 = get(t152089, NM(7), SITE(102451)); Value dir_68714 = get(t152089, NM(114), SITE(102452)); Value n3_68715 = get(t152089, NM(115), SITE(102453)); Value span7_68716 = get(t152089, NM(168), SITE(102454)); Value z_68717 = get(i_68710, NM(108), SITE(102455)); double m3_68718 = ({ Value t152090 = get(K_68709, NM(181), SITE(102456)); (num(t152090) / num(add(z_68717, get(K_68709, NM(285), SITE(102457))))); }); double L1_68719 = 20.0; const Value t152091 = K_68709; needObject(t152091); Value c2_68720 = get(t152091, NM(128), SITE(102458)); Value css12_68721 = get(t152091, NM(233), SITE(102459)); Value L3_68722 = get(t152091, NM(171), SITE(102460)); Value blue2_68723 = ({ const Value t152092 = T4_68711; ({ const Value t152093[] = {listed({Value(54.0), Value(86.0), Value(140.0)})}; invoke(t152092, NM(240), SITE(102461), t152093, uint32_t(1)); }); }); Value red_68724 = ({ const Value t152094 = T4_68711; ({ const Value t152095[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; invoke(t152094, NM(240), SITE(102462), t152095, uint32_t(1)); }); }); Value pale2_68725 = ({ const Value t152096 = T4_68711; ({ const Value t152097[] = {listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t152096, NM(240), SITE(102463), t152097, uint32_t(1)); }); }); Value dark5_68726 = ({ const Value t152098 = T4_68711; ({ const Value t152099[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t152098, NM(240), SITE(102464), t152099, uint32_t(1)); }); });
(void)({ const double t152100 = 0.8; set(c2_68720, NM(162), Value(t152100), SITE(102465)); t152100; });
{ double j_68727 = 0.0;
for (; less(Value(j_68727), n3_68715, 0); (j_68727 = (j_68727 + 1.0))) {
{
double wx_68728 = (num(X02_68713) - ((num(dir_68714) * j_68727) * (L1_68719 + 0.8))); Value x_68729 = ({ const Value t152102 = K_68709; ({ const Value t152103[] = {Value(wx_68728), z_68717}; invoke(t152102, NM(296), SITE(102466), t152103, uint32_t(2)); }); }); double W8_68730 = (L1_68719 * m3_68718);
if (((less(x_68729, Value((num(get(get(K_68709, NM(82), SITE(102467)), NM(7), SITE(102468))) - W8_68730)), 0) || less(x_68729, add(get(K_68709, NM(300), SITE(102469)), Value(W8_68730)), 1)) || ({ double t152104 = std::fabs((wx_68728 - num(get(i_68710, NM(77), SITE(102470))))); (t152104 > ((num(span7_68716) / 2.0) - 40.0)); }))) {
continue;
}
if (less(({ const Value t152105 = get(K_68709, NM(119), SITE(102471)); ({ const Value t152106[] = {Value(wx_68728), Value(function(w11221, "", 1, {}, 2))}; invoke(t152105, NM(302), SITE(102472), t152106, uint32_t(2)); }); }), Value(0.5), 0)) {
continue;
}
(void)({ const double t152108 = (1.0 - num(({ const Value t152107[] = {Value(std::fabs((wx_68728 - num(get(i_68710, NM(77), SITE(102473)))))), Value(((num(span7_68716) / 2.0) - 440.0)), Value(((num(span7_68716) / 2.0) - 40.0))}; call(G.ease_223, undefined, t152107, uint32_t(3)); }))); set(c2_68720, NM(45), Value(t152108), SITE(102474)); t152108; });
Value P14_68731 = ({ const Value t152109[] = {K_68709, x_68729, Value((num(({ const Value t152110 = K_68709; ({ const Value t152111[] = {({ const Value t152112 = get(K_68709, NM(78), SITE(102475)); ({ const Value t152113[] = {Value(wx_68728), z_68717}; invoke(t152112, NM(53), SITE(102476), t152113, uint32_t(2)); }); }), z_68717}; invoke(t152110, NM(297), SITE(102477), t152111, uint32_t(2)); }); })) - (0.8 * m3_68718))), Value(m3_68718), get(T4_68711, NM(48), SITE(102478)), dir_68714}; call(G.pen5_2238, undefined, t152109, uint32_t(6)); }); double h4_68732 = (L1_68719 / 2.0);
(void)({ const Value t152114 = P14_68731; ({ const Value t152115[] = {Value(((-h4_68732) + 0.4)), Value(0.3), Value((L1_68719 - 0.8)), Value(0.7), dark5_68726, Value(false)}; invoke(t152114, NM(82), SITE(102479), t152115, uint32_t(6)); }); });
if (!truthy(j_68727)) {
{
(void)({ const Value t152116 = P14_68731; ({ const Value t152117[] = {listed({listed({Value((-h4_68732)), Value(1.0)}), listed({Value((-h4_68732)), Value(3.9)}), listed({Value((h4_68732 - 2.6)), Value(3.9)}), listed({Value((h4_68732 - 0.9)), Value(3.0)}), listed({Value(h4_68732), Value(2.4)}), listed({Value(h4_68732), Value(1.0)})}), red_68724}; invoke(t152116, NM(245), SITE(102480), t152117, uint32_t(2)); }); });
(void)({ const Value t152118 = P14_68731; ({ const Value t152119[] = {Value((-h4_68732)), Value(1.5), Value(L1_68719), Value(0.5), ({ const Value t152120 = T4_68711; ({ const Value t152121[] = {listed({Value(222.0), Value(186.0), Value(84.0)})}; invoke(t152120, NM(240), SITE(102481), t152121, uint32_t(1)); }); }), Value(false)}; invoke(t152118, NM(82), SITE(102482), t152119, uint32_t(6)); }); });
(void)({ const Value t152122 = P14_68731; ({ const Value t152123[] = {Value((h4_68732 - 3.4)), Value(2.7), Value(1.6), Value(0.8), ({ const Value t152124[] = {G.BLACK11_2230, Value(0.7)}; call(css12_68721, undefined, t152124, uint32_t(2)); }), Value(false)}; invoke(t152122, NM(82), SITE(102483), t152123, uint32_t(6)); }); });
(void)({ const Value t152126 = ({ const Value t152125[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L3_68722, NM(203), SITE(102484))))))}; call(css12_68721, undefined, t152125, uint32_t(2)); }); set(c2_68720, NM(25), t152126, SITE(102485)); t152126; });
(void)({ const Value t152127 = c2_68720; ({ const Value t152128[] = {Value((num(({ const Value t152129 = P14_68731; ({ const Value t152130[] = {Value((h4_68732 - 0.2))}; invoke(t152129, NM(83), SITE(102486), t152130, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t152131 = P14_68731; ({ const Value t152132[] = {Value(2.0)}; invoke(t152131, NM(241), SITE(102487), t152132, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t152127, NM(44), SITE(102488), t152128, uint32_t(4)); }); });
if (less(get(L3_68722, NM(203), SITE(102489)), Value(0.01), 1)) {
(void)({ const Value t152133[] = {K_68709, ({ const Value t152134 = P14_68731; ({ const Value t152135[] = {Value(h4_68732)}; invoke(t152134, NM(83), SITE(102490), t152135, uint32_t(1)); }); }), ({ const Value t152136 = P14_68731; ({ const Value t152137[] = {Value(2.0)}; invoke(t152136, NM(241), SITE(102491), t152137, uint32_t(1)); }); }), Value(24.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L3_68722, NM(203), SITE(102492)))))}; call(G.glow2_2239, undefined, t152133, uint32_t(6)); });
}
continue;
}
}
(void)({ const Value t152138 = P14_68731; ({ const Value t152139[] = {Value((-h4_68732)), Value(1.0), Value(L1_68719), Value(2.7), blue2_68723}; invoke(t152138, NM(82), SITE(102493), t152139, uint32_t(5)); }); });
(void)({ const Value t152140 = P14_68731; ({ const Value t152141[] = {Value((-h4_68732)), Value(2.05), Value(L1_68719), Value(1.0), pale2_68725, Value(false)}; invoke(t152140, NM(82), SITE(102494), t152141, uint32_t(6)); }); });
(void)({ const Value t152142 = P14_68731; ({ const Value t152143[] = {Value((-h4_68732)), Value(1.2), Value(L1_68719), Value(0.22), red_68724, Value(false)}; invoke(t152142, NM(82), SITE(102495), t152143, uint32_t(6)); }); });
(void)({ const Value t152144 = P14_68731; ({ const Value t152145[] = {listed({listed({Value((-h4_68732)), Value(3.7)}), listed({Value(((-h4_68732) + 0.6)), Value(4.1)}), listed({Value((h4_68732 - 0.6)), Value(4.1)}), listed({Value(h4_68732), Value(3.7)})}), dark5_68726}; invoke(t152144, NM(245), SITE(102496), t152145, uint32_t(2)); }); });
Value win3_68733 = ({ const Value t152146[] = {({ const Value t152147 = K_68709; ({ const Value t152148[] = {({ const Value t152149 = K_68709; ({ const Value t152150[] = {({ const Value t152151 = L3_68722; ({ const Value t152152[] = {listed({Value(54.0), Value(62.0), Value(70.0)})}; invoke(t152151, NM(267), SITE(102497), t152152, uint32_t(1)); }); }), get(L3_68722, NM(78), SITE(102498)), Value(0.3)}; invoke(t152149, NM(234), SITE(102499), t152150, uint32_t(3)); }); }), G.WARM12_2229, Value((0.9 * num(get(L3_68722, NM(203), SITE(102500)))))}; invoke(t152147, NM(234), SITE(102501), t152148, uint32_t(3)); }); })}; call(css12_68721, undefined, t152146, uint32_t(1)); });
{ double e_68735 = 0.0;
for (; (e_68735 < 8.0); (e_68735 = (e_68735 + 1.0))) {
(void)({ const Value t152154 = P14_68731; ({ const Value t152155[] = {Value((((-h4_68732) + 1.4) + (e_68735 * 2.24))), Value(2.15), Value(1.35), Value(0.8), win3_68733, Value(false)}; invoke(t152154, NM(82), SITE(102502), t152155, uint32_t(6)); }); });
} }
if ((m3_68718 > 2.6)) {
{
{ double e_68736 = 0.0;
for (; (e_68736 < 8.0); (e_68736 = (e_68736 + 1.0))) {
if (less(({ const Value t152157[] = {Value(({ double t152158 = (40.0 + e_68736); (t152158 + (j_68727 * 8.0)); }))}; call(r_68712, undefined, t152157, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t152159 = P14_68731; ({ const Value t152160[] = {Value((((-h4_68732) + 2.1) + (e_68736 * 2.24))), Value(2.4), Value(0.2), ({ const Value t152161 = T4_68711; ({ const Value t152162[] = {listed({Value(140.0), Value(104.0), Value(80.0)})}; invoke(t152161, NM(240), SITE(102503), t152162, uint32_t(1)); }); }), Value(false)}; invoke(t152159, NM(231), SITE(102504), t152160, uint32_t(5)); }); });
}
} }
}
}
}
} }
(void)({ const double t152163 = 1.0; set(c2_68720, NM(45), Value(t152163), SITE(102505)); t152163; });
return undefined;
}
// function 74399
Value w11236(const Call& c) { (void)c;   const double a2_68881 = num(c.fn->held_()[0]); const double w_68884 = num(c.fn->held_()[1]); const double h4_68883 = num(c.fn->held_()[2]); const Value n3_68890 = c.fn->held_()[3];  Value __68891 = c[0]; Value e_68892 = c[1]; 
return listed({listed({Value((a2_68881 + (w_68884 * 0.08))), Value(((h4_68883 * num(add(e_68892, Value(1.0)))) / num(n3_68890)))}), listed({Value((a2_68881 + (w_68884 * 0.92))), Value(((h4_68883 * num(add(e_68892, Value(1.0)))) / num(n3_68890)))})});
}
// verge3 76771
Value w11389(const Call& c) { (void)c;     Value K_70072 = c[0]; Value q2_70073 = c[1]; 
return Value(function(w11390, "", 1, {q2_70073, K_70072}, 2));
}
// lanternshop 76804
Value w11392(const Call& c) { Globals& G = *now_; (void)c;     Value K_70095 = c[0]; Value q2_70096 = c[1]; Value T4_70097 = c[2]; 
Value P14_70098 = ({ const Value t156148[] = {K_70095, get(T4_70097, NM(7), SITE(105025)), get(T4_70097, NM(8), SITE(105026)), get(T4_70097, NM(235), SITE(105027)), get(T4_70097, NM(239), SITE(105028))}; call(G.pen5_2238, undefined, t156148, uint32_t(5)); }); Value f3_70099 = get(T4_70097, NM(161), SITE(105029));
(void)({ const double t156149 = 0.9; set(get(K_70095, NM(128), SITE(105030)), NM(162), Value(t156149), SITE(105031)); t156149; });
(void)({ const Value t156150 = T4_70097; ({ const Value t156151[] = {get(T4_70097, NM(7), SITE(105032)), get(T4_70097, NM(8), SITE(105033)), Value(3.0)}; invoke(t156150, NM(315), SITE(105034), t156151, uint32_t(3)); }); });
(void)({ const Value t156152 = P14_70098; ({ const Value t156153[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.8)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.8)})}), listed({listed({Value((-3.2)), Value(2.8)}), listed({Value(3.2), Value(2.8)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t156154[] = {listed({Value(140.0), Value(112.0), Value(80.0)})}; call(f3_70099, undefined, t156154, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_70097, NM(235), SITE(105035))))))}; invoke(t156152, NM(246), SITE(105036), t156153, uint32_t(3)); }); });
{ double e_70100 = 0.0;
for (; (e_70100 < 14.0); (e_70100 = (e_70100 + 1.0))) {
{
double a2_70101 = ((-2.6) + (Jmod(e_70100, 7.0) * 0.86)); double b_70102 = ((e_70100 < 7.0) ? 2.4 : 1.5);
(void)({ const Value t156156[] = {K_70095, P14_70098, Value(a2_70101), Value(b_70102), ({ Value t156159 = G.NEON3_2233; element(t156159, ({ Value t156158 = G.SILK_2327; element(t156158, Jmod(double(i32(num(({ double t156157 = (e_70100 * 5.0); add(Value(t156157), get(q2_70096, NM(110), SITE(105037))); }))) & i32(255.0)), 6.0)); })); }), Value((0.3 + (0.06 * num(({ const Value t156160 = T4_70097; ({ const Value t156161[] = {Value(e_70100)}; invoke(t156160, NM(126), SITE(105038), t156161, uint32_t(1)); }); })))))}; call(G.silk_2329, undefined, t156156, uint32_t(6)); });
}
} }
(void)({ const Value t156162 = K_70095; ({ const Value t156163[] = {Value((num(get(q2_70096, NM(77), SITE(105039))) - 0.9)), Value((num(get(q2_70096, NM(108), SITE(105040))) - 0.3)), ({ Obj* t156164 = object(3); copyInto(t156164, ({ const Value t156165 = K_70095; ({ const Value t156166[] = {get(q2_70096, NM(110), SITE(105041))}; invoke(t156165, NM(353), SITE(105042), t156166, uint32_t(1)); }); })); t156164->put(NM(113), TX(866)); t156164->put(NM(114), Value(1.0)); Value{t156164}; })}; invoke(t156162, NM(125), SITE(105043), t156163, uint32_t(3)); }); });
(void)({ const Value t156167 = K_70095; ({ const Value t156168[] = {add(get(q2_70096, NM(77), SITE(105044)), Value(1.2)), Value((num(get(q2_70096, NM(108), SITE(105045))) - 0.3)), ({ Obj* t156169 = object(3); copyInto(t156169, ({ const Value t156170 = K_70095; ({ const Value t156171[] = {add(get(q2_70096, NM(110), SITE(105046)), Value(1.0))}; invoke(t156170, NM(353), SITE(105047), t156171, uint32_t(1)); }); })); t156169->put(NM(113), TX(866)); t156169->put(NM(114), Value((-1.0))); Value{t156169}; })}; invoke(t156167, NM(125), SITE(105048), t156168, uint32_t(3)); }); });
(void)({ const Value t156172[] = {K_70095, P14_70098, Value(0.15), Value(0.7), ({ Value t156174 = G.NEON3_2233; element(t156174, ({ Value t156173 = G.SILK_2327; element(t156173, Jmod(double(i32(num(get(q2_70096, NM(110), SITE(105049)))) & i32(255.0)), 6.0)); })); }), Value(0.34)}; call(G.silk_2329, undefined, t156172, uint32_t(6)); });
return undefined;
}
// function 77189
Value w11421(const Call& c) { Globals& G = *now_; (void)c;   const Value K_70346 = c.fn->held_()[0]; const Value P14_70347 = c.fn->held_()[1];  const Value t156855 = listOf(c[0]); Value x_70350 = element(t156855, 0.0); Value y_70351 = element(t156855, 1.0); 
return listed({Value(({ double t156857 = (num(x_70350) * (-num(({ const Value t156856[] = {K_70346}; call(G.sunSide2_2242, undefined, t156856, uint32_t(1)); })))); (t156857 * num(get(P14_70347, NM(114), SITE(105516)))); })), y_70351});
}
// cococlimb 78558
Value w11533(const Call& c) { Globals& G = *now_; (void)c;     Value K_71102 = c[0]; Value q2_71103 = c[1]; Value T4_71104 = c[2]; 
Value f3_71105 = get(T4_71104, NM(161), SITE(106786)); double H6_71106 = 11.0; Value P14_71107 = ({ const Value t159035[] = {K_71102, get(T4_71104, NM(7), SITE(106787)), get(T4_71104, NM(8), SITE(106788)), get(T4_71104, NM(235), SITE(106789)), get(T4_71104, NM(239), SITE(106790))}; call(G.pen5_2238, undefined, t159035, uint32_t(5)); }); const Value t159036 = K_71102; needObject(t159036); Value c2_71108 = get(t159036, NM(128), SITE(106791)); Value g_71109 = element(get(get(K_71102, NM(275), SITE(106792)), NM(3022), SITE(106793)), 2.0); double u_71110 = (0.46 + (0.38 * std::sin(({ double t159039 = (num(get(K_71102, NM(123), SITE(106794))) * 0.08); (t159039 + (6.0 * num(({ const Value t159037 = T4_71104; ({ const Value t159038[] = {Value(1.0)}; invoke(t159037, NM(126), SITE(106795), t159038, uint32_t(1)); }); })))); })))); double y_71111 = ((H6_71106 * 0.8) * u_71110); double s2_71112 = (0.1 * std::sin((num(get(K_71102, NM(123), SITE(106796))) * 1.5))); Value tr_71113 = ({ const Value t159040 = get(g_71109, NM(209), SITE(106797)); truthy(t159040) ? t159040 : null; }); double X_71114 = (truthy(tr_71113) ? (num(({ const Value t159041[] = {Value((num(({ Value t159044 = element(element(tr_71113, 0.0), 0.0); add(t159044, element(({ const Value t159042 = tr_71113; ({ const Value t159043[] = {Value((-1.0))}; invoke(t159042, NM(53), SITE(106798), t159043, uint32_t(1)); }); }), 0.0)); })) / 2.0)), Value((num(({ Value t159045 = element(element(tr_71113, double(i32((num(lengthOf(tr_71113, SITE(106799))) / 2.0)) | i32(0.0))), 0.0); add(t159045, element(element(tr_71113, (double(i32((num(lengthOf(tr_71113, SITE(106800))) / 2.0)) | i32(0.0)) - 1.0)), 0.0)); })) / 2.0)), Value(u_71110)}; call(G.mix3_221, undefined, t159041, uint32_t(3)); })) * H6_71106) : 0.0);
(void)({ const Value t159046 = c2_71108; invoke(t159046, NM(159), SITE(106801), nullptr, uint32_t(0)); });
(void)({ const Value t159047 = K_71102; ({ const Value t159048[] = {c2_71108, g_71109, get(T4_71104, NM(7), SITE(106802)), get(T4_71104, NM(8), SITE(106803)), Value((H6_71106 * num(get(T4_71104, NM(235), SITE(106804)))))}; invoke(t159047, NM(278), SITE(106805), t159048, uint32_t(5)); }); });
(void)({ const Value t159050 = ({ const Value t159049[] = {listed({Value(114.0), Value(134.0), Value(84.0)})}; call(f3_71105, undefined, t159049, uint32_t(1)); }); set(c2_71108, NM(25), t159050, SITE(106806)); t159050; });
(void)({ const Value t159051 = c2_71108; invoke(t159051, NM(161), SITE(106807), nullptr, uint32_t(0)); });
(void)({ const Value t159054 = ({ const Value t159052 = K_71102; ({ const Value t159053[] = {get(K_71102, NM(48), SITE(106808)), Value(0.5)}; invoke(t159052, NM(233), SITE(106809), t159053, uint32_t(2)); }); }); set(c2_71108, NM(158), t159054, SITE(106810)); t159054; });
(void)({ const Value t159055 = c2_71108; invoke(t159055, NM(163), SITE(106811), nullptr, uint32_t(0)); });
if (truthy(tr_71113)) {
{
(void)({ const Value t159056 = c2_71108; invoke(t159056, NM(159), SITE(106812), nullptr, uint32_t(0)); });
(void)({ const Value t159057 = K_71102; ({ const Value t159058[] = {c2_71108, tr_71113, get(T4_71104, NM(7), SITE(106813)), get(T4_71104, NM(8), SITE(106814)), Value((H6_71106 * num(get(T4_71104, NM(235), SITE(106815)))))}; invoke(t159057, NM(278), SITE(106816), t159058, uint32_t(5)); }); });
(void)({ const Value t159060 = ({ const Value t159059[] = {listed({Value(132.0), Value(118.0), Value(100.0)})}; call(f3_71105, undefined, t159059, uint32_t(1)); }); set(c2_71108, NM(25), t159060, SITE(106817)); t159060; });
(void)({ const Value t159061 = c2_71108; invoke(t159061, NM(161), SITE(106818), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t159062 = P14_71107; ({ const Value t159063[] = {listed({listed({listed({Value((X_71114 + 0.2)), Value((y_71111 + 0.8))}), listed({Value((X_71114 + 0.44)), Value(((y_71111 + 0.4) + s2_71112))}), listed({Value((X_71114 + 0.16)), Value((y_71111 + s2_71112))})}), listed({listed({Value((X_71114 + 0.3)), Value((y_71111 + 1.3))}), listed({Value((X_71114 + 0.1)), Value(((y_71111 + 1.6) + s2_71112))})})}), ({ const Value t159064[] = {listed({Value(58.0), Value(44.0), Value(38.0)})}; call(f3_71105, undefined, t159064, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T4_71104, NM(235), SITE(106819))))))}; invoke(t159062, NM(246), SITE(106820), t159063, uint32_t(3)); }); });
(void)({ const Value t159065 = P14_71107; ({ const Value t159066[] = {listed({listed({Value((X_71114 + 0.16)), Value((y_71111 + 0.8))}), listed({Value((X_71114 + 0.2)), Value((y_71111 + 1.4))}), listed({Value((X_71114 + 0.46)), Value((y_71111 + 1.4))}), listed({Value((X_71114 + 0.42)), Value((y_71111 + 0.8))})}), ({ const Value t159067[] = {listed({Value(206.0), Value(92.0), Value(62.0)})}; call(f3_71105, undefined, t159067, uint32_t(1)); })}; invoke(t159065, NM(245), SITE(106821), t159066, uint32_t(2)); }); });
(void)({ const Value t159068 = P14_71107; ({ const Value t159069[] = {Value((X_71114 + 0.3)), Value((y_71111 + 1.56)), Value(0.12), ({ const Value t159070[] = {listed({Value(92.0), Value(64.0), Value(50.0)})}; call(f3_71105, undefined, t159070, uint32_t(1)); })}; invoke(t159068, NM(231), SITE(106822), t159069, uint32_t(4)); }); });
{ double e_71115 = 0.0;
for (; (e_71115 < 4.0); (e_71115 = (e_71115 + 1.0))) {
(void)({ const Value t159072 = P14_71107; ({ const Value t159073[] = {Value((1.6 + (e_71115 * 0.36))), Value(0.17), Value(0.17), ({ const Value t159074[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_71105, undefined, t159074, uint32_t(1)); })}; invoke(t159072, NM(231), SITE(106823), t159073, uint32_t(4)); }); });
} }
(void)({ const Value t159075 = K_71102; ({ const Value t159076[] = {add(get(q2_71103, NM(77), SITE(106824)), Value(3.6)), get(q2_71103, NM(108), SITE(106825)), ({ Obj* t159077 = object(2); copyInto(t159077, ({ const Value t159078 = K_71102; ({ const Value t159079[] = {get(q2_71103, NM(110), SITE(106826))}; invoke(t159078, NM(353), SITE(106827), t159079, uint32_t(1)); }); })); t159077->put(NM(114), Value((-1.0))); Value{t159077}; })}; invoke(t159075, NM(125), SITE(106828), t159076, uint32_t(3)); }); });
return undefined;
}
// season 79888
Value w11606(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value leaf4_71326 = c[0]; Value d_71327 = c[1]; 
double k_71328 = Jround(num(d_71327));
if (equal(({ Value t159332; t159332 = ({ const Value t159333 = get(self, NM(3024), SITE(106912)); if (t159333.none()) goto L159331; get(t159333, NM(135), SITE(106913)); }); L159331: t159332; }), Value(k_71328))) {
return get(get(self, NM(3024), SITE(106914)), NM(183), SITE(106915));
}
Value g_71329 = ({ const Value t159334[] = {d_71327}; call(G.green2_2381, undefined, t159334, uint32_t(1)); }); Value l_71330 = ({ Obj* t159335 = object(1); copyInto(t159335, leaf4_71326); Value{t159335}; });
(void)f11607(TX(8115), listed({Value(172.0), Value(116.0), Value(66.0)}), MISSING, l_71330, g_71329);
(void)f11607(TX(7983), listed({Value(150.0), Value(132.0), Value(86.0)}), 0.8, l_71330, g_71329);
(void)f11607(TX(73), listed({Value(128.0), Value(120.0), Value(72.0)}), 0.8, l_71330, g_71329);
(void)f11607(TX(2037), listed({Value(146.0), Value(126.0), Value(88.0)}), 0.9, l_71330, g_71329);
(void)f11607(TX(1972), listed({Value(112.0), Value(116.0), Value(74.0)}), 0.6, l_71330, g_71329);
(void)f11607(TX(8118), listed({Value(150.0), Value(148.0), Value(84.0)}), 0.6, l_71330, g_71329);
(void)f11607(TX(7958), listed({Value(198.0), Value(170.0), Value(104.0)}), MISSING, l_71330, g_71329);
(void)f11607(TX(8120), listed({Value(140.0), Value(146.0), Value(78.0)}), 0.6, l_71330, g_71329);
(void)f11607(TX(8114), listed({Value(112.0), Value(118.0), Value(66.0)}), 0.5, l_71330, g_71329);
(void)f11607(TX(8119), listed({Value(188.0), Value(172.0), Value(108.0)}), MISSING, l_71330, g_71329);
(void)f11607(TX(8117), listed({Value(134.0), Value(122.0), Value(98.0)}), MISSING, l_71330, g_71329);
(void)f11607(TX(1810), listed({Value(150.0), Value(124.0), Value(84.0)}), MISSING, l_71330, g_71329);
(void)f11607(TX(88), listed({Value(150.0), Value(128.0), Value(80.0)}), 0.8, l_71330, g_71329);
if (truthy(get(l_71330, NM(786), SITE(106916)))) {
(void)({ const Value t159337 = ({ const Value t159336[] = {listed({Value(204.0), Value(158.0), Value(94.0)}), listed({Value(142.0), Value(152.0), Value(78.0)}), g_71329}; call(G.rgb6_2382, undefined, t159336, uint32_t(3)); }); set(l_71330, NM(786), t159337, SITE(106917)); t159337; });
}
if (truthy(({ const Value t159339 = ({ const Value t159338 = get(l_71330, NM(3025), SITE(106918)); !truthy(t159338) ? t159338 : Value(less(d_71327, Value(268.0), 1)); }); !truthy(t159339) ? t159339 : Value(less(d_71327, Value(322.0), 0)); }))) {
(void)({ const Value t159341 = ({ const Value t159340[] = {listed({Value(156.0), Value(130.0), Value(188.0)}), get(l_71330, NM(3025), SITE(106919)), Value(((std::fabs((num(d_71327) - 295.0)) / 27.0) * 0.5))}; call(G.rgb6_2382, undefined, t159340, uint32_t(3)); }); set(l_71330, NM(3025), t159341, SITE(106920)); t159341; });
}
(void)({ const Value t159342 = made(SHAPE(764), {Value(k_71328), l_71330}); set(self, NM(3024), t159342, SITE(106921)); t159342; });
return l_71330;
}
// sit 79954
Value w11609(const Call& c) { (void)c;     Value S37_71336 = c[0]; Value x_71337 = c[1]; Value e_71338 = c[2]; Value t159347 = c[3]; if (t159347.undef()) t159347 = Value(object()); Value q2_71339 = t159347; 
return ({ const Value t159348 = get(S37_71336, NM(986), SITE(106923)); ({ const Value t159349[] = {add(get(S37_71336, NM(83), SITE(106924)), x_71337), Value(({ Value t159351 = get(S37_71336, NM(108), SITE(106925)); (num(t159351) - num(({ const Value t159350 = get(q2_71339, NM(197), SITE(106926)); truthy(t159350) ? t159350 : Value(0.3); }))); })), ({ Obj* t159352 = object(4); copyInto(t159352, ({ const Value t159353 = get(S37_71336, NM(986), SITE(106927)); ({ const Value t159354[] = {Value(double(i32(num(add(Value((num(get(S37_71336, NM(110), SITE(106928))) * 7.0)), e_71338))) & i32(4095.0)))}; invoke(t159353, NM(353), SITE(106929), t159354, uint32_t(1)); }); })); t159352->put(NM(113), TX(866)); t159352->put(NM(538), TX(1044)); copyInto(t159352, q2_71339); Value{t159352}; })}; invoke(t159348, NM(125), SITE(106930), t159349, uint32_t(3)); }); });
}
// species 80697
Value w11706(const Call& c) { (void)c;     Value r_71680 = c[0]; 
return (less(r_71680, Value(0.3), 0) ? listed({TX(8145), Value(6.0), Value(12.0)}) : (less(r_71680, Value(0.5), 0) ? listed({TX(1036), Value(2.4), Value(4.4)}) : (less(r_71680, Value(0.9), 0) ? listed({TX(8146), Value(7.0), Value(14.0)}) : listed({TX(8148), Value(1.0), Value(2.0)}))));
}
// function 81271
Value w11723(const Call& c) { (void)c;   const Value K_71700 = c.fn->held_()[0];  Value q2_71703 = c[0]; 
return Value(((equal(get(q2_71703, NM(56), SITE(107396)), TX(52)) && ({ double t160232 = (num(get(q2_71703, NM(77), SITE(107397))) - 700.0); less(Value(t160232), get(K_71700, NM(77), SITE(107398)), 0); })) && ({ Value t160233 = add(get(q2_71703, NM(75), SITE(107399)), Value(700.0)); less(t160233, get(K_71700, NM(77), SITE(107400)), 1); })));
}
// condo 81860
Value w11771(const Call& c) { Globals& G = *now_; (void)c;     Value K_71886 = c[0]; Value i_71887 = c[1]; Value T4_71888 = c[2]; 
const Value t160519 = T4_71888; needObject(t160519); Value r_71889 = get(t160519, NM(126), SITE(107559)); Value P14_71890 = ({ const Value t160520[] = {K_71886, i_71887, T4_71888}; call(G.begin_2476, undefined, t160520, uint32_t(3)); }); Value mat5_71891 = ({ const Value t160521[] = {K_71886}; call(G.near6_2235, undefined, t160521, uint32_t(1)); }); double fl_71892 = (7.0 + double(i32((num(({ const Value t160522[] = {Value(1.0)}; call(r_71889, undefined, t160522, uint32_t(1)); })) * 6.0)) | i32(0.0))); double H6_71893 = 3.2; double w_71894 = (24.0 + (12.0 * num(({ const Value t160523[] = {Value(2.0)}; call(r_71889, undefined, t160523, uint32_t(1)); })))); Value wall4_71895 = ({ const Value t160524[] = {({ Value t160526 = G.PASTEL_2469; element(t160526, double(i32((num(({ const Value t160525[] = {Value(3.0)}; call(r_71889, undefined, t160525, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_71891, undefined, t160524, uint32_t(1)); }); Value band5_71896 = ({ const Value t160527[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_71891, undefined, t160527, uint32_t(1)); }); double top2_71897 = (4.0 + (fl_71892 * H6_71893)); double a2_71898 = ((-w_71894) / 2.0);
(void)({ const Value t160528 = P14_71890; ({ const Value t160529[] = {Value(a2_71898), Value(0.0), Value(w_71894), Value(top2_71897), wall4_71895}; invoke(t160528, NM(82), SITE(107560), t160529, uint32_t(5)); }); });
(void)({ const Value t160530 = P14_71890; ({ const Value t160531[] = {Value((a2_71898 - 1.0)), Value(0.0), Value((w_71894 + 2.0)), Value(3.6), ({ const Value t160532[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; call(mat5_71891, undefined, t160532, uint32_t(1)); })}; invoke(t160530, NM(82), SITE(107561), t160531, uint32_t(5)); }); });
(void)({ const Value t160533 = P14_71890; ({ const Value t160534[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.0), ({ const Value t160535 = K_71886; ({ const Value t160536[] = {({ const Value t160537 = K_71886; ({ const Value t160538[] = {({ const Value t160539 = get(K_71886, NM(171), SITE(107562)); ({ const Value t160540[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t160539, NM(267), SITE(107563), t160540, uint32_t(1)); }); }), G.WARM15_2466, Value((0.75 * num(get(get(K_71886, NM(171), SITE(107564)), NM(203), SITE(107565)))))}; invoke(t160537, NM(234), SITE(107566), t160538, uint32_t(3)); }); })}; invoke(t160535, NM(233), SITE(107567), t160536, uint32_t(1)); }); })}; invoke(t160533, NM(82), SITE(107568), t160534, uint32_t(5)); }); });
{ double e_71899 = 0.0;
for (; (e_71899 < fl_71892); (e_71899 = (e_71899 + 1.0))) {
{
double y_71900 = (4.0 + (e_71899 * H6_71893));
{ double q2_71901 = 0.0;
for (; (q2_71901 < 4.0); (q2_71901 = (q2_71901 + 1.0))) {
{
double x_71902 = ((a2_71898 + 1.0) + ((q2_71901 * (w_71894 - 2.0)) / 4.0)); double W8_71903 = (((w_71894 - 2.0) / 4.0) - 1.0);
(void)({ const Value t160543 = P14_71890; ({ const Value t160544[] = {Value(x_71902), Value((y_71900 + 0.1)), Value(W8_71903), Value(2.3), ({ const Value t160545[] = {K_71886, ({ const Value t160546[] = {get(i_71887, NM(106), SITE(107569)), Value(e_71899), Value(q2_71901)}; call(G.hash_224, undefined, t160546, uint32_t(3)); })}; call(G.pane3_2237, undefined, t160545, uint32_t(2)); }), Value(false)}; invoke(t160543, NM(82), SITE(107570), t160544, uint32_t(6)); }); });
}
} }
(void)({ const Value t160547 = P14_71890; ({ const Value t160548[] = {Value((a2_71898 - 0.8)), Value((y_71900 - 0.16)), Value((w_71894 + 1.6)), Value(0.3), band5_71896}; invoke(t160547, NM(82), SITE(107571), t160548, uint32_t(5)); }); });
if (less(get(P14_71890, NM(235), SITE(107572)), Value(3.0), 1)) {
(void)({ const Value t160549 = P14_71890; ({ const Value t160550[] = {listed({listed({listed({Value((a2_71898 - 0.7)), Value((y_71900 + 0.9))}), listed({Value(((a2_71898 + w_71894) + 0.7)), Value((y_71900 + 0.9))})})}), ({ const Value t160551 = K_71886; ({ const Value t160552[] = {get(K_71886, NM(48), SITE(107573)), Value(0.5)}; invoke(t160551, NM(233), SITE(107574), t160552, uint32_t(2)); }); }), Value(0.7)}; invoke(t160549, NM(246), SITE(107575), t160550, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t160553 = P14_71890; ({ const Value t160554[] = {Value((a2_71898 + (w_71894 * 0.3))), Value(top2_71897), Value((w_71894 * 0.4)), Value(3.4), wall4_71895}; invoke(t160553, NM(82), SITE(107576), t160554, uint32_t(5)); }); });
(void)({ const Value t160555 = P14_71890; ({ const Value t160556[] = {Value((a2_71898 - 0.5)), Value((top2_71897 - 0.1)), Value((w_71894 + 1.0)), Value(0.7), band5_71896}; invoke(t160555, NM(82), SITE(107577), t160556, uint32_t(5)); }); });
if (less(({ const Value t160557[] = {Value(4.0)}; call(r_71889, undefined, t160557, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t160558[] = {K_71886, P14_71890, ({ Value t160559 = listed({TX(8213), TX(8214), TX(8215), TX(8216)}); element(t160559, Jmod(num(get(i_71887, NM(106), SITE(107578))), 4.0)); }), Value(0.0), Value((top2_71897 + 1.0)), Value(1.5), ({ const Value t160560 = K_71886; ({ const Value t160561[] = {listed({Value(74.0), Value(66.0), Value(74.0)}), ({ Value t160563 = G.NEON3_2233; element(t160563, ({ Value t160562 = G.TUBES_2471; element(t160562, Jmod(num(get(i_71887, NM(106), SITE(107579))), 7.0)); })); }), get(get(K_71886, NM(171), SITE(107580)), NM(203), SITE(107581))}; invoke(t160560, NM(234), SITE(107582), t160561, uint32_t(3)); }); })}; call(G.neonText2_2241, undefined, t160558, uint32_t(7)); });
}
(void)({ const Value t160564[] = {K_71886, P14_71890, listed({listed({Value(a2_71898), Value((top2_71897 + 0.6))}), listed({Value((a2_71898 + w_71894)), Value((top2_71897 + 0.6))})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_2289, undefined, t160564, uint32_t(4)); });
for (Walk t160565(listed({listed({Value((a2_71898 - 5.0)), Value(9.0)}), listed({Value((a2_71898 - 2.4)), Value(7.4)}), listed({Value(((a2_71898 + w_71894) + 3.0)), Value(8.6)})})); t160565.next();) { const Value t160566 = listOf(t160565.now()); Value x_71904 = element(t160566, 0.0); Value h4_71905 = element(t160566, 1.0);
(void)({ double t160568 = double(i32(num(add(get(i_71887, NM(106), SITE(107583)), x_71904))) | i32(0.0)); f2910(K_71886, P14_71890, x_71904, h4_71905, Value(t160568), ({ const Value t160567[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_71891, undefined, t160567, uint32_t(1)); }), undefined); });
}
return undefined;
}
// q2 81882
Value f11773(Value z_71920, Value x_71921, Value h4_71922, Value K_71906, Value i_71907) { 
return listed({({ const Value t160689 = K_71906; ({ const Value t160690[] = {add(get(i_71907, NM(77), SITE(107653)), x_71921), z_71920}; invoke(t160689, NM(296), SITE(107654), t160690, uint32_t(2)); }); }), ({ const Value t160691 = K_71906; ({ const Value t160692[] = {h4_71922, z_71920}; invoke(t160691, NM(297), SITE(107655), t160692, uint32_t(2)); }); })});
}
// cruiser 81950
Value w11777(const Call& c) { Globals& G = *now_; (void)c;     Value K_71946 = c[0]; Value i_71947 = c[1]; Value T4_71948 = c[2]; 
const Value t160700 = T4_71948; needObject(t160700); Value r_71949 = get(t160700, NM(126), SITE(107660)); const Value t160704 = listOf(({ const Value t160701[] = {({ Value t160703 = get(K_71946, NM(123), SITE(107661)); add(t160703, Value((num(({ const Value t160702[] = {Value(2.0)}; call(r_71949, undefined, t160702, uint32_t(1)); })) * 1200.0))); }), Value(7.0), Value(1400.0), Value(300.0)}; call(G.lap_2033, undefined, t160701, uint32_t(4)); })); Value u_71950 = element(t160704, 0.0); Value off3_71951 = element(t160704, 1.0); Value h4_71952 = element(t160704, 2.0); Value z_71953 = add(get(i_71947, NM(108), SITE(107662)), off3_71951); double m3_71954 = Jmax(({ Value t160705 = get(K_71946, NM(181), SITE(107663)); (num(t160705) / num(add(z_71953, get(K_71946, NM(285), SITE(107664))))); }), 0.05); Value P14_71955 = ({ const Value t160706[] = {K_71946, ({ const Value t160707 = K_71946; ({ const Value t160708[] = {add(get(i_71947, NM(77), SITE(107665)), u_71950), z_71953}; invoke(t160707, NM(296), SITE(107666), t160708, uint32_t(2)); }); }), add(({ const Value t160709 = K_71946; ({ const Value t160710[] = {Value(0.0), z_71953}; invoke(t160709, NM(297), SITE(107667), t160710, uint32_t(2)); }); }), Value(0.5)), Value((m3_71954 * 1.25)), get(T4_71948, NM(48), SITE(107668)), ({ const Value t160711[] = {h4_71952, Value(0.14)}; call(G.broad_2035, undefined, t160711, uint32_t(2)); })}; call(G.pen5_2238, undefined, t160706, uint32_t(6)); }); const Value t160712 = K_71946; needObject(t160712); Value c2_71956 = get(t160712, NM(128), SITE(107669)); Value q2_71957 = ({ const Value t160713 = T4_71948; ({ const Value t160714[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; invoke(t160713, NM(240), SITE(107670), t160714, uint32_t(1)); }); });
if ((({ double t160720 = ({ Value t160719 = ({ const Value t160715 = P14_71955; ({ const Value t160716[] = {Value(170.0)}; invoke(t160715, NM(83), SITE(107671), t160716, uint32_t(1)); }); }); Jmax(num(t160719), num(({ const Value t160717 = P14_71955; ({ const Value t160718[] = {Value((-170.0))}; invoke(t160717, NM(83), SITE(107672), t160718, uint32_t(1)); }); }))); }); less(Value(t160720), get(get(K_71946, NM(82), SITE(107673)), NM(7), SITE(107674)), 0); }) || ({ double t160726 = ({ Value t160725 = ({ const Value t160721 = P14_71955; ({ const Value t160722[] = {Value(170.0)}; invoke(t160721, NM(83), SITE(107675), t160722, uint32_t(1)); }); }); Jmin(num(t160725), num(({ const Value t160723 = P14_71955; ({ const Value t160724[] = {Value((-170.0))}; invoke(t160723, NM(83), SITE(107676), t160724, uint32_t(1)); }); }))); }); less(Value(t160726), get(K_71946, NM(300), SITE(107677)), 1); }))) {
return undefined;
}
(void)({ const double t160727 = 0.8; set(c2_71956, NM(162), Value(t160727), SITE(107678)); t160727; });
(void)({ const Value t160728 = P14_71955; ({ const Value t160729[] = {listed({listed({Value((-150.0)), Value(0.0)}), listed({Value((-152.0)), Value(14.0)}), listed({Value(120.0), Value(14.0)}), listed({Value(168.0), Value(17.0)}), listed({Value(146.0), Value(0.0)})}), q2_71957}; invoke(t160728, NM(481), SITE(107679), t160729, uint32_t(2)); }); });
(void)({ const Value t160730 = P14_71955; ({ const Value t160731[] = {listed({listed({Value((-146.0)), Value(14.0)}), listed({Value((-140.0)), Value(40.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(84.0), Value(32.0)}), listed({Value(96.0), Value(32.0)}), listed({Value(108.0), Value(22.0)}), listed({Value(124.0), Value(14.0)})}), q2_71957}; invoke(t160730, NM(245), SITE(107680), t160731, uint32_t(2)); }); });
(void)({ const Value t160732 = P14_71955; ({ const Value t160733[] = {Value((-120.0)), Value(40.0), Value(130.0), Value(6.0), q2_71957}; invoke(t160732, NM(82), SITE(107681), t160733, uint32_t(5)); }); });
(void)({ const Value t160734 = P14_71955; ({ const Value t160735[] = {listed({listed({Value((-70.0)), Value(46.0)}), listed({Value((-64.0)), Value(60.0)}), listed({Value((-44.0)), Value(60.0)}), listed({Value((-40.0)), Value(46.0)})}), ({ const Value t160736 = T4_71948; ({ const Value t160737[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t160736, NM(240), SITE(107682), t160737, uint32_t(1)); }); })}; invoke(t160734, NM(245), SITE(107683), t160735, uint32_t(2)); }); });
(void)({ const Value t160738 = P14_71955; ({ const Value t160739[] = {Value(20.0), Value(40.0), Value(14.0), Value(4.0), q2_71957}; invoke(t160738, NM(82), SITE(107684), t160739, uint32_t(5)); }); });
(void)({ const Value t160740 = P14_71955; ({ const Value t160741[] = {({ const Value t160742 = listed({Value(18.0), Value(23.0), Value(28.0), Value(33.0)}); ({ const Value t160743[] = {Value(function(w11778, "", 1, {}, 2))}; invoke(t160742, NM(16), SITE(107685), t160743, uint32_t(1)); }); }), ({ const Value t160744 = K_71946; ({ const Value t160745[] = {get(K_71946, NM(48), SITE(107686)), Value(0.45)}; invoke(t160744, NM(233), SITE(107687), t160745, uint32_t(2)); }); }), Value(0.7)}; invoke(t160740, NM(246), SITE(107688), t160741, uint32_t(3)); }); });
(void)({ const Value t160746 = P14_71955; ({ const Value t160747[] = {Value((-148.0)), Value(3.0), Value(270.0), Value(1.6), ({ const Value t160748 = T4_71948; ({ const Value t160749[] = {listed({Value(58.0), Value(108.0), Value(146.0)})}; invoke(t160748, NM(240), SITE(107689), t160749, uint32_t(1)); }); }), Value(false)}; invoke(t160746, NM(82), SITE(107690), t160747, uint32_t(6)); }); });
if (less(get(get(K_71946, NM(171), SITE(107691)), NM(203), SITE(107692)), Value(0.01), 1)) {
{ double y_71959 = 0.0;
for (; (y_71959 < 6.0); (y_71959 = (y_71959 + 1.0))) {
{ double x_71960 = 0.0;
for (; (x_71960 < 34.0); (x_71960 = (x_71960 + 1.0))) {
{
double on13_71961 = ({ Value t160756 = ({ const Value t160752 = get(K_71946, NM(171), SITE(107693)); ({ const Value t160753[] = {({ const Value t160754[] = {get(i_71947, NM(106), SITE(107694)), Value(x_71960), Value(y_71959)}; call(G.hash_224, undefined, t160754, uint32_t(3)); }), Value(0.05), Value(0.5), Value(0.1)}; invoke(t160752, NM(101), SITE(107695), t160753, uint32_t(4)); }); }); (num(t160756) * (less(({ const Value t160755[] = {Value(x_71960), Value(y_71959), get(i_71947, NM(106), SITE(107696))}; call(G.hash_224, undefined, t160755, uint32_t(3)); }), Value(0.8), 0) ? 1.0 : 0.0)); });
if ((on13_71961 > 0.02)) {
{
(void)({ const Value t160759 = ({ const Value t160757 = K_71946; ({ const Value t160758[] = {G.WARM15_2466, Value((0.9 * on13_71961))}; invoke(t160757, NM(233), SITE(107697), t160758, uint32_t(2)); }); }); set(c2_71956, NM(25), t160759, SITE(107698)); t160759; });
(void)({ const Value t160760 = c2_71956; ({ const Value t160761[] = {({ const Value t160762 = P14_71955; ({ const Value t160763[] = {Value(((-136.0) + (x_71960 * 6.6)))}; invoke(t160762, NM(83), SITE(107699), t160763, uint32_t(1)); }); }), ({ const Value t160764 = P14_71955; ({ const Value t160765[] = {Value((17.0 + (y_71959 * 4.6)))}; invoke(t160764, NM(241), SITE(107700), t160765, uint32_t(1)); }); }), Value(1.1), Value(1.0)}; invoke(t160760, NM(44), SITE(107701), t160761, uint32_t(4)); }); });
}
}
}
} }
} }
}
if (less(get(get(K_71946, NM(171), SITE(107702)), NM(203), SITE(107703)), Value(0.2), 1)) {
(void)({ const Value t160766[] = {K_71946, ({ const Value t160767 = P14_71955; ({ const Value t160768[] = {Value(0.0)}; invoke(t160767, NM(83), SITE(107704), t160768, uint32_t(1)); }); }), ({ const Value t160769 = P14_71955; ({ const Value t160770[] = {Value(24.0)}; invoke(t160769, NM(241), SITE(107705), t160770, uint32_t(1)); }); }), Value((150.0 * m3_71954)), G.WARM15_2466, Value((0.22 * num(get(get(K_71946, NM(171), SITE(107706)), NM(203), SITE(107707)))))}; call(G.glow2_2239, undefined, t160766, uint32_t(6)); });
}
(void)({ const double t160771 = 1.0; set(c2_71956, NM(45), Value(t160771), SITE(107708)); t160771; });
return undefined;
}
// chickees 82330
Value w11808(const Call& c) { Globals& G = *now_; (void)c;     Value K_72239 = c[0]; Value i_72240 = c[1]; Value T4_72241 = c[2]; 
const Value t161672 = T4_72241; needObject(t161672); Value r_72242 = get(t161672, NM(126), SITE(108228)); Value P14_72243 = ({ const Value t161673[] = {K_72239, i_72240, T4_72241}; call(G.begin_2476, undefined, t161673, uint32_t(3)); }); Value straw_72244 = ({ const Value t161674 = T4_72241; ({ const Value t161675[] = {listed({Value(158.0), Value(138.0), Value(100.0)})}; invoke(t161674, NM(240), SITE(108229), t161675, uint32_t(1)); }); }); Value dk_72245 = ({ const Value t161676 = T4_72241; ({ const Value t161677[] = {listed({Value(128.0), Value(110.0), Value(80.0)})}; invoke(t161676, NM(240), SITE(108230), t161677, uint32_t(1)); }); }); Value wood4_72246 = ({ const Value t161678 = T4_72241; ({ const Value t161679[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t161678, NM(240), SITE(108231), t161679, uint32_t(1)); }); });
for (Walk t161680(listed({listed({Value((-13.0)), Value(8.0), Value(1.0)}), listed({Value((-1.6)), Value(10.0), Value(1.15)}), listed({Value(11.0), Value(7.0), Value(0.9)})})); t161680.next();) { const Value t161681 = listOf(t161680.now()); Value a2_72247 = element(t161681, 0.0); Value w_72248 = element(t161681, 1.0); Value h4_72249 = element(t161681, 2.0);
{
(void)({ const Value t161682 = P14_72243; ({ const Value t161683[] = {listed({listed({listed({Value((num(a2_72247) - (num(w_72248) * 0.4))), Value(0.0)}), listed({Value((num(a2_72247) - (num(w_72248) * 0.4))), Value(3.0)})}), listed({listed({add(a2_72247, Value((num(w_72248) * 0.4))), Value(0.0)}), listed({add(a2_72247, Value((num(w_72248) * 0.4))), Value(3.0)})}), listed({listed({Value((num(a2_72247) - (num(w_72248) * 0.12))), Value(0.0)}), listed({Value((num(a2_72247) - (num(w_72248) * 0.12))), Value(3.0)})}), listed({listed({add(a2_72247, Value((num(w_72248) * 0.16))), Value(0.0)}), listed({add(a2_72247, Value((num(w_72248) * 0.16))), Value(3.0)})})}), wood4_72246, Value(Jmax(1.2, (0.2 * num(get(P14_72243, NM(235), SITE(108232))))))}; invoke(t161682, NM(246), SITE(108233), t161683, uint32_t(3)); }); });
(void)({ const Value t161684 = P14_72243; ({ const Value t161685[] = {Value((num(a2_72247) - (num(w_72248) * 0.42))), Value(0.7), Value((num(w_72248) * 0.84)), Value(0.2), wood4_72246}; invoke(t161684, NM(82), SITE(108234), t161685, uint32_t(5)); }); });
(void)({ const Value t161686 = P14_72243; ({ const Value t161687[] = {listed({listed({Value((num(a2_72247) - (num(w_72248) * 0.62))), Value((2.4 * num(h4_72249)))}), listed({Value((num(a2_72247) - (num(w_72248) * 0.3))), Value((4.6 * num(h4_72249)))}), listed({Value((num(a2_72247) - (num(w_72248) * 0.12))), Value((5.7 * num(h4_72249)))}), listed({add(a2_72247, Value((num(w_72248) * 0.12))), Value((5.7 * num(h4_72249)))}), listed({add(a2_72247, Value((num(w_72248) * 0.3))), Value((4.6 * num(h4_72249)))}), listed({add(a2_72247, Value((num(w_72248) * 0.62))), Value((2.4 * num(h4_72249)))})}), straw_72244}; invoke(t161686, NM(245), SITE(108235), t161687, uint32_t(2)); }); });
if (less(get(P14_72243, NM(235), SITE(108236)), Value(2.0), 1)) {
(void)({ const Value t161688 = P14_72243; ({ const Value t161689[] = {({ const Value t161692 = ({ const Value t161690 = listed({Value(0.2), Value(0.45), Value(0.7)}); ({ const Value t161691[] = {Value(function(w11809, "", 1, {a2_72247, w_72248, h4_72249}, 2))}; invoke(t161690, NM(16), SITE(108237), t161691, uint32_t(1)); }); }); ({ const Value t161693[] = {({ const Value t161694 = global(NM(154), SITE(108238)); ({ const Value t161695[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w11810, "", 2, {a2_72247, w_72248, h4_72249}, 2))}; invoke(t161694, NM(100), SITE(108239), t161695, uint32_t(2)); }); })}; invoke(t161692, NM(386), SITE(108240), t161693, uint32_t(1)); }); }), dk_72245, Value(0.7)}; invoke(t161688, NM(246), SITE(108241), t161689, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t161696[] = {Value(1.0)}; call(r_72242, undefined, t161696, uint32_t(1)); }), Value(0.75), 0)) {
{
(void)({ const Value t161697 = K_72239; ({ const Value t161698[] = {Value((num(get(i_72240, NM(77), SITE(108242))) - 2.0)), Value((num(get(i_72240, NM(108), SITE(108243))) - 1.0)), ({ Obj* t161699 = object(2); copyInto(t161699, ({ const Value t161700 = K_72239; ({ const Value t161701[] = {get(i_72240, NM(106), SITE(108244))}; invoke(t161700, NM(353), SITE(108245), t161701, uint32_t(1)); }); })); t161699->put(NM(113), TX(866)); Value{t161699}; })}; invoke(t161697, NM(125), SITE(108246), t161698, uint32_t(3)); }); });
(void)({ const Value t161702 = K_72239; ({ const Value t161703[] = {add(get(i_72240, NM(77), SITE(108247)), Value(5.0)), Value((num(get(i_72240, NM(108), SITE(108248))) - 1.0)), ({ Obj* t161704 = object(2); copyInto(t161704, ({ const Value t161705 = K_72239; ({ const Value t161706[] = {add(get(i_72240, NM(106), SITE(108249)), Value(1.0))}; invoke(t161705, NM(353), SITE(108250), t161706, uint32_t(1)); }); })); t161704->put(NM(113), TX(625)); Value{t161704}; })}; invoke(t161702, NM(125), SITE(108251), t161703, uint32_t(3)); }); });
}
}
{ double e_72253 = 0.0;
for (; (e_72253 < 3.0); (e_72253 = (e_72253 + 1.0))) {
{
Value u_72254 = ({ Value t161708 = get(K_72239, NM(123), SITE(108252)); f58(t161708, 0.1, e_72253, Value(3.0), undefined); });
(void)({ Value t161716 = get(K_72239, NM(128), SITE(108253)); Value t161717 = ({ const Value t161709 = P14_72243; ({ const Value t161710[] = {Value((4.6 + (num(u_72254) * 3.0)))}; invoke(t161709, NM(83), SITE(108254), t161710, uint32_t(1)); }); }); Value t161718 = ({ const Value t161711 = P14_72243; ({ const Value t161712[] = {Value((0.8 + (num(u_72254) * 5.0)))}; invoke(t161711, NM(241), SITE(108255), t161712, uint32_t(1)); }); }); double t161719 = ({ double t161713 = (0.25 + (0.8 * num(u_72254))); (t161713 * num(get(P14_72243, NM(235), SITE(108256)))); }); Value t161720 = ({ const Value t161714 = K_72239; ({ const Value t161715[] = {get(get(K_72239, NM(171), SITE(108257)), NM(274), SITE(108258)), G.WHITE15_2465, Value(0.25)}; invoke(t161714, NM(234), SITE(108259), t161715, uint32_t(3)); }); }); double t161721 = (0.4 * (1.0 - num(u_72254))); f66(t161716, t161717, t161718, t161719, t161720, Value(t161721), Value(e_72253)); });
}
} }
if (less(get(get(K_72239, NM(171), SITE(108260)), NM(203), SITE(108261)), Value(0.02), 1)) {
(void)({ const Value t161722[] = {K_72239, ({ const Value t161723 = P14_72243; ({ const Value t161724[] = {Value(4.6)}; invoke(t161723, NM(83), SITE(108262), t161724, uint32_t(1)); }); }), ({ const Value t161725 = P14_72243; ({ const Value t161726[] = {Value(0.4)}; invoke(t161725, NM(241), SITE(108263), t161726, uint32_t(1)); }); }), Value((4.6 * num(get(P14_72243, NM(235), SITE(108264))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.6 * num(get(get(K_72239, NM(171), SITE(108265)), NM(203), SITE(108266)))))}; call(G.glow2_2239, undefined, t161722, uint32_t(6)); });
}
(void)({ const Value t161727[] = {K_72239, P14_72243, Value(19.0), Value(6.0), wood4_72246, made(SHAPE(489), {Value(0.5)})}; call(G.boat2_2463, undefined, t161727, uint32_t(6)); });
return undefined;
}
// volley 82799
Value w11843(const Call& c) { Globals& G = *now_; (void)c;     Value K_72530 = c[0]; Value q2_72531 = c[1]; Value T4_72532 = c[2]; 
Value P14_72533 = ({ const Value t162739[] = {K_72530, T4_72532}; call(G.small6_2477, undefined, t162739, uint32_t(2)); }); Value t_72534 = get(K_72530, NM(123), SITE(108852)); double u_72535 = Jmod((num(t_72534) * 0.55), 1.0); double side7_72536 = double(i32(std::floor((num(t_72534) * 0.55))) & i32(1.0)); Value x_72537 = ({ const Value t162740[] = {Value((-3.4)), Value(3.4), Value((truthy(side7_72536) ? (1.0 - u_72535) : u_72535))}; call(G.mix3_221, undefined, t162740, uint32_t(3)); }); double y_72538 = (2.0 + (((5.4 * u_72535) * (1.0 - u_72535)) * 1.6));
(void)({ const Value t162741 = P14_72533; ({ const Value t162742[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.5)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})})}), ({ const Value t162743 = T4_72532; ({ const Value t162744[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t162743, NM(161), SITE(108853), t162744, uint32_t(1)); }); }), Value(1.4)}; invoke(t162741, NM(246), SITE(108854), t162742, uint32_t(3)); }); });
(void)({ const Value t162745 = P14_72533; ({ const Value t162746[] = {({ Arr* t162747 = array(2); spread(t162747, ({ const Value t162748 = global(NM(154), SITE(108855)); ({ const Value t162749[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w11844, "", 2, {}, 2))}; invoke(t162748, NM(100), SITE(108856), t162749, uint32_t(2)); }); })); spread(t162747, ({ const Value t162750 = global(NM(154), SITE(108857)); ({ const Value t162751[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w11845, "", 2, {}, 2))}; invoke(t162750, NM(100), SITE(108858), t162751, uint32_t(2)); }); })); Value{t162747}; }), ({ const Value t162752 = T4_72532; ({ const Value t162753[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t162752, NM(161), SITE(108859), t162753, uint32_t(1)); }); }), Value(0.7)}; invoke(t162745, NM(246), SITE(108860), t162746, uint32_t(3)); }); });
(void)({ const Value t162754 = P14_72533; ({ const Value t162755[] = {listed({listed({listed({Value((-0.7)), Value(2.5)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t162756 = T4_72532; ({ const Value t162757[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t162756, NM(161), SITE(108861), t162757, uint32_t(1)); }); }), Value(1.6)}; invoke(t162754, NM(246), SITE(108862), t162755, uint32_t(3)); }); });
for (Walk t162758(listed({listed({Value((-4.6)), Value(1.0)}), listed({Value((-2.4)), Value(1.0)}), listed({Value(2.6), Value((-1.0))}), listed({Value(4.8), Value((-1.0))})})); t162758.next();) { const Value t162759 = listOf(t162758.now()); Value a2_72543 = element(t162759, 0.0); Value d_72544 = element(t162759, 1.0);
{
bool hot3_72545 = (std::fabs((num(a2_72543) - num(x_72537))) < 1.6);
(void)({ const Value t162760[] = {K_72530, ({ Value t162761 = add(get(q2_72531, NM(77), SITE(108863)), a2_72543); add(t162761, Value((0.3 * std::sin(num(add(Value((num(t_72534) * 1.3)), a2_72543)))))); }), get(q2_72531, NM(108), SITE(108864)), Value(({ double t162762 = (double(i32((num(a2_72543) * 10.0)) | i32(0.0)) + 80.0); (t162762 + double(i32(num(get(q2_72531, NM(110), SITE(108865)))) & i32(7.0))); })), made(SHAPE(1806), {d_72544, TX(61), (hot3_72545 ? listed({Value(0.16), Value((0.34 + (0.1 * std::sin((M_PI * u_72535)))))}) : listed({Value(0.2), Value((-0.16))}))})}; call(G.swim_2483, undefined, t162760, uint32_t(5)); });
}
}
(void)({ const Value t162763 = P14_72533; ({ const Value t162764[] = {x_72537, Value(y_72538), Value(0.15), ({ const Value t162765 = T4_72532; ({ const Value t162766[] = {listed({Value(240.0), Value(236.0), Value(214.0)})}; invoke(t162765, NM(161), SITE(108866), t162766, uint32_t(1)); }); })}; invoke(t162763, NM(231), SITE(108867), t162764, uint32_t(4)); }); });
return undefined;
}
// pondfountain 83316
Value w11908(const Call& c) { Globals& G = *now_; (void)c;     Value K_72974 = c[0]; Value q2_72975 = c[1]; Value T4_72976 = c[2]; 
Value P14_72977 = ({ const Value t163979[] = {K_72974, T4_72976}; call(G.small6_2477, undefined, t163979, uint32_t(2)); }); const Value t163980 = K_72974; needObject(t163980); Value c2_72978 = get(t163980, NM(128), SITE(109712)); Value css12_72979 = get(t163980, NM(233), SITE(109713)); Value L3_72980 = get(t163980, NM(171), SITE(109714)); Value time_72981 = get(t163980, NM(123), SITE(109715));
(void)({ const Value t163981 = c2_72978; invoke(t163981, NM(159), SITE(109716), nullptr, uint32_t(0)); });
(void)({ const Value t163982 = c2_72978; ({ const Value t163983[] = {get(T4_72976, NM(7), SITE(109717)), get(T4_72976, NM(8), SITE(109718)), Value((13.0 * num(get(T4_72976, NM(235), SITE(109719))))), Value((1.5 * num(get(T4_72976, NM(235), SITE(109720))))), Value(0.0), Value(0.0), Value(G.TAU42_2464)}; invoke(t163982, NM(160), SITE(109721), t163983, uint32_t(7)); }); });
(void)({ const Value t163987 = ({ const Value t163984[] = {({ const Value t163985 = K_72974; ({ const Value t163986[] = {get(L3_72980, NM(274), SITE(109722)), get(L3_72980, NM(13), SITE(109723)), Value(0.3)}; invoke(t163985, NM(234), SITE(109724), t163986, uint32_t(3)); }); })}; call(css12_72979, undefined, t163984, uint32_t(1)); }); set(c2_72978, NM(25), t163987, SITE(109725)); t163987; });
(void)({ const Value t163988 = c2_72978; invoke(t163988, NM(161), SITE(109726), nullptr, uint32_t(0)); });
(void)({ const Value t163990 = ({ const Value t163989[] = {get(K_72974, NM(48), SITE(109727)), Value(0.4)}; call(css12_72979, undefined, t163989, uint32_t(2)); }); set(c2_72978, NM(158), t163990, SITE(109728)); t163990; });
(void)({ const Value t163991 = c2_72978; invoke(t163991, NM(163), SITE(109729), nullptr, uint32_t(0)); });
double h4_72982 = (3.4 + (0.3 * std::sin((num(time_72981) * 1.3))));
(void)({ const Value t163992 = P14_72977; ({ const Value t163993[] = {listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-1.6)), Value((h4_72982 * 1.2)), Value(0.0), Value(h4_72982)}), listed({Value(1.6), Value((h4_72982 * 1.2)), Value(2.2), Value(0.0)}), listed({Value(0.9), Value((h4_72982 * 0.5)), Value(0.0), Value((h4_72982 * 0.7))}), listed({Value((-0.9)), Value((h4_72982 * 0.5)), Value((-2.2)), Value(0.0)})}), ({ const Value t163994[] = {({ const Value t163995 = K_72974; ({ const Value t163996[] = {get(L3_72980, NM(274), SITE(109730)), G.WHITE15_2465, Value(((0.4 * num(get(L3_72980, NM(263), SITE(109731)))) + 0.1))}; invoke(t163995, NM(234), SITE(109732), t163996, uint32_t(3)); }); }), Value(0.55)}; call(css12_72979, undefined, t163994, uint32_t(2)); }), Value(false)}; invoke(t163992, NM(481), SITE(109733), t163993, uint32_t(3)); }); });
return undefined;
}
// r 83550
Value f11916(Value n3_73005, Value i_72995) { Globals& G = *now_; 
return ({ const Value t164095[] = {get(i_72995, NM(106), SITE(109807)), n3_73005}; call(G.hash_224, undefined, t164095, uint32_t(2)); });
}
Value w11916(const Call& c) { (void)c; const Value i_72995 = c.fn->held_()[0]; return Value(f11916(c[0], i_72995)); }
// grid 83732
Value w11932(const Call& c) { Globals& G = *now_; (void)c;     Value K_73059 = c[0]; Value P14_73060 = c[1]; Value a2_73061 = c[2]; Value y_73062 = c[3]; Value w_73063 = c[4]; Value h4_73064 = c[5]; Value n3_73065 = c[6]; Value fl_73066 = c[7]; Value col_73067 = c[8]; Value s2_73068 = c[9]; Value t164227 = c[10]; if (t164227.undef()) t164227 = Value(0.68); Value u_73069 = t164227; Value t164228 = c[11]; if (t164228.undef()) t164228 = Value(0.56); Value v_73070 = t164228; 
Value g_73071 = Value(object()); const Value t164229 = K_73059; needObject(t164229); Value L3_73072 = get(t164229, NM(171), SITE(109906)); Value c2_73073 = get(t164229, NM(128), SITE(109907));
{ double e_73074 = 0.0;
for (; less(Value(e_73074), fl_73066, 0); (e_73074 = (e_73074 + 1.0))) {
{ double k_73075 = 0.0;
for (; less(Value(k_73075), n3_73065, 0); (k_73075 = (k_73075 + 1.0))) {
(void)({ const Value t164236 = ({ const Value t164233 = g_73071; const Value t164234 = Value(std::floor((num(({ const Value t164235[] = {s2_73068, Value(e_73074), Value(k_73075)}; call(G.hash_224, undefined, t164235, uint32_t(3)); })) * 6.0))); Value t164232 = element(t164233, t164234); if (!truthy(t164232)) { t164232 = Value(array()); put(t164233, t164234, t164232); } t164232; }); ({ const Value t164237[] = {listed({add(a2_73061, Value(((({ double t164238 = k_73075; (t164238 + ((1.0 - num(u_73069)) / 2.0)); }) * num(w_73063)) / num(n3_73065)))), add(y_73062, Value((((e_73074 + 0.24) * num(h4_73064)) / num(fl_73066))))})}; invoke(t164236, NM(2), SITE(109908), t164237, uint32_t(1)); }); });
} }
} }
for (Keys t164239(g_73071); t164239.next();) { Value key7_73076 = t164239.now();
{
(void)({ const Value t164240 = c2_73073; invoke(t164240, NM(159), SITE(109909), nullptr, uint32_t(0)); });
for (Walk t164241(element(g_73071, key7_73076)); t164241.next();) { const Value t164242 = listOf(t164241.now()); Value x_73077 = element(t164242, 0.0); Value b_73078 = element(t164242, 1.0);
(void)({ const Value t164243 = c2_73073; ({ const Value t164244[] = {({ const Value t164245 = P14_73060; ({ const Value t164246[] = {x_73077}; invoke(t164245, NM(83), SITE(109910), t164246, uint32_t(1)); }); }), ({ const Value t164247 = P14_73060; ({ const Value t164248[] = {add(b_73078, Value(((num(h4_73064) / num(fl_73066)) * num(v_73070))))}; invoke(t164247, NM(241), SITE(109911), t164248, uint32_t(1)); }); }), Value(({ double t164249 = ((num(w_73063) / num(n3_73065)) * num(u_73069)); (t164249 * num(get(P14_73060, NM(235), SITE(109912)))); })), Value(({ double t164250 = ((num(h4_73064) / num(fl_73066)) * num(v_73070)); (t164250 * num(get(P14_73060, NM(235), SITE(109913)))); }))}; invoke(t164243, NM(214), SITE(109914), t164244, uint32_t(4)); }); });
}
(void)({ const Value t164261 = ({ const Value t164251 = K_73059; ({ const Value t164252[] = {({ const Value t164253 = K_73059; ({ const Value t164254[] = {({ const Value t164255 = K_73059; ({ const Value t164256[] = {({ const Value t164257 = L3_73072; ({ const Value t164258[] = {col_73067}; invoke(t164257, NM(267), SITE(109915), t164258, uint32_t(1)); }); }), get(L3_73072, NM(274), SITE(109916)), Value((0.16 + (0.05 * num(key7_73076))))}; invoke(t164255, NM(234), SITE(109917), t164256, uint32_t(3)); }); }), ((Jmod(num(key7_73076), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM16_2533), Value((0.9 * num(({ const Value t164259 = L3_73072; ({ const Value t164260[] = {Value(((num(key7_73076) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_73076))))}; invoke(t164259, NM(269), SITE(109918), t164260, uint32_t(2)); }); }))))}; invoke(t164253, NM(234), SITE(109919), t164254, uint32_t(3)); }); })}; invoke(t164251, NM(233), SITE(109920), t164252, uint32_t(1)); }); }); set(c2_73073, NM(25), t164261, SITE(109921)); t164261; });
(void)({ const Value t164262 = c2_73073; invoke(t164262, NM(161), SITE(109922), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// species 86328
Value w12152(const Call& c) { (void)c;     Value r_74430 = c[0]; 
return (less(r_74430, Value(0.6), 0) ? listed({TX(2048), Value(8.0), Value(13.0)}) : (less(r_74430, Value(0.85), 0) ? listed({TX(2049), Value(11.0), Value(16.0)}) : listed({TX(2059), Value(6.0), Value(9.0)})));
}
// kept 87690
Value w12260(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.kept5_2691, NM(177), SITE(112409)), G.sum_2692});
}
// r 89235
Value f12422(double i_75471, Value sd_75466) { Globals& G = *now_; 
return ({ const Value t170239[] = {sd_75466, Value(80.0), Value(i_75471)}; call(G.hash_224, undefined, t170239, uint32_t(3)); });
}
// more 89578
Value w12431(const Call& c) { (void)c;     Value K_75507 = c[0]; Value Q2_75508 = c[1]; Value U2_75509 = c[2]; 
return f3125(K_75507, Q2_75508, 57.4, U2_75509);
}
// b 89612
Value w12445(const Call& c) { (void)c;      
return Value(100000000.0);
}
// ground 90527
Value w12456(const Call& c) { Globals& G = *now_; (void)c;   const Value w_75559 = c.fn->held_()[0]; const Value s2_75565 = c.fn->held_()[1]; const Value q2_75560 = c.fn->held_()[2]; const Value sum5_75564 = c.fn->held_()[3];  Value X_75571 = c[0]; 
return Value((num(({ const Value t170433 = w_75559; ({ const Value t170434[] = {({ const Value t170435[] = {Value(f12455(X_75571, sum5_75564)), get(q2_75560, NM(95), SITE(113362)), get(q2_75560, NM(96), SITE(113363))}; call(G.clamp4_220, undefined, t170435, uint32_t(3)); })}; invoke(t170433, NM(40), SITE(113364), t170434, uint32_t(1)); }); })) - 0.3));
}
// leap2 92718
Value w12599(const Call& c) { Globals& G = *now_; (void)c;     Value K_76281 = c[0]; Value X_76282 = c[1]; Value seed2_76283 = c[2]; 
double g_76284 = 1.62; double T4_76285 = 1.5; double q2_76286 = ({ double t172373 = (num(get(K_76281, NM(123), SITE(114471))) / T4_76285); (t172373 + (num(seed2_76283) * 7.1)); }); double u_76287 = Jmod(q2_76286, 1.0); Value air_76288 = ({ const Value t172374[] = {Value((u_76287 / 0.82))}; call(G.clamp4_220, undefined, t172374, uint32_t(1)); });
return made(SHAPE(1881), {Value(({ double t172375 = (((g_76284 / 2.0) * Jpow((T4_76285 * 0.82), 2.0)) * num(air_76288)); (t172375 * (1.0 - num(air_76288))); })), Value(((((truthy(double(i32(std::floor(q2_76286)) & i32(1.0))) ? 1.0 : (-1.0)) * 1.1) * std::cos((u_76287 * M_PI))) + (truthy(double(i32(std::floor(q2_76286)) & i32(1.0))) ? M_PI : 0.0)))});
}
// dish 93457
Value w12646(const Call& c) { Globals& G = *now_; (void)c;     Value K_76606 = c[0]; Value q2_76607 = c[1]; Value T4_76608 = c[2]; 
Value P14_76609 = ({ const Value t173231[] = {K_76606, T4_76608}; call(G.small8_2898, undefined, t173231, uint32_t(2)); }); Value mat5_76610 = get(T4_76608, NM(161), SITE(114993));
(void)({ const Value t173232 = T4_76608; ({ const Value t173233[] = {get(T4_76608, NM(7), SITE(114994)), get(T4_76608, NM(8), SITE(114995)), Value(2.4)}; invoke(t173232, NM(315), SITE(114996), t173233, uint32_t(3)); }); });
(void)({ double t173238 = (0.5 + (0.5 * num(({ const Value t173234 = q2_76607; ({ const Value t173235[] = {Value(1.0)}; invoke(t173234, NM(126), SITE(114997), t173235, uint32_t(1)); }); })))); Value t173239 = ({ const Value t173236[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_76610, undefined, t173236, uint32_t(1)); }); f3351(K_76606, P14_76609, 0.0, Value(3.6), Value(2.5), Value(t173238), t173239, ({ const Value t173237[] = {listed({Value(140.0), Value(142.0), Value(146.0)})}; call(mat5_76610, undefined, t173237, uint32_t(1)); })); });
(void)({ const Value t173240 = P14_76609; ({ const Value t173241[] = {Value((-3.4)), Value(0.0), Value(1.6), Value(1.2), ({ const Value t173242[] = {listed({Value(190.0), Value(160.0), Value(82.0)})}; call(mat5_76610, undefined, t173242, uint32_t(1)); })}; invoke(t173240, NM(82), SITE(114998), t173241, uint32_t(5)); }); });
(void)({ const Value t173243[] = {K_76606, P14_76609, Value((-2.6)), Value(1.4), G.MINT2_2893, Value(((Jmod(num(({ Value t173244 = get(K_76606, NM(123), SITE(114999)); add(t173244, get(q2_76607, NM(110), SITE(115000))); })), 2.0) < 0.3) ? 1.0 : 0.2))}; call(G.c4_2916, undefined, t173243, uint32_t(6)); });
return undefined;
}
// drill 93464
Value w12647(const Call& c) { Globals& G = *now_; (void)c;     Value K_76611 = c[0]; Value q2_76612 = c[1]; Value T4_76613 = c[2]; 
Value P14_76614 = ({ const Value t173245[] = {K_76611, T4_76613}; call(G.small8_2898, undefined, t173245, uint32_t(2)); }); Value f3_76615 = get(T4_76613, NM(161), SITE(115001)); double a2_76616 = (num(get(K_76611, NM(123), SITE(115002))) * 6.0);
(void)({ const Value t173246 = T4_76613; ({ const Value t173247[] = {get(T4_76613, NM(7), SITE(115003)), get(T4_76613, NM(8), SITE(115004)), Value(3.0)}; invoke(t173246, NM(315), SITE(115005), t173247, uint32_t(3)); }); });
(void)({ const Value t173248 = P14_76614; ({ const Value t173249[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value(0.0), Value(6.4)}), listed({Value(1.8), Value(0.0)})}), listed({listed({Value((-1.0)), Value(2.8)}), listed({Value(1.0), Value(2.8)})})}), null, Value(1.2)}; invoke(t173248, NM(246), SITE(115006), t173249, uint32_t(3)); }); });
(void)({ const Value t173250 = P14_76614; ({ const Value t173251[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(0.0), Value(0.0)})})}), null, Value(2.0)}; invoke(t173250, NM(246), SITE(115007), t173251, uint32_t(3)); }); });
(void)({ const Value t173252 = P14_76614; ({ const Value t173253[] = {Value((-0.5)), Value((3.0 + (0.9 * std::sin((num(get(K_76611, NM(123), SITE(115008))) * 0.4))))), Value(1.0), Value(1.1), ({ const Value t173254[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(f3_76615, undefined, t173254, uint32_t(1)); })}; invoke(t173252, NM(82), SITE(115009), t173253, uint32_t(5)); }); });
(void)({ const Value t173255 = P14_76614; ({ const Value t173256[] = {listed({listed({listed({Value(((-0.5) * std::cos(a2_76616))), Value(1.0)}), listed({Value((0.5 * std::cos(a2_76616))), Value(1.3)})})}), null, Value(1.2)}; invoke(t173255, NM(246), SITE(115010), t173256, uint32_t(3)); }); });
(void)({ const Value t173257 = P14_76614; ({ const Value t173258[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value(0.9), Value(2.8), Value(0.0)})}), ({ const Value t173259[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(f3_76615, undefined, t173259, uint32_t(1)); })}; invoke(t173257, NM(481), SITE(115011), t173258, uint32_t(2)); }); });
(void)({ const Value t173260[] = {K_76611, Value((num(get(q2_76612, NM(77), SITE(115012))) - 3.2)), get(q2_76612, NM(108), SITE(115013)), made(SHAPE(1873), {Value(1.0), TX(625), element(G.HUE2_2906, 2.0)})}; call(G.who_2907, undefined, t173260, uint32_t(4)); });
return undefined;
}
// laid 93687
Value w12669(const Call& c) { (void)c;     Value f3_76713 = c[0]; 
return Value(function(w12670, "", 6, {f3_76713}, 2));
}
// rope 94132
Value w12723(const Call& c) { Globals& G = *now_; (void)c;     Value K_76940 = c[0]; Value P14_76941 = c[1]; Value a2_76942 = c[2]; Value b_76943 = c[3]; Value y_76944 = c[4]; Value sag_76945 = c[5]; Value t173860 = c[6]; if (t173860.undef()) t173860 = y_76944; Value y2_76946 = t173860; 
Value f3_76947 = ({ const Value t173861[] = {K_76940}; call(G.near6_2235, undefined, t173861, uint32_t(1)); });
(void)({ const Value t173862 = P14_76941; ({ const Value t173863[] = {listed({listed({a2_76942, y_76944}), listed({Value((num(add(a2_76942, b_76943)) / 2.0)), Value(({ double t173864 = (num(add(y_76944, y2_76946)) / 2.0); (t173864 - (num(sag_76945) * 2.0)); })), b_76943, y2_76946})}), null, ({ const Value t173865[] = {listed({Value(206.0), Value(186.0), Value(136.0)})}; call(f3_76947, undefined, t173865, uint32_t(1)); })}; invoke(t173862, NM(481), SITE(115325), t173863, uint32_t(3)); }); });
Value l_76948 = Value(array());
{ double i_76949 = 1.0;
for (; (i_76949 < 4.0); (i_76949 = (i_76949 + 1.0))) {
{
double u_76950 = (i_76949 / 4.0); Value x_76951 = ({ const Value t173867[] = {a2_76942, b_76943, Value(u_76950)}; call(G.mix3_221, undefined, t173867, uint32_t(3)); }); double t_76952 = ({ Value t173869 = ({ const Value t173868[] = {y_76944, y2_76946, Value(u_76950)}; call(G.mix3_221, undefined, t173868, uint32_t(3)); }); (num(t173869) - (((num(sag_76945) * 4.0) * u_76950) * (1.0 - u_76950))); }); double k_76953 = Jmin(0.5, ((num(b_76943) - num(a2_76942)) * 0.07));
(void)({ const Value t173870 = l_76948; ({ const Value t173871[] = {listed({listed({x_76951, Value(t_76952)}), listed({add(x_76951, Value((k_76953 * 0.4))), Value((t_76952 - (k_76953 * 0.5)))}), listed({Value((num(x_76951) - (k_76953 * 0.1))), Value((t_76952 - (k_76953 * 0.6)))}), listed({add(x_76951, Value((k_76953 * 0.4))), Value((t_76952 - (k_76953 * 1.2)))})})}; invoke(t173870, NM(2), SITE(115326), t173871, uint32_t(1)); }); });
}
} }
(void)({ const Value t173872 = P14_76941; ({ const Value t173873[] = {l_76948, ({ const Value t173874[] = {listed({Value(244.0), Value(242.0), Value(234.0)})}; call(f3_76947, undefined, t173874, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P14_76941, NM(235), SITE(115327))))))}; invoke(t173872, NM(246), SITE(115328), t173873, uint32_t(3)); }); });
return undefined;
}
// skihill 97815
Value w12918(const Call& c) { Globals& G = *now_; (void)c;     Value K_78192 = c[0]; Value i_78193 = c[1]; Value T4_78194 = c[2]; 
Value P14_78195 = ({ const Value t176751[] = {K_78192, T4_78194}; call(G.at6_3069, undefined, t176751, uint32_t(2)); }); Value q2_78196 = get(T4_78194, NM(240), SITE(116754)); bool white2_78197 = less(get(K_78192, NM(332), SITE(116755)), Value(0.3), 1); Value s2_78198 = get(i_78193, NM(106), SITE(116756)); Value col_78199 = ({ const Value t176752 = K_78192; ({ const Value t176753[] = {({ const Value t176754 = K_78192; ({ const Value t176755[] = {get(i_78193, NM(108), SITE(116757)), ({ const Value t176756 = get(K_78192, NM(171), SITE(116758)); ({ const Value t176757[] = {(white2_78197 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(130.0), Value(149.0), Value(96.0)}))}; invoke(t176756, NM(267), SITE(116759), t176757, uint32_t(1)); }); })}; invoke(t176754, NM(284), SITE(116760), t176755, uint32_t(2)); }); })}; invoke(t176752, NM(233), SITE(116761), t176753, uint32_t(1)); }); }); Value out10_78201 = Value(array());
{ double e_78205 = 0.0;
for (; (e_78205 <= 30.0); (e_78205 = (e_78205 + 1.0))) {
(void)({ const Value t176759 = out10_78201; ({ const Value t176760[] = {listed({Value(((-100.0) + (e_78205 * 6.6))), Value(f12919(((-100.0) + (e_78205 * 6.6))))})}; invoke(t176759, NM(2), SITE(116762), t176760, uint32_t(1)); }); });
} }
(void)({ const Value t176761 = P14_78195; ({ const Value t176762[] = {({ Arr* t176763 = array(3); t176763->push(listed({Value((-100.0)), Value((-6.0))})); spread(t176763, out10_78201); t176763->push(listed({Value(98.0), Value((-6.0))})); Value{t176763}; }), ({ const Value t176764[] = {(white2_78197 ? listed({Value(150.0), Value(164.0), Value(170.0)}) : listed({Value(58.0), Value(88.0), Value(54.0)}))}; call(q2_78196, undefined, t176764, uint32_t(1)); }), Value(false)}; invoke(t176761, NM(245), SITE(116763), t176762, uint32_t(3)); }); });
{ double y_78206 = 0.0;
for (; (y_78206 < 5.0); (y_78206 = (y_78206 + 1.0))) {
{ double e_78207 = 0.0;
for (; (e_78207 < 38.0); (e_78207 = (e_78207 + 1.0))) {
{
double x_78208 = ({ double t176767 = ((-96.0) + (e_78207 * 5.0)); (t176767 + (2.4 * double(i32(y_78206) & i32(1.0)))); }); double h4_78209 = ({ double t176768 = f12919(x_78208); (t176768 * (1.0 - (y_78206 * 0.2))); });
if ((h4_78209 > 3.0)) {
(void)({ const Value t176769[] = {K_78192, P14_78195, Value(x_78208), Value((9.0 + (4.0 * num(({ const Value t176770[] = {s2_78198, Value(e_78207), Value(y_78206)}; call(G.hash_224, undefined, t176770, uint32_t(3)); }))))), (less(({ const Value t176771[] = {s2_78198, Value(e_78207), Value((y_78206 + 9.0))}; call(G.hash_224, undefined, t176771, uint32_t(3)); }), Value(0.7), 0) ? TX(2330) : TX(8537)), ({ const Value t176772[] = {Value(({ double t176773 = e_78207; (t176773 + y_78206); })), Value(6.0)}; call(G.mod2_3016, undefined, t176772, uint32_t(2)); }), (white2_78197 ? listed({Value(120.0), Value(142.0), Value(140.0)}) : null), Value((h4_78209 - 3.0))}; call(G.grow2_3003, undefined, t176769, uint32_t(8)); });
}
}
} }
} }
(void)({ const Value t176774 = P14_78195; ({ const Value t176775[] = {listed({listed({Value((-40.0)), Value((-4.0))}), listed({Value((-27.0)), Value(26.0)}), listed({Value((-12.0)), Value(58.0)}), listed({Value((-3.0)), Value(62.0)}), listed({Value((-4.0)), Value(40.0)}), listed({Value(6.0), Value(18.0)}), listed({Value(12.0), Value((-4.0))})}), col_78199, Value(false)}; invoke(t176774, NM(245), SITE(116764), t176775, uint32_t(3)); }); });
(void)({ const Value t176776 = P14_78195; ({ const Value t176777[] = {listed({listed({Value(24.0), Value((-4.0))}), listed({Value(16.0), Value(24.0)}), listed({Value(4.0), Value(55.0)}), listed({Value(12.0), Value(50.0)}), listed({Value(30.0), Value(26.0)}), listed({Value(44.0), Value((-4.0))})}), col_78199, Value(false)}; invoke(t176776, NM(245), SITE(116765), t176777, uint32_t(3)); }); });
Value l_78202 = Value(array()); double n3_78203 = 7.0;
{ double e_78210 = 0.0;
for (; (e_78210 <= n3_78203); (e_78210 = (e_78210 + 1.0))) {
{
double u_78211 = (e_78210 / n3_78203);
(void)({ const Value t176779 = l_78202; ({ const Value t176780[] = {listed({listed({Value(((-30.0) + (25.0 * u_78211))), Value(((62.0 * u_78211) - 4.0))}), listed({Value(((-30.0) + (25.0 * u_78211))), Value(((62.0 * u_78211) + 6.0))})})}; invoke(t176779, NM(2), SITE(116766), t176780, uint32_t(1)); }); });
}
} }
(void)({ const Value t176781 = P14_78195; ({ const Value t176782[] = {l_78202, ({ const Value t176783[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(q2_78196, undefined, t176783, uint32_t(1)); }), Value(1.0)}; invoke(t176781, NM(246), SITE(116767), t176782, uint32_t(3)); }); });
(void)({ const Value t176784 = P14_78195; ({ const Value t176785[] = {listed({listed({listed({Value((-30.0)), Value(5.0)}), listed({Value((-5.0)), Value(67.0)})})}), get(T4_78194, NM(48), SITE(116768)), Value(0.7)}; invoke(t176784, NM(246), SITE(116769), t176785, uint32_t(3)); }); });
{ double e_78212 = 0.0;
for (; (e_78212 < 9.0); (e_78212 = (e_78212 + 1.0))) {
{
double u_78213 = Jmod(({ double t176787 = (num(get(K_78192, NM(123), SITE(116770))) * 0.008); (t176787 + (e_78212 / 9.0)); }), 1.0);
(void)({ const Value t176788 = P14_78195; ({ const Value t176789[] = {Value(((-31.0) + (25.0 * u_78213))), Value(((62.0 * u_78213) + 2.4)), Value(1.8), Value(1.4), ({ const Value t176790[] = {listed({Value(206.0), Value(80.0), Value(60.0)})}; call(q2_78196, undefined, t176790, uint32_t(1)); }), Value(false)}; invoke(t176788, NM(82), SITE(116771), t176789, uint32_t(6)); }); });
}
} }
(void)({ const Value t176791 = P14_78195; ({ const Value t176792[] = {Value((-22.0)), Value((-4.0)), Value(26.0), Value(6.0), ({ const Value t176793[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(q2_78196, undefined, t176793, uint32_t(1)); })}; invoke(t176791, NM(82), SITE(116772), t176792, uint32_t(5)); }); });
(void)({ const Value t176794 = P14_78195; ({ const Value t176795[] = {listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-9.0)), Value(8.0)}), listed({Value(6.0), Value(2.0)})}), ({ const Value t176796[] = {(white2_78197 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(150.0), Value(74.0), Value(60.0)}))}; call(q2_78196, undefined, t176796, uint32_t(1)); })}; invoke(t176794, NM(245), SITE(116773), t176795, uint32_t(2)); }); });
if ((white2_78197 && less(get(get(K_78192, NM(171), SITE(116774)), NM(263), SITE(116775)), Value(0.3), 1))) {
{ double e_78214 = 0.0;
for (; (e_78214 < 14.0); (e_78214 = (e_78214 + 1.0))) {
{
const Value t176799 = listOf(({ Value t176798 = get(K_78192, NM(123), SITE(116776)); f59(t176798, Value(0.022), Value(e_78214), Value(47.0)); })); Value u_78215 = element(t176799, 0.0); Value r_78216 = element(t176799, 1.0); double a2_78217 = ({ double t176800 = (num(u_78215) * 10.0); Jmin(Jmin(1.0, t176800), ((1.0 - num(u_78215)) * 10.0)); });
(void)({ const Value t176801 = P14_78195; ({ const Value t176802[] = {({ Value t176809 = ({ const Value t176803[] = {Value((-6.0)), Value(((-24.0) + (26.0 * num(({ const Value t176804[] = {Value(1.0)}; call(r_78216, undefined, t176804, uint32_t(1)); }))))), u_78215}; call(G.mix3_221, undefined, t176803, uint32_t(3)); }); add(t176809, Value(({ double t176808 = (2.5 + (3.0 * num(({ const Value t176805[] = {Value(2.0)}; call(r_78216, undefined, t176805, uint32_t(1)); })))); (t176808 * std::sin(({ double t176807 = (num(u_78215) * (24.0 + (12.0 * num(({ const Value t176806[] = {Value(3.0)}; call(r_78216, undefined, t176806, uint32_t(1)); }))))); (t176807 + e_78214); }))); }))); }), Value((58.0 - (56.0 * num(u_78215)))), Value(0.7), ({ const Value t176810 = K_78192; ({ const Value t176811[] = {({ const Value t176812 = K_78192; ({ const Value t176813[] = {get(({ const Value t176814 = K_78192; ({ const Value t176815[] = {Value(e_78214)}; invoke(t176814, NM(353), SITE(116777), t176815, uint32_t(1)); }); }), NM(130), SITE(116778))}; invoke(t176812, NM(1471), SITE(116779), t176813, uint32_t(1)); }); }), Value(a2_78217)}; invoke(t176810, NM(233), SITE(116780), t176811, uint32_t(2)); }); }), Value(false)}; invoke(t176801, NM(231), SITE(116781), t176802, uint32_t(5)); }); });
}
} }
}
if ((((less(({ const Value t176816[] = {K_78192}; call(G.eve3_2962, undefined, t176816, uint32_t(1)); }), Value(0.2), 1) && white2_78197) && less(({ const Value t176817[] = {K_78192}; call(G.hourOf_2951, undefined, t176817, uint32_t(1)); }), Value(15.0), 1)) && less(({ const Value t176818[] = {K_78192}; call(G.hourOf_2951, undefined, t176818, uint32_t(1)); }), Value(22.0), 0))) {
{ double e_78218 = 0.0;
for (; (e_78218 < 7.0); (e_78218 = (e_78218 + 1.0))) {
(void)({ const Value t176820 = T4_78194; ({ const Value t176821[] = {({ const Value t176822 = P14_78195; ({ const Value t176823[] = {Value(((-28.0) + (4.0 * e_78218)))}; invoke(t176822, NM(83), SITE(116782), t176823, uint32_t(1)); }); }), ({ const Value t176824 = P14_78195; ({ const Value t176825[] = {Value((6.0 + (9.0 * e_78218)))}; invoke(t176824, NM(241), SITE(116783), t176825, uint32_t(1)); }); }), Value(2.4), listed({Value(240.0), Value(248.0), Value(255.0)})}; invoke(t176820, NM(204), SITE(116784), t176821, uint32_t(4)); }); });
} }
}
return undefined;
}
// posts 97995
Value w12934(const Call& c) { (void)c;     Value K_78319 = c[0]; Value a2_78320 = c[1]; Value b_78321 = c[2]; Value z_78322 = c[3]; Value S37_78323 = c[4]; Value h0_78324 = c[5]; Value h1_78325 = c[6]; Value col_78326 = c[7]; Value w_78327 = c[8]; 
const Value t177070 = K_78319; needObject(t177070); Value c2_78328 = get(t177070, NM(128), SITE(116907)); Value PX_78329 = get(t177070, NM(296), SITE(116908)); Value PY_78330 = get(t177070, NM(297), SITE(116909)); Value world_78331 = get(t177070, NM(119), SITE(116910));
(void)({ const Value t177071 = c2_78328; invoke(t177071, NM(159), SITE(116911), nullptr, uint32_t(0)); });
{ Value X_78332 = Value((std::ceil((num(a2_78320) / num(S37_78323))) * num(S37_78323)));
for (; less(X_78332, b_78321, 2); (void)(X_78332 = add(X_78332, S37_78323))) {
{
Value x_78333 = ({ const Value t177073[] = {X_78332, z_78322}; call(PX_78329, undefined, t177073, uint32_t(2)); });
(void)({ const Value t177074 = c2_78328; ({ const Value t177075[] = {x_78333, ({ const Value t177076[] = {add(({ const Value t177077 = world_78331; ({ const Value t177078[] = {X_78332}; invoke(t177077, NM(40), SITE(116912), t177078, uint32_t(1)); }); }), h0_78324), z_78322}; call(PY_78330, undefined, t177076, uint32_t(2)); })}; invoke(t177074, NM(166), SITE(116913), t177075, uint32_t(2)); }); });
(void)({ const Value t177079 = c2_78328; ({ const Value t177080[] = {x_78333, ({ const Value t177081[] = {add(({ const Value t177082 = world_78331; ({ const Value t177083[] = {X_78332}; invoke(t177082, NM(40), SITE(116914), t177083, uint32_t(1)); }); }), h1_78325), z_78322}; call(PY_78330, undefined, t177081, uint32_t(2)); })}; invoke(t177079, NM(165), SITE(116915), t177080, uint32_t(2)); }); });
}
} }
(void)({ const Value t177084 = col_78326; set(c2_78328, NM(158), t177084, SITE(116916)); t177084; });
(void)({ const Value t177085 = w_78327; set(c2_78328, NM(162), t177085, SITE(116917)); t177085; });
(void)({ const Value t177086 = c2_78328; invoke(t177086, NM(163), SITE(116918), nullptr, uint32_t(0)); });
return undefined;
}
// function 98335
Value w12969(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78484 = c.fn->held_()[0]; const Value q2_78485 = c.fn->held_()[1]; const Value C5_78488 = c.fn->held_()[2]; Box* e_78490 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value X_78492 = c[0]; Value d_78493 = c[1]; Value u_78494 = c[2]; 
return ({ const Value t177503 = K_78484; ({ const Value t177504[] = {TX(910), X_78492, get(q2_78485, NM(108), SITE(117135)), made(SHAPE(1604), {d_78493, Value((num(u_78494) * 9.0)), element(C5_78488, ({ const Value t177505[] = {({ Value t177506 = get(q2_78485, NM(110), SITE(117136)); add(t177506, e_78490->v); }), Value(5.0)}; call(G.mod2_3016, undefined, t177505, uint32_t(2)); }))})}; invoke(t177503, NM(944), SITE(117137), t177504, uint32_t(4)); }); });
}
// species 99887
Value w13125(const Call& c) { (void)c;     Value r_79376 = c[0]; 
return (less(r_79376, Value(0.74), 0) ? listed({TX(2330), Value(15.0), Value(29.0)}) : (less(r_79376, Value(0.86), 0) ? listed({TX(8537), Value(8.0), Value(14.0)}) : (less(r_79376, Value(0.94), 0) ? listed({TX(2293), Value(5.0), Value(9.0)}) : listed({TX(8538), Value(9.0), Value(14.0)}))));
}
// build 104002
Value w13412(const Call& c) { Globals& G = *now_; (void)c;     Value K_81010 = c[0]; Value X_81011 = c[1]; Value near13_81012 = c[2]; Value s2_81013 = c[3]; 
Value n3_81014 = get(K_81010, NM(115), SITE(120184));
(void)({ const Value t182835 = K_81010; ({ const Value t182836[] = {add(X_81011, Value(12.0)), Value(1.0)}; invoke(t182835, NM(53), SITE(120185), t182836, uint32_t(2)); }); });
(void)({ const double t182837 = (0.3 + (0.7 * num(near13_81012))); set(K_81010, NM(524), Value(t182837), SITE(120186)); t182837; });
(void)({ const Value t182838 = K_81010; ({ const Value t182839[] = {X_81011, add(X_81011, Value(25.0)), Value(0.85), Value(0.85)}; invoke(t182838, NM(1686), SITE(120187), t182839, uint32_t(4)); }); });
(void)({ const double t182840 = 1.0; set(K_81010, NM(524), Value(t182840), SITE(120188)); t182840; });
if (((less(s2_81013, Value(0.0), 0) && (equal(n3_81014, Value(0.0)) || equal(n3_81014, Value(1.0)))) || (less(s2_81013, Value(0.0), 1) && equal(n3_81014, Value(1.0))))) {
{
(void)({ const Value t182841 = K_81010; ({ const Value t182842[] = {add(X_81011, Value(1.0)), Value(22.0), Value(2.4), Value(5.0), listed({Value(170.0), Value(150.0), Value(118.0)})}; invoke(t182841, NM(623), SITE(120189), t182842, uint32_t(5)); }); });
if (equal(n3_81014, Value(0.0))) {
(void)({ const Value t182843 = K_81010; ({ const Value t182844[] = {add(X_81011, Value(24.0)), Value(2.0), Value(3.0)}; invoke(t182843, NM(3109), SITE(120190), t182844, uint32_t(3)); }); });
}
}
} else {
{
Value x_81015 = X_81011;
if (equal(n3_81014, Value((less(s2_81013, Value(0.0), 0) ? 3.0 : 0.0)))) {
{
(void)({ const Value t182845 = K_81010; ({ const Value t182846[] = {add(x_81015, Value(6.0)), Value(7.0)}; invoke(t182845, NM(53), SITE(120191), t182846, uint32_t(2)); }); });
for (Walk t182847(listed({Value(0.4), Value(5.0), Value(9.6)})); t182847.next();) { Value a2_81016 = t182847.now();
(void)({ const Value t182848 = K_81010; ({ const Value t182849[] = {add(x_81015, a2_81016), Value(6.0), Value(0.0), Value(2.7), Value(0.14), get(G.C2_3305, NM(209), SITE(120192))}; invoke(t182848, NM(460), SITE(120193), t182849, uint32_t(6)); }); });
}
(void)({ const Value t182850 = K_81010; ({ const Value t182851[] = {Value((num(x_81015) - 0.8)), add(x_81015, Value(10.8)), Value(5.0), Value(8.4), Value(2.2), Value(4.6), listed({Value(172.0), Value(146.0), Value(98.0)})}; invoke(t182850, NM(418), SITE(120194), t182851, uint32_t(7)); }); });
(void)({ const Value t182852 = K_81010; ({ const Value t182853[] = {Value((num(x_81015) - 0.8)), add(x_81015, Value(10.8)), Value(11.8), Value(8.4), Value(2.2), Value(4.6), ({ const Value t182854[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value(0.82)}; call(G.dim6_3304, undefined, t182854, uint32_t(2)); })}; invoke(t182852, NM(418), SITE(120195), t182853, uint32_t(7)); }); });
(void)({ const Value t182855 = K_81010; ({ const Value t182856[] = {add(x_81015, Value(0.6)), add(x_81015, Value(9.4)), Value(6.4), Value(7.1), Value(0.0), Value(1.08), listed({Value(146.0), Value(112.0), Value(76.0)})}; invoke(t182855, NM(82), SITE(120196), t182856, uint32_t(7)); }); });
(void)({ const Value t182857 = K_81010; ({ const Value t182858[] = {add(x_81015, Value(0.6)), add(x_81015, Value(9.4)), Value(0.4), Value(0.6), Value(6.37), listed({Value(84.0), Value(122.0), Value(124.0)})}; invoke(t182857, NM(341), SITE(120197), t182858, uint32_t(6)); }); });
{ double i_81017 = 0.0;
for (; (i_81017 < 6.0); (i_81017 = (i_81017 + 1.0))) {
{
(void)({ const Value t182860 = K_81010; ({ const Value t182861[] = {({ Value t182862 = add(x_81015, Value(1.2)); add(t182862, Value((i_81017 * 1.5))); }), Value(5.6), Value(0.0), Value(0.7), Value(0.08), get(G.C2_3305, NM(1696), SITE(120198))}; invoke(t182860, NM(460), SITE(120199), t182861, uint32_t(6)); }); });
(void)({ const Value t182863 = K_81010; ({ const Value t182864[] = {({ Value t182865 = add(x_81015, Value(1.2)); add(t182865, Value((i_81017 * 1.5))); }), Value(5.7), Value(0.72), Value(1.0)}; invoke(t182863, NM(1656), SITE(120200), t182864, uint32_t(4)); }); });
}
} }
{ double i_81018 = 0.0;
for (; (i_81018 < 12.0); (i_81018 = (i_81018 + 1.0))) {
(void)({ const Value t182867 = K_81010; ({ const Value t182868[] = {({ Value t182869 = add(x_81015, Value(1.0)); add(t182869, Value((i_81018 * 0.7))); }), ({ Value t182870 = add(x_81015, Value(1.16)); add(t182870, Value((i_81018 * 0.7))); }), Value(1.7), Value(2.02), Value(9.6), ({ const Value t182871 = K_81010; ({ const Value t182872[] = {listed({listed({Value(112.0), Value(140.0), Value(104.0)}), listed({Value(168.0), Value(116.0), Value(64.0)}), listed({Value(150.0), Value(160.0), Value(160.0)})})}; invoke(t182871, NM(917), SITE(120201), t182872, uint32_t(1)); }); })}; invoke(t182867, NM(341), SITE(120202), t182868, uint32_t(6)); }); });
} }
(void)({ const Value t182873 = K_81010; ({ const Value t182874[] = {add(x_81015, Value(0.6)), add(x_81015, Value(9.4)), Value(1.62), Value(1.7), Value(9.6), get(G.C2_3305, NM(618), SITE(120203))}; invoke(t182873, NM(341), SITE(120204), t182874, uint32_t(6)); }); });
(void)({ const Value t182875 = K_81010; ({ const Value t182876[] = {add(x_81015, Value(0.2)), add(x_81015, Value(9.8)), Value(2.24), Value(2.29), Value(5.4), get(G.C2_3305, NM(257), SITE(120205)), Value(2.0)}; invoke(t182875, NM(341), SITE(120206), t182876, uint32_t(7)); }); });
(void)({ const Value t182877 = get(K_81010, NM(258), SITE(120207)); ({ const Value t182878[] = {made(SHAPE(1938), {add(x_81015, Value(5.0)), Value(6.0), Value(2.3), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.44), Value(1.6), Value(1.0)})}; invoke(t182877, NM(2), SITE(120208), t182878, uint32_t(1)); }); });
(void)(x_81015 = add(x_81015, Value(13.0)));
}
}
if (equal(n3_81014, Value((less(s2_81013, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t182879 = K_81010; ({ const Value t182880[] = {add(x_81015, Value(3.0)), Value(10.0)}; invoke(t182879, NM(53), SITE(120209), t182880, uint32_t(2)); }); });
for (Walk t182881(listed({Value(0.0), Value(2.6)})); t182881.next();) { Value a2_81019 = t182881.now();
for (Walk t182882(listed({Value(10.0), Value(12.4)})); t182882.next();) { Value d_81020 = t182882.now();
{
(void)({ const Value t182883 = K_81010; ({ const Value t182884[] = {Value((num(add(add(x_81015, Value(1.6)), a2_81019)) - 0.08)), Value(0.0), d_81020, ({ Value t182885 = add(x_81015, Value(1.8)); add(t182885, Value((num(a2_81019) * 0.8))); }), Value(2.6), d_81020, Value(0.1), get(G.C2_3305, NM(332), SITE(120210))}; invoke(t182883, NM(573), SITE(120211), t182884, uint32_t(8)); }); });
(void)({ const Value t182886 = K_81010; ({ const Value t182887[] = {add(add(x_81015, Value(1.7)), a2_81019), d_81020, Value(0.0), Value(2.6), Value(0.14), get(G.C2_3305, NM(332), SITE(120212))}; invoke(t182886, NM(460), SITE(120213), t182887, uint32_t(6)); }); });
}
}
}
(void)({ const Value t182888 = K_81010; ({ const Value t182889[] = {add(x_81015, Value(1.2)), add(x_81015, Value(4.9)), Value(9.4), Value(12.8), Value(2.6), Value(2.75), get(G.C2_3305, NM(332), SITE(120214))}; invoke(t182888, NM(82), SITE(120215), t182889, uint32_t(7)); }); });
(void)({ const Value t182890 = K_81010; ({ const Value t182891[] = {add(x_81015, Value(1.7)), add(x_81015, Value(4.4)), Value(10.0), Value(12.3), Value(2.75), Value(4.9), listed({Value(176.0), Value(192.0), Value(184.0)})}; invoke(t182890, NM(82), SITE(120216), t182891, uint32_t(7)); }); });
(void)({ const Value t182892 = K_81010; ({ const Value t182893[] = {add(x_81015, Value(2.1)), add(x_81015, Value(4.0)), Value(3.6), Value(4.6), Value(9.97), get(G.C2_3305, NM(266), SITE(120217))}; invoke(t182892, NM(341), SITE(120218), t182893, uint32_t(6)); }); });
(void)({ const Value t182894 = K_81010; ({ const Value t182895[] = {add(x_81015, Value(1.2)), add(x_81015, Value(4.9)), Value(9.2), Value(12.8), Value(5.1), Value(4.8), listed({Value(150.0), Value(74.0), Value(60.0)})}; invoke(t182894, NM(418), SITE(120219), t182895, uint32_t(7)); }); });
(void)({ const Value t182896 = K_81010; ({ const Value t182897[] = {add(x_81015, Value(4.9)), Value(2.6), Value(9.6), add(x_81015, Value(7.4)), Value(0.0), Value(9.6), Value(0.16), get(G.C2_3305, NM(332), SITE(120220))}; invoke(t182896, NM(573), SITE(120221), t182897, uint32_t(8)); }); });
(void)(x_81015 = add(x_81015, Value(9.0)));
}
}
while (({ Value t182898 = x_81015; less(t182898, add(X_81011, Value(24.0)), 0); })) {
{
Value q2_81021 = ({ const Value t182899 = K_81010; invoke(t182899, NM(126), SITE(120222), nullptr, uint32_t(0)); });
if (({ Value t182901 = ({ const Value t182900 = K_81010; invoke(t182900, NM(126), SITE(120223), nullptr, uint32_t(0)); }); less(t182901, Value((0.35 + (0.65 * num(near13_81012)))), 1); })) {
{
(void)(x_81015 = add(x_81015, Value(6.0)));
continue;
}
}
if (less(q2_81021, Value(0.3), 0)) {
{
(void)({ const Value t182902 = K_81010; ({ const Value t182903[] = {add(x_81015, Value(1.4)), Value((5.0 + (5.0 * num(({ const Value t182904 = K_81010; invoke(t182904, NM(126), SITE(120224), nullptr, uint32_t(0)); }))))), ({ const Value t182905 = K_81010; ({ const Value t182906[] = {listed({listed({Value(156.0), Value(70.0), Value(58.0)}), listed({Value(92.0), Value(128.0), Value(138.0)}), listed({Value(196.0), Value(164.0), Value(92.0)}), listed({Value(204.0), Value(198.0), Value(182.0)})})}; invoke(t182905, NM(917), SITE(120225), t182906, uint32_t(1)); }); })}; invoke(t182902, NM(1690), SITE(120226), t182903, uint32_t(3)); }); });
(void)({ const Value t182907 = K_81010; ({ const Value t182908[] = {add(x_81015, Value(0.7)), Value(6.0)}; invoke(t182907, NM(3106), SITE(120227), t182908, uint32_t(2)); }); });
(void)({ const Value t182909 = K_81010; ({ const Value t182910[] = {add(x_81015, Value(2.0)), Value(6.0)}; invoke(t182909, NM(3106), SITE(120228), t182910, uint32_t(2)); }); });
(void)(x_81015 = add(x_81015, Value(3.6)));
}
} else {
if (less(q2_81021, Value(0.5), 0)) {
{
(void)({ const Value t182911 = K_81010; ({ const Value t182912[] = {x_81015, Value(8.0), ({ const Value t182913 = K_81010; ({ const Value t182914[] = {G.CARS2_3308}; invoke(t182913, NM(917), SITE(120229), t182914, uint32_t(1)); }); }), Value(3.0)}; invoke(t182911, NM(1695), SITE(120230), t182912, uint32_t(4)); }); });
(void)(x_81015 = add(x_81015, Value(6.0)));
}
} else {
if (less(q2_81021, Value(0.68), 0)) {
{
(void)({ const Value t182915 = K_81010; ({ const Value t182916[] = {x_81015, Value(5.4), ({ const Value t182917 = K_81010; ({ const Value t182918[] = {listed({listed({Value(190.0), Value(196.0), Value(190.0)}), listed({Value(172.0), Value(150.0), Value(104.0)}), listed({Value(120.0), Value(150.0), Value(152.0)})})}; invoke(t182917, NM(917), SITE(120231), t182918, uint32_t(1)); }); })}; invoke(t182915, NM(1687), SITE(120232), t182916, uint32_t(3)); }); });
(void)(x_81015 = add(x_81015, Value(7.0)));
}
} else {
if (less(q2_81021, Value(0.84), 0)) {
{
(void)({ const Value t182919 = K_81010; ({ const Value t182920[] = {x_81015, Value(9.0), ({ const Value t182921 = K_81010; ({ const Value t182922[] = {listed({listed({Value(150.0), Value(164.0), Value(156.0)}), listed({Value(186.0), Value(180.0), Value(164.0)}), listed({Value(120.0), Value(92.0), Value(70.0)})})}; invoke(t182921, NM(917), SITE(120233), t182922, uint32_t(1)); }); }), Value(4.6), Value(2.0)}; invoke(t182919, NM(1691), SITE(120234), t182920, uint32_t(5)); }); });
(void)({ const Value t182923 = K_81010; ({ const Value t182924[] = {x_81015, Value(9.0)}; invoke(t182923, NM(53), SITE(120235), t182924, uint32_t(2)); }); });
(void)({ const Value t182925 = K_81010; ({ const Value t182926[] = {add(x_81015, Value(0.4)), add(x_81015, Value(3.2)), Value(9.4), Value(10.2), Value(2.06), Value(2.16), listed({Value(196.0), Value(160.0), Value(88.0)})}; invoke(t182925, NM(82), SITE(120236), t182926, uint32_t(7)); }); });
(void)(x_81015 = add(x_81015, Value(6.0)));
}
} else {
{
(void)({ const Value t182927 = K_81010; ({ const Value t182928[] = {x_81015, Value(6.0), Value(3.4), ({ const Value t182929 = K_81010; ({ const Value t182930[] = {G.TENTS_3306}; invoke(t182929, NM(917), SITE(120237), t182930, uint32_t(1)); }); })}; invoke(t182927, NM(1692), SITE(120238), t182928, uint32_t(4)); }); });
(void)({ const Value t182931 = K_81010; ({ const Value t182932[] = {add(x_81015, Value(0.8)), Value(7.0)}; invoke(t182931, NM(3106), SITE(120239), t182932, uint32_t(2)); }); });
(void)({ const Value t182933 = K_81010; ({ const Value t182934[] = {add(x_81015, Value(1.9)), Value(7.0)}; invoke(t182933, NM(3106), SITE(120240), t182934, uint32_t(2)); }); });
(void)(x_81015 = add(x_81015, Value(4.6)));
}
}
}
}
}
}
}
}
}
{ double i_81022 = 0.0;
for (; (i_81022 < 2.0); (i_81022 = (i_81022 + 1.0))) {
if (less(({ const Value t182936 = K_81010; invoke(t182936, NM(126), SITE(120241), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t182937 = K_81010; ({ const Value t182938[] = {({ Value t182940 = add(X_81011, Value(4.0)); add(t182940, Value((22.0 * num(({ const Value t182939 = K_81010; invoke(t182939, NM(126), SITE(120242), nullptr, uint32_t(0)); }))))); }), Value((14.5 + (3.0 * num(({ const Value t182941 = K_81010; invoke(t182941, NM(126), SITE(120243), nullptr, uint32_t(0)); }))))), Value((6.5 + (3.0 * num(({ const Value t182942 = K_81010; invoke(t182942, NM(126), SITE(120244), nullptr, uint32_t(0)); })))))}; invoke(t182937, NM(3110), SITE(120245), t182938, uint32_t(3)); }); });
}
} }
if ((Jmod(num(n3_81014), 2.0) == 0.0)) {
(void)({ const Value t182943 = K_81010; ({ const Value t182944[] = {Value((num(X_81011) - 2.5)), Value(1.4), Value(9.0)}; invoke(t182943, NM(892), SITE(120246), t182944, uint32_t(3)); }); });
}
return undefined;
}
// list 105116
Value w13456(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81223 = c[0]; Value K_81224 = c[1]; Value st4_81225 = c[2]; Value s2_81226 = c[3]; 
Value out10_81227 = Value(array()); const Value t183720 = A3_81223; needObject(t183720); Value T4_81228 = get(t183720, NM(1430), SITE(120643)); Value w_81229 = get(t183720, NM(4), SITE(120644)); Value l_81230 = Value(array());
for (Walk t183721(({ const Value t183722 = get(get(A3_81223, NM(1665), SITE(120645)), NM(197), SITE(120646)); invoke(t183722, NM(1294), SITE(120647), nullptr, uint32_t(0)); })); t183721.next();) { Value q2_81231 = t183721.now();
for (Walk t183723(get(q2_81231, NM(440), SITE(120648))); t183723.next();) { Value i_81232 = t183723.now();
if (truthy(({ const Value t183731 = ({ const Value t183729 = ({ const Value t183727 = ({ Value t183725; t183725 = ({ const Value t183726 = i_81232; if (t183726.none()) goto L183724; get(t183726, NM(787), SITE(120649)); }); L183724: t183725; }); !truthy(t183727) ? t183727 : Value(!truthy(get(get(i_81232, NM(787), SITE(120650)), NM(505), SITE(120651)))); }); !truthy(t183729) ? t183729 : Value(({ Value t183728 = get(i_81232, NM(83), SITE(120652)); less(t183728, Value((num(s2_81226) - 100.0)), 1); })); }); !truthy(t183731) ? t183731 : Value(({ Value t183730 = get(i_81232, NM(83), SITE(120653)); less(t183730, add(s2_81226, Value(G.FAR8_3345)), 0); })); }))) {
(void)({ const Value t183732 = l_81230; ({ const Value t183733[] = {i_81232}; invoke(t183732, NM(2), SITE(120654), t183733, uint32_t(1)); }); });
}
}
}
(void)({ const Value t183734 = l_81230; ({ const Value t183735[] = {Value(function(w13457, "", 2, {s2_81226}, 2))}; invoke(t183734, NM(67), SITE(120655), t183735, uint32_t(1)); }); });
for (Walk t183736(l_81230); t183736.next();) { const Value t183737 = t183736.now(); needObject(t183737); Value X_81235 = get(t183737, NM(83), SITE(120656)); Value v_81236 = get(t183737, NM(787), SITE(120657));
{
if (({ Value t183738 = lengthOf(out10_81227, SITE(120658)); less(t183738, Value(G.MOST11_3346), 1); })) {
break;
}
Value q2_81237 = made(SHAPE(1960), {get(v_81236, NM(77), SITE(120659)), get(v_81236, NM(108), SITE(120660)), get(v_81236, NM(110), SITE(120661)), get(v_81236, NM(64), SITE(120662)), get(v_81236, NM(1382), SITE(120663)), Value(function(w13458, "r", 1, {w_81229, v_81236}, 2))}); double turn5_81238 = (truthy(({ const bool t183739 = less(get(v_81236, NM(84), SITE(120664)), Value(0.0), 0); t183739 ? Value(t183739) : get(v_81236, NM(1382), SITE(120665)); })) ? 1.0 : (-1.0));
double n3_81239 = 0.0;
for (Walk t183740(({ const Value t183742 = K_81224; ({ const Value t183743[] = {q2_81237}; invoke(t183742, NM(1474), SITE(120666), t183743, uint32_t(1)); }); })); t183740.next();) { const Value t183741 = listOf(t183740.now()); Value kind3_81241 = element(t183741, 0.0); Value x_81242 = element(t183741, 1.0); Value z_81243 = element(t183741, 2.0); Value o_81244 = element(t183741, 3.0); Value a2_81245 = element(t183741, 4.0);
{
if (equal(kind3_81241, TX(1851))) {
continue;
}
Value id_81246 = glue({TX(4823), get(v_81236, NM(110), SITE(120667)), TX(488), Value(double(i32(num(get(v_81236, NM(77), SITE(120668)))) | i32(0.0))), TX(488), get(v_81236, NM(84), SITE(120669)), TX(488), Value(({ const double t183744 = n3_81239; n3_81239 = (t183744 + 1.0); t183744; }))}); double d_81247 = ((num(x_81242) - num(get(v_81236, NM(77), SITE(120670)))) * turn5_81238); Value X12_81248 = add(X_81235, Value(d_81247));
if (((less(a2_81245, Value(0.35), 0) || less(X12_81248, Value((num(s2_81226) - 4.0)), 0)) || less(X12_81248, add(s2_81226, Value(G.FAR8_3345)), 1))) {
continue;
}
double across2_81249 = (less(get(v_81236, NM(84), SITE(120673)), Value(0.0), 0) ? (num(get(v_81236, NM(108), SITE(120671))) - num(z_81243)) : (num(z_81243) - num(get(v_81236, NM(108), SITE(120672))))); double foot8_81250 = f3893(v_81236, d_81247, across2_81249);
Value B12_81251 = ({ const bool t183749 = !equal(kind3_81241, TX(1816)); !t183749 ? Value(t183749) : ({ const Value t183748 = ({ Value t183746; t183746 = ({ const Value t183747 = get(get(w_81229, NM(78), SITE(120674)), NM(1014), SITE(120675)); if (t183747.none()) goto L183745; element(t183747, kind3_81241); }); L183745: t183746; }); truthy(t183748) ? t183748 : element(G.BEASTS_950, kind3_81241); }); }); Value k_81252 = ({ const Value t183750 = get(o_81244, NM(135), SITE(120676)); truthy(t183750) ? t183750 : Value(1.0); }); double up6_81253 = (truthy(B12_81251) ? ((({ Value t183752 = ({ const Value t183751 = get(B12_81251, NM(999), SITE(120677)); truthy(t183751) ? t183751 : Value(0.0); }); Jmax(num(t183752), (num(get(B12_81251, NM(428), SITE(120678))) * 1.35)); }) * num(k_81252)) + 0.3) : (2.55 * num(k_81252))); double wide4_81254 = (truthy(B12_81251) ? ((({ Value t183754 = ({ const Value t183753 = get(B12_81251, NM(299), SITE(120679)); truthy(t183753) ? t183753 : Value(0.0); }); Jmax(Jmax(num(t183754), num(get(B12_81251, NM(428), SITE(120680)))), 0.5); }) * 2.4) * num(k_81252)) : (equal(get(o_81244, NM(57), SITE(120681)), TX(73)) ? 3.0 : 2.3)); Value p_81255 = ({ const Value t183755 = T4_81228; ({ const Value t183756[] = {X12_81248, Value(object())}; invoke(t183755, NM(53), SITE(120682), t183756, uint32_t(2)); }); });
(void)({ const Value t183757 = out10_81227; ({ const Value t183758[] = {made(SHAPE(1961), {id_81246, X12_81248, ({ const Value t183759[] = {({ Obj* t183760 = object(2); copyInto(t183760, p_81255); copyInto(t183760, ({ const Value t183761 = T4_81228; ({ const Value t183762[] = {X12_81248, Value(object())}; invoke(t183761, NM(979), SITE(120683), t183762, uint32_t(2)); }); })); Value{t183760}; }), add(get(v_81236, NM(394), SITE(120684)), Value(across2_81249))}; call(G.bow2_3190, undefined, t183759, uint32_t(2)); }), Value(foot8_81250), get(K_81224, NM(77), SITE(120685)), get(v_81236, NM(108), SITE(120686)), Value(wide4_81254), Value(up6_81253), Value(0.25), Value(true), Value(function(w13459, "paint", 0, {K_81224, B12_81251, kind3_81241, v_81236, o_81244}, 2))})}; invoke(t183757, NM(2), SITE(120687), t183758, uint32_t(1)); }); });
}
}
}
}
return out10_81227;
}
// across2 105895
Value f13543(Value s2_81643, Value a2_81644, Value b_81645, Value y02_81646, Value y12_81647, Value col_81648, Value k_81649, Value y2_81650, Value y3_81651, Value F6_81609, Value L3_81600, Value pt_81611, Value cache2_81608, Value sc_81599, Value out10_81601) { if (missing(y2_81650)) y2_81650 = y02_81646; if (missing(y3_81651)) y3_81651 = y12_81647; 
Value f3_81652 = f13538(s2_81643, cache2_81608, sc_81599, out10_81601);
(void)({ const Value t184454 = L3_81600; ({ Arr* t184455 = array(7); t184455->push(f13539(f3_81652, a2_81644, y02_81646, out10_81601)); t184455->push(f13539(f3_81652, b_81645, y2_81650, out10_81601)); t184455->push(f13539(f3_81652, b_81645, y3_81651, out10_81601)); t184455->push(f13539(f3_81652, a2_81644, y12_81647, out10_81601)); t184455->push(col_81648); t184455->push(k_81649); spread(t184455, (equal(k_81649, Value(18.0)) ? Value(array()) : listed({listed({a2_81644, y02_81646}), listed({b_81645, y2_81650}), listed({b_81645, y3_81651}), listed({a2_81644, y12_81647})}))); const Value t184455r = invoke(t184454, NM(1623), SITE(121248), t184455->a, uint32_t(t184455->n)); keep(t184455); t184455r; }); });
return undefined;
}
Value w13543(const Call& c) { (void)c; const Value F6_81609 = c.fn->held_()[0]; const Value L3_81600 = c.fn->held_()[1]; const Value pt_81611 = c.fn->held_()[2]; const Value cache2_81608 = c.fn->held_()[3]; const Value sc_81599 = c.fn->held_()[4]; const Value out10_81601 = c.fn->held_()[5]; return Value(f13543(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], F6_81609, L3_81600, pt_81611, cache2_81608, sc_81599, out10_81601)); }
// function 105993
Value w13563(const Call& c) { (void)c;     Value f3_81754 = c[0]; 
return Value(((-num(get(f3_81754, NM(1662), SITE(121336)))) - 0.5));
}
// function 105994
Value w13567(const Call& c) { (void)c;   const Value fine_81725 = c.fn->held_()[0];  Value f3_81758 = c[0]; 
return f13561(f3_81758, listed({Value(84.0), Value(78.0), Value(52.0)}), fine_81725);
}
// stopNear 106266
Value f13625(Value s2_82126, Value stops2_82113) { 
return ({ const Value t185221 = stops2_82113; ({ const Value t185222[] = {Value(function(w13626, "", 1, {s2_82126}, 2))}; invoke(t185221, NM(55), SITE(121579), t185222, uint32_t(1)); }); });
}
Value w13625(const Call& c) { (void)c; const Value stops2_82113 = c.fn->held_()[0]; return Value(f13625(c[0], stops2_82113)); }
// rib 106292
Value f13639(Value p_82167, Value q2_82168, double wd_82169, Value col_82170, Value C5_82116, Value d_82095, Value L3_82097) { Globals& G = *now_; 
Value m3_82171 = listed({Value((num(({ Value t185258 = element(p_82167, 0.0); add(t185258, element(q2_82168, 0.0)); })) / 2.0)), Value((num(({ Value t185259 = element(p_82167, 1.0); add(t185259, element(q2_82168, 1.0)); })) / 2.0)), Value((num(({ Value t185260 = element(p_82167, 2.0); add(t185260, element(q2_82168, 2.0)); })) / 2.0))}); Value n3_82172 = f13634(f13632(m3_82171, listed({element(C5_82116, 0.0), Value(({ Value t185261 = element(C5_82116, 1.0); (num(t185261) - (num(get(d_82095, NM(428), SITE(121602))) * 0.4)); })), element(C5_82116, 2.0)}))); Value t_82173 = f13634(f13633(f13632(q2_82168, p_82167), n3_82172)); double h4_82174 = (wd_82169 / 2.0);
(void)f13640(t_82173, col_82170, L3_82097, p_82167, h4_82174, q2_82168);
(void)({ Value t185263 = f13636(n3_82172, t_82173, 0.001); f13640(t185263, ({ const Value t185262[] = {col_82170, Value(0.74)}; call(G.dim7_3381, undefined, t185262, uint32_t(2)); }), L3_82097, p_82167, h4_82174, q2_82168); });
return undefined;
}
// function 106426
Value w13674(const Call& c) { (void)c;   const Value o_82355 = c.fn->held_()[0]; const double e_82359 = num(c.fn->held_()[1]);  Value f3_82365 = c[0]; 
return Value((num(({ const Value t185493[] = {f3_82365}; call(o_82355, undefined, t185493, uint32_t(1)); })) - e_82359));
}
// function 106912
Value w13773(const Call& c) { Globals& G = *now_; (void)c;   Box* i_82826 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B12_82827 = c[0]; 
return ({ const Value t186155[] = {i_82826->v, B12_82827}; call(G.lockHull_2835, undefined, t186155, uint32_t(2)); });
}
// blow 108657
Value w13876(const Call& c) { Globals& G = *now_; (void)c;     Value kmh_83126 = c[0]; Value kind3_83127 = c[1]; 
double v_83128 = (num(kmh_83126) / 3.6); Value hard_83129 = ({ const Value t186600[] = {Value((num(kmh_83126) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp13_3461, undefined, t186600, uint32_t(3)); }); Value fold2_83130 = ({ const Value t186601[] = {Value((((num(kmh_83126) - 8.0) / 48.0) * 0.6)), Value(0.0), ({ const Value t186602 = element(G.MOST12_3477, kind3_83127); !t186602.none() ? t186602 : Value(1.0); })}; call(G.clamp13_3461, undefined, t186601, uint32_t(3)); }); double mean_83131 = ({ double t186604 = G.G11_3460; (t186604 * num(({ const Value t186603[] = {Value((16.0 + ((num(kmh_83126) - 56.0) * 0.075))), Value(8.0), Value(32.0)}; call(G.clamp13_3461, undefined, t186603, uint32_t(3)); }))); }); double all6_83132 = Jmax(num(add(fold2_83130, Value(0.06))), ((v_83128 * v_83128) / (2.0 * mean_83131))); double give_83133 = (all6_83132 - num(fold2_83130)); Value e_83134 = ({ const Value t186605[] = {Value((0.33 - (num(fold2_83130) * 0.9))), Value(0.12), Value(0.33)}; call(G.clamp13_3461, undefined, t186605, uint32_t(3)); });
return made(SHAPE(1987), {Value(0.0), Value(v_83128), kmh_83126, hard_83129, fold2_83130, Value(give_83133), Value(all6_83132), Value(((M_PI * all6_83132) / (2.0 * v_83128))), Value(Jmin(1.6, ({ double t186606 = Jpow((v_83128 * num(e_83134)), 2.0); (t186606 / ((2.0 * 0.55) * G.G11_3460)); }))), e_83134, Value(0.0), Value(0.0), Value(0.0), Value((give_83133 * ((give_83133 > 0.9) ? 0.8 : 0.35))), Value((less(kmh_83126, Value(25.0), 0) ? 0.0 : (less(kmh_83126, Value(70.0), 0) ? 1.0 : 2.0))), Value((0.55 + (0.2 * num(hard_83129))))});
}
// boards9 109622
Value w13904(const Call& c) { (void)c;     Value m3_83282 = c[0]; Value a2_83283 = c[1]; Value b_83284 = c[2]; 
Value l_83285 = Value(array());
{ double X_83286 = 100.0;
for (; ({ double t187114 = X_83286; (t187114 < (num(get(m3_83282, NM(1701), SITE(123055))) - 20.0)); }); (void)(X_83286 = (X_83286 + 100.0))) {
(void)({ const Value t187115 = l_83285; ({ const Value t187116[] = {listed({Value(X_83286), add(Value(X_83286), TX(1759)), Value(0.0)})}; invoke(t187115, NM(2), SITE(123056), t187116, uint32_t(1)); }); });
} }
for (Walk t187117(listed({Value(100.0), Value(50.0)})); t187117.next();) { Value q2_83287 = t187117.now();
if (({ double t187118 = (num(get(m3_83282, NM(75), SITE(123057))) - num(q2_83287)); less(Value(t187118), add(get(m3_83282, NM(1701), SITE(123058)), Value(20.0)), 1); })) {
(void)({ const Value t187119 = l_83285; ({ const Value t187120[] = {listed({Value((num(get(m3_83282, NM(75), SITE(123059))) - num(q2_83287))), add(q2_83287, TX(1759)), Value(1.0)})}; invoke(t187119, NM(2), SITE(123060), t187120, uint32_t(1)); }); });
}
}
return ({ const Value t187121 = l_83285; ({ const Value t187122[] = {Value(function(w13905, "", 1, {m3_83282, a2_83283, b_83284}, 2))}; invoke(t187121, NM(52), SITE(123061), t187122, uint32_t(1)); }); });
}
// dry 110476
Value w13944(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83399 = c[0]; 
return (truthy(get(self, NM(325), SITE(123324))) ? q2_83399 : ({ const Value t187390[] = {q2_83399, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(({ const Value t187391[] = {get(self, NM(4), SITE(123322)), get(self, NM(333), SITE(123323))}; call(G.dryOf_3204, undefined, t187391, uint32_t(2)); })) * 0.3))}; call(G.mixc10_3572, undefined, t187390, uint32_t(3)); }));
}
// stand 111802
Value w14178(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84662 = c[0]; Value out10_84663 = c[1]; Value p_84664 = c[2]; Value o_84665 = c[3]; Value H6_84666 = c[4]; Value flip4_84667 = c[5]; Value t190031 = c[6]; if (t190031.undef()) t190031 = Value(0.0); Value down5_84668 = t190031; 
Value far0_84669 = o_84665;
(void)(o_84665 = ({ const Value t190032[] = {p_84664, o_84665}; call(G.bow2_3190, undefined, t190032, uint32_t(2)); }));
Value c2_84670 = get(i_84662, NM(1726), SITE(125991)); Value y02_84671 = ({ double t190033 = (num(H6_84666) - num(get(out10_84663, NM(8), SITE(125992)))); add(Value(t190033), get(c2_84670, NM(224), SITE(125993))); }); Value y12_84672 = ({ double t190034 = (num(H6_84666) - num(get(out10_84663, NM(8), SITE(125994)))); add(Value(t190034), get(c2_84670, NM(225), SITE(125995))); }); Value a2_84673 = listed({({ Value t190037 = get(p_84664, NM(7), SITE(125996)); add(t190037, Value(({ Value t190036 = get(p_84664, NM(128), SITE(125997)); (num(t190036) * num(({ Value t190035 = o_84665; add(t190035, get(c2_84670, NM(222), SITE(125998))); }))); }))); }), ({ Value t190040 = get(p_84664, NM(108), SITE(125999)); add(t190040, Value(({ Value t190039 = get(p_84664, NM(115), SITE(126000)); (num(t190039) * num(({ Value t190038 = o_84665; add(t190038, get(c2_84670, NM(222), SITE(126001))); }))); }))); })}); Value b_84674 = listed({({ Value t190043 = get(p_84664, NM(7), SITE(126002)); add(t190043, Value(({ Value t190042 = get(p_84664, NM(128), SITE(126003)); (num(t190042) * num(({ Value t190041 = o_84665; add(t190041, get(c2_84670, NM(223), SITE(126004))); }))); }))); }), ({ Value t190046 = get(p_84664, NM(108), SITE(126005)); add(t190046, Value(({ Value t190045 = get(p_84664, NM(115), SITE(126006)); (num(t190045) * num(({ Value t190044 = o_84665; add(t190044, get(c2_84670, NM(223), SITE(126007))); }))); }))); })}); double u0_84675 = (truthy(flip4_84667) ? 1.0 : 0.0); double u1_84676 = (1.0 - u0_84675);
(void)({ const Value t190047 = self; ({ const Value t190048[] = {i_84662, out10_84663, p_84664, far0_84669, H6_84666, a2_84673, b_84674, y02_84671, Value(u0_84675), Value(u1_84676)}; invoke(t190047, NM(3198), SITE(126008), t190048, uint32_t(10)); }); });
Value V3_84677 = listed({element(a2_84673, 0.0), y02_84671, element(a2_84673, 1.0), Value(u0_84675), Value(1.0), element(b_84674, 0.0), y02_84671, element(b_84674, 1.0), Value(u1_84676), Value(1.0), element(b_84674, 0.0), y12_84672, element(b_84674, 1.0), Value(u1_84676), Value(0.0), element(a2_84673, 0.0), y02_84671, element(a2_84673, 1.0), Value(u0_84675), Value(1.0), element(b_84674, 0.0), y12_84672, element(b_84674, 1.0), Value(u1_84676), Value(0.0), element(a2_84673, 0.0), y12_84672, element(a2_84673, 1.0), Value(u0_84675), Value(0.0)});
if ((less(down5_84668, Value((-0.04)), 0) || (equal(get(i_84662, NM(56), SITE(126009)), TX(1229)) && less(get(c2_84670, NM(224), SITE(126010)), Value(0.04), 1)))) {
(void)({ const Value t190049 = self; ({ const Value t190050[] = {V3_84677, element(a2_84673, 0.0), element(a2_84673, 1.0), Value(u0_84675), element(b_84674, 0.0), element(b_84674, 1.0), Value(u1_84676), Value((num(H6_84666) - num(get(out10_84663, NM(8), SITE(126011))))), y02_84671, Value((num(down5_84668) - 0.2)), c2_84670}; invoke(t190049, NM(131), SITE(126012), t190050, uint32_t(11)); }); });
}
(void)({ const Value t190054 = ({ const Value t190051 = get(self, NM(312), SITE(126013)); ({ const Value t190052[] = {TX(2420), ({ const Value t190053[] = {V3_84677}; construct(global(NM(510), SITE(126014)), t190053, uint32_t(1)); })}; invoke(t190051, NM(1730), SITE(126015), t190052, uint32_t(2)); }); }); set(i_84662, NM(235), t190054, SITE(126016)); t190054; });
return undefined;
}
// constructor 112257
Value w14232(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ask2_85093 = c[0]; 
(void)({ const Value t190831 = ask2_85093; set(self, NM(517), t190831, SITE(126816)); t190831; });
(void)({ const Value t190832 = listed({null, null}); set(self, NM(135), t190832, SITE(126817)); t190832; });
(void)({ const double t190833 = 1.0; set(self, NM(122), Value(t190833), SITE(126818)); t190833; });
(void)({ const double t190834 = 0.0; set(self, NM(1134), Value(t190834), SITE(126819)); t190834; });
(void)({ const double t190835 = 0.0; set(self, NM(115), Value(t190835), SITE(126820)); t190835; });
(void)({ const double t190836 = 14.0; set(self, NM(479), Value(t190836), SITE(126821)); t190836; });
(void)({ const bool t190837 = true; set(self, NM(1271), Value(t190837), SITE(126822)); t190837; });
return self;
}
// function 112643
Value w14283(const Call& c) { (void)c;   const double W8_85314 = num(c.fn->held_()[0]); const double H6_85315 = num(c.fn->held_()[1]);  Value e2_85322 = c[0]; 
(void)({ const double t191487 = W8_85314; set(e2_85322, NM(27), Value(t191487), SITE(127407)); t191487; });
(void)({ const double t191488 = H6_85315; set(e2_85322, NM(40), Value(t191488), SITE(127408)); t191488; });
return ({ const Value t191489 = e2_85322; ({ const Value t191490[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t191489, NM(41), SITE(127409), t191490, uint32_t(2)); }); });
}
// bigear 114706
Value w14375(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85611 = c[0]; Value x_85612 = c[1]; Value y_85613 = c[2]; Value w_85614 = c[3]; Value h4_85615 = c[4]; Value back5_85616 = c[5]; Value t192250 = c[6]; if (t192250.undef()) t192250 = Value(6.0); Value arm3_85617 = t192250; 
(void)({ const Value t192251 = P14_85611; ({ const Value t192252[] = {glue({TX(1643), Value((num(x_85612) - 6.0)), TX(1), add(y_85613, Value((num(h4_85615) * 0.42))), TX(2495), add(add(x_85612, arm3_85617), Value(3.0)), TX(1), add(y_85613, Value((num(h4_85615) * 0.42)))}), Value(2.6), TX(2503), Value(1.0)}; invoke(t192251, NM(1799), SITE(127646), t192252, uint32_t(4)); }); });
(void)({ const Value t192253 = P14_85611; ({ const Value t192254[] = {glue({TX(1643), Value((num(x_85612) - 6.0)), TX(1), Value((num(y_85613) - (num(h4_85615) * 0.42))), TX(2495), add(add(x_85612, arm3_85617), Value(3.0)), TX(1), Value((num(y_85613) - (num(h4_85615) * 0.4)))}), Value(2.2), TX(2503), Value(1.0)}; invoke(t192253, NM(1799), SITE(127647), t192254, uint32_t(4)); }); });
Value d_85618 = ({ const Value t192255[] = {add(x_85612, arm3_85617), Value((num(y_85613) - (num(h4_85615) / 2.0))), add(add(x_85612, arm3_85617), w_85614), add(y_85613, Value((num(h4_85615) / 2.0))), Value(4.0)}; call(G.bx_3625, undefined, t192255, uint32_t(5)); });
(void)({ const Value t192256 = P14_85611; ({ const Value t192257[] = {d_85618, TX(2503)}; invoke(t192256, NM(96), SITE(127648), t192257, uint32_t(2)); }); });
if (truthy(back5_85616)) {
{
(void)({ const Value t192258 = P14_85611; ({ const Value t192259[] = {({ const Value t192260[] = {add(add(x_85612, arm3_85617), Value(2.0)), Value((num(y_85613) - (num(h4_85615) * 0.12))), Value((num(add(add(x_85612, arm3_85617), w_85614)) - 2.0)), Value((num(add(y_85613, Value((num(h4_85615) / 2.0)))) - 2.4)), Value(2.0)}; call(G.bx_3625, undefined, t192260, uint32_t(5)); }), Value((num(y_85613) - (num(h4_85615) * 0.12))), add(y_85613, Value((num(h4_85615) / 2.0))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(126.0), Value(140.0), Value(148.0)})})})}; invoke(t192258, NM(1800), SITE(127649), t192259, uint32_t(4)); }); });
(void)({ const Value t192261 = P14_85611; ({ const Value t192262[] = {({ const Value t192263[] = {add(add(x_85612, arm3_85617), Value(2.0)), Value(((num(y_85613) - (num(h4_85615) / 2.0)) + 2.4)), Value((num(add(add(x_85612, arm3_85617), w_85614)) - 2.0)), Value((num(y_85613) - (num(h4_85615) * 0.16))), Value(2.0)}; call(G.bx_3625, undefined, t192263, uint32_t(5)); }), Value((num(y_85613) - (num(h4_85615) / 2.0))), Value((num(y_85613) - (num(h4_85615) * 0.16))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(110.0), Value(122.0), Value(130.0)})})})}; invoke(t192261, NM(1800), SITE(127650), t192262, uint32_t(4)); }); });
}
} else {
(void)({ const Value t192264 = P14_85611; ({ const Value t192265[] = {d_85618, Value((num(y_85613) - (num(h4_85615) / 2.0))), add(y_85613, Value((num(h4_85615) / 2.0))), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.7), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t192264, NM(1800), SITE(127651), t192265, uint32_t(4)); }); });
}
return undefined;
}
// function 115225
Value w14409(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85707 = c.fn->held_()[0];   
return ({ const Value t192947 = P14_85707; ({ const Value t192948[] = {({ const Value t192949[] = {Value((-114.0)), Value(60.0), Value(114.0), Value(254.0)}; call(G.bx_3625, undefined, t192949, uint32_t(4)); }), TX(1424), Value(0.34)}; invoke(t192947, NM(181), SITE(127835), t192948, uint32_t(3)); }); });
}
// nose 115438
Value w14427(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85736 = c[0]; 
(void)({ Value t193130 = listed({Value(146.0), Value(88.0), Value(220.0), Value(82.0), Value(9.0), Value((-1.4)), Value(1.6)}); f4583(P14_85736, t193130, TX(12), made(SHAPE(2049), {Value(184.0), Value(42.0), Value(1.0)})); });
(void)({ const Value t193131 = P14_85736; ({ const Value t193132[] = {({ const Value t193133[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3627, undefined, t193133, uint32_t(7)); }), Value(108.0), Value(142.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t193131, NM(236), SITE(127880), t193132, uint32_t(4)); }); });
(void)({ const Value t193134 = P14_85736; ({ const Value t193135[] = {({ const Value t193136[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3627, undefined, t193136, uint32_t(7)); }), Value(0.5), TX(2498), Value(0.5)}; invoke(t193134, NM(183), SITE(127881), t193135, uint32_t(4)); }); });
Value d_85737 = ({ const Value t193137[] = {Value(76.0), Value(48.0), Value(100.0), Value(50.0), Value(4.0)}; call(G.pan2_3627, undefined, t193137, uint32_t(5)); });
(void)({ const Value t193138[] = {P14_85736, d_85737, Value(76.0), Value(100.0)}; call(G.hole2_3650, undefined, t193138, uint32_t(4)); });
(void)({ const Value t193139[] = {P14_85736, Value(78.0), Value(98.0), Value(5.0), Value(47.0), Value(48.0), TX(2542), Value(0.7), Value(1.0)}; call(G.slats_3649, undefined, t193139, uint32_t(9)); });
(void)({ const Value t193140 = P14_85736; ({ const Value t193141[] = {d_85737, Value(1.2), TX(1423), Value(0.8)}; invoke(t193140, NM(183), SITE(127882), t193141, uint32_t(4)); }); });
(void)f4562(P14_85736, TX(180), Value(72.0), 90.0, 10.4, TX(1423), undefined);
(void)({ const Value t193142 = P14_85736; ({ const Value t193143[] = {TX(1857), ({ const Value t193144[] = {Value(62.0), Value(66.0), Value(84.0), Value(72.0), Value(1.6)}; call(G.bx_3625, undefined, t193144, uint32_t(5)); })}; invoke(t193142, NM(257), SITE(127883), t193143, uint32_t(2)); }); });
(void)({ const Value t193145[] = {P14_85736, Value(40.0), Value(60.0), TX(1423), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump2_6670, undefined, t193145, uint32_t(7)); });
(void)({ const Value t193146 = P14_85736; ({ const Value t193147[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t193146, NM(570), SITE(127884), t193147, uint32_t(4)); }); });
return undefined;
}
// lamps 116856
Value w14535(const Call& c) { Globals& G = *now_; (void)c;     Value P15_85986 = c[0]; 
(void)({ const Value t194609 = P15_85986; ({ const Value t194610[] = {({ const Value t194611[] = {Value(70.0), Value(94.0), Value(118.0), Value(116.0), Value(3.0)}; call(G.bx_3625, undefined, t194611, uint32_t(5)); }), TX(2503)}; invoke(t194609, NM(96), SITE(128318), t194610, uint32_t(2)); }); });
for (Walk t194612(listed({Value(82.0), Value(103.0)})); t194612.next();) { Value x_85987 = t194612.now();
(void)f4562(P15_85986, TX(180), x_85987, 105.0, 8.6, TX(1423), undefined);
}
(void)({ const Value t194613 = P15_85986; ({ const Value t194614[] = {TX(1857), ({ const Value t194615[] = {Value(108.0), Value(122.0), Value(120.0), Value(134.0), Value(2.0)}; call(G.bx_3625, undefined, t194615, uint32_t(5)); })}; invoke(t194613, NM(257), SITE(128319), t194614, uint32_t(2)); }); });
return undefined;
}
// vent3 121159
Value w14798(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87050 = c[0]; Value x_87051 = c[1]; Value y_87052 = c[2]; Value w_87053 = c[3]; Value h4_87054 = c[4]; Value t201550 = c[5]; if (t201550.undef()) t201550 = Value(3.0); Value n3_87055 = t201550; Value t201551 = c[6]; if (t201551.undef()) t201551 = Value(1.0); Value m3_87056 = t201551; 
(void)({ const Value t201552 = P14_87050; ({ const Value t201553[] = {({ const Value t201554[] = {x_87051, y_87052, w_87053, h4_87054, Value(0.8)}; call(G.box6_3784, undefined, t201554, uint32_t(5)); }), TX(1424)}; invoke(t201552, NM(181), SITE(130647), t201553, uint32_t(2)); }); });
(void)({ const Value t201555 = P14_87050; ({ const Value t201556[] = {({ const Value t201557[] = {x_87051, y_87052, w_87053, h4_87054, Value(0.8)}; call(G.box6_3784, undefined, t201557, uint32_t(5)); }), Value(0.5), listed({Value(72.0), Value(76.0), Value(79.0)}), Value(0.85)}; invoke(t201555, NM(183), SITE(130648), t201556, uint32_t(4)); }); });
{ double i_87057 = 1.0;
for (; less(Value(i_87057), n3_87055, 2); (i_87057 = (i_87057 + 1.0))) {
(void)({ const Value t201559 = P14_87050; ({ const Value t201560[] = {glue({TX(1643), add(x_87051, Value(0.6)), TX(1), ({ const Value t201561[] = {add(y_87052, Value(({ double t201562 = (num(h4_87054) * i_87057); (t201562 / num(add(n3_87055, Value(1.0)))); })))}; call(G.R_3775, undefined, t201561, uint32_t(1)); }), TX(2499), Value((num(w_87053) - 1.2))}), Value(0.75), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t201559, NM(183), SITE(130649), t201560, uint32_t(4)); }); });
} }
{ double i_87058 = 1.0;
for (; less(Value(i_87058), m3_87056, 2); (i_87058 = (i_87058 + 1.0))) {
(void)({ const Value t201564 = P14_87050; ({ const Value t201565[] = {glue({TX(1643), ({ const Value t201566[] = {add(x_87051, Value(({ double t201567 = (num(w_87053) * i_87058); (t201567 / num(add(m3_87056, Value(1.0)))); })))}; call(G.R_3775, undefined, t201566, uint32_t(1)); }), TX(1), add(y_87052, Value(0.6)), TX(2500), Value((num(h4_87054) - 1.2))}), Value(0.5), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t201564, NM(183), SITE(130650), t201565, uint32_t(4)); }); });
} }
return undefined;
}
// LIT4 121169
Value w14800(const Call& c) { (void)c;     Value P14_87063 = c[0]; 
return Value((equal(get(get(P14_87063, NM(112), SITE(130653)), NM(204), SITE(130654)), TX(8809)) || less(({ Value t201575; t201575 = ({ const Value t201576 = get(get(P14_87063, NM(112), SITE(130655)), NM(204), SITE(130656)); if (t201576.none()) goto L201574; get(t201576, NM(450), SITE(130657)); }); L201574: t201575; }), Value(0.25), 1)));
}
// tube6 121247
Value w14810(const Call& c) { (void)c;     Value P14_87117 = c[0]; Value d_87118 = c[1]; Value w_87119 = c[2]; Value col_87120 = c[3]; Value t201698 = c[4]; if (t201698.undef()) t201698 = Value(0.35); Value a2_87121 = t201698; 
(void)({ const Value t201699 = P14_87117; ({ const Value t201700[] = {d_87118, add(w_87119, Value(0.5)), TX(1424), Value(0.6)}; invoke(t201699, NM(1799), SITE(130710), t201700, uint32_t(4)); }); });
(void)({ const Value t201701 = P14_87117; ({ const Value t201702[] = {d_87118, w_87119, col_87120, Value(1.0)}; invoke(t201701, NM(1799), SITE(130711), t201702, uint32_t(4)); }); });
(void)({ const Value t201703 = P14_87117; ({ const Value t201704[] = {d_87118, Value((num(w_87119) * 0.3)), TX(1575), a2_87121}; invoke(t201703, NM(1799), SITE(130712), t201704, uint32_t(4)); }); });
return undefined;
}
// rear 121288
Value w14813(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87130 = c[0]; 
(void)({ const Value t201707 = P14_87130; ({ const Value t201708[] = {({ const Value t201709[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(22.0)}; call(G.box6_3784, undefined, t201709, uint32_t(4)); }), TX(1424)}; invoke(t201707, NM(181), SITE(130719), t201708, uint32_t(2)); }); });
(void)({ const Value t201710 = P14_87130; ({ const Value t201711[] = {Value(70.2), Value(30.4), Value(21.5)}; invoke(t201710, NM(539), SITE(130720), t201711, uint32_t(3)); }); });
(void)({ const Value t201712[] = {P14_87130, ({ const Value t201713[] = {G.E41r_3808}; call(G.half2_3779, undefined, t201713, uint32_t(1)); }), Value(164.7), Value(19.0), Value(147.2), Value(98.0)}; call(G.paint2_3786, undefined, t201712, uint32_t(6)); });
(void)({ const Value t201714 = P14_87130; ({ const Value t201715[] = {({ const Value t201716[] = {TX(10065)}; call(G.run4_3782, undefined, t201716, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.5)}; invoke(t201714, NM(1799), SITE(130721), t201715, uint32_t(4)); }); });
(void)({ const Value t201717 = P14_87130; ({ const Value t201718[] = {({ const Value t201719[] = {TX(10066)}; call(G.half2_3779, undefined, t201719, uint32_t(1)); }), TX(1424)}; invoke(t201717, NM(181), SITE(130722), t201718, uint32_t(2)); }); });
(void)({ const Value t201720 = P14_87130; ({ const Value t201721[] = {({ const Value t201722[] = {TX(10067)}; call(G.half2_3779, undefined, t201722, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(1410)}), listed({Value(1.0), listed({Value(16.0), Value(20.0), Value(23.0)})})})}; invoke(t201720, NM(236), SITE(130723), t201721, uint32_t(4)); }); });
(void)({ const Value t201723 = P14_87130; ({ const Value t201724[] = {({ const Value t201725[] = {TX(10068)}; call(G.shut_3781, undefined, t201725, uint32_t(1)); }), Value(107.0), Value(129.0), listed({listed({Value(0.0), listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(30.0), Value(34.0), Value(37.0)}), Value(0.8)})})}; invoke(t201723, NM(1800), SITE(130724), t201724, uint32_t(4)); }); });
(void)({ const Value t201726 = P14_87130; ({ const Value t201727[] = {({ const Value t201728[] = {TX(10069)}; call(G.run4_3782, undefined, t201728, uint32_t(1)); }), Value(0.5), listed({Value(150.0), Value(34.0), Value(30.0)}), Value(0.6)}; invoke(t201726, NM(1799), SITE(130725), t201727, uint32_t(4)); }); });
Value S37_87131 = ({ const Value t201729[] = {TX(10070)}; call(G.half2_3779, undefined, t201729, uint32_t(1)); });
(void)({ const Value t201730 = P14_87130; ({ const Value t201731[] = {({ const Value t201732[] = {TX(10071)}; call(G.half2_3779, undefined, t201732, uint32_t(1)); }), TX(1424), Value(0.8)}; invoke(t201730, NM(181), SITE(130726), t201731, uint32_t(3)); }); });
(void)({ const Value t201733 = P14_87130; ({ const Value t201734[] = {S37_87131}; invoke(t201733, NM(181), SITE(130727), t201734, uint32_t(1)); }); });
(void)({ const Value t201735 = P14_87130; ({ const Value t201736[] = {S37_87131, Value(128.0), Value(143.6), listed({listed({Value(0.0), TX(1766), Value(0.62)}), listed({Value(0.3), TX(1416), Value(0.3)}), listed({Value(0.55), TX(1355), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t201735, NM(236), SITE(130728), t201736, uint32_t(4)); }); });
(void)({ const Value t201737 = P14_87130; ({ const Value t201738[] = {({ const Value t201739[] = {TX(10072)}; call(G.arch2_3780, undefined, t201739, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.7)}; invoke(t201737, NM(183), SITE(130729), t201738, uint32_t(4)); }); });
(void)({ const Value t201740 = P14_87130; ({ const Value t201741[] = {({ const Value t201742[] = {TX(10073)}; call(G.run4_3782, undefined, t201742, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.35)}; invoke(t201740, NM(1799), SITE(130730), t201741, uint32_t(4)); }); });
(void)({ const Value t201743 = P14_87130; ({ const Value t201744[] = {({ const Value t201745[] = {Value((-7.0)), Value(134.6), Value(14.0), Value(1.6), Value(0.7)}; call(G.box6_3784, undefined, t201745, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t201743, NM(181), SITE(130731), t201744, uint32_t(3)); }); });
(void)({ const Value t201746 = P14_87130; ({ const Value t201747[] = {TX(1421), ({ const Value t201748[] = {Value((-6.4)), Value(134.8), Value(12.8), Value(1.2), Value(0.5)}; call(G.box6_3784, undefined, t201748, uint32_t(5)); }), TX(8806)}; invoke(t201746, NM(257), SITE(130732), t201747, uint32_t(3)); }); });
(void)({ const Value t201749 = P14_87130; ({ const Value t201750[] = {({ const Value t201751[] = {TX(10074)}; call(G.half2_3779, undefined, t201751, uint32_t(1)); }), Value(93.0), Value(107.0), listed({listed({Value(0.0), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1355), Value(0.02)})})}; invoke(t201749, NM(236), SITE(130733), t201750, uint32_t(4)); }); });
(void)({ const Value t201752 = P14_87130; ({ const Value t201753[] = {({ const Value t201754[] = {TX(10075)}; call(G.arch2_3780, undefined, t201754, uint32_t(1)); }), Value(0.35), TX(1355), Value(0.4)}; invoke(t201752, NM(183), SITE(130734), t201753, uint32_t(4)); }); });
(void)({ const Value t201755 = P14_87130; ({ const Value t201756[] = {({ const Value t201757[] = {TX(10076)}; call(G.run4_3782, undefined, t201757, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.8)}; invoke(t201755, NM(1799), SITE(130735), t201756, uint32_t(4)); }); });
(void)({ const Value t201758 = P14_87130; ({ const Value t201759[] = {({ const Value t201760[] = {TX(10077)}; call(G.run4_3782, undefined, t201760, uint32_t(1)); }), Value(0.6), TX(2498), Value(0.85)}; invoke(t201758, NM(1799), SITE(130736), t201759, uint32_t(4)); }); });
Value H6_87132 = ({ const Value t201761[] = {TX(10078)}; call(G.half2_3779, undefined, t201761, uint32_t(1)); });
(void)({ const Value t201762 = P14_87130; ({ const Value t201763[] = {H6_87132, Value(71.0), Value(91.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.6), TX(1416), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t201762, NM(236), SITE(130737), t201763, uint32_t(4)); }); });
(void)({ const Value t201764 = P14_87130; ({ const Value t201765[] = {H6_87132, Value(0.35), TX(2498), Value(0.35)}; invoke(t201764, NM(183), SITE(130738), t201765, uint32_t(4)); }); });
(void)({ const Value t201766 = P14_87130; ({ const Value t201767[] = {({ const Value t201768[] = {TX(10079)}; call(G.arch2_3780, undefined, t201768, uint32_t(1)); }), Value(0.5), TX(1355), Value(0.4)}; invoke(t201766, NM(183), SITE(130739), t201767, uint32_t(4)); }); });
(void)({ const Value t201769 = P14_87130; ({ const Value t201770[] = {Value(0.0), Value(78.4), Value(52.0), Value(11.0)}; invoke(t201769, NM(570), SITE(130740), t201770, uint32_t(4)); }); });
Value G16_87133 = ({ const Value t201771[] = {TX(10080)}; call(G.half2_3779, undefined, t201771, uint32_t(1)); });
(void)({ const Value t201772 = P14_87130; ({ const Value t201773[] = {G16_87133}; invoke(t201772, NM(181), SITE(130741), t201773, uint32_t(1)); }); });
(void)({ const Value t201774 = P14_87130; ({ const Value t201775[] = {G16_87133, Value(85.0), Value(91.0), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(0.5), TX(1355), Value(0.25)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t201774, NM(236), SITE(130742), t201775, uint32_t(4)); }); });
(void)({ const Value t201776 = P14_87130; ({ const Value t201777[] = {({ const Value t201778[] = {TX(10081)}; call(G.arch2_3780, undefined, t201778, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.7)}; invoke(t201776, NM(183), SITE(130743), t201777, uint32_t(4)); }); });
Value L3_87134 = TX(10082);
(void)({ const Value t201779 = P14_87130; ({ const Value t201780[] = {({ const Value t201781[] = {TX(10083)}; call(G.shut_3781, undefined, t201781, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t201779, NM(96), SITE(130744), t201780, uint32_t(2)); }); });
(void)({ const Value t201782 = P14_87130; ({ const Value t201783[] = {({ const Value t201784[] = {L3_87134}; call(G.shut_3781, undefined, t201784, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t201782, NM(96), SITE(130745), t201783, uint32_t(2)); }); });
(void)({ const Value t201785 = P14_87130; ({ const Value t201786[] = {({ const Value t201787[] = {L3_87134}; call(G.shut_3781, undefined, t201787, uint32_t(1)); }), Value(71.0), Value(95.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}), listed({Value(0.5), TX(1575), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.5)})})}; invoke(t201785, NM(1800), SITE(130746), t201786, uint32_t(4)); }); });
for (Walk t201788(listed({Value(80.6), Value(83.0), Value(85.4), Value(87.8), Value(90.2)})); t201788.next();) { Value y_87137 = t201788.now();
(void)({ const Value t201789 = P14_87130; ({ const Value t201790[] = {glue({TX(10084), y_87137, TX(10085)}), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t201789, NM(1799), SITE(130747), t201790, uint32_t(4)); }); });
}
(void)({ const Value t201791 = P14_87130; ({ const Value t201792[] = {TX(46), ({ const Value t201793[] = {TX(10086)}; call(G.shut_3781, undefined, t201793, uint32_t(1)); }), listed({Value(164.0), Value(20.0), Value(24.0)})}; invoke(t201791, NM(257), SITE(130748), t201792, uint32_t(3)); }); });
(void)({ const Value t201794 = P14_87130; ({ const Value t201795[] = {TX(1857), ({ const Value t201796[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov2_3783, undefined, t201796, uint32_t(3)); }), listed({Value(186.0), Value(142.0), Value(138.0)})}; invoke(t201794, NM(257), SITE(130749), t201795, uint32_t(3)); }); });
(void)({ const Value t201797 = P14_87130; ({ const Value t201798[] = {({ const Value t201799[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov2_3783, undefined, t201799, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(96.0), Value(96.0)}), Value(0.8)}; invoke(t201797, NM(1799), SITE(130750), t201798, uint32_t(4)); }); });
(void)({ const Value t201800 = P14_87130; ({ const Value t201801[] = {({ const Value t201802[] = {Value(61.4), Value(81.6), Value(4.9), Value(5.3)}; call(G.ov2_3783, undefined, t201802, uint32_t(4)); }), Value(0.5), listed({Value(96.0), Value(10.0), Value(14.0)}), Value(0.85)}; invoke(t201800, NM(1799), SITE(130751), t201801, uint32_t(4)); }); });
(void)({ const Value t201803 = P14_87130; ({ const Value t201804[] = {({ const Value t201805[] = {Value(61.4), Value(81.6), Value(3.0)}; call(G.ov2_3783, undefined, t201805, uint32_t(3)); }), Value(0.3), listed({Value(214.0), Value(70.0), Value(66.0)}), Value(0.7)}; invoke(t201803, NM(1799), SITE(130752), t201804, uint32_t(4)); }); });
(void)({ const Value t201806 = P14_87130; ({ const Value t201807[] = {({ const Value t201808[] = {TX(10087)}; call(G.shut_3781, undefined, t201808, uint32_t(1)); }), listed({Value(128.0), Value(14.0), Value(18.0)})}; invoke(t201806, NM(96), SITE(130753), t201807, uint32_t(2)); }); });
(void)({ const Value t201809 = P14_87130; ({ const Value t201810[] = {({ const Value t201811[] = {L3_87134}; call(G.shut_3781, undefined, t201811, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t201809, NM(1800), SITE(130754), t201810, uint32_t(4)); }); });
(void)({ const Value t201812 = P14_87130; ({ const Value t201813[] = {({ const Value t201814[] = {TX(10088)}; call(G.run4_3782, undefined, t201814, uint32_t(1)); }), Value(0.45), TX(2498), Value(0.75)}; invoke(t201812, NM(1799), SITE(130755), t201813, uint32_t(4)); }); });
(void)({ const Value t201815 = P14_87130; ({ const Value t201816[] = {({ const Value t201817[] = {TX(10089)}; call(G.half2_3779, undefined, t201817, uint32_t(1)); }), Value(56.0), Value(70.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.7), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t201815, NM(236), SITE(130756), t201816, uint32_t(4)); }); });
(void)({ const Value t201818 = P14_87130; ({ const Value t201819[] = {({ const Value t201820[] = {TX(10090)}; call(G.half2_3779, undefined, t201820, uint32_t(1)); }), Value(40.0), Value(55.0), listed({listed({Value(0.0), TX(1416), Value(0.36)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t201818, NM(236), SITE(130757), t201819, uint32_t(4)); }); });
(void)({ const Value t201821 = P14_87130; ({ const Value t201822[] = {({ const Value t201823[] = {TX(10091)}; call(G.shut_3781, undefined, t201823, uint32_t(1)); }), TX(1424)}; invoke(t201821, NM(96), SITE(130758), t201822, uint32_t(2)); }); });
(void)({ const Value t201824 = P14_87130; ({ const Value t201825[] = {({ const Value t201826[] = {TX(10091)}; call(G.shut_3781, undefined, t201826, uint32_t(1)); }), Value(34.0), Value(54.0), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.7)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t201824, NM(1800), SITE(130759), t201825, uint32_t(4)); }); });
(void)({ const Value t201827 = P14_87130; ({ const Value t201828[] = {({ const Value t201829[] = {TX(10092)}; call(G.run4_3782, undefined, t201829, uint32_t(1)); }), Value(0.5), TX(1355), Value(0.4)}; invoke(t201827, NM(1799), SITE(130760), t201828, uint32_t(4)); }); });
Value D9_87135 = ({ const Value t201830[] = {TX(10093)}; call(G.half2_3779, undefined, t201830, uint32_t(1)); });
(void)({ const Value t201831 = P14_87130; ({ const Value t201832[] = {D9_87135, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t201831, NM(181), SITE(130761), t201832, uint32_t(2)); }); });
(void)({ const Value t201833 = P14_87130; ({ const Value t201834[] = {D9_87135, Value(17.0), Value(39.0), listed({listed({Value(0.0), TX(1424), Value(0.72)}), listed({Value(0.55), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t201833, NM(236), SITE(130762), t201834, uint32_t(4)); }); });
(void)({ const Value t201835 = P14_87130; ({ const Value t201836[] = {({ const Value t201837[] = {TX(10094)}; call(G.arch2_3780, undefined, t201837, uint32_t(1)); }), Value(0.6), TX(2498), Value(0.8)}; invoke(t201835, NM(183), SITE(130763), t201836, uint32_t(4)); }); });
(void)({ const Value t201838 = P14_87130; ({ const Value t201839[] = {({ const Value t201840[] = {TX(10095)}; call(G.half2_3779, undefined, t201840, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t201838, NM(181), SITE(130764), t201839, uint32_t(2)); }); });
(void)({ const Value t201841 = P14_87130; ({ const Value t201842[] = {({ const Value t201843[] = {TX(10096)}; call(G.arch2_3780, undefined, t201843, uint32_t(1)); }), Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.9)}; invoke(t201841, NM(183), SITE(130765), t201842, uint32_t(4)); }); });
(void)({ const Value t201844 = P14_87130; ({ const Value t201845[] = {({ const Value t201846[] = {TX(10097)}; call(G.half2_3779, undefined, t201846, uint32_t(1)); }), Value(19.0), Value(34.0), listed({listed({Value(0.0), TX(1424), Value(0.9)}), listed({Value(1.0), TX(1424), Value(0.15)})})}; invoke(t201844, NM(236), SITE(130766), t201845, uint32_t(4)); }); });
Value T4_87136 = ({ const Value t201847[] = {TX(10098)}; call(G.half2_3779, undefined, t201847, uint32_t(1)); });
(void)({ const Value t201848 = P14_87130; ({ const Value t201849[] = {T4_87136, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t201848, NM(181), SITE(130767), t201849, uint32_t(2)); }); });
(void)({ const Value t201850 = P14_87130; ({ const Value t201851[] = {T4_87136, Value(0.4), TX(1424), Value(0.8)}; invoke(t201850, NM(183), SITE(130768), t201851, uint32_t(4)); }); });
(void)({ const Value t201852 = P14_87130; ({ const Value t201853[] = {({ const Value t201854[] = {TX(10099)}; call(G.half2_3779, undefined, t201854, uint32_t(1)); }), TX(1424)}; invoke(t201852, NM(181), SITE(130769), t201853, uint32_t(2)); }); });
{ double y_87138 = 20.0;
for (; (y_87138 < 31.0); (void)(y_87138 = (y_87138 + 1.5))) {
(void)({ const Value t201856 = P14_87130; ({ const Value t201857[] = {glue({TX(1643), ({ const Value t201858[] = {Value(((-16.4) - ((y_87138 - 20.0) * 0.3)))}; call(G.R_3775, undefined, t201858, uint32_t(1)); }), TX(1), Value(y_87138), TX(9234), ({ const Value t201859[] = {Value((16.4 + ((y_87138 - 20.0) * 0.3)))}; call(G.R_3775, undefined, t201859, uint32_t(1)); })}), Value(0.3), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t201856, NM(183), SITE(130770), t201857, uint32_t(4)); }); });
} }
{ double x_87139 = (-15.0);
for (; (x_87139 <= 15.0); (void)(x_87139 = (x_87139 + 1.9))) {
(void)({ const Value t201861 = P14_87130; ({ const Value t201862[] = {glue({TX(1643), Value(x_87139), TX(10100)}), Value(0.25), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t201861, NM(183), SITE(130771), t201862, uint32_t(4)); }); });
} }
(void)({ const Value t201863 = P14_87130; ({ const Value t201864[] = {({ const Value t201865[] = {TX(10101)}; call(G.shut_3781, undefined, t201865, uint32_t(1)); }), listed({Value(72.0), Value(77.0), Value(81.0)})}; invoke(t201863, NM(96), SITE(130772), t201864, uint32_t(2)); }); });
for (Walk t201866(listed({Value((-1.0)), Value(1.0)})); t201866.next();) { Value s2_87140 = t201866.now();
{
(void)({ const Value t201867 = P14_87130; ({ const Value t201868[] = {({ const Value t201869[] = {Value((num(s2_87140) * 46.0)), Value(23.8), Value(6.7)}; call(G.ov2_3783, undefined, t201869, uint32_t(3)); }), TX(1424), Value(0.8)}; invoke(t201867, NM(181), SITE(130773), t201868, uint32_t(3)); }); });
(void)({ const Value t201870 = P14_87130; ({ const Value t201871[] = {Value((num(s2_87140) * 46.0)), Value(23.6), Value(5.4), Value(5.4), Value(false)}; invoke(t201870, NM(740), SITE(130774), t201871, uint32_t(5)); }); });
(void)({ const Value t201872 = P14_87130; ({ const Value t201873[] = {({ const Value t201874[] = {Value((num(s2_87140) * 46.0)), Value(23.6), Value(5.3)}; call(G.ov2_3783, undefined, t201874, uint32_t(3)); }), Value(0.8), listed({Value(196.0), Value(186.0), Value(164.0)}), Value(0.95)}; invoke(t201872, NM(183), SITE(130775), t201873, uint32_t(4)); }); });
}
}
(void)({ const Value t201875 = P14_87130; ({ const Value t201876[] = {({ const Value t201877[] = {TX(10102)}; call(G.run4_3782, undefined, t201877, uint32_t(1)); }), Value(0.55), TX(2498), Value(0.7)}; invoke(t201875, NM(1799), SITE(130776), t201876, uint32_t(4)); }); });
return undefined;
}
// sym 123481
Value w14885(const Call& c) { Globals& G = *now_; (void)c;     Value d_87498 = c[0]; 
Value s2_87499 = ({ const Value t206265[] = {d_87498}; call(G.cut2_3829, undefined, t206265, uint32_t(1)); });
Value e_87500 = d_87498;
{ double i_87501 = (num(lengthOf(s2_87499, SITE(132225))) - 1.0);
for (; (i_87501 > 0.0); (i_87501 = (i_87501 - 1.0))) {
{
Value pts3_87502 = ({ Arr* t206267 = array(2); spread(t206267, ({ const Value t206268 = element(element(s2_87499, (i_87501 - 1.0)), 1.0); ({ const Value t206269[] = {Value((-2.0))}; invoke(t206268, NM(211), SITE(132226), t206269, uint32_t(1)); }); })); spread(t206267, element(element(s2_87499, i_87501), 1.0)); Value{t206267}; }); Value r_87503 = Value(array());
{ double k_87504 = (num(lengthOf(pts3_87502, SITE(132227))) - 4.0);
for (; (k_87504 >= 0.0); (void)(k_87504 = (k_87504 - 2.0))) {
(void)({ const Value t206271 = r_87503; ({ const Value t206272[] = {Value((-num(element(pts3_87502, k_87504)))), element(pts3_87502, (k_87504 + 1.0))}; invoke(t206271, NM(2), SITE(132228), t206272, uint32_t(2)); }); });
} }
(void)(e_87500 = ({ Value t206275 = e_87500; add(t206275, glue({TX(197), element(element(s2_87499, i_87501), 0.0), ({ const Value t206273 = r_87503; ({ const Value t206274[] = {TX(197)}; invoke(t206273, NM(17), SITE(132229), t206274, uint32_t(1)); }); })})); }));
}
} }
return add(e_87500, TX(2496));
}
// bonnet 125701
Value w14993(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88089 = c[0]; 
Value mid5_88090 = TX(11725); Value wl_88091 = TX(11726); Value wr_88092 = TX(11727);
(void)({ const Value t210063 = P14_88089; ({ const Value t210064[] = {mid5_88090, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t210063, NM(236), SITE(133725), t210064, uint32_t(4)); }); });
(void)({ const Value t210065 = P14_88089; ({ const Value t210066[] = {TX(11728), Value(0.4), TX(2498), Value(0.4)}; invoke(t210065, NM(183), SITE(133726), t210066, uint32_t(4)); }); });
for (Walk t210067(listed({wl_88091, wr_88092})); t210067.next();) { Value d_88093 = t210067.now();
{
(void)({ const Value t210068 = P14_88089; ({ const Value t210069[] = {d_88093, Value((-28.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1766)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t210068, NM(236), SITE(133727), t210069, uint32_t(4)); }); });
(void)({ const Value t210070 = P14_88089; ({ const Value t210071[] = {d_88093, Value(0.4), TX(2498), Value(0.5)}; invoke(t210070, NM(183), SITE(133728), t210071, uint32_t(4)); }); });
}
}
(void)({ const Value t210072 = P14_88089; ({ const Value t210073[] = {TX(11729), Value(0.7), TX(2524), Value(0.9)}; invoke(t210072, NM(183), SITE(133729), t210073, uint32_t(4)); }); });
(void)({ const Value t210074 = P14_88089; ({ const Value t210075[] = {TX(11730), Value(0.7), TX(2524), Value(0.9)}; invoke(t210074, NM(183), SITE(133730), t210075, uint32_t(4)); }); });
(void)({ const Value t210076 = P14_88089; ({ const Value t210077[] = {({ const Value t210078[] = {Value(12.0), Value((-19.0)), Value(1.2), Value(0.7)}; call(G.el_3865, undefined, t210078, uint32_t(4)); }), TX(1423)}; invoke(t210076, NM(181), SITE(133731), t210077, uint32_t(2)); }); });
(void)({ const Value t210079 = P14_88089; ({ const Value t210080[] = {({ const Value t210081[] = {Value(62.0), Value((-19.0)), Value(1.2), Value(0.7)}; call(G.el_3865, undefined, t210081, uint32_t(4)); }), TX(1423)}; invoke(t210079, NM(181), SITE(133732), t210080, uint32_t(2)); }); });
return undefined;
}
// p 125734
Value f14997(double r_88108, double o_88109, double c2_88104, double s2_88105) { 
return glue({Value(((r_88108 * c2_88104) - (o_88109 * s2_88105))), TX(1), Value(((r_88108 * s2_88105) + (o_88109 * c2_88104)))});
}
// function 130450
Value w15180(const Call& c) { (void)c;     Value q2_89362 = c[0]; 
return element(q2_89362, 0.0);
}
// T4 131163
Value f15302(double a3_89945, double b2_89946, double u_89947, Value d_89941, double C5_89942, double y_89926) { 
return listed({Value((num(d_89941) * ((18.0 + (a3_89945 * C5_89942)) + (b2_89946 * C5_89942)))), Value((((y_89926 + 34.0) - (a3_89945 * C5_89942)) + (b2_89946 * C5_89942))), Value(f15300(Value(u_89947)))});
}
// mesh 131289
Value w15313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_89975 = c[0]; Value data_89976 = c[1]; 
Value m3_89977 = made(SHAPE(498), {(G.ids_3985 = Value((num(G.ids_3985) + 1.0)))});
(void)({ const Value t219802 = self; ({ const Value t219803[] = {TX(1404), get(m3_89977, NM(49), SITE(137227)), kind3_89975, ((instanceOf(data_89976, global(NM(510), SITE(137229))) || ({ Value t219805 = get(data_89976, NM(3123), SITE(137230)); !equal(t219805, get(get(data_89976, NM(1659), SITE(137231)), NM(3123), SITE(137232))); })) ? ({ const Value t219804 = data_89976; invoke(t219804, NM(211), SITE(137228), nullptr, uint32_t(0)); }) : data_89976)}; invoke(t219802, NM(965), SITE(137233), t219803, uint32_t(4)); }); });
return m3_89977;
}
// tex 131294
Value w15314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_89978 = c[0]; Value h4_89979 = c[1]; Value t219806 = c[2]; if (t219806.undef()) t219806 = Value(true); Value mips_89980 = t219806; 
Value t_89981 = made(SHAPE(2112), {(G.ids_3985 = Value((num(G.ids_3985) + 1.0))), w_89978, h4_89979, mips_89980});
(void)({ const Value t219807 = self; ({ const Value t219808[] = {TX(13373), get(t_89981, NM(49), SITE(137234)), w_89978, h4_89979, mips_89980}; invoke(t219807, NM(965), SITE(137235), t219808, uint32_t(5)); }); });
return t_89981;
}
// function 133410
Value w15517(const Call& c) { (void)c;   const double day17_91127 = num(c.fn->held_()[0]);  Value v_91140 = c[0]; 
return Value((num(v_91140) * day17_91127));
}
// bare6 133546
Value f15530(double X_91233, Value shut3_91225) { 
return ({ const Value t223054 = shut3_91225; ({ const Value t223055[] = {Value(function(w15531, "", 1, {Value(X_91233)}, 2))}; invoke(t223054, NM(55), SITE(140176), t223055, uint32_t(1)); }); });
}
// edge5 133638
Value f15538(Value side7_91269, Value R3_91260) { 
return (less(side7_91269, Value(0.0), 1) ? element(get(R3_91260, NM(80), SITE(140245)), 0.0) : element(get(R3_91260, NM(80), SITE(140246)), 1.0));
}
// function 134196
Value w15579(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_91488 = c.fn->held_()[0]; const Value s2_91457 = c.fn->held_()[1]; const Value st4_91454 = c.fn->held_()[2];   
return ({ const Value t224190 = get(self, NM(977), SITE(141171)); ({ const Value t224191[] = {self, K_91488, s2_91457, get(st4_91454, NM(928), SITE(141172))}; invoke(t224190, NM(927), SITE(141173), t224191, uint32_t(4)); }); });
}
// door 135109
Value w15701(const Call& c) { (void)c;     Value D9_92175 = c[0]; 
(void)({ const Value t225496 = D9_92175; ({ const Value t225497[] = {TX(13449), Value(0.4), TX(1424), Value(0.7)}; invoke(t225496, NM(183), SITE(142157), t225497, uint32_t(4)); }); });
Value I2_92176 = TX(13450);
(void)({ const Value t225498 = D9_92175; ({ const Value t225499[] = {I2_92176, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t225498, NM(181), SITE(142158), t225499, uint32_t(2)); }); });
(void)({ const Value t225500 = D9_92175; ({ const Value t225501[] = {I2_92176, listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.5), TX(1575), Value(0.06)}), listed({Value(1.0), TX(1424), Value(0.2)})})}; invoke(t225500, NM(236), SITE(142159), t225501, uint32_t(2)); }); });
{ double b_92177 = 8.0;
for (; (b_92177 < 60.0); (void)(b_92177 = (b_92177 + 2.6))) {
(void)({ const Value t225503 = D9_92175; ({ const Value t225504[] = {listed({listed({Value(b_92177), Value(8.0)}), listed({Value((b_92177 + 9.0)), Value(27.0)})}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.16)}; invoke(t225503, NM(183), SITE(142160), t225504, uint32_t(4)); }); });
} }
(void)({ const Value t225505 = D9_92175; ({ const Value t225506[] = {I2_92176, Value(0.4), TX(1424), Value(0.8)}; invoke(t225505, NM(47), SITE(142161), t225506, uint32_t(4)); }); });
(void)({ const Value t225507 = D9_92175; ({ const Value t225508[] = {({ const Value t225509 = D9_92175; ({ const Value t225510[] = {Value(12.0), Value(10.0), Value(23.0), Value(14.6), Value(2.2)}; invoke(t225509, NM(82), SITE(142162), t225510, uint32_t(5)); }); }), TX(1424)}; invoke(t225507, NM(181), SITE(142163), t225508, uint32_t(2)); }); });
(void)({ const Value t225511 = D9_92175; ({ const Value t225512[] = {({ const Value t225513 = D9_92175; ({ const Value t225514[] = {Value(13.6), Value(11.2), Value(21.0), Value(13.2), Value(0.9)}; invoke(t225513, NM(82), SITE(142164), t225514, uint32_t(5)); }); }), TX(2542), Value(1.0), Value(1.2)}; invoke(t225511, NM(181), SITE(142165), t225512, uint32_t(4)); }); });
(void)({ const Value t225515 = D9_92175; ({ const Value t225516[] = {TX(13451), Value(2.4), listed({Value(178.0), Value(32.0), Value(28.0)}), Value(1.0), Value(4.0)}; invoke(t225515, NM(183), SITE(142166), t225516, uint32_t(5)); }); });
(void)({ const Value t225517 = D9_92175; ({ const Value t225518[] = {TX(13452), Value(0.4), listed({Value(226.0), Value(96.0), Value(84.0)}), Value(0.7), Value(4.0)}; invoke(t225517, NM(183), SITE(142167), t225518, uint32_t(5)); }); });
for (Walk t225519(listed({Value(27.0), Value(45.0)})); t225519.next();) { Value b_92178 = t225519.now();
(void)({ const Value t225520 = D9_92175; ({ const Value t225521[] = {({ const Value t225522 = D9_92175; ({ const Value t225523[] = {b_92178, Value(12.8), Value(0.9)}; invoke(t225522, NM(15), SITE(142168), t225523, uint32_t(3)); }); }), TX(2542), Value(1.0), Value(3.0)}; invoke(t225520, NM(181), SITE(142169), t225521, uint32_t(4)); }); });
}
(void)({ const Value t225524 = D9_92175; ({ const Value t225525[] = {TX(13453), Value(0.4), TX(1424), Value(0.7)}; invoke(t225524, NM(47), SITE(142170), t225525, uint32_t(4)); }); });
return undefined;
}
// door 136371
Value w15774(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92404 = c[0]; 
Value I2_92405 = TX(13679);
(void)({ const Value t227042 = D9_92404; ({ const Value t227043[] = {I2_92405, listed({Value(186.0), Value(158.0), Value(112.0)})}; invoke(t227042, NM(181), SITE(142886), t227043, uint32_t(2)); }); });
(void)({ const Value t227044 = D9_92404; ({ const Value t227045[] = {I2_92405, Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.7)}; invoke(t227044, NM(47), SITE(142887), t227045, uint32_t(4)); }); });
for (Walk t227046(listed({Value(20.0), Value(36.0), Value(52.0)})); t227046.next();) { Value b_92406 = t227046.now();
(void)({ const Value t227047 = D9_92404; ({ const Value t227048[] = {listed({listed({b_92406, Value(8.6)}), listed({Value((num(b_92406) - 1.0)), Value(25.0)})}), Value(0.35), listed({Value(96.0), Value(78.0), Value(50.0)}), Value(0.6)}; invoke(t227047, NM(183), SITE(142888), t227048, uint32_t(4)); }); });
}
(void)({ const Value t227049 = D9_92404; ({ const Value t227050[] = {TX(13680), listed({Value(198.0), Value(170.0), Value(122.0)}), Value(1.0), Value(5.0)}; invoke(t227049, NM(181), SITE(142889), t227050, uint32_t(4)); }); });
(void)({ const Value t227051 = D9_92404; ({ const Value t227052[] = {TX(13681), Value(0.5), listed({Value(228.0), Value(204.0), Value(160.0)}), Value(0.7), Value(5.0)}; invoke(t227051, NM(183), SITE(142890), t227052, uint32_t(5)); }); });
(void)({ const Value t227053 = D9_92404; ({ const Value t227054[] = {({ const Value t227055 = D9_92404; ({ const Value t227056[] = {Value(13.0), Value(12.0), Value(24.0), Value(18.0), Value(1.2)}; invoke(t227055, NM(82), SITE(142891), t227056, uint32_t(5)); }); }), TX(1424)}; invoke(t227053, NM(181), SITE(142892), t227054, uint32_t(2)); }); });
(void)({ const Value t227057 = D9_92404; ({ const Value t227058[] = {({ const Value t227059 = D9_92404; ({ const Value t227060[] = {Value(14.4), Value(13.2), Value(22.6), Value(16.6), Value(0.7)}; invoke(t227059, NM(82), SITE(142893), t227060, uint32_t(5)); }); }), TX(2542), Value(0.85), Value(1.0)}; invoke(t227057, NM(181), SITE(142894), t227058, uint32_t(4)); }); });
(void)({ const Value t227061 = D9_92404; ({ const Value t227062[] = {TX(13682), Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.8)}; invoke(t227061, NM(183), SITE(142895), t227062, uint32_t(4)); }); });
(void)({ const Value t227063 = D9_92404; ({ const Value t227064[] = {TX(13683), listed({Value(150.0), Value(126.0), Value(88.0)})}; invoke(t227063, NM(181), SITE(142896), t227064, uint32_t(2)); }); });
(void)({ const Value t227065[] = {D9_92404, Value(8.0), Value(47.0), Value(5.0)}; call(G.speaker4_4143, undefined, t227065, uint32_t(4)); });
return undefined;
}
// seat2 136614
Value w15793(const Call& c) { Globals& G = *now_; (void)c;     Value i_92477 = c[0]; 
Value C5_92478 = ({ Value t227327; t227327 = ({ const Value t227328 = element(G.ENDS_3968, i_92477); if (t227328.none()) goto L227326; get(t227328, NM(1448), SITE(143038)); }); L227326: t227327; });
return Value((truthy(({ const bool t227329 = !truthy(C5_92478); t227329 ? Value(t227329) : get(element(G.ENDS_3968, i_92477), NM(634), SITE(143041)); })) ? 0.0 : (equal(get(C5_92478, NM(84), SITE(143040)), TX(12)) ? (-0.35) : (equal(get(C5_92478, NM(84), SITE(143039)), TX(9)) ? 0.35 : 0.0))));
}
// stand 137656
Value w15892(const Call& c) { Globals& G = *now_; (void)c;     Value o_92925 = c[0]; Value u_92926 = c[1]; 
return ({ const Value t228353[] = {o_92925, Value(G.STAND2_4225), Value((1.0 + (std::sin((num(u_92926) * 1.4)) * 0.5))), Value(2.0), TX(2111), TX(41)}; call(G.pose2_4241, undefined, t228353, uint32_t(6)); });
}
// function 138782
Value w15985(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_93318 = c.fn->held_()[0];  Value q2_93321 = c[0]; 
(void)({ Value t229681 = get(self, NM(796), SITE(144858)); ({ const double t229680 = 0.0; put(t229681, add(i_93318, Value(9.0)), Value(t229680)); t229680; }); });
(void)({ const Value t229682 = TX(2623); set(q2_93321, NM(57), t229682, SITE(144859)); t229682; });
return undefined;
}
// Y 139780
double f16038(Value m3_93838, Value y_93809, Value k_93810) { 
return (num(y_93809) - (num(m3_93838) * num(k_93810)));
}
// shape10 141142
Value w16148(const Call& c) { (void)c;     Value i_94575 = c[0]; 
return i_94575;
}
// function 141937
Value w16231(const Call& c) { Globals& G = *now_; (void)c;     Value k_94902 = c[0]; 
return listed({({ const Value t234395 = k_94902; ({ const Value t234396[] = {lengthOf(({ const Value t234397[] = {get(G.D7_4335, NM(937), SITE(149290))}; call(G.pre_4331, undefined, t234397, uint32_t(1)); }), SITE(149291))}; invoke(t234395, NM(211), SITE(149292), t234396, uint32_t(1)); }); }), ({ const Value t234398 = global(NM(3532), SITE(149293)); ({ const Value t234399[] = {k_94902}; invoke(t234398, NM(3533), SITE(149294), t234399, uint32_t(1)); }); })});
}
// smoke 143100
Value w16339(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95188 = c[0]; Value dt_95189 = c[1]; Value then_95190 = c[2]; 
Value n3_95191 = get(self, NM(937), SITE(150482)); bool on13_95192 = ((({ Value t235595 = ({ const Value t235593 = get(t_95188, NM(2546), SITE(150483)); truthy(t235593) ? t235593 : Value(0.0); }); (num(t235595) - num(({ const Value t235594 = get(t_95188, NM(1824), SITE(150484)); truthy(t235594) ? t235594 : Value(0.0); }))); }) > 22.0) && less(({ const Value t235596 = get(t_95188, NM(2642), SITE(150485)); truthy(t235596) ? t235596 : Value(0.0); }), Value(0.25), 1));
(void)({ const Value t235598 = (on13_95192 ? add(get(n3_95191, NM(1316), SITE(150486)), dt_95189) : Value(Jmax(0.0, ({ Value t235597 = get(n3_95191, NM(1316), SITE(150487)); (num(t235597) - (3.0 * num(dt_95189))); })))); set(n3_95191, NM(1316), t235598, SITE(150488)); t235598; });
if ((less(get(n3_95191, NM(1316), SITE(150489)), Value(0.9), 1) && !truthy(get(n3_95191, NM(3612), SITE(150490))))) {
{
(void)({ const bool t235599 = true; set(n3_95191, NM(3612), Value(t235599), SITE(150491)); t235599; });
(void)call(then_95190, undefined, nullptr, uint32_t(0));
}
}
if (equal(get(n3_95191, NM(1316), SITE(150492)), Value(0.0))) {
(void)({ const bool t235600 = false; set(n3_95191, NM(3612), Value(t235600), SITE(150493)); t235600; });
}
return Value(on13_95192);
}
// fade 143528
Value w16399(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_95388 = c[0]; Value to_95389 = c[1]; Value s2_95390 = c[2]; Value end_95391 = c[3]; 
if (!truthy(({ Value t236354; t236354 = ({ const Value t236355 = b_95388; if (t236355.none()) goto L236353; get(t236355, NM(624), SITE(151225)); }); L236353: t236354; }))) {
{
if (truthy(b_95388)) {
(void)({ const bool t236356 = true; set(b_95388, NM(2127), Value(t236356), SITE(151226)); t236356; });
}
return undefined;
}
}
Value a2_95392 = get(get(self, NM(1986), SITE(151227)), NM(3619), SITE(151228));
(void)({ const Value t236357 = get(get(b_95388, NM(624), SITE(151229)), NM(624), SITE(151230)); ({ const Value t236358[] = {to_95389, a2_95392, Value(Jmax(0.02, (num(s2_95390) / 3.0)))}; invoke(t236357, NM(3621), SITE(151231), t236358, uint32_t(3)); }); });
if (truthy(end_95391)) {
{ try {
(void)({ const Value t236360 = get(b_95388, NM(843), SITE(151232)); ({ const Value t236361[] = {add(a2_95392, Value((num(s2_95390) * 1.6)))}; invoke(t236360, NM(942), SITE(151233), t236361, uint32_t(1)); }); });
}
 catch (Thrown& t236359) { (void)t236359; 
} }
}
return undefined;
}
// function 143679
Value w16436(const Call& c) { (void)c;     Value e_95464 = c[0]; 
return Value((({ double t236734 = ({ double t236731 = ({ Value t236727 = ({ const Value t236723 = e_95464; ({ const Value t236724[] = {TX(205)}; invoke(t236723, NM(53), SITE(151502), t236724, uint32_t(1)); }); }); (num(t236727) * (truthy(({ const Value t236725 = e_95464; ({ const Value t236726[] = {TX(155)}; invoke(t236725, NM(53), SITE(151503), t236726, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t236731 * num(({ Value t236730 = ({ Value t236729 = ({ Value t236728 = get(e_95464, NM(3658), SITE(151504)); add(t236728, get(e_95464, NM(3657), SITE(151505))); }); add(t236729, Value((0.3 * num(get(e_95464, NM(326), SITE(151506)))))); }); add(t236730, Value((0.12 * num(get(e_95464, NM(263), SITE(151507)))))); }))); }); (t236734 * num(({ const Value t236732 = e_95464; ({ const Value t236733[] = {Value(135.0), Value(205.0)}; invoke(t236732, NM(395), SITE(151508), t236733, uint32_t(2)); }); }))); }) * 0.7));
}
// function 143973
Value w16660(const Call& c) { (void)c;     Value e_95696 = c[0]; 
return Value((({ double t238177 = ({ bool t238174 = less(get(e_95696, NM(182), SITE(152179)), Value(1700.0), 1); (double(t238174) * num(({ const Value t238172 = e_95696; ({ const Value t238173[] = {TX(13999), TX(1761)}; invoke(t238172, NM(53), SITE(152180), t238173, uint32_t(2)); }); }))); }); (t238177 * num(({ const Value t238175 = e_95696; ({ const Value t238176[] = {Value(0.0), Value(6.0)}; invoke(t238175, NM(377), SITE(152181), t238176, uint32_t(2)); }); }))); }) * 1.4));
}
// function 143984
Value w16671(const Call& c) { (void)c;     Value e_95707 = c[0]; 
return Value((({ double t238276 = ({ double t238275 = ({ Value t238272 = ({ const Value t238270 = e_95707; ({ const Value t238271[] = {Value(1100.0)}; invoke(t238270, NM(197), SITE(152232), t238271, uint32_t(1)); }); }); (num(t238272) * double((less(get(e_95707, NM(102), SITE(152233)), Value(13.5), 1) && less(get(e_95707, NM(102), SITE(152234)), Value(19.0), 0)))); }); (t238275 * num(({ const Value t238273 = e_95707; ({ const Value t238274[] = {Value(2.0), Value(8.0)}; invoke(t238273, NM(377), SITE(152235), t238274, uint32_t(2)); }); }))); }); (t238276 * double(less(get(e_95707, NM(104), SITE(152236)), Value(8.0), 1))); }) * 0.7));
}
// function 144013
Value w16697(const Call& c) { (void)c;     Value e_95733 = c[0]; 
return Value((({ Value t238453 = ({ const Value t238449 = e_95733; ({ const Value t238450[] = {TX(7985), TX(1799)}; invoke(t238449, NM(53), SITE(152331), t238450, uint32_t(2)); }); }); (num(t238453) * num(({ const Value t238451 = e_95733; ({ const Value t238452[] = {Value((-1.0)), Value(4.0)}; invoke(t238451, NM(377), SITE(152332), t238452, uint32_t(2)); }); }))); }) * 1.4));
}
// function 144032
Value w16715(const Call& c) { (void)c;     Value e_95751 = c[0]; 
return Value(({ double t238558 = ({ Value t238557 = ({ const Value t238553 = e_95751; ({ const Value t238554[] = {TX(8146), TX(182), TX(52), TX(3327), TX(57)}; invoke(t238553, NM(53), SITE(152394), t238554, uint32_t(5)); }); }); (num(t238557) * num(({ const Value t238555 = e_95751; ({ const Value t238556[] = {Value((-3.0)), Value(1.0)}; invoke(t238555, NM(377), SITE(152395), t238556, uint32_t(2)); }); }))); }); (t238558 * (truthy(get(e_95751, NM(3088), SITE(152396))) ? 0.5 : 1.4)); }));
}
// function 144461
Value w16831(const Call& c) { (void)c;   const Value v_95995 = c.fn->held_()[0];  Value r_95998 = c[0]; 
return Value(equal(get(r_95998, NM(167), SITE(153345)), v_95995));
}
// stop 145990
Value w16993(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_96664 = get(self, NM(937), SITE(155602));
(void)({ const Value t242101 = null; set(self, NM(937), t242101, SITE(155603)); t242101; });
if (!truthy(n3_96664)) {
return undefined;
}
(void)({ const bool t242102 = true; set(n3_96664, NM(2127), Value(t242102), SITE(155604)); t242102; });
{ try {
(void)({ Value t242105; t242105 = ({ const Value t242106 = get(n3_96664, NM(843), SITE(155605)); if (t242106.none()) goto L242104; invoke(t242106, NM(942), SITE(155606), nullptr, uint32_t(0)); }); L242104: t242105; });
(void)({ Value t242108; t242108 = ({ const Value t242109 = get(n3_96664, NM(843), SITE(155607)); if (t242109.none()) goto L242107; invoke(t242109, NM(3556), SITE(155608), nullptr, uint32_t(0)); }); L242107: t242108; });
}
 catch (Thrown& t242103) { (void)t242103; 
} }
return undefined;
}
// function 146296
Value w17046(const Call& c) { (void)c;   const Value news_96822 = c.fn->held_()[0];  Value q2_96837 = c[0]; 
return listed({q2_96837, ({ const Value t242611[] = {q2_96837}; call(news_96822, undefined, t242611, uint32_t(1)); })});
}
// function 146820
Value w17140(const Call& c) { (void)c;   const Value l_97104 = c.fn->held_()[0];  Value n3_97110 = c[0]; 
return ({ const Value t243403 = l_97104; ({ const Value t243404[] = {Value(function(w17141, "", 3, {n3_97110}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t243403, NM(498), SITE(156767), t243404, uint32_t(2)); }); });
}
// one8 147288
Value w17166(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value u_97319 = c.fn->held_()[0]; const Value X_97310 = c.fn->held_()[1]; const Value o_97318 = c.fn->held_()[2]; const Value g_97311 = c.fn->held_()[3]; const Value k_97309 = c.fn->held_()[4]; const Value x_97308 = c.fn->held_()[5];  Value a2_97321 = c[0]; Value ya_97322 = c[1]; Value b_97323 = c[2]; Value far7_97324 = c[3]; 
double way3_97325 = (Jsign((num(a2_97321) - num(b_97323))) * num(u_97319)); double L3_97326 = Jhypot((num(a2_97321) - num(b_97323)), num(ya_97322)); double sag_97327 = ((way3_97325 < 0.0) ? std::sqrt(((0.375 * L3_97326) * (0.0015 - way3_97325))) : (0.024 * std::exp(((-way3_97325) * 90.0)))); Value tight2_97328 = ({ const Value t244043[] = {Value((way3_97325 / 0.05))}; call(G.clamp22_4463, undefined, t244043, uint32_t(1)); }); double hum2_97329 = ({ double t244045 = (num(tight2_97328) * 0.8); (t244045 * std::sin(({ double t244044 = (num(get(self, NM(123), SITE(157210))) * 173.0); (t244044 + (num(b_97323) * 9.0)); }))); }); Value xa_97330 = ({ const Value t244046[] = {add(a2_97321, o_97318)}; call(X_97310, undefined, t244046, uint32_t(1)); }); double y02_97331 = (num(g_97311) - (num(ya_97322) * num(k_97309))); Value xb_97332 = ({ const Value t244047[] = {b_97323}; call(X_97310, undefined, t244047, uint32_t(1)); }); double mx_97333 = (num(add(xa_97330, xb_97332)) / 2.0); double my_97334 = ({ Value t244049 = add(g_97311, Value(1.2)); Jmin(num(t244049), (({ double t244048 = (num(add(Value(y02_97331), g_97311)) / 2.0); (t244048 + ((2.0 * sag_97327) * num(k_97309))); }) + hum2_97329)); }); double q2_97335 = (((way3_97325 < 0.0) && less(Value(my_97334), g_97311, 1)) ? 1.1 : 1.0);
for (Walk t244050(listed({listed({TX(14167), Value((truthy(far7_97324) ? 2.4 : 3.2))}), listed({(truthy(far7_97324) ? TX(14168) : (less(tight2_97328, Value(0.5), 1) ? TX(14169) : TX(14170))), Value(((truthy(far7_97324) ? 1.2 : 1.8) * q2_97335))})})); t244050.next();) { const Value t244051 = listOf(t244050.now()); Value c2_97340 = element(t244051, 0.0); Value l_97341 = element(t244051, 1.0);
{
(void)({ const Value t244052 = c2_97340; set(x_97308, NM(158), t244052, SITE(157211)); t244052; });
(void)({ const Value t244053 = l_97341; set(x_97308, NM(162), t244053, SITE(157212)); t244053; });
(void)({ const Value t244054 = x_97308; invoke(t244054, NM(159), SITE(157213), nullptr, uint32_t(0)); });
(void)({ const Value t244055 = x_97308; ({ const Value t244056[] = {xa_97330, Value(y02_97331)}; invoke(t244055, NM(166), SITE(157214), t244056, uint32_t(2)); }); });
(void)({ const Value t244057 = x_97308; ({ const Value t244058[] = {Value(mx_97333), Value(my_97334), xb_97332, Value((num(g_97311) - 1.5))}; invoke(t244057, NM(212), SITE(157215), t244058, uint32_t(4)); }); });
(void)({ const Value t244059 = x_97308; invoke(t244059, NM(163), SITE(157216), nullptr, uint32_t(0)); });
}
}
if (truthy(far7_97324)) {
return undefined;
}
double f3_97336 = 0.7; double h4_97337 = (1.0 - f3_97336); double rx_97338 = ({ double t244060 = (((h4_97337 * h4_97337) * num(xa_97330)) + (((2.0 * h4_97337) * f3_97336) * mx_97333)); (t244060 + ((f3_97336 * f3_97336) * num(xb_97332))); }); double ry_97339 = ((((h4_97337 * h4_97337) * y02_97331) + (((2.0 * h4_97337) * f3_97336) * my_97334)) + ((f3_97336 * f3_97336) * (num(g_97311) - 1.5)));
(void)({ const Value t244061 = x_97308; invoke(t244061, NM(31), SITE(157217), nullptr, uint32_t(0)); });
(void)({ const Value t244062 = x_97308; ({ const Value t244063[] = {Value(rx_97338), Value(ry_97339)}; invoke(t244062, NM(180), SITE(157218), t244063, uint32_t(2)); }); });
(void)({ const Value t244064 = x_97308; ({ const Value t244065[] = {Value(({ double t244067 = ((h4_97337 * (my_97334 - y02_97331)) + (f3_97336 * ((num(g_97311) - 1.5) - my_97334))); std::atan2(t244067, ({ double t244066 = (h4_97337 * (mx_97333 - num(xa_97330))); (t244066 + (f3_97336 * (num(xb_97332) - mx_97333))); })); }))}; invoke(t244064, NM(553), SITE(157219), t244065, uint32_t(1)); }); });
(void)({ const Value t244068 = TX(13744); set(x_97308, NM(25), t244068, SITE(157220)); t244068; });
(void)({ const Value t244069 = G.INK7_4466; set(x_97308, NM(158), t244069, SITE(157221)); t244069; });
(void)({ const double t244070 = 0.7; set(x_97308, NM(162), Value(t244070), SITE(157222)); t244070; });
(void)({ const Value t244071 = x_97308; invoke(t244071, NM(159), SITE(157223), nullptr, uint32_t(0)); });
(void)({ const Value t244072 = x_97308; ({ const Value t244073[] = {Value(((-0.08) * num(k_97309))), Value(((-0.055) * num(k_97309))), Value((0.16 * num(k_97309))), Value((0.1 * num(k_97309)))}; invoke(t244072, NM(214), SITE(157224), t244073, uint32_t(4)); }); });
(void)({ const Value t244074 = x_97308; invoke(t244074, NM(161), SITE(157225), nullptr, uint32_t(0)); });
(void)({ const Value t244075 = x_97308; invoke(t244075, NM(163), SITE(157226), nullptr, uint32_t(0)); });
(void)({ const Value t244076 = x_97308; invoke(t244076, NM(38), SITE(157227), nullptr, uint32_t(0)); });
(void)({ const Value t244077 = TX(14154); set(x_97308, NM(158), t244077, SITE(157228)); t244077; });
(void)({ const double t244078 = 1.4; set(x_97308, NM(162), Value(t244078), SITE(157229)); t244078; });
(void)({ const Value t244079 = x_97308; invoke(t244079, NM(159), SITE(157230), nullptr, uint32_t(0)); });
(void)({ const Value t244080 = x_97308; ({ const Value t244081[] = {xb_97332, Value((num(g_97311) - 1.0)), Value(Jmax(1.6, (0.045 * num(k_97309)))), Value(M_PI), Value(G.TAU65_4464)}; invoke(t244080, NM(175), SITE(157231), t244081, uint32_t(5)); }); });
(void)({ const Value t244082 = x_97308; invoke(t244082, NM(163), SITE(157232), nullptr, uint32_t(0)); });
return undefined;
}
// function 147528
Value w17176(const Call& c) { (void)c;   const Value b_97383 = c.fn->held_()[0]; const Value x_97374 = c.fn->held_()[1]; const Value k_97375 = c.fn->held_()[2];  Value h4_97408 = c[0]; Value n3_97409 = c[1]; 
for (Walk t244333(listed({listed({Value(1.0), Value(0.1)}), listed({Value(0.5), Value(0.13)})})); t244333.next();) { const Value t244334 = listOf(t244333.now()); Value part_97410 = element(t244334, 0.0); Value al_97411 = element(t244334, 1.0);
{
(void)({ const Value t244336 = glue({TX(14182), Value(({ double t244335 = (num(al_97411) * num(add(n3_97409, Value(1.0)))); (t244335 * (0.85 - (0.3 * num(b_97383)))); })), TX(21)}); set(x_97374, NM(158), t244336, SITE(157414)); t244336; });
(void)({ const double t244337 = Jmax(0.7, (0.013 * num(k_97375))); set(x_97374, NM(162), Value(t244337), SITE(157415)); t244337; });
(void)({ const Value t244338 = x_97374; invoke(t244338, NM(159), SITE(157416), nullptr, uint32_t(0)); });
{ double i_97412 = 0.0;
for (; ({ double t244340 = i_97412; less(Value(t244340), lengthOf(h4_97408, SITE(157417)), 0); }); (void)(i_97412 = (i_97412 + 4.0))) {
{
const Value t244341 = listOf(listed({element(h4_97408, i_97412), element(h4_97408, (i_97412 + 1.0)), element(h4_97408, (i_97412 + 2.0)), element(h4_97408, (i_97412 + 3.0))})); Value a2_97413 = element(t244341, 0.0); Value c2_97414 = element(t244341, 1.0); Value w_97415 = element(t244341, 2.0); Value d_97416 = element(t244341, 3.0); double o_97417 = ((1.0 - num(part_97410)) / 2.0);
(void)({ const Value t244342 = x_97374; ({ const Value t244343[] = {add(a2_97413, Value((num(w_97415) * o_97417))), Value((num(c2_97414) - (num(d_97416) * o_97417)))}; invoke(t244342, NM(166), SITE(157418), t244343, uint32_t(2)); }); });
(void)({ const Value t244344 = x_97374; ({ const Value t244345[] = {add(a2_97413, Value((num(w_97415) * num(add(Value(o_97417), part_97410))))), Value((num(c2_97414) - (num(d_97416) * num(add(Value(o_97417), part_97410)))))}; invoke(t244344, NM(165), SITE(157419), t244345, uint32_t(2)); }); });
}
} }
(void)({ const Value t244346 = x_97374; invoke(t244346, NM(163), SITE(157420), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mood 147834
Value w17199(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_97525 = get(get(self, NM(3513), SITE(157819)), NM(102), SITE(157820));
return made(SHAPE(2376), {Value((less(h4_97525, Value(5.5), 1) && less(h4_97525, Value(17.5), 0))), Value(less(({ const Value t244799 = ({ Value t244797; t244797 = ({ const Value t244798 = get(self, NM(120), SITE(157821)); if (t244798.none()) goto L244796; get(t244798, NM(104), SITE(157822)); }); L244796: t244797; }); !t244799.none() ? t244799 : Value(15.0); }), Value(22.0), 1)), Value(less(get(get(self, NM(364), SITE(157823)), NM(1288), SITE(157824)), Value(2.0), 3))});
}
// wires 147875
Value w17213(const Call& c) { (void)c;      
return null;
}
// function 148232
Value w17269(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_97811 = c.fn->held_()[0]; const double warm15_97826 = num(c.fn->held_()[1]); const double li_97841 = num(c.fn->held_()[2]); const Value hz_97823 = c.fn->held_()[3]; const Value here3_97812 = c.fn->held_()[4];  Value q2_97874 = c[0]; 
return ({ const Value t245654[] = {({ const Value t245655[] = {({ const Value t245656 = L3_97811; ({ const Value t245657[] = {q2_97874}; invoke(t245656, NM(267), SITE(158552), t245657, uint32_t(1)); }); }), q2_97874, Value(((warm15_97826 + 0.05) * li_97841))}; call(G.mixc2_1626, undefined, t245655, uint32_t(3)); }), get(L3_97811, NM(274), SITE(158553)), Value((Jround((num(f17258(Value(3.0), here3_97812)) * 20.0)) / 20.0))}; call(G.mixc2_1626, undefined, t245654, uint32_t(3)); });
}
// clamp26 149222
Value w17354(const Call& c) { (void)c;     Value x_98398 = c[0]; Value t246890 = c[1]; if (t246890.undef()) t246890 = Value(0.0); Value a2_98399 = t246890; Value t246891 = c[2]; if (t246891.undef()) t246891 = Value(1.0); Value b_98400 = t246891; 
return (less(x_98398, a2_98399, 0) ? a2_98399 : (less(x_98398, b_98400, 1) ? b_98400 : x_98398));
}
// crooked 150274
double f17468(Value v_98829) { Globals& G = *now_; 
return ({ double t248504 = (-G.SLANT_4536); Jmax(t248504, Jmin(G.SLANT_4536, num(v_98829))); });
}
// layout3 150474
Value w17483(const Call& c) { Globals& G = *now_; (void)c;     Value t248711 = c[0]; if (t248711.undef()) t248711 = Value(0.0); Value steer2_98894 = t248711; Value t248712 = c[1]; if (t248712.undef()) t248712 = Value(1.0); Value feet3_98895 = t248712; 
Value m3_98896 = element(G.STEERS_4551, steer2_98894); Value x_98897 = (equal(steer2_98894, Value(2.0)) ? TX(14323) : TX(14324));
return (equal(feet3_98895, Value(2.0)) ? ({ Obj* t248713 = object(10); copyInto(t248713, m3_98896); t248713->put(NM(1913), TX(14325)); t248713->put(NM(535), TX(14326)); t248713->put(NM(549), TX(14327)); t248713->put(NM(2536), TX(6640)); t248713->put(NM(72), add(x_98897, TX(1372))); t248713->put(NM(1634), add(x_98897, TX(4788))); t248713->put(NM(218), TX(4912)); t248713->put(NM(784), TX(4908)); t248713->put(NM(1698), TX(4909)); Value{t248713}; }) : (equal(feet3_98895, Value(3.0)) ? ({ Obj* t248714 = object(9); copyInto(t248714, m3_98896); t248714->put(NM(1860), TX(4912)); t248714->put(NM(535), TX(14326)); t248714->put(NM(1913), TX(14325)); t248714->put(NM(549), TX(14328)); t248714->put(NM(218), TX(6640)); t248714->put(NM(72), TX(14329)); t248714->put(NM(784), TX(4908)); t248714->put(NM(1698), TX(4909)); Value{t248714}; }) : m3_98896));
}
// act 151587
Value w17584(const Call& c) { (void)c;     Value x_99071 = c[0]; Value k_99072 = c[1]; 
(void)({ Value t249176 = get(x_99071, NM(181), SITE(162290)); ({ const double t249175 = (equal(k_99072, TX(14503)) ? 1.0 : 0.0); set(t249176, NM(74), Value(t249175), SITE(162291)); t249175; }); });
return undefined;
}
// lines 152227
Value w17771(const Call& c) { (void)c;     Value x_99260 = c[0]; 
return listed({listed({TX(2), TX(15276)}), listed({TX(2453), TX(15277), TX(15101)}), listed({TX(2453), TX(15278), TX(15101)}), listed({TX(2), TX(15279)})});
}
// function 152338
Value w17818(const Call& c) { (void)c;     Value x_99295 = c[0]; 
return Value((less(get(x_99295, NM(115), SITE(162630)), Value(2.0), 1) && less(get(x_99295, NM(115), SITE(162631)), Value(18.0), 0)));
}
// text 153507
Value w18029(const Call& c) { (void)c;      
return TX(15391);
}
// title 153509
Value w18035(const Call& c) { (void)c;      
return TX(15394);
}
// sit 154094
Value w18151(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99891 = c[0]; Value yes_99892 = c[1]; 
(void)({ const Value t250788[] = {s2_99891}; call(G.free2_4787, undefined, t250788, uint32_t(1)); });
Value q2_99893 = get(s2_99891, NM(766), SITE(163636));
(void)({ const Value t250789[] = {q2_99893, TX(15532)}; call(G.need2_4786, undefined, t250789, uint32_t(2)); });
(void)(yes_99892 = Value(num(yes_99892)));
if (equal(({ Value t250791; t250791 = ({ const Value t250793 = ({ Value t250792 = G.SITS2_4779; element(t250792, get(q2_99893, NM(135), SITE(163637))); }); if (t250793.none()) goto L250790; get(t250793, NM(412), SITE(163638)); }); L250790: t250791; }), Value(2.0))) {
{
(void)({ const Value t250794[] = {({ const bool t250798 = !truthy(yes_99892); t250798 ? Value(t250798) : ({ const Value t250796 = ({ Value t250795 = G.SITS2_4779; element(t250795, get(q2_99893, NM(135), SITE(163639))); }); ({ const Value t250797[] = {s2_99891}; invoke(t250796, NM(1213), SITE(163640), t250797, uint32_t(1)); }); }); }), (equal(get(q2_99893, NM(135), SITE(163641)), TX(2762)) ? TX(15534) : TX(15535))}; call(G.need2_4786, undefined, t250794, uint32_t(2)); });
(void)({ const Value t250799 = null; set(s2_99891, NM(766), t250799, SITE(163642)); t250799; });
(void)({ const Value t250800 = G.W7_4865; ({ const Value t250801[] = {s2_99891, q2_99893, yes_99892}; invoke(t250800, NM(1896), SITE(163643), t250801, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t250802[] = {({ const Value t250809 = ({ const bool t250805 = !truthy(yes_99892); t250805 ? Value(t250805) : ({ const Value t250803 = listed({TX(620), TX(15536), TX(15537)}); ({ const Value t250804[] = {get(q2_99893, NM(135), SITE(163644))}; invoke(t250803, NM(277), SITE(163645), t250804, uint32_t(1)); }); }); }); truthy(t250809) ? t250809 : ({ const Value t250807 = ({ Value t250806 = G.SITS2_4779; element(t250806, get(q2_99893, NM(135), SITE(163646))); }); ({ const Value t250808[] = {s2_99891}; invoke(t250807, NM(1213), SITE(163647), t250808, uint32_t(1)); }); }); }), TX(15538)}; call(G.need2_4786, undefined, t250802, uint32_t(2)); });
(void)({ const Value t250810 = null; set(s2_99891, NM(766), t250810, SITE(163648)); t250810; });
Value r_99894 = ({ const Value t250812 = get(q2_99893, NM(49), SITE(163649)); !truthy(t250812) ? t250812 : ({ Value t250811 = G.RIVALS_4663; element(t250811, get(q2_99893, NM(49), SITE(163650))); }); }); Value m3_99895 = ({ const Value t250814 = get(q2_99893, NM(49), SITE(163651)); !truthy(t250814) ? t250814 : ({ Value t250813 = get(s2_99891, NM(1945), SITE(163652)); element(t250813, get(q2_99893, NM(49), SITE(163653))); }); });
if (equal(get(q2_99893, NM(135), SITE(163654)), TX(15539))) {
{
if (truthy(yes_99892)) {
{
Value c2_99896 = ({ const Value t250817 = ({ const Value t250815 = get(s2_99891, NM(1389), SITE(163655)); ({ const Value t250816[] = {Value(function(w18152, "", 1, {}, 2))}; invoke(t250815, NM(355), SITE(163656), t250816, uint32_t(1)); }); }); truthy(t250817) ? t250817 : element(get(s2_99891, NM(1389), SITE(163657)), 0.0); });
if (truthy(c2_99896)) {
(void)({ Value t250819 = get(c2_99896, NM(1693), SITE(163660)); ({ const double t250818 = Jmax(5.0, (num(get(get(c2_99896, NM(1693), SITE(163658)), NM(12), SITE(163659))) - 10.0)); set(t250819, NM(12), Value(t250818), SITE(163661)); t250818; }); });
}
(void)({ const bool t250820 = true; set(m3_99895, NM(2040), Value(t250820), SITE(163662)); t250820; });
(void)({ const Value t250821[] = {s2_99891, glue({TX(15540), get(r_99894, NM(115), SITE(163663)), TX(15541), ({ const Value t250822[] = {({ const Value t250823[] = {r_99894}; call(G.he_4671, undefined, t250823, uint32_t(1)); })}; call(G.cap3_4673, undefined, t250822, uint32_t(1)); }), TX(15542)})}; call(G.note_4676, undefined, t250821, uint32_t(2)); });
}
} else {
{
({ const Value t250824 = m3_99895; const Value t250826 = get(t250824, NM(2037), SITE(163664)); const double t250827 = (num(t250826) + 1.0); set(t250824, NM(2037), Value(t250827), SITE(163665)); t250827; });
(void)({ const Value t250828[] = {s2_99891, glue({get(r_99894, NM(115), SITE(163666)), TX(15543)})}; call(G.note_4676, undefined, t250828, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t250829 = equal(get(q2_99893, NM(135), SITE(163667)), TX(620)); !t250829 ? Value(t250829) : yes_99892; }))) {
{
(void)({ const Value t250830[] = {s2_99891, Value(2.0)}; call(G.known2_4680, undefined, t250830, uint32_t(2)); });
Value c2_99898 = element(get(s2_99891, NM(1389), SITE(163668)), 0.0);
if (truthy(({ const Value t250831 = c2_99898; !truthy(t250831) ? t250831 : lengthOf(get(c2_99898, NM(1907), SITE(163669)), SITE(163670)); }))) {
(void)({ Value t250841 = get(s2_99891, NM(329), SITE(163678)); Value t250842 = get(c2_99898, NM(110), SITE(163679)); ({ const Value t250840 = ({ const Value t250832 = global(NM(14), SITE(163671)); ({ Arr* t250833 = array(3); t250833->push(({ const Value t250835 = ({ Value t250834 = get(s2_99891, NM(329), SITE(163672)); element(t250834, get(c2_99898, NM(110), SITE(163673))); }); !t250835.none() ? t250835 : Value(99.0); })); spread(t250833, ({ const Value t250838 = ({ const Value t250836 = get(c2_99898, NM(1907), SITE(163674)); ({ const Value t250837[] = {Value(function(w18153, "", 1, {}, 2))}; invoke(t250836, NM(52), SITE(163675), t250837, uint32_t(1)); }); }); ({ const Value t250839[] = {Value(function(w18154, "", 1, {}, 2))}; invoke(t250838, NM(16), SITE(163676), t250839, uint32_t(1)); }); })); t250833->push(Value(99.0)); const Value t250833r = invoke(t250832, NM(287), SITE(163677), t250833->a, uint32_t(t250833->n)); keep(t250833); t250833r; }); }); put(t250841, t250842, t250840); t250840; }); });
}
(void)({ const Value t250843[] = {s2_99891, ({ const Value t250844[] = {s2_99891, TX(15544), ({ Arr* t250845 = array(3); t250845->push(TX(15545)); t250845->push(TX(15546)); spread(t250845, (truthy(({ Value t250847; t250847 = lengthOf(({ const Value t250848 = c2_99898; if (t250848.none()) goto L250846; get(t250848, NM(1907), SITE(163680)); }), SITE(163681)); L250846: t250847; })) ? listed({TX(15547)}) : Value(array()))); Value{t250845}; })}; call(G.say2_4608, undefined, t250844, uint32_t(3)); })}; call(G.note_4676, undefined, t250843, uint32_t(2)); });
}
}
if (truthy(({ const bool t250849 = equal(get(q2_99893, NM(135), SITE(163682)), TX(15536)); !t250849 ? Value(t250849) : yes_99892; }))) {
{
(void)({ const Value t250850[] = {Value(!truthy(get(s2_99891, NM(2021), SITE(163683)))), TX(3287)}; call(G.need2_4786, undefined, t250850, uint32_t(2)); });
(void)({ const bool t250851 = true; set(s2_99891, NM(2021), Value(t250851), SITE(163684)); t250851; });
(void)f4979(s2_99891, Value(180.0), TX(3596));
(void)({ const Value t250852[] = {s2_99891, Value(3.0)}; call(G.known2_4680, undefined, t250852, uint32_t(2)); });
if ((Jmod(num(get(s2_99891, NM(1895), SITE(163685))), 2.0) == 0.0)) {
for (Walk t250853(({ const Value t250854 = global(NM(50), SITE(163686)); ({ const Value t250855[] = {G.CLASSES_4646}; invoke(t250854, NM(442), SITE(163687), t250855, uint32_t(1)); }); })); t250853.next();) { Value c2_99901 = t250853.now();
(void)f4998(s2_99891, c2_99901);
}
}
(void)({ const Value t250856[] = {s2_99891, TX(15548)}; call(G.note_4676, undefined, t250856, uint32_t(2)); });
}
}
if (equal(get(q2_99893, NM(135), SITE(163688)), TX(15537))) {
{
if (truthy(yes_99892)) {
{
(void)f4979(s2_99891, Value(250.0), TX(2768));
(void)({ Value t250859 = get(s2_99891, NM(1920), SITE(163689)); ({ const Value t250858 = ({ const Value t250857[] = {s2_99891}; call(G.stamp2_4713, undefined, t250857, uint32_t(1)); }); set(t250859, NM(2110), t250858, SITE(163690)); t250858; }); });
if (truthy(({ const Value t250860[] = {s2_99891, Value(0.25)}; call(G.hit_4606, undefined, t250860, uint32_t(2)); }))) {
{
(void)({ const Value t250861[] = {s2_99891, Value((-15.0))}; call(G.known2_4680, undefined, t250861, uint32_t(2)); });
(void)({ const Value t250863 = add(({ const Value t250862[] = {s2_99891}; call(G.stamp2_4713, undefined, t250862, uint32_t(1)); }), Value(8.0)); set(s2_99891, NM(2029), t250863, SITE(163691)); t250863; });
(void)({ const Value t250864[] = {s2_99891, TX(15549), TX(2747)}; call(G.note_4676, undefined, t250864, uint32_t(3)); });
}
} else {
(void)({ const Value t250865[] = {s2_99891, TX(15550)}; call(G.note_4676, undefined, t250865, uint32_t(2)); });
}
}
} else {
{
(void)({ const double t250866 = Jmax(0.0, (num(get(m3_99895, NM(2037), SITE(163692))) - 1.0)); set(m3_99895, NM(2037), Value(t250866), SITE(163693)); t250866; });
(void)({ const Value t250867[] = {s2_99891, Value(1.0)}; call(G.known2_4680, undefined, t250867, uint32_t(2)); });
(void)({ const Value t250868[] = {s2_99891, TX(15551)}; call(G.note_4676, undefined, t250868, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t250869 = equal(get(q2_99893, NM(135), SITE(163694)), TX(3005)); !t250869 ? Value(t250869) : yes_99892; }))) {
{
Value c2_99902 = ({ const Value t250870 = get(s2_99891, NM(1389), SITE(163695)); ({ const Value t250871[] = {Value(function(w18155, "", 1, {s2_99891}, 2))}; invoke(t250870, NM(355), SITE(163696), t250871, uint32_t(1)); }); }); Value v_99903 = ({ const Value t250872[] = {Value(f4983(c2_99902))}; call(G.round52_4600, undefined, t250872, uint32_t(1)); });
(void)f4979(s2_99891, v_99903, TX(3240));
(void)({ const Value t250875 = ({ const Value t250873 = get(s2_99891, NM(1389), SITE(163697)); ({ const Value t250874[] = {Value(function(w18156, "", 1, {c2_99902}, 2))}; invoke(t250873, NM(52), SITE(163698), t250874, uint32_t(1)); }); }); set(s2_99891, NM(1389), t250875, SITE(163699)); t250875; });
(void)({ const Value t250878 = ({ const Value t250876 = get(s2_99891, NM(1929), SITE(163700)); ({ const Value t250877[] = {Value(function(w18157, "", 1, {c2_99902}, 2))}; invoke(t250876, NM(52), SITE(163701), t250877, uint32_t(1)); }); }); set(s2_99891, NM(1929), t250878, SITE(163702)); t250878; });
(void)({ const Value t250879[] = {s2_99891, glue({TX(2931), ({ const Value t250880[] = {get(c2_99902, NM(110), SITE(163703))}; call(G.the_4620, undefined, t250880, uint32_t(1)); }), TX(15552), ({ const Value t250881[] = {v_99903}; call(G.money_4599, undefined, t250881, uint32_t(1)); }), TX(15553), ({ const Value t250882[] = {get(c2_99902, NM(110), SITE(163704)), TX(1332), TX(1109)}; call(G.by2_4627, undefined, t250882, uint32_t(3)); }), TX(15554)})}; call(G.note_4676, undefined, t250879, uint32_t(2)); });
}
}
if (truthy(({ const bool t250883 = equal(get(q2_99893, NM(135), SITE(163705)), TX(51)); !t250883 ? Value(t250883) : yes_99892; }))) {
{
(void)({ const Value t250884[] = {s2_99891, Value(120.0)}; call(G.cash_4789, undefined, t250884, uint32_t(2)); });
(void)f4979(s2_99891, Value((-120.0)), TX(2768));
Value c2_99907 = element(get(s2_99891, NM(1389), SITE(163706)), 0.0);
if (truthy(({ const Value t250885[] = {s2_99891, Value(0.55)}; call(G.hit_4606, undefined, t250885, uint32_t(2)); }))) {
{
Value kind3_99908 = ({ const Value t250886[] = {s2_99891, ({ const Value t250887[] = {get(c2_99907, NM(110), SITE(163707))}; call(G.kindsFor_4631, undefined, t250887, uint32_t(1)); })}; call(G.pick4_4604, undefined, t250886, uint32_t(2)); });
(void)({ const Value t250892 = ({ const Value t250890 = ({ Arr* t250888 = array(2); spread(t250888, get(c2_99907, NM(868), SITE(163708))); t250888->push(made(SHAPE(749), {kind3_99908, Value(Jround(num(({ const Value t250889[] = {s2_99891, Value(45.0), Value(90.0)}; call(G.between5_4605, undefined, t250889, uint32_t(3)); }))))})); Value{t250888}; }); ({ const Value t250891[] = {Value((-2.0))}; invoke(t250890, NM(211), SITE(163709), t250891, uint32_t(1)); }); }); set(c2_99907, NM(868), t250892, SITE(163710)); t250892; });
(void)({ const Value t250893[] = {s2_99891, glue({TX(15555), ({ const Value t250894 = get(element(G.TYRES2_4629, kind3_99908), NM(64), SITE(163711)); invoke(t250894, NM(1974), SITE(163712), nullptr, uint32_t(0)); }), TX(15556)}), TX(2779)}; call(G.note_4676, undefined, t250893, uint32_t(3)); });
}
} else {
(void)({ const Value t250895[] = {s2_99891, TX(15557)}; call(G.note_4676, undefined, t250895, uint32_t(2)); });
}
}
}
if (equal(get(q2_99893, NM(135), SITE(163713)), TX(944))) {
{
if (truthy(({ const Value t250896 = yes_99892; !truthy(t250896) ? t250896 : get(s2_99891, NM(1952), SITE(163714)); }))) {
{
(void)({ const Value t250897[] = {s2_99891}; call(G.evening_4788, undefined, t250897, uint32_t(1)); });
(void)({ const Value t250899 = ({ const Value t250898[] = {add(get(s2_99891, NM(1966), SITE(163715)), Value(4.0)), Value(0.0), Value(95.0)}; call(G.clamp29_4595, undefined, t250898, uint32_t(3)); }); set(s2_99891, NM(1966), t250899, SITE(163716)); t250899; });
(void)({ const bool t250900 = true; set(m3_99895, NM(2040), Value(t250900), SITE(163717)); t250900; });
(void)({ const Value t250901[] = {s2_99891, TX(15558)}; call(G.note_4676, undefined, t250901, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t250902 = equal(get(q2_99893, NM(135), SITE(163718)), TX(4613)); !t250902 ? Value(t250902) : yes_99892; }))) {
{
Value c2_99909 = ({ const Value t250905 = ({ const Value t250903 = get(s2_99891, NM(1389), SITE(163719)); ({ const Value t250904[] = {Value(function(w18158, "", 1, {s2_99891}, 2))}; invoke(t250903, NM(355), SITE(163720), t250904, uint32_t(1)); }); }); truthy(t250905) ? t250905 : element(get(s2_99891, NM(1389), SITE(163721)), 0.0); });
(void)f4979(s2_99891, Value(400.0), TX(2768));
(void)({ Value t250907 = get(c2_99909, NM(1693), SITE(163724)); ({ const double t250906 = Jmax(5.0, (num(get(get(c2_99909, NM(1693), SITE(163722)), NM(12), SITE(163723))) - 25.0)); set(t250907, NM(12), Value(t250906), SITE(163725)); t250906; }); });
(void)({ const double t250908 = Jmax(8.0, (num(get(c2_99909, NM(1913), SITE(163726))) - 14.0)); set(c2_99909, NM(1913), Value(t250908), SITE(163727)); t250908; });
(void)({ const Value t250909[] = {s2_99891, TX(15559)}; call(G.note_4676, undefined, t250909, uint32_t(2)); });
}
}
if (truthy(({ const bool t250910 = equal(get(q2_99893, NM(135), SITE(163728)), TX(8476)); !t250910 ? Value(t250910) : yes_99892; }))) {
{
(void)({ const Value t250911[] = {s2_99891}; call(G.evening_4788, undefined, t250911, uint32_t(1)); });
for (Walk t250912(({ const Value t250913 = global(NM(50), SITE(163729)); ({ const Value t250914[] = {G.RIVALS_4663}; invoke(t250913, NM(442), SITE(163730), t250914, uint32_t(1)); }); })); t250912.next();) { Value id_99911 = t250912.now();
{
Value p_99912 = element(G.RIVALS_4663, id_99911);
(void)({ Value t250919 = element(get(s2_99891, NM(1945), SITE(163734)), id_99911); ({ const Value t250918 = ({ const Value t250915[] = {Value(({ Value t250917 = element(get(({ Value t250916 = G.T3_4615; element(t250916, get(p_99912, NM(110), SITE(163731))); }), NM(1855), SITE(163732)), 0.0); (num(t250917) * num(get(p_99912, NM(852), SITE(163733)))); }))}; call(G.r2_4596, undefined, t250915, uint32_t(1)); }); set(t250919, NM(1123), t250918, SITE(163735)); t250918; }); });
}
}
(void)({ const Value t250920[] = {s2_99891, TX(15560)}; call(G.note_4676, undefined, t250920, uint32_t(2)); });
}
}
if (equal(get(q2_99893, NM(135), SITE(163736)), TX(15561))) {
{
if (truthy(yes_99892)) {
{
(void)({ const Value t250921[] = {s2_99891}; call(G.evening_4788, undefined, t250921, uint32_t(1)); });
(void)({ const bool t250922 = true; set(m3_99895, NM(2040), Value(t250922), SITE(163737)); t250922; });
(void)({ const double t250923 = Jmax(0.0, (num(get(m3_99895, NM(2037), SITE(163738))) - 1.0)); set(m3_99895, NM(2037), Value(t250923), SITE(163739)); t250923; });
(void)({ const Value t250924[] = {s2_99891, glue({TX(15562), get(r_99894, NM(115), SITE(163740)), TX(2755), ({ const Value t250925[] = {({ const Value t250926[] = {r_99894}; call(G.he_4671, undefined, t250926, uint32_t(1)); })}; call(G.cap3_4673, undefined, t250925, uint32_t(1)); }), TX(15563)})}; call(G.note_4676, undefined, t250924, uint32_t(2)); });
}
} else {
{
({ const Value t250927 = m3_99895; const Value t250929 = get(t250927, NM(2037), SITE(163741)); const double t250930 = (num(t250929) + 1.0); set(t250927, NM(2037), Value(t250930), SITE(163742)); t250930; });
(void)({ const Value t250931[] = {s2_99891, glue({get(r_99894, NM(115), SITE(163743)), TX(15564)})}; call(G.note_4676, undefined, t250931, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t250932 = equal(get(q2_99893, NM(135), SITE(163744)), TX(2388)); !t250932 ? Value(t250932) : yes_99892; }))) {
{
(void)({ const Value t250933[] = {s2_99891}; call(G.evening_4788, undefined, t250933, uint32_t(1)); });
(void)({ const Value t250934[] = {s2_99891, Value(2.5)}; call(G.known2_4680, undefined, t250934, uint32_t(2)); });
(void)({ const Value t250935[] = {s2_99891, ({ const Value t250936[] = {s2_99891, TX(2388), listed({TX(15565), TX(15566)})}; call(G.say2_4608, undefined, t250936, uint32_t(3)); })}; call(G.note_4676, undefined, t250935, uint32_t(2)); });
}
}
if (truthy(({ const bool t250937 = equal(get(q2_99893, NM(135), SITE(163745)), TX(5609)); !t250937 ? Value(t250937) : yes_99892; }))) {
{
Value c2_99913 = ({ const Value t250938 = get(s2_99891, NM(1389), SITE(163746)); ({ const Value t250939[] = {Value(function(w18159, "", 1, {s2_99891}, 2))}; invoke(t250938, NM(355), SITE(163747), t250939, uint32_t(1)); }); });
if (truthy(({ const Value t250940[] = {s2_99891, Value(0.25)}; call(G.hit_4606, undefined, t250940, uint32_t(2)); }))) {
{
(void)({ const double t250941 = Jmax(6.0, (num(get(c2_99913, NM(1834), SITE(163748))) - 9.0)); set(c2_99913, NM(1834), Value(t250941), SITE(163749)); t250941; });
(void)({ const Value t250942[] = {s2_99891, TX(15567), TX(2747)}; call(G.note_4676, undefined, t250942, uint32_t(3)); });
}
} else {
{
(void)({ const double t250943 = 0.8; set(c2_99913, NM(1914), Value(t250943), SITE(163750)); t250943; });
(void)({ const Value t250944[] = {s2_99891, TX(15568)}; call(G.note_4676, undefined, t250944, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_99893, NM(135), SITE(163751)), TX(513))) {
{
if (truthy(yes_99892)) {
{
(void)({ const Value t250945[] = {s2_99891, Value(60.0)}; call(G.cash_4789, undefined, t250945, uint32_t(2)); });
(void)f4979(s2_99891, Value((-60.0)), TX(2768));
(void)({ Value t250948 = get(s2_99891, NM(1920), SITE(163752)); ({ const Value t250947 = ({ const Value t250946[] = {s2_99891}; call(G.stamp2_4713, undefined, t250946, uint32_t(1)); }); set(t250948, NM(2072), t250947, SITE(163753)); t250947; }); });
(void)({ const Value t250949[] = {s2_99891, TX(15569), TX(2779)}; call(G.note_4676, undefined, t250949, uint32_t(3)); });
}
} else {
{
(void)({ const double t250950 = 0.0; set(get(s2_99891, NM(1920), SITE(163754)), NM(2072), Value(t250950), SITE(163755)); t250950; });
(void)({ const Value t250951[] = {s2_99891, TX(15570)}; call(G.note_4676, undefined, t250951, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t250952 = equal(get(q2_99893, NM(135), SITE(163756)), TX(946)); !t250952 ? Value(t250952) : yes_99892; }))) {
{
(void)({ const Value t250953[] = {s2_99891}; call(G.evening_4788, undefined, t250953, uint32_t(1)); });
(void)f4979(s2_99891, Value(170.0), TX(2768));
Value c2_99915 = ({ const Value t250954 = get(s2_99891, NM(1389), SITE(163757)); ({ const Value t250955[] = {Value(function(w18160, "", 1, {s2_99891}, 2))}; invoke(t250954, NM(355), SITE(163758), t250955, uint32_t(1)); }); });
(void)({ Value t250957 = get(c2_99915, NM(1693), SITE(163761)); ({ const double t250956 = Jmax(5.0, (num(get(get(c2_99915, NM(1693), SITE(163759)), NM(12), SITE(163760))) - 6.0)); set(t250957, NM(12), Value(t250956), SITE(163762)); t250956; }); });
if (truthy(get(c2_99915, NM(1927), SITE(163763)))) {
(void)({ const Value t250958 = c2_99915; const Value t250960 = get(t250958, NM(1927), SITE(163764)); const Value t250961 = add(t250960, Value(600.0)); set(t250958, NM(1927), t250961, SITE(163765)); t250961; });
}
(void)({ const bool t250962 = true; set(m3_99895, NM(2040), Value(t250962), SITE(163766)); t250962; });
(void)({ const Value t250963[] = {s2_99891, TX(15571)}; call(G.note_4676, undefined, t250963, uint32_t(2)); });
}
}
if (equal(get(q2_99893, NM(135), SITE(163767)), TX(655))) {
{
if (truthy(yes_99892)) {
{
(void)({ const Value t250964[] = {s2_99891, Value(90.0)}; call(G.cash_4789, undefined, t250964, uint32_t(2)); });
(void)f4979(s2_99891, Value((-90.0)), TX(2768));
(void)({ const double t250965 = 1.0; set(get(s2_99891, NM(1920), SITE(163768)), NM(975), Value(t250965), SITE(163769)); t250965; });
(void)({ const Value t250966[] = {s2_99891, TX(15572)}; call(G.note_4676, undefined, t250966, uint32_t(2)); });
}
} else {
if (truthy(({ const Value t250967[] = {s2_99891, Value(0.3)}; call(G.hit_4606, undefined, t250967, uint32_t(2)); }))) {
{
double v_99917 = Jmin(260.0, Jmax(0.0, num(get(s2_99891, NM(883), SITE(163770)))));
(void)f4979(s2_99891, Value((-v_99917)), TX(2768));
(void)({ const Value t250968[] = {s2_99891, glue({TX(15573), ({ const Value t250969[] = {Value(v_99917)}; call(G.money_4599, undefined, t250969, uint32_t(1)); }), TX(15574)}), TX(2747)}; call(G.note_4676, undefined, t250968, uint32_t(3)); });
}
} else {
(void)({ const Value t250970[] = {s2_99891, TX(15575)}; call(G.note_4676, undefined, t250970, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_99893, NM(135), SITE(163771)), TX(15576))) {
{
Value c2_99918 = ({ const Value t250971 = get(s2_99891, NM(1389), SITE(163772)); ({ const Value t250972[] = {Value(function(w18161, "", 1, {s2_99891}, 2))}; invoke(t250971, NM(355), SITE(163773), t250972, uint32_t(1)); }); });
if (truthy(({ const Value t250973 = yes_99892; !truthy(t250973) ? t250973 : c2_99918; }))) {
{
for (Walk t250974(get(c2_99918, NM(1906), SITE(163774))); t250974.next();) { Value x_99921 = t250974.now();
(void)({ const bool t250976 = ({ const bool t250975 = true; set(x_99921, NM(1890), Value(t250975), SITE(163775)); t250975; }); set(x_99921, NM(1871), Value(t250976), SITE(163776)); t250976; });
}
if (truthy(({ const Value t250977[] = {s2_99891, Value(0.16)}; call(G.hit_4606, undefined, t250977, uint32_t(2)); }))) {
{
(void)({ const double t250978 = Jmax(40.0, (num(get(c2_99918, NM(6), SITE(163777))) - 12.0)); set(c2_99918, NM(6), Value(t250978), SITE(163778)); t250978; });
(void)({ const Value t250979[] = {s2_99891, glue({TX(15577), ({ const Value t250980[] = {get(c2_99918, NM(110), SITE(163779))}; call(G.the_4620, undefined, t250980, uint32_t(1)); }), TX(15578)}), TX(2747)}; call(G.note_4676, undefined, t250979, uint32_t(3)); });
}
} else {
(void)({ const Value t250981[] = {s2_99891, glue({TX(15577), ({ const Value t250982[] = {get(c2_99918, NM(110), SITE(163780))}; call(G.the_4620, undefined, t250982, uint32_t(1)); }), TX(15579), ({ const Value t250983[] = {get(c2_99918, NM(110), SITE(163781)), TX(2415), TX(1422)}; call(G.by2_4627, undefined, t250983, uint32_t(3)); }), TX(15580)})}; call(G.note_4676, undefined, t250981, uint32_t(2)); });
}
}
} else {
(void)({ const Value t250984[] = {s2_99891, glue({TX(15581), ({ const Value t250985[] = {({ Value t250987; t250987 = ({ const Value t250988 = c2_99918; if (t250988.none()) goto L250986; get(t250988, NM(110), SITE(163782)); }); L250986: t250987; }), TX(15582), TX(15583)}; call(G.by2_4627, undefined, t250985, uint32_t(3)); }), TX(15584)})}; call(G.note_4676, undefined, t250984, uint32_t(2)); });
}
}
}
if (truthy(({ const bool t250989 = equal(get(q2_99893, NM(135), SITE(163783)), TX(3034)); !t250989 ? Value(t250989) : yes_99892; }))) {
{
(void)({ const Value t250990 = get(s2_99891, NM(1929), SITE(163784)); ({ const Value t250991[] = {get(q2_99893, NM(236), SITE(163785))}; invoke(t250990, NM(2), SITE(163786), t250991, uint32_t(1)); }); });
(void)({ const Value t250992[] = {s2_99891, glue({TX(15585), get(r_99894, NM(115), SITE(163787)), TX(15586), ({ const Value t250993[] = {get(get(q2_99893, NM(236), SITE(163788)), NM(2062), SITE(163789))}; call(G.money_4599, undefined, t250993, uint32_t(1)); }), TX(15587)})}; call(G.note_4676, undefined, t250992, uint32_t(2)); });
}
}
if (truthy(({ const bool t250994 = equal(get(q2_99893, NM(135), SITE(163790)), TX(3036)); !t250994 ? Value(t250994) : yes_99892; }))) {
(void)({ const Value t250998 = ({ const Value t250996 = ({ Arr* t250995 = array(2); spread(t250995, get(s2_99891, NM(412), SITE(163791))); t250995->push(get(q2_99893, NM(356), SITE(163792))); Value{t250995}; }); ({ const Value t250997[] = {Value((-2.0))}; invoke(t250996, NM(211), SITE(163793), t250997, uint32_t(1)); }); }); set(s2_99891, NM(412), t250998, SITE(163794)); t250998; });
}
if (truthy(({ const bool t250999 = equal(get(q2_99893, NM(135), SITE(163795)), TX(3039)); !t250999 ? Value(t250999) : yes_99892; }))) {
{
(void)({ const Value t251000 = get(s2_99891, NM(1727), SITE(163796)); ({ const Value t251001[] = {get(q2_99893, NM(183), SITE(163797))}; invoke(t251000, NM(2), SITE(163798), t251001, uint32_t(1)); }); });
(void)({ const Value t251002[] = {s2_99891, glue({TX(15588), ({ const Value t251003[] = {get(get(get(q2_99893, NM(183), SITE(163799)), NM(928), SITE(163800)), NM(110), SITE(163801))}; call(G.a_4628, undefined, t251003, uint32_t(1)); }), TX(2755), ({ const Value t251004[] = {get(get(q2_99893, NM(183), SITE(163802)), NM(517), SITE(163803))}; call(G.money_4599, undefined, t251004, uint32_t(1)); }), TX(2794)})}; call(G.note_4676, undefined, t251002, uint32_t(2)); });
}
}
if (equal(get(q2_99893, NM(135), SITE(163804)), TX(3041))) {
(void)({ Value t251006 = get(s2_99891, NM(1920), SITE(163805)); ({ const double t251005 = 1.0; put(t251006, add(TX(315), get(s2_99891, NM(395), SITE(163806))), Value(t251005)); t251005; }); });
}
if (truthy(({ const bool t251007 = equal(get(q2_99893, NM(135), SITE(163807)), TX(3041)); !t251007 ? Value(t251007) : yes_99892; }))) {
{
(void)({ const Value t251008[] = {s2_99891, Value(1.0)}; call(G.known2_4680, undefined, t251008, uint32_t(2)); });
(void)({ const Value t251009[] = {s2_99891, TX(15589)}; call(G.note_4676, undefined, t251009, uint32_t(2)); });
}
}
if (truthy(({ const bool t251010 = equal(get(q2_99893, NM(135), SITE(163808)), TX(3035)); !t251010 ? Value(t251010) : yes_99892; }))) {
{
(void)({ const Value t251011[] = {s2_99891, Value(5.0)}; call(G.cash_4789, undefined, t251011, uint32_t(2)); });
(void)f4979(s2_99891, Value((-5.0)), TX(2768));
(void)({ const Value t251015 = ({ const Value t251012[] = {Value(({ Value t251014 = element(get(({ Value t251013 = G.T3_4615; element(t251013, get(r_99894, NM(110), SITE(163809))); }), NM(1855), SITE(163810)), 0.0); (num(t251014) * num(get(r_99894, NM(852), SITE(163811)))); }))}; call(G.r2_4596, undefined, t251012, uint32_t(1)); }); set(m3_99895, NM(1123), t251015, SITE(163812)); t251015; });
(void)({ const Value t251016[] = {s2_99891, glue({TX(15590), get(r_99894, NM(115), SITE(163813)), TX(15591), ({ const Value t251017[] = {get(m3_99895, NM(1123), SITE(163814))}; call(G.sec5_4601, undefined, t251017, uint32_t(1)); }), TX(15592), ({ const Value t251018[] = {r_99894}; call(G.he_4671, undefined, t251018, uint32_t(1)); }), TX(15593)})}; call(G.note_4676, undefined, t251016, uint32_t(2)); });
}
}
if (truthy(({ const bool t251019 = equal(get(q2_99893, NM(135), SITE(163815)), TX(3040)); !t251019 ? Value(t251019) : yes_99892; }))) {
{
(void)({ const Value t251021 = ({ const Value t251020[] = {add(get(s2_99891, NM(1966), SITE(163816)), Value(3.0)), Value(0.0), Value(95.0)}; call(G.clamp29_4595, undefined, t251020, uint32_t(3)); }); set(s2_99891, NM(1966), t251021, SITE(163817)); t251021; });
(void)({ const Value t251022[] = {s2_99891, Value(1.5)}; call(G.known2_4680, undefined, t251022, uint32_t(2)); });
(void)({ const Value t251023[] = {s2_99891, TX(15594)}; call(G.note_4676, undefined, t251023, uint32_t(2)); });
}
}
if (truthy(({ const bool t251024 = equal(get(q2_99893, NM(135), SITE(163818)), TX(2788)); !t251024 ? Value(t251024) : yes_99892; }))) {
{
(void)({ const Value t251025[] = {s2_99891, Value(400.0)}; call(G.cash_4789, undefined, t251025, uint32_t(2)); });
(void)f4979(s2_99891, Value((-400.0)), TX(2768));
(void)({ Value t251028 = get(s2_99891, NM(1920), SITE(163819)); ({ const Value t251027 = add(({ const Value t251026[] = {s2_99891}; call(G.stamp2_4713, undefined, t251026, uint32_t(1)); }), Value(4.0)); set(t251028, NM(2080), t251027, SITE(163820)); t251027; }); });
}
}
if (equal(get(q2_99893, NM(135), SITE(163821)), TX(4621))) {
{
if (truthy(yes_99892)) {
{
Value c2_99922 = ({ const Value t251033 = ({ const Value t251029 = get(s2_99891, NM(1389), SITE(163822)); ({ const Value t251030[] = {Value(function(w18163, "", 1, {s2_99891}, 2))}; invoke(t251029, NM(355), SITE(163823), t251030, uint32_t(1)); }); }); truthy(t251033) ? t251033 : ({ const Value t251031 = get(s2_99891, NM(1389), SITE(163824)); ({ const Value t251032[] = {Value(function(w18165, "", 1, {s2_99891}, 2))}; invoke(t251031, NM(355), SITE(163825), t251032, uint32_t(1)); }); }); });
if (truthy(({ const Value t251034 = c2_99922; !truthy(t251034) ? t251034 : get(s2_99891, NM(1952), SITE(163826)); }))) {
(void)({ const Value t251035 = G.A2_4790; ({ const Value t251036[] = {s2_99891, get(c2_99922, NM(49), SITE(163827))}; invoke(t251035, NM(91), SITE(163828), t251036, uint32_t(2)); }); });
}
(void)({ const double t251037 = Jmax(0.0, (num(get(m3_99895, NM(2037), SITE(163829))) - 1.0)); set(m3_99895, NM(2037), Value(t251037), SITE(163830)); t251037; });
}
}
}
}
return undefined;
}
// dayOf3 155495
Value w18245(const Call& c) { (void)c;     Value s2_100103 = c[0]; 
return (truthy(get(s2_100103, NM(2030), SITE(164228))) ? (truthy(({ const Value t251472 = ({ const Value t251470 = listed({TX(3221), TX(3222)}); ({ const Value t251471[] = {get(get(s2_100103, NM(2030), SITE(164223)), NM(56), SITE(164224))}; invoke(t251470, NM(277), SITE(164225), t251471, uint32_t(1)); }); }); truthy(t251472) ? t251472 : Value(equal(get(get(s2_100103, NM(2030), SITE(164226)), NM(1743), SITE(164227)), TX(192))); })) ? TX(2955) : (equal(({ Value t251468; t251468 = ({ const Value t251469 = get(get(s2_100103, NM(2030), SITE(164220)), NM(321), SITE(164221)); if (t251469.none()) goto L251467; get(t251469, NM(103), SITE(164222)); }); L251467: t251468; }), TX(3225)) ? TX(15676) : TX(2954))) : TX(2));
}
// fits3 155586
Value f18270(Value x_100154, Value refs_100150, Value s2_100146) { 
return ({ const Value t251666 = get(get(x_100154, NM(551), SITE(164455)), NM(908), SITE(164456)); truthy(t251666) ? t251666 : ({ const Value t251664 = refs_100150; ({ const Value t251665[] = {Value(function(w18271, "", 1, {s2_100146, x_100154}, 2))}; invoke(t251664, NM(55), SITE(164457), t251665, uint32_t(1)); }); }); });
}
Value w18270(const Call& c) { (void)c; const Value refs_100150 = c.fn->held_()[0]; const Value s2_100146 = c.fn->held_()[1]; return Value(f18270(c[0], refs_100150, s2_100146)); }
// function 155710
Value w18351(const Call& c) { (void)c;   const Value c2_100279 = c.fn->held_()[0]; const Value gone2_100283 = c.fn->held_()[1];  Value f3_100320 = c[0]; 
return ({ const Value t252557 = listed({TX(2873), TX(2879)}); ({ const Value t252558[] = {Value(function(w18352, "", 1, {c2_100279, f3_100320, gone2_100283}, 2))}; invoke(t252557, NM(16), SITE(165347), t252558, uint32_t(1)); }); });
}
// function 155727
Value w18362(const Call& c) { (void)c;   const Value s2_100331 = c.fn->held_()[0];  Value key7_100335 = c[0]; 
return made(SHAPE(2532), {f5076(s2_100331, key7_100335), f5084(s2_100331, key7_100335, TX(3283))});
}
// function 155758
Value w18385(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100368 = c.fn->held_()[0];  Value f3_100380 = c[0]; 
return get(({ const Value t252782[] = {f3_100380, get(c2_100368, NM(110), SITE(165605))}; call(G.faultOf_4642, undefined, t252782, uint32_t(2)); }), NM(64), SITE(165606));
}
// out 155806
Value w18405(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100411 = c[0]; Value id_100412 = c[1]; Value w_100413 = c[2]; 
Value m3_100414 = element(get(s2_100411, NM(1945), SITE(165705)), id_100412);
if (truthy(m3_100414)) {
(void)({ const double t252890 = ({ Value t252889 = get(m3_100414, NM(922), SITE(165706)); Jmax(num(t252889), num((truthy(w_100413) ? add(add(({ const Value t252887[] = {s2_100411}; call(G.stamp2_4713, undefined, t252887, uint32_t(1)); }), Value(1.0)), w_100413) : Value((({ Value t252888 = get(s2_100411, NM(395), SITE(165707)); (num(t252888) * G.WEEKS_4593); }) + 1.0))))); }); set(m3_100414, NM(922), Value(t252890), SITE(165708)); t252890; });
}
return undefined;
}
// add10 155983
bool f18446(Value k_100514, bool yes_100515, double need3_100516, Value n3_100507, double q2_100508) { 
(void)({ const Value t253232 = (yes_100515 ? add(({ const Value t253231 = element(n3_100507, k_100514); truthy(t253231) ? t253231 : Value(0.0); }), Value(q2_100508)) : Value(0.0)); put(n3_100507, k_100514, t253232); t253232; });
return less(element(n3_100507, k_100514), Value(need3_100516), 3);
}
// lampOf 156184
Value w18481(const Call& c) { Globals& G = *now_; (void)c;      
return G.lampOf2_4894;
}
// function 157293
Value w18589(const Call& c) { (void)c;     Value p2_100884 = c[0]; 
return ({ const Value t254169 = p2_100884; ({ const Value t254170[] = {Value((-0.21)), Value((-0.3)), Value(function(w18590, "", 1, {}, 2))}; invoke(t254169, NM(431), SITE(167176), t254170, uint32_t(3)); }); });
}
// state 157421
Value w18636(const Call& c) { Globals& G = *now_; (void)c;      
return G.state_4992;
}
// function 158181
Value w18706(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101127 = c.fn->held_()[0];  Value m3_101128 = c[0]; Value n3_101129 = c[1]; 
Value o_101130 = ({ const Value t254789 = ({ Value t254788 = get(c2_101127, NM(77), SITE(167551)); element(t254788, add(TX(1334), n3_101129)); }); !t254789.none() ? t254789 : Value(1.0); }); double a2_101131 = ({ double t254794 = (0.012 * std::sin(({ double t254790 = (num(get(c2_101127, NM(122), SITE(167552))) * 0.9); (t254790 + (num(n3_101129) * 2.0)); }))); (t254794 + (({ Value t254793 = ({ const Value t254792 = ({ Value t254791 = get(c2_101127, NM(77), SITE(167553)); element(t254791, add(TX(3019), n3_101129)); }); truthy(t254792) ? t254792 : Value(0.0); }); (num(t254793) * std::sin((num(get(c2_101127, NM(122), SITE(167554))) * 5.0))); }) * 0.3)); });
(void)({ const Value t254795 = get(c2_101127, NM(221), SITE(167555)); ({ const Value t254796[] = {({ const Value t254797 = c2_101127; ({ const Value t254798[] = {m3_101128}; invoke(t254797, NM(83), SITE(167556), t254798, uint32_t(1)); }); }), Value(({ Value t254800 = get(get(c2_101127, NM(2201), SITE(167557)), NM(88), SITE(167558)); (num(t254800) - ({ double t254799 = (G.HIGH6_4949 - 0.1); (t254799 * num(get(get(c2_101127, NM(2201), SITE(167559)), NM(135), SITE(167560)))); })); })), Value(function(w18707, "", 1, {o_101130, Value(a2_101131)}, 2))}; invoke(t254795, NM(53), SITE(167561), t254796, uint32_t(3)); }); });
return undefined;
}
// haul2 158410
Value w18751(const Call& c) { (void)c;     Value m3_101264 = c[0]; Value x_101265 = c[1]; Value t_101266 = c[2]; 
return ({ double t255055 = (1.42 + (0.24 * std::sin((num(t_101266) * 7.0)))); f5321(m3_101264, x_101265, Value(t255055), made(SHAPE(939), {Value(1.0), Value((-0.26))})); });
}
// at 158588
Value w18797(const Call& c) { (void)c;   const Value w_101365 = c.fn->held_()[0];  Value t_101366 = c[0]; 
return made(SHAPE(2579), {({ const Value t255384 = w_101365; ({ const Value t255385[] = {t_101366}; invoke(t255384, NM(53), SITE(168015), t255385, uint32_t(1)); }); })});
}
// function 159807
Value w18944(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101630 = c[0]; 
const Value t256160 = c2_101630; needObject(t256160); Value P14_101631 = get(t256160, NM(630), SITE(168578)); Value V3_101632 = get(t256160, NM(2201), SITE(168579)); Value X_101633 = get(t256160, NM(83), SITE(168580)); Value s2_101634 = get(t256160, NM(77), SITE(168581)); Value t_101635 = get(t256160, NM(122), SITE(168582));
if (truthy(({ const Value t256163 = get(s2_101634, NM(3938), SITE(168583)); truthy(t256163) ? t256163 : Value(less(({ const Value t256161[] = {({ const Value t256162 = get(s2_101634, NM(102), SITE(168584)); !t256162.none() ? t256162 : Value(14.0); })}; call(G.dayOf4_4883, undefined, t256161, uint32_t(1)); }), Value(0.5), 1)); }))) {
return undefined;
}
double a2_101636 = (num(t_101635) * 3.1); Value tube7_101637 = ({ const Value t256164[] = {get(P14_101631, NM(200), SITE(168585)), TX(4190)}; call(G.has8_5047, undefined, t256164, uint32_t(2)); }); Value m3_101638 = (truthy(tube7_101637) ? Value((num(get(P14_101631, NM(128), SITE(168586))) - 1.15)) : get(P14_101631, NM(257), SITE(168587)));
(void)({ const Value t256165 = get(c2_101630, NM(221), SITE(168588)); ({ const Value t256166[] = {({ const Value t256167[] = {add(m3_101638, Value(((0.22 * std::sin(a2_101636)) * std::cos((num(t_101635) * 0.7)))))}; call(X_101633, undefined, t256167, uint32_t(1)); }), Value(({ Value t256170 = get(V3_101632, NM(88), SITE(168589)); (num(t256170) - ({ double t256169 = (({ double t256168 = G.HIGH8_5039; (t256168 - (truthy(tube7_101637) ? 0.2 : 0.42)); }) + (0.12 * std::sin((a2_101636 * 1.7)))); (t256169 * num(get(V3_101632, NM(135), SITE(168590)))); })); })), Value(function(w18945, "", 1, {t_101635}, 2))}; invoke(t256165, NM(53), SITE(168591), t256166, uint32_t(3)); }); });
return undefined;
}
// function 159839
Value w18958(const Call& c) { (void)c;     Value c2_101658 = c[0]; 
return ({ const Value t256217 = c2_101658; ({ const Value t256218[] = {TX(1081), Value(function(w18959, "", 1, {c2_101658}, 2))}; invoke(t256217, NM(2207), SITE(168638), t256218, uint32_t(2)); }); });
}
// half3 160263
Value w19040(const Call& c) { Globals& G = *now_; (void)c;     Value p_101832 = c[0]; Value t256727 = c[1]; if (t256727.undef()) t256727 = Value(0.5); Value w_101833 = t256727; 
(void)({ const Value t256728 = p_101832; ({ const Value t256729[] = {glue({TX(1643), Value(((-num(w_101833)) / 2.0)), TX(7197), Value(((-num(w_101833)) / 2.0)), TX(197), Value((num(w_101833) * 0.5)), TX(16538), Value((num(w_101833) * 0.52)), TX(1525), Value((num(w_101833) / 2.0)), TX(197), Value((num(w_101833) * 0.5)), TX(197), Value((num(w_101833) / 2.0)), TX(6684)}), TX(4448), G.INK13_5082, Value(0.01)}; invoke(t256728, NM(217), SITE(169018), t256729, uint32_t(4)); }); });
(void)({ const Value t256730 = p_101832; ({ const Value t256731[] = {glue({TX(1643), Value(((-num(w_101833)) / 2.0)), TX(7197), Value(((-num(w_101833)) / 2.0)), TX(197), Value((num(w_101833) * 0.5)), TX(16538), Value((num(w_101833) * 0.52))}), Value(0.0), TX(4065), Value(0.02)}; invoke(t256730, NM(217), SITE(169019), t256731, uint32_t(4)); }); });
for (Walk t256732(listed({listed({Value((-0.12)), Value(0.06), Value(0.02)}), listed({Value(0.04), Value(0.13), Value(0.026)}), listed({Value(0.13), Value(0.05), Value(0.016)}), listed({Value((-0.03)), Value(0.05), Value(0.014)})})); t256732.next();) { const Value t256733 = listOf(t256732.now()); Value a2_101834 = element(t256733, 0.0); Value b_101835 = element(t256733, 1.0); Value r_101836 = element(t256733, 2.0);
(void)({ const Value t256734 = p_101832; ({ const Value t256735[] = {Value(((num(a2_101834) * num(w_101833)) * 2.0)), Value(((num(b_101835) * num(w_101833)) * 2.0)), r_101836, Value((num(r_101836) * 0.8)), TX(16539), Value(0.0)}; invoke(t256734, NM(216), SITE(169020), t256735, uint32_t(6)); }); });
}
return undefined;
}
// function 160390
Value w19056(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101892 = c[0]; 
(void)({ const Value t256974 = p3_101892; ({ const Value t256975[] = {Value(0.0), Value(0.4), Value(0.5)}; invoke(t256974, NM(315), SITE(169140), t256975, uint32_t(3)); }); });
{ double n3_101893 = 0.0;
for (; (n3_101893 < 3.0); (n3_101893 = (n3_101893 + 1.0))) {
{
(void)({ const Value t256977 = p3_101892; ({ const Value t256978[] = {Value((-0.3)), Value((n3_101893 * 0.22)), Value(0.6), Value(0.21), TX(1710), G.INK13_5082, Value(0.08)}; invoke(t256977, NM(126), SITE(169141), t256978, uint32_t(7)); }); });
(void)({ const Value t256979 = p3_101892; ({ const Value t256980[] = {Value((-0.3)), Value(((n3_101893 * 0.22) + 0.05)), Value(0.6), Value(0.11), (truthy(double(i32(n3_101893) & i32(1.0))) ? TX(5451) : TX(4436)), Value(0.0)}; invoke(t256979, NM(126), SITE(169142), t256980, uint32_t(6)); }); });
(void)({ const Value t256981 = p3_101892; ({ const Value t256982[] = {Value((-0.13)), Value(((n3_101893 * 0.22) + 0.05)), Value(0.16), Value(0.11), (truthy(double(i32(n3_101893) & i32(1.0))) ? TX(4436) : TX(5451)), Value(0.0)}; invoke(t256981, NM(126), SITE(169143), t256982, uint32_t(6)); }); });
}
} }
(void)({ const Value t256983 = p3_101892; ({ const Value t256984[] = {TX(16588), Value(0.0), TX(1710), Value(0.05)}; invoke(t256983, NM(217), SITE(169144), t256984, uint32_t(4)); }); });
return undefined;
}
// function 160639
Value w19093(const Call& c) { (void)c;   const Value what_102018 = c.fn->held_()[0];  Value p3_102024 = c[0]; 
return ({ const Value t257329[] = {p3_102024}; call(what_102018, undefined, t257329, uint32_t(1)); });
}
// play 160694
Value w19118(const Call& c) { (void)c;   const Value d_102087 = c.fn->held_()[0];  Value c2_102088 = c[0]; 
return f5598(c2_102088, d_102087);
}
// fumes2 160979
Value w19151(const Call& c) { (void)c;     Value x_102158 = c[0]; Value V3_102159 = c[1]; Value G16_102160 = c[2]; Value t_102161 = c[3]; Value a2_102162 = c[4]; Value t257588 = c[5]; if (t257588.undef()) t257588 = Value(0.0); Value dx_102163 = t257588; 
{ double q2_102164 = 0.0;
for (; (q2_102164 < 9.0); (q2_102164 = (q2_102164 + 1.0))) {
{
Value f3_102165 = f58(t_102161, 0.42, q2_102164, Value(9.0), undefined);
(void)({ Value t257598 = ({ const Value t257590 = V3_102159; ({ const Value t257591[] = {Value(({ Value t257593 = ({ Value t257592 = add(Value((num(get(G16_102160, NM(532), SITE(169508))) - 0.1)), dx_102163); add(t257592, Value((0.14 * std::sin((q2_102164 * 5.0))))); }); (num(t257593) - (num(f3_102165) * 0.3)); }))}; invoke(t257590, NM(83), SITE(169509), t257591, uint32_t(1)); }); }); double t257599 = ({ Value t257596 = get(V3_102159, NM(8), SITE(169510)); (num(t257596) - ({ double t257595 = ({ double t257594 = (0.5 + (Jmod(q2_102164, 4.0) * 0.24)); (t257594 + (num(f3_102165) * 0.9)); }); (t257595 * num(get(V3_102159, NM(135), SITE(169511)))); })); }); double t257600 = ({ double t257597 = (0.07 + (num(f3_102165) * 0.3)); (t257597 * num(get(V3_102159, NM(135), SITE(169512)))); }); Value t257601 = (truthy(double(i32(q2_102164) & i32(1.0))) ? listed({Value(214.0), Value(218.0), Value(224.0)}) : listed({Value(176.0), Value(186.0), Value(204.0)})); double t257602 = (num(a2_102162) * (1.0 - num(f3_102165))); f66(x_102158, t257598, Value(t257599), t257600, t257601, Value(t257602), Value(q2_102164)); });
}
} }
return undefined;
}
// clutch 161849
Value w19188(const Call& c) { (void)c;     Value c2_102277 = c[0]; 
return f5802(c2_102277, TX(2721));
}
// out 163076
Value w19386(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_102776 = c[0]; 
if (!equal(({ Value t259035; t259035 = ({ const Value t259036 = get(self, NM(1987), SITE(170682)); if (t259036.none()) goto L259034; get(t259036, NM(3628), SITE(170683)); }); L259034: t259035; }), c2_102776)) {
{
(void)({ const Value t259038 = ({ const Value t259037 = c2_102776; invoke(t259037, NM(3637), SITE(170684), nullptr, uint32_t(0)); }); set(self, NM(1987), t259038, SITE(170685)); t259038; });
(void)({ const Value t259039 = get(self, NM(1987), SITE(170686)); ({ const Value t259040[] = {get(c2_102776, NM(3627), SITE(170687))}; invoke(t259039, NM(3629), SITE(170688), t259040, uint32_t(1)); }); });
(void)({ const Value t259041 = Value(object()); set(self, NM(76), t259041, SITE(170689)); t259041; });
(void)({ Value t259044 = get(get(self, NM(1987), SITE(170692)), NM(624), SITE(170693)); ({ const double t259043 = ({ Value t259042 = get(self, NM(624), SITE(170690)); (num(t259042) * num(get(self, NM(3714), SITE(170691)))); }); set(t259044, NM(495), Value(t259043), SITE(170694)); t259043; }); });
}
}
Value kind3_102777 = ({ const Value t259045[] = {get(self, NM(419), SITE(170695))}; call(G.echoOf_5186, undefined, t259045, uint32_t(1)); });
Value h4_102778 = element(get(self, NM(76), SITE(170696)), kind3_102777);
if (!truthy(h4_102778)) {
{
(void)(h4_102778 = ({ Value t259048 = get(self, NM(76), SITE(170698)); ({ const Value t259047 = made(SHAPE(2648), {({ const Value t259046 = c2_102776; invoke(t259046, NM(3637), SITE(170697), nullptr, uint32_t(0)); })}); put(t259048, kind3_102777, t259047); t259047; }); }));
(void)({ const Value t259049 = get(h4_102778, NM(350), SITE(170699)); ({ const Value t259050[] = {get(self, NM(1987), SITE(170700))}; invoke(t259049, NM(3629), SITE(170701), t259050, uint32_t(1)); }); });
if (truthy(get(c2_102776, NM(3742), SITE(170702)))) {
{
Value I2_102779 = f5868(kind3_102777, get(c2_102776, NM(3739), SITE(170703)), undefined); Value b_102780 = ({ const Value t259051 = c2_102776; ({ const Value t259052[] = {Value(2.0), lengthOf(element(I2_102779, 0.0), SITE(170704)), get(c2_102776, NM(3739), SITE(170705))}; invoke(t259051, NM(3740), SITE(170706), t259052, uint32_t(3)); }); }); Value v_102781 = ({ const Value t259053 = c2_102776; invoke(t259053, NM(3742), SITE(170707), nullptr, uint32_t(0)); }); Value f3_102782 = ({ Value t259056 = h4_102778; ({ const Value t259055 = ({ const Value t259054 = c2_102776; invoke(t259054, NM(3638), SITE(170708), nullptr, uint32_t(0)); }); set(t259056, NM(488), t259055, SITE(170709)); t259055; }); });
double m3_102783 = Jround((num(get(c2_102776, NM(3739), SITE(170710))) / 12000.0));
Box* e_102784 = box(Value(0.0));
(void)({ const Value t259057 = I2_102779; ({ const Value t259058[] = {Value(function(w19387, "", 2, {b_102780, Value(m3_102783), Value(reinterpret_cast<uint64_t>(e_102784), 0)}, 2))}; invoke(t259057, NM(21), SITE(170711), t259058, uint32_t(1)); }); });
(void)({ const bool t259059 = false; set(v_102781, NM(3743), Value(t259059), SITE(170712)); t259059; });
(void)({ const Value t259060 = b_102780; set(v_102781, NM(1659), t259060, SITE(170713)); t259060; });
(void)({ const Value t259061 = TX(13990); set(f3_102782, NM(89), t259061, SITE(170714)); t259061; });
(void)({ const double t259062 = 160.0; set(get(f3_102782, NM(3639), SITE(170715)), NM(495), Value(t259062), SITE(170716)); t259062; });
(void)({ const Value t259063 = f3_102782; ({ const Value t259064[] = {v_102781}; invoke(t259063, NM(3629), SITE(170717), t259064, uint32_t(1)); }); });
(void)({ const Value t259065 = v_102781; ({ const Value t259066[] = {get(h4_102778, NM(350), SITE(170718))}; invoke(t259065, NM(3629), SITE(170719), t259066, uint32_t(1)); }); });
(void)({ Value t259068 = get(get(h4_102778, NM(350), SITE(170720)), NM(624), SITE(170721)); ({ const double t259067 = (1.0 / std::sqrt(num(add(Value(1.0), e_102784->v)))); set(t259068, NM(495), Value(t259067), SITE(170722)); t259067; }); });
}
}
}
}
return h4_102778;
}
// sound 163940
Value w19516(const Call& c) { (void)c;   const Value snd_103180 = c.fn->held_()[0];  Value q2_103183 = restArgs(c, 0); 
return ({ const Value t260585 = snd_103180; ({ Arr* t260586 = array(1); spread(t260586, q2_103183); const Value t260586r = invoke(t260585, NM(888), SITE(172256), t260586->a, uint32_t(t260586->n)); keep(t260586); t260586r; }); });
}
// scene2 164282
Value w19590(const Call& c) { Globals& G = *now_; (void)c;     Value d_103367 = c[0]; Value play_103368 = c[1]; Value t261060 = c[2]; if (t261060.undef()) t261060 = Value(15.4); Value hour_103369 = t261060; 
return made(SHAPE(2680), {TX(2201), (equal(get(d_103367, NM(75), SITE(172702)), TX(4550)) ? TX(1966) : get(({ Value t261061 = G.SELLERS_5235; element(t261061, get(d_103367, NM(100), SITE(172700))); }), NM(927), SITE(172701))), get(d_103367, NM(110), SITE(172703)), get(d_103367, NM(1019), SITE(172704)), get(d_103367, NM(1895), SITE(172705)), get(d_103367, NM(1340), SITE(172706)), Value(0.0), hour_103369, play_103368});
}
// function 164829
Value w19668(const Call& c) { (void)c;   const Value id_103535 = c.fn->held_()[0];  Value l2_103537 = c[0]; 
return Value(({ Value t261536 = get(l2_103537, NM(49), SITE(173086)); equal(t261536, Value(num(id_103535))); }));
}
// function 165511
Value w19760(const Call& c) { Globals& G = *now_; (void)c;   const Value w_103974 = c.fn->held_()[0]; const double rear2_103977 = num(c.fn->held_()[1]); const Value r_103978 = c.fn->held_()[2]; const double a2_103976 = num(c.fn->held_()[3]); const Value c2_103973 = c.fn->held_()[4];  Value p2_103980 = c[0]; 
if (truthy(get(w_103974, NM(1123), SITE(173624)))) {
(void)({ const Value t262558 = p2_103980; ({ const Value t262559[] = {get(w_103974, NM(83), SITE(173625)), Value(0.0), Value(function(w19761, "", 1, {w_103974}, 2))}; invoke(t262558, NM(431), SITE(173626), t262559, uint32_t(3)); }); });
}
(void)({ const Value t262560 = p2_103980; ({ const Value t262561[] = {Value((rear2_103977 + 1.3)), Value(2.1), Value(0.6), Value(0.09)}; invoke(t262560, NM(315), SITE(173627), t262561, uint32_t(4)); }); });
(void)({ const Value t262562[] = {p2_103980, Value(rear2_103977), Value(0.0), Value(function(w19762, "", 2, {r_103978, Value(a2_103976), c2_103973, w_103974}, 2))}; call(G.px2_5290, undefined, t262562, uint32_t(4)); });
return undefined;
}
// function 165885
Value w19809(const Call& c) { (void)c;   const double col_104096 = num(c.fn->held_()[0]); const bool low9_104094 = truthy(c.fn->held_()[1]);  Value i_104101 = c[0]; 
return Value(({ double t263072 = (num(add(i_104101, Value(0.5))) * col_104096); (t263072 + (low9_104094 ? 0.0 : (num(element(listed({Value(0.032), Value(0.0), Value((-0.03))}), i_104101)) * col_104096))); }));
}
// wob 166205
Value f19829(double v_104293, Value V3_104263, Value r_104288, Box* j_104286, double s2_104266) { 
return ({ Value t263572 = ({ Value t263568 = get(V3_104263, NM(7), SITE(174614)); add(t263568, Value(({ Value t263567 = ({ const Value t263566[] = {Value(1.0)}; call(r_104288, undefined, t263566, uint32_t(1)); }); (num(t263567) * num(get(V3_104263, NM(4), SITE(174615)))); }))); }); add(t263572, Value((({ double t263571 = (2.6 * std::sin(({ double t263569 = ((v_104293 * num(get(V3_104263, NM(182), SITE(174616)))) * 0.021); (t263569 + (num(j_104286->v) * 2.0)); }))); (t263571 + (1.1 * std::sin(num(({ double t263570 = ((v_104293 * num(get(V3_104263, NM(182), SITE(174617)))) * 0.057); add(Value(t263570), j_104286->v); }))))); }) * s2_104266))); });
}
// pack 166896
Value w19938(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104695 = c[0]; Value a2_104696 = c[1]; Value b_104697 = c[2]; Value n3_104698 = c[3]; Value held5_104699 = c[4]; 
(void)({ const Value t264511 = p_104695; ({ const Value t264512[] = {Value((num(a2_104696) - 0.078)), b_104697, Value(0.156), Value(0.021), ({ const Value t264513 = p_104695; ({ const Value t264514[] = {Value(0.0), b_104697, Value(0.0), add(b_104697, Value(0.021)), listed({Value(0.0), TX(17203)}), listed({Value(1.0), TX(17204)})}; invoke(t264513, NM(236), SITE(175281), t264514, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0016)}; invoke(t264511, NM(126), SITE(175282), t264512, uint32_t(8)); }); });
{ double i_104700 = 1.0;
for (; (i_104700 < 5.0); (i_104700 = (i_104700 + 1.0))) {
(void)({ const Value t264516 = p_104695; ({ const Value t264517[] = {listed({listed({Value((num(a2_104696) - 0.075)), add(b_104697, Value((i_104700 * 0.0042)))}), listed({add(a2_104696, Value(0.075)), add(b_104697, Value((i_104700 * 0.0042)))})}), TX(17205), Value(0.0008)}; invoke(t264516, NM(183), SITE(175283), t264517, uint32_t(3)); }); });
} }
(void)({ const Value t264518 = p_104695; ({ const Value t264519[] = {Value(({ double t264521 = (num(a2_104696) - 0.012); (t264521 + (truthy(held5_104699) ? 0.0 : ((num(({ const Value t264520[] = {Value(9.0), n3_104698}; call(G.hash_224, undefined, t264520, uint32_t(2)); })) - 0.5) * 0.03))); })), Value((num(b_104697) - 0.001)), Value(0.02), Value(0.023), TX(17206), TX(17207), Value(0.002), Value(0.001)}; invoke(t264518, NM(126), SITE(175284), t264519, uint32_t(8)); }); });
return undefined;
}
// back 167913
Value w20084(const Call& c) { Globals& G = *now_; (void)c;   const Value la_105277 = c.fn->held_()[0]; const Value lb_105278 = c.fn->held_()[1];  Value p_105284 = c[0]; Value w2_105285 = c[1]; Value h4_105286 = c[2]; 
return ({ const Value t265887[] = {p_105284, w2_105285, h4_105286, made(SHAPE(2741), {Value((num(w2_105285) * 0.62)), listed({listed({Value(1.0), Value((num(la_105277) * 0.45))}), listed({Value(2.0), add(add(la_105277, Value(3.6)), Value((Jmin(num(lb_105278), 4.0) * 0.5)))})}), listed({add(la_105277, Value(1.05))})})}; call(G.fore_5434, undefined, t265887, uint32_t(4)); });
}
// live 167914
Value w20085(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105276 = c.fn->held_()[0]; const double a2_105280 = num(c.fn->held_()[1]); const Value b_105281 = c.fn->held_()[2]; const Value la_105277 = c.fn->held_()[3];  Value p_105287 = c[0]; Value t_105288 = c[1]; 
(void)({ const Value t265888[] = {p_105287, get(q2_105276, NM(844), SITE(175994)), Value(a2_105280)}; call(G.auto_5422, undefined, t265888, uint32_t(3)); });
(void)({ const Value t265889[] = {p_105287, get(q2_105276, NM(3248), SITE(175995)), b_105281}; call(G.auto_5422, undefined, t265889, uint32_t(3)); });
double u_105289 = (less(t_105288, Value(3.2), 0) ? (-1.0) : (less(t_105288, Value(4.4), 0) ? 1.0 : (-1.0)));
if (less(t_105288, Value(1.8), 0)) {
(void)({ const Value t265890[] = {p_105287, t_105288, get(q2_105276, NM(49), SITE(175996)), listed({listed({Value(0.0), add(la_105277, Value(2.9))}), listed({Value(1.8), add(la_105277, Value(1.7))})})}; call(G.walk3_5419, undefined, t265890, uint32_t(4)); });
} else {
(void)({ const Value t265891[] = {p_105287, add(la_105277, Value(1.7)), get(q2_105276, NM(49), SITE(175997)), ({ Obj* t265892 = object(4); t265892->put(NM(122), t_105288); t265892->put(NM(114), Value(u_105289)); t265892->put(NM(113), (less(t_105288, Value(4.6), 0) ? TX(762) : TX(470))); copyInto(t265892, (less(t_105288, Value(4.6), 1) ? made(SHAPE(879), {made(SHAPE(928), {listed({({ const Value t265893[] = {Value(0.1), Value(0.52), ({ const Value t265894[] = {t_105288, Value(4.6), Value(5.0)}; call(G.st3_5365, undefined, t265894, uint32_t(3)); })}; call(G.mix38_5410, undefined, t265893, uint32_t(3)); }), ({ const Value t265895[] = {Value((-0.4)), Value((-0.02)), ({ const Value t265896[] = {t_105288, Value(4.6), Value(5.0)}; call(G.st3_5365, undefined, t265896, uint32_t(3)); })}; call(G.mix38_5410, undefined, t265895, uint32_t(3)); })})})}) : Value(0.0))); Value{t265892}; })}; call(G.man2_5418, undefined, t265891, uint32_t(4)); });
}
return undefined;
}
// function 168248
Value w20136(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105428 = c[0]; 
(void)({ const Value t266291 = p2_105428; ({ const Value t266292[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t266291, NM(315), SITE(176158), t266292, uint32_t(3)); }); });
(void)({ const Value t266293[] = {p2_105428, Value(1.0)}; call(G.lying_1502, undefined, t266293, uint32_t(2)); });
return undefined;
}
// doomshed 168510
Value w20183(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105538 = c[0]; 
bool T4_105539 = equal(get(q2_105538, NM(1923), SITE(176284)), TX(1285)); const Value t266679 = listOf(({ const Value t266678 = ({ Value t266677 = made(SHAPE(2756), {listed({G.star_6151, Value(0.74), Value(1.0), Value(0.62), Value(1.42)}), listed({G.blown_6153, Value(0.13), Value(1.3), Value(0.42), Value(0.96)})}); element(t266677, get(q2_105538, NM(1923), SITE(176285))); }); truthy(t266678) ? t266678 : listed({G.v10_6867, Value(0.13), Value(1.35), Value(0.42), Value(0.62)}); })); Value draw4_105540 = element(t266679, 0.0); Value y02_105541 = element(t266679, 1.0); Value big3_105542 = element(t266679, 2.0); Value bw_105543 = element(t266679, 3.0); Value bh_105544 = element(t266679, 4.0); double foot8_105545 = (equal(get(q2_105538, NM(1923), SITE(176286)), TX(2578)) ? 0.02 : 0.13);
return made(SHAPE(2757), {Value(7.6), Value(0.22), Value(8.8), listed({Value(124.0), Value(116.0), Value(116.0)}), listed({listed({Value(3.5), Value(1.4), Value(3.4), Value(2.2), listed({Value(255.0), Value(218.0), Value(158.0)}), Value(0.9)})}), (T4_105539 ? listed({listed({Value(0.6), TX(6817), Value((-15.0)), Value(0.1), Value(0.8)}), listed({Value(3.2), TX(3930), Value((-8.0)), Value(0.5)}), listed({Value(5.0), TX(4397), Value((-8.0)), Value(0.2)})}) : listed({listed({Value(0.8), TX(4397), Value((-8.0)), Value(0.2)}), listed({Value(2.6), TX(468), Value((-2.0)), Value(0.5)}), listed({Value(3.6), TX(468), Value((-5.0)), Value(0.6)})})), Value(function(w20184, "back", 3, {Value(T4_105539)}, 2)), Value(function(w20185, "live", 2, {q2_105538, Value(T4_105539), y02_105541, draw4_105540, big3_105542, Value(foot8_105545), bw_105543, bh_105544}, 2)), Value(function(w20191, "over", 1, {}, 2))});
}
// lamp 168738
Value w20223(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_105642 = c[0]; Value more7_105643 = c[1]; 
Value E2_105644 = get(self, NM(426), SITE(176475)); Value y_105645 = ({ const Value t266968 = l_105642; ({ const Value t266969[] = {TX(19)}; invoke(t266968, NM(41), SITE(176476), t266969, uint32_t(1)); }); }); Value M7_105646 = get(self, NM(1300), SITE(176477));
(void)({ const Value t266970 = TX(97); set(y_105645, NM(220), t266970, SITE(176478)); t266970; });
(void)({ const Value t266971 = glue({TX(2404), get(E2_105644, NM(1142), SITE(176479)), TX(21)}); set(y_105645, NM(25), t266971, SITE(176480)); t266971; });
(void)({ const Value t266972 = y_105645; ({ const Value t266973[] = {Value(0.0), Value(0.0), get(l_105642, NM(27), SITE(176481)), get(l_105642, NM(40), SITE(176482))}; invoke(t266972, NM(44), SITE(176483), t266973, uint32_t(4)); }); });
(void)({ const Value t266974 = TX(296); set(y_105645, NM(220), t266974, SITE(176484)); t266974; });
for (Walk t266975(({ Arr* t266977 = array(2); spread(t266977, ({ const Value t266978 = get(E2_105644, NM(258), SITE(176485)); truthy(t266978) ? t266978 : Value(array()); })); spread(t266977, more7_105643); Value{t266977}; })); t266975.next();) { const Value t266976 = listOf(t266975.now()); Value a2_105647 = element(t266976, 0.0); Value b_105648 = element(t266976, 1.0); Value r_105649 = element(t266976, 2.0); Value q2_105650 = element(t266976, 3.0); Value c2_105651 = element(t266976, 4.0); Value al_105652 = element(t266976, 5.0);
(void)({ double t266980 = (num(a2_105647) * num(M7_105646)); double t266981 = ({ Value t266979 = get(self, NM(224), SITE(176486)); (num(t266979) - (num(b_105648) * num(M7_105646))); }); double t266982 = (num(r_105649) * num(M7_105646)); f1760(y_105645, Value(t266980), Value(t266981), Value(t266982), Value((num(q2_105650) * num(M7_105646))), c2_105651, al_105652); });
}
return undefined;
}
// tape 169540
Value w20325(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t267812[] = {Value(1.7), Value(0.1), Value(function(w20326, "", 4, {}, 2)), made(SHAPE(2775), {listed({Value(64.0), Value(72.0), Value(96.0)}), listed({listed({Value(1.0), Value(0.5), Value(0.9), Value(0.62), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.95)}), listed({Value(1.0), Value(0.5), Value(0.5), Value(0.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.4)})}), listed({listed({Value(0.6), TX(4401), Value((-8.0)), Value(0.5)}), listed({Value(2.4), TX(17655), Value((-18.0)), Value(0.8), Value(0.9)})})})}; call(G.FLAT2_5506, undefined, t267812, uint32_t(4)); });
}
// martas 169685
Value w20354(const Call& c) { (void)c;      
return made(SHAPE(1037), {Value(6.2), Value(0.5), listed({Value(226.0), Value(226.0), Value(222.0)}), listed({listed({Value(1.3), Value(1.6), Value(2.0), Value(1.8), listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4396), Value((-14.0)), Value(0.7)}), listed({Value(3.0), TX(17603), Value((-18.0)), Value(0.1), Value(0.8)})}), Value(function(w20355, "back", 3, {}, 2)), Value(function(w20357, "live", 3, {}, 2))});
}
// over 170204
Value w20437(const Call& c) { Globals& G = *now_; (void)c;     Value p_106279 = c[0]; Value t_106280 = c[1]; 
(void)({ const Value t268723 = p_106279; ({ const Value t268724[] = {Value(3.75), Value(3.2), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t268723, NM(314), SITE(177277), t268724, uint32_t(5)); }); });
(void)({ const Value t268725 = p_106279; ({ const Value t268726[] = {Value(6.4), Value(3.4), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.4 + (0.3 * num(({ const Value t268727[] = {Value((num(t_106280) * 2.0))}; call(G.sin11_5466, undefined, t268727, uint32_t(1)); })))))}; invoke(t268725, NM(314), SITE(177278), t268726, uint32_t(5)); }); });
return undefined;
}
// over 170706
Value w20535(const Call& c) { Globals& G = *now_; (void)c;     Value p_106595 = c[0]; Value t_106596 = c[1]; 
(void)({ const Value t269474 = p_106595; ({ const Value t269475[] = {Value(1.45), Value(0.55), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.4), Value(0.35)}; invoke(t269474, NM(314), SITE(177627), t269475, uint32_t(6)); }); });
{ double i_106597 = 0.0;
for (; (i_106597 < 6.0); (i_106597 = (i_106597 + 1.0))) {
{
double u_106598 = Jmod(num(({ double t269478 = (num(t_106596) * 0.12); add(Value(t269478), ({ const Value t269477[] = {Value(i_106597), Value(5.0)}; call(G.hash_224, undefined, t269477, uint32_t(2)); })); })), 1.0);
(void)({ const Value t269479 = p_106595; ({ const Value t269480[] = {Value((1.1 + (0.7 * num(({ const Value t269481[] = {Value(i_106597), Value(1.0)}; call(G.hash_224, undefined, t269481, uint32_t(2)); }))))), Value((0.35 + (0.4 * u_106598))), Value(0.006), glue({TX(1481), Value((0.6 * (1.0 - u_106598))), TX(21)}), Value(0.0)}; invoke(t269479, NM(112), SITE(177628), t269480, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 170800
Value w20558(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106664 = c[0]; 
(void)({ const Value t269628 = p3_106664; ({ const Value t269629[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.035), Value(0.11)}), listed({Value((-0.035)), Value(0.11)})}), TX(16847), G.INK21_5463, Value(0.003)}; invoke(t269628, NM(221), SITE(177707), t269629, uint32_t(4)); }); });
(void)({ const Value t269630 = p3_106664; ({ const Value t269631[] = {listed({listed({Value(0.0), Value(0.11)}), listed({Value(0.12), Value(0.2)})}), TX(1661), Value(0.012)}; invoke(t269630, NM(255), SITE(177708), t269631, uint32_t(3)); }); });
return undefined;
}
// steps_ 172076
Value w20780(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_107200 = c[0]; 
return glue({TX(18163), ({ const Value t271518[] = {get(g_107200, NM(1933), SITE(179414))}; call(G.h3_5539, undefined, t271518, uint32_t(1)); }), TX(18164), ({ const Value t271521 = ({ const Value t271519 = get(g_107200, NM(623), SITE(179415)); ({ const Value t271520[] = {Value(function(w20781, "", 1, {}, 2))}; invoke(t271519, NM(16), SITE(179416), t271520, uint32_t(1)); }); }); ({ const Value t271522[] = {TX(2)}; invoke(t271521, NM(17), SITE(179417), t271522, uint32_t(1)); }); }), TX(18165)});
}
// function 172633
Value w20938(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t272611 = G.fresh3_5598; invoke(t272611, NM(517), SITE(180503), nullptr, uint32_t(0)); });
}
// f2 172816
Value w20958(const Call& c) { (void)c;     Value v_107549 = c[0]; Value t272676 = c[1]; if (t272676.undef()) t272676 = Value(3.0); Value d_107550 = t272676; 
return (looseEqual(v_107549, null) ? TX(2) : ({ const Value t272677 = v_107549; ({ const Value t272678[] = {d_107550}; invoke(t272677, NM(174), SITE(180578), t272678, uint32_t(1)); }); }));
}
// togTc 173935
Value w21097(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273576[] = {TX(4845)}; call(G.flip3_5759, undefined, t273576, uint32_t(1)); });
}
// function 174145
Value w21156(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107769 = c.fn->held_()[0];  const Value t273904 = listOf(c[0]); Value a2_107770 = element(t273904, 0.0); 
return ({ const Value t273906 = ({ const Value t273905[] = {element(get(G.pad2_5848, NM(16), SITE(181787)), a2_107770)}; call(G.codes_4546, undefined, t273905, uint32_t(1)); }); ({ const Value t273907[] = {c2_107769}; invoke(t273906, NM(277), SITE(181788), t273907, uint32_t(1)); }); });
}
// rules 174201
Value w21183(const Call& c) { Globals& G = *now_; (void)c;      
return f6056(get(G.S36_5579, NM(422), SITE(181900)), Value(true));
}
// main 174215
Value w21186(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t274073 = 1.0; set(G.S36_5579, NM(422), Value(t274073), SITE(181905)); t274073; });
(void)({ const Value t274074 = G.RESET_5815; invoke(t274074, NM(2323), SITE(181906), nullptr, uint32_t(0)); });
(void)({ const double t274075 = 2.0; set(G.S36_5579, NM(337), Value(t274075), SITE(181907)); t274075; });
(void)({ const Value t274076[] = {made(SHAPE(2898), {Value(0.9), Value(0.0), Value(2.0)})}; call(G.put5_5810, undefined, t274076, uint32_t(1)); });
(void)({ const Value t274077[] = {made(SHAPE(2899), {({ Obj* t274078 = object(4); copyInto(t274078, get(G.S36_5579, NM(1032), SITE(181908))); t274078->put(NM(863), Value(0.0)); t274078->put(NM(4052), Value(0.0)); t274078->put(NM(4053), Value(0.0)); Value{t274078}; }), ({ Obj* t274079 = object(2); copyInto(t274079, get(G.S36_5579, NM(2357), SITE(181909))); copyInto(t274079, ({ const Value t274080[] = {G.CONTROLS_5577, G.TOUCH_5813}; call(G.only_5814, undefined, t274080, uint32_t(2)); })); Value{t274079}; })})}; call(G.put5_5810, undefined, t274077, uint32_t(1)); });
for (Walk t274081(listed({TX(14214), TX(14212), TX(1763), TX(14217)})); t274081.next();) { Value k_107823 = t274081.now();
(void)({ const Value t274082 = G.tour_5823; ({ const Value t274083[] = {k_107823, element(G.TOUR_4520, k_107823)}; invoke(t274082, NM(448), SITE(181910), t274083, uint32_t(2)); }); });
}
(void)({ const Value t274084 = G.tour_5823; invoke(t274084, NM(371), SITE(181911), nullptr, uint32_t(0)); });
(void)f6023();
(void)f6015(undefined);
(void)f6058();
return undefined;
}
// display 174227
Value w21187(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t274085[] = {made(SHAPE(2899), {({ Obj* t274086 = object(1); copyInto(t274086, G.DISPLAY_5576); Value{t274086}; }), ({ Obj* t274087 = object(2); copyInto(t274087, get(G.S36_5579, NM(2357), SITE(181912))); copyInto(t274087, ({ const Value t274088[] = {G.CONTROLS_5577, G.TOUCH_5813}; call(G.only_5814, undefined, t274088, uint32_t(2)); })); Value{t274087}; })})}; call(G.put5_5810, undefined, t274085, uint32_t(1)); });
(void)f6058();
return undefined;
}
// function 174864
Value w21314(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyUp_5711, undefined, nullptr, uint32_t(0));
}
void endOf48() {}
extern const Place PLACES48[] = {{(const void*)f5, "draw.js:72 cell3"},
{(const void*)f26, "tunnelwall.js:20 fittings"},
{(const void*)f80, "shadows.js:40 hull"},
{(const void*)w88, "leafwork.js:17 function"},
{(const void*)w137, "germanykit.js:15 oval"},
{(const void*)w307, "road.js:64 trend"},
{(const void*)f396, "road.js:49 drawn2"},
{(const void*)w471, "roadcars.js:72 function"},
{(const void*)f474, "roadcars.js:75 on13"},
{(const void*)w486, "roadcars.js:119 function"},
{(const void*)f516, "massif.js:23 lit6"},
{(const void*)f534, "figure.js:157 bone2"}, {(const void*)w534, "figure.js:157 bone2"},
{(const void*)w537, "figure.js:158 function"},
{(const void*)w574, "figure.js:207 corn"},
{(const void*)w593, "figure.js:211 paper"},
{(const void*)w605, "figure.js:212 balloon"},
{(const void*)f659, "fauna.js:156 headAt"},
{(const void*)f723, "wildkin.js:94 iguana"}, {(const void*)w723, "wildkin.js:94 iguana"},
{(const void*)f743, "nature.js:18 tamed"},
{(const void*)f770, "stationroom.js:73 I2"}, {(const void*)w770, "stationroom.js:73 I2"},
{(const void*)w809, "roadstop.js:34 function"},
{(const void*)f845, "restplace.js:22 slab2"}, {(const void*)w845, "restplace.js:22 slab2"},
{(const void*)w867, "restplace.js:44 function"},
{(const void*)f886, "restplace.js:79 table2"},
{(const void*)g903, "stationlocal.js:53 function"}, {(const void*)w903, "stationlocal.js:53 function"},
{(const void*)g958, "stationlocal.js:84 function"}, {(const void*)w958, "stationlocal.js:84 function"},
{(const void*)w979, "stationlocal.js:99 n"},
{(const void*)w988, "stationlocal.js:109 function"},
{(const void*)w1006, "stationlocal.js:120 function"},
{(const void*)w1008, "stationlocal.js:120 function"},
{(const void*)g1145, "stationwild.js:32 function"}, {(const void*)w1145, "stationwild.js:32 function"},
{(const void*)w1159, "stationwild.js:39 function"},
{(const void*)w1161, "stationwild.js:39 function"},
{(const void*)w1310, "stationrest.js:71 function"},
{(const void*)g1394, "stationmoon.js:14 function"}, {(const void*)w1394, "stationmoon.js:14 function"},
{(const void*)w1490, "stationlife.js:237 tone"},
{(const void*)f1539, "bodylight.js:21 next"}, {(const void*)w1539, "bodylight.js:21 next"},
{(const void*)f1575, "carart.js:1192 curve7"},
{(const void*)w1711, "cloudpaint.js:191 f3"},
{(const void*)w1955, "light.js:140 function"},
{(const void*)f1969, "lightview.js:38 rimmed"},
{(const void*)f1983, "roadview.js:230 flyer"},
{(const void*)w2130, "roadview.js:591 function"},
{(const void*)f2239, "roadview.js:183 still_"}, {(const void*)w2239, "roadview.js:183 still_"},
{(const void*)f2288, "roadview.js:292 open11"}, {(const void*)w2288, "roadview.js:292 open11"},
{(const void*)w2364, "alpsvillage.js:35 function"},
{(const void*)w2391, "tow.js:9 function"},
{(const void*)w2504, "nevadaland.js:129 function"},
{(const void*)f2624, "africaview.js:86 shop"},
{(const void*)w2654, "africaview.js:134 function"},
{(const void*)f2714, "asiaview.js:98 out10"},
{(const void*)f2742, "asiaview.js:138 r"},
{(const void*)f2880, "africaplaces.js:196 herder"},
{(const void*)w3007, "moonlock.js:48 function"},
{(const void*)w3087, "mooncity.js:95 function"},
{(const void*)f3137, "mooncity.js:131 welders"}, {(const void*)w3137, "mooncity.js:131 welders"},
{(const void*)f3138, "mooncity.js:131 t"},
{(const void*)f3163, "mooncity.js:177 isles"},
{(const void*)w3413, "japankit.js:184 function"},
{(const void*)f3567, "japansights.js:18 store3"},
{(const void*)f3570, "japansights.js:28 scramble"}, {(const void*)w3570, "japansights.js:28 scramble"},
{(const void*)f3847, "sites.js:329 deep4"},
{(const void*)f3866, "mend.js:11 mend"},
{(const void*)w3868, "mend.js:12 marks"},
{(const void*)f3911, "stop.js:56 frost"},
{(const void*)f3939, "form3.js:68 push"},
{(const void*)f3952, "form3.js:89 ears"},
{(const void*)w3956, "form3.js:106 function"},
{(const void*)w3960, "form3.js:136 roof4"},
{(const void*)w4001, "form3.js:122 function"},
{(const void*)w4090, "houses.js:36 body"},
{(const void*)f4155, "meet.js:8 height"}, {(const void*)w4155, "meet.js:8 height"},
{(const void*)f4173, "meet.js:41 foot8"},
{(const void*)f4199, "meet.js:82 dim12"},
{(const void*)f4201, "meet.js:82 quad2"},
{(const void*)w4264, "tokyo.js:35 function"},
{(const void*)f4300, "wetland.js:14 q2"},
{(const void*)w4337, "skin.js:22 function"},
{(const void*)w4348, "skin.js:30 function"},
{(const void*)w4456, "solid.js:74 f3"},
{(const void*)f4507, "solid.js:113 at14"},
{(const void*)w4553, "traffic.js:26 lam"},
{(const void*)w4557, "traffic.js:27 function"},
{(const void*)w4595, "traffic.js:376 function"},
{(const void*)w4656, "moonview.js:38 function"},
{(const void*)f4783, "radio.js:22 order3"},
{(const void*)f4799, "tilt.js:5 turned2"},
{(const void*)w4848, "builder.js:125 function"},
{(const void*)w4885, "builder.js:42 function"},
{(const void*)f4967, "career.js:20 rnd4"},
{(const void*)w5005, "career.js:351 function"},
{(const void*)w5017, "career.js:363 pcar"},
{(const void*)w5026, "career.js:382 function"},
{(const void*)f5118, "career.js:757 n3"},
{(const void*)f5217, "career.js:1061 giveCoupe"}, {(const void*)w5217, "career.js:1061 giveCoupe"},
{(const void*)w5236, "shopyard.js:26 function"},
{(const void*)w5379, "shopollie.js:67 function"},
{(const void*)w5389, "shopollie.js:72 function"},
{(const void*)w5393, "shopollie.js:73 function"},
{(const void*)w5541, "shophome.js:109 function"},
{(const void*)w5588, "shopshed.js:138 function"},
{(const void*)w5755, "shoppaint.js:58 function"},
{(const void*)w5765, "shopacts.js:23 function"},
{(const void*)w5781, "shopacts.js:46 at"},
{(const void*)w5788, "shopacts.js:54 at"},
{(const void*)w5814, "shopacts.js:89 at"},
{(const void*)w5856, "shopacts.js:177 function"},
{(const void*)f5877, "shopdeal.js:8 rust"},
{(const void*)w5887, "shopdeal.js:27 function"},
{(const void*)f5901, "shopdeal.js:86 buy"},
{(const void*)f5906, "shopdeal.js:95 sold"},
{(const void*)w6165, "draw.js:110 function"},
{(const void*)w6181, "draw.js:167 lens"},
{(const void*)w6253, "dials2.js:3 classics"},
{(const void*)w6313, "dials2.js:151 back"},
{(const void*)w6366, "dials2.js:290 function"},
{(const void*)w6386, "dials2.js:339 live"},
{(const void*)w6442, "swaps.js:420 doomOf"},
{(const void*)w6481, "dials.js:85 function"},
{(const void*)w6580, "dials.js:276 pos"},
{(const void*)w6679, "dials.js:428 function"},
{(const void*)w6807, "clocks.js:203 function"},
{(const void*)w6841, "clocks.js:235 trip"},
{(const void*)w7101, "form.js:43 roundRect"},
{(const void*)w7200, "germanchurches.js:7 clock"},
{(const void*)w7215, "germanchurches.js:36 draw"},
{(const void*)w7246, "germanydom.js:42 function"},
{(const void*)f7301, "alpsview.js:41 q2"},
{(const void*)w7339, "alpsview.js:89 dam"},
{(const void*)w7378, "alpsview.js:151 market"},
{(const void*)w7500, "germanyland.js:28 function"},
{(const void*)w7577, "germanyregions.js:28 species"},
{(const void*)w7622, "germanylittles.js:63 canoes"},
{(const void*)w7672, "europe.js:34 species"},
{(const void*)w7741, "roadhorn.js:18 side"},
{(const void*)w7848, "roadclose.js:84 aisle"},
{(const void*)w7856, "roadknown.js:9 keep"},
{(const void*)w7935, "roadhand.js:62 do"},
{(const void*)w8003, "traffic.js:73 patience"},
{(const void*)w8098, "figure.js:74 up"},
{(const void*)w8102, "figure.js:78 punch"},
{(const void*)w8153, "figure.js:130 creep"},
{(const void*)w8204, "wildkin.js:137 macaque"},
{(const void*)f8240, "roadside.js:48 x"},
{(const void*)w8340, "roadstop.js:11 laneZ"},
{(const void*)w8357, "roadstop.js:99 roof"},
{(const void*)g8426, "stationlocal.js:15 function"}, {(const void*)w8426, "stationlocal.js:15 function"},
{(const void*)w8468, "stationrest.js:37 truck"},
{(const void*)g8503, "stationplays.js:86 roll4"}, {(const void*)w8503, "stationplays.js:86 roll4"},
{(const void*)g8518, "stationplays.js:96 function"}, {(const void*)w8518, "stationplays.js:96 function"},
{(const void*)w8539, "stationplays.js:106 function"},
{(const void*)g8550, "stationplays.js:112 function"}, {(const void*)w8550, "stationplays.js:112 function"},
{(const void*)g8559, "stationplays.js:119 function"}, {(const void*)w8559, "stationplays.js:119 function"},
{(const void*)w8581, "stationlife.js:17 function"},
{(const void*)w8734, "stationlife.js:222 pieces"},
{(const void*)w8790, "stationlife.js:262 ladder"},
{(const void*)w8902, "paint.js:76 function"},
{(const void*)w8909, "paint.js:81 draw"},
{(const void*)w8966, "carart.js:1320 one"},
{(const void*)w9117, "roadage.js:74 h4"},
{(const void*)w9187, "roadage.js:157 function"},
{(const void*)w9330, "wild.js:12 when"},
{(const void*)w9385, "wild.js:102 dress"},
{(const void*)w9499, "shopthings.js:32 d"},
{(const void*)f9621, "shopwrecks.js:85 C5"},
{(const void*)f9659, "roaddust.js:28 due2"},
{(const void*)w9705, "light.js:148 S6"},
{(const void*)w9793, "roadview.js:147 spread"},
{(const void*)w9829, "alpssights.js:46 function"},
{(const void*)w9921, "alpsland.js:5 swisslake"},
{(const void*)w10075, "alps.js:79 room"},
{(const void*)w10080, "tow.js:6 slide2"},
{(const void*)w10174, "nevadaview.js:235 function"},
{(const void*)w10522, "nevadalittles.js:12 out5"},
{(const void*)w10577, "nevadalittles.js:82 newlyweds"},
{(const void*)w10622, "nevadalittles.js:134 planepole"},
{(const void*)w10635, "nevadalittles.js:146 drillrig"},
{(const void*)w10647, "nevadalittles.js:162 swather"},
{(const void*)w10697, "nevadacity.js:51 function"},
{(const void*)w10753, "africaplants.js:3 set5"},
{(const void*)w10862, "africalittles.js:42 termites"},
{(const void*)f10927, "africalittles.js:94 bend3"},
{(const void*)w10934, "africaview.js:5 lampOn2"},
{(const void*)w10973, "africaview.js:40 gate"},
{(const void*)w10992, "africaview.js:57 function"},
{(const void*)w11059, "stalls.js:24 function"},
{(const void*)w11118, "africamarket.js:47 bikes"},
{(const void*)w11133, "asiaview.js:9 near6"},
{(const void*)w11220, "asiaview.js:261 express"},
{(const void*)w11236, "asiaview.js:290 function"},
{(const void*)w11389, "asiaplaces.js:218 verge3"},
{(const void*)w11392, "asiaplaces.js:223 lanternshop"},
{(const void*)w11421, "africaplaces.js:8 function"},
{(const void*)w11533, "africaplaces.js:229 cococlimb"},
{(const void*)w11606, "africa.js:193 season"},
{(const void*)w11609, "asiabazaar.js:8 sit"},
{(const void*)w11706, "asia.js:51 species"},
{(const void*)w11723, "asia.js:143 function"},
{(const void*)w11771, "floridaview.js:133 condo"},
{(const void*)f11773, "floridaview.js:138 q2"},
{(const void*)w11777, "floridaview.js:145 cruiser"},
{(const void*)w11808, "floridaview.js:185 chickees"},
{(const void*)w11843, "floridaview.js:229 volley"},
{(const void*)w11908, "floridaview.js:297 pondfountain"},
{(const void*)f11916, "floridaview.js:353 r"}, {(const void*)w11916, "floridaview.js:353 r"},
{(const void*)w11932, "floridaplaces.js:16 grid"},
{(const void*)w12152, "florida.js:35 species"},
{(const void*)w12260, "moonstamp.js:33 kept"},
{(const void*)f12422, "mooncity.js:76 r"},
{(const void*)w12431, "mooncity.js:123 more"},
{(const void*)w12445, "mooncity.js:127 b"},
{(const void*)w12456, "mooncity.js:241 ground"},
{(const void*)w12599, "dreamview.js:25 leap2"},
{(const void*)w12646, "dreamview.js:155 dish"},
{(const void*)w12647, "dreamview.js:156 drill"},
{(const void*)w12669, "dream.js:17 laid"},
{(const void*)w12723, "japankit.js:80 rope"},
{(const void*)w12918, "japanplaces.js:85 skihill"},
{(const void*)w12934, "japanroad.js:13 posts"},
{(const void*)w12969, "japanlittles.js:59 function"},
{(const void*)w13125, "japan.js:65 species"},
{(const void*)w13412, "sites.js:200 build"},
{(const void*)w13456, "alive.js:10 list"},
{(const void*)f13543, "moon.js:50 across2"}, {(const void*)w13543, "moon.js:50 across2"},
{(const void*)w13563, "moon.js:74 function"},
{(const void*)w13567, "moon.js:74 function"},
{(const void*)f13625, "moon.js:126 stopNear"}, {(const void*)w13625, "moon.js:126 stopNear"},
{(const void*)f13639, "moon.js:131 rib"},
{(const void*)w13674, "moon.js:155 function"},
{(const void*)w13773, "moon.js:235 function"},
{(const void*)w13876, "loose.js:26 blow"},
{(const void*)w13904, "meet.js:76 boards9"},
{(const void*)w13944, "scene.js:33 dry"},
{(const void*)w14178, "scene.js:279 stand"},
{(const void*)w14232, "sky.js:27 constructor"},
{(const void*)w14283, "pen.js:43 function"},
{(const void*)w14375, "traffic.js:160 bigear"},
{(const void*)w14409, "traffic.js:232 function"},
{(const void*)w14427, "traffic.js:260 nose"},
{(const void*)w14535, "traffic.js:436 lamps"},
{(const void*)w14798, "young.js:27 vent3"},
{(const void*)w14800, "young.js:29 LIT4"},
{(const void*)w14810, "young.js:46 tube6"},
{(const void*)w14813, "young.js:67 rear"},
{(const void*)w14885, "street.js:4 sym"},
{(const void*)w14993, "icons.js:293 bonnet"},
{(const void*)f14997, "icons.js:309 p"},
{(const void*)w15180, "hoods.js:20 function"},
{(const void*)f15302, "out.js:62 T4"},
{(const void*)w15313, "maker.js:6 mesh"},
{(const void*)w15314, "maker.js:7 tex"},
{(const void*)w15517, "fall.js:15 function"},
{(const void*)f15530, "rear.js:13 bare6"},
{(const void*)f15538, "rear.js:36 edge5"},
{(const void*)w15579, "view.js:49 function"},
{(const void*)w15701, "young.js:9 door"},
{(const void*)w15774, "cars2.js:27 door"},
{(const void*)w15793, "cab.js:19 seat2"},
{(const void*)w15892, "scene.js:127 stand"},
{(const void*)w15985, "scene.js:406 function"},
{(const void*)f16038, "scene.js:612 Y"},
{(const void*)w16148, "strip.js:6 shape10"},
{(const void*)w16231, "profile.js:18 function"},
{(const void*)w16339, "crowd.js:173 smoke"},
{(const void*)w16399, "crowd.js:287 fade"},
{(const void*)w16436, "surroundlife.js:32 function"},
{(const void*)w16660, "surround.js:57 function"},
{(const void*)w16671, "surround.js:68 function"},
{(const void*)w16697, "surround.js:96 function"},
{(const void*)w16715, "surround.js:115 function"},
{(const void*)w16831, "surround.js:246 function"},
{(const void*)w16993, "radio.js:46 stop"},
{(const void*)w17046, "announcer.js:70 function"},
{(const void*)w17140, "stage.js:75 function"},
{(const void*)w17166, "stage.js:134 one8"},
{(const void*)w17176, "stage.js:157 function"},
{(const void*)w17199, "venue.js:39 mood"},
{(const void*)w17213, "venue.js:54 wires"},
{(const void*)w17269, "venue.js:128 function"},
{(const void*)w17354, "tour.js:18 clamp26"},
{(const void*)f17468, "tilt.js:18 crooked"},
{(const void*)w17483, "pad.js:20 layout3"},
{(const void*)w17584, "story.js:108 act"},
{(const void*)w17771, "story.js:431 lines"},
{(const void*)w17818, "story.js:516 function"},
{(const void*)w18029, "career.js:491 text"},
{(const void*)w18035, "career.js:493 title"},
{(const void*)w18151, "career.js:597 sit"},
{(const void*)w18245, "career.js:909 dayOf3"},
{(const void*)f18270, "career.js:963 fits3"}, {(const void*)w18270, "career.js:963 fits3"},
{(const void*)w18351, "career.js:1020 function"},
{(const void*)w18362, "career.js:1029 function"},
{(const void*)w18385, "career.js:1044 function"},
{(const void*)w18405, "career.js:1064 out"},
{(const void*)f18446, "careerrun.js:62 add10"},
{(const void*)w18481, "shoprudy.js:1 lampOf"},
{(const void*)w18589, "shopmarta.js:50 function"},
{(const void*)w18636, "shopollie.js:1 state"},
{(const void*)w18706, "shopollie.js:103 function"},
{(const void*)w18751, "shopollie.js:149 haul2"},
{(const void*)w18797, "shopollie.js:187 at"},
{(const void*)w18944, "shophome.js:90 function"},
{(const void*)w18958, "shophome.js:96 function"},
{(const void*)w19040, "shopshed.js:35 half3"},
{(const void*)w19056, "shopshed.js:52 function"},
{(const void*)w19093, "shopshed.js:94 function"},
{(const void*)w19118, "shopshed.js:113 play"},
{(const void*)w19151, "shopshed.js:211 fumes2"},
{(const void*)w19188, "shopacts.js:170 clutch"},
{(const void*)w19386, "shopsound.js:39 out"},
{(const void*)w19516, "shopview.js:18 sound"},
{(const void*)w19590, "shopdeal.js:59 scene2"},
{(const void*)w19668, "shopfilm.js:55 function"},
{(const void*)w19760, "firstplaces.js:158 function"},
{(const void*)w19809, "firstevening.js:81 function"},
{(const void*)f19829, "firstevening.js:140 wob"},
{(const void*)w19938, "tin.js:102 pack"},
{(const void*)w20084, "weekcard.js:113 back"},
{(const void*)w20085, "weekcard.js:114 live"},
{(const void*)w20136, "weekcard.js:147 function"},
{(const void*)w20183, "weekcard.js:180 doomshed"},
{(const void*)w20223, "weekcard.js:212 lamp"},
{(const void*)w20325, "storyart.js:94 tape"},
{(const void*)w20354, "storyart.js:106 martas"},
{(const void*)w20437, "storyart.js:143 over"},
{(const void*)w20535, "storyart.js:195 over"},
{(const void*)w20558, "storyart.js:204 function"},
{(const void*)w20780, "careerview.js:159 steps_"},
{(const void*)w20938, "main.js:85 function"},
{(const void*)w20958, "main.js:123 f2"},
{(const void*)w21097, "main.js:322 togTc"},
{(const void*)w21156, "main.js:378 function"},
{(const void*)w21183, "main.js:405 rules"},
{(const void*)w21186, "main.js:407 main"},
{(const void*)w21187, "main.js:408 display"},
{(const void*)w21314, "main.js:500 function"},
{(const void*)endOf48, nullptr}};
extern const size_t PLACED48 = sizeof PLACES48 / sizeof(Place);
