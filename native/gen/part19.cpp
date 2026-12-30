#include "game.hpp"
// function 10752
Value w162(const Call& c) { (void)c;   const double A3_8214 = num(c.fn->held_()[0]); const Value G16_8209 = c.fn->held_()[1];  Value q2_8222 = c[0]; 
return Value(((equal(get(q2_8222, NM(56), SITE(1128)), TX(52)) && ({ Value t1770 = add(Value(A3_8214), G16_8209); less(t1770, Value((num(get(q2_8222, NM(77), SITE(1129))) - 60.0)), 1); })) && less(Value(A3_8214), add(get(q2_8222, NM(75), SITE(1130)), Value(60.0)), 0)));
}
// driftOf 11378
Value f174(Value K_8292) { Globals& G = *now_; 
if (!truthy(get(K_8292, NM(119), SITE(1239)))) {
return Value(0.0);
}
Value d_8293 = ({ const Value t1895 = G.DRIFT_454; ({ const Value t1896[] = {get(K_8292, NM(119), SITE(1240))}; invoke(t1895, NM(176), SITE(1241), t1896, uint32_t(1)); }); });
if (!truthy(d_8293)) {
(void)({ const Value t1897 = G.DRIFT_454; ({ const Value t1898[] = {get(K_8292, NM(119), SITE(1242)), (d_8293 = made(SHAPE(26), {get(K_8292, NM(123), SITE(1243)), Value(0.0)}))}; invoke(t1897, NM(179), SITE(1244), t1898, uint32_t(2)); }); });
}
if (({ Value t1899 = get(K_8292, NM(123), SITE(1245)); !equal(t1899, get(d_8293, NM(122), SITE(1246))); })) {
{
(void)({ const Value t1900 = d_8293; const Value t1902 = get(t1900, NM(7), SITE(1247)); const double t1903 = (num(t1902) - ({ double t1907 = (num(({ const Value t1904 = get(get(K_8292, NM(120), SITE(1248)), NM(273), SITE(1249)); truthy(t1904) ? t1904 : Value(0.0); })) * 0.22); (t1907 * num(({ const Value t1905[] = {Value(({ Value t1906 = get(K_8292, NM(123), SITE(1250)); (num(t1906) - num(get(d_8293, NM(122), SITE(1251)))); })), Value(0.0), Value(0.5)}; call(G.clamp4_220, undefined, t1905, uint32_t(3)); }))); })); set(t1900, NM(7), Value(t1903), SITE(1252)); t1903; });
(void)({ Value t1909 = d_8293; ({ const Value t1908 = get(K_8292, NM(123), SITE(1253)); set(t1909, NM(122), t1908, SITE(1254)); t1908; }); });
}
}
return get(d_8293, NM(7), SITE(1255));
}
// function 19187
Value w319(const Call& c) { (void)c;     Value o_9624 = c[0]; 
return get(o_9624, NM(436), SITE(3002));
}
// bend3 19206
Value f320(Value q2_9646, Value arcs_9520, Value want_9521) { Globals& G = *now_; 
double a2_9647 = (-1.0); Value b_9648 = lengthOf(arcs_9520, SITE(3003));
while ((({ Value t4839 = b_9648; (num(t4839) - a2_9647); }) > 1.0)) {
{
double h4_9655 = double(i32(num(({ double t4840 = a2_9647; add(Value(t4840), b_9648); }))) >> (u32(1.0) & 31));
if (less(get(element(arcs_9520, h4_9655), NM(7), SITE(3004)), q2_9646, 2)) {
(void)(a2_9647 = h4_9655);
} else {
(void)(b_9648 = Value(h4_9655));
}
}
}
if ((a2_9647 < 0.0)) {
return listed({Value(0.0), element(want_9521, 0.0)});
}
Value o_9649 = element(arcs_9520, a2_9647); double u_9650 = (num(q2_9646) - num(get(o_9649, NM(7), SITE(3005))));
if (less(Value(u_9650), get(o_9649, NM(58), SITE(3006)), 3)) {
return listed({Value(0.0), ({ Value t4844 = ({ Value t4841 = element(want_9521, 0.0); add(t4841, get(o_9649, NM(434), SITE(3007))); }); add(t4844, Value(({ Value t4843 = get(o_9649, NM(135), SITE(3008)); (num(t4843) * ({ Value t4842 = get(o_9649, NM(58), SITE(3009)); (num(t4842) - num(get(o_9649, NM(433), SITE(3010)))); })); }))); })});
}
double end_9651 = (u_9650 - ({ Value t4845 = get(o_9649, NM(58), SITE(3011)); (num(t4845) - num(get(o_9649, NM(433), SITE(3012)))); })); double v_9652 = Jmin(u_9650, ({ Value t4846 = get(o_9649, NM(58), SITE(3013)); (num(t4846) - num(get(o_9649, NM(433), SITE(3014)))); })); double into2_9653 = (less(Value(v_9652), get(o_9649, NM(433), SITE(3018)), 0) ? ({ Value t4848 = get(o_9649, NM(433), SITE(3015)); (num(t4848) * num(({ const Value t4847[] = {Value((v_9652 / num(get(o_9649, NM(433), SITE(3016)))))}; call(G.area2_656, undefined, t4847, uint32_t(1)); }))); }) : (v_9652 - (num(get(o_9649, NM(433), SITE(3017))) / 2.0))); double away3_9654 = ((end_9651 > 0.0) ? (end_9651 - ({ Value t4850 = get(o_9649, NM(433), SITE(3019)); (num(t4850) * num(({ const Value t4849[] = {Value((end_9651 / num(get(o_9649, NM(433), SITE(3020)))))}; call(G.area2_656, undefined, t4849, uint32_t(1)); }))); })) : 0.0);
return listed({Value(({ Value t4853 = get(o_9649, NM(135), SITE(3021)); (num(t4853) * num((less(Value(u_9650), get(o_9649, NM(433), SITE(3024)), 0) ? ({ const Value t4851[] = {Value((u_9650 / num(get(o_9649, NM(433), SITE(3022)))))}; call(G.S2_222, undefined, t4851, uint32_t(1)); }) : Value(((end_9651 > 0.0) ? (1.0 - num(({ const Value t4852[] = {Value((end_9651 / num(get(o_9649, NM(433), SITE(3023)))))}; call(G.S2_222, undefined, t4852, uint32_t(1)); }))) : 1.0))))); })), ({ Value t4855 = ({ Value t4854 = element(want_9521, 0.0); add(t4854, get(o_9649, NM(434), SITE(3025))); }); add(t4855, Value((num(get(o_9649, NM(135), SITE(3026))) * (into2_9653 + away3_9654)))); })});
}
Value w320(const Call& c) { (void)c; const Value arcs_9520 = c.fn->held_()[0]; const Value want_9521 = c.fn->held_()[1]; return Value(f320(c[0], arcs_9520, want_9521)); }
// function 19665
Value w453(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_10106 = c.fn->held_()[0];  Value i_10120 = c[0]; 
return Value(less(({ Value t5366 = get(i_10120, NM(77), SITE(3442)); add(t5366, get(G.FUEL_679, NM(519), SITE(3443))); }), a2_10106, 1));
}
// skyline 24538
Value f510(Value K_10593, double n3_10594, Value z_10595, double dx_10596, double i0_10597, double N8_10598, Value Y_10599) { Globals& G = *now_; 
Value M7_10600 = get(get(get(K_10593, NM(119), SITE(4488)), NM(78), SITE(4489)), NM(607), SITE(4490)); Value R3_10601 = element(get(M7_10600, NM(608), SITE(4491)), z_10595); Value key7_10602 = get(K_10593, NM(78), SITE(4492));
Value m3_10603 = ({ const Value t6646 = G.store2_835; ({ const Value t6647[] = {key7_10602}; invoke(t6646, NM(176), SITE(4493), t6647, uint32_t(1)); }); });
if (!truthy(m3_10603)) {
(void)({ const Value t6648 = G.store2_835; ({ const Value t6649[] = {key7_10602, (m3_10603 = Value(object()))}; invoke(t6648, NM(179), SITE(4494), t6649, uint32_t(2)); }); });
}
Value r_10604 = element(m3_10603, z_10595);
if ((!truthy(r_10604) || !equal(get(r_10604, NM(237), SITE(4495)), Value(dx_10596)))) {
(void)(r_10604 = ({ Value t6655 = m3_10603; ({ const Value t6654 = ({ const Value t6650[] = {get(get(K_10593, NM(119), SITE(4496)), NM(106), SITE(4497)), Value(n3_10594), ({ Obj* t6651 = object(2); t6651->put(NM(188), Value((({ Value t6653 = get(R3_10601, NM(450), SITE(4498)); (num(t6653) - (({ Value t6652 = get(R3_10601, NM(428), SITE(4499)); (num(t6652) - num(get(R3_10601, NM(450), SITE(4500)))); }) * 1.1)); }) - 500.0))); copyInto(t6651, R3_10601); Value{t6651}; }), Value(dx_10596)}; construct(G.Row_836, t6650, uint32_t(4)); }); put(t6655, z_10595, t6654); t6654; }); }));
}
double g_10605 = ({ double t6657 = ({ Value t6656 = get(R3_10601, NM(236), SITE(4501)); (num(t6656) * num(get(K_10593, NM(181), SITE(4502)))); }); (t6657 / num(add(z_10595, get(K_10593, NM(285), SITE(4503))))); }); Value yh_10606 = get(K_10593, NM(609), SITE(4504));
{ double i_10607 = 0.0;
for (; (i_10607 < N8_10598); (i_10607 = (i_10607 + 1.0))) {
(void)({ double t6663 = i_10607; ({ const double t6662 = (num(yh_10606) - (({ Value t6661 = ({ const Value t6659 = r_10604; ({ const Value t6660[] = {Value((i0_10597 + i_10607))}; invoke(t6659, NM(53), SITE(4505), t6660, uint32_t(1)); }); }); (num(t6661) - num(get(K_10593, NM(610), SITE(4506)))); }) * g_10605)); put(Y_10599, Value(t6663), Value(t6662)); t6662; }); });
} }
return r_10604;
}
// fish 25775
Value w607(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_10973 = c.fn->held_()[0]; const Value x_10984 = c.fn->held_()[1]; const Value y_10985 = c.fn->held_()[2]; const Value tint4_10976 = c.fn->held_()[3]; const Value area5_10979 = c.fn->held_()[4];   
(void)({ const Value t7969 = c2_10973; invoke(t7969, NM(159), SITE(5343), nullptr, uint32_t(0)); });
(void)({ const Value t7970 = c2_10973; ({ const Value t7971[] = {add(x_10984, Value(0.02)), Value((num(y_10985) - 0.22)), Value(0.07), Value(0.2), Value(0.0), Value(0.0), Value(G.TAU15_843)}; invoke(t7970, NM(160), SITE(5344), t7971, uint32_t(7)); }); });
(void)({ const Value t7973 = ({ const Value t7972[] = {TX(391)}; call(tint4_10976, undefined, t7972, uint32_t(1)); }); set(c2_10973, NM(25), t7973, SITE(5345)); t7973; });
(void)({ const Value t7974 = c2_10973; invoke(t7974, NM(161), SITE(5346), nullptr, uint32_t(0)); });
(void)({ const Value t7975[] = {listed({listed({Value((num(x_10984) - 0.05)), Value((num(y_10985) - 0.5))}), listed({add(x_10984, Value(0.09)), Value((num(y_10985) - 0.5))}), listed({add(x_10984, Value(0.02)), Value((num(y_10985) - 0.38))})}), ({ const Value t7976[] = {TX(391)}; call(tint4_10976, undefined, t7976, uint32_t(1)); })}; call(area5_10979, undefined, t7975, uint32_t(2)); });
return undefined;
}
// grinder 25798
Value w613(const Call& c) { (void)c;   const Value bone2_10978 = c.fn->held_()[0]; const Value x_10984 = c.fn->held_()[1]; const Value y_10985 = c.fn->held_()[2]; const Value tint4_10976 = c.fn->held_()[3]; const Value disc_10980 = c.fn->held_()[4]; const Value line8_10977 = c.fn->held_()[5]; const Value c2_10973 = c.fn->held_()[6]; const Value w_10974 = c.fn->held_()[7];   
(void)({ const Value t7992[] = {listed({listed({Value((num(x_10984) - 0.09)), add(y_10985, Value(0.005))}), listed({add(x_10984, Value(0.12)), Value((num(y_10985) - 0.012))})}), Value(0.062), ({ const Value t7993[] = {TX(396)}; call(tint4_10976, undefined, t7993, uint32_t(1)); })}; call(bone2_10978, undefined, t7992, uint32_t(3)); });
(void)({ Value t7995 = listed({listed({add(x_10984, Value(0.05)), add(y_10985, Value(0.03))}), listed({add(x_10984, Value(0.06)), add(y_10985, Value(0.1))})}); f556(t7995, 0.026, ({ const Value t7994[] = {TX(75)}; call(tint4_10976, undefined, t7994, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
(void)({ const Value t7996[] = {add(x_10984, Value(0.135)), Value((num(y_10985) - 0.022)), Value(0.034), ({ const Value t7997[] = {TX(397)}; call(tint4_10976, undefined, t7997, uint32_t(1)); })}; call(disc_10980, undefined, t7996, uint32_t(4)); });
(void)({ Value t7999 = listed({listed({add(x_10984, Value(0.085)), Value((num(y_10985) - 0.056))}), listed({add(x_10984, Value(0.2)), Value((num(y_10985) - 0.062))})}); f556(t7999, 0.014, ({ const Value t7998[] = {TX(398)}; call(tint4_10976, undefined, t7998, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
(void)({ Value t8001 = listed({listed({Value((num(x_10984) - 0.09)), y_10985}), listed({Value((num(x_10984) - 0.2)), Value((num(y_10985) - 0.12))}), listed({Value((num(x_10984) - 0.3)), Value((num(y_10985) - 0.4))})}); f556(t8001, 0.012, ({ const Value t8000[] = {TX(399)}; call(tint4_10976, undefined, t8000, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
return undefined;
}
// gongs 25894
Value w637(const Call& c) { (void)c;   const Value tint4_10976 = c.fn->held_()[0]; const Value disc_10980 = c.fn->held_()[1]; const Value line8_10977 = c.fn->held_()[2]; const Value c2_10973 = c.fn->held_()[3]; const Value w_10974 = c.fn->held_()[4]; const Value area5_10979 = c.fn->held_()[5];   
(void)({ Value t8121 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.2), Value(0.5)})}); f556(t8121, 0.03, ({ const Value t8120[] = {TX(424)}; call(tint4_10976, undefined, t8120, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
(void)({ Value t8123 = listed({listed({Value(0.66), Value(0.02)}), listed({Value(0.66), Value(0.5)})}); f556(t8123, 0.03, ({ const Value t8122[] = {TX(424)}; call(tint4_10976, undefined, t8122, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
(void)f555(Value(0.12), Value(0.46), 0.62, 0.1, ({ const Value t8124[] = {TX(425)}; call(tint4_10976, undefined, t8124, uint32_t(1)); }), undefined, area5_10979);
{ double i_11042 = 0.0;
for (; (i_11042 < 4.0); (i_11042 = (i_11042 + 1.0))) {
(void)({ const Value t8126[] = {Value((0.2 + (i_11042 * 0.15))), Value(0.6), Value(0.065), ({ const Value t8127[] = {TX(426)}; call(tint4_10976, undefined, t8127, uint32_t(1)); })}; call(disc_10980, undefined, t8126, uint32_t(4)); });
} }
return undefined;
}
// function 26675
Value w676(const Call& c) { (void)c;   const Value face4_11139 = c.fn->held_()[0]; const Value q2_11071 = c.fn->held_()[1]; const Value hcol_11091 = c.fn->held_()[2]; const double flick22_11101 = num(c.fn->held_()[3]); const double flick3_11100 = num(c.fn->held_()[4]); const Value ha_11133 = c.fn->held_()[5]; const bool step4_11079 = truthy(c.fn->held_()[6]); const double ph_11105 = num(c.fn->held_()[7]); const Value eat_11104 = c.fn->held_()[8]; Box* c2_11065 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const bool near13_11081 = truthy(c.fn->held_()[10]); const Value al_11103 = c.fn->held_()[11]; const Value line8_11084 = c.fn->held_()[12]; const double lw_11083 = num(c.fn->held_()[13]); const double hs_11130 = num(c.fn->held_()[14]); const bool young_11076 = truthy(c.fn->held_()[15]); const Value o_11070 = c.fn->held_()[16]; const double m3_11074 = num(c.fn->held_()[17]); const bool close3_11082 = truthy(c.fn->held_()[18]); const Value id_11077 = c.fn->held_()[19];   
if (truthy(face4_11139)) {
return undefined;
}
if (truthy(get(q2_11071, NM(794), SITE(5897)))) {
(void)f660(get(q2_11071, NM(794), SITE(5898)), true, undefined, undefined, hcol_11091, flick22_11101, flick3_11100, face4_11139, ha_11133, step4_11079, ph_11105, eat_11104, c2_11065, near13_11081, al_11103, line8_11084, lw_11083, hs_11130);
}
(void)f661(true, q2_11071, young_11076, o_11070, near13_11081, m3_11074, c2_11065, close3_11082, face4_11139, id_11077);
return undefined;
}
// hare 28474
Value f730(Value c2_11807, Value x_11808, Value y_11809, Value m0_11810, Value o_11811) { Globals& G = *now_; 
Value K_11812 = f705(c2_11807, x_11808, y_11809, m0_11810, o_11811); const Value t11228 = K_11812; needObject(t11228); Value id_11813 = get(t11228, NM(49), SITE(7157)); Value T4_11814 = get(t11228, NM(828), SITE(7158)); Value base10_11815 = get(t11228, NM(88), SITE(7159)); Value near13_11816 = get(t11228, NM(197), SITE(7160)); Value fine_11817 = get(t11228, NM(830), SITE(7161)); Value close3_11818 = get(t11228, NM(831), SITE(7162)); Value al_11819 = get(t11228, NM(272), SITE(7163)); Value eat_11820 = get(t11228, NM(758), SITE(7164)); Value far7_11821 = get(t11228, NM(337), SITE(7165)); bool go4_11822 = ({ Value t11229 = get(o_11811, NM(111), SITE(7166)); !equal(t11229, ({ 0.0; undefined; })); }); double f3_11823 = (go4_11822 ? Jmod((Jmod(({ Value t11230 = get(o_11811, NM(111), SITE(7167)); (num(t11230) / G.TAU17_917); }), 1.0) + 1.0), 1.0) : 0.0); double big3_11824 = (truthy(get(o_11811, NM(336), SITE(7168))) ? 1.0 : 0.62); Value tall2_11825 = (truthy(({ const Value t11232 = get(K_11812, NM(757), SITE(7170)); truthy(t11232) ? t11232 : eat_11820; })) ? Value(0.0) : (truthy(get(o_11811, NM(91), SITE(7169))) ? Value(0.0) : ({ const Value t11231[] = {T4_11814, id_11813, Value(17.0), Value(0.5), Value(0.25), Value(0.75), Value(0.05), Value(1.0)}; call(G.spell_905, undefined, t11231, uint32_t(8)); }))); Value belly_11826 = ({ const Value t11233[] = {base10_11815, TX(605), Value(0.7)}; call(G.blend3_880, undefined, t11233, uint32_t(3)); }); Value tip2_11827 = ({ const Value t11234[] = {base10_11815, TX(606), Value(0.86)}; call(G.blend3_880, undefined, t11234, uint32_t(3)); });
Value s2_11828 = (go4_11822 ? ({ const Value t11235[] = {Value(1.0), Value((0.5 - (0.5 * num(({ const Value t11236[] = {Value((f3_11823 * G.TAU17_917))}; call(G.cos4_919, undefined, t11236, uint32_t(1)); }))))), Value((0.4 + (0.6 * big3_11824)))}; call(G.mix3_221, undefined, t11235, uint32_t(3)); }) : Value(0.0)); double E2_11829 = (go4_11822 ? (0.5 - (0.5 * num(({ const Value t11237[] = {Value((f3_11823 * G.TAU17_917))}; call(G.cos4_919, undefined, t11237, uint32_t(1)); })))) : 0.0); double air_11830 = (go4_11822 ? (big3_11824 * (0.05 + (0.034 * num(({ const Value t11238[] = {Value(((f3_11823 * G.TAU17_917) * 2.0))}; call(G.cos4_919, undefined, t11238, uint32_t(1)); }))))) : 0.0); Value B12_11831 = ({ const Value t11242 = (go4_11822 ? ({ const Value t11239[] = {get(G.H__944, NM(706), SITE(7171)), get(G.H__944, NM(151), SITE(7172)), Value((E2_11829 * (0.45 + (0.55 * big3_11824))))}; call(G.between_928, undefined, t11239, uint32_t(3)); }) : (truthy(eat_11820) ? ({ const Value t11240[] = {get(G.H__944, NM(766), SITE(7173)), get(G.H__944, NM(450), SITE(7174)), eat_11820}; call(G.between_928, undefined, t11240, uint32_t(3)); }) : ({ const Value t11241[] = {get(G.H__944, NM(766), SITE(7175)), get(G.H__944, NM(632), SITE(7176)), tall2_11825}; call(G.between_928, undefined, t11241, uint32_t(3)); }))); ({ const Value t11243[] = {Value(function(w731, "", 1, {Value(air_11830)}, 2))}; invoke(t11242, NM(16), SITE(7177), t11243, uint32_t(1)); }); }); Value st4_11832 = element(B12_11831, 3.0); Value fr_11833 = element(B12_11831, 7.0);


(void)f733(1.0, c2_11807, go4_11822, B12_11831, fr_11833, tall2_11825, eat_11820, f3_11823, big3_11824);
(void)({ const Value t11244 = K_11812; invoke(t11244, NM(47), SITE(7178), nullptr, uint32_t(0)); });
(void)({ const Value t11245 = K_11812; ({ const Value t11246[] = {far7_11821}; invoke(t11245, NM(161), SITE(7179), t11246, uint32_t(1)); }); });
Value t_11836 = listed({Value((num(({ const Value t11247[] = {element(element(B12_11831, 1.0), 0.0), element(element(B12_11831, 2.0), 0.0), Value(0.3)}; call(G.mix3_221, undefined, t11247, uint32_t(3)); })) - 0.012)), ({ const Value t11248[] = {element(element(B12_11831, 1.0), 1.0), element(element(B12_11831, 2.0), 1.0), Value(0.3)}; call(G.mix3_221, undefined, t11248, uint32_t(3)); })});
(void)({ const Value t11249 = c2_11807; invoke(t11249, NM(159), SITE(7180), nullptr, uint32_t(0)); });
(void)({ const Value t11250 = c2_11807; ({ const Value t11251[] = {element(t_11836, 0.0), element(t_11836, 1.0), Value(0.04), Value(0.024), Value((go4_11822 ? (-0.5) : 0.5)), Value(0.0), Value(G.TAU17_917)}; invoke(t11250, NM(160), SITE(7181), t11251, uint32_t(7)); }); });
(void)({ const Value t11252 = K_11812; invoke(t11252, NM(47), SITE(7182), nullptr, uint32_t(0)); });
(void)({ const Value t11253 = K_11812; ({ const Value t11254[] = {belly_11826}; invoke(t11253, NM(161), SITE(7183), t11254, uint32_t(1)); }); });
(void)({ const Value t11255 = c2_11807; invoke(t11255, NM(159), SITE(7184), nullptr, uint32_t(0)); });
(void)({ const Value t11256 = c2_11807; ({ const Value t11257[] = {Value((num(element(t_11836, 0.0)) - 0.002)), add(element(t_11836, 1.0), Value(0.011)), Value(0.034), Value(0.013), Value((go4_11822 ? (-0.5) : 0.4)), Value(0.0), Value(G.TAU17_917)}; invoke(t11256, NM(160), SITE(7185), t11257, uint32_t(7)); }); });
(void)({ const Value t11258 = K_11812; ({ const Value t11259[] = {tip2_11827}; invoke(t11258, NM(161), SITE(7186), t11259, uint32_t(1)); }); });
Value N8_11837 = (go4_11822 ? listed({Value((num(element(fr_11833, 0.0)) - 0.012)), add(element(fr_11833, 1.0), Value(0.015))}) : listed({({ const Value t11260[] = {({ const Value t11261[] = {Value(0.128), Value(0.178), eat_11820}; call(G.mix3_221, undefined, t11261, uint32_t(3)); }), Value(0.042), tall2_11825}; call(G.mix3_221, undefined, t11260, uint32_t(3)); }), ({ const Value t11262[] = {({ const Value t11263[] = {Value(0.275), Value(0.165), eat_11820}; call(G.mix3_221, undefined, t11263, uint32_t(3)); }), Value(0.405), tall2_11825}; call(G.mix3_221, undefined, t11262, uint32_t(3)); })})); Value turn5_11838 = (go4_11822 ? Value(((-0.12) + (0.1 * E2_11829))) : ({ Value t11265 = ({ const Value t11264[] = {Value((-0.12)), Value((-0.72)), eat_11820}; call(G.mix3_221, undefined, t11264, uint32_t(3)); }); add(t11265, Value((0.06 * num(tall2_11825)))); }));
if ((go4_11822 || less(tall2_11825, Value(0.3), 0))) {
{
(void)f733((go4_11822 ? 0.0 : 2.0), c2_11807, go4_11822, B12_11831, fr_11833, tall2_11825, eat_11820, f3_11823, big3_11824);
(void)({ const Value t11266 = K_11812; invoke(t11266, NM(47), SITE(7187), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11267 = c2_11807; invoke(t11267, NM(159), SITE(7188), nullptr, uint32_t(0)); });
(void)({ const Value t11268[] = {c2_11807, B12_11831}; call(G.trace_927, undefined, t11268, uint32_t(2)); });
(void)({ const Value t11269 = K_11812; invoke(t11269, NM(47), SITE(7189), nullptr, uint32_t(0)); });
(void)({ const Value t11270 = K_11812; ({ const Value t11271[] = {base10_11815}; invoke(t11270, NM(161), SITE(7190), t11271, uint32_t(1)); }); });
(void)({ const Value t11272 = K_11812; ({ const Value t11273[] = {Value(((0.3 + air_11830) + (num(tall2_11825) * 0.1))), Value(0.2), Value(0.13)}; invoke(t11272, NM(834), SITE(7191), t11273, uint32_t(3)); }); });
if (truthy(fine_11817)) {
{
(void)({ const Value t11274 = c2_11807; invoke(t11274, NM(159), SITE(7192), nullptr, uint32_t(0)); });
(void)({ const Value t11275[] = {c2_11807, listed({element(B12_11831, 9.0), listed({Value((num(({ const Value t11276[] = {element(element(B12_11831, 9.0), 0.0), element(element(B12_11831, 8.0), 0.0), Value(0.5)}; call(G.mix3_221, undefined, t11276, uint32_t(3)); })) - 0.012)), add(({ const Value t11277[] = {element(element(B12_11831, 9.0), 1.0), element(element(B12_11831, 8.0), 1.0), Value(0.5)}; call(G.mix3_221, undefined, t11277, uint32_t(3)); }), Value(0.004))}), listed({({ const Value t11278[] = {element(element(B12_11831, 9.0), 0.0), element(element(B12_11831, 10.0), 0.0), Value(0.4)}; call(G.mix3_221, undefined, t11278, uint32_t(3)); }), add(({ const Value t11279[] = {element(element(B12_11831, 9.0), 1.0), element(element(B12_11831, 10.0), 1.0), Value(0.4)}; call(G.mix3_221, undefined, t11279, uint32_t(3)); }), Value(0.035))}), listed({({ const Value t11280[] = {element(element(B12_11831, 10.0), 0.0), element(element(B12_11831, 11.0), 0.0), Value(0.4)}; call(G.mix3_221, undefined, t11280, uint32_t(3)); }), add(({ const Value t11281[] = {element(element(B12_11831, 10.0), 1.0), element(element(B12_11831, 11.0), 1.0), Value(0.4)}; call(G.mix3_221, undefined, t11281, uint32_t(3)); }), Value(0.03))}), listed({Value((num(element(element(B12_11831, 11.0), 0.0)) - 0.05)), add(element(element(B12_11831, 11.0), 1.0), Value(0.012))}), element(B12_11831, 11.0), element(B12_11831, 10.0)})}; call(G.trace_927, undefined, t11275, uint32_t(2)); });
(void)({ const Value t11282 = K_11812; ({ const Value t11283[] = {({ const Value t11284[] = {base10_11815, TX(605), Value(0.55)}; call(G.blend3_880, undefined, t11284, uint32_t(3)); })}; invoke(t11282, NM(161), SITE(7193), t11283, uint32_t(1)); }); });
}
}
if (!go4_11822) {
{
(void)({ const Value t11285 = c2_11807; invoke(t11285, NM(159), SITE(7194), nullptr, uint32_t(0)); });
(void)({ const Value t11286[] = {c2_11807, listed({listed({Value((-0.262)), Value(0.035)}), listed({Value((-0.285)), Value(0.1)}), listed({Value((-0.24)), Value(0.175)}), listed({Value((-0.16)), Value(0.2)}), listed({Value((-0.075)), Value(0.175)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.08)), Value(0.045)}), listed({Value((-0.17)), Value(0.022)})})}; call(G.trace_927, undefined, t11286, uint32_t(2)); });
(void)({ const Value t11287 = K_11812; ({ const Value t11288[] = {base10_11815}; invoke(t11287, NM(161), SITE(7195), t11288, uint32_t(1)); }); });
(void)({ const Value t11289 = K_11812; ({ const Value t11290[] = {Value(0.24), Value(0.22)}; invoke(t11289, NM(834), SITE(7196), t11290, uint32_t(2)); }); });
if (truthy(near13_11816)) {
{
(void)({ const Value t11291 = c2_11807; invoke(t11291, NM(159), SITE(7197), nullptr, uint32_t(0)); });
(void)({ const Value t11292 = c2_11807; ({ const Value t11293[] = {Value((-0.2)), Value(0.195)}; invoke(t11292, NM(166), SITE(7198), t11293, uint32_t(2)); }); });
(void)({ const Value t11294 = c2_11807; ({ const Value t11295[] = {Value((-0.1)), Value(0.215), Value((-0.03)), Value(0.15), Value((-0.052)), Value(0.085)}; invoke(t11294, NM(213), SITE(7199), t11295, uint32_t(6)); }); });
(void)({ const Value t11296 = c2_11807; ({ const Value t11297[] = {Value((-0.06)), Value(0.055), Value((-0.085)), Value(0.042)}; invoke(t11296, NM(212), SITE(7200), t11297, uint32_t(4)); }); });
(void)({ const Value t11298 = K_11812; ({ const Value t11299[] = {TX(607), Value(0.006)}; invoke(t11298, NM(307), SITE(7201), t11299, uint32_t(2)); }); });
}
}
}
}
if (!go4_11822) {
{
(void)f733(2.0, c2_11807, go4_11822, B12_11831, fr_11833, tall2_11825, eat_11820, f3_11823, big3_11824);
if (less(tall2_11825, Value(0.3), 3)) {
(void)({ const Value t11300 = K_11812; invoke(t11300, NM(47), SITE(7202), nullptr, uint32_t(0)); });
}
(void)({ const Value t11301 = K_11812; ({ const Value t11302[] = {base10_11815}; invoke(t11301, NM(161), SITE(7203), t11302, uint32_t(1)); }); });
(void)({ const Value t11303 = K_11812; ({ const Value t11304[] = {Value((0.24 + (num(tall2_11825) * 0.16))), Value(0.16)}; invoke(t11303, NM(834), SITE(7204), t11304, uint32_t(2)); }); });
(void)f733(0.0, c2_11807, go4_11822, B12_11831, fr_11833, tall2_11825, eat_11820, f3_11823, big3_11824);
(void)({ const Value t11305 = K_11812; invoke(t11305, NM(47), SITE(7205), nullptr, uint32_t(0)); });
(void)({ const Value t11306 = K_11812; ({ const Value t11307[] = {({ const Value t11308[] = {base10_11815, TX(605), Value(0.12)}; call(G.blend3_880, undefined, t11308, uint32_t(3)); })}; invoke(t11306, NM(161), SITE(7206), t11307, uint32_t(1)); }); });
if (truthy(({ const Value t11309 = near13_11816; !truthy(t11309) ? t11309 : Value(less(tall2_11825, Value(0.3), 0)); }))) {
{
(void)({ const Value t11310 = c2_11807; invoke(t11310, NM(159), SITE(7207), nullptr, uint32_t(0)); });
(void)({ const Value t11311 = c2_11807; ({ const Value t11312[] = {Value(0.085), Value(0.1)}; invoke(t11311, NM(166), SITE(7208), t11312, uint32_t(2)); }); });
(void)({ const Value t11313 = c2_11807; ({ const Value t11314[] = {Value(0.07), Value(0.16), Value(0.1), Value(0.21)}; invoke(t11313, NM(212), SITE(7209), t11314, uint32_t(4)); }); });
(void)({ const Value t11315 = K_11812; ({ const Value t11316[] = {TX(608), Value(0.006)}; invoke(t11315, NM(307), SITE(7210), t11316, uint32_t(2)); }); });
}
}
}
} else {
{
(void)f733(0.0, c2_11807, go4_11822, B12_11831, fr_11833, tall2_11825, eat_11820, f3_11823, big3_11824);
(void)({ const Value t11317 = K_11812; ({ const Value t11318[] = {base10_11815}; invoke(t11317, NM(161), SITE(7211), t11318, uint32_t(1)); }); });
(void)({ const Value t11319 = K_11812; ({ const Value t11320[] = {Value((0.24 + air_11830)), Value(0.16)}; invoke(t11319, NM(834), SITE(7212), t11320, uint32_t(2)); }); });
}
}
(void)({ const Value t11321 = c2_11807; invoke(t11321, NM(159), SITE(7213), nullptr, uint32_t(0)); });
(void)({ Value t11326 = listed({listed({({ const Value t11322[] = {element(element(B12_11831, 5.0), 0.0), element(element(B12_11831, 7.0), 0.0), Value(0.55)}; call(G.mix3_221, undefined, t11322, uint32_t(3)); }), ({ const Value t11323[] = {element(element(B12_11831, 5.0), 1.0), element(element(B12_11831, 8.0), 1.0), Value(0.4)}; call(G.mix3_221, undefined, t11323, uint32_t(3)); })}), listed({Value((num(({ const Value t11324[] = {element(fr_11833, 0.0), element(N8_11837, 0.0), Value(0.55)}; call(G.mix3_221, undefined, t11324, uint32_t(3)); })) - 0.01)), Value((num(({ const Value t11325[] = {element(fr_11833, 1.0), element(N8_11837, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t11325, uint32_t(3)); })) - 0.012))}), listed({add(element(N8_11837, 0.0), Value(0.004)), add(element(N8_11837, 1.0), Value(0.018))})}); f652(c2_11807, t11326, listed({Value(0.074), Value(0.06), Value(0.044)})); });
(void)({ const Value t11327 = K_11812; ({ const Value t11328[] = {base10_11815}; invoke(t11327, NM(161), SITE(7214), t11328, uint32_t(1)); }); });
(void)({ const Value t11329 = c2_11807; invoke(t11329, NM(31), SITE(7215), nullptr, uint32_t(0)); });
(void)({ const Value t11330 = c2_11807; ({ const Value t11331[] = {element(N8_11837, 0.0), element(N8_11837, 1.0)}; invoke(t11330, NM(180), SITE(7216), t11331, uint32_t(2)); }); });
(void)({ const Value t11332 = c2_11807; ({ const Value t11333[] = {turn5_11838}; invoke(t11332, NM(553), SITE(7217), t11333, uint32_t(1)); }); });
double hs_11839 = (truthy(get(K_11812, NM(832), SITE(7218))) ? 1.2 : 1.0);
(void)({ const Value t11334 = c2_11807; ({ const Value t11335[] = {Value(hs_11839), Value(hs_11839)}; invoke(t11334, NM(155), SITE(7219), t11335, uint32_t(2)); }); });
double fl_11840 = (truthy(near13_11816) ? (({ Value t11338 = ({ const Value t11336[] = {T4_11814, id_11813, Value(3.7), Value(0.5), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_905, undefined, t11336, uint32_t(8)); }); (num(t11338) * num(({ const Value t11337[] = {Value((num(T4_11814) * 30.0))}; call(G.sin4_918, undefined, t11337, uint32_t(1)); }))); }) * 0.12) : 0.0);

double A3_11842 = (go4_11822 ? (2.62 - (0.25 * E2_11829)) : ({ double t11341 = ({ Value t11340 = ({ const Value t11339[] = {Value(1.92), Value(2.15), eat_11820}; call(G.mix3_221, undefined, t11339, uint32_t(3)); }); (num(t11340) - (0.14 * num(tall2_11825))); }); (t11341 - (num(turn5_11838) * 0.8)); }));
(void)f734(((A3_11842 - 0.26) - fl_11840), 0.016, K_11812, o_11811, c2_11807, base10_11815, fine_11817, tip2_11827, near13_11816);
if (truthy(fine_11817)) {
{
(void)({ const double t11342 = (num(al_11819) * num(get(K_11812, NM(187), SITE(7220)))); set(c2_11807, NM(45), Value(t11342), SITE(7221)); t11342; });
(void)({ const Value t11343 = get(K_11812, NM(48), SITE(7222)); set(c2_11807, NM(158), t11343, SITE(7223)); t11343; });
(void)({ const double t11344 = (num(get(K_11812, NM(829), SITE(7224))) * 2.0); set(c2_11807, NM(162), Value(t11344), SITE(7225)); t11344; });
(void)({ const Value t11345 = c2_11807; ({ const Value t11346[] = {G.HH_945}; invoke(t11345, NM(163), SITE(7226), t11346, uint32_t(1)); }); });
(void)({ const Value t11347 = al_11819; set(c2_11807, NM(45), t11347, SITE(7227)); t11347; });
}
}
(void)({ const Value t11348 = base10_11815; set(c2_11807, NM(25), t11348, SITE(7228)); t11348; });
(void)({ const Value t11349 = c2_11807; ({ const Value t11350[] = {G.HH_945}; invoke(t11349, NM(161), SITE(7229), t11350, uint32_t(1)); }); });
if (truthy(fine_11817)) {
{
(void)({ const Value t11351 = c2_11807; invoke(t11351, NM(159), SITE(7230), nullptr, uint32_t(0)); });
(void)({ const Value t11352[] = {c2_11807, listed({listed({Value(0.118), Value((-0.01))}), listed({Value(0.085), Value((-0.029))}), listed({Value(0.025), Value((-0.038))}), listed({Value((-0.01)), Value((-0.03))}), listed({Value(0.03), Value((-0.012))}), listed({Value(0.08), Value((-0.002))})})}; call(G.trace_927, undefined, t11352, uint32_t(2)); });
(void)({ const Value t11353 = K_11812; ({ const Value t11354[] = {belly_11826}; invoke(t11353, NM(161), SITE(7231), t11354, uint32_t(1)); }); });
(void)({ const Value t11355 = c2_11807; invoke(t11355, NM(159), SITE(7232), nullptr, uint32_t(0)); });
(void)({ const Value t11356 = c2_11807; ({ const Value t11357[] = {Value(0.05), Value(0.035), Value(0.023), Value(0.019), Value((-0.3)), Value(0.0), Value(G.TAU17_917)}; invoke(t11356, NM(160), SITE(7233), t11357, uint32_t(7)); }); });
(void)({ const Value t11358 = K_11812; ({ const Value t11359[] = {({ const Value t11360[] = {base10_11815, TX(605), Value(0.42)}; call(G.blend3_880, undefined, t11360, uint32_t(3)); })}; invoke(t11358, NM(161), SITE(7234), t11359, uint32_t(1)); }); });
}
}
(void)f734((A3_11842 + fl_11840), 0.0, K_11812, o_11811, c2_11807, base10_11815, fine_11817, tip2_11827, near13_11816);
(void)({ const Value t11361 = K_11812; ({ const Value t11362[] = {Value(0.052), Value(0.036), Value(0.0132), TX(609)}; invoke(t11361, NM(802), SITE(7235), t11362, uint32_t(4)); }); });
if (truthy(near13_11816)) {
{
(void)({ const Value t11363 = c2_11807; invoke(t11363, NM(159), SITE(7236), nullptr, uint32_t(0)); });
(void)({ const Value t11364 = c2_11807; ({ const Value t11365[] = {Value(0.119), Value(0.01), Value(0.007), Value(0.0055), Value((-0.6)), Value(0.0), Value(G.TAU17_917)}; invoke(t11364, NM(160), SITE(7237), t11365, uint32_t(7)); }); });
(void)({ const Value t11366 = K_11812; ({ const Value t11367[] = {TX(610)}; invoke(t11366, NM(161), SITE(7238), t11367, uint32_t(1)); }); });
(void)({ const Value t11368 = c2_11807; invoke(t11368, NM(159), SITE(7239), nullptr, uint32_t(0)); });
(void)({ const Value t11369 = c2_11807; ({ const Value t11370[] = {Value(0.119), Value(0.004)}; invoke(t11369, NM(166), SITE(7240), t11370, uint32_t(2)); }); });
(void)({ const Value t11371 = c2_11807; ({ const Value t11372[] = {Value(0.112), Value(((-0.008) - (truthy(eat_11820) ? (0.004 * num(({ const Value t11373[] = {Value((num(T4_11814) * 22.0))}; call(G.sin4_918, undefined, t11373, uint32_t(1)); }))) : 0.0))), Value(0.098), Value((-0.01))}; invoke(t11371, NM(212), SITE(7241), t11372, uint32_t(4)); }); });
(void)({ const Value t11374 = K_11812; ({ const Value t11375[] = {TX(611), Value(0.004)}; invoke(t11374, NM(307), SITE(7242), t11375, uint32_t(2)); }); });
if (truthy(close3_11818)) {
{
(void)({ const Value t11376 = c2_11807; invoke(t11376, NM(159), SITE(7243), nullptr, uint32_t(0)); });
for (Walk t11377(listed({Value((-0.018)), Value(0.0), Value(0.016)})); t11377.next();) { Value e_11885 = t11377.now();
{
(void)({ const Value t11378 = c2_11807; ({ const Value t11379[] = {Value(0.1), Value((0.0 + (num(e_11885) * 0.3)))}; invoke(t11378, NM(166), SITE(7244), t11379, uint32_t(2)); }); });
(void)({ const Value t11380 = c2_11807; ({ const Value t11381[] = {Value(0.12), add(Value((-0.012)), e_11885), Value(0.15), Value(((-0.016) + (num(e_11885) * 1.8)))}; invoke(t11380, NM(212), SITE(7245), t11381, uint32_t(4)); }); });
}
}
(void)({ const Value t11382 = K_11812; ({ const Value t11383[] = {TX(612), Value(0.0025)}; invoke(t11382, NM(307), SITE(7246), t11383, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t11384 = c2_11807; invoke(t11384, NM(38), SITE(7247), nullptr, uint32_t(0)); });
(void)({ const Value t11385 = c2_11807; invoke(t11385, NM(38), SITE(7248), nullptr, uint32_t(0)); });
return undefined;
}
Value w730(const Call& c) { (void)c;  return Value(f730(c[0], c[1], c[2], c[3], c[4])); }
// q2 28570
Value f735(double u_11881, double v_11882, double X_11876, Value dx_11872, double L3_11871, double nx_11874, double w_11878, double Y_11877, Value dy_11873, Value ny_11875) { 
return listed({Value(((X_11876 + ((num(dx_11872) * L3_11871) * u_11881)) + ((nx_11874 * w_11878) * v_11882))), Value(({ double t11449 = (Y_11877 + ((num(dy_11873) * L3_11871) * u_11881)); (t11449 + ((num(ny_11875) * w_11878) * v_11882)); }))});
}
// function 30877
Value w844(const Call& c) { (void)c;   const Value c2_12565 = c.fn->held_()[0];   
return ({ const Value t13218 = c2_12565; invoke(t13218, NM(161), SITE(8502), nullptr, uint32_t(0)); });
}
// function 30983
Value w868(const Call& c) { (void)c;   const Value K_12619 = c.fn->held_()[0]; const Value P14_12632 = c.fn->held_()[1]; const Value r_12633 = c.fn->held_()[2];  Value B12_12683 = c[0]; 
return f892(K_12619, B12_12683, P14_12632, r_12633);
}
// function 31712
static Sleeper g951(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12958 = c.fn->held_()[0]; Box* i_12970 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t14586 = S37_12958; ({ const Value t14587[] = {Value((num(i_12970->v) * 4.0))}; invoke(t14586, NM(854), SITE(9267), t14587, uint32_t(1)); }); })});
Value b_12971 = ({ const Value t14588 = S37_12958; ({ const Value t14589[] = {TX(684), TX(9)}; invoke(t14588, NM(918), SITE(9268), t14589, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14590 = b_12971; ({ const Value t14591[] = {({ Value t14592 = add(get(S37_12958, NM(7), SITE(9269)), Value(2.2)); add(t14592, Value((num(i_12970->v) * 0.7))); }), get(S37_12958, NM(108), SITE(9270))}; invoke(t14590, NM(916), SITE(9271), t14591, uint32_t(2)); }); })});
(void)({ const double t14593 = (-1.0); set(b_12971, NM(114), Value(t14593), SITE(9272)); t14593; });
(void)(co_await Each{({ const Value t14594 = b_12971; ({ const Value t14595[] = {({ const Value t14596 = S37_12958; ({ const Value t14597[] = {TX(973), TX(974), TX(975), TX(976)}; invoke(t14596, NM(917), SITE(9273), t14597, uint32_t(4)); }); }), ({ const Value t14598 = S37_12958; ({ const Value t14599[] = {Value(22.0), Value(34.0)}; invoke(t14598, NM(115), SITE(9274), t14599, uint32_t(2)); }); })}; invoke(t14594, NM(920), SITE(9275), t14595, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14600 = b_12971; ({ const Value t14601[] = {TX(974), Value(3.0)}; invoke(t14600, NM(920), SITE(9276), t14601, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14602 = b_12971; ({ const Value t14603[] = {Value(1.0)}; invoke(t14602, NM(922), SITE(9277), t14603, uint32_t(1)); }); })});
co_return undefined;
}
Value w951(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g951(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31814
Value w968(const Call& c) { (void)c;     Value b_13003 = c[0]; 
return Value(({ const double t14803 = (-1.0); set(b_13003, NM(114), Value(t14803), SITE(9412)); t14803; }));
}
// function 32075
Value w1005(const Call& c) { (void)c;     Value a2_13080 = c[0]; 
return ({ const Value t15337 = TX(832); set(a2_13080, NM(57), t15337, SITE(9793)); t15337; });
}
// function 32678
Value w1111(const Call& c) { (void)c;     Value S38_13298 = c[0]; Value i_13299 = c[1]; 
return (truthy(i_13299) ? TX(672) : TX(886));
}
// function 32704
static Sleeper g1112(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13300 = c[0]; 
Value a2_13301 = ({ const Value t16762 = S37_13300; ({ const Value t16763[] = {({ Obj* t16764 = object(3); copyInto(t16764, ({ const Value t16765 = S37_13300; ({ const Value t16766[] = {TX(718)}; invoke(t16765, NM(907), SITE(10716), t16766, uint32_t(1)); }); })); t16764->put(NM(130), TX(837)); t16764->put(NM(131), TX(1118)); Value{t16764}; }), TX(12)}; invoke(t16762, NM(918), SITE(10717), t16763, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16767 = a2_13301; ({ const Value t16768[] = {get(S37_13300, NM(7), SITE(10718)), get(S37_13300, NM(108), SITE(10719))}; invoke(t16767, NM(916), SITE(10720), t16768, uint32_t(2)); }); })});
Value l_13302 = ({ const Value t16769[] = {S37_13300, listed({TX(944), TX(886), TX(721)}), Value(3.0), TX(9), Value(0.7)}; call(G.group2_1110, undefined, t16769, uint32_t(5)); });
(void)({ const Value t16770 = S37_13300; ({ const Value t16771[] = {({ const Value t16772 = a2_13301; ({ const Value t16773[] = {TX(1119), Value(16.0), made(SHAPE(104), {TX(1120)})}; invoke(t16772, NM(920), SITE(10721), t16773, uint32_t(3)); }); })}; invoke(t16770, NM(317), SITE(10722), t16771, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16774 = S37_13300; ({ Arr* t16775 = array(1); spread(t16775, ({ const Value t16776 = l_13302; ({ const Value t16777[] = {Value(function(w1113, "", 2, {S37_13300}, 2))}; invoke(t16776, NM(16), SITE(10723), t16777, uint32_t(1)); }); })); const Value t16775r = invoke(t16774, NM(270), SITE(10724), t16775->a, uint32_t(t16775->n)); keep(t16775); t16775r; }); })});
(void)({ const Value t16778 = l_13302; ({ const Value t16779[] = {Value(function(w1114, "", 1, {}, 2))}; invoke(t16778, NM(21), SITE(10725), t16779, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16780 = S37_13300; ({ Arr* t16781 = array(1); spread(t16781, ({ const Value t16782 = l_13302; ({ const Value t16783[] = {Value(function(w1115, "", 1, {S37_13300}, 2))}; invoke(t16782, NM(16), SITE(10726), t16783, uint32_t(1)); }); })); const Value t16781r = invoke(t16780, NM(270), SITE(10727), t16781->a, uint32_t(t16781->n)); keep(t16781); t16781r; }); })});
(void)({ const Value t16784 = ({ 0.0; undefined; }); set(a2_13301, NM(57), t16784, SITE(10728)); t16784; });
(void)({ const Value t16785 = S37_13300; ({ const Value t16786[] = {TX(1120), get(S37_13300, NM(7), SITE(10729)), get(S37_13300, NM(108), SITE(10730))}; invoke(t16785, NM(925), SITE(10731), t16786, uint32_t(3)); }); });
(void)({ const Value t16787 = S37_13300; ({ const Value t16788[] = {TX(967), Value((-20.0)), a2_13301}; invoke(t16787, NM(900), SITE(10732), t16788, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16789 = S37_13300; ({ Arr* t16790 = array(2); t16790->push(({ const Value t16791 = a2_13301; ({ const Value t16792[] = {TX(926), Value(2.0)}; invoke(t16791, NM(920), SITE(10733), t16792, uint32_t(2)); }); })); spread(t16790, ({ const Value t16793 = l_13302; ({ const Value t16794[] = {Value(function(w1116, "", 1, {}, 2))}; invoke(t16793, NM(16), SITE(10734), t16794, uint32_t(1)); }); })); const Value t16790r = invoke(t16789, NM(270), SITE(10735), t16790->a, uint32_t(t16790->n)); keep(t16790); t16790r; }); })});
(void)({ const Value t16795 = S37_13300; ({ const Value t16796[] = {TX(958), Value((-16.0)), element(l_13302, 0.0)}; invoke(t16795, NM(900), SITE(10736), t16796, uint32_t(3)); }); });
(void)({ const Value t16799 = ({ const Value t16797 = get(S37_13300, NM(183), SITE(10737)); ({ const Value t16798[] = {Value(function(w1117, "", 1, {}, 2))}; invoke(t16797, NM(52), SITE(10738), t16798, uint32_t(1)); }); }); ({ const Value t16800[] = {Value(function(w1118, "", 1, {}, 2))}; invoke(t16799, NM(21), SITE(10739), t16800, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16801 = a2_13301; ({ const Value t16802[] = {TX(908), Value(2.4)}; invoke(t16801, NM(920), SITE(10740), t16802, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16803 = S37_13300; ({ Arr* t16804 = array(2); t16804->push(({ const Value t16805 = a2_13301; ({ const Value t16806[] = {Value((-1.0))}; invoke(t16805, NM(922), SITE(10741), t16806, uint32_t(1)); }); })); spread(t16804, ({ const Value t16807 = l_13302; ({ const Value t16808[] = {Value(function(w1119, "", 1, {}, 2))}; invoke(t16807, NM(16), SITE(10742), t16808, uint32_t(1)); }); })); const Value t16804r = invoke(t16803, NM(270), SITE(10743), t16804->a, uint32_t(t16804->n)); keep(t16804); t16804r; }); })});
co_return undefined;
}
Value w1112(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1112(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32958
Value w1139(const Call& c) { (void)c;     Value a2_13376 = c[0]; 
(void)({ const Value t17366 = TX(470); set(a2_13376, NM(113), t17366, SITE(11130)); t17366; });
(void)({ const Value t17367 = TX(470); set(a2_13376, NM(458), t17367, SITE(11131)); t17367; });
return undefined;
}
// function 33227
static Sleeper g1177(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13448 = c[0]; 
Value a2_13449 = ({ const Value t17854 = S37_13448; ({ const Value t17855[] = {TX(684), TX(12)}; invoke(t17854, NM(918), SITE(11487), t17855, uint32_t(2)); }); }); Value b_13450 = ({ const Value t17856 = S37_13448; ({ const Value t17857[] = {TX(684), TX(9)}; invoke(t17856, NM(918), SITE(11488), t17857, uint32_t(2)); }); }); Value d_13451 = ({ const Value t17858 = S37_13448; ({ const Value t17859[] = {({ const Value t17860 = S37_13448; ({ const Value t17861[] = {TX(1134), TX(956), TX(513)}; invoke(t17860, NM(917), SITE(11489), t17861, uint32_t(3)); }); }), a2_13449}; invoke(t17858, NM(919), SITE(11490), t17859, uint32_t(2)); }); }); Value e_13452 = ({ const Value t17862 = S37_13448; ({ const Value t17863[] = {({ const Value t17864[] = {S37_13448}; call(G.breed_1128, undefined, t17864, uint32_t(1)); }), b_13450}; invoke(t17862, NM(919), SITE(11491), t17863, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17865 = S37_13448; ({ const Value t17866[] = {({ const Value t17867 = a2_13449; ({ const Value t17868[] = {Value((num(get(S37_13448, NM(7), SITE(11492))) - 1.8)), get(S37_13448, NM(108), SITE(11493))}; invoke(t17867, NM(916), SITE(11494), t17868, uint32_t(2)); }); }), ({ const Value t17869 = b_13450; ({ const Value t17870[] = {add(get(S37_13448, NM(7), SITE(11495)), Value(1.8)), get(S37_13448, NM(108), SITE(11496))}; invoke(t17869, NM(916), SITE(11497), t17870, uint32_t(2)); }); })}; invoke(t17865, NM(270), SITE(11498), t17866, uint32_t(2)); }); })});
(void)({ const bool t17872 = ({ const bool t17871 = true; set(e_13452, NM(921), Value(t17871), SITE(11499)); t17871; }); set(d_13451, NM(921), Value(t17872), SITE(11500)); t17872; });
(void)({ const Value t17873 = S37_13448; ({ const Value t17874[] = {TX(1145), Value((-10.0)), d_13451}; invoke(t17873, NM(900), SITE(11501), t17874, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17875 = S37_13448; ({ const Value t17876[] = {Value(1.6)}; invoke(t17875, NM(854), SITE(11502), t17876, uint32_t(1)); }); })});
(void)({ const Value t17877[] = {S37_13448, e_13452, Value((-10.0))}; call(G.bark_1129, undefined, t17877, uint32_t(3)); });
(void)({ const bool t17878 = false; set(d_13451, NM(924), Value(t17878), SITE(11503)); t17878; });
(void)({ const bool t17879 = true; set(d_13451, NM(470), Value(t17879), SITE(11504)); t17879; });
(void)(co_await Each{({ const Value t17880 = d_13451; ({ const Value t17881[] = {Value((num(get(e_13452, NM(7), SITE(11505))) - 0.4)), Value((num(get(S37_13448, NM(108), SITE(11506))) - 0.1)), made(SHAPE(181), {Value(5.0)})}; invoke(t17880, NM(916), SITE(11507), t17881, uint32_t(3)); }); })});
(void)({ const Value t17882 = S37_13448; ({ const Value t17883[] = {TX(1090), Value((-6.0)), d_13451}; invoke(t17882, NM(900), SITE(11508), t17883, uint32_t(3)); }); });
Value f3_13453 = ({ const Value t17884 = S37_13448; ({ const Value t17885[] = {TX(1133), get(e_13452, NM(7), SITE(11509)), Value((num(get(S37_13448, NM(108), SITE(11510))) - 0.15))}; invoke(t17884, NM(925), SITE(11511), t17885, uint32_t(3)); }); }); Value x02_13454 = get(e_13452, NM(7), SITE(11512));
(void)({ const bool t17886 = false; set(e_13452, NM(924), Value(t17886), SITE(11513)); t17886; });
(void)({ const bool t17887 = true; set(e_13452, NM(470), Value(t17887), SITE(11514)); t17887; });
(void)({ const Value t17888 = S37_13448; ({ const Value t17889[] = {({ const Value t17890 = a2_13449; ({ const Value t17891[] = {Value((num(x02_13454) - 1.0)), get(S37_13448, NM(108), SITE(11515)), made(SHAPE(191), {Value(true)})}; invoke(t17890, NM(916), SITE(11516), t17891, uint32_t(3)); }); })}; invoke(t17888, NM(317), SITE(11517), t17889, uint32_t(1)); }); });
Value t_13455 = Value(0.0);
while (less(t_13455, Value(3.2), 0)) {
{
(void)(t_13455 = ({ Value t17892 = t_13455; add(t17892, (co_await Rest{undefined})); }));
(void)({ const double t17894 = ({ double t17893 = (num(x02_13454) - 0.25); (t17893 + (0.25 * std::sin((num(t_13455) * 13.0)))); }); set(d_13451, NM(7), Value(t17894), SITE(11518)); t17894; });
(void)({ const Value t17896 = ({ Value t17895 = add(x02_13454, Value(0.25)); add(t17895, Value((0.22 * std::sin(((num(t_13455) * 11.0) + 1.0))))); }); set(e_13452, NM(7), t17896, SITE(11519)); t17896; });
(void)({ const double t17897 = Jmax(0.0, (0.15 * std::sin((num(t_13455) * 19.0)))); set(d_13451, NM(632), Value(t17897), SITE(11520)); t17897; });
(void)({ const double t17898 = ((std::sin((num(t_13455) * 5.0)) > (-0.6)) ? 1.0 : (-1.0)); set(d_13451, NM(114), Value(t17898), SITE(11521)); t17898; });
(void)({ const double t17899 = (-num(get(d_13451, NM(114), SITE(11522)))); set(e_13452, NM(114), Value(t17899), SITE(11523)); t17899; });
if (less(t_13455, Value(1.0), 1)) {
{
(void)({ const Value t17901 = ({ const Value t17900 = TX(927); set(b_13450, NM(113), t17900, SITE(11524)); t17900; }); set(a2_13449, NM(113), t17901, SITE(11525)); t17901; });
}
}
}
}
(void)({ const double t17902 = 0.0; set(d_13451, NM(632), Value(t17902), SITE(11526)); t17902; });
(void)({ const bool t17903 = true; set(f3_13453, NM(926), Value(t17903), SITE(11527)); t17903; });
(void)({ const Value t17904 = S37_13448; ({ const Value t17905[] = {TX(1146), Value((-14.0)), e_13452}; invoke(t17904, NM(900), SITE(11528), t17905, uint32_t(3)); }); });
(void)({ const Value t17906 = S37_13448; ({ const Value t17907[] = {({ const Value t17908 = d_13451; ({ const Value t17909[] = {Value((num(x02_13454) - 2.0)), Value((num(get(S37_13448, NM(108), SITE(11529))) - 0.1)), made(SHAPE(181), {Value(2.0)})}; invoke(t17908, NM(916), SITE(11530), t17909, uint32_t(3)); }); })}; invoke(t17906, NM(317), SITE(11531), t17907, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17910 = e_13452; ({ const Value t17911[] = {add(x02_13454, Value(1.6)), Value((num(get(S37_13448, NM(108), SITE(11532))) - 0.1)), made(SHAPE(181), {Value(3.0)})}; invoke(t17910, NM(916), SITE(11533), t17911, uint32_t(3)); }); })});
(void)({ const Value t17912 = S37_13448; ({ const Value t17913[] = {TX(1053), Value((-12.0)), b_13450}; invoke(t17912, NM(900), SITE(11534), t17913, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17914 = S37_13448; ({ const Value t17915[] = {({ const Value t17916 = a2_13449; ({ const Value t17917[] = {TX(927), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t17916, NM(920), SITE(11535), t17917, uint32_t(3)); }); }), ({ const Value t17918 = b_13450; ({ const Value t17919[] = {TX(789), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t17918, NM(920), SITE(11536), t17919, uint32_t(3)); }); })}; invoke(t17914, NM(270), SITE(11537), t17915, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17920 = S37_13448; ({ const Value t17921[] = {({ const Value t17922 = a2_13449; ({ const Value t17923[] = {TX(792), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t17922, NM(920), SITE(11538), t17923, uint32_t(3)); }); }), ({ const Value t17924 = b_13450; ({ const Value t17925[] = {TX(923), Value(4.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t17924, NM(920), SITE(11539), t17925, uint32_t(3)); }); })}; invoke(t17920, NM(270), SITE(11540), t17921, uint32_t(2)); }); })});
(void)({ const bool t17929 = ({ const bool t17928 = ({ const bool t17927 = ({ const bool t17926 = false; set(e_13452, NM(921), Value(t17926), SITE(11541)); t17926; }); set(d_13451, NM(921), Value(t17927), SITE(11542)); t17927; }); set(e_13452, NM(470), Value(t17928), SITE(11543)); t17928; }); set(d_13451, NM(470), Value(t17929), SITE(11544)); t17929; });
(void)({ const bool t17931 = ({ const bool t17930 = true; set(e_13452, NM(924), Value(t17930), SITE(11545)); t17930; }); set(d_13451, NM(924), Value(t17931), SITE(11546)); t17931; });
(void)(co_await Each{({ const Value t17932 = S37_13448; ({ const Value t17933[] = {({ const Value t17934 = a2_13449; ({ const Value t17935[] = {Value((-1.0)), made(SHAPE(181), {Value(1.8)})}; invoke(t17934, NM(922), SITE(11547), t17935, uint32_t(2)); }); }), ({ const Value t17936 = b_13450; ({ const Value t17937[] = {Value(1.0)}; invoke(t17936, NM(922), SITE(11548), t17937, uint32_t(1)); }); })}; invoke(t17932, NM(270), SITE(11549), t17933, uint32_t(2)); }); })});
co_return undefined;
}
Value w1177(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1177(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33609
static Sleeper g1210(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13520 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t18698 = S37_13520; ({ const Value t18699[] = {Value(6.0)}; invoke(t18698, NM(854), SITE(12083), t18699, uint32_t(1)); }); })});
if (truthy(get(get(S37_13520, NM(871), SITE(12084)), NM(419), SITE(12085)))) {
(void)({ const Value t18700 = get(get(S37_13520, NM(871), SITE(12086)), NM(419), SITE(12087)); ({ const Value t18701[] = {Value(9.0)}; invoke(t18700, NM(952), SITE(12088), t18701, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t18702[] = {S37_13520, Value(2.0)}; call(G.panic_6057, undefined, t18702, uint32_t(2)); })});
co_return undefined;
}
Value w1210(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1210(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33736
static Sleeper g1225(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_13558 = c.fn->held_()[0]; const Value v_13554 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18939 = a2_13558; ({ const Value t18940[] = {get(v_13554, NM(7), SITE(12262)), get(v_13554, NM(84), SITE(12263)), made(SHAPE(191), {Value(true)})}; invoke(t18939, NM(916), SITE(12264), t18940, uint32_t(3)); }); })});
(void)({ const bool t18941 = true; set(a2_13558, NM(926), Value(t18941), SITE(12265)); t18941; });
co_return undefined;
}
Value w1225(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1225(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33762
static Sleeper g1229(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_13561 = c.fn->held_()[0]; const Value S37_13560 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18987 = b_13561; ({ const Value t18988[] = {add(element(get(S37_13560, NM(322), SITE(12300)), 1.0), Value(4.0)), get(S37_13560, NM(108), SITE(12301)), made(SHAPE(181), {Value(1.1)})}; invoke(t18987, NM(916), SITE(12302), t18988, uint32_t(3)); }); })});
(void)({ const bool t18989 = true; set(b_13561, NM(926), Value(t18989), SITE(12303)); t18989; });
co_return undefined;
}
Value w1229(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1229(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34181
Value w1284(const Call& c) { (void)c;     Value a2_13706 = c[0]; 
return ({ const Value t19817 = a2_13706; ({ const Value t19818[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t19817, NM(922), SITE(12789), t19818, uint32_t(2)); }); });
}
// function 34867
Value w1357(const Call& c) { (void)c;     Value a2_13941 = c[0]; 
return ({ const Value t21335 = a2_13941; ({ const Value t21336[] = {Value((-1.0)), made(SHAPE(181), {Value(1.2)})}; invoke(t21335, NM(922), SITE(13769), t21336, uint32_t(2)); }); });
}
// function 34885
Value w1361(const Call& c) { (void)c;   const Value S37_13942 = c.fn->held_()[0];  Value q2_13949 = c[0]; 
(void)({ const bool t21390 = true; set(q2_13949, NM(926), Value(t21390), SITE(13802)); t21390; });
(void)({ const Value t21391 = S37_13942; ({ const Value t21392[] = {TX(89), get(q2_13949, NM(7), SITE(13803)), get(q2_13949, NM(108), SITE(13804)), Value(90.0), made(SHAPE(269), {get(q2_13949, NM(177), SITE(13805)), get(q2_13949, NM(149), SITE(13806))})}; invoke(t21391, NM(931), SITE(13807), t21392, uint32_t(5)); }); });
return undefined;
}
// function 39442
Value w1506(const Call& c) { (void)c;   const double W8_14574 = num(c.fn->held_()[0]); const Value c2_14488 = c.fn->held_()[1]; const Value q2_14494 = c.fn->held_()[2];   
(void)({ const double t23905 = W8_14574; set(c2_14488, NM(162), Value(t23905), SITE(15622)); t23905; });
(void)({ const Value t23906 = c2_14488; ({ const Value t23907[] = {get(q2_14494, NM(96), SITE(15623))}; invoke(t23906, NM(163), SITE(15624), t23907, uint32_t(1)); }); });
return undefined;
}
// paintMarks 39509
Value f1510(Value where_14591, Value q2_14494, bool big3_14499, Value name_14489, Value c2_14488, Value C5_14497) { 
if ((!truthy(get(q2_14494, NM(1010), SITE(15673))) || ((!big3_14499 && !equal(name_14489, TX(1345))) && !equal(name_14489, TX(1344))))) {
return undefined;
}
(void)({ const Value t23943 = c2_14488; invoke(t23943, NM(31), SITE(15674), nullptr, uint32_t(0)); });
(void)({ const Value t23944 = c2_14488; ({ const Value t23945[] = {(equal(where_14591, TX(572)) ? get(q2_14494, NM(96), SITE(15675)) : get(q2_14494, NM(182), SITE(15676)))}; invoke(t23944, NM(290), SITE(15677), t23945, uint32_t(1)); }); });
for (Walk t23946(get(q2_14494, NM(1010), SITE(15678))); t23946.next();) { const Value t23947 = listOf(t23946.now()); Value W8_14592 = element(t23947, 0.0); Value how_14593 = element(t23947, 1.0); Value p_14594 = element(t23947, 2.0); Value col_14595 = element(t23947, 3.0); Value T4_14596 = element(t23947, 4.0);
if (equal(W8_14592, where_14591)) {
{
if (equal(how_14593, TX(1346))) {
{
(void)({ const Value t23948 = element(C5_14497, col_14595); set(c2_14488, NM(25), t23948, SITE(15679)); t23948; });
(void)({ const Value t23949 = c2_14488; ({ const Value t23950[] = {p_14594}; invoke(t23949, NM(161), SITE(15680), t23950, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t23951 = element(C5_14497, col_14595); set(c2_14488, NM(158), t23951, SITE(15681)); t23951; });
(void)({ const Value t23952 = T4_14596; set(c2_14488, NM(162), t23952, SITE(15682)); t23952; });
(void)({ const Value t23953 = c2_14488; ({ const Value t23954[] = {p_14594}; invoke(t23953, NM(163), SITE(15683), t23954, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t23955 = c2_14488; invoke(t23955, NM(38), SITE(15684), nullptr, uint32_t(0)); });
return undefined;
}
// function 40785
Value w1531(const Call& c) { (void)c;     Value p_14718 = c[0]; 
return element(p_14718, 1.0);
}
// arc 44367
Value w1599(const Call& c) { (void)c;   const Value o_15367 = c.fn->held_()[0]; const double t_15361 = num(c.fn->held_()[1]); const double c2_15362 = num(c.fn->held_()[2]); const double d_15363 = num(c.fn->held_()[3]);  Value x_15379 = c[0]; Value y_15380 = c[1]; Value r_15381 = c[2]; Value a2_15382 = c[3]; Value b_15383 = c[4]; Value cc_15384 = c[5]; 
return ({ const Value t25568 = o_15367; ({ Arr* t25569 = array(5); spread(t25569, f1594(x_15379, y_15380, c2_15362, d_15363)); t25569->push(Value((num(r_15381) / 100.0))); t25569->push(add(a2_15382, Value(t_15361))); t25569->push(add(b_15383, Value(t_15361))); t25569->push(cc_15384); const Value t25569r = invoke(t25568, NM(175), SITE(16760), t25569->a, uint32_t(t25569->n)); keep(t25569); t25569r; }); });
}
// function 44831
Value w1643(const Call& c) { (void)c;   const Value ctx_15556 = c.fn->held_()[0]; const Value tone3_15574 = c.fn->held_()[1];  Value r_15649 = c[0]; 
Value g_15650 = ({ const Value t26199 = ctx_15556; ({ const Value t26200[] = {Value(0.0), r_15649, Value(0.0), Value((-num(r_15649)))}; invoke(t26199, NM(265), SITE(17262), t26200, uint32_t(4)); }); });
(void)({ const Value t26201 = g_15650; ({ const Value t26202[] = {Value(0.0), ({ const Value t26203[] = {TX(1488)}; call(tone3_15574, undefined, t26203, uint32_t(1)); })}; invoke(t26201, NM(43), SITE(17263), t26202, uint32_t(2)); }); });
(void)({ const Value t26204 = g_15650; ({ const Value t26205[] = {Value(0.35), ({ const Value t26206[] = {TX(1489)}; call(tone3_15574, undefined, t26206, uint32_t(1)); })}; invoke(t26204, NM(43), SITE(17264), t26205, uint32_t(2)); }); });
(void)({ const Value t26207 = g_15650; ({ const Value t26208[] = {Value(1.0), ({ const Value t26209[] = {TX(1490)}; call(tone3_15574, undefined, t26209, uint32_t(1)); })}; invoke(t26207, NM(43), SITE(17265), t26208, uint32_t(2)); }); });
return g_15650;
}
// function 51931
Value w1772(const Call& c) { (void)c;     const Value t29408 = listOf(c[0]); Value a2_17050 = element(t29408, 0.0); Value b_17051 = element(t29408, 1.0); 
return listed({Value((num(a2_17050) * 1.04)), Value((num(b_17051) * 1.04))});
}
// function 51947
Value w1775(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17057 = c[0]; 
return ({ const Value t29417[] = {p2_17057, Value(0.052)}; call(G.spud_1567, undefined, t29417, uint32_t(2)); });
}
// function 53212
Value w1884(const Call& c) { Globals& G = *now_; (void)c;   const Value Q2_17726 = c.fn->held_()[0];  Value i_17818 = c[0]; 
return Value((({ Value t30795 = ({ const Value t30794[] = {element(Q2_17726, i_17818)}; call(G.farOf_238, undefined, t30794, uint32_t(1)); }); (num(t30795) - num(get(element(Q2_17726, i_17818), NM(337), SITE(20019)))); }) - 0.35));
}
// grey_ 53859
Value f1946(Value v_18270) { Globals& G = *now_; 
(void)(v_18270 = ({ const Value t31653[] = {v_18270, Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t31653, uint32_t(3)); }));
return element(({ const Value t31654[] = {listed({v_18270, v_18270, v_18270})}; call(G.lab_1636, undefined, t31654, uint32_t(1)); }), 0.0);
}
// box_ 56672
Value f2070(Value x_19584, Value yy_19585, Value ww_19586, Value hh_19587, Box* c2_18566, Box* X_19562, double m3_19561, Box* y_19563) { 
return ({ const Value t35806 = c2_18566->v; ({ const Value t35807[] = {({ Value t35808 = X_19562->v; add(t35808, Value((num(x_19584) * m3_19561))); }), Value(({ Value t35809 = y_19563->v; (num(t35809) - (num(add(yy_19585, hh_19587)) * m3_19561)); })), Value((num(ww_19586) * m3_19561)), Value((num(hh_19587) * m3_19561))}; invoke(t35806, NM(214), SITE(22991), t35807, uint32_t(4)); }); });
}
Value w2070(const Call& c) { (void)c; Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_19562 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_19561 = num(c.fn->held_()[2]); Box* y_19563 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2070(c[0], c[1], c[2], c[3], c2_18566, X_19562, m3_19561, y_19563)); }
// track3 57861
Value f2131(Value q2_20064, Value world_18568, Box* land_18584, Box* PX_18602, Box* PY_18603, Box* L3_18623, Box* ground5_18658, Box* c2_18566, Box* frost_18655, Box* carX_18597, Box* s2_18589, Box* f3_18587, Box* dz_18579, Box* yh_18599, Box* H0_18596, Box* snowy7_18654, Box* white2_18617) { Globals& G = *now_; 
double z0_20065 = (num(f2259(get(q2_20064, NM(77), SITE(23559)), world_18568)) - 0.02); Value z1_20066 = add(get(q2_20064, NM(108), SITE(23560)), Value(1.5));
Value col_20068 = ({ const Value t36799[] = {({ const Value t36800 = L3_18623->v; ({ const Value t36801[] = {listed({Value(158.0), Value(142.0), Value(116.0)})}; invoke(t36800, NM(267), SITE(23561), t36801, uint32_t(1)); }); }), ground5_18658->v, Value(0.45)}; call(G.mixc2_1626, undefined, t36799, uint32_t(3)); });
(void)f2133((-1.0), (-0.32), 0.85, c2_18566, z0_20065, z1_20066, frost_18655, col_20068, q2_20064, world_18568, land_18584, PX_18602, PY_18603, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596, snowy7_18654, white2_18617);
(void)f2133(0.32, 1.0, 0.85, c2_18566, z0_20065, z1_20066, frost_18655, col_20068, q2_20064, world_18568, land_18584, PX_18602, PY_18603, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596, snowy7_18654, white2_18617);
(void)f2133((-0.32), 0.32, 0.4, c2_18566, z0_20065, z1_20066, frost_18655, col_20068, q2_20064, world_18568, land_18584, PX_18602, PY_18603, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596, snowy7_18654, white2_18617);
return undefined;
}
// more7 58471
Value f2183(Value art2_20428, Box* c2_18566, Value o_20405, Box* PX_18602, Value z_20406, Box* PY_18603, Value H6_20407, double m3_20409, Box* L3_18623, Box* time_18581, Value ink_20414, Box* carX_18597, Box* s2_18589, Box* f3_18587, Box* dz_18579, Box* yh_18599, Box* H0_18596, double kin4_20410, Box* tone3_18665, Box* ground5_18658, Box* airy2_18663, Value st4_18569, Box* here3_18594) { 
return ({ Value t37871 = c2_18566->v; Value t37872 = f2216(get(o_20405, NM(77), SITE(24235)), z_20406, carX_18597, s2_18589, f3_18587, dz_18579); double t37873 = f2217(({ const Value t37867[] = {get(o_20405, NM(77), SITE(24236))}; call(H6_20407, undefined, t37867, uint32_t(1)); }), z_20406, yh_18599, H0_18596, f3_18587, dz_18579); double t37874 = std::atan((({ Value t37870 = ({ const Value t37868[] = {add(get(o_20405, NM(77), SITE(24237)), Value(1.0))}; call(H6_20407, undefined, t37868, uint32_t(1)); }); (num(t37870) - num(({ const Value t37869[] = {Value((num(get(o_20405, NM(77), SITE(24238))) - 1.0))}; call(H6_20407, undefined, t37869, uint32_t(1)); }))); }) / 2.0)); Value t37875 = get(L3_18623->v, NM(203), SITE(24239)); f492(t37871, o_20405, t37872, t37873, m3_20409, t37874, t37875, time_18581->v, art2_20428, ink_20414, Value(function(w2184, "", 1, {Value(kin4_20410), Value(reinterpret_cast<uint64_t>(tone3_18665), 0), z_20406, Value(reinterpret_cast<uint64_t>(L3_18623), 0), o_20405, Value(reinterpret_cast<uint64_t>(ground5_18658), 0), Value(reinterpret_cast<uint64_t>(airy2_18663), 0), st4_18569, Value(reinterpret_cast<uint64_t>(here3_18594), 0)}, 2))); });
}
// function 55593
Value w2287(const Call& c) { (void)c;   Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x02_20929 = c.fn->held_()[1]; Box* Y_18724 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double N8_20930 = num(c.fn->held_()[3]); Box* SP_18667 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* bot_18600 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
(void)({ const Value t38847 = c2_18566->v; ({ const Value t38848[] = {x02_20929, element(Y_18724->v, 0.0)}; invoke(t38847, NM(166), SITE(24775), t38848, uint32_t(2)); }); });
{ double i_20932 = 1.0;
for (; (i_20932 < N8_20930); (i_20932 = (i_20932 + 1.0))) {
(void)({ const Value t38850 = c2_18566->v; ({ const Value t38851[] = {add(x02_20929, Value(({ double t38852 = i_20932; (t38852 * num(SP_18667->v)); }))), element(Y_18724->v, i_20932)}; invoke(t38850, NM(165), SITE(24776), t38851, uint32_t(2)); }); });
} }
(void)({ const Value t38853 = c2_18566->v; ({ const Value t38854[] = {add(x02_20929, Value((N8_20930 * num(SP_18667->v)))), add(bot_18600->v, Value(2.0))}; invoke(t38853, NM(165), SITE(24777), t38854, uint32_t(2)); }); });
(void)({ const Value t38855 = c2_18566->v; ({ const Value t38856[] = {x02_20929, add(bot_18600->v, Value(2.0))}; invoke(t38855, NM(165), SITE(24778), t38856, uint32_t(2)); }); });
(void)({ const Value t38857 = c2_18566->v; invoke(t38857, NM(164), SITE(24779), nullptr, uint32_t(0)); });
return undefined;
}
// fore2 55693
Value f2291(Value k2_20980, Value R22_20969, Box* land_18584, Box* n3_20933, Box* f3_18587, double u2_20973, double q2_20974) { 
return ({ Value t38870 = get(R22_20969, NM(459), SITE(24787)); element(t38870, ({ const Value t38868 = land_18584->v; ({ const Value t38869[] = {add(n3_20933->v, Value(1.0)), f3_18587->v, Value(Jround((u2_20973 + (num(k2_20980) * q2_20974))))}; invoke(t38868, NM(1378), SITE(24788), t38869, uint32_t(3)); }); })); });
}
// function 69254
Value w2575(const Call& c) { (void)c;   const double W8_22823 = num(c.fn->held_()[0]); const double H6_22825 = num(c.fn->held_()[1]); const Value r_22821 = c.fn->held_()[2]; Box* g_22820 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value zr_22798 = c.fn->held_()[4]; const Value sd_22801 = c.fn->held_()[5];  Value K2_22831 = c[0]; Value P14_22832 = c[1]; 
return ({ Value t42592 = ({ Value t42591 = listed({Value(0.0), Value(1.0), Value(2.0), Value(5.0), Value(6.0)}); element(t42591, double(i32((num(f2573(Value(4.0), sd_22801, zr_22798, g_22820)) * 5.0)) | i32(0.0))); }); f2491(K2_22831, P14_22832, Value(W8_22823), Value(H6_22825), t42592, double(i32(num(add(Value((num(g_22820->v) * 7.0)), zr_22798))) & i32(1023.0)), undefined); });
}
// smoke3 72228
Value f2677(Value S37_23580, double x_23581, double y_23582, double tall2_23583, double al_23584) { Globals& G = *now_; if (missing(tall2_23583)) tall2_23583 = 4.0; if (missing(al_23584)) al_23584 = 0.18; 
const Value t44086 = S37_23580; needObject(t44086); Value K_23585 = get(t44086, NM(986), SITE(28122)); Value P14_23586 = get(t44086, NM(630), SITE(28123)); Value c2_23587 = get(K_23585, NM(128), SITE(28124)); double w_23588 = ((-num(({ const Value t44087 = get(get(K_23585, NM(120), SITE(28125)), NM(273), SITE(28126)); truthy(t44087) ? t44087 : Value(0.0); }))) * 0.22);
if (less(get(S37_23580, NM(922), SITE(28127)), Value(0.1), 0)) {
return undefined;
}
{ double e_23589 = 0.0;
for (; (e_23589 < 5.0); (e_23589 = (e_23589 + 1.0))) {
{
const Value t44090 = listOf(({ Value t44089 = get(K_23585, NM(123), SITE(28128)); f59(t44089, Value(0.16), Value(e_23589), Value(((x_23581 * 13.0) + 400.0))); })); Value u_23590 = element(t44090, 0.0); Value r_23591 = element(t44090, 1.0);
(void)({ Value t44105 = ({ const Value t44091 = P14_23586; ({ const Value t44092[] = {Value(({ double t44096 = ({ double t44094 = (x_23581 + (((w_23588 * num(u_23590)) * num(u_23590)) * 2.0)); (t44094 + ((0.3 * (num(({ const Value t44093[] = {Value(1.0)}; call(r_23591, undefined, t44093, uint32_t(1)); })) - 0.5)) * num(u_23590))); }); (t44096 + (0.25 * num(({ const Value t44095[] = {Value(e_23589), Value(3.0), Value((num(get(K_23585, NM(123), SITE(28129))) * 0.5))}; call(G.noise_225, undefined, t44095, uint32_t(3)); })))); }))}; invoke(t44091, NM(83), SITE(28130), t44092, uint32_t(1)); }); }); Value t44106 = ({ const Value t44097 = P14_23586; ({ const Value t44098[] = {Value((y_23582 + (num(u_23590) * tall2_23583)))}; invoke(t44097, NM(241), SITE(28131), t44098, uint32_t(1)); }); }); double t44107 = ({ double t44100 = (0.2 + (num(u_23590) * (0.6 + (0.5 * num(({ const Value t44099[] = {Value(2.0)}; call(r_23591, undefined, t44099, uint32_t(1)); })))))); (t44100 * num(get(S37_23580, NM(235), SITE(28132)))); }); Value t44108 = ({ const Value t44101 = K_23585; ({ const Value t44102[] = {get(get(K_23585, NM(171), SITE(28133)), NM(274), SITE(28134)), G.WHITE11_2198, Value((0.4 * num(get(get(K_23585, NM(171), SITE(28135)), NM(263), SITE(28136)))))}; invoke(t44101, NM(234), SITE(28137), t44102, uint32_t(3)); }); }); double t44109 = ({ double t44104 = ({ double t44103 = ((1.3 * al_23584) * num(get(S37_23580, NM(922), SITE(28138)))); (t44103 * Jmin(1.0, (num(u_23590) * 6.0))); }); (t44104 * Jpow((1.0 - num(u_23590)), 1.3)); }); f66(c2_23587, t44105, t44106, t44107, t44108, Value(t44109), Value(e_23589)); });
}
} }
return undefined;
}
// snowcaps 77290
Value f2839(Value K_24953, Value n3_24954, Value z_24955, Value i0_24956, Value N8_24957, Value x02_24958, Value dx_24959, Value SP_24960, Value Y_24961) { Globals& G = *now_; 
const Value t47087 = K_24953; needObject(t47087); Value c2_24962 = get(t47087, NM(128), SITE(29845)); Value css12_24963 = get(t47087, NM(233), SITE(29846)); Value mixc16_24964 = get(t47087, NM(234), SITE(29847)); Value L3_24965 = get(t47087, NM(171), SITE(29848)); Value world_24966 = get(t47087, NM(119), SITE(29849)); Value sd_24967 = get(world_24966, NM(106), SITE(29850)); double low9_24969 = ({ Value t47090 = f2840(({ Value t47088 = get(K_24953, NM(372), SITE(29851)); element(t47088, get(K_24953, NM(373), SITE(29852))); }), world_24966, K_24953); Jmin(num(t47090), num(f2840(({ Value t47089 = get(K_24953, NM(372), SITE(29853)); element(t47089, get(K_24953, NM(375), SITE(29854))); }), world_24966, K_24953))); });
if ((low9_24969 > 6000.0)) {
return undefined;
}
double m3_24970 = ({ Value t47091 = get(K_24953, NM(181), SITE(29855)); (num(t47091) / num(add(z_24955, get(K_24953, NM(285), SITE(29856))))); }); Value air_24971 = ({ const Value t47092 = K_24953; ({ const Value t47093[] = {z_24955}; invoke(t47092, NM(292), SITE(29857), t47093, uint32_t(1)); }); }); Value D9_24972 = Value(array()); Value S37_24973 = Value(array());
bool any2_24974 = false;
{ double i_24978 = 0.0;
for (; less(Value(i_24978), N8_24957, 0); (i_24978 = (i_24978 + 1.0))) {
{
double X_24979 = (num(add(i0_24956, Value(i_24978))) * num(dx_24959)); Value on13_24980 = ({ const Value t47095 = world_24966; ({ const Value t47096[] = {Value(X_24979), Value(function(w2841, "", 1, {world_24966, K_24953}, 2))}; invoke(t47095, NM(302), SITE(29858), t47096, uint32_t(2)); }); }); double h4_24981 = (less(on13_24980, Value(0.3), 0) ? 0.0 : Jmax(0.0, (num(({ const Value t47097 = get(K_24953, NM(78), SITE(29859)); ({ const Value t47098[] = {Value(X_24979), z_24955}; invoke(t47097, NM(53), SITE(29860), t47098, uint32_t(2)); }); })) - low9_24969)));
(void)({ const Value t47099 = D9_24972; ({ const Value t47100[] = {Value(h4_24981)}; invoke(t47099, NM(2), SITE(29861), t47100, uint32_t(1)); }); });
(void)({ const Value t47101 = S37_24973; ({ const Value t47102[] = {Value(Jmax(0.0, ({ double t47105 = (0.62 + (0.8 * num(({ const Value t47103[] = {sd_24967, add(Value(2520.0), n3_24954), Value((X_24979 / (num(z_24955) * 0.055)))}; call(G.noise_225, undefined, t47103, uint32_t(3)); })))); (t47105 + (0.45 * num(({ const Value t47104[] = {sd_24967, add(Value(2540.0), n3_24954), Value((X_24979 / (num(z_24955) * 0.014)))}; call(G.noise_225, undefined, t47104, uint32_t(3)); })))); })))}; invoke(t47101, NM(2), SITE(29862), t47102, uint32_t(1)); }); });
if ((h4_24981 > 0.0)) {
(void)(any2_24974 = true);
}
}
} }
if (!any2_24974) {
return undefined;
}
Value col_24975 = ({ const Value t47106[] = {({ const Value t47107[] = {({ const Value t47108 = L3_24965; ({ const Value t47109[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t47108, NM(267), SITE(29863), t47109, uint32_t(1)); }); }), get(L3_24965, NM(274), SITE(29864)), Value((0.22 + (num(air_24971) * 0.4)))}; call(mixc16_24964, undefined, t47107, uint32_t(3)); }), ({ const Value t47110[] = {({ const Value t47111 = K_24953; ({ const Value t47112[] = {z_24955}; invoke(t47111, NM(284), SITE(29865), t47112, uint32_t(1)); }); }), G.WHITE14_2342, Value(0.05)}; call(mixc16_24964, undefined, t47110, uint32_t(3)); }), Value((1.0 - num(get(L3_24965, NM(263), SITE(29866)))))}; call(mixc16_24964, undefined, t47106, uint32_t(3)); });
Value rock3_24976 = ({ const Value t47113[] = {({ const Value t47114[] = {({ const Value t47115 = K_24953; ({ const Value t47116[] = {z_24955}; invoke(t47115, NM(284), SITE(29867), t47116, uint32_t(1)); }); }), ({ const Value t47117 = L3_24965; ({ const Value t47118[] = {listed({Value(92.0), Value(78.0), Value(74.0)})}; invoke(t47117, NM(267), SITE(29868), t47118, uint32_t(1)); }); }), Value(0.5)}; call(mixc16_24964, undefined, t47114, uint32_t(3)); }), get(L3_24965, NM(274), SITE(29869)), Value((0.3 * num(air_24971)))}; call(mixc16_24964, undefined, t47113, uint32_t(3)); });
{ Box* e_24983 = box(Value(0.0));
for (bool t47119 = false;; t47119 = true) { if (t47119) { e_24983 = box(e_24983->v); (e_24983->v = Value((num(e_24983->v) + 1.0)));
 } if (!less(e_24983->v, Value(8.0), 0)) break;
{
double H6_24984 = ((low9_24969 + 700.0) - (125.0 * num(e_24983->v))); double thick_24985 = (26.0 + (34.0 * num(({ const Value t47120[] = {sd_24967, Value(2571.0), e_24983->v}; call(G.hash_224, undefined, t47120, uint32_t(3)); }))));
(void)({ const Value t47121 = c2_24962; invoke(t47121, NM(159), SITE(29870), nullptr, uint32_t(0)); });
Value u_24987 = f2842(0.0, i0_24956, dx_24959, sd_24967, e_24983, z_24955, K_24953, H6_24984, Y_24961, thick_24985, m3_24970); bool any3_24988 = false;
{ double i_24994 = 1.0;
for (; less(Value(i_24994), N8_24957, 0); (i_24994 = (i_24994 + 1.0))) {
{
Value v_24995 = f2842(i_24994, i0_24956, dx_24959, sd_24967, e_24983, z_24955, K_24953, H6_24984, Y_24961, thick_24985, m3_24970);
if (((less(element(D9_24972, i_24994), Value(0.0), 1) && less(element(D9_24972, (i_24994 - 1.0)), Value(0.0), 1)) && ((({ Value t47123 = element(u_24987, 1.0); (num(t47123) - num(element(u_24987, 0.0))); }) > 0.3) || (({ Value t47124 = element(v_24995, 1.0); (num(t47124) - num(element(v_24995, 0.0))); }) > 0.3)))) {
{
(void)({ const Value t47125 = c2_24962; ({ const Value t47126[] = {add(x02_24958, Value(((i_24994 - 1.0) * num(SP_24960)))), element(u_24987, 0.0)}; invoke(t47125, NM(166), SITE(29871), t47126, uint32_t(2)); }); });
(void)({ const Value t47127 = c2_24962; ({ const Value t47128[] = {add(add(x02_24958, Value((i_24994 * num(SP_24960)))), Value(0.3)), element(v_24995, 0.0)}; invoke(t47127, NM(165), SITE(29872), t47128, uint32_t(2)); }); });
(void)({ const Value t47129 = c2_24962; ({ const Value t47130[] = {add(add(x02_24958, Value((i_24994 * num(SP_24960)))), Value(0.3)), element(v_24995, 1.0)}; invoke(t47129, NM(165), SITE(29873), t47130, uint32_t(2)); }); });
(void)({ const Value t47131 = c2_24962; ({ const Value t47132[] = {add(x02_24958, Value(((i_24994 - 1.0) * num(SP_24960)))), element(u_24987, 1.0)}; invoke(t47131, NM(165), SITE(29874), t47132, uint32_t(2)); }); });
(void)({ const Value t47133 = c2_24962; invoke(t47133, NM(164), SITE(29875), nullptr, uint32_t(0)); });
(void)(any3_24988 = true);
}
}
(void)(u_24987 = v_24995);
}
} }
if (any3_24988) {
{
(void)({ const Value t47135 = ({ const Value t47134[] = {rock3_24976, Value(0.3)}; call(css12_24963, undefined, t47134, uint32_t(2)); }); set(c2_24962, NM(25), t47135, SITE(29876)); t47135; });
(void)({ const Value t47136[] = {Value(function(w2843, "", 0, {c2_24962}, 2))}; call(G.plain_438, undefined, t47136, uint32_t(1)); });
}
}
}
} }
(void)({ const Value t47137 = c2_24962; invoke(t47137, NM(159), SITE(29877), nullptr, uint32_t(0)); });
{ double i_24996 = 1.0;
for (; less(Value(i_24996), N8_24957, 0); (i_24996 = (i_24996 + 1.0))) {
{
double a2_24998 = f2844((i_24996 - 1.0), D9_24972, sd_24967, n3_24954, i0_24956, dx_24959, z_24955, S37_24973); double b_24999 = f2844(i_24996, D9_24972, sd_24967, n3_24954, i0_24956, dx_24959, z_24955, S37_24973);
if (((a2_24998 + b_24999) < 3.0)) {
continue;
}
(void)({ const Value t47139 = c2_24962; ({ const Value t47140[] = {add(x02_24958, Value(((i_24996 - 1.0) * num(SP_24960)))), element(Y_24961, (i_24996 - 1.0))}; invoke(t47139, NM(166), SITE(29878), t47140, uint32_t(2)); }); });
(void)({ const Value t47141 = c2_24962; ({ const Value t47142[] = {add(add(x02_24958, Value((i_24996 * num(SP_24960)))), Value(0.3)), element(Y_24961, i_24996)}; invoke(t47141, NM(165), SITE(29879), t47142, uint32_t(2)); }); });
(void)({ const Value t47143 = c2_24962; ({ const Value t47144[] = {add(add(x02_24958, Value((i_24996 * num(SP_24960)))), Value(0.3)), add(element(Y_24961, i_24996), Value((b_24999 * m3_24970)))}; invoke(t47143, NM(165), SITE(29880), t47144, uint32_t(2)); }); });
(void)({ const Value t47145 = c2_24962; ({ const Value t47146[] = {add(x02_24958, Value(((i_24996 - 1.0) * num(SP_24960)))), add(element(Y_24961, (i_24996 - 1.0)), Value((a2_24998 * m3_24970)))}; invoke(t47145, NM(165), SITE(29881), t47146, uint32_t(2)); }); });
(void)({ const Value t47147 = c2_24962; invoke(t47147, NM(164), SITE(29882), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t47149 = ({ const Value t47148[] = {col_24975, Value(0.7)}; call(css12_24963, undefined, t47148, uint32_t(2)); }); set(c2_24962, NM(25), t47149, SITE(29883)); t47149; });
(void)({ const Value t47150[] = {Value(function(w2845, "", 0, {c2_24962}, 2))}; call(G.plain_438, undefined, t47150, uint32_t(1)); });
(void)({ const Value t47151 = c2_24962; invoke(t47151, NM(159), SITE(29884), nullptr, uint32_t(0)); });
{ double e_25001 = 0.0;
for (; (e_25001 < 6.0); (e_25001 = (e_25001 + 1.0))) {
{
double H6_25002 = ((low9_24969 + 640.0) - (130.0 * e_25001));
bool on13_25003 = false;
{ double i_25004 = 0.0;
for (; less(Value(i_25004), N8_24957, 0); (i_25004 = (i_25004 + 1.0))) {
{
double X_25005 = (num(add(i0_24956, Value(i_25004))) * num(dx_24959)); Value y_25006 = ({ const Value t47154 = K_24953; ({ const Value t47155[] = {Value((H6_25002 + (34.0 * num(({ const Value t47156[] = {sd_24967, Value((2550.0 + e_25001)), Value((X_25005 / (num(z_24955) * 0.05)))}; call(G.noise_225, undefined, t47156, uint32_t(3)); }))))), z_24955}; invoke(t47154, NM(297), SITE(29885), t47155, uint32_t(2)); }); }); bool yes_25007 = ((less(element(D9_24972, i_25004), Value(0.0), 1) && less(y_25006, add(element(Y_24961, i_25004), Value(2.0)), 1)) && less(({ const Value t47157[] = {sd_24967, Value((2560.0 + e_25001)), Value((X_25005 / (num(z_24955) * 0.017)))}; call(G.noise_225, undefined, t47157, uint32_t(3)); }), Value(0.26), 1));
if (yes_25007) {
(void)({ const Value t47158 = c2_24962; const Value t47159 = element(t47158, (on13_25003 ? TX(102) : TX(103))); ({ const Value t47160[] = {add(x02_24958, Value((i_25004 * num(SP_24960)))), y_25006}; call(t47159, t47158, t47160, uint32_t(2)); }); });
}
(void)(on13_25003 = yes_25007);
}
} }
}
} }
(void)({ const Value t47162 = ({ const Value t47161[] = {col_24975, Value(0.5)}; call(css12_24963, undefined, t47161, uint32_t(2)); }); set(c2_24962, NM(158), t47162, SITE(29886)); t47162; });
(void)({ const double t47163 = Jmax(0.7, (11.0 * m3_24970)); set(c2_24962, NM(162), Value(t47163), SITE(29887)); t47163; });
(void)({ const Value t47164 = c2_24962; invoke(t47164, NM(163), SITE(29888), nullptr, uint32_t(0)); });
return undefined;
}
// avenue2 89066
Value f3059(Value K_26918, Value Q2_26919, Value z_26920, double share6_26921) { Globals& G = *now_; if (missing(share6_26921)) share6_26921 = 0.6; 
if (truthy(get(K_26918, NM(1592), SITE(32351)))) {
{
(void)({ const Value t51409 = K_26918; ({ const Value t51410[] = {TX(2113), made(SHAPE(467), {z_26920, Value(share6_26921)})}; invoke(t51409, NM(1592), SITE(32352), t51410, uint32_t(2)); }); });
return undefined;
}
}
const Value t51411 = K_26918; needObject(t51411); Value c2_26922 = get(t51411, NM(128), SITE(32353)); Value time_26923 = get(t51411, NM(123), SITE(32354)); const Value t51413 = listOf(({ const Value t51412[] = {K_26918, z_26920, Value(4.0)}; call(G.span3_2737, undefined, t51412, uint32_t(3)); })); Value x02_26924 = element(t51413, 0.0); Value x12_26925 = element(t51413, 1.0); double G16_26926 = 17.0;
for (Walk t51414(listed({Value(1.0), Value((-1.0))})); t51414.next();) { Value d_26927 = t51414.now();
{
double v_26928 = (num(d_26927) * (11.0 + (3.0 * num(({ const Value t51415[] = {get(Q2_26919, NM(106), SITE(32355)), Value(double(i32(num(z_26920)) | i32(0.0))), add(d_26927, Value(2.0))}; call(G.hash_224, undefined, t51415, uint32_t(3)); }))))); double off3_26929 = (v_26928 * num(time_26923)); Value l_26930 = Value(array());
{ double i_26932 = std::floor(((num(x02_26924) - off3_26929) / G16_26926));
for (; ({ double t51417 = i_26932; (t51417 <= std::ceil(((num(x12_26925) - off3_26929) / G16_26926))); }); (i_26932 = (i_26932 + 1.0))) {
{
if (less(({ const Value t51418[] = {get(Q2_26919, NM(106), SITE(32356)), add(Value(7210.0), d_26927), Value(double(i32(num(z_26920)) | i32(0.0))), Value(i_26932)}; call(G.hash_224, undefined, t51418, uint32_t(4)); }), Value(share6_26921), 1)) {
continue;
}
double X_26933 = ({ double t51420 = ((i_26932 * G16_26926) + off3_26929); (t51420 + (6.0 * num(({ const Value t51419[] = {get(Q2_26919, NM(106), SITE(32357)), Value(7212.0), Value(i_26932)}; call(G.hash_224, undefined, t51419, uint32_t(3)); })))); });
if ((less(Value(X_26933), add(({ const Value t51421 = Q2_26919; ({ const Value t51422[] = {z_26920}; invoke(t51421, NM(95), SITE(32358), t51422, uint32_t(1)); }); }), Value(4.0)), 0) || (X_26933 > (num(({ const Value t51423 = Q2_26919; ({ const Value t51424[] = {z_26920}; invoke(t51423, NM(96), SITE(32359), t51424, uint32_t(1)); }); })) - 4.0)))) {
continue;
}
(void)({ const Value t51425 = l_26930; ({ const Value t51426[] = {({ const Value t51427 = K_26918; ({ const Value t51428[] = {Value(X_26933), z_26920}; invoke(t51427, NM(296), SITE(32360), t51428, uint32_t(2)); }); }), ({ const Value t51429 = K_26918; ({ const Value t51430[] = {add(({ const Value t51431 = Q2_26919; ({ const Value t51432[] = {Value(X_26933)}; invoke(t51431, NM(364), SITE(32361), t51432, uint32_t(1)); }); }), Value(0.8)), Value((num(z_26920) - num(d_26927)))}; invoke(t51429, NM(297), SITE(32362), t51430, uint32_t(2)); }); })}; invoke(t51425, NM(2), SITE(32363), t51426, uint32_t(2)); }); });
}
} }
(void)({ const Value t51435 = ({ const Value t51433 = K_26918; ({ const Value t51434[] = {(less(d_26927, Value(0.0), 1) ? listed({Value(255.0), Value(238.0), Value(206.0)}) : listed({Value(255.0), Value(92.0), Value(76.0)})), Value(0.85)}; invoke(t51433, NM(233), SITE(32364), t51434, uint32_t(2)); }); }); set(c2_26922, NM(25), t51435, SITE(32365)); t51435; });
double e_26931 = Jmax(1.2, ({ double t51436 = (0.7 * num(get(K_26918, NM(181), SITE(32366)))); (t51436 / num(add(z_26920, get(K_26918, NM(285), SITE(32367))))); }));
{ double i_26934 = 0.0;
for (; ({ double t51438 = i_26934; less(Value(t51438), lengthOf(l_26930, SITE(32368)), 0); }); (void)(i_26934 = (i_26934 + 2.0))) {
(void)({ const Value t51439 = c2_26922; ({ const Value t51440[] = {element(l_26930, i_26934), element(l_26930, (i_26934 + 1.0)), Value((e_26931 * 1.5)), Value(e_26931)}; invoke(t51439, NM(44), SITE(32369), t51440, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// t 90131
Value f3177(Value q2_27643, Value K_27625) { 
return ({ const Value t53295 = K_27625; ({ const Value t53296[] = {({ const Value t53297 = K_27625; ({ const Value t53298[] = {({ const Value t53299 = get(K_27625, NM(171), SITE(33447)); ({ const Value t53300[] = {q2_27643}; invoke(t53299, NM(267), SITE(33448), t53300, uint32_t(1)); }); }), get(get(K_27625, NM(171), SITE(33449)), NM(78), SITE(33450)), Value(0.14)}; invoke(t53297, NM(234), SITE(33451), t53298, uint32_t(3)); }); })}; invoke(t53295, NM(233), SITE(33452), t53296, uint32_t(1)); }); });
}
// molten 90157
Value f3178(Value K_27652, Value Q2_27653, double z_27654) { Globals& G = *now_; 
if (truthy(get(K_27652, NM(1592), SITE(33453)))) {
{
(void)({ const Value t53301 = K_27652; ({ const Value t53302[] = {TX(2156), made(SHAPE(474), {Value(z_27654)})}; invoke(t53301, NM(1592), SITE(33454), t53302, uint32_t(2)); }); });
return undefined;
}
}
const Value t53303 = K_27652; needObject(t53303); Value c2_27655 = get(t53303, NM(128), SITE(33455)); Value time_27656 = get(t53303, NM(123), SITE(33456)); const Value t53305 = listOf(({ const Value t53304[] = {K_27652, Value(z_27654), Value(9.0)}; call(G.span3_2737, undefined, t53304, uint32_t(3)); })); Value x02_27657 = element(t53305, 0.0); Value x12_27658 = element(t53305, 1.0); double a2_27659 = Jmax(num(x02_27657), num(add(({ const Value t53306 = Q2_27653; ({ const Value t53307[] = {Value(z_27654)}; invoke(t53306, NM(95), SITE(33457), t53307, uint32_t(1)); }); }), Value(6.0)))); double b_27660 = Jmin(num(x12_27658), (num(({ const Value t53308 = Q2_27653; ({ const Value t53309[] = {Value(z_27654)}; invoke(t53308, NM(96), SITE(33458), t53309, uint32_t(1)); }); })) - 6.0));
if ((b_27660 <= a2_27659)) {
return undefined;
}
double m3_27662 = ({ Value t53310 = get(K_27652, NM(181), SITE(33459)); (num(t53310) / num(add(Value(z_27654), get(K_27652, NM(285), SITE(33460))))); }); double h4_27663 = Jmax(2.4, (2.2 * m3_27662)); Value g_27664 = ({ const Value t53311 = c2_27655; ({ const Value t53312[] = {Value(0.0), Value((num(f3179(get(K_27652, NM(77), SITE(33461)), K_27652, Q2_27653, z_27654)) - (26.0 * m3_27662))), Value(0.0), add(f3179(get(K_27652, NM(77), SITE(33462)), K_27652, Q2_27653, z_27654), Value(h4_27663))}; invoke(t53311, NM(265), SITE(33463), t53312, uint32_t(4)); }); });
(void)({ const Value t53313 = g_27664; ({ const Value t53314[] = {Value(0.0), ({ const Value t53315 = K_27652; ({ const Value t53316[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.0)}; invoke(t53315, NM(233), SITE(33464), t53316, uint32_t(2)); }); })}; invoke(t53313, NM(43), SITE(33465), t53314, uint32_t(2)); }); });
(void)({ const Value t53317 = g_27664; ({ const Value t53318[] = {Value(1.0), ({ const Value t53319 = K_27652; ({ const Value t53320[] = {listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t53319, NM(233), SITE(33466), t53320, uint32_t(2)); }); })}; invoke(t53317, NM(43), SITE(33467), t53318, uint32_t(2)); }); });
(void)({ const Value t53321 = g_27664; set(c2_27655, NM(25), t53321, SITE(33468)); t53321; });
(void)({ const Value t53322 = c2_27655; ({ const Value t53323[] = {({ const Value t53324 = K_27652; ({ const Value t53325[] = {Value(a2_27659), Value(z_27654)}; invoke(t53324, NM(296), SITE(33469), t53325, uint32_t(2)); }); }), Value((num(f3179(get(K_27652, NM(77), SITE(33470)), K_27652, Q2_27653, z_27654)) - (26.0 * m3_27662))), Value(({ Value t53330 = ({ const Value t53326 = K_27652; ({ const Value t53327[] = {Value(b_27660), Value(z_27654)}; invoke(t53326, NM(296), SITE(33471), t53327, uint32_t(2)); }); }); (num(t53330) - num(({ const Value t53328 = K_27652; ({ const Value t53329[] = {Value(a2_27659), Value(z_27654)}; invoke(t53328, NM(296), SITE(33472), t53329, uint32_t(2)); }); }))); })), Value(((26.0 * m3_27662) + h4_27663))}; invoke(t53322, NM(44), SITE(33473), t53323, uint32_t(4)); }); });
(void)({ const Value t53331 = c2_27655; invoke(t53331, NM(159), SITE(33474), nullptr, uint32_t(0)); });
(void)({ const Value t53332 = c2_27655; ({ const Value t53333[] = {({ const Value t53334 = K_27652; ({ const Value t53335[] = {Value(a2_27659), Value(z_27654)}; invoke(t53334, NM(296), SITE(33475), t53335, uint32_t(2)); }); }), f3179(Value(a2_27659), K_27652, Q2_27653, z_27654)}; invoke(t53332, NM(166), SITE(33476), t53333, uint32_t(2)); }); });
(void)({ const Value t53336 = c2_27655; ({ const Value t53337[] = {({ const Value t53338 = K_27652; ({ const Value t53339[] = {Value(b_27660), Value(z_27654)}; invoke(t53338, NM(296), SITE(33477), t53339, uint32_t(2)); }); }), f3179(Value(b_27660), K_27652, Q2_27653, z_27654)}; invoke(t53336, NM(165), SITE(33478), t53337, uint32_t(2)); }); });
(void)({ const Value t53340 = c2_27655; ({ const Value t53341[] = {({ const Value t53342 = K_27652; ({ const Value t53343[] = {Value(b_27660), Value(z_27654)}; invoke(t53342, NM(296), SITE(33479), t53343, uint32_t(2)); }); }), add(f3179(Value(b_27660), K_27652, Q2_27653, z_27654), Value(h4_27663))}; invoke(t53340, NM(165), SITE(33480), t53341, uint32_t(2)); }); });
(void)({ const Value t53344 = c2_27655; ({ const Value t53345[] = {({ const Value t53346 = K_27652; ({ const Value t53347[] = {Value(a2_27659), Value(z_27654)}; invoke(t53346, NM(296), SITE(33481), t53347, uint32_t(2)); }); }), add(f3179(Value(a2_27659), K_27652, Q2_27653, z_27654), Value(h4_27663))}; invoke(t53344, NM(165), SITE(33482), t53345, uint32_t(2)); }); });
(void)({ const Value t53350 = ({ const Value t53348 = K_27652; ({ const Value t53349[] = {listed({Value(255.0), Value(176.0), Value(84.0)})}; invoke(t53348, NM(233), SITE(33483), t53349, uint32_t(1)); }); }); set(c2_27655, NM(25), t53350, SITE(33484)); t53350; });
(void)({ const Value t53351 = c2_27655; invoke(t53351, NM(161), SITE(33485), nullptr, uint32_t(0)); });
(void)({ const Value t53354 = ({ const Value t53352 = K_27652; ({ const Value t53353[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.8)}; invoke(t53352, NM(233), SITE(33486), t53353, uint32_t(2)); }); }); set(c2_27655, NM(25), t53354, SITE(33487)); t53354; });
double off3_27665 = (num(time_27656) * 1.6);
{ double i_27667 = std::floor(((a2_27659 - off3_27665) / 7.0));
for (; (i_27667 < ((b_27660 - off3_27665) / 7.0)); (i_27667 = (i_27667 + 1.0))) {
{
Value r_27668 = ({ const Value t53356[] = {Value(3.0), Value(i_27667)}; call(G.hash_224, undefined, t53356, uint32_t(2)); });
if (less(r_27668, Value(0.6), 1)) {
continue;
}
double X_27669 = ((i_27667 * 7.0) + off3_27665);
if (((X_27669 < a2_27659) || ((X_27669 + 4.0) > b_27660))) {
continue;
}
(void)({ const Value t53357 = c2_27655; ({ const Value t53358[] = {({ const Value t53359 = K_27652; ({ const Value t53360[] = {Value(X_27669), Value(z_27654)}; invoke(t53359, NM(296), SITE(33488), t53360, uint32_t(2)); }); }), ({ Value t53362 = f3179(Value(X_27669), K_27652, Q2_27653, z_27654); add(t53362, Value((h4_27663 * (0.2 + (0.5 * num(({ const Value t53361[] = {Value(4.0), Value(i_27667)}; call(G.hash_224, undefined, t53361, uint32_t(2)); }))))))); }), Value(((1.5 + (3.0 * num(r_27668))) * m3_27662)), Value(Jmax(1.0, (0.4 * m3_27662)))}; invoke(t53357, NM(44), SITE(33489), t53358, uint32_t(4)); }); });
}
} }
return undefined;
}
// cometAt 90614
Value f3243(Value w_27997, Value s2_27998) { Globals& G = *now_; 
Value c2_27999 = ({ const Value t54020 = w_27997; ({ const Value t54021[] = {s2_27998}; invoke(t54020, NM(87), SITE(33962), t54021, uint32_t(1)); }); }); double n3_28000 = 0.0;
if (truthy(({ const Value t54023 = get(c2_27999, NM(1288), SITE(33963)); !truthy(t54023) ? t54023 : Value(less(s2_27998, Value((num(({ Value t54022 = get(get(c2_27999, NM(1288), SITE(33964)), NM(77), SITE(33965)); add(t54022, get(get(c2_27999, NM(1288), SITE(33966)), NM(75), SITE(33967))); })) / 2.0)), 0)); }))) {
(void)(c2_27999 = ({ const Value t54024 = w_27997; ({ const Value t54025[] = {Value((num(get(c2_27999, NM(98), SITE(33968))) - 1.0))}; invoke(t54024, NM(87), SITE(33969), t54025, uint32_t(1)); }); }));
}
while ((!truthy(get(c2_27999, NM(1288), SITE(33970))) && (({ const double t54026 = n3_28000; n3_28000 = (t54026 + 1.0); t54026; }) < 14.0))) {
(void)(c2_27999 = ({ const Value t54027 = w_27997; ({ const Value t54028[] = {Value((num(get(c2_27999, NM(98), SITE(33971))) - 1.0))}; invoke(t54027, NM(87), SITE(33972), t54028, uint32_t(1)); }); }));
}
return (({ Value t54030 = ({ const Value t54029[] = {get(w_27997, NM(106), SITE(33974)), Value(7990.0), Value(Jround(num(get(c2_27999, NM(98), SITE(33975)))))}; call(G.hash_224, undefined, t54029, uint32_t(3)); }); less(t54030, Value(G.COMET_2791), 0); }) ? made(SHAPE(498), {Value(Jround(num(get(c2_27999, NM(98), SITE(33973)))))}) : null);
}
// at14 90727
Value f3250(double y02_28077, double wide4_28078, double a3_28079, Value col_28080, double streak2_28081, double v_28068, double u_28067, Box* R3_28070, Box* G16_28071, Box* B12_28072) { Globals& G = *now_; 
double q2_28082 = ((v_28068 - y02_28077) / wide4_28078);
double k_28083 = ((a3_28079 * std::exp(((-q2_28082) * q2_28082))) * (1.0 + (streak2_28081 * num(({ const Value t54183[] = {Value(77.0), Value(3.0), Value((q2_28082 * 3.1)), Value((u_28067 * 1.3))}; call(G.noise_225, undefined, t54183, uint32_t(4)); })))));
(void)(R3_28070->v = ({ Value t54184 = R3_28070->v; add(t54184, Value((num(element(col_28080, 0.0)) * k_28083))); }));
(void)(G16_28071->v = ({ Value t54185 = G16_28071->v; add(t54185, Value((num(element(col_28080, 1.0)) * k_28083))); }));
(void)(B12_28072->v = ({ Value t54186 = B12_28072->v; add(t54186, Value((num(element(col_28080, 2.0)) * k_28083))); }));
return undefined;
}
// rocket 93035
Value f3355(Value K_28983, Value P14_28984, Value x_28985, Value h4_28986, Value mat5_28987, Value o_28988) { Globals& G = *now_; if (missing(o_28988)) o_28988 = Value(object()); 
double w_28989 = (num(h4_28986) * 0.085);
(void)({ const Value t56129 = P14_28984; ({ const Value t56130[] = {listed({listed({Value((num(x_28985) - w_28989)), Value((num(h4_28986) * 0.1))}), listed({Value((num(x_28985) - w_28989)), Value((num(h4_28986) * 0.72))}), listed({Value((num(x_28985) - w_28989)), Value((num(h4_28986) * 0.93)), x_28985, h4_28986}), listed({add(x_28985, Value(w_28989)), Value((num(h4_28986) * 0.93)), add(x_28985, Value(w_28989)), Value((num(h4_28986) * 0.72))}), listed({add(x_28985, Value(w_28989)), Value((num(h4_28986) * 0.1))})}), ({ const Value t56131[] = {({ const Value t56132 = get(o_28988, NM(6), SITE(35259)); truthy(t56132) ? t56132 : listed({Value(214.0), Value(214.0), Value(210.0)}); })}; call(mat5_28987, undefined, t56131, uint32_t(1)); })}; invoke(t56129, NM(481), SITE(35260), t56130, uint32_t(2)); }); });
for (Walk t56133(listed({Value((-1.0)), Value(1.0)})); t56133.next();) { Value s2_28990 = t56133.now();
{
(void)({ const Value t56134 = P14_28984; ({ const Value t56135[] = {listed({listed({add(x_28985, Value((num(s2_28990) * w_28989))), Value((num(h4_28986) * 0.3))}), listed({add(x_28985, Value(((num(s2_28990) * w_28989) * 2.5))), Value((num(h4_28986) * 0.04))}), listed({add(x_28985, Value(((num(s2_28990) * w_28989) * 2.5))), Value(0.0)}), listed({add(x_28985, Value(((num(s2_28990) * w_28989) * 1.9))), Value(0.0)}), listed({add(x_28985, Value((num(s2_28990) * w_28989))), Value((num(h4_28986) * 0.12))})}), ({ const Value t56136[] = {({ const Value t56137 = get(o_28988, NM(1629), SITE(35261)); truthy(t56137) ? t56137 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_28987, undefined, t56136, uint32_t(1)); })}; invoke(t56134, NM(245), SITE(35262), t56135, uint32_t(2)); }); });
(void)({ const Value t56138 = P14_28984; ({ const Value t56139[] = {listed({listed({add(x_28985, Value((num(s2_28990) * w_28989))), Value((num(h4_28986) * 0.8))}), listed({add(x_28985, Value(((num(s2_28990) * w_28989) * 1.7))), Value((num(h4_28986) * 0.72))}), listed({add(x_28985, Value((num(s2_28990) * w_28989))), Value((num(h4_28986) * 0.7))})}), ({ const Value t56140[] = {({ const Value t56141 = get(o_28988, NM(1629), SITE(35263)); truthy(t56141) ? t56141 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_28987, undefined, t56140, uint32_t(1)); })}; invoke(t56138, NM(245), SITE(35264), t56139, uint32_t(2)); }); });
}
}
(void)({ const Value t56142 = P14_28984; ({ const Value t56143[] = {Value((num(x_28985) - w_28989)), Value((num(h4_28986) * 0.46)), Value((2.0 * w_28989)), Value((num(h4_28986) * 0.04)), ({ const Value t56144[] = {({ const Value t56145 = get(o_28988, NM(1629), SITE(35265)); truthy(t56145) ? t56145 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_28987, undefined, t56144, uint32_t(1)); }), Value(false)}; invoke(t56142, NM(82), SITE(35266), t56143, uint32_t(6)); }); });
for (Walk t56146(listed({Value(0.56), Value(0.64)})); t56146.next();) { Value y_28991 = t56146.now();
(void)({ const Value t56147 = P14_28984; ({ const Value t56148[] = {x_28985, Value((num(h4_28986) * num(y_28991))), Value((w_28989 * 0.3)), ({ const Value t56149 = K_28983; ({ const Value t56150[] = {({ const Value t56151 = K_28983; ({ const Value t56152[] = {({ const Value t56153 = mat5_28987; ({ const Value t56154[] = {listed({Value(40.0), Value(50.0), Value(60.0)})}; invoke(t56153, NM(1628), SITE(35267), t56154, uint32_t(1)); }); }), G.WARM21_2886, Value((0.8 * num(get(get(K_28983, NM(171), SITE(35268)), NM(203), SITE(35269)))))}; invoke(t56151, NM(234), SITE(35270), t56152, uint32_t(3)); }); })}; invoke(t56149, NM(233), SITE(35271), t56150, uint32_t(1)); }); }), Value(true)}; invoke(t56147, NM(231), SITE(35272), t56148, uint32_t(5)); }); });
}
(void)({ const Value t56155 = P14_28984; ({ const Value t56156[] = {listed({listed({Value((num(x_28985) - (w_28989 * 0.6))), Value((num(h4_28986) * 0.1))}), listed({add(x_28985, Value((w_28989 * 0.6))), Value((num(h4_28986) * 0.1))}), listed({add(x_28985, Value((w_28989 * 0.8))), Value((num(h4_28986) * 0.04))}), listed({Value((num(x_28985) - (w_28989 * 0.8))), Value((num(h4_28986) * 0.04))})}), ({ const Value t56157[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(mat5_28987, undefined, t56157, uint32_t(1)); })}; invoke(t56155, NM(245), SITE(35273), t56156, uint32_t(2)); }); });
return undefined;
}
// tea 94551
Value f3389(Value K_29224, Value n3_29225, Value z_29226, Value i0_29227, Value N8_29228, Value x02_29229, Value dx_29230, Value SP_29231, Value Y_29232) { Globals& G = *now_; 
const Value t56653 = K_29224; needObject(t56653); Value c2_29233 = get(t56653, NM(128), SITE(35580)); Value L3_29234 = get(t56653, NM(171), SITE(35581)); Value css12_29235 = get(t56653, NM(233), SITE(35582)); Value mixc16_29236 = get(t56653, NM(234), SITE(35583)); Value world_29237 = get(t56653, NM(119), SITE(35584)); Value land_29238 = get(t56653, NM(78), SITE(35585)); Value PY_29239 = get(t56653, NM(297), SITE(35586)); Value tone3_29240 = get(t56653, NM(284), SITE(35587)); Value z2_29241 = ({ Value t56654 = G.ROWS5_2948; element(t56654, add(n3_29225, Value(1.0))); }); Value sd_29242 = get(world_29237, NM(106), SITE(35588)); double dx2_29243 = ({ double t56655 = (num(get(K_29224, NM(1466), SITE(35589))) * num(z2_29241)); (t56655 / num(get(K_29224, NM(181), SITE(35590)))); }); Value flush2_29244 = ({ const Value t56656[] = {({ const Value t56657[] = {K_29224}; call(G.dayOf2_2950, undefined, t56657, uint32_t(1)); }), Value(104.0), Value(114.0), Value(124.0), Value(136.0)}; call(G.span4_2954, undefined, t56656, uint32_t(5)); }); Value H22_29245 = Value(array()); Value ok2_29246 = Value(array()); Value here3_29247 = Value(array());
bool any2_29248 = false;
{ double i_29256 = 0.0;
for (; less(Value(i_29256), N8_29228, 0); (i_29256 = (i_29256 + 1.0))) {
{
double X_29257 = (num(add(i0_29227, Value(i_29256))) * num(dx_29230)); Value x_29258 = add(x02_29229, Value((i_29256 * num(SP_29231)))); Value X2_29259 = ({ Value t56663 = get(K_29224, NM(77), SITE(35591)); add(t56663, Value(({ double t56662 = ({ double t56661 = (num(x_29258) - num(({ const Value t56659 = K_29224; ({ const Value t56660[] = {get(K_29224, NM(77), SITE(35592)), z2_29241}; invoke(t56659, NM(296), SITE(35593), t56660, uint32_t(2)); }); }))); (t56661 * num(add(z2_29241, get(K_29224, NM(285), SITE(35594))))); }); (t56662 / num(get(K_29224, NM(181), SITE(35595)))); }))); });
(void)({ double t56668 = i_29256; ({ const Value t56667 = ({ const Value t56664[] = {({ const Value t56665 = land_29238; ({ const Value t56666[] = {add(n3_29225, Value(1.0)), get(K_29224, NM(181), SITE(35596)), Value((num(X2_29259) / dx2_29243))}; invoke(t56665, NM(1375), SITE(35597), t56666, uint32_t(3)); }); }), z2_29241}; call(PY_29239, undefined, t56664, uint32_t(2)); }); put(H22_29245, Value(t56668), t56667); t56667; }); });
Value a2_29260 = ({ const Value t56669 = world_29237; ({ const Value t56670[] = {Value(X_29257), Value(function(w3390, "", 1, {}, 2))}; invoke(t56669, NM(302), SITE(35598), t56670, uint32_t(2)); }); });
(void)({ double t56675 = i_29256; ({ const Value t56674 = (less(a2_29260, Value(0.5), 1) ? ({ const Value t56671[] = {({ Value t56673 = ({ const Value t56672[] = {sd_29242, add(Value(3500.0), n3_29225), Value((X_29257 / (90.0 + (num(z_29226) * 0.5))))}; call(G.noise_225, undefined, t56672, uint32_t(3)); }); add(t56673, Value((num(a2_29260) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_223, undefined, t56671, uint32_t(3)); }) : Value(0.0)); put(here3_29247, Value(t56675), t56674); t56674; }); });
(void)({ double t56678 = i_29256; ({ const Value t56677 = (({ Value t56676 = element(H22_29245, i_29256); less(t56676, add(element(Y_29232, i_29256), Value(2.5)), 1); }) ? element(here3_29247, i_29256) : Value(0.0)); put(ok2_29246, Value(t56678), t56677); t56677; }); });
if (less(element(ok2_29246, i_29256), Value(0.0), 1)) {
(void)(any2_29248 = true);
}
}
} }
if (!any2_29248) {
return undefined;
}
Value col_29250 = ({ const Value t56679[] = {z_29226, ({ const Value t56680 = K_29224; ({ const Value t56681[] = {({ const Value t56682 = L3_29234; ({ const Value t56683[] = {({ const Value t56684[] = {listed({Value(74.0), Value(114.0), Value(48.0)}), listed({Value(140.0), Value(176.0), Value(74.0)}), Value((0.8 * num(flush2_29244)))}; call(G.rgb7_2957, undefined, t56684, uint32_t(3)); })}; invoke(t56682, NM(267), SITE(35599), t56683, uint32_t(1)); }); }), Value(1.0)}; invoke(t56680, NM(281), SITE(35600), t56681, uint32_t(2)); }); })}; call(tone3_29240, undefined, t56679, uint32_t(2)); }); Value dk_29251 = ({ const Value t56685[] = {({ const Value t56686[] = {({ const Value t56687[] = {z_29226, ({ const Value t56688 = L3_29234; ({ const Value t56689[] = {listed({Value(52.0), Value(64.0), Value(40.0)})}; invoke(t56688, NM(267), SITE(35601), t56689, uint32_t(1)); }); })}; call(tone3_29240, undefined, t56687, uint32_t(2)); }), get(L3_29234, NM(78), SITE(35602)), Value(0.2)}; call(mixc16_29236, undefined, t56686, uint32_t(3)); })}; call(css12_29235, undefined, t56685, uint32_t(1)); }); Value top2_29252 = ({ const Value t56690[] = {({ const Value t56691[] = {col_29250, ({ const Value t56692 = L3_29234; ({ const Value t56693[] = {listed({Value(176.0), Value(206.0), Value(104.0)})}; invoke(t56692, NM(204), SITE(35603), t56693, uint32_t(1)); }); }), Value((0.28 * num(get(L3_29234, NM(263), SITE(35604)))))}; call(mixc16_29236, undefined, t56691, uint32_t(3)); })}; call(css12_29235, undefined, t56690, uint32_t(1)); });

(void)f3391(Value(function(w3393, "", 1, {N8_29228, c2_29233, x02_29229, SP_29231, Y_29232, H22_29245, css12_29235, col_29250, here3_29247}, 2)), N8_29228, ok2_29246);
Value G16_29254 = ({ const Value t56694[] = {Value(Jround((({ double t56695 = (less(z2_29241, Value(60.0), 0) ? 9.0 : 7.0); (t56695 * ((num(z_29226) / num(z2_29241)) - 1.0)); }) * 2.0))), Value(3.0), Value(11.0)}; call(G.clamp4_220, undefined, t56694, uint32_t(3)); });
for (Walk t56696(listed({listed({Value(0.0), dk_29251, Value(1.0)}), listed({Value((-0.32)), top2_29252, Value(0.55)})})); t56696.next();) { const Value t56697 = listOf(t56696.now()); Value o_29279 = element(t56697, 0.0); Value st4_29280 = element(t56697, 1.0); Value w_29281 = element(t56697, 2.0);
{
(void)({ const Value t56698 = c2_29233; invoke(t56698, NM(159), SITE(35605), nullptr, uint32_t(0)); });
(void)f3391(Value(function(w3395, "", 1, {G16_29254, o_29279, H22_29245, Y_29232, c2_29233, x02_29229, SP_29231, sd_29242, n3_29225, i0_29227, dx_29230, z_29226, here3_29247}, 2)), N8_29228, ok2_29246);
(void)({ const Value t56699 = st4_29280; set(c2_29233, NM(158), t56699, SITE(35606)); t56699; });
(void)({ const double t56700 = (truthy(o_29279) ? 0.5 : 0.75); set(c2_29233, NM(45), Value(t56700), SITE(35607)); t56700; });
(void)({ const double t56704 = (num(({ const Value t56701[] = {Value((({ double t56703 = ({ double t56702 = (truthy(o_29279) ? 0.34 : 0.5); (t56702 * num(get(K_29224, NM(181), SITE(35608)))); }); (t56703 / num(add(z2_29241, get(K_29224, NM(285), SITE(35609))))); }) * 0.9)), Value(0.7), Value(5.0)}; call(G.clamp4_220, undefined, t56701, uint32_t(3)); })) * num(w_29281)); set(c2_29233, NM(162), Value(t56704), SITE(35610)); t56704; });
(void)({ const Value t56705 = c2_29233; invoke(t56705, NM(163), SITE(35611), nullptr, uint32_t(0)); });
(void)({ const double t56706 = 1.0; set(c2_29233, NM(45), Value(t56706), SITE(35612)); t56706; });
}
}
if (less(z_29226, Value(480.0), 2)) {
{
double m3_29292 = ({ Value t56707 = get(K_29224, NM(181), SITE(35613)); (num(t56707) / num(add(z_29226, get(K_29224, NM(285), SITE(35614))))); }); double Q2_29293 = 46.0;
{ double j_29294 = std::floor(((num(i0_29227) * num(dx_29230)) / Q2_29293));
for (; ({ double t56709 = j_29294; (t56709 <= (((num(add(i0_29227, N8_29228)) * num(dx_29230)) / Q2_29293) + 1.0)); }); (j_29294 = (j_29294 + 1.0))) {
{
double X_29295 = (({ double t56711 = j_29294; (t56711 + (0.6 * num(({ const Value t56710[] = {sd_29242, add(Value(3520.0), n3_29225), Value(j_29294)}; call(G.hash_224, undefined, t56710, uint32_t(3)); })))); }) * Q2_29293); double i_29296 = (Jround((X_29295 / num(dx_29230))) - num(i0_29227));
if ((((i_29296 < 1.0) || (i_29296 >= (num(N8_29228) - 1.0))) || less(element(ok2_29246, i_29296), Value(0.5), 0))) {
continue;
}
Value P14_29297 = ({ const Value t56712[] = {K_29224, add(x02_29229, Value((i_29296 * num(SP_29231)))), add(element(Y_29232, i_29296), Value(2.0)), Value((m3_29292 * num(({ const Value t56713[] = {Value(((({ Value t56714 = element(H22_29245, i_29296); (num(t56714) - num(element(Y_29232, i_29296))); }) - 2.5) / 3.0))}; call(G.clamp4_220, undefined, t56713, uint32_t(1)); })))), ({ const Value t56715[] = {get(K_29224, NM(48), SITE(35615)), Value(0.5)}; call(css12_29235, undefined, t56715, uint32_t(2)); })}; call(G.pen6_2953, undefined, t56712, uint32_t(5)); }); Value q2_29298 = ({ const Value t56716[] = {({ const Value t56717[] = {z_29226, ({ const Value t56718 = L3_29234; ({ const Value t56719[] = {listed({Value(206.0), Value(210.0), Value(206.0)})}; invoke(t56718, NM(267), SITE(35616), t56719, uint32_t(1)); }); })}; call(tone3_29240, undefined, t56717, uint32_t(2)); })}; call(css12_29235, undefined, t56716, uint32_t(1)); }); Value a2_29299 = ({ const Value t56720 = K_29224; ({ const Value t56721[] = {add(add(add(TX(1985), Value(j_29294)), TX(115)), n3_29225), Value((1.4 * (less(get(get(K_29224, NM(120), SITE(35617)), NM(104), SITE(35618)), Value(4.0), 0) ? 6.0 : 0.5)))}; invoke(t56720, NM(363), SITE(35619), t56721, uint32_t(2)); }); });
(void)({ const Value t56722 = P14_29297; ({ const Value t56723[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)})})}), q2_29298, Value(Jmax(1.0, (0.16 * m3_29292)))}; invoke(t56722, NM(246), SITE(35620), t56723, uint32_t(3)); }); });
if ((m3_29292 > 1.2)) {
(void)({ const Value t56724 = P14_29297; ({ const Value t56725[] = {({ const Value t56726 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t56727[] = {Value(function(w3396, "", 1, {a2_29299}, 2))}; invoke(t56726, NM(16), SITE(35621), t56727, uint32_t(1)); }); }), q2_29298, Value(Jmax(0.8, (0.1 * m3_29292)))}; invoke(t56724, NM(246), SITE(35622), t56725, uint32_t(3)); }); });
}
}
} }
}
}
return undefined;
}
// wob 94593
double f3394(Value i_29278, Value sd_29242, Value n3_29225, Value i0_29227, Value dx_29230, Value z_29226) { Globals& G = *now_; 
return (0.35 * num(({ const Value t56761[] = {sd_29242, add(Value(3510.0), n3_29225), Value(({ double t56762 = (num(add(i0_29227, i_29278)) * num(dx_29230)); (t56762 / (30.0 + (num(z_29226) * 0.1))); }))}; call(G.noise_225, undefined, t56761, uint32_t(3)); })));
}
// h4 94686
Value f3410(double e_29397, Value sd_29327, Value n3_29309, Box* i_29386, Box* q2_29384, Value H_2_29388) { Globals& G = *now_; 
return ({ const Value t57018 = H_2_29388; const Value t57019 = Value(((num(q2_29384->v) * 8.0) + e_29397)); Value t57017 = element(t57018, t57019); if (t57017.none()) { t57017 = ({ const Value t57020[] = {sd_29327, Value(((3590.0 + e_29397) + (num(n3_29309) * 7.0))), ({ double t57021 = (num(i_29386->v) * 5.0); add(Value(t57021), q2_29384->v); })}; call(G.hash_224, undefined, t57020, uint32_t(3)); }); put(t57018, t57019, t57017); } t57017; });
}
// function 95695
Value w3509(const Call& c) { (void)c;   const double G16_30090 = num(c.fn->held_()[0]);  Value e_30110 = c[0]; 
return listed({listed({Value(0.0), e_30110}), listed({Value(G16_30090), e_30110})});
}
// function 100965
Value w3665(const Call& c) { (void)c;   const Value kind3_31334 = c.fn->held_()[0];  Value q2_31350 = c[0]; 
return ({ const Value t61989 = element(q2_31350, kind3_31334); truthy(t61989) ? t61989 : Value(0.0); });
}
// mid5 102168
double f3759(Value p_32142) { 
return (num(({ double t63310 = (-num(get(p_32142, NM(1662), SITE(38857)))); add(Value(t63310), get(p_32142, NM(1663), SITE(38858))); })) / 2.0);
}
// function 102191
Value w3762(const Call& c) { (void)c;   const Value e_32157 = c.fn->held_()[0]; const Value s2_32158 = c.fn->held_()[1];  Value h4_32159 = c[0]; 
return Value((equal(get(h4_32159, NM(84), SITE(38860)), e_32157) && (std::fabs((num(get(h4_32159, NM(83), SITE(38861))) - num(s2_32158))) < 2.6)));
}
// fields 104534
Value w3817(const Call& c) { Globals& G = *now_; (void)c;     Value K_32599 = c[0]; Value X_32600 = c[1]; Value near13_32601 = c[2]; Value s2_32602 = c[3]; const Value t63771 = c[4]; needObject(t63771); Value t63772 = get(t63771, NM(961), SITE(39119)); if (t63772.undef()) t63772 = Value(1.0); Value food_32603 = t63772; Value t63773 = get(t63771, NM(1685), SITE(39120)); if (t63773.undef()) t63773 = Value(0.0); Value alps2_32604 = t63773; 
(void)({ const Value t63774 = K_32599; ({ const Value t63775[] = {add(X_32600, Value(12.0)), Value(1.0)}; invoke(t63774, NM(53), SITE(39121), t63775, uint32_t(2)); }); });
(void)({ const double t63776 = (0.25 + (0.75 * num(near13_32601))); set(K_32599, NM(524), Value(t63776), SITE(39122)); t63776; });
if (less(near13_32601, Value(0.06), 1)) {
(void)({ const Value t63777 = K_32599; ({ const Value t63778[] = {X_32600, add(X_32600, Value(25.0)), Value(0.85), Value((0.85 + (0.8 * (1.0 - num(near13_32601)))))}; invoke(t63777, NM(1686), SITE(39123), t63778, uint32_t(4)); }); });
}
(void)({ const double t63779 = 1.0; set(K_32599, NM(524), Value(t63779), SITE(39124)); t63779; });
Value x_32605 = X_32600;
Value n3_32606 = get(K_32599, NM(115), SITE(39125));
if ((equal(n3_32606, Value(0.0)) || (equal(n3_32606, Value(1.0)) && less(s2_32602, Value(0.0), 1)))) {
{
(void)({ const Value t63780 = K_32599; ({ const Value t63781[] = {add(X_32600, Value(1.0)), Value(21.0), Value(2.6), Value(5.0)}; invoke(t63780, NM(623), SITE(39126), t63781, uint32_t(4)); }); });
(void)(x_32605 = add(X_32600, Value(26.0)));
}
}
if (truthy(({ const Value t63782 = food_32603; !truthy(t63782) ? t63782 : Value(equal(n3_32606, Value((less(s2_32602, Value(0.0), 0) ? 1.0 : 2.0)))); }))) {
{
(void)({ const Value t63783 = K_32599; ({ const Value t63784[] = {x_32605, Value(5.0), listed({Value(188.0), Value(184.0), Value(170.0)})}; invoke(t63783, NM(1687), SITE(39127), t63784, uint32_t(3)); }); });
(void)(x_32605 = add(x_32605, Value(7.4)));
(void)({ const Value t63785 = K_32599; ({ const Value t63786[] = {x_32605, Value(5.0), Value(3.2), get(G.C2_3305, NM(1095), SITE(39128)), made(SHAPE(579), {listed({listed({Value(186.0), Value(148.0), Value(78.0)}), listed({Value(150.0), Value(88.0), Value(48.0)}), listed({Value(198.0), Value(180.0), Value(130.0)})})})}; invoke(t63785, NM(1688), SITE(39129), t63786, uint32_t(5)); }); });
(void)(x_32605 = add(x_32605, Value(4.4)));
(void)({ const Value t63787 = K_32599; ({ const Value t63788[] = {add(x_32605, Value(1.5)), Value(6.0), get(G.C2_3305, NM(1689), SITE(39130))}; invoke(t63787, NM(1690), SITE(39131), t63788, uint32_t(3)); }); });
(void)({ const Value t63789 = K_32599; ({ const Value t63790[] = {add(x_32605, Value(4.6)), Value(6.5), get(G.C2_3305, NM(1495), SITE(39132))}; invoke(t63789, NM(1690), SITE(39133), t63790, uint32_t(3)); }); });
(void)(x_32605 = add(x_32605, Value(6.0)));
}
}
while (({ Value t63791 = x_32605; less(t63791, add(X_32600, Value(23.0)), 0); })) {
{
Value q2_32607 = ({ const Value t63792 = K_32599; invoke(t63792, NM(126), SITE(39134), nullptr, uint32_t(0)); }); double d_32608 = (7.0 + (4.0 * num(({ const Value t63793 = K_32599; invoke(t63793, NM(126), SITE(39135), nullptr, uint32_t(0)); }))));
if (({ Value t63795 = ({ const Value t63794 = K_32599; invoke(t63794, NM(126), SITE(39136), nullptr, uint32_t(0)); }); less(t63795, Value((0.15 + (0.85 * num(near13_32601)))), 1); })) {
{
(void)(x_32605 = add(x_32605, Value(7.0)));
continue;
}
}
if (less(q2_32607, Value(0.26), 0)) {
{
(void)({ const Value t63796 = K_32599; ({ const Value t63797[] = {x_32605, Value(d_32608), ({ const Value t63798 = K_32599; ({ const Value t63799[] = {G.CARS2_3308}; invoke(t63798, NM(917), SITE(39137), t63799, uint32_t(1)); }); })}; invoke(t63796, NM(1691), SITE(39138), t63797, uint32_t(3)); }); });
(void)(x_32605 = add(x_32605, Value(6.4)));
}
} else {
if (less(q2_32607, Value(0.44), 0)) {
{
(void)({ const Value t63800 = K_32599; ({ const Value t63801[] = {x_32605, Value(d_32608), ({ const Value t63802 = K_32599; ({ const Value t63803[] = {G.CARS2_3308}; invoke(t63802, NM(917), SITE(39139), t63803, uint32_t(1)); }); }), Value(less(({ const Value t63804 = K_32599; invoke(t63804, NM(126), SITE(39140), nullptr, uint32_t(0)); }), Value(0.5), 0))}; invoke(t63800, NM(928), SITE(39141), t63801, uint32_t(4)); }); });
(void)(x_32605 = add(x_32605, Value(5.2)));
}
} else {
if (less(q2_32607, Value(0.64), 0)) {
{
Value c2_32609 = ({ const Value t63805 = K_32599; ({ const Value t63806[] = {G.TENTS_3306}; invoke(t63805, NM(917), SITE(39142), t63806, uint32_t(1)); }); });
(void)({ const Value t63807 = K_32599; ({ const Value t63808[] = {x_32605, Value((d_32608 - 1.0)), Value(3.6), c2_32609}; invoke(t63807, NM(1692), SITE(39143), t63808, uint32_t(4)); }); });
(void)({ const Value t63809 = K_32599; ({ const Value t63810[] = {Value((num(x_32605) - 0.4)), Value((d_32608 - 0.6)), ({ const Value t63811 = K_32599; ({ const Value t63812[] = {G.CARS2_3308}; invoke(t63811, NM(917), SITE(39144), t63812, uint32_t(1)); }); })}; invoke(t63809, NM(928), SITE(39145), t63810, uint32_t(3)); }); });
(void)({ const Value t63813 = K_32599; ({ const Value t63814[] = {add(x_32605, Value(4.2)), Value((d_32608 - 1.2))}; invoke(t63813, NM(1693), SITE(39146), t63814, uint32_t(2)); }); });
(void)(x_32605 = add(x_32605, Value(6.0)));
}
} else {
if (less(q2_32607, Value(0.78), 0)) {
{
(void)({ const Value t63815 = K_32599; ({ const Value t63816[] = {x_32605, Value((d_32608 + 1.0))}; invoke(t63815, NM(1694), SITE(39147), t63816, uint32_t(2)); }); });
(void)(x_32605 = add(x_32605, Value(7.6)));
}
} else {
if (truthy(alps2_32604)) {
{
(void)({ const Value t63817 = K_32599; ({ const Value t63818[] = {x_32605, Value(d_32608)}; invoke(t63817, NM(53), SITE(39148), t63818, uint32_t(2)); }); });
(void)({ const Value t63819 = K_32599; ({ const Value t63820[] = {x_32605, add(x_32605, Value(2.6)), Value(d_32608), Value((d_32608 + 1.1)), Value(0.68), Value(0.76), get(G.C2_3305, NM(618), SITE(39149))}; invoke(t63819, NM(82), SITE(39150), t63820, uint32_t(7)); }); });
(void)({ const Value t63821 = K_32599; ({ const Value t63822[] = {add(x_32605, Value(0.4)), Value((d_32608 + 0.5)), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3305, NM(618), SITE(39151))}; invoke(t63821, NM(460), SITE(39152), t63822, uint32_t(6)); }); });
(void)({ const Value t63823 = K_32599; ({ const Value t63824[] = {add(x_32605, Value(2.2)), Value((d_32608 + 0.5)), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3305, NM(618), SITE(39153))}; invoke(t63823, NM(460), SITE(39154), t63824, uint32_t(6)); }); });
(void)({ const Value t63825 = K_32599; ({ const Value t63826[] = {add(x_32605, Value(0.7)), Value((d_32608 + 1.3)), Value(0.45), Value(1.0)}; invoke(t63825, NM(1656), SITE(39155), t63826, uint32_t(4)); }); });
(void)({ const Value t63827 = K_32599; ({ const Value t63828[] = {add(x_32605, Value(1.8)), Value((d_32608 + 1.3)), Value(0.45), Value(1.0)}; invoke(t63827, NM(1656), SITE(39156), t63828, uint32_t(4)); }); });
(void)(x_32605 = add(x_32605, Value(4.0)));
}
} else {
{
(void)({ const Value t63829 = K_32599; ({ const Value t63830[] = {x_32605, Value(d_32608), ({ const Value t63831 = K_32599; ({ const Value t63832[] = {G.CARS2_3308}; invoke(t63831, NM(917), SITE(39157), t63832, uint32_t(1)); }); }), Value(3.0)}; invoke(t63829, NM(1695), SITE(39158), t63830, uint32_t(4)); }); });
(void)(x_32605 = add(x_32605, Value(6.2)));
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
// function 104682
Value w3829(const Call& c) { (void)c;   const Value q2_32653 = c.fn->held_()[0]; const Value L3_32651 = c.fn->held_()[1]; const Value R3_32652 = c.fn->held_()[2]; const Value out10_32650 = c.fn->held_()[3]; const double d_32675 = num(c.fn->held_()[4]);  Value i_32676 = c[0]; Value X_32677 = c[1]; Value h4_32678 = c[2]; 
(void)f3827(X_32677, (equal(q2_32653, TX(2406)) ? 0.5 : 0.58), MISSING, out10_32650, L3_32651, R3_32652);
for (Walk t64019(({ const Value t64022 = listed({listed({L3_32651, Value((-1.85))}), listed({Value((-1.85)), R3_32652})}); invoke(t64022, NM(51), SITE(39233), nullptr, uint32_t(0)); })); t64019.next();) { const Value t64020 = listOf(t64019.now()); Value j_32679 = element(t64020, 0.0); const Value t64021 = listOf(element(t64020, 1.0)); Value o0_32680 = element(t64021, 0.0); Value o1_32681 = element(t64021, 1.0);
{
double v_32682 = (0.93 + (0.15 * num(({ const Value t64023[] = {j_32679}; call(h4_32678, undefined, t64023, uint32_t(1)); }))));
if (less(({ const Value t64024[] = {j_32679, Value(1.0)}; call(h4_32678, undefined, t64024, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t64025 = out10_32650; ({ const Value t64026[] = {made(SHAPE(583), {listed({listed({X_32677, o0_32680}), listed({add(X_32677, Value(d_32675)), o0_32680}), listed({add(X_32677, Value(d_32675)), o1_32681}), listed({X_32677, o1_32681})}), listed({Value(v_32682), Value(v_32682), Value((v_32682 * 0.995))})})}; invoke(t64025, NM(2), SITE(39234), t64026, uint32_t(1)); }); });
}
if ((equal(q2_32653, TX(32)) && less(({ const Value t64027[] = {j_32679, Value(2.0)}; call(h4_32678, undefined, t64027, uint32_t(2)); }), Value(0.16), 0))) {
{
Value u_32683 = add(o0_32680, Value(({ double t64029 = (num(o1_32681) - num(o0_32680)); (t64029 * num(({ const Value t64028[] = {j_32679, Value(3.0)}; call(h4_32678, undefined, t64028, uint32_t(2)); }))); })));
(void)({ const Value t64030 = out10_32650; ({ const Value t64031[] = {made(SHAPE(584), {listed({listed({X_32677, u_32683}), listed({add(X_32677, Value((d_32675 * 0.5))), add(u_32683, Value((0.5 * (num(({ const Value t64032[] = {j_32679, Value(4.0)}; call(h4_32678, undefined, t64032, uint32_t(2)); })) - 0.5))))}), listed({add(X_32677, Value(d_32675)), add(u_32683, Value((1.4 * (num(({ const Value t64033[] = {j_32679, Value(5.0)}; call(h4_32678, undefined, t64033, uint32_t(2)); })) - 0.5))))})}), Value(0.035), listed({Value(0.55), Value(0.55), Value(0.55)})})}; invoke(t64030, NM(2), SITE(39235), t64031, uint32_t(1)); }); });
}
}
if ((equal(q2_32653, TX(32)) && less(({ const Value t64034[] = {j_32679, Value(6.0)}; call(h4_32678, undefined, t64034, uint32_t(2)); }), Value(0.3), 0))) {
(void)({ double t64038 = (num(X_32677) - 0.12); Value t64039 = add(o0_32680, Value(({ double t64036 = (num(o1_32681) - num(o0_32680)); (t64036 * num(({ const Value t64035[] = {j_32679, Value(7.0)}; call(h4_32678, undefined, t64035, uint32_t(2)); }))); }))); double t64040 = (0.16 + (0.3 * num(({ const Value t64037[] = {j_32679, Value(8.0)}; call(h4_32678, undefined, t64037, uint32_t(2)); })))); f3824(Value(t64038), t64039, 0.24, t64040, listed({Value(0.66), Value(0.82), Value(0.5)}), MISSING, out10_32650); });
}
if ((equal(q2_32653, TX(2407)) && less(({ const Value t64041[] = {j_32679, Value(2.0)}; call(h4_32678, undefined, t64041, uint32_t(2)); }), Value(0.2), 0))) {
(void)({ Value t64044 = add(X_32677, Value((6.0 * num(({ const Value t64042[] = {j_32679, Value(3.0)}; call(h4_32678, undefined, t64042, uint32_t(2)); }))))); Value t64045 = add(o0_32680, Value((2.0 * num(({ const Value t64043[] = {j_32679, Value(4.0)}; call(h4_32678, undefined, t64043, uint32_t(2)); }))))); f3824(t64044, t64045, 1.6, 0.9, listed({Value(0.8), Value(0.8), Value(0.82)}), MISSING, out10_32650); });
}
}
}
return undefined;
}
// function 104815
Value w3852(const Call& c) { (void)c;   const Value lime_32700 = c.fn->held_()[0]; const Value out10_32650 = c.fn->held_()[1];  Value i_32831 = c[0]; Value X_32832 = c[1]; Value h4_32833 = c[2]; 
if (((less(X_32832, Value((-14.0)), 0) || less(X_32832, Value(84.0), 1)) || (less(X_32832, Value(40.0), 1) && ({ Value t64184 = ({ const Value t64183[] = {Value(0.0)}; call(h4_32833, undefined, t64183, uint32_t(1)); }); less(t64184, Value(((num(X_32832) - 40.0) / 110.0)), 0); })))) {
return undefined;
}
Value e_32834 = add(X_32832, Value(1.5));
(void)({ Value t64191 = listed({listed({X_32832, Value(({ double t64185 = f3850(X_32832); (t64185 - (f3851(X_32832) / 2.0)); }))}), listed({e_32834, Value(({ double t64186 = f3850(e_32834); (t64186 - (f3851(e_32834) / 2.0)); }))}), listed({e_32834, Value(({ double t64187 = f3850(e_32834); (t64187 + (f3851(e_32834) / 2.0)); }))}), listed({X_32832, Value(({ double t64188 = f3850(X_32832); (t64188 + (f3851(X_32832) / 2.0)); }))})}); f3834(t64191, ({ const Value t64189 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t64190[] = {Value(function(w3853, "", 1, {lime_32700, X_32832}, 2))}; invoke(t64189, NM(16), SITE(39252), t64190, uint32_t(1)); }); }), 7.0, undefined, out10_32650); });
return undefined;
}
// function 107007
Value w3919(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_33386 = c.fn->held_()[0];  Value q2_33394 = c[0]; 
if (truthy(({ const Value t65259 = get(H6_33386, NM(345), SITE(39859)); !truthy(t65259) ? t65259 : Value((({ Value t65257 = get(q2_33394, NM(222), SITE(39860)); less(t65257, add(get(H6_33386, NM(345), SITE(39861)), Value(1.0)), 1); }) || ({ Value t65258 = get(q2_33394, NM(223), SITE(39862)); less(t65258, Value(((-num(get(H6_33386, NM(345), SITE(39863)))) - 1.0)), 0); }))); }))) {
return Value(false);
}
(void)({ const double t65261 = ({ Value t65260 = get(q2_33394, NM(223), SITE(39864)); (num(t65260) - num(get(q2_33394, NM(222), SITE(39865)))); }); set(q2_33394, NM(4), Value(t65261), SITE(39866)); t65261; });
(void)({ const double t65263 = ({ Value t65262 = get(q2_33394, NM(225), SITE(39867)); (num(t65262) - num(get(q2_33394, NM(224), SITE(39868)))); }); set(q2_33394, NM(182), Value(t65263), SITE(39869)); t65263; });
(void)({ const Value t65266 = ({ const Value t65264[] = {({ const Value t65265[] = {get(q2_33394, NM(221), SITE(39870))}; call(G.area4_3402, undefined, t65265, uint32_t(1)); })}; call(G.abs10_3401, undefined, t65264, uint32_t(1)); }); set(q2_33394, NM(598), t65266, SITE(39871)); t65266; });
(void)({ const double t65269 = ({ Value t65268 = get(q2_33394, NM(598), SITE(39872)); (num(t65268) / Jmax(0.01, ({ Value t65267 = get(q2_33394, NM(4), SITE(39873)); (num(t65267) * num(get(q2_33394, NM(182), SITE(39874)))); }))); }); set(q2_33394, NM(161), Value(t65269), SITE(39875)); t65269; });
return Value((less(get(q2_33394, NM(4), SITE(39876)), Value(0.3), 1) && less(get(q2_33394, NM(182), SITE(39877)), Value(0.3), 1)));
}
// function 107084
Value w3926(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_33420 = c.fn->held_()[0]; const double mid5_33422 = num(c.fn->held_()[1]);  Value s2_33429 = c[0]; 
return ({ const bool t65359 = (((({ Value t65351 = get(q2_33420, NM(222), SITE(40002)); less(t65351, Value((num(get(s2_33429, NM(222), SITE(40003))) - 0.35)), 1); }) && ({ Value t65352 = get(q2_33420, NM(223), SITE(40004)); less(t65352, add(get(s2_33429, NM(223), SITE(40005)), Value(0.35)), 0); })) && ({ Value t65353 = get(q2_33420, NM(224), SITE(40006)); less(t65353, Value((num(get(s2_33429, NM(224), SITE(40007))) - 0.5)), 1); })) && ({ Value t65354 = get(q2_33420, NM(225), SITE(40008)); less(t65354, add(get(s2_33429, NM(225), SITE(40009)), Value(0.25)), 0); })); !t65359 ? Value(t65359) : ({ const Value t65355[] = {get(s2_33429, NM(221), SITE(40010)), ({ const Value t65356[] = {Value(mid5_33422), add(get(s2_33429, NM(222), SITE(40011)), Value(0.02)), Value((num(get(s2_33429, NM(223), SITE(40012))) - 0.02))}; call(G.clamp4_220, undefined, t65356, uint32_t(3)); }), Value(({ double t65358 = (num(({ Value t65357 = get(q2_33420, NM(224), SITE(40013)); add(t65357, get(q2_33420, NM(225), SITE(40014))); })) / 2.0); Jmin(t65358, (num(get(s2_33429, NM(225), SITE(40015))) - 0.05)); }))}; call(G.inside8_3405, undefined, t65355, uint32_t(3)); }); });
}
// n3 107603
Value f3988(Value t_33742, double sl_33736, Box* ex_33585, Box* eb_33586) { 
return f3989(Value(std::sin(num(t_33742))), sl_33736, (-std::cos(num(t_33742))), ex_33585, eb_33586);
}
// function 107680
Value w4010(const Call& c) { (void)c;   const Value st4_33820 = c.fn->held_()[0];  Value y_33838 = c[0]; Value i_33839 = c[1]; 
return Value((num(y_33838) - num(element(st4_33820, i_33839))));
}
// root 107812
Value f4030(Value s2_33975) { 
while (truthy(get(s2_33975, NM(1288), SITE(40884)))) {
(void)(s2_33975 = get(s2_33975, NM(1288), SITE(40885)));
}
return s2_33975;
}
// wall2 109700
Value f4203(Value A3_35046) { 
Value H6_35047 = get(A3_35046, NM(1747), SITE(42178)); Value p_35048 = get(A3_35046, NM(1749), SITE(42179)); Value e_35049 = get(A3_35046, NM(802), SITE(42180));
if ((!truthy(({ Value t68212; t68212 = ({ const Value t68213 = H6_35047; if (t68213.none()) goto L68211; get(t68213, NM(115), SITE(42181)); }); L68211: t68212; })) || !truthy(p_35048))) {
return undefined;
}
(void)({ const Value t68214 = get(A3_35046, NM(312), SITE(42182)); ({ const Value t68215[] = {TX(2491), listed({Value(({ Value t68216 = get(p_35048, NM(7), SITE(42183)); (num(t68216) - num(element(e_35049, 0.0))); })), Value(({ Value t68217 = get(p_35048, NM(8), SITE(42184)); (num(t68217) - num(element(e_35049, 1.0))); })), Value(({ Value t68218 = get(p_35048, NM(108), SITE(42185)); (num(t68218) - num(element(e_35049, 2.0))); }))})}; invoke(t68214, NM(179), SITE(42186), t68215, uint32_t(2)); }); });
(void)({ const Value t68219 = get(A3_35046, NM(312), SITE(42187)); ({ const Value t68220[] = {TX(1763), get(H6_35047, NM(181), SITE(42188)), Value((num(get(H6_35047, NM(115), SITE(42189))) * 6.0))}; invoke(t68219, NM(787), SITE(42190), t68220, uint32_t(3)); }); });
return undefined;
}
Value w4203(const Call& c) { (void)c;  return Value(f4203(c[0])); }
// function 109790
Value w4218(const Call& c) { Globals& G = *now_; (void)c;   const double o0_35131 = num(c.fn->held_()[0]); const Value i_35138 = c.fn->held_()[1]; const Value A3_35125 = c.fn->held_()[2]; const Value m3_35127 = c.fn->held_()[3]; const Value e_35130 = c.fn->held_()[4];  const Value t68394 = listOf(c[0]); Value u_35141 = element(t68394, 0.0); Value v_35142 = element(t68394, 1.0); 
return ({ Value t68398 = ({ Value t68396 = ({ Value t68395 = get(G.TOWER3_3324, NM(83), SITE(42338)); add(t68395, get(G.TOWER3_3324, NM(101), SITE(42339))); }); add(t68396, Value((num(u_35141) * num(get(G.TOWER3_3324, NM(126), SITE(42340)))))); }); double t68399 = ((o0_35131 + 0.09) + (0.02 * num(i_35138))); f4215(t68398, t68399, ({ Value t68397 = get(G.TOWER3_3324, NM(8), SITE(42341)); add(t68397, Value((num(v_35142) * num(get(G.TOWER3_3324, NM(126), SITE(42342)))))); }), A3_35125, m3_35127, e_35130); });
}
// function 112778
Value w4336(const Call& c) { (void)c;     Value v_35838 = c[0]; Value i_35839 = c[1]; 
return (truthy(v_35838) ? i_35839 : Value((-1.0)));
}
// function 112782
Value w4339(const Call& c) { Globals& G = *now_; (void)c;   Box* h4_35842 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value have2_35837 = c.fn->held_()[1]; const Value l_35835 = c.fn->held_()[2]; const Value e_35841 = c.fn->held_()[3];  Value v_35843 = c[0]; Value i_35844 = c[1]; 
while ((({ Value t69469 = h4_35842->v; less(t69469, Value((num(lengthOf(have2_35837, SITE(42999))) - 1.0)), 0); }) && less(element(have2_35837, add(h4_35842->v, Value(1.0))), i_35844, 2))) {
(h4_35842->v = Value((num(h4_35842->v) + 1.0)));
}
Value a2_35845 = element(have2_35837, h4_35842->v); Value b_35846 = element(have2_35837, ({ double t69470 = (num(lengthOf(have2_35837, SITE(43000))) - 1.0); Jmin(t69470, num(add(h4_35842->v, Value(1.0)))); }));
return ((less(i_35844, a2_35845, 2) || equal(a2_35845, b_35846)) ? element(element(l_35835, a2_35845), e_35841) : ({ const Value t69471[] = {element(element(l_35835, a2_35845), e_35841), element(element(l_35835, b_35846), e_35841), Value(({ double t69472 = (num(i_35844) - num(a2_35845)); (t69472 / (num(b_35846) - num(a2_35845))); }))}; call(G.mix3_221, undefined, t69471, uint32_t(3)); }));
}
// function 113312
Value w4427(const Call& c) { (void)c;   const Value u_36380 = c.fn->held_()[0];  Value v_36381 = c[0]; 
return Value((std::fabs((num(v_36381) - num(u_36380))) > 0.003));
}
// quad2 113567
Value f4494(Value q2_36678, Value f3_36679, double k_36680, double md_36681, Value n4_36682, Value put6_36140, Value V3_36139, Value len2_36101) { 
for (Walk t70985(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t70985.next();) { Value i_36683 = t70985.now();
(void)({ Value t70987 = element(q2_36678, i_36683); f4420(t70987, ({ const Value t70986[] = {element(q2_36678, i_36683)}; call(f3_36679, undefined, t70986, uint32_t(1)); }), Value(k_36680), Value(md_36681), n4_36682, V3_36139, len2_36101); });
}
return undefined;
}
// function 114029
Value w4567(const Call& c) { (void)c;     Value p_37147 = c[0]; 
return element(p_37147, 0.0);
}
// function 114079
Value w4572(const Call& c) { (void)c;   const Value q2_37139 = c.fn->held_()[0]; const Value P14_37155 = c.fn->held_()[1];   
return ({ Value t71432; t71432 = ({ const Value t71433 = q2_37139; const Value t71434 = get(t71433, NM(641), SITE(44052)); if (t71434.none()) goto L71431; ({ const Value t71435[] = {P14_37155}; call(t71434, t71433, t71435, uint32_t(1)); }); }); L71431: t71432; });
}
// longnose 116925
Value f4604(Value P14_37308, Value col_37309, Value o_37310) { Globals& G = *now_; if (missing(o_37310)) o_37310 = Value(object()); 
Value top2_37311 = ({ const Value t71956 = get(o_37310, NM(13), SITE(44275)); !t71956.none() ? t71956 : Value(300.0); });
(void)({ const Value t71957 = P14_37308; ({ const Value t71958[] = {({ const Value t71959[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx_3625, undefined, t71959, uint32_t(5)); }), TX(1423)}; invoke(t71957, NM(96), SITE(44276), t71958, uint32_t(2)); }); });
(void)({ const Value t71960 = P14_37308; ({ const Value t71961[] = {({ const Value t71962[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx_3625, undefined, t71962, uint32_t(5)); }), Value(150.0), Value(226.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), TX(1575), Value(0.25)}), listed({Value(0.7), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t71960, NM(1800), SITE(44277), t71961, uint32_t(4)); }); });
(void)({ const Value t71963 = P14_37308; ({ const Value t71964[] = {({ const Value t71965[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx_3625, undefined, t71965, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t71963, NM(1799), SITE(44278), t71964, uint32_t(4)); }); });
for (Walk t71966(listed({Value(168.0), Value(208.0)})); t71966.next();) { Value y_37319 = t71966.now();
(void)({ const Value t71967 = P14_37308; ({ const Value t71968[] = {glue({TX(2536), y_37319, TX(2537), y_37319}), Value(1.6), TX(1424), Value(0.5)}; invoke(t71967, NM(1799), SITE(44279), t71968, uint32_t(4)); }); });
}
Value c2_37312 = ({ const Value t71969[] = {listed({Value((-92.0)), Value(120.0), Value(3.0)}), listed({Value(92.0), Value(120.0), Value(3.0)}), listed({Value(94.0), Value(232.0), Value(8.0)}), listed({Value(86.0), Value((num(top2_37311) - 10.0)), Value(12.0)}), listed({Value(70.0), top2_37311, Value(8.0)}), listed({Value((-70.0)), top2_37311, Value(8.0)}), listed({Value((-86.0)), Value((num(top2_37311) - 10.0)), Value(12.0)}), listed({Value((-94.0)), Value(232.0), Value(8.0)})}; call(G.pp_3624, undefined, t71969, uint32_t(8)); });
(void)({ const Value t71970 = P14_37308; ({ const Value t71971[] = {c2_37312, col_37309}; invoke(t71970, NM(181), SITE(44280), t71971, uint32_t(2)); }); });
(void)({ const Value t71972 = P14_37308; ({ const Value t71973[] = {c2_37312, Value(120.0), top2_37311, listed({listed({Value(0.0), G.SH_3633, Value(0.4)}), listed({Value(0.4), G.SH_3633, Value(0.0)}), listed({Value(0.85), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t71972, NM(236), SITE(44281), t71973, uint32_t(4)); }); });
(void)({ const Value t71974 = P14_37308; ({ const Value t71975[] = {c2_37312, Value(0.6), TX(2498), Value(0.6)}; invoke(t71974, NM(183), SITE(44282), t71975, uint32_t(4)); }); });
(void)({ Value t71977 = listed({Value(236.0), Value(82.0), Value((num(top2_37311) - 22.0)), Value(76.0), Value(6.0), Value((-1.0)), Value(1.4)}); f4583(P14_37308, t71977, TX(12), made(SHAPE(661), {({ const Value t71976[] = {Value(236.0), Value((num(top2_37311) - 22.0)), Value(0.5)}; call(G.I_3623, undefined, t71976, uint32_t(3)); }), Value(42.0), Value(0.95), Value(0.0), Value(2.4)})); });
(void)({ const Value t71978 = P14_37308; ({ const Value t71979[] = {glue({TX(2538), Value((num(top2_37311) - 21.0))}), Value(4.0), col_37309, Value(1.0)}; invoke(t71978, NM(183), SITE(44283), t71979, uint32_t(4)); }); });
(void)({ const Value t71980 = P14_37308; ({ const Value t71981[] = {TX(2539), Value(1.1), TX(1424), Value(0.9)}; invoke(t71980, NM(1799), SITE(44284), t71981, uint32_t(4)); }); });
Value v_37313 = ({ const Value t71982[] = {Value((num(top2_37311) - 30.0)), Value(84.0), Value((num(top2_37311) - 14.0)), Value(78.0), Value(3.0), Value((-1.0)), Value(1.0)}; call(G.pan2_3627, undefined, t71982, uint32_t(7)); });
(void)({ const Value t71983 = P14_37308; ({ const Value t71984[] = {v_37313, TX(1423)}; invoke(t71983, NM(181), SITE(44285), t71984, uint32_t(2)); }); });
(void)({ const Value t71985 = P14_37308; ({ const Value t71986[] = {v_37313, Value((num(top2_37311) - 30.0)), Value((num(top2_37311) - 13.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), TX(1575), Value(0.3)}), listed({Value(0.7), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t71985, NM(236), SITE(44286), t71986, uint32_t(4)); }); });
for (Walk t71987(listed({Value((-56.0)), Value((-28.0)), Value(0.0), Value(28.0), Value(56.0)})); t71987.next();) { Value x_37320 = t71987.now();
(void)({ const Value t71988 = P14_37308; ({ const Value t71989[] = {({ const Value t71990[] = {Value((num(x_37320) - 4.0)), Value((num(top2_37311) - 1.0)), add(x_37320, Value(4.0)), add(top2_37311, Value(5.0)), Value(2.0)}; call(G.bx_3625, undefined, t71990, uint32_t(5)); }), TX(1426)}; invoke(t71988, NM(181), SITE(44287), t71989, uint32_t(2)); }); });
}
Value f3_37314 = ({ const Value t71991[] = {listed({Value(68.0), Value(62.0), Value(3.0)}), listed({Value(116.0), Value(62.0), Value(6.0)}), listed({Value(122.0), Value(100.0), Value(14.0)}), listed({Value(112.0), Value(128.0), Value(16.0)}), listed({Value(74.0), Value(136.0), Value(10.0)}), listed({Value(56.0), Value(130.0), Value(4.0)})}; call(G.pp_3624, undefined, t71991, uint32_t(6)); });
(void)({ const Value t71992 = P14_37308; ({ const Value t71993[] = {f3_37314, col_37309}; invoke(t71992, NM(96), SITE(44288), t71993, uint32_t(2)); }); });
(void)({ const Value t71994 = P14_37308; ({ const Value t71995[] = {f3_37314, Value(62.0), Value(136.0), listed({listed({Value(0.0), G.SH_3633, Value(0.6)}), listed({Value(0.4), G.SH_3633, Value(0.1)}), listed({Value(0.8), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.24)})})}; invoke(t71994, NM(1800), SITE(44289), t71995, uint32_t(4)); }); });
(void)({ const Value t71996 = P14_37308; ({ const Value t71997[] = {f3_37314, Value(0.6), TX(2498), Value(0.7)}; invoke(t71996, NM(1799), SITE(44290), t71997, uint32_t(4)); }); });
Value h4_37315 = ({ const Value t71998[] = {Value(76.0), Value(58.0), Value(232.0), Value(46.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan2_3627, undefined, t71998, uint32_t(7)); });
(void)({ const Value t71999 = P14_37308; ({ const Value t72000[] = {h4_37315, col_37309}; invoke(t71999, NM(181), SITE(44291), t72000, uint32_t(2)); }); });
(void)({ const Value t72001 = P14_37308; ({ const Value t72002[] = {h4_37315, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), G.SH_3633, Value(0.45)}), listed({Value(0.2), G.SH_3633, Value(0.0)}), listed({Value(0.8), G.SH_3633, Value(0.0)}), listed({Value(1.0), G.SH_3633, Value(0.45)})})}; invoke(t72001, NM(1798), SITE(44292), t72002, uint32_t(4)); }); });
(void)({ const Value t72003 = P14_37308; ({ const Value t72004[] = {h4_37315, Value(190.0), Value(236.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.28)})})}; invoke(t72003, NM(236), SITE(44293), t72004, uint32_t(4)); }); });
(void)({ const Value t72005 = P14_37308; ({ const Value t72006[] = {h4_37315, Value(0.6), TX(2498), Value(0.7)}; invoke(t72005, NM(183), SITE(44294), t72006, uint32_t(4)); }); });
Value g_37316 = ({ const Value t72007[] = {Value(80.0), Value(47.0), Value(208.0), Value(39.0), Value(7.0), Value(0.0), Value(1.6)}; call(G.pan2_3627, undefined, t72007, uint32_t(7)); });
(void)({ const Value t72008 = P14_37308; ({ const Value t72009[] = {g_37316, TX(1423)}; invoke(t72008, NM(181), SITE(44295), t72009, uint32_t(2)); }); });
(void)({ const Value t72010[] = {P14_37308, ({ const Value t72011[] = {Value(84.0), Value(43.0), Value(203.0), Value(35.4), Value(5.0), Value(0.0), Value(1.4)}; call(G.pan2_3627, undefined, t72011, uint32_t(7)); }), Value(84.0), Value(203.0)}; call(G.hole2_3650, undefined, t72010, uint32_t(4)); });
{ double x_37321 = 4.0;
for (; (x_37321 < 42.0); (void)(x_37321 = (x_37321 + 5.0))) {
(void)({ const Value t72013 = P14_37308; ({ const Value t72014[] = {glue({TX(1643), Value(x_37321), TX(2540), ({ const Value t72015[] = {Value((x_37321 * 0.84))}; call(G.N4_3622, undefined, t72015, uint32_t(1)); }), TX(2541)}), Value(1.5), TX(2542), Value(0.8)}; invoke(t72013, NM(1799), SITE(44296), t72014, uint32_t(4)); }); });
} }
(void)({ const Value t72016 = P14_37308; ({ const Value t72017[] = {g_37316, Value(80.0), Value(208.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t72016, NM(236), SITE(44297), t72017, uint32_t(4)); }); });
(void)({ const Value t72018 = P14_37308; ({ const Value t72019[] = {g_37316, Value(0.8), TX(1424), Value(0.6)}; invoke(t72018, NM(183), SITE(44298), t72019, uint32_t(4)); }); });
(void)({ const Value t72020 = P14_37308; ({ const Value t72021[] = {({ const Value t72022[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx_3625, undefined, t72022, uint32_t(5)); }), TX(1423)}; invoke(t72020, NM(96), SITE(44299), t72021, uint32_t(2)); }); });
(void)({ const Value t72023 = P14_37308; ({ const Value t72024[] = {({ const Value t72025[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx_3625, undefined, t72025, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t72023, NM(1799), SITE(44300), t72024, uint32_t(4)); }); });
(void)({ const Value t72026 = P14_37308; ({ const Value t72027[] = {TX(180), ({ const Value t72028[] = {Value(73.0), Value(107.0), Value(99.0), Value(121.0), Value(2.0)}; call(G.bx_3625, undefined, t72028, uint32_t(5)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t72026, NM(257), SITE(44301), t72027, uint32_t(3)); }); });
(void)({ const Value t72029 = P14_37308; ({ const Value t72030[] = {TX(1857), ({ const Value t72031[] = {Value(101.0), Value(107.0), Value(110.0), Value(121.0), Value(2.0)}; call(G.bx_3625, undefined, t72031, uint32_t(5)); })}; invoke(t72029, NM(257), SITE(44302), t72030, uint32_t(2)); }); });
Value b_37317 = ({ const Value t72032[] = {listed({Value((-116.0)), Value(44.0), Value(5.0)}), listed({Value(116.0), Value(44.0), Value(5.0)}), listed({Value(122.0), Value(80.0), Value(6.0)}), listed({Value((-122.0)), Value(80.0), Value(6.0)})}; call(G.pp_3624, undefined, t72032, uint32_t(4)); });
(void)({ const Value t72033 = P14_37308; ({ const Value t72034[] = {b_37317, TX(1423)}; invoke(t72033, NM(181), SITE(44303), t72034, uint32_t(2)); }); });
(void)({ const Value t72035 = P14_37308; ({ const Value t72036[] = {b_37317, Value(44.0), Value(80.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.35), TX(1424), Value(0.15)}), listed({Value(0.55), TX(1575), Value(0.5)}), listed({Value(0.72), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.55)})})}; invoke(t72035, NM(236), SITE(44304), t72036, uint32_t(4)); }); });
(void)({ const Value t72037 = P14_37308; ({ const Value t72038[] = {b_37317, Value(0.8), TX(1424), Value(0.6)}; invoke(t72037, NM(183), SITE(44305), t72038, uint32_t(4)); }); });
(void)({ const Value t72039 = P14_37308; ({ const Value t72040[] = {({ const Value t72041[] = {Value(74.0), Value(62.0), Value(6.0)}; call(G.ov_3626, undefined, t72041, uint32_t(3)); }), TX(1424)}; invoke(t72039, NM(96), SITE(44306), t72040, uint32_t(2)); }); });
(void)f4575(P14_37308, 74.0, 62.0, 4.6);
(void)({ const Value t72042 = P14_37308; ({ const Value t72043[] = {Value(0.0), Value(60.0), Value(30.5), Value(14.0)}; invoke(t72042, NM(570), SITE(44307), t72043, uint32_t(4)); }); });
for (Walk t72044(listed({Value(28.0)})); t72044.next();) { Value x_37322 = t72044.now();
(void)({ const Value t72045 = P14_37308; ({ const Value t72046[] = {({ const Value t72047[] = {Value((num(x_37322) - 5.0)), Value(46.0), add(x_37322, Value(5.0)), Value(52.0), Value(1.0)}; call(G.bx_3625, undefined, t72047, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t72045, NM(96), SITE(44308), t72046, uint32_t(3)); }); });
}
(void)({ const Value t72048 = P14_37308; ({ const Value t72049[] = {TX(2543), Value(1.8), TX(1423), Value(1.0)}; invoke(t72048, NM(1799), SITE(44309), t72049, uint32_t(4)); }); });
Value m3_37318 = ({ const Value t72050[] = {Value(111.0), Value(226.0), Value(127.0), Value(278.0), Value(4.0)}; call(G.bx_3625, undefined, t72050, uint32_t(5)); });
(void)({ const Value t72051 = P14_37308; ({ const Value t72052[] = {m3_37318, TX(1423)}; invoke(t72051, NM(96), SITE(44310), t72052, uint32_t(2)); }); });
(void)({ const Value t72053 = P14_37308; ({ const Value t72054[] = {m3_37318, Value(226.0), Value(278.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1575), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t72053, NM(1800), SITE(44311), t72054, uint32_t(4)); }); });
(void)({ const Value t72055 = P14_37308; ({ const Value t72056[] = {m3_37318, Value(0.5), TX(1424), Value(0.6)}; invoke(t72055, NM(1799), SITE(44312), t72056, uint32_t(4)); }); });
return undefined;
}
// of 131785
Value w4637(const Call& c) { (void)c;   const Value span7_37521 = c.fn->held_()[0];  Value i_37522 = c[0]; 
Value n3_37523 = ({ const Value t72503[] = {i_37522}; call(span7_37521, undefined, t72503, uint32_t(1)); });
return (less(n3_37523, Value(1.0), 1) ? glue({TX(2593), n3_37523}) : TX(2));
}
// dim12 137141
Value f4696(Value c2_37850, Value k_37851) { 
return ({ const Value t73245 = c2_37850; ({ const Value t73246[] = {Value(function(w4697, "", 1, {k_37851}, 2))}; invoke(t73245, NM(16), SITE(45081), t73246, uint32_t(1)); }); });
}
// function 140855
Value w4733(const Call& c) { (void)c;     Value v_38220 = c[0]; 
return Value((num(v_38220) * 0.86));
}
// function 142490
Value w4774(const Call& c) { (void)c;     Value a2_38390 = c[0]; Value v_38391 = c[1]; 
return add(a2_38390, Value((num(v_38391) * num(v_38391))));
}
// function 145893
Value w4784(const Call& c) { (void)c;   const Value n3_38460 = c.fn->held_()[0]; const Value left_38458 = c.fn->held_()[1];  Value q3_38466 = c[0]; 
return Value(({ double t74403 = (num(element(n3_38460, get(q3_38466, NM(22), SITE(45774)))) * 2.0); less(Value(t74403), lengthOf(left_38458, SITE(45775)), 1); }));
}
// real2 150931
Value w4802(const Call& c) { Globals& G = *now_; (void)c;     Value lists_38550 = restArgs(c, 0); 
if (G.REAL_4560) {
{
for (Walk t74567(({ const Value t74568 = lists_38550; invoke(t74568, NM(634), SITE(45892), nullptr, uint32_t(0)); })); t74567.next();) { Value c2_38551 = t74567.now();
if (truthy(({ Value t74569 = G.NAMES11_4561; element(t74569, get(c2_38551, NM(110), SITE(45893))); }))) {
{
for (Walk t74570(listed({get(c2_38551, NM(470), SITE(45894)), get(c2_38551, NM(1167), SITE(45895))})); t74570.next();) { Value v_38552 = t74570.now();
if (truthy(v_38552)) {
(void)({ const Value t74572 = ({ Value t74571 = G.NAMES11_4561; element(t74571, get(c2_38551, NM(110), SITE(45896))); }); set(v_38552, NM(64), t74572, SITE(45897)); t74572; });
}
}
}
}
}
}
}
return undefined;
}
// function 151372
Value w4842(const Call& c) { (void)c;   const Value c2_38754 = c.fn->held_()[0]; const Value q2_38757 = c.fn->held_()[1]; Box* ready7_38568 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_38753 = c.fn->held_()[3];  Value d_38763 = c[0]; 
return ({ const Value t74963 = ({ const Value t74958 = ({ const bool t74957 = (!equal(d_38763, c2_38754) && ({ Value t74955 = get(d_38763, NM(110), SITE(46367)); equal(t74955, get(q2_38757, NM(1834), SITE(46368))); })); !t74957 ? Value(t74957) : ({ const Value t74956[] = {s2_38753, d_38763}; call(ready7_38568->v, undefined, t74956, uint32_t(2)); }); }); !truthy(t74958) ? t74958 : Value(!truthy(get(d_38763, NM(1953), SITE(46369)))); }); !truthy(t74963) ? t74963 : Value(({ Value t74962 = ({ Value t74960; t74960 = ({ const Value t74961 = get(s2_38753, NM(1954), SITE(46370)); if (t74961.none()) goto L74959; get(t74961, NM(101), SITE(46371)); }); L74959: t74960; }); !equal(t74962, get(d_38763, NM(49), SITE(46372))); })); });
}
// safety 151336
Value f4917(Value s2_38947, Value c2_38948, Value place9_38949, Box* needs2_38591, Box* par_38590, Value K_38553, Box* sec7_38589, Box* GEAR2_38557) { 
Value l_38950 = ({ const Value t75479[] = {s2_38947, ({ Obj* t75480 = object(4); copyInto(t75480, c2_38948); t75480->put(NM(110), place9_38949); t75480->put(NM(1693), get(c2_38948, NM(1693), SITE(46884))); t75480->put(NM(1907), Value(array())); Value{t75480}; }), ({ const Value t75481[] = {place9_38949}; call(par_38590->v, undefined, t75481, uint32_t(1)); }), ({ const Value t75482 = K_38553; ({ const Value t75483[] = {place9_38949}; invoke(t75482, NM(1856), SITE(46885), t75483, uint32_t(1)); }); })}; call(needs2_38591->v, undefined, t75479, uint32_t(4)); });
return (truthy(lengthOf(l_38950, SITE(46888))) ? glue({TX(2943), ({ const Value t75484[] = {({ const Value t75485[] = {place9_38949}; call(par_38590->v, undefined, t75485, uint32_t(1)); })}; call(sec7_38589->v, undefined, t75484, uint32_t(1)); }), TX(2944), ({ const Value t75488 = ({ const Value t75486 = l_38950; ({ const Value t75487[] = {Value(function(w4918, "", 1, {Value(reinterpret_cast<uint64_t>(GEAR2_38557), 0)}, 2))}; invoke(t75486, NM(16), SITE(46886), t75487, uint32_t(1)); }); }); ({ const Value t75489[] = {TX(2673)}; invoke(t75488, NM(17), SITE(46887), t75489, uint32_t(1)); }); }), TX(2794)}) : TX(2));
}
// function 153180
Value w5023(const Call& c) { (void)c;   const Value trip3_39293 = c.fn->held_()[0];  Value k2_39326 = c[0]; 
return ({ const Value t76599 = ({ const Value t76598 = get(trip3_39293, NM(1897), SITE(47875)); truthy(t76598) ? t76598 : Value(array()); }); ({ const Value t76600[] = {k2_39326}; invoke(t76599, NM(277), SITE(47876), t76600, uint32_t(1)); }); });
}
// function 153337
Value w5037(const Call& c) { (void)c;   const Value here3_39365 = c.fn->held_()[0]; const Value had_39364 = c.fn->held_()[1];  Value t_39373 = c[0]; 
return Value((!truthy(({ const Value t76662 = here3_39365; ({ const Value t76663[] = {t_39373}; invoke(t76662, NM(277), SITE(47918), t76663, uint32_t(1)); }); })) && !truthy(({ const Value t76666 = ({ const Value t76664 = had_39364; ({ const Value t76665[] = {Value((-5.0))}; invoke(t76664, NM(211), SITE(47919), t76665, uint32_t(1)); }); }); ({ const Value t76667[] = {t_39373}; invoke(t76666, NM(277), SITE(47920), t76667, uint32_t(1)); }); }))));
}
// function 153373
Value w5046(const Call& c) { Globals& G = *now_; (void)c;     Value i_39390 = c[0]; 
return made(SHAPE(774), {i_39390, ({ const Value t76760[] = {Value(((num(get(element(G.CARS4_4610, i_39390), NM(2010), SITE(48012))) * 0.0075) + 45.0))}; call(G.round52_4600, undefined, t76760, uint32_t(1)); }), ({ const Value t76761[] = {Value(Jmax(150.0, (num(get(element(G.CARS4_4610, i_39390), NM(2010), SITE(48013))) * 0.12)))}; call(G.round52_4600, undefined, t76761, uint32_t(1)); })});
}
// eventInfo 154503
Value f5076(Value s2_39514, Value key7_39515) { Globals& G = *now_; 
const Value t77077 = listOf(({ const Value t77075 = key7_39515; ({ const Value t77076[] = {TX(115)}; invoke(t77075, NM(20), SITE(48285), t77076, uint32_t(1)); }); })); Value k_39516 = element(t77077, 0.0); Value x_39517 = element(t77077, 1.0); Value q2_39518 = made(SHAPE(782), {key7_39515, k_39516});
if (equal(k_39516, TX(3221))) {
return ({ Obj* t77078 = object(8); copyInto(t77078, q2_39518); t77078->put(NM(64), (equal(x_39517, TX(3228)) ? TX(3226) : TX(3227))); t77078->put(NM(263), TX(2955)); t77078->put(NM(2013), Value(G.FRIDAY_4657)); t77078->put(NM(1335), Value(2.0)); t77078->put(NM(2086), Value(6.0)); t77078->put(NM(960), Value(0.0)); t77078->put(NM(37), (equal(x_39517, TX(3228)) ? TX(3229) : TX(3230))); Value{t77078}; });
}
if (equal(k_39516, TX(528))) {
{
Value c2_39519 = element(G.CLASSES_4646, x_39517);
return ({ Obj* t77079 = object(15); copyInto(t77079, q2_39518); t77079->put(NM(2053), x_39517); t77079->put(NM(64), glue({TX(3231), Value((num(get(s2_39514, NM(1895), SITE(48286))) / 2.0)), TX(2673), get(c2_39519, NM(64), SITE(48287))})); t77079->put(NM(263), TX(2954)); t77079->put(NM(2013), get(c2_39519, NM(2013), SITE(48288))); t77079->put(NM(2087), get(c2_39519, NM(2087), SITE(48289))); t77079->put(NM(2014), get(c2_39519, NM(2014), SITE(48290))); t77079->put(NM(1335), Value(2.0)); t77079->put(NM(2086), Value(1.0)); t77079->put(NM(960), Value(4.0)); t77079->put(NM(2048), Value(true)); t77079->put(NM(1052), get(c2_39519, NM(1052), SITE(48291))); t77079->put(NM(621), get(c2_39519, NM(621), SITE(48292))); t77079->put(NM(632), get(c2_39519, NM(632), SITE(48293))); t77079->put(NM(37), glue({TX(3232), (less(get(c2_39519, NM(1052), SITE(48295)), Value(8.0), 0) ? TX(2) : add(({ const Value t77080[] = {get(c2_39519, NM(1052), SITE(48294))}; call(G.sec5_4601, undefined, t77080, uint32_t(1)); }), TX(3233))), (less(get(c2_39519, NM(621), SITE(48298)), Value(25.0), 0) ? add(({ Value t77082 = add((less(get(c2_39519, NM(1052), SITE(48296)), Value(8.0), 0) ? TX(17) : TX(3234)), TX(3235)); add(t77082, ({ const Value t77081[] = {get(c2_39519, NM(621), SITE(48297))}; call(G.sec5_4601, undefined, t77081, uint32_t(1)); })); }), TX(2676)) : TX(2)), TX(2794)})); Value{t77079}; });
}
}
if (equal(k_39516, TX(3158))) {
{
Value g_39520 = element(G.GROUPS2_4648, x_39517);
return ({ Obj* t77083 = object(13); copyInto(t77083, q2_39518); t77083->put(NM(2088), x_39517); t77083->put(NM(64), glue({TX(3236), get(g_39520, NM(64), SITE(48299))})); t77083->put(NM(263), TX(2954)); t77083->put(NM(2013), get(g_39520, NM(2013), SITE(48300))); t77083->put(NM(2014), get(g_39520, NM(2014), SITE(48301))); t77083->put(NM(1335), Value(2.0)); t77083->put(NM(2086), Value(1.0)); t77083->put(NM(960), Value(3.0)); t77083->put(NM(1389), get(g_39520, NM(1389), SITE(48302))); t77083->put(NM(1735), Value(true)); t77083->put(NM(632), get(g_39520, NM(632), SITE(48303))); t77083->put(NM(37), (equal(x_39517, TX(3243)) ? TX(3237) : glue({TX(3238), (equal(x_39517, TX(2571)) ? TX(3239) : TX(3240)), TX(3241), ({ const Value t77084[] = {Value((num(({ const Value t77085 = global(NM(14), SITE(48304)); ({ Arr* t77086 = array(1); spread(t77086, ({ const Value t77087 = get(g_39520, NM(1389), SITE(48305)); ({ const Value t77088[] = {Value(function(w5077, "", 1, {}, 2))}; invoke(t77087, NM(16), SITE(48306), t77088, uint32_t(1)); }); })); const Value t77086r = invoke(t77085, NM(287), SITE(48307), t77086->a, uint32_t(t77086->n)); keep(t77086); t77086r; }); })) * 0.985))}; call(G.sec5_4601, undefined, t77084, uint32_t(1)); }), TX(3242)}))); Value{t77083}; });
}
}
if (equal(k_39516, TX(192))) {
return ({ Obj* t77089 = object(15); copyInto(t77089, q2_39518); t77089->put(NM(56), TX(3019)); t77089->put(NM(1743), TX(192)); t77089->put(NM(364), TX(2409)); t77089->put(NM(64), element(get(G.SAY2_3309, NM(2089), SITE(48308)), 0.0)); t77089->put(NM(263), TX(2955)); t77089->put(NM(2013), Value(40.0)); t77089->put(NM(2014), listed({Value(500.0), Value(180.0), Value(70.0)})); t77089->put(NM(1335), Value(5.0)); t77089->put(NM(2086), Value(0.0)); t77089->put(NM(960), Value(3.0)); t77089->put(NM(2048), Value(true)); t77089->put(NM(1322), Value(true)); t77089->put(NM(632), Value(2.0)); t77089->put(NM(37), TX(3244)); Value{t77089}; });
}
if (equal(k_39516, TX(3220))) {
return ({ Obj* t77090 = object(13); copyInto(t77090, q2_39518); t77090->put(NM(56), TX(3019)); t77090->put(NM(64), TX(3245)); t77090->put(NM(263), TX(2954)); t77090->put(NM(2013), Value(25.0)); t77090->put(NM(2014), listed({Value(200.0), Value(50.0), Value(0.0)})); t77090->put(NM(1335), Value(0.0)); t77090->put(NM(2086), Value(1.0)); t77090->put(NM(960), Value(2.0)); t77090->put(NM(2048), Value(true)); t77090->put(NM(855), Value(true)); t77090->put(NM(632), Value(3.0)); t77090->put(NM(37), TX(3246)); Value{t77090}; });
}
if (equal(k_39516, TX(3019))) {
return ({ Obj* t77091 = object(12); copyInto(t77091, q2_39518); t77091->put(NM(64), TX(3247)); t77091->put(NM(263), TX(2954)); t77091->put(NM(2013), Value(50.0)); t77091->put(NM(2014), listed({Value(1000.0), Value(350.0), Value(140.0)})); t77091->put(NM(1335), Value(0.0)); t77091->put(NM(2086), Value(0.0)); t77091->put(NM(960), Value(3.0)); t77091->put(NM(2048), Value(true)); t77091->put(NM(1322), Value(true)); t77091->put(NM(632), Value(5.0)); t77091->put(NM(37), TX(3248)); Value{t77091}; });
}
if (truthy(({ const bool t77092 = equal(k_39516, TX(3249)); !t77092 ? Value(t77092) : x_39517; }))) {
return ({ Obj* t77093 = object(14); copyInto(t77093, q2_39518); t77093->put(NM(64), TX(3250)); t77093->put(NM(263), TX(2954)); t77093->put(NM(2013), Value(600.0)); t77093->put(NM(2087), Value(150.0)); t77093->put(NM(2014), listed({Value(50000.0), Value(8000.0), Value(3000.0), Value(1500.0), Value(600.0), Value(0.0)})); t77093->put(NM(1335), Value(2.0)); t77093->put(NM(2086), Value(1.0)); t77093->put(NM(960), Value(6.0)); t77093->put(NM(2048), Value(true)); t77093->put(NM(1432), Value(0.62)); t77093->put(NM(632), Value(25.0)); t77093->put(NM(2090), Value(200.0)); t77093->put(NM(37), TX(3251)); Value{t77093}; });
}
if (equal(k_39516, TX(3249))) {
return ({ Obj* t77094 = object(14); copyInto(t77094, q2_39518); t77094->put(NM(64), TX(3252)); t77094->put(NM(263), TX(2954)); t77094->put(NM(2013), Value(250.0)); t77094->put(NM(2087), Value(75.0)); t77094->put(NM(2014), listed({Value(10000.0), Value(2000.0), Value(500.0), Value(250.0), Value(0.0)})); t77094->put(NM(1335), Value(2.0)); t77094->put(NM(2086), Value(1.0)); t77094->put(NM(960), Value(5.0)); t77094->put(NM(2048), Value(true)); t77094->put(NM(1432), Value(0.8)); t77094->put(NM(632), Value(12.0)); t77094->put(NM(2090), Value(120.0)); t77094->put(NM(37), TX(3253)); Value{t77094}; });
}
if (equal(k_39516, TX(2448))) {
{
Value w_39522 = (equal(x_39517, TX(182)) ? G.VILLAGE_4745 : ({ Value t77096; t77096 = ({ const Value t77097 = element(G.LAND_4744, x_39517); if (t77097.none()) goto L77095; get(t77097, NM(1445), SITE(48309)); }); L77095: t77096; }));
return ({ const Value t77111 = w_39522; !truthy(t77111) ? t77111 : ({ Obj* t77098 = object(18); copyInto(t77098, q2_39518); t77098->put(NM(56), TX(3249)); t77098->put(NM(1445), ({ const Value t77099 = get(w_39522, NM(78), SITE(48310)); truthy(t77099) ? t77099 : x_39517; })); t77098->put(NM(1743), ({ const Value t77100 = get(w_39522, NM(1743), SITE(48311)); truthy(t77100) ? t77100 : TX(2); })); t77098->put(NM(364), ({ const Value t77101 = get(w_39522, NM(364), SITE(48312)); truthy(t77101) ? t77101 : TX(2); })); t77098->put(NM(64), get(w_39522, NM(64), SITE(48313))); t77098->put(NM(263), TX(2954)); t77098->put(NM(2013), get(w_39522, NM(2013), SITE(48314))); t77098->put(NM(2014), ({ const Value t77103 = ({ Arr* t77102 = array(2); spread(t77102, get(w_39522, NM(2014), SITE(48315))); t77102->push(Value(0.0)); Value{t77102}; }); ({ const Value t77104[] = {Value(0.0), Value(5.0)}; invoke(t77103, NM(211), SITE(48316), t77104, uint32_t(2)); }); })); t77098->put(NM(1335), get(w_39522, NM(1335), SITE(48317))); t77098->put(NM(2086), Value(1.0)); t77098->put(NM(960), Value(4.0)); t77098->put(NM(2048), Value(true)); t77098->put(NM(1432), Value(0.95)); t77098->put(NM(632), Value(8.0)); t77098->put(NM(1498), get(w_39522, NM(1498), SITE(48318))); t77098->put(NM(2090), ({ const Value t77105[] = {Value((80.0 + (num(get(w_39522, NM(1498), SITE(48319))) * 0.45)))}; call(G.round52_4600, undefined, t77105, uint32_t(1)); })); t77098->put(NM(37), glue({get(w_39522, NM(37), SITE(48320)), TX(197), (truthy(get(w_39522, NM(78), SITE(48329))) ? glue({TX(3254), get(w_39522, NM(1498), SITE(48321)), TX(1834)}) : (equal(x_39517, G.here_4771) ? glue({get(w_39522, NM(1498), SITE(48322)), TX(3255)}) : (truthy(({ const Value t77110 = ({ const Value t77106 = listed({TX(35), TX(42)}); ({ const Value t77107[] = {x_39517}; invoke(t77106, NM(277), SITE(48327), t77107, uint32_t(1)); }); }); !truthy(t77110) ? t77110 : ({ const Value t77108 = listed({TX(35), TX(42)}); ({ const Value t77109[] = {G.here_4771}; invoke(t77108, NM(277), SITE(48328), t77109, uint32_t(1)); }); }); })) ? glue({get(element(G.LAND_4744, x_39517), NM(64), SITE(48323)), TX(2673), get(w_39522, NM(1498), SITE(48324)), TX(3255)}) : glue({get(element(G.LAND_4744, x_39517), NM(64), SITE(48325)), TX(3256), get(w_39522, NM(1498), SITE(48326)), TX(1834)})))), TX(2794)})); Value{t77098}; }); });
}
}
if (equal(k_39516, TX(3219))) {
return ({ Obj* t77112 = object(9); copyInto(t77112, q2_39518); t77112->put(NM(64), TX(3257)); t77112->put(NM(263), TX(2954)); t77112->put(NM(2013), Value(150.0)); t77112->put(NM(1335), Value(num(x_39517))); t77112->put(NM(2086), Value(0.0)); t77112->put(NM(960), Value(0.0)); t77112->put(NM(1447), Value(2.0)); t77112->put(NM(37), glue({TX(3258), ({ Value t77113 = listed({TX(2), TX(2), TX(2), TX(3259), TX(3260)}); element(t77113, num(x_39517)); }), TX(3261)})); Value{t77112}; });
}
if (equal(k_39516, TX(3165))) {
return ({ Obj* t77114 = object(12); copyInto(t77114, q2_39518); t77114->put(NM(64), (truthy(({ const Value t77120 = ({ const Value t77115 = G.GROUPC_4814; ({ const Value t77116[] = {Value(num(x_39517))}; invoke(t77115, NM(277), SITE(48330), t77116, uint32_t(1)); }); }); !truthy(t77120) ? t77120 : ({ const Value t77117 = G.GROUPC_4814; ({ const Value t77118[] = {({ const Value t77119[] = {Value(num(x_39517))}; call(G.foeOf_4815, undefined, t77119, uint32_t(1)); })}; invoke(t77117, NM(277), SITE(48331), t77118, uint32_t(1)); }); }); })) ? TX(3262) : TX(3263))); t77114->put(NM(263), TX(2954)); t77114->put(NM(2013), Value(0.0)); t77114->put(NM(1335), Value(2.0)); t77114->put(NM(2086), Value(1.0)); t77114->put(NM(960), Value(1.0)); t77114->put(NM(1735), Value(true)); t77114->put(NM(908), Value(num(x_39517))); t77114->put(NM(2014), listed({Value(2000.0), Value(1000.0)})); t77114->put(NM(632), Value(8.0)); t77114->put(NM(37), glue({TX(3264), ({ const Value t77121[] = {Value(num(x_39517))}; call(G.carName_4616, undefined, t77121, uint32_t(1)); }), TX(3265), ({ const Value t77122[] = {({ const Value t77123[] = {Value(num(x_39517))}; call(G.foeOf_4815, undefined, t77123, uint32_t(1)); })}; call(G.carName_4616, undefined, t77122, uint32_t(1)); }), TX(3266)})); Value{t77114}; });
}
if (equal(k_39516, TX(3222))) {
{
Value g_39523 = ({ Value t77124 = get(s2_39514, NM(1929), SITE(48332)); element(t77124, num(x_39517)); });
if (!truthy(g_39523)) {
return null;
}
return ({ Obj* t77125 = object(10); copyInto(t77125, q2_39518); t77125->put(NM(64), glue({TX(3267), get(({ Value t77126 = G.RIVALS_4663; element(t77126, get(g_39523, NM(1754), SITE(48333))); }), NM(115), SITE(48334))})); t77125->put(NM(263), TX(2955)); t77125->put(NM(2013), Value(0.0)); t77125->put(NM(1335), get(g_39523, NM(1335), SITE(48335))); t77125->put(NM(2086), Value(0.0)); t77125->put(NM(960), Value(1.0)); t77125->put(NM(236), g_39523); t77125->put(NM(1735), Value(true)); t77125->put(NM(37), (truthy(get(g_39523, NM(805), SITE(48337))) ? TX(3268) : glue({({ const Value t77127[] = {get(g_39523, NM(2062), SITE(48336))}; call(G.money_4599, undefined, t77127, uint32_t(1)); }), TX(3269)}))); Value{t77125}; });
}
}
return null;
}
// seasonEnd 155324
Value f5153(Value s2_39823) { Globals& G = *now_; 
Value o_39824 = made(SHAPE(814), {get(s2_39823, NM(395), SITE(49858)), Value(array()), get(s2_39823, NM(1943), SITE(49859)), Value(array())});
for (Walk t78553(({ const Value t78554 = global(NM(50), SITE(49860)); ({ const Value t78555[] = {G.CLASSES_4646}; invoke(t78554, NM(442), SITE(49861), t78555, uint32_t(1)); }); })); t78553.next();) { Value c2_39826 = t78553.now();
{
Value l_39827 = f4995(s2_39823, c2_39826); Value k_39828 = ({ const Value t78556 = l_39827; ({ const Value t78557[] = {Value(function(w5154, "", 1, {}, 2))}; invoke(t78556, NM(500), SITE(49862), t78557, uint32_t(1)); }); });
if ((less(k_39828, Value(0.0), 3) && less(get(element(l_39827, k_39828), NM(2026), SITE(49863)), Value(16.0), 1))) {
{
(void)({ const Value t78558 = get(o_39824, NM(2147), SITE(49864)); ({ const Value t78559[] = {made(SHAPE(815), {c2_39826, lengthOf(({ const Value t78563 = ({ const Value t78560 = global(NM(50), SITE(49865)); ({ const Value t78561[] = {({ const Value t78562 = get(element(get(s2_39823, NM(2026), SITE(49866)), c2_39826), NM(2054), SITE(49867)); truthy(t78562) ? t78562 : Value(object()); })}; invoke(t78560, NM(1294), SITE(49868), t78561, uint32_t(1)); }); }); ({ const Value t78564[] = {global(NM(501), SITE(49869))}; invoke(t78563, NM(52), SITE(49870), t78564, uint32_t(1)); }); }), SITE(49871)), add(k_39828, Value(1.0)), get(element(l_39827, k_39828), NM(2026), SITE(49872)), get(element(l_39827, 0.0), NM(64), SITE(49873))})}; invoke(t78558, NM(2), SITE(49874), t78559, uint32_t(1)); }); });
if (equal(k_39828, Value(0.0))) {
{
(void)({ const Value t78565 = get(o_39824, NM(1933), SITE(49875)); ({ const Value t78566[] = {c2_39826}; invoke(t78565, NM(2), SITE(49876), t78566, uint32_t(1)); }); });
(void)({ const Value t78567 = get(s2_39823, NM(2032), SITE(49877)); ({ const Value t78568[] = {made(SHAPE(816), {get(s2_39823, NM(395), SITE(49878)), c2_39826})}; invoke(t78567, NM(2), SITE(49879), t78568, uint32_t(1)); }); });
if (!equal(c2_39826, TX(3574))) {
(void)({ Value t78572 = ({ const Value t78570 = get(s2_39823, NM(1920), SITE(49883)); Value t78569 = get(t78570, NM(632), SITE(49881)); if (!truthy(t78569)) { t78569 = Value(object()); set(t78570, NM(632), t78569, SITE(49882)); } t78569; }); ({ const Value t78571 = get(s2_39823, NM(395), SITE(49880)); put(t78572, c2_39826, t78571); t78571; }); });
}
(void)({ const Value t78573[] = {s2_39823, Value(10.0)}; call(G.known2_4680, undefined, t78573, uint32_t(2)); });
}
}
if (truthy(element(G.FUND_4647, k_39828))) {
(void)({ const Value t78577 = ({ Value t78576 = ({ const Value t78574 = get(o_39824, NM(2149), SITE(49884)); truthy(t78574) ? t78574 : Value(0.0); }); add(t78576, f4980(s2_39823, Value(({ Value t78575 = get(element(G.CLASSES_4646, c2_39826), NM(1933), SITE(49885)); (num(t78575) * num(element(G.FUND_4647, k_39828))); })), TX(3015), Value(false))); }); set(o_39824, NM(2149), t78577, SITE(49886)); t78577; });
}
}
}
}
}
(void)({ const Value t78581 = ({ const Value t78580 = ({ const Value t78578 = get(o_39824, NM(1933), SITE(49887)); ({ const Value t78579[] = {TX(3574)}; invoke(t78578, NM(277), SITE(49888), t78579, uint32_t(1)); }); }); !truthy(t78580) ? t78580 : Value(!truthy(get(get(s2_39823, NM(1920), SITE(49889)), NM(1795), SITE(49890)))); }); set(o_39824, NM(2150), t78581, SITE(49891)); t78581; });
if (truthy(get(o_39824, NM(2150), SITE(49892)))) {
(void)({ Value t78583 = get(s2_39823, NM(1920), SITE(49894)); ({ const Value t78582 = get(s2_39823, NM(395), SITE(49893)); set(t78583, NM(1795), t78582, SITE(49895)); t78582; }); });
}
(void)({ const Value t78586 = (truthy(lengthOf(get(o_39824, NM(2147), SITE(49898)), SITE(49899))) ? ({ const Value t78584 = get(o_39824, NM(2147), SITE(49896)); ({ const Value t78585[] = {Value(function(w5155, "", 1, {}, 2))}; invoke(t78584, NM(16), SITE(49897), t78585, uint32_t(1)); }); }) : listed({TX(3575)})); set(o_39824, NM(246), t78586, SITE(49900)); t78586; });
Value main_39825 = ({ const Value t78587 = get(o_39824, NM(2147), SITE(49901)); ({ const Value t78588[] = {Value(function(w5156, "", 1, {}, 2))}; invoke(t78587, NM(52), SITE(49902), t78588, uint32_t(1)); }); });
for (Walk t78589((truthy(lengthOf(main_39825, SITE(49905))) ? main_39825 : ({ const Value t78590 = get(o_39824, NM(2147), SITE(49903)); ({ const Value t78591[] = {Value(0.0), Value(1.0)}; invoke(t78590, NM(211), SITE(49904), t78591, uint32_t(2)); }); }))); t78589.next();) { Value p_39832 = t78589.now();
(void)({ const Value t78592[] = {s2_39823, glue({TX(3576), (equal(get(p_39832, NM(927), SITE(49912)), Value(1.0)) ? glue({get(({ Value t78593 = G.CLASSES_4646; element(t78593, get(p_39832, NM(2053), SITE(49906))); }), NM(64), SITE(49907)), TX(3577)}) : glue({({ const Value t78594[] = {({ const Value t78595[] = {get(p_39832, NM(927), SITE(49908))}; call(G.nth_4831, undefined, t78595, uint32_t(1)); })}; call(G.cap3_4673, undefined, t78594, uint32_t(1)); }), TX(3467), get(({ Value t78596 = G.CLASSES_4646; element(t78596, get(p_39832, NM(2053), SITE(49909))); }), NM(64), SITE(49910)), TX(2755), get(p_39832, NM(457), SITE(49911)), TX(3578)}))}), (equal(get(p_39832, NM(927), SITE(49913)), Value(1.0)) ? TX(2779) : TX(2))}; call(G.note_4676, undefined, t78592, uint32_t(3)); });
}
if (!truthy(lengthOf(get(o_39824, NM(2147), SITE(49914)), SITE(49915)))) {
(void)({ const Value t78597[] = {s2_39823, TX(3579)}; call(G.note_4676, undefined, t78597, uint32_t(2)); });
}
if (truthy(get(o_39824, NM(2150), SITE(49916)))) {
(void)({ const Value t78598[] = {s2_39823, TX(3580), TX(2779)}; call(G.note_4676, undefined, t78598, uint32_t(3)); });
}
if (f5157(s2_39823, o_39824)) {
(void)({ const Value t78599 = get(o_39824, NM(246), SITE(49917)); ({ const Value t78600[] = {glue({TX(3581), ({ const Value t78601[] = {Value(33.0)}; call(G.carName_4616, undefined, t78601, uint32_t(1)); }), TX(3582)})}; invoke(t78599, NM(2), SITE(49918), t78600, uint32_t(1)); }); });
}
(void)({ const Value t78602 = o_39824; set(s2_39823, NM(479), t78602, SITE(49919)); t78602; });
return undefined;
}
// floor9 156201
Value f5221(Value c2_39988, double h4_39989, Value p2_39977, double x02_39971, double y02_39972, double W8_39969) { if (missing(h4_39989)) h4_39989 = 0.062; 
return ({ const Value t79273 = p2_39977; ({ const Value t79274[] = {Value(x02_39971), Value(y02_39972), Value(W8_39969), Value(h4_39989), c2_39988, Value(0.0)}; invoke(t79273, NM(126), SITE(50488), t79274, uint32_t(6)); }); });
}
// function 156610
Value w5275(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40194 = c[0]; 
return ({ const Value t79646 = p2_40194; ({ const Value t79647[] = {Value(0.28), Value(0.0), G.bottles_1524}; invoke(t79646, NM(431), SITE(50700), t79647, uint32_t(3)); }); });
}
// function 157159
Value w5312(const Call& c) { (void)c;   const Value s2_40324 = c.fn->held_()[0];  Value p2_40341 = c[0]; 
(void)({ const Value t79957 = p2_40341; ({ const Value t79958[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(3902), Value(1.0), Value(0.015)}; invoke(t79957, NM(126), SITE(50932), t79958, uint32_t(7)); }); });
(void)({ const Value t79959 = p2_40341; ({ const Value t79960[] = {Value(0.03), Value(0.08), Value(0.24), Value(0.21), TX(3905)}; invoke(t79959, NM(126), SITE(50933), t79960, uint32_t(5)); }); });
if (!equal(get(s2_40324, NM(2180), SITE(50934)), Value(1.0))) {
(void)({ const Value t79961 = p2_40341; ({ const Value t79962[] = {Value(0.09), Value(0.13), Value(function(w5313, "", 1, {}, 2)), Value((-0.75))}; invoke(t79961, NM(431), SITE(50935), t79962, uint32_t(4)); }); });
}
(void)({ const Value t79963 = p2_40341; ({ const Value t79964[] = {TX(3906), Value(0.15), Value(0.025), Value(0.05), TX(265)}; invoke(t79963, NM(122), SITE(50936), t79964, uint32_t(5)); }); });
return undefined;
}
// function 158121
Value w5404(const Call& c) { (void)c;     Value p3_40657 = c[0]; 
Value c2_40658 = TX(4061);
(void)({ const Value t80704 = p3_40657; ({ const Value t80705[] = {listed({listed({Value((-0.1)), Value(0.035)}), listed({Value(0.06), Value(0.035)})}), c2_40658, Value(0.014)}; invoke(t80704, NM(183), SITE(51312), t80705, uint32_t(3)); }); });
(void)({ const Value t80706 = p3_40657; ({ const Value t80707[] = {listed({listed({Value((-0.09)), Value((-0.02))}), listed({Value(0.05), Value((-0.02))})}), c2_40658, Value(0.012)}; invoke(t80706, NM(183), SITE(51313), t80707, uint32_t(3)); }); });
(void)({ const Value t80708 = p3_40657; ({ const Value t80709[] = {TX(4062), c2_40658, Value(0.0)}; invoke(t80708, NM(217), SITE(51314), t80709, uint32_t(3)); }); });
(void)({ const Value t80710 = p3_40657; ({ const Value t80711[] = {listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.18)), Value(0.04)})}), c2_40658, Value(0.014)}; invoke(t80710, NM(183), SITE(51315), t80711, uint32_t(3)); }); });
(void)({ const Value t80712 = p3_40657; ({ const Value t80713[] = {Value(0.085), Value(0.0), Value(0.005), Value(0.05), TX(4063), Value(0.0)}; invoke(t80712, NM(216), SITE(51316), t80713, uint32_t(6)); }); });
return undefined;
}
// function 158397
Value w5425(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_40705 = c.fn->held_()[0]; const double down5_40714 = num(c.fn->held_()[1]);  Value p2_40724 = c[0]; 
return ({ const Value t80816[] = {p2_40724, made(SHAPE(846), {get(G16_40705, NM(116), SITE(51392)), Value((down5_40714 > 0.5))})}; call(G.gearbox_1514, undefined, t80816, uint32_t(2)); });
}
// put6 158679
Value f5435(Value id_40788, double x_40789, double y_40790, Value on13_40791, Value more7_40792, Value W8_40785) { if (missing(more7_40792)) more7_40792 = Value(object()); 
return ({ const Value t80926 = W8_40785; ({ const Value t80927[] = {({ Obj* t80928 = object(7); t80928->put(NM(49), id_40788); t80928->put(NM(7), Value(x_40789)); t80928->put(NM(8), Value(y_40790)); t80928->put(NM(4), element(get(more7_40792, NM(177), SITE(51448)), 0.0)); t80928->put(NM(182), element(get(more7_40792, NM(177), SITE(51449)), 1.0)); t80928->put(NM(101), on13_40791); copyInto(t80928, more7_40792); Value{t80928}; })}; invoke(t80926, NM(2), SITE(51450), t80927, uint32_t(1)); }); });
}
// f3 158774
double f5448(double a2_40857, Value u_40855, double W8_40820) { 
return (truthy(u_40855) ? (W8_40820 - a2_40857) : a2_40857);
}
// function 159474
Value w5486(const Call& c) { (void)c;     Value p3_40992 = c[0]; 
(void)({ const Value t81761 = p3_40992; ({ const Value t81762[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.36), TX(1670), Value(1.0), Value(0.03)}; invoke(t81761, NM(126), SITE(51883), t81762, uint32_t(7)); }); });
for (Walk t81763(listed({Value(0.1), Value(0.36)})); t81763.next();) { Value a2_40993 = t81763.now();
(void)({ const Value t81764 = p3_40992; ({ const Value t81765[] = {a2_40993, Value(0.0), Value(0.04), Value(0.36), TX(4219), Value(0.0)}; invoke(t81764, NM(126), SITE(51884), t81765, uint32_t(6)); }); });
}
(void)({ const Value t81766 = p3_40992; ({ const Value t81767[] = {Value(0.25), Value(0.36), Value(0.06), Value(0.0), Value(M_PI), TX(4219), Value(0.02)}; invoke(t81766, NM(175), SITE(51885), t81767, uint32_t(7)); }); });
(void)({ const Value t81768 = p3_40992; ({ const Value t81769[] = {TX(4220), Value(0.25), Value(0.2), Value(0.05), TX(4221)}; invoke(t81768, NM(122), SITE(51886), t81769, uint32_t(5)); }); });
(void)({ const Value t81770 = p3_40992; ({ const Value t81771[] = {TX(4222), Value(0.25), Value(0.13), Value(0.038), TX(4221)}; invoke(t81770, NM(122), SITE(51887), t81771, uint32_t(5)); }); });
return undefined;
}
// function 159621
Value w5511(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_40967 = c.fn->held_()[0];  Value p2_41035 = c[0]; 
if (truthy(({ const Value t81896[] = {H6_40967, TX(1814)}; call(G.has8_5047, undefined, t81896, uint32_t(2)); }))) {
{
(void)({ const Value t81897[] = {p2_41035}; call(G.bench_1525, undefined, t81897, uint32_t(1)); });
if (!truthy(({ const Value t81898[] = {H6_40967, TX(4184)}; call(G.has8_5047, undefined, t81898, uint32_t(2)); }))) {
(void)({ const Value t81899[] = {p2_41035}; call(G.under9_5052, undefined, t81899, uint32_t(1)); });
}
}
} else {
(void)({ const Value t81900[] = {p2_41035}; call(G.trestle_5051, undefined, t81900, uint32_t(1)); });
}
return undefined;
}
// v10 160159
Value f5552(Value p_41123, Value s2_41124) { Globals& G = *now_; if (missing(s2_41124)) s2_41124 = Value(object()); 
(void)f1767(p_41123, Value(5.0), made(SHAPE(331), {Value(0.0), TX(217)}));
double a2_41125 = (-0.4175);
(void)({ const Value t82165 = p_41123; ({ const Value t82166[] = {Value((a2_41125 + 0.03)), Value(0.478), Value(0.74), Value(0.03), TX(4333), Value(0.0)}; invoke(t82165, NM(126), SITE(52106), t82166, uint32_t(6)); }); });
for (Walk t82167(listed({Value(1.0), Value(0.0)})); t82167.next();) { Value far7_41129 = t82167.now();
{ double q2_41130 = 0.0;
for (; (q2_41130 < 5.0); (q2_41130 = (q2_41130 + 1.0))) {
{
double x_41131 = ({ double t82169 = f5553(q2_41130, a2_41125); (t82169 + (truthy(far7_41129) ? 0.05 : 0.0)); }); double y_41132 = (truthy(far7_41129) ? 0.515 : 0.49); Value c2_41133 = (truthy(far7_41129) ? TX(4334) : TX(1661)); double h4_41134 = 0.115;
(void)({ const Value t82170 = p_41123; ({ const Value t82171[] = {glue({TX(1643), Value((x_41131 - 0.02)), TX(197), Value(y_41132), TX(1525), Value((x_41131 - 0.02)), TX(197), Value((y_41132 + (h4_41134 * 0.6))), TX(197), Value((x_41131 - 0.036)), TX(197), Value((y_41132 + h4_41134)), TX(1891), Value((x_41131 + 0.036)), TX(1525), Value((x_41131 + 0.02)), TX(197), Value((y_41132 + (h4_41134 * 0.6))), TX(197), Value((x_41131 + 0.02)), TX(197), Value(y_41132), TX(3689)}), ({ const Value t82172 = p_41123; ({ const Value t82173[] = {Value((x_41131 - 0.036)), Value(0.0), Value((x_41131 + 0.036)), Value(0.0), listed({Value(0.0), TX(1658)}), listed({Value(0.45), c2_41133}), listed({Value(1.0), TX(1679)})}; invoke(t82172, NM(236), SITE(52107), t82173, uint32_t(7)); }); }), G.INK13_5082, Value(0.005)}; invoke(t82170, NM(217), SITE(52108), t82171, uint32_t(4)); }); });
(void)({ const Value t82174 = p_41123; ({ const Value t82175[] = {Value(x_41131), Value((y_41132 + h4_41134)), Value(0.036), Value(0.009), TX(1691), G.INK13_5082, Value(0.004)}; invoke(t82174, NM(216), SITE(52109), t82175, uint32_t(7)); }); });
if ((!truthy(far7_41129) && ((q2_41130 == 1.0) || (q2_41130 == 3.0)))) {
{
(void)({ const Value t82176 = p_41123; ({ const Value t82177[] = {glue({TX(1643), Value((x_41131 - 0.031)), TX(197), Value((y_41132 + h4_41134)), TX(1525), Value((x_41131 - 0.02)), TX(197), Value(((y_41132 + h4_41134) + 0.02)), TX(197), Value((x_41131 - 0.006)), TX(197), Value(((y_41132 + h4_41134) + 0.012)), TX(1525), Value((x_41131 + 0.008)), TX(197), Value(((y_41132 + h4_41134) + 0.026)), TX(197), Value((x_41131 + 0.031)), TX(197), Value((y_41132 + h4_41134)), TX(1525), Value(x_41131), TX(197), Value(((y_41132 + h4_41134) - 0.012)), TX(197), Value((x_41131 - 0.031)), TX(197), Value((y_41132 + h4_41134)), TX(3689)}), TX(4335), Value(0.0)}; invoke(t82176, NM(217), SITE(52110), t82177, uint32_t(3)); }); });
(void)({ const Value t82178 = p_41123; ({ const Value t82179[] = {Value((x_41131 + 0.01)), Value(((y_41132 + h4_41134) + 0.008)), Value(0.005), TX(4336), Value(0.0)}; invoke(t82178, NM(112), SITE(52111), t82179, uint32_t(5)); }); });
if ((q2_41130 == 3.0)) {
{
(void)({ const Value t82180 = p_41123; ({ const Value t82181[] = {glue({TX(1643), Value(x_41131), TX(197), Value(((y_41132 + h4_41134) + 0.012)), TX(1525), Value((x_41131 - 0.006)), TX(197), Value(((y_41132 + h4_41134) + 0.05)), TX(197), Value((x_41131 - 0.024)), TX(197), Value(((y_41132 + h4_41134) + 0.062)), TX(1643), Value(x_41131), TX(197), Value(((y_41132 + h4_41134) + 0.012)), TX(1525), Value((x_41131 + 0.004)), TX(197), Value(((y_41132 + h4_41134) + 0.04)), TX(197), Value((x_41131 + 0.02)), TX(197), Value(((y_41132 + h4_41134) + 0.046))}), Value(0.0), TX(4337), Value(0.005)}; invoke(t82180, NM(217), SITE(52112), t82181, uint32_t(4)); }); });
}
}
(void)({ const Value t82182 = p_41123; ({ const Value t82183[] = {glue({TX(1643), Value((x_41131 - 0.024)), TX(197), Value(((y_41132 + h4_41134) - 0.02)), TX(4338)}), Value(0.0), TX(4335), Value(0.006)}; invoke(t82182, NM(217), SITE(52113), t82183, uint32_t(4)); }); });
}
}
}
} }
}
(void)({ const Value t82184 = p_41123; ({ const Value t82185[] = {Value((a2_41125 + 0.03)), Value(0.262), Value(0.74), Value(0.008), TX(1676), Value(0.0)}; invoke(t82184, NM(126), SITE(52114), t82185, uint32_t(6)); }); });
Value R3_41127 = ({ const Value t82186[] = {Value(5.0)}; call(G.rng6_5085, undefined, t82186, uint32_t(1)); });
{ double n3_41135 = 0.0;
for (; (n3_41135 < 16.0); (n3_41135 = (n3_41135 + 1.0))) {
{
double x_41136 = ((a2_41125 + 0.06) + (num(call(R3_41127, undefined, nullptr, uint32_t(0))) * 0.66)); double y_41137 = (0.274 + (num(call(R3_41127, undefined, nullptr, uint32_t(0))) * 0.03));
(void)({ const Value t82188 = p_41123; ({ const Value t82189[] = {listed({listed({Value(x_41136), Value(y_41137)}), listed({Value(((x_41136 + 0.02) + (num(call(R3_41127, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_41137 + ((num(call(R3_41127, undefined, nullptr, uint32_t(0))) - 0.5) * 0.016)))})}), TX(1712), Value(0.0025)}; invoke(t82188, NM(183), SITE(52115), t82189, uint32_t(3)); }); });
}
} }
for (Walk t82190(listed({listed({Value(0.0), Value((a2_41125 + 0.06)), Value(0.215)}), listed({Value(1.0), Value((a2_41125 + 0.06)), Value(0.135)}), listed({Value(2.0), Value((a2_41125 + 0.15)), Value(0.215)}), listed({Value(3.0), Value((a2_41125 + 0.15)), Value(0.135)})})); t82190.next();) { const Value t82191 = listOf(t82190.now()); Value n3_41138 = element(t82191, 0.0); Value x_41139 = element(t82191, 1.0); Value y_41140 = element(t82191, 2.0);
(void)({ const Value t82192 = p_41123; ({ const Value t82193[] = {x_41139, y_41140, Value(function(w5554, "", 1, {n3_41138}, 2))}; invoke(t82192, NM(431), SITE(52116), t82193, uint32_t(3)); }); });
}
(void)({ const Value t82194 = p_41123; ({ const Value t82195[] = {Value((a2_41125 + 0.27)), Value(0.15), Value(0.2), Value(0.075), TX(1665), Value(0.0), Value(0.008)}; invoke(t82194, NM(126), SITE(52117), t82195, uint32_t(7)); }); });
(void)({ const Value t82196 = p_41123; ({ const Value t82197[] = {Value((a2_41125 + 0.27)), Value(0.15), Value(0.2), Value(0.02), TX(4050), Value(0.0)}; invoke(t82196, NM(126), SITE(52118), t82197, uint32_t(6)); }); });
(void)({ const Value t82198 = p_41123; ({ const Value t82199[] = {glue({TX(1643), Value((a2_41125 + 0.31)), TX(4339), Value((a2_41125 + 0.42)), TX(4340)}), Value(0.0), TX(1665), Value(0.007)}; invoke(t82198, NM(217), SITE(52119), t82199, uint32_t(4)); }); });
if ((({ Value t82200 = get(p_41123, NM(135), SITE(52120)); (num(t82200) * num(get(G.Pen2_1493, NM(108), SITE(52121)))); }) > 190.0)) {
(void)({ const Value t82201 = p_41123; ({ const Value t82202[] = {TX(4341), Value((a2_41125 + 0.37)), Value(0.172), Value(0.034), TX(1668), TX(11), Value(600.0)}; invoke(t82201, NM(122), SITE(52122), t82202, uint32_t(7)); }); });
}
return undefined;
}
Value w5552(const Call& c) { (void)c;  return Value(f5552(c[0], c[1])); }
// view 160812
Value w5600(const Call& c) { Globals& G = *now_; (void)c;   const double t1_41248 = num(c.fn->held_()[0]); const Value P14_41246 = c.fn->held_()[1];  Value t_41260 = c[0]; 
return (less(t_41260, Value(t1_41248), 0) ? listed({({ const Value t82590[] = {Value((num(get(P14_41246, NM(128), SITE(52298))) - 1.4)), Value((num(get(P14_41246, NM(128), SITE(52299))) - 0.3)), ({ const Value t82591[] = {t_41260, Value(2.0), Value(t1_41248)}; call(G.S19_5083, undefined, t82591, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82590, uint32_t(3)); }), Value(1.15), Value(1.42)}) : listed({Value((num(get(P14_41246, NM(128), SITE(52300))) - 0.2)), Value(1.15), Value(1.35)}));
}
// fx 160953
Value w5629(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41356 = c.fn->held_()[0]; const bool v_41347 = truthy(c.fn->held_()[1]); const Value G16_41346 = c.fn->held_()[2]; const Value d_41344 = c.fn->held_()[3]; const double dx_41357 = num(c.fn->held_()[4]); const double dead2_41349 = num(c.fn->held_()[5]);  Value x__41362 = c[0]; Value V3_41363 = c[1]; 
if ((less(t_41356, Value(4.5), 0) || !v_41347)) {
(void)({ const Value t82740[] = {x__41362, V3_41363, G16_41346, get(d_41344, NM(110), SITE(52422)), t_41356, Value(dx_41357), (v_41347 ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(120.0), Value(122.0), Value(122.0)})), Value((v_41347 ? (0.7 * (1.0 - num(({ const Value t82741[] = {t_41356, Value(2.5), Value(4.5)}; call(G.S19_5083, undefined, t82741, uint32_t(3)); })))) : 0.5))}; call(G.hazyAt_5115, undefined, t82740, uint32_t(8)); });
}
if (truthy(({ const bool t82743 = !v_41347; !t82743 ? Value(t82743) : ({ const Value t82742[] = {t_41356, Value((dead2_41349 + 0.5)), Value(4.0)}; call(G.on6_5084, undefined, t82742, uint32_t(3)); }); }))) {
(void)({ const Value t82744[] = {x__41362, ({ const Value t82745 = V3_41363; ({ const Value t82746[] = {Value(((num(get(G16_41346, NM(532), SITE(52423))) - 0.3) + dx_41357))}; invoke(t82745, NM(83), SITE(52424), t82746, uint32_t(1)); }); }), Value(({ Value t82747 = get(V3_41363, NM(8), SITE(52425)); (num(t82747) - (0.05 * num(get(V3_41363, NM(135), SITE(52426))))); })), get(V3_41363, NM(135), SITE(52427)), t_41356, Value(14.0), Value(0.8)}; call(G.sparks2_4903, undefined, t82744, uint32_t(7)); });
}
return undefined;
}
// function 161563
Value w5784(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41913 = c.fn->held_()[0];  Value p3_41923 = c[0]; 
return ({ const Value t83747[] = {p3_41923, made(SHAPE(854), {Value(less(t_41913, Value(1.0), 1))})}; call(G.pan_1550, undefined, t83747, uint32_t(2)); });
}
// function 161593
Value w5789(const Call& c) { Globals& G = *now_; (void)c;   const Value what_41930 = c.fn->held_()[0]; const Value ex_41932 = c.fn->held_()[1]; const Value t_41937 = c.fn->held_()[2]; const double out10_41938 = num(c.fn->held_()[3]); const bool big3_41935 = truthy(c.fn->held_()[4]); const Value hx7_41940 = c.fn->held_()[5]; const Value G16_41931 = c.fn->held_()[6]; const Value hy2_41941 = c.fn->held_()[7];  Value p_41942 = c[0]; 
if (equal(what_41930, TX(3923))) {
{
(void)({ const Value t83777 = p_41942; ({ const Value t83778[] = {Value((num(ex_41932) - 0.2)), Value(0.0), Value(function(w5790, "", 1, {t_41937}, 2))}; invoke(t83777, NM(431), SITE(53101), t83778, uint32_t(3)); }); });
if (truthy(({ const Value t83779[] = {t_41937, Value(1.0), Value(3.4)}; call(G.on8_5142, undefined, t83779, uint32_t(3)); }))) {
(void)({ const Value t83780 = p_41942; ({ const Value t83781[] = {listed({listed({add(ex_41932, Value(0.02)), Value(0.17)}), listed({add(ex_41932, Value(0.02)), Value(0.1)})}), TX(3928), Value(0.016)}; invoke(t83780, NM(183), SITE(53102), t83781, uint32_t(3)); }); });
}
return undefined;
}
}
if ((out10_41938 <= 0.02)) {
return undefined;
}
if (big3_41935) {
{
(void)({ const Value t83782 = p_41942; ({ const Value t83783[] = {add(hx7_41940, Value((0.75 * num(({ const Value t83784[] = {t_41937, Value(2.0), Value(4.0)}; call(G.S21_5141, undefined, t83784, uint32_t(3)); }))))), Value(0.0), Value(function(w5791, "", 1, {G16_41931}, 2))}; invoke(t83782, NM(431), SITE(53103), t83783, uint32_t(3)); }); });
}
} else {
(void)({ const Value t83785 = p_41942; ({ const Value t83786[] = {hx7_41940, hy2_41941, Value(function(w5793, "", 1, {what_41930, t_41937}, 2))}; invoke(t83785, NM(431), SITE(53104), t83786, uint32_t(3)); }); });
}
return undefined;
}
// make5 161855
Value f5855(Value id_42179, Value c2_42180) { Globals& G = *now_; 
if (truthy(({ const Value t84165 = ({ const bool t84163 = equal(id_42179, TX(3924)); !t84163 ? Value(t84163) : get(c2_42180, NM(551), SITE(53324)); }); !truthy(t84165) ? t84165 : ({ const Value t84164[] = {get(get(c2_42180, NM(551), SITE(53325)), NM(110), SITE(53326))}; call(G.stubs_1587, undefined, t84164, uint32_t(1)); }); }))) {
(void)(id_42179 = TX(4506));
}
Value G16_42181 = get(c2_42180, NM(425), SITE(53327)); Value own8_42182 = ({ Value t84167; t84167 = ({ const Value t84169 = ({ Value t84168 = G.OWN9_5122; element(t84168, get(c2_42180, NM(419), SITE(53328))); }); if (t84169.none()) goto L84166; const Value t84170 = get(t84169, NM(1971), SITE(53329)); if (t84170.none()) goto L84166; ({ const Value t84171[] = {id_42179, c2_42180, G.ACTS2_5158}; call(t84170, t84169, t84171, uint32_t(3)); }); }); L84166: t84167; });
if (truthy(own8_42182)) {
return own8_42182;
}
if (truthy(get(G16_42181, NM(1131), SITE(53330)))) {
{
if (truthy(({ const Value t84172 = listed({TX(1110), TX(2720), TX(2721), TX(3923), TX(2719)}); ({ const Value t84173[] = {id_42179}; invoke(t84172, NM(277), SITE(53331), t84173, uint32_t(1)); }); }))) {
return f5787(c2_42180, id_42179);
}
if (truthy(({ const Value t84174 = listed({TX(4506), TX(2385), TX(2375), TX(3924), TX(4511)}); ({ const Value t84175[] = {id_42179}; invoke(t84174, NM(277), SITE(53332), t84175, uint32_t(1)); }); }))) {
return ({ Obj* t84176 = object(2); copyInto(t84176, f5787(c2_42180, TX(3923))); t84176->put(NM(246), listed({listed({Value(1.0), get(c2_42180, NM(907), SITE(53333)), ({ const Value t84178 = ({ Value t84177 = made(SHAPE(988), {TX(2375), TX(2385), TX(3924), TX(4506)}); element(t84177, id_42179); }); truthy(t84178) ? t84178 : TX(4506); })})})); Value{t84176}; });
}
if (equal(id_42179, TX(2735))) {
{
Value a2_42183 = f5787(c2_42180, TX(1110));
return ({ Obj* t84179 = object(9); copyInto(t84179, a2_42183); t84179->put(NM(49), TX(2735)); t84179->put(NM(30), Value(1.0)); t84179->put(NM(58), Value(8.6)); t84179->put(NM(97), listed({Value(0.0), Value(8.6)})); t84179->put(NM(246), listed({listed({Value(0.8), get(c2_42180, NM(907), SITE(53334)), TX(2735)}), listed({Value(6.6), get(c2_42180, NM(907), SITE(53335)), TX(4077)})})); t84179->put(NM(930), listed({Value(5.6), Value(6.2)})); t84179->put(NM(2184), ({ Arr* t84180 = array(1); spread(t84180, ({ const Value t84183 = ({ const Value t84181 = get(a2_42183, NM(2184), SITE(53336)); ({ const Value t84182[] = {Value(function(w5856, "", 1, {}, 2))}; invoke(t84181, NM(52), SITE(53337), t84182, uint32_t(1)); }); }); ({ const Value t84184[] = {Value(function(w5857, "", 1, {}, 2))}; invoke(t84183, NM(16), SITE(53338), t84184, uint32_t(1)); }); })); Value{t84180}; })); t84179->put(NM(53), Value(function(w5858, "at", 1, {a2_42183, c2_42180}, 2))); Value{t84179}; });
}
}
}
}
return ({ const Value t84187 = ({ const Value t84186 = ({ Value t84185 = G.ACTS2_5158; element(t84185, id_42179); }); truthy(t84186) ? t84186 : get(G.ACTS2_5158, NM(2190), SITE(53339)); }); ({ const Value t84188[] = {c2_42180}; call(t84187, undefined, t84188, uint32_t(1)); }); });
}
// function 164309
Value w5896(const Call& c) { (void)c;   const Value P14_42388 = c.fn->held_()[0]; const double w_42405 = num(c.fn->held_()[1]);  Value p_42406 = c[0]; 
return ({ const Value t84588 = p_42406; ({ const Value t84589[] = {Value((num(get(P14_42388, NM(128), SITE(53644))) - 0.9)), Value(0.02), Value(function(w5897, "", 1, {Value(w_42405)}, 2))}; invoke(t84588, NM(431), SITE(53645), t84589, uint32_t(3)); }); });
}
// function 164337
Value w5900(const Call& c) { Globals& G = *now_; (void)c;   const Value x_42416 = c.fn->held_()[0]; const Value what_42414 = c.fn->held_()[1];  Value p_42419 = c[0]; 
return ({ const Value t84613[] = {p_42419, x_42416, Value(1.13), what_42414}; call(G.over20_5245, undefined, t84613, uint32_t(4)); });
}
// function 170283
Value w6001(const Call& c) { (void)c;     Value p2_42839 = c[0]; 
(void)({ const Value t85452 = p2_42839; ({ const Value t85453[] = {Value(0.0), Value(1.0), Value(0.5), Value(0.06)}; invoke(t85452, NM(315), SITE(54319), t85453, uint32_t(4)); }); });
(void)({ const Value t85454 = p2_42839; ({ const Value t85455[] = {Value(14.0), Value((-0.6)), Value(0.0), Value(1.0), made(SHAPE(1036), {Value(1.0), Value(1.0), Value(false)})}; invoke(t85454, NM(928), SITE(54320), t85455, uint32_t(5)); }); });
return undefined;
}
// function 547
Value w6175(const Call& c) { (void)c;   const double rows3_43340 = num(c.fn->held_()[0]); Box* row7_43325 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value it_43345 = c[0]; Value i_43346 = c[1]; 
return ({ Obj* t87891 = object(3); copyInto(t87891, it_43345); t87891->put(NM(173), Value(double(i32((num(i_43346) / rows3_43340)) | i32(0.0)))); t87891->put(NM(8), Value(({ double t87892 = Jmod(num(i_43346), rows3_43340); (t87892 * num(row7_43325->v)); }))); Value{t87891}; });
}
// pastel 671
Value w6190(const Call& c) { Globals& G = *now_; (void)c;      
Value p_43398 = get(G.EYE_73, NM(32), SITE(57109));
return (less(p_43398, Value(0.02), 0) ? get(G.C_30, NM(855), SITE(57110)) : glue({TX(2404), Value(Jround((185.0 + (52.0 * num(p_43398))))), TX(1), Value(Jround((194.0 + (45.0 * num(p_43398))))), TX(1), Value(Jround((200.0 + (41.0 * num(p_43398))))), TX(21)}));
}
// function 985
Value w6242(const Call& c) { (void)c;   const Value b_43617 = c.fn->held_()[0]; const Value X_43611 = c.fn->held_()[1]; const Value Y_43624 = c.fn->held_()[2]; const Value ys2_43630 = c.fn->held_()[3];  Value r_43634 = c[0]; Value i_43635 = c[1]; 
return (truthy(i_43635) ? ({ const Value t88519 = b_43617; ({ const Value t88520[] = {({ const Value t88521[] = {r_43634}; call(X_43611, undefined, t88521, uint32_t(1)); }), ({ const Value t88522[] = {element(ys2_43630, i_43635)}; call(Y_43624, undefined, t88522, uint32_t(1)); })}; invoke(t88519, NM(165), SITE(57571), t88520, uint32_t(2)); }); }) : ({ const Value t88523 = b_43617; ({ const Value t88524[] = {({ const Value t88525[] = {r_43634}; call(X_43611, undefined, t88525, uint32_t(1)); }), ({ const Value t88526[] = {element(ys2_43630, i_43635)}; call(Y_43624, undefined, t88526, uint32_t(1)); })}; invoke(t88523, NM(166), SITE(57572), t88524, uint32_t(2)); }); }));
}
// max 3040
Value w6423(const Call& c) { (void)c;     Value r_44874 = c[0]; 
return Value(Jmax(7000.0, (std::ceil(((num(r_44874) * 1.1) / 1000.0)) * 1000.0)));
}
// steel 4180
Value w6484(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45278 = c[0]; Value py2_45279 = c[1]; Value r_45280 = c[2]; 
if (truthy(get(self, NM(326), SITE(59785)))) {
return TX(5431);
}
Value g_45281 = ({ const Value t92229 = get(self, NM(7), SITE(59786)); ({ const Value t92230[] = {px3_45278, Value((num(py2_45279) - num(r_45280))), px3_45278, add(py2_45279, r_45280)}; invoke(t92229, NM(265), SITE(59787), t92230, uint32_t(4)); }); });
(void)({ const Value t92231 = listed({listed({Value(0.0), TX(5373)}), listed({Value(0.5), TX(219)}), listed({Value(1.0), TX(4101)})}); ({ const Value t92232[] = {Value(function(w6485, "", 1, {g_45281}, 2))}; invoke(t92231, NM(21), SITE(59788), t92232, uint32_t(1)); }); });
return g_45281;
}
// screw 4472
Value w6527(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// fuel 4486
Value w6534(const Call& c) { Globals& G = *now_; (void)c;     Value t_45532 = c[0]; Value D9_45533 = c[1]; 
return ({ const Value t92685[] = {Value(({ Value t92691 = ({ const Value t92686 = get(t_45532, NM(2375), SITE(60091)); truthy(t92686) ? t92686 : Value(0.0); }); (num(t92691) / num(({ const Value t92690 = ({ Value t92688; t92688 = ({ const Value t92689 = get(get(D9_45533, NM(928), SITE(60092)), NM(518), SITE(60093)); if (t92689.none()) goto L92687; get(t92689, NM(288), SITE(60094)); }); L92687: t92688; }); truthy(t92690) ? t92690 : Value(60.0); }))); }))}; call(G.clamp2_96, undefined, t92685, uint32_t(1)); });
}
// back 5470
Value w6607(const Call& c) { (void)c; Value self = c.self;    Value p_45918 = c[0]; Value S37_45919 = c[1]; 
(void)({ const Value t94171 = p_45918; ({ const Value t94172[] = {row({-145.0, -14.0, -112.0, -90.0, 112.0, -90.0, 145.0, -14.0, 104.0, 90.0, -104.0, 90.0}), Value(14.0), TX(245), TX(5828), Value(1.6)}; invoke(t94171, NM(278), SITE(61013), t94172, uint32_t(5)); }); });
(void)({ const Value t94173 = p_45918; ({ const Value t94174[] = {row({-136.0, -14.0, -106.0, -82.0, 106.0, -82.0, 136.0, -14.0, 98.0, 81.0, -98.0, 81.0}), Value(10.0), TX(5483), TX(5978)}; invoke(t94173, NM(278), SITE(61014), t94174, uint32_t(4)); }); });
for (Walk t94175(listed({Value((-1.0)), Value(1.0)})); t94175.next();) { Value m3_45921 = t94175.now();
{
(void)({ const Value t94176 = self; ({ const Value t94177[] = {p_45918, m3_45921, Value(0.0), Value(1.0), TX(6079)}; invoke(t94176, NM(578), SITE(61015), t94177, uint32_t(5)); }); });
(void)({ const Value t94178 = self; ({ const Value t94179[] = {p_45918, m3_45921, Value(({ Value t94180 = get(S37_45919, NM(1095), SITE(61016)); (num(t94180) / num(get(S37_45919, NM(288), SITE(61017)))); })), Value(1.0), TX(6080)}; invoke(t94178, NM(578), SITE(61018), t94179, uint32_t(5)); }); });
}
}
double st4_45920 = ({ Value t94183 = get(S37_45919, NM(2530), SITE(61019)); (num(t94183) * ((({ Value t94182 = get(S37_45919, NM(288), SITE(61024)); (num(t94182) / num(get(S37_45919, NM(2530), SITE(61025)))); }) > 9.0) ? (less(get(p_45918, NM(135), SITE(61020)), Value(0.6), 0) ? 4.0 : 2.0) : (((({ Value t94181 = get(S37_45919, NM(288), SITE(61021)); (num(t94181) / num(get(S37_45919, NM(2530), SITE(61022)))); }) > 6.0) && less(get(p_45918, NM(135), SITE(61023)), Value(0.6), 0)) ? 2.0 : 1.0))); });
{ double v_45922 = 0.0;
for (; ({ double t94185 = v_45922; less(Value(t94185), get(S37_45919, NM(288), SITE(61026)), 2); }); (void)(v_45922 = (v_45922 + st4_45920))) {
{
double f3_45923 = ({ double t94186 = v_45922; (t94186 / num(get(S37_45919, NM(288), SITE(61027)))); }); const Value t94189 = listOf(({ const Value t94187 = self; ({ const Value t94188[] = {Value(f3_45923), Value(1.0)}; invoke(t94187, NM(53), SITE(61028), t94188, uint32_t(2)); }); })); Value a2_45924 = element(t94189, 0.0); Value b_45925 = element(t94189, 1.0); Value z_45926 = (({ double t94190 = v_45922; less(Value(t94190), get(S37_45919, NM(1095), SITE(61029)), 3); }) ? TX(1449) : TX(265));
(void)({ const Value t94191 = p_45918; ({ const Value t94192[] = {Value(toStr(Value(({ double t94193 = v_45922; (t94193 / num(get(S37_45919, NM(2506), SITE(61030)))); })))), ((f3_45923 < 0.4) ? Value((num(a2_45924) - 9.0)) : a2_45924), ((f3_45923 < 0.4) ? add(b_45925, Value(((f3_45923 > 0.3) ? 7.0 : 2.0))) : Value((num(b_45925) - 9.5))), Value((9.6 + (f3_45923 * 2.0))), z_45926, made(SHAPE(1123), {Value(700.0)})}; invoke(t94191, NM(37), SITE(61031), t94192, uint32_t(6)); }); });
(void)({ const Value t94194 = p_45918; ({ const Value t94195[] = {Value(toStr(Value(({ double t94196 = v_45922; (t94196 / num(get(S37_45919, NM(2506), SITE(61032)))); })))), Value(((f3_45923 < 0.4) ? (9.0 - num(a2_45924)) : (-num(a2_45924)))), ((f3_45923 < 0.4) ? add(b_45925, Value(((f3_45923 > 0.3) ? 7.0 : 2.0))) : Value((num(b_45925) - 9.5))), Value((9.6 + (f3_45923 * 2.0))), z_45926, made(SHAPE(1123), {Value(700.0)})}; invoke(t94194, NM(37), SITE(61033), t94195, uint32_t(6)); }); });
}
} }
(void)({ const Value t94197 = p_45918; ({ const Value t94198[] = {add(add(TX(5168), get(S37_45919, NM(2506), SITE(61034))), TX(6081)), Value(0.0), Value((-70.0)), Value(7.6), TX(6082)}; invoke(t94197, NM(593), SITE(61035), t94198, uint32_t(5)); }); });
return undefined;
}
// function 5728
Value w6635(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double k_46061 = num(c.fn->held_()[0]); const Value p_46057 = c.fn->held_()[1];  Value i_46064 = c[0]; Value f3_46065 = c[1]; 
if (less(f3_46065, Value(k_46061), 2)) {
(void)({ const Value t94564 = self; ({ const Value t94565[] = {p_46057, f3_46065, TX(6146)}; invoke(t94564, NM(450), SITE(61275), t94565, uint32_t(3)); }); });
}
return undefined;
}
// function 7409
Value w6820(const Call& c) { (void)c;     Value c2_46870 = c[0]; 
return Value(equal(element(c2_46870, 0.0), TX(5097)));
}
// fields 8931
Value w7002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47681 = c[0]; 
Value q2_47682 = ({ const Value t98604[] = {Value(std::fabs(num(get(K_47681, NM(167), SITE(64824))))), Value(9.0), Value(40.0)}; call(G.ease_223, undefined, t98604, uint32_t(3)); });
if ((!truthy(get(self, NM(1455), SITE(64825))) || less(q2_47682, Value(0.02), 0))) {
return undefined;
}
const Value t98605 = K_47681; needObject(t98605); Value c2_47683 = get(t98605, NM(128), SITE(64826)); Value f3_47684 = get(t98605, NM(181), SITE(64827)); Value dz_47685 = get(t98605, NM(285), SITE(64828)); Value PX_47686 = get(t98605, NM(296), SITE(64829)); Value PY_47687 = get(t98605, NM(297), SITE(64830)); Value world_47688 = get(t98605, NM(119), SITE(64831)); Value s2_47689 = get(t98605, NM(77), SITE(64832)); Value L3_47690 = get(t98605, NM(171), SITE(64833)); Value css12_47691 = get(t98605, NM(233), SITE(64834)); Value mixc16_47692 = get(t98605, NM(234), SITE(64835)); Value right_47693 = get(t98605, NM(300), SITE(64836)); Value box10_47694 = get(t98605, NM(82), SITE(64837)); Value here3_47695 = get(t98605, NM(120), SITE(64838)); Value R3_47696 = ({ Value t98606 = get(K_47681, NM(372), SITE(64839)); element(t98606, get(here3_47695, NM(376), SITE(64840))); });
if (truthy(({ const Value t98608 = get(R3_47696, NM(99), SITE(64841)); truthy(t98608) ? t98608 : ({ const Value t98607 = get(K_47681, NM(1469), SITE(64842)); !truthy(t98607) ? t98607 : Value(less(get(L3_47690, NM(263), SITE(64843)), Value(0.0), 0)); }); }))) {
return undefined;
}
Value leaf4_47697 = ({ const Value t98609 = K_47681; ({ const Value t98610[] = {({ const Value t98611 = L3_47690; ({ const Value t98612[] = {({ const Value t98613 = K_47681; ({ const Value t98614[] = {({ const Value t98617 = ({ const Value t98615 = K_47681; ({ const Value t98616[] = {get(R3_47696, NM(1404), SITE(64844))}; invoke(t98615, NM(937), SITE(64845), t98616, uint32_t(1)); }); }); truthy(t98617) ? t98617 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t98613, NM(350), SITE(64846), t98614, uint32_t(1)); }); })}; invoke(t98611, NM(267), SITE(64847), t98612, uint32_t(1)); }); })}; invoke(t98609, NM(281), SITE(64848), t98610, uint32_t(1)); }); }); double sm_47698 = (std::fabs(num(get(K_47681, NM(167), SITE(64849)))) * 0.034); Value z0_47699 = add(get(K_47681, NM(1470), SITE(64850)), Value(2.2)); Value cx_47700 = ({ const Value t98618[] = {s2_47689, Value(1000000000.0)}; call(PX_47686, undefined, t98618, uint32_t(2)); });
for (Walk t98619(listed({Value(0.0), Value(1.0)})); t98619.next();) { Value two7_47701 = t98619.now();
{
(void)({ const Value t98620 = c2_47683; invoke(t98620, NM(159), SITE(64851), nullptr, uint32_t(0)); });
{ Value e_47702 = two7_47701;
for (; less(e_47702, Value(8.0), 0); (void)(e_47702 = add(e_47702, Value(2.0)))) {
{
Value z_47703 = ({ Value t98623 = add(z0_47699, Value((num(e_47702) * 1.9))); add(t98623, Value((({ Value t98622 = e_47702; (num(t98622) * num(e_47702)); }) * 0.12))); }); double gap3_47704 = (5.3 + (num(e_47702) * 0.9)); double k_47705 = (num(add(z_47703, dz_47685)) / num(f3_47684)); double a2_47706 = (num(s2_47689) - ((num(cx_47700) - num(get(box10_47694, NM(7), SITE(64852)))) * k_47705)); Value b_47707 = add(s2_47689, Value(((num(right_47693) - num(cx_47700)) * k_47705)));
{ double i_47708 = (std::floor(((a2_47706 - sm_47698) / gap3_47704)) - 1.0);
for (; ({ double t98625 = (i_47708 * gap3_47704); less(Value(t98625), add(b_47707, Value(sm_47698)), 0); }); (i_47708 = (i_47708 + 1.0))) {
{
Value r_47709 = ({ const Value t98626[] = {get(world_47688, NM(106), SITE(64853)), add(Value(1580.0), e_47702), Value(i_47708)}; call(G.hash_224, undefined, t98626, uint32_t(3)); });
if (less(r_47709, Value(0.66), 1)) {
continue;
}
double X_47710 = (({ double t98627 = i_47708; (t98627 + (num(r_47709) / 0.66)); }) * gap3_47704); double l_47711 = (0.3 + (sm_47698 * (0.5 + (0.8 * num(({ const Value t98628[] = {get(world_47688, NM(106), SITE(64854)), add(Value(1590.0), e_47702), Value(i_47708)}; call(G.hash_224, undefined, t98628, uint32_t(3)); }))))));
if ((!truthy(Jmod(i_47708, 5.0)) && !truthy(({ const Value t98629 = self; ({ const Value t98630[] = {K_47681, Value(X_47710)}; invoke(t98629, NM(371), SITE(64855), t98630, uint32_t(2)); }); })))) {
continue;
}
(void)({ const Value t98631 = c2_47683; ({ const Value t98632[] = {({ const Value t98633[] = {Value((X_47710 - l_47711)), z_47703}; call(PX_47686, undefined, t98633, uint32_t(2)); }), ({ const Value t98634[] = {({ const Value t98635 = world_47688; ({ const Value t98636[] = {Value((X_47710 - l_47711))}; invoke(t98635, NM(40), SITE(64856), t98636, uint32_t(1)); }); }), z_47703}; call(PY_47687, undefined, t98634, uint32_t(2)); })}; invoke(t98631, NM(166), SITE(64857), t98632, uint32_t(2)); }); });
(void)({ const Value t98637 = c2_47683; ({ const Value t98638[] = {({ const Value t98639[] = {Value((X_47710 + l_47711)), z_47703}; call(PX_47686, undefined, t98639, uint32_t(2)); }), ({ const Value t98640[] = {({ const Value t98641 = world_47688; ({ const Value t98642[] = {Value((X_47710 + l_47711))}; invoke(t98641, NM(40), SITE(64858), t98642, uint32_t(1)); }); }), z_47703}; call(PY_47687, undefined, t98640, uint32_t(2)); })}; invoke(t98637, NM(165), SITE(64859), t98638, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t98647 = ({ const Value t98643[] = {(truthy(two7_47701) ? ({ const Value t98644[] = {leaf4_47697, G.WHITE_261, Value((0.16 * num(get(L3_47690, NM(263), SITE(64860)))))}; call(mixc16_47692, undefined, t98644, uint32_t(3)); }) : ({ const Value t98645[] = {leaf4_47697, G.BLACK_260, Value(0.45)}; call(mixc16_47692, undefined, t98645, uint32_t(3)); })), Value(({ double t98646 = ((truthy(two7_47701) ? 0.34 : 0.5) * num(q2_47682)); (t98646 * (0.35 + (0.65 * num(get(L3_47690, NM(263), SITE(64861)))))); }))}; call(css12_47691, undefined, t98643, uint32_t(2)); }); set(c2_47683, NM(158), t98647, SITE(64862)); t98647; });
(void)({ const double t98648 = 1.2; set(c2_47683, NM(162), Value(t98648), SITE(64863)); t98648; });
(void)({ const Value t98649 = c2_47683; invoke(t98649, NM(163), SITE(64864), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 9142
Value w7016(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_47886 = c.fn->held_()[0]; const Value k_47884 = c.fn->held_()[1];  Value q2_47887 = c[0]; Value i_47888 = c[1]; 
return add(q2_47887, Value(((({ Value t98928 = element(c2_47886, i_47888); (num(t98928) * num(element(G.LAMPS_288, i_47888))); }) - num(q2_47887)) * num(k_47884))));
}
// toFro 10652
Value w7078(const Call& c) { (void)c;     Value K_48112 = c[0]; Value reach7_48113 = c[1]; Value speed_48114 = c[2]; Value t99240 = c[3]; if (t99240.undef()) t99240 = Value(0.0); Value ph_48115 = t99240; 
double T4_48116 = ((num(reach7_48113) * 2.0) / num(speed_48114)); double u_48117 = Jmod(num(add(Value((num(get(K_48112, NM(123), SITE(65308))) / T4_48116)), ph_48115)), 2.0); double go4_48118 = ((u_48117 < 1.0) ? u_48117 : (2.0 - u_48117));
return made(SHAPE(1224), {Value((((go4_48118 - 0.5) * 2.0) * num(reach7_48113))), Value(((u_48117 < 1.0) ? 1.0 : (-1.0))), Value(((go4_48118 * num(reach7_48113)) * 2.0))});
}
// near 11603
Value w7140(const Call& c) { (void)c;     Value K_48355 = c[0]; 
return ({ const Value t99647 = global(NM(50), SITE(65668)); ({ const Value t99648[] = {Value(function(w7141, "", 1, {K_48355}, 2)), made(SHAPE(501), {Value(function(w7142, "sun", 1, {K_48355}, 2))})}; invoke(t99647, NM(427), SITE(65669), t99648, uint32_t(2)); }); });
}
// stationhall 12945
Value w7271(const Call& c) { Globals& G = *now_; (void)c;     Value K_49138 = c[0]; Value i_49139 = c[1]; Value T4_49140 = c[2]; 
Value P14_49141 = f126(K_49138, T4_49140, made(SHAPE(1236), {Value(1.0)})); double W8_49142 = 92.0; double H6_49143 = 24.0; Value gl_49144 = ({ const Value t101586 = K_49138; ({ const Value t101587[] = {({ const Value t101588 = K_49138; ({ const Value t101589[] = {({ const Value t101590 = K_49138; ({ const Value t101591[] = {({ const Value t101592 = get(K_49138, NM(171), SITE(66884)); ({ const Value t101593[] = {listed({Value(128.0), Value(146.0), Value(152.0)})}; invoke(t101592, NM(267), SITE(66885), t101593, uint32_t(1)); }); }), get(get(K_49138, NM(171), SITE(66886)), NM(274), SITE(66887)), Value(0.3)}; invoke(t101590, NM(234), SITE(66888), t101591, uint32_t(3)); }); }), G.WARM4_392, Value((0.35 * num(({ const Value t101594 = get(K_49138, NM(171), SITE(66889)); ({ const Value t101595[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t101594, NM(101), SITE(66890), t101595, uint32_t(4)); }); }))))}; invoke(t101588, NM(234), SITE(66891), t101589, uint32_t(3)); }); }), Value(0.96)}; invoke(t101586, NM(233), SITE(66892), t101587, uint32_t(2)); }); }); Value q2_49145 = listed({Value(84.0), Value(98.0), Value(100.0)});
(void)({ const Value t101596 = P14_49141; ({ const Value t101597[] = {Value((-W8_49142)), Value((-2.0)), Value((2.0 * W8_49142)), Value(7.6), listed({Value(150.0), Value(138.0), Value(122.0)})}; invoke(t101596, NM(82), SITE(66893), t101597, uint32_t(5)); }); });
{ double e_49147 = 0.0;
for (; (e_49147 < 12.0); (e_49147 = (e_49147 + 1.0))) {
(void)({ const Value t101599 = P14_49141; ({ const Value t101600[] = {listed({listed({Value((((-W8_49142) + 4.0) + (e_49147 * 15.4))), Value(0.0)}), listed({Value((((-W8_49142) + 4.0) + (e_49147 * 15.4))), Value(2.7)}), listed({Value((((-W8_49142) + 4.7) + (e_49147 * 15.4))), Value(4.0)}), listed({Value((((-W8_49142) + 6.4) + (e_49147 * 15.4))), Value(5.0)}), listed({Value((((-W8_49142) + 8.5) + (e_49147 * 15.4))), Value(5.3)}), listed({Value((((-W8_49142) + 10.6) + (e_49147 * 15.4))), Value(5.0)}), listed({Value((((-W8_49142) + 12.3) + (e_49147 * 15.4))), Value(4.0)}), listed({Value((((-W8_49142) + 13.0) + (e_49147 * 15.4))), Value(2.7)}), listed({Value((((-W8_49142) + 13.0) + (e_49147 * 15.4))), Value(0.0)})}), ({ const Value t101601 = K_49138; ({ const Value t101602[] = {({ const Value t101603 = K_49138; ({ const Value t101604[] = {({ const Value t101605 = get(K_49138, NM(171), SITE(66894)); ({ const Value t101606[] = {listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t101605, NM(267), SITE(66895), t101606, uint32_t(1)); }); }), G.WARM4_392, Value((0.6 * num(({ const Value t101607 = get(K_49138, NM(171), SITE(66896)); ({ const Value t101608[] = {Value(0.4), Value(0.4), Value((-3.0)), Value(1.0)}; invoke(t101607, NM(101), SITE(66897), t101608, uint32_t(4)); }); }))))}; invoke(t101603, NM(234), SITE(66898), t101604, uint32_t(3)); }); })}; invoke(t101601, NM(233), SITE(66899), t101602, uint32_t(1)); }); })}; invoke(t101599, NM(245), SITE(66900), t101600, uint32_t(2)); }); });
} }
for (Walk t101609(listed({listed({Value(1500.0), Value(0.1)}), listed({Value(1900.0), Value(0.6)})})); t101609.next();) { const Value t101610 = listOf(t101609.now()); Value v_49148 = element(t101610, 0.0); Value k_49149 = element(t101610, 1.0);
{
Value x_49150 = ({ const Value t101611[] = {K_49138, v_49148, Value(9.0), add(k_49149, Value((num(get(i_49139, NM(106), SITE(66901))) * 0.01))), Value((less(k_49149, Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_398, undefined, t101611, uint32_t(5)); });
{ double e_49151 = 0.0;
for (; (e_49151 < 7.0); (e_49151 = (e_49151 + 1.0))) {
{
Value a2_49152 = add(x_49150, Value(((e_49151 - 3.5) * 25.0)));
if ((std::fabs(num(a2_49152)) > 330.0)) {
continue;
}
bool red_49153 = less(k_49149, Value(0.5), 0);
(void)({ const Value t101613 = P14_49141; ({ const Value t101614[] = {a2_49152, Value(5.6), Value(24.4), Value(3.9), (red_49153 ? listed({Value(198.0), Value(50.0), Value(44.0)}) : listed({Value(230.0), Value(232.0), Value(232.0)}))}; invoke(t101613, NM(82), SITE(66902), t101614, uint32_t(5)); }); });
(void)({ const Value t101615 = P14_49141; ({ const Value t101616[] = {a2_49152, Value(6.2), Value(24.4), Value(0.5), (red_49153 ? listed({Value(230.0), Value(230.0), Value(226.0)}) : listed({Value(198.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t101615, NM(82), SITE(66903), t101616, uint32_t(6)); }); });
(void)({ const Value t101617 = P14_49141; ({ const Value t101618[] = {add(a2_49152, Value(1.2)), Value(7.4), Value(8.0), Value(1.0), Value(2.9), Value(0.0), Value(2.2), Value(1.2), Value(6.0), made(SHAPE(427), {Value(1.0)})}; invoke(t101617, NM(254), SITE(66904), t101618, uint32_t(10)); }); });
}
} }
}
}
(void)({ const Value t101619 = P14_49141; ({ const Value t101620[] = {listed({listed({Value((-W8_49142)), Value(9.8)}), listed({Value((-W8_49142)), Value(15.0)}), listed({Value(((-W8_49142) + 3.0)), Value(20.0)}), listed({Value(((-W8_49142) + 8.0)), Value(H6_49143)}), listed({Value((W8_49142 - 8.0)), Value(H6_49143)}), listed({Value((W8_49142 - 3.0)), Value(20.0)}), listed({Value(W8_49142), Value(15.0)}), listed({Value(W8_49142), Value(9.8)})}), gl_49144}; invoke(t101619, NM(245), SITE(66905), t101620, uint32_t(2)); }); });
(void)({ const Value t101621 = P14_49141; ({ const Value t101622[] = {listed({listed({Value(((-W8_49142) + 6.0)), Value(H6_49143)}), listed({Value(((-W8_49142) + 9.0)), Value((H6_49143 + 3.0))}), listed({Value((W8_49142 - 9.0)), Value((H6_49143 + 3.0))}), listed({Value((W8_49142 - 6.0)), Value(H6_49143)})}), ({ const Value t101623 = P14_49141; ({ const Value t101624[] = {listed({Value(112.0), Value(120.0), Value(122.0)})}; invoke(t101623, NM(249), SITE(66906), t101624, uint32_t(1)); }); })}; invoke(t101621, NM(245), SITE(66907), t101622, uint32_t(2)); }); });
Value l_49146 = Value(array());
{ double e_49154 = 0.0;
for (; (e_49154 <= 20.0); (e_49154 = (e_49154 + 1.0))) {
{
double a2_49155 = ((-W8_49142) + ((e_49154 * W8_49142) / 10.0));
(void)({ const Value t101626 = l_49146; ({ const Value t101627[] = {listed({listed({Value(a2_49155), Value(9.8)}), listed({Value(a2_49155), Value(15.4)}), listed({({ const Value t101628[] = {Value(a2_49155), Value(0.0), Value(0.02)}; call(G.mix3_221, undefined, t101628, uint32_t(3)); }), Value(H6_49143)})})}; invoke(t101626, NM(2), SITE(66908), t101627, uint32_t(1)); }); });
}
} }
(void)({ const Value t101629 = l_49146; ({ const Value t101630[] = {listed({listed({Value((-W8_49142)), Value(13.0)}), listed({Value(W8_49142), Value(13.0)})}), listed({listed({Value(((-W8_49142) + 1.6)), Value(17.6)}), listed({Value((W8_49142 - 1.6)), Value(17.6)})}), listed({listed({Value(((-W8_49142) + 5.0)), Value(21.4)}), listed({Value((W8_49142 - 5.0)), Value(21.4)})})}; invoke(t101629, NM(2), SITE(66909), t101630, uint32_t(3)); }); });
(void)({ const Value t101631 = P14_49141; ({ const Value t101632[] = {l_49146, q2_49145, Value(Jmax(1.0, (0.34 * num(get(T4_49140, NM(235), SITE(66910))))))}; invoke(t101631, NM(246), SITE(66911), t101632, uint32_t(3)); }); });
(void)({ const Value t101633 = P14_49141; ({ const Value t101634[] = {Value(0.0), Value(28.6), Value(2.6), ({ const Value t101635 = K_49138; ({ const Value t101636[] = {({ const Value t101637 = K_49138; ({ const Value t101638[] = {({ const Value t101639 = K_49138; ({ const Value t101640[] = {get(i_49139, NM(108), SITE(66912)), ({ const Value t101641 = get(K_49138, NM(171), SITE(66913)); ({ const Value t101642[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t101641, NM(267), SITE(66914), t101642, uint32_t(1)); }); })}; invoke(t101639, NM(284), SITE(66915), t101640, uint32_t(2)); }); }), listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.9 * num(({ const Value t101643 = get(K_49138, NM(171), SITE(66916)); ({ const Value t101644[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t101643, NM(101), SITE(66917), t101644, uint32_t(4)); }); }))))}; invoke(t101637, NM(234), SITE(66918), t101638, uint32_t(3)); }); })}; invoke(t101635, NM(233), SITE(66919), t101636, uint32_t(1)); }); })}; invoke(t101633, NM(231), SITE(66920), t101634, uint32_t(4)); }); });
(void)({ const Value t101645 = P14_49141; ({ const Value t101646[] = {listed({listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ double t101647 = (num(get(get(K_49138, NM(121), SITE(66921)), NM(122), SITE(66922))) / 12.0); (t101647 * G.TAU7_390); })) * 1.4)), Value((28.6 + (std::cos(({ double t101648 = (num(get(get(K_49138, NM(121), SITE(66923)), NM(122), SITE(66924))) / 12.0); (t101648 * G.TAU7_390); })) * 1.4)))})}), listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ Value t101649 = get(get(K_49138, NM(121), SITE(66925)), NM(122), SITE(66926)); (num(t101649) * G.TAU7_390); })) * 2.1)), Value((28.6 + (std::cos(({ Value t101650 = get(get(K_49138, NM(121), SITE(66927)), NM(122), SITE(66928)); (num(t101650) * G.TAU7_390); })) * 2.1)))})})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(1.2)}; invoke(t101645, NM(246), SITE(66929), t101646, uint32_t(3)); }); });
(void)({ const Value t101651 = P14_49141; ({ const Value t101652[] = {Value(0.0), Value(8.0), Value(60.0), G.WARM4_392, Value(0.22)}; invoke(t101651, NM(259), SITE(66930), t101652, uint32_t(5)); }); });
return undefined;
}
// regions 13121
Value w7279(const Call& c) { Globals& G = *now_; (void)c;     Value town2_49245 = c[0]; 
return made(SHAPE(1241), {made(SHAPE(1242), {TX(6489), Value(true), Value((G.LEVEL_508 + 4.6)), Value(2600.0), Value(1.6), listed({Value(340.0), Value(460.0)}), Value(1.4), Value(4.0), Value(55.0), Value(26.0), listed({Value(420.0), Value(2200.0)}), Value(0.34), Value(9.0), Value(3.0), listed({TX(27)}), Value(70.0), Value(18.0), TX(52), Value((G.LEVEL_508 + 4.3)), Value((-0.05)), Value(true), Value(false), made(SHAPE(1063), {Value(G.LEVEL_508)}), G.bank_512, Value(1.7), listed({Value(92.0), Value(98.0), Value(80.0)}), listed({listed({TX(6490), Value(3.0)}), listed({TX(6491), Value(2.0)}), listed({TX(6492), Value(1.6)}), listed({TX(6493), Value(1.4)}), listed({TX(1825), Value(1.0)})}), Value(array()), listed({listed({TX(6494), Value(242.0), Value(246.0)}), listed({TX(6495), Value(130.0), Value(165.0)}), listed({TX(6496), Value(79.0), Value(80.0)}), listed({TX(6497), Value(120.0), Value(150.0)}), listed({TX(6495), Value(140.0), Value(170.0)}), listed({TX(6494), Value(242.0), Value(246.0)}), listed({TX(6496), Value(79.0), Value(80.0)}), listed({TX(6498), Value(125.0), Value(155.0)})}), listed({Value(2100.0), Value(2500.0)}), Value(620.0), Value(700.0), listed({Value(62.0), Value(262.0)}), listed({Value(96.0), Value(102.0), Value(72.0)}), listed({listed({Value(104.0), Value(110.0), Value(74.0)})}), Value(0.0), listed({Value(118.0), Value(110.0), Value(98.0)}), listed({Value(0.01), Value(60.0)}), G.shape2_513, Value(0.0), Value(0.0), Value(0.0), Value(function(w7280, "species", 1, {}, 2)), listed({Value(128.0), Value(136.0), Value(80.0)}), listed({listed({TX(6499), Value(4.0), Value(0.0), Value(0.0), Value(false), G.day_530}), listed({TX(1811), Value(3.0), Value(0.0), Value(0.0), Value(false), G.day_530}), listed({TX(1814), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(620), Value(2.4), Value(0.0), Value(0.0), Value(false), G.day_530}), listed({TX(6500), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(1809), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6501), Value(1.4), Value(0.0), Value(0.0), Value(false), G.day_530}), listed({TX(2571), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6502), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6503), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6504), Value(2.0), Value(0.0), Value(0.0)})}), listed({listed({TX(1069), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_531}), listed({TX(6505), Value(2.0), Value(0.0), Value(0.0), Value(false), G.day_530}), listed({TX(2212), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_531}), listed({TX(6506), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_531})})}), ({ const Value t101951[] = {made(SHAPE(1243), {TX(6507), Value(true), Value(0.05), Value(620.0), Value(560.0), listed({Value(420.0), Value(640.0)}), Value(6.0), Value(1.8), Value(11.0), listed({listed({TX(116), Value(150.0), Value(154.0), Value(1.0)}), listed({TX(6508), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(6468), Value(100.0), Value(106.0), Value(1.0)}), listed({TX(6509), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(6467), Value(128.0), Value(136.0), Value(1.0)}), listed({TX(6508), Value(62.0), Value(64.0), Value(1.0)})}), listed({Value(98.0), Value(100.0), Value(86.0)}), Value(0.6), Value(0.3), listed({listed({TX(1793), Value(7.0), Value(53.0), Value(53.4)}), listed({TX(6500), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6503), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6502), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1809), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6504), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2571), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6501), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6510), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6511), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6505), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6512), Value(1.0), Value(0.0), Value(0.0)})}), listed({listed({TX(6506), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1069), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2124), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2212), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(705), Value(1.0), Value(0.0), Value(0.0)})})})}; call(town2_49245, undefined, t101951, uint32_t(1)); })});
}
// stadel 14247
Value w7356(const Call& c) { Globals& G = *now_; (void)c;     Value K_49705 = c[0]; Value q2_49706 = c[1]; Value T4_49707 = c[2]; 
Value w_49708 = ({ const Value t103134[] = {K_49705, get(T4_49707, NM(7), SITE(67983)), get(T4_49707, NM(8), SITE(67984)), get(T4_49707, NM(235), SITE(67985)), get(q2_49706, NM(110), SITE(67986)), Value(function(w7357, "", 1, {T4_49707}, 2))}; call(G.hut_549, undefined, t103134, uint32_t(6)); });
(void)({ const Value t103135 = T4_49707; ({ const Value t103136[] = {({ Value t103138 = get(T4_49707, NM(7), SITE(67987)); add(t103138, Value(({ double t103137 = (num(w_49708) / 2.0); (t103137 * num(get(T4_49707, NM(235), SITE(67988)))); }))); }), get(T4_49707, NM(8), SITE(67989)), Value((num(w_49708) * 0.55))}; invoke(t103135, NM(315), SITE(67990), t103136, uint32_t(3)); }); });
return undefined;
}
// painter 14817
Value w7388(const Call& c) { (void)c;     Value K_49983 = c[0]; Value q2_49984 = c[1]; Value T4_49985 = c[2]; 
const Value t104186 = K_49983; needObject(t104186); Value c2_49986 = get(t104186, NM(128), SITE(68798)); const Value t104187 = T4_49985; needObject(t104187); Value x_49987 = get(t104187, NM(7), SITE(68799)); Value y_49988 = get(t104187, NM(8), SITE(68800)); Value m3_49989 = get(t104187, NM(235), SITE(68801));
(void)({ const Value t104188 = get(T4_49985, NM(239), SITE(68802)); set(c2_49986, NM(158), t104188, SITE(68803)); t104188; });
(void)({ const double t104189 = 1.0; set(c2_49986, NM(162), Value(t104189), SITE(68804)); t104189; });
(void)({ const Value t104190 = c2_49986; invoke(t104190, NM(159), SITE(68805), nullptr, uint32_t(0)); });
(void)({ const Value t104191 = c2_49986; ({ const Value t104192[] = {Value((num(x_49987) - (0.5 * num(m3_49989)))), y_49988}; invoke(t104191, NM(166), SITE(68806), t104192, uint32_t(2)); }); });
(void)({ const Value t104193 = c2_49986; ({ const Value t104194[] = {x_49987, Value((num(y_49988) - (1.8 * num(m3_49989))))}; invoke(t104193, NM(165), SITE(68807), t104194, uint32_t(2)); }); });
(void)({ const Value t104195 = c2_49986; ({ const Value t104196[] = {add(x_49987, Value((0.5 * num(m3_49989)))), y_49988}; invoke(t104195, NM(165), SITE(68808), t104196, uint32_t(2)); }); });
(void)({ const Value t104197 = c2_49986; invoke(t104197, NM(163), SITE(68809), nullptr, uint32_t(0)); });
(void)({ const Value t104200 = ({ const Value t104198 = T4_49985; ({ const Value t104199[] = {listed({Value(228.0), Value(224.0), Value(210.0)})}; invoke(t104198, NM(161), SITE(68810), t104199, uint32_t(1)); }); }); set(c2_49986, NM(25), t104200, SITE(68811)); t104200; });
(void)({ const Value t104201 = c2_49986; invoke(t104201, NM(159), SITE(68812), nullptr, uint32_t(0)); });
(void)({ const Value t104202 = c2_49986; ({ const Value t104203[] = {Value((num(x_49987) - (0.5 * num(m3_49989)))), Value((num(y_49988) - (1.6 * num(m3_49989)))), Value((1.0 * num(m3_49989))), Value((0.75 * num(m3_49989)))}; invoke(t104202, NM(214), SITE(68813), t104203, uint32_t(4)); }); });
(void)({ const Value t104204 = c2_49986; invoke(t104204, NM(161), SITE(68814), nullptr, uint32_t(0)); });
(void)({ const Value t104205 = c2_49986; invoke(t104205, NM(163), SITE(68815), nullptr, uint32_t(0)); });
(void)({ const Value t104208 = ({ const Value t104206 = T4_49985; ({ const Value t104207[] = {listed({Value(110.0), Value(140.0), Value(160.0)})}; invoke(t104206, NM(161), SITE(68816), t104207, uint32_t(1)); }); }); set(c2_49986, NM(25), t104208, SITE(68817)); t104208; });
(void)({ const Value t104209 = c2_49986; ({ const Value t104210[] = {Value((num(x_49987) - (0.44 * num(m3_49989)))), Value((num(y_49988) - (1.54 * num(m3_49989)))), Value((0.88 * num(m3_49989))), Value((0.3 * num(m3_49989)))}; invoke(t104209, NM(44), SITE(68818), t104210, uint32_t(4)); }); });
(void)({ const Value t104213 = ({ const Value t104211 = T4_49985; ({ const Value t104212[] = {listed({Value(106.0), Value(122.0), Value(82.0)})}; invoke(t104211, NM(161), SITE(68819), t104212, uint32_t(1)); }); }); set(c2_49986, NM(25), t104213, SITE(68820)); t104213; });
(void)({ const Value t104214 = c2_49986; ({ const Value t104215[] = {Value((num(x_49987) - (0.44 * num(m3_49989)))), Value((num(y_49988) - (1.24 * num(m3_49989)))), Value((0.88 * num(m3_49989))), Value((0.33 * num(m3_49989)))}; invoke(t104214, NM(44), SITE(68821), t104215, uint32_t(4)); }); });
(void)({ const Value t104216 = K_49983; ({ const Value t104217[] = {add(get(q2_49984, NM(77), SITE(68822)), Value(1.1)), get(q2_49984, NM(108), SITE(68823)), ({ Obj* t104218 = object(5); copyInto(t104218, ({ const Value t104219 = K_49983; ({ const Value t104220[] = {get(q2_49984, NM(110), SITE(68824))}; invoke(t104219, NM(353), SITE(68825), t104220, uint32_t(1)); }); })); t104218->put(NM(113), TX(657)); t104218->put(NM(114), Value((-1.0))); t104218->put(NM(143), Value(2.0)); t104218->put(NM(144), TX(6529)); Value{t104218}; })}; invoke(t104216, NM(125), SITE(68826), t104217, uint32_t(3)); }); });
return undefined;
}
// heap 15285
Value w7408(const Call& c) { (void)c;     Value K_50137 = c[0]; Value i_50138 = c[1]; Value T4_50139 = c[2]; 
Value P14_50140 = f126(K_50137, T4_50139, made(SHAPE(1263), {Value(1.0), Value(0.0)})); double h4_50141 = (62.0 + (26.0 * num(({ const Value t104590 = T4_50139; ({ const Value t104591[] = {Value(1.0)}; invoke(t104590, NM(126), SITE(69066), t104591, uint32_t(1)); }); })))); double W8_50142 = (270.0 + (90.0 * num(({ const Value t104592 = T4_50139; ({ const Value t104593[] = {Value(2.0)}; invoke(t104592, NM(126), SITE(69067), t104593, uint32_t(1)); }); })))); Value l_50143 = listed({listed({Value((-W8_50142)), Value((-14.0))}), listed({Value(((-W8_50142) * 0.72)), Value((h4_50141 * 0.28))}), listed({Value(((-W8_50142) * 0.55)), Value((h4_50141 * 0.3))}), listed({Value(((-W8_50142) * 0.3)), Value((h4_50141 * 0.82))}), listed({Value(((-W8_50142) * 0.2)), Value((h4_50141 * 0.97))}), listed({Value((-20.0)), Value(h4_50141)}), listed({Value((W8_50142 * 0.16)), Value(h4_50141)}), listed({Value((W8_50142 * 0.34)), Value((h4_50141 * 0.7))}), listed({Value((W8_50142 * 0.5)), Value((h4_50141 * 0.66))}), listed({Value((W8_50142 * 0.76)), Value((h4_50141 * 0.2))}), listed({Value(W8_50142), Value((-14.0))})});
(void)({ const Value t104594 = P14_50140; ({ const Value t104595[] = {l_50143, ({ const Value t104596 = K_50137; ({ const Value t104597[] = {({ const Value t104598 = K_50137; ({ const Value t104599[] = {({ const Value t104600 = K_50137; ({ const Value t104601[] = {get(i_50138, NM(108), SITE(69068)), ({ const Value t104602 = K_50137; ({ const Value t104603[] = {({ const Value t104604 = get(K_50137, NM(171), SITE(69069)); ({ const Value t104605[] = {listed({Value(98.0), Value(111.0), Value(74.0)})}; invoke(t104604, NM(267), SITE(69070), t104605, uint32_t(1)); }); })}; invoke(t104602, NM(281), SITE(69071), t104603, uint32_t(1)); }); })}; invoke(t104600, NM(284), SITE(69072), t104601, uint32_t(2)); }); }), get(get(K_50137, NM(171), SITE(69073)), NM(78), SITE(69074)), Value((0.5 * (1.0 - num(get(get(K_50137, NM(171), SITE(69075)), NM(263), SITE(69076))))))}; invoke(t104598, NM(234), SITE(69077), t104599, uint32_t(3)); }); })}; invoke(t104596, NM(233), SITE(69078), t104597, uint32_t(1)); }); })}; invoke(t104594, NM(245), SITE(69079), t104595, uint32_t(2)); }); });
(void)({ const Value t104606 = P14_50140; ({ const Value t104607[] = {listed({listed({Value((W8_50142 * 0.16)), Value(h4_50141)}), listed({Value((W8_50142 * 0.34)), Value((h4_50141 * 0.7))}), listed({Value((W8_50142 * 0.5)), Value((h4_50141 * 0.66))}), listed({Value((W8_50142 * 0.76)), Value((h4_50141 * 0.2))}), listed({Value(W8_50142), Value((-14.0))}), listed({Value((W8_50142 * 0.2)), Value((-10.0))})}), Value(0.1)}; invoke(t104606, NM(250), SITE(69080), t104607, uint32_t(2)); }); });
(void)({ const Value t104608 = P14_50140; ({ const Value t104609[] = {listed({listed({listed({Value(((-W8_50142) * 0.72)), Value((h4_50141 * 0.2))}), listed({Value(((-W8_50142) * 0.1)), Value((h4_50141 * 0.5))}), listed({Value((W8_50142 * 0.3)), Value((h4_50141 * 0.5))})}), listed({listed({Value((W8_50142 * 0.5)), Value((h4_50141 * 0.4))}), listed({Value(((-W8_50142) * 0.05)), Value((h4_50141 * 0.72))}), listed({Value(((-W8_50142) * 0.2)), Value((h4_50141 * 0.95))})})}), ({ const Value t104610 = K_50137; ({ const Value t104611[] = {({ const Value t104612 = K_50137; ({ const Value t104613[] = {get(i_50138, NM(108), SITE(69081)), ({ const Value t104614 = get(K_50137, NM(171), SITE(69082)); ({ const Value t104615[] = {listed({Value(176.0), Value(164.0), Value(138.0)})}; invoke(t104614, NM(267), SITE(69083), t104615, uint32_t(1)); }); })}; invoke(t104612, NM(284), SITE(69084), t104613, uint32_t(2)); }); }), Value(0.8)}; invoke(t104610, NM(233), SITE(69085), t104611, uint32_t(2)); }); }), Value(Jmax(0.8, (3.0 * num(get(T4_50139, NM(235), SITE(69086))))))}; invoke(t104608, NM(246), SITE(69087), t104609, uint32_t(3)); }); });
double k_50144 = double(i32((num(({ const Value t104616 = T4_50139; ({ const Value t104617[] = {Value(3.0)}; invoke(t104616, NM(126), SITE(69088), t104617, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double a2_50145 = (-6.0);
if ((k_50144 == 0.0)) {
{
(void)({ const Value t104618 = P14_50140; ({ const Value t104619[] = {listed({listed({Value((a2_50145 - 28.0)), Value(h4_50141)}), listed({Value(a2_50145), Value((h4_50141 + 50.0))})}), listed({listed({Value((a2_50145 + 28.0)), Value(h4_50141)}), listed({Value(a2_50145), Value((h4_50141 + 50.0))})}), Value(5.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t104618, NM(256), SITE(69089), t104619, uint32_t(5)); }); });
(void)({ const Value t104620 = P14_50140; ({ const Value t104621[] = {listed({listed({listed({Value((a2_50145 - 28.0)), Value(h4_50141)}), listed({Value(a2_50145), Value((h4_50141 + 50.0))}), listed({Value((a2_50145 + 28.0)), Value(h4_50141)}), listed({Value((a2_50145 - 28.0)), Value(h4_50141)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (1.6 * num(get(T4_50139, NM(235), SITE(69090))))))}; invoke(t104620, NM(246), SITE(69091), t104621, uint32_t(3)); }); });
}
} else {
if ((k_50144 == 1.0)) {
{
(void)({ const Value t104622 = P14_50140; ({ const Value t104623[] = {listed({listed({Value((a2_50145 - 8.0)), Value((h4_50141 - 2.0))}), listed({Value((a2_50145 - 8.6)), Value((h4_50141 + 15.0))}), listed({Value((a2_50145 + 8.0)), Value((h4_50141 + 14.0))}), listed({Value((a2_50145 + 8.4)), Value((h4_50141 - 2.0))})}), listed({Value(124.0), Value(74.0), Value(52.0)})}; invoke(t104622, NM(245), SITE(69092), t104623, uint32_t(2)); }); });
}
} else {
{
Value q2_50146 = Value(array());
{ double e_50147 = 0.0;
for (; (e_50147 <= 26.0); (e_50147 = (e_50147 + 1.0))) {
{
double u_50148 = (e_50147 / 26.0);
(void)({ const Value t104625 = q2_50146; ({ const Value t104626[] = {listed({Value(((a2_50145 - 21.0) + (42.0 * u_50148))), Value(((h4_50141 + 3.0) + ((15.0 * std::fabs(std::sin((u_50148 * 7.2)))) * (0.4 + (0.6 * u_50148)))))})}; invoke(t104625, NM(2), SITE(69093), t104626, uint32_t(1)); }); });
}
} }
(void)({ const Value t104627 = P14_50140; ({ const Value t104628[] = {listed({q2_50146, ({ const Value t104629 = q2_50146; ({ const Value t104630[] = {Value(function(w7409, "", 1, {}, 2))}; invoke(t104629, NM(16), SITE(69094), t104630, uint32_t(1)); }); })}), listed({Value(168.0), Value(172.0), Value(174.0)}), Value(Jmax(1.0, (0.8 * num(get(T4_50139, NM(235), SITE(69095))))))}; invoke(t104627, NM(246), SITE(69096), t104628, uint32_t(3)); }); });
(void)({ const Value t104631 = P14_50140; ({ const Value t104632[] = {listed({listed({listed({Value((a2_50145 - 14.0)), Value(h4_50141)}), listed({Value((a2_50145 - 14.0)), Value((h4_50141 + 11.0))})}), listed({listed({Value((a2_50145 + 2.0)), Value(h4_50141)}), listed({Value((a2_50145 + 2.0)), Value((h4_50141 + 10.0))})}), listed({listed({Value((a2_50145 + 17.0)), Value(h4_50141)}), listed({Value((a2_50145 + 17.0)), Value((h4_50141 + 15.0))})})}), get(P14_50140, NM(239), SITE(69097)), Value(0.7)}; invoke(t104631, NM(246), SITE(69098), t104632, uint32_t(3)); }); });
}
}
}
if ((less(get(get(K_50137, NM(171), SITE(69099)), NM(352), SITE(69100)), Value((-4.0)), 1) && less(get(T4_50139, NM(235), SITE(69101)), Value(0.3), 1))) {
{ double e_50151 = 0.0;
for (; (e_50151 < 5.0); (e_50151 = (e_50151 + 1.0))) {
{
(void)({ Value t104638 = get(K_50137, NM(128), SITE(69103)); ({ const Value t104637 = ({ const Value t104634 = T4_50139; ({ const Value t104635[] = {({ Value t104636 = listed({listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(56.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t104636, Jmod(e_50151, 3.0)); })}; invoke(t104634, NM(240), SITE(69102), t104635, uint32_t(1)); }); }); set(t104638, NM(25), t104637, SITE(69104)); t104637; }); });
(void)({ const Value t104639 = get(K_50137, NM(128), SITE(69105)); ({ const Value t104640[] = {({ const Value t104641 = P14_50140; ({ const Value t104642[] = {Value(({ double t104644 = ((-40.0) + (e_50151 * 13.0)); (t104644 + (5.0 * std::sin(({ double t104643 = (num(get(K_50137, NM(123), SITE(69106))) * 0.05); (t104643 + (e_50151 * 2.0)); })))); }))}; invoke(t104641, NM(83), SITE(69107), t104642, uint32_t(1)); }); }), ({ const Value t104645 = P14_50140; ({ const Value t104646[] = {Value((h4_50141 + 1.8))}; invoke(t104645, NM(241), SITE(69108), t104646, uint32_t(1)); }); }), Value(Jmax(0.9, (0.6 * num(get(T4_50139, NM(235), SITE(69109)))))), Value(Jmax(1.5, (1.8 * num(get(T4_50139, NM(235), SITE(69110))))))}; invoke(t104639, NM(44), SITE(69111), t104640, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t104647 = P14_50140; ({ const Value t104648[] = {Value(a2_50145), Value((h4_50141 + 20.0)), Value(30.0), listed({Value(150.0), Value(190.0), Value(255.0)}), Value(0.3)}; invoke(t104647, NM(259), SITE(69112), t104648, uint32_t(5)); }); });
return undefined;
}
// tablefort 15947
Value w7448(const Call& c) { Globals& G = *now_; (void)c;     Value K_50515 = c[0]; Value i_50516 = c[1]; Value T4_50517 = c[2]; 
Value g_50518 = ({ const Value t105768 = K_50515; ({ const Value t105769[] = {Value(0.34), get(T4_50517, NM(235), SITE(69773))}; invoke(t105768, NM(30), SITE(69774), t105769, uint32_t(2)); }); }); Value P14_50519 = f126(K_50515, T4_50517, made(SHAPE(803), {g_50518}));
(void)({ const Value t105770 = P14_50519; ({ const Value t105771[] = {listed({listed({Value((-250.0)), Value((-20.0))}), listed({Value((-190.0)), Value(60.0)}), listed({Value((-168.0)), Value(72.0)}), listed({Value((-160.0)), Value(168.0)}), listed({Value(150.0), Value(172.0)}), listed({Value(160.0), Value(76.0)}), listed({Value(190.0), Value(60.0)}), listed({Value(260.0), Value((-20.0))})}), ({ const Value t105772 = K_50515; ({ const Value t105773[] = {({ const Value t105774 = K_50515; ({ const Value t105775[] = {get(i_50516, NM(108), SITE(69775)), ({ const Value t105776 = K_50515; ({ const Value t105777[] = {({ const Value t105778 = get(K_50515, NM(171), SITE(69776)); ({ const Value t105779[] = {listed({Value(88.0), Value(101.0), Value(68.0)})}; invoke(t105778, NM(267), SITE(69777), t105779, uint32_t(1)); }); })}; invoke(t105776, NM(281), SITE(69778), t105777, uint32_t(1)); }); })}; invoke(t105774, NM(284), SITE(69779), t105775, uint32_t(2)); }); })}; invoke(t105772, NM(233), SITE(69780), t105773, uint32_t(1)); }); })}; invoke(t105770, NM(245), SITE(69781), t105771, uint32_t(2)); }); });
(void)({ const Value t105780 = P14_50519; ({ const Value t105781[] = {listed({listed({Value((-170.0)), Value(74.0)}), listed({Value((-161.0)), Value(168.0)}), listed({Value(151.0), Value(172.0)}), listed({Value(161.0), Value(78.0)}), listed({Value(120.0), Value(88.0)}), listed({Value(40.0), Value(80.0)}), listed({Value((-60.0)), Value(90.0)})}), listed({Value(176.0), Value(156.0), Value(128.0)})}; invoke(t105780, NM(245), SITE(69782), t105781, uint32_t(2)); }); });
Value l_50520 = Value(array());
{ double e_50521 = 0.0;
for (; (e_50521 < 17.0); (e_50521 = (e_50521 + 1.0))) {
{
double a2_50522 = ({ double t105785 = ((-158.0) + (e_50521 * 19.0)); (t105785 + (8.0 * num(({ const Value t105783 = T4_50517; ({ const Value t105784[] = {Value(1.0), Value(e_50521)}; invoke(t105783, NM(126), SITE(69783), t105784, uint32_t(2)); }); })))); });
(void)({ const Value t105786 = l_50520; ({ const Value t105787[] = {listed({listed({Value(a2_50522), Value(166.0)}), listed({Value((a2_50522 + 2.0)), Value((104.0 + (20.0 * num(({ const Value t105788 = T4_50517; ({ const Value t105789[] = {Value(2.0), Value(e_50521)}; invoke(t105788, NM(126), SITE(69784), t105789, uint32_t(2)); }); })))))})})}; invoke(t105786, NM(2), SITE(69785), t105787, uint32_t(1)); }); });
}
} }
(void)({ const Value t105790 = P14_50519; ({ const Value t105791[] = {l_50520, ({ const Value t105792 = K_50515; ({ const Value t105793[] = {G.BLACK2_393, Value(0.28)}; invoke(t105792, NM(233), SITE(69786), t105793, uint32_t(2)); }); }), Value(0.8)}; invoke(t105790, NM(246), SITE(69787), t105791, uint32_t(3)); }); });
(void)({ const Value t105794 = P14_50519; ({ const Value t105795[] = {Value((-159.0)), Value(166.0), Value(309.0), Value(12.0), listed({Value(190.0), Value(166.0), Value(132.0)})}; invoke(t105794, NM(82), SITE(69788), t105795, uint32_t(5)); }); });
for (Walk t105796(listed({listed({Value((-120.0)), Value(40.0), Value(18.0)}), listed({Value((-60.0)), Value(26.0), Value(15.0)}), listed({Value(20.0), Value(52.0), Value(20.0)}), listed({Value(96.0), Value(30.0), Value(16.0)})})); t105796.next();) { const Value t105797 = listOf(t105796.now()); Value a2_50523 = element(t105797, 0.0); Value w_50524 = element(t105797, 1.0); Value h4_50525 = element(t105797, 2.0);
{
(void)({ const Value t105798 = P14_50519; ({ const Value t105799[] = {a2_50523, Value(176.0), w_50524, h4_50525, listed({Value(214.0), Value(200.0), Value(170.0)})}; invoke(t105798, NM(82), SITE(69789), t105799, uint32_t(5)); }); });
(void)({ const Value t105800 = P14_50519; ({ const Value t105801[] = {listed({listed({Value((num(a2_50523) - 1.0)), add(Value(176.0), h4_50525)}), listed({add(a2_50523, Value(4.0)), add(Value(184.0), h4_50525)}), listed({Value((num(add(a2_50523, w_50524)) - 4.0)), add(Value(184.0), h4_50525)}), listed({add(add(a2_50523, w_50524), Value(1.0)), add(Value(176.0), h4_50525)})}), ({ const Value t105802 = P14_50519; ({ const Value t105803[] = {G.TILE_396}; invoke(t105802, NM(249), SITE(69790), t105803, uint32_t(1)); }); })}; invoke(t105800, NM(245), SITE(69791), t105801, uint32_t(2)); }); });
}
}
(void)({ const Value t105804 = P14_50519; ({ const Value t105805[] = {Value(0.0), Value(178.0), Value(8.0), Value(34.0), listed({Value(206.0), Value(188.0), Value(156.0)})}; invoke(t105804, NM(82), SITE(69792), t105805, uint32_t(5)); }); });
(void)({ const Value t105806 = P14_50519; ({ const Value t105807[] = {listed({listed({Value((-1.0)), Value(212.0)}), listed({Value(4.0), Value(224.0)}), listed({Value(9.0), Value(212.0)})}), ({ const Value t105808 = P14_50519; ({ const Value t105809[] = {G.SLATE_395}; invoke(t105808, NM(249), SITE(69793), t105809, uint32_t(1)); }); })}; invoke(t105806, NM(245), SITE(69794), t105807, uint32_t(2)); }); });
(void)({ const Value t105810 = P14_50519; ({ const Value t105811[] = {listed({listed({Value((-160.0)), Value(100.0)}), listed({Value((-160.0)), Value(190.0)}), listed({Value(150.0), Value(190.0)}), listed({Value(150.0), Value(100.0)})}), Value(0.3), Value(0.1)}; invoke(t105810, NM(252), SITE(69795), t105811, uint32_t(3)); }); });
return undefined;
}
// foothills 16490
Value w7495(const Call& c) { Globals& G = *now_; (void)c;     Value X_50859 = c[0]; Value z_50860 = c[1]; Value base10_50861 = c[2]; Value k_50862 = c[3]; Value sd_50863 = c[4]; 
Value q2_50864 = ({ const Value t106825[] = {sd_50863, add(k_50862, Value(40.0)), Value((num(X_50859) / ((num(z_50860) * 0.15) + 70.0)))}; call(G.noise_225, undefined, t106825, uint32_t(3)); }); Value R3_50865 = ({ const Value t106826[] = {sd_50863, k_50862, Value((num(X_50859) / ((num(z_50860) * 0.42) + 230.0)))}; call(G.noise_225, undefined, t106826, uint32_t(3)); }); double off3_50866 = Jmax(0.0, (num(z_50860) - 36.0));
if (less(z_50860, Value(5000.0), 0)) {
return Value(({ Value t106828 = add(base10_50861, Value(((92.0 * (1.0 - std::exp((((-0.055) * Jmax(4.0, off3_50866)) / 92.0)))) * (({ double t106827 = (num(R3_50865) * 1.05); (t106827 + (num(q2_50864) * 0.3)); }) + 0.2)))); (num(t106828) - (num(z_50860) * 0.0015)); }));
}
double r_50867 = (1.0 - std::fabs(num(({ const Value t106829[] = {sd_50863, k_50862, Value((num(X_50859) / ((num(z_50860) * 0.3) + 1300.0)))}; call(G.noise_225, undefined, t106829, uint32_t(3)); })))); double r22_50868 = (1.0 - std::fabs(num(({ const Value t106830[] = {sd_50863, add(k_50862, Value(40.0)), Value((num(X_50859) / ((num(z_50860) * 0.09) + 420.0)))}; call(G.noise_225, undefined, t106830, uint32_t(3)); })))); double r32_50869 = (1.0 - std::fabs(num(({ const Value t106831[] = {sd_50863, add(k_50862, Value(60.0)), Value((num(X_50859) / ((num(z_50860) * 0.03) + 120.0)))}; call(G.noise_225, undefined, t106831, uint32_t(3)); }))));
return add(base10_50861, Value((less(z_50860, Value(9000.0), 0) ? ((210.0 + ((420.0 * r_50867) * r_50867)) + (120.0 * r22_50868)) : (less(z_50860, Value(20000.0), 0) ? (((760.0 + ((1150.0 * r_50867) * r_50867)) + ((460.0 * r22_50868) * r22_50868)) + (110.0 * r32_50869)) : (((1250.0 + ((1650.0 * r_50867) * r_50867)) + ((620.0 * r22_50868) * r22_50868)) + (170.0 * r32_50869))))));
}
// wheelmonument 18325
Value w7642(const Call& c) { Globals& G = *now_; (void)c;     Value K_51624 = c[0]; Value q2_51625 = c[1]; Value T4_51626 = c[2]; 
Value P14_51627 = f126(K_51624, T4_51626, undefined); double R3_51628 = 4.6; Value q1_51629 = listed({Value(176.0), Value(84.0), Value(56.0)});
(void)({ const Value t108567 = T4_51626; ({ const Value t108568[] = {get(T4_51626, NM(7), SITE(71511)), get(T4_51626, NM(8), SITE(71512)), Value(4.0)}; invoke(t108567, NM(315), SITE(71513), t108568, uint32_t(3)); }); });
(void)({ const Value t108569 = P14_51627; ({ const Value t108570[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t108569, NM(82), SITE(71514), t108570, uint32_t(5)); }); });
(void)({ const Value t108571 = P14_51627; ({ const Value t108572[] = {Value(0.0), Value((R3_51628 + 0.7)), Value(R3_51628), null}; invoke(t108571, NM(231), SITE(71515), t108572, uint32_t(4)); }); });
(void)({ const Value t108573 = P14_51627; ({ const Value t108574[] = {Value(0.0), Value((R3_51628 + 0.7)), Value((R3_51628 * 0.86)), null}; invoke(t108573, NM(231), SITE(71516), t108574, uint32_t(4)); }); });
(void)({ const Value t108575 = P14_51627; ({ const Value t108576[] = {Value(0.0), Value((R3_51628 + 0.7)), Value(0.8), q1_51629}; invoke(t108575, NM(231), SITE(71517), t108576, uint32_t(4)); }); });
(void)({ const Value t108577 = P14_51627; ({ const Value t108578[] = {({ const Value t108579 = global(NM(154), SITE(71518)); ({ const Value t108580[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w7643, "", 2, {Value(R3_51628)}, 2))}; invoke(t108579, NM(100), SITE(71519), t108580, uint32_t(2)); }); }), q1_51629, Value(Jmax(1.4, (0.2 * num(get(T4_51626, NM(235), SITE(71520))))))}; invoke(t108577, NM(246), SITE(71521), t108578, uint32_t(3)); }); });
{ double e_51633 = 0.0;
for (; (e_51633 < 10.0); (e_51633 = (e_51633 + 1.0))) {
{
double u_51634 = ((({ double t108582 = e_51633; (t108582 * G.TAU7_390); }) / 10.0) + 0.3);
(void)({ const Value t108583 = P14_51627; ({ const Value t108584[] = {listed({listed({Value((std::cos(u_51634) * R3_51628)), Value(((R3_51628 + 0.7) + (std::sin(u_51634) * R3_51628)))}), listed({Value((std::cos(u_51634) * (R3_51628 + 1.1))), Value(((R3_51628 + 0.7) + (std::sin(u_51634) * (R3_51628 + 1.1))))}), listed({Value((std::cos((u_51634 + 0.22)) * (R3_51628 + 1.0))), Value(((R3_51628 + 0.7) + (std::sin((u_51634 + 0.22)) * (R3_51628 + 1.0))))}), listed({Value((std::cos((u_51634 + 0.24)) * R3_51628)), Value(((R3_51628 + 0.7) + (std::sin((u_51634 + 0.24)) * R3_51628)))})}), q1_51629}; invoke(t108583, NM(245), SITE(71522), t108584, uint32_t(2)); }); });
}
} }
if (truthy(({ const Value t108588 = ({ const Value t108585[] = {K_51624}; call(G.out_640, undefined, t108585, uint32_t(1)); }); !truthy(t108588) ? t108588 : Value(less(({ const Value t108586 = T4_51626; ({ const Value t108587[] = {Value(2.0)}; invoke(t108586, NM(126), SITE(71523), t108587, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
{
(void)({ const Value t108589[] = {K_51624, q2_51625, Value(6.0), made(SHAPE(187), {Value((-1.0)), TX(624)})}; call(G.one2_642, undefined, t108589, uint32_t(4)); });
(void)({ const Value t108590 = K_51624; ({ const Value t108591[] = {Value((num(get(q2_51625, NM(77), SITE(71524))) - 2.4)), get(q2_51625, NM(108), SITE(71525)), ({ const Value t108592[] = {K_51624, add(get(q2_51625, NM(110), SITE(71526)), Value(2.0)), made(SHAPE(551), {TX(959)})}; call(G.kids_401, undefined, t108592, uint32_t(3)); })}; invoke(t108590, NM(125), SITE(71527), t108591, uint32_t(3)); }); });
}
}
return undefined;
}
// function 18378
Value w7646(const Call& c) { (void)c;     Value e_51663 = c[0]; 
return listed({listed({Value(((-num(e_51663)) * 0.8)), Value(1.0)}), listed({Value(((-0.35) - (num(e_51663) * 0.8))), Value(0.05)})});
}
// species 18652
Value w7671(const Call& c) { (void)c;     Value r_51804 = c[0]; 
return (less(r_51804, Value(0.62), 0) ? listed({TX(82), Value(9.0), Value(16.0)}) : (less(r_51804, Value(0.78), 0) ? listed({TX(1773), Value(16.0), Value(25.0)}) : listed({TX(88), Value(1.5), Value(4.0)})));
}
// species 18826
Value w7676(const Call& c) { (void)c;     Value r_51809 = c[0]; 
return (less(r_51809, Value(0.5), 0) ? listed({TX(82), Value(7.0), Value(13.0)}) : (less(r_51809, Value(0.62), 0) ? listed({TX(1773), Value(13.0), Value(20.0)}) : listed({TX(88), Value(1.5), Value(4.0)})));
}
// function 18966
Value w7684(const Call& c) { (void)c;   const Value r_51822 = c.fn->held_()[0]; const Value a2_51818 = c.fn->held_()[1]; const Value b_51819 = c.fn->held_()[2]; const Value c2_51820 = c.fn->held_()[3]; Box* n3_51821 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value l_51825 = c[0]; 
return element(l_51825, std::floor(({ Value t109089 = f7682(a2_51818, b_51819, c2_51820, n3_51821); (num(t109089) * num(lengthOf(l_51825, SITE(71804)))); })));
}
// end 21516
Value w7801(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52231 = c[0]; Value st4_52232 = c[1]; 
Value T4_52233 = get(self, NM(828), SITE(72808)); Value q2_52234 = get(self, NM(1983), SITE(72809)); double d_52235 = (num(get(q2_52234, NM(77), SITE(72810))) - num(s2_52231));
if (((d_52235 < (-1000.0)) || (d_52235 > 14000.0))) {
{
(void)({ const Value t110146 = null; set(self, NM(1983), t110146, SITE(72811)); t110146; });
return undefined;
}
}
if (truthy(({ const Value t110148 = ({ const Value t110147 = get(q2_52234, NM(183), SITE(72812)); truthy(t110147) ? t110147 : Value((d_52235 > 950.0)); }); truthy(t110148) ? t110148 : Value((d_52235 < 420.0)); }))) {
{
if ((!truthy(get(q2_52234, NM(183), SITE(72813))) && (d_52235 < 420.0))) {
(void)({ const Value t110149 = null; set(self, NM(1983), t110149, SITE(72814)); t110149; });
}
return undefined;
}
}
(void)({ st4_52232; undefined; });
Value A3_52236 = ({ const Value t110150 = get(T4_52233, NM(4), SITE(72815)); ({ const Value t110151[] = {get(q2_52234, NM(77), SITE(72816))}; invoke(t110150, NM(116), SITE(72817), t110151, uint32_t(1)); }); }); double at14_52237 = (less(get(A3_52236, NM(1305), SITE(72819)), Value(1.5), 1) ? (-1.08) : ((-0.66) - (Jmax(0.0, num(get(A3_52236, NM(1305), SITE(72818)))) * 0.2)));
(void)({ const Value t110152 = Value(array()); set(q2_52234, NM(183), t110152, SITE(72820)); t110152; });
Box* x_52238 = box(get(q2_52234, NM(77), SITE(72821)));
(void)({ const Value t110153 = get(q2_52234, NM(1389), SITE(72822)); ({ const Value t110154[] = {Value(function(w7802, "", 2, {q2_52234, Value(reinterpret_cast<uint64_t>(x_52238), 0), Value(at14_52237), T4_52233}, 2))}; invoke(t110153, NM(21), SITE(72823), t110154, uint32_t(1)); }); });
({ const Value t110155 = get(self, NM(2273), SITE(72824)); const Value t110157 = get(t110155, NM(1983), SITE(72825)); const double t110158 = (num(t110157) + 1.0); set(t110155, NM(1983), Value(t110158), SITE(72826)); t110158; });
return undefined;
}
// thin 21898
Value w7844(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value E2_52454 = c[0]; Value tm_52455 = c[1]; 
if (equal(E2_52454, get(self, NM(828), SITE(73422)))) {
{
if (less(tm_52455, Value(1.0), 0)) {
(void)({ const Value t110719 = made(SHAPE(1323), {Value((-0.25)), Value(true)}); set(self, NM(2723), t110719, SITE(73423)); t110719; });
}
return undefined;
}
}
(void)({ const Value t110720 = self; ({ const Value t110721[] = {E2_52454, Value(({ double t110724 = G.OUT_777; Jmax(t110724, Jmin((-0.2), num(({ const Value t110722 = self; ({ const Value t110723[] = {E2_52454}; invoke(t110722, NM(519), SITE(73424), t110723, uint32_t(1)); }); })))); })), Value(0.4), get(E2_52454, NM(1020), SITE(73425))}; invoke(t110720, NM(1988), SITE(73426), t110721, uint32_t(4)); }); });
(void)({ const double t110726 = Jmax(num(({ const Value t110725 = get(E2_52454, NM(1914), SITE(73427)); truthy(t110725) ? t110725 : Value(0.0); })), 0.3); set(E2_52454, NM(1914), Value(t110726), SITE(73428)); t110726; });
return undefined;
}
// function 22215
Value w7870(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value me_52561 = c.fn->held_()[0]; const double u_52563 = num(c.fn->held_()[1]); const Value t_52552 = c.fn->held_()[2]; const Value o_52562 = c.fn->held_()[3]; Box* lo_52559 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double w_52555 = num(c.fn->held_()[5]); Box* hi_52560 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value b_52564 = c[0]; Value n3_52565 = c[1]; 
double d_52566 = ({ Value t111013 = get(b_52564, NM(77), SITE(73758)); (num(t111013) - num(get(me_52561, NM(77), SITE(73759)))); }); Value L3_52567 = add(({ Value t111014 = get(b_52564, NM(182), SITE(73760)); add(t111014, get(me_52561, NM(182), SITE(73761))); }), Value(0.5));
if ((less(Value(d_52566), add(L3_52567, Value((Jmax(0.0, u_52563) * num(t_52552)))), 1) || (d_52566 < ({ double t111015 = (-num(L3_52567)); (t111015 + (Jmin(0.0, u_52563) * num(t_52552))); })))) {
return undefined;
}
Value y_52568 = ({ const Value t111016 = self; ({ const Value t111017[] = {o_52562, b_52564, n3_52565, ((u_52563 > 0.5) ? ({ const Value t111018[] = {Value(((d_52566 - num(L3_52567)) / u_52563)), Value(0.0), t_52552}; call(G.clamp4_220, undefined, t111018, uint32_t(3)); }) : Value(0.0)), Value(false)}; invoke(t111016, NM(2005), SITE(73762), t111017, uint32_t(5)); }); });
if (less(y_52568, Value((num(get(me_52561, NM(8), SITE(73763))) - 0.9)), 0)) {
(void)(lo_52559->v = Value(({ Value t111019 = lo_52559->v; Jmax(num(t111019), num(add(add(add(y_52568, get(b_52564, NM(4), SITE(73764))), Value(w_52555)), Value(0.06)))); })));
} else {
if (less(y_52568, add(get(me_52561, NM(8), SITE(73765)), Value(0.9)), 1)) {
(void)(hi_52560->v = Value(({ Value t111020 = hi_52560->v; Jmin(num(t111020), (((num(y_52568) - num(get(b_52564, NM(4), SITE(73766)))) - w_52555) - 0.06)); })));
}
}
return undefined;
}
// home 22953
Value w7946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53000 = c[0]; 
Value T4_53001 = get(self, NM(828), SITE(74759)); Value S37_53002 = get(self, NM(598), SITE(74760)); Value q2_53003 = get(o_53000, NM(551), SITE(74761)); bool wrong_53004 = (less(get(o_53000, NM(114), SITE(74765)), Value(0.0), 1) ? ({ Value t112029 = get(o_53000, NM(53), SITE(74762)); less(t112029, Value((num(get(q2_53003, NM(115), SITE(74763))) - 0.7)), 1); }) : less(get(o_53000, NM(53), SITE(74764)), Value((-0.3)), 1));
if (!wrong_53004) {
{
if (!less(get(o_53000, NM(2724), SITE(74766)), Value(0.0), 1)) {
(void)({ const Value t112030 = ({ 0.0; undefined; }); set(o_53000, NM(2726), t112030, SITE(74767)); t112030; });
}
return undefined;
}
}
double l_53005 = Jmax(0.0, ({ Value t112032 = get(o_53000, NM(519), SITE(74768)); Jmin(num(t112032), (num(({ const Value t112031[] = {q2_53003, get(o_53000, NM(114), SITE(74769))}; call(G.lanesOf_239, undefined, t112031, uint32_t(2)); })) - 1.0)); })); Value z_53006 = ({ const Value t112033 = get(T4_53001, NM(4), SITE(74770)); ({ const Value t112034[] = {get(o_53000, NM(77), SITE(74771)), Value((less(get(o_53000, NM(114), SITE(74773)), Value(0.0), 1) ? l_53005 : (l_53005 - num(get(q2_53003, NM(235), SITE(74772)))))), get(o_53000, NM(114), SITE(74774))}; invoke(t112033, NM(108), SITE(74775), t112034, uint32_t(3)); }); }); Value z0_53007 = ({ const Value t112035 = S37_53002; ({ const Value t112036[] = {o_53000}; invoke(t112035, NM(108), SITE(74776), t112036, uint32_t(1)); }); }); Value free4_53008 = ({ const Value t112037 = S37_53002; ({ const Value t112038[] = {o_53000, z0_53007, z_53006, ({ const Value t112039[] = {o_53000}; call(G.halfOf_798, undefined, t112039, uint32_t(1)); }), ({ const Value t112040 = S37_53002; ({ const Value t112041[] = {o_53000, Value(1.2)}; invoke(t112040, NM(977), SITE(74777), t112041, uint32_t(2)); }); }), Value(G.TINY_812)}; invoke(t112037, NM(210), SITE(74778), t112038, uint32_t(6)); }); });
(void)({ const Value t112042 = add(get(T4_53001, NM(123), SITE(74779)), Value(0.3)); set(o_53000, NM(2727), t112042, SITE(74780)); t112042; });
if ((equal(({ Value t112044; t112044 = ({ const Value t112045 = get(get(T4_53001, NM(831), SITE(74781)), NM(1698), SITE(74782)); if (t112045.none()) goto L112043; get(t112045, NM(1300), SITE(74783)); }); L112043: t112044; }), o_53000) && less(({ const Value t112046 = get(T4_53001, NM(831), SITE(74784)); ({ const Value t112047[] = {o_53000}; invoke(t112046, NM(519), SITE(74785), t112047, uint32_t(1)); }); }), Value(1.15), 0))) {
return undefined;
}
if ((!equal(free4_53008, null) && !less(get(S37_53002, NM(457), SITE(74786)), Value(0.0), 1))) {
{
(void)({ const Value t112048 = ({ 0.0; undefined; }); set(o_53000, NM(1988), t112048, SITE(74787)); t112048; });
(void)({ const double t112049 = 0.0; set(o_53000, NM(2724), Value(t112049), SITE(74788)); t112049; });
(void)({ const double t112050 = l_53005; set(o_53000, NM(2726), Value(t112050), SITE(74789)); t112050; });
}
}
(void)({ const Value t112051 = get(T4_53001, NM(831), SITE(74790)); ({ const Value t112052[] = {o_53000, get(o_53000, NM(2726), SITE(74791)), Value(0.3), Value(true)}; invoke(t112051, NM(1988), SITE(74792), t112052, uint32_t(4)); }); });
return undefined;
}
// push 23441
Value w7975(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_53209 = c[0]; Value sure3_53210 = c[1]; 
if (({ Value t112761 = lengthOf(get(self, NM(1334), SITE(75534)), SITE(75535)); less(t112761, Value((truthy(sure3_53210) ? 32.0 : 16.0)), 0); })) {
(void)({ const Value t112762 = get(self, NM(1334), SITE(75536)); ({ const Value t112763[] = {q2_53209}; invoke(t112762, NM(2), SITE(75537), t112763, uint32_t(1)); }); });
}
return undefined;
}
// usual 23444
Value w7976(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_53211 = c[0]; 
Value R3_53212 = ({ Value t112764 = get(get(get(self, NM(4), SITE(75538)), NM(78), SITE(75539)), NM(392), SITE(75540)); element(t112764, get(p_53211, NM(376), SITE(75541))); }); Value v_53213 = (truthy(get(p_53211, NM(99), SITE(75551))) ? get(get(get(self, NM(828), SITE(75542)), NM(897), SITE(75543)), NM(99), SITE(75544)) : (truthy(({ const Value t112767 = get(R3_53212, NM(480), SITE(75549)); !truthy(t112767) ? t112767 : Value(!equal(get(p_53211, NM(412), SITE(75550)), TX(174))); })) ? get(R3_53212, NM(480), SITE(75545)) : ({ const Value t112766 = ({ Value t112765 = get(get(self, NM(828), SITE(75546)), NM(897), SITE(75547)); element(t112765, get(p_53211, NM(412), SITE(75548))); }); truthy(t112766) ? t112766 : Value(25.0); })));
return Value(({ double t112772 = (num(v_53213) * (truthy(get(p_53211, NM(468), SITE(75553))) ? Jmin(1.0, (((num(get(p_53211, NM(468), SITE(75552))) / 3.6) * 1.04) / num(v_53213))) : 1.0)); (t112772 * (1.0 - num(({ const Value t112771 = ({ Value t112769; t112769 = ({ const Value t112770 = get(get(self, NM(4), SITE(75554)), NM(410), SITE(75555)); if (t112770.none()) goto L112768; get(t112770, NM(480), SITE(75556)); }); L112768: t112769; }); truthy(t112771) ? t112771 : Value(0.0); })))); }));
}
// walls 23611
Value w7997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53310 = c[0]; Value v_53311 = c[1]; Value t113081 = c[2]; if (t113081.undef()) t113081 = ({ const Value t113082 = get(self, NM(4), SITE(75876)); ({ const Value t113083[] = {s2_53310}; invoke(t113082, NM(116), SITE(75877), t113083, uint32_t(1)); }); }); Value q2_53312 = t113081; 
Value W8_53313 = get(self, NM(80), SITE(75878)); double d_53314 = (less(v_53311, Value(0.0), 0) ? (-1.0) : 1.0); double ahead3_53315 = (70.0 + (std::fabs(num(v_53311)) * 3.5));
bool near13_53316 = false;
{ double x_53320 = (-80.0);
for (; ((x_53320 <= ahead3_53315) && !near13_53316); (void)(x_53320 = (x_53320 + 10.0))) {
(void)(near13_53316 = !!truthy(get(({ const Value t113085 = W8_53313; ({ const Value t113086[] = {add(s2_53310, Value((d_53314 * x_53320)))}; invoke(t113085, NM(53), SITE(75879), t113086, uint32_t(1)); }); }), NM(453), SITE(75880))));
} }
if (!near13_53316) {
return null;
}
Value a2_53317 = ({ const Value t113087[] = {q2_53312}; call(G.nearOf_237, undefined, t113087, uint32_t(1)); }); Value b_53318 = ({ const Value t113088[] = {q2_53312}; call(G.farOf_238, undefined, t113088, uint32_t(1)); });
for (Walk t113089(listed({Value(12.0), Value(28.0), Value(std::fabs(num(v_53311))), Value((std::fabs(num(v_53311)) * 2.2))})); t113089.next();) { Value x_53321 = t113089.now();
{
Value p_53322 = ({ const Value t113090 = get(self, NM(4), SITE(75881)); ({ const Value t113091[] = {add(s2_53310, Value((d_53314 * num(x_53321))))}; invoke(t113090, NM(116), SITE(75882), t113091, uint32_t(1)); }); });
(void)(a2_53317 = Value(({ Value t113093 = a2_53317; Jmax(num(t113093), num(({ const Value t113092[] = {p_53322}; call(G.nearOf_237, undefined, t113092, uint32_t(1)); }))); })));
(void)(b_53318 = Value(({ Value t113095 = b_53318; Jmin(num(t113095), num(({ const Value t113094[] = {p_53322}; call(G.farOf_238, undefined, t113094, uint32_t(1)); }))); })));
}
}
Value h4_53319 = add(({ const Value t113096[] = {self}; call(G.halfOf_798, undefined, t113096, uint32_t(1)); }), Value(0.08));
return listed({Value(Jmin(0.0, ((-((30.0 - num(a2_53317)) - num(h4_53319))) / 2.4))), Value(Jmax(0.0, num(({ const Value t113097 = get(self, NM(549), SITE(75883)); ({ const Value t113098[] = {Value((((num(b_53318) - 30.0) - num(h4_53319)) / 3.7)), q2_53312}; invoke(t113097, NM(922), SITE(75884), t113098, uint32_t(2)); }); }))))});
}
// ask 23742
Value w8006(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_53373 = c[0]; 
Value H6_53374 = get(self, NM(549), SITE(76113));
if (truthy(get(H6_53374, NM(101), SITE(76114)))) {
{
return ({ const Value t113289 = H6_53374; ({ const Value t113290[] = {side7_53373}; invoke(t113289, NM(517), SITE(76115), t113290, uint32_t(1)); }); });
}
}
if (less(side7_53373, Value(0.0), 0)) {
{
Value N8_53375 = get(self, NM(1390), SITE(76116)); Value out10_53376 = ({ const Value t113292 = ({ const Value t113291 = get(self, NM(12), SITE(76117)); truthy(t113291) ? t113291 : Value(less(get(self, NM(916), SITE(76118)), Value(0.0), 1)); }); truthy(t113292) ? t113292 : Value(less(get(self, NM(922), SITE(76119)), Value(0.5), 1)); }); Value busy3_53377 = ({ const bool t113295 = less(N8_53375, Value(2.0), 0); !t113295 ? Value(t113295) : ({ const Value t113293 = get(self, NM(183), SITE(76120)); ({ const Value t113294[] = {Value(function(w8007, "", 1, {self}, 2))}; invoke(t113293, NM(55), SITE(76121), t113294, uint32_t(1)); }); }); });
if (truthy((less(N8_53375, Value(2.0), 0) ? ({ const Value t113296 = out10_53376; truthy(t113296) ? t113296 : Value(!truthy(busy3_53377)); }) : out10_53376))) {
{
(void)({ const Value t113297 = N8_53375; set(H6_53374, NM(115), t113297, SITE(76122)); t113297; });
(void)({ const double t113300 = (less(N8_53375, Value(2.0), 0) ? 0.0 : Jmax(0.0, ({ double t113299 = (num(N8_53375) - 1.0); Jmin(t113299, Jround(({ Value t113298 = get(self, NM(922), SITE(76123)); Jmax(num(t113298), num(get(self, NM(1460), SITE(76124)))); }))); }))); set(H6_53374, NM(519), Value(t113300), SITE(76125)); t113300; });
Value ok2_53379 = ({ const Value t113301 = H6_53374; ({ const Value t113302[] = {Value((-1.0))}; invoke(t113301, NM(517), SITE(76126), t113302, uint32_t(1)); }); });
if (truthy(ok2_53379)) {
{
(void)({ const bool t113304 = ({ const bool t113303 = true; set(H6_53374, NM(101), Value(t113303), SITE(76127)); t113303; }); set(self, NM(1732), Value(t113304), SITE(76128)); t113304; });
(void)({ const bool t113305 = false; set(self, NM(12), Value(t113305), SITE(76129)); t113305; });
(void)({ const double t113306 = 0.0; set(self, NM(916), Value(t113306), SITE(76130)); t113306; });
return Value(true);
}
}
if (less(N8_53375, Value(2.0), 0)) {
return Value(false);
}
}
}
}
}
if (less(get(self, NM(1390), SITE(76131)), Value(1.0), 1)) {
(void)({ const bool t113307 = less(side7_53373, Value(0.0), 0); set(self, NM(12), Value(t113307), SITE(76132)); t113307; });
} else {
{
(void)({ const bool t113308 = false; set(self, NM(12), Value(t113308), SITE(76133)); t113308; });
(void)({ const double t113309 = (less(side7_53373, Value(0.0), 0) ? 5.0 : 0.0); set(self, NM(916), Value(t113309), SITE(76134)); t113309; });
(void)({ const double t113310 = (less(side7_53373, Value(0.0), 1) ? 6.0 : 0.0); set(self, NM(912), Value(t113310), SITE(76135)); t113310; });
}
}
return Value(true);
}
// kick 24870
Value w8058(const Call& c) { Globals& G = *now_; (void)c;     Value t_53728 = c[0]; 
Value u_53729 = ({ const Value t114542[] = {t_53728, Value(1.6), Value(0.06), Value(0.1)}; call(G.tog_855, undefined, t114542, uint32_t(4)); });
return made(SHAPE(1367), {listed({Value(0.1), Value((-0.4))}), listed({Value((-0.1)), Value((-0.35))}), listed({listed({Value((0.12 + (0.42 * num(u_53729)))), Value((0.04 + (0.14 * num(u_53729))))}), listed({Value((-0.06)), Value(0.0)})}), Value(((-0.12) * num(u_53729)))});
}
// heavy 24961
Value w8106(const Call& c) { (void)c;      
return made(SHAPE(886), {listed({Value(0.36), Value((-0.38))}), listed({Value(0.32), Value((-0.4))}), Value((-0.16)), Value(0.86)});
}
// function 26160
Value w8183(const Call& c) { Globals& G = *now_; (void)c;     Value __53952 = c[0]; Value i_53953 = c[1]; 
double x_53954 = ((-0.8) + (1.45 * num(({ const Value t114917[] = {Value(5.0), i_53953}; call(G.hash_224, undefined, t114917, uint32_t(2)); })))); double y_53955 = (0.42 + (0.58 * num(({ const Value t114918[] = {Value(6.0), i_53953}; call(G.hash_224, undefined, t114918, uint32_t(2)); })))); double r_53956 = (0.016 + (0.05 * Jpow(num(({ const Value t114919[] = {Value(7.0), i_53953}; call(G.hash_224, undefined, t114919, uint32_t(2)); })), 2.0)));
return glue({TX(1643), Value((x_53954 - r_53956)), TX(197), Value(y_53955), TX(1433), Value(r_53956), TX(197), Value(r_53956), TX(2588), Value((2.0 * r_53956)), TX(6683), Value(r_53956), TX(197), Value(r_53956), TX(2588), Value(((-2.0) * r_53956)), TX(6684)});
}
// ground 29095
Value w8233(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54152 = c[0]; Value z_54153 = c[1]; Value side7_54154 = c[2]; 
return (less(side7_54154, Value(0.0), 0) ? ({ const Value t115242 = get(self, NM(78), SITE(77905)); ({ const Value t115243[] = {X_54152, z_54153}; invoke(t115242, NM(53), SITE(77906), t115243, uint32_t(2)); }); }) : ({ Value t115244 = get(self, NM(4), SITE(77907)); Value t115245 = get(self, NM(78), SITE(77908)); f751(t115244, t115245, X_54152, z_54153, get(self, NM(325), SITE(77909))); }));
}
// move 30570
Value w8386(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_54695 = c[0]; Value i_54696 = c[1]; Value st4_54697 = c[2]; Value f3_54698 = c[3]; Value dt_54699 = c[4]; Value n3_54700 = c[5]; Value walkers4_54701 = c[6]; 
if (truthy(({ const Value t116841 = get(g_54695, NM(2819), SITE(79160)); truthy(t116841) ? t116841 : Value(!truthy(dt_54699)); }))) {
return undefined;
}
double hot3_54702 = (truthy(get(g_54695, NM(947), SITE(79161))) ? 2.6 : 1.0); bool still12_54703 = (less(get(g_54695, NM(122), SITE(79162)), Value(0.0), 3) && !truthy(get(g_54695, NM(926), SITE(79163)))); double d_54704 = ({ Value t116842 = get(g_54695, NM(77), SITE(79164)); (num(t116842) - num(get(i_54696, NM(77), SITE(79165)))); }); bool rest5_54705 = equal(get(i_54696, NM(56), SITE(79166)), TX(41)); Value home2_54706 = (rest5_54705 ? TX(16) : get(g_54695, NM(447), SITE(79167)));
if (still12_54703) {
{
(void)({ const Value t116843 = g_54695; const Value t116845 = get(t116843, NM(122), SITE(79168)); const Value t116846 = add(t116845, dt_54699); set(t116843, NM(122), t116846, SITE(79169)); t116846; });
(void)({ const bool t116847 = (!truthy(get(g_54695, NM(958), SITE(79170))) && less(get(g_54695, NM(122), SITE(79171)), Value(0.8), 1)); set(g_54695, NM(540), Value(t116847), SITE(79172)); t116847; });
if ((!truthy(get(g_54695, NM(499), SITE(79173))) && ({ Value t116848 = get(g_54695, NM(122), SITE(79174)); less(t116848, get(g_54695, NM(75), SITE(79175)), 1); }))) {
{
(void)({ const bool t116849 = true; set(g_54695, NM(926), Value(t116849), SITE(79176)); t116849; });
(void)({ const bool t116850 = false; set(g_54695, NM(540), Value(t116850), SITE(79177)); t116850; });
(void)({ const double t116854 = ({ const double t116853 = ({ const double t116852 = ({ const double t116851 = 0.0; set(g_54695, NM(853), Value(t116851), SITE(79178)); t116851; }); set(g_54695, NM(1718), Value(t116852), SITE(79179)); t116852; }); set(g_54695, NM(2822), Value(t116853), SITE(79180)); t116853; }); set(g_54695, NM(854), Value(t116854), SITE(79181)); t116854; });
}
}
(void)({ const double t116855 = 0.0; set(g_54695, NM(167), Value(t116855), SITE(79182)); t116855; });
(void)({ const double t116856 = (less(get(g_54695, NM(122), SITE(79183)), Value(0.8), 0) ? 1.0 : 0.0); set(g_54695, NM(535), Value(t116856), SITE(79184)); t116856; });
(void)({ const bool t116857 = false; set(g_54695, NM(379), Value(t116857), SITE(79185)); t116857; });
return undefined;
}
}
Value bodies7_54707 = ({ Arr* t116858 = array(1); spread(t116858, get(self, NM(753), SITE(79186))); Value{t116858}; }); Value own8_54708 = Value(array());
double ahead3_54709 = 1000000000.0;
for (Walk t116859(get(self, NM(183), SITE(79187))); t116859.next();) { Value q2_54725 = t116859.now();
{
if (equal(q2_54725, g_54695)) {
continue;
}
Value same_54726 = ({ const bool t116860 = ((std::fabs(d_54704) > 60.0) && !truthy(get(q2_54725, NM(2819), SITE(79188)))); !t116860 ? Value(t116860) : ((d_54704 > 0.0) ? get(q2_54725, NM(926), SITE(79189)) : Value((!truthy(get(q2_54725, NM(926), SITE(79190))) && less(get(q2_54725, NM(122), SITE(79191)), Value(0.0), 0)))); }); bool first3_54727 = (({ Value t116861 = get(q2_54725, NM(77), SITE(79192)); less(t116861, get(g_54695, NM(77), SITE(79193)), 1); }) || (({ Value t116862 = get(q2_54725, NM(77), SITE(79194)); equal(t116862, get(g_54695, NM(77), SITE(79195))); }) && ({ Value t116863 = get(q2_54725, NM(106), SITE(79196)); less(t116863, get(g_54695, NM(106), SITE(79197)), 1); })));
if (truthy(({ const Value t116864 = same_54726; !truthy(t116864) ? t116864 : Value(first3_54727); }))) {
(void)(ahead3_54709 = ({ double t116868 = ahead3_54709; Jmin(t116868, (({ double t116867 = ({ Value t116865 = get(q2_54725, NM(77), SITE(79198)); (num(t116865) - num(get(g_54695, NM(77), SITE(79199)))); }); (t116867 - (num(({ Value t116866 = get(q2_54725, NM(58), SITE(79200)); add(t116866, get(g_54695, NM(58), SITE(79201))); })) / 2.0)); }) - 2.5)); }));
}
if (truthy(({ const Value t116870 = ({ const Value t116869 = same_54726; !truthy(t116869) ? t116869 : Value(!first3_54727); }); !truthy(t116870) ? t116870 : Value(!less(get(g_54695, NM(533), SITE(79202)), Value(0.0), 1)); }))) {
continue;
}
(void)({ const Value t116871 = bodies7_54707; ({ const Value t116872[] = {q2_54725}; invoke(t116871, NM(2), SITE(79203), t116872, uint32_t(1)); }); });
if (truthy(get(q2_54725, NM(363), SITE(79204)))) {
for (Walk t116873(get(get(q2_54725, NM(363), SITE(79205)), NM(183), SITE(79206))); t116873.next();) { Value e_54728 = t116873.now();
(void)({ const Value t116874 = own8_54708; ({ const Value t116875[] = {e_54728}; invoke(t116874, NM(2), SITE(79207), t116875, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(self, NM(844), SITE(79208)))) {
(void)({ const Value t116876 = bodies7_54707; ({ const Value t116877[] = {get(self, NM(844), SITE(79209))}; invoke(t116876, NM(2), SITE(79210), t116877, uint32_t(1)); }); });
}
Value all6_54710 = ({ Arr* t116878 = array(2); spread(t116878, bodies7_54707); spread(t116878, walkers4_54701); Value{t116878}; }); Value U2_54711 = ({ Value t116879 = G.YARD_1000; element(t116879, get(g_54695, NM(504), SITE(79211))); }); bool straight3_54712 = ((!truthy(get(g_54695, NM(363), SITE(79212))) && (std::fabs((num(get(g_54695, NM(852), SITE(79213))) - num(U2_54711))) < 0.21)) && (std::fabs(num(get(g_54695, NM(599), SITE(79214)))) < 0.065)); Value goal_54713 = (truthy(get(g_54695, NM(926), SITE(79218))) ? add(({ Value t116880 = get(i_54696, NM(77), SITE(79215)); add(t116880, get(G.STOP_672, NM(100), SITE(79216))); }), Value(300.0)) : get(g_54695, NM(912), SITE(79217))); double near13_54714 = Jmax(0.0, (num(goal_54713) - num(get(g_54695, NM(77), SITE(79219)))));
if (less(get(g_54695, NM(533), SITE(79220)), Value(0.0), 1)) {
{
if (!truthy(({ const Value t116881 = self; ({ const Value t116882[] = {g_54695, i_54696, all6_54710, Value(0.7)}; invoke(t116881, NM(542), SITE(79221), t116882, uint32_t(4)); }); }))) {
{
(void)({ const double t116883 = 0.0; set(g_54695, NM(533), Value(t116883), SITE(79222)); t116883; });
(void)({ const double t116884 = 0.0; set(g_54695, NM(167), Value(t116884), SITE(79223)); t116884; });
(void)({ const double t116885 = 0.3; set(g_54695, NM(2823), Value(t116885), SITE(79224)); t116885; });
}
} else {
{
(void)({ const double t116888 = ({ double t116887 = ({ Value t116886 = get(g_54695, NM(167), SITE(79225)); (num(t116886) - (1.2 * num(dt_54699))); }); Jmax(Jmax((-1.1), t116887), (-std::sqrt(((2.0 * 0.9) * num(get(g_54695, NM(533), SITE(79226))))))); }); set(g_54695, NM(167), Value(t116888), SITE(79227)); t116888; });
double q2_54729 = (num(get(g_54695, NM(167), SITE(79228))) * num(dt_54699));
(void)({ const Value t116889 = g_54695; const Value t116891 = get(t116889, NM(533), SITE(79229)); const Value t116892 = add(t116891, Value(q2_54729)); set(t116889, NM(533), t116892, SITE(79230)); t116892; });
(void)({ const double t116893 = 0.0; set(g_54695, NM(535), Value(t116893), SITE(79231)); t116893; });
if (!truthy(({ const Value t116894 = self; ({ const Value t116895[] = {g_54695, get(g_54695, NM(852), SITE(79232)), Value(q2_54729), Value(1.0), i_54696, all6_54710, dt_54699}; invoke(t116894, NM(448), SITE(79233), t116895, uint32_t(7)); }); }))) {
{
(void)({ const double t116896 = 0.0; set(g_54695, NM(533), Value(t116896), SITE(79234)); t116896; });
(void)({ const double t116897 = 0.0; set(g_54695, NM(167), Value(t116897), SITE(79235)); t116897; });
(void)({ const double t116898 = 0.4; set(g_54695, NM(2823), Value(t116898), SITE(79236)); t116898; });
return undefined;
}
}
if (less(get(g_54695, NM(533), SITE(79237)), Value(0.03), 0)) {
{
(void)({ const double t116899 = 0.0; set(g_54695, NM(533), Value(t116899), SITE(79238)); t116899; });
(void)({ const double t116900 = 0.0; set(g_54695, NM(167), Value(t116900), SITE(79239)); t116900; });
(void)({ const double t116901 = 0.0; set(g_54695, NM(2823), Value(t116901), SITE(79240)); t116901; });
}
}
return undefined;
}
}
}
}
Value p_54715 = (truthy(get(g_54695, NM(363), SITE(79249))) ? ({ Value t116902 = get(i_54696, NM(77), SITE(79241)); f757(g_54695, U2_54711, t116902, all6_54710, Value(9.0), 0.0, get(get(g_54695, NM(363), SITE(79242)), NM(2513), SITE(79243)), null, Value(true)); }) : (straight3_54712 ? ({ Value t116906 = get(i_54696, NM(77), SITE(79244)); Value t116907 = ({ Arr* t116903 = array(3); spread(t116903, bodies7_54707); spread(t116903, own8_54708); spread(t116903, walkers4_54701); Value{t116903}; }); Value t116908 = ({ const Value t116904[] = {Value(((({ Value t116905 = get(g_54695, NM(167), SITE(79245)); (num(t116905) * num(get(g_54695, NM(167), SITE(79246)))); }) / (3.0 * hot3_54702)) + 9.0)), Value(12.0), Value(95.0)}; call(G.clamp4_220, undefined, t116904, uint32_t(3)); }); Value t116909 = ({ 0.0; undefined; }); f757(g_54695, U2_54711, t116906, t116907, t116908, 0.0, t116909, null, Value(less(get(g_54695, NM(853), SITE(79247)), Value(3.0), 1))); }) : made(SHAPE(1424), {Value(0.0), ({ const Value t116910 = get(g_54695, NM(856), SITE(79248)); truthy(t116910) ? t116910 : null; })})));
Value hit2_54716 = get(p_54715, NM(856), SITE(79250)); Value stands5_54717 = ({ const Value t116912 = hit2_54716; !truthy(t116912) ? t116912 : Value((std::fabs(num(({ const Value t116911 = get(hit2_54716, NM(167), SITE(79251)); truthy(t116911) ? t116911 : Value(0.0); }))) < 0.3)); });
(void)({ const Value t116913 = get(p_54715, NM(470), SITE(79252)); set(g_54695, NM(470), t116913, SITE(79253)); t116913; });
(void)({ const Value t116914 = hit2_54716; set(g_54695, NM(856), t116914, SITE(79254)); t116914; });
(void)({ const Value t116919 = (truthy(({ const bool t116918 = !straight3_54712; t116918 ? Value(t116918) : ({ const Value t116917 = ({ const Value t116916 = hit2_54716; !truthy(t116916) ? t116916 : Value(less(get(p_54715, NM(470), SITE(79256)), Value(Jmin(near13_54714, 26.0)), 0)); }); !truthy(t116917) ? t116917 : stands5_54717; }); })) ? add(({ const Value t116915 = get(g_54695, NM(1718), SITE(79255)); truthy(t116915) ? t116915 : Value(0.0); }), dt_54699) : Value(0.0)); set(g_54695, NM(1718), t116919, SITE(79257)); t116919; });
(void)({ const double t116921 = (num(({ const Value t116920 = get(g_54695, NM(2823), SITE(79258)); truthy(t116920) ? t116920 : Value(0.0); })) - num(dt_54699)); set(g_54695, NM(2823), Value(t116921), SITE(79259)); t116921; });
if ((less(get(g_54695, NM(1718), SITE(79260)), Value(0.1), 1) && less(get(g_54695, NM(167), SITE(79261)), Value(0.5), 0))) {
{
(void)({ const Value t116923 = add(({ const Value t116922 = get(g_54695, NM(853), SITE(79262)); truthy(t116922) ? t116922 : Value(0.0); }), dt_54699); set(g_54695, NM(853), t116923, SITE(79263)); t116923; });
(void)({ const Value t116925 = g_54695; Value t116924 = get(t116925, NM(2824), SITE(79264)); if (t116924.none()) { t116924 = get(g_54695, NM(543), SITE(79266)); set(t116925, NM(2824), t116924, SITE(79265)); } t116924; });
}
} else {
if ((({ Value t116926 = get(g_54695, NM(2824), SITE(79267)); equal(t116926, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t116927 = get(g_54695, NM(543), SITE(79268)); (num(t116927) - num(get(g_54695, NM(2824), SITE(79269)))); })) > 3.0))) {
{
(void)({ const double t116928 = 0.0; set(g_54695, NM(853), Value(t116928), SITE(79270)); t116928; });
(void)({ const Value t116929 = ({ 0.0; undefined; }); set(g_54695, NM(2824), t116929, SITE(79271)); t116929; });
}
}
}
if (truthy(get(g_54695, NM(363), SITE(79272)))) {
{
if (truthy(({ const Value t116935 = ({ const Value t116931 = ({ const bool t116930 = less(get(g_54695, NM(167), SITE(79273)), Value(0.05), 0); !t116930 ? Value(t116930) : stands5_54717; }); !truthy(t116931) ? t116931 : Value(!truthy(get(hit2_54716, NM(855), SITE(79274)))); }); !truthy(t116935) ? t116935 : Value(less(({ Value t116934 = get(g_54695, NM(363), SITE(79277)); ({ const Value t116933 = add(({ const Value t116932 = get(get(g_54695, NM(363), SITE(79275)), NM(1441), SITE(79276)); truthy(t116932) ? t116932 : Value(0.0); }), dt_54699); set(t116934, NM(1441), t116933, SITE(79278)); t116933; }); }), Value(1.5), 1)); }))) {
{
(void)({ const Value t116936 = null; set(g_54695, NM(363), t116936, SITE(79279)); t116936; });
(void)({ const double t116937 = 0.0; set(g_54695, NM(2823), Value(t116937), SITE(79280)); t116937; });
}
}
}
} else {
if (((less(get(g_54695, NM(2823), SITE(79281)), Value(0.0), 2) && less(get(g_54695, NM(167), SITE(79282)), Value(3.4), 0)) && (std::fabs(d_54704) < 170.0))) {
{
(void)({ const double t116938 = 0.2; set(g_54695, NM(2823), Value(t116938), SITE(79283)); t116938; });
(void)({ const Value t116939 = null; set(g_54695, NM(1394), t116939, SITE(79284)); t116939; });
Value solid3_54730 = ({ Arr* t116940 = array(2); spread(t116940, bodies7_54707); spread(t116940, own8_54708); Value{t116940}; }); Value l_54731 = (rest5_54705 ? listed({TX(16), TX(1643)}) : (equal(get(g_54695, NM(447), SITE(79287)), TX(6688)) ? listed({TX(6688), TX(1524)}) : ((equal(get(g_54695, NM(447), SITE(79285)), TX(932)) && !truthy(get(g_54695, NM(926), SITE(79286)))) ? listed({TX(932)}) : listed({TX(1108), TX(932)}))));
if (truthy(({ const Value t116943 = ({ const Value t116942 = ({ const bool t116941 = (std::fabs(d_54704) > (num(get(G.STOP_672, NM(504), SITE(79288))) - 20.0)); !t116941 ? Value(t116941) : get(g_54695, NM(926), SITE(79289)); }); !truthy(t116942) ? t116942 : Value(!rest5_54705); }); truthy(t116943) ? t116943 : Value((rest5_54705 && (d_54704 > 30.0))); }))) {
(void)({ const Value t116944 = l_54731; ({ const Value t116945[] = {TX(6688), TX(1524)}; invoke(t116944, NM(2), SITE(79290), t116945, uint32_t(2)); }); });
}
if ((less(get(g_54695, NM(2822), SITE(79291)), Value(11.0), 1) && (equal(get(g_54695, NM(447), SITE(79292)), TX(6688)) || (std::fabs(d_54704) > (num(get(G.STOP_672, NM(504), SITE(79293))) - 20.0))))) {
(void)({ const bool t116946 = true; set(g_54695, NM(187), Value(t116946), SITE(79294)); t116946; });
}
if (truthy(get(g_54695, NM(187), SITE(79295)))) {
(void)({ const Value t116947 = l_54731; ({ const Value t116948[] = {TX(1641), TX(6715)}; invoke(t116947, NM(2), SITE(79296), t116948, uint32_t(2)); }); });
}

Box* plan8_54733 = box(null);
double far__54734 = Jmax(24.0, (3.5 * num(get(g_54695, NM(58), SITE(79297)))));
if ((!truthy(get(g_54695, NM(926), SITE(79298))) && !equal(get(g_54695, NM(504), SITE(79299)), home2_54706))) {
{
Value q2_54741 = f8387(home2_54706, 40.0, 0.0, undefined, g_54695, i_54696, solid3_54730);
if (truthy(({ const Value t116955 = ({ const Value t116950 = q2_54741; !truthy(t116950) ? t116950 : Value(({ Value t116949 = get(get(q2_54741, NM(183), SITE(79300)), NM(75), SITE(79301)); less(t116949, add(get(g_54695, NM(912), SITE(79302)), Value(1.2)), 2); })); }); !truthy(t116955) ? t116955 : Value(!truthy(({ const Value t116954 = get(q2_54741, NM(856), SITE(79303)); !truthy(t116954) ? t116954 : Value(({ Value t116953 = get(q2_54741, NM(470), SITE(79304)); less(t116953, Value(({ double t116952 = ({ Value t116951 = get(g_54695, NM(912), SITE(79305)); Jmax(num(t116951), num(get(get(q2_54741, NM(183), SITE(79306)), NM(75), SITE(79307)))); }); (t116952 - num(get(g_54695, NM(77), SITE(79308)))); })), 0); })); }))); }))) {
{
(void)(plan8_54733->v = q2_54741);
(void)({ Value t116958 = plan8_54733->v; ({ const double t116957 = ({ Value t116956 = get(g_54695, NM(912), SITE(79309)); Jmax(num(t116956), num(add(get(get(q2_54741, NM(183), SITE(79310)), NM(75), SITE(79311)), Value(0.1)))); }); set(t116958, NM(912), Value(t116957), SITE(79312)); t116957; }); });
}
}
}
}
if ((!truthy(plan8_54733->v) && ((!straight3_54712 || less(get(g_54695, NM(1718), SITE(79313)), Value(0.5), 1)) || less(get(g_54695, NM(2822), SITE(79314)), Value(3.0), 1)))) {
{
Value tights_54743 = (less(get(g_54695, NM(853), SITE(79316)), Value(6.0), 1) ? listed({({ 0.0; undefined; }), Value((0.55 * num(({ const Value t116959[] = {get(g_54695, NM(58), SITE(79315))}; call(G.tight_1014, undefined, t116959, uint32_t(1)); }))))}) : listed({({ 0.0; undefined; })})); double reach7_54744 = (truthy(({ const bool t116963 = less(get(g_54695, NM(167), SITE(79317)), Value(0.1), 0); !t116963 ? Value(t116963) : ({ const Value t116962 = ({ const Value t116961 = ({ const Value t116960 = get(g_54695, NM(926), SITE(79318)); truthy(t116960) ? t116960 : Value(!straight3_54712); }); truthy(t116961) ? t116961 : Value(!equal(get(g_54695, NM(504), SITE(79319)), home2_54706)); }); truthy(t116962) ? t116962 : Value(less(get(g_54695, NM(1718), SITE(79320)), Value(4.0), 1)); }); })) ? 4.0 : 0.1);
{ Box* r_54746 = box(Value(0.0));
for (bool t116964 = false;; t116964 = true) { if (t116964) { r_54746 = box(r_54746->v); (void)(r_54746->v = add(r_54746->v, Value(0.4)));
 } if (!(less(r_54746->v, Value(reach7_54744), 0) && !truthy(plan8_54733->v))) break;
{
if (truthy(({ const Value t116967 = r_54746->v; !truthy(t116967) ? t116967 : Value(!truthy(({ const Value t116965 = self; ({ const Value t116966[] = {g_54695, i_54696, all6_54710, add(r_54746->v, Value(0.5))}; invoke(t116965, NM(542), SITE(79321), t116966, uint32_t(4)); }); }))); }))) {
{
Value q2_54747 = ({ const bool t116970 = (less(r_54746->v, Value(2.0), 0) && less(get(g_54695, NM(853), SITE(79322)), Value(8.0), 1)); !t116970 ? Value(t116970) : ({ const Value t116968 = get(self, NM(183), SITE(79323)); ({ const Value t116969[] = {Value(function(w8389, "", 1, {g_54695, i_54696, Value(reinterpret_cast<uint64_t>(r_54746), 0), self}, 2))}; invoke(t116968, NM(355), SITE(79324), t116969, uint32_t(1)); }); }); });
if (truthy(({ const Value t116976 = q2_54747; !truthy(t116976) ? t116976 : ({ const Value t116971 = self; ({ const Value t116972[] = {q2_54747, i_54696, ({ Arr* t116973 = array(4); spread(t116973, get(self, NM(753), SITE(79325))); spread(t116973, ({ const Value t116974 = get(self, NM(183), SITE(79326)); ({ const Value t116975[] = {Value(function(w8390, "", 1, {q2_54747}, 2))}; invoke(t116974, NM(52), SITE(79327), t116975, uint32_t(1)); }); })); spread(t116973, walkers4_54701); spread(t116973, (truthy(get(self, NM(844), SITE(79329))) ? listed({get(self, NM(844), SITE(79328))}) : Value(array()))); Value{t116973}; }), Value(2.2)}; invoke(t116971, NM(542), SITE(79330), t116972, uint32_t(4)); }); }); }))) {
{
(void)({ const double t116977 = 1.7; set(q2_54747, NM(533), Value(t116977), SITE(79331)); t116977; });
(void)({ const double t116978 = 0.0; set(q2_54747, NM(167), Value(t116978), SITE(79332)); t116978; });
}
}
break;
}
}
for (Walk t116979(({ const Value t116980[] = {l_54731}; construct(global(NM(454), SITE(79333)), t116980, uint32_t(1)); })); t116979.next();) { Value V3_54750 = t116979.now();
{
if ((equal(V3_54750, get(g_54695, NM(504), SITE(79334))) && straight3_54712)) {
continue;
}
for (Walk t116981(tights_54743); t116981.next();) { Value T4_54751 = t116981.now();
if (!truthy(plan8_54733->v)) {
{
Value q2_54752 = f8387(V3_54750, far__54734, num(r_54746->v), T4_54751, g_54695, i_54696, solid3_54730);
if (truthy(({ const Value t116985 = ({ const Value t116982 = q2_54752; !truthy(t116982) ? t116982 : Value(f8388(q2_54752, hit2_54716, g_54695)); }); !truthy(t116985) ? t116985 : ({ const Value t116983 = self; ({ const Value t116984[] = {g_54695, element(G.YARD_1000, V3_54750)}; invoke(t116983, NM(303), SITE(79335), t116984, uint32_t(2)); }); }); }))) {
(void)(plan8_54733->v = q2_54752);
}
}
}
}
}
}
}
} }
if ((!truthy(plan8_54733->v) && !straight3_54712)) {
{
for (Walk t116986(({ const Value t116987[] = {l_54731}; construct(global(NM(454), SITE(79336)), t116987, uint32_t(1)); })); t116986.next();) { Value V3_54753 = t116986.now();
if (!truthy(plan8_54733->v)) {
{
Value q2_54754 = f8387(V3_54753, far__54734, 0.0, undefined, g_54695, i_54696, solid3_54730);
if (truthy(({ const Value t116993 = ({ const Value t116990 = q2_54754; !truthy(t116990) ? t116990 : Value((!truthy(get(q2_54754, NM(856), SITE(79337))) || ({ Value t116989 = get(q2_54754, NM(470), SITE(79338)); less(t116989, add(({ Value t116988 = get(q2_54754, NM(858), SITE(79339)); add(t116988, Value(G.KEEP3_1002)); }), Value(0.6)), 1); }))); }); !truthy(t116993) ? t116993 : ({ const Value t116991 = self; ({ const Value t116992[] = {g_54695, element(G.YARD_1000, V3_54753)}; invoke(t116991, NM(303), SITE(79340), t116992, uint32_t(2)); }); }); }))) {
(void)(plan8_54733->v = q2_54754);
}
}
}
}
}
}
}
}
if (truthy(plan8_54733->v)) {
{
Value on13_54755 = ({ const Value t116994 = walkers4_54701; ({ const Value t116995[] = {Value(function(w8391, "", 1, {Value(reinterpret_cast<uint64_t>(plan8_54733), 0), g_54695}, 2))}; invoke(t116994, NM(52), SITE(79341), t116995, uint32_t(1)); }); });
for (Walk t116996(on13_54755); t116996.next();) { Value t_54758 = t116996.now();
(void)({ Value t116998; t116998 = ({ const Value t116999 = self; const Value t117000 = get(t116999, NM(2228), SITE(79342)); if (t117000.none()) goto L116997; ({ const Value t117001[] = {get(t_54758, NM(95), SITE(79343)), Value((30.0 - num(({ const Value t117002[] = {Value(d_54704), ({ Value t117003 = G.YARD_1000; element(t117003, get(plan8_54733->v, NM(504), SITE(79344))); })}; call(G.lat_1005, undefined, t117002, uint32_t(2)); })))), Value(0.2), Value(less(get(g_54695, NM(853), SITE(79345)), Value(6.0), 1)), Value((30.0 - num(({ const Value t117004[] = {Value(d_54704), get(g_54695, NM(852), SITE(79346))}; call(G.lat_1005, undefined, t117004, uint32_t(2)); }))))}; call(t117000, t116999, t117001, uint32_t(5)); }); }); L116997: t116998; });
}
if (truthy(({ const Value t117005 = lengthOf(on13_54755, SITE(79347)); !truthy(t117005) ? t117005 : Value(less(get(g_54695, NM(853), SITE(79348)), Value(15.0), 0)); }))) {
{
(void)({ const Value t117006 = plan8_54733->v; set(g_54695, NM(1394), t117006, SITE(79349)); t117006; });
(void)({ const Value t117007 = element(on13_54755, 0.0); set(g_54695, NM(2154), t117007, SITE(79350)); t117007; });
}
} else {
if (truthy(get(plan8_54733->v, NM(533), SITE(79351)))) {
(void)({ const Value t117008 = get(plan8_54733->v, NM(533), SITE(79352)); set(g_54695, NM(533), t117008, SITE(79353)); t117008; });
} else {
{
(void)({ const Value t117009 = made(SHAPE(1425), {get(plan8_54733->v, NM(183), SITE(79354)), get(plan8_54733->v, NM(2513), SITE(79355)), get(g_54695, NM(543), SITE(79356))}); set(g_54695, NM(363), t117009, SITE(79357)); t117009; });
(void)({ const Value t117010 = get(plan8_54733->v, NM(504), SITE(79358)); set(g_54695, NM(504), t117010, SITE(79359)); t117010; });
if (truthy(get(plan8_54733->v, NM(912), SITE(79360)))) {
(void)({ const Value t117011 = get(plan8_54733->v, NM(912), SITE(79361)); set(g_54695, NM(912), t117011, SITE(79362)); t117011; });
}
(void)({ const double t117012 = 0.0; set(g_54695, NM(1718), Value(t117012), SITE(79363)); t117012; });
(void)({ const double t117013 = 0.0; set(g_54695, NM(853), Value(t117013), SITE(79364)); t117013; });
(void)({ const Value t117014 = ({ 0.0; undefined; }); set(g_54695, NM(2824), t117014, SITE(79365)); t117014; });
(void)(p_54715 = ({ Value t117016 = ({ Value t117015 = G.YARD_1000; element(t117015, get(g_54695, NM(504), SITE(79366))); }); Value t117017 = get(i_54696, NM(77), SITE(79367)); f757(g_54695, t117016, t117017, all6_54710, Value(9.0), 0.0, get(plan8_54733->v, NM(2513), SITE(79368)), null, Value(true)); }));
}
}
}
}
}
}
}
}
double keep4_54718 = (!truthy(get(p_54715, NM(856), SITE(79385))) ? 0.0 : (truthy(get(get(p_54715, NM(856), SITE(79383)), NM(855), SITE(79384))) ? 0.6 : (truthy(({ const Value t117025 = get(g_54695, NM(363), SITE(79380)); truthy(t117025) ? t117025 : get(get(p_54715, NM(856), SITE(79381)), NM(341), SITE(79382)); })) ? 0.1 : (truthy(({ const Value t117024 = ({ const bool t117022 = less(get(get(p_54715, NM(856), SITE(79372)), NM(122), SITE(79373)), Value(0.0), 3); t117022 ? Value(t117022) : get(get(p_54715, NM(856), SITE(79374)), NM(844), SITE(79375)); }); truthy(t117024) ? t117024 : Value((!truthy(get(get(p_54715, NM(856), SITE(79376)), NM(363), SITE(79377))) && (std::fabs(num(({ const Value t117023 = get(get(p_54715, NM(856), SITE(79378)), NM(167), SITE(79379)); truthy(t117023) ? t117023 : Value(0.0); }))) < 0.3))); })) ? ({ double t117021 = ({ double t117020 = ({ double t117019 = G.KEEP3_1002; Jmax(t117019, num(add(({ const Value t117018[] = {get(g_54695, NM(58), SITE(79369))}; call(G.need_1023, undefined, t117018, uint32_t(1)); }), Value(0.1)))); }); (t117020 + (truthy(get(g_54695, NM(926), SITE(79370))) ? 0.5 : 0.0)); }); (t117021 + ((std::fabs(d_54704) > 60.0) ? (0.7 * num(get(g_54695, NM(58), SITE(79371)))) : 0.0)); }) : 1.6))));
double left_54719 = ({ double t117027 = (truthy(({ const Value t117026 = get(g_54695, NM(363), SITE(79386)); truthy(t117026) ? t117026 : Value(!equal(get(g_54695, NM(504), SITE(79387)), home2_54706)); })) ? 1000000000.0 : near13_54714); double t117028 = (num(get(p_54715, NM(470), SITE(79388))) - keep4_54718); Jmin(Jmin(t117027, t117028), ahead3_54709); });
if (truthy(({ const Value t117033 = ({ const Value t117032 = ({ const Value t117031 = ({ const Value t117030 = ({ const Value t117029 = get(g_54695, NM(926), SITE(79389)); !truthy(t117029) ? t117029 : Value(!truthy(get(g_54695, NM(363), SITE(79390)))); }); !truthy(t117030) ? t117030 : Value(less(get(g_54695, NM(167), SITE(79391)), Value(0.1), 0)); }); !truthy(t117031) ? t117031 : stands5_54717; }); !truthy(t117032) ? t117032 : Value(!truthy(get(hit2_54716, NM(855), SITE(79392)))); }); !truthy(t117033) ? t117033 : Value((left_54719 < 2.0)); }))) {
(void)(left_54719 = 0.0);
}
if (truthy(({ const bool t117036 = !truthy(get(g_54695, NM(363), SITE(79393))); !t117036 ? Value(t117036) : ({ const bool t117035 = !straight3_54712; t117035 ? Value(t117035) : ({ const Value t117034 = get(g_54695, NM(1394), SITE(79394)); !truthy(t117034) ? t117034 : stands5_54717; }); }); }))) {
(void)(left_54719 = 0.0);
}
if (truthy(({ const Value t117040 = ({ const Value t117037 = get(g_54695, NM(926), SITE(79395)); !truthy(t117037) ? t117037 : Value((d_54704 > 120.0)); }); !truthy(t117040) ? t117040 : Value(equal(({ const Value t117038 = self; ({ const Value t117039[] = {g_54695, i_54696, dt_54699}; invoke(t117038, NM(2825), SITE(79396), t117039, uint32_t(3)); }); }), Value(false))); }))) {
(void)(left_54719 = ({ double t117050 = left_54719; Jmin(t117050, ({ double t117049 = ({ Value t117048 = add(get(i_54696, NM(77), SITE(79397)), Value(152.0)); Jmin(num(t117048), (truthy(({ const Value t117047 = ({ const Value t117045 = get(self, NM(844), SITE(79404)); !truthy(t117045) ? t117045 : Value(({ Value t117044 = get(get(self, NM(844), SITE(79405)), NM(77), SITE(79406)); less(t117044, add(get(i_54696, NM(77), SITE(79407)), Value(100.0)), 1); })); }); !truthy(t117047) ? t117047 : Value(({ Value t117046 = get(get(self, NM(844), SITE(79408)), NM(77), SITE(79409)); less(t117046, get(g_54695, NM(77), SITE(79410)), 1); })); })) ? (({ double t117043 = ({ Value t117042 = get(get(self, NM(844), SITE(79398)), NM(77), SITE(79399)); (num(t117042) - (num(({ Value t117041 = get(get(self, NM(844), SITE(79400)), NM(58), SITE(79401)); add(t117041, get(g_54695, NM(58), SITE(79402))); })) / 2.0)); }); (t117043 - (1.3 * num(get(g_54695, NM(58), SITE(79403))))); }) - 3.0) : 1000000000000.0)); }); (t117049 - num(get(g_54695, NM(77), SITE(79411)))); })); }));
}
Value slow5_54720 = ({ const Value t117055 = ({ const Value t117051 = get(g_54695, NM(363), SITE(79412)); truthy(t117051) ? t117051 : Value((!truthy(get(g_54695, NM(926), SITE(79413))) && !equal(get(g_54695, NM(504), SITE(79414)), home2_54706))); }); truthy(t117055) ? t117055 : ({ const Value t117054 = ({ const Value t117053 = ({ const Value t117052 = hit2_54716; !truthy(t117052) ? t117052 : stands5_54717; }); !truthy(t117053) ? t117053 : Value(!truthy(get(hit2_54716, NM(855), SITE(79415)))); }); !truthy(t117054) ? t117054 : Value((d_54704 > (-num(get(G.STOP_672, NM(504), SITE(79416)))))); }); }); double top2_54721 = ({ double t117061 = (truthy(({ const bool t117059 = (d_54704 < (-num(get(G.STOP_672, NM(504), SITE(79419))))); t117059 ? Value(t117059) : ({ const Value t117058 = get(g_54695, NM(926), SITE(79420)); !truthy(t117058) ? t117058 : Value((d_54704 > 20.0)); }); })) ? ({ double t117057 = (truthy(({ const Value t117056 = get(g_54695, NM(926), SITE(79417)); !truthy(t117056) ? t117056 : Value((d_54704 > 150.0)); })) ? 24.0 : 15.0); (t117057 * (truthy(get(g_54695, NM(947), SITE(79418))) ? 1.7 : 1.0)); }) : (5.5 * hot3_54702)); double t117062 = (truthy(({ const Value t117060 = slow5_54720; !truthy(t117060) ? t117060 : Value((std::fabs(d_54704) < 170.0)); })) ? Jmin(3.2, (0.68 * num(get(g_54695, NM(58), SITE(79421))))) : 99.0); Jmin(Jmin(t117061, t117062), std::sqrt((((2.0 * 1.6) * hot3_54702) * Jmax(0.0, left_54719)))); }); Value was_54722 = get(g_54695, NM(167), SITE(79422));
(void)({ const double t117068 = Jmax(0.0, num(({ Value t117067 = get(g_54695, NM(167), SITE(79423)); add(t117067, ({ const Value t117063[] = {Value((top2_54721 - num(get(g_54695, NM(167), SITE(79424))))), Value((((-(({ Value t117065 = get(p_54715, NM(470), SITE(79425)); less(t117065, Value((1.0 + (({ Value t117064 = get(g_54695, NM(167), SITE(79426)); (num(t117064) * num(get(g_54695, NM(167), SITE(79427)))); }) / 7.0))), 0); }) ? 7.0 : 3.4)) * hot3_54702) * num(dt_54699))), Value((((truthy(({ const Value t117066 = get(g_54695, NM(926), SITE(79428)); !truthy(t117066) ? t117066 : Value((d_54704 > 150.0)); })) ? 2.6 : 1.7) * hot3_54702) * num(dt_54699)))}; call(G.clamp4_220, undefined, t117063, uint32_t(3)); })); }))); set(g_54695, NM(167), Value(t117068), SITE(79429)); t117068; });
if ((left_54719 < 0.05)) {
(void)({ const double t117069 = 0.0; set(g_54695, NM(167), Value(t117069), SITE(79430)); t117069; });
}
double go4_54723 = ({ double t117070 = (num(get(g_54695, NM(167), SITE(79431))) * num(dt_54699)); Jmin(t117070, Jmax(0.0, num(get(p_54715, NM(470), SITE(79432))))); });
if (((go4_54723 > 0.0) && !truthy(({ const Value t117071 = self; ({ const Value t117072[] = {g_54695, ({ Value t117073 = G.YARD_1000; element(t117073, get(g_54695, NM(504), SITE(79433))); }), Value(go4_54723), get(g_54695, NM(167), SITE(79434)), i_54696, all6_54710, dt_54699}; invoke(t117071, NM(448), SITE(79435), t117072, uint32_t(7)); }); })))) {
(void)({ const double t117074 = 0.0; set(g_54695, NM(167), Value(t117074), SITE(79436)); t117074; });
}
(void)({ const double t117076 = ((({ Value t117075 = get(g_54695, NM(167), SITE(79437)); less(t117075, Value((num(was_54722) - (0.4 * num(dt_54699)))), 0); }) || (!truthy(get(g_54695, NM(926), SITE(79438))) && less(get(g_54695, NM(167), SITE(79439)), Value(0.1), 0))) ? 1.0 : 0.0); set(g_54695, NM(535), Value(t117076), SITE(79440)); t117076; });
(void)({ const Value t117080 = ({ const Value t117079 = ({ const bool t117078 = (d_54704 < ((-num(get(G.STOP_672, NM(504), SITE(79441)))) - 20.0)); t117078 ? Value(t117078) : ({ const Value t117077 = get(g_54695, NM(926), SITE(79442)); !truthy(t117077) ? t117077 : Value(less(Value(d_54704), get(G.STOP_672, NM(504), SITE(79443)), 1)); }); }); truthy(t117079) ? t117079 : Value(!!truthy(get(g_54695, NM(363), SITE(79444)))); }); set(g_54695, NM(379), t117080, SITE(79445)); t117080; });
if (truthy(get(g_54695, NM(363), SITE(79446)))) {
{
double gone2_54759 = ({ Value t117081 = get(g_54695, NM(543), SITE(79447)); (num(t117081) - num(get(get(g_54695, NM(363), SITE(79448)), NM(100), SITE(79449)))); });
(void)({ Value t117085 = get(g_54695, NM(363), SITE(79453)); ({ const Value t117084 = ({ const Value t117082 = get(get(g_54695, NM(363), SITE(79450)), NM(183), SITE(79451)); ({ const Value t117083[] = {Value(function(w8393, "", 1, {Value(gone2_54759)}, 2))}; invoke(t117082, NM(52), SITE(79452), t117083, uint32_t(1)); }); }); set(t117085, NM(183), t117084, SITE(79454)); t117084; }); });
if (truthy(({ const Value t117086[] = {Value(({ Value t117088 = get(g_54695, NM(852), SITE(79455)); (num(t117088) - num(({ Value t117087 = G.YARD_1000; element(t117087, get(g_54695, NM(504), SITE(79456))); }))); })), get(g_54695, NM(599), SITE(79457))}; call(G.inLane_1019, undefined, t117086, uint32_t(2)); }))) {
(void)({ const Value t117089 = null; set(g_54695, NM(363), t117089, SITE(79458)); t117089; });
}
}
}
bool waits_54724 = less(get(g_54695, NM(167), SITE(79459)), Value(0.1), 0);
(void)({ const Value t117091 = (waits_54724 ? add(({ const Value t117090 = get(g_54695, NM(854), SITE(79460)); truthy(t117090) ? t117090 : Value(0.0); }), dt_54699) : Value(0.0)); set(g_54695, NM(854), t117091, SITE(79461)); t117091; });
(void)({ const Value t117100 = (truthy(({ const bool t117099 = waits_54724; !t117099 ? Value(t117099) : ({ Value t117097; t117097 = ({ const Value t117098 = get(p_54715, NM(856), SITE(79465)); if (t117098.none()) goto L117096; get(t117098, NM(844), SITE(79466)); }); L117096: t117097; }); })) ? add(({ const Value t117092 = get(g_54695, NM(2822), SITE(79462)); truthy(t117092) ? t117092 : Value(0.0); }), dt_54699) : (waits_54724 ? ({ const Value t117093 = get(g_54695, NM(2822), SITE(79463)); truthy(t117093) ? t117093 : Value(0.0); }) : Value(Jmax(0.0, ({ Value t117095 = ({ const Value t117094 = get(g_54695, NM(2822), SITE(79464)); truthy(t117094) ? t117094 : Value(0.0); }); (num(t117095) - (num(dt_54699) * 0.5)); }))))); set(g_54695, NM(2822), t117100, SITE(79467)); t117100; });
if (truthy(({ const Value t117112 = ({ const Value t117111 = ({ const Value t117109 = ({ const Value t117105 = ({ const Value t117104 = ({ Value t117102; t117102 = ({ const Value t117103 = get(p_54715, NM(856), SITE(79468)); if (t117103.none()) goto L117101; get(t117103, NM(844), SITE(79469)); }); L117101: t117102; }); !truthy(t117104) ? t117104 : Value(waits_54724); }); !truthy(t117105) ? t117105 : Value(!truthy(get(g_54695, NM(2826), SITE(79470)))); }); !truthy(t117109) ? t117109 : Value(({ Value t117108 = get(g_54695, NM(2822), SITE(79471)); less(t117108, ({ const Value t117107 = ({ Value t117106 = G.PATIENCE2_1076; element(t117106, get(get(get(self, NM(4), SITE(79472)), NM(78), SITE(79473)), NM(49), SITE(79474))); }); truthy(t117107) ? t117107 : Value(4.0); }), 1); })); }); !truthy(t117111) ? t117111 : Value(({ Value t117110 = get(self, NM(123), SITE(79475)); less(t117110, get(self, NM(2098), SITE(79476)), 1); })); }); !truthy(t117112) ? t117112 : Value((std::fabs(num(get(get(self, NM(844), SITE(79477)), NM(167), SITE(79478)))) < 0.5)); }))) {
{
if (!equal(({ Value t117114; t117114 = ({ const Value t117115 = self; const Value t117116 = get(t117115, NM(784), SITE(79479)); if (t117116.none()) goto L117113; ({ const Value t117117[] = {g_54695, Value((30.0 - num(({ const Value t117118[] = {Value(d_54704), get(g_54695, NM(852), SITE(79480))}; call(G.lat_1005, undefined, t117118, uint32_t(2)); }))))}; call(t117116, t117115, t117117, uint32_t(2)); }); }); L117113: t117114; }), Value(false))) {
{
(void)({ const bool t117119 = true; set(g_54695, NM(2826), Value(t117119), SITE(79481)); t117119; });
(void)({ const Value t117120 = add(get(self, NM(123), SITE(79482)), Value(9.0)); set(self, NM(2098), t117120, SITE(79483)); t117120; });
}
}
}
}
if (waits_54724) {
{
for (Walk t117121(walkers4_54701); t117121.next();) { Value t_54761 = t117121.now();
if (({ Value t117122 = get(g_54695, NM(82), SITE(79484)); f755(t117122, get(t_54761, NM(82), SITE(79485)), Value((-0.1)), undefined); })) {
(void)({ Value t117124; t117124 = ({ const Value t117125 = self; const Value t117126 = get(t117125, NM(2228), SITE(79486)); if (t117126.none()) goto L117123; ({ const Value t117127[] = {get(t_54761, NM(95), SITE(79487)), Value((30.0 - num(({ const Value t117128[] = {Value(d_54704), get(g_54695, NM(852), SITE(79488))}; call(G.lat_1005, undefined, t117128, uint32_t(2)); })))), dt_54699, Value(true)}; call(t117126, t117125, t117127, uint32_t(4)); }); }); L117123: t117124; });
}
}
if (truthy(({ const Value t117134 = ({ const Value t117133 = ({ Value t117130; t117130 = ({ const Value t117131 = get(p_54715, NM(856), SITE(79489)); if (t117131.none()) goto L117129; get(t117131, NM(855), SITE(79490)); }); L117129: t117130; }); !truthy(t117133) ? t117133 : Value(({ Value t117132 = get(g_54695, NM(854), SITE(79491)); less(t117132, Value((truthy(get(g_54695, NM(363), SITE(79492))) ? 0.3 : 2.5)), 1); })); }); !truthy(t117134) ? t117134 : get(get(p_54715, NM(856), SITE(79493)), NM(95), SITE(79494)); }))) {
(void)({ Value t117136; t117136 = ({ const Value t117137 = self; const Value t117138 = get(t117137, NM(2228), SITE(79495)); if (t117138.none()) goto L117135; ({ const Value t117139[] = {get(get(p_54715, NM(856), SITE(79496)), NM(95), SITE(79497)), Value((30.0 - num(({ const Value t117140[] = {Value(d_54704), ({ Value t117141 = G.YARD_1000; element(t117141, get(g_54695, NM(504), SITE(79498))); })}; call(G.lat_1005, undefined, t117140, uint32_t(2)); })))), dt_54699, Value(less(get(g_54695, NM(853), SITE(79499)), Value(8.0), 1)), Value((30.0 - num(({ const Value t117142[] = {Value(d_54704), get(g_54695, NM(852), SITE(79500))}; call(G.lat_1005, undefined, t117142, uint32_t(2)); }))))}; call(t117138, t117137, t117139, uint32_t(5)); }); }); L117135: t117136; });
}
}
}
if ((!truthy(get(g_54695, NM(926), SITE(79501))) && !truthy(get(g_54695, NM(363), SITE(79502))))) {
{
bool row7_54762 = (equal(get(g_54695, NM(504), SITE(79503)), home2_54706) && straight3_54712);
if (((row7_54762 && less(get(g_54695, NM(167), SITE(79504)), Value(0.05), 0)) && (({ Value t117143 = get(g_54695, NM(912), SITE(79505)); (num(t117143) - num(get(g_54695, NM(77), SITE(79506)))); }) < 0.4))) {
{
(void)({ const double t117144 = 0.0; set(g_54695, NM(122), Value(t117144), SITE(79507)); t117144; });
(void)({ const bool t117145 = false; set(g_54695, NM(947), Value(t117145), SITE(79508)); t117145; });
(void)({ const double t117146 = 0.0; set(g_54695, NM(854), Value(t117146), SITE(79509)); t117146; });
}
} else {
if ((!equal(get(g_54695, NM(519), SITE(79510)), TX(932)) && ((!equal(get(g_54695, NM(504), SITE(79511)), home2_54706) && (near13_54714 < 2.5)) || less(get(g_54695, NM(854), SITE(79512)), Value(3.0), 1)))) {
{
Value q2_54764 = ({ const Value t117147 = self; ({ const Value t117148[] = {get(g_54695, NM(519), SITE(79513)), get(g_54695, NM(58), SITE(79514)), Value(true), g_54695}; invoke(t117147, NM(2821), SITE(79515), t117148, uint32_t(4)); }); });
if ((row7_54762 && (std::fabs(({ Value t117149 = get(g_54695, NM(912), SITE(79516)); (num(t117149) - num(get(g_54695, NM(77), SITE(79517)))); })) < 2.4))) {
(void)({ const Value t117150 = get(g_54695, NM(77), SITE(79518)); set(g_54695, NM(912), t117150, SITE(79519)); t117150; });
} else {
if (truthy(({ const Value t117157 = ({ const Value t117155 = q2_54764; !truthy(t117155) ? t117155 : Value(({ Value t117154 = get(q2_54764, NM(912), SITE(79520)); less(t117154, ({ Value t117153 = get(g_54695, NM(77), SITE(79521)); add(t117153, (row7_54762 ? Value((-0.3)) : ({ Value t117152 = get(g_54695, NM(58), SITE(79522)); add(t117152, ({ const Value t117151[] = {get(g_54695, NM(58), SITE(79523))}; call(G.into_1021, undefined, t117151, uint32_t(1)); })); }))); }), 1); })); }); !truthy(t117157) ? t117157 : Value((std::fabs(({ Value t117156 = get(q2_54764, NM(912), SITE(79524)); (num(t117156) - num(get(g_54695, NM(912), SITE(79525)))); })) > 0.3)); }))) {
{
(void)({ const Value t117158 = get(q2_54764, NM(912), SITE(79526)); set(g_54695, NM(912), t117158, SITE(79527)); t117158; });
(void)({ const Value t117159 = get(q2_54764, NM(881), SITE(79528)); set(g_54695, NM(881), t117159, SITE(79529)); t117159; });
}
} else {
if ((!equal(get(g_54695, NM(504), SITE(79530)), home2_54706) || less(get(g_54695, NM(854), SITE(79531)), Value(25.0), 1))) {
(void)f8394(g_54695);
}
}
}
}
} else {
if ((equal(get(g_54695, NM(519), SITE(79532)), TX(932)) && less(get(g_54695, NM(854), SITE(79533)), Value(25.0), 1))) {
(void)({ const Value t117160 = get(g_54695, NM(77), SITE(79534)); set(g_54695, NM(912), t117160, SITE(79535)); t117160; });
}
}
}
(void)({ const bool t117161 = false; set(g_54695, NM(540), Value(t117161), SITE(79536)); t117161; });
}
}
if (({ Value t117163 = get(g_54695, NM(77), SITE(79537)); less(t117163, add(({ Value t117162 = get(i_54696, NM(77), SITE(79538)); add(t117162, get(G.STOP_672, NM(100), SITE(79539))); }), Value(90.0)), 1); })) {
(void)({ const Value t117164 = get(self, NM(183), SITE(79540)); ({ const Value t117165[] = {n3_54700, Value(1.0)}; invoke(t117164, NM(318), SITE(79541), t117165, uint32_t(2)); }); });
}
return undefined;
}
// function 30804
Value w8404(const Call& c) { (void)c;   const Value K_54795 = c.fn->held_()[0]; const Value g_54797 = c.fn->held_()[1]; const Value z_54798 = c.fn->held_()[2];   
return ({ const Value t117268 = K_54795; ({ const Value t117269[] = {g_54797, z_54798}; invoke(t117268, NM(1472), SITE(79663), t117269, uint32_t(2)); }); });
}
// function 36247
Value w8564(const Call& c) { (void)c;   const Value S37_55257 = c.fn->held_()[0];  Value a2_55265 = c[0]; 
return ({ const Value t119990 = a2_55265; ({ const Value t119991[] = {({ const Value t119992 = S37_55257; ({ const Value t119993[] = {TX(61), TX(959), TX(762), TX(816)}; invoke(t119992, NM(917), SITE(81607), t119993, uint32_t(4)); }); }), Value(5.0)}; invoke(t119990, NM(920), SITE(81608), t119991, uint32_t(2)); }); });
}
// constructor 37003
Value w8582(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_55322 = c[0]; Value o_55323 = c[1]; Value x_55324 = c[2]; Value z_55325 = c[3]; 
(void)({ const Value t120167 = global(NM(50), SITE(81741)); ({ const Value t120168[] = {self, made(SHAPE(1434), {S37_55322, x_55324, z_55325, Value(1.0), TX(61), Value(0.0), Value(({ const Value t120169 = get(S37_55322, NM(871), SITE(81742)); const Value t120171 = get(t120169, NM(2829), SITE(81743)); const double t120172 = (num(t120171) + 1.0); set(t120169, NM(2829), Value(t120172), SITE(81744)); t120172; }))}), o_55323}; invoke(t120167, NM(427), SITE(81745), t120168, uint32_t(3)); }); });
return self;
}
// function 37442
Value w8627(const Call& c) { (void)c;   const Value g_55496 = c.fn->held_()[0];   
return Value(less(get(g_55496, NM(122), SITE(82248)), Value(0.0), 3));
}
// glass 38318
Value w8789(const Call& c) { Globals& G = *now_; (void)c;     Value K_56178 = c[0]; Value a2_56179 = c[1]; Value x_56180 = c[2]; Value y_56181 = c[3]; Value m3_56182 = c[4]; 
Value P14_56183 = ({ const Value t122216[] = {K_56178, a2_56179, x_56180, y_56181, m3_56182}; call(G.pen2_1184, undefined, t122216, uint32_t(5)); });
{ double i_56184 = 0.0;
for (; (i_56184 < 9.0); (i_56184 = (i_56184 + 1.0))) {
(void)({ const Value t122218 = P14_56183; ({ const Value t122219[] = {Value(((i_56184 - 4.0) * 0.09)), Value(0.01), Value(0.025), Value(0.012), ({ const Value t122220 = K_56178; ({ const Value t122221[] = {listed({Value(200.0), Value(226.0), Value(232.0)}), Value(0.75)}; invoke(t122220, NM(233), SITE(83435), t122221, uint32_t(2)); }); })}; invoke(t122218, NM(248), SITE(83436), t122219, uint32_t(5)); }); });
} }
return undefined;
}
// blink 38481
Value w8807(const Call& c) { Globals& G = *now_; (void)c;     Value K_56332 = c[0]; Value a2_56333 = c[1]; Value x_56334 = c[2]; Value y_56335 = c[3]; Value m3_56336 = c[4]; 
if ((Jmod((num(get(K_56332, NM(123), SITE(83593))) * 2.4), 1.0) < 0.5)) {
{
Value P14_56337 = ({ const Value t122496[] = {K_56332, a2_56333, x_56334, y_56335, m3_56336}; call(G.pen2_1184, undefined, t122496, uint32_t(5)); });
for (Walk t122497(listed({Value((-num(({ const Value t122498 = get(a2_56333, NM(299), SITE(83594)); truthy(t122498) ? t122498 : Value(2.1); })))), ({ const Value t122499 = get(a2_56333, NM(299), SITE(83595)); truthy(t122499) ? t122499 : Value(2.1); })})); t122497.next();) { Value u_56338 = t122497.now();
(void)({ const Value t122500 = P14_56337; ({ const Value t122501[] = {u_56338, Value(0.7), Value(0.22), ({ const Value t122502 = K_56332; ({ const Value t122503[] = {listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.6)}; invoke(t122502, NM(233), SITE(83596), t122503, uint32_t(2)); }); }), Value(false)}; invoke(t122500, NM(231), SITE(83597), t122501, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 39872
Value w8866(const Call& c) { (void)c;     Value q2_56694 = c[0]; 
return get(q2_56694, NM(83), SITE(84443));
}
// function 44740
Value w8981(const Call& c) { (void)c;     Value q2_57141 = c[0]; 
return ({ const Value t124413 = ({ const Value t124411 = q2_57141; ({ const Value t124412[] = {TX(1)}; invoke(t124411, NM(20), SITE(84943), t124412, uint32_t(1)); }); }); ({ const Value t124414[] = {global(NM(1041), SITE(84944))}; invoke(t124413, NM(16), SITE(84945), t124414, uint32_t(1)); }); });
}
// plate 46168
Value w9073(const Call& c) { Globals& G = *now_; (void)c;      
return G.plate2_1538;
}
// function 46437
Value w9146(const Call& c) { Globals& G = *now_; (void)c;   const double S03_57359 = num(c.fn->held_()[0]); const Value someLane_57373 = c.fn->held_()[1]; const Value on13_57382 = c.fn->held_()[2]; const Value area5_57365 = c.fn->held_()[3]; const Value w_57357 = c.fn->held_()[4]; const Value free4_57367 = c.fn->held_()[5]; const Value N8_57360 = c.fn->held_()[6]; const Value out10_57356 = c.fn->held_()[7];  Value h4_57444 = c[0]; 
double X_57445 = (S03_57359 + (5.0 * num(({ const Value t125002[] = {Value((1.0 + (9.0 * num(({ const Value t125003[] = {Value(0.0)}; call(h4_57444, undefined, t125003, uint32_t(1)); })))))}; call(G.floor4_1342, undefined, t125002, uint32_t(1)); })))); double o_57446 = ({ double t125008 = f9142(Value(X_57445), ({ const Value t125004[] = {Value(1.0)}; call(h4_57444, undefined, t125004, uint32_t(1)); }), w_57357); (t125008 + ({ double t125007 = (less(({ const Value t125005[] = {Value(2.0)}; call(h4_57444, undefined, t125005, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t125007 * (1.25 + (0.3 * num(({ const Value t125006[] = {Value(3.0)}; call(h4_57444, undefined, t125006, uint32_t(1)); }))))); })); }); double a2_57447 = (0.3 + (0.4 * num(({ const Value t125009[] = {Value(4.0)}; call(h4_57444, undefined, t125009, uint32_t(1)); })))); double b_57448 = (0.25 + (0.3 * num(({ const Value t125010[] = {Value(5.0)}; call(h4_57444, undefined, t125010, uint32_t(1)); }))));
if (truthy(f9144(Value((X_57445 - 2.0)), Value((X_57445 + 2.0)), free4_57367, N8_57360))) {
(void)f9132(listed({listed({Value((X_57445 - a2_57447)), Value((o_57446 - b_57448))}), listed({Value((X_57445 + (a2_57447 * 0.8))), Value((o_57446 - (b_57448 * 0.9)))}), listed({Value((X_57445 + a2_57447)), Value((o_57446 + (b_57448 * 0.8)))}), listed({Value((X_57445 - (a2_57447 * 0.7))), Value((o_57446 + b_57448))})}), Value(0.66), undefined, out10_57356);
}
return undefined;
}
// function 46454
Value w9149(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57359 = num(c.fn->held_()[0]); const Value someLane_57373 = c.fn->held_()[1]; const Value on13_57382 = c.fn->held_()[2]; const Value area5_57365 = c.fn->held_()[3]; const Value w_57357 = c.fn->held_()[4]; const bool fresh4_57377 = truthy(c.fn->held_()[5]); const Value D9_57379 = c.fn->held_()[6]; const Value free4_57367 = c.fn->held_()[7]; const Value N8_57360 = c.fn->held_()[8]; const Value out10_57356 = c.fn->held_()[9];  Value h4_57474 = c[0]; 
double l_57475 = (16.0 + (55.0 * num(({ const Value t125041[] = {Value(0.0)}; call(h4_57474, undefined, t125041, uint32_t(1)); })))); double X_57476 = (S03_57359 + (({ Value t125043 = ({ const Value t125042[] = {Value(1.0)}; call(h4_57474, undefined, t125042, uint32_t(1)); }); (num(t125043) * G.CELL7_1338); }) * 0.5)); double c2_57477 = f9142(Value(X_57476), ({ const Value t125044[] = {Value(2.0)}; call(h4_57474, undefined, t125044, uint32_t(1)); }), w_57357); double o_57478 = (c2_57477 + ((num(({ const Value t125045[] = {Value(3.0)}; call(h4_57474, undefined, t125045, uint32_t(1)); })) - 0.5) * 1.9)); double u_57479 = (0.28 + (0.18 * num(({ const Value t125046[] = {Value(4.0)}; call(h4_57474, undefined, t125046, uint32_t(1)); })))); Value f3_57480 = f9143(Value((num(({ const Value t125047[] = {Value(5.0)}; call(h4_57474, undefined, t125047, uint32_t(1)); })) * 0.8)), fresh4_57377, D9_57379);
if ((!truthy(f9144(Value(X_57476), Value((X_57476 + l_57475)), free4_57367, N8_57360)) || equal(({ const Value t125048 = self; ({ const Value t125049[] = {Value(X_57476), Value(1.0), Value(0.0)}; invoke(t125048, NM(519), SITE(85290), t125049, uint32_t(3)); }); }), null))) {
return undefined;
}
Value n3_57481 = add(Value(2.0), ({ const Value t125050[] = {Value((l_57475 / 10.0))}; call(G.floor4_1342, undefined, t125050, uint32_t(1)); })); Value up6_57482 = Value(array()); Value back5_57483 = Value(array());
{ double i_57484 = 0.0;
for (; less(Value(i_57484), n3_57481, 2); (i_57484 = (i_57484 + 1.0))) {
{
double s2_57485 = (X_57476 + ((l_57475 * i_57484) / num(n3_57481)));
(void)({ const Value t125052 = up6_57482; ({ const Value t125053[] = {listed({Value(s2_57485), Value((o_57478 - u_57479))})}; invoke(t125052, NM(2), SITE(85291), t125053, uint32_t(1)); }); });
(void)({ const Value t125054 = back5_57483; ({ const Value t125055[] = {listed({Value(s2_57485), Value((o_57478 + u_57479))})}; invoke(t125054, NM(972), SITE(85292), t125055, uint32_t(1)); }); });
}
} }
(void)({ Value t125057 = ({ Arr* t125056 = array(2); spread(t125056, up6_57482); spread(t125056, back5_57483); Value{t125056}; }); f9132(t125057, f3_57480, made(SHAPE(1513), {Value(0.7), Value(l_57475)}), out10_57356); });
return undefined;
}
// get 47923
Value w9273(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_58359 = c[0]; Value kind3_58360 = c[1]; Value cw_58361 = c[2]; Value ch2_58362 = c[3]; Value seed2_58363 = c[4]; Value p_58364 = c[5]; Value seen2_58365 = c[6]; Value light4_58366 = c[7]; Value order3_58367 = c[8]; 
Value make6_58368 = Value(function(w9274, "make6", 2, {kind3_58360, cw_58361, ch2_58362, seed2_58363, p_58364, self}, 2));
Value q2_58369 = ({ const Value t126402 = ({ const Value t126399 = get(self, NM(440), SITE(85602)); ({ const Value t126400[] = {key7_58359}; invoke(t126399, NM(176), SITE(85603), t126400, uint32_t(1)); }); }); truthy(t126402) ? t126402 : ({ const Value t126401[] = {key7_58359, Value(0.0)}; call(make6_58368, undefined, t126401, uint32_t(2)); }); });
bool other2_58370 = ((((num(get(q2_58369, NM(616), SITE(85604))) / num(cw_58361)) < 0.6) || ((num(get(q2_58369, NM(616), SITE(85605))) / num(cw_58361)) > 2.2)) || !!truthy(({ const Value t126404 = get(q2_58369, NM(221), SITE(85606)); !truthy(t126404) ? t126404 : Value(({ Value t126403 = get(get(q2_58369, NM(221), SITE(85607)), NM(1137), SITE(85608)); !equal(t126403, get(p_58364, NM(1137), SITE(85609))); })); })));
if ((other2_58370 && !truthy(get(q2_58369, NM(672), SITE(85610))))) {
{
(void)({ const Value t126405 = self; ({ const Value t126406[] = {key7_58359, q2_58369}; invoke(t126405, NM(911), SITE(85611), t126406, uint32_t(2)); }); });
(void)(q2_58369 = ({ const Value t126407[] = {key7_58359, Value(0.0)}; call(make6_58368, undefined, t126407, uint32_t(2)); }));
}
} else {
if (other2_58370) {
{
Value e_58374 = get(q2_58369, NM(494), SITE(85612));
if (truthy(({ const Value t126411 = e_58374; !truthy(t126411) ? t126411 : ({ const bool t126410 = (!equal(get(e_58374, NM(616), SITE(85613)), cw_58361) && (((num(get(e_58374, NM(616), SITE(85614))) / num(cw_58361)) < 0.6) || ((num(get(e_58374, NM(616), SITE(85615))) / num(cw_58361)) > 2.2))); t126410 ? Value(t126410) : ({ const Value t126409 = get(e_58374, NM(221), SITE(85616)); !truthy(t126409) ? t126409 : Value(({ Value t126408 = get(get(e_58374, NM(221), SITE(85617)), NM(1137), SITE(85618)); !equal(t126408, get(p_58364, NM(1137), SITE(85619))); })); }); }); }))) {
{
(void)({ const Value t126412 = self; ({ const Value t126413[] = {get(e_58374, NM(193), SITE(85620)), e_58374}; invoke(t126412, NM(911), SITE(85621), t126413, uint32_t(2)); }); });
(void)({ const Value t126414 = null; set(q2_58369, NM(494), t126414, SITE(85622)); t126414; });
}
}
Value m3_58375 = ({ const Value t126416 = q2_58369; Value t126415 = get(t126416, NM(494), SITE(85623)); if (!truthy(t126415)) { t126415 = ({ const Value t126417[] = {add(TX(1752), key7_58359), get(q2_58369, NM(2641), SITE(85625))}; call(make6_58368, undefined, t126417, uint32_t(2)); }); set(t126416, NM(494), t126415, SITE(85624)); } t126415; });
if (truthy(({ const Value t126418 = self; ({ const Value t126419[] = {m3_58375, seen2_58365, light4_58366, Value(0.4)}; invoke(t126418, NM(517), SITE(85626), t126419, uint32_t(4)); }); }))) {
{
(void)({ const Value t126420 = get(self, NM(440), SITE(85627)); ({ const Value t126421[] = {get(m3_58375, NM(193), SITE(85628))}; invoke(t126420, NM(496), SITE(85629), t126421, uint32_t(1)); }); });
(void)({ const Value t126422 = key7_58359; set(m3_58375, NM(193), t126422, SITE(85630)); t126422; });
(void)({ const Value t126423 = get(self, NM(440), SITE(85631)); ({ const Value t126424[] = {key7_58359, m3_58375}; invoke(t126423, NM(179), SITE(85632), t126424, uint32_t(2)); }); });
(void)({ const Value t126425 = null; set(q2_58369, NM(494), t126425, SITE(85633)); t126425; });
if (truthy(get(q2_58369, NM(1203), SITE(85634)))) {
{
(void)({ const Value t126426 = self; ({ const Value t126427[] = {get(q2_58369, NM(1203), SITE(85635))}; invoke(t126426, NM(470), SITE(85636), t126427, uint32_t(1)); }); });
(void)({ const Value t126428 = null; set(q2_58369, NM(1203), t126428, SITE(85637)); t126428; });
}
}
(void)({ const Value t126429 = q2_58369; set(m3_58375, NM(1203), t126429, SITE(85638)); t126429; });
(void)(q2_58369 = m3_58375);
}
}
}
} else {
if (truthy(get(q2_58369, NM(494), SITE(85639)))) {
{
(void)({ const Value t126430 = self; ({ const Value t126431[] = {get(get(q2_58369, NM(494), SITE(85640)), NM(193), SITE(85641)), get(q2_58369, NM(494), SITE(85642))}; invoke(t126430, NM(911), SITE(85643), t126431, uint32_t(2)); }); });
(void)({ const Value t126432 = null; set(q2_58369, NM(494), t126432, SITE(85644)); t126432; });
}
}
}
}
return ({ const Value t126433 = self; ({ const Value t126434[] = {q2_58369, seen2_58365, light4_58366, order3_58367}; invoke(t126433, NM(517), SITE(85645), t126434, uint32_t(4)); }); });
}
// function 52043
Value w9606(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_60398 = c.fn->held_()[0];  Value p4_60410 = c[0]; 
double y_60411 = (-num(get(G16_60398, NM(126), SITE(89907))));
(void)({ const Value t131716 = p4_60410; ({ const Value t131717[] = {glue({TX(7135), Value((y_60411 + 0.93)), TX(7136), Value((y_60411 + 0.985)), TX(7137), Value((y_60411 + 1.03)), TX(7138), Value((y_60411 + 1.032)), TX(7139), Value((y_60411 + 1.012)), TX(7140), Value((y_60411 + 1.0)), TX(7141), Value((y_60411 + 0.94)), TX(7142), Value((y_60411 + 0.83)), TX(7143), Value((y_60411 + 0.9)), TX(3689)}), TX(7144), G.INK4_1558, Value(0.01)}; invoke(t131716, NM(217), SITE(89908), t131717, uint32_t(4)); }); });
(void)({ const Value t131718 = p4_60410; ({ const Value t131719[] = {glue({TX(7145), Value((y_60411 + 1.012)), TX(7146), Value((y_60411 + 1.022)), TX(7147), Value((y_60411 + 1.021)), TX(7139), Value((y_60411 + 1.001)), TX(7148), Value((y_60411 + 0.994)), TX(7149), Value((y_60411 + 0.97))}), Value(0.0), TX(7150), Value(0.009)}; invoke(t131718, NM(217), SITE(89909), t131719, uint32_t(4)); }); });
for (Walk t131720(listed({Value(1.96), Value(2.04), Value(2.12)})); t131720.next();) { Value x_60412 = t131720.now();
(void)({ const Value t131721 = p4_60410; ({ const Value t131722[] = {listed({listed({x_60412, Value((y_60411 + 0.975))}), listed({add(x_60412, Value(0.05)), Value((y_60411 + 0.97))})}), TX(5523), Value(0.012)}; invoke(t131721, NM(183), SITE(89910), t131722, uint32_t(3)); }); });
}
return undefined;
}
// function 52073
Value w9611(const Call& c) { (void)c;   const Value o_60431 = c.fn->held_()[0];  Value p3_60433 = c[0]; 
return f1777(p3_60433, o_60431);
}
// key 52193
Value w9631(const Call& c) { (void)c;      
return TX(7202);
}
// mixc_ 52924
Value w9676(const Call& c) { (void)c;     Value K_60742 = c[0]; Value q2_60743 = c[1]; Value t_60744 = c[2]; 
return ({ const Value t132363 = K_60742; ({ const Value t132364[] = {({ const Value t132365 = K_60742; ({ const Value t132366[] = {({ const Value t132367 = get(K_60742, NM(171), SITE(90374)); ({ const Value t132368[] = {q2_60743}; invoke(t132367, NM(267), SITE(90375), t132368, uint32_t(1)); }); }), Value(0.3)}; invoke(t132365, NM(281), SITE(90376), t132366, uint32_t(2)); }); }), get(get(K_60742, NM(171), SITE(90377)), NM(48), SITE(90378)), t_60744}; invoke(t132363, NM(234), SITE(90379), t132364, uint32_t(3)); }); });
}
// stage 54580
Value w9749(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_61086 = c[0]; Value eye4_61087 = c[1]; 
if (truthy(({ Value t133092; t133092 = ({ const Value t133093 = get(get(get(self, NM(4), SITE(90826)), NM(78), SITE(90827)), NM(359), SITE(90828)); if (t133093.none()) goto L133091; ({ const Value t133094[] = {get(i_61086, NM(85), SITE(90829))}; invoke(t133093, NM(277), SITE(90830), t133094, uint32_t(1)); }); }); L133091: t133092; }))) {
{
Value m4_61090 = ({ const Value t133096 = self; Value t133095 = get(t133096, NM(2960), SITE(90831)); if (!truthy(t133095)) { t133095 = construct(global(NM(396), SITE(90833)), nullptr, uint32_t(0)); set(t133096, NM(2960), t133095, SITE(90832)); } t133095; });
Value g2_61091 = ({ const Value t133097 = m4_61090; ({ const Value t133098[] = {get(i_61086, NM(77), SITE(90834))}; invoke(t133097, NM(176), SITE(90835), t133098, uint32_t(1)); }); });
if (!truthy(g2_61091)) {
{
Value H6_61092 = add(({ const Value t133099 = get(self, NM(4), SITE(90836)); ({ const Value t133100[] = {get(i_61086, NM(77), SITE(90837))}; invoke(t133099, NM(40), SITE(90838), t133100, uint32_t(1)); }); }), eye4_61087); Value tan_61093 = Value(function(w9750, "tan", 1, {i_61086, H6_61092, self}, 2));
Value z_61094 = Value((less(get(i_61086, NM(108), SITE(90839)), Value(100.0), 0) ? 62.0 : 104.0));
{ Value q2_61096 = get(i_61086, NM(108), SITE(90840));
for (; ({ Value t133102 = q2_61096; less(t133102, z_61094, 1); }); (void)(q2_61096 = Value((num(q2_61096) * 0.94)))) {
{
bool ok2_61097 = true;
{ double p_61098 = 53.0;
for (; (({ double t133104 = p_61098; (t133104 < (num(q2_61096) - 1.0)); }) && ok2_61097); (void)(p_61098 = (p_61098 * 1.06))) {
if (({ Value t133107 = ({ const Value t133105[] = {Value(p_61098)}; call(tan_61093, undefined, t133105, uint32_t(1)); }); less(t133107, add(({ const Value t133106[] = {q2_61096}; call(tan_61093, undefined, t133106, uint32_t(1)); }), Value(0.012)), 1); })) {
(void)(ok2_61097 = false);
}
} }
if (ok2_61097) {
{
(void)(z_61094 = q2_61096);
break;
}
}
}
} }
if (less(get(m4_61090, NM(177), SITE(90841)), Value(300.0), 1)) {
(void)({ const Value t133108 = m4_61090; invoke(t133108, NM(178), SITE(90842), nullptr, uint32_t(0)); });
}
(void)({ const Value t133109 = m4_61090; ({ const Value t133110[] = {get(i_61086, NM(77), SITE(90843)), (g2_61091 = ({ Obj* t133111 = object(2); copyInto(t133111, i_61086); t133111->put(NM(108), z_61094); Value{t133111}; }))}; invoke(t133109, NM(179), SITE(90844), t133110, uint32_t(2)); }); });
}
}
return g2_61091;
}
}
if (((!truthy(get(get(get(self, NM(4), SITE(90845)), NM(78), SITE(90846)), NM(607), SITE(90847))) || equal(get(i_61086, NM(85), SITE(90848)), TX(181))) || less(get(i_61086, NM(108), SITE(90849)), Value(130.0), 0))) {
return i_61086;
}
Value m3_61088 = ({ const Value t133113 = self; Value t133112 = get(t133113, NM(2960), SITE(90850)); if (!truthy(t133112)) { t133112 = construct(global(NM(396), SITE(90852)), nullptr, uint32_t(0)); set(t133113, NM(2960), t133112, SITE(90851)); } t133112; });
Value g_61089 = ({ const Value t133114 = m3_61088; ({ const Value t133115[] = {get(i_61086, NM(77), SITE(90853))}; invoke(t133114, NM(176), SITE(90854), t133115, uint32_t(1)); }); });
if (!truthy(g_61089)) {
{
Value z_61099 = undefined; Value what_61100 = get(i_61086, NM(85), SITE(90855));
Value H6_61101 = add(({ const Value t133116 = get(self, NM(4), SITE(90856)); ({ const Value t133117[] = {get(i_61086, NM(77), SITE(90857))}; invoke(t133116, NM(40), SITE(90858), t133117, uint32_t(1)); }); }), eye4_61087); Value tan_61102 = Value(function(w9751, "tan", 1, {i_61086, H6_61101, self}, 2)); Value tall2_61103 = ({ const Value t133123 = ({ const Value t133122 = ({ Value t133119; t133119 = ({ const Value t133120 = get(get(get(self, NM(4), SITE(90859)), NM(78), SITE(90860)), NM(999), SITE(90861)); if (t133120.none()) goto L133118; element(t133120, get(i_61086, NM(85), SITE(90862))); }); L133118: t133119; }); truthy(t133122) ? t133122 : ({ Value t133121 = made(SHAPE(1573), {Value(8.0), Value(12.0), Value(24.0), Value(16.0), Value(14.0), Value(30.0), Value(16.0)}); element(t133121, get(i_61086, NM(85), SITE(90863))); }); }); truthy(t133123) ? t133123 : Value(60.0); });
{ Value q2_61110 = get(i_61086, NM(108), SITE(90864));
for (; ({ Value t133125 = q2_61110; less(t133125, Value(Jmax(120.0, (num(get(i_61086, NM(108), SITE(90865))) * 0.36))), 3); }); (void)(q2_61110 = Value((num(q2_61110) * 0.93)))) {
if (f9752(q2_61110, tall2_61103, tan_61102)) {
{
(void)(z_61099 = q2_61110);
break;
}
}
} }
if (!truthy(z_61099)) {
{
{ double q2_61111 = 140.0;
for (; (q2_61111 >= 60.0); (void)(q2_61111 = (q2_61111 * 0.95))) {
if (f9752(Value(q2_61111), Value(2.0), tan_61102)) {
{
(void)(z_61099 = Value(q2_61111));
(void)(what_61100 = (less(({ const Value t133127[] = {get(get(self, NM(4), SITE(90866)), NM(106), SITE(90867)), Value(990.0), get(i_61086, NM(106), SITE(90868))}; call(G.hash_224, undefined, t133127, uint32_t(3)); }), Value(0.75), 0) ? TX(7224) : TX(1799)));
break;
}
}
} }
}
}
if (less(get(m3_61088, NM(177), SITE(90869)), Value(300.0), 1)) {
(void)({ const Value t133128 = m3_61088; invoke(t133128, NM(178), SITE(90870), nullptr, uint32_t(0)); });
}
(void)({ const Value t133129 = m3_61088; ({ const Value t133130[] = {get(i_61086, NM(77), SITE(90871)), (g_61089 = ({ Obj* t133131 = object(3); copyInto(t133131, i_61086); t133131->put(NM(108), ({ const Value t133132 = z_61099; truthy(t133132) ? t133132 : get(i_61086, NM(108), SITE(90872)); })); t133131->put(NM(85), (truthy(z_61099) ? what_61100 : get(i_61086, NM(85), SITE(90873)))); Value{t133131}; }))}; invoke(t133129, NM(179), SITE(90874), t133130, uint32_t(2)); }); });
}
}
return g_61089;
}
// seen2 54605
bool f9752(Value q2_61106, Value tall3_61107, Value tan_61102) { 
double top2_61108 = (-9.0);
{ double p_61109 = 50.0;
for (; ({ double t133138 = p_61109; (t133138 < (num(q2_61106) - 1.0)); }); (void)(p_61109 = (p_61109 * 1.05))) {
(void)(top2_61108 = ({ double t133140 = top2_61108; Jmax(t133140, num(({ const Value t133139[] = {Value(p_61109)}; call(tan_61102, undefined, t133139, uint32_t(1)); }))); }));
} }
return ({ Value t133143 = ({ const Value t133141[] = {q2_61106}; call(tan_61102, undefined, t133141, uint32_t(1)); }); less(t133143, Value(({ double t133142 = top2_61108; (t133142 - ((0.06 * num(tall3_61107)) / num(q2_61106))); })), 3); });
}
// function 54852
Value w9785(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61299 = c[0]; 
return ({ const Value t133416[] = {add(s2_61299, Value(20.0))}; call(G.firBig_1712, undefined, t133416, uint32_t(1)); });
}
// lakeferry 59444
Value w9818(const Call& c) { Globals& G = *now_; (void)c;     Value K_61523 = c[0]; Value i_61524 = c[1]; Value T4_61525 = c[2]; 
for (Walk t133944(listed({Value(0.0), Value(1.0)})); t133944.next();) { Value e_61526 = t133944.now();
{
(void)({ const Value t133945 = get(K_61523, NM(128), SITE(91287)); invoke(t133945, NM(31), SITE(91288), nullptr, uint32_t(0)); });
Value A3_61527 = ({ const Value t133946[] = {K_61523, i_61524, ({ Obj* t133947 = object(2); copyInto(t133947, T4_61525); t133947->put(NM(126), Value(function(w9819, "r", 1, {T4_61525, e_61526}, 2))); Value{t133947}; }), Value((truthy(e_61526) ? 5.0 : 5.4)), Value(680.0), Value(({ double t133948 = Jmax(150.0, num(get(i_61524, NM(108), SITE(91289)))); (t133948 + (num(e_61526) * 34.0)); }))}; call(G.afloat2_1767, undefined, t133946, uint32_t(6)); });
if (truthy(A3_61527)) {
{
Value P14_61529 = ({ Value t133950 = get(A3_61527, NM(828), SITE(91290)); f126(K_61523, t133950, made(SHAPE(183), {Value(({ Value t133949 = get(A3_61527, NM(114), SITE(91291)); (num(t133949) * (truthy(e_61526) ? (-1.0) : 1.0)); }))})); }); Value w_61530 = listed({Value(232.0), Value(232.0), Value(226.0)});
if (truthy(e_61526)) {
{
(void)({ const Value t133951 = P14_61529; ({ const Value t133952[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.5)}), listed({Value(7.0), Value(1.7)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.6), Value(0.0)})}), listed({Value(122.0), Value(74.0), Value(48.0)})}; invoke(t133951, NM(245), SITE(91292), t133952, uint32_t(2)); }); });
(void)({ const Value t133953 = P14_61529; ({ const Value t133954[] = {listed({listed({listed({Value((-9.0)), Value(1.2)}), listed({Value(9.4), Value(1.9)})})}), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(1.0)}; invoke(t133953, NM(246), SITE(91293), t133954, uint32_t(3)); }); });
(void)({ const Value t133955 = P14_61529; ({ const Value t133956[] = {listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-4.6)), Value(3.2)}), listed({Value(1.4), Value(3.2)}), listed({Value(2.8), Value(1.7)})}), w_61530}; invoke(t133955, NM(245), SITE(91294), t133956, uint32_t(2)); }); });
(void)({ const Value t133957 = P14_61529; ({ const Value t133958[] = {Value((-4.2)), Value(1.9), Value(4.0), Value(1.0), Value(1.4), Value(0.0), Value(1.0), Value(0.8), add(get(i_61524, NM(106), SITE(91295)), Value(4.0)), made(SHAPE(427), {Value(1.0)})}; invoke(t133957, NM(254), SITE(91296), t133958, uint32_t(10)); }); });
(void)({ const Value t133959 = get(K_61523, NM(128), SITE(91297)); invoke(t133959, NM(38), SITE(91298), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t133960[] = {K_61523, P14_61529, Value((-26.0)), Value(40.0)}; call(G.wake3_1768, undefined, t133960, uint32_t(4)); });
(void)({ const Value t133961 = P14_61529; ({ const Value t133962[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value(23.0), Value(2.6)}), listed({Value(28.0), Value(3.4)}), listed({Value(25.0), Value(0.0)})}), w_61530}; invoke(t133961, NM(245), SITE(91299), t133962, uint32_t(2)); }); });
(void)({ const Value t133963 = P14_61529; ({ const Value t133964[] = {listed({listed({listed({Value((-26.0)), Value(1.4)}), listed({Value(26.0), Value(2.0)})})}), listed({Value(60.0), Value(104.0), Value(148.0)}), Value(Jmax(1.0, (0.5 * num(get(A3_61527, NM(235), SITE(91300))))))}; invoke(t133963, NM(246), SITE(91301), t133964, uint32_t(3)); }); });
(void)({ const Value t133965 = P14_61529; ({ const Value t133966[] = {Value((-22.0)), Value(2.5), Value(38.0), Value(2.4), w_61530}; invoke(t133965, NM(82), SITE(91302), t133966, uint32_t(5)); }); });
(void)({ const Value t133967 = P14_61529; ({ const Value t133968[] = {Value((-21.0)), Value(3.0), Value(12.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.3), get(i_61524, NM(106), SITE(91303)), made(SHAPE(427), {Value(1.0)})}; invoke(t133967, NM(254), SITE(91304), t133968, uint32_t(10)); }); });
(void)({ const Value t133969 = P14_61529; ({ const Value t133970[] = {Value((-17.0)), Value(4.9), Value(26.0), Value(2.3), w_61530}; invoke(t133969, NM(82), SITE(91305), t133970, uint32_t(5)); }); });
(void)({ const Value t133971 = P14_61529; ({ const Value t133972[] = {Value((-16.0)), Value(5.4), Value(8.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.2), add(get(i_61524, NM(106), SITE(91306)), Value(1.0)), made(SHAPE(427), {Value(1.0)})}; invoke(t133971, NM(254), SITE(91307), t133972, uint32_t(10)); }); });
(void)({ const Value t133973 = P14_61529; ({ const Value t133974[] = {listed({listed({Value(4.0), Value(7.2)}), listed({Value(4.0), Value(9.4)}), listed({Value(9.4), Value(9.4)}), listed({Value(11.0), Value(7.2)})}), w_61530}; invoke(t133973, NM(245), SITE(91308), t133974, uint32_t(2)); }); });
(void)({ const Value t133975 = P14_61529; ({ const Value t133976[] = {Value((-9.0)), Value(7.2), Value(4.0), Value(3.0), listed({Value(214.0), Value(176.0), Value(70.0)})}; invoke(t133975, NM(82), SITE(91309), t133976, uint32_t(5)); }); });
(void)({ const Value t133977 = P14_61529; ({ const Value t133978[] = {listed({listed({listed({Value(7.0), Value(9.4)}), listed({Value(7.0), Value(13.0)})}), listed({listed({Value((-25.0)), Value(2.6)}), listed({Value((-25.0)), Value(5.4)})})}), get(P14_61529, NM(239), SITE(91310)), Value(0.9)}; invoke(t133977, NM(246), SITE(91311), t133978, uint32_t(3)); }); });
if ((less(get(get(K_61523, NM(171), SITE(91312)), NM(352), SITE(91313)), Value((-2.0)), 1) && less(get(get(K_61523, NM(120), SITE(91314)), NM(103), SITE(91315)), Value(0.2), 0))) {
{ double q2_61531 = 0.0;
for (; (q2_61531 < 8.0); (q2_61531 = (q2_61531 + 1.0))) {
(void)({ const Value t133980 = P14_61529; ({ const Value t133981[] = {Value(((-16.0) + (q2_61531 * 1.7))), Value(7.3), Value(0.5), Value(1.3), ({ Value t133982 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t133982, Jmod(q2_61531, 3.0)); }), Value(false)}; invoke(t133980, NM(82), SITE(91316), t133981, uint32_t(6)); }); });
} }
}
(void)({ const Value t133983[] = {K_61523, P14_61529, Value((-26.0)), Value(25.0), Value(3.0)}; call(G.mirror_403, undefined, t133983, uint32_t(5)); });
}
}
(void)({ const Value t133984 = get(K_61523, NM(128), SITE(91317)); invoke(t133984, NM(38), SITE(91318), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// newhut 59762
Value w9841(const Call& c) { Globals& G = *now_; (void)c;     Value K_61721 = c[0]; Value i_61722 = c[1]; Value T4_61723 = c[2]; 
Value P14_61724 = f126(K_61721, T4_61723, made(SHAPE(1270), {({ const Value t134548 = K_61721; ({ const Value t134549[] = {Value(0.8), get(T4_61723, NM(235), SITE(91650))}; invoke(t134548, NM(30), SITE(91651), t134549, uint32_t(2)); }); }), Value((less(({ const Value t134550 = T4_61723; ({ const Value t134551[] = {Value(1.0)}; invoke(t134550, NM(126), SITE(91652), t134551, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t134552 = P14_61724; ({ const Value t134553[] = {listed({listed({Value((-26.0)), Value((-6.0))}), listed({Value((-20.0)), Value(1.0)}), listed({Value(14.0), Value(2.0)}), listed({Value(24.0), Value((-6.0))})}), G.GRANITE_1765}; invoke(t134552, NM(245), SITE(91653), t134553, uint32_t(2)); }); });
(void)({ const Value t134554 = P14_61724; ({ const Value t134555[] = {listed({listed({Value((-12.0)), Value(1.0)}), listed({Value((-15.0)), Value(10.0)}), listed({Value((-6.0)), Value(14.5)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), listed({Value(172.0), Value(178.0), Value(182.0)})}; invoke(t134554, NM(245), SITE(91654), t134555, uint32_t(2)); }); });
(void)({ const Value t134556 = P14_61724; ({ const Value t134557[] = {listed({listed({Value(2.0), Value(1.4)}), listed({Value(3.0), Value(13.0)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), Value(0.16)}; invoke(t134556, NM(250), SITE(91655), t134557, uint32_t(2)); }); });
(void)({ const Value t134558 = P14_61724; ({ const Value t134559[] = {Value((-11.0)), Value(3.6), Value(3.0), Value(2.0), Value(4.6), Value(3.6), Value(2.6), Value(2.0), get(i_61722, NM(106), SITE(91656))}; invoke(t134558, NM(254), SITE(91657), t134559, uint32_t(9)); }); });
(void)({ const Value t134560 = P14_61724; ({ const Value t134561[] = {Value(1.4), Value(1.3), Value(1.8), Value(2.4), listed({Value(120.0), Value(60.0), Value(46.0)})}; invoke(t134560, NM(82), SITE(91658), t134561, uint32_t(5)); }); });
(void)({ const Value t134562 = P14_61724; ({ const Value t134563[] = {Value(4.4), Value(5.0), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(2.4), Value(4.6), add(get(i_61722, NM(106), SITE(91659)), Value(1.0)), made(SHAPE(424), {Value(1.0), Value(0.9)})}; invoke(t134562, NM(254), SITE(91660), t134563, uint32_t(10)); }); });
(void)({ const Value t134564 = P14_61724; ({ const Value t134565[] = {listed({listed({listed({Value((-22.0)), Value(1.0)}), listed({Value((-22.0)), Value(9.0)})})}), get(P14_61724, NM(239), SITE(91661)), Value(0.9)}; invoke(t134564, NM(246), SITE(91662), t134565, uint32_t(3)); }); });
(void)({ const Value t134566 = P14_61724; ({ const Value t134567[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.4)), Value(8.7)}), listed({Value((-18.4)), Value(6.8)}), listed({Value((-22.0)), Value(7.0)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t134566, NM(245), SITE(91663), t134567, uint32_t(3)); }); });
(void)({ const Value t134568 = P14_61724; ({ const Value t134569[] = {Value(14.0), Value(2.0), Value(5.0), Value(2.2), listed({Value(70.0), Value(84.0), Value(112.0)})}; invoke(t134568, NM(82), SITE(91664), t134569, uint32_t(5)); }); });
if (less(get(get(K_61721, NM(171), SITE(91665)), NM(352), SITE(91666)), Value(0.0), 1)) {
{ double e_61725 = 0.0;
for (; (e_61725 < 5.0); (e_61725 = (e_61725 + 1.0))) {
(void)({ const Value t134571 = P14_61724; ({ const Value t134572[] = {Value(((-20.0) + (e_61725 * 1.8))), Value(1.0), Value(0.55), Value(1.5), ({ Value t134573 = listed({listed({Value(190.0), Value(70.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(150.0)}), listed({Value(220.0), Value(180.0), Value(70.0)})}); element(t134573, Jmod(e_61725, 3.0)); }), Value(false)}; invoke(t134571, NM(82), SITE(91667), t134572, uint32_t(6)); }); });
} }
}
return undefined;
}
// at14 60631
Value f9950(double X_62315, Value K_62252) { 
return ({ const Value t136066 = get(K_62252, NM(119), SITE(92604)); ({ const Value t136067[] = {Value(X_62315), Value(function(w9951, "", 1, {}, 2))}; invoke(t136066, NM(302), SITE(92605), t136067, uint32_t(2)); }); });
}
// boccia 61221
Value w10012(const Call& c) { Globals& G = *now_; (void)c;     Value K_62511 = c[0]; Value q2_62512 = c[1]; Value T4_62513 = c[2]; 
Value P14_62514 = f126(K_62511, T4_62513, undefined);
(void)({ const Value t136358 = P14_62514; ({ const Value t136359[] = {Value((-9.0)), Value((-0.05)), Value(18.0), Value(0.22), listed({Value(196.0), Value(178.0), Value(140.0)})}; invoke(t136358, NM(82), SITE(92828), t136359, uint32_t(5)); }); });
(void)({ const Value t136360 = P14_62514; ({ const Value t136361[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(0.3)}), listed({Value(9.0), Value(0.3)}), listed({Value(9.0), Value(0.0)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.2)}; invoke(t136360, NM(246), SITE(92829), t136361, uint32_t(3)); }); });
for (Walk t136362(listed({listed({Value(4.0), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(4.8), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(5.4), listed({Value(50.0), Value(80.0), Value(120.0)})}), listed({Value(3.4), listed({Value(50.0), Value(80.0), Value(120.0)})})})); t136362.next();) { const Value t136363 = listOf(t136362.now()); Value a2_62516 = element(t136363, 0.0); Value c2_62517 = element(t136363, 1.0);
(void)({ const Value t136364 = P14_62514; ({ const Value t136365[] = {a2_62516, Value(0.22), Value(0.11), c2_62517}; invoke(t136364, NM(231), SITE(92830), t136365, uint32_t(4)); }); });
}
(void)({ const Value t136366 = P14_62514; ({ const Value t136367[] = {Value(4.6), Value(0.16), Value(0.05), G.WHITE2_391}; invoke(t136366, NM(231), SITE(92831), t136367, uint32_t(4)); }); });
if (!truthy(({ const Value t136368[] = {K_62511}; call(G.out4_1853, undefined, t136368, uint32_t(1)); }))) {
return undefined;
}
double u_62515 = Jmod(num(get(K_62511, NM(123), SITE(92832))), 7.0);
(void)({ const Value t136369[] = {K_62511, q2_62512, Value((-7.4)), made(SHAPE(1287), {((u_62515 < 1.2) ? TX(959) : TX(61)), Value(1.0), Value(2.0), TX(7351)})}; call(G.one3_1856, undefined, t136369, uint32_t(4)); });
if (((u_62515 > 0.9) && (u_62515 < 3.0))) {
(void)({ const Value t136370 = P14_62514; ({ const Value t136371[] = {Value(((-6.6) + (9.6 * num(({ const Value t136372[] = {Value(u_62515), Value(0.9), Value(3.0)}; call(G.ease_223, undefined, t136372, uint32_t(3)); }))))), Value(0.22), Value(0.11), listed({Value(50.0), Value(80.0), Value(120.0)})}; invoke(t136370, NM(231), SITE(92833), t136371, uint32_t(4)); }); });
}
{ double e_62518 = 0.0;
for (; (e_62518 < 3.0); (e_62518 = (e_62518 + 1.0))) {
(void)({ const Value t136374[] = {K_62511, q2_62512, Value((6.4 + (e_62518 * 1.1))), made(SHAPE(1594), {Value((-1.0)), Value((truthy(double(i32(e_62518) & i32(1.0))) ? 2.0 : 0.0)), TX(7352), ((e_62518 == 2.0) ? TX(934) : ({ 0.0; undefined; }))}), Value((e_62518 + 1.0))}; call(G.one3_1856, undefined, t136374, uint32_t(5)); });
} }
return undefined;
}
// function 62264
Value w10128(const Call& c) { (void)c;   const Value a2_63022 = c.fn->held_()[0]; const Value b_63023 = c.fn->held_()[1]; const Value n3_63024 = c.fn->held_()[2]; const Value y02_63025 = c.fn->held_()[3]; const Value y12_63026 = c.fn->held_()[4];  Value __63027 = c[0]; Value i_63028 = c[1]; 
return glue({TX(1643), ({ const Value t137415 = add(a2_63022, Value(({ double t137414 = ({ double t137413 = (num(b_63023) - num(a2_63022)); (t137413 * num(add(i_63028, Value(1.0)))); }); (t137414 / num(add(n3_63024, Value(1.0)))); }))); ({ const Value t137416[] = {Value(2.0)}; invoke(t137415, NM(174), SITE(93417), t137416, uint32_t(1)); }); }), TX(197), y02_63025, TX(1622), y12_63026});
}
// dusk 62394
Value w10132(const Call& c) { Globals& G = *now_; (void)c;     Value K_63038 = c[0]; 
double e_63039 = (num(get(get(get(K_63038, NM(321), SITE(93424)), NM(262), SITE(93425)), NM(324), SITE(93426))) / 0.01745);
return Value(({ double t137438 = ({ Value t137437 = ({ const Value t137435[] = {Value(e_63039), Value((-2.5)), Value(1.0)}; call(G.ease_223, undefined, t137435, uint32_t(3)); }); (num(t137437) * (1.0 - num(({ const Value t137436[] = {Value(e_63039), Value(5.0), Value(13.0)}; call(G.ease_223, undefined, t137436, uint32_t(3)); })))); }); (t137438 * (1.0 - (num(get(get(K_63038, NM(120), SITE(93427)), NM(186), SITE(93428))) * 0.8))); }));
}
// species 65142
Value w10343(const Call& c) { (void)c;     Value r_64076 = c[0]; 
return (less(r_64076, Value(0.7), 0) ? listed({TX(1829), Value(0.3), Value(0.8)}) : listed({TX(110), Value(0.5), Value(1.6)}));
}
// wintry 65682
Value w10371(const Call& c) { Globals& G = *now_; (void)c;     Value K_64176 = c[0]; 
Value d_64177 = ({ const Value t140321[] = {K_64176}; call(G.doyOf_400, undefined, t140321, uint32_t(1)); });
return ((less(d_64177, Value(312.0), 1) || less(d_64177, Value(105.0), 0)) ? ({ const Value t140322 = global(NM(50), SITE(95231)); ({ const Value t140323[] = {({ const Value t140324 = global(NM(50), SITE(95232)); ({ const Value t140325[] = {K_64176}; invoke(t140324, NM(1485), SITE(95233), t140325, uint32_t(1)); }); }), made(SHAPE(857), {Value(1.0)})}; invoke(t140322, NM(427), SITE(95234), t140323, uint32_t(2)); }); }) : K_64176);
}
// shade3 65753
Value w10384(const Call& c) { (void)c;     Value K_64252 = c[0]; Value P14_64253 = c[1]; Value l_64254 = c[2]; Value d_64255 = c[3]; Value al_64256 = c[4]; 
Value c2_64257 = get(K_64252, NM(128), SITE(95333));
(void)({ const Value t140470 = c2_64257; invoke(t140470, NM(31), SITE(95334), nullptr, uint32_t(0)); });
(void)({ const Value t140471 = P14_64253; ({ const Value t140472[] = {l_64254}; invoke(t140471, NM(244), SITE(95335), t140472, uint32_t(1)); }); });
(void)({ const Value t140473 = c2_64257; invoke(t140473, NM(290), SITE(95336), nullptr, uint32_t(0)); });
(void)({ const Value t140474 = P14_64253; ({ const Value t140475[] = {d_64255, al_64256}; invoke(t140474, NM(250), SITE(95337), t140475, uint32_t(2)); }); });
(void)({ const Value t140476 = c2_64257; invoke(t140476, NM(38), SITE(95338), nullptr, uint32_t(0)); });
return undefined;
}
// function 65778
Value w10388(const Call& c) { (void)c;   const Value R3_64274 = c.fn->held_()[0];  Value p_64278 = c[0]; 
return ({ Arr* t140526 = array(1); spread(t140526, p_64278); const Value t140526r = call(R3_64274, undefined, t140526->a, uint32_t(t140526->n)); keep(t140526); t140526r; });
}
// dairy 67103
Value w10513(const Call& c) { Globals& G = *now_; (void)c;     Value K_65081 = c[0]; Value i_65082 = c[1]; Value T4_65083 = c[2]; 
Value P14_65084 = ({ const Value t142890[] = {K_65081, T4_65083, made(SHAPE(183), {Value((less(({ const Value t142891 = T4_65083; ({ const Value t142892[] = {Value(1.0)}; invoke(t142891, NM(126), SITE(96758), t142892, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142890, uint32_t(3)); });
{ double q2_65085 = 0.0;
for (; (q2_65085 < 2.0); (q2_65085 = (q2_65085 + 1.0))) {
{
double a2_65086 = ((-44.0) + (q2_65085 * 40.0));
(void)({ const Value t142894 = P14_65084; ({ const Value t142895[] = {Value(a2_65086), Value(0.0), Value(34.0), Value(1.2), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t142894, NM(82), SITE(96759), t142895, uint32_t(5)); }); });
(void)({ const Value t142896 = P14_65084; ({ const Value t142897[] = {Value(a2_65086), Value(1.2), Value(34.0), Value(3.0), listed({Value(86.0), Value(80.0), Value(74.0)}), Value(false)}; invoke(t142896, NM(82), SITE(96760), t142897, uint32_t(6)); }); });
(void)({ const Value t142898 = P14_65084; ({ const Value t142899[] = {({ const Value t142900 = global(NM(154), SITE(96761)); ({ const Value t142901[] = {made(SHAPE(11), {Value(8.0)}), Value(function(w10514, "", 2, {Value(a2_65086)}, 2))}; invoke(t142900, NM(100), SITE(96762), t142901, uint32_t(2)); }); }), get(P14_65084, NM(239), SITE(96763)), Value(1.2)}; invoke(t142898, NM(246), SITE(96764), t142899, uint32_t(3)); }); });
(void)({ const Value t142902 = P14_65084; ({ const Value t142903[] = {listed({listed({Value((a2_65086 - 1.0)), Value(4.2)}), listed({Value((a2_65086 + 2.0)), Value(6.4)}), listed({Value((a2_65086 + 32.0)), Value(6.4)}), listed({Value((a2_65086 + 35.0)), Value(4.2)})}), ({ const Value t142904 = P14_65084; ({ const Value t142905[] = {listed({Value(188.0), Value(192.0), Value(190.0)})}; invoke(t142904, NM(249), SITE(96765), t142905, uint32_t(1)); }); })}; invoke(t142902, NM(245), SITE(96766), t142903, uint32_t(2)); }); });
if (less(get(get(K_65081, NM(171), SITE(96767)), NM(203), SITE(96768)), Value(0.02), 1)) {
{ double e_65089 = 0.0;
for (; (e_65089 < 6.0); (e_65089 = (e_65089 + 1.0))) {
(void)({ const Value t142907 = P14_65084; ({ const Value t142908[] = {Value(((a2_65086 + 3.0) + (e_65089 * 5.6))), Value(3.8), Value(2.0), listed({Value(240.0), Value(244.0), Value(232.0)}), Value(0.9), Value(0.7)}; invoke(t142907, NM(257), SITE(96769), t142908, uint32_t(6)); }); });
} }
}
}
} }
for (Walk t142909(listed({Value(34.0), Value(41.0)})); t142909.next();) { Value a2_65090 = t142909.now();
{
(void)({ const Value t142910 = P14_65084; ({ const Value t142911[] = {a2_65090, Value((-0.5)), Value(6.0), Value(17.0), listed({Value(58.0), Value(84.0), Value(122.0)})}; invoke(t142910, NM(255), SITE(96770), t142911, uint32_t(5)); }); });
(void)({ const Value t142912 = P14_65084; ({ const Value t142913[] = {({ const Value t142914 = global(NM(154), SITE(96771)); ({ const Value t142915[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w10515, "", 2, {a2_65090}, 2))}; invoke(t142914, NM(100), SITE(96772), t142915, uint32_t(2)); }); }), listed({Value(78.0), Value(106.0), Value(146.0)})}; invoke(t142912, NM(245), SITE(96773), t142913, uint32_t(2)); }); });
}
}
(void)({ const Value t142916 = K_65081; ({ const Value t142917[] = {({ Obj* t142918 = object(4); copyInto(t142918, i_65082); t142918->put(NM(77), Value((num(get(i_65082, NM(77), SITE(96774))) - 16.0))); t142918->put(NM(110), get(i_65082, NM(106), SITE(96775))); t142918->put(NM(126), get(T4_65083, NM(126), SITE(96776))); Value{t142918}; }), TX(6518), made(SHAPE(1229), {Value(10.0), Value(30.0), listed({listed({TX(7779), TX(7780)}), listed({TX(7780), TX(7779)})})})}; invoke(t142916, NM(1444), SITE(96777), t142917, uint32_t(3)); }); });
(void)({ const Value t142919 = P14_65084; ({ const Value t142920[] = {listed({listed({listed({Value((-46.0)), Value(1.3)}), listed({Value(30.0), Value(1.3)})}), listed({listed({Value((-46.0)), Value(0.7)}), listed({Value(30.0), Value(0.7)})})}), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.9)}; invoke(t142919, NM(246), SITE(96778), t142920, uint32_t(3)); }); });
return undefined;
}
// sleddogs 67884
Value w10608(const Call& c) { Globals& G = *now_; (void)c;     Value K_65590 = c[0]; Value q2_65591 = c[1]; Value T4_65592 = c[2]; 
Value g_65593 = ({ const Value t144090[] = {K_65590, Value(160.0), Value(4.6), Value((num(({ const Value t144091 = T4_65592; ({ const Value t144092[] = {Value(1.0)}; invoke(t144091, NM(126), SITE(97563), t144092, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t144090, uint32_t(4)); }); Value d_65594 = ({ const Value t144093 = get(g_65593, NM(114), SITE(97564)); truthy(t144093) ? t144093 : Value(1.0); }); Value X_65595 = ({ Value t144094 = get(q2_65591, NM(77), SITE(97565)); add(t144094, get(g_65593, NM(7), SITE(97566))); }); const Value t144097 = listOf(({ const Value t144095 = T4_65592; ({ const Value t144096[] = {X_65595}; invoke(t144095, NM(53), SITE(97567), t144096, uint32_t(1)); }); })); Value x_65596 = element(t144097, 0.0); Value y_65597 = element(t144097, 1.0); Value P14_65598 = ({ Value t144099 = ({ Obj* t144098 = object(3); copyInto(t144098, T4_65592); t144098->put(NM(7), x_65596); t144098->put(NM(8), y_65597); Value{t144098}; }); f126(K_65590, t144099, made(SHAPE(183), {d_65594})); });
{ double e_65599 = 0.0;
for (; (e_65599 < 8.0); (e_65599 = (e_65599 + 1.0))) {
(void)({ const Value t144101 = K_65590; ({ const Value t144102[] = {TX(513), add(X_65595, Value((num(d_65594) * ({ double t144103 = (3.4 + (double(i32(e_65599) >> (u32(1.0) & 31)) * 1.6)); (t144103 + (double(i32(e_65599) & i32(1.0)) * 0.3)); })))), ({ Value t144104 = get(q2_65591, NM(108), SITE(97568)); add(t144104, Value((double(i32(e_65599) & i32(1.0)) * 0.5))); }), made(SHAPE(428), {d_65594, Value(({ double t144105 = (num(get(K_65590, NM(123), SITE(97569))) * 9.0); (t144105 + e_65599); })), ({ Value t144106 = listed({TX(7822), TX(7823), TX(7824), TX(773)}); element(t144106, Jmod(e_65599, 4.0)); }), TX(7825)})}; invoke(t144101, NM(944), SITE(97570), t144102, uint32_t(4)); }); });
} }
(void)({ const Value t144107 = P14_65598; ({ const Value t144108[] = {listed({listed({listed({Value(1.2), Value(0.5)}), listed({Value(9.4), Value(0.45)})})}), get(P14_65598, NM(239), SITE(97571)), Value(0.8)}; invoke(t144107, NM(246), SITE(97572), t144108, uint32_t(3)); }); });
(void)({ const Value t144109 = P14_65598; ({ const Value t144110[] = {listed({listed({listed({Value((-1.4)), Value(0.12)}), listed({Value(1.3), Value(0.12)}), listed({Value(1.6), Value(0.4)})}), listed({listed({Value((-1.2)), Value(0.12)}), listed({Value((-1.3)), Value(1.0)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(110.0), Value(74.0)}), Value(1.6)}; invoke(t144109, NM(246), SITE(97573), t144110, uint32_t(3)); }); });
(void)({ const Value t144111 = P14_65598; ({ const Value t144112[] = {Value((-0.6)), Value(0.4), Value(1.6), Value(0.4), listed({Value(60.0), Value(100.0), Value(130.0)})}; invoke(t144111, NM(82), SITE(97574), t144112, uint32_t(5)); }); });
(void)({ const Value t144113 = K_65590; ({ const Value t144114[] = {Value((num(X_65595) - (1.5 * num(d_65594)))), get(q2_65591, NM(108), SITE(97575)), ({ Obj* t144115 = object(4); copyInto(t144115, ({ const Value t144116 = K_65590; ({ const Value t144117[] = {get(q2_65591, NM(110), SITE(97576))}; invoke(t144116, NM(353), SITE(97577), t144117, uint32_t(1)); }); })); t144115->put(NM(114), d_65594); t144115->put(NM(143), Value(3.0)); t144115->put(NM(130), TX(7826)); Value{t144115}; })}; invoke(t144113, NM(125), SITE(97578), t144114, uint32_t(3)); }); });
return undefined;
}
// roadcyclists 67944
Value w10615(const Call& c) { Globals& G = *now_; (void)c;     Value K_65635 = c[0]; Value q2_65636 = c[1]; Value T4_65637 = c[2]; 
Value P14_65638 = f126(K_65635, T4_65637, undefined);
(void)({ const Value t144190 = P14_65638; ({ const Value t144191[] = {({ Arr* t144192 = array(2); t144192->push(listed({listed({Value((-3.6)), Value(0.96)}), listed({Value(3.2), Value(0.96)})})); spread(t144192, ({ const Value t144193 = listed({Value((-3.4)), Value((-1.2)), Value(1.0), Value(3.0)}); ({ const Value t144194[] = {Value(function(w10616, "", 1, {}, 2))}; invoke(t144193, NM(16), SITE(97612), t144194, uint32_t(1)); }); })); Value{t144192}; }), listed({Value(134.0), Value(108.0), Value(84.0)}), Value(Jmax(1.4, (0.09 * num(get(T4_65637, NM(235), SITE(97613))))))}; invoke(t144190, NM(246), SITE(97614), t144191, uint32_t(3)); }); });
{ double e_65640 = 0.0;
for (; (e_65640 < 3.0); (e_65640 = (e_65640 + 1.0))) {
{
double a2_65641 = ((-2.4) + (e_65640 * 2.2));
(void)({ const Value t144196 = P14_65638; ({ const Value t144197[] = {Value((a2_65641 - 0.5)), Value(0.34), Value(0.34), null}; invoke(t144196, NM(231), SITE(97615), t144197, uint32_t(4)); }); });
(void)({ const Value t144198 = P14_65638; ({ const Value t144199[] = {Value((a2_65641 + 0.5)), Value(0.34), Value(0.34), null}; invoke(t144198, NM(231), SITE(97616), t144199, uint32_t(4)); }); });
(void)({ const Value t144200 = P14_65638; ({ const Value t144201[] = {listed({listed({listed({Value((a2_65641 - 0.5)), Value(0.34)}), listed({Value((a2_65641 - 0.15)), Value(0.85)}), listed({Value((a2_65641 + 0.38)), Value(0.85)}), listed({Value((a2_65641 + 0.5)), Value(0.34)})}), listed({listed({Value((a2_65641 - 0.15)), Value(0.85)}), listed({Value(a2_65641), Value(0.32)}), listed({Value((a2_65641 + 0.38)), Value(0.85)})})}), ({ Value t144202 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(230.0), Value(180.0), Value(60.0)})}); element(t144202, e_65640); }), Value(1.4)}; invoke(t144200, NM(246), SITE(97617), t144201, uint32_t(3)); }); });
(void)({ const Value t144203 = P14_65638; ({ const Value t144204[] = {listed({listed({listed({Value((a2_65641 - 0.15)), Value(0.85)}), listed({Value((a2_65641 - 0.19)), Value(0.98)})}), listed({listed({Value((a2_65641 - 0.3)), Value(0.98)}), listed({Value((a2_65641 - 0.06)), Value(0.99)})}), listed({listed({Value((a2_65641 + 0.38)), Value(0.85)}), listed({Value((a2_65641 + 0.36)), Value(0.98)}), listed({Value((a2_65641 + 0.54)), Value(0.96)}), listed({Value((a2_65641 + 0.52)), Value(0.84)})})}), get(P14_65638, NM(239), SITE(97618)), Value(1.1)}; invoke(t144203, NM(246), SITE(97619), t144204, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t144205[] = {K_65635}; call(G.out5_2062, undefined, t144205, uint32_t(1)); }))) {
{
(void)({ const Value t144206[] = {K_65635, q2_65636, Value(4.0), made(SHAPE(1687), {Value((-1.0)), TX(623), Value(4.0), TX(7834), TX(7374)})}; call(G.one4_2065, undefined, t144206, uint32_t(4)); });
(void)({ const Value t144207[] = {K_65635, q2_65636, Value(4.9), made(SHAPE(1688), {Value((-1.0)), Value(4.0), TX(7835), TX(7836)}), Value(1.0)}; call(G.one4_2065, undefined, t144207, uint32_t(5)); });
(void)({ const Value t144208[] = {K_65635, q2_65636, Value((-4.0)), made(SHAPE(1689), {Value(1.0), TX(59), Value(4.0), TX(6619)}), Value(2.0)}; call(G.one4_2065, undefined, t144208, uint32_t(5)); });
}
}
return undefined;
}
// cattleherd 68259
Value w10653(const Call& c) { (void)c;     Value K_65842 = c[0]; Value q2_65843 = c[1]; 
(void)({ const Value t144683 = K_65842; ({ const Value t144684[] = {q2_65843, TX(6518), made(SHAPE(1229), {Value(10.0), Value(26.0), listed({listed({TX(979)}), listed({TX(7868)}), listed({TX(7869), TX(7439)}), listed({TX(7821)})})})}; invoke(t144683, NM(1444), SITE(97906), t144684, uint32_t(3)); }); });
return undefined;
}
// ditchkids 68269
Value w10655(const Call& c) { Globals& G = *now_; (void)c;     Value K_65849 = c[0]; Value q2_65850 = c[1]; Value T4_65851 = c[2]; 
if (!truthy(({ const Value t144691[] = {K_65849}; call(G.out5_2062, undefined, t144691, uint32_t(1)); }))) {
return undefined;
}
Value P14_65852 = f126(K_65849, T4_65851, undefined);
(void)({ const Value t144692 = P14_65852; ({ const Value t144693[] = {listed({listed({Value((-5.6)), Value(0.02)}), listed({Value((-3.9)), Value(0.2)}), listed({Value((-1.0)), Value(0.26)}), listed({Value(2.2), Value(0.2)}), listed({Value(4.1), Value(0.1)}), listed({Value(3.2), Value((-0.12))}), listed({Value(0.4), Value((-0.2))}), listed({Value((-2.6)), Value((-0.14))})}), ({ const Value t144694 = K_65849; ({ const Value t144695[] = {({ const Value t144696 = K_65849; ({ const Value t144697[] = {get(get(K_65849, NM(171), SITE(97909)), NM(274), SITE(97910)), get(get(K_65849, NM(171), SITE(97911)), NM(78), SITE(97912)), Value(0.4)}; invoke(t144696, NM(234), SITE(97913), t144697, uint32_t(3)); }); })}; invoke(t144694, NM(233), SITE(97914), t144695, uint32_t(1)); }); }), Value(false)}; invoke(t144692, NM(245), SITE(97915), t144693, uint32_t(3)); }); });
{ double e_65853 = 0.0;
for (; (e_65853 < 2.0); (e_65853 = (e_65853 + 1.0))) {
{
double a2_65854 = ({ double t144700 = ((-1.6) + (e_65853 * 2.6)); (t144700 + (0.5 * std::sin(({ double t144699 = (num(get(K_65849, NM(123), SITE(97916))) * 0.3); (t144699 + e_65853); })))); });
(void)({ const Value t144701 = P14_65852; ({ const Value t144702[] = {Value(a2_65854), Value(0.28), Value(0.62), Value(0.2), listed({Value(48.0), Value(48.0), Value(50.0)})}; invoke(t144701, NM(248), SITE(97917), t144702, uint32_t(5)); }); });
(void)({ const Value t144703 = K_65849; ({ const Value t144704[] = {add(get(q2_65850, NM(77), SITE(97918)), Value(a2_65854)), get(q2_65850, NM(108), SITE(97919)), ({ const Value t144705[] = {K_65849, ({ Value t144706 = get(q2_65850, NM(110), SITE(97920)); add(t144706, Value(e_65853)); }), made(SHAPE(1303), {TX(866), Value((truthy(e_65853) ? (-1.0) : 1.0)), TX(7816)})}; call(G.kids_401, undefined, t144705, uint32_t(3)); })}; invoke(t144703, NM(125), SITE(97921), t144704, uint32_t(3)); }); });
}
} }
(void)({ const Value t144707 = K_65849; ({ const Value t144708[] = {add(get(q2_65850, NM(77), SITE(97922)), Value(4.6)), get(q2_65850, NM(108), SITE(97923)), ({ const Value t144709[] = {K_65849, add(get(q2_65850, NM(110), SITE(97924)), Value(4.0)), made(SHAPE(4), {TX(959), Value((-1.0))})}; call(G.kids_401, undefined, t144709, uint32_t(3)); })}; invoke(t144707, NM(125), SITE(97925), t144708, uint32_t(3)); }); });
return undefined;
}
// w 68655
Value f10692(double y_66105) { Globals& G = *now_; 
return ((y_66105 < 57.0) ? ({ const Value t145411[] = {Value(31.0), Value(17.0), Value(Jpow((y_66105 / 57.0), 0.8))}; call(G.mix3_221, undefined, t145411, uint32_t(3)); }) : ((y_66105 < ((115.0 / 2.0) + 1.0)) ? Value(16.0) : ({ const Value t145412[] = {Value(9.4), Value(1.6), Value(Jpow(num(({ const Value t145413[] = {Value(y_66105), Value(58.0), Value(150.0)}; call(G.ease_223, undefined, t145413, uint32_t(3)); })), 0.7))}; call(G.mix3_221, undefined, t145412, uint32_t(3)); })));
}
// rapids 68980
Value w10721(const Call& c) { Globals& G = *now_; (void)c;     Value K_66302 = c[0]; Value i_66303 = c[1]; Value T4_66304 = c[2]; 
Value c2_66305 = get(K_66302, NM(128), SITE(98696)); Value R3_66306 = ({ const Value t145992 = get(({ Value t145990 = get(K_66302, NM(372), SITE(98697)); element(t145990, get(K_66302, NM(373), SITE(98698))); }), NM(421), SITE(98699)); truthy(t145992) ? t145992 : get(({ Value t145991 = get(K_66302, NM(372), SITE(98700)); element(t145991, get(K_66302, NM(375), SITE(98701))); }), NM(421), SITE(98702)); });
if (!truthy(R3_66306)) {
return undefined;
}
Value day_2_66307 = get(get(K_66302, NM(171), SITE(98703)), NM(263), SITE(98704)); Value foam_66308 = ({ const Value t145993 = K_66302; ({ const Value t145994[] = {get(get(K_66302, NM(171), SITE(98705)), NM(78), SITE(98706)), listed({Value(240.0), Value(240.0), Value(232.0)}), Value((0.3 + (0.64 * num(day_2_66307))))}; invoke(t145993, NM(234), SITE(98707), t145994, uint32_t(3)); }); });
for (Walk t145995(listed({listed({Value(150.0), Value(16.0), Value(1.0)}), listed({Value(132.0), Value(18.0), Value(1.2)}), listed({Value(116.0), Value(18.0), Value(1.4)}), listed({Value(102.0), Value(15.0), Value(1.5)}), listed({Value(90.0), Value(11.0), Value(1.3)})})); t145995.next();) { const Value t145996 = listOf(t145995.now()); Value z_66309 = element(t145996, 0.0); Value n3_66310 = element(t145996, 1.0); Value w_66311 = element(t145996, 2.0);
{
double m3_66312 = ({ Value t145997 = get(K_66302, NM(181), SITE(98708)); (num(t145997) / num(add(z_66309, get(K_66302, NM(285), SITE(98709))))); }); Value y_66313 = ({ const Value t145998 = K_66302; ({ const Value t145999[] = {get(R3_66306, NM(422), SITE(98710)), z_66309}; invoke(t145998, NM(297), SITE(98711), t145999, uint32_t(2)); }); });
(void)({ const Value t146000 = c2_66305; invoke(t146000, NM(159), SITE(98712), nullptr, uint32_t(0)); });
{ Box* e_66314 = box(Value(0.0));
for (bool t146001 = false;; t146001 = true) { if (t146001) { e_66314 = box(e_66314->v); (e_66314->v = Value((num(e_66314->v) + 1.0)));
 } if (!less(e_66314->v, n3_66310, 0)) break;
{
double a2_66316 = ((num(f10722(1.0, i_66303, e_66314, z_66309)) - 0.5) * 92.0); double b_66317 = Jmax(0.0, (1.0 - (std::fabs(a2_66316) / 50.0))); double u_66318 = (0.6 + (0.4 * std::sin(({ double t146003 = ({ Value t146002 = get(K_66302, NM(123), SITE(98713)); (num(t146002) * num(add(Value(2.2), f10722(2.0, i_66303, e_66314, z_66309)))); }); (t146003 + (num(f10722(3.0, i_66303, e_66314, z_66309)) * 9.0)); })))); double H6_66319 = ((((0.5 + (1.1 * num(f10722(4.0, i_66303, e_66314, z_66309)))) * num(w_66311)) * u_66318) * b_66317); double W8_66320 = ((2.0 + (4.0 * num(f10722(5.0, i_66303, e_66314, z_66309)))) * b_66317); Value x_66321 = ({ const Value t146004 = K_66302; ({ const Value t146005[] = {add(get(i_66303, NM(77), SITE(98714)), Value(a2_66316)), z_66309}; invoke(t146004, NM(296), SITE(98715), t146005, uint32_t(2)); }); });
(void)({ const Value t146006 = c2_66305; ({ const Value t146007[] = {Value((num(x_66321) - (W8_66320 * m3_66312))), add(y_66313, Value(0.8))}; invoke(t146006, NM(166), SITE(98716), t146007, uint32_t(2)); }); });
(void)({ const Value t146008 = c2_66305; ({ const Value t146009[] = {Value((num(x_66321) - ((W8_66320 * 0.3) * m3_66312))), Value((num(y_66313) - ((H6_66319 * m3_66312) * 0.5))), x_66321, Value((num(y_66313) - (H6_66319 * m3_66312)))}; invoke(t146008, NM(212), SITE(98717), t146009, uint32_t(4)); }); });
(void)({ const Value t146010 = c2_66305; ({ const Value t146011[] = {add(x_66321, Value(((W8_66320 * 0.24) * m3_66312))), Value((num(y_66313) - ((H6_66319 * m3_66312) * 0.4))), add(x_66321, Value((W8_66320 * m3_66312))), add(y_66313, Value(0.8))}; invoke(t146010, NM(212), SITE(98718), t146011, uint32_t(4)); }); });
}
} }
(void)({ const Value t146014 = ({ const Value t146012 = K_66302; ({ const Value t146013[] = {foam_66308, Value(0.8)}; invoke(t146012, NM(233), SITE(98719), t146013, uint32_t(2)); }); }); set(c2_66305, NM(25), t146014, SITE(98720)); t146014; });
(void)({ const Value t146015 = c2_66305; invoke(t146015, NM(161), SITE(98721), nullptr, uint32_t(0)); });
if (less(z_66309, Value(100.0), 1)) {
{ Box* e_66323 = box(Value(0.0));
for (bool t146016 = false;; t146016 = true) { if (t146016) { e_66323 = box(e_66323->v); (e_66323->v = Value((num(e_66323->v) + 1.0)));
 } if (!less(e_66323->v, Value(5.0), 0)) break;
{
Value x_66325 = ({ const Value t146017 = K_66302; ({ const Value t146018[] = {({ Value t146019 = get(i_66303, NM(77), SITE(98722)); add(t146019, Value(((num(f10723(1.0, i_66303, e_66323, z_66309)) - 0.5) * 80.0))); }), z_66309}; invoke(t146017, NM(296), SITE(98723), t146018, uint32_t(2)); }); }); double r_66326 = ((0.8 + (1.6 * num(f10723(2.0, i_66303, e_66323, z_66309)))) * m3_66312);
(void)({ const Value t146020 = c2_66305; invoke(t146020, NM(159), SITE(98724), nullptr, uint32_t(0)); });
(void)({ const Value t146021 = c2_66305; ({ const Value t146022[] = {Value((num(x_66325) - (r_66326 * 1.4))), add(y_66313, Value(1.0))}; invoke(t146021, NM(166), SITE(98725), t146022, uint32_t(2)); }); });
(void)({ const Value t146023 = c2_66305; ({ const Value t146024[] = {Value((num(x_66325) - r_66326)), Value((num(y_66313) - (r_66326 * 0.7)))}; invoke(t146023, NM(165), SITE(98726), t146024, uint32_t(2)); }); });
(void)({ const Value t146025 = c2_66305; ({ const Value t146026[] = {add(x_66325, Value((r_66326 * 0.2))), Value((num(y_66313) - r_66326))}; invoke(t146025, NM(165), SITE(98727), t146026, uint32_t(2)); }); });
(void)({ const Value t146027 = c2_66305; ({ const Value t146028[] = {add(x_66325, Value((r_66326 * 1.2))), Value((num(y_66313) - (r_66326 * 0.5)))}; invoke(t146027, NM(165), SITE(98728), t146028, uint32_t(2)); }); });
(void)({ const Value t146029 = c2_66305; ({ const Value t146030[] = {add(x_66325, Value((r_66326 * 1.5))), add(y_66313, Value(1.0))}; invoke(t146029, NM(165), SITE(98729), t146030, uint32_t(2)); }); });
(void)({ const Value t146031 = c2_66305; invoke(t146031, NM(164), SITE(98730), nullptr, uint32_t(0)); });
(void)({ const Value t146038 = ({ const Value t146032 = K_66302; ({ const Value t146033[] = {({ const Value t146034 = K_66302; ({ const Value t146035[] = {z_66309, ({ const Value t146036 = get(K_66302, NM(171), SITE(98731)); ({ const Value t146037[] = {listed({Value(84.0), Value(62.0), Value(54.0)})}; invoke(t146036, NM(267), SITE(98732), t146037, uint32_t(1)); }); })}; invoke(t146034, NM(284), SITE(98733), t146035, uint32_t(2)); }); })}; invoke(t146032, NM(233), SITE(98734), t146033, uint32_t(1)); }); }); set(c2_66305, NM(25), t146038, SITE(98735)); t146038; });
(void)({ const Value t146039 = c2_66305; invoke(t146039, NM(161), SITE(98736), nullptr, uint32_t(0)); });
}
} }
}
{ double e_66328 = 0.0;
for (; (e_66328 < 4.0); (e_66328 = (e_66328 + 1.0))) {
{
Value u_66329 = ({ Value t146041 = get(K_66302, NM(123), SITE(98737)); f58(t146041, 0.5, e_66328, Value(4.0), undefined); }); Value h4_66330 = ({ const Value t146042[] = {get(i_66303, NM(106), SITE(98738)), Value(e_66328), z_66309}; call(G.hash_224, undefined, t146042, uint32_t(3)); });
(void)({ Value t146047 = ({ const Value t146043 = K_66302; ({ const Value t146044[] = {({ Value t146046 = ({ Value t146045 = get(i_66303, NM(77), SITE(98739)); add(t146045, Value(((num(h4_66330) - 0.5) * 60.0))); }); add(t146046, Value((num(u_66329) * 4.0))); }), z_66309}; invoke(t146043, NM(296), SITE(98740), t146044, uint32_t(2)); }); }); double t146048 = (num(y_66313) - ((1.0 + (num(u_66329) * 1.6)) * m3_66312)); double t146049 = ((0.6 + (1.2 * num(u_66329))) * m3_66312); double t146050 = (0.22 * (1.0 - num(u_66329))); f66(c2_66305, t146047, Value(t146048), t146049, foam_66308, Value(t146050), Value(e_66328)); });
}
} }
}
}
return undefined;
}
// rafts 69047
Value w10728(const Call& c) { Globals& G = *now_; (void)c;     Value K_66345 = c[0]; Value q2_66346 = c[1]; Value T4_66347 = c[2]; 
Value R3_66348 = ({ const Value t146109 = get(({ Value t146107 = get(K_66345, NM(372), SITE(98787)); element(t146107, get(K_66345, NM(373), SITE(98788))); }), NM(421), SITE(98789)); truthy(t146109) ? t146109 : get(({ Value t146108 = get(K_66345, NM(372), SITE(98790)); element(t146108, get(K_66345, NM(375), SITE(98791))); }), NM(421), SITE(98792)); });
if (!truthy(R3_66348)) {
return undefined;
}
{ double b_66349 = 0.0;
for (; (b_66349 < 2.0); (b_66349 = (b_66349 + 1.0))) {
{
Value x_66350 = ({ double t146115 = ({ double t146111 = (num(get(q2_66346, NM(77), SITE(98793))) - 60.0); (t146111 + (b_66349 * 13.0)); }); add(Value(t146115), ({ const Value t146112[] = {K_66345, Value(460.0), Value(2.2), ({ const Value t146113 = T4_66347; ({ const Value t146114[] = {Value(1.0)}; invoke(t146113, NM(126), SITE(98794), t146114, uint32_t(1)); }); }), Value(1.0)}; call(G.run_398, undefined, t146112, uint32_t(5)); })); }); Value z_66351 = ({ Value t146116 = get(q2_66346, NM(108), SITE(98795)); add(t146116, Value((b_66349 * 5.0))); }); double m3_66352 = ({ Value t146117 = get(K_66345, NM(181), SITE(98796)); (num(t146117) / num(add(z_66351, get(K_66345, NM(285), SITE(98797))))); }); Value X_66353 = ({ const Value t146118 = K_66345; ({ const Value t146119[] = {x_66350, z_66351}; invoke(t146118, NM(296), SITE(98798), t146119, uint32_t(2)); }); });
if (((({ Value t146122 = ({ const Value t146120 = get(K_66345, NM(78), SITE(98799)); ({ const Value t146121[] = {x_66350, z_66351}; invoke(t146120, NM(53), SITE(98800), t146121, uint32_t(2)); }); }); less(t146122, Value((num(get(R3_66348, NM(422), SITE(98801))) - 0.5)), 1); }) || less(X_66353, Value((num(get(get(K_66345, NM(82), SITE(98802)), NM(7), SITE(98803))) - 90.0)), 0)) || less(X_66353, add(get(K_66345, NM(300), SITE(98804)), Value(90.0)), 1))) {
continue;
}
double w_66354 = ({ double t146123 = (num(get(K_66345, NM(123), SITE(98805))) * 1.5); (t146123 + (b_66349 * 2.0)); }); Value P14_66355 = ({ const Value t146124 = global(NM(50), SITE(98806)); ({ const Value t146125[] = {f126(K_66345, ({ Obj* t146126 = object(4); copyInto(t146126, T4_66347); t146126->put(NM(7), X_66353); t146126->put(NM(8), ({ const Value t146127 = K_66345; ({ const Value t146128[] = {add(get(R3_66348, NM(422), SITE(98807)), Value((0.14 * std::sin(w_66354)))), z_66351}; invoke(t146127, NM(297), SITE(98808), t146128, uint32_t(2)); }); })); t146126->put(NM(235), Value(m3_66352)); Value{t146126}; }), undefined), made(SHAPE(421), {K_66345})}; invoke(t146124, NM(427), SITE(98809), t146125, uint32_t(2)); }); }); Value c2_66356 = ({ const Value t146131 = ({ Value t146130 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(70.0), Value(108.0), Value(156.0)}), listed({Value(206.0), Value(168.0), Value(64.0)})}); element(t146130, double(i32(Jmod(num(({ Value t146129 = get(q2_66346, NM(110), SITE(98810)); add(t146129, Value(b_66349)); })), 3.0)) & i32(3.0))); }); truthy(t146131) ? t146131 : listed({Value(150.0), Value(156.0), Value(160.0)}); });
(void)({ const Value t146132 = P14_66355; ({ const Value t146133[] = {listed({listed({Value((-2.8)), Value(0.0)}), listed({Value((-3.1)), Value(0.8)}), listed({Value((-2.4)), Value(0.95)}), listed({Value(2.4), Value(0.95)}), listed({Value(3.1), Value(0.8)}), listed({Value(2.8), Value(0.0)})}), c2_66356}; invoke(t146132, NM(245), SITE(98811), t146133, uint32_t(2)); }); });
(void)({ const Value t146134 = P14_66355; ({ const Value t146135[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value((-2.6)), Value(0.1)})}), listed({listed({Value(0.2), Value(1.2)}), listed({Value(2.6), Value(0.1)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.2)}; invoke(t146134, NM(246), SITE(98812), t146135, uint32_t(3)); }); });
for (Walk t146136(listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(1.2), Value(0.0)}), listed({Value(1.9), Value(0.0)})})); t146136.next();) { const Value t146137 = listOf(t146136.now()); Value a2_66357 = element(t146137, 0.0); Value o_66358 = element(t146137, 1.0);
{
(void)({ const Value t146138 = P14_66355; ({ const Value t146139[] = {Value((num(a2_66357) - 0.22)), Value(0.9), Value(0.44), Value(0.62), (truthy(o_66358) ? listed({Value(230.0), Value(196.0), Value(70.0)}) : listed({Value(206.0), Value(62.0), Value(48.0)})), Value(false)}; invoke(t146138, NM(82), SITE(98813), t146139, uint32_t(6)); }); });
(void)({ const Value t146140 = P14_66355; ({ const Value t146141[] = {a2_66357, Value(1.72), Value(0.17), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t146140, NM(231), SITE(98814), t146141, uint32_t(5)); }); });
(void)({ const Value t146142 = P14_66355; ({ const Value t146143[] = {Value((num(a2_66357) - 0.2)), Value(1.78), Value(0.4), Value(0.12), (truthy(o_66358) ? listed({Value(214.0), Value(200.0), Value(160.0)}) : listed({Value(230.0), Value(230.0), Value(224.0)})), Value(false)}; invoke(t146142, NM(82), SITE(98815), t146143, uint32_t(6)); }); });
}
}
(void)({ const Value t146144 = P14_66355; ({ const Value t146145[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-6.0)), Value((-0.1))})}), listed({listed({Value(3.2), Value(0.1)}), listed({Value(4.4), Value(0.0)})})}), ({ const Value t146146 = K_66345; ({ const Value t146147[] = {({ const Value t146148 = K_66345; ({ const Value t146149[] = {get(get(K_66345, NM(171), SITE(98816)), NM(78), SITE(98817)), G.WHITE2_391, Value((0.5 * num(get(get(K_66345, NM(171), SITE(98818)), NM(263), SITE(98819)))))}; invoke(t146148, NM(234), SITE(98820), t146149, uint32_t(3)); }); }), Value(0.5)}; invoke(t146146, NM(233), SITE(98821), t146147, uint32_t(2)); }); }), Value(1.0)}; invoke(t146144, NM(246), SITE(98822), t146145, uint32_t(3)); }); });
}
} }
return undefined;
}
// lamp4 69954
Value w10815(const Call& c) { Globals& G = *now_; (void)c;     Value K_66663 = c[0]; Value t146503 = c[1]; if (t146503.undef()) t146503 = Value(0.0); Value s2_66664 = t146503; 
return ({ const Value t146504 = get(K_66663, NM(171), SITE(98913)); ({ const Value t146505[] = {({ const Value t146506[] = {s2_66664, Value(772.0)}; call(G.hash_224, undefined, t146506, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t146504, NM(101), SITE(98914), t146505, uint32_t(4)); }); });
}
// shade4 70258
Value w10838(const Call& c) { (void)c;     Value K_66783 = c[0]; Value P14_66784 = c[1]; Value x_66785 = c[2]; Value w_66786 = c[3]; Value h4_66787 = c[4]; Value cloth4_66788 = c[5]; 
(void)({ const Value t146666 = P14_66784; ({ const Value t146667[] = {listed({listed({listed({Value((num(x_66785) - (num(w_66786) / 2.0))), Value(0.0)}), listed({Value((num(x_66785) - (num(w_66786) / 2.0))), h4_66787})}), listed({listed({add(x_66785, Value((num(w_66786) / 2.0))), Value(0.0)}), listed({add(x_66785, Value((num(w_66786) / 2.0))), add(h4_66787, Value(0.12))})})}), ({ const Value t146668 = K_66783; ({ const Value t146669[] = {({ const Value t146670 = K_66783; ({ const Value t146671[] = {({ const Value t146672 = get(K_66783, NM(171), SITE(98995)); ({ const Value t146673[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t146672, NM(267), SITE(98996), t146673, uint32_t(1)); }); }), get(get(K_66783, NM(171), SITE(98997)), NM(78), SITE(98998)), Value(0.15)}; invoke(t146670, NM(234), SITE(98999), t146671, uint32_t(3)); }); })}; invoke(t146668, NM(233), SITE(99000), t146669, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P14_66784, NM(235), SITE(99001))))))}; invoke(t146666, NM(246), SITE(99002), t146667, uint32_t(3)); }); });
(void)({ const Value t146674 = P14_66784; ({ const Value t146675[] = {listed({listed({Value(((num(x_66785) - (num(w_66786) / 2.0)) - 0.3)), Value((num(h4_66787) - 0.16))}), listed({Value(((num(x_66785) - (num(w_66786) / 2.0)) - 0.1)), add(h4_66787, Value(0.14))}), listed({add(add(x_66785, Value((num(w_66786) / 2.0))), Value(0.2)), add(h4_66787, Value(0.3))}), listed({add(add(x_66785, Value((num(w_66786) / 2.0))), Value(0.4)), Value((num(h4_66787) - 0.02))})}), cloth4_66788}; invoke(t146674, NM(245), SITE(99003), t146675, uint32_t(2)); }); });
return undefined;
}
// rocks2 70879
Value w10941(const Call& c) { Globals& G = *now_; (void)c;     Value K_67269 = c[0]; Value P14_67270 = c[1]; Value mat5_67271 = c[2]; Value l_67272 = c[3]; Value s2_67273 = c[4]; Value t147940 = c[5]; if (t147940.undef()) t147940 = listed({Value(170.0), Value(130.0), Value(104.0)}); Value col_67274 = t147940; 
for (Walk t147941(l_67272); t147941.next();) { const Value t147942 = listOf(t147941.now()); Value x_67275 = element(t147942, 0.0); Value y_67276 = element(t147942, 1.0); Value r_67277 = element(t147942, 2.0); Value t147943 = element(t147942, 3.0); if (t147943.undef()) t147943 = Value(0.8); Value k_67278 = t147943;
{
double n3_67279 = 11.0; Value g_67280 = Value(array());
{ double e_67281 = 0.0;
for (; (e_67281 < n3_67279); (e_67281 = (e_67281 + 1.0))) {
{
double a2_67282 = ({ double t147945 = (e_67281 / n3_67279); (t147945 * G.TAU37_2145); }); double q2_67283 = (num(r_67277) * (0.9 + (0.2 * num(({ const Value t147946[] = {s2_67273, Value(e_67281), Value(Jround(({ double t147947 = (num(x_67275) * 7.0); (t147947 + (num(y_67276) * 13.0)); })))}; call(G.hash_224, undefined, t147946, uint32_t(3)); })))));
(void)({ const Value t147948 = g_67280; ({ const Value t147949[] = {listed({add(x_67275, Value((std::cos(a2_67282) * q2_67283))), Value(Jmax((-0.2), num(add(y_67276, Value(((std::sin(a2_67282) * q2_67283) * num(k_67278)))))))})}; invoke(t147948, NM(2), SITE(99809), t147949, uint32_t(1)); }); });
}
} }
(void)({ const Value t147950 = P14_67270; ({ const Value t147951[] = {g_67280, ({ const Value t147952[] = {({ const Value t147953 = K_67269; ({ const Value t147954[] = {col_67274, listed({Value(120.0), Value(92.0), Value(84.0)}), Value((0.4 * num(({ const Value t147955[] = {s2_67273, Value(Jround(({ double t147956 = (num(x_67275) * 5.0); (t147956 + (num(r_67277) * 9.0)); })))}; call(G.hash_224, undefined, t147955, uint32_t(2)); }))))}; invoke(t147953, NM(234), SITE(99810), t147954, uint32_t(3)); }); })}; call(mat5_67271, undefined, t147952, uint32_t(1)); })}; invoke(t147950, NM(245), SITE(99811), t147951, uint32_t(2)); }); });
(void)({ const Value t147957 = P14_67270; ({ const Value t147958[] = {listed({listed({add(x_67275, Value((num(r_67277) * 0.15))), add(y_67276, Value(((num(r_67277) * 0.75) * num(k_67278))))}), listed({add(x_67275, Value((num(r_67277) * 0.7))), add(y_67276, Value(((num(r_67277) * 0.55) * num(k_67278))))}), listed({add(x_67275, Value((num(r_67277) * 0.95))), y_67276}), listed({add(x_67275, Value((num(r_67277) * 0.7))), Value(Jmax((-0.2), (num(y_67276) - ((num(r_67277) * 0.6) * num(k_67278)))))}), listed({add(x_67275, Value((num(r_67277) * 0.1))), Value(Jmax((-0.2), (num(y_67276) - ((num(r_67277) * 0.8) * num(k_67278)))))}), listed({add(x_67275, Value((num(r_67277) * 0.45))), y_67276})}), ({ const Value t147959 = K_67269; ({ const Value t147960[] = {G.BLACK9_2148, Value(0.15)}; invoke(t147959, NM(233), SITE(99812), t147960, uint32_t(2)); }); }), Value(false)}; invoke(t147957, NM(245), SITE(99813), t147958, uint32_t(3)); }); });
}
}
return undefined;
}
// function 71058
Value w10967(const Call& c) { Globals& G = *now_; (void)c;   const Value i_67404 = c.fn->held_()[0]; Box* e_67407 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_67410 = c[0]; 
return ({ const Value t148352[] = {({ Value t148353 = get(i_67404, NM(106), SITE(100076)); add(t148353, Value((num(e_67407->v) * 11.0))); }), n3_67410}; call(G.hash_224, undefined, t148352, uint32_t(2)); });
}
// groves2 75478
Value w11321(const Call& c) { Globals& G = *now_; (void)c;     Value X_69508 = c[0]; Value z_69509 = c[1]; Value base10_69510 = c[2]; Value k_69511 = c[3]; Value sd_69512 = c[4]; 
double n3_69513 = ({ double t154327 = (num(({ const Value t154325[] = {sd_69512, k_69511, Value((num(X_69508) / ((num(z_69509) * 0.42) + 200.0)))}; call(G.noise_225, undefined, t154325, uint32_t(3)); })) * 0.65); (t154327 + (num(({ const Value t154326[] = {sd_69512, add(k_69511, Value(40.0)), Value((num(X_69508) / ((num(z_69509) * 0.15) + 60.0)))}; call(G.noise_225, undefined, t154326, uint32_t(3)); })) * 0.35)); }); double off3_69514 = Jmax(0.0, (num(z_69509) - 46.0)); double r_69515 = (1.06 - Jhypot(num(({ const Value t154328[] = {sd_69512, add(k_69511, Value(100.0)), Value((num(X_69508) / ((num(z_69509) * 0.3) + 420.0)))}; call(G.noise_225, undefined, t154328, uint32_t(3)); })), 0.18));
return Value(({ double t154329 = ((num(base10_69510) - 0.6) + ((Jmin(off3_69514, 1500.0) * 0.045) * (0.3 + n3_69513))); (t154329 + (less(z_69509, Value(2500.0), 0) ? 0.0 : ((((less(z_69509, Value(9000.0), 0) ? 130.0 : 460.0) * r_69515) * r_69515) + (60.0 * n3_69513)))); }));
}
// glasshouses 76442
Value w11360(const Call& c) { Globals& G = *now_; (void)c;     Value K_69816 = c[0]; Value i_69817 = c[1]; Value T4_69818 = c[2]; 
const Value t155350 = T4_69818; needObject(t155350); Value r_69819 = get(t155350, NM(126), SITE(104542)); const Value t155351 = K_69816; needObject(t155351); Value L3_69820 = get(t155351, NM(171), SITE(104543)); Value c2_69821 = get(t155351, NM(128), SITE(104544)); Value P14_69822 = ({ const Value t155352[] = {K_69816, T4_69818}; call(G.P0_2309, undefined, t155352, uint32_t(2)); }); double n3_69823 = 9.0;
{ double y_69824 = 2.0;
for (; (y_69824 >= 0.0); (y_69824 = (y_69824 - 1.0))) {
{
double b_69825 = (y_69824 * 3.4);
{ double e_69826 = 0.0;
for (; (e_69826 < n3_69823); (e_69826 = (e_69826 + 1.0))) {
{
double a2_69827 = ({ double t155355 = ((e_69826 - (n3_69823 / 2.0)) * 8.4); (t155355 + (y_69824 * 2.0)); }); Value k_69828 = ({ const Value t155356[] = {get(i_69817, NM(106), SITE(104545)), Value(y_69824), Value(e_69826)}; call(G.hash_224, undefined, t155356, uint32_t(3)); }); Value q2_69829 = (less(k_69828, Value(0.4), 0) ? listed({Value(255.0), Value(176.0), Value(206.0)}) : (less(k_69828, Value(0.7), 0) ? listed({Value(255.0), Value(226.0), Value(176.0)}) : listed({Value(236.0), Value(240.0), Value(255.0)})));
(void)({ const Value t155357 = P14_69822; ({ const Value t155358[] = {listed({listed({Value(a2_69827), Value(b_69825)}), listed({Value(a2_69827), Value((b_69825 + 2.4))}), listed({Value((a2_69827 + 0.4)), Value((b_69825 + 4.4)), Value((a2_69827 + 4.0)), Value((b_69825 + 4.5))}), listed({Value((a2_69827 + 7.6)), Value((b_69825 + 4.4)), Value((a2_69827 + 8.0)), Value((b_69825 + 2.4))}), listed({Value((a2_69827 + 8.0)), Value(b_69825)})}), ({ const Value t155359 = K_69816; ({ const Value t155360[] = {({ const Value t155361 = K_69816; ({ const Value t155362[] = {({ const Value t155363 = K_69816; ({ const Value t155364[] = {({ const Value t155365 = L3_69820; ({ const Value t155366[] = {listed({Value(196.0), Value(206.0), Value(200.0)})}; invoke(t155365, NM(267), SITE(104546), t155366, uint32_t(1)); }); }), get(L3_69820, NM(274), SITE(104547)), Value(0.25)}; invoke(t155363, NM(234), SITE(104548), t155364, uint32_t(3)); }); }), q2_69829, Value(({ double t155369 = (0.75 * num(get(L3_69820, NM(203), SITE(104549)))); (t155369 * num(({ const Value t155367 = L3_69820; ({ const Value t155368[] = {k_69828, Value(0.4)}; invoke(t155367, NM(269), SITE(104550), t155368, uint32_t(2)); }); }))); }))}; invoke(t155361, NM(234), SITE(104551), t155362, uint32_t(3)); }); })}; invoke(t155359, NM(233), SITE(104552), t155360, uint32_t(1)); }); })}; invoke(t155357, NM(481), SITE(104553), t155358, uint32_t(2)); }); });
if (less(get(T4_69818, NM(235), SITE(104554)), Value(1.8), 1)) {
(void)({ const Value t155370 = P14_69822; ({ const Value t155371[] = {listed({listed({listed({Value((a2_69827 + 2.6)), Value(b_69825)}), listed({Value((a2_69827 + 2.6)), Value((b_69825 + 4.3))})}), listed({listed({Value((a2_69827 + 5.4)), Value(b_69825)}), listed({Value((a2_69827 + 5.4)), Value((b_69825 + 4.3))})}), listed({listed({Value(a2_69827), Value((b_69825 + 2.4))}), listed({Value((a2_69827 + 8.0)), Value((b_69825 + 2.4))})})}), ({ const Value t155372 = K_69816; ({ const Value t155373[] = {get(K_69816, NM(48), SITE(104555)), Value(0.3)}; invoke(t155372, NM(233), SITE(104556), t155373, uint32_t(2)); }); }), Value(0.7)}; invoke(t155370, NM(246), SITE(104557), t155371, uint32_t(3)); }); });
}
(void)({ const Value t155374 = P14_69822; ({ const Value t155375[] = {Value((a2_69827 + 0.5)), Value((b_69825 + 0.1)), Value(7.0), Value(0.9), ({ const Value t155376 = T4_69818; ({ const Value t155377[] = {({ Value t155380 = listed({listed({Value(206.0), Value(92.0), Value(120.0)}), listed({Value(226.0), Value(188.0), Value(90.0)}), listed({Value(214.0), Value(214.0), Value(204.0)}), listed({Value(160.0), Value(96.0), Value(160.0)})}); element(t155380, Jmod(num(({ double t155379 = ({ double t155378 = e_69826; (t155378 + y_69824); }); add(Value(t155379), get(i_69817, NM(106), SITE(104558))); })), 4.0)); })}; invoke(t155376, NM(240), SITE(104559), t155377, uint32_t(1)); }); }), Value(false)}; invoke(t155374, NM(82), SITE(104560), t155375, uint32_t(6)); }); });
}
} }
}
} }
if (less(get(L3_69820, NM(203), SITE(104561)), Value(0.01), 1)) {
(void)({ const Value t155381[] = {K_69816, ({ const Value t155382 = P14_69822; ({ const Value t155383[] = {Value(0.0)}; invoke(t155382, NM(83), SITE(104562), t155383, uint32_t(1)); }); }), ({ const Value t155384 = P14_69822; ({ const Value t155385[] = {Value(6.0)}; invoke(t155384, NM(241), SITE(104563), t155385, uint32_t(1)); }); }), Value((40.0 * num(get(T4_69818, NM(235), SITE(104564))))), listed({Value(255.0), Value(196.0), Value(206.0)}), Value((0.34 * num(get(L3_69820, NM(203), SITE(104565)))))}; call(G.glow2_2239, undefined, t155381, uint32_t(6)); });
}
(void)({ r_69819; undefined; });
(void)({ c2_69821; undefined; });
return undefined;
}
// walk 81330
Value w11736(const Call& c) { (void)c;     Value K_71745 = c[0]; Value x_71746 = c[1]; Value z_71747 = c[2]; Value seed2_71748 = c[3]; Value dir_71749 = c[4]; Value u_71750 = c[5]; Value t160300 = c[6]; if (t160300.undef()) t160300 = Value(object()); Value o_71751 = t160300; 
return ({ const Value t160301 = K_71745; ({ const Value t160302[] = {add(x_71746, Value((num(dir_71749) * num(u_71750)))), z_71747, ({ Obj* t160303 = object(4); copyInto(t160303, ({ const Value t160304 = K_71745; ({ const Value t160305[] = {seed2_71748}; invoke(t160304, NM(353), SITE(107476), t160305, uint32_t(1)); }); })); t160303->put(NM(114), dir_71749); t160303->put(NM(111), Value((num(add(Value((num(get(K_71745, NM(123), SITE(107477))) * 1.15)), seed2_71748)) * 4.6))); copyInto(t160303, o_71751); Value{t160303}; })}; invoke(t160301, NM(125), SITE(107478), t160302, uint32_t(3)); }); });
}
// q2 82085
Value f11786(double v_72066, double x_72062, double y_72063) { 
double b_72067 = (M_PI * (1.0 - (v_72066 / 6.0)));
return listed({Value((x_72062 + (std::cos(b_72067) * 5.4))), Value(((y_72063 + 6.6) + (std::sin(b_72067) * 4.0)))});
}
// function 82372
Value w11812(const Call& c) { (void)c;     Value __72266 = c[0]; Value e_72267 = c[1]; 
return listed({Value(((-22.0) + (num(e_72267) * 1.32))), Value(6.1)});
}
// r 82486
Value f11821(double e_72337, Value i_72324, Box* j_72330) { Globals& G = *now_; 
return ({ const Value t162119[] = {get(i_72324, NM(106), SITE(108516)), j_72330->v, Value(e_72337)}; call(G.hash_224, undefined, t162119, uint32_t(3)); });
}
// waterslides 82653
Value w11832(const Call& c) { Globals& G = *now_; (void)c;     Value K_72451 = c[0]; Value i_72452 = c[1]; Value T4_72453 = c[2]; 
Value P14_72454 = ({ const Value t162494[] = {K_72451, i_72452, T4_72453}; call(G.begin_2476, undefined, t162494, uint32_t(3)); }); const Value t162495 = K_72451; needObject(t162495); Value time_72455 = get(t162495, NM(123), SITE(108715)); Value col_72456 = listed({listed({Value(86.0), Value(176.0), Value(190.0)}), listed({Value(232.0), Value(176.0), Value(84.0)}), listed({Value(214.0), Value(100.0), Value(110.0)})});
(void)({ const Value t162496 = P14_72454; ({ const Value t162497[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(21.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(21.0)})}), listed({listed({Value((-3.0)), Value(6.0)}), listed({Value(3.0), Value(12.0)})}), listed({listed({Value(3.0), Value(6.0)}), listed({Value((-3.0)), Value(12.0)})}), listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(19.0)})})}), ({ const Value t162498 = T4_72453; ({ const Value t162499[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t162498, NM(240), SITE(108716), t162499, uint32_t(1)); }); }), Value(1.2)}; invoke(t162496, NM(246), SITE(108717), t162497, uint32_t(3)); }); });
(void)({ const Value t162500 = P14_72454; ({ const Value t162501[] = {Value((-4.4)), Value(20.6), Value(8.8), Value(0.7), ({ const Value t162502 = T4_72453; ({ const Value t162503[] = {listed({Value(228.0), Value(226.0), Value(218.0)})}; invoke(t162502, NM(240), SITE(108718), t162503, uint32_t(1)); }); })}; invoke(t162500, NM(82), SITE(108719), t162501, uint32_t(5)); }); });
(void)({ const Value t162504 = P14_72454; ({ const Value t162505[] = {listed({listed({Value((-4.6)), Value(24.6)}), listed({Value(0.0), Value(27.6)}), listed({Value(4.6), Value(24.6)})}), ({ const Value t162506 = T4_72453; ({ const Value t162507[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; invoke(t162506, NM(240), SITE(108720), t162507, uint32_t(1)); }); })}; invoke(t162504, NM(245), SITE(108721), t162505, uint32_t(2)); }); });
(void)({ const Value t162508 = P14_72454; ({ const Value t162509[] = {listed({listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-4.0)), Value(24.6)})}), listed({listed({Value(4.0), Value(21.0)}), listed({Value(4.0), Value(24.6)})})})}; invoke(t162508, NM(246), SITE(108722), t162509, uint32_t(1)); }); });
{ double j_72457 = 0.0;
for (; (j_72457 < 3.0); (j_72457 = (j_72457 + 1.0))) {
{
double d_72458 = ((j_72457 == 1.0) ? (-1.0) : 1.0); Value l_72459 = Value(array());
{ double e_72460 = 0.0;
for (; (e_72460 <= 24.0); (e_72460 = (e_72460 + 1.0))) {
{
double u_72461 = (e_72460 / 24.0);
(void)({ const Value t162512 = l_72459; ({ const Value t162513[] = {listed({Value((d_72458 * ({ double t162514 = (4.0 + ((20.0 + (6.0 * j_72457)) * u_72461)); (t162514 + (4.0 * std::sin(((u_72461 * 9.0) + j_72457)))); }))), Value((({ double t162515 = (20.6 * Jpow((1.0 - u_72461), (1.1 + (0.3 * j_72457)))); (t162515 + ((1.4 * std::sin(((u_72461 * 12.0) + j_72457))) * (1.0 - u_72461))); }) + 0.6))})}; invoke(t162512, NM(2), SITE(108723), t162513, uint32_t(1)); }); });
}
} }
(void)({ const Value t162516 = P14_72454; ({ const Value t162517[] = {listed({l_72459}), ({ const Value t162518 = T4_72453; ({ const Value t162519[] = {element(col_72456, j_72457)}; invoke(t162518, NM(240), SITE(108724), t162519, uint32_t(1)); }); }), Value(Jmax(2.0, (1.4 * num(get(P14_72454, NM(235), SITE(108725))))))}; invoke(t162516, NM(246), SITE(108726), t162517, uint32_t(3)); }); });
if ((less(get(get(K_72451, NM(171), SITE(108727)), NM(203), SITE(108728)), Value(0.5), 0) && less(get(get(K_72451, NM(120), SITE(108729)), NM(104), SITE(108730)), Value(18.0), 1))) {
{
double u_72462 = Jmod(({ double t162520 = (num(time_72455) * 0.14); (t162520 + (j_72457 * 0.37)); }), 1.0); Value p_72463 = element(l_72459, double(i32((u_72462 * 24.0)) | i32(0.0)));
(void)({ const Value t162521 = P14_72454; ({ const Value t162522[] = {element(p_72463, 0.0), add(element(p_72463, 1.0), Value(0.8)), Value(0.6), ({ const Value t162523 = T4_72453; ({ const Value t162524[] = {listed({Value(200.0), Value(150.0), Value(120.0)})}; invoke(t162523, NM(240), SITE(108731), t162524, uint32_t(1)); }); }), Value(false)}; invoke(t162521, NM(231), SITE(108732), t162522, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t162525 = P14_72454; ({ const Value t162526[] = {Value((-26.0)), Value(0.0), Value(58.0), Value(0.9), ({ const Value t162527 = T4_72453; ({ const Value t162528[] = {listed({Value(110.0), Value(186.0), Value(196.0)})}; invoke(t162527, NM(240), SITE(108733), t162528, uint32_t(1)); }); })}; invoke(t162525, NM(82), SITE(108734), t162526, uint32_t(5)); }); });
for (Walk t162529(listed({listed({Value((-30.0)), Value(10.0)}), listed({Value((-15.0)), Value(8.0)}), listed({Value(36.0), Value(11.0)})})); t162529.next();) { const Value t162530 = listOf(t162529.now()); Value x_72464 = element(t162530, 0.0); Value h4_72465 = element(t162530, 1.0);
(void)({ double t162533 = double(i32(num(add(get(i_72452, NM(106), SITE(108735)), x_72464))) | i32(0.0)); f2910(K_72451, P14_72454, x_72464, h4_72465, Value(t162533), ({ const Value t162531 = T4_72453; ({ const Value t162532[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; invoke(t162531, NM(240), SITE(108736), t162532, uint32_t(1)); }); }), undefined); });
}
return undefined;
}
// function 82681
Value w11835(const Call& c) { (void)c;     Value __72475 = c[0]; Value e_72476 = c[1]; 
return listed({listed({add(Value((-10.0)), e_72476), Value(3.8)}), listed({add(Value((-10.0)), e_72476), Value(4.7)})});
}
// man4 83047
Value f11872(double a2_72752, double b_72753, Value col_72754, Value P14_72749, Value f3_72750, double m3_72748) { 
(void)({ const Value t163298 = P14_72749; ({ const Value t163299[] = {listed({listed({listed({Value(a2_72752), Value(b_72753)}), listed({Value(a2_72752), Value((b_72753 + 0.8))})})}), ({ const Value t163300[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_72750, undefined, t163300, uint32_t(1)); }), Value(Jmax(1.3, (0.2 * m3_72748)))}; invoke(t163298, NM(246), SITE(109256), t163299, uint32_t(3)); }); });
(void)({ const Value t163301 = P14_72749; ({ const Value t163302[] = {listed({listed({listed({Value(a2_72752), Value((b_72753 + 0.8))}), listed({Value((a2_72752 + 0.05)), Value((b_72753 + 1.4))})})}), ({ const Value t163303[] = {col_72754}; call(f3_72750, undefined, t163303, uint32_t(1)); }), Value(Jmax(1.5, (0.26 * m3_72748)))}; invoke(t163301, NM(246), SITE(109257), t163302, uint32_t(3)); }); });
(void)({ const Value t163304 = P14_72749; ({ const Value t163305[] = {Value((a2_72752 + 0.06)), Value((b_72753 + 1.62)), Value(0.15), ({ const Value t163306[] = {listed({Value(190.0), Value(144.0), Value(110.0)})}; call(f3_72750, undefined, t163306, uint32_t(1)); }), Value(false)}; invoke(t163304, NM(231), SITE(109258), t163305, uint32_t(5)); }); });
(void)({ const Value t163307 = P14_72749; ({ const Value t163308[] = {Value((a2_72752 - 0.16)), Value((b_72753 + 1.7)), Value(0.5), Value(0.08), ({ const Value t163309[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(f3_72750, undefined, t163309, uint32_t(1)); }), Value(false)}; invoke(t163307, NM(82), SITE(109259), t163308, uint32_t(6)); }); });
return undefined;
}
// buildsite 84509
Value w11965(const Call& c) { Globals& G = *now_; (void)c;     Value K_73299 = c[0]; Value i_73300 = c[1]; Value T4_73301 = c[2]; 
Value P14_73302 = ({ const Value t164774[] = {K_73299, i_73300, T4_73301}; call(G.PT3_2541, undefined, t164774, uint32_t(3)); }); const Value t164775 = T4_73301; needObject(t164775); Value mat5_73303 = get(t164775, NM(240), SITE(110177)); Value r_73304 = get(t164775, NM(126), SITE(110178)); Value con_73305 = ({ const Value t164776[] = {listed({Value(190.0), Value(186.0), Value(178.0)})}; call(mat5_73303, undefined, t164776, uint32_t(1)); }); double done2_73306 = (11.0 + double(i32((num(({ const Value t164777[] = {Value(1.0)}; call(r_73304, undefined, t164777, uint32_t(1)); })) * 6.0)) | i32(0.0))); double n3_73307 = 24.0;
(void)({ const Value t164778 = P14_73302; ({ const Value t164779[] = {Value((-28.0)), Value(0.0), Value(24.0), Value((n3_73307 * 3.4)), ({ const Value t164780[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(mat5_73303, undefined, t164780, uint32_t(1)); })}; invoke(t164778, NM(82), SITE(110179), t164779, uint32_t(5)); }); });
(void)({ const Value t164781[] = {K_73299, P14_73302, Value((-27.4)), Value(6.0), Value(22.8), Value(((n3_73307 * 3.4) - 7.0)), Value(7.0), Value((n3_73307 - 2.0)), listed({Value(86.0), Value(122.0), Value(138.0)}), Value(double(i32(num(get(i_73300, NM(106), SITE(110180)))) & i32(1023.0))), Value(0.84), Value(0.66)}; call(G.grid_2549, undefined, t164781, uint32_t(12)); });
(void)({ const Value t164782 = P14_73302; ({ const Value t164783[] = {({ const Value t164784 = global(NM(154), SITE(110181)); ({ const Value t164785[] = {made(SHAPE(11), {Value((n3_73307 - 2.0))}), Value(function(w11966, "", 2, {}, 2))}; invoke(t164784, NM(100), SITE(110182), t164785, uint32_t(2)); }); }), ({ const Value t164786[] = {G.CREAM3_2539}; call(mat5_73303, undefined, t164786, uint32_t(1)); }), Value(Jmax(1.1, (0.5 * num(get(P14_73302, NM(235), SITE(110183))))))}; invoke(t164782, NM(246), SITE(110184), t164783, uint32_t(3)); }); });
{ double e_73315 = 0.0;
for (; (e_73315 < done2_73306); (e_73315 = (e_73315 + 1.0))) {
{
double y_73316 = (e_73315 * 3.4);
(void)({ const Value t164788 = P14_73302; ({ const Value t164789[] = {Value(6.0), Value((y_73316 + 3.0)), Value(24.0), Value(0.45), con_73305}; invoke(t164788, NM(82), SITE(110185), t164789, uint32_t(5)); }); });
(void)({ const Value t164790 = P14_73302; ({ const Value t164791[] = {({ const Value t164792 = listed({Value(7.0), Value(12.5), Value(18.0), Value(23.5), Value(29.0)}); ({ const Value t164793[] = {Value(function(w11967, "", 1, {Value(y_73316)}, 2))}; invoke(t164792, NM(16), SITE(110186), t164793, uint32_t(1)); }); }), con_73305, Value(Jmax(1.2, (0.7 * num(get(P14_73302, NM(235), SITE(110187))))))}; invoke(t164790, NM(246), SITE(110188), t164791, uint32_t(3)); }); });
if ((e_73315 < (done2_73306 - 5.0))) {
(void)({ const Value t164794 = P14_73302; ({ const Value t164795[] = {Value(6.4), Value((y_73316 + 0.1)), Value(23.2), Value(2.9), ({ const Value t164796 = K_73299; ({ const Value t164797[] = {({ const Value t164798 = K_73299; ({ const Value t164799[] = {({ const Value t164800 = get(K_73299, NM(171), SITE(110189)); ({ const Value t164801[] = {listed({Value(98.0), Value(134.0), Value(150.0)})}; invoke(t164800, NM(267), SITE(110190), t164801, uint32_t(1)); }); }), get(get(K_73299, NM(171), SITE(110191)), NM(274), SITE(110192)), Value(0.2)}; invoke(t164798, NM(234), SITE(110193), t164799, uint32_t(3)); }); })}; invoke(t164796, NM(233), SITE(110194), t164797, uint32_t(1)); }); }), Value(false)}; invoke(t164794, NM(82), SITE(110195), t164795, uint32_t(6)); }); });
} else {
if ((e_73315 < (done2_73306 - 2.0))) {
(void)({ const Value t164802 = P14_73302; ({ const Value t164803[] = {Value(6.2), Value((y_73316 + 0.1)), Value(11.0), Value(2.8), ({ const Value t164804[] = {listed({Value(206.0), Value(124.0), Value(70.0)})}; call(mat5_73303, undefined, t164804, uint32_t(1)); }), Value(false)}; invoke(t164802, NM(82), SITE(110196), t164803, uint32_t(6)); }); });
}
}
}
} }
double X_73308 = 34.0; double H6_73309 = ((done2_73306 * 3.4) + 24.0); Value crane3_73310 = ({ const Value t164805[] = {listed({Value(226.0), Value(176.0), Value(64.0)})}; call(mat5_73303, undefined, t164805, uint32_t(1)); });
(void)({ const Value t164806 = P14_73302; ({ const Value t164807[] = {({ Arr* t164808 = array(3); t164808->push(listed({listed({Value((X_73308 - 0.9)), Value(0.0)}), listed({Value((X_73308 - 0.9)), Value(H6_73309)})})); t164808->push(listed({listed({Value((X_73308 + 0.9)), Value(0.0)}), listed({Value((X_73308 + 0.9)), Value(H6_73309)})})); spread(t164808, ({ const Value t164809 = global(NM(154), SITE(110197)); ({ const Value t164810[] = {made(SHAPE(11), {Value(double(i32((H6_73309 / 3.0)) | i32(0.0)))}), Value(function(w11968, "", 2, {Value(X_73308)}, 2))}; invoke(t164809, NM(100), SITE(110198), t164810, uint32_t(2)); }); })); Value{t164808}; }), crane3_73310, Value(1.0)}; invoke(t164806, NM(246), SITE(110199), t164807, uint32_t(3)); }); });
double g_73311 = (1.0 + (0.16 * std::sin(num(({ double t164811 = (num(get(K_73299, NM(123), SITE(110200))) * 0.05); add(Value(t164811), get(i_73300, NM(106), SITE(110201))); }))))); double a2_73312 = (X_73308 - (44.0 * g_73311));
(void)({ const Value t164812 = P14_73302; ({ const Value t164813[] = {listed({listed({listed({Value(a2_73312), Value(H6_73309)}), listed({Value((X_73308 + 13.0)), Value(H6_73309)})}), listed({listed({Value(a2_73312), Value(H6_73309)}), listed({Value(X_73308), Value((H6_73309 + 7.0))})}), listed({listed({Value((X_73308 + 13.0)), Value(H6_73309)}), listed({Value(X_73308), Value((H6_73309 + 7.0))})}), listed({listed({Value(X_73308), Value(H6_73309)}), listed({Value(X_73308), Value((H6_73309 + 7.0))})}), listed({listed({Value(a2_73312), Value((H6_73309 + 1.4))}), listed({Value(X_73308), Value((H6_73309 + 1.4))})})}), crane3_73310, Value(1.4)}; invoke(t164812, NM(246), SITE(110202), t164813, uint32_t(3)); }); });
(void)({ const Value t164814 = P14_73302; ({ const Value t164815[] = {Value((X_73308 + 9.0)), Value((H6_73309 - 3.0)), Value(4.0), Value(3.0), con_73305}; invoke(t164814, NM(82), SITE(110203), t164815, uint32_t(5)); }); });
(void)({ const Value t164816 = P14_73302; ({ const Value t164817[] = {listed({listed({listed({Value((a2_73312 + 14.0)), Value(H6_73309)}), listed({Value((a2_73312 + 14.0)), Value(((H6_73309 - 16.0) - (6.0 * std::sin((num(get(K_73299, NM(123), SITE(110204))) * 0.1)))))})})}), ({ const Value t164818[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_73303, undefined, t164818, uint32_t(1)); }), Value(0.8)}; invoke(t164816, NM(246), SITE(110205), t164817, uint32_t(3)); }); });
(void)({ const Value t164819 = P14_73302; ({ const Value t164820[] = {Value((-32.0)), Value(0.0), Value(72.0), Value(2.4), ({ const Value t164821[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_73303, undefined, t164821, uint32_t(1)); })}; invoke(t164819, NM(82), SITE(110206), t164820, uint32_t(5)); }); });
(void)({ const Value t164822 = P14_73302; ({ const Value t164823[] = {TX(8334), Value(4.0), Value(0.8), Value(1.2), ({ const Value t164824 = K_73299; ({ const Value t164825[] = {G.WHITE16_2532, Value(0.95)}; invoke(t164824, NM(233), SITE(110207), t164825, uint32_t(2)); }); })}; invoke(t164822, NM(37), SITE(110208), t164823, uint32_t(5)); }); });
(void)({ const Value t164826[] = {K_73299, P14_73302, listed({listed({Value(X_73308), Value((H6_73309 + 7.0))}), listed({Value(a2_73312), Value(H6_73309)}), listed({Value((X_73308 + 13.0)), Value(H6_73309)})}), G.RED13_2535}; call(G.lampRow_2289, undefined, t164826, uint32_t(4)); });
(void)({ const Value t164827[] = {K_73299, P14_73302, ({ const Value t164828 = global(NM(154), SITE(110209)); ({ const Value t164829[] = {made(SHAPE(11), {Value(done2_73306)}), Value(function(w11969, "", 2, {}, 2))}; invoke(t164828, NM(100), SITE(110210), t164829, uint32_t(2)); }); }), listed({Value(255.0), Value(232.0), Value(200.0)})}; call(G.lampRow_2289, undefined, t164827, uint32_t(4)); });
return undefined;
}
// function 84598
Value w11976(const Call& c) { Globals& G = *now_; (void)c;   const Value K_73354 = c.fn->held_()[0]; const Value P14_73357 = c.fn->held_()[1];  Value l_73365 = c[0]; Value e_73366 = c[1]; 
return ({ const Value t165013[] = {K_73354, P14_73357, l_73365, Value(0.0), Value((17.6 - (num(e_73366) * 1.9))), Value(1.6), get(G.NEON3_2233, NM(805), SITE(110308))}; call(G.neonText2_2241, undefined, t165013, uint32_t(7)); });
}
// function 85025
Value w12011(const Call& c) { (void)c;   const double H6_73654 = num(c.fn->held_()[0]);  Value __73657 = c[0]; Value e_73658 = c[1]; 
return listed({listed({Value((-num(f12010((num(e_73658) * 5.0), H6_73654)))), Value((num(e_73658) * 5.0))}), listed({f12010(((num(e_73658) * 5.0) + 5.0), H6_73654), Value(((num(e_73658) * 5.0) + 5.0))})});
}
// function 85061
Value w12024(const Call& c) { (void)c;     Value x_73699 = c[0]; 
return listed({x_73699, Value((f12016(x_73699) + 6.0))});
}
// species 86774
Value w12180(const Call& c) { (void)c;     Value r_74458 = c[0]; 
return (less(r_74458, Value(0.5), 0) ? listed({TX(2050), Value(9.0), Value(14.0)}) : (less(r_74458, Value(0.84), 0) ? listed({TX(2059), Value(6.0), Value(11.0)}) : listed({TX(2049), Value(9.0), Value(13.0)})));
}
// hallAt 87480
Value w12231(const Call& c) { Globals& G = *now_; (void)c;     Value w_74599 = c[0]; Value s2_74600 = c[1]; 
return ({ const Value t168444 = ({ Value t168439; t168439 = ({ const Value t168442 = ({ const Value t168441 = ({ const Value t168440[] = {w_74599, s2_74600}; call(G.underAt_2662, undefined, t168440, uint32_t(2)); }); if (t168441.none()) goto L168438; get(t168441, NM(76), SITE(112246)); }); ({ const Value t168443[] = {Value(function(w12232, "", 1, {s2_74600}, 2))}; invoke(t168442, NM(355), SITE(112247), t168443, uint32_t(1)); }); }); L168438: t168439; }); truthy(t168444) ? t168444 : null; });
}
// css3 87543
Value w12244(const Call& c) { (void)c;     Value q2_74653 = c[0]; Value t168516 = c[1]; if (t168516.undef()) t168516 = Value(1.0); Value a2_74654 = t168516; 
return glue({TX(85), Value(double(i32(num(element(q2_74653, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_74653, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_74653, 2.0))) | i32(0.0))), TX(1), (less(a2_74654, Value(0.004), 0) ? Value(0.0) : ({ const Value t168517 = Value(num(a2_74654)); ({ const Value t168518[] = {Value(3.0)}; invoke(t168517, NM(174), SITE(112299), t168518, uint32_t(1)); }); })), TX(21)});
}
// glow 87620
Value w12255(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74690 = c[0]; Value y_74691 = c[1]; Value r_74692 = c[2]; Value v_74693 = c[3]; Value a2_74694 = c[4]; 
const Value t168601 = self; needObject(t168601); Value c2_74695 = get(t168601, NM(128), SITE(112361)); Value g_74696 = ({ const Value t168602 = c2_74695; ({ const Value t168603[] = {x_74690, y_74691, Value(0.0), x_74690, y_74691, r_74692}; invoke(t168602, NM(42), SITE(112362), t168603, uint32_t(6)); }); });
(void)({ const Value t168604 = g_74696; ({ const Value t168605[] = {Value(0.0), ({ const Value t168606[] = {v_74693, a2_74694}; call(G.css3_2678, undefined, t168606, uint32_t(2)); })}; invoke(t168604, NM(43), SITE(112363), t168605, uint32_t(2)); }); });
(void)({ const Value t168607 = g_74696; ({ const Value t168608[] = {Value(0.4), ({ const Value t168609[] = {v_74693, Value((num(a2_74694) * 0.3))}; call(G.css3_2678, undefined, t168609, uint32_t(2)); })}; invoke(t168607, NM(43), SITE(112364), t168608, uint32_t(2)); }); });
(void)({ const Value t168610 = g_74696; ({ const Value t168611[] = {Value(1.0), ({ const Value t168612[] = {v_74693, Value(0.0)}; call(G.css3_2678, undefined, t168612, uint32_t(2)); })}; invoke(t168610, NM(43), SITE(112365), t168611, uint32_t(2)); }); });
(void)({ const Value t168613 = g_74696; set(c2_74695, NM(25), t168613, SITE(112366)); t168613; });
(void)({ const Value t168614 = c2_74695; ({ const Value t168615[] = {Value((num(x_74690) - num(r_74692))), Value((num(y_74691) - num(r_74692))), Value((2.0 * num(r_74692))), Value((2.0 * num(r_74692)))}; invoke(t168614, NM(44), SITE(112367), t168615, uint32_t(4)); }); });
return undefined;
}
// height 89612
Value w12442(const Call& c) { (void)c;      
return Value(0.0);
}
// may 90530
Value w12463(const Call& c) { (void)c;   const Value q2_75560 = c.fn->held_()[0];  Value X_75580 = c[0]; Value z_75581 = c[1]; 
return Value(({ double t170447 = (num(get(q2_75560, NM(428), SITE(113375))) * 0.8); (t170447 * std::sqrt(Jmax(0.0, (1.0 - ({ double t170446 = ({ double t170445 = Jpow((num(X_75580) - num(get(q2_75560, NM(1056), SITE(113376)))), 2.0); (t170445 + Jpow(({ double t170444 = (60.0 - num(z_75581)); (t170444 - num(get(q2_75560, NM(1619), SITE(113377)))); }), 2.0)); }); (t170446 / Jpow(num(get(q2_75560, NM(90), SITE(113378))), 2.0)); }))))); }));
}
// dayOf2 93923
Value w12675(const Call& c) { (void)c;     Value K_76731 = c[0]; 
return Value(Jmod(num(({ Value t173499 = get(get(K_76731, NM(119), SITE(115135)), NM(351), SITE(115136)); add(t173499, Value((num(get(get(K_76731, NM(121), SITE(115137)), NM(122), SITE(115138))) / 24.0))); })), 365.0));
}
// newyear 93956
Value w12696(const Call& c) { (void)c;     Value d_76770 = c[0]; 
return Value((less(d_76770, Value(361.0), 1) || less(d_76770, Value(8.0), 0)));
}
// mikan 97419
Value w12881(const Call& c) { Globals& G = *now_; (void)c;     Value K_77906 = c[0]; Value i_77907 = c[1]; Value T4_77908 = c[2]; 
Value P14_77909 = ({ const Value t175827[] = {K_77906, T4_77908}; call(G.at6_3069, undefined, t175827, uint32_t(2)); }); Value f3_77910 = ({ const Value t175828[] = {K_77906}; call(G.near6_2235, undefined, t175828, uint32_t(1)); }); Value s2_77911 = get(i_77907, NM(106), SITE(116261)); Value d_77912 = ({ const Value t175829[] = {K_77906}; call(G.dayOf2_2950, undefined, t175829, uint32_t(1)); }); double ripe_77913 = ({ double t175833 = ({ Value t175832 = ({ const Value t175830[] = {d_77912, Value(285.0), Value(320.0)}; call(G.ease_223, undefined, t175830, uint32_t(3)); }); (num(t175832) * (1.0 - num(({ const Value t175831[] = {d_77912, Value(350.0), Value(364.0)}; call(G.ease_223, undefined, t175831, uint32_t(3)); })))); }); (t175833 + (less(d_77912, Value(25.0), 0) ? (1.0 - (num(d_77912) / 25.0)) : 0.0)); });
{ double y2_77919 = 2.0;
for (; (y2_77919 >= 0.0); (y2_77919 = (y2_77919 - 1.0))) {
{
(void)({ const Value t175835 = P14_77909; ({ const Value t175836[] = {Value(((-22.0) + (y2_77919 * 2.0))), Value(((y2_77919 * 3.0) - 0.9)), Value((44.0 - (y2_77919 * 4.0))), Value(1.1), ({ const Value t175837[] = {listed({Value(150.0), Value(146.0), Value(134.0)})}; call(f3_77910, undefined, t175837, uint32_t(1)); })}; invoke(t175835, NM(82), SITE(116262), t175836, uint32_t(5)); }); });
{ double e_77920 = 0.0;
for (; ({ double t175839 = e_77920; (t175839 < (10.0 - y2_77919)); }); (e_77920 = (e_77920 + 1.0))) {
{
Value a3_77921 = ({ double t175842 = ({ double t175840 = ((-20.0) + (y2_77919 * 2.0)); (t175840 + (e_77920 * 4.4)); }); add(Value(t175842), ({ const Value t175841[] = {s2_77911, Value(e_77920), Value(y2_77919)}; call(G.hash_224, undefined, t175841, uint32_t(3)); })); });
(void)({ const Value t175843 = P14_77909; ({ const Value t175844[] = {({ const Value t175845[] = {({ Value t175846 = add(s2_77911, Value((e_77920 * 3.0))); add(t175846, Value(y2_77919)); }), a3_77921, Value(((y2_77919 * 3.0) + 1.7)), Value(1.7), Value(1.5), Value(13.0), Value(0.2)}; call(G.blob2_2252, undefined, t175845, uint32_t(7)); }), ({ const Value t175847[] = {listed({Value(74.0), Value(91.0), Value(55.0)})}; call(f3_77910, undefined, t175847, uint32_t(1)); })}; invoke(t175843, NM(245), SITE(116263), t175844, uint32_t(2)); }); });
if ((ripe_77913 > 0.05)) {
{
{ double k_77922 = 0.0;
for (; (k_77922 < 9.0); (k_77922 = (k_77922 + 1.0))) {
if (less(({ const Value t175849[] = {s2_77911, Value(({ double t175850 = (e_77920 * 9.0); (t175850 + k_77922); })), Value(y2_77919)}; call(G.hash_224, undefined, t175849, uint32_t(3)); }), Value(ripe_77913), 0)) {
(void)({ const Value t175851 = P14_77909; ({ const Value t175852[] = {add(a3_77921, Value((2.6 * (num(({ const Value t175853[] = {s2_77911, Value(k_77922), Value(e_77920)}; call(G.hash_224, undefined, t175853, uint32_t(3)); })) - 0.5)))), Value(({ double t175855 = ((y2_77919 * 3.0) + 0.9); (t175855 + (1.7 * num(({ const Value t175854[] = {s2_77911, Value((k_77922 + 9.0)), Value(e_77920)}; call(G.hash_224, undefined, t175854, uint32_t(3)); })))); })), Value(0.17), ({ const Value t175856[] = {listed({Value(238.0), Value(140.0), Value(36.0)})}; call(f3_77910, undefined, t175856, uint32_t(1)); }), Value(false)}; invoke(t175851, NM(231), SITE(116264), t175852, uint32_t(5)); }); });
}
} }
}
}
}
} }
}
} }
(void)({ const Value t175857 = P14_77909; ({ const Value t175858[] = {listed({listed({listed({Value((-24.0)), Value(0.4)}), listed({Value(24.0), Value(8.6)})})}), ({ const Value t175859[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(f3_77910, undefined, t175859, uint32_t(1)); }), Value(1.4)}; invoke(t175857, NM(246), SITE(116265), t175858, uint32_t(3)); }); });
double u_77914 = Jmod(num(({ double t175862 = (num(get(K_77906, NM(123), SITE(116266))) * 0.02); add(Value(t175862), ({ const Value t175860 = T4_77908; ({ const Value t175861[] = {Value(2.0)}; invoke(t175860, NM(126), SITE(116267), t175861, uint32_t(1)); }); })); })), 1.0); double a2_77915 = Jmin(Jmin(1.0, (u_77914 * 9.0)), ((1.0 - u_77914) * 9.0)); Value g_77916 = get(get(K_77906, NM(128), SITE(116268)), NM(45), SITE(116269));
(void)({ Value t175864 = get(K_77906, NM(128), SITE(116270)); ({ const double t175863 = (num(g_77916) * a2_77915); set(t175864, NM(45), Value(t175863), SITE(116271)); t175863; }); });
double x_77917 = ((-23.0) + (46.0 * u_77914)); double y_77918 = (0.4 + ((8.2 * (x_77917 + 24.0)) / 48.0));
(void)({ const Value t175865 = P14_77909; ({ const Value t175866[] = {Value((x_77917 - 1.0)), Value((y_77918 + 0.15)), Value(2.0), Value(0.8), ({ const Value t175867[] = {listed({Value(200.0), Value(70.0), Value(50.0)})}; call(f3_77910, undefined, t175867, uint32_t(1)); })}; invoke(t175865, NM(82), SITE(116272), t175866, uint32_t(5)); }); });
(void)({ const Value t175868 = P14_77909; ({ const Value t175869[] = {Value((x_77917 - 3.4)), Value((y_77918 - 0.25)), Value(2.0), Value(0.7), ({ const Value t175870[] = {listed({Value(236.0), Value(150.0), Value(50.0)})}; call(f3_77910, undefined, t175870, uint32_t(1)); })}; invoke(t175868, NM(82), SITE(116273), t175869, uint32_t(5)); }); });
(void)({ const Value t175871 = g_77916; set(get(K_77906, NM(128), SITE(116274)), NM(45), t175871, SITE(116275)); t175871; });
return undefined;
}
// higanbana 98473
Value w12983(const Call& c) { Globals& G = *now_; (void)c;     Value K_78587 = c[0]; Value q2_78588 = c[1]; Value T4_78589 = c[2]; 
Value P14_78590 = ({ const Value t177828[] = {K_78587, T4_78589}; call(G.at7_3108, undefined, t177828, uint32_t(2)); }); Value f3_78591 = ({ const Value t177829[] = {K_78587}; call(G.near6_2235, undefined, t177829, uint32_t(1)); }); Value a2_78592 = ({ const Value t177830 = G.WHEN_2955; ({ const Value t177831[] = {({ const Value t177832[] = {K_78587}; call(G.dayOf2_2950, undefined, t177832, uint32_t(1)); })}; invoke(t177830, NM(3057), SITE(117336), t177831, uint32_t(1)); }); }); Value red_78593 = ({ const Value t177833[] = {listed({Value(214.0), Value(44.0), Value(48.0)})}; call(f3_78591, undefined, t177833, uint32_t(1)); }); Value l_78594 = Value(array()); double n3_78595 = 46.0;
if (less(a2_78592, Value(0.05), 0)) {
return ({ const Value t177834 = P14_78590; ({ const Value t177835[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.8)), Value(0.3)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.2), Value(0.3)})})}), ({ const Value t177836[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_78591, undefined, t177836, uint32_t(1)); }), Value(1.0)}; invoke(t177834, NM(246), SITE(117337), t177835, uint32_t(3)); }); });
}
{ double e_78596 = 0.0;
for (; (e_78596 < n3_78595); (e_78596 = (e_78596 + 1.0))) {
(void)({ const Value t177838 = l_78594; ({ const Value t177839[] = {listed({listed({Value(((-9.0) + ((18.0 * num(({ double t177841 = e_78596; add(Value(t177841), ({ const Value t177840[] = {get(q2_78588, NM(110), SITE(117338)), Value(e_78596)}; call(G.hash_224, undefined, t177840, uint32_t(2)); })); }))) / n3_78595))), Value(0.0)}), listed({Value(((-9.0) + ((18.0 * num(({ double t177843 = e_78596; add(Value(t177843), ({ const Value t177842[] = {get(q2_78588, NM(110), SITE(117339)), Value(e_78596)}; call(G.hash_224, undefined, t177842, uint32_t(2)); })); }))) / n3_78595))), Value((0.4 + (0.12 * num(({ const Value t177844[] = {get(q2_78588, NM(110), SITE(117340)), Value(e_78596), Value(2.0)}; call(G.hash_224, undefined, t177844, uint32_t(3)); })))))})})}; invoke(t177838, NM(2), SITE(117341), t177839, uint32_t(1)); }); });
} }
(void)({ const Value t177845 = P14_78590; ({ const Value t177846[] = {l_78594, ({ const Value t177847[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_78591, undefined, t177847, uint32_t(1)); }), Value(1.0)}; invoke(t177845, NM(246), SITE(117342), t177846, uint32_t(3)); }); });
for (Walk t177848(l_78594); t177848.next();) { const Value t177849 = listOf(t177848.now()); const Value t177850 = listOf(element(t177849, 0.0)); Value x_78597 = element(t177850, 0.0); const Value t177851 = listOf(element(t177849, 1.0)); Value y_78598 = element(t177851, 1.0);
{
(void)({ const Value t177852 = P14_78590; ({ const Value t177853[] = {listed({listed({Value((num(x_78597) - 0.15)), add(y_78598, Value(0.04))}), listed({Value((num(x_78597) - 0.1)), add(y_78598, Value(0.15))}), listed({x_78597, add(y_78598, Value(0.11))}), listed({add(x_78597, Value(0.1)), add(y_78598, Value(0.15))}), listed({add(x_78597, Value(0.15)), add(y_78598, Value(0.04))}), listed({x_78597, Value((num(y_78598) - 0.02))})}), red_78593, Value(false)}; invoke(t177852, NM(245), SITE(117343), t177853, uint32_t(3)); }); });
}
}
return undefined;
}
// fireworks 98878
Value w13028(const Call& c) { Globals& G = *now_; (void)c;     Value K_78892 = c[0]; Value q2_78893 = c[1]; Value T4_78894 = c[2]; 
const Value t178777 = K_78892; needObject(t178777); Value c2_78895 = get(t178777, NM(128), SITE(117914)); Value L3_78896 = get(t178777, NM(171), SITE(117915)); Value C5_78897 = listed({listed({Value(255.0), Value(110.0), Value(90.0)}), listed({Value(120.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(160.0), Value(255.0), Value(170.0)}), listed({Value(255.0), Value(140.0), Value(220.0)}), listed({Value(250.0), Value(250.0), Value(255.0)})});
if (less(({ const Value t178778[] = {K_78892}; call(G.eve3_2962, undefined, t178778, uint32_t(1)); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t178779 = c2_78895; invoke(t178779, NM(31), SITE(117916), nullptr, uint32_t(0)); });
(void)({ const Value t178780 = TX(296); set(c2_78895, NM(220), t178780, SITE(117917)); t178780; });
{ Box* j_78898 = box(Value(0.0));
for (bool t178781 = false;; t178781 = true) { if (t178781) { j_78898 = box(j_78898->v); (j_78898->v = Value((num(j_78898->v) + 1.0)));
 } if (!less(j_78898->v, Value(4.0), 0)) break;
{
Value p_78899 = ({ double t178785 = ({ Value t178783 = get(K_78892, NM(123), SITE(117918)); (num(t178783) / (3.4 + (0.7 * num(({ const Value t178782[] = {get(q2_78893, NM(110), SITE(117919)), j_78898->v}; call(G.hash_224, undefined, t178782, uint32_t(2)); }))))); }); add(Value(t178785), ({ const Value t178784[] = {get(q2_78893, NM(110), SITE(117920)), j_78898->v, Value(1.0)}; call(G.hash_224, undefined, t178784, uint32_t(3)); })); }); double k_78900 = std::floor(num(p_78899)); double u_78901 = (num(p_78899) - k_78900); Value X_78903 = ({ Value t178787 = get(T4_78894, NM(7), SITE(117921)); add(t178787, Value(({ double t178786 = ((num(f13029(1.0, q2_78893, j_78898, k_78900)) - 0.5) * 210.0); (t178786 * num(get(T4_78894, NM(235), SITE(117922)))); }))); }); double H6_78904 = ({ double t178788 = (90.0 + (130.0 * num(f13029(2.0, q2_78893, j_78898, k_78900)))); (t178788 * num(get(T4_78894, NM(235), SITE(117923)))); });
if (less(f13029(9.0, q2_78893, j_78898, k_78900), Value(0.2), 0)) {
continue;
}
if ((u_78901 < 0.25)) {
{
double e2_78914 = (u_78901 / 0.25);
(void)({ const Value t178792 = ({ const Value t178789 = K_78892; ({ const Value t178790[] = {listed({Value(255.0), Value(230.0), Value(180.0)}), Value((0.8 * num(({ const Value t178791[] = {K_78892}; call(G.eve3_2962, undefined, t178791, uint32_t(1)); }))))}; invoke(t178789, NM(233), SITE(117924), t178790, uint32_t(2)); }); }); set(c2_78895, NM(25), t178792, SITE(117925)); t178792; });
(void)({ const Value t178793 = c2_78895; ({ const Value t178794[] = {Value((num(X_78903) - 0.7)), Value((num(get(T4_78894, NM(8), SITE(117926))) - (H6_78904 * (1.0 - Jpow((1.0 - e2_78914), 2.0))))), Value(1.4), Value(5.0)}; invoke(t178793, NM(44), SITE(117927), t178794, uint32_t(4)); }); });
continue;
}
}
double e_78905 = ((u_78901 - 0.25) / 0.75); double R3_78906 = (({ double t178795 = (34.0 + (40.0 * num(f13029(3.0, q2_78893, j_78898, k_78900)))); (t178795 * num(get(T4_78894, NM(235), SITE(117928)))); }) * (1.0 - Jpow((1.0 - e_78905), 3.0))); double a2_78907 = (Jpow((1.0 - e_78905), 1.2) * num(({ const Value t178796[] = {K_78892}; call(G.eve3_2962, undefined, t178796, uint32_t(1)); }))); Value col_78908 = element(C5_78897, double(i32((num(f13029(4.0, q2_78893, j_78898, k_78900)) * 6.0)) | i32(0.0))); Value col2_78909 = element(C5_78897, double(i32((num(f13029(5.0, q2_78893, j_78898, k_78900)) * 6.0)) | i32(0.0))); double n3_78910 = 26.0; bool will_78911 = less(f13029(6.0, q2_78893, j_78898, k_78900), Value(0.3), 0); double fall3_78912 = (((e_78905 * e_78905) * (will_78911 ? 40.0 : 16.0)) * num(get(T4_78894, NM(235), SITE(117929))));
if ((e_78905 < 0.3)) {
(void)({ const Value t178797[] = {K_78892, X_78903, Value((num(get(T4_78894, NM(8), SITE(117930))) - H6_78904)), Value(((R3_78906 * 1.6) + 8.0)), col_78908, Value(((0.5 * (1.0 - (e_78905 / 0.3))) * num(({ const Value t178798[] = {K_78892}; call(G.eve3_2962, undefined, t178798, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t178797, uint32_t(6)); });
}
for (Walk t178799(listed({listed({Value(1.0), col_78908}), listed({Value(0.62), col2_78909})})); t178799.next();) { const Value t178800 = listOf(t178799.now()); Value rr2_78915 = element(t178800, 0.0); Value qq_78916 = element(t178800, 1.0);
{
(void)({ const Value t178801 = c2_78895; invoke(t178801, NM(159), SITE(117931), nullptr, uint32_t(0)); });
{ double s2_78917 = 0.0;
for (; (s2_78917 < n3_78910); (s2_78917 = (s2_78917 + 1.0))) {
{
Value A3_78918 = ({ double t178804 = ({ double t178803 = (s2_78917 / n3_78910); (t178803 * G.TAU53_2941); }); add(Value(t178804), f13029(7.0, q2_78893, j_78898, k_78900)); }); Value x_78919 = add(X_78903, Value(((std::cos(num(A3_78918)) * R3_78906) * num(rr2_78915)))); double y_78920 = (({ double t178805 = (num(get(T4_78894, NM(8), SITE(117932))) - H6_78904); (t178805 - ((std::sin(num(A3_78918)) * R3_78906) * num(rr2_78915))); }) + fall3_78912);
(void)({ const Value t178806 = c2_78895; ({ const Value t178807[] = {add(X_78903, Value((((std::cos(num(A3_78918)) * R3_78906) * num(rr2_78915)) * (will_78911 ? 0.5 : 0.8)))), Value((({ double t178808 = (num(get(T4_78894, NM(8), SITE(117933))) - H6_78904); (t178808 - (((std::sin(num(A3_78918)) * R3_78906) * num(rr2_78915)) * (will_78911 ? 0.5 : 0.8))); }) + (fall3_78912 * 0.8)))}; invoke(t178806, NM(166), SITE(117934), t178807, uint32_t(2)); }); });
(void)({ const Value t178809 = c2_78895; ({ const Value t178810[] = {x_78919, Value(y_78920)}; invoke(t178809, NM(165), SITE(117935), t178810, uint32_t(2)); }); });
}
} }
(void)({ const Value t178813 = ({ const Value t178811 = K_78892; ({ const Value t178812[] = {qq_78916, Value(a2_78907)}; invoke(t178811, NM(233), SITE(117936), t178812, uint32_t(2)); }); }); set(c2_78895, NM(158), t178813, SITE(117937)); t178813; });
(void)({ const double t178814 = 1.3; set(c2_78895, NM(162), Value(t178814), SITE(117938)); t178814; });
(void)({ const Value t178815 = c2_78895; invoke(t178815, NM(163), SITE(117939), nullptr, uint32_t(0)); });
}
}
if (({ Value t178816 = get(get(K_78892, NM(120), SITE(117940)), NM(376), SITE(117941)); !equal(t178816, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t178819 = ({ const Value t178817 = K_78892; ({ const Value t178818[] = {col_78908, Value((0.1 * a2_78907))}; invoke(t178817, NM(233), SITE(117942), t178818, uint32_t(2)); }); }); set(c2_78895, NM(25), t178819, SITE(117943)); t178819; });
(void)({ const Value t178820 = c2_78895; ({ const Value t178821[] = {Value((num(X_78903) - 12.0)), ({ const Value t178822 = K_78892; ({ const Value t178823[] = {Value(0.0), get(q2_78893, NM(108), SITE(117944))}; invoke(t178822, NM(297), SITE(117945), t178823, uint32_t(2)); }); }), Value(24.0), Value(26.0)}; invoke(t178820, NM(44), SITE(117946), t178821, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t178824 = c2_78895; invoke(t178824, NM(38), SITE(117947), nullptr, uint32_t(0)); });
return undefined;
}
// function 101438
Value w13223(const Call& c) { (void)c;   const Value g_79757 = c.fn->held_()[0];  Value i_79766 = c[0]; 
return Value(({ Value t180502 = get(i_79766, NM(77), SITE(118976)); !equal(t180502, get(g_79757, NM(77), SITE(118977))); }));
}
// P14 103051
Value f13322(Value u_80365, Value v_80366, Value across2_80356, Value X_80351, Value y_80352, Value d_80353, Value S37_80359) { 
return (truthy(across2_80356) ? listed({X_80351, add(y_80352, v_80366), add(d_80353, Value((num(S37_80359) * num(u_80365))))}) : listed({Value((num(X_80351) - (num(S37_80359) * num(u_80365)))), add(y_80352, v_80366), d_80353}));
}
// seat 103090
Value w13329(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80411 = c[0]; Value d_80412 = c[1]; Value c2_80413 = c[2]; Value t181427 = c[3]; if (t181427.undef()) t181427 = Value(1.0); Value full_80414 = t181427; 
(void)({ const Value t181428 = self; ({ const Value t181429[] = {X_80411, d_80412}; invoke(t181428, NM(53), SITE(119543), t181429, uint32_t(2)); }); });
for (Walk t181430(listed({Value((-0.2)), Value(0.2)})); t181430.next();) { Value q2_80415 = t181430.now();
{
(void)({ const Value t181431 = self; ({ const Value t181432[] = {add(X_80411, q2_80415), d_80412, Value(0.0), Value(0.42), Value(0.045), ({ const Value t181433[] = {c2_80413, Value(0.8)}; call(G.dim6_3304, undefined, t181433, uint32_t(2)); })}; invoke(t181431, NM(460), SITE(119544), t181432, uint32_t(6)); }); });
(void)({ const Value t181434 = self; ({ const Value t181435[] = {add(X_80411, q2_80415), add(d_80412, Value(0.4)), Value(0.0), Value(0.42), Value(0.045), ({ const Value t181436[] = {c2_80413, Value(0.7)}; call(G.dim6_3304, undefined, t181436, uint32_t(2)); })}; invoke(t181434, NM(460), SITE(119545), t181435, uint32_t(6)); }); });
}
}
(void)({ const Value t181437 = self; ({ const Value t181438[] = {Value((num(X_80411) - 0.24)), add(X_80411, Value(0.24)), Value((num(d_80412) - 0.02)), add(d_80412, Value(0.42)), Value(0.42), Value(0.42), c2_80413}; invoke(t181437, NM(418), SITE(119546), t181438, uint32_t(7)); }); });
(void)({ const Value t181439 = self; ({ const Value t181440[] = {Value((num(X_80411) - 0.24)), add(X_80411, Value(0.24)), Value(0.46), Value(0.86), add(d_80412, Value(0.42)), ({ const Value t181441[] = {c2_80413, Value(0.92)}; call(G.dim6_3304, undefined, t181441, uint32_t(2)); })}; invoke(t181439, NM(341), SITE(119547), t181440, uint32_t(6)); }); });
if (truthy(full_80414)) {
(void)({ const Value t181442 = self; ({ const Value t181443[] = {X_80411, add(d_80412, Value(0.1)), Value(0.44), Value(1.0)}; invoke(t181442, NM(1656), SITE(119548), t181443, uint32_t(4)); }); });
}
return undefined;
}
// function 106340
Value w13652(const Call& c) { (void)c;   const Value side7_82237 = c.fn->held_()[0]; const Value stopNear_82232 = c.fn->held_()[1]; const Value q2_82249 = c.fn->held_()[2];  Value a2_82250 = c[0]; Value b_82251 = c[1]; 
return (truthy(({ const Value t185309 = ({ const bool t185308 = less(side7_82237, Value(0.0), 1); !t185308 ? Value(t185308) : ({ const Value t185307 = ({ const Value t185305[] = {get(a2_82250, NM(77), SITE(121628))}; call(stopNear_82232, undefined, t185305, uint32_t(1)); }); truthy(t185307) ? t185307 : ({ const Value t185306[] = {get(b_82251, NM(77), SITE(121629))}; call(stopNear_82232, undefined, t185306, uint32_t(1)); }); }); }); !truthy(t185309) ? t185309 : Value(false); })) ? null : q2_82249);
}
// avenue 106473
Value w13702(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 106484
Value w13708(const Call& c) { (void)c;   const Value o_82466 = c.fn->held_()[0];  Value f3_82469 = c[0]; 
return add(({ const Value t185592[] = {f3_82469}; call(o_82466, undefined, t185592, uint32_t(1)); }), Value(0.8));
}
// far4 107001
Value w13795(const Call& c) { Globals& G = *now_; (void)c;     Value a2_82942 = c[0]; Value b_82943 = c[1]; 
return (truthy(({ const Value t186273 = a2_82942; !truthy(t186273) ? t186273 : b_82943; })) ? ({ Value t186272 = ({ Value t186269 = ({ const Value t186265[] = {Value(({ Value t186266 = element(a2_82942, 0.0); (num(t186266) - num(element(b_82943, 0.0))); }))}; call(G.abs10_3401, undefined, t186265, uint32_t(1)); }); add(t186269, ({ const Value t186267[] = {Value(({ Value t186268 = element(a2_82942, 1.0); (num(t186268) - num(element(b_82943, 1.0))); }))}; call(G.abs10_3401, undefined, t186267, uint32_t(1)); })); }); add(t186272, ({ const Value t186270[] = {Value(({ Value t186271 = element(a2_82942, 2.0); (num(t186271) - num(element(b_82943, 2.0))); }))}; call(G.abs10_3401, undefined, t186270, uint32_t(1)); })); }) : Value(60.0));
}
// flank3 107498
Value w13815(const Call& c) { Globals& G = *now_; (void)c;     Value s2_83019 = c[0]; Value col_83020 = c[1]; Value tone3_83021 = c[2]; 
if (truthy(({ const Value t186435 = ({ const Value t186434 = ({ const Value t186433 = ({ const bool t186432 = !truthy(get(s2_83019, NM(128), SITE(122614))); t186432 ? Value(t186432) : get(tone3_83021, NM(326), SITE(122615)); }); truthy(t186433) ? t186433 : Value(!truthy(get(tone3_83021, NM(917), SITE(122616)))); }); truthy(t186434) ? t186434 : Value(less(get(s2_83019, NM(4), SITE(122617)), Value(2.5), 0)); }); truthy(t186435) ? t186435 : Value(!equal(get(s2_83019, NM(56), SITE(122618)), TX(2416))); }))) {
return col_83020;
}
Value l_83022 = Value(array());
for (Walk t186436(listed({Value(0.04), Value(0.96)})); t186436.next();) { Value u_83024 = t186436.now();
for (Walk t186437(listed({Value(0.16), Value(0.3), Value(0.44), Value(0.58), Value(0.72), Value(0.86)})); t186437.next();) { Value v_83025 = t186437.now();
{
Value x_83026 = ({ Value t186438 = get(s2_83019, NM(222), SITE(122619)); add(t186438, Value((num(u_83024) * num(get(s2_83019, NM(4), SITE(122620)))))); }); Value y_83027 = ({ Value t186439 = get(s2_83019, NM(224), SITE(122621)); add(t186439, Value((num(v_83025) * num(get(s2_83019, NM(182), SITE(122622)))))); });
if (truthy(({ const Value t186440[] = {get(s2_83019, NM(221), SITE(122623)), x_83026, y_83027}; call(G.inside8_3405, undefined, t186440, uint32_t(3)); }))) {
(void)({ const Value t186441 = l_83022; ({ const Value t186442[] = {({ const Value t186443 = tone3_83021; ({ const Value t186444[] = {x_83026, y_83027}; invoke(t186443, NM(917), SITE(122624), t186444, uint32_t(2)); }); })}; invoke(t186441, NM(2), SITE(122625), t186442, uint32_t(1)); }); });
}
}
}
}
if (less(lengthOf(l_83022, SITE(122626)), Value(5.0), 0)) {
return col_83020;
}
(void)({ const Value t186445 = l_83022; ({ const Value t186446[] = {Value(function(w13816, "", 2, {}, 2))}; invoke(t186445, NM(67), SITE(122627), t186446, uint32_t(1)); }); });
Value m3_83023 = element(l_83022, std::floor((num(lengthOf(l_83022, SITE(122628))) * 0.6)));
return (({ Value t186449 = ({ const Value t186447[] = {m3_83023}; call(G.lum_3406, undefined, t186447, uint32_t(1)); }); less(t186449, add(({ const Value t186448[] = {col_83020}; call(G.lum_3406, undefined, t186448, uint32_t(1)); }), Value(26.0)), 1); }) ? m3_83023 : col_83020);
}
// function 108050
Value w13832(const Call& c) { (void)c;     Value s2_83070 = c[0]; 
return Value(!f13831(s2_83070));
}
// function 110703
Value w13987(const Call& c) { (void)c;   const Value s2_83661 = c.fn->held_()[0];  Value i_83662 = c[0]; 
return Value((less(s2_83661, get(i_83662, NM(77), SITE(124008)), 1) && less(s2_83661, get(i_83662, NM(75), SITE(124009)), 0)));
}
// function 111024
Value w14059(const Call& c) { (void)c;   const Value b_83913 = c.fn->held_()[0];  Value q2_83922 = c[0]; 
return Value(({ Value t188439 = get(q2_83922, NM(236), SITE(124343)); less(t188439, add(get(b_83913, NM(171), SITE(124344)), Value(3.5)), 1); }));
}
// function 112619
Value w14277(const Call& c) { (void)c;     Value n3_85292 = c[0]; 
return Value((num(n3_85292) * 0.86));
}
// nose 114578
Value w14365(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85582 = c[0]; 
(void)({ Value t192161 = ({ const Value t192160[] = {listed({Value(54.0), Value(62.0), Value(3.0)}), listed({Value(88.0), Value(63.0), Value(4.0)}), listed({Value(93.5), Value(77.0), Value(6.0)}), listed({Value(58.0), Value(77.0), Value(4.0)})}; call(G.pp_3624, undefined, t192160, uint32_t(4)); }); f4563(P14_85582, t192161, Value(62.0), Value(77.0), Value(70.0), Value(69.4), 5.4, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t192162 = P14_85582; ({ const Value t192163[] = {TX(1857), ({ const Value t192164[] = {listed({Value(87.0), Value(63.0), Value(2.0)}), listed({Value(95.0), Value(65.0), Value(3.0)}), listed({Value(94.0), Value(77.0), Value(3.0)}), listed({Value(89.4), Value(77.0), Value(2.0)})}; call(G.pp_3624, undefined, t192164, uint32_t(4)); })}; invoke(t192162, NM(257), SITE(127617), t192163, uint32_t(2)); }); });
Value d_85583 = ({ const Value t192165[] = {Value(62.0), Value(45.0), Value(77.0), Value(48.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3627, undefined, t192165, uint32_t(7)); });
(void)({ const Value t192166[] = {P14_85582, d_85583, Value(62.0), Value(77.0)}; call(G.hole2_3650, undefined, t192166, uint32_t(4)); });
(void)({ const Value t192167[] = {P14_85582, Value(63.0), Value(77.0), Value(5.0), Value(44.0), Value(47.0), TX(2542), Value(0.55), Value(0.9)}; call(G.slats_3649, undefined, t192167, uint32_t(9)); });
(void)({ const Value t192168 = P14_85582; ({ const Value t192169[] = {d_85583, Value(1.4), TX(1423), Value(0.8)}; invoke(t192168, NM(183), SITE(127618), t192169, uint32_t(4)); }); });
(void)({ const Value t192170[] = {P14_85582, ({ const Value t192171[] = {Value(28.0), Value(50.0), Value(38.0), Value(52.0), Value(3.0)}; call(G.pan2_3627, undefined, t192171, uint32_t(5)); }), Value(28.0), Value(38.0)}; call(G.hole2_3650, undefined, t192170, uint32_t(4)); });
(void)({ const Value t192172 = P14_85582; ({ const Value t192173[] = {({ const Value t192174[] = {Value((-34.0)), Value(42.0), Value(34.0), Value(47.0), Value(2.0)}; call(G.bx_3625, undefined, t192174, uint32_t(5)); }), TX(2503)}; invoke(t192172, NM(181), SITE(127619), t192173, uint32_t(2)); }); });
(void)({ const Value t192175 = P14_85582; ({ const Value t192176[] = {({ const Value t192177[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx_3625, undefined, t192177, uint32_t(5)); }), TX(2503)}; invoke(t192175, NM(96), SITE(127620), t192176, uint32_t(2)); }); });
(void)({ const Value t192178 = P14_85582; ({ const Value t192179[] = {({ const Value t192180[] = {Value((-32.0)), Value(83.0), Value(32.0), Value(88.0), Value(2.0)}; call(G.bx_3625, undefined, t192180, uint32_t(5)); }), TX(2503)}; invoke(t192178, NM(181), SITE(127621), t192179, uint32_t(2)); }); });
(void)({ const Value t192181 = P14_85582; ({ const Value t192182[] = {({ const Value t192183[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx_3625, undefined, t192183, uint32_t(5)); }), Value(32.0), Value(88.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t192181, NM(1800), SITE(127622), t192182, uint32_t(4)); }); });
(void)({ const Value t192184 = P14_85582; ({ const Value t192185[] = {({ const Value t192186[] = {Value(82.0), Value(108.0), Value(5.0), Value(5.0)}; call(G.ov_3626, undefined, t192186, uint32_t(4)); }), TX(2542), Value(0.85)}; invoke(t192184, NM(96), SITE(127623), t192185, uint32_t(3)); }); });
(void)({ const Value t192187 = P14_85582; ({ const Value t192188[] = {TX(8866), Value(1.4), TX(2503), Value(1.0)}; invoke(t192187, NM(1799), SITE(127624), t192188, uint32_t(4)); }); });
return undefined;
}
// nose 115540
Value w14434(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85758 = c[0]; 
Value s2_85759 = ({ const Value t193242[] = {P14_85758, made(SHAPE(659), {TX(9)})}; call(G.drv_3637, undefined, t193242, uint32_t(2)); });
(void)({ const Value t193243 = P14_85758; ({ const Value t193244[] = {({ const Value t193245[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan2_3627, undefined, t193245, uint32_t(5)); }), Value(118.0), Value(135.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t193243, NM(236), SITE(127917), t193244, uint32_t(4)); }); });
(void)({ const Value t193246 = P14_85758; ({ const Value t193247[] = {({ const Value t193248[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan2_3627, undefined, t193248, uint32_t(5)); }), Value(0.6), TX(2498), Value(0.7)}; invoke(t193246, NM(183), SITE(127918), t193247, uint32_t(4)); }); });
(void)({ const Value t193249[] = {P14_85758, ({ const Value t193250[] = {Value((-80.0)), Value(136.0), Value(80.0), Value(220.0)}; call(G.bx_3625, undefined, t193250, uint32_t(4)); }), Value(function(w14435, "", 0, {P14_85758, s2_85759}, 2))}; call(G.inside9_3632, undefined, t193249, uint32_t(3)); });
(void)({ const Value t193251 = P14_85758; ({ const Value t193252[] = {({ const Value t193253[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan2_3627, undefined, t193253, uint32_t(5)); }), Value(2.4), TX(2503), Value(1.0)}; invoke(t193251, NM(183), SITE(127919), t193252, uint32_t(4)); }); });
(void)({ const Value t193254 = P14_85758; ({ const Value t193255[] = {({ const Value t193256[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan2_3627, undefined, t193256, uint32_t(5)); }), listed({Value(140.0), Value(158.0), Value(168.0)}), Value(0.25)}; invoke(t193254, NM(181), SITE(127920), t193255, uint32_t(3)); }); });
Value g_85760 = ({ const Value t193257[] = {Value((-34.0)), Value(78.0), Value(34.0), Value(112.0), Value(3.0)}; call(G.bx_3625, undefined, t193257, uint32_t(5)); });
(void)({ const Value t193258[] = {P14_85758, g_85760, Value(78.0), Value(112.0)}; call(G.hole2_3650, undefined, t193258, uint32_t(4)); });
(void)({ const Value t193259[] = {P14_85758, Value(79.0), Value(111.0), Value(6.0), Value(32.0), Value(32.0), TX(2525), Value(0.8), Value(1.6)}; call(G.slats_3649, undefined, t193259, uint32_t(9)); });
(void)f4562(P14_85758, TX(180), Value(54.0), 96.0, 9.4, TX(2503), undefined);
(void)({ const Value t193260[] = {P14_85758, Value(77.0), Value(4.0), listed({listed({TX(1857), Value(102.0)})})}; call(G.discs_3687, undefined, t193260, uint32_t(4)); });
(void)({ const Value t193261 = P14_85758; ({ const Value t193262[] = {({ const Value t193263[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx_3625, undefined, t193263, uint32_t(5)); }), TX(2503)}; invoke(t193261, NM(181), SITE(127921), t193262, uint32_t(2)); }); });
(void)({ const Value t193264 = P14_85758; ({ const Value t193265[] = {({ const Value t193266[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx_3625, undefined, t193266, uint32_t(5)); }), Value(50.0), Value(66.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t193264, NM(236), SITE(127922), t193265, uint32_t(4)); }); });
(void)({ const Value t193267 = P14_85758; ({ const Value t193268[] = {TX(8934), Value(3.4), TX(2503), Value(1.0)}; invoke(t193267, NM(183), SITE(127923), t193268, uint32_t(4)); }); });
(void)({ const Value t193269 = P14_85758; ({ const Value t193270[] = {({ const Value t193271[] = {Value(20.0), Value(122.0), Value(8.0)}; call(G.ov_3626, undefined, t193271, uint32_t(3)); }), TX(2503)}; invoke(t193269, NM(96), SITE(127924), t193270, uint32_t(2)); }); });
(void)({ const Value t193272 = P14_85758; ({ const Value t193273[] = {({ const Value t193274[] = {Value(20.0), Value(122.0), Value(6.4)}; call(G.ov_3626, undefined, t193274, uint32_t(3)); }), TX(1596), Value(0.8)}; invoke(t193272, NM(96), SITE(127925), t193273, uint32_t(3)); }); });
(void)({ const Value t193275[] = {P14_85758, Value(58.0), TX(1830)}; call(G.plate4_6671, undefined, t193275, uint32_t(3)); });
(void)({ const Value t193276[] = {P14_85758, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(2503)}; call(G.ears2_3641, undefined, t193276, uint32_t(6)); });
return undefined;
}
// function 115818
Value w14462(const Call& c) { (void)c;   const Value P14_85804 = c.fn->held_()[0];   
for (Walk t193650(listed({Value((-84.0)), Value((-58.0)), Value((-8.0)), Value(20.0), Value(70.0)})); t193650.next();) { Value x_85807 = t193650.now();
(void)f4552(P14_85804, x_85807, Value(186.0), Value(0.9), 0.5);
}
return undefined;
}
// nose 115829
Value w14463(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85809 = c[0]; 
(void)({ const Value t193651[] = {P14_85809, ({ const Value t193652[] = {G.TROL_3694}; call(G.shell2_3630, undefined, t193652, uint32_t(1)); }), Value(function(w14464, "", 0, {P14_85809}, 2))}; call(G.inside9_3632, undefined, t193651, uint32_t(3)); });
(void)({ const Value t193653 = P14_85809; ({ const Value t193654[] = {({ const Value t193655[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx_3625, undefined, t193655, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t193653, NM(181), SITE(128030), t193654, uint32_t(2)); }); });
(void)({ const Value t193656 = P14_85809; ({ const Value t193657[] = {({ const Value t193658[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx_3625, undefined, t193658, uint32_t(5)); }), Value(1.2), TX(2555), Value(0.9)}; invoke(t193656, NM(183), SITE(128031), t193657, uint32_t(4)); }); });
(void)({ Value t193659 = listed({Value(146.0), Value(108.0), Value(250.0), Value(104.0), Value(10.0)}); f4583(P14_85809, t193659, TX(12), made(SHAPE(2049), {Value(194.0), Value(60.0), Value(1.1)})); });
(void)({ const Value t193660 = P14_85809; ({ const Value t193661[] = {({ const Value t193662[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx_3625, undefined, t193662, uint32_t(4)); }), TX(1446)}; invoke(t193660, NM(96), SITE(128032), t193661, uint32_t(2)); }); });
(void)({ const Value t193663 = P14_85809; ({ const Value t193664[] = {({ const Value t193665[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx_3625, undefined, t193665, uint32_t(4)); }), Value(0.6), TX(2498), Value(0.6)}; invoke(t193663, NM(1799), SITE(128033), t193664, uint32_t(4)); }); });
(void)({ const Value t193666 = P14_85809; ({ const Value t193667[] = {({ const Value t193668[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov_3626, undefined, t193668, uint32_t(3)); }), TX(2555)}; invoke(t193666, NM(181), SITE(128034), t193667, uint32_t(2)); }); });
(void)({ const Value t193669 = P14_85809; ({ const Value t193670[] = {({ const Value t193671[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov_3626, undefined, t193671, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t193669, NM(183), SITE(128035), t193670, uint32_t(4)); }); });
(void)({ const Value t193672 = P14_85809; ({ const Value t193673[] = {({ const Value t193674[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov_3626, undefined, t193674, uint32_t(3)); }), TX(1596)}; invoke(t193672, NM(181), SITE(128036), t193673, uint32_t(2)); }); });
(void)({ const Value t193675 = P14_85809; ({ const Value t193676[] = {({ const Value t193677[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov_3626, undefined, t193677, uint32_t(3)); }), Value(112.0), Value(132.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193675, NM(236), SITE(128037), t193676, uint32_t(4)); }); });
(void)f4562(P14_85809, TX(180), Value(82.0), 80.0, 9.0, TX(1423), undefined);
(void)({ const Value t193678 = P14_85809; ({ const Value t193679[] = {TX(1857), ({ const Value t193680[] = {Value(104.0), Value(80.0), Value(5.0)}; call(G.ov_3626, undefined, t193680, uint32_t(3)); })}; invoke(t193678, NM(257), SITE(128038), t193679, uint32_t(2)); }); });
for (Walk t193681(listed({Value((-44.0)), Value((-15.0)), Value(15.0), Value(44.0)})); t193681.next();) { Value x_85810 = t193681.now();
(void)({ const Value t193682 = P14_85809; ({ const Value t193683[] = {({ const Value t193684[] = {Value((num(x_85810) - 12.0)), Value(56.0), add(x_85810, Value(12.0)), Value(90.0), Value(2.0)}; call(G.bx_3625, undefined, t193684, uint32_t(5)); }), Value(0.9), TX(2555), Value(0.6)}; invoke(t193682, NM(183), SITE(128039), t193683, uint32_t(4)); }); });
}
(void)({ const Value t193685 = P14_85809; ({ const Value t193686[] = {({ const Value t193687[] = {listed({Value((-104.0)), Value(26.0), Value(3.0)}), listed({Value(104.0), Value(26.0), Value(3.0)}), listed({Value(114.0), Value(50.0), Value(3.0)}), listed({Value((-114.0)), Value(50.0), Value(3.0)})}; call(G.pp_3624, undefined, t193687, uint32_t(4)); }), TX(2503)}; invoke(t193685, NM(181), SITE(128040), t193686, uint32_t(2)); }); });
{ double x_85811 = 8.0;
for (; (x_85811 < 100.0); (void)(x_85811 = (x_85811 + 14.0))) {
(void)({ const Value t193689 = P14_85809; ({ const Value t193690[] = {glue({TX(1643), Value(x_85811), TX(8945), Value((x_85811 + 1.0)), TX(8946)}), Value(2.0), TX(2555), Value(0.55)}; invoke(t193689, NM(1799), SITE(128041), t193690, uint32_t(4)); }); });
} }
(void)({ const Value t193691[] = {P14_85809, Value(114.0), Value(180.0), Value(20.0), Value(26.0), TX(2503)}; call(G.ears2_3641, undefined, t193691, uint32_t(6)); });
return undefined;
}
// back 115919
Value w14468(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85817 = c[0]; 
(void)({ const Value t193725[] = {P14_85817, TX(8950)}; call(G.line5_3648, undefined, t193725, uint32_t(2)); });
(void)({ const Value t193726[] = {P14_85817, listed({listed({Value(60.0), Value(50.0)}), listed({Value(73.0), Value(50.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(60.4), Value(82.0)})}), TX(8822), Value(true), Value(1.4)}; call(G.lam_6667, undefined, t193726, uint32_t(5)); });
(void)({ const Value t193727 = P14_85817; ({ const Value t193728[] = {({ const Value t193729[] = {Value(62.0), Value(20.0), Value(86.0), Value(21.0), Value(2.5)}; call(G.pan2_3627, undefined, t193729, uint32_t(5)); }), TX(1416), Value(0.6)}; invoke(t193727, NM(181), SITE(128050), t193728, uint32_t(3)); }); });
(void)({ const Value t193730[] = {P14_85817, Value(74.0)}; call(G.keip_3696, undefined, t193730, uint32_t(2)); });
(void)({ const Value t193731 = P14_85817; ({ const Value t193732[] = {({ const Value t193733[] = {Value((-8.0)), Value(92.0), Value(8.0), Value(95.0), Value(1.0)}; call(G.bx_3625, undefined, t193733, uint32_t(5)); }), TX(2503)}; invoke(t193731, NM(181), SITE(128051), t193732, uint32_t(2)); }); });
(void)({ const Value t193734 = P14_85817; ({ const Value t193735[] = {TX(1421), ({ const Value t193736[] = {Value((-8.0)), Value(177.0), Value(8.0), Value(179.0), Value(0.8)}; call(G.bx_3625, undefined, t193736, uint32_t(5)); })}; invoke(t193734, NM(257), SITE(128052), t193735, uint32_t(2)); }); });
return undefined;
}
// function 115950
Value w14472(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85819 = c.fn->held_()[0];   
(void)({ const Value t193788[] = {P14_85819, Value(26.0), Value(116.0), Value(0.9), Value(0.4)}; call(G.seat_3636, undefined, t193788, uint32_t(5)); });
(void)f4552(P14_85819, Value(26.0), Value(138.0), Value(0.7), 0.5);
return undefined;
}
// nose 116584
Value w14515(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85922 = c[0]; 
(void)({ const Value t194254 = P14_85922; ({ const Value t194255[] = {({ const Value t194256[] = {Value((-125.0)), Value(106.0), Value(125.0), Value(300.0)}; call(G.bx_3625, undefined, t194256, uint32_t(4)); }), TX(1424), Value(0.12)}; invoke(t194254, NM(181), SITE(128200), t194255, uint32_t(3)); }); });
(void)f4599(P14_85922, made(SHAPE(2057), {Value(121.0), Value(48.0), Value(296.0), TX(2555), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), Value(222.0), listed({Value(116.0), Value(164.0), Value(70.0), Value(76.0), Value(4.0)}), listed({Value(48.0), Value(100.0), TX(2503)}), ({ const Value t194257[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair2_3710, undefined, t194257, uint32_t(5)); }), Value(1.0)}));
(void)({ const Value t194258[] = {P14_85922, Value(92.0), Value(284.0), TX(1426)}; call(G.tops_3704, undefined, t194258, uint32_t(4)); });
return undefined;
}
// first 116603
Value w14516(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85923 = c[0]; Value back5_85924 = c[1]; 
if (truthy(back5_85924)) {
{
Value c2_85925 = ({ const Value t194259[] = {Value((-119.0)), Value(120.0), Value(119.0), Value(296.0), Value(10.0)}; call(G.bx_3625, undefined, t194259, uint32_t(5)); });
(void)({ const Value t194260 = P14_85923; ({ const Value t194261[] = {c2_85925, TX(2555)}; invoke(t194260, NM(181), SITE(128201), t194261, uint32_t(2)); }); });
(void)({ const Value t194262 = P14_85923; ({ const Value t194263[] = {c2_85925, Value(240.0), Value(296.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t194262, NM(236), SITE(128202), t194263, uint32_t(4)); }); });
(void)({ const Value t194264[] = {P14_85923, ({ const Value t194265[] = {Value((-60.0)), Value(254.0), Value(60.0), Value(282.0), Value(4.0)}; call(G.bx_3625, undefined, t194265, uint32_t(5)); }), Value(254.0), Value(282.0), Value(2.0)}; call(G.one6_3668, undefined, t194264, uint32_t(5)); });
Value b_85926 = ({ const Value t194266[] = {Value((-146.0)), Value(14.0), Value(146.0), Value(100.0), Value(6.0)}; call(G.bx_3625, undefined, t194266, uint32_t(5)); });
(void)({ const Value t194267 = P14_85923; ({ const Value t194268[] = {b_85926, listed({Value(190.0), Value(110.0), Value(30.0)})}; invoke(t194267, NM(181), SITE(128203), t194268, uint32_t(2)); }); });
(void)({ const Value t194269 = P14_85923; ({ const Value t194270[] = {b_85926, Value(14.0), Value(100.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t194269, NM(236), SITE(128204), t194270, uint32_t(4)); }); });
}
}
for (Walk t194271(listed({Value(60.0)})); t194271.next();) { Value x_85927 = t194271.now();
{
(void)({ const Value t194272 = P14_85923; ({ const Value t194273[] = {({ const Value t194274[] = {Value((num(x_85927) - 7.0)), Value(296.0), add(x_85927, Value(7.0)), Value(302.0), Value(1.0)}; call(G.bx_3625, undefined, t194274, uint32_t(5)); }), TX(2503)}; invoke(t194272, NM(96), SITE(128205), t194273, uint32_t(2)); }); });
(void)({ const Value t194275 = P14_85923; ({ const Value t194276[] = {({ const Value t194277[] = {Value((num(x_85927) - 6.0)), Value(301.0), add(x_85927, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx_3625, undefined, t194277, uint32_t(5)); }), TX(1426)}; invoke(t194275, NM(96), SITE(128206), t194276, uint32_t(2)); }); });
(void)({ const Value t194278 = P14_85923; ({ const Value t194279[] = {({ const Value t194280[] = {Value((num(x_85927) - 6.0)), Value(301.0), add(x_85927, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx_3625, undefined, t194280, uint32_t(5)); }), Value(301.0), Value(318.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t194278, NM(1800), SITE(128207), t194279, uint32_t(4)); }); });
}
}
if (!truthy(back5_85924)) {
(void)({ const Value t194281 = P14_85923; ({ const Value t194282[] = {({ const Value t194283[] = {Value((-122.0)), Value(106.0), Value(122.0), Value(250.0)}; call(G.bx_3625, undefined, t194283, uint32_t(4)); }), TX(1446)}; invoke(t194281, NM(181), SITE(128208), t194282, uint32_t(2)); }); });
}
return undefined;
}
// nose 117116
Value w14559(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86040 = c[0]; 
(void)({ const Value t194798 = P14_86040; ({ const Value t194799[] = {({ const Value t194800[] = {Value((-127.5)), Value(128.0), Value(127.5), Value(405.0)}; call(G.bx_3625, undefined, t194800, uint32_t(4)); }), TX(1424), Value(0.3)}; invoke(t194798, NM(181), SITE(128373), t194799, uint32_t(3)); }); });
(void)f4599(P14_86040, made(SHAPE(2068), {Value(124.0), Value(42.0), Value(386.0), TX(9), TX(2555), listed({Value(220.0), Value(110.0), Value(326.0), Value(106.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(274.0), listed({Value(120.0), Value(196.0), Value(74.0), Value(84.0), Value(6.0)}), TX(2525), listed({Value(42.0), Value(106.0), TX(2525)}), ({ const Value t194801[] = {Value(70.0), Value(116.0), Value(66.0), Value(90.0), Value(3.0)}; call(G.pair2_3710, undefined, t194801, uint32_t(5)); }), Value(1.0)}));
for (Walk t194802(listed({Value(30.0), Value(60.0), Value(90.0)})); t194802.next();) { Value x_86041 = t194802.now();
(void)({ const Value t194803 = P14_86040; ({ const Value t194804[] = {({ const Value t194805[] = {Value((num(x_86041) - 5.0)), Value(374.0), add(x_86041, Value(5.0)), Value(378.0), Value(1.4)}; call(G.bx_3625, undefined, t194805, uint32_t(5)); }), TX(1426)}; invoke(t194803, NM(96), SITE(128374), t194804, uint32_t(2)); }); });
}
return undefined;
}
// nose 118435
Value w14651(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86302 = c[0]; 
(void)({ const Value t196465[] = {P14_86302, Value((-106.0)), Value(82.0), Value(106.0), Value(120.0)}; call(G.dust_3747, undefined, t196465, uint32_t(5)); });
(void)({ Value t196466 = listed({Value(160.0), Value(84.0), Value(280.0), Value(76.0), Value(22.0), Value((-3.0)), Value(3.0)}); f4583(P14_86302, t196466, TX(12), made(SHAPE(661), {Value(216.0), Value(40.0), Value(1.2), Value(0.0), Value(3.4)})); });
(void)({ const Value t196467 = P14_86302; ({ const Value t196468[] = {TX(9121), Value(3.0), TX(1355), Value(1.0)}; invoke(t196467, NM(183), SITE(128927), t196468, uint32_t(4)); }); });
(void)({ Value t196470 = ({ const Value t196469[] = {Value(54.0), Value(96.0), Value(92.0), Value(112.0), Value(5.0)}; call(G.bx_3625, undefined, t196469, uint32_t(5)); }); f4563(P14_86302, t196470, Value(96.0), Value(112.0), Value(64.0), Value(104.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t196471 = P14_86302; ({ const Value t196472[] = {({ const Value t196473[] = {Value(82.0), Value(104.0), Value(6.0)}; call(G.ov_3626, undefined, t196473, uint32_t(3)); }), Value(0.7), TX(2542), Value(0.8)}; invoke(t196471, NM(1799), SITE(128928), t196472, uint32_t(4)); }); });
(void)({ const Value t196474 = P14_86302; ({ const Value t196475[] = {TX(1857), ({ const Value t196476[] = {Value(94.0), Value(96.0), Value(101.0), Value(112.0), Value(2.0)}; call(G.bx_3625, undefined, t196476, uint32_t(5)); })}; invoke(t196474, NM(257), SITE(128929), t196475, uint32_t(2)); }); });
(void)({ const Value t196477[] = {P14_86302, Value(82.0), Value(94.0), TX(2525), Value(102.0), Value(94.0)}; call(G.bump2_6670, undefined, t196477, uint32_t(6)); });
for (Walk t196478(listed({Value(30.0), Value(62.0)})); t196478.next();) { Value x_86303 = t196478.now();
{
(void)({ const Value t196479 = P14_86302; ({ const Value t196480[] = {({ const Value t196481[] = {Value((num(x_86303) - 7.0)), Value(288.0), add(x_86303, Value(7.0)), Value(297.0), Value(2.0)}; call(G.bx_3625, undefined, t196481, uint32_t(5)); }), TX(1424)}; invoke(t196479, NM(96), SITE(128930), t196480, uint32_t(2)); }); });
(void)({ const Value t196482 = P14_86302; ({ const Value t196483[] = {({ const Value t196484[] = {Value((num(x_86303) - 5.4)), Value(289.4), add(x_86303, Value(5.4)), Value(295.6), Value(1.6)}; call(G.bx_3625, undefined, t196484, uint32_t(5)); }), TX(1596)}; invoke(t196482, NM(96), SITE(128931), t196483, uint32_t(2)); }); });
}
}
return undefined;
}
// first 118801
Value w14685(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86365 = c[0]; 
for (Walk t196859(listed({Value((-60.0)), Value(60.0)})); t196859.next();) { Value x_86366 = t196859.now();
(void)({ const Value t196860[] = {P14_86365, x_86366, Value(327.0)}; call(G.beacon2_3746, undefined, t196860, uint32_t(3)); });
}
return undefined;
}
// rear 119118
Value w14714(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86450 = c[0]; 
Value B12_86451 = ({ const Value t197357[] = {G.S22_3762, TX(9245)}; call(G.hull4_3756, undefined, t197357, uint32_t(2)); });
(void)({ const Value t197358 = P14_86450; ({ const Value t197359[] = {Value(80.3), Value(35.7), Value(29.5)}; invoke(t197358, NM(539), SITE(129208), t197359, uint32_t(3)); }); });
(void)({ const Value t197360 = P14_86450; ({ const Value t197361[] = {({ const Value t197362[] = {TX(9246)}; call(G.m_3755, undefined, t197362, uint32_t(1)); }), TX(1424)}; invoke(t197360, NM(181), SITE(129209), t197361, uint32_t(2)); }); });
(void)({ const Value t197363 = P14_86450; ({ const Value t197364[] = {B12_86451}; invoke(t197363, NM(181), SITE(129210), t197364, uint32_t(1)); }); });
(void)({ const Value t197365[] = {P14_86450, B12_86451, Value(193.7), Value(121.3), Value(18.0), Value(62.0)}; call(G.round10_3759, undefined, t197365, uint32_t(6)); });
(void)({ const Value t197366 = P14_86450; ({ const Value t197367[] = {({ const Value t197368[] = {TX(9247)}; call(G.m_3755, undefined, t197368, uint32_t(1)); }), TX(1424)}; invoke(t197366, NM(181), SITE(129211), t197367, uint32_t(2)); }); });
(void)({ const Value t197369 = P14_86450; ({ const Value t197370[] = {({ const Value t197371[] = {TX(9248)}; call(G.m_3755, undefined, t197371, uint32_t(1)); }), Value(89.0), Value(117.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t197369, NM(236), SITE(129212), t197370, uint32_t(4)); }); });
(void)({ const Value t197372 = P14_86450; ({ const Value t197373[] = {({ const Value t197374[] = {TX(9249)}; call(G.s_3754, undefined, t197374, uint32_t(1)); }), Value(95.0), Value(116.0), listed({listed({Value(0.0), listed({Value(22.0), Value(27.0), Value(31.0)})}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)})})})}; invoke(t197372, NM(1800), SITE(129213), t197373, uint32_t(4)); }); });
(void)({ const Value t197375 = P14_86450; ({ const Value t197376[] = {TX(9250), Value(0.5), TX(1424), Value(0.9)}; invoke(t197375, NM(1799), SITE(129214), t197376, uint32_t(4)); }); });
(void)({ const Value t197377 = P14_86450; ({ const Value t197378[] = {({ const Value t197379[] = {TX(9251)}; call(G.s_3754, undefined, t197379, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.45), TX(1355), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t197377, NM(1800), SITE(129215), t197378, uint32_t(4)); }); });
(void)({ const Value t197380 = P14_86450; ({ const Value t197381[] = {({ const Value t197382[] = {TX(9252)}; call(G.s_3754, undefined, t197382, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.7)}; invoke(t197380, NM(1799), SITE(129216), t197381, uint32_t(4)); }); });
(void)({ const Value t197383 = P14_86450; ({ const Value t197384[] = {TX(9253), Value(0.3), TX(2498), Value(0.4)}; invoke(t197383, NM(1799), SITE(129217), t197384, uint32_t(4)); }); });
(void)({ const Value t197385 = P14_86450; ({ const Value t197386[] = {({ const Value t197387[] = {TX(9254)}; call(G.s_3754, undefined, t197387, uint32_t(1)); }), Value(74.0), Value(91.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t197385, NM(1800), SITE(129218), t197386, uint32_t(4)); }); });
Value K_86452 = ({ const Value t197388[] = {TX(9255)}; call(G.m_3755, undefined, t197388, uint32_t(1)); });
(void)({ const Value t197389 = P14_86450; ({ const Value t197390[] = {K_86452, Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(0.7), TX(1355), Value(0.32)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t197389, NM(236), SITE(129219), t197390, uint32_t(4)); }); });
(void)({ const Value t197391 = P14_86450; ({ const Value t197392[] = {({ const Value t197393[] = {TX(9256)}; call(G.s_3754, undefined, t197393, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.7)}; invoke(t197391, NM(183), SITE(129220), t197392, uint32_t(4)); }); });
(void)({ const Value t197394 = P14_86450; ({ const Value t197395[] = {({ const Value t197396[] = {TX(9257)}; call(G.s_3754, undefined, t197396, uint32_t(1)); }), Value(0.3), TX(2498), Value(0.5)}; invoke(t197394, NM(183), SITE(129221), t197395, uint32_t(4)); }); });
(void)({ const Value t197397 = P14_86450; ({ const Value t197398[] = {TX(1421), ({ const Value t197399[] = {TX(9258)}; call(G.m_3755, undefined, t197399, uint32_t(1)); }), TX(8806)}; invoke(t197397, NM(257), SITE(129222), t197398, uint32_t(3)); }); });
Value G16_86453 = ({ const Value t197400[] = {TX(9259)}; call(G.s_3754, undefined, t197400, uint32_t(1)); });
(void)({ const Value t197401 = P14_86450; ({ const Value t197402[] = {G16_86453, TX(1424)}; invoke(t197401, NM(96), SITE(129223), t197402, uint32_t(2)); }); });
{ double q2_86456 = 0.0;
for (; (q2_86456 < 15.0); (q2_86456 = (q2_86456 + 1.0))) {
for (Walk t197404(listed({Value(1.0), Value((-1.0))})); t197404.next();) { Value e_86457 = t197404.now();
{
double x_86458 = (34.0 + (q2_86456 * 2.1)); double y02_86459 = Jmax(72.6, (82.4 - (Jmax(0.0, (x_86458 - 31.0)) * 0.88))); double y12_86460 = 81.6;
if (((y12_86460 - y02_86459) > 1.0)) {
(void)({ const Value t197405 = P14_86450; ({ const Value t197406[] = {glue({TX(1643), Value(x_86458), TX(1), Value((less(e_86457, Value(0.0), 1) ? y02_86459 : y12_86460)), TX(2495), Value(Jmin(66.0, (x_86458 + ((y12_86460 - y02_86459) * 0.7)))), TX(1), Value((less(e_86457, Value(0.0), 1) ? y12_86460 : y02_86459))}), Value(0.22), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.55)}; invoke(t197405, NM(1799), SITE(129224), t197406, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t197407 = P14_86450; ({ const Value t197408[] = {G16_86453, Value(0.35), TX(2498), Value(0.8)}; invoke(t197407, NM(1799), SITE(129225), t197408, uint32_t(4)); }); });
(void)({ const Value t197409 = P14_86450; ({ const Value t197410[] = {({ const Value t197411[] = {Value(72.4), Value(81.0), Value(8.6)}; call(G.ring3_3757, undefined, t197411, uint32_t(3)); }), listed({Value(14.0), Value(13.0), Value(14.0)})}; invoke(t197409, NM(96), SITE(129226), t197410, uint32_t(2)); }); });
(void)({ const Value t197412 = P14_86450; ({ const Value t197413[] = {TX(46), ({ const Value t197414[] = {Value(72.4), Value(81.0), Value(7.0)}; call(G.ring3_3757, undefined, t197414, uint32_t(3)); }), listed({Value(136.0), Value(14.0), Value(18.0)})}; invoke(t197412, NM(257), SITE(129227), t197413, uint32_t(3)); }); });
{ double q2_86461 = 0.0;
for (; (q2_86461 < 24.0); (q2_86461 = (q2_86461 + 1.0))) {
{
double a2_86462 = ((q2_86461 * M_PI) / 12.0); double c2_86463 = std::cos(a2_86462); double t_86464 = std::sin(a2_86462);
(void)({ const Value t197416 = P14_86450; ({ const Value t197417[] = {({ const Value t197418[] = {Value((72.4 + (c2_86463 * 5.4))), Value((81.0 + (t_86464 * 5.4))), Value(0.42)}; call(G.ring3_3757, undefined, t197418, uint32_t(3)); }), listed({Value(206.0), Value(58.0), Value(50.0)}), Value(0.7)}; invoke(t197416, NM(96), SITE(129228), t197417, uint32_t(3)); }); });
}
} }
(void)({ const Value t197419 = P14_86450; ({ const Value t197420[] = {TX(1857), ({ const Value t197421[] = {Value(72.4), Value(81.0), Value(3.7)}; call(G.ring3_3757, undefined, t197421, uint32_t(3)); }), listed({Value(86.0), Value(74.0), Value(76.0)})}; invoke(t197419, NM(257), SITE(129229), t197420, uint32_t(3)); }); });
(void)({ const Value t197422 = P14_86450; ({ const Value t197423[] = {TX(2517), ({ const Value t197424[] = {Value(72.4), Value(81.0), Value(1.9)}; call(G.ring3_3757, undefined, t197424, uint32_t(3)); }), listed({Value(150.0), Value(152.0), Value(155.0)})}; invoke(t197422, NM(257), SITE(129230), t197423, uint32_t(3)); }); });
(void)({ const Value t197425 = P14_86450; ({ const Value t197426[] = {({ const Value t197427[] = {Value(72.4), Value(81.0), Value(2.8)}; call(G.ring3_3757, undefined, t197427, uint32_t(3)); }), Value(0.3), listed({Value(40.0), Value(34.0), Value(36.0)}), Value(0.8)}; invoke(t197425, NM(1799), SITE(129231), t197426, uint32_t(4)); }); });
(void)({ const Value t197428[] = {P14_86450, B12_86451, Value(65.0), Value(74.0), TX(1355), Value(0.34)}; call(G.band3_3760, undefined, t197428, uint32_t(6)); });
(void)({ const Value t197429 = P14_86450; ({ const Value t197430[] = {({ const Value t197431[] = {TX(9260)}; call(G.m_3755, undefined, t197431, uint32_t(1)); }), Value(57.0), Value(65.6), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t197429, NM(236), SITE(129232), t197430, uint32_t(4)); }); });
(void)({ const Value t197432 = P14_86450; ({ const Value t197433[] = {({ const Value t197434[] = {TX(9261)}; call(G.s_3754, undefined, t197434, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.65)}; invoke(t197432, NM(183), SITE(129233), t197433, uint32_t(4)); }); });
(void)({ const Value t197435 = P14_86450; ({ const Value t197436[] = {({ const Value t197437[] = {TX(9262)}; call(G.s_3754, undefined, t197437, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.4)}; invoke(t197435, NM(1799), SITE(129234), t197436, uint32_t(4)); }); });
(void)({ const Value t197438 = P14_86450; ({ const Value t197439[] = {Value(0.0), Value(56.6), Value(52.0), Value(11.0)}; invoke(t197438, NM(570), SITE(129235), t197439, uint32_t(4)); }); });
Value U2_86454 = ({ const Value t197440[] = {TX(9263)}; call(G.m_3755, undefined, t197440, uint32_t(1)); });
(void)({ const Value t197441 = P14_86450; ({ const Value t197442[] = {U2_86454, Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(0.6), TX(1416), Value(0.55)}), listed({Value(1.0), TX(1416), Value(0.15)})})}; invoke(t197441, NM(236), SITE(129236), t197442, uint32_t(4)); }); });
(void)({ const Value t197443 = P14_86450; ({ const Value t197444[] = {({ const Value t197445[] = {TX(9264)}; call(G.s_3754, undefined, t197445, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.45)}; invoke(t197443, NM(1799), SITE(129237), t197444, uint32_t(4)); }); });
(void)({ const Value t197446 = P14_86450; ({ const Value t197447[] = {({ const Value t197448[] = {TX(9265)}; call(G.s_3754, undefined, t197448, uint32_t(1)); }), TX(1424)}; invoke(t197446, NM(96), SITE(129238), t197447, uint32_t(2)); }); });
(void)({ const Value t197449 = P14_86450; ({ const Value t197450[] = {({ const Value t197451[] = {TX(9266)}; call(G.s_3754, undefined, t197451, uint32_t(1)); }), Value(28.0), Value(45.0), listed({listed({Value(0.0), listed({Value(26.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(44.0), Value(49.0), Value(53.0)})})})}; invoke(t197449, NM(1800), SITE(129239), t197450, uint32_t(4)); }); });
{ double x_86465 = 27.0;
for (; (x_86465 < 60.0); (void)(x_86465 = (x_86465 + 2.2))) {
(void)({ const Value t197453 = P14_86450; ({ const Value t197454[] = {glue({TX(1643), Value(x_86465), TX(1), Value(((x_86465 < 41.0) ? 37.0 : Jmax(29.6, (37.0 - ((x_86465 - 41.0) * 1.0))))), TX(2495), Value((x_86465 + 1.0)), TX(1), Value((39.0 + ((x_86465 - 27.0) * 0.16)))}), Value(0.25), TX(1424), Value(0.7)}; invoke(t197453, NM(1799), SITE(129240), t197454, uint32_t(4)); }); });
} }
(void)({ const Value t197455 = P14_86450; ({ const Value t197456[] = {({ const Value t197457[] = {TX(9267)}; call(G.s_3754, undefined, t197457, uint32_t(1)); }), Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.95)}; invoke(t197455, NM(1799), SITE(129241), t197456, uint32_t(4)); }); });
for (Walk t197458(listed({Value(20.4), Value(32.6), Value(45.0)})); t197458.next();) { Value x_86466 = t197458.now();
(void)({ const Value t197459 = P14_86450; ({ const Value t197460[] = {glue({TX(1643), x_86466, TX(1), Value((less(x_86466, Value(40.0), 1) ? 30.0 : 35.0)), TX(2495), Value((num(x_86466) * 0.98)), TX(9268)}), Value(0.8), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t197459, NM(1799), SITE(129242), t197460, uint32_t(4)); }); });
}
(void)({ const Value t197461 = P14_86450; ({ const Value t197462[] = {({ const Value t197463[] = {TX(9269)}; call(G.s_3754, undefined, t197463, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t197461, NM(96), SITE(129243), t197462, uint32_t(2)); }); });
(void)({ const Value t197464 = P14_86450; ({ const Value t197465[] = {({ const Value t197466[] = {TX(9270)}; call(G.s_3754, undefined, t197466, uint32_t(1)); }), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t197464, NM(96), SITE(129244), t197465, uint32_t(2)); }); });
(void)({ const Value t197467 = P14_86450; ({ const Value t197468[] = {({ const Value t197469[] = {TX(9270)}; call(G.s_3754, undefined, t197469, uint32_t(1)); }), Value(39.0), Value(45.0), listed({listed({Value(0.0), TX(45), Value(0.9)}), listed({Value(0.5), TX(45), Value(0.0)}), listed({Value(1.0), TX(45), Value(0.5)})})}; invoke(t197467, NM(1800), SITE(129245), t197468, uint32_t(4)); }); });
(void)({ const Value t197470 = P14_86450; ({ const Value t197471[] = {({ const Value t197472[] = {TX(9271)}; call(G.s_3754, undefined, t197472, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.7)}; invoke(t197470, NM(1799), SITE(129246), t197471, uint32_t(4)); }); });
Value O2_86455 = ({ const Value t197473[] = {TX(9272)}; call(G.m_3755, undefined, t197473, uint32_t(1)); });
(void)({ const Value t197474 = P14_86450; ({ const Value t197475[] = {({ const Value t197476[] = {TX(9273)}; call(G.m_3755, undefined, t197476, uint32_t(1)); })}; invoke(t197474, NM(181), SITE(129247), t197475, uint32_t(1)); }); });
(void)({ const Value t197477 = P14_86450; ({ const Value t197478[] = {({ const Value t197479[] = {TX(9273)}; call(G.m_3755, undefined, t197479, uint32_t(1)); }), Value(28.0), Value(47.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.35), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.25)})})}; invoke(t197477, NM(236), SITE(129248), t197478, uint32_t(4)); }); });
(void)({ const Value t197480 = P14_86450; ({ const Value t197481[] = {O2_86455, TX(1424)}; invoke(t197480, NM(181), SITE(129249), t197481, uint32_t(2)); }); });
(void)({ const Value t197482 = P14_86450; ({ const Value t197483[] = {O2_86455, Value(0.35), TX(2498), Value(0.8)}; invoke(t197482, NM(183), SITE(129250), t197483, uint32_t(4)); }); });
for (Walk t197484(listed({Value(0.0), Value(11.6)})); t197484.next();) { Value x_86467 = t197484.now();
{
(void)({ const Value t197485 = P14_86450; ({ const Value t197486[] = {x_86467, Value(37.4), Value(5.2), Value(5.2), Value(less(x_86467, Value(0.0), 1))}; invoke(t197485, NM(740), SITE(129251), t197486, uint32_t(5)); }); });
(void)({ const Value t197487 = P14_86450; const Value t197488 = element(t197487, (truthy(x_86467) ? TX(8814) : TX(3336))); ({ const Value t197489[] = {({ const Value t197490[] = {x_86467, Value(37.4), Value(4.9)}; call(G.ring3_3757, undefined, t197490, uint32_t(3)); }), Value(0.5), TX(2524), Value(0.9)}; call(t197488, t197487, t197489, uint32_t(4)); }); });
}
}
return undefined;
}
// function 121099
Value w14780(const Call& c) { (void)c;     const Value t201450 = listOf(c[0]); Value x_86967 = element(t201450, 0.0); Value y_86968 = element(t201450, 1.0); Value c2_86969 = element(t201450, 2.0); 
return listed({Value((-num(x_86967))), y_86968, c2_86969});
}
// front 123214
Value w14875(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87448 = c[0]; 
(void)({ const Value t205794[] = {P14_87448, listed({listed({Value(11.0), Value(102.0), Value(9.0)}), listed({Value(21.0), Value(95.0), Value(9.0)}), listed({Value(23.6), Value(82.0), Value(7.4)}), listed({Value(20.6), Value(66.0), Value(6.2)})})}; call(G.limb4_3797, undefined, t205794, uint32_t(2)); });
(void)({ const Value t205795[] = {P14_87448, listed({listed({Value(20.4), Value(66.0), Value(6.4)}), listed({Value(19.0), Value(54.0), Value(5.4)}), listed({Value(19.6), Value(44.6), Value(5.2)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t205795, uint32_t(3)); });
(void)({ const Value t205796 = P14_87448; ({ const Value t205797[] = {({ const Value t205798[] = {TX(10854)}; call(G.half2_3779, undefined, t205798, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t205796, NM(181), SITE(132065), t205797, uint32_t(2)); }); });
(void)({ const Value t205799 = P14_87448; ({ const Value t205800[] = {TX(10855), Value(2.0), TX(2524), Value(1.0)}; invoke(t205799, NM(1799), SITE(132066), t205800, uint32_t(4)); }); });
Value e_87449 = ({ const Value t205801[] = {TX(10856)}; call(G.shut_3781, undefined, t205801, uint32_t(1)); });
(void)({ const Value t205802 = P14_87448; ({ const Value t205803[] = {e_87449, listed({Value(34.0), Value(36.0), Value(38.0)})}; invoke(t205802, NM(181), SITE(132067), t205803, uint32_t(2)); }); });
(void)({ const Value t205804 = P14_87448; ({ const Value t205805[] = {e_87449, Value(44.0), Value(67.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t205804, NM(236), SITE(132068), t205805, uint32_t(4)); }); });
(void)({ const Value t205806 = P14_87448; ({ const Value t205807[] = {TX(10857), Value(2.6), TX(1446), Value(1.0)}; invoke(t205806, NM(1799), SITE(132069), t205807, uint32_t(4)); }); });
(void)({ const Value t205808[] = {P14_87448, ({ const Value t205809[] = {TX(10858)}; call(G.half2_3779, undefined, t205809, uint32_t(1)); }), Value(98.0), Value(146.0)}; call(G.back3_3798, undefined, t205808, uint32_t(4)); });
Value t_87450 = ({ const Value t205810[] = {TX(10859)}; call(G.half2_3779, undefined, t205810, uint32_t(1)); });
(void)({ const Value t205811 = P14_87448; ({ const Value t205812[] = {t_87450}; invoke(t205811, NM(181), SITE(132070), t205812, uint32_t(1)); }); });
(void)({ const Value t205813 = P14_87448; ({ const Value t205814[] = {t_87450, Value(72.0), Value(101.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.5), TX(1766), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t205813, NM(236), SITE(132071), t205814, uint32_t(4)); }); });
(void)({ const Value t205815 = P14_87448; ({ const Value t205816[] = {t_87450, Value((-18.6)), Value(18.6), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.2), TX(1766), Value(0.0)}), listed({Value(0.8), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t205815, NM(1798), SITE(132072), t205816, uint32_t(4)); }); });
(void)({ const Value t205817 = P14_87448; ({ const Value t205818[] = {t_87450, Value(0.4), TX(2498), Value(0.7)}; invoke(t205817, NM(183), SITE(132073), t205818, uint32_t(4)); }); });
(void)({ const Value t205819 = P14_87448; ({ const Value t205820[] = {({ const Value t205821[] = {TX(10860)}; call(G.shut_3781, undefined, t205821, uint32_t(1)); }), TX(1424)}; invoke(t205819, NM(96), SITE(132074), t205820, uint32_t(2)); }); });
for (Walk t205822(listed({Value(79.0), Value(82.0), Value(85.0), Value(88.0)})); t205822.next();) { Value y_87453 = t205822.now();
(void)({ const Value t205823 = P14_87448; ({ const Value t205824[] = {glue({TX(8964), y_87453, TX(10861)}), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t205823, NM(1799), SITE(132075), t205824, uint32_t(4)); }); });
}
(void)({ const Value t205825[] = {P14_87448, listed({listed({Value(20.0), Value(136.0), Value(6.8)}), listed({Value(36.0), Value(131.0), Value(5.8)}), listed({Value(38.6), Value(120.6), Value(4.2)})})}; call(G.limb4_3797, undefined, t205825, uint32_t(2)); });
(void)({ const Value t205826[] = {P14_87448, Value(154.0), Value(1.0), Value(1.0)}; call(G.hat2_3800, undefined, t205826, uint32_t(4)); });
(void)({ const Value t205827[] = {P14_87448, ({ const Value t205828[] = {TX(10862)}; call(G.run4_3782, undefined, t205828, uint32_t(1)); }), Value(2.1), TX(2524)}; call(G.tube6_3805, undefined, t205827, uint32_t(4)); });
(void)({ const Value t205829 = P14_87448; ({ const Value t205830[] = {TX(10863), Value(1.4), TX(2524), Value(1.0)}; invoke(t205829, NM(183), SITE(132076), t205830, uint32_t(4)); }); });
(void)({ const Value t205831 = P14_87448; ({ const Value t205832[] = {({ const Value t205833[] = {TX(10843)}; call(G.run4_3782, undefined, t205833, uint32_t(1)); }), Value(0.9), TX(2524), Value(1.0)}; invoke(t205831, NM(1799), SITE(132077), t205832, uint32_t(4)); }); });
(void)({ const Value t205834[] = {P14_87448, TX(10842), Value(3.4), TX(1424), Value(0.1)}; call(G.tube6_3805, undefined, t205834, uint32_t(5)); });
(void)({ const Value t205835[] = {P14_87448, listed({listed({Value(36.0), Value(119.4), Value(4.2)}), listed({Value(40.0), Value(118.6), Value(4.2)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t205835, uint32_t(3)); });
for (Walk t205836(listed({listed({TX(10864), Value(3.6), TX(2524)}), listed({TX(10865), Value(4.4), TX(2542)}), listed({TX(10866), Value(6.0), ({ const Value t205838[] = {P14_87448}; call(G.second_3806, undefined, t205838, uint32_t(1)); })})})); t205836.next();) { const Value t205837 = listOf(t205836.now()); Value d_87454 = element(t205837, 0.0); Value w_87455 = element(t205837, 1.0); Value q2_87456 = element(t205837, 2.0);
{
(void)({ const Value t205839 = P14_87448; ({ const Value t205840[] = {d_87454, add(w_87455, Value(0.5)), TX(1424), Value(0.7)}; invoke(t205839, NM(1799), SITE(132078), t205840, uint32_t(4)); }); });
(void)({ const Value t205841 = P14_87448; ({ const Value t205842[] = {d_87454, w_87455, q2_87456, Value(1.0)}; invoke(t205841, NM(1799), SITE(132079), t205842, uint32_t(4)); }); });
(void)({ const Value t205843 = P14_87448; ({ const Value t205844[] = {d_87454, Value((num(w_87455) * 0.25)), TX(1575), Value(0.25)}; invoke(t205843, NM(1799), SITE(132080), t205844, uint32_t(4)); }); });
}
}
{ double y_87457 = 56.0;
for (; (y_87457 < 88.0); (void)(y_87457 = (y_87457 + 2.4))) {
(void)({ const Value t205846 = P14_87448; ({ const Value t205847[] = {glue({TX(10867), ({ const Value t205848[] = {Value(y_87457)}; call(G.R_3775, undefined, t205848, uint32_t(1)); }), TX(10868)}), Value(0.5), TX(1424), Value(0.5)}; invoke(t205846, NM(1799), SITE(132081), t205847, uint32_t(4)); }); });
} }
(void)({ const Value t205849 = P14_87448; ({ const Value t205850[] = {({ const Value t205851[] = {TX(10869)}; call(G.shut_3781, undefined, t205851, uint32_t(1)); }), ({ const Value t205852[] = {P14_87448}; call(G.second_3806, undefined, t205852, uint32_t(1)); })}; invoke(t205849, NM(96), SITE(132082), t205850, uint32_t(2)); }); });
(void)({ const Value t205853[] = {P14_87448, Value(34.7), Value(8.4), Value(1.0)}; call(G.tread_3804, undefined, t205853, uint32_t(4)); });
(void)({ const Value t205854 = P14_87448; ({ const Value t205855[] = {({ const Value t205856[] = {Value(5.4), Value(22.0), Value(1.0), Value(25.0), Value(0.4)}; call(G.box6_3784, undefined, t205856, uint32_t(5)); }), TX(2524)}; invoke(t205854, NM(181), SITE(132083), t205855, uint32_t(2)); }); });
(void)({ const Value t205857 = P14_87448; ({ const Value t205858[] = {({ const Value t205859[] = {TX(10870)}; call(G.shut_3781, undefined, t205859, uint32_t(1)); }), TX(2503)}; invoke(t205857, NM(181), SITE(132084), t205858, uint32_t(2)); }); });
(void)({ const Value t205860 = P14_87448; ({ const Value t205861[] = {({ const Value t205862[] = {Value(10.2), Value(34.7), Value(2.2)}; call(G.ov2_3783, undefined, t205862, uint32_t(3)); }), TX(2524)}; invoke(t205860, NM(96), SITE(132085), t205861, uint32_t(2)); }); });
Value g_87451 = ({ const Value t205863[] = {TX(10871)}; call(G.half2_3779, undefined, t205863, uint32_t(1)); });
(void)({ const Value t205864 = P14_87448; ({ const Value t205865[] = {g_87451}; invoke(t205864, NM(181), SITE(132086), t205865, uint32_t(1)); }); });
(void)({ const Value t205866 = P14_87448; ({ const Value t205867[] = {g_87451, Value(78.6), Value(92.6), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.22), TX(1766), Value(0.5)}), listed({Value(0.28), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t205866, NM(236), SITE(132087), t205867, uint32_t(4)); }); });
(void)({ const Value t205868 = P14_87448; ({ const Value t205869[] = {g_87451, Value(0.4), TX(2498), Value(0.75)}; invoke(t205868, NM(183), SITE(132088), t205869, uint32_t(4)); }); });
Value m3_87452 = ({ const Value t205870[] = {TX(10872)}; call(G.half2_3779, undefined, t205870, uint32_t(1)); });
(void)({ const Value t205871 = P14_87448; ({ const Value t205872[] = {m3_87452}; invoke(t205871, NM(181), SITE(132089), t205872, uint32_t(1)); }); });
(void)({ const Value t205873 = P14_87448; ({ const Value t205874[] = {m3_87452, Value(94.0), Value(124.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.45), TX(1766), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t205873, NM(236), SITE(132090), t205874, uint32_t(4)); }); });
(void)({ const Value t205875 = P14_87448; ({ const Value t205876[] = {m3_87452, Value((-11.0)), Value(11.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.25), TX(1766), Value(0.0)}), listed({Value(0.75), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t205875, NM(1798), SITE(132091), t205876, uint32_t(4)); }); });
(void)({ const Value t205877 = P14_87448; ({ const Value t205878[] = {m3_87452, Value(0.45), TX(2498), Value(0.75)}; invoke(t205877, NM(183), SITE(132092), t205878, uint32_t(4)); }); });
(void)({ const Value t205879 = P14_87448; ({ const Value t205880[] = {({ const Value t205881[] = {TX(10873)}; call(G.half2_3779, undefined, t205881, uint32_t(1)); }), TX(1424)}; invoke(t205879, NM(181), SITE(132093), t205880, uint32_t(2)); }); });
(void)({ const Value t205882 = P14_87448; ({ const Value t205883[] = {TX(180), ({ const Value t205884[] = {TX(10874)}; call(G.shut_3781, undefined, t205884, uint32_t(1)); }), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t205882, NM(257), SITE(132094), t205883, uint32_t(3)); }); });
(void)({ const Value t205885 = P14_87448; ({ const Value t205886[] = {({ const Value t205887[] = {TX(10875)}; call(G.half2_3779, undefined, t205887, uint32_t(1)); }), Value(107.0), Value(118.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t205885, NM(236), SITE(132095), t205886, uint32_t(4)); }); });
for (Walk t205888(listed({Value((-4.5)), Value((-1.5)), Value(1.5), Value(4.5)})); t205888.next();) { Value x_87458 = t205888.now();
(void)({ const Value t205889 = P14_87448; ({ const Value t205890[] = {glue({TX(1643), x_87458, TX(10876)}), Value(0.25), TX(2503), Value(0.4)}; invoke(t205889, NM(183), SITE(132096), t205890, uint32_t(4)); }); });
}
return undefined;
}
// draw 123295
Value w14878(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87467 = c[0]; 
for (Walk t205941(listed({listed({Value(8.0), Value((-2.0))}), listed({Value(11.0), Value(0.0)})})); t205941.next();) { const Value t205942 = listOf(t205941.now()); Value x_87468 = element(t205942, 0.0); Value y_87469 = element(t205942, 1.0);
(void)({ const Value t205943 = P14_87467; ({ const Value t205944[] = {({ const Value t205945[] = {glue({x_87468, TX(1), y_87469, TX(10883)})}; call(G.run4_3782, undefined, t205945, uint32_t(1)); }), Value(0.8), TX(1424), Value(0.9)}; invoke(t205943, NM(1799), SITE(132117), t205944, uint32_t(4)); }); });
}
(void)({ const Value t205946[] = {P14_87467, ({ const Value t205947[] = {TX(10884)}; call(G.run4_3782, undefined, t205947, uint32_t(1)); }), Value(2.8), TX(2524)}; call(G.tube6_3805, undefined, t205946, uint32_t(4)); });
(void)({ const Value t205948 = P14_87467; ({ const Value t205949[] = {TX(10885), Value(2.0), TX(1424), Value(0.8)}; invoke(t205948, NM(183), SITE(132118), t205949, uint32_t(4)); }); });
(void)({ const Value t205950 = P14_87467; ({ const Value t205951[] = {TX(10885), Value(1.5), TX(2524), Value(1.0)}; invoke(t205950, NM(183), SITE(132119), t205951, uint32_t(4)); }); });
(void)({ const Value t205952[] = {P14_87467, ({ const Value t205953[] = {TX(10886)}; call(G.run4_3782, undefined, t205953, uint32_t(1)); }), Value(1.2), TX(2524), Value(0.4)}; call(G.tube6_3805, undefined, t205952, uint32_t(5)); });
(void)({ const Value t205954 = P14_87467; ({ const Value t205955[] = {({ const Value t205956[] = {Value(28.4), Value(3.4), Value(5.6), Value(6.4), Value(1.2)}; call(G.box6_3784, undefined, t205956, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t205954, NM(96), SITE(132120), t205955, uint32_t(2)); }); });
(void)({ const Value t205957 = P14_87467; ({ const Value t205958[] = {({ const Value t205959[] = {Value(36.4), Value(5.0), Value(1.0)}; call(G.ov2_3783, undefined, t205959, uint32_t(3)); }), TX(45)}; invoke(t205957, NM(96), SITE(132121), t205958, uint32_t(2)); }); });
(void)({ const Value t205960[] = {P14_87467, TX(10887), Value(5.2), TX(1424), Value(0.1)}; call(G.tube6_3805, undefined, t205960, uint32_t(5)); });
{ double x_87470 = 41.0;
for (; (x_87470 < 57.0); (void)(x_87470 = (x_87470 + 2.0))) {
(void)({ const Value t205962 = P14_87467; ({ const Value t205963[] = {glue({TX(1643), Value(x_87470), TX(1), ({ const Value t205964[] = {Value((6.2 - ((x_87470 - 39.0) * 0.21)))}; call(G.R_3775, undefined, t205964, uint32_t(1)); }), TX(10888)}), Value(0.4), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}; invoke(t205962, NM(1799), SITE(132122), t205963, uint32_t(4)); }); });
} }
return undefined;
}
// bonnet 123839
Value w14907(const Call& c) { (void)c;     Value P14_87632 = c[0]; 
(void)({ const Value t206811 = P14_87632; ({ const Value t206812[] = {TX(11051), Value((-22.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t206811, NM(236), SITE(132445), t206812, uint32_t(4)); }); });
(void)({ const Value t206813 = P14_87632; ({ const Value t206814[] = {TX(11052), Value(0.4), TX(2498), Value(0.6)}; invoke(t206813, NM(183), SITE(132446), t206814, uint32_t(4)); }); });
Value S37_87633 = TX(11053);
(void)({ const Value t206815 = P14_87632; ({ const Value t206816[] = {S37_87633}; invoke(t206815, NM(181), SITE(132447), t206816, uint32_t(1)); }); });
(void)({ const Value t206817 = P14_87632; ({ const Value t206818[] = {S37_87633, Value((-18.0)), Value((-10.8)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t206817, NM(236), SITE(132448), t206818, uint32_t(4)); }); });
(void)({ const Value t206819 = P14_87632; ({ const Value t206820[] = {S37_87633, Value(0.4), TX(2498), Value(0.6)}; invoke(t206819, NM(183), SITE(132449), t206820, uint32_t(4)); }); });
(void)({ const Value t206821 = P14_87632; ({ const Value t206822[] = {TX(11054), Value(0.9), TX(1424), Value(1.0)}; invoke(t206821, NM(183), SITE(132450), t206822, uint32_t(4)); }); });
(void)({ const Value t206823 = P14_87632; ({ const Value t206824[] = {TX(11055), Value(0.9), TX(1424), Value(1.0)}; invoke(t206823, NM(183), SITE(132451), t206824, uint32_t(4)); }); });
return undefined;
}
// draw 124192
Value w14919(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87693 = c[0]; 
Value o_87694 = TX(11195);
(void)({ const Value t207386 = P14_87693; ({ const Value t207387[] = {o_87694, Value(3.6), listed({Value(34.0), Value(35.0), Value(37.0)}), Value(1.0)}; invoke(t207386, NM(183), SITE(132678), t207387, uint32_t(4)); }); });
(void)({ const Value t207388 = P14_87693; ({ const Value t207389[] = {TX(11196), Value(0.6), listed({Value(100.0), Value(101.0), Value(103.0)}), Value(0.5)}; invoke(t207388, NM(183), SITE(132679), t207389, uint32_t(4)); }); });
(void)({ const Value t207390 = P14_87693; ({ const Value t207391[] = {TX(11197), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t207390, NM(1799), SITE(132680), t207391, uint32_t(4)); }); });
(void)({ const Value t207392 = P14_87693; ({ const Value t207393[] = {TX(11198), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t207392, NM(1799), SITE(132681), t207393, uint32_t(4)); }); });
(void)({ const Value t207394 = P14_87693; ({ const Value t207395[] = {TX(11199), TX(1424)}; invoke(t207394, NM(96), SITE(132682), t207395, uint32_t(2)); }); });
(void)({ const Value t207396 = P14_87693; ({ const Value t207397[] = {TX(11200), Value(0.7), TX(2542), Value(0.85)}; invoke(t207396, NM(1799), SITE(132683), t207397, uint32_t(4)); }); });
for (Walk t207398(listed({listed({Value(10.0), Value(1.4)}), listed({Value(13.0), Value(1.4)}), listed({Value(10.0), Value((-1.6))}), listed({Value(13.0), Value((-1.6))})})); t207398.next();) { const Value t207399 = listOf(t207398.now()); Value x_87695 = element(t207399, 0.0); Value y_87696 = element(t207399, 1.0);
(void)({ const Value t207400 = P14_87693; ({ const Value t207401[] = {({ const Value t207402[] = {x_87695, y_87696, Value(2.2), Value(2.0), Value(0.4)}; call(G.box7_3833, undefined, t207402, uint32_t(5)); }), TX(2503)}; invoke(t207400, NM(96), SITE(132684), t207401, uint32_t(2)); }); });
}
(void)({ const Value t207403 = P14_87693; ({ const Value t207404[] = {TX(11201), TX(1424)}; invoke(t207403, NM(181), SITE(132685), t207404, uint32_t(2)); }); });
(void)({ const Value t207405 = P14_87693; ({ const Value t207406[] = {TX(11202), Value(0.9), TX(2542), Value(0.85)}; invoke(t207405, NM(1799), SITE(132686), t207406, uint32_t(4)); }); });
(void)({ const Value t207407 = P14_87693; ({ const Value t207408[] = {({ const Value t207409[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_3832, undefined, t207409, uint32_t(3)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t207407, NM(181), SITE(132687), t207408, uint32_t(2)); }); });
(void)({ const Value t207410 = P14_87693; ({ const Value t207411[] = {({ const Value t207412[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_3832, undefined, t207412, uint32_t(3)); }), Value((-8.6)), Value(5.4), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.6)})})}; invoke(t207410, NM(236), SITE(132688), t207411, uint32_t(4)); }); });
(void)({ const Value t207413 = P14_87693; ({ const Value t207414[] = {({ const Value t207415[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_3832, undefined, t207415, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t207413, NM(183), SITE(132689), t207414, uint32_t(4)); }); });
(void)({ const Value t207416 = P14_87693; ({ const Value t207417[] = {({ const Value t207418[] = {Value(0.0), Value((-1.4)), Value(2.7)}; call(G.ell_3832, undefined, t207418, uint32_t(3)); }), TX(2542), Value(0.85)}; invoke(t207416, NM(181), SITE(132690), t207417, uint32_t(3)); }); });
(void)({ const Value t207419 = P14_87693; ({ const Value t207420[] = {({ const Value t207421[] = {Value(0.0), Value((-1.4)), Value(2.2)}; call(G.ell_3832, undefined, t207421, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t207419, NM(181), SITE(132691), t207420, uint32_t(2)); }); });
return undefined;
}
// vent5 125101
Value w14970(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87974 = c[0]; Value x_87975 = c[1]; Value y_87976 = c[2]; Value w_87977 = c[3]; Value h4_87978 = c[4]; Value t208970 = c[5]; if (t208970.undef()) t208970 = Value(4.0); Value n3_87979 = t208970; Value t208971 = c[6]; if (t208971.undef()) t208971 = Value(0.0); Value up6_87980 = t208971; 
(void)({ const Value t208972 = P14_87974; ({ const Value t208973[] = {({ const Value t208974[] = {x_87975, y_87976, w_87977, h4_87978, Value(0.8)}; call(G.rr_3864, undefined, t208974, uint32_t(5)); }), TX(1424)}; invoke(t208972, NM(181), SITE(133315), t208973, uint32_t(2)); }); });
{ double i_87981 = 1.0;
for (; less(Value(i_87981), n3_87979, 2); (i_87981 = (i_87981 + 1.0))) {
(void)({ const Value t208976 = P14_87974; ({ const Value t208977[] = {glue({TX(1643), add(x_87975, Value(0.9)), TX(1), add(y_87976, Value(({ double t208978 = (num(h4_87978) * i_87981); (t208978 / num(add(n3_87979, Value(1.0)))); }))), TX(2495), Value((num(add(x_87975, w_87977)) - 0.9)), TX(1), add(y_87976, Value(({ double t208979 = (num(h4_87978) * i_87981); (t208979 / num(add(n3_87979, Value(1.0)))); })))}), Value(((num(h4_87978) / num(add(n3_87979, Value(1.0)))) * 0.34)), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t208976, NM(183), SITE(133316), t208977, uint32_t(4)); }); });
} }
if (truthy(up6_87980)) {
(void)({ const Value t208980 = P14_87974; ({ const Value t208981[] = {glue({TX(1643), add(x_87975, Value((num(w_87977) / 2.0))), TX(1), add(y_87976, Value(0.5)), TX(2495), add(x_87975, Value((num(w_87977) / 2.0))), TX(1), Value((num(add(y_87976, h4_87978)) - 0.5))}), Value(0.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t208980, NM(183), SITE(133317), t208981, uint32_t(4)); }); });
}
(void)({ const Value t208982 = P14_87974; ({ const Value t208983[] = {({ const Value t208984[] = {x_87975, y_87976, w_87977, h4_87978, Value(0.8)}; call(G.rr_3864, undefined, t208984, uint32_t(5)); }), Value(0.45), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.7)}; invoke(t208982, NM(183), SITE(133318), t208983, uint32_t(4)); }); });
return undefined;
}
// dash 125371
Value w14985(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88047 = c[0]; 
(void)({ const Value t209453[] = {P14_88047, TX(11613), Value((-28.0)), Value((-15.4))}; call(G.lid3_3876, undefined, t209453, uint32_t(4)); });
(void)({ const Value t209454 = P14_88047; ({ const Value t209455[] = {TX(11614), TX(1424)}; invoke(t209454, NM(181), SITE(133495), t209455, uint32_t(2)); }); });
(void)({ const Value t209456 = P14_88047; ({ const Value t209457[] = {TX(11615), Value((-39.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(22.0), Value(24.0), Value(26.0)})})})}; invoke(t209456, NM(236), SITE(133496), t209457, uint32_t(4)); }); });
(void)({ const Value t209458 = P14_88047; ({ const Value t209459[] = {TX(11616), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t209458, NM(181), SITE(133497), t209459, uint32_t(2)); }); });
(void)({ const Value t209460 = P14_88047; ({ const Value t209461[] = {({ const Value t209462[] = {Value(28.4), Value((-29.4)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_3864, undefined, t209462, uint32_t(5)); }), listed({Value(128.0), Value(24.0), Value(22.0)})}; invoke(t209460, NM(181), SITE(133498), t209461, uint32_t(2)); }); });
(void)({ const Value t209463 = P14_88047; ({ const Value t209464[] = {({ const Value t209465[] = {Value(28.4), Value((-33.0)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_3864, undefined, t209465, uint32_t(5)); }), TX(1424)}; invoke(t209463, NM(181), SITE(133499), t209464, uint32_t(2)); }); });
(void)({ const Value t209466 = P14_88047; ({ const Value t209467[] = {({ const Value t209468[] = {Value(34.0), Value((-28.6)), Value(7.4), Value(2.0), Value(0.3)}; call(G.rr_3864, undefined, t209468, uint32_t(5)); }), listed({Value(66.0), Value(18.0), Value(18.0)})}; invoke(t209466, NM(181), SITE(133500), t209467, uint32_t(2)); }); });
{ double i_88048 = 0.0;
for (; (i_88048 < 9.0); (i_88048 = (i_88048 + 1.0))) {
(void)({ const Value t209470 = P14_88047; ({ const Value t209471[] = {({ const Value t209472[] = {Value((34.0 + (Jmod(i_88048, 3.0) * 2.6))), Value(((-31.2) - (double(i32((i_88048 / 3.0)) | i32(0.0)) * 1.9))), Value(2.0), Value(1.3), Value(0.2)}; call(G.rr_3864, undefined, t209472, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t209470, NM(181), SITE(133501), t209471, uint32_t(2)); }); });
} }
(void)({ const Value t209473[] = {P14_88047, Value(44.4), Value((-35.4)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent5_3873, undefined, t209473, uint32_t(7)); });
(void)({ const Value t209474[] = {P14_88047, Value(57.0), Value((-35.6)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent5_3873, undefined, t209474, uint32_t(7)); });
(void)({ const Value t209475 = P14_88047; ({ const Value t209476[] = {TX(11617), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t209475, NM(181), SITE(133502), t209476, uint32_t(2)); }); });
(void)({ const Value t209477 = P14_88047; ({ const Value t209478[] = {TX(11618), Value(0.5), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)}; invoke(t209477, NM(183), SITE(133503), t209478, uint32_t(4)); }); });
(void)({ const Value t209479 = P14_88047; ({ const Value t209480[] = {({ const Value t209481[] = {Value(36.0), Value((-50.0)), Value(22.0), Value(6.4), Value(0.6)}; call(G.rr_3864, undefined, t209481, uint32_t(5)); }), TX(1424)}; invoke(t209479, NM(181), SITE(133504), t209480, uint32_t(2)); }); });
for (Walk t209482(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0)})); t209482.next();) { Value x_88049 = t209482.now();
(void)({ const Value t209483 = P14_88047; ({ const Value t209484[] = {({ const Value t209485[] = {x_88049, Value((-45.6)), Value(2.2), Value(0.9), Value(0.2)}; call(G.rr_3864, undefined, t209485, uint32_t(5)); }), listed({Value(120.0), Value(92.0), Value(40.0)})}; invoke(t209483, NM(181), SITE(133505), t209484, uint32_t(2)); }); });
}
(void)({ const Value t209486[] = {P14_88047, Value((-52.0)), Value((-35.0)), Value(16.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_3873, undefined, t209486, uint32_t(7)); });
(void)({ const Value t209487 = P14_88047; ({ const Value t209488[] = {TX(11619), Value(0.5), TX(1424), Value(0.8)}; invoke(t209487, NM(183), SITE(133506), t209488, uint32_t(4)); }); });
(void)({ const Value t209489[] = {P14_88047, Value((-46.0)), Value((-43.6)), Value(2.6)}; call(G.knob_3874, undefined, t209489, uint32_t(4)); });
(void)({ const Value t209490 = P14_88047; ({ const Value t209491[] = {TX(11620), Value(0.5), TX(1424), Value(0.8)}; invoke(t209490, NM(183), SITE(133507), t209491, uint32_t(4)); }); });
(void)({ const Value t209492[] = {P14_88047, Value(71.4), Value((-39.4)), Value(8.6), Value(5.6), Value(4.0), Value(1.0)}; call(G.vent5_3873, undefined, t209492, uint32_t(7)); });
(void)({ const Value t209493 = P14_88047; ({ const Value t209494[] = {TX(11621), Value(0.5), TX(1424), Value(0.7)}; invoke(t209493, NM(183), SITE(133508), t209494, uint32_t(4)); }); });
(void)({ const Value t209495[] = {P14_88047, Value(36.0), Value(17.6), Value(26.0), Value(6.8)}; call(G.mirror8_3877, undefined, t209495, uint32_t(5)); });
return undefined;
}
// draw 125732
Value w14995(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88099 = c[0]; 

for (Walk t210115(listed({Value(14.0), Value(166.0), Value(270.0)})); t210115.next();) { Value a2_88110 = t210115.now();
(void)f14996(a2_88110, undefined, P14_88099);
}
(void)({ const Value t210116[] = {P14_88099, Value(19.8), Value(2.1), listed({Value(150.0), Value(92.0), Value(40.0)}), listed({Value(214.0), Value(160.0), Value(92.0)})}; call(G.rim3_3875, undefined, t210116, uint32_t(5)); });
(void)({ const Value t210117 = P14_88099; ({ const Value t210118[] = {({ const Value t210119[] = {Value(0.0), Value(0.0), Value(19.8)}; call(G.el_3865, undefined, t210119, uint32_t(3)); }), Value(0.3), listed({Value(60.0), Value(32.0), Value(14.0)}), Value(0.8)}; invoke(t210117, NM(183), SITE(133744), t210118, uint32_t(4)); }); });
(void)({ const Value t210120 = P14_88099; ({ const Value t210121[] = {({ const Value t210122[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_3865, undefined, t210122, uint32_t(3)); }), TX(1423)}; invoke(t210120, NM(181), SITE(133745), t210121, uint32_t(2)); }); });
(void)({ const Value t210123 = P14_88099; ({ const Value t210124[] = {({ const Value t210125[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_3865, undefined, t210125, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(2524)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t210123, NM(236), SITE(133746), t210124, uint32_t(4)); }); });
(void)({ const Value t210126 = P14_88099; ({ const Value t210127[] = {({ const Value t210128[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_3865, undefined, t210128, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.7)}; invoke(t210126, NM(183), SITE(133747), t210127, uint32_t(4)); }); });
(void)({ const Value t210129 = P14_88099; ({ const Value t210130[] = {({ const Value t210131[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_3865, undefined, t210131, uint32_t(3)); }), TX(1424)}; invoke(t210129, NM(181), SITE(133748), t210130, uint32_t(2)); }); });
(void)({ const Value t210132 = P14_88099; ({ const Value t210133[] = {({ const Value t210134[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.el_3865, undefined, t210134, uint32_t(3)); }), listed({Value(58.0), Value(54.0), Value(40.0)})}; invoke(t210132, NM(181), SITE(133749), t210133, uint32_t(2)); }); });
return undefined;
}
// function 129765
Value w15144(const Call& c) { (void)c;     Value v_89119 = c[0]; 
return Value(Jmin(255.0, num(add(v_89119, Value(60.0)))));
}
// function 130999
Value w15251(const Call& c) { (void)c;   const Value b_89730 = c.fn->held_()[0]; const Value k_89731 = c.fn->held_()[1];  Value v_89732 = c[0]; Value i_89733 = c[1]; 
return add(v_89732, Value((num(element(b_89730, i_89733)) * num(k_89731))));
}
// now4 134320
Value f15591(Value i_91569, Value gl_91458, Value lit6_91497) { 
return ({ const Value t224207 = gl_91458; ({ const Value t224208[] = {TX(2995), (truthy(({ const Value t224214 = get(i_91569, NM(204), SITE(141197)); !truthy(t224214) ? t224214 : Value(less(element(get(i_91569, NM(204), SITE(141198)), 0.0), Value(0.0), 3)); })) ? ({ const Value t224212 = listed({Value(({ Value t224209 = element(lit6_91497, 0.0); (num(t224209) / Jmax(0.04, num(element(get(i_91569, NM(204), SITE(141193)), 0.0)))); })), Value(({ Value t224210 = element(lit6_91497, 1.0); (num(t224210) / Jmax(0.04, num(element(get(i_91569, NM(204), SITE(141194)), 1.0)))); })), Value(({ Value t224211 = element(lit6_91497, 2.0); (num(t224211) / Jmax(0.04, num(element(get(i_91569, NM(204), SITE(141195)), 2.0)))); }))}); ({ const Value t224213[] = {Value(function(w15592, "", 1, {}, 2))}; invoke(t224212, NM(16), SITE(141196), t224213, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t224207, NM(179), SITE(141199), t224208, uint32_t(2)); }); });
}
// function 134383
Value w15602(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_91488 = c.fn->held_()[0]; const Value st4_91454 = c.fn->held_()[1]; const Value s2_91457 = c.fn->held_()[2];   
return ({ const Value t224278 = get(self, NM(125), SITE(141250)); ({ const Value t224279[] = {self, K_91488, st4_91454, s2_91457}; invoke(t224278, NM(307), SITE(141251), t224279, uint32_t(4)); }); });
}
// function 135031
Value w15695(const Call& c) { (void)c;   const double low9_92143 = num(c.fn->held_()[0]);  Value p_92154 = c[0]; 
return Value(less(element(p_92154, 1.0), Value(low9_92143), 0));
}
// door 135311
Value w15710(const Call& c) { (void)c;     Value D9_92196 = c[0]; 
(void)({ const Value t225728 = D9_92196; ({ const Value t225729[] = {TX(13489), Value(0.5), TX(1424), Value(0.7)}; invoke(t225728, NM(183), SITE(142268), t225729, uint32_t(4)); }); });
(void)({ const Value t225730 = D9_92196; ({ const Value t225731[] = {TX(13490), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t225730, NM(181), SITE(142269), t225731, uint32_t(2)); }); });
(void)({ const Value t225732 = D9_92196; ({ const Value t225733[] = {TX(13490), Value(0.4), TX(1424), Value(0.7)}; invoke(t225732, NM(47), SITE(142270), t225733, uint32_t(4)); }); });
(void)({ const Value t225734 = D9_92196; ({ const Value t225735[] = {({ const Value t225736 = D9_92196; ({ const Value t225737[] = {Value(17.0), Value(10.0), Value(31.0), Value(16.0), Value(2.4)}; invoke(t225736, NM(82), SITE(142271), t225737, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t225734, NM(181), SITE(142272), t225735, uint32_t(2)); }); });
(void)({ const Value t225738 = D9_92196; ({ const Value t225739[] = {TX(13491), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(67.0)})}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(131.0)})})}), Value(1.5)}; invoke(t225738, NM(236), SITE(142273), t225739, uint32_t(3)); }); });
(void)({ const Value t225740 = D9_92196; ({ const Value t225741[] = {TX(13492), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0), Value(4.0)}; invoke(t225740, NM(181), SITE(142274), t225741, uint32_t(4)); }); });
(void)({ const Value t225742 = D9_92196; ({ const Value t225743[] = {TX(13493), Value(0.5), listed({Value(118.0), Value(123.0), Value(127.0)}), Value(0.5), Value(4.0)}; invoke(t225742, NM(183), SITE(142275), t225743, uint32_t(5)); }); });
(void)({ const Value t225744 = D9_92196; ({ const Value t225745[] = {({ const Value t225746 = D9_92196; ({ const Value t225747[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t225746, NM(15), SITE(142276), t225747, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t225744, NM(181), SITE(142277), t225745, uint32_t(2)); }); });
(void)({ const Value t225748 = D9_92196; ({ const Value t225749[] = {({ const Value t225750 = D9_92196; ({ const Value t225751[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t225750, NM(15), SITE(142278), t225751, uint32_t(3)); }); }), Value(0.4), TX(2525), Value(0.35)}; invoke(t225748, NM(47), SITE(142279), t225749, uint32_t(4)); }); });
return undefined;
}
// constructor 136619
Value w15794(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t227330[] = {call(G.sheet6_4149, undefined, nullptr, uint32_t(0))}; superCall(self, c.fn, t227330, uint32_t(1), fresh); });
(void)({ Value t227332 = get(self, NM(77), SITE(143042)); ({ const Value t227331 = Value(function(w15795, "", 0, {}, 2)); set(t227332, NM(2458), t227331, SITE(143043)); t227331; }); });
return self;
}
// function 137552
Value w15878(const Call& c) { (void)c;   const double belt2_92884 = num(c.fn->held_()[0]);  Value p_92889 = c[0]; 
return Value(less(element(p_92889, 1.0), Value(belt2_92884), 0));
}
// fetchGear 138781
Value w15984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_93317 = c[0]; 
Value i_93318 = ({ const Value t229665 = get(self, NM(35), SITE(144848)); !t229665.none() ? t229665 : Value((-1.0)); }); Value x_93319 = (((less(i_93318, Value(0.0), 3) && ({ Value t229667 = ({ Value t229666 = get(self, NM(796), SITE(144850)); element(t229666, add(i_93318, Value(8.0))); }); equal(t229667, get(G.BIT_3472, NM(35), SITE(144851))); })) && less(({ Value t229668 = get(self, NM(796), SITE(144852)); element(t229668, add(i_93318, Value(9.0))); }), Value(0.0), 1)) ? element(get(self, NM(796), SITE(144849)), i_93318) : Value(NAN)); Value m3_93320 = ((std::fabs((num(x_93319) - num(get(s2_93317, NM(7), SITE(144854))))) < 9.0) ? listed({({ const Value t229669[] = {add(x_93319, Value((less(x_93319, get(s2_93317, NM(7), SITE(144853)), 1) ? (-0.3) : 0.3)))}; call(G.walk2_4256, undefined, t229669, uint32_t(1)); }), ({ const Value t229670[] = {TX(1284), Value(1.3)}; call(G.act_4260, undefined, t229670, uint32_t(2)); }), ({ const Value t229671[] = {Value(function(w15985, "", 1, {i_93318, self}, 2))}; call(G.call2_4261, undefined, t229671, uint32_t(1)); }), ({ const Value t229672[] = {TX(178), Value(1.8)}; call(G.act_4260, undefined, t229672, uint32_t(2)); }), ({ const Value t229673[] = {Value(90.0), Value(0.4)}; call(G.turn4_4259, undefined, t229673, uint32_t(2)); }), ({ const Value t229674[] = {TX(792), Value(1.4)}; call(G.act_4260, undefined, t229674, uint32_t(2)); }), ({ const Value t229675[] = {Value(180.0), Value(0.4)}; call(G.turn4_4259, undefined, t229675, uint32_t(2)); })}) : listed({({ const Value t229676[] = {TX(1115), Value(2.0)}; call(G.act_4260, undefined, t229676, uint32_t(2)); }), ({ const Value t229677[] = {TX(61), Value(0.4)}; call(G.act_4260, undefined, t229677, uint32_t(2)); })}));
(void)({ const Value t229678 = get(s2_93317, NM(551), SITE(144855)); ({ Arr* t229679 = array(3); t229679->push(add(get(s2_93317, NM(135), SITE(144856)), Value(1.0))); t229679->push(Value(0.0)); spread(t229679, m3_93320); const Value t229679r = invoke(t229678, NM(318), SITE(144857), t229679->a, uint32_t(t229679->n)); keep(t229679); t229679r; }); });
return undefined;
}
// step 138804
Value w15989(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93331 = c[0]; Value dt_93332 = c[1]; Value t229717 = c[2]; if (t229717.undef()) t229717 = ({ const Value t229718 = get(t_93331, NM(1752), SITE(144879)); truthy(t229718) ? t229718 : Value(0.0); }); Value nose_93333 = t229717; 
(void)({ const Value t229719 = t_93331; set(self, NM(937), t229719, SITE(144880)); t229719; });
if (!truthy(get(self, NM(3154), SITE(144881)))) {
return undefined;
}
(void)(dt_93332 = Value(Jmin(num(dt_93332), 0.05)));
if (!less(dt_93332, Value(0.0), 1)) {
return undefined;
}
Value g_93334 = get(self, NM(3154), SITE(144882)); Value ps_93335 = get(self, NM(2405), SITE(144883)); double v_93336 = (num(({ const Value t229720 = get(t_93331, NM(1824), SITE(144884)); truthy(t229720) ? t229720 : Value(0.0); })) / 3.6);
if (truthy(get(g_93334, NM(766), SITE(144885)))) {
(void)({ const Value t229721 = self; const Value t229723 = get(t229721, NM(1001), SITE(144886)); const Value t229724 = add(t229723, Value(({ double t229727 = ({ Value t229726 = ({ const Value t229725[] = {Value(((v_93336 - 14.0) / 12.0))}; call(G.ease9_4205, undefined, t229725, uint32_t(1)); }); (num(t229726) - num(get(self, NM(1001), SITE(144887)))); }); (t229727 * Jmin(1.0, (num(dt_93332) * 3.0))); }))); set(t229721, NM(1001), t229724, SITE(144888)); t229724; });
}
double w_93337 = (num(({ const Value t229728 = get(t_93331, NM(2546), SITE(144889)); truthy(t229728) ? t229728 : Value(0.0); })) / 3.6); Value ph_93338 = ({ const Value t229729 = get(t_93331, NM(1753), SITE(144890)); truthy(t229729) ? t229729 : Value(0.0); });
(void)({ const double t229730 = v_93336; set(self, NM(167), Value(t229730), SITE(144891)); t229730; });
if ((!equal(get(self, NM(3412), SITE(144892)), null) && (less(nose_93333, Value((num(get(self, NM(3412), SITE(144893))) - 4.0)), 0) || (less(ph_93338, get(self, NM(3413), SITE(144894)), 0) && less(ph_93338, Value(2.0), 0))))) {
{
(void)({ const Value t229731 = nose_93333; set(self, NM(532), t229731, SITE(144895)); t229731; });
(void)({ const Value t229732 = self; invoke(t229732, NM(1635), SITE(144896), nullptr, uint32_t(0)); });
}
}
bool hurt_93339 = (((less(get(t_93331, NM(1834), SITE(144897)), Value(0.0), 2) || less(get(t_93331, NM(1841), SITE(144898)), Value(0.0), 2)) || less(get(t_93331, NM(2066), SITE(144899)), Value(0.0), 1)) || less(get(t_93331, NM(2375), SITE(144900)), Value(0.0), 2));
if (truthy(({ const Value t229735 = ({ const Value t229734 = ({ const Value t229733 = get(self, NM(3462), SITE(144901)); !truthy(t229733) ? t229733 : Value(!hurt_93339); }); !truthy(t229734) ? t229734 : Value((v_93336 < 1.0)); }); !truthy(t229735) ? t229735 : Value(!truthy(get(self, NM(1976), SITE(144902)))); }))) {
{
(void)({ const Value t229736 = nose_93333; set(self, NM(532), t229736, SITE(144903)); t229736; });
(void)({ const Value t229737 = self; invoke(t229737, NM(1635), SITE(144904), nullptr, uint32_t(0)); });
}
}
(void)({ const bool t229738 = hurt_93339; set(self, NM(3462), Value(t229738), SITE(144905)); t229738; });
if (truthy(({ const Value t229740 = ({ const Value t229739 = get(self, NM(2066), SITE(144906)); !truthy(t229739) ? t229739 : Value(!less(get(t_93331, NM(2066), SITE(144907)), Value(0.0), 1)); }); !truthy(t229740) ? t229740 : Value(less(get(get(self, NM(2066), SITE(144908)), NM(122), SITE(144909)), Value(0.4), 1)); }))) {
{
(void)({ const Value t229741 = null; set(self, NM(2066), t229741, SITE(144910)); t229741; });
(void)({ const Value t229742 = get(self, NM(986), SITE(144911)); ({ const Value t229743[] = {Value(0.0)}; invoke(t229742, NM(161), SITE(144912), t229743, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t229745 = ({ const Value t229744 = get(self, NM(82), SITE(144913)); !truthy(t229744) ? t229744 : Value(less(get(t_93331, NM(1841), SITE(144914)), Value(0.0), 1)); }); !truthy(t229745) ? t229745 : Value(less(get(get(self, NM(82), SITE(144915)), NM(122), SITE(144916)), Value(0.4), 1)); }))) {
{
(void)({ const Value t229746 = null; set(self, NM(82), t229746, SITE(144917)); t229746; });
(void)({ const Value t229747 = get(self, NM(986), SITE(144918)); ({ const Value t229748[] = {Value(0.0)}; invoke(t229747, NM(161), SITE(144919), t229748, uint32_t(1)); }); });
}
}
(void)({ const Value t229749 = nose_93333; set(self, NM(3412), t229749, SITE(144920)); t229749; });
(void)({ const Value t229750 = ph_93338; set(self, NM(3413), t229750, SITE(144921)); t229750; });
(void)({ const Value t229751 = nose_93333; set(self, NM(532), t229751, SITE(144922)); t229751; });
(void)({ const Value t229752 = self; const Value t229754 = get(t229752, NM(123), SITE(144923)); const Value t229755 = add(t229754, dt_93332); set(t229752, NM(123), t229755, SITE(144924)); t229755; });
Value R3_93340 = ({ const Value t229756 = get(self, NM(3441), SITE(144925)); truthy(t229756) ? t229756 : Value(0.0); });
(void)({ const Value t229757 = ps_93335; const Value t229759 = get(t229757, NM(543), SITE(144926)); const Value t229760 = add(t229759, Value(({ double t229762 = ({ Value t229761 = (equal(get(self, NM(1842), SITE(144927)), Value(1.0)) ? Value(v_93336) : add(Value(w_93337), R3_93340)); (num(t229761) * num(dt_93332)); }); (t229762 / num(get(g_93334, NM(126), SITE(144928)))); }))); set(t229757, NM(543), t229760, SITE(144929)); t229760; });
(void)({ const Value t229763 = ps_93335; const Value t229765 = get(t229763, NM(470), SITE(144930)); const Value t229766 = add(t229765, Value(({ double t229768 = ({ Value t229767 = (truthy(get(self, NM(1842), SITE(144931))) ? add(Value(w_93337), R3_93340) : Value(v_93336)); (num(t229767) * num(dt_93332)); }); (t229768 / num(get(g_93334, NM(3158), SITE(144932)))); }))); set(t229763, NM(470), t229766, SITE(144933)); t229766; });
if ((equal(get(self, NM(56), SITE(144934)), TX(8788)) && !truthy(get(self, NM(1976), SITE(144935))))) {
(void)({ const Value t229769 = ps_93335; const Value t229771 = get(t229769, NM(925), SITE(144936)); const Value t229772 = add(t229771, Value(({ double t229775 = (({ double t229774 = (num(({ const Value t229773 = get(t_93331, NM(0), SITE(144937)); truthy(t229773) ? t229773 : Value(0.0); })) * 0.45); (t229774 * G.TAU62_4198); }) / 60.0); (t229775 * num(dt_93332)); }))); set(t229769, NM(925), t229772, SITE(144938)); t229772; });
}
if (!truthy(get(self, NM(422), SITE(144939)))) {
{
Value c2_93341 = get(self, NM(1341), SITE(144940));
(void)({ const double t229776 = 1.0; set(c2_93341, NM(1338), Value(t229776), SITE(144941)); t229776; });
(void)({ const Value t229777 = nose_93333; set(c2_93341, NM(3409), t229777, SITE(144942)); t229777; });
(void)({ const double t229778 = 0.36; set(c2_93341, NM(53), Value(t229778), SITE(144943)); t229778; });
(void)({ const double t229779 = 0.0; set(c2_93341, NM(999), Value(t229779), SITE(144944)); t229779; });
return undefined;
}
}
(void)({ const double t229781 = ({ double t229780 = ((-0.55) + (0.45 * std::sin((num(get(self, NM(123), SITE(144945))) * 0.31)))); (t229780 + (0.2 * std::sin((num(get(self, NM(123), SITE(144946))) * 0.83)))); }); set(self, NM(273), Value(t229781), SITE(144947)); t229781; });
if (truthy(get(self, NM(1976), SITE(144948)))) {
(void)({ const Value t229782 = self; ({ const Value t229783[] = {dt_93332, t_93331}; invoke(t229782, NM(3463), SITE(144949), t229783, uint32_t(2)); }); });
} else {
(void)({ const double t229784 = 0.0; set(self, NM(237), Value(t229784), SITE(144950)); t229784; });
}
if (less(get(self, NM(422), SITE(144951)), Value(1.0), 1)) {
(void)({ const Value t229785 = get(self, NM(2314), SITE(144952)); ({ const Value t229786[] = {t_93331, dt_93332, add(Value(std::fabs(v_93336)), ({ const Value t229787 = get(self, NM(3464), SITE(144953)); truthy(t229787) ? t229787 : Value(0.0); }))}; invoke(t229785, NM(397), SITE(144954), t229786, uint32_t(3)); }); });
}
(void)({ const Value t229788 = self; ({ const Value t229789[] = {t_93331, dt_93332, Value(v_93336), Value(w_93337)}; invoke(t229788, NM(6), SITE(144955), t229789, uint32_t(4)); }); });
(void)({ const Value t229790 = self; ({ const Value t229791[] = {t_93331, dt_93332, Value(v_93336), Value(w_93337)}; invoke(t229790, NM(1693), SITE(144956), t229791, uint32_t(4)); }); });
(void)({ const Value t229792 = self; ({ const Value t229793[] = {t_93331, dt_93332, Value(v_93336)}; invoke(t229792, NM(2922), SITE(144957), t229793, uint32_t(3)); }); });
(void)({ const Value t229794 = self; ({ const Value t229795[] = {t_93331, dt_93332, Value(v_93336)}; invoke(t229794, NM(465), SITE(144958), t229795, uint32_t(3)); }); });
(void)({ const Value t229796 = self; ({ const Value t229797[] = {dt_93332}; invoke(t229796, NM(2499), SITE(144959), t229797, uint32_t(1)); }); });
(void)({ const Value t229798 = self; ({ const Value t229799[] = {t_93331, dt_93332, Value(v_93336)}; invoke(t229798, NM(891), SITE(144960), t229799, uint32_t(3)); }); });
(void)({ const Value t229800 = self; const Value t229802 = get(t229800, NM(3422), SITE(144961)); const Value t229803 = add(t229802, Value(({ double t229805 = ({ Value t229804 = get(self, NM(3421), SITE(144962)); (num(t229804) - num(get(self, NM(3422), SITE(144963)))); }); (t229805 * Jmin(1.0, (num(dt_93332) * 5.0))); }))); set(t229800, NM(3422), t229803, SITE(144964)); t229803; });
if (truthy(({ const Value t229806 = get(self, NM(1405), SITE(144965)); !truthy(t229806) ? t229806 : Value(less(get(self, NM(3422), SITE(144966)), Value(0.985), 1)); }))) {
{
Value was_93342 = get(self, NM(943), SITE(144967));
(void)({ const Value t229807 = self; const Value t229809 = get(t229807, NM(943), SITE(144968)); const Value t229810 = add(t229809, dt_93332); set(t229807, NM(943), t229810, SITE(144969)); t229810; });
if ((less(was_93342, Value(0.5), 0) && less(get(self, NM(943), SITE(144970)), Value(0.5), 3))) {
{
{ double n3_93343 = 0.0;
for (; (n3_93343 < 7.0); (n3_93343 = (n3_93343 + 1.0))) {
(void)({ const Value t229812 = self; ({ const Value t229813[] = {Value(5.0), Value(({ Value t229815 = ({ Value t229814 = get(self, NM(222), SITE(144971)); add(t229814, get(get(self, NM(849), SITE(144972)), NM(1822), SITE(144973))); }); (num(t229815) - (num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 0.8)); })), Value(0.05), Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 1.2)), Value(0.3), Value(1.3), Value(0.8)}; invoke(t229812, NM(792), SITE(144974), t229813, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const Value t229816 = self; const Value t229818 = get(t229816, NM(1277), SITE(144975)); const Value t229819 = add(t229818, Value(({ double t229821 = ({ Value t229820 = get(self, NM(3420), SITE(144976)); (num(t229820) - num(get(self, NM(1277), SITE(144977)))); }); (t229821 * Jmin(1.0, (num(dt_93332) * 4.0))); }))); set(t229816, NM(1277), t229819, SITE(144978)); t229819; });
(void)({ const double t229822 = 0.0; set(self, NM(2236), Value(t229822), SITE(144979)); t229822; });
{ Value i_93344 = lengthOf(get(self, NM(129), SITE(144980)), SITE(144981));
for (; truthy(({ const double t229824 = num(i_93344); i_93344 = Value((t229824 - 1.0)); t229824; })); ) {
{
Value a2_93345 = ({ Value t229825 = get(self, NM(129), SITE(144982)); element(t229825, i_93344); }); Value u_93346 = get(a2_93345, NM(122), SITE(144983));
(void)({ const Value t229826 = a2_93345; const Value t229828 = get(t229826, NM(1134), SITE(144984)); const Value t229829 = add(t229828, dt_93332); set(t229826, NM(1134), t229829, SITE(144985)); t229829; });
(void)({ const Value t229830 = a2_93345; ({ const Value t229831[] = {dt_93332}; invoke(t229830, NM(397), SITE(144986), t229831, uint32_t(1)); }); });
Value n3_93347 = ({ const Value t229832 = get(a2_93345, NM(221), SITE(144987)); !truthy(t229832) ? t229832 : get(get(a2_93345, NM(221), SITE(144988)), NM(115), SITE(144989)); });
if (equal(n3_93347, TX(766))) {
(void)({ const Value t229833 = self; ({ const Value t229834[] = {a2_93345, dt_93332}; invoke(t229833, NM(3465), SITE(144990), t229834, uint32_t(2)); }); });
}
if (((equal(n3_93347, TX(765)) && less(u_93346, Value(0.5), 2)) && less(get(a2_93345, NM(122), SITE(144991)), Value(0.5), 1))) {
{
(void)({ const Value t229835 = ps_93335; const Value t229837 = get(t229835, NM(3436), SITE(144992)); const Value t229838 = add(t229837, Value(0.22)); set(t229835, NM(3436), t229838, SITE(144993)); t229838; });
(void)({ const Value t229839 = ps_93335; const Value t229841 = get(t229839, NM(3435), SITE(144994)); const double t229842 = (num(t229841) - 0.15); set(t229839, NM(3435), Value(t229842), SITE(144995)); t229842; });
(void)({ const Value t229843 = self; ({ const Value t229844[] = {a2_93345}; invoke(t229843, NM(2266), SITE(144996), t229844, uint32_t(1)); }); });
}
}
if (truthy(get(a2_93345, NM(858), SITE(144997)))) {
(void)({ const Value t229845 = get(self, NM(129), SITE(144998)); ({ const Value t229846[] = {i_93344, Value(1.0)}; invoke(t229845, NM(318), SITE(144999), t229846, uint32_t(2)); }); });
}
}
} }
if ((((((less(ph_93338, Value(4.0), 3) || (((less(ph_93338, Value(2.0), 3) || !truthy(get(self, NM(75), SITE(145000)))) && (v_93336 < 0.3)) && (((less(get(t_93331, NM(1834), SITE(145001)), Value(0.0), 2) || less(get(t_93331, NM(1841), SITE(145002)), Value(0.0), 2)) || less(get(t_93331, NM(2375), SITE(145003)), Value(0.0), 2)) || ((less(get(t_93331, NM(2066), SITE(145004)), Value(0.0), 1) && !truthy(get(self, NM(75), SITE(145005)))) && !less(({ const Value t229848 = ({ const Value t229847 = get(t_93331, NM(544), SITE(145006)); !t229847.none() ? t229847 : get(t_93331, NM(2642), SITE(145007)); }); !t229848.none() ? t229848 : Value(0.0); }), Value(0.05), 1))))) && !truthy(get(self, NM(1976), SITE(145008)))) && !truthy(get(self, NM(2337), SITE(145009)))) && !truthy(get(self, NM(1441), SITE(145010)))) && less(({ const Value t229849 = self; const Value t229851 = get(t229849, NM(3419), SITE(145011)); const Value t229852 = add(t229851, dt_93332); set(t229849, NM(3419), t229852, SITE(145012)); t229852; }), Value(0.7), 1))) {
{
(void)({ const bool t229853 = true; set(self, NM(2337), Value(t229853), SITE(145013)); t229853; });
(void)({ const Value t229854 = self; ({ const Value t229855[] = {t_93331}; invoke(t229854, NM(458), SITE(145014), t229855, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t229860 = get(self, NM(2853), SITE(145015)); !truthy(t229860) ? t229860 : Value(less(({ const Value t229856 = get(self, NM(2853), SITE(145016)); const Value t229858 = get(t229856, NM(122), SITE(145017)); const Value t229859 = add(t229858, dt_93332); set(t229856, NM(122), t229859, SITE(145018)); t229859; }), Value(4.2), 1)); }))) {
(void)({ const Value t229861 = null; set(self, NM(2853), t229861, SITE(145019)); t229861; });
}
if (truthy(({ const Value t229870 = ({ const Value t229867 = ({ const Value t229866 = ({ const Value t229865 = ({ const Value t229864 = ({ const Value t229863 = ({ const Value t229862 = get(self, NM(1656), SITE(145020)); !truthy(t229862) ? t229862 : Value(!truthy(get(self, NM(1976), SITE(145021)))); }); !truthy(t229863) ? t229863 : Value(!truthy(get(self, NM(75), SITE(145022)))); }); !truthy(t229864) ? t229864 : Value(less(get(t_93331, NM(2066), SITE(145023)), Value(0.0), 1)); }); !truthy(t229865) ? t229865 : Value(less(get(t_93331, NM(1834), SITE(145024)), Value(0.0), 1)); }); !truthy(t229866) ? t229866 : Value(less(get(t_93331, NM(1841), SITE(145025)), Value(0.0), 1)); }); !truthy(t229867) ? t229867 : Value(less(get(t_93331, NM(2375), SITE(145026)), Value(0.0), 1)); }); !truthy(t229870) ? t229870 : Value(less(({ const Value t229869 = ({ const Value t229868 = get(t_93331, NM(544), SITE(145027)); !t229868.none() ? t229868 : get(t_93331, NM(2642), SITE(145028)); }); !t229869.none() ? t229869 : Value(0.0); }), Value(0.05), 1)); }))) {
{
(void)({ const double t229871 = 0.0; set(get(self, NM(129), SITE(145029)), NM(54), Value(t229871), SITE(145030)); t229871; });
(void)({ const Value t229872 = null; set(self, NM(1656), t229872, SITE(145031)); t229872; });
(void)({ const bool t229873 = true; set(ps_93335, NM(1100), Value(t229873), SITE(145032)); t229873; });
(void)({ const double t229875 = ({ const double t229874 = 0.0; set(self, NM(3422), Value(t229874), SITE(145033)); t229874; }); set(self, NM(3421), Value(t229875), SITE(145034)); t229875; });
(void)({ const bool t229876 = false; set(self, NM(2337), Value(t229876), SITE(145035)); t229876; });
(void)({ const double t229877 = 0.0; set(self, NM(3419), Value(t229877), SITE(145036)); t229877; });
}
}
if (truthy(({ const Value t229883 = ({ const Value t229879 = ({ const bool t229878 = less(get(self, NM(422), SITE(145037)), Value(1.0), 1); !t229878 ? Value(t229878) : get(self, NM(1656), SITE(145038)); }); !truthy(t229879) ? t229879 : Value(!truthy(get(self, NM(870), SITE(145039)))); }); !truthy(t229883) ? t229883 : ({ const Value t229882 = get(self, NM(2090), SITE(145040)); truthy(t229882) ? t229882 : ({ const Value t229880 = self; ({ const Value t229881[] = {t_93331}; invoke(t229880, NM(1718), SITE(145041), t229881, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t229884 = self; ({ const Value t229885[] = {dt_93332}; invoke(t229884, NM(3466), SITE(145042), t229885, uint32_t(1)); }); });
}
(void)({ const Value t229886 = self; ({ const Value t229887[] = {t_93331, dt_93332}; invoke(t229886, NM(684), SITE(145043), t229887, uint32_t(2)); }); });
return undefined;
}
// bits 140577
Value w16089(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94237 = c[0]; Value q2_94238 = c[1]; 
Value f3_94239 = get(self, NM(509), SITE(147377)); Value B12_94240 = ({ Value t232469; t232469 = ({ const Value t232470 = f3_94239; if (t232470.none()) goto L232468; get(t232470, NM(796), SITE(147378)); }); L232468: t232469; });
if (!truthy(B12_94240)) {
return undefined;
}
Value H6_94241 = ({ const Value t232472 = self; Value t232471 = get(t232472, NM(2876), SITE(147379)); if (!truthy(t232471)) { t232471 = ({ const Value t232473[] = {Value(1500.0)}; construct(G.Heap_3585, t232473, uint32_t(1)); }); set(t232472, NM(2876), t232471, SITE(147380)); } t232471; }); Value e_94242 = get(A3_94237, NM(802), SITE(147381));
(void)({ const double t232474 = 0.0; set(H6_94241, NM(115), Value(t232474), SITE(147382)); t232474; });
Value body3_94243 = get(self, NM(267), SITE(147383)); Value COL_94244 = made(SHAPE(2215), {listed({Value(196.0), Value(214.0), Value(222.0)}), listed({Value(128.0), Value(138.0), Value(146.0)}), listed({Value(30.0), Value(33.0), Value(36.0)}), listed({Value(160.0), Value(170.0), Value(176.0)}), listed({Value(186.0), Value(194.0), Value(198.0)}), listed({Value(24.0), Value(27.0), Value(30.0)}), listed({Value(190.0), Value(198.0), Value(203.0)}), listed({Value(116.0), Value(126.0), Value(134.0)}), null, listed({Value(40.0), Value(48.0), Value(56.0)}), listed({Value(150.0), Value(160.0), Value(166.0)}), listed({Value(168.0), Value(178.0), Value(184.0)}), listed({Value(30.0), Value(33.0), Value(36.0)})});
{ double i_94245 = 0.0;
for (; ({ double t232476 = i_94245; less(Value(t232476), lengthOf(B12_94240, SITE(147384)), 0); }); (void)(i_94245 = (i_94245 + 11.0))) {
if (less(element(B12_94240, (i_94245 + 9.0)), Value(0.0), 1)) {
{
double j_94246 = ((i_94245 / 11.0) * 3.0); Value ty_94247 = element(B12_94240, (i_94245 + 8.0)); Value o_94248 = ({ const Value t232477 = self; ({ const Value t232478[] = {A3_94237, q2_94238, element(B12_94240, i_94245), element(get(f3_94239, NM(620), SITE(147385)), j_94246), element(B12_94240, (i_94245 + 1.0))}; invoke(t232477, NM(53), SITE(147386), t232478, uint32_t(5)); }); }); double dx_94249 = ({ Value t232479 = element(o_94248, 0.0); (num(t232479) - num(element(e_94242, 0.0))); }); double dy_94250 = ({ Value t232480 = element(o_94248, 1.0); (num(t232480) - num(element(e_94242, 1.0))); }); double dz_94251 = ({ Value t232481 = element(o_94248, 2.0); (num(t232481) - num(element(e_94242, 2.0))); }); double d_94252 = ((dx_94249 * dx_94249) + (dz_94251 * dz_94251));
if (((d_94252 > 14400.0) || (d_94252 < 1.4))) {
continue;
}
Value a2_94253 = element(B12_94240, (i_94245 + 6.0)); Value b_94254 = element(B12_94240, (i_94245 + 7.0)); Value c2_94255 = ({ const Value t232482 = element(COL_94244, ty_94247); truthy(t232482) ? t232482 : body3_94243; }); Value h4_94256 = get(({ const Value t232483 = get(A3_94237, NM(1430), SITE(147387)); ({ const Value t232484[] = {({ Value t232485 = get(q2_94238, NM(53), SITE(147388)); add(t232485, element(B12_94240, i_94245)); }), Value(object())}; invoke(t232483, NM(53), SITE(147389), t232484, uint32_t(2)); }); }), NM(95), SITE(147390)); Value y_94257 = add(h4_94256, ((equal(ty_94247, get(G.BIT_3472, NM(539), SITE(147395))) || equal(ty_94247, get(G.BIT_3472, NM(747), SITE(147396)))) ? Value(({ double t232487 = (0.25 * std::sin(num(element(get(f3_94239, NM(620), SITE(147391)), (j_94246 + 2.0))))); (t232487 + (equal(ty_94247, get(G.BIT_3472, NM(747), SITE(147393))) ? (0.6 * std::sin(num(({ double t232486 = (num(element(B12_94240, (i_94245 + 4.0))) * 0.35); add(Value(t232486), element(get(f3_94239, NM(620), SITE(147392)), (j_94246 + 2.0))); })))) : 0.0)); })) : element(get(f3_94239, NM(620), SITE(147394)), (j_94246 + 2.0)))); Value F6_94258 = listed({Value(std::sin(num(y_94257))), Value(0.0), Value((-std::cos(num(y_94257))))}); Value R3_94259 = listed({Value(std::cos(num(y_94257))), Value(0.0), Value(std::sin(num(y_94257)))});
Value st4_94260 = element(B12_94240, (i_94245 + 9.0)); bool lying5_94261 = less(st4_94260, Value(1.0), 1); bool disc_94262 = (((equal(ty_94247, get(G.BIT_3472, NM(539), SITE(147397))) || equal(ty_94247, get(G.BIT_3472, NM(747), SITE(147398)))) || equal(ty_94247, get(G.BIT_3472, NM(593), SITE(147399)))) || equal(ty_94247, get(G.BIT_3472, NM(35), SITE(147400))));

if (disc_94262) {
{
double wide4_94283 = ((equal(ty_94247, get(G.BIT_3472, NM(593), SITE(147402))) || equal(ty_94247, get(G.BIT_3472, NM(35), SITE(147403)))) ? 0.015 : (equal(ty_94247, get(G.BIT_3472, NM(539), SITE(147401))) ? 0.1 : 0.08)); double N8_94284 = 10.0; Value E12_94285 = F6_94258; Value E2_94286 = (lying5_94261 ? R3_94259 : listed({Value(0.0), Value(1.0), Value(0.0)})); Value E32_94287 = (lying5_94261 ? listed({Value(0.0), Value(1.0), Value(0.0)}) : R3_94259); Value rim4_94288 = (equal(ty_94247, get(G.BIT_3472, NM(539), SITE(147405))) ? listed({Value(150.0), Value(158.0), Value(164.0)}) : (equal(ty_94247, get(G.BIT_3472, NM(747), SITE(147404))) ? null : c2_94255));
{ double n3_94289 = 0.0;
for (; (n3_94289 < N8_94284); (n3_94289 = (n3_94289 + 1.0))) {
{
double t0_94290 = ({ double t232490 = (-num(element(B12_94240, (i_94245 + 4.0)))); (t232490 + (({ double t232489 = n3_94289; (t232489 * G.TAU63_4282); }) / N8_94284)); }); double t1_94291 = (t0_94290 + (G.TAU63_4282 / N8_94284)); double c0_94292 = (std::cos(t0_94290) * num(a2_94253)); double s0_94293 = (std::sin(t0_94290) * num(a2_94253)); double c1_94294 = (std::cos(t1_94291) * num(a2_94253)); double s1_94295 = (std::sin(t1_94291) * num(a2_94253));
(void)({ const Value t232491 = H6_94241; ({ const Value t232492[] = {f16090(c0_94292, s0_94293, (-wide4_94283), E12_94285, E2_94286, E32_94287, dx_94249, dy_94250, dz_94251), f16090(c1_94294, s1_94295, (-wide4_94283), E12_94285, E2_94286, E32_94287, dx_94249, dy_94250, dz_94251), f16090(c1_94294, s1_94295, wide4_94283, E12_94285, E2_94286, E32_94287, dx_94249, dy_94250, dz_94251), f16090(c0_94292, s0_94293, wide4_94283, E12_94285, E2_94286, E32_94287, dx_94249, dy_94250, dz_94251), f16091(c2_94255, Value((0.75 + (0.4 * Jmax(0.0, std::sin(t0_94290))))))}; invoke(t232491, NM(1623), SITE(147406), t232492, uint32_t(5)); }); });
double m3_94296 = (equal(ty_94247, get(G.BIT_3472, NM(747), SITE(147408))) ? 0.58 : (equal(ty_94247, get(G.BIT_3472, NM(539), SITE(147407))) ? 0.66 : 0.02));
for (Walk t232493(listed({Value((-1.0)), Value(1.0)})); t232493.next();) { Value s2_94297 = t232493.now();
{
(void)({ const Value t232494 = H6_94241; ({ const Value t232495[] = {f16090(c0_94292, s0_94293, (num(s2_94297) * wide4_94283), E12_94285, E2_94286, E32_94287, dx_94249, dy_94250, dz_94251), f16090(c1_94294, s1_94295, (num(s2_94297) * wide4_94283), E12_94285, E2_94286, E32_94287, dx_94249, dy_94250, dz_94251), f16090((c1_94294 * m3_94296), (s1_94295 * m3_94296), (num(s2_94297) * wide4_94283), E12_94285, E2_94286, E32_94287, dx_94249, dy_94250, dz_94251), f16090((c0_94292 * m3_94296), (s0_94293 * m3_94296), (num(s2_94297) * wide4_94283), E12_94285, E2_94286, E32_94287, dx_94249, dy_94250, dz_94251), f16091(c2_94255, Value(((equal(ty_94247, get(G.BIT_3472, NM(593), SITE(147409))) || equal(ty_94247, get(G.BIT_3472, NM(35), SITE(147410)))) ? (truthy(double(i32(n3_94289) & i32(1.0))) ? 0.8 : 1.05) : 0.9)))}; invoke(t232494, NM(1623), SITE(147411), t232495, uint32_t(5)); }); });
if (truthy(({ const Value t232496 = rim4_94288; !truthy(t232496) ? t232496 : Value(equal(ty_94247, get(G.BIT_3472, NM(539), SITE(147412)))); }))) {
(void)({ const Value t232497 = H6_94241; ({ const Value t232498[] = {f16090((c0_94292 * m3_94296), (s0_94293 * m3_94296), (num(s2_94297) * wide4_94283), E12_94285, E2_94286, E32_94287, dx_94249, dy_94250, dz_94251), f16090((c1_94294 * m3_94296), (s1_94295 * m3_94296), (num(s2_94297) * wide4_94283), E12_94285, E2_94286, E32_94287, dx_94249, dy_94250, dz_94251), f16090((c1_94294 * 0.05), (s1_94295 * 0.05), ((num(s2_94297) * wide4_94283) * 0.7), E12_94285, E2_94286, E32_94287, dx_94249, dy_94250, dz_94251), f16090((c0_94292 * 0.05), (s0_94293 * 0.05), ((num(s2_94297) * wide4_94283) * 0.7), E12_94285, E2_94286, E32_94287, dx_94249, dy_94250, dz_94251), f16091(rim4_94288, Value((truthy(double(i32(n3_94289) & i32(1.0))) ? 0.5 : 1.0)))}; invoke(t232497, NM(1623), SITE(147413), t232498, uint32_t(5)); }); });
}
}
}
}
} }
continue;
}
}
double S37_94265 = std::sin(num(element(B12_94240, (i_94245 + 4.0)))); double K_94266 = std::cos(num(element(B12_94240, (i_94245 + 4.0)))); Value E1_94267 = listed({Value((num(element(F6_94258, 0.0)) * K_94266)), Value(S37_94265), Value((num(element(F6_94258, 2.0)) * K_94266))}); Value E3_94268 = listed({Value(((-num(element(F6_94258, 0.0))) * S37_94265)), Value(K_94266), Value(((-num(element(F6_94258, 2.0))) * S37_94265))}); double across2_94269 = (equal(ty_94247, get(G.BIT_3472, NM(3157), SITE(147422))) ? (num(get(get(self, NM(128), SITE(147414)), NM(4), SITE(147415))) * 0.46) : (equal(ty_94247, get(G.BIT_3472, NM(578), SITE(147421))) ? 0.8 : ((((equal(ty_94247, get(G.BIT_3472, NM(712), SITE(147417))) || equal(ty_94247, get(G.BIT_3472, NM(3156), SITE(147418)))) || equal(ty_94247, get(G.BIT_3472, NM(3443), SITE(147419)))) || equal(ty_94247, get(G.BIT_3472, NM(1404), SITE(147420)))) ? (num(b_94254) * 0.7) : (equal(ty_94247, get(G.BIT_3472, NM(1167), SITE(147416))) ? 0.07 : (num(a2_94253) * 0.42))))); double L1_94270 = (equal(ty_94247, get(G.BIT_3472, NM(3157), SITE(147423))) ? 0.1 : (num(a2_94253) * 0.5)); double t_94271 = (equal(ty_94247, get(G.BIT_3472, NM(266), SITE(147425))) ? 0.003 : (equal(ty_94247, get(G.BIT_3472, NM(3152), SITE(147424))) ? 0.008 : Jmin(0.05, (num(b_94254) * 0.5)))); Value tone3_94272 = ({ const Value t232499[] = {Value((0.86 + (0.2 * num(element(E3_94268, 1.0))))), Value(0.6), Value(1.08)}; call(G.clamp19_4279, undefined, t232499, uint32_t(3)); });
double skew_94273 = ((equal(ty_94247, get(G.BIT_3472, NM(3152), SITE(147426))) || equal(ty_94247, get(G.BIT_3472, NM(266), SITE(147427)))) ? 0.45 : 0.0);
(void)({ const Value t232500 = H6_94241; ({ const Value t232501[] = {f16090((-L1_94270), (-across2_94269), t_94271, E1_94267, R3_94259, E3_94268, dx_94249, dy_94250, dz_94251), f16090(L1_94270, ((-across2_94269) * (1.0 - skew_94273)), t_94271, E1_94267, R3_94259, E3_94268, dx_94249, dy_94250, dz_94251), f16090((L1_94270 * (1.0 - skew_94273)), across2_94269, t_94271, E1_94267, R3_94259, E3_94268, dx_94249, dy_94250, dz_94251), f16090(((-L1_94270) * 0.8), (across2_94269 * 0.8), t_94271, E1_94267, R3_94259, E3_94268, dx_94249, dy_94250, dz_94251), f16091(c2_94255, tone3_94272)}; invoke(t232500, NM(1623), SITE(147428), t232501, uint32_t(5)); }); });
if (!equal(ty_94247, get(G.BIT_3472, NM(266), SITE(147429)))) {
{
(void)({ const Value t232502 = H6_94241; ({ const Value t232503[] = {f16090((-L1_94270), (-across2_94269), (-t_94271), E1_94267, R3_94259, E3_94268, dx_94249, dy_94250, dz_94251), f16090(L1_94270, ((-across2_94269) * (1.0 - skew_94273)), (-t_94271), E1_94267, R3_94259, E3_94268, dx_94249, dy_94250, dz_94251), f16090((L1_94270 * (1.0 - skew_94273)), across2_94269, (-t_94271), E1_94267, R3_94259, E3_94268, dx_94249, dy_94250, dz_94251), f16090(((-L1_94270) * 0.8), (across2_94269 * 0.8), (-t_94271), E1_94267, R3_94259, E3_94268, dx_94249, dy_94250, dz_94251), ({ Value t232504 = (equal(ty_94247, get(G.BIT_3472, NM(3152), SITE(147430))) ? listed({Value(70.0), Value(74.0), Value(78.0)}) : c2_94255); f16091(t232504, Value((num(tone3_94272) * 0.7))); })}; invoke(t232502, NM(1623), SITE(147431), t232503, uint32_t(5)); }); });
if ((t_94271 > 0.01)) {
{
(void)({ const Value t232505 = H6_94241; ({ const Value t232506[] = {f16090((-L1_94270), (-across2_94269), (-t_94271), E1_94267, R3_94259, E3_94268, dx_94249, dy_94250, dz_94251), f16090((-L1_94270), (-across2_94269), t_94271, E1_94267, R3_94259, E3_94268, dx_94249, dy_94250, dz_94251), f16090(((-L1_94270) * 0.8), (across2_94269 * 0.8), t_94271, E1_94267, R3_94259, E3_94268, dx_94249, dy_94250, dz_94251), f16090(((-L1_94270) * 0.8), (across2_94269 * 0.8), (-t_94271), E1_94267, R3_94259, E3_94268, dx_94249, dy_94250, dz_94251), f16091(c2_94255, Value(0.8))}; invoke(t232505, NM(1623), SITE(147432), t232506, uint32_t(5)); }); });
(void)({ const Value t232507 = H6_94241; ({ const Value t232508[] = {f16090(L1_94270, ((-across2_94269) * (1.0 - skew_94273)), (-t_94271), E1_94267, R3_94259, E3_94268, dx_94249, dy_94250, dz_94251), f16090(L1_94270, ((-across2_94269) * (1.0 - skew_94273)), t_94271, E1_94267, R3_94259, E3_94268, dx_94249, dy_94250, dz_94251), f16090((L1_94270 * (1.0 - skew_94273)), across2_94269, t_94271, E1_94267, R3_94259, E3_94268, dx_94249, dy_94250, dz_94251), f16090((L1_94270 * (1.0 - skew_94273)), across2_94269, (-t_94271), E1_94267, R3_94259, E3_94268, dx_94249, dy_94250, dz_94251), f16091(c2_94255, Value(0.7))}; invoke(t232507, NM(1623), SITE(147433), t232508, uint32_t(5)); }); });
}
}
}
}
}
}
} }
if (!truthy(get(H6_94241, NM(115), SITE(147434)))) {
return undefined;
}
(void)({ const Value t232509 = get(A3_94237, NM(312), SITE(147435)); ({ const Value t232510[] = {TX(1763)}; invoke(t232509, NM(596), SITE(147436), t232510, uint32_t(1)); }); });
(void)({ const Value t232511 = get(A3_94237, NM(312), SITE(147437)); ({ const Value t232512[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t232511, NM(179), SITE(147438), t232512, uint32_t(2)); }); });
(void)({ const Value t232513 = get(A3_94237, NM(312), SITE(147439)); ({ const Value t232514[] = {TX(2490), Value(1.0)}; invoke(t232513, NM(179), SITE(147440), t232514, uint32_t(2)); }); });
(void)({ const Value t232515 = get(A3_94237, NM(312), SITE(147441)); ({ const Value t232516[] = {TX(1763), get(H6_94241, NM(181), SITE(147442)), Value((num(get(H6_94241, NM(115), SITE(147443))) * 6.0))}; invoke(t232515, NM(787), SITE(147444), t232516, uint32_t(3)); }); });
return undefined;
}
// tree 141687
Value w16187(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94835 = c[0]; Value l_94836 = c[1]; Value r_94837 = c[2]; Value y_94838 = c[3]; Value H6_94839 = c[4]; Value t_94840 = c[5]; Value rival_94841 = c[6]; Value pos_94842 = c[7]; Value w_94843 = c[8]; Value h4_94844 = c[9]; 
if (truthy(({ const Value t234227 = get(self, NM(1472), SITE(149141)); !truthy(t234227) ? t234227 : ({ const Value t234225 = get(get(global(NM(5), SITE(149142)), NM(6), SITE(149143)), NM(18), SITE(149144)); ({ const Value t234226[] = {TX(4817)}; invoke(t234225, NM(2342), SITE(149145), t234226, uint32_t(1)); }); }); }))) {
(void)(H6_94839 = Value(({ Value t234232 = H6_94839; Value t234233 = (truthy(({ const bool t234229 = less(w_94843, h4_94844, 1); t234229 ? Value(t234229) : get(({ const Value t234228 = self; invoke(t234228, NM(268), SITE(149146), nullptr, uint32_t(0)); }), NM(1966), SITE(149147)); })) ? H6_94839 : Value(136.0)); Jmin(Jmin(num(t234232), num(t234233)), Jmax(88.0, ((num(({ const Value t234230 = get(self, NM(1472), SITE(149148)); ({ const Value t234231[] = {Value((num(r_94837) - (num(H6_94839) * 0.37))), r_94837}; invoke(t234230, NM(2282), SITE(149149), t234231, uint32_t(2)); }); })) - num(y_94838)) - 5.0))); })));
}
{
Value o_94849 = get(({ const Value t234234 = self; invoke(t234234, NM(268), SITE(149150), nullptr, uint32_t(0)); }), NM(479), SITE(149151));
if (less(o_94849, Value(0.0), 1)) {
(void)(H6_94839 = Value(({ Value t234235 = H6_94839; Jmin(num(t234235), Jmax(88.0, ((num(o_94849) - num(y_94838)) - 8.0))); })));
}
}
(void)({ const Value t234236 = listed({Value((num(r_94837) - (num(H6_94839) * 0.37))), y_94838, r_94837, add(y_94838, H6_94839)}); set(self, NM(2295), t234236, SITE(149152)); t234236; });
double W8_94845 = Jround((num(H6_94839) * 0.37)); bool up6_94846 = (equal(get(t_94840, NM(1753), SITE(149153)), Value(0.0)) && ({ Value t234237 = get(t_94840, NM(2392), SITE(149154)); !equal(t234237, ({ 0.0; undefined; })); })); double L3_94847 = ({ double t234245 = (num(r_94837) - W8_94845); Value t234246 = H6_94839; f4113(x_94835, t234245, y_94838, t234246, made(SHAPE(2248), {({ const Value t234238[] = {pos_94842, get(t_94840, NM(1753), SITE(149155)), get(t_94840, NM(1751), SITE(149156))}; call(G.beams2_3449, undefined, t234238, uint32_t(3)); }), (truthy(rival_94841) ? ({ const Value t234239[] = {get(rival_94841, NM(1752), SITE(149157)), get(t_94840, NM(1753), SITE(149158))}; call(G.beams2_3449, undefined, t234239, uint32_t(2)); }) : null), ({ const Value t234240 = get(t_94840, NM(261), SITE(149159)); truthy(t234240) ? t234240 : Value(0.0); }), get(self, NM(1735), SITE(149160)), Value((up6_94846 && !truthy(({ const bool t234244 = (equal(get(self, NM(1449), SITE(149161)), Value(2.0)) && !truthy(get(({ const Value t234241 = self; invoke(t234241, NM(268), SITE(149162), nullptr, uint32_t(0)); }), NM(299), SITE(149163)))); !t234244 ? Value(t234244) : ({ const Value t234242 = get(get(global(NM(5), SITE(149164)), NM(6), SITE(149165)), NM(18), SITE(149166)); ({ const Value t234243[] = {TX(4817)}; invoke(t234242, NM(2342), SITE(149167), t234243, uint32_t(1)); }); }); }))))})); });
(void)({ L3_94847; undefined; });
double slim4_94848 = (truthy(({ const bool t234248 = !truthy(get(({ const Value t234247 = self; invoke(t234247, NM(268), SITE(149168), nullptr, uint32_t(0)); }), NM(299), SITE(149169))); !t234248 ? Value(t234248) : get(self, NM(1698), SITE(149170)); })) ? 22.0 : 0.0);
if ((up6_94846 && equal(get(self, NM(1449), SITE(149171)), Value(2.0)))) {
(void)({ double t234254 = (num(add(l_94836, Value(142.0))) - slim4_94848); f4117(x_94835, t234254, ({ Value t234253 = add(y_94838, Value(24.0)); add(t234253, Value((truthy(({ const Value t234252 = get(({ const Value t234249 = self; invoke(t234249, NM(268), SITE(149172), nullptr, uint32_t(0)); }), NM(1966), SITE(149173)); !truthy(t234252) ? t234252 : ({ const Value t234251 = get(self, NM(1698), SITE(149174)); truthy(t234251) ? t234251 : Value(!truthy(get(({ const Value t234250 = self; invoke(t234250, NM(268), SITE(149175), nullptr, uint32_t(0)); }), NM(479), SITE(149176)))); }); })) ? 58.0 : (less(w_94843, h4_94844, 1) ? 9.0 : 0.0)))); }), (132.0 - slim4_94848), pos_94842); });
}
return undefined;
}
// along2 142465
Value w16297(const Call& c) { (void)c;     Value a2_95079 = c[0]; Value k_95080 = c[1]; 
double n3_95081 = (num(lengthOf(a2_95079, SITE(149911))) - 1.0);
if (less(k_95080, Value(0.0), 2)) {
return element(a2_95079, 0.0);
}
if (less(k_95080, Value(n3_95081), 3)) {
return element(a2_95079, n3_95081);
}
double i_95082 = double(i32(num(k_95080)) | i32(0.0)); double f3_95083 = (num(k_95080) - i_95082); double d_95084 = ({ Value t234984 = element(a2_95079, (i_95082 + 1.0)); (num(t234984) - num(element(a2_95079, i_95082))); });
if ((d_95084 <= 0.0)) {
return add(element(a2_95079, i_95082), Value((d_95084 * f3_95083)));
}
double u_95086 = f16298(((i_95082 > 0.0) ? ({ Value t234985 = element(a2_95079, i_95082); (num(t234985) - num(element(a2_95079, (i_95082 - 1.0)))); }) : 0.0), d_95084); double v_95087 = f16298(d_95084, (((i_95082 + 2.0) <= n3_95081) ? ({ Value t234986 = element(a2_95079, (i_95082 + 2.0)); (num(t234986) - num(element(a2_95079, (i_95082 + 1.0)))); }) : d_95084));
return add(element(a2_95079, i_95082), Value((f3_95083 * (u_95086 + (f3_95083 * ((((3.0 * d_95084) - (2.0 * u_95086)) - v_95087) + (f3_95083 * ((u_95086 + v_95087) - (2.0 * d_95084)))))))));
}
// here 142702
Value w16314(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t235099 = ({ const Value t235098 = ({ const Value t235097 = self; invoke(t235097, NM(3586), SITE(150037), nullptr, uint32_t(0)); }); !truthy(t235098) ? t235098 : Value(equal(get(self, NM(1017), SITE(150038)), TX(38))); }); !truthy(t235099) ? t235099 : Value(less(get(self, NM(3573), SITE(150039)), Value(0.0), 1)); });
}
// beds 143573
Value w16404(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S37_95402 = get(self, NM(3573), SITE(151283));
if (!truthy(({ const Value t236405 = self; invoke(t236405, NM(120), SITE(151284), nullptr, uint32_t(0)); }))) {
return made(SHAPE(2280), {Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
double many4_95403 = ({ Value t236407 = ({ const Value t236406[] = {Value(((-21.0) + (2.5 * num(S37_95402))))}; call(G.db_4381, undefined, t236406, uint32_t(1)); }); (num(t236407) * (0.45 + (0.55 * Jmin(1.0, (num(get(self, NM(3572), SITE(151285))) * 1.6))))); }); Value idle5_95404 = ({ const Value t236408[] = {Value((1.25 - (({ Value t236411 = get(self, NM(122), SITE(151286)); (num(t236411) - ({ Value t236410 = ({ const Value t236409 = get(self, NM(3589), SITE(151287)); truthy(t236409) ? t236409 : Value(0.0); }); Jmax(num(t236410), num(get(get(self, NM(937), SITE(151288)), NM(3585), SITE(151289)))); })); }) / 160.0))), Value(0.45)}; call(G.lim2_4380, undefined, t236408, uint32_t(2)); });
return made(SHAPE(2280), {Value((({ double t236413 = ({ double t236412 = (many4_95403 * (0.45 + (0.75 * num(get(self, NM(3576), SITE(151290)))))); (t236412 * (1.0 - (0.86 * num(get(self, NM(3577), SITE(151291)))))); }); (t236413 * (1.0 - (0.95 * num(get(self, NM(2133), SITE(151292)))))); }) * num(idle5_95404))), Value(({ double t236414 = ((many4_95403 * 0.5) * num(get(self, NM(3577), SITE(151293)))); (t236414 * (truthy(get(self, NM(2133), SITE(151294))) ? 0.0 : 1.0)); })), Value(({ double t236418 = ({ double t236417 = ((many4_95403 * 0.8) * num(({ const Value t236415[] = {Value(((num(get(self, NM(3578), SITE(151295))) - 2.0) / 3.0))}; call(G.lim2_4380, undefined, t236415, uint32_t(1)); }))); (t236417 * num(({ const Value t236416[] = {Value((num(get(self, NM(2133), SITE(151296))) * 1.5))}; call(G.lim2_4380, undefined, t236416, uint32_t(1)); }))); }); (t236418 * (truthy(get(self, NM(2133), SITE(151297))) ? 1.0 : 0.0)); })), Value(({ double t236425 = (less(S37_95402, Value(1.0), 1) ? ({ double t236423 = ({ double t236422 = ({ double t236421 = Jpow(num(({ const Value t236419[] = {Value(((num(get(self, NM(3576), SITE(151298))) - 0.32) * 1.6))}; call(G.lim2_4380, undefined, t236419, uint32_t(1)); })), 1.3); (t236421 * (truthy(({ const Value t236420 = get(self, NM(2133), SITE(151299)); truthy(t236420) ? t236420 : get(self, NM(3577), SITE(151300)); })) ? 0.0 : 1.0)); }); (t236422 * (0.4 + (0.6 * num(get(self, NM(1039), SITE(151301)))))); }); (t236423 * (less(S37_95402, Value(2.0), 1) ? 1.0 : 0.5)); }) : 0.0); (t236425 * num(({ const Value t236424[] = {Value((-3.0))}; call(G.db_4381, undefined, t236424, uint32_t(1)); }))); }))});
}
// at12 143650
Value w16410(const Call& c) { (void)c;     Value e_95432 = c[0]; Value r_95433 = restArgs(c, 1); 
return Value((truthy(({ const Value t236528 = r_95433; ({ const Value t236529[] = {get(e_95432, NM(376), SITE(151399))}; invoke(t236528, NM(277), SITE(151400), t236529, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 143766
Value w16517(const Call& c) { Globals& G = *now_; (void)c;     Value e_95545 = c[0]; 
return Value((({ Value t237285 = ({ const Value t237282[] = {e_95545, TX(8198), TX(14027), TX(7571), TX(155), TX(14028), TX(14029)}; call(G.at12_4388, undefined, t237282, uint32_t(7)); }); (num(t237285) * num(({ const Value t237283 = e_95545; ({ const Value t237284[] = {Value((-1.0)), Value(4.0)}; invoke(t237283, NM(377), SITE(151774), t237284, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143808
Value w16555(const Call& c) { Globals& G = *now_; (void)c;     Value e_95583 = c[0]; 
return Value(({ Value t237608 = ({ const Value t237605 = e_95583; ({ const Value t237606[] = {TX(14045), Value(1600.0)}; invoke(t237605, NM(2188), SITE(151910), t237606, uint32_t(2)); }); }); (num(t237608) * num(({ const Value t237607[] = {e_95583}; call(G.work_4391, undefined, t237607, uint32_t(1)); }))); }));
}
// function 143869
Value w16613(const Call& c) { Globals& G = *now_; (void)c;     Value e_95644 = c[0]; 
return ({ const Value t237962[] = {get(e_95644, NM(104), SITE(152090)), Value(0.0), Value(4.0)}; call(G.up3_4386, undefined, t237962, uint32_t(3)); });
}
// function 143951
Value w16638(const Call& c) { (void)c;     Value e_95674 = c[0]; 
return Value((({ double t238009 = ({ double t238008 = ({ Value t238005 = ({ const Value t238001 = e_95674; ({ const Value t238002[] = {TX(205), TX(155), TX(13997)}; invoke(t238001, NM(53), SITE(152098), t238002, uint32_t(3)); }); }); (num(t238005) * num(({ const Value t238003 = e_95674; ({ const Value t238004[] = {Value((-5.0)), Value(1.0)}; invoke(t238003, NM(377), SITE(152099), t238004, uint32_t(2)); }); }))); }); (t238008 * num(({ const Value t238006 = e_95674; ({ const Value t238007[] = {Value(50.0), Value(200.0)}; invoke(t238006, NM(395), SITE(152100), t238007, uint32_t(2)); }); }))); }); (t238009 * double(less(get(e_95674, NM(182), SITE(152101)), Value(2200.0), 0))); }) * 1.5));
}
// function 144005
Value w16689(const Call& c) { (void)c;     Value e_95725 = c[0]; 
return Value(({ Value t238403 = ({ const Value t238399 = e_95725; ({ const Value t238400[] = {TX(52), TX(182), TX(7985), TX(1799)}; invoke(t238399, NM(53), SITE(152305), t238400, uint32_t(4)); }); }); (num(t238403) * num(({ const Value t238401 = e_95725; ({ const Value t238402[] = {Value((-2.0)), Value(3.0)}; invoke(t238401, NM(377), SITE(152306), t238402, uint32_t(2)); }); }))); }));
}
// i_ 144090
Value w16782(const Call& c) { (void)c;     Value z_95819 = c[0]; 
return (truthy(({ const Value t239022 = global(NM(1041), SITE(152658)); ({ const Value t239023[] = {z_95819}; invoke(t239022, NM(1220), SITE(152659), t239023, uint32_t(1)); }); })) ? z_95819 : Value(600.0));
}
// worth 144288
Value w16803(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95886 = c[0]; 
Value V3_95887 = element(G.VOX_4414, v_95886); Value e_95888 = get(self, NM(216), SITE(152953)); Value m3_95889 = element(V3_95887, 7.0);
if ((!truthy(({ const Value t239362 = element(V3_95887, 0.0); ({ const Value t239363[] = {get(e_95888, NM(78), SITE(152954))}; invoke(t239362, NM(277), SITE(152955), t239363, uint32_t(1)); }); })) || !truthy(lengthOf(({ const Value t239364 = self; ({ const Value t239365[] = {v_95886}; invoke(t239364, NM(2804), SITE(152956), t239365, uint32_t(1)); }); }), SITE(152957))))) {
return Value(0.0);
}
Value w_95890 = ({ const Value t239366 = V3_95887; const Value t239367 = element(t239366, Value(6.0)); ({ const Value t239368[] = {e_95888}; call(t239367, t239366, t239368, uint32_t(1)); }); });
if (!less(w_95890, Value(0.015), 1)) {
return Value(0.0);
}
Value wet7_95891 = ({ const Value t239369[] = {Value((num(get(e_95888, NM(103), SITE(152958))) * 2.2))}; call(G.lim4_4407, undefined, t239369, uint32_t(1)); });
(void)(w_95890 = Value(({ Value t239371 = w_95890; (num(t239371) * (1.0 - (num(wet7_95891) * (1.0 - num(({ const Value t239370 = get(m3_95889, NM(103), SITE(152959)); !t239370.none() ? t239370 : Value(1.0); })))))); })));
if (less(get(e_95888, NM(243), SITE(152960)), Value(0.2), 1)) {
(void)(w_95890 = Value((num(w_95890) * 0.35)));
}
if (truthy(({ const Value t239372 = get(e_95888, NM(3671), SITE(152961)); !truthy(t239372) ? t239372 : Value(equal(get(m3_95889, NM(3681), SITE(152962)), Value(1.0))); }))) {
(void)(w_95890 = Value((num(w_95890) * 0.35)));
}
(void)(w_95890 = Value(({ Value t239375 = w_95890; (num(t239375) * (1.0 - ({ Value t239374 = ({ const Value t239373[] = {Value(((num(get(e_95888, NM(273), SITE(152963))) - 7.0) / 6.0))}; call(G.lim4_4407, undefined, t239373, uint32_t(1)); }); (num(t239374) * (truthy(get(m3_95889, NM(3681), SITE(152964))) ? 0.95 : 0.4)); }))); })));
return Value(Jmax(0.0, num(w_95890)));
}
// function 144677
Value w16853(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t240139 = listOf(c[0]); Value k_96106 = element(t240139, 0.0); 
return lengthOf(({ const Value t240140 = self; ({ const Value t240141[] = {k_96106}; invoke(t240140, NM(3686), SITE(153696), t240141, uint32_t(1)); }); }), SITE(153697));
}
// function 146124
Value w17004(const Call& c) { (void)c;     Value id_96722 = c[0]; 
return ({ const Value t242259 = id_96722; ({ const Value t242260[] = {add(({ const Value t242261 = id_96722; ({ const Value t242262[] = {TX(2794)}; invoke(t242261, NM(1029), SITE(155738), t242262, uint32_t(1)); }); }), Value(1.0))}; invoke(t242259, NM(211), SITE(155739), t242260, uint32_t(1)); }); });
}
// function 146138
Value w17007(const Call& c) { (void)c;     Value r_96728 = c[0]; 
return (truthy(get(r_96728, NM(1213), SITE(155768))) ? ({ const Value t242282 = r_96728; invoke(t242282, NM(1214), SITE(155767), nullptr, uint32_t(0)); }) : Value(object()));
}
// hush 146473
Value w17106(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t243028 = get(self, NM(182), SITE(156317)); ({ const Value t243029[] = {TX(2962)}; invoke(t243028, NM(2313), SITE(156318), t243029, uint32_t(1)); }); });
(void)({ const double t243030 = 0.0; set(self, NM(933), Value(t243030), SITE(156319)); t243030; });
(void)({ const Value t243031 = self; invoke(t243031, NM(1810), SITE(156320), nullptr, uint32_t(0)); });
return undefined;
}
// step 149120
Value w17345(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_98356 = c[0]; Value q2_98357 = c[1]; 
(void)({ const Value t246792 = ({ const Value t246791[] = {Value((num(add(get(self, NM(542), SITE(159627)), q2_98357)) - num(dt_98356))), Value((-0.1)), Value(3.0)}; call(G.clamp24_4508, undefined, t246791, uint32_t(3)); }); set(self, NM(542), t246792, SITE(159628)); t246792; });
Value pay2_98358 = (((less(dt_98356, Value(0.099), 1) && less(get(self, NM(542), SITE(159631)), Value(0.0), 1)) || less(get(self, NM(542), SITE(159632)), Value(0.1), 1)) ? Value(({ Value t246793 = get(self, NM(542), SITE(159629)); Jmin(num(t246793), (1.8 - num(dt_98356))); })) : ({ const Value t246794[] = {get(self, NM(542), SITE(159630)), Value(((-0.05) * num(dt_98356))), Value((0.05 * num(dt_98356)))}; call(G.clamp24_4508, undefined, t246794, uint32_t(3)); }));
(void)({ const Value t246795 = self; const Value t246797 = get(t246795, NM(542), SITE(159633)); const double t246798 = (num(t246797) - num(pay2_98358)); set(t246795, NM(542), Value(t246798), SITE(159634)); t246798; });
return add(dt_98356, pay2_98358);
}
// clad 149532
Value w17392(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_98461 = c[0]; 
Value c2_98462 = get(({ const Value t247242[] = {i_98461}; call(G.worn_1266, undefined, t247242, uint32_t(1)); }), NM(128), SITE(160196)); Value b_98463 = ({ const Value t247243[] = {i_98461}; call(G.bodyOf_87, undefined, t247243, uint32_t(1)); }); Value key7_98464 = add(b_98463, c2_98462);
if (equal(get(self, NM(3794), SITE(160197)), key7_98464)) {
return undefined;
}
(void)({ const Value t247244 = key7_98464; set(self, NM(3794), t247244, SITE(160198)); t247244; });
Value A3_98465 = element(G.ART_1313, b_98463); Value d_98466 = (truthy(get(A3_98465, NM(371), SITE(160199))) ? ({ const Value t247245[] = {b_98463, c2_98462}; call(G.dress_1332, undefined, t247245, uint32_t(2)); }) : null);
(void)({ Value t247247 = G.DRIVER_1078; ({ const Value t247246 = (truthy(d_98466) ? get(d_98466, NM(161), SITE(160200)) : get(G.DRIVES_1335, NM(161), SITE(160201))); set(t247247, NM(130), t247246, SITE(160202)); t247246; }); });
(void)({ Value t247249 = G.DRIVER_1078; ({ const Value t247248 = (truthy(d_98466) ? get(d_98466, NM(161), SITE(160203)) : TX(119)); set(t247249, NM(131), t247248, SITE(160204)); t247248; }); });
(void)({ Value t247251 = G.DRIVER_1078; ({ const Value t247250 = (truthy(d_98466) ? TX(4587) : TX(2)); set(t247251, NM(645), t247250, SITE(160205)); t247250; }); });
(void)({ Value t247254 = G.DRIVER_1078; ({ const Value t247253 = (truthy(d_98466) ? ({ const Value t247252 = get(d_98466, NM(143), SITE(160206)); truthy(t247252) ? t247252 : TX(340); }) : TX(2)); set(t247254, NM(667), t247253, SITE(160207)); t247253; }); });
return undefined;
}
// constructor 150221
Value w17461(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value steer2_98818 = c[0]; Value may_98819 = c[1]; 
(void)({ const Value t248435 = steer2_98818; set(self, NM(2381), t248435, SITE(161652)); t248435; });
(void)({ const Value t248436 = may_98819; set(self, NM(1595), t248436, SITE(161653)); t248436; });
(void)({ const Value t248437 = TX(2); set(self, NM(520), t248437, SITE(161654)); t248437; });
(void)({ const bool t248438 = false; set(self, NM(101), Value(t248438), SITE(161655)); t248438; });
(void)({ const Value t248439 = self; invoke(t248439, NM(3076), SITE(161656), nullptr, uint32_t(0)); });
(void)({ const Value t248440 = Value(function(w17462, "", 0, {self}, 2)); set(self, NM(3827), t248440, SITE(161657)); t248440; });
(void)({ const Value t248441 = Value(function(w17463, "", 1, {self}, 2)); set(self, NM(1963), t248441, SITE(161658)); t248441; });
return self;
}
// then 151491
Value w17555(const Call& c) { (void)c;     Value x_99045 = c[0]; Value k_99046 = c[1]; 
return (equal(k_99046, TX(3930)) ? listed({listed({TX(2451), TX(14396), TX(3943)})}) : listed({listed({TX(14375), TX(14397), TX(14398)})}));
}
// only 151810
Value w17653(const Call& c) { Globals& G = *now_; (void)c;     Value x_99136 = c[0]; 
return ({ const Value t249214 = ({ const Value t249213[] = {x_99136}; call(G.know_4577, undefined, t249213, uint32_t(1)); }); !truthy(t249214) ? t249214 : Value(equal(get(get(x_99136, NM(217), SITE(162362)), NM(3859), SITE(162363)), TX(2451))); });
}
// ask 151866
Value w17672(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(14847), listed({listed({TX(2950), TX(14848), glue({({ const Value t249225[] = {G.FOOT2_4571}; call(G.cap2_4573, undefined, t249225, uint32_t(1)); }), TX(2794)})}), listed({TX(2482), TX(14644), TX(14849)})})});
}
// lines 151947
Value w17702(const Call& c) { Globals& G = *now_; (void)c;     Value x_99175 = c[0]; 
return ({ Arr* t249244 = array(10); t249244->push(listed({TX(2), TX(14952)})); spread(t249244, (truthy(({ const Value t249245[] = {x_99175}; call(G.know_4577, undefined, t249245, uint32_t(1)); })) ? Value(array()) : listed({listed({TX(2451), TX(14953), TX(14954)}), listed({TX(2), TX(14955)}), listed({TX(2878), TX(14956), TX(2382)})}))); t249244->push(listed({TX(1392), TX(14957)})); t249244->push(listed({TX(2451), TX(14958), TX(14379)})); t249244->push(listed({TX(2878), TX(14959), TX(2382)})); t249244->push(listed({TX(14541), TX(14960), TX(14961)})); t249244->push(listed({TX(2451), TX(14962), TX(14963)})); t249244->push(listed({TX(2), TX(14964)})); spread(t249244, (truthy(get(get(x_99175, NM(181), SITE(162395)), NM(1996), SITE(162396))) ? listed({listed({TX(14541), TX(14965), TX(14560)}), listed({TX(2), TX(14966)})}) : Value(array()))); t249244->push(listed({TX(2451), TX(14967), TX(14968)})); Value{t249244}; });
}
// ask 151993
Value w17711(const Call& c) { (void)c;     Value x_99185 = c[0]; 
return (truthy(get(get(x_99185, NM(181), SITE(162405)), NM(1739), SITE(162406))) ? listed({TX(15010), listed({listed({TX(205), TX(15011), TX(15012)}), listed({TX(2861), TX(15013), TX(15014)})})}) : null);
}
// between5 152575
Value w17835(const Call& c) { (void)c;     Value s2_99321 = c[0]; Value a2_99322 = c[1]; Value b_99323 = c[2]; 
return add(a2_99322, Value(({ double t249382 = (num(b_99323) - num(a2_99322)); (t249382 * f4967(s2_99321)); })));
}
// foreign 152676
Value w17846(const Call& c) { (void)c;     Value e_99357 = c[0]; Value car3_99358 = c[1]; 
return Value(!!truthy(({ const Value t249415 = ({ const Value t249414 = get(car3_99358, NM(1946), SITE(162655)); truthy(t249414) ? t249414 : ({ Value t249412; t249412 = ({ const Value t249413 = e_99357; if (t249413.none()) goto L249411; get(t249413, NM(60), SITE(162656)); }); L249411: t249412; }); }); truthy(t249415) ? t249415 : Value(!less(get(car3_99358, NM(49), SITE(162657)), Value(0.0), 3)); })));
}
// over19 152925
Value w17897(const Call& c) { Globals& G = *now_; (void)c;     Value i_99448 = c[0]; Value dist_99449 = c[1]; Value ground5_99450 = c[2]; 
return (truthy(({ const Value t249575 = ({ const Value t249571 = ground5_99450; !truthy(t249571) ? t249571 : Value(!equal(ground5_99450, TX(3673))); }); !truthy(t249575) ? t249575 : ({ Value t249573; t249573 = ({ const Value t249574 = element(G.T3_4615, i_99448); if (t249574.none()) goto L249572; get(t249574, NM(980), SITE(162771)); }); L249572: t249573; }); })) ? ({ const Value t249569[] = {get(element(G.T3_4615, i_99448), NM(980), SITE(162770)), (equal(ground5_99450, TX(14191)) ? TX(38) : ground5_99450), element(G.METRES_4698, dist_99449), made(SHAPE(2457), {(less(i_99448, Value(0.0), 0) ? ({ const Value t249570[] = {i_99448}; call(G.bodyOf_87, undefined, t249570, uint32_t(1)); }) : i_99448), Value(equal(ground5_99450, TX(14191)))})}; call(G.longer_6740, undefined, t249569, uint32_t(4)); }) : Value(1.0));
}
// function 153328
Value w17976(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99589 = c[0]; 
return ({ const bool t249859 = equal(get(q2_99589, NM(135), SITE(162957)), TX(1226)); t249859 ? Value(t249859) : ({ const Value t249857 = G.TWOSEATS_4762; ({ const Value t249858[] = {get(q2_99589, NM(110), SITE(162958))}; invoke(t249857, NM(277), SITE(162959), t249858, uint32_t(1)); }); }); });
}
// text 153501
Value w18017(const Call& c) { (void)c;      
return TX(15380);
}
// text 153502
Value w18020(const Call& c) { Globals& G = *now_; (void)c;     Value r_99646 = c[0]; 
return glue({({ const Value t249946[] = {({ const Value t249947[] = {r_99646}; call(G.he_4671, undefined, t249947, uint32_t(1)); })}; call(G.cap3_4673, undefined, t249946, uint32_t(1)); }), TX(15382), ({ const Value t249948[] = {r_99646}; call(G.he_4671, undefined, t249948, uint32_t(1)); }), TX(15383)});
}
// title 153508
Value w18031(const Call& c) { (void)c;      
return TX(15392);
}
// u 154489
Value f18204(double k_100014, Value s2_100009, Value day17_100012, Value id_100010) { Globals& G = *now_; 
return ({ const Value t251283[] = {({ const Value t251284 = get(s2_100009, NM(106), SITE(164067)); truthy(t251284) ? t251284 : Value(1.0); }), add(day17_100012, Value((400.0 * num(get(s2_100009, NM(395), SITE(164068)))))), Value(double(i32(num(id_100010)) | i32(0.0))), Value(k_100014)}; call(G.hash_224, undefined, t251283, uint32_t(4)); });
}
// function 155593
Value w18273(const Call& c) { (void)c;   const Value day17_100159 = c.fn->held_()[0];  Value x_100163 = c[0]; 
return Value(equal(get(get(x_100163, NM(551), SITE(164470)), NM(263), SITE(164471)), day17_100159));
}
// function 155638
Value w18291(const Call& c) { Globals& G = *now_; (void)c;     Value x_100210 = c[0]; 
return ({ const Value t252011[] = {x_100210}; call(G.sec5_4601, undefined, t252011, uint32_t(1)); });
}
// one8 155745
Value f18368(Value v_100349, Value n3_100350, Value c2_100346, Value now4_100347, Value s2_100344) { Globals& G = *now_; 
return ({ const Value t252644[] = {n3_100350, listed({TX(766), get(c2_100346, NM(49), SITE(165437)), v_100349}), made(SHAPE(2536), {({ const Value t252645[] = {get(c2_100346, NM(110), SITE(165438)), v_100349}; call(G.sprayPrice_4690, undefined, t252645, uint32_t(2)); }), v_100349, (equal(v_100349, now4_100347) ? TX(15440) : (truthy(({ const Value t252648 = get(c2_100346, NM(1909), SITE(165439)); truthy(t252648) ? t252648 : Value(({ Value t252647 = get(c2_100346, NM(922), SITE(165440)); less(t252647, ({ const Value t252646[] = {s2_100344}; call(G.stamp2_4713, undefined, t252646, uint32_t(1)); }), 1); })); })) ? TX(2804) : TX(2)))})}; call(G.ch_4856, undefined, t252644, uint32_t(3)); });
}
// people 155760
Value w18386(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100381 = c[0]; 
return made(SHAPE(2539), {TX(3640), TX(3642), ({ Value t252784 = listed({TX(16092), TX(16093), TX(16094), TX(16095)}); element(t252784, ({ const Value t252783[] = {s2_100381}; call(G.tier_4769, undefined, t252783, uint32_t(1)); })); }), G.SCREENS_4859, ({ const Value t252787 = ({ const Value t252785 = global(NM(50), SITE(165607)); ({ const Value t252786[] = {G.RIVALS_4663}; invoke(t252785, NM(51), SITE(165608), t252786, uint32_t(1)); }); }); ({ const Value t252788[] = {Value(function(w18387, "", 1, {s2_100381}, 2))}; invoke(t252787, NM(16), SITE(165609), t252788, uint32_t(1)); }); })});
}
// function 156709
Value w18501(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100626 = c.fn->held_()[0]; const Value B12_100628 = c.fn->held_()[1]; const Value on13_100627 = c.fn->held_()[2];  Value m3_100629 = c[0]; Value n3_100630 = c[1]; 
return ({ const Value t253506 = get(c2_100626, NM(221), SITE(166493)); ({ const Value t253507[] = {({ const Value t253508 = c2_100626; ({ const Value t253509[] = {m3_100629}; invoke(t253508, NM(83), SITE(166494), t253509, uint32_t(1)); }); }), Value((num(B12_100628) - ({ double t253510 = (G.HIGH5_4890 - 0.34); (t253510 * num(get(get(c2_100626, NM(2201), SITE(166495)), NM(135), SITE(166496)))); }))), Value(function(w18502, "", 1, {on13_100627, n3_100630}, 2))}; invoke(t253506, NM(53), SITE(166497), t253507, uint32_t(3)); }); });
}
// LIVE 156818
Value w18533(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE6_4910;
}
// on3 157432
Value w18643(const Call& c) { (void)c;     Value t_100931 = c[0]; Value a2_100932 = c[1]; Value b_100933 = c[2]; 
return Value((less(t_100931, a2_100932, 3) && less(t_100931, b_100933, 0)));
}
// hand7 158169
Value f18703(double u_101122, double l_101123, double w_101124, Value p_101117) { Globals& G = *now_; 
return ({ const Value t254780 = p_101117; ({ const Value t254781[] = {listed({listed({Value(0.21), Value(0.51)}), listed({Value((0.21 + (std::sin((u_101122 * num(G.TAU71_4940))) * l_101123))), Value((0.51 + (std::cos((u_101122 * num(G.TAU71_4940))) * l_101123)))})}), G.INK10_4944, Value(w_101124)}; invoke(t254780, NM(183), SITE(167545), t254781, uint32_t(3)); }); });
}
// function 158198
Value w18715(const Call& c) { (void)c;     Value c2_101140 = c[0]; 
Value q2_101141 = get(get(get(c2_101140, NM(630), SITE(167581)), NM(53), SITE(167582)), NM(3924), SITE(167583));
if (less(({ const Value t254822 = get(get(c2_101140, NM(77), SITE(167584)), NM(3153), SITE(167585)); !t254822.none() ? t254822 : Value(2.0); }), Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t254823 = get(c2_101140, NM(221), SITE(167586)); ({ const Value t254824[] = {({ const Value t254825 = c2_101140; ({ const Value t254826[] = {Value((num(get(q2_101141, NM(7), SITE(167587))) - 0.01))}; invoke(t254825, NM(83), SITE(167588), t254826, uint32_t(1)); }); }), Value(({ Value t254827 = get(get(c2_101140, NM(2201), SITE(167589)), NM(88), SITE(167590)); (num(t254827) - (0.735 * num(get(get(c2_101140, NM(2201), SITE(167591)), NM(135), SITE(167592))))); })), Value(function(w18716, "", 1, {c2_101140}, 2))}; invoke(t254823, NM(53), SITE(167593), t254824, uint32_t(3)); }); });
return undefined;
}
// function 158270
Value w18734(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_101190 = c.fn->held_()[0]; const Value t_101192 = c.fn->held_()[1]; const Value pull2_101193 = c.fn->held_()[2]; const Value side7_101194 = c.fn->held_()[3];  Value p2_101196 = c[0]; 
(void)({ const Value t254937 = p2_101196; ({ const Value t254938[] = {Value(0.0), Value((-0.17)), Value(0.1), TX(3836)}; invoke(t254937, NM(112), SITE(167693), t254938, uint32_t(4)); }); });
(void)({ const Value t254939 = p2_101196; ({ const Value t254940[] = {Value(0.0), Value((-0.17)), Value(0.045), TX(3973)}; invoke(t254939, NM(112), SITE(167694), t254940, uint32_t(4)); }); });
double L3_101197 = (G.BEAM2_4954 - num(hook_101190));
(void)({ const Value t254941[] = {p2_101196, listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value((-Jmax(0.3, (L3_101197 - 0.06))))})}; call(G.chain_1520, undefined, t254941, uint32_t(3)); });
(void)({ const Value t254942 = p2_101196; ({ const Value t254943[] = {Value(0.0), Value((-L3_101197)), Value(0.035), Value((-2.4)), Value(1.6), TX(6974), Value(0.018)}; invoke(t254942, NM(175), SITE(167695), t254943, uint32_t(7)); }); });
double H6_101198 = (G.BEAM2_4954 - 1.02); double j_101199 = Jmod(((num(t_101192) * 1.2) * num(pull2_101193)), 0.09);
for (Walk t254944((truthy(pull2_101193) ? listed({Value(0.07)}) : listed({Value(0.07), Value(0.13)}))); t254944.next();) { Value q2_101200 = t254944.now();
{ double n3_101201 = 0.0;
for (; (n3_101201 < std::floor(((H6_101198 - 0.25) / 0.045))); (n3_101201 = (n3_101201 + 1.0))) {
(void)({ const Value t254946 = p2_101196; ({ const Value t254947[] = {Value((num(side7_101194) * num(q2_101200))), Value(({ double t254948 = ((-0.24) - (n3_101201 * 0.045)); (t254948 - Jmod((less(q2_101200, Value(0.1), 1) ? j_101199 : (0.045 - j_101199)), 0.045)); })), Value(0.011), Value(0.0), TX(7070), Value(0.005)}; invoke(t254946, NM(112), SITE(167696), t254947, uint32_t(6)); }); });
} }
}
(void)({ const Value t254949 = p2_101196; ({ const Value t254950[] = {Value((num(side7_101194) * 0.1)), Value(((-H6_101198) + 0.01)), Value(0.03), Value(M_PI), G.TAU71_4940, TX(7070), Value(0.008)}; invoke(t254949, NM(175), SITE(167697), t254950, uint32_t(7)); }); });
return undefined;
}
// function 158518
Value w18775(const Call& c) { Globals& G = *now_; (void)c;   const double u_101311 = num(c.fn->held_()[0]);  Value p2_101313 = c[0]; 
(void)({ const Value t255196 = p2_101313; ({ const Value t255197[] = {listed({listed({Value((-0.1)), Value((-0.04))}), listed({Value(0.2), Value((-0.06))}), listed({Value(0.24), Value((0.3 * u_101311))}), listed({Value(0.02), Value((0.42 * u_101311))})}), TX(16347), Value(0.0)}; invoke(t255196, NM(221), SITE(167892), t255197, uint32_t(3)); }); });
(void)({ const Value t255198 = p2_101313; ({ const Value t255199[] = {Value(0.1), Value((0.12 * u_101311)), Value(function(w18776, "", 1, {Value(u_101311)}, 2))}; invoke(t255198, NM(431), SITE(167893), t255199, uint32_t(3)); }); });
(void)({ const Value t255200 = p2_101313; ({ const Value t255201[] = {glue({TX(16366), Value((0.3 * u_101311)), TX(16367), Value((0.44 * u_101311)), TX(3684), Value((0.42 * u_101311)), TX(16368), Value((0.2 * u_101311)), TX(16369)}), G.SHEET2_4959}; invoke(t255200, NM(217), SITE(167894), t255201, uint32_t(2)); }); });
return undefined;
}
// function 158558
Value w18787(const Call& c) { (void)c;     Value q2_101341 = c[0]; 
return listed({q2_101341, TX(2623), Value(0.0), Value(0.2)});
}
// PLACES 158650
Value w18839(const Call& c) { Globals& G = *now_; (void)c;      
return G.PLACES6_5021;
}
// function 159035
Value w18863(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101398 = c.fn->held_()[0]; const Value P14_101400 = c.fn->held_()[1]; const double L3_101403 = num(c.fn->held_()[2]); const double u_101399 = num(c.fn->held_()[3]);  Value p_101406 = c[0]; 
return ({ const Value t255469 = p_101406; ({ const Value t255470[] = {({ Value t255471 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0), Value(13.0)}); element(t255471, Jmod(std::floor((num(get(c2_101398, NM(122), SITE(168099))) / 27.0)), 5.0)); }), ({ const Value t255472[] = {Value((num(get(P14_101400, NM(12), SITE(168100))) - 2.6)), add(add(get(P14_101400, NM(12), SITE(168101)), Value(L3_101403)), Value(1.0)), Value(u_101399)}; call(G.mix23_5011, undefined, t255472, uint32_t(3)); }), Value(0.0), Value(0.42), made(SHAPE(1563), {Value(0.0), Value(1.0), Value((u_101399 * 60.0))})}; invoke(t255469, NM(928), SITE(168102), t255470, uint32_t(5)); }); });
}
// function 159237
Value w18902(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101508 = c.fn->held_()[0]; const Value s2_101509 = c.fn->held_()[1];  Value p2_101511 = c[0]; 
(void)({ const Value t255720 = p2_101511; ({ const Value t255721[] = {Value(0.0), Value(0.02), Value(0.6), Value(0.83), ({ const Value t255722 = p2_101511; ({ const Value t255723[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), listed({Value(0.0), TX(3697)}), listed({Value(0.3), TX(16413)}), listed({Value(1.0), TX(5442)})}; invoke(t255722, NM(236), SITE(168334), t255723, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t255720, NM(126), SITE(168335), t255721, uint32_t(7)); }); });
(void)({ const Value t255724 = p2_101511; ({ const Value t255725[] = {Value(0.02), Value(0.7), Value(0.56), Value(0.13), TX(16414), TX(16415), Value(0.01)}; invoke(t255724, NM(126), SITE(168336), t255725, uint32_t(7)); }); });
(void)({ const Value t255726 = p2_101511; ({ const Value t255727[] = {Value(0.04), Value(0.73), Value(0.16), Value(0.07), TX(16416), TX(4146), Value(0.008)}; invoke(t255726, NM(126), SITE(168337), t255727, uint32_t(7)); }); });
(void)({ const Value t255728 = p2_101511; ({ const Value t255729[] = {Value(0.49), Value(0.765), Value(0.033), TX(16416)}; invoke(t255728, NM(112), SITE(168338), t255729, uint32_t(4)); }); });
(void)({ const Value t255730 = p2_101511; ({ const Value t255731[] = {listed({listed({Value(0.49), Value(0.765)}), listed({Value((0.49 + (0.024 * std::cos((num(t_101508) * (truthy(get(s2_101509, NM(1589), SITE(168339))) ? 0.2 : 0.0)))))), Value((0.765 + (0.024 * std::sin(((num(t_101508) * (truthy(get(s2_101509, NM(1589), SITE(168340))) ? 0.2 : 0.0)) + 1.0)))))})}), G.INK12_5033, Value(0.008)}; invoke(t255730, NM(183), SITE(168341), t255731, uint32_t(3)); }); });
(void)({ const Value t255732 = p2_101511; ({ const Value t255733[] = {Value(0.4), Value(0.765), Value(0.008), (truthy(get(s2_101509, NM(1589), SITE(168342))) ? TX(7121) : TX(16417)), Value(0.0)}; invoke(t255732, NM(112), SITE(168343), t255733, uint32_t(5)); }); });
(void)({ const Value t255734 = p2_101511; ({ const Value t255735[] = {Value(0.3), Value(0.38), Value(0.22), TX(1661)}; invoke(t255734, NM(112), SITE(168344), t255735, uint32_t(4)); }); });
(void)({ const Value t255736 = p2_101511; ({ const Value t255737[] = {Value(0.3), Value(0.38), Value(0.175), TX(16418)}; invoke(t255736, NM(112), SITE(168345), t255737, uint32_t(4)); }); });
(void)({ const Value t255738 = get(p2_101511, NM(7), SITE(168346)); invoke(t255738, NM(31), SITE(168347), nullptr, uint32_t(0)); });
(void)({ const Value t255739 = get(p2_101511, NM(7), SITE(168348)); invoke(t255739, NM(159), SITE(168349), nullptr, uint32_t(0)); });
(void)({ const Value t255740 = get(p2_101511, NM(7), SITE(168350)); ({ const Value t255741[] = {Value(0.3), Value(0.38), Value(0.17), Value(0.0), G.TAU73_5029}; invoke(t255740, NM(175), SITE(168351), t255741, uint32_t(5)); }); });
(void)({ const Value t255742 = get(p2_101511, NM(7), SITE(168352)); invoke(t255742, NM(290), SITE(168353), nullptr, uint32_t(0)); });
if (truthy(get(s2_101509, NM(1589), SITE(168354)))) {
(void)({ const Value t255743 = p2_101511; ({ const Value t255744[] = {Value(0.1), Value(0.2), Value(0.4), Value((0.14 + (0.012 * std::sin((num(t_101508) * 5.0))))), TX(16419), Value(0.0)}; invoke(t255743, NM(126), SITE(168355), t255744, uint32_t(6)); }); });
}
double a2_101512 = (truthy(get(s2_101509, NM(1589), SITE(168356))) ? (num(t_101508) * 5.4) : 0.6);
for (Walk t255745(listed({listed({Value(0.0), TX(3826)}), listed({Value(1.0), TX(4214)}), listed({Value(2.0), TX(4266)}), listed({Value(3.0), TX(4212)})})); t255745.next();) { const Value t255746 = listOf(t255745.now()); Value n3_101513 = element(t255746, 0.0); Value c2_101514 = element(t255746, 1.0);
(void)({ const Value t255747 = p2_101511; ({ const Value t255748[] = {Value((0.3 + (0.1 * std::cos((a2_101512 + (num(n3_101513) * 1.6)))))), Value((0.34 + (0.08 * std::sin((a2_101512 + (num(n3_101513) * 1.6)))))), Value(0.07), Value(0.045), c2_101514, Value(0.0)}; invoke(t255747, NM(216), SITE(168357), t255748, uint32_t(6)); }); });
}
if (truthy(get(s2_101509, NM(2167), SITE(168358)))) {
(void)({ const Value t255749 = p2_101511; ({ const Value t255750[] = {Value((0.3 + (0.1 * std::cos((a2_101512 + 3.0))))), Value((0.36 + (0.1 * std::sin((a2_101512 + 3.0))))), Value(function(w18903, "", 1, {}, 2)), Value(a2_101512)}; invoke(t255749, NM(431), SITE(168359), t255750, uint32_t(4)); }); });
}
(void)({ const Value t255751 = get(p2_101511, NM(7), SITE(168360)); invoke(t255751, NM(38), SITE(168361), nullptr, uint32_t(0)); });
(void)({ const Value t255752 = p2_101511; ({ const Value t255753[] = {Value(0.3), Value(0.38), Value(0.15), Value(1.9), Value(2.7), TX(1707), Value(0.016)}; invoke(t255752, NM(175), SITE(168362), t255753, uint32_t(7)); }); });
(void)({ const Value t255754 = p2_101511; ({ const Value t255755[] = {TX(16420), Value(0.3), Value(0.06), Value(0.035), TX(4116)}; invoke(t255754, NM(122), SITE(168363), t255755, uint32_t(5)); }); });
return undefined;
}
// function 160133
Value w19019(const Call& c) { (void)c;      
return Value(1.0);
}
// screen4 160664
Value w19096(const Call& c) { Globals& G = *now_; (void)c;     Value G16_102043 = c[0]; 
return ({ const Value t257362 = G.screens_5100; const Value t257363 = get(G16_102043, NM(110), SITE(169377)); Value t257361 = element(t257362, t257363); if (!truthy(t257361)) { t257361 = ({ const Value t257364 = Value(function(w19097, "", 0, {G16_102043}, 2)); call(t257364, undefined, nullptr, uint32_t(0)); }); put(t257362, t257363, t257361); } t257361; });
}
// fell 160695
Value w19120(const Call& c) { Globals& G = *now_; (void)c;     Value d_102090 = c[0]; 
return made(SHAPE(2606), {glue({(equal(get(d_102090, NM(135), SITE(169435)), TX(4373)) ? TX(16636) : ({ const Value t257459 = get(({ Value t257458 = G.DOOMED_91; element(t257458, get(d_102090, NM(135), SITE(169432))); }), NM(140), SITE(169433)); ({ const Value t257460[] = {regex(TX(16637), ""), TX(1526)}; invoke(t257459, NM(1534), SITE(169434), t257460, uint32_t(2)); }); })), TX(16638)}), (equal(get(d_102090, NM(2005), SITE(169439)), TX(2897)) ? listed({({ Obj* t257461 = object(6); copyInto(t257461, d_102090); t257461->put(NM(419), TX(2201)); t257461->put(NM(927), TX(3328)); t257461->put(NM(102), ({ const Value t257462 = get(d_102090, NM(102), SITE(169436)); !t257462.none() ? t257462 : Value(14.0); })); t257461->put(NM(488), Value(0.0)); t257461->put(NM(888), Value(function(w19121, "play", 1, {d_102090}, 2))); Value{t257461}; })}) : (equal(get(d_102090, NM(2005), SITE(169438)), TX(2780)) ? listed({({ Obj* t257463 = object(6); copyInto(t257463, d_102090); t257463->put(NM(419), TX(2201)); t257463->put(NM(927), TX(16639)); t257463->put(NM(102), Value(15.0)); t257463->put(NM(488), Value(0.0)); t257463->put(NM(888), Value(function(w19122, "play", 1, {d_102090}, 2))); Value{t257463}; })}) : listed({({ Obj* t257464 = object(5); copyInto(t257464, d_102090); t257464->put(NM(419), (equal(get(d_102090, NM(2005), SITE(169437)), TX(2726)) ? TX(2879) : TX(2201))); t257464->put(NM(927), TX(3309)); t257464->put(NM(102), Value(15.0)); t257464->put(NM(888), Value(function(w19123, "play", 1, {d_102090}, 2))); Value{t257464}; })})))});
}
// function 163155
Value w19392(const Call& c) { (void)c;   const Value v_102804 = c.fn->held_()[0]; const Value s2_102809 = c.fn->held_()[1]; const Value g_102807 = c.fn->held_()[2]; const Value p_102808 = c.fn->held_()[3];   
(void)({ const bool t259164 = true; set(v_102804, NM(926), Value(t259164), SITE(170809)); t259164; });
for (Walk t259165(listed({s2_102809, g_102807, p_102808})); t259165.next();) { Value q2_102815 = t259165.now();
{ try {
(void)({ Value t259168; t259168 = ({ const Value t259169 = q2_102815; if (t259169.none()) goto L259167; invoke(t259169, NM(3556), SITE(170810), nullptr, uint32_t(0)); }); L259167: t259168; });
}
 catch (Thrown& t259166) { (void)t259166; 
} }
}
return undefined;
}
// cues 163481
Value w19427(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value dt_102903 = c.fn->held_()[0]; const Value h4_102904 = c.fn->held_()[1];  Value o_102908 = c[0]; Value now4_102909 = c[1]; Value from3_102910 = c[2]; Value to_102911 = c[3]; 
(void)({ const Value t259675 = o_102908; Value t259674 = get(t259675, NM(2079), SITE(171350)); if (!truthy(t259674)) { t259674 = construct(global(NM(454), SITE(171352)), nullptr, uint32_t(0)); set(t259675, NM(2079), t259674, SITE(171351)); } t259674; });
for (Walk t259676(get(o_102908, NM(2184), SITE(171353))); t259676.next();) { Value q2_102912 = t259676.now();
{
if (truthy(({ const Value t259681 = ({ const Value t259677 = get(o_102908, NM(2079), SITE(171354)); ({ const Value t259678[] = {q2_102912}; invoke(t259677, NM(57), SITE(171355), t259678, uint32_t(1)); }); }); truthy(t259681) ? t259681 : Value(({ double t259680 = ({ Value t259679 = element(q2_102912, 0.0); (num(t259679) - num(call(now4_102909, undefined, nullptr, uint32_t(0)))); }); less(Value(t259680), add(Value(G.AHEAD2_5196), dt_102903), 1); })); }))) {
continue;
}
(void)({ const Value t259682 = get(o_102908, NM(2079), SITE(171356)); ({ const Value t259683[] = {q2_102912}; invoke(t259682, NM(232), SITE(171357), t259683, uint32_t(1)); }); });
if ((less(element(q2_102912, 0.0), to_102911, 3) || (({ Value t259684 = element(q2_102912, 0.0); less(t259684, Value((num(from3_102910) - 0.02)), 0); }) && !({ Value t259685 = element(q2_102912, 4.0); less(t259685, add(call(now4_102909, undefined, nullptr, uint32_t(0)), Value(0.1)), 1); })))) {
continue;
}
(void)({ Value t259687; t259687 = ({ const Value t259688 = h4_102904; const Value t259689 = get(t259688, NM(2111), SITE(171358)); if (t259689.none()) goto L259686; ({ const Value t259690[] = {element(q2_102912, 1.0), ({ const Value t259691 = element(q2_102912, 2.0); truthy(t259691) ? t259691 : Value(0.0); }), ({ const Value t259692 = self; ({ const Value t259693[] = {element(q2_102912, 3.0)}; invoke(t259692, NM(2005), SITE(171359), t259693, uint32_t(1)); }); }), Value(function(w19428, "", 0, {q2_102912, now4_102909}, 2)), (({ Value t259694 = element(q2_102912, 4.0); equal(t259694, ({ 0.0; undefined; })); }) ? null : Value(function(w19429, "", 0, {q2_102912, now4_102909}, 2))), made(SHAPE(2658), {o_102908})}; call(t259689, t259688, t259690, uint32_t(6)); }); }); L259686: t259687; });
}
}
return undefined;
}
// bonnet 163842
Value w19492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_103118 = c[0]; Value V3_103119 = c[1]; Value G16_103120 = c[2]; Value rudy_103121 = c[3]; Value R3_103122 = c[4]; 
Value L3_103123 = get(get(get(self, NM(928), SITE(172109)), NM(1144), SITE(172110)), NM(849), SITE(172111)); Value q2_103124 = ({ const Value t260425 = L3_103123; !truthy(t260425) ? t260425 : (truthy(get(G16_103120, NM(552), SITE(172114))) ? get(L3_103123, NM(773), SITE(172112)) : get(L3_103123, NM(1277), SITE(172113))); });
if ((!truthy(q2_103124) || less(lengthOf(q2_103124, SITE(172115)), Value(3.0), 0))) {
return undefined;
}
double w_103125 = ({ Value t260428 = element(({ const Value t260426 = q2_103124; ({ const Value t260427[] = {Value((-1.0))}; invoke(t260426, NM(53), SITE(172116), t260427, uint32_t(1)); }); }), 0.0); (num(t260428) - num(element(element(q2_103124, 0.0), 0.0))); }); Value m3_103126 = (truthy(R3_103122) ? get(get(self, NM(445), SITE(172117)), NM(667), SITE(172118)) : (truthy(rudy_103121) ? Value((num(get(get(get(get(self, NM(445), SITE(172119)), NM(53), SITE(172120)), NM(1489), SITE(172121)), NM(7), SITE(172122))) - 0.02)) : add(get(get(get(get(self, NM(445), SITE(172123)), NM(53), SITE(172124)), NM(629), SITE(172125)), NM(7), SITE(172126)), Value(0.1))));
(void)({ const Value t260429 = p_103118; ({ const Value t260430[] = {({ const Value t260431 = V3_103119; ({ const Value t260432[] = {m3_103126}; invoke(t260431, NM(83), SITE(172127), t260432, uint32_t(1)); }); }), ({ Value t260433 = get(V3_103119, NM(88), SITE(172128)); add(t260433, Value((0.05 * num(get(V3_103119, NM(135), SITE(172129)))))); }), Value(function(w19493, "", 1, {Value(w_103125), self}, 2))}; invoke(t260429, NM(53), SITE(172130), t260430, uint32_t(3)); }); });
return undefined;
}
// function 164016
Value w19542(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value room8_103229 = c.fn->held_()[0]; const Value next3_103227 = c.fn->held_()[1]; const Value id_103228 = c.fn->held_()[2]; const Value act5_103230 = c.fn->held_()[3]; const Value o_103231 = c.fn->held_()[4];   
(void)({ const Value t260750 = self; ({ const Value t260751[] = {room8_103229}; invoke(t260750, NM(929), SITE(172424), t260751, uint32_t(1)); }); });
(void)({ Value t260754 = get(self, NM(360), SITE(172431)); ({ const Value t260753 = (truthy(({ const Value t260752 = get(get(self, NM(360), SITE(172427)), NM(193), SITE(172428)); !truthy(t260752) ? t260752 : Value(equal(get(get(self, NM(360), SITE(172429)), NM(419), SITE(172430)), room8_103229)); })) ? get(get(self, NM(360), SITE(172425)), NM(193), SITE(172426)) : null); set(t260754, NM(193), t260753, SITE(172432)); t260753; }); });
if (!truthy(({ const Value t260755 = self; ({ const Value t260756[] = {next3_103227, id_103228, Value(true)}; invoke(t260755, NM(448), SITE(172433), t260756, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t260757 = get(self, NM(360), SITE(172434)); invoke(t260757, NM(307), SITE(172435), nullptr, uint32_t(0)); });
Value c2_103232 = ({ const Value t260758 = get(next3_103227, NM(1389), SITE(172436)); ({ const Value t260759[] = {Value(function(w19543, "", 1, {id_103228}, 2))}; invoke(t260758, NM(355), SITE(172437), t260759, uint32_t(1)); }); }); bool stays2_103233 = (!!truthy(c2_103232) && ({ Value t260762 = get(c2_103232, NM(922), SITE(172438)); less(t260762, ({ double t260761 = ({ double t260760 = (num(get(next3_103227, NM(395), SITE(172439))) - 1.0); (t260760 * G.WEEKS_4593); }); add(Value(t260761), get(next3_103227, NM(1895), SITE(172440))); }), 1); }));
(void)({ const Value t260763 = get(self, NM(360), SITE(172441)); ({ const Value t260764[] = {act5_103230, ({ Obj* t260765 = object(3); copyInto(t260765, o_103231); t260765->put(NM(3969), Value(stays2_103233)); t260765->put(NM(858), Value(function(w19544, "done", 0, {self}, 2))); Value{t260765}; })}; invoke(t260763, NM(1971), SITE(172442), t260764, uint32_t(2)); }); });
(void)({ const Value t260766 = self; invoke(t260766, NM(1948), SITE(172443), nullptr, uint32_t(0)); });
return undefined;
}
// card 164189
Value w19563(const Call& c) { (void)c;     Value p_103295 = c[0]; Value x_103296 = c[1]; Value y_103297 = c[2]; Value w_103298 = c[3]; Value l_103299 = c[4]; Value t260938 = c[5]; if (t260938.undef()) t260938 = Value(0.0); Value tilt2_103300 = t260938; 
return ({ const Value t260939 = p_103295; ({ const Value t260940[] = {x_103296, y_103297, Value(function(w19564, "", 1, {w_103298, l_103299}, 2)), tilt2_103300}; invoke(t260939, NM(431), SITE(172616), t260940, uint32_t(4)); }); });
}
// st 164846
Value w19671(const Call& c) { Globals& G = *now_; (void)c;     Value t_103543 = c[0]; Value a2_103544 = c[1]; Value b_103545 = c[2]; 
return ({ const Value t261546[] = {Value(({ double t261547 = (num(t_103543) - num(a2_103544)); (t261547 / (num(b_103545) - num(a2_103544))); }))}; call(G.ease23_5282, undefined, t261546, uint32_t(1)); });
}
// function 165359
Value w19748(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_103885 = c.fn->held_()[0]; const Value p_103884 = c.fn->held_()[1];  Value q2_103915 = c[0]; Value n3_103916 = c[1]; 
Value o_103917 = ({ const Value t262314 = G.lot3_5320; ({ const Value t262315[] = {c2_103885, n3_103916}; invoke(t262314, NM(101), SITE(173468), t262315, uint32_t(2)); }); }); double g_103918 = (0.16 + (0.84 * num(o_103917)));
if (less(get(get(q2_103915, NM(1383), SITE(173469)), NM(40), SITE(173470)), Value(1.3), 0)) {
return undefined;
}
(void)({ const Value t262316 = p_103884; ({ const Value t262317[] = {Value((num(({ Value t262322 = get(q2_103915, NM(7), SITE(173471)); add(t262322, ({ const Value t262321 = ({ Value t262319; t262319 = ({ const Value t262320 = get(get(q2_103915, NM(1383), SITE(173472)), NM(538), SITE(173473)); if (t262320.none()) goto L262318; get(t262320, NM(7), SITE(173474)); }); L262318: t262319; }); !t262321.none() ? t262321 : Value(1.0); })); })) - 0.1)), get(get(q2_103915, NM(1383), SITE(173475)), NM(40), SITE(173476)), Value(function(w19749, "", 1, {Value(g_103918), q2_103915}, 2))}; invoke(t262316, NM(431), SITE(173477), t262317, uint32_t(3)); }); });
return undefined;
}
// function 165362
Value w19749(const Call& c) { Globals& G = *now_; (void)c;   const double g_103918 = num(c.fn->held_()[0]); const Value q2_103915 = c.fn->held_()[1];  Value p2_103919 = c[0]; 
(void)({ const Value t262323 = p2_103919; ({ const Value t262324[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.3), Value(0.26)}), listed({Value((-0.3)), Value(0.26)})}), glue({TX(2404), Value(double(i32((236.0 * g_103918)) | i32(0.0))), TX(1), Value(double(i32((206.0 * g_103918)) | i32(0.0))), TX(1), Value(double(i32((96.0 * g_103918)) | i32(0.0))), TX(21)}), G.INK16_5279, Value(0.012)}; invoke(t262323, NM(221), SITE(173478), t262324, uint32_t(4)); }); });
(void)({ const Value t262325 = p2_103919; ({ const Value t262326[] = {get(q2_103915, NM(477), SITE(173479)), Value(0.0), Value(0.06), Value(0.2), glue({TX(2404), Value(double(i32((90.0 * g_103918)) | i32(0.0))), TX(1), Value(double(i32((26.0 * g_103918)) | i32(0.0))), TX(1), Value(double(i32((18.0 * g_103918)) | i32(0.0))), TX(21)})}; invoke(t262325, NM(122), SITE(173480), t262326, uint32_t(5)); }); });
return undefined;
}
// label 165770
Value w19798(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_104055 = ({ Value t262849; t262849 = ({ const Value t262850 = get(self, NM(2148), SITE(173872)); if (t262850.none()) goto L262848; ({ const Value t262851[] = {Value(function(w19799, "", 1, {self}, 2))}; invoke(t262850, NM(355), SITE(173873), t262851, uint32_t(1)); }); }); L262848: t262849; }); bool key7_104056 = ({ const bool t262856 = !!truthy(({ Value t262853; t262853 = get(({ const Value t262854 = get(self, NM(3520), SITE(173874)); const Value t262855 = get(t262854, NM(3997), SITE(173875)); if (t262855.none()) goto L262852; call(t262855, t262854, nullptr, uint32_t(0)); }), NM(442), SITE(173876)); L262852: t262853; })); set(self, NM(442), Value(t262856), SITE(173877)); t262856; });
for (Keys t262857(get(self, NM(3985), SITE(173878))); t262857.next();) { Value id_104058 = t262857.now();
{
(void)({ const Value t262858 = element(get(self, NM(3985), SITE(173879)), id_104058); ({ const Value t262859[] = {TX(4847), Value(toStr(Value(equal(id_104058, get(self, NM(101), SITE(173880))))))}; invoke(t262858, NM(2353), SITE(173881), t262859, uint32_t(2)); }); });
(void)({ const Value t262860 = get(element(get(self, NM(3985), SITE(173882)), id_104058), NM(18), SITE(173883)); ({ const Value t262861[] = {TX(2415), Value(equal(id_104058, ({ const Value t262862 = get(self, NM(101), SITE(173884)); truthy(t262862) ? t262862 : get(self, NM(1269), SITE(173885)); })))}; invoke(t262860, NM(19), SITE(173886), t262861, uint32_t(2)); }); });
}
}
(void)({ const Value t262863 = get(get(self, NM(82), SITE(173887)), NM(18), SITE(173888)); ({ const Value t262864[] = {TX(17033), Value(!!truthy(get(self, NM(101), SITE(173889))))}; invoke(t262863, NM(19), SITE(173890), t262864, uint32_t(2)); }); });
(void)({ const Value t262865 = get(get(self, NM(82), SITE(173891)), NM(18), SITE(173892)); ({ const Value t262866[] = {TX(16766), Value(((!!truthy(get(self, NM(101), SITE(173893))) && !truthy(get(self, NM(523), SITE(173894)))) && ({ Value t262868 = get(self, NM(122), SITE(173895)); less(t262868, ({ Value t262867 = G.END_5345; element(t262867, get(self, NM(101), SITE(173896))); }), 0); })))}; invoke(t262865, NM(19), SITE(173897), t262866, uint32_t(2)); }); });
(void)({ Value t262876 = get(self, NM(2083), SITE(173902)); ({ const Value t262875 = (truthy(s2_104055) ? glue({TX(17034), ({ const Value t262874 = ({ Value t262870; t262870 = ({ const Value t262871 = get(self, NM(3520), SITE(173898)); const Value t262872 = get(t262871, NM(230), SITE(173899)); if (t262872.none()) goto L262869; ({ const Value t262873[] = {get(s2_104055, NM(37), SITE(173900))}; call(t262872, t262871, t262873, uint32_t(1)); }); }); L262869: t262870; }); !t262874.none() ? t262874 : get(s2_104055, NM(37), SITE(173901)); }), TX(17035), (key7_104056 ? TX(17036) : TX(17037)), TX(17038)}) : glue({TX(17039), (key7_104056 ? TX(17036) : TX(17037)), TX(17040)})); set(t262876, NM(2348), t262875, SITE(173903)); t262875; }); });
return undefined;
}
// function 165858
Value w19805(const Call& c) { (void)c;   const Value t_104083 = c.fn->held_()[0];  const Value t263009 = listOf(c[0]); Value a2_104086 = element(t263009, 0.0); Value d_104087 = element(t263009, 1.0); 
return Value((less(t_104083, a2_104086, 3) && less(t_104083, add(a2_104086, d_104087), 0)));
}
// function 166434
Value w19870(const Call& c) { (void)c;   const double w_104441 = num(c.fn->held_()[0]); const double h4_104442 = num(c.fn->held_()[1]); const double mouth2_104445 = num(c.fn->held_()[2]); const double rot_104443 = num(c.fn->held_()[3]);  Value p_104474 = c[0]; 
return ({ const Value t263953 = p_104474; ({ const Value t263954[] = {Value(0.0), Value(0.0), Value(function(w19871, "", 1, {Value(w_104441), Value(h4_104442), Value(mouth2_104445)}, 2)), Value(rot_104443)}; invoke(t263953, NM(431), SITE(174854), t263954, uint32_t(4)); }); });
}
// bake 166792
Value w19923(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t264325 = listOf(({ const Value t264323 = self; ({ const Value t264324[] = {Value(G.HIGH10_5368), Value(G.LOW13_5369)}; invoke(t264323, NM(2572), SITE(175142), t264324, uint32_t(2)); }); })); Value b_104641 = element(t264325, 0.0); Value l_104642 = element(t264325, 1.0); Value d_104643 = element(t264325, 2.0); Value k_104644 = get(self, NM(135), SITE(175143)); Value x_104645 = ({ const Value t264326 = b_104641; ({ const Value t264327[] = {TX(19)}; invoke(t264326, NM(41), SITE(175144), t264327, uint32_t(1)); }); }); Value p_104646 = ({ const Value t264328[] = {x_104645, k_104644}; construct(G.Pen6_5359, t264328, uint32_t(2)); });
(void)({ const bool t264329 = true; set(p_104646, NM(830), Value(t264329), SITE(175145)); t264329; });
(void)({ const Value t264330 = self; ({ const Value t264331[] = {x_104645, b_104641, d_104643}; invoke(t264330, NM(341), SITE(175146), t264331, uint32_t(3)); }); });
(void)({ const Value t264332 = p_104646; ({ const Value t264333[] = {Value(0.0), get(self, NM(224), SITE(175147)), Value(function(w19924, "", 1, {x_104645, k_104644, self}, 2))}; invoke(t264332, NM(53), SITE(175148), t264333, uint32_t(3)); }); });
Value y_104647 = ({ const Value t264334 = l_104642; ({ const Value t264335[] = {TX(19)}; invoke(t264334, NM(41), SITE(175149), t264335, uint32_t(1)); }); });
(void)({ const Value t264336 = TX(17170); set(y_104647, NM(25), t264336, SITE(175150)); t264336; });
(void)({ const Value t264337 = y_104647; ({ const Value t264338[] = {Value(0.0), Value(0.0), get(l_104642, NM(27), SITE(175151)), get(l_104642, NM(40), SITE(175152))}; invoke(t264337, NM(44), SITE(175153), t264338, uint32_t(4)); }); });
(void)({ const Value t264339 = TX(296); set(y_104647, NM(220), t264339, SITE(175154)); t264339; });
(void)({ double t264340 = (num(get(l_104642, NM(27), SITE(175155))) * 0.62); double t264341 = (num(get(l_104642, NM(40), SITE(175156))) * 0.3); double t264342 = (num(get(l_104642, NM(27), SITE(175157))) * 0.8); double t264343 = (num(get(l_104642, NM(40), SITE(175158))) * 1.25); f1760(y_104647, Value(t264340), Value(t264341), Value(t264342), Value(t264343), listed({Value(255.0), Value(216.0), Value(162.0)}), Value(0.58)); });
(void)({ double t264344 = (num(get(l_104642, NM(27), SITE(175159))) * 0.72); double t264345 = (num(get(l_104642, NM(40), SITE(175160))) * 0.3); double t264346 = (num(get(l_104642, NM(27), SITE(175161))) * 0.45); double t264347 = (num(get(l_104642, NM(40), SITE(175162))) * 0.9); f1760(y_104647, Value(t264344), Value(t264345), Value(t264346), Value(t264347), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.2)); });
(void)({ double t264348 = (num(get(l_104642, NM(27), SITE(175163))) * 0.12); double t264349 = (num(get(l_104642, NM(40), SITE(175164))) * 0.75); double t264350 = (num(get(l_104642, NM(27), SITE(175165))) * 0.3); double t264351 = (num(get(l_104642, NM(40), SITE(175166))) * 0.6); f1760(y_104647, Value(t264348), Value(t264349), Value(t264350), Value(t264351), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.26)); });
return undefined;
}
// lock 168168
Value w20124(const Call& c) { (void)c;     Value q2_105387 = c[0]; 
return made(SHAPE(2748), {Value(5.0), Value(0.2), Value(8.4), listed({Value(54.0), Value(60.0), Value(84.0)}), listed({listed({Value(0.0), TX(4414), Value((-10.0)), Value(0.7), Value(0.3)}), listed({Value(0.5), TX(4401), Value((-3.0)), Value(0.3)}), listed({Value(3.4), TX(4409), Value((-9.0)), Value(0.5)}), listed({Value(6.6), TX(4372), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w20125, "torch", 1, {}, 2)), Value(function(w20126, "back", 3, {}, 2)), Value(function(w20129, "live", 0, {}, 2))});
}
// back 169649
Value w20344(const Call& c) { Globals& G = *now_; (void)c;     Value p_106058 = c[0]; Value w_106059 = c[1]; Value h4_106060 = c[2]; 
(void)({ const Value t267982[] = {p_106058, w_106059, h4_106060, made(SHAPE(2780), {Value(1.0), Value(5.9), Value(0.3), listed({TX(17687), TX(17688)})})}; call(G.strip3_5500, undefined, t267982, uint32_t(4)); });
(void)({ const Value t267983[] = {p_106058, w_106059, Value((-0.36)), TX(17615), TX(17616), Value(30.0)}; call(G.grass2_5471, undefined, t267983, uint32_t(6)); });
return undefined;
}
// function 170138
Value w20428(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106252 = c[0]; 
return ({ const Value t268640[] = {p2_106252, Value(2.0)}; call(G.lying_1502, undefined, t268640, uint32_t(2)); });
}
// since 170333
Value w20450(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106312 = c[0]; Value t_106313 = c[1]; Value t268810 = c[2]; if (t268810.undef()) t268810 = Value(0.0); Value a2_106314 = t268810; Value t268811 = c[3]; if (t268811.undef()) t268811 = Value(1.0); Value b_106315 = t268811; 
return (truthy(({ const Value t268813 = get(q2_106312, NM(523), SITE(177315)); truthy(t268813) ? t268813 : get(q2_106312, NM(1726), SITE(177316)); })) ? Value(1.0) : ({ const Value t268812[] = {t_106313, a2_106314, add(a2_106314, b_106315)}; call(G.st3_5365, undefined, t268812, uint32_t(3)); }));
}
// live 170410
Value w20469(const Call& c) { Globals& G = *now_; (void)c;     Value p_106382 = c[0]; Value t_106383 = c[1]; Value q3_106384 = c[2]; 
bool right_106385 = equal(get(q3_106384, NM(917), SITE(177387)), TX(9)); double y_106386 = (num(get(q3_106384, NM(200), SITE(177388))) / 2.0); Value u_106387 = (right_106385 ? ({ const Value t268946[] = {q3_106384, t_106383, Value(0.9), Value(1.4)}; call(G.since_5511, undefined, t268946, uint32_t(4)); }) : Value(0.0)); double mn_106388 = (47.0 - (7.0 * num(u_106387))); double r_106389 = 0.235;
(void)({ const Value t268947 = p_106382; ({ const Value t268948[] = {Value(0.38), Value(0.3), Value(0.2), Value(0.1)}; invoke(t268947, NM(315), SITE(177389), t268948, uint32_t(4)); }); });
(void)({ const Value t268949[] = {p_106382, Value(0.38), Value(y_106386), Value(r_106389), Value(9.0), Value(mn_106388), made(SHAPE(2765), {TX(17286), (truthy(get(q3_106384, NM(523), SITE(177390))) ? Value(12.0) : add(t_106383, Value(4.0)))})}; call(G.clockface_5482, undefined, t268949, uint32_t(7)); });
(void)({ const Value t268950 = p_106382; ({ const Value t268951[] = {Value(0.3), Value((y_106386 + 0.1)), Value(0.1), Value(0.05), TX(7041), Value(0.0)}; invoke(t268950, NM(216), SITE(177391), t268951, uint32_t(6)); }); });
double a2_106390 = ((mn_106388 * num(G.TAU86_5462)) / 60.0);
if (right_106385) {
(void)({ double t268955 = ((0.38 + ((num(({ const Value t268952[] = {Value(a2_106390)}; call(G.sin11_5466, undefined, t268952, uint32_t(1)); })) * r_106389) * 0.55)) + 0.157); double t268956 = ((y_106386 + ((num(({ const Value t268953[] = {Value(a2_106390)}; call(G.cos10_5467, undefined, t268953, uint32_t(1)); })) * r_106389) * 0.55)) - 0.115); f5991(p_106382, TX(470), Value(t268955), Value(t268956), Value((-0.62)), 1.05, ({ Obj* t268954 = object(2); copyInto(t268954, get(G.CUFF_5515, NM(2054), SITE(177392))); t268954->put(NM(114), Value((-1.0))); Value{t268954}; })); });
} else {
(void)({ const Value t268957[] = {p_106382, t_106383, Value(0.66), Value((y_106386 + 0.16)), Value(0.1), Value(0.9)}; call(G.moth_5460, undefined, t268957, uint32_t(6)); });
}
return undefined;
}
// paper 170504
Value w20494(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106456 = c[0]; 
return ({ const Value t269103[] = {Value(0.5), Value(0.0), Value(function(w20495, "", 3, {}, 2)), made(SHAPE(2820), {listed({Value(236.0), Value(228.0), Value(212.0)}), (equal(get(q2_106456, NM(917), SITE(177461)), TX(1229)) ? listed({listed({Value(0.3), TX(693), Value((-8.0)), Value(0.5)})}) : listed({listed({Value(0.4), TX(693), Value((-10.0)), Value(0.5)})})), Value(function(w20497, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269103, uint32_t(4)); });
}
// over 170810
Value w20560(const Call& c) { (void)c;     Value p_106666 = c[0]; Value t_106667 = c[1]; Value q3_106668 = c[2]; 
return ({ const Value t269638 = p_106666; ({ const Value t269639[] = {Value(0.94), add(get(q3_106668, NM(200), SITE(177712)), Value(0.02)), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.55)}; invoke(t269638, NM(314), SITE(177713), t269639, uint32_t(5)); }); });
}
// twohold 171012
Value w20598(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106789 = c[0]; 
return ({ const Value t269942[] = {Value(2.1), Value(0.0), Value(function(w20599, "", 3, {}, 2)), made(SHAPE(2820), {listed({Value(246.0), Value(236.0), Value(218.0)}), listed({listed({Value(1.0), TX(17788), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w20601, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269942, uint32_t(4)); });
}
// at14 171317
Value w20659(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_106982 = c.fn->held_()[0];  Value f3_106984 = c[0]; 
return ({ const Value t270409 = p_106982; ({ const Value t270410[] = {Value(0.0), get(self, NM(224), SITE(178176)), f3_106984}; invoke(t270409, NM(53), SITE(178177), t270410, uint32_t(3)); }); });
}
// scene 171674
Value w20715(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_107076 = c[0]; 
return ({ const Value t270878 = G.tale_4867; ({ const Value t270879[] = {get(self, NM(77), SITE(178673)), id_107076}; invoke(t270878, NM(1983), SITE(178674), t270879, uint32_t(2)); }); });
}
// function 171804
Value w20734(const Call& c) { (void)c;     Value d_107103 = c[0]; 
return get(d_107103, NM(122), SITE(178865));
}
// function 172240
Value w20858(const Call& c) { (void)c;     Value c2_107391 = c[0]; 
return ({ const Value t272101 = ({ const Value t272100 = get(c2_107391, NM(2054), SITE(180014)); truthy(t272100) ? t272100 : Value(array()); }); ({ const Value t272102[] = {Value(function(w20859, "", 2, {}, 2))}; invoke(t272101, NM(472), SITE(180015), t272102, uint32_t(1)); }); });
}
// function 172254
Value w20874(const Call& c) { Globals& G = *now_; (void)c;     Value r_107412 = c[0]; 
return glue({TX(18332), (truthy(element(r_107412, 3.0)) ? TX(633) : TX(2)), TX(18346), element(r_107412, 0.0), TX(2694), ({ const Value t272169[] = {element(r_107412, 1.0)}; call(G.h3_5539, undefined, t272169, uint32_t(1)); }), TX(2694), element(r_107412, 2.0), TX(2695)});
}
// mineNow 172522
Value w20933(const Call& c) { Globals& G = *now_; (void)c;      
if (((less(get(G.S36_5579, NM(110), SITE(180462)), Value(0.0), 0) && !truthy(get(G.S36_5579, NM(1781), SITE(180463)))) && !truthy(({ const Value t272580 = call(G.built2_5558, undefined, nullptr, uint32_t(0)); ({ const Value t272581[] = {Value(function(w20934, "", 1, {}, 2))}; invoke(t272580, NM(55), SITE(180464), t272581, uint32_t(1)); }); })))) {
(void)({ Value t272584 = G.S36_5579; ({ const double t272583 = Jmax(0.0, num(({ const Value t272582[] = {get(G.S36_5579, NM(110), SITE(180465))}; call(G.bodyOf_87, undefined, t272582, uint32_t(1)); }))); set(t272584, NM(110), Value(t272583), SITE(180466)); t272583; }); });
}
(void)call(G.dress7_5595, undefined, nullptr, uint32_t(0));
return get(G.S36_5579, NM(110), SITE(180467));
}
// function 173040
Value w20966(const Call& c) { (void)c;      
return f6036(true);
}
// function 173539
Value w21016(const Call& c) { Globals& G = *now_; (void)c;     Value j_107640 = c[0]; 
(void)(G.hornBook_5693 = j_107640);
(void)({ Value t273247 = G.tour_5823; ({ const Value t273246 = get(j_107640, NM(387), SITE(181121)); set(t273247, NM(387), t273246, SITE(181122)); t273246; }); });
return undefined;
}
// noCruise 173926
Value w21093(const Call& c) { Globals& G = *now_; (void)c;     Value t_107693 = c[0]; 
return (truthy(get(get(G.S36_5579, NM(928), SITE(181417)), NM(925), SITE(181418))) ? TX(2) : (!less(get(t_107693, NM(2317), SITE(181416)), Value(0.0), 1) ? TX(18490) : ((less(get(t_107693, NM(35), SITE(181413)), Value(0.0), 0) || (equal(get(t_107693, NM(35), SITE(181414)), Value(0.0)) && !truthy(get(t_107693, NM(2384), SITE(181415))))) ? TX(18491) : ((Jround(num(get(t_107693, NM(1824), SITE(181412)))) < 20.0) ? glue({TX(18492), Value(std::ceil((20.0 * num(get(G.U_21, NM(135), SITE(181409)))))), TX(197), get(G.U_21, NM(115), SITE(181410)), TX(18493)}) : (less(get(G.S36_5579, NM(535), SITE(181411)), Value(0.02), 1) ? TX(18494) : TX(2))))));
}
// function 174170
Value w21173(const Call& c) { Globals& G = *now_; (void)c;     const Value t274019 = listOf(c[0]); Value k_107803 = element(t274019, 0.0); Value n3_107804 = element(t274019, 1.0); 
return glue({TX(18850), k_107803, TX(4833), (truthy(({ const Value t274021 = ({ const Value t274020[] = {element(get(G.pad2_5848, NM(16), SITE(181873)), k_107803)}; call(G.codes_4546, undefined, t274020, uint32_t(1)); }); ({ const Value t274022[] = {G.chosen_5793}; invoke(t274021, NM(277), SITE(181874), t274022, uint32_t(1)); }); })) ? TX(2415) : TX(2)), TX(4791), n3_107804, TX(4834)});
}
// function 174489
Value w21226(const Call& c) { Globals& G = *now_; (void)c;     Value e_107866 = c[0]; 
if ((equal(get(get(e_107866, NM(3542), SITE(182186)), NM(49), SITE(182187)), TX(18892)) && !truthy(get(get(e_107866, NM(3542), SITE(182188)), NM(495), SITE(182189))))) {
{
(void)({ Value t274415 = get(e_107866, NM(3542), SITE(182195)); ({ const Value t274414 = (truthy(({ const Value t274412 = regex(TX(18561), ""); ({ const Value t274413[] = {get(get(G.drivers_4338, NM(937), SITE(182192)), NM(64), SITE(182193))}; invoke(t274412, NM(210), SITE(182194), t274413, uint32_t(1)); }); })) ? TX(2) : get(get(G.drivers_4338, NM(937), SITE(182190)), NM(64), SITE(182191))); set(t274415, NM(495), t274414, SITE(182196)); t274414; }); });
(void)({ Value t274417 = get(e_107866, NM(3542), SITE(182199)); ({ const Value t274416 = get(get(G.drivers_4338, NM(937), SITE(182197)), NM(64), SITE(182198)); set(t274417, NM(4059), t274416, SITE(182200)); t274416; }); });
}
}
return undefined;
}
// function 174507
Value w21230(const Call& c) { (void)c;      
return f6059(TX(3018), undefined);
}
// rebuild 174700
Value w21256(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6022();
if (equal(get(G.S36_5579, NM(1017), SITE(182255)), TX(38))) {
(void)f6042();
}
return undefined;
}
// seen 174848
Value w21304(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
(void)({ Value t274652; t274652 = ({ const Value t274653 = get(G.rum_5847, NM(3520), SITE(182398)); if (t274653.none()) goto L274651; ({ const Value t274654[] = {TX(4620)}; invoke(t274653, NM(2581), SITE(182399), t274654, uint32_t(1)); }); }); L274651: t274652; });
}
 catch (Thrown& t274650) { (void)t274650; 
} }
(void)f6076();
if (equal(G.sheet9_5774, TX(18499))) {
(void)f6059(G.sheet9_5774, Value(true));
}
if (!truthy(get(G.pad2_5848, NM(101), SITE(182400)))) {
(void)({ const Value t274655[] = {null}; call(G.point_5839, undefined, t274655, uint32_t(1)); });
}
return undefined;
}
void endOf19() {}
extern const Place PLACES19[] = {{(const void*)w162, "germanykit.js:64 function"},
{(const void*)f174, "waterface.js:10 driftOf"},
{(const void*)w319, "road.js:105 function"},
{(const void*)f320, "road.js:114 bend3"}, {(const void*)w320, "road.js:114 bend3"},
{(const void*)w453, "road.js:253 function"},
{(const void*)f510, "massif.js:18 skyline"},
{(const void*)w607, "figure.js:212 fish"},
{(const void*)w613, "figure.js:212 grinder"},
{(const void*)w637, "figure.js:215 gongs"},
{(const void*)w676, "fauna.js:193 function"},
{(const void*)f730, "wildkin.js:114 hare"}, {(const void*)w730, "wildkin.js:114 hare"},
{(const void*)f735, "wildkin.js:132 q2"},
{(const void*)w844, "restplace.js:21 function"},
{(const void*)w868, "restplace.js:45 function"},
{(const void*)g951, "stationlocal.js:80 function"}, {(const void*)w951, "stationlocal.js:80 function"},
{(const void*)w968, "stationlocal.js:92 function"},
{(const void*)w1005, "stationlocal.js:120 function"},
{(const void*)w1111, "stationwild.js:18 function"},
{(const void*)g1112, "stationwild.js:19 function"}, {(const void*)w1112, "stationwild.js:19 function"},
{(const void*)w1139, "stationwild.js:30 function"},
{(const void*)g1177, "stationwild.js:48 function"}, {(const void*)w1177, "stationwild.js:48 function"},
{(const void*)g1210, "stationwild.js:58 function"}, {(const void*)w1210, "stationwild.js:58 function"},
{(const void*)g1225, "stationwild.js:62 function"}, {(const void*)w1225, "stationwild.js:62 function"},
{(const void*)g1229, "stationwild.js:63 function"}, {(const void*)w1229, "stationwild.js:63 function"},
{(const void*)w1284, "stationrest.js:59 function"},
{(const void*)w1357, "stationmoonrest.js:38 function"},
{(const void*)w1361, "stationmoonrest.js:40 function"},
{(const void*)w1506, "africabeasts.js:102 function"},
{(const void*)f1510, "africabeasts.js:105 paintMarks"},
{(const void*)w1531, "carforms.js:384 function"},
{(const void*)w1599, "carart.js:1236 arc"},
{(const void*)w1643, "carart.js:1361 function"},
{(const void*)w1772, "shopwrecks.js:26 function"},
{(const void*)w1775, "shopwrecks.js:31 function"},
{(const void*)w1884, "roadpaint.js:66 function"},
{(const void*)f1946, "light.js:122 grey_"},
{(const void*)f2070, "roadview.js:445 box_"}, {(const void*)w2070, "roadview.js:445 box_"},
{(const void*)f2131, "roadview.js:594 track3"},
{(const void*)f2183, "roadview.js:680 more7"},
{(const void*)w2287, "roadview.js:282 function"},
{(const void*)f2291, "roadview.js:294 fore2"},
{(const void*)w2575, "nevadacity.js:154 function"},
{(const void*)f2677, "stalls.js:46 smoke3"},
{(const void*)f2839, "africaplaces.js:40 snowcaps"},
{(const void*)f3059, "mooncity.js:50 avenue2"},
{(const void*)f3177, "mooncity.js:185 t"},
{(const void*)f3178, "mooncity.js:186 molten"},
{(const void*)f3243, "moonsky.js:26 cometAt"},
{(const void*)f3250, "moonsky.js:48 at14"},
{(const void*)f3355, "dreamview.js:100 rocket"},
{(const void*)f3389, "japankit.js:152 tea"},
{(const void*)f3394, "japankit.js:158 wob"},
{(const void*)f3410, "japankit.js:177 h4"},
{(const void*)w3509, "japantokyo.js:193 function"},
{(const void*)w3665, "coarse.js:42 function"},
{(const void*)f3759, "borewall.js:52 mid5"},
{(const void*)w3762, "borewall.js:55 function"},
{(const void*)w3817, "sites.js:287 fields"},
{(const void*)w3829, "sites.js:313 function"},
{(const void*)w3852, "sites.js:335 function"},
{(const void*)w3919, "form3.js:17 function"},
{(const void*)w3926, "form3.js:26 function"},
{(const void*)f3988, "form3.js:153 n3"},
{(const void*)w4010, "form3.js:122 function"},
{(const void*)f4030, "form3.js:165 root"},
{(const void*)f4203, "meet.js:91 wall2"}, {(const void*)w4203, "meet.js:91 wall2"},
{(const void*)w4218, "meet.js:111 function"},
{(const void*)w4336, "skin.js:22 function"},
{(const void*)w4339, "skin.js:22 function"},
{(const void*)w4427, "solid.js:60 function"},
{(const void*)f4494, "solid.js:94 quad2"},
{(const void*)w4567, "traffic.js:48 function"},
{(const void*)w4572, "traffic.js:57 function"},
{(const void*)f4604, "traffic.js:447 longnose"},
{(const void*)w4637, "rows.js:7 of"},
{(const void*)f4696, "fork.js:14 dim12"},
{(const void*)w4733, "crash.js:143 function"},
{(const void*)w4774, "rival.js:13 function"},
{(const void*)w4784, "radio.js:22 function"},
{(const void*)w4802, "realnames.js:20 real2"},
{(const void*)w4842, "builder.js:117 function"},
{(const void*)f4917, "builder.js:99 safety"},
{(const void*)w5023, "career.js:369 function"},
{(const void*)w5037, "career.js:413 function"},
{(const void*)w5046, "career.js:424 function"},
{(const void*)f5076, "career.js:672 eventInfo"},
{(const void*)f5153, "career.js:871 seasonEnd"},
{(const void*)f5221, "shopcal.js:10 floor9"},
{(const void*)w5275, "shoprudy.js:39 function"},
{(const void*)w5312, "shopmarta.js:21 function"},
{(const void*)w5404, "shopollie.js:94 function"},
{(const void*)w5425, "shopollie.js:144 function"},
{(const void*)f5435, "shopdrive.js:18 put6"},
{(const void*)f5448, "shopdrive.js:36 f3"},
{(const void*)w5486, "shophome.js:48 function"},
{(const void*)w5511, "shophome.js:63 function"},
{(const void*)f5552, "shopshed.js:10 v10"}, {(const void*)w5552, "shopshed.js:10 v10"},
{(const void*)w5600, "shopshed.js:164 view"},
{(const void*)w5629, "shopshed.js:201 fx"},
{(const void*)w5784, "shopacts.js:47 function"},
{(const void*)w5789, "shopacts.js:56 function"},
{(const void*)f5855, "shopacts.js:175 make5"},
{(const void*)w5896, "shopdeal.js:77 function"},
{(const void*)w5900, "shopdeal.js:84 function"},
{(const void*)w6001, "storyart.js:152 function"},
{(const void*)w6175, "draw.js:125 function"},
{(const void*)w6190, "draw.js:176 pastel"},
{(const void*)w6242, "draw.js:258 function"},
{(const void*)w6423, "dials2.js:417 max"},
{(const void*)w6484, "dials.js:87 steel"},
{(const void*)w6527, "dials.js:148 screw"},
{(const void*)w6534, "dials.js:151 fuel"},
{(const void*)w6607, "dials.js:335 back"},
{(const void*)w6635, "dials.js:383 function"},
{(const void*)w6820, "clocks.js:208 function"},
{(const void*)w7002, "motion.js:106 fields"},
{(const void*)w7016, "shelter.js:18 function"},
{(const void*)w7078, "germanykit.js:42 toFro"},
{(const void*)w7140, "germanyview.js:5 near"},
{(const void*)w7271, "germanydom.js:77 stationhall"},
{(const void*)w7279, "germanydom.js:102 regions"},
{(const void*)w7356, "alpsview.js:130 stadel"},
{(const void*)w7388, "alpsview.js:161 painter"},
{(const void*)w7408, "germanysights.js:31 heap"},
{(const void*)w7448, "germanysights.js:108 tablefort"},
{(const void*)w7495, "germanyland.js:21 foothills"},
{(const void*)w7642, "germanylittles.js:96 wheelmonument"},
{(const void*)w7646, "germanylittles.js:101 function"},
{(const void*)w7671, "europe.js:29 species"},
{(const void*)w7676, "europe.js:56 species"},
{(const void*)w7684, "road.js:7 function"},
{(const void*)w7801, "roadfast.js:69 end"},
{(const void*)w7844, "roadclose.js:76 thin"},
{(const void*)w7870, "roadsolid.js:47 function"},
{(const void*)w7946, "roadhand.js:86 home"},
{(const void*)w7975, "traffic.js:19 push"},
{(const void*)w7976, "traffic.js:20 usual"},
{(const void*)w7997, "traffic.js:59 walls"},
{(const void*)w8006, "traffic.js:87 ask"},
{(const void*)w8058, "figure.js:33 kick"},
{(const void*)w8106, "figure.js:82 heavy"},
{(const void*)w8183, "fauna.js:118 function"},
{(const void*)w8233, "roadside.js:29 ground"},
{(const void*)w8386, "roadstop.js:143 move"},
{(const void*)w8404, "roadstop.js:184 function"},
{(const void*)w8564, "stationplays.js:121 function"},
{(const void*)w8582, "stationlife.js:25 constructor"},
{(const void*)w8627, "stationlife.js:104 function"},
{(const void*)w8789, "stationlife.js:262 glass"},
{(const void*)w8807, "stationlife.js:266 blink"},
{(const void*)w8866, "roadherd.js:52 function"},
{(const void*)w8981, "carart.js:1331 function"},
{(const void*)w9073, "shopthings.js:1 plate"},
{(const void*)w9146, "roadage.js:104 function"},
{(const void*)w9149, "roadage.js:111 function"},
{(const void*)w9273, "clouds.js:129 get"},
{(const void*)w9606, "shopwrecks.js:67 function"},
{(const void*)w9611, "shopwrecks.js:77 function"},
{(const void*)w9631, "shopwrecks.js:107 key"},
{(const void*)w9676, "roadpaint.js:13 mixc_"},
{(const void*)w9749, "roadview.js:85 stage"},
{(const void*)f9752, "roadview.js:87 seen2"},
{(const void*)w9785, "roadview.js:126 function"},
{(const void*)w9818, "alpssights.js:35 lakeferry"},
{(const void*)w9841, "alpssights.js:69 newhut"},
{(const void*)f9950, "alpsland.js:35 at14"},
{(const void*)w10012, "alpslittles.js:23 boccia"},
{(const void*)w10128, "nevadaview.js:59 function"},
{(const void*)w10132, "nevadaview.js:90 dusk"},
{(const void*)w10343, "nevadaregions.js:60 species"},
{(const void*)w10371, "nevadasights.js:5 wintry"},
{(const void*)w10384, "nevadasights.js:19 shade3"},
{(const void*)w10388, "nevadasights.js:22 function"},
{(const void*)w10513, "nevadasights.js:163 dairy"},
{(const void*)w10608, "nevadalittles.js:119 sleddogs"},
{(const void*)w10615, "nevadalittles.js:127 roadcyclists"},
{(const void*)w10653, "nevadalittles.js:169 cattleherd"},
{(const void*)w10655, "nevadalittles.js:172 ditchkids"},
{(const void*)f10692, "nevadacity.js:48 w"},
{(const void*)w10721, "nevadacity.js:109 rapids"},
{(const void*)w10728, "nevadacity.js:121 rafts"},
{(const void*)w10815, "africahouses.js:6 lamp4"},
{(const void*)w10838, "africalittles.js:23 shade4"},
{(const void*)w10941, "africaview.js:11 rocks2"},
{(const void*)w10967, "africaview.js:33 function"},
{(const void*)w11321, "asiaplaces.js:30 groves2"},
{(const void*)w11360, "asiaplaces.js:189 glasshouses"},
{(const void*)w11736, "floridaview.js:15 walk"},
{(const void*)f11786, "floridaview.js:155 q2"},
{(const void*)w11812, "floridaview.js:187 function"},
{(const void*)f11821, "floridaview.js:199 r"},
{(const void*)w11832, "floridaview.js:213 waterslides"},
{(const void*)w11835, "floridaview.js:214 function"},
{(const void*)f11872, "floridaview.js:257 man4"},
{(const void*)w11965, "floridaplaces.js:158 buildsite"},
{(const void*)w11976, "floridaplaces.js:165 function"},
{(const void*)w12011, "floridaplaces.js:206 function"},
{(const void*)w12024, "floridaplaces.js:209 function"},
{(const void*)w12180, "florida.js:83 species"},
{(const void*)w12231, "moonplace.js:28 hallAt"},
{(const void*)w12244, "moonstamp.js:5 css3"},
{(const void*)w12255, "moonstamp.js:19 glow"},
{(const void*)w12442, "mooncity.js:127 height"},
{(const void*)w12463, "mooncity.js:242 may"},
{(const void*)w12675, "japankit.js:7 dayOf2"},
{(const void*)w12696, "japankit.js:16 newyear"},
{(const void*)w12881, "japanplaces.js:50 mikan"},
{(const void*)w12983, "japanlittles.js:71 higanbana"},
{(const void*)w13028, "japanlittles.js:116 fireworks"},
{(const void*)w13223, "rails.js:19 function"},
{(const void*)f13322, "sites.js:67 P14"},
{(const void*)w13329, "sites.js:74 seat"},
{(const void*)w13652, "moon.js:139 function"},
{(const void*)w13702, "moon.js:160 avenue"},
{(const void*)w13708, "moon.js:161 function"},
{(const void*)w13795, "form3.js:11 far4"},
{(const void*)w13815, "form3.js:100 flank3"},
{(const void*)w13832, "houses.js:8 function"},
{(const void*)w13987, "scene.js:100 function"},
{(const void*)w14059, "scene.js:142 function"},
{(const void*)w14277, "pen.js:36 function"},
{(const void*)w14365, "traffic.js:137 nose"},
{(const void*)w14434, "traffic.js:269 nose"},
{(const void*)w14462, "traffic.js:294 function"},
{(const void*)w14463, "traffic.js:295 nose"},
{(const void*)w14468, "traffic.js:312 back"},
{(const void*)w14472, "traffic.js:316 function"},
{(const void*)w14515, "traffic.js:411 nose"},
{(const void*)w14516, "traffic.js:414 first"},
{(const void*)w14559, "traffic.js:476 nose"},
{(const void*)w14651, "traffic.js:639 nose"},
{(const void*)w14685, "traffic.js:673 first"},
{(const void*)w14714, "eight.js:104 rear"},
{(const void*)w14780, "young.js:11 function"},
{(const void*)w14875, "young.js:701 front"},
{(const void*)w14878, "young.js:721 draw"},
{(const void*)w14907, "street.js:145 bonnet"},
{(const void*)w14919, "street.js:257 draw"},
{(const void*)w14970, "icons.js:25 vent5"},
{(const void*)w14985, "icons.js:158 dash"},
{(const void*)w14995, "icons.js:307 draw"},
{(const void*)w15144, "groupc.js:5 function"},
{(const void*)w15251, "out.js:6 function"},
{(const void*)f15591, "view.js:68 now4"},
{(const void*)w15602, "view.js:73 function"},
{(const void*)w15695, "room.js:68 function"},
{(const void*)w15710, "young.js:63 door"},
{(const void*)w15794, "cab.js:23 constructor"},
{(const void*)w15878, "scene.js:87 function"},
{(const void*)w15984, "scene.js:406 fetchGear"},
{(const void*)w15989, "scene.js:414 step"},
{(const void*)w16089, "crash.js:92 bits"},
{(const void*)w16187, "strip.js:104 tree"},
{(const void*)w16297, "rival.js:5 along2"},
{(const void*)w16314, "crowd.js:58 here"},
{(const void*)w16404, "crowd.js:293 beds"},
{(const void*)w16410, "surroundlife.js:6 at12"},
{(const void*)w16517, "surroundlife.js:117 function"},
{(const void*)w16555, "surroundlife.js:158 function"},
{(const void*)w16613, "surroundlife.js:208 function"},
{(const void*)w16638, "surround.js:35 function"},
{(const void*)w16689, "surround.js:88 function"},
{(const void*)w16782, "surround.js:173 i_"},
{(const void*)w16803, "surround.js:213 worth"},
{(const void*)w16853, "surround.js:288 function"},
{(const void*)w17004, "announcer.js:24 function"},
{(const void*)w17007, "announcer.js:27 function"},
{(const void*)w17106, "announcer.js:118 hush"},
{(const void*)w17345, "roadaid.js:82 step"},
{(const void*)w17392, "tour.js:78 clad"},
{(const void*)w17461, "tilt.js:10 constructor"},
{(const void*)w17555, "story.js:54 then"},
{(const void*)w17653, "story.js:240 only"},
{(const void*)w17672, "story.js:268 ask"},
{(const void*)w17702, "story.js:313 lines"},
{(const void*)w17711, "story.js:332 ask"},
{(const void*)w17835, "career.js:21 between5"},
{(const void*)w17846, "career.js:79 foreign"},
{(const void*)w17897, "career.js:234 over19"},
{(const void*)w17976, "career.js:407 function"},
{(const void*)w18017, "career.js:488 text"},
{(const void*)w18020, "career.js:489 text"},
{(const void*)w18031, "career.js:492 title"},
{(const void*)f18204, "career.js:665 u"},
{(const void*)w18273, "career.js:966 function"},
{(const void*)w18291, "career.js:989 function"},
{(const void*)f18368, "career.js:1035 one8"},
{(const void*)w18386, "career.js:1046 people"},
{(const void*)w18501, "shoprudy.js:63 function"},
{(const void*)w18533, "shopmarta.js:1 LIVE"},
{(const void*)w18643, "shopunder.js:4 on3"},
{(const void*)f18703, "shopollie.js:102 hand7"},
{(const void*)w18715, "shopollie.js:107 function"},
{(const void*)w18734, "shopollie.js:116 function"},
{(const void*)w18775, "shopollie.js:181 function"},
{(const void*)w18787, "shopollie.js:184 function"},
{(const void*)w18839, "shopdrive.js:1 PLACES"},
{(const void*)w18863, "shopdrive.js:59 function"},
{(const void*)w18902, "shophome.js:25 function"},
{(const void*)w19019, "shophome.js:146 function"},
{(const void*)w19096, "shopshed.js:101 screen4"},
{(const void*)w19120, "shopshed.js:114 fell"},
{(const void*)w19392, "shopsound.js:51 function"},
{(const void*)w19427, "shop.js:47 cues"},
{(const void*)w19492, "shop.js:107 bonnet"},
{(const void*)w19542, "shopview.js:40 function"},
{(const void*)w19563, "shopdeal.js:38 card"},
{(const void*)w19671, "firstplaces.js:7 st"},
{(const void*)w19748, "firstplaces.js:126 function"},
{(const void*)w19749, "firstplaces.js:126 function"},
{(const void*)w19798, "firstevening.js:56 label"},
{(const void*)w19805, "firstevening.js:76 function"},
{(const void*)w19870, "firstevening.js:179 function"},
{(const void*)w19923, "tin.js:75 bake"},
{(const void*)w20124, "weekcard.js:140 lock"},
{(const void*)w20344, "storyart.js:101 back"},
{(const void*)w20428, "storyart.js:141 function"},
{(const void*)w20450, "storyart.js:157 since"},
{(const void*)w20469, "storyart.js:171 live"},
{(const void*)w20494, "storyart.js:183 paper"},
{(const void*)w20560, "storyart.js:204 over"},
{(const void*)w20598, "storyart.js:218 twohold"},
{(const void*)w20659, "storyart.js:267 at14"},
{(const void*)w20715, "careerview.js:71 scene"},
{(const void*)w20734, "careerview.js:96 function"},
{(const void*)w20858, "careerview.js:247 function"},
{(const void*)w20874, "careerview.js:252 function"},
{(const void*)w20933, "main.js:57 mineNow"},
{(const void*)w20966, "main.js:171 function"},
{(const void*)w21016, "main.js:268 function"},
{(const void*)w21093, "main.js:320 noCruise"},
{(const void*)w21173, "main.js:392 function"},
{(const void*)w21226, "main.js:441 function"},
{(const void*)w21230, "main.js:445 function"},
{(const void*)w21256, "main.js:473 rebuild"},
{(const void*)w21304, "main.js:499 seen"},
{(const void*)endOf19, nullptr}};
extern const size_t PLACED19 = sizeof PLACES19 / sizeof(Place);
