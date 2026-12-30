#include "game.hpp"
// chop 11385
Value f171(Value here3_8276, Value t_8277) { Globals& G = *now_; 
double h4_8278 = Jmod((Jmod(num(t_8277), 24.0) + 24.0), 24.0); double day17_8279 = (0.16 + (0.84 * std::exp((-Jpow(((h4_8278 - 14.8) / 4.3), 2.0))))); Value v_8280 = ({ const Value t1869 = get(here3_8276, NM(319), SITE(1211)); !t1869.none() ? t1869 : Value(2.0); }); Value k_8281 = ({ const Value t1870[] = {Value(day17_8279), Value(1.0), ({ const Value t1871[] = {v_8280, Value(5.0), Value(11.0)}; call(G.ease_225, undefined, t1871, uint32_t(3)); })}; call(G.mix3_223, undefined, t1870, uint32_t(3)); });
return ({ const Value t1872[] = {({ const Value t1873[] = {Value(({ double t1875 = (num(v_8280) * num(k_8281)); (t1875 + (0.5 * num(({ const Value t1874 = get(here3_8276, NM(103), SITE(1212)); truthy(t1874) ? t1874 : Value(0.0); })))); })), Value(0.35), Value(10.5)}; call(G.ease_225, undefined, t1873, uint32_t(3)); })}; call(G.clamp4_222, undefined, t1872, uint32_t(1)); });
}
// function 12130
Value w204(const Call& c) { (void)c;     Value R3_8636 = c[0]; 
return Value((truthy(get(R3_8636, NM(63), SITE(1644))) ? 1.0 : 0.0));
}
// function 19335
Value w343(const Call& c) { (void)c;   Box* x2_9718 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9730 = c[0]; 
return ({ const Value t4933 = ({ const Value t4930 = get(q2_9730, NM(371), SITE(3076)); !truthy(t4930) ? t4930 : Value(({ Value t4929 = x2_9718->v; less(t4929, Value((num(get(q2_9730, NM(7), SITE(3077))) - 90.0)), 1); })); }); !truthy(t4933) ? t4933 : Value(({ Value t4932 = x2_9718->v; less(t4932, add(({ Value t4931 = get(q2_9730, NM(7), SITE(3078)); add(t4931, get(q2_9730, NM(58), SITE(3079))); }), Value(90.0)), 0); })); });
}
// function 19057
Value w382(const Call& c) { (void)c;   Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9863 = c[0]; 
return f362(q2_9863, TX(201), REG_9429);
}
// joint3 19070
Value f389(Value c2_9878, Box* levels_9437, Box* wished_9450, Box* REG_9429, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426) { 
return ({ Value t5107 = f384(get(c2_9878, NM(356), SITE(3228)), levels_9437, wished_9450, REG_9429, journeys9_9436, JOURNEYS_9430, seed2_9426); element(t5107, get(c2_9878, NM(110), SITE(3229))); });
}
// crest 19716
Value f454(Value c2_10127, Value q2_10128, double d_10129, Value x_10130, Value y_10131, Value style_10132, double a2_10133) { Globals& G = *now_; 
if (((!truthy(q2_10128) || !equal(Value(kindOf(q2_10128)), TX(98))) || (a2_10133 < 0.02))) {
return undefined;
}
(void)({ const Value t5367 = c2_10127; invoke(t5367, NM(31), SITE(3444), nullptr, uint32_t(0)); });
(void)({ const Value t5368 = c2_10127; ({ const Value t5369[] = {q2_10128}; invoke(t5368, NM(290), SITE(3445), t5369, uint32_t(1)); }); });
(void)({ const Value t5370 = c2_10127; ({ const Value t5371[] = {Value(((-num(x_10130)) * d_10129)), Value(((-num(y_10131)) * d_10129))}; invoke(t5370, NM(180), SITE(3446), t5371, uint32_t(2)); }); });
(void)({ const double t5372 = a2_10133; set(c2_10127, NM(45), Value(t5372), SITE(3447)); t5372; });
(void)({ const Value t5373 = style_10132; set(c2_10127, NM(25), t5373, SITE(3448)); t5373; });
(void)({ const Value t5374 = c2_10127; ({ const Value t5375[] = {({ const Value t5376[] = {q2_10128}; call(G.hole_683, undefined, t5376, uint32_t(1)); }), TX(207)}; invoke(t5374, NM(161), SITE(3449), t5375, uint32_t(2)); }); });
(void)({ const Value t5377 = c2_10127; invoke(t5377, NM(38), SITE(3450), nullptr, uint32_t(0)); });
return undefined;
}
// function 20338
Value w481(const Call& c) { (void)c;     Value x_10357 = c[0]; 
return x_10357;
}
// driver 21192
Value f500(Value o_10531, Value k_10532, Value T4_10533, Value rnd5_10534) { Globals& G = *now_; 
Value c2_10535 = ({ const Value t6479 = ({ const Value t6478 = element(G.CAN_757, k_10532); truthy(t6478) ? t6478 : ({ Value t6477 = G.CAN_757; element(t6477, get(o_10531, NM(135), SITE(4337))); }); }); truthy(t6479) ? t6479 : get(G.CAN_757, NM(592), SITE(4338)); }); Value heavy_10536 = ({ const Value t6480 = G.HEAVY_758; ({ const Value t6481[] = {k_10532}; invoke(t6480, NM(57), SITE(4339), t6481, uint32_t(1)); }); }); Value O2_10537 = (truthy(heavy_10536) ? get(T4_10533, NM(593), SITE(4340)) : get(T4_10533, NM(479), SITE(4341))); double q2_10538 = Jmax((-2.2), num(({ const Value t6482[] = {rnd5_10534}; call(G.bell_766, undefined, t6482, uint32_t(1)); })));
(void)({ const Value t6483 = element(c2_10535, 0.0); set(o_10531, NM(594), t6483, SITE(4342)); t6483; });
(void)({ const double t6484 = (num(element(c2_10535, 1.0)) / 3.6); set(o_10531, NM(13), Value(t6484), SITE(4343)); t6484; });
(void)({ const double t6490 = (num(({ const Value t6489 = ({ const Value t6488 = ({ Value t6486; t6486 = ({ const Value t6487 = get(T4_10533, NM(595), SITE(4344)); if (t6487.none()) goto L6485; element(t6487, k_10532); }); L6485: t6486; }); truthy(t6488) ? t6488 : element(G.CAP_759, k_10532); }); truthy(t6489) ? t6489 : Value((num(element(c2_10535, 1.0)) * 0.97)); })) / 3.6); set(o_10531, NM(596), Value(t6490), SITE(4345)); t6490; });
(void)({ const Value t6491 = heavy_10536; set(o_10531, NM(593), t6491, SITE(4346)); t6491; });
(void)({ const double t6494 = ({ Value t6493 = get(o_10531, NM(596), SITE(4347)); Jmin(num(t6493), (num(({ Value t6492 = element(c2_10535, 2.0); add(t6492, Value(((num(element(c2_10535, 3.0)) * ((q2_10538 > 0.0) ? 1.12 : 0.9)) * q2_10538))); })) / 3.6)); }); set(o_10531, NM(470), Value(t6494), SITE(4348)); t6494; });
if (truthy(({ const Value t6495 = get(T4_10533, NM(597), SITE(4349)); !truthy(t6495) ? t6495 : Value(!truthy(heavy_10536)); }))) {
(void)({ const double t6498 = ({ Value t6497 = get(o_10531, NM(470), SITE(4350)); Jmax(num(t6497), ({ Value t6496 = get(o_10531, NM(596), SITE(4351)); Jmin(num(t6496), (num(get(T4_10533, NM(597), SITE(4352))) / 3.6)); })); }); set(o_10531, NM(470), Value(t6498), SITE(4353)); t6498; });
}
(void)({ const Value t6503 = ({ const Value t6499[] = {({ Value t6502 = element(O2_10537, 0.0); add(t6502, Value(({ Value t6501 = element(O2_10537, 1.0); (num(t6501) * num(({ const Value t6500[] = {rnd5_10534}; call(G.bell_766, undefined, t6500, uint32_t(1)); }))); }))); }), Value(0.8), element(O2_10537, 2.0)}; call(G.clamp4_222, undefined, t6499, uint32_t(3)); }); set(o_10531, NM(479), t6503, SITE(4354)); t6503; });
(void)({ const double t6505 = (truthy(heavy_10536) ? 1.0 : ({ double t6504 = (1.1 + Jmin(1.2, (num(get(o_10531, NM(594), SITE(4355))) / 220.0))); (t6504 + (0.3 * num(call(rnd5_10534, undefined, nullptr, uint32_t(0))))); })); set(o_10531, NM(598), Value(t6505), SITE(4356)); t6505; });
(void)({ const double t6506 = (truthy(heavy_10536) ? 1.0 : (0.5 + (0.2 * num(call(rnd5_10534, undefined, nullptr, uint32_t(0)))))); set(o_10531, NM(599), Value(t6506), SITE(4357)); t6506; });
(void)({ const double t6507 = (truthy(heavy_10536) ? 1.1 : (1.5 + (0.5 * num(call(rnd5_10534, undefined, nullptr, uint32_t(0)))))); set(o_10531, NM(600), Value(t6507), SITE(4358)); t6507; });
(void)({ const double t6508 = (truthy(heavy_10536) ? 1.6 : (1.15 + (0.5 * num(call(rnd5_10534, undefined, nullptr, uint32_t(0)))))); set(o_10531, NM(303), Value(t6508), SITE(4359)); t6508; });
(void)({ const double t6509 = 4.6; set(o_10531, NM(84), Value(t6509), SITE(4360)); t6509; });
return o_10531;
}
// fiddle 25873
Value w625(const Call& c) { (void)c;   const Value S37_10988 = c.fn->held_()[0]; const Value L3_10979 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value disc_10987 = c.fn->held_()[3]; const Value x_10991 = c.fn->held_()[4]; const Value y_10992 = c.fn->held_()[5]; const Value line8_10984 = c.fn->held_()[6]; const Value c2_10980 = c.fn->held_()[7]; const Value w_10981 = c.fn->held_()[8];   
Value a2_11048 = listed({add(element(S37_10988, 0.0), Value(0.1)), add(element(S37_10988, 1.0), Value(0.07))});
(void)({ Value t8067 = listed({a2_11048, listed({add(element(L3_10979, 0.0), Value(0.1)), add(element(L3_10979, 1.0), Value(0.02))})}); f556(t8067, 0.03, ({ const Value t8066[] = {TX(411)}; call(tint4_10983, undefined, t8066, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ const Value t8068[] = {add(element(a2_11048, 0.0), Value(0.06)), element(a2_11048, 1.0), Value(0.08), ({ const Value t8069[] = {TX(414)}; call(tint4_10983, undefined, t8069, uint32_t(1)); })}; call(disc_10987, undefined, t8068, uint32_t(4)); });
(void)({ const Value t8070[] = {add(element(a2_11048, 0.0), Value(0.17)), Value((num(element(a2_11048, 1.0)) - 0.005)), Value(0.065), ({ const Value t8071[] = {TX(414)}; call(tint4_10983, undefined, t8071, uint32_t(1)); })}; call(disc_10987, undefined, t8070, uint32_t(4)); });
(void)({ Value t8073 = listed({listed({Value((num(x_10991) - 0.1)), Value((num(y_10992) - 0.3))}), listed({add(x_10991, Value(0.08)), add(y_10992, Value(0.3))})}); f556(t8073, 0.014, ({ const Value t8072[] = {TX(415)}; call(tint4_10983, undefined, t8072, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// trace_ 26620
Value f671(Value l_11310, Box* c2_11072) { 
(void)({ const Value t9011 = c2_11072->v; ({ const Value t9012[] = {element(element(l_11310, 0.0), 0.0), element(element(l_11310, 0.0), 1.0)}; invoke(t9011, NM(166), SITE(5843), t9012, uint32_t(2)); }); });
{ double i_11311 = 1.0;
for (; ({ double t9014 = i_11311; less(Value(t9014), lengthOf(l_11310, SITE(5844)), 2); }); (i_11311 = (i_11311 + 1.0))) {
{
Value a2_11312 = element(l_11310, ({ double t9015 = i_11311; Jmod(t9015, num(lengthOf(l_11310, SITE(5845)))); })); Value b_11313 = element(l_11310, ({ double t9016 = (i_11311 + 1.0); Jmod(t9016, num(lengthOf(l_11310, SITE(5846)))); }));
if ((i_11311 < 7.0)) {
(void)({ const Value t9017 = c2_11072->v; ({ const Value t9018[] = {element(a2_11312, 0.0), element(a2_11312, 1.0), Value((num(({ Value t9019 = element(a2_11312, 0.0); add(t9019, element(b_11313, 0.0)); })) / 2.0)), Value((num(({ Value t9020 = element(a2_11312, 1.0); add(t9020, element(b_11313, 1.0)); })) / 2.0))}; invoke(t9017, NM(212), SITE(5847), t9018, uint32_t(4)); }); });
} else {
(void)({ const Value t9021 = c2_11072->v; ({ const Value t9022[] = {element(a2_11312, 0.0), element(a2_11312, 1.0)}; invoke(t9021, NM(165), SITE(5848), t9022, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t9023 = c2_11072->v; invoke(t9023, NM(164), SITE(5849), nullptr, uint32_t(0)); });
return undefined;
}
// edge5 27442
Value f698(double k_11527, bool fine_11445, Value al_11488, Value c2_11432, Value line8_11449, double lw_11448) { 
if (!fine_11445) {
return undefined;
}
(void)({ const double t10195 = (num(al_11488) * 0.7); set(c2_11432, NM(45), Value(t10195), SITE(6663)); t10195; });
(void)({ const Value t10196 = line8_11449; set(c2_11432, NM(158), t10196, SITE(6664)); t10196; });
(void)({ const double t10197 = (lw_11448 * k_11527); set(c2_11432, NM(162), Value(t10197), SITE(6665)); t10197; });
(void)({ const Value t10198 = c2_11432; invoke(t10198, NM(163), SITE(6666), nullptr, uint32_t(0)); });
(void)({ const Value t10199 = al_11488; set(c2_11432, NM(45), t10199, SITE(6667)); t10199; });
return undefined;
}
// natural 29024
Value f742(Value o_11976, Value dry6_11977) { Globals& G = *now_; 
Value r_11978 = ({ const Value t11769[] = {element(o_11976, 0.0)}; call(G.lin_966, undefined, t11769, uint32_t(1)); }); Value g_11979 = ({ const Value t11770[] = {element(o_11976, 1.0)}; call(G.lin_966, undefined, t11770, uint32_t(1)); }); Value b_11980 = ({ const Value t11771[] = {element(o_11976, 2.0)}; call(G.lin_966, undefined, t11771, uint32_t(1)); }); double l_11981 = Jcbrt(({ double t11773 = ({ double t11772 = (0.4122214708 * num(r_11978)); (t11772 + (0.5363325363 * num(g_11979))); }); (t11773 + (0.0514459929 * num(b_11980))); })); double m3_11982 = Jcbrt(({ double t11775 = ({ double t11774 = (0.2119034982 * num(r_11978)); (t11774 + (0.6806995451 * num(g_11979))); }); (t11775 + (0.1073969566 * num(b_11980))); })); double s2_11983 = Jcbrt(({ double t11777 = ({ double t11776 = (0.0883024619 * num(r_11978)); (t11776 + (0.2817188376 * num(g_11979))); }); (t11777 + (0.6299787005 * num(b_11980))); }));
double L3_11984 = (((0.2104542553 * l_11981) + (0.793617785 * m3_11982)) - (0.0040720468 * s2_11983)); double A3_11985 = (((1.9779984951 * l_11981) - (2.428592205 * m3_11982)) + (0.4505937099 * s2_11983)); double B12_11986 = (((0.0259040371 * l_11981) + (0.7827717662 * m3_11982)) - (0.808675766 * s2_11983)); double C5_11987 = Jhypot(A3_11985, B12_11986);
if (((L3_11984 < 0.05) || (C5_11987 < 0.004))) {
return o_11976;
}
double h4_11988 = (std::atan2(B12_11986, A3_11985) / G.DEG_970);
if ((h4_11988 < 0.0)) {
(void)(h4_11988 = (h4_11988 + 360.0));
}
double green4_11989 = ({ Value t11780 = ({ const Value t11778[] = {Value(h4_11988), Value(102.0), Value(112.0)}; call(G.step_968, undefined, t11778, uint32_t(3)); }); (num(t11780) * (1.0 - num(({ const Value t11779[] = {Value(h4_11988), Value(152.0), Value(170.0)}; call(G.step_968, undefined, t11779, uint32_t(3)); })))); }); double wan_11990 = (truthy(dry6_11977) ? ({ Value t11783 = ({ const Value t11781[] = {Value(h4_11988), Value(66.0), Value(78.0)}; call(G.step_968, undefined, t11781, uint32_t(3)); }); (num(t11783) * (1.0 - num(({ const Value t11782[] = {Value(h4_11988), Value(102.0), Value(112.0)}; call(G.step_968, undefined, t11782, uint32_t(3)); })))); }) : 0.0);
if (((green4_11989 + wan_11990) < 0.002)) {
return o_11976;
}
double q2_11991 = (C5_11987 / L3_11984); double q22_11992 = ({ double t11786 = (q2_11991 + ((num(({ const Value t11784[] = {Value(q2_11991), Value(0.095), Value(0.42)}; call(G.knee_969, undefined, t11784, uint32_t(3)); })) - q2_11991) * green4_11989)); (t11786 + ((num(({ const Value t11785[] = {Value(q2_11991), Value(0.075), Value(0.45)}; call(G.knee_969, undefined, t11785, uint32_t(3)); })) - q2_11991) * wan_11990)); }); double h22_11993 = ((h4_11988 > 124.0) ? ({ double t11788 = h4_11988; (t11788 + (({ double t11787 = (124.0 + ((h4_11988 - 124.0) * 0.35)); (t11787 - h4_11988); }) * green4_11989)); }) : h4_11988); double a2_11994 = ((q22_11992 * L3_11984) * std::cos((h22_11993 * G.DEG_970))); double e_11995 = ((q22_11992 * L3_11984) * std::sin((h22_11993 * G.DEG_970)));
double l1_11996 = Jpow(((L3_11984 + (0.3963377774 * a2_11994)) + (0.2158037573 * e_11995)), 3.0); double m1_11997 = Jpow(((L3_11984 - (0.1055613458 * a2_11994)) - (0.0638541728 * e_11995)), 3.0); double s1_11998 = Jpow(((L3_11984 - (0.0894841775 * a2_11994)) - (1.291485548 * e_11995)), 3.0);
return listed({({ const Value t11789[] = {Value((((4.0767416621 * l1_11996) - (3.3077115913 * m1_11997)) + (0.2309699292 * s1_11998)))}; call(G.out2_967, undefined, t11789, uint32_t(1)); }), ({ const Value t11790[] = {Value(((((-1.2684380046) * l1_11996) + (2.6097574011 * m1_11997)) - (0.3413193965 * s1_11998)))}; call(G.out2_967, undefined, t11790, uint32_t(1)); }), ({ const Value t11791[] = {Value(((((-0.0041960863) * l1_11996) - (0.7034186147 * m1_11997)) + (1.707614701 * s1_11998)))}; call(G.out2_967, undefined, t11791, uint32_t(1)); })});
}
// function 29897
Value w775(const Call& c) { (void)c;     Value v_12225 = c[0]; 
return Value((num(v_12225) * 0.86));
}
// function 29975
Value w787(const Call& c) { (void)c;   const Value x_12265 = c.fn->held_()[0]; const double y02_12274 = num(c.fn->held_()[1]); const double h4_12275 = num(c.fn->held_()[2]); const bool till2_12273 = truthy(c.fn->held_()[3]); const Value w_12266 = c.fn->held_()[4];  Value e_12277 = c[0]; 
return listed({listed({x_12265, Value((y02_12274 + ((num(e_12277) * h4_12275) / (till2_12273 ? 4.0 : 5.0))))}), listed({add(x_12265, w_12266), Value((y02_12274 + ((num(e_12277) * h4_12275) / (till2_12273 ? 4.0 : 5.0))))})});
}
// disc 30243
Value w818(const Call& c) { (void)c; Value self = c.self;  const Value c2_12414 = c.fn->held_()[0]; const double m3_12426 = num(c.fn->held_()[1]); const Value css12_12416 = c.fn->held_()[2];  Value x_12454 = c[0]; Value y_12455 = c[1]; Value r_12456 = c[2]; Value fill_12457 = c[3]; 
(void)({ const Value t12846 = c2_12414; invoke(t12846, NM(159), SITE(8226), nullptr, uint32_t(0)); });
(void)({ const Value t12847 = c2_12414; ({ const Value t12848[] = {({ const Value t12849 = self; ({ const Value t12850[] = {x_12454}; invoke(t12849, NM(83), SITE(8227), t12850, uint32_t(1)); }); }), ({ const Value t12851 = self; ({ const Value t12852[] = {y_12455, x_12454}; invoke(t12851, NM(241), SITE(8228), t12852, uint32_t(2)); }); }), Value((num(r_12456) * m3_12426)), Value(0.0), Value(7.0)}; invoke(t12847, NM(175), SITE(8229), t12848, uint32_t(5)); }); });
(void)({ const Value t12854 = (equal(Value(kindOf(fill_12457)), TX(100)) ? fill_12457 : ({ const Value t12853[] = {fill_12457, Value(1.0)}; call(css12_12416, undefined, t12853, uint32_t(2)); })); set(c2_12414, NM(25), t12854, SITE(8230)); t12854; });
(void)({ const Value t12855 = c2_12414; invoke(t12855, NM(161), SITE(8231), nullptr, uint32_t(0)); });
return undefined;
}
// function 31017
Value w872(const Call& c) { (void)c;   const Value K_12626 = c.fn->held_()[0]; const Value r_12640 = c.fn->held_()[1]; const Value i_12627 = c.fn->held_()[2];  Value q2_12695 = c[0]; Value e_12696 = c[1]; 
return ({ const Value t13391 = ({ Value t13390 = get(K_12626, NM(372), SITE(8599)); element(t13390, get(K_12626, NM(373), SITE(8600))); }); ({ const Value t13392[] = {Value(Jmod(num(add(q2_12695, f850(Value(40.0), i_12627))), 1.0)), Value(0.0), ({ const Value t13393 = get(i_12627, NM(428), SITE(8601)); !t13393.none() ? t13393 : Value(200.0); })}; invoke(t13391, NM(892), SITE(8602), t13392, uint32_t(3)); }); });
}
// function 31599
Value w916(const Call& c) { (void)c;   const Value S37_12905 = c.fn->held_()[0];  Value a2_12907 = c[0]; Value i_12908 = c[1]; 
return ({ const Value t14286 = a2_12907; ({ const Value t14287[] = {add(Value((num(get(S37_12905, NM(7), SITE(9073))) - 1.5)), i_12908), get(S37_12905, NM(108), SITE(9074))}; invoke(t14286, NM(918), SITE(9075), t14287, uint32_t(2)); }); });
}
// function 31836
static Sleeper g966(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13005 = c[0]; 
Value a2_13006 = ({ const Value t14763 = S37_13005; ({ const Value t14764[] = {({ Obj* t14765 = object(9); copyInto(t14765, ({ const Value t14766 = S37_13005; ({ const Value t14767[] = {TX(672)}; invoke(t14766, NM(909), SITE(9395), t14767, uint32_t(1)); }); })); t14765->put(NM(130), TX(989)); t14765->put(NM(131), TX(989)); t14765->put(NM(133), TX(990)); t14765->put(NM(666), Value(1.0)); t14765->put(NM(143), Value(0.0)); t14765->put(NM(140), Value(0.0)); t14765->put(NM(141), Value(0.0)); t14765->put(NM(139), Value(0.0)); Value{t14765}; }), TX(12)}; invoke(t14763, NM(920), SITE(9396), t14764, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14768 = a2_13006; ({ const Value t14769[] = {get(S37_13005, NM(7), SITE(9397)), get(S37_13005, NM(108), SITE(9398))}; invoke(t14768, NM(918), SITE(9399), t14769, uint32_t(2)); }); })});
Value k_13007 = ({ const Value t14770[] = {S37_13005, listed({TX(886), TX(944), TX(718)}), Value(2.0), TX(9), Value(0.7)}; call(G.group_1109, undefined, t14770, uint32_t(5)); });
(void)(co_await Each{({ const Value t14771 = S37_13005; ({ Arr* t14772 = array(1); spread(t14772, ({ const Value t14773 = k_13007; ({ const Value t14774[] = {Value(function(w967, "", 2, {S37_13005}, 2))}; invoke(t14773, NM(16), SITE(9400), t14774, uint32_t(1)); }); })); const Value t14772r = invoke(t14771, NM(270), SITE(9401), t14772->a, uint32_t(t14772->n)); keep(t14772); t14772r; }); })});
(void)({ const Value t14775 = k_13007; ({ const Value t14776[] = {Value(function(w968, "", 1, {}, 2))}; invoke(t14775, NM(21), SITE(9402), t14776, uint32_t(1)); }); });
(void)({ const double t14777 = 1.0; set(a2_13006, NM(114), Value(t14777), SITE(9403)); t14777; });
(void)(co_await Each{({ const Value t14778 = S37_13005; ({ const Value t14779[] = {({ const Value t14780 = a2_13006; ({ const Value t14781[] = {TX(790), Value(2.5)}; invoke(t14780, NM(922), SITE(9404), t14781, uint32_t(2)); }); }), ({ const Value t14782 = element(k_13007, 0.0); ({ const Value t14783[] = {TX(620), Value(2.5), made(SHAPE(104), {TX(59)})}; invoke(t14782, NM(922), SITE(9405), t14783, uint32_t(3)); }); }), ({ const Value t14784 = element(k_13007, 1.0); ({ const Value t14785[] = {TX(731), Value(2.5)}; invoke(t14784, NM(922), SITE(9406), t14785, uint32_t(2)); }); })}; invoke(t14778, NM(270), SITE(9407), t14779, uint32_t(3)); }); })});
(void)({ const Value t14786 = S37_13005; ({ const Value t14787[] = {TX(958), Value((-20.0)), element(k_13007, 1.0)}; invoke(t14786, NM(902), SITE(9408), t14787, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14788 = S37_13005; ({ const Value t14789[] = {({ const Value t14790 = a2_13006; ({ const Value t14791[] = {TX(991), Value(3.0)}; invoke(t14790, NM(922), SITE(9409), t14791, uint32_t(2)); }); }), ({ const Value t14792 = element(k_13007, 0.0); ({ const Value t14793[] = {TX(991), Value(3.0), made(SHAPE(104), {TX(59)})}; invoke(t14792, NM(922), SITE(9410), t14793, uint32_t(3)); }); }), ({ const Value t14794 = element(k_13007, 1.0); ({ const Value t14795[] = {TX(816), Value(3.0)}; invoke(t14794, NM(922), SITE(9411), t14795, uint32_t(2)); }); })}; invoke(t14788, NM(270), SITE(9412), t14789, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14796 = a2_13006; ({ const Value t14797[] = {TX(674), Value(5.0), made(SHAPE(104), {TX(694)})}; invoke(t14796, NM(922), SITE(9413), t14797, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14798 = S37_13005; ({ Arr* t14799 = array(2); t14799->push(({ const Value t14800 = a2_13006; ({ const Value t14801[] = {Value((-1.0))}; invoke(t14800, NM(924), SITE(9414), t14801, uint32_t(1)); }); })); spread(t14799, ({ const Value t14802 = k_13007; ({ const Value t14803[] = {Value(function(w969, "", 1, {}, 2))}; invoke(t14802, NM(16), SITE(9415), t14803, uint32_t(1)); }); })); const Value t14799r = invoke(t14798, NM(270), SITE(9416), t14799->a, uint32_t(t14799->n)); keep(t14799); t14799r; }); })});
co_return undefined;
}
Value w966(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g966(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32509
static Sleeper g1078(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13231 = c.fn->held_()[0]; const Value i_13239 = c.fn->held_()[1]; const Value a2_13238 = c.fn->held_()[2]; const Value p_13236 = c.fn->held_()[3]; const Value d_13237 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t16267 = S37_13231; ({ const Value t16268[] = {({ double t16271 = (0.12 * num(i_13239)); add(Value(t16271), ({ const Value t16269 = S37_13231; ({ const Value t16270[] = {Value(0.0), Value(0.2)}; invoke(t16269, NM(115), SITE(10433), t16270, uint32_t(2)); }); })); })}; invoke(t16267, NM(856), SITE(10434), t16268, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16272 = a2_13238; ({ const Value t16273[] = {p_13236, d_13237}; invoke(t16272, NM(922), SITE(10435), t16273, uint32_t(2)); }); })});
co_return undefined;
}
Value w1078(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1078(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33112
Value w1164(const Call& c) { (void)c;   const Value S37_13409 = c.fn->held_()[0]; const Value D9_13411 = c.fn->held_()[1];  Value a2_13433 = c[0]; Value i_13434 = c[1]; 
return ({ const Value t17727 = Value(function(w1165, "", 0, {S37_13409, i_13434, a2_13433, D9_13411}, 0)); call(t17727, undefined, nullptr, uint32_t(0)); });
}
// function 33201
static Sleeper g1174(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13446 = c[0]; 
Value v_13447 = (co_await Each{({ const Value t17758 = S37_13446; ({ const Value t17759[] = {made(SHAPE(230), {TX(1108)})}; invoke(t17758, NM(930), SITE(11427), t17759, uint32_t(1)); }); })});
if (!truthy(v_13447)) {
co_return undefined;
}
Value a2_13448 = ({ const Value t17760 = v_13447; ({ const Value t17761[] = {TX(684)}; invoke(t17760, NM(924), SITE(11428), t17761, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17762 = a2_13448; ({ const Value t17763[] = {add(get(v_13447, NM(533), SITE(11429)), Value(0.5)), get(v_13447, NM(84), SITE(11430))}; invoke(t17762, NM(918), SITE(11431), t17763, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17764 = a2_13448; ({ const Value t17765[] = {TX(657), Value(12.0), made(SHAPE(210), {TX(1082), Value((-1.0))})}; invoke(t17764, NM(922), SITE(11432), t17765, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17766 = a2_13448; ({ const Value t17767[] = {({ const Value t17768[] = {S37_13446}; call(G.door_1111, undefined, t17768, uint32_t(1)); }), get(G.Z_1127, NM(341), SITE(11433))}; invoke(t17766, NM(918), SITE(11434), t17767, uint32_t(2)); }); })});
(void)({ const Value t17769 = S37_13446; ({ const Value t17770[] = {TX(1136), Value((-20.0)), a2_13448}; invoke(t17769, NM(902), SITE(11435), t17770, uint32_t(3)); }); });
Value buy2_13449 = ({ const Value t17771 = S37_13446; ({ const Value t17772[] = {({ const Value t17773 = a2_13448; ({ const Value t17774[] = {Value(60.0)}; invoke(t17773, NM(360), SITE(11436), t17774, uint32_t(1)); }); })}; invoke(t17771, NM(317), SITE(11437), t17772, uint32_t(1)); }); });
Value t_13450 = ({ const Value t17775 = S37_13446; ({ const Value t17776[] = {({ Obj* t17777 = object(4); copyInto(t17777, ({ const Value t17778 = S37_13446; ({ const Value t17779[] = {TX(1137)}; invoke(t17778, NM(909), SITE(11438), t17779, uint32_t(1)); }); })); t17777->put(NM(662), Value(0.0)); t17777->put(NM(143), Value(1.0)); t17777->put(NM(144), TX(1143)); Value{t17777}; }), TX(12)}; invoke(t17775, NM(920), SITE(11439), t17776, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17780 = t_13450; ({ const Value t17781[] = {Value((num(get(v_13447, NM(533), SITE(11440))) - 1.4)), get(v_13447, NM(84), SITE(11441)), made(SHAPE(181), {Value(1.0)})}; invoke(t17780, NM(918), SITE(11442), t17781, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17782 = t_13450; ({ const Value t17783[] = {TX(60), Value(1.6), made(SHAPE(183), {Value((-1.0))})}; invoke(t17782, NM(922), SITE(11443), t17783, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17784 = t_13450; ({ const Value t17785[] = {TX(180), Value(1.4), made(SHAPE(183), {Value(1.0)})}; invoke(t17784, NM(922), SITE(11444), t17785, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17786 = v_13447; ({ const Value t17787[] = {t_13450}; invoke(t17786, NM(931), SITE(11445), t17787, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17788 = S37_13446; ({ const Value t17789[] = {Value(0.6)}; invoke(t17788, NM(856), SITE(11446), t17789, uint32_t(1)); }); })});
(void)({ const Value t17790 = v_13447; invoke(t17790, NM(932), SITE(11447), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17791 = S37_13446; ({ const Value t17792[] = {Value(1.1)}; invoke(t17791, NM(856), SITE(11448), t17792, uint32_t(1)); }); })});
(void)({ const Value t17793 = S37_13446; ({ const Value t17794[] = {TX(1144), Value((-12.0)), v_13447}; invoke(t17793, NM(902), SITE(11449), t17794, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17795 = S37_13446; ({ const Value t17796[] = {Value(1.0)}; invoke(t17795, NM(856), SITE(11450), t17796, uint32_t(1)); }); })});
(void)({ const Value t17797 = v_13447; invoke(t17797, NM(955), SITE(11451), nullptr, uint32_t(0)); });
(void)({ const bool t17798 = true; set(buy2_13449, NM(860), Value(t17798), SITE(11452)); t17798; });
Value LR_13451 = get(get(S37_13446, NM(873), SITE(11453)), NM(419), SITE(11454));
if (truthy(LR_13451)) {
(void)({ const Value t17801 = ({ const Value t17799 = get(LR_13451, NM(554), SITE(11455)); ({ const Value t17800[] = {Value(function(w1175, "", 1, {a2_13448}, 2))}; invoke(t17799, NM(52), SITE(11456), t17800, uint32_t(1)); }); }); set(LR_13451, NM(554), t17801, SITE(11457)); t17801; });
}
(void)({ const bool t17802 = false; set(a2_13448, NM(952), Value(t17802), SITE(11458)); t17802; });
(void)({ const Value t17803 = ({ 0.0; undefined; }); set(a2_13448, NM(57), t17803, SITE(11459)); t17803; });
(void)({ const double t17804 = 0.0; set(a2_13448, NM(145), Value(t17804), SITE(11460)); t17804; });
if (!truthy(get(a2_13448, NM(431), SITE(11461)))) {
{
(void)({ const Value t17806 = ({ const Value t17805[] = {S37_13446}; call(G.door_1111, undefined, t17805, uint32_t(1)); }); set(a2_13448, NM(7), t17806, SITE(11462)); t17806; });
(void)({ const Value t17807 = get(G.Z_1127, NM(111), SITE(11463)); set(a2_13448, NM(108), t17807, SITE(11464)); t17807; });
}
}
(void)({ const Value t17808 = S37_13446; ({ const Value t17809[] = {TX(1053), Value((-8.0)), a2_13448}; invoke(t17808, NM(902), SITE(11465), t17809, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17810 = a2_13448; ({ const Value t17811[] = {add(({ const Value t17812[] = {S37_13446}; call(G.door_1111, undefined, t17812, uint32_t(1)); }), Value(5.0)), get(G.Z_1127, NM(111), SITE(11466)), made(SHAPE(191), {Value(true)})}; invoke(t17810, NM(918), SITE(11467), t17811, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17813 = a2_13448; ({ const Value t17814[] = {TX(926), Value(2.5)}; invoke(t17813, NM(922), SITE(11468), t17814, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17815 = a2_13448; ({ const Value t17816[] = {TX(923), Value(2.4)}; invoke(t17815, NM(922), SITE(11469), t17816, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17817 = a2_13448; ({ const Value t17818[] = {TX(735), Value(6.0), made(SHAPE(104), {TX(59)})}; invoke(t17817, NM(922), SITE(11470), t17818, uint32_t(3)); }); })});
Value c2_13452 = ({ const Value t17823 = ({ const Value t17819 = S37_13446; ({ const Value t17820[] = {Value(0.7)}; invoke(t17819, NM(221), SITE(11471), t17820, uint32_t(1)); }); }); !truthy(t17823) ? t17823 : (co_await Each{({ const Value t17821[] = {S37_13446, Value((num(({ const Value t17822[] = {S37_13446}; call(G.door_1111, undefined, t17822, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_6062, undefined, t17821, uint32_t(3)); })}); });
if (truthy(c2_13452)) {
{
Value p_13454 = ({ const Value t17824 = c2_13452; ({ const Value t17825[] = {({ const Value t17826 = S37_13446; invoke(t17826, NM(953), SITE(11472), nullptr, uint32_t(0)); })}; invoke(t17824, NM(924), SITE(11473), t17825, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17827 = S37_13446; ({ const Value t17828[] = {({ const Value t17829 = p_13454; ({ const Value t17830[] = {Value((num(get(a2_13448, NM(7), SITE(11474))) - 0.9)), get(G.Z_1127, NM(111), SITE(11475)), made(SHAPE(191), {Value(true)})}; invoke(t17829, NM(918), SITE(11476), t17830, uint32_t(3)); }); }), ({ const Value t17831 = a2_13448; ({ const Value t17832[] = {TX(762), Value(3.0)}; invoke(t17831, NM(922), SITE(11477), t17832, uint32_t(2)); }); })}; invoke(t17827, NM(270), SITE(11478), t17828, uint32_t(2)); }); })});
(void)({ const double t17833 = (-1.0); set(a2_13448, NM(114), Value(t17833), SITE(11479)); t17833; });
(void)(co_await Each{({ const Value t17834 = S37_13446; ({ const Value t17835[] = {({ const Value t17836 = p_13454; ({ const Value t17837[] = {TX(920), Value(6.0), made(SHAPE(210), {TX(693), Value(1.0)})}; invoke(t17836, NM(922), SITE(11480), t17837, uint32_t(3)); }); }), ({ const Value t17838 = a2_13448; ({ const Value t17839[] = {TX(923), Value(6.0)}; invoke(t17838, NM(922), SITE(11481), t17839, uint32_t(2)); }); })}; invoke(t17834, NM(270), SITE(11482), t17835, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17840 = a2_13448; ({ const Value t17841[] = {TX(470), Value(2.0), made(SHAPE(183), {Value(1.0)})}; invoke(t17840, NM(922), SITE(11483), t17841, uint32_t(3)); }); })});
(void)({ const Value t17842 = S37_13446; ({ const Value t17843[] = {({ const Value t17844 = Value(function(w1176, "", 0, {a2_13448, c2_13452}, 0)); call(t17844, undefined, nullptr, uint32_t(0)); })}; invoke(t17842, NM(317), SITE(11484), t17843, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17845 = c2_13452; ({ const Value t17846[] = {p_13454}; invoke(t17845, NM(931), SITE(11485), t17846, uint32_t(1)); }); })});
(void)({ const Value t17847 = c2_13452; invoke(t17847, NM(932), SITE(11486), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17848 = S37_13446; ({ const Value t17849[] = {Value(2.0)}; invoke(t17848, NM(856), SITE(11487), t17849, uint32_t(1)); }); })});
(void)({ const Value t17850 = S37_13446; ({ const Value t17851[] = {TX(737), Value((-10.0)), c2_13452}; invoke(t17850, NM(902), SITE(11488), t17851, uint32_t(3)); }); });
(void)({ const Value t17852 = c2_13452; invoke(t17852, NM(955), SITE(11489), nullptr, uint32_t(0)); });
}
} else {
(void)(co_await Each{({ const Value t17853 = a2_13448; ({ const Value t17854[] = {Value(1.0)}; invoke(t17853, NM(924), SITE(11490), t17854, uint32_t(1)); }); })});
}
co_return undefined;
}
Value w1174(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1174(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33754
static Sleeper g1224(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_13564 = c.fn->held_()[0]; const Value v_13561 = c.fn->held_()[1]; Box* i_13563 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S37_13560 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t18932 = a2_13564; ({ const Value t18933[] = {Value(({ double t18934 = (num(get(v_13561, NM(7), SITE(12263))) - 3.2); (t18934 + (num(i_13563->v) * 0.95)); })), Value((num(get(v_13561, NM(84), SITE(12264))) - 0.1))}; invoke(t18932, NM(918), SITE(12265), t18933, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18935 = a2_13564; ({ const Value t18936[] = {({ const Value t18937 = S37_13560; ({ const Value t18938[] = {TX(730), TX(1054), TX(686), TX(950)}; invoke(t18937, NM(919), SITE(12266), t18938, uint32_t(4)); }); }), Value(3.0)}; invoke(t18935, NM(922), SITE(12267), t18936, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18939 = a2_13564; ({ const Value t18940[] = {({ const Value t18941 = S37_13560; ({ const Value t18942[] = {TX(60), TX(59), TX(675), TX(58)}; invoke(t18941, NM(919), SITE(12268), t18942, uint32_t(4)); }); }), Value(14.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t18939, NM(922), SITE(12269), t18940, uint32_t(3)); }); })});
co_return undefined;
}
Value w1224(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1224(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34163
static Sleeper g1275(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13690 = c[0]; 
Value a2_13691 = ({ const Value t19703 = S37_13690; ({ const Value t19704[] = {({ const Value t19705 = S37_13690; ({ const Value t19706[] = {TX(672), TX(689), TX(718), TX(886)}; invoke(t19705, NM(919), SITE(12725), t19706, uint32_t(4)); }); }), ({ const Value t19707 = S37_13690; ({ const Value t19708[] = {TX(12), TX(9)}; invoke(t19707, NM(919), SITE(12726), t19708, uint32_t(2)); }); })}; invoke(t19703, NM(920), SITE(12727), t19704, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19709 = a2_13691; ({ const Value t19710[] = {get(S37_13690, NM(7), SITE(12728)), get(S37_13690, NM(108), SITE(12729))}; invoke(t19709, NM(918), SITE(12730), t19710, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19711 = a2_13691; ({ const Value t19712[] = {TX(180), Value(1.6)}; invoke(t19711, NM(922), SITE(12731), t19712, uint32_t(2)); }); })});
Value b_13692 = ({ const Value t19713 = S37_13690; ({ const Value t19714[] = {TX(939), get(S37_13690, NM(7), SITE(12732)), add(get(S37_13690, NM(108), SITE(12733)), Value(0.1)), made(SHAPE(189), {({ const Value t19715 = S37_13690; ({ const Value t19716[] = {TX(1213), TX(1214), TX(1215)}; invoke(t19715, NM(919), SITE(12734), t19716, uint32_t(3)); }); })})}; invoke(t19713, NM(927), SITE(12735), t19714, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19717 = a2_13691; ({ const Value t19718[] = {TX(629), Value(3.0)}; invoke(t19717, NM(922), SITE(12736), t19718, uint32_t(2)); }); })});
Value t0_13693 = get(S37_13690, NM(122), SITE(12737)); Value T4_13694 = ({ const Value t19719 = S37_13690; ({ const Value t19720[] = {Value(35.0), Value(80.0)}; invoke(t19719, NM(115), SITE(12738), t19720, uint32_t(2)); }); });
while (less(Value((num(get(S37_13690, NM(122), SITE(12739))) - num(t0_13693))), T4_13694, 0)) {
{
(void)(co_await Each{({ const Value t19721 = a2_13691; ({ const Value t19722[] = {TX(1216), Value(8.0)}; invoke(t19721, NM(922), SITE(12740), t19722, uint32_t(2)); }); })});
if (truthy(({ const Value t19723 = S37_13690; ({ const Value t19724[] = {Value(0.6)}; invoke(t19723, NM(221), SITE(12741), t19724, uint32_t(1)); }); }))) {
(void)({ const Value t19725 = S37_13690; ({ const Value t19726[] = {TX(1007), Value((-28.0)), a2_13691}; invoke(t19725, NM(902), SITE(12742), t19726, uint32_t(3)); }); });
}
}
}
(void)(co_await Each{({ const Value t19727 = a2_13691; ({ const Value t19728[] = {TX(629), Value(2.0)}; invoke(t19727, NM(922), SITE(12743), t19728, uint32_t(2)); }); })});
(void)({ const Value t19729 = a2_13691; ({ const Value t19730[] = {TX(1217), Value((-24.0))}; invoke(t19729, NM(967), SITE(12744), t19730, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19731 = a2_13691; ({ const Value t19732[] = {TX(730), Value(3.3)}; invoke(t19731, NM(922), SITE(12745), t19732, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19733 = a2_13691; ({ const Value t19734[] = {TX(180), Value(1.6)}; invoke(t19733, NM(922), SITE(12746), t19734, uint32_t(2)); }); })});
(void)({ const bool t19735 = true; set(b_13692, NM(928), Value(t19735), SITE(12747)); t19735; });
(void)(co_await Each{({ const Value t19736 = a2_13691; invoke(t19736, NM(924), SITE(12748), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1275(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1275(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34485
Value w1309(const Call& c) { (void)c;   const Value S37_13791 = c.fn->held_()[0];  Value a2_13798 = c[0]; 
return ({ const Value t20432 = a2_13798; ({ const Value t20433[] = {get(a2_13798, NM(504), SITE(13217)), get(S37_13791, NM(108), SITE(13218))}; invoke(t20432, NM(918), SITE(13219), t20433, uint32_t(2)); }); });
}
// function 34555
Value w1320(const Call& c) { (void)c;   const Value S37_13810 = c.fn->held_()[0];  Value a2_13818 = c[0]; Value i_13819 = c[1]; 
return ({ const Value t20561 = Value(function(w1321, "", 0, {a2_13818, S37_13810, i_13819}, 0)); call(t20561, undefined, nullptr, uint32_t(0)); });
}
// moonRest 34615
Value f1325(Value P14_13847) { Globals& G = *now_; 

(void)({ Value t20618 = made(SHAPE(260), {listed({TX(669), TX(678), TX(62)}), Value(1.0)}); f1326(TX(1236), 0.0, t20618, Value(function(w1329, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20619 = made(SHAPE(261), {listed({TX(669), TX(678), TX(662)}), Value(6.0)}); f1326(TX(1237), 0.0, t20619, Value(function(w1330, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20620 = made(SHAPE(261), {listed({TX(669), TX(678), TX(662)}), Value(8.0)}); f1326(TX(1238), 1.0, t20620, Value(function(w1331, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20621 = made(SHAPE(261), {listed({TX(62), TX(678), TX(669)}), Value(4.0)}); f1326(TX(1239), 1.0, t20621, Value(function(w1332, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20623 = made(SHAPE(262), {TX(663)}); f1327(TX(1240), 0.0, t20623, ({ const Value t20622[] = {made(SHAPE(252), {listed({TX(672), TX(886), TX(944), TX(721), TX(718)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1166), TX(676), TX(1241)}), listed({TX(1009), TX(623), TX(1242)}), listed({TX(1009), TX(814), TX(1243)})})})}; call(G.meal_1117, undefined, t20622, uint32_t(1)); }), P14_13847); });
(void)({ Value t20625 = made(SHAPE(262), {TX(663)}); f1327(TX(1244), 0.0, t20625, ({ const Value t20624[] = {made(SHAPE(263), {listed({TX(39), TX(671), TX(672), TX(886)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0)}), listed({listed({TX(1009), TX(814), TX(1245)}), listed({TX(1166), TX(676), TX(408)})})})}; call(G.meal_1117, undefined, t20624, uint32_t(1)); }), P14_13847); });
(void)({ Value t20627 = made(SHAPE(262), {TX(663)}); f1327(TX(1246), 0.0, t20627, ({ const Value t20626[] = {made(SHAPE(263), {listed({TX(679), TX(987), TX(689)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1166), TX(832), TX(1247)}), listed({TX(1009), TX(694), TX(837)})})})}; call(G.meal_1117, undefined, t20626, uint32_t(1)); }), P14_13847); });
(void)({ Value t20629 = made(SHAPE(262), {TX(663)}); f1327(TX(1248), 1.0, t20629, ({ const Value t20628[] = {made(SHAPE(263), {listed({TX(39), TX(671), TX(672)}), listed({Value(4.0)}), listed({Value(6.0), Value(8.0)}), listed({listed({TX(1010), TX(693)}), listed({TX(866), TX(693)}), listed({TX(1009), TX(694), TX(1243)})})})}; call(G.meal_1117, undefined, t20628, uint32_t(1)); }), P14_13847); });
(void)({ Value t20630 = made(SHAPE(262), {TX(663)}); f1327(TX(1249), 0.0, t20630, Value(function(w1333, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20631 = made(SHAPE(262), {TX(663)}); f1327(TX(1250), 0.0, t20631, Value(function(w1334, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20632 = made(SHAPE(262), {TX(663)}); f1327(TX(1251), 2.0, t20632, Value(function(w1335, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20633 = made(SHAPE(264), {TX(62), Value(1.0), TX(1253)}); f1327(TX(1252), 1.0, t20633, Value(function(w1336, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20634 = made(SHAPE(265), {get(G.WC_1085, NM(861), SITE(13342)), TX(62), Value(1.0)}); f1327(TX(1254), 0.0, t20634, Value(function(w1337, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20635 = made(SHAPE(265), {Value((num(get(G.WC_1085, NM(861), SITE(13343))) - 2.0)), TX(62), Value(1.0)}); f1327(TX(1255), 0.0, t20635, Value(function(w1338, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20636 = made(SHAPE(265), {get(G.WC_1085, NM(96), SITE(13344)), TX(62), Value(1.0)}); f1327(TX(1256), 0.0, t20636, Value(function(w1342, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20637 = made(SHAPE(265), {Value(G.BOARD_1088), TX(62), Value(1.0)}); f1327(TX(1257), 0.0, t20637, Value(function(w1343, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20638 = made(SHAPE(265), {Value(G.SCOPE_1089), TX(662), Value(1.0)}); f1327(TX(1258), 0.0, t20638, Value(function(w1348, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20639 = made(SHAPE(261), {TX(662), Value(3.0)}); f1327(TX(1259), 0.0, t20639, Value(function(w1349, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20640 = made(SHAPE(261), {listed({TX(62), TX(699), TX(678)}), Value(2.4)}); f1327(TX(1260), 0.0, t20640, Value(function(w1352, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20641 = made(SHAPE(261), {listed({TX(662), TX(669)}), Value(3.4)}); f1327(TX(1261), 0.0, t20641, Value(function(w1353, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20642 = made(SHAPE(261), {TX(662), Value(8.0)}); f1327(TX(1262), 0.0, t20642, Value(function(w1354, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20643 = made(SHAPE(261), {TX(662), Value(4.0)}); f1327(TX(1263), 1.0, t20643, Value(function(w1358, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20644 = made(SHAPE(261), {TX(662), Value(4.6)}); f1327(TX(1264), 1.0, t20644, Value(function(w1363, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20645 = made(SHAPE(261), {TX(662), Value(4.0)}); f1327(TX(1265), 1.0, t20645, Value(function(w1369, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20646 = made(SHAPE(265), {get(G.WC_1085, NM(861), SITE(13345)), TX(62), Value(1.0)}); f1327(TX(1266), 2.0, t20646, Value(function(w1370, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20647 = made(SHAPE(266), {TX(663), Value(true), TX(1268)}); f1327(TX(1267), 3.0, t20647, Value(function(w1371, "", 1, {}, 0)), P14_13847); });
return undefined;
}
// R3 34616
Value f1327(Value id_13855, double r_13856, Value o_13857, Value f3_13858, Value P14_13847) { 
return f1326(id_13855, r_13856, ({ Obj* t20650 = object(2); t20650->put(NM(53), TX(41)); copyInto(t20650, o_13857); Value{t20650}; }), f3_13858, P14_13847);
}
// function 34673
static Sleeper g1332(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13876 = c[0]; 
Value o_13877 = ({ const Value t20792 = S37_13876; ({ const Value t20793[] = {({ const Value t20794 = S37_13876; ({ const Value t20795[] = {TX(671), TX(721), TX(886)}; invoke(t20794, NM(919), SITE(13449), t20795, uint32_t(3)); }); }), TX(12)}; invoke(t20792, NM(920), SITE(13450), t20793, uint32_t(2)); }); }); Value c2_13878 = ({ const Value t20796 = S37_13876; ({ const Value t20797[] = {TX(910), o_13877}; invoke(t20796, NM(921), SITE(13451), t20797, uint32_t(2)); }); });
(void)({ const Value t20798 = ({ 0.0; undefined; }); set(o_13877, NM(57), t20798, SITE(13452)); t20798; });
(void)(co_await Each{({ const Value t20799 = o_13877; ({ const Value t20800[] = {get(S37_13876, NM(7), SITE(13453)), get(S37_13876, NM(108), SITE(13454)), G.slow2_1121}; invoke(t20799, NM(918), SITE(13455), t20800, uint32_t(3)); }); })});
(void)({ const bool t20801 = true; set(c2_13878, NM(923), Value(t20801), SITE(13456)); t20801; });
(void)({ const Value t20802 = TX(1270); set(c2_13878, NM(946), t20802, SITE(13457)); t20802; });
(void)(co_await Each{({ const Value t20803 = o_13877; ({ const Value t20804[] = {TX(60), Value(4.0)}; invoke(t20803, NM(922), SITE(13458), t20804, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20805 = o_13877; ({ const Value t20806[] = {TX(58), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t20805, NM(922), SITE(13459), t20806, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20807 = o_13877; ({ const Value t20808[] = {TX(762), Value(4.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t20807, NM(922), SITE(13460), t20808, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20809 = o_13877; ({ const Value t20810[] = {TX(59), ({ const Value t20811 = S37_13876; ({ const Value t20812[] = {Value(6.0), Value(12.0)}; invoke(t20811, NM(115), SITE(13461), t20812, uint32_t(2)); }); }), made(SHAPE(104), {TX(59)})}; invoke(t20809, NM(922), SITE(13462), t20810, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20813 = o_13877; ({ const Value t20814[] = {TX(789), Value(2.4), made(SHAPE(183), {Value((-1.0))})}; invoke(t20813, NM(922), SITE(13463), t20814, uint32_t(3)); }); })});
(void)({ const Value t20815 = TX(910); set(c2_13878, NM(946), t20815, SITE(13464)); t20815; });
(void)({ const bool t20816 = false; set(c2_13878, NM(923), Value(t20816), SITE(13465)); t20816; });
(void)(co_await Each{({ const Value t20817 = o_13877; ({ const Value t20818[] = {Value(1.0), G.slow2_1121}; invoke(t20817, NM(924), SITE(13466), t20818, uint32_t(2)); }); })});
co_return undefined;
}
Value w1332(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1332(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34920
Value w1364(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13958 = c.fn->held_()[0];  Value a2_13960 = c[0]; Value i_13961 = c[1]; 
return ({ const Value t21423 = a2_13960; ({ const Value t21424[] = {Value(({ double t21425 = (num(get(S37_13958, NM(7), SITE(13828))) - 1.5); (t21425 + (num(i_13961) * 1.5)); })), get(S37_13958, NM(108), SITE(13829)), G.slow2_1121}; invoke(t21423, NM(918), SITE(13830), t21424, uint32_t(3)); }); });
}
// function 36562
Value w1423(const Call& c) { (void)c;     Value a2_14167 = c[0]; 
return Value(({ const double t22693 = 1.0; set(a2_14167, NM(114), Value(t22693), SITE(14661)); t22693; }));
}
// function 41733
Value w1559(const Call& c) { (void)c;   const double x02_15071 = num(c.fn->held_()[0]); const double x12_15072 = num(c.fn->held_()[1]); const double y02_15073 = num(c.fn->held_()[2]); const double y12_15074 = num(c.fn->held_()[3]);  const Value t25026 = listOf(c[0]); Value x_15092 = element(t25026, 0.0); Value y_15093 = element(t25026, 1.0); 
return Value((((less(x_15092, Value((x02_15071 - 7.0)), 1) && less(x_15092, Value((x12_15072 + 7.0)), 0)) && less(y_15093, Value((y02_15073 - 5.0)), 1)) && less(y_15093, Value((y12_15074 + 5.0)), 0)));
}
// moveTo 44394
Value w1595(const Call& c) { (void)c;   const Value o_15374 = c.fn->held_()[0]; const double c2_15369 = num(c.fn->held_()[1]); const double d_15370 = num(c.fn->held_()[2]);  Value x_15376 = c[0]; Value y_15377 = c[1]; 
return ({ const Value t25565 = o_15374; ({ Arr* t25566 = array(1); spread(t25566, f1594(x_15376, y_15377, c2_15369, d_15370)); const Value t25566r = invoke(t25565, NM(166), SITE(16764), t25566->a, uint32_t(t25566->n)); keep(t25566); t25566r; }); });
}
// ring6 45240
Value f1666(double r0_15778, double r12_15779, Value f3_15780, Value ctx_15563) { Globals& G = *now_; 
(void)({ const Value t26721 = ctx_15563; invoke(t26721, NM(159), SITE(17703), nullptr, uint32_t(0)); });
(void)({ const Value t26722 = ctx_15563; ({ const Value t26723[] = {Value(0.0), Value(0.0), Value(r12_15779), Value(0.0), Value(G.TAU22_1286)}; invoke(t26722, NM(175), SITE(17704), t26723, uint32_t(5)); }); });
if (truthy(r0_15778)) {
{
(void)({ const Value t26724 = ctx_15563; ({ const Value t26725[] = {Value(r0_15778), Value(0.0)}; invoke(t26724, NM(166), SITE(17705), t26725, uint32_t(2)); }); });
(void)({ const Value t26726 = ctx_15563; ({ const Value t26727[] = {Value(0.0), Value(0.0), Value(r0_15778), Value(0.0), Value(G.TAU22_1286), Value(true)}; invoke(t26726, NM(175), SITE(17706), t26727, uint32_t(6)); }); });
}
}
(void)({ const Value t26728 = f3_15780; set(ctx_15563, NM(25), t26728, SITE(17707)); t26728; });
(void)({ const Value t26729 = ctx_15563; ({ const Value t26730[] = {TX(207)}; invoke(t26729, NM(161), SITE(17708), t26730, uint32_t(1)); }); });
return undefined;
}
// function 52341
Value w1792(const Call& c) { (void)c;   const Value c2_17132 = c.fn->held_()[0]; const Value Yb_17172 = c.fn->held_()[1];  Value p_17175 = c[0]; Value i_17176 = c[1]; 
return ({ const Value t29911 = c2_17132; const Value t29912 = element(t29911, (truthy(i_17176) ? TX(102) : TX(103))); ({ const Value t29913[] = {element(p_17175, 0.0), ({ const Value t29914[] = {p_17175}; call(Yb_17172, undefined, t29914, uint32_t(1)); })}; call(t29912, t29911, t29913, uint32_t(2)); }); });
}
// stones 52649
Value f1829(Value p_17466, Value x_17467, Value y_17468, Value k_17469, double top2_17470, Value c2_17363) { Globals& G = *now_; 
double N8_17471 = (1.0 + double(i32((num(get(p_17466, NM(356), SITE(19576))) * 3.0)) | i32(0.0)));
{ double e_17472 = 0.0;
for (; (e_17472 < N8_17471); (e_17472 = (e_17472 + 1.0))) {
{
double r_17473 = ((0.14 + (0.34 * Jpow(num(({ const Value t30193[] = {get(p_17466, NM(110), SITE(19577)), Value((41.0 + e_17472))}; call(G.hash_226, undefined, t30193, uint32_t(2)); })), 2.0))) * num(k_17469)); Value X_17474 = add(x_17467, Value((((num(({ const Value t30194[] = {get(p_17466, NM(110), SITE(19578)), Value((44.0 + e_17472))}; call(G.hash_226, undefined, t30194, uint32_t(2)); })) - 0.5) * 2.4) * num(k_17469)))); Value Y_17475 = add(y_17468, Value((((num(({ const Value t30195[] = {get(p_17466, NM(110), SITE(19579)), Value((47.0 + e_17472))}; call(G.hash_226, undefined, t30195, uint32_t(2)); })) - 0.5) * 0.5) * num(k_17469))));
if ((r_17473 < 0.7)) {
continue;
}
if (truthy(top2_17470)) {
{
(void)({ const Value t30196 = c2_17363; ({ const Value t30197[] = {Value((num(X_17474) - (r_17473 * 0.8))), Value((num(Y_17475) - (r_17473 * 0.5)))}; invoke(t30196, NM(166), SITE(19580), t30197, uint32_t(2)); }); });
(void)({ const Value t30198 = c2_17363; ({ const Value t30199[] = {Value((num(X_17474) - (r_17473 * 0.25))), Value((num(Y_17475) - (r_17473 * 1.02)))}; invoke(t30198, NM(165), SITE(19581), t30199, uint32_t(2)); }); });
(void)({ const Value t30200 = c2_17363; ({ const Value t30201[] = {add(X_17474, Value((r_17473 * 0.55))), Value((num(Y_17475) - (r_17473 * 0.86)))}; invoke(t30200, NM(165), SITE(19582), t30201, uint32_t(2)); }); });
(void)({ const Value t30202 = c2_17363; ({ const Value t30203[] = {add(X_17474, Value((r_17473 * 0.75))), Value((num(Y_17475) - (r_17473 * 0.5)))}; invoke(t30202, NM(165), SITE(19583), t30203, uint32_t(2)); }); });
(void)({ const Value t30204 = c2_17363; invoke(t30204, NM(164), SITE(19584), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t30205 = c2_17363; ({ const Value t30206[] = {Value((num(X_17474) - r_17473)), Y_17475}; invoke(t30205, NM(166), SITE(19585), t30206, uint32_t(2)); }); });
(void)({ const Value t30207 = c2_17363; ({ const Value t30208[] = {Value((num(X_17474) - (r_17473 * 0.85))), Value((num(Y_17475) - (r_17473 * 0.6)))}; invoke(t30207, NM(165), SITE(19586), t30208, uint32_t(2)); }); });
(void)({ const Value t30209 = c2_17363; ({ const Value t30210[] = {Value((num(X_17474) - (r_17473 * 0.25))), Value((num(Y_17475) - (r_17473 * 1.05)))}; invoke(t30209, NM(165), SITE(19587), t30210, uint32_t(2)); }); });
(void)({ const Value t30211 = c2_17363; ({ const Value t30212[] = {add(X_17474, Value((r_17473 * 0.6))), Value((num(Y_17475) - (r_17473 * 0.9)))}; invoke(t30211, NM(165), SITE(19588), t30212, uint32_t(2)); }); });
(void)({ const Value t30213 = c2_17363; ({ const Value t30214[] = {add(X_17474, Value((r_17473 * 1.05))), Value((num(Y_17475) - (r_17473 * 0.3)))}; invoke(t30213, NM(165), SITE(19589), t30214, uint32_t(2)); }); });
(void)({ const Value t30215 = c2_17363; ({ const Value t30216[] = {add(X_17474, Value((r_17473 * 0.95))), add(Y_17475, Value((r_17473 * 0.05)))}; invoke(t30215, NM(165), SITE(19590), t30216, uint32_t(2)); }); });
(void)({ const Value t30217 = c2_17363; invoke(t30217, NM(164), SITE(19591), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// red 56691
Value f2072(Value x_19595, Value yy_19596, Value a2_19597, Box* L3_18630, double m3_19568, double haze2_19572, Box* c2_18573, Box* X_19569, Box* y_19570) { Globals& G = *now_; if (missing(a2_19597)) a2_19597 = Value(1.0); 
if (less(get(L3_18630->v, NM(203), SITE(23004)), Value(0.02), 0)) {
return undefined;
}
Value q2_19598 = ({ const Value t35818[] = {Value(((1.6 * m3_19568) * 2.0)), Value(1.4), Value(2.6)}; call(G.clamp4_222, undefined, t35818, uint32_t(3)); });
(void)({ Value t35821 = c2_18573->v; ({ const Value t35820 = ({ const Value t35819[] = {G.RED7_1703, Value(((num(get(L3_18630->v, NM(203), SITE(23005))) * num(a2_19597)) * (0.9 - (0.5 * haze2_19572))))}; call(G.css2_1628, undefined, t35819, uint32_t(2)); }); set(t35821, NM(25), t35820, SITE(23006)); t35820; }); });
(void)({ const Value t35822 = c2_18573->v; ({ const Value t35823[] = {Value(({ Value t35825 = ({ Value t35824 = X_19569->v; add(t35824, Value((num(x_19595) * m3_19568))); }); (num(t35825) - (num(q2_19598) / 2.0)); })), Value(({ double t35827 = ({ Value t35826 = y_19570->v; (num(t35826) - (num(yy_19596) * m3_19568)); }); (t35827 - (num(q2_19598) / 2.0)); })), q2_19598, q2_19598}; invoke(t35822, NM(44), SITE(23007), t35823, uint32_t(4)); }); });
return undefined;
}
Value w2072(const Call& c) { (void)c; Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_19568 = num(c.fn->held_()[1]); const double haze2_19572 = num(c.fn->held_()[2]); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* X_19569 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* y_19570 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2072(c[0], c[1], c[2], L3_18630, m3_19568, haze2_19572, c2_18573, X_19569, y_19570)); }
// wallY 58055
Value f2154(Value X_20190, Value world_18575) { 
return ({ const Value t37172 = world_18575; ({ const Value t37173[] = {X_20190}; invoke(t37172, NM(40), SITE(23778), t37173, uint32_t(1)); }); });
}
// seaAt 55083
bool f2254(Value X_20795, Box* land_18591, Value world_18575, Box* RG_18587) { 
if (f2253(X_20795, world_18575, RG_18587)) {
return true;
}
for (Walk t38615(({ const Value t38620 = ({ Value t38618; t38618 = ({ const Value t38619 = get(land_18591->v, NM(1350), SITE(24620)); if (t38619.none()) goto L38617; get(t38619, NM(1306), SITE(24621)); }); L38617: t38618; }); truthy(t38620) ? t38620 : Value(array()); })); t38615.next();) { const Value t38616 = listOf(t38615.now()); Value a2_20796 = element(t38616, 0.0); Value b_20797 = element(t38616, 1.0);
if ((less(X_20795, a2_20796, 3) && less(X_20795, b_20797, 2))) {
return true;
}
}
return false;
}
Value w2254(const Call& c) { (void)c; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_18575 = c.fn->held_()[1]; Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2254(c[0], land_18591, world_18575, RG_18587)); }
// turn6 55121
Value f2256(Value az_20820, Value el2_20821, Box* view10_18611, Value st4_18576, Box* w_18578, Box* f3_18594, Value cx_20813, Box* yh_18606) { Globals& G = *now_; 
double d_20822 = (num(az_20820) - num(view10_18611->v));
(void)(d_20822 = ({ double t38629 = d_20822; (t38629 - ({ double t38628 = G.TAU33_1691; (t38628 * Jround(({ double t38627 = d_20822; (t38627 / G.TAU33_1691); }))); })); }));
return (truthy(get(st4_18576, NM(15), SITE(24628))) ? (({ double t38630 = std::fabs(d_20822); (t38630 > (((num(w_18578->v) / 2.0) / num(f3_18594->v)) + 0.6)); }) ? null : listed({add(cx_20813, Value((num(f3_18594->v) * d_20822))), Value((num(yh_18606->v) - (num(f3_18594->v) * std::tan(num(el2_20821))))), Value(d_20822)})) : ((std::fabs(d_20822) > 1.25) ? null : listed({add(cx_20813, Value((num(f3_18594->v) * std::tan(d_20822)))), Value((num(yh_18606->v) - ({ double t38631 = (num(f3_18594->v) * std::tan(num(el2_20821))); (t38631 / std::cos(d_20822)); }))), Value(d_20822)})));
}
Value w2256(const Call& c) { (void)c; Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value st4_18576 = c.fn->held_()[1]; Box* w_18578 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value cx_20813 = c.fn->held_()[4]; Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2256(c[0], c[1], view10_18611, st4_18576, w_18578, f3_18594, cx_20813, yh_18606)); }
// function 57719
Value w2308(const Call& c) { (void)c;   const Value RR__18792 = c.fn->held_()[0]; const Value st4_18576 = c.fn->held_()[1]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_18574 = c.fn->held_()[10]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_18575 = c.fn->held_()[12]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f1837(f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), RR__18792);
}
// tone 58565
Value w2323(const Call& c) { Globals& G = *now_; (void)c;   const double kin3_18832 = num(c.fn->held_()[0]); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value tones_18831 = c.fn->held_()[3]; Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value st4_18576 = c.fn->held_()[6]; Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_21144 = c[0]; 
return ({ const Value t38960 = tones_18831; const Value t38961 = q2_21144; Value t38959 = element(t38960, t38961); if (!truthy(t38959)) { t38959 = ({ const Value t38962[] = {({ const Value t38963[] = {({ const Value t38964[] = {({ const Value t38965[] = {Value(kin3_18832), f2236(Value(0.0), ({ const Value t38966 = L3_18630->v; ({ const Value t38967[] = {({ const Value t38968[] = {q2_21144}; call(G.hex3_1627, undefined, t38968, uint32_t(1)); })}; invoke(t38966, NM(267), SITE(24832), t38967, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), ({ const Value t38969[] = {q2_21144}; call(G.hex3_1627, undefined, t38969, uint32_t(1)); })}; call(G.den_294, undefined, t38965, uint32_t(3)); }), G.BLACK7_1705, Value(0.06)}; call(G.mixc2_1629, undefined, t38964, uint32_t(3)); }), ({ const Value t38970[] = {q2_21144}; call(G.hex3_1627, undefined, t38970, uint32_t(1)); }), Value(((0.34 * num(get(L3_18630->v, NM(203), SITE(24833)))) * (1.0 - kin3_18832)))}; call(G.mixc2_1629, undefined, t38963, uint32_t(3)); })}; call(G.hexOf2_1690, undefined, t38962, uint32_t(1)); }); put(t38960, t38961, t38959); } t38959; });
}
// x 58619
Value f2326(Value X_21162, Value z_21163, Box* PX_18609, Value box10_18574, Box* right_18608, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586) { Globals& G = *now_; 
return ({ const Value t38975[] = {f2216(X_21162, z_21163, carX_18604, s2_18596, f3_18594, dz_18586), Value((num(get(box10_18574, NM(7), SITE(24836))) - 9.0)), add(right_18608->v, Value(9.0))}; call(G.clamp4_222, undefined, t38975, uint32_t(3)); });
}
// function 62286
Value w2398(const Call& c) { Globals& G = *now_; (void)c;   const Value o_21552 = c.fn->held_()[0]; const Value q2_21555 = c.fn->held_()[1]; const Value K_21551 = c.fn->held_()[2]; const Value z_21553 = c.fn->held_()[3];  Value c2_21556 = c[0]; Value dim12_21557 = c[1]; Value x02_21558 = c[2]; 
(void)({ const Value t39832 = c2_21556; ({ const Value t39833[] = {Value((-num(x02_21558))), Value(0.0)}; invoke(t39832, NM(180), SITE(25527), t39833, uint32_t(2)); }); });
(void)({ const Value t39839 = ({ const Value t39834[] = {({ const Value t39835[] = {(equal(({ Value t39837; t39837 = ({ const Value t39838 = get(o_21552, NM(267), SITE(25529)); if (t39838.none()) goto L39836; element(t39838, 0.0); }); L39836: t39837; }), TX(1341)) ? get(o_21552, NM(267), SITE(25528)) : TX(1882))}; call(G.hexed_1883, undefined, t39835, uint32_t(1)); })}; call(dim12_21557, undefined, t39834, uint32_t(1)); }); set(c2_21556, NM(25), t39839, SITE(25530)); t39839; });
(void)({ const Value t39840 = c2_21556; ({ const Value t39841[] = {element(q2_21555, 0.0)}; invoke(t39840, NM(161), SITE(25531), t39841, uint32_t(1)); }); });
(void)({ const Value t39842 = c2_21556; ({ const Value t39843[] = {element(q2_21555, 0.0)}; invoke(t39842, NM(163), SITE(25532), t39843, uint32_t(1)); }); });
if ((({ Value t39844 = get(K_21551, NM(181), SITE(25533)); (num(t39844) / num(add(z_21553, get(K_21551, NM(285), SITE(25534))))); }) > 5.0)) {
{
(void)({ const Value t39845 = c2_21556; const Value t39847 = get(t39845, NM(162), SITE(25535)); const double t39848 = (num(t39847) * 0.7); set(t39845, NM(162), Value(t39848), SITE(25536)); t39848; });
(void)({ const Value t39849 = c2_21556; const Value t39851 = get(t39849, NM(45), SITE(25537)); const double t39852 = (num(t39851) * 0.5); set(t39849, NM(45), Value(t39852), SITE(25538)); t39852; });
(void)({ const Value t39853 = c2_21556; ({ const Value t39854[] = {element(q2_21555, 1.0)}; invoke(t39853, NM(163), SITE(25539), t39854, uint32_t(1)); }); });
(void)({ const Value t39855 = c2_21556; const Value t39857 = get(t39855, NM(45), SITE(25540)); const double t39858 = (num(t39857) / 0.5); set(t39855, NM(45), Value(t39858), SITE(25541)); t39858; });
}
}
return undefined;
}
// rough 62314
Value f2403(Value a2_21592, Value i_21593, Value o_21564) { Globals& G = *now_; 
return add(a2_21592, Value((0.016 * (num(({ const Value t39994[] = {get(o_21564, NM(106), SITE(25631)), add(Value(20.0), i_21593)}; call(G.hash_226, undefined, t39994, uint32_t(2)); })) - 0.5))));
}
// all6 62599
Value f2433(double d_21819, Value c2_21801, Value top2_21811, Value low9_21812) { if (missing(d_21819)) d_21819 = 0.0; 
(void)({ const Value t40359 = c2_21801; invoke(t40359, NM(159), SITE(25870), nullptr, uint32_t(0)); });
(void)({ const Value t40360 = top2_21811; ({ const Value t40361[] = {Value(function(w2434, "", 2, {c2_21801, Value(d_21819)}, 2))}; invoke(t40360, NM(21), SITE(25871), t40361, uint32_t(1)); }); });
{ double i_21822 = (num(lengthOf(low9_21812, SITE(25872))) - 1.0);
for (; (i_21822 >= 0.0); (i_21822 = (i_21822 - 1.0))) {
(void)({ const Value t40363 = c2_21801; ({ const Value t40364[] = {element(element(low9_21812, i_21822), 0.0), element(element(low9_21812, i_21822), 1.0)}; invoke(t40363, NM(165), SITE(25873), t40364, uint32_t(2)); }); });
} }
(void)({ const Value t40365 = c2_21801; invoke(t40365, NM(164), SITE(25874), nullptr, uint32_t(0)); });
return undefined;
}
// piece2 65315
Value f2542(double a3_22558, double b_22559, Value K_22532, Value D9_22553, double sh3_22554, Value z_22534, double m3_22549, Value sd_22548, Value i0_22535, Value dx_22538, Value on13_22550, Value css12_22543, Value c2_22542, Value x02_22537, Value SP_22539, Value Y_22540, double st4_22551, Value tone3_22547, Value L3_22545, Value mixc16_22544, Value n3_22533) { Globals& G = *now_; 
double X02_22561 = (num(add(i0_22535, Value(a3_22558))) * num(dx_22538)); double X12_22562 = (num(add(i0_22535, Value(b_22559))) * num(dx_22538)); Value w0_22563 = ({ const Value t41903[] = {Value(X02_22561)}; call(on13_22550, undefined, t41903, uint32_t(1)); }); Value w1_22564 = ({ const Value t41904[] = {Value(X12_22562)}; call(on13_22550, undefined, t41904, uint32_t(1)); }); bool whole3_22565 = (less(w0_22563, Value(0.98), 1) && less(w1_22564, Value(0.98), 1));
double hi_22567 = 1000000000.0;
{ double i_22578 = a3_22558;
for (; (i_22578 <= b_22559); (i_22578 = (i_22578 + 1.0))) {
(void)(hi_22567 = ({ double t41906 = hi_22567; Jmin(t41906, num(element(Y_22540, i_22578))); }));
} }
(void)({ const Value t41907 = c2_22542; invoke(t41907, NM(31), SITE(26764), nullptr, uint32_t(0)); });
(void)({ const Value t41908 = c2_22542; invoke(t41908, NM(159), SITE(26765), nullptr, uint32_t(0)); });
(void)({ const Value t41909 = c2_22542; ({ const Value t41910[] = {add(x02_22537, Value((a3_22558 * num(SP_22539)))), element(Y_22540, a3_22558)}; invoke(t41909, NM(166), SITE(26766), t41910, uint32_t(2)); }); });
{ double i_22579 = (a3_22558 + 1.0);
for (; (i_22579 <= b_22559); (i_22579 = (i_22579 + 1.0))) {
(void)({ const Value t41912 = c2_22542; ({ const Value t41913[] = {add(x02_22537, Value((i_22579 * num(SP_22539)))), element(Y_22540, i_22579)}; invoke(t41912, NM(165), SITE(26767), t41913, uint32_t(2)); }); });
} }
(void)({ const Value t41914 = c2_22542; ({ const Value t41915[] = {add(x02_22537, Value((b_22559 * num(SP_22539)))), add(get(K_22532, NM(294), SITE(26768)), Value(4.0))}; invoke(t41914, NM(165), SITE(26769), t41915, uint32_t(2)); }); });
(void)({ const Value t41916 = c2_22542; ({ const Value t41917[] = {add(x02_22537, Value((a3_22558 * num(SP_22539)))), add(get(K_22532, NM(294), SITE(26770)), Value(4.0))}; invoke(t41916, NM(165), SITE(26771), t41917, uint32_t(2)); }); });
(void)({ const Value t41918 = c2_22542; invoke(t41918, NM(164), SITE(26772), nullptr, uint32_t(0)); });
(void)({ const Value t41919 = c2_22542; invoke(t41919, NM(290), SITE(26773), nullptr, uint32_t(0)); });
{ double e_22580 = 0.0;
for (; ({ double t41921 = e_22580; less(Value(t41921), lengthOf(G.LAYERS2_2015, SITE(26774)), 0); }); (e_22580 = (e_22580 + 1.0))) {
{
const Value t41923 = listOf(({ Value t41922 = G.LAYERS2_2015; element(t41922, e_22580); })); Value h4_22581 = element(t41923, 0.0); Value q2_22582 = element(t41923, 1.0); Value h1_22583 = ({ const Value t41928 = ({ Value t41925; t41925 = ({ const Value t41927 = ({ Value t41926 = G.LAYERS2_2015; element(t41926, (e_22580 + 1.0)); }); if (t41927.none()) goto L41924; element(t41927, 0.0); }); L41924: t41925; }); !t41928.none() ? t41928 : Value(0.0); }); Value y02_22584 = ({ const Value t41929 = K_22532; ({ const Value t41930[] = {add(h4_22581, D9_22553), z_22534}; invoke(t41929, NM(297), SITE(26775), t41930, uint32_t(2)); }); }); Value y12_22585 = ({ const Value t41931 = K_22532; ({ const Value t41932[] = {add(h1_22583, D9_22553), z_22534}; invoke(t41931, NM(297), SITE(26776), t41932, uint32_t(2)); }); });
if (((less(y12_22585, Value((hi_22567 - 6.0)), 0) && ({ double t41933 = e_22580; (t41933 < (num(lengthOf(G.LAYERS2_2015, SITE(26777))) - 1.0)); })) || less(y02_22584, add(get(K_22532, NM(294), SITE(26778)), Value(6.0)), 1))) {
continue;
}
(void)({ const Value t41934 = c2_22542; invoke(t41934, NM(159), SITE(26779), nullptr, uint32_t(0)); });
{ double i_22586 = a3_22558;
for (; (i_22586 <= (b_22559 + st4_22551)); (void)(i_22586 = (i_22586 + st4_22551))) {
{
double p_22587 = Jmin(i_22586, b_22559);
(void)({ const Value t41936 = c2_22542; ({ const Value t41937[] = {add(x02_22537, Value((p_22587 * num(SP_22539)))), (truthy(e_22580) ? f2543(p_22587, h4_22581, K_22532, D9_22553, sh3_22554, z_22534, m3_22549, sd_22548, i0_22535, dx_22538) : Value((hi_22567 - 4.0)))}; invoke(t41936, NM(165), SITE(26780), t41937, uint32_t(2)); }); });
}
} }
(void)({ const Value t41938 = c2_22542; ({ const Value t41939[] = {add(x02_22537, Value((b_22559 * num(SP_22539)))), add(get(K_22532, NM(294), SITE(26781)), Value(6.0))}; invoke(t41938, NM(165), SITE(26782), t41939, uint32_t(2)); }); });
(void)({ const Value t41940 = c2_22542; ({ const Value t41941[] = {add(x02_22537, Value((a3_22558 * num(SP_22539)))), add(get(K_22532, NM(294), SITE(26783)), Value(6.0))}; invoke(t41940, NM(165), SITE(26784), t41941, uint32_t(2)); }); });
(void)({ const Value t41942 = c2_22542; invoke(t41942, NM(164), SITE(26785), nullptr, uint32_t(0)); });
(void)({ const Value t41949 = f2544(({ const Value t41943[] = {z_22534, ({ const Value t41944 = K_22532; ({ const Value t41945[] = {({ const Value t41946 = L3_22545; ({ const Value t41947[] = {q2_22582}; invoke(t41946, NM(267), SITE(26786), t41947, uint32_t(1)); }); }), Value((truthy(element(({ Value t41948 = G.LAYERS2_2015; element(t41948, e_22580); }), 2.0)) ? 0.22 : 0.85))}; invoke(t41944, NM(281), SITE(26787), t41945, uint32_t(2)); }); })}; call(tone3_22547, undefined, t41943, uint32_t(2)); }), MISSING, whole3_22565, css12_22543, c2_22542, x02_22537, a3_22558, SP_22539, b_22559, on13_22550, X02_22561, X12_22562); set(c2_22542, NM(25), t41949, SITE(26788)); t41949; });
(void)({ const Value t41950[] = {Value(function(w2545, "", 0, {c2_22542}, 2))}; call(G.row_437, undefined, t41950, uint32_t(1)); });
if (truthy(({ const bool t41952 = ((num(y12_22585) - num(y02_22584)) > 7.0); !t41952 ? Value(t41952) : element(({ Value t41951 = G.LAYERS2_2015; element(t41951, e_22580); }), 2.0); }))) {
{
(void)({ const Value t41953 = c2_22542; invoke(t41953, NM(159), SITE(26789), nullptr, uint32_t(0)); });
for (Walk t41954(listed({Value(0.36), Value(0.7)})); t41954.next();) { Value v_22588 = t41954.now();
{
bool pen7_22589 = false;
{ double i_22590 = a3_22558;
for (; (i_22590 <= (b_22559 + st4_22551)); (void)(i_22590 = (i_22590 + st4_22551))) {
{
double p_22591 = Jmin(i_22590, b_22559);
if (less(({ const Value t41956[] = {sd_22548, Value(({ double t41957 = (1720.0 + e_22580); (t41957 + (num(v_22588) * 10.0)); })), Value(({ double t41958 = (num(add(i0_22535, Value(p_22591))) * num(dx_22538)); (t41958 / (num(z_22534) * 0.06)); }))}; call(G.noise_227, undefined, t41956, uint32_t(3)); }), Value((-0.2)), 0)) {
{
(void)(pen7_22589 = false);
continue;
}
}
Value x_22592 = add(x02_22537, Value((p_22591 * num(SP_22539)))); Value y_22593 = ({ const Value t41959[] = {f2543(p_22591, h4_22581, K_22532, D9_22553, sh3_22554, z_22534, m3_22549, sd_22548, i0_22535, dx_22538), y12_22585, v_22588}; call(G.mix3_223, undefined, t41959, uint32_t(3)); });
if (pen7_22589) { (void)({ const Value t41960 = c2_22542; ({ const Value t41961[] = {x_22592, y_22593}; invoke(t41960, NM(165), SITE(26790), t41961, uint32_t(2)); }); });
 } else { (void)({ const Value t41962 = c2_22542; ({ const Value t41963[] = {x_22592, y_22593}; invoke(t41962, NM(166), SITE(26791), t41963, uint32_t(2)); }); });
 }
(void)(pen7_22589 = true);
}
} }
}
}
(void)({ const Value t41971 = ({ Value t41970 = ({ const Value t41964[] = {({ const Value t41965[] = {z_22534, ({ const Value t41966 = L3_22545; ({ const Value t41967[] = {q2_22582}; invoke(t41966, NM(267), SITE(26792), t41967, uint32_t(1)); }); })}; call(tone3_22547, undefined, t41965, uint32_t(2)); }), G.BLACK2_395, Value(0.34)}; call(mixc16_22544, undefined, t41964, uint32_t(3)); }); f2544(t41970, (0.34 * (1.0 - num(({ const Value t41968 = K_22532; ({ const Value t41969[] = {z_22534}; invoke(t41968, NM(292), SITE(26793), t41969, uint32_t(1)); }); })))), whole3_22565, css12_22543, c2_22542, x02_22537, a3_22558, SP_22539, b_22559, on13_22550, X02_22561, X12_22562); }); set(c2_22542, NM(158), t41971, SITE(26794)); t41971; });
(void)({ const double t41972 = 0.8; set(c2_22542, NM(162), Value(t41972), SITE(26795)); t41972; });
(void)({ const Value t41973 = c2_22542; invoke(t41973, NM(163), SITE(26796), nullptr, uint32_t(0)); });
}
}
}
} }
Value sun_22568 = ({ const Value t41975 = ({ const Value t41974[] = {K_22532}; call(G.sunSide_1918, undefined, t41974, uint32_t(1)); }); truthy(t41975) ? t41975 : Value(1.0); }); double day17_22569 = (0.25 + (0.75 * num(get(L3_22545, NM(263), SITE(26797))))); double hard_22570 = ({ double t41978 = (1.0 - (0.6 * num(({ const Value t41976 = K_22532; ({ const Value t41977[] = {z_22534}; invoke(t41976, NM(292), SITE(26798), t41977, uint32_t(1)); }); })))); (t41978 * (0.35 + (0.65 * num(get(L3_22545, NM(282), SITE(26799)))))); }); Value bound2_22571 = ({ const Value t41979 = G.LAYERS2_2015; ({ const Value t41980[] = {Value(function(w2546, "", 2, {}, 2))}; invoke(t41979, NM(16), SITE(26800), t41980, uint32_t(1)); }); });
(void)({ bound2_22571; undefined; });
for (Walk t41981(listed({listed({Value(((num(z_22534) * 0.05) + 16.0)), Value(0.0), Value(0.2), G.BLACK2_395}), listed({Value(((num(z_22534) * 0.017) + 5.0)), Value(0.0), Value(0.15), G.BLACK2_395}), listed({Value(((num(z_22534) * 0.03) + 9.0)), Value(1.0), Value(0.12), listed({Value(255.0), Value(224.0), Value(178.0)})})})); t41981.next();) { const Value t41982 = listOf(t41981.now()); Value w_22596 = element(t41982, 0.0); Value k_22597 = element(t41982, 1.0); Value al_22598 = element(t41982, 2.0); Value col_22599 = element(t41982, 3.0);
{
if (((num(w_22596) * m3_22549) < 3.0)) {
continue;
}

(void)({ const Value t41983 = c2_22542; invoke(t41983, NM(159), SITE(26801), nullptr, uint32_t(0)); });
double p0_22601 = (-1.0);

{ double i_22605 = a3_22558;
for (; (i_22605 <= (b_22559 + 1.0)); (i_22605 = (i_22605 + 1.0))) {
{
bool q2_22606 = ((i_22605 <= b_22559) && (f2548(i_22605, i0_22535, dx_22538, w_22596, sun_22568, k_22597, sd_22548, n3_22533) > 0.16));
if ((q2_22606 && (p0_22601 < 0.0))) {
(void)(p0_22601 = i_22605);
}
if ((q2_22606 || (p0_22601 < 0.0))) {
continue;
}
Value xa_22607 = add(x02_22537, Value((p0_22601 * num(SP_22539)))); Value xb_22608 = add(x02_22537, Value(((i_22605 - 1.0) * num(SP_22539)))); Value r_22609 = ({ const Value t41985[] = {sd_22548, Value(1738.0), add(i0_22535, Value(p0_22601))}; call(G.hash_226, undefined, t41985, uint32_t(3)); }); Value r22_22610 = ({ const Value t41986[] = {sd_22548, Value(1739.0), add(i0_22535, Value(p0_22601))}; call(G.hash_226, undefined, t41986, uint32_t(3)); }); double len2_22611 = ({ double t41987 = (((num(z_22534) * 0.05) + 26.0) * m3_22549); (t41987 * (0.5 + ((1.3 * num(r_22609)) * num(r_22609)))); }); double W8_22612 = (num(xb_22608) - num(xa_22607)); double up6_22613 = (len2_22611 * (less(w_22596, Value(((num(z_22534) * 0.02) + 6.0)), 1) ? 0.0 : (0.5 * num(r22_22610))));
if ((W8_22612 > 1.0)) {
{
(void)({ const Value t41988 = c2_22542; ({ const Value t41989[] = {xa_22607, Value(((num(element(Y_22540, p0_22601)) - 1.0) + up6_22613))}; invoke(t41988, NM(166), SITE(26802), t41989, uint32_t(2)); }); });
(void)({ const Value t41990 = c2_22542; ({ const Value t41991[] = {xb_22608, Value(((num(element(Y_22540, (i_22605 - 1.0))) - 1.0) + up6_22613))}; invoke(t41990, NM(165), SITE(26803), t41991, uint32_t(2)); }); });
(void)({ const Value t41992 = c2_22542; ({ const Value t41993[] = {add(xb_22608, Value(((W8_22612 * 0.22) * num(sun_22568)))), add(add(element(Y_22540, (i_22605 - 1.0)), Value(up6_22613)), Value((len2_22611 * 0.42)))}; invoke(t41992, NM(165), SITE(26804), t41993, uint32_t(2)); }); });
(void)({ const Value t41994 = c2_22542; ({ const Value t41995[] = {Value((num(xb_22608) - (W8_22612 * 0.1))), ({ Value t41996 = add(element(Y_22540, (i_22605 - 1.0)), Value(up6_22613)); add(t41996, Value((len2_22611 * (0.7 + (0.3 * num(r22_22610)))))); })}; invoke(t41994, NM(165), SITE(26805), t41995, uint32_t(2)); }); });
(void)({ const Value t41997 = c2_22542; ({ const Value t41998[] = {Value(({ double t41999 = (num(add(xa_22607, xb_22608)) / 2.0); (t41999 + ((W8_22612 * 0.3) * (num(r22_22610) - 0.5))); })), add(add(element(Y_22540, p0_22601), Value(up6_22613)), Value((len2_22611 * 1.12)))}; invoke(t41997, NM(165), SITE(26806), t41998, uint32_t(2)); }); });
(void)({ const Value t42000 = c2_22542; ({ const Value t42001[] = {add(xa_22607, Value((W8_22612 * 0.06))), ({ Value t42002 = add(element(Y_22540, p0_22601), Value(up6_22613)); add(t42002, Value((len2_22611 * (0.6 + (0.3 * num(r_22609)))))); })}; invoke(t42000, NM(165), SITE(26807), t42001, uint32_t(2)); }); });
(void)({ const Value t42003 = c2_22542; invoke(t42003, NM(164), SITE(26808), nullptr, uint32_t(0)); });
}
}
(void)(p0_22601 = (-1.0));
}
} }
(void)({ const Value t42005 = f2544(col_22599, ({ double t42004 = (num(al_22598) * day17_22569); (t42004 * (truthy(k_22597) ? (hard_22570 * num(get(L3_22545, NM(263), SITE(26809)))) : (0.4 + (0.6 * hard_22570)))); }), whole3_22565, css12_22543, c2_22542, x02_22537, a3_22558, SP_22539, b_22559, on13_22550, X02_22561, X12_22562); set(c2_22542, NM(25), t42005, SITE(26810)); t42005; });
(void)({ const Value t42006 = c2_22542; invoke(t42006, NM(161), SITE(26811), nullptr, uint32_t(0)); });
}
}
if (less(z_22534, Value(5000.0), 0)) {
{
(void)({ const Value t42007 = c2_22542; invoke(t42007, NM(159), SITE(26812), nullptr, uint32_t(0)); });
double G16_22614 = ((num(z_22534) * 0.012) + 3.0);
{ double j_22615 = std::floor((X02_22561 / G16_22614));
for (; (j_22615 < (X12_22562 / G16_22614)); (j_22615 = (j_22615 + 1.0))) {
{
Value r_22616 = ({ const Value t42009[] = {sd_22548, add(Value(1741.0), n3_22533), Value(j_22615)}; call(G.hash_226, undefined, t42009, uint32_t(3)); });
if (less(r_22616, Value(0.7), 1)) {
continue;
}
double X_22617 = (num(add(Value(j_22615), r_22616)) * G16_22614); double i_22618 = Jround(((X_22617 / num(dx_22538)) - num(i0_22535))); Value e_22619 = ({ Value t42011 = listed({Value(0.0), Value(2.0), Value(4.0), Value(6.0), Value(8.0), Value(11.0)}); element(t42011, double(i32((num(({ const Value t42010[] = {sd_22548, add(Value(1742.0), n3_22533), Value(j_22615)}; call(G.hash_226, undefined, t42010, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
if (((i_22618 <= a3_22558) || (i_22618 >= b_22559))) {
continue;
}
double y02_22620 = ({ Value t42012 = element(Y_22540, i_22618); Jmax(num(t42012), num(f2543(i_22618, element(element(G.LAYERS2_2015, e_22619), 0.0), K_22532, D9_22553, sh3_22554, z_22534, m3_22549, sd_22548, i0_22535, dx_22538))); }); Value y12_22621 = ({ const Value t42013 = K_22532; ({ const Value t42014[] = {add(element(({ Value t42015 = G.LAYERS2_2015; element(t42015, add(e_22619, Value(1.0))); }), 0.0), D9_22553), z_22534}; invoke(t42013, NM(297), SITE(26813), t42014, uint32_t(2)); }); });
if (((num(y12_22621) - y02_22620) < 5.0)) {
continue;
}
Value x_22622 = add(x02_22537, Value((i_22618 * num(SP_22539))));
(void)({ const Value t42016 = c2_22542; ({ const Value t42017[] = {x_22622, Value((y02_22620 + 1.0))}; invoke(t42016, NM(166), SITE(26814), t42017, uint32_t(2)); }); });
(void)({ const Value t42018 = c2_22542; ({ const Value t42019[] = {add(x_22622, Value(((num(r_22616) - 0.35) * 3.0))), ({ const Value t42020[] = {Value(y02_22620), y12_22621, Value((0.5 + (0.4 * num(r_22616))))}; call(G.mix3_223, undefined, t42020, uint32_t(3)); })}; invoke(t42018, NM(165), SITE(26815), t42019, uint32_t(2)); }); });
}
} }
(void)({ const Value t42022 = f2544(({ const Value t42021[] = {get(L3_22545, NM(78), SITE(26816)), G.BLACK2_395, Value(0.3)}; call(mixc16_22544, undefined, t42021, uint32_t(3)); }), (0.3 * day17_22569), whole3_22565, css12_22543, c2_22542, x02_22537, a3_22558, SP_22539, b_22559, on13_22550, X02_22561, X12_22562); set(c2_22542, NM(158), t42022, SITE(26817)); t42022; });
(void)({ const double t42023 = 0.8; set(c2_22542, NM(162), Value(t42023), SITE(26818)); t42023; });
(void)({ const Value t42024 = c2_22542; invoke(t42024, NM(163), SITE(26819), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42025 = c2_22542; invoke(t42025, NM(38), SITE(26820), nullptr, uint32_t(0)); });
return undefined;
}
// function 69082
Value w2559(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_22712 = c.fn->held_()[0]; const double w_22707 = num(c.fn->held_()[1]); const double a2_22706 = num(c.fn->held_()[2]);  Value K2_22715 = c[0]; Value P15_22716 = c[1]; 
const Value t42249 = K2_22715; needObject(t42249); Value c2_22717 = get(t42249, NM(128), SITE(26967)); Value L5_22718 = get(t42249, NM(171), SITE(26968)); double w92_22719 = (0.9 * num(get(P15_22716, NM(235), SITE(26969)))); double h9_22720 = (1.7 * num(get(P15_22716, NM(235), SITE(26970))));
{ double j_22721 = 0.0;
for (; (j_22721 < 7.0); (j_22721 = (j_22721 + 1.0))) {
{
(void)({ const Value t42251 = c2_22717; invoke(t42251, NM(159), SITE(26971), nullptr, uint32_t(0)); });
{ double e_22722 = Jmod((({ double t42253 = j_22721; (t42253 - Jmod(num(s2_22712), 7.0)); }) + 7.0), 7.0);
for (; (e_22722 < (w_22707 / 1.7)); (void)(e_22722 = (e_22722 + 7.0))) {
(void)({ const Value t42254 = c2_22717; ({ const Value t42255[] = {({ const Value t42256 = P15_22716; ({ const Value t42257[] = {Value(((a2_22706 + 0.5) + (e_22722 * 1.7)))}; invoke(t42256, NM(83), SITE(26972), t42257, uint32_t(1)); }); }), ({ const Value t42258 = P15_22716; ({ const Value t42259[] = {Value(2.0)}; invoke(t42258, NM(241), SITE(26973), t42259, uint32_t(1)); }); }), Value(w92_22719), Value(h9_22720)}; invoke(t42254, NM(214), SITE(26974), t42255, uint32_t(4)); }); });
} }
(void)({ const Value t42267 = ({ const Value t42260 = K2_22715; ({ const Value t42261[] = {({ const Value t42262 = K2_22715; ({ const Value t42263[] = {({ const Value t42264 = L5_22718; ({ const Value t42265[] = {listed({Value(60.0), Value(56.0), Value(66.0)})}; invoke(t42264, NM(267), SITE(26975), t42265, uint32_t(1)); }); }), ({ const Value t42266[] = {K2_22715, Value(j_22721), Value(9.0)}; call(G.hue2_1976, undefined, t42266, uint32_t(3)); }), Value((0.3 + (0.6 * num(get(L5_22718, NM(203), SITE(26976))))))}; invoke(t42262, NM(234), SITE(26977), t42263, uint32_t(3)); }); })}; invoke(t42260, NM(233), SITE(26978), t42261, uint32_t(1)); }); }); set(c2_22717, NM(25), t42267, SITE(26979)); t42267; });
(void)({ const Value t42268 = c2_22717; invoke(t42268, NM(161), SITE(26980), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 69120
Value w2564(const Call& c) { (void)c;     Value a2_22750 = c[0]; Value b_22751 = c[1]; 
return Value(({ Value t42434 = lengthOf(b_22751, SITE(27051)); (num(t42434) - num(lengthOf(a2_22750, SITE(27052)))); }));
}
// bicycle 70259
Value f2614(Value K_23082, double X_23083, Value z_23084, double dir_23085, double roll4_23086, Value load_23087, Value i_23088) { Globals& G = *now_; 
(void)({ const Value t43100 = K_23082; ({ const Value t43101[] = {made(SHAPE(434), {TX(1969), Value(X_23083), Value(dir_23085), Value(4.0), Value(1.8), ({ Value t43102 = listed({TX(1801), TX(1970), TX(1971)}); element(t43102, Jmod(num(i_23088), 3.0)); }), Value(roll4_23086), Value(1.0), Value(true)}), z_23084, get(get(K_23082, NM(119), SITE(27496)), NM(40), SITE(27497))}; invoke(t43100, NM(1476), SITE(27498), t43101, uint32_t(3)); }); });
Value P14_23089 = ({ const Value t43103[] = {K_23082, Value(X_23083), z_23084, get(K_23082, NM(239), SITE(27499)), Value(dir_23085)}; call(G.spot_2155, undefined, t43103, uint32_t(5)); }); Value o_23090 = ({ const Value t43104 = K_23082; ({ const Value t43105[] = {Value(((num(i_23088) * 7.0) + 3.0))}; invoke(t43104, NM(353), SITE(27500), t43105, uint32_t(1)); }); }); Value tint4_23091 = Value(function(w2615, "tint4", 1, {K_23082}, 2));
(void)({ Value t43108 = ({ Obj* t43106 = object(2); copyInto(t43106, o_23090); t43106->put(NM(132), TX(1967)); Value{t43106}; }); f2593(P14_23089, roll4_23086, t43108, tint4_23091, ({ const Value t43107 = load_23087; !truthy(t43107) ? t43107 : Value(function(w2616, "", 1, {K_23082, load_23087}, 2)); })); });
return undefined;
}
// stallRow 72249
Value f2680(Value K_23602, Value o_23603) { Globals& G = *now_; 
const Value t44120 = K_23602; needObject(t44120); Value world_23604 = get(t44120, NM(119), SITE(28151)); Value box10_23605 = get(t44120, NM(82), SITE(28152)); Value right_23606 = get(t44120, NM(300), SITE(28153)); Value PX_23607 = get(t44120, NM(296), SITE(28154)); Value around_23608 = get(t44120, NM(197), SITE(28155)); Value z_23609 = ({ const Value t44121 = get(o_23603, NM(108), SITE(28156)); truthy(t44121) ? t44121 : Value(47.0); }); double m3_23610 = ({ Value t44122 = get(K_23602, NM(181), SITE(28157)); (num(t44122) / num(add(z_23609, get(K_23602, NM(285), SITE(28158))))); }); Value G16_23611 = ({ const Value t44123 = get(o_23603, NM(425), SITE(28159)); truthy(t44123) ? t44123 : Value(5.4); }); Value sd_23612 = ({ const Value t44124 = get(o_23603, NM(106), SITE(28160)); truthy(t44124) ? t44124 : Value(2700.0); }); Value xl_23613 = ({ const Value t44125[] = {get(K_23602, NM(77), SITE(28161)), z_23609}; call(PX_23607, undefined, t44125, uint32_t(2)); }); double a2_23614 = (std::floor((({ Value t44126 = get(K_23602, NM(77), SITE(28162)); (num(t44126) - ((num(xl_23613) - num(get(box10_23605, NM(7), SITE(28163)))) / m3_23610)); }) / num(G16_23611))) - 1.0); double b_23615 = (std::ceil((num(({ Value t44127 = get(K_23602, NM(77), SITE(28164)); add(t44127, Value(((num(right_23606) - num(xl_23613)) / m3_23610))); })) / num(G16_23611))) + 1.0);
(void)({ const double t44128 = 0.9; set(get(K_23602, NM(128), SITE(28165)), NM(162), Value(t44128), SITE(28166)); t44128; });
(void)({ const Value t44129 = TX(82); set(get(K_23602, NM(128), SITE(28167)), NM(156), t44129, SITE(28168)); t44129; });
{ double i_23616 = a2_23614;
for (; (i_23616 <= b_23615); (i_23616 = (i_23616 + 1.0))) {
{
double X_23617 = (({ double t44133 = (i_23616 + 0.5); (t44133 + ({ double t44132 = (truthy(get(get(K_23602, NM(121), SITE(28169)), NM(1342), SITE(28170))) ? 0.0 : 0.24); (t44132 * (num(({ const Value t44131[] = {get(world_23604, NM(106), SITE(28171)), sd_23612, Value(i_23616)}; call(G.hash_226, undefined, t44131, uint32_t(3)); })) - 0.5)); })); }) * num(G16_23611)); Value t_23618 = ({ const Value t44134 = around_23608; ({ const Value t44135[] = {Value(function(w2681, "", 1, {Value(X_23617)}, 2))}; invoke(t44134, NM(355), SITE(28172), t44135, uint32_t(1)); }); });
if (!truthy(t_23618)) {
continue;
}
Value kinds4_23619 = ({ const Value t44136 = o_23603; ({ const Value t44137[] = {({ Value t44140 = get(K_23602, NM(372), SITE(28173)); element(t44140, get(({ const Value t44138 = world_23604; ({ const Value t44139[] = {Value(X_23617)}; invoke(t44138, NM(87), SITE(28174), t44139, uint32_t(1)); }); }), NM(89), SITE(28175))); })}; invoke(t44136, NM(1549), SITE(28176), t44137, uint32_t(1)); }); });
if (!truthy(kinds4_23619)) {
continue;
}
Value crowd4_23620 = ({ const Value t44141[] = {({ const Value t44142[] = {get(world_23604, NM(106), SITE(28177)), add(sd_23612, Value(1.0)), Value((X_23617 / 210.0))}; call(G.noise_227, undefined, t44142, uint32_t(3)); }), Value((-0.55)), Value(0.25)}; call(G.ease_225, undefined, t44141, uint32_t(3)); });
if (truthy(({ const bool t44154 = (({ Value t44149 = ({ const Value t44143[] = {get(world_23604, NM(106), SITE(28178)), add(sd_23612, Value(2.0)), Value(i_23616)}; call(G.hash_226, undefined, t44143, uint32_t(3)); }); less(t44149, Value(({ Value t44148 = ({ const Value t44144 = get(o_23603, NM(470), SITE(28179)); !t44144.none() ? t44144 : Value(0.86); }); (num(t44148) * num(({ Value t44147 = ({ const Value t44145 = get(o_23603, NM(1550), SITE(28180)); !t44145.none() ? t44145 : Value(0.22); }); add(t44147, Value(((1.0 - num(({ const Value t44146 = get(o_23603, NM(1550), SITE(28181)); !t44146.none() ? t44146 : Value(0.22); }))) * num(crowd4_23620)))); }))); })), 1); }) || !truthy(({ const Value t44150 = K_23602; ({ const Value t44151[] = {Value(X_23617), Value(((num(G16_23611) * 0.6) + 9.0))}; invoke(t44150, NM(305), SITE(28182), t44151, uint32_t(2)); }); }))); t44154 ? Value(t44154) : ({ const Value t44152 = around_23608; ({ const Value t44153[] = {Value(function(w2682, "", 1, {Value(X_23617), o_23603, G16_23611}, 2))}; invoke(t44152, NM(55), SITE(28183), t44153, uint32_t(1)); }); }); }))) {
continue;
}
Value n3_23621 = lengthOf(kinds4_23619, SITE(28184)); double R3_23622 = std::floor((i_23616 / num(n3_23621))); double e_23623 = Jmod(num(add(Value(Jmod(i_23616, num(n3_23621))), n3_23621)), num(n3_23621)); double off3_23624 = double(i32((num(({ const Value t44155[] = {get(world_23604, NM(106), SITE(28185)), add(sd_23612, Value(3.0)), Value(R3_23622)}; call(G.hash_226, undefined, t44155, uint32_t(3)); })) * num(n3_23621))) | i32(0.0)); Value step4_23625 = ({ const Value t44156 = listed({Value(5.0), Value(7.0), Value(3.0), Value(1.0)}); ({ const Value t44157[] = {Value(function(w2683, "", 1, {n3_23621}, 2))}; invoke(t44156, NM(355), SITE(28186), t44157, uint32_t(1)); }); }); Value name_23626 = element(kinds4_23619, Jmod(((e_23623 * num(step4_23625)) + off3_23624), num(n3_23621))); Value S37_23627 = ({ double t44158 = double(i32(num(add(Value((i_23616 * 7.0)), sd_23612))) & i32(65535.0)); f2664(K_23602, Value(X_23617), z_23609, t44158, made(SHAPE(440), {get(o_23603, NM(125), SITE(28187)), get(o_23603, NM(382), SITE(28188))})); }); Value alone_23628 = get(get(K_23602, NM(121), SITE(28189)), NM(1342), SITE(28190));
if (truthy(alone_23628)) {
{
(void)({ const Value t44159 = get(K_23602, NM(128), SITE(28191)); invoke(t44159, NM(31), SITE(28192), nullptr, uint32_t(0)); });
(void)({ const Value t44160 = get(K_23602, NM(128), SITE(28193)); invoke(t44160, NM(159), SITE(28194), nullptr, uint32_t(0)); });
(void)({ const Value t44161 = get(K_23602, NM(128), SITE(28195)); ({ const Value t44162[] = {({ const Value t44163[] = {Value((i_23616 * num(G16_23611))), z_23609}; call(PX_23607, undefined, t44163, uint32_t(2)); }), Value((num(get(box10_23605, NM(8), SITE(28196))) - 4000.0)), Value((num(G16_23611) * m3_23610)), Value(9000.0)}; invoke(t44161, NM(214), SITE(28197), t44162, uint32_t(4)); }); });
(void)({ const Value t44164 = get(K_23602, NM(128), SITE(28198)); invoke(t44164, NM(290), SITE(28199), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44165 = get(o_23603, NM(307), SITE(28200)); const Value t44166 = element(t44165, name_23626); ({ const Value t44167[] = {S37_23627}; call(t44166, t44165, t44167, uint32_t(1)); }); });
if (less(({ const Value t44168 = S37_23627; ({ const Value t44169[] = {Value(77.0)}; invoke(t44168, NM(126), SITE(28201), t44169, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t44170 = S37_23627; ({ const Value t44171[] = {Value(0.2), Value(2.05), Value(3.0)}; invoke(t44170, NM(1548), SITE(28202), t44171, uint32_t(3)); }); });
}
if (truthy(alone_23628)) {
(void)({ const Value t44172 = get(K_23602, NM(128), SITE(28203)); invoke(t44172, NM(38), SITE(28204), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// function 76051
Value w2829(const Call& c) { Globals& G = *now_; (void)c;   const double h4_24884 = num(c.fn->held_()[0]); const double D9_24886 = num(c.fn->held_()[1]);  Value __24887 = c[0]; Value e_24888 = c[1]; 
return listed({listed({Value((((-h4_24884) + 2.0) + ((num(e_24888) * (G.STOPS_2335 - 4.0)) / 8.0))), Value((D9_24886 + 1.2))}), listed({Value((((-h4_24884) + 2.0) + ((num(e_24888) * (G.STOPS_2335 - 4.0)) / 8.0))), Value(((D9_24886 + 5.9) + (std::sin(((num(e_24888) / 8.0) * M_PI)) * 1.0)))})});
}
// r 76068
Value f2832(Value n3_24920, Value world_24894, Box* i_24914) { Globals& G = *now_; 
return ({ const Value t47016[] = {get(world_24894, NM(106), SITE(29790)), add(Value(2450.0), n3_24920), i_24914->v}; call(G.hash_226, undefined, t47016, uint32_t(3)); });
}
Value w2832(const Call& c) { (void)c; const Value world_24894 = c.fn->held_()[0]; Box* i_24914 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2832(c[0], world_24894, i_24914)); }
// at14 77260
Value f2839(Value X_24938, Value z_24939, Value PX_24931, Value PY_24932, Value H6_24935) { 
return listed({({ const Value t47085[] = {X_24938, z_24939}; call(PX_24931, undefined, t47085, uint32_t(2)); }), ({ const Value t47086[] = {H6_24935, z_24939}; call(PY_24932, undefined, t47086, uint32_t(2)); })});
}
// function 77352
Value w2847(const Call& c) { (void)c;   const Value c2_24972 = c.fn->held_()[0];   
return ({ const Value t47190 = c2_24972; invoke(t47190, NM(161), SITE(29909), nullptr, uint32_t(0)); });
}
// canal 81680
Value f2899(Value K_25520) { Globals& G = *now_; 
const Value t48258 = K_25520; needObject(t48258); Value c2_25521 = get(t48258, NM(128), SITE(30473)); Value css12_25522 = get(t48258, NM(233), SITE(30474)); Value mixc16_25523 = get(t48258, NM(234), SITE(30475)); Value L3_25524 = get(t48258, NM(171), SITE(30476)); Value PX_25525 = get(t48258, NM(296), SITE(30477)); Value PY_25526 = get(t48258, NM(297), SITE(30478)); Value world_25527 = get(t48258, NM(119), SITE(30479)); Value box10_25528 = get(t48258, NM(82), SITE(30480)); Value right_25529 = get(t48258, NM(300), SITE(30481)); Value f3_25530 = get(t48258, NM(181), SITE(30482)); Value dz_25531 = get(t48258, NM(285), SITE(30483)); double st4_25532 = 8.0; double z1_25533 = 79.0; double z0_25534 = 56.5; double m3_25535 = (num(f3_25530) / num(add(Value(z1_25533), dz_25531))); double a2_25536 = (std::floor((({ Value t48261 = get(K_25520, NM(77), SITE(30484)); (num(t48261) - (({ Value t48260 = ({ const Value t48259[] = {get(K_25520, NM(77), SITE(30485)), Value(z1_25533)}; call(PX_25525, undefined, t48259, uint32_t(2)); }); (num(t48260) - num(get(box10_25528, NM(7), SITE(30486)))); }) / m3_25535)); }) / st4_25532)) - 2.0); double b_25537 = (std::ceil((num(({ Value t48263 = get(K_25520, NM(77), SITE(30487)); add(t48263, Value(((num(right_25529) - num(({ const Value t48262[] = {get(K_25520, NM(77), SITE(30488)), Value(z1_25533)}; call(PX_25525, undefined, t48262, uint32_t(2)); }))) / m3_25535))); })) / st4_25532)) + 2.0);
Box* l_25540 = box(Value(array()));
Value water5_25541 = (truthy(get(L3_25524, NM(321), SITE(30492))) ? ({ const Value t48264[] = {get(L3_25524, NM(274), SITE(30489)), get(L3_25524, NM(13), SITE(30490)), Value(0.35)}; call(mixc16_25523, undefined, t48264, uint32_t(3)); }) : get(L3_25524, NM(274), SITE(30491)));

{ double i_25550 = a2_25536;
for (; (i_25550 <= b_25537); (i_25550 = (i_25550 + 1.0))) {
{
double X_25551 = (i_25550 * st4_25532);
if (f2901(X_25551, K_25520)) {
(void)({ const Value t48266 = l_25540->v; ({ const Value t48267[] = {Value(X_25551)}; invoke(t48266, NM(2), SITE(30493), t48267, uint32_t(1)); }); });
} else {
(void)f2902(l_25540, c2_25521, PX_25525, z1_25533, PY_25526, z0_25534, css12_25522, mixc16_25523, water5_25541, L3_25524, K_25520, world_25527);
}
}
} }
(void)f2902(l_25540, c2_25521, PX_25525, z1_25533, PY_25526, z0_25534, css12_25522, mixc16_25523, water5_25541, L3_25524, K_25520, world_25527);
(void)({ const Value t48268 = c2_25521; invoke(t48268, NM(159), SITE(30494), nullptr, uint32_t(0)); });
{ double e_25552 = 0.0;
for (; (e_25552 < 3.0); (e_25552 = (e_25552 + 1.0))) {
{
double z_25553 = (75.0 - (e_25552 * 6.0)); double m22_25554 = (num(f3_25530) / num(add(Value(z_25553), dz_25531)));
{ double i_25555 = (a2_25536 * 3.0);
for (; (i_25555 <= (b_25537 * 3.0)); (i_25555 = (i_25555 + 1.0))) {
{
double X_25556 = ((num(({ double t48272 = i_25555; add(Value(t48272), ({ const Value t48271[] = {get(world_25527, NM(106), SITE(30495)), Value((1680.0 + e_25552)), Value(i_25555)}; call(G.hash_226, undefined, t48271, uint32_t(3)); })); })) * st4_25532) / 3.0); Value n3_25557 = ({ const Value t48273[] = {get(world_25527, NM(106), SITE(30496)), Value((1683.0 + e_25552)), Value((X_25556 / 26.0))}; call(G.noise_227, undefined, t48273, uint32_t(3)); });
if ((less(n3_25557, Value(0.12), 0) || !f2901(X_25556, K_25520))) {
continue;
}
Value x_25558 = ({ const Value t48274[] = {Value(X_25556), Value(z_25553)}; call(PX_25525, undefined, t48274, uint32_t(2)); }); Value y_25559 = ({ const Value t48275[] = {f2900(Value(X_25556), K_25520, world_25527), Value(z_25553)}; call(PY_25526, undefined, t48275, uint32_t(2)); }); double w_25560 = ((0.3 + (0.3 * num(({ const Value t48276[] = {get(world_25527, NM(106), SITE(30497)), Value(1686.0), Value(i_25555), Value(e_25552)}; call(G.hash_226, undefined, t48276, uint32_t(4)); })))) * m22_25554);
(void)({ const Value t48277 = c2_25521; ({ const Value t48278[] = {add(x_25558, Value(w_25560)), y_25559}; invoke(t48277, NM(166), SITE(30498), t48278, uint32_t(2)); }); });
(void)({ const Value t48279 = c2_25521; ({ const Value t48280[] = {x_25558, y_25559, Value(w_25560), Value(Jmax(0.7, (w_25560 * 0.2))), Value(0.0), Value(0.0), Value(G.TAU42_2467)}; invoke(t48279, NM(160), SITE(30499), t48280, uint32_t(7)); }); });
}
} }
}
} }
(void)({ const Value t48285 = ({ const Value t48281[] = {({ const Value t48282[] = {({ const Value t48283 = L3_25524; ({ const Value t48284[] = {listed({Value(113.0), Value(132.0), Value(85.0)})}; invoke(t48283, NM(267), SITE(30500), t48284, uint32_t(1)); }); }), get(L3_25524, NM(78), SITE(30501)), Value(0.15)}; call(mixc16_25523, undefined, t48282, uint32_t(3)); })}; call(css12_25522, undefined, t48281, uint32_t(1)); }); set(c2_25521, NM(25), t48285, SITE(30502)); t48285; });
(void)({ const Value t48286 = c2_25521; invoke(t48286, NM(161), SITE(30503), nullptr, uint32_t(0)); });
return undefined;
}
// ring6 83845
Value f2947(double k_25943, Value c2_25925, Box* i_25939, Value PX_25930, Value q2_25940, Value PY_25931, Value H6_25941) { Globals& G = *now_; 
(void)({ const Value t49097 = c2_25925; invoke(t49097, NM(159), SITE(30987), nullptr, uint32_t(0)); });
{ double e_25944 = 0.0;
for (; (e_25944 <= 40.0); (e_25944 = (e_25944 + 1.0))) {
{
double g_25945 = ({ double t49099 = (e_25944 / 40.0); (t49099 * G.TAU43_2534); }); double w_25946 = ({ double t49100 = (1.0 + (0.1 * std::sin(num(add(Value((g_25945 * 3.0)), i_25939->v))))); (t49100 + (0.06 * std::sin(((g_25945 * 5.0) + (num(i_25939->v) * 2.0))))); }); Value z_25947 = ({ const Value t49101[] = {Value((63.2 + (((6.2 * k_25943) * w_25946) * std::sin(g_25945)))), Value(57.0), Value(71.0)}; call(G.clamp4_222, undefined, t49101, uint32_t(3)); });
(void)({ const Value t49102 = c2_25925; const Value t49103 = element(t49102, (truthy(e_25944) ? TX(102) : TX(103))); ({ const Value t49104[] = {({ const Value t49105[] = {({ Value t49106 = element(q2_25940, 0.0); add(t49106, Value((((num(element(q2_25940, 1.0)) * k_25943) * w_25946) * std::cos(g_25945)))); }), z_25947}; call(PX_25930, undefined, t49105, uint32_t(2)); }), ({ const Value t49107[] = {H6_25941, z_25947}; call(PY_25931, undefined, t49107, uint32_t(2)); })}; call(t49103, t49102, t49104, uint32_t(2)); }); });
}
} }
(void)({ const Value t49108 = c2_25925; invoke(t49108, NM(164), SITE(30988), nullptr, uint32_t(0)); });
return undefined;
}
// function 87339
Value w3018(const Call& c) { (void)c;   const Value q2_26504 = c.fn->held_()[0]; Box* k_26597 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_26598 = c[0]; 
double x_26599 = ({ double t50831 = ({ double t50830 = ({ Value t50829 = ({ Value t50828 = get(q2_26504, NM(1585), SITE(31953)); element(t50828, k_26597->v); }); (num(t50829) - num(get(o_26598, NM(77), SITE(31954)))); }); (t50830 * num(get(o_26598, NM(114), SITE(31955)))); }); (t50831 - (num(get(o_26598, NM(58), SITE(31956))) / 2.0)); });
return Value(((x_26599 < (10.0 + (({ Value t50832 = get(o_26598, NM(167), SITE(31957)); (num(t50832) * num(get(o_26598, NM(167), SITE(31958)))); }) / 5.0))) && (x_26599 > ((-num(get(o_26598, NM(58), SITE(31959)))) - 2.0))));
}
// street4 89371
Value f3083(Value K_27113, Value Q2_27114) { Globals& G = *now_; 
Value st4_27115 = ({ const Value t51817[] = {K_27113, Q2_27114}; call(G.lookOf5_2770, undefined, t51817, uint32_t(2)); });
const Value t51818 = K_27113; needObject(t51818); Value c2_27116 = get(t51818, NM(128), SITE(32631)); Value L3_27117 = get(t51818, NM(171), SITE(32632)); Value time_27118 = get(t51818, NM(123), SITE(32633)); double late3_27119 = ({ double t51821 = (1.0 - (0.7 * (1.0 - num(({ const Value t51819[] = {get(K_27113, NM(102), SITE(32634)), Value(5.5), Value(8.0)}; call(G.ease_225, undefined, t51819, uint32_t(3)); }))))); (t51821 - (0.5 * num(({ const Value t51820[] = {get(K_27113, NM(102), SITE(32635)), Value(21.5), Value(24.0)}; call(G.ease_225, undefined, t51820, uint32_t(3)); })))); }); Value busy3_27120 = ({ const Value t51822[] = {Value(late3_27119), Value(0.12), Value(1.0)}; call(G.clamp4_222, undefined, t51822, uint32_t(3)); }); Value P14_27121 = Value(function(w3084, "P14", 1, {K_27113, L3_27117}, 2)); bool rock3_27122 = !!truthy(get(Q2_27114, NM(339), SITE(32636))); Value seen2_27123 = Value(function(w3085, "seen2", 2, {K_27113, Q2_27114}, 2)); Value cells3_27124 = Value(function(w3086, "cells3", 3, {K_27113, Q2_27114}, 2)); Value thing2_27125 = Value(function(w3088, "thing2", 7, {seen2_27123, K_27113, Q2_27114}, 2));
if (((!truthy(get(K_27113, NM(1595), SITE(32637))) && !truthy(get(K_27113, NM(1607), SITE(32638)))) && (equal(get(Q2_27114, NM(56), SITE(32639)), TX(156)) || equal(get(Q2_27114, NM(56), SITE(32640)), TX(1410))))) {
(void)f3038(K_27113, Q2_27114, 82.0);
}
if (truthy(({ const Value t51823 = get(st4_27115, NM(1367), SITE(32641)); !truthy(t51823) ? t51823 : Value(!truthy(get(K_27113, NM(1595), SITE(32642)))); }))) {
{
double z_27150 = 60.0;
(void)f3086(Value(z_27150), Value(15.0), Value(function(w3090, "", 2, {seen2_27123, Value(z_27150), thing2_27125, Value(rock3_27122), Q2_27114, K_27113, busy3_27120, time_27118}, 2)), K_27113, Q2_27114);
}
}
if (truthy(get(K_27113, NM(1607), SITE(32643)))) {
return undefined;
}
(void)f3054(K_27113, Q2_27114, Value(58.5), f3084(({ const Value t51824 = get(st4_27115, NM(887), SITE(32644)); truthy(t51824) ? t51824 : listed({Value(120.0), Value(120.0), Value(116.0)}); }), K_27113, L3_27117), MISSING);
if (truthy(get(st4_27115, NM(1608), SITE(32645)))) {
(void)f3054(K_27113, Q2_27114, Value(53.0), f3084(get(st4_27115, NM(1608), SITE(32646)), K_27113, L3_27117), MISSING);
}
(void)f3054(K_27113, Q2_27114, Value(50.5), f3084(get(st4_27115, NM(1609), SITE(32647)), K_27113, L3_27117), MISSING);
{
double z_27174 = 50.4; const Value t51826 = listOf(({ const Value t51825[] = {K_27113, Value(z_27174), Value(4.0)}; call(G.span3_2740, undefined, t51825, uint32_t(3)); })); Value x02_27175 = element(t51826, 0.0); Value x12_27176 = element(t51826, 1.0); double a2_27177 = Jmax(num(x02_27175), num(({ const Value t51827 = Q2_27114; ({ const Value t51828[] = {Value(z_27174)}; invoke(t51827, NM(95), SITE(32648), t51828, uint32_t(1)); }); }))); double b_27178 = Jmin(num(x12_27176), num(({ const Value t51829 = Q2_27114; ({ const Value t51830[] = {Value(z_27174)}; invoke(t51829, NM(96), SITE(32649), t51830, uint32_t(1)); }); })));
if ((b_27178 > a2_27177)) {
{
(void)({ const Value t51831 = c2_27116; invoke(t51831, NM(159), SITE(32650), nullptr, uint32_t(0)); });
double J4_27179 = (truthy(get(st4_27115, NM(1610), SITE(32651))) ? 1.6 : 4.0);
{ double X_27180 = (std::ceil((a2_27177 / J4_27179)) * J4_27179);
for (; (X_27180 < b_27178); (void)(X_27180 = (X_27180 + J4_27179))) {
{
(void)({ const Value t51833 = c2_27116; ({ const Value t51834[] = {({ const Value t51835 = K_27113; ({ const Value t51836[] = {Value(X_27180), Value(50.4)}; invoke(t51835, NM(296), SITE(32652), t51836, uint32_t(2)); }); }), ({ const Value t51837 = K_27113; ({ const Value t51838[] = {add(({ const Value t51839 = Q2_27114; ({ const Value t51840[] = {Value(X_27180)}; invoke(t51839, NM(364), SITE(32653), t51840, uint32_t(1)); }); }), Value(0.02)), Value(50.4)}; invoke(t51837, NM(297), SITE(32654), t51838, uint32_t(2)); }); })}; invoke(t51833, NM(166), SITE(32655), t51834, uint32_t(2)); }); });
(void)({ const Value t51841 = c2_27116; ({ const Value t51842[] = {({ const Value t51843 = K_27113; ({ const Value t51844[] = {Value(X_27180), Value(38.6)}; invoke(t51843, NM(296), SITE(32656), t51844, uint32_t(2)); }); }), ({ const Value t51845 = K_27113; ({ const Value t51846[] = {add(({ const Value t51847 = Q2_27114; ({ const Value t51848[] = {Value(X_27180)}; invoke(t51847, NM(364), SITE(32657), t51848, uint32_t(1)); }); }), Value(0.02)), Value(38.6)}; invoke(t51845, NM(297), SITE(32658), t51846, uint32_t(2)); }); })}; invoke(t51841, NM(165), SITE(32659), t51842, uint32_t(2)); }); });
}
} }
(void)({ const Value t51854 = ({ const Value t51849 = K_27113; ({ const Value t51850[] = {({ const Value t51851 = K_27113; ({ const Value t51852[] = {f3084(get(st4_27115, NM(1609), SITE(32660)), K_27113, L3_27117), get(L3_27117, NM(48), SITE(32661)), Value(0.4)}; invoke(t51851, NM(234), SITE(32662), t51852, uint32_t(3)); }); }), Value((0.3 * (1.0 - (0.8 * num(({ const Value t51853[] = {Value((num(get(K_27113, NM(370), SITE(32663))) / 1.4))}; call(G.clamp4_222, undefined, t51853, uint32_t(1)); }))))))}; invoke(t51849, NM(233), SITE(32664), t51850, uint32_t(2)); }); }); set(c2_27116, NM(158), t51854, SITE(32665)); t51854; });
(void)({ const double t51855 = 0.8; set(c2_27116, NM(162), Value(t51855), SITE(32666)); t51855; });
(void)({ const Value t51856 = c2_27116; invoke(t51856, NM(163), SITE(32667), nullptr, uint32_t(0)); });
}
}
}
Value row7_27126 = Value(array());
Value at14_27127 = Value(function(w3094, "at14", 2, {row7_27126}, 2)); Value U2_27128 = made(SHAPE(473), {at14_27127, seen2_27123, cells3_27124, thing2_27125, busy3_27120, P14_27121});
if (truthy(get(K_27113, NM(1595), SITE(32668)))) {
{
if (truthy(get(st4_27115, NM(1612), SITE(32669)))) {
(void)({ const Value t51857 = K_27113; ({ const Value t51858[] = {TX(1793), made(SHAPE(474), {Value(47.6)})}; invoke(t51857, NM(1595), SITE(32670), t51858, uint32_t(2)); }); });
}
if (truthy(get(st4_27115, NM(1613), SITE(32671)))) {
(void)({ const Value t51859 = K_27113; ({ const Value t51860[] = {TX(2124), made(SHAPE(474), {Value(46.3)})}; invoke(t51859, NM(1595), SITE(32672), t51860, uint32_t(2)); }); });
}
(void)({ const Value t51861 = K_27113; ({ const Value t51862[] = {TX(178), st4_27115}; invoke(t51861, NM(1595), SITE(32673), t51862, uint32_t(2)); }); });
}
} else {
if (truthy(get(st4_27115, NM(1612), SITE(32674)))) {
{
double z_27183 = 47.6; Value a2_27184 = ({ const Value t51863 = Q2_27114; ({ const Value t51864[] = {Value(z_27183)}; invoke(t51863, NM(95), SITE(32675), t51864, uint32_t(1)); }); }); double m3_27185 = ({ Value t51865 = get(K_27113, NM(181), SITE(32676)); (num(t51865) / num(add(Value(z_27183), get(K_27113, NM(285), SITE(32677))))); });
(void)({ const Value t51866 = c2_27116; invoke(t51866, NM(159), SITE(32678), nullptr, uint32_t(0)); });
for (Walk t51867(listed({Value((-0.7)), Value(0.7)})); t51867.next();) { Value e_27186 = t51867.now();
{
const Value t51869 = listOf(({ const Value t51868[] = {K_27113, add(Value(z_27183), e_27186), Value(4.0)}; call(G.span3_2740, undefined, t51868, uint32_t(3)); })); Value x02_27187 = element(t51869, 0.0); Value x12_27188 = element(t51869, 1.0); double p_27189 = Jmax(num(x02_27187), num(a2_27184)); double q2_27190 = Jmin(num(x12_27188), num(({ const Value t51870 = Q2_27114; ({ const Value t51871[] = {Value(z_27183)}; invoke(t51870, NM(96), SITE(32679), t51871, uint32_t(1)); }); })));
if ((q2_27190 > p_27189)) {
{
(void)({ const Value t51872 = c2_27116; ({ const Value t51873[] = {({ const Value t51874 = K_27113; ({ const Value t51875[] = {Value(p_27189), add(Value(z_27183), e_27186)}; invoke(t51874, NM(296), SITE(32680), t51875, uint32_t(2)); }); }), ({ const Value t51876 = K_27113; ({ const Value t51877[] = {add(({ const Value t51878 = Q2_27114; ({ const Value t51879[] = {Value(p_27189)}; invoke(t51878, NM(364), SITE(32681), t51879, uint32_t(1)); }); }), Value(0.04)), add(Value(z_27183), e_27186)}; invoke(t51876, NM(297), SITE(32682), t51877, uint32_t(2)); }); })}; invoke(t51872, NM(166), SITE(32683), t51873, uint32_t(2)); }); });
{ double X_27191 = (std::ceil((p_27189 / 20.0)) * 20.0);
for (; (X_27191 < q2_27190); (void)(X_27191 = (X_27191 + 20.0))) {
(void)({ const Value t51881 = c2_27116; ({ const Value t51882[] = {({ const Value t51883 = K_27113; ({ const Value t51884[] = {Value(X_27191), add(Value(z_27183), e_27186)}; invoke(t51883, NM(296), SITE(32684), t51884, uint32_t(2)); }); }), ({ const Value t51885 = K_27113; ({ const Value t51886[] = {add(({ const Value t51887 = Q2_27114; ({ const Value t51888[] = {Value(X_27191)}; invoke(t51887, NM(364), SITE(32685), t51888, uint32_t(1)); }); }), Value(0.04)), add(Value(z_27183), e_27186)}; invoke(t51885, NM(297), SITE(32686), t51886, uint32_t(2)); }); })}; invoke(t51881, NM(165), SITE(32687), t51882, uint32_t(2)); }); });
} }
(void)({ const Value t51889 = c2_27116; ({ const Value t51890[] = {({ const Value t51891 = K_27113; ({ const Value t51892[] = {Value(q2_27190), add(Value(z_27183), e_27186)}; invoke(t51891, NM(296), SITE(32688), t51892, uint32_t(2)); }); }), ({ const Value t51893 = K_27113; ({ const Value t51894[] = {add(({ const Value t51895 = Q2_27114; ({ const Value t51896[] = {Value(q2_27190)}; invoke(t51895, NM(364), SITE(32689), t51896, uint32_t(1)); }); }), Value(0.04)), add(Value(z_27183), e_27186)}; invoke(t51893, NM(297), SITE(32690), t51894, uint32_t(2)); }); })}; invoke(t51889, NM(165), SITE(32691), t51890, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t51899 = ({ const Value t51897 = K_27113; ({ const Value t51898[] = {f3084(listed({Value(176.0), Value(184.0), Value(188.0)}), K_27113, L3_27117), Value(0.8)}; invoke(t51897, NM(233), SITE(32692), t51898, uint32_t(2)); }); }); set(c2_27116, NM(158), t51899, SITE(32693)); t51899; });
(void)({ const double t51900 = 1.0; set(c2_27116, NM(162), Value(t51900), SITE(32694)); t51900; });
(void)({ const Value t51901 = c2_27116; invoke(t51901, NM(163), SITE(32695), nullptr, uint32_t(0)); });
for (Walk t51902(({ const Value t51904[] = {Q2_27114, Value(z_27183), time_27118}; call(G.tramsAt_2743, undefined, t51904, uint32_t(3)); })); t51902.next();) { const Value t51903 = t51902.now(); needObject(t51903); Value X_27192 = get(t51903, NM(83), SITE(32696)); Value d_27193 = get(t51903, NM(217), SITE(32697)); Value j_27194 = get(t51903, NM(356), SITE(32698));
{
double zz_27195 = (z_27183 + (truthy(j_27194) ? 1.3 : (-1.3)));
(void)f3094(Value(zz_27195), Value(function(w3095, "", 0, {X_27192, d_27193, a2_27184, Q2_27114, Value(z_27183), K_27113, j_27194, Value(zz_27195), L3_27117, Value(m3_27185)}, 2)), row7_27126);
}
}
}
}
}
(void)f3086(Value(54.0), Value(9.0), Value(function(w3097, "", 2, {st4_27115, seen2_27123, at14_27127, K_27113, Q2_27114, U2_27128, thing2_27125, busy3_27120, time_27118, c2_27116, row7_27126}, 2)), K_27113, Q2_27114);
double S37_27129 = (num(get(st4_27115, NM(129), SITE(32699))) * num(busy3_27120));
if (!equal(get(Q2_27114, NM(56), SITE(32700)), TX(1784))) {
(void)f3094(Value(51.0), Value(function(w3107, "", 0, {K_27113, Q2_27114, Value(S37_27129), st4_27115}, 2)), row7_27126);
}
(void)f3094(Value(45.2), Value(function(w3108, "", 0, {K_27113, Q2_27114, Value(S37_27129), st4_27115}, 2)), row7_27126);
(void)f3094(Value(41.4), Value(function(w3109, "", 0, {K_27113, Q2_27114, Value(S37_27129), st4_27115}, 2)), row7_27126);
(void)f3094(Value(39.7), Value(function(w3110, "", 0, {K_27113, Q2_27114, Value(S37_27129), st4_27115}, 2)), row7_27126);
if (truthy(get(st4_27115, NM(1614), SITE(32701)))) {
(void)f3094(Value(40.4), Value(function(w3111, "", 0, {K_27113, Q2_27114, st4_27115}, 2)), row7_27126);
}
for (Walk t51905(({ const Value t51911 = ({ Value t51907; t51907 = ({ const Value t51908 = st4_27115; const Value t51909 = get(t51908, NM(1615), SITE(32702)); if (t51909.none()) goto L51906; ({ const Value t51910[] = {K_27113, Q2_27114, U2_27128}; call(t51909, t51908, t51910, uint32_t(3)); }); }); L51906: t51907; }); truthy(t51911) ? t51911 : Value(array()); })); t51905.next();) { Value q2_27220 = t51905.now();
(void)({ const Value t51912 = row7_27126; ({ const Value t51913[] = {q2_27220}; invoke(t51912, NM(2), SITE(32703), t51913, uint32_t(1)); }); });
}
if (truthy(get(st4_27115, NM(1616), SITE(32704)))) {
for (Walk t51914(listed({listed({Value(4.6), Value(46.0), Value(6.0)}), listed({Value((-5.2)), Value(58.0), Value(7.0)})})); t51914.next();) { const Value t51915 = listOf(t51914.now()); Value v_27221 = element(t51915, 0.0); Value G16_27222 = element(t51915, 1.0); Value k_27223 = element(t51915, 2.0);
(void)({ double t51916 = (less(v_27221, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st4_27115, NM(1612), SITE(32705))) ? 1.0 : 0.0))); f3094(Value(t51916), Value(function(w3112, "", 0, {K_27113, Q2_27114, v_27221, st4_27115, G16_27222, busy3_27120, k_27223}, 2)), row7_27126); });
}
}
if (truthy(get(st4_27115, NM(1617), SITE(32706)))) {
{ Box* e_27224 = box(Value(0.0));
for (bool t51917 = false;; t51917 = true) { if (t51917) { e_27224 = box(e_27224->v); (e_27224->v = Value((num(e_27224->v) + 1.0)));
 } if (!({ Value t51918 = e_27224->v; less(t51918, get(st4_27115, NM(1617), SITE(32707)), 0); })) break;
(void)({ double t51919 = (40.0 + (num(e_27224->v) * 0.7)); f3094(Value(t51919), Value(function(w3113, "", 0, {K_27113, Q2_27114, Value(reinterpret_cast<uint64_t>(e_27224), 0), busy3_27120}, 2)), row7_27126); });
} }
}
if (truthy(({ const Value t51920 = get(st4_27115, NM(1613), SITE(32708)); !truthy(t51920) ? t51920 : Value(!truthy(get(K_27113, NM(1595), SITE(32709)))); }))) {
(void)f3094(Value(46.3), Value(function(w3115, "", 0, {K_27113, Q2_27114}, 2)), row7_27126);
}
(void)({ const Value t51921 = row7_27126; ({ const Value t51922[] = {Value(function(w3116, "", 2, {}, 2))}; invoke(t51921, NM(67), SITE(32710), t51922, uint32_t(1)); }); });
for (Walk t51923(row7_27126); t51923.next();) { Value q2_27228 = t51923.now();
(void)({ const Value t51924 = q2_27228; const Value t51925 = element(t51924, Value(1.0)); call(t51925, t51924, nullptr, uint32_t(0)); });
}
return undefined;
}
// function 89631
Value w3130(const Call& c) { (void)c;   const Value U2_27294 = c.fn->held_()[0]; const Value out10_27296 = c.fn->held_()[1]; const Value K_27292 = c.fn->held_()[2]; const Value Q2_27293 = c.fn->held_()[3];  Value i_27297 = c[0]; Value r_27298 = c[1]; 
double X_27299 = (num(add(i_27297, Value(0.5))) * 26.0);
if (!truthy(({ const Value t52304 = U2_27294; ({ const Value t52305[] = {Value(X_27299), Value(56.0), Value(16.0)}; invoke(t52304, NM(1125), SITE(32913), t52305, uint32_t(3)); }); }))) {
return undefined;
}
if (less(({ const Value t52306[] = {Value(0.0)}; call(r_27298, undefined, t52306, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t52307 = out10_27296; ({ const Value t52308[] = {listed({Value(56.0), Value(function(w3131, "", 0, {U2_27294, Value(X_27299), r_27298}, 2))})}; invoke(t52307, NM(2), SITE(32914), t52308, uint32_t(1)); }); });
} else {
if (less(({ const Value t52309[] = {Value(0.0)}; call(r_27298, undefined, t52309, uint32_t(1)); }), Value(0.55), 1)) {
(void)({ const Value t52310 = out10_27296; ({ const Value t52311[] = {listed({Value(55.0), Value(function(w3132, "", 0, {r_27298, K_27292, Q2_27293, U2_27294, Value(X_27299), i_27297}, 2))})}; invoke(t52310, NM(2), SITE(32915), t52311, uint32_t(1)); }); });
} else {
(void)({ const Value t52312 = out10_27296; ({ const Value t52313[] = {listed({Value(55.0), Value(function(w3133, "", 0, {K_27292, Q2_27293, U2_27294, Value(X_27299), i_27297}, 2))})}; invoke(t52312, NM(2), SITE(32916), t52313, uint32_t(1)); }); });
}
}
return undefined;
}
// heap4 89706
Value f3143(Value K_27352, Value Q2_27353, Value U2_27354, Value X_27355, Value i_27356) { Globals& G = *now_; 
if (truthy(get(K_27352, NM(1595), SITE(32972)))) {
return ({ const Value t52432[] = {K_27352, Q2_27353, TX(1605), G.heap4_6395, X_27355, Value(55.0), i_27356, Value(22.0), Value(7.0)}; call(G.still5_2773, undefined, t52432, uint32_t(9)); });
}
double z_27357 = 55.0; const Value t52434 = listOf(({ const Value t52433[] = {K_27352, Q2_27353, U2_27354, X_27355, Value(z_27357)}; call(G.spot3_2774, undefined, t52433, uint32_t(5)); })); Value P14_27358 = element(t52434, 0.0); Value m3_27359 = element(t52434, 1.0); Value t_27360 = element(t52434, 2.0); const Value t52435 = K_27352; needObject(t52435); Value time_27361 = get(t52435, NM(123), SITE(32973)); double u_27362 = Jmod(num(({ double t52437 = (num(time_27361) * 0.09); add(Value(t52437), ({ const Value t52436[] = {i_27356, Value(4.0)}; call(G.hash_226, undefined, t52436, uint32_t(2)); })); })), 1.0); Value reach7_27363 = ((u_27362 < 0.5) ? ({ const Value t52438[] = {Value(u_27362), Value(0.04), Value(0.4)}; call(G.ease_225, undefined, t52438, uint32_t(3)); }) : Value((1.0 - num(({ const Value t52439[] = {Value(u_27362), Value(0.55), Value(0.92)}; call(G.ease_225, undefined, t52439, uint32_t(3)); }))))); bool full_27364 = ((u_27362 > 0.3) && (u_27362 < 0.88));
(void)({ const Value t52440 = P14_27358; ({ const Value t52441[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.4), Value(1.6)}), listed({Value(4.4), Value(3.0)}), listed({Value(6.4), Value(2.4)}), listed({Value(8.4), Value(0.9)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t52442[] = {listed({Value(120.0), Value(110.0), Value(104.0)})}; call(t_27360, undefined, t52442, uint32_t(1)); })}; invoke(t52440, NM(245), SITE(32974), t52441, uint32_t(2)); }); });
{ double e2_27368 = 0.0;
for (; (e2_27368 < 14.0); (e2_27368 = (e2_27368 + 1.0))) {
(void)({ const Value t52444 = P14_27358; ({ const Value t52445[] = {Value((1.8 + (6.4 * num(({ const Value t52446[] = {i_27356, Value(e2_27368)}; call(G.hash_226, undefined, t52446, uint32_t(2)); }))))), Value((0.2 + ({ double t52449 = (1.6 * num(({ const Value t52447[] = {i_27356, Value(e2_27368), Value(2.0)}; call(G.hash_226, undefined, t52447, uint32_t(3)); }))); (t52449 * (1.0 - (std::fabs((num(({ const Value t52448[] = {i_27356, Value(e2_27368)}; call(G.hash_226, undefined, t52448, uint32_t(2)); })) - 0.45)) * 1.4))); }))), Value((0.16 + (0.2 * num(({ const Value t52450[] = {i_27356, Value(e2_27368), Value(3.0)}; call(G.hash_226, undefined, t52450, uint32_t(3)); }))))), ({ const Value t52451[] = {(truthy(Jmod(e2_27368, 5.0)) ? listed({Value(146.0), Value(134.0), Value(126.0)}) : listed({Value(110.0), Value(160.0), Value(176.0)}))}; call(t_27360, undefined, t52451, uint32_t(1)); }), Value(true)}; invoke(t52444, NM(231), SITE(32975), t52445, uint32_t(5)); }); });
} }
(void)({ const Value t52452 = P14_27358; ({ const Value t52453[] = {Value((-4.6)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t52454[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_27360, undefined, t52454, uint32_t(1)); }), Value(true)}; invoke(t52452, NM(82), SITE(32976), t52453, uint32_t(6)); }); });
(void)({ const Value t52455 = P14_27358; ({ const Value t52456[] = {Value((-4.4)), Value(0.8), Value(3.4), Value(0.5), ({ const Value t52457[] = {listed({Value(204.0), Value(118.0), Value(44.0)})}; call(t_27360, undefined, t52457, uint32_t(1)); }), Value(true)}; invoke(t52455, NM(82), SITE(32977), t52456, uint32_t(6)); }); });
(void)({ const Value t52458 = P14_27358; ({ const Value t52459[] = {Value((-4.2)), Value(1.3), Value(1.9), Value(1.7), ({ const Value t52460[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_27360, undefined, t52460, uint32_t(1)); }), Value(true)}; invoke(t52458, NM(82), SITE(32978), t52459, uint32_t(6)); }); });
(void)({ const Value t52461 = P14_27358; ({ const Value t52462[] = {Value((-3.4)), Value(1.9), Value(1.0), Value(0.9), ({ const Value t52463 = K_27352; ({ const Value t52464[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t52463, NM(233), SITE(32979), t52464, uint32_t(2)); }); }), Value(true)}; invoke(t52461, NM(82), SITE(32980), t52462, uint32_t(6)); }); });
Value a2_27365 = ({ const Value t52465[] = {Value(1.15), Value(0.5), reach7_27363}; call(G.mix3_223, undefined, t52465, uint32_t(3)); }); Value e_27366 = listed({Value(((-1.8) + (std::cos(num(a2_27365)) * 3.0))), Value((1.5 + (std::sin(num(a2_27365)) * 3.0)))}); Value q2_27367 = listed({({ Value t52467 = element(e_27366, 0.0); add(t52467, ({ const Value t52466[] = {Value(0.5), Value(2.0), reach7_27363}; call(G.mix3_223, undefined, t52466, uint32_t(3)); })); }), Value(({ Value t52469 = element(e_27366, 1.0); (num(t52469) - num(({ const Value t52468[] = {Value(1.2), Value(2.2), reach7_27363}; call(G.mix3_223, undefined, t52468, uint32_t(3)); }))); }))});
(void)({ const Value t52470 = P14_27358; ({ const Value t52471[] = {listed({listed({listed({Value((-1.8)), Value(1.5)}), e_27366, q2_27367})}), ({ const Value t52472[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_27360, undefined, t52472, uint32_t(1)); }), Value(Jmax(2.0, (0.36 * num(m3_27359))))}; invoke(t52470, NM(246), SITE(32981), t52471, uint32_t(3)); }); });
(void)({ const Value t52473 = P14_27358; ({ const Value t52474[] = {listed({listed({Value((num(element(q2_27367, 0.0)) - 0.5)), add(element(q2_27367, 1.0), Value(0.1))}), listed({Value((num(element(q2_27367, 0.0)) - 0.35)), Value((num(element(q2_27367, 1.0)) - 0.75))}), listed({add(element(q2_27367, 0.0), Value(0.5)), Value((num(element(q2_27367, 1.0)) - 0.8))}), listed({add(element(q2_27367, 0.0), Value(0.6)), element(q2_27367, 1.0)})}), ({ const Value t52475[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(t_27360, undefined, t52475, uint32_t(1)); })}; invoke(t52473, NM(245), SITE(32982), t52474, uint32_t(2)); }); });
if (full_27364) {
(void)({ const Value t52476 = P14_27358; ({ const Value t52477[] = {add(element(q2_27367, 0.0), Value(0.05)), add(element(q2_27367, 1.0), Value(0.05)), Value(0.4), ({ const Value t52478[] = {listed({Value(146.0), Value(134.0), Value(126.0)})}; call(t_27360, undefined, t52478, uint32_t(1)); }), Value(true)}; invoke(t52476, NM(231), SITE(32983), t52477, uint32_t(5)); }); });
}
(void)({ const Value t52479[] = {K_27352, P14_27358, Value(2.6), Value(0.8), Value(1.6), m3_27359, add(i_27356, Value(7.0)), Value(4.0)}; call(G.dusty_2775, undefined, t52479, uint32_t(8)); });
if (less(({ const Value t52480[] = {i_27356, Value(6.0)}; call(G.hash_226, undefined, t52480, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ double t52484 = (num(X_27355) - 6.2); f3070(K_27352, Value(t52484), Value((z_27357 - 0.1)), ({ Obj* t52481 = object(4); copyInto(t52481, ({ const Value t52482 = get(G.LOOKS2_2771, NM(1619), SITE(32984)); ({ const Value t52483[] = {Value(((num(i_27356) * 17.0) + 3.0))}; invoke(t52482, NM(91), SITE(32985), t52483, uint32_t(1)); }); })); t52481->put(NM(113), element(listed({TX(470), TX(762), TX(2141)}), Jmod(std::fabs(num(i_27356)), 3.0))); t52481->put(NM(114), Value(1.0)); t52481->put(NM(49), Value(double(i32(num(i_27356)) & i32(31.0)))); Value{t52481}; }), MISSING); });
}
return undefined;
}
Value w3143(const Call& c) { (void)c;  return Value(f3143(c[0], c[1], c[2], c[3], c[4])); }
// function 89835
Value w3156(const Call& c) { (void)c;   const double T4_27461 = num(c.fn->held_()[0]); const Value h4_27434 = c.fn->held_()[1]; const double v_27466 = num(c.fn->held_()[2]);  Value B12_27468 = c[0]; 
return ({ Value t52815 = get(h4_27434, NM(56), SITE(33173)); f3182(B12_27468, T4_27461, t52815, add(get(h4_27434, NM(106), SITE(33174)), Value(v_27466))); });
}
// extra 92139
Value f3308(Value K_28602, Value o_28603, Value z_28604, Value H6_28605) { Globals& G = *now_; 
const Value t55267 = K_28602; needObject(t55267); Value c2_28606 = get(t55267, NM(128), SITE(34688)); Value L3_28607 = get(t55267, NM(171), SITE(34689)); Value time_28608 = get(t55267, NM(123), SITE(34690)); double m3_28609 = ({ Value t55268 = get(K_28602, NM(181), SITE(34691)); (num(t55268) / num(add(z_28604, get(K_28602, NM(285), SITE(34692))))); });
if ((m3_28609 < 5.0)) {
return undefined;
}
if (equal(get(o_28603, NM(135), SITE(34693)), TX(2193))) {
{
Value x_28611 = ({ const Value t55269 = K_28602; ({ const Value t55270[] = {get(o_28603, NM(77), SITE(34694)), z_28604}; invoke(t55269, NM(296), SITE(34695), t55270, uint32_t(2)); }); }); Value y_28612 = ({ const Value t55271 = K_28602; ({ const Value t55272[] = {({ const Value t55273[] = {get(o_28603, NM(77), SITE(34696))}; call(H6_28605, undefined, t55273, uint32_t(1)); }), z_28604}; invoke(t55271, NM(297), SITE(34697), t55272, uint32_t(2)); }); }); double a2_28613 = (0.55 + (0.25 * std::sin(num(({ double t55275 = (num(time_28608) * 1.3); add(Value(t55275), ({ const Value t55274 = get(o_28603, NM(49), SITE(34698)); truthy(t55274) ? t55274 : Value(0.0); })); })))));
(void)({ const Value t55276 = c2_28606; invoke(t55276, NM(31), SITE(34699), nullptr, uint32_t(0)); });
(void)({ const Value t55277 = c2_28606; ({ const Value t55278[] = {x_28611, y_28612}; invoke(t55277, NM(180), SITE(34700), t55278, uint32_t(2)); }); });
(void)({ const Value t55279 = c2_28606; ({ const Value t55280[] = {Value(1.0), Value(0.16)}; invoke(t55279, NM(155), SITE(34701), t55280, uint32_t(2)); }); });
(void)({ const Value t55281[] = {K_28602, Value(0.0), Value(0.0), Value((3.4 * m3_28609)), listed({Value(150.0), Value(214.0), Value(255.0)}), Value((((0.34 + (0.4 * num(get(L3_28607, NM(203), SITE(34702))))) * a2_28613) + 0.12))}; call(G.glow2_2242, undefined, t55281, uint32_t(6)); });
(void)({ const Value t55282 = c2_28606; invoke(t55282, NM(38), SITE(34703), nullptr, uint32_t(0)); });
(void)f2395(K_28602, o_28603, z_28604, H6_28605, 0.0, Value(function(w3309, "", 1, {K_28602, Value(a2_28613), Value(m3_28609)}, 2)));
return undefined;
}
}
Value seats2_28610 = ({ Value t55283 = made(SHAPE(513), {row({-5.0, -4.2, -2.6, -1.1, -0.3, 0.3, 1.6, 3.1, 3.9}), listed({Value((-1.05)), Value(0.72)}), listed({Value((-5.2)), Value((-3.3)), Value((-1.5)), Value(0.2), Value(2.0)})}); element(t55283, get(o_28603, NM(135), SITE(34704))); });
if ((equal(get(o_28603, NM(135), SITE(34705)), TX(2194)) && less(get(L3_28607, NM(203), SITE(34706)), Value(0.05), 1))) {
(void)f2395(K_28602, o_28603, z_28604, H6_28605, 0.0, Value(function(w3310, "", 1, {K_28602, L3_28607}, 2)));
}
if (truthy(seats2_28610)) {
(void)f2395(K_28602, o_28603, z_28604, H6_28605, 0.0, Value(function(w3311, "", 2, {L3_28607, K_28602, o_28603, seats2_28610}, 2)));
}
if ((equal(get(o_28603, NM(135), SITE(34707)), TX(208)) || equal(get(o_28603, NM(135), SITE(34708)), TX(2195)))) {
{
Value x_28628 = ({ const Value t55284 = K_28602; ({ const Value t55285[] = {get(o_28603, NM(77), SITE(34709)), z_28604}; invoke(t55284, NM(296), SITE(34710), t55285, uint32_t(2)); }); }); Value y_28629 = ({ const Value t55286 = K_28602; ({ const Value t55287[] = {({ Value t55289 = ({ const Value t55288[] = {get(o_28603, NM(77), SITE(34711))}; call(H6_28605, undefined, t55288, uint32_t(1)); }); add(t55289, Value((equal(get(o_28603, NM(135), SITE(34712)), TX(208)) ? 3.5 : 2.3))); }), z_28604}; invoke(t55286, NM(297), SITE(34713), t55287, uint32_t(2)); }); });
if ((Jmod((num(time_28608) * 1.1), 1.0) < 0.4)) {
(void)({ const Value t55290[] = {K_28602, add(x_28628, Value((({ Value t55291 = get(o_28603, NM(114), SITE(34714)); (num(t55291) * (equal(get(o_28603, NM(135), SITE(34715)), TX(208)) ? 2.4 : 1.0)); }) * m3_28609))), y_28629, Value((2.6 * m3_28609)), listed({Value(255.0), Value(180.0), Value(70.0)}), Value((0.3 + (0.4 * num(get(L3_28607, NM(203), SITE(34716))))))}; call(G.glow2_2242, undefined, t55290, uint32_t(6)); });
}
}
}
(void)({ G.clamp4_222; undefined; });
return undefined;
}
// dress4 92928
Value f3347(Value K_28921, Value o_28922, Value z_28923, Value H6_28924) { 
(void)f3308(K_28921, o_28922, z_28923, H6_28924);
if ((equal(get(o_28922, NM(135), SITE(35165)), TX(2200)) && !truthy(get(o_28922, NM(540), SITE(35166))))) {
{
double id2_28928 = ((std::fabs(num(({ const Value t55972 = get(o_28922, NM(49), SITE(35167)); truthy(t55972) ? t55972 : Value(0.0); }))) * 7.0) + 3.0);
(void)({ double t55977 = ({ Value t55974 = get(o_28922, NM(77), SITE(35168)); (num(t55974) - (0.52 * num(({ const Value t55973 = get(o_28922, NM(114), SITE(35169)); truthy(t55973) ? t55973 : Value(1.0); })))); }); f3070(K_28921, Value(t55977), z_28923, ({ Obj* t55975 = object(8); copyInto(t55975, f3067(Value(id2_28928))); t55975->put(NM(135), Value(0.97)); t55975->put(NM(113), TX(2201)); t55975->put(NM(114), ({ const Value t55976 = get(o_28922, NM(114), SITE(35170)); truthy(t55976) ? t55976 : Value(1.0); })); t55975->put(NM(145), Value(0.0)); t55975->put(NM(147), Value(0.0)); t55975->put(NM(138), Value(0.0)); t55975->put(NM(49), Value(Jmod(id2_28928, 97.0))); Value{t55975}; }), 0.44); });
return undefined;
}
}
if (!equal(get(o_28922, NM(135), SITE(35171)), TX(2202))) {
return undefined;
}
double id_28925 = Jmod(std::fabs(num(({ const Value t55978 = get(o_28922, NM(49), SITE(35172)); truthy(t55978) ? t55978 : Value(0.0); }))), 97.0);
Value d_28926 = ({ const Value t55979 = get(o_28922, NM(114), SITE(35173)); truthy(t55979) ? t55979 : Value(1.0); }); double m3_28927 = ({ Value t55980 = get(K_28921, NM(181), SITE(35174)); (num(t55980) / num(add(z_28923, get(K_28921, NM(285), SITE(35175))))); });
if (!truthy(get(o_28922, NM(540), SITE(35176)))) {
for (Walk t55981(listed({Value((-0.42)), Value(0.4)})); t55981.next();) { Value x_28929 = t55981.now();
{
if ((less(x_28929, Value(0.0), 1) && (Jmod(id_28925, 3.0) == 0.0))) {
continue;
}
Value X_28930 = ({ Value t55982 = get(o_28922, NM(77), SITE(35177)); add(t55982, Value((num(d_28926) * (num(x_28929) - 0.1)))); });
(void)({ Value t55990 = ({ const Value t55983 = K_28921; ({ const Value t55984[] = {X_28930, z_28923}; invoke(t55983, NM(296), SITE(35178), t55984, uint32_t(2)); }); }); Value t55991 = ({ const Value t55985 = K_28921; ({ const Value t55986[] = {({ const Value t55987[] = {X_28930}; call(H6_28924, undefined, t55987, uint32_t(1)); }), z_28923}; invoke(t55985, NM(297), SITE(35179), t55986, uint32_t(2)); }); }); f3323(K_28921, t55990, t55991, m3_28927, made(SHAPE(517), {Value(({ double t55989 = (num(({ const Value t55988 = get(o_28922, NM(49), SITE(35180)); truthy(t55988) ? t55988 : Value(0.0); })) * 3.0); (t55989 + (less(x_28929, Value(0.0), 1) ? 1.0 : 0.0)); })), d_28926, TX(2201), Value(0.5)})); });
}
}
}
(void)f2395(K_28921, o_28922, z_28923, H6_28924, 0.0, Value(function(w3348, "", 2, {K_28921, o_28922}, 2)));
return undefined;
}
Value w3347(const Call& c) { (void)c;  return Value(f3347(c[0], c[1], c[2], c[3])); }
// function 94591
Value w3395(const Call& c) { (void)c;   const Value N8_29238 = c.fn->held_()[0]; const Value c2_29243 = c.fn->held_()[1]; const Value x02_29239 = c.fn->held_()[2]; const Value SP_29241 = c.fn->held_()[3]; const Value Y_29242 = c.fn->held_()[4]; const Value H22_29255 = c.fn->held_()[5]; const Value css12_29245 = c.fn->held_()[6]; const Value col_29260 = c.fn->held_()[7]; const Value here3_29257 = c.fn->held_()[8];  Value l_29281 = c[0]; 
Value a2_29282 = element(l_29281, 0.0); Value b_29283 = element(l_29281, (num(lengthOf(l_29281, SITE(35638))) - 1.0)); Value A3_29284 = ({ const Value t56750 = a2_29282; !truthy(t56750) ? t56750 : f3394(a2_29282, Value((num(a2_29282) - 1.0)), 2.5, here3_29257, H22_29255, Y_29242, x02_29239, SP_29241); }); Value B12_29285 = ({ const bool t56751 = less(b_29283, Value((num(N8_29238) - 1.0)), 0); !t56751 ? Value(t56751) : f3394(b_29283, add(b_29283, Value(1.0)), 2.5, here3_29257, H22_29255, Y_29242, x02_29239, SP_29241); });
(void)({ const Value t56752 = c2_29243; invoke(t56752, NM(159), SITE(35639), nullptr, uint32_t(0)); });
if (truthy(A3_29284)) {
(void)({ const Value t56753 = c2_29243; ({ const Value t56754[] = {element(A3_29284, 0.0), element(A3_29284, 1.0)}; invoke(t56753, NM(165), SITE(35640), t56754, uint32_t(2)); }); });
}
for (Walk t56755(l_29281); t56755.next();) { Value i_29286 = t56755.now();
(void)({ const Value t56756 = c2_29243; ({ const Value t56757[] = {add(x02_29239, Value((num(i_29286) * num(SP_29241)))), element(Y_29242, i_29286)}; invoke(t56756, NM(165), SITE(35641), t56757, uint32_t(2)); }); });
}
if (truthy(B12_29285)) {
{
(void)({ const Value t56758 = c2_29243; ({ const Value t56759[] = {element(B12_29285, 0.0), element(B12_29285, 1.0)}; invoke(t56758, NM(165), SITE(35642), t56759, uint32_t(2)); }); });
(void)({ const Value t56760 = c2_29243; ({ const Value t56761[] = {element(B12_29285, 0.0), add(element(B12_29285, 2.0), Value(1.0))}; invoke(t56760, NM(165), SITE(35643), t56761, uint32_t(2)); }); });
}
}
{ double e_29287 = (num(lengthOf(l_29281, SITE(35644))) - 1.0);
for (; (e_29287 >= 0.0); (e_29287 = (e_29287 - 1.0))) {
(void)({ const Value t56763 = c2_29243; ({ const Value t56764[] = {add(x02_29239, Value((num(element(l_29281, e_29287)) * num(SP_29241)))), add(element(H22_29255, element(l_29281, e_29287)), Value(1.0))}; invoke(t56763, NM(165), SITE(35645), t56764, uint32_t(2)); }); });
} }
if (truthy(A3_29284)) {
(void)({ const Value t56765 = c2_29243; ({ const Value t56766[] = {element(A3_29284, 0.0), add(element(A3_29284, 2.0), Value(1.0))}; invoke(t56765, NM(165), SITE(35646), t56766, uint32_t(2)); }); });
}
(void)({ const Value t56767 = c2_29243; invoke(t56767, NM(164), SITE(35647), nullptr, uint32_t(0)); });
(void)({ const Value t56769 = ({ const Value t56768[] = {col_29260}; call(css12_29245, undefined, t56768, uint32_t(1)); }); set(c2_29243, NM(25), t56769, SITE(35648)); t56769; });
(void)({ const Value t56770 = c2_29243; invoke(t56770, NM(161), SITE(35649), nullptr, uint32_t(0)); });
return undefined;
}
// wood4 94664
Value f3401(double e_29364, Value W_2_29341, Value world_29331) { 
Value v_29365 = ({ const Value t56984 = W_2_29341; ({ const Value t56985[] = {Value(e_29364)}; invoke(t56984, NM(176), SITE(35759), t56985, uint32_t(1)); }); });
if (({ Value t56986 = v_29365; equal(t56986, ({ 0.0; undefined; })); })) {
(void)({ const Value t56987 = W_2_29341; ({ const Value t56988[] = {Value(e_29364), (v_29365 = ({ const Value t56989 = world_29331; ({ const Value t56990[] = {Value((e_29364 * 160.0)), Value(function(w3402, "", 1, {}, 2))}; invoke(t56989, NM(302), SITE(35760), t56990, uint32_t(2)); }); }))}; invoke(t56987, NM(179), SITE(35761), t56988, uint32_t(2)); }); });
}
return v_29365;
}
// function 95539
Value w3484(const Call& c) { (void)c;     Value v_29958 = c[0]; 
return Value((num(v_29958) * 0.82));
}
// tunnelmouth 96558
Value f3580(Value K_30610, Value i_30611, Value T4_30612) { Globals& G = *now_; 
Value P14_30613 = ({ const Value t60090[] = {K_30610, T4_30612}; call(G.at6_3072, undefined, t60090, uint32_t(2)); }); Value f3_30614 = ({ const Value t60091[] = {K_30610}; call(G.near6_2238, undefined, t60091, uint32_t(1)); }); const Value t60092 = K_30610; needObject(t60092); Value L3_30615 = get(t60092, NM(171), SITE(37287)); Value n3_30616 = ({ const Value t60093[] = {K_30610}; call(G.eve3_2965, undefined, t60093, uint32_t(1)); });
(void)({ const Value t60094 = P14_30613; ({ const Value t60095[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.4), ({ const Value t60096 = K_30610; ({ const Value t60097[] = {({ const Value t60098 = K_30610; ({ const Value t60099[] = {({ const Value t60100 = K_30610; ({ const Value t60101[] = {({ const Value t60102 = L3_30615; ({ const Value t60103[] = {listed({Value(150.0), Value(168.0), Value(176.0)})}; invoke(t60102, NM(267), SITE(37288), t60103, uint32_t(1)); }); }), get(L3_30615, NM(274), SITE(37289)), Value(0.3)}; invoke(t60100, NM(234), SITE(37290), t60101, uint32_t(3)); }); }), listed({Value(250.0), Value(250.0), Value(240.0)}), Value((0.5 * num(n3_30616)))}; invoke(t60098, NM(234), SITE(37291), t60099, uint32_t(3)); }); }), Value(0.9)}; invoke(t60096, NM(233), SITE(37292), t60097, uint32_t(2)); }); })}; invoke(t60094, NM(82), SITE(37293), t60095, uint32_t(5)); }); });
(void)({ const Value t60104 = P14_30613; ({ const Value t60105[] = {Value((-3.6)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t60106 = K_30610; ({ const Value t60107[] = {({ const Value t60108 = K_30610; ({ const Value t60109[] = {({ const Value t60110 = L3_30615; ({ const Value t60111[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t60110, NM(267), SITE(37294), t60111, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 + (0.5 * num(n3_30616))))}; invoke(t60108, NM(234), SITE(37295), t60109, uint32_t(3)); }); })}; invoke(t60106, NM(233), SITE(37296), t60107, uint32_t(1)); }); })}; invoke(t60104, NM(82), SITE(37297), t60105, uint32_t(5)); }); });
(void)({ const Value t60112 = P14_30613; ({ const Value t60113[] = {({ const Value t60114 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.4)}); ({ const Value t60115[] = {Value(function(w3581, "", 1, {}, 2))}; invoke(t60114, NM(16), SITE(37298), t60115, uint32_t(1)); }); }), ({ const Value t60116[] = {listed({Value(130.0), Value(130.0), Value(128.0)})}; call(f3_30614, undefined, t60116, uint32_t(1)); }), Value(1.0)}; invoke(t60112, NM(246), SITE(37299), t60113, uint32_t(3)); }); });
(void)({ const Value t60117 = P14_30613; ({ const Value t60118[] = {Value((-4.3)), Value(3.3), Value(8.6), Value(0.3), ({ const Value t60119[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(f3_30614, undefined, t60119, uint32_t(1)); })}; invoke(t60117, NM(82), SITE(37300), t60118, uint32_t(5)); }); });
(void)({ const Value t60120[] = {K_30610, P14_30613, Value(0.2), Value(2.3), Value(3.6), Value(0.9), TX(2304), listed({Value(30.0), Value(92.0), Value(178.0)}), Value(object())}; call(G.plate3_2971, undefined, t60120, uint32_t(9)); });
(void)({ const Value t60121[] = {K_30610, P14_30613, Value(5.2), Value(3.0), Value(1.3), Value(1.3), TX(2305), listed({Value(30.0), Value(92.0), Value(178.0)})}; call(G.pole_3078, undefined, t60121, uint32_t(8)); });
Value t_30617 = ({ const Value t60122[] = {K_30610}; call(G.hourOf_2954, undefined, t60122, uint32_t(1)); });
if ((less(t_30617, Value(5.5), 1) || less(t_30617, Value(0.5), 0))) {
{ double e_30619 = 0.0;
for (; (e_30619 < 3.0); (e_30619 = (e_30619 + 1.0))) {
(void)({ const Value t60124[] = {K_30610, add(get(i_30611, NM(77), SITE(37301)), Value(3.0)), Value((num(get(i_30611, NM(108), SITE(37302))) - 0.5)), Value(({ double t60125 = (num(get(i_30611, NM(106), SITE(37303))) * 5.0); (t60125 + e_30619); })), Value(26.0), Value(1.2)}; call(G.goes_3076, undefined, t60124, uint32_t(6)); });
} }
}
(void)({ const Value t60126[] = {K_30610, P14_30613, Value((-8.0)), Value(6.5), TX(2246), ({ const Value t60127[] = {get(i_30611, NM(106), SITE(37304)), Value(6.0)}; call(G.mod2_3019, undefined, t60127, uint32_t(2)); })}; call(G.grow2_3006, undefined, t60126, uint32_t(6)); });
return undefined;
}
Value w3580(const Call& c) { (void)c;  return Value(f3580(c[0], c[1], c[2])); }
// zojo 96653
Value f3589(Value K_30688, Value i_30689, Value T4_30690) { Globals& G = *now_; 
Value P14_30691 = ({ const Value t60299[] = {K_30688, T4_30690}; call(G.at6_3072, undefined, t60299, uint32_t(2)); }); Value s2_30692 = get(i_30689, NM(106), SITE(37369));
(void)({ const Value t60300[] = {K_30688, P14_30691, listed({listed({Value((-17.0)), Value(12.0), TX(2254)}), listed({Value(17.0), Value(13.0), TX(2261)}), listed({Value((-23.0)), Value(11.0), TX(2246)}), listed({Value(23.0), Value(9.0), TX(2254)})}), s2_30692}; call(G.trees_3077, undefined, t60300, uint32_t(4)); });
(void)f3550(K_30688, P14_30691, 0.0, 20.0, made(SHAPE(557), {Value(1.0), TX(2329), Value(1.0)}));
Value f3_30693 = ({ const Value t60301[] = {K_30688}; call(G.near6_2238, undefined, t60301, uint32_t(1)); });
for (Walk t60302(listed({Value((-1.0)), Value(1.0)})); t60302.next();) { Value d_30694 = t60302.now();
{
(void)({ const Value t60303 = P14_30691; ({ const Value t60304[] = {Value(((num(d_30694) * 19.0) - 8.0)), Value(0.0), Value(16.0), Value(2.2), ({ const Value t60305[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_30693, undefined, t60305, uint32_t(1)); })}; invoke(t60303, NM(82), SITE(37370), t60304, uint32_t(5)); }); });
(void)({ const Value t60306 = P14_30691; ({ const Value t60307[] = {listed({listed({Value(((num(d_30694) * 19.0) - 8.3)), Value(2.1)}), listed({Value(((num(d_30694) * 19.0) - 7.9)), Value(2.8)}), listed({Value(((num(d_30694) * 19.0) + 7.9)), Value(2.8)}), listed({Value(((num(d_30694) * 19.0) + 8.3)), Value(2.1)})}), ({ const Value t60308[] = {element(G.TILE5_3060, 0.0)}; call(f3_30693, undefined, t60308, uint32_t(1)); })}; invoke(t60306, NM(245), SITE(37371), t60307, uint32_t(2)); }); });
}
}
return undefined;
}
Value w3589(const Call& c) { (void)c;  return Value(f3589(c[0], c[1], c[2])); }
// stream4 102390
Value f3784(Value sc_32377, Value L3_32378, Value out10_32379, Value col_32380, Value bank7_32381) { Globals& G = *now_; 
Value w_32382 = get(sc_32377, NM(4), SITE(38942));
for (Walk t63490(({ const Value t63491 = w_32382; ({ const Value t63492[] = {Value((num(get(out10_32379, NM(77), SITE(38943))) - 700.0)), add(({ Value t63493 = get(out10_32379, NM(77), SITE(38944)); add(t63493, get(out10_32379, NM(58), SITE(38945))); }), Value(700.0)), TX(56)}; invoke(t63491, NM(74), SITE(38946), t63492, uint32_t(3)); }); })); t63490.next();) { Value b_32383 = t63490.now();
{
if (truthy(({ const Value t63495 = ({ const bool t63494 = less(get(b_32383, NM(451), SITE(38947)), Value(15.0), 0); t63494 ? Value(t63494) : get(b_32383, NM(371), SITE(38948)); }); truthy(t63495) ? t63495 : get(get(w_32382, NM(78), SITE(38949)), NM(848), SITE(38950)); }))) {
continue;
}
bool dry6_32384 = (equal(get(get(w_32382, NM(78), SITE(38951)), NM(49), SITE(38952)), TX(53)) || equal(get(get(w_32382, NM(78), SITE(38953)), NM(49), SITE(38954)), TX(34))); Value bed3_32385 = (dry6_32384 ? ({ const Value t63498 = ({ const Value t63496[] = {Value((num(({ Value t63497 = get(b_32383, NM(77), SITE(38955)); add(t63497, get(b_32383, NM(75), SITE(38956))); })) / 2.0))}; call(bank7_32381, undefined, t63496, uint32_t(1)); }); ({ const Value t63499[] = {Value(function(w3785, "", 2, {}, 2))}; invoke(t63498, NM(16), SITE(38957), t63499, uint32_t(1)); }); }) : col_32380); double c0_32386 = (num(({ Value t63500 = get(b_32383, NM(77), SITE(38958)); add(t63500, get(b_32383, NM(75), SITE(38959))); })) / 2.0); double turn5_32387 = (less(({ const Value t63501[] = {Value(double(i32(num(get(b_32383, NM(77), SITE(38960)))) | i32(0.0))), Value(5.0)}; call(G.hash_226, undefined, t63501, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
Value Z6_32391 = listed({Value(38.0)});
while (less(element(Z6_32391, (num(lengthOf(Z6_32391, SITE(38961))) - 1.0)), Value(430.0), 0)) {
(void)({ const Value t63502 = Z6_32391; ({ const Value t63503[] = {Value((num(element(Z6_32391, (num(lengthOf(Z6_32391, SITE(38962))) - 1.0))) * 1.09))}; invoke(t63502, NM(2), SITE(38963), t63503, uint32_t(1)); }); });
}
for (Walk t63504(listed({Value((-1.0)), Value(1.0)})); t63504.next();) { Value side7_32404 = t63504.now();
{
Value last4_32405 = null;
{ Box* i_32406 = box(Value(0.0));
for (bool t63505 = false;; t63505 = true) { if (t63505) { i_32406 = box(i_32406->v); (i_32406->v = Value((num(i_32406->v) + 1.0)));
 } if (!({ Value t63506 = i_32406->v; less(t63506, lengthOf(Z6_32391, SITE(38964)), 0); })) break;
{
Value z_32407 = element(Z6_32391, i_32406->v); Value X_32408 = f3787(z_32407, side7_32404, c0_32386, sc_32377, b_32383, turn5_32387);
if (({ Value t63509 = ({ const Value t63507 = get(sc_32377, NM(78), SITE(38965)); ({ const Value t63508[] = {X_32408, z_32407, side7_32404}; invoke(t63507, NM(306), SITE(38966), t63508, uint32_t(3)); }); }); less(t63509, Value((num(get(b_32383, NM(451), SITE(38967))) * 0.45)), 0); })) {
break;
}
if (({ double t63511 = std::fabs(({ double t63510 = (num(X_32408) - num(get(out10_32379, NM(77), SITE(38968)))); (t63510 - (num(get(out10_32379, NM(58), SITE(38969))) / 2.0)); })); (t63511 > ((num(get(out10_32379, NM(58), SITE(38970))) / 2.0) + 60.0)); })) {
{
(void)(last4_32405 = null);
continue;
}
}
Value q2_32409 = ({ const Value t63512 = listed({Value((-9.0)), Value((-4.0)), Value(4.0), Value(9.0)}); ({ const Value t63513[] = {Value(function(w3789, "", 1, {X_32408, z_32407, side7_32404, sc_32377, out10_32379}, 2))}; invoke(t63512, NM(16), SITE(38971), t63513, uint32_t(1)); }); }); Value n3_32410 = (({ Value t63516 = add(i_32406->v, Value(1.0)); less(t63516, lengthOf(Z6_32391, SITE(38973)), 0); }) ? ({ const Value t63514 = listed({Value((-4.0)), Value(4.0)}); ({ const Value t63515[] = {Value(function(w3790, "", 1, {z_32407, Z6_32391, Value(reinterpret_cast<uint64_t>(i_32406), 0), side7_32404, Value(c0_32386), sc_32377, b_32383, Value(turn5_32387), out10_32379}, 2))}; invoke(t63514, NM(16), SITE(38972), t63515, uint32_t(1)); }); }) : Value(array()));
if (!equal(({ const Value t63517 = sc_32377; ({ const Value t63518[] = {X_32408, z_32407, get(element(q2_32409, 1.0), NM(182), SITE(38974))}; invoke(t63517, NM(1472), SITE(38975), t63518, uint32_t(3)); }); }), null)) {
{
(void)(last4_32405 = null);
continue;
}
}
double y_32411 = (({ Value t63529 = ({ const Value t63519 = global(NM(14), SITE(38976)); ({ Arr* t63520 = array(2); spread(t63520, ({ const Value t63521 = q2_32409; ({ const Value t63522[] = {Value(function(w3791, "", 1, {}, 2))}; invoke(t63521, NM(16), SITE(38977), t63522, uint32_t(1)); }); })); spread(t63520, ({ const Value t63523 = n3_32410; ({ const Value t63524[] = {Value(function(w3792, "", 1, {}, 2))}; invoke(t63523, NM(16), SITE(38978), t63524, uint32_t(1)); }); })); const Value t63520r = invoke(t63519, NM(288), SITE(38979), t63520->a, uint32_t(t63520->n)); keep(t63520); t63520r; }); }); Jmin(num(t63529), num(add(({ const Value t63525 = global(NM(14), SITE(38980)); ({ Arr* t63526 = array(1); spread(t63526, ({ const Value t63527 = q2_32409; ({ const Value t63528[] = {Value(function(w3793, "", 1, {}, 2))}; invoke(t63527, NM(16), SITE(38981), t63528, uint32_t(1)); }); })); const Value t63526r = invoke(t63525, NM(287), SITE(38982), t63526->a, uint32_t(t63526->n)); keep(t63526); t63526r; }); }), Value(3.0)))); }) + 0.2); Value now4_32413 = made(SHAPE(577), {X_32408, Value(y_32411), f3794(element(q2_32409, 1.0), y_32411, out10_32379), f3794(element(q2_32409, 2.0), y_32411, out10_32379), ({ Value t63530 = element(q2_32409, 0.0); f3794(t63530, (num(get(element(q2_32409, 0.0), NM(182), SITE(38983))) - 0.6), out10_32379); }), ({ Value t63531 = element(q2_32409, 3.0); f3794(t63531, (num(get(element(q2_32409, 3.0), NM(182), SITE(38984))) - 0.6), out10_32379); })});
if (truthy(({ const Value t63534 = ({ const Value t63532 = last4_32405; !truthy(t63532) ? t63532 : Value(less(X_32408, get(out10_32379, NM(77), SITE(38985)), 3)); }); !truthy(t63534) ? t63534 : Value(less(X_32408, ({ Value t63533 = get(out10_32379, NM(77), SITE(38986)); add(t63533, get(out10_32379, NM(58), SITE(38987))); }), 0)); }))) {
{

(void)({ const Value t63535 = L3_32378; ({ const Value t63536[] = {get(last4_32405, NM(183), SITE(38988)), get(last4_32405, NM(126), SITE(38989)), get(now4_32413, NM(126), SITE(38990)), get(now4_32413, NM(183), SITE(38991)), bed3_32385, Value((dry6_32384 ? 0.0 : 1.0)), f3795(0.0, X_32408, z_32407), f3795(8.0, X_32408, z_32407), listed({Value((Jmod(num(X_32408), 4000.0) + 8.0)), add(z_32407, Value(9.0))}), listed({Value(Jmod(num(X_32408), 4000.0)), add(z_32407, Value(9.0))})}; invoke(t63535, NM(1626), SITE(38992), t63536, uint32_t(10)); }); });
Value g_32422 = ({ const Value t63537[] = {X_32408}; call(bank7_32381, undefined, t63537, uint32_t(1)); });
(void)({ const Value t63538 = L3_32378; ({ const Value t63539[] = {get(last4_32405, NM(1094), SITE(38993)), get(last4_32405, NM(183), SITE(38994)), get(now4_32413, NM(183), SITE(38995)), get(now4_32413, NM(1094), SITE(38996)), ({ const Value t63540[] = {g_32422, Value(0.92)}; call(G.dim5_3281, undefined, t63540, uint32_t(2)); }), Value(0.0), f3795(0.0, X_32408, z_32407), f3795(5.0, X_32408, z_32407), f3795(5.0, X_32408, z_32407), f3795(0.0, X_32408, z_32407)}; invoke(t63538, NM(1626), SITE(38997), t63539, uint32_t(10)); }); });
(void)({ const Value t63541 = L3_32378; ({ const Value t63542[] = {get(last4_32405, NM(126), SITE(38998)), get(last4_32405, NM(1683), SITE(38999)), get(now4_32413, NM(1683), SITE(39000)), get(now4_32413, NM(126), SITE(39001)), g_32422, Value(0.0), f3795(0.0, X_32408, z_32407), f3795(5.0, X_32408, z_32407), f3795(5.0, X_32408, z_32407), f3795(0.0, X_32408, z_32407)}; invoke(t63541, NM(1626), SITE(39002), t63542, uint32_t(10)); }); });
}
}
(void)(last4_32405 = now4_32413);
}
} }
}
}
}
}
return undefined;
}
// X 102506
double f3809(double y_32520, double lean5_32492, double hip_32489) { 
return ((lean5_32492 * (y_32520 - hip_32489)) / 0.8);
}
// function 104775
Value w3847(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_32661 = c.fn->held_()[0]; const Value out10_32660 = c.fn->held_()[1];  Value i_32784 = c[0]; Value X_32785 = c[1]; Value h4_32786 = c[2]; 
if (less(({ const Value t64150[] = {Value(0.0)}; call(h4_32786, undefined, t64150, uint32_t(1)); }), Value(0.62), 0)) {
{
Value o_32787 = (less(({ const Value t64154[] = {Value(1.0)}; call(h4_32786, undefined, t64154, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t64152 = add(L3_32661, Value(0.9)); add(t64152, Value((1.2 * num(({ const Value t64151[] = {Value(2.0)}; call(h4_32786, undefined, t64151, uint32_t(1)); }))))); }) : Value(((-2.5) + (1.0 * num(({ const Value t64153[] = {Value(2.0)}; call(h4_32786, undefined, t64153, uint32_t(1)); })))))); double r_32788 = (0.3 + (0.3 * num(({ const Value t64155[] = {Value(3.0)}; call(h4_32786, undefined, t64155, uint32_t(1)); })))); Value x_32789 = add(X_32785, Value((9.0 * num(({ const Value t64156[] = {Value(4.0)}; call(h4_32786, undefined, t64156, uint32_t(1)); }))))); bool brick2_32790 = less(({ const Value t64157[] = {Value(5.0)}; call(h4_32786, undefined, t64157, uint32_t(1)); }), Value(0.5), 0);
(void)({ Value t64158 = listed({listed({x_32789, Value((num(o_32787) - r_32788))}), listed({add(x_32789, Value((1.5 * r_32788))), Value((num(o_32787) - (r_32788 * 0.7)))}), listed({add(x_32789, Value((1.6 * r_32788))), add(o_32787, Value(r_32788))}), listed({Value((num(x_32789) - (0.2 * r_32788))), add(o_32787, Value((r_32788 * 0.8)))})}); f3836(t64158, listed({Value(66.0), Value(62.0), Value(58.0)}), 3.0, undefined, out10_32660); });
{ double k_32791 = 0.0;
for (; (k_32791 < 4.0); (k_32791 = (k_32791 + 1.0))) {
{
Value u_32792 = ({ Value t64160 = add(x_32789, Value(0.12)); add(t64160, Value(((double(i32(k_32791) & i32(1.0)) * r_32788) * 0.72))); }); double g_32793 = ({ double t64161 = (num(o_32787) - (r_32788 * 0.55)); (t64161 + ((double(i32(k_32791) >> (u32(1.0) & 31)) * r_32788) * 0.68)); });
(void)({ Value t64164 = listed({listed({u_32792, Value(g_32793)}), listed({add(u_32792, Value((r_32788 * 0.6))), Value((g_32793 + 0.03))}), listed({add(u_32792, Value((r_32788 * 0.6))), Value((g_32793 + (r_32788 * 0.5)))}), listed({u_32792, Value((g_32793 + (r_32788 * 0.52)))})}); f3836(t64164, ({ const Value t64162[] = {(brick2_32790 ? listed({Value(152.0), Value(88.0), Value(64.0)}) : listed({Value(146.0), Value(138.0), Value(122.0)})), Value((less(({ const Value t64163[] = {Value(6.0), Value(k_32791)}; call(h4_32786, undefined, t64163, uint32_t(2)); }), Value(0.5), 0) ? 0.88 : 1.08))}; call(G.dim6_3307, undefined, t64162, uint32_t(2)); }), 4.0, undefined, out10_32660); });
}
} }
}
}
return undefined;
}
// t 105081
Value f3891(Value x_33083, Value q2_33073) { 
double u_33084 = ({ double t64519 = (num(x_33083) - num(get(q2_33073, NM(221), SITE(39393)))); (t64519 / ({ Value t64518 = get(q2_33073, NM(126), SITE(39394)); (num(t64518) - num(get(q2_33073, NM(221), SITE(39395)))); })); });
return ({ Value t64521 = get(q2_33073, NM(1294), SITE(39396)); add(t64521, Value((({ Value t64520 = get(q2_33073, NM(1298), SITE(39397)); (num(t64520) - num(get(q2_33073, NM(1294), SITE(39398)))); }) * u_33084))); });
}
// go4 107399
Value f3952(Value s2_33549) { 
if (truthy(get(s2_33549, NM(1722), SITE(40424)))) {
return get(s2_33549, NM(1722), SITE(40425));
}
Value u_33550 = get(s2_33549, NM(1290), SITE(40426)); Value d_33551 = (truthy(u_33550) ? (equal(get(u_33550, NM(1714), SITE(40428)), TX(2415)) ? f3952(u_33550) : get(u_33550, NM(96), SITE(40427))) : Value(0.0));
(void)({ const Value t65675 = ({ const Value t65674 = d_33551; truthy(t65674) ? t65674 : Value(1e-9); }); set(s2_33549, NM(1722), t65675, SITE(40429)); t65675; });
(void)({ const Value t65676 = s2_33549; const Value t65678 = get(t65676, NM(96), SITE(40430)); const Value t65679 = add(t65678, d_33551); set(t65676, NM(96), t65679, SITE(40431)); t65679; });
return get(s2_33549, NM(1722), SITE(40432));
}
// faces2 107530
Value f3956(Value f3_33566, Value card3_33567, Value put6_33568, Value tone3_33569, Value V3_33570, Value cut3_33571) { Globals& G = *now_; if (missing(V3_33570)) V3_33570 = construct(G.Walls_3426, nullptr, uint32_t(0)); if (missing(cut3_33571)) cut3_33571 = null; 
Value c0_33572 = (truthy(cut3_33571) ? element(cut3_33571, 0.0) : Value((-1000000000.0))); Value c1_33573 = (truthy(cut3_33571) ? element(cut3_33571, 1.0) : Value(1000000000.0));
double W8_33576 = ({ Value t65712 = get(card3_33567, NM(223), SITE(40450)); (num(t65712) - num(get(card3_33567, NM(222), SITE(40451)))); }); double T4_33577 = ({ Value t65713 = get(card3_33567, NM(225), SITE(40452)); (num(t65713) - num(get(card3_33567, NM(224), SITE(40453)))); }); Value U2_33578 = Value(function(w3961, "U2", 2, {card3_33567, Value(W8_33576), Value(T4_33577)}, 2));
for (Walk t65714(get(f3_33566, NM(183), SITE(40454))); t65714.next();) { Value s2_33588 = t65714.now();
{
Box* at14_33594 = box();
Box* ex_33595 = box();
Box* eb_33596 = box();
Box* col_33599 = box();
Box* B12_33600 = box();
Box* D9_33601 = box();
Box* over21_33606 = box();
Value roof4_33589 = Value(function(w3962, "roof4", 2, {c0_33572, c1_33573, s2_33588, Value(reinterpret_cast<uint64_t>(D9_33601), 0), Value(reinterpret_cast<uint64_t>(B12_33600), 0), Value(reinterpret_cast<uint64_t>(col_33599), 0), tone3_33569, Value(reinterpret_cast<uint64_t>(over21_33606), 0), cut3_33571, Value(reinterpret_cast<uint64_t>(ex_33595), 0), Value(reinterpret_cast<uint64_t>(eb_33596), 0), U2_33578, V3_33570, Value(reinterpret_cast<uint64_t>(at14_33594), 0), f3_33566}, 0)); Value hull32_33590 = Value(function(w3972, "hull32", 0, {Value(reinterpret_cast<uint64_t>(B12_33600), 0), Value(reinterpret_cast<uint64_t>(D9_33601), 0), s2_33588, Value(reinterpret_cast<uint64_t>(col_33599), 0), U2_33578, Value(reinterpret_cast<uint64_t>(ex_33595), 0), Value(reinterpret_cast<uint64_t>(eb_33596), 0), V3_33570, Value(reinterpret_cast<uint64_t>(at14_33594), 0)}, 0)); Value ring6_33591 = Value(function(w3978, "ring6", 4, {s2_33588, Value(reinterpret_cast<uint64_t>(B12_33600), 0), Value(reinterpret_cast<uint64_t>(D9_33601), 0), Value(reinterpret_cast<uint64_t>(ex_33595), 0), Value(reinterpret_cast<uint64_t>(eb_33596), 0), V3_33570, Value(reinterpret_cast<uint64_t>(at14_33594), 0)}, 0)); Value round13_33592 = Value(function(w3980, "round13", 3, {Value(reinterpret_cast<uint64_t>(B12_33600), 0), Value(reinterpret_cast<uint64_t>(D9_33601), 0), tone3_33569, U2_33578, card3_33567, V3_33570, Value(reinterpret_cast<uint64_t>(at14_33594), 0), Value(W8_33576), Value(T4_33577), Value(reinterpret_cast<uint64_t>(ex_33595), 0), Value(reinterpret_cast<uint64_t>(eb_33596), 0)}, 0));
if ((less(get(s2_33588, NM(222), SITE(40455)), c1_33573, 3) || less(get(s2_33588, NM(223), SITE(40456)), c0_33572, 2))) {
continue;
}
Value P14_33593 = ({ const Value t65715[] = {s2_33588}; call(put6_33568, undefined, t65715, uint32_t(1)); });
if (!truthy(P14_33593)) {
continue;
}
const Value t65716 = P14_33593; needObject(t65716); at14_33594->v = get(t65716, NM(53), SITE(40457)); ex_33595->v = get(t65716, NM(1723), SITE(40458)); eb_33596->v = get(t65716, NM(1724), SITE(40459)); col_33599->v = ({ const Value t65721 = f3993(get(s2_33588, NM(128), SITE(40460)), tone3_33569); truthy(t65721) ? t65721 : (truthy(get(tone3_33569, NM(326), SITE(40467))) ? get(tone3_33569, NM(341), SITE(40461)) : ({ const Value t65717 = tone3_33569; ({ const Value t65718[] = {({ Value t65719 = get(s2_33588, NM(222), SITE(40462)); add(t65719, Value((0.12 * num(get(s2_33588, NM(4), SITE(40463)))))); }), ({ Value t65720 = get(s2_33588, NM(224), SITE(40464)); add(t65720, Value((0.4 * num(get(s2_33588, NM(182), SITE(40465)))))); })}; invoke(t65717, NM(919), SITE(40466), t65718, uint32_t(2)); }); })); }); B12_33600->v = get(s2_33588, NM(96), SITE(40468)); D9_33601->v = get(s2_33588, NM(862), SITE(40469)); Value r_33602 = get(s2_33588, NM(249), SITE(40470)); Value side7_33603 = ({ const Value t65722[] = {s2_33588, col_33599->v, tone3_33569}; call(G.flank3_3427, undefined, t65722, uint32_t(3)); }); Value rc_33604 = (truthy(r_33602) ? ({ const Value t65727 = f3993(get(r_33602, NM(128), SITE(40471)), tone3_33569); truthy(t65727) ? t65727 : ({ const Value t65723 = tone3_33569; ({ const Value t65724[] = {Value((num(({ Value t65725 = get(r_33602, NM(222), SITE(40472)); add(t65725, get(r_33602, NM(223), SITE(40473))); })) / 2.0)), ({ Value t65726 = get(r_33602, NM(224), SITE(40474)); add(t65726, Value((0.3 * num(get(r_33602, NM(182), SITE(40475)))))); })}; invoke(t65723, NM(919), SITE(40476), t65724, uint32_t(2)); }); }); }) : ({ const Value t65737 = ({ Value t65729; t65729 = ({ const Value t65730 = get(s2_33588, NM(1169), SITE(40477)); if (t65730.none()) goto L65728; get(t65730, NM(128), SITE(40478)); }); L65728: t65729; }); truthy(t65737) ? t65737 : (truthy(({ const Value t65736 = ({ const Value t65732 = get(s2_33588, NM(1720), SITE(40480)); !truthy(t65732) ? t65732 : get(tone3_33569, NM(1652), SITE(40481)); }); !truthy(t65736) ? t65736 : Value(({ Value t65735 = ({ const Value t65733[] = {col_33599->v}; call(G.lum_3409, undefined, t65733, uint32_t(1)); }); less(t65735, Value((1.3 * num(({ const Value t65734[] = {get(tone3_33569, NM(1652), SITE(40482))}; call(G.lum_3409, undefined, t65734, uint32_t(1)); })))), 1); })); })) ? get(tone3_33569, NM(1652), SITE(40479)) : ({ const Value t65731[] = {col_33599->v, Value(0.72)}; call(G.dark3_3434, undefined, t65731, uint32_t(2)); })); }));

over21_33606->v = Value(array());

if (truthy(({ const Value t65738 = cut3_33571; !truthy(t65738) ? t65738 : Value(!equal(get(s2_33588, NM(56), SITE(40483)), TX(2416))); }))) {
{
double m3_33791 = (num(({ Value t65739 = get(s2_33588, NM(222), SITE(40484)); add(t65739, get(s2_33588, NM(223), SITE(40485))); })) / 2.0);
if ((less(Value(m3_33791), c0_33572, 0) || less(Value(m3_33791), c1_33573, 3))) {
continue;
}
}
}
if (equal(get(s2_33588, NM(56), SITE(40486)), TX(1857))) {
{
(void)({ const Value t65740[] = {get(s2_33588, NM(221), SITE(40487)), s2_33588, get(s2_33588, NM(255), SITE(40488))}; call(round13_33592, undefined, t65740, uint32_t(3)); });
if (truthy(get(P14_33593, NM(913), SITE(40489)))) {
{
Value g_33792 = ({ const Value t65741[] = {get(s2_33588, NM(221), SITE(40490)), add(get(s2_33588, NM(224), SITE(40491)), Value(0.1))}; call(G.span5_3406, undefined, t65741, uint32_t(2)); });
if (truthy(g_33792)) {
(void)({ const Value t65742[] = {Value(({ Value t65743 = element(g_33792, 1.0); (num(t65743) - num(element(g_33792, 0.0))); })), Value(({ Value t65744 = get(s2_33588, NM(224), SITE(40492)); (num(t65744) - num(get(P14_33593, NM(913), SITE(40493)))); })), get(s2_33588, NM(224), SITE(40494)), (truthy(get(P14_33593, NM(339), SITE(40498))) ? ({ const Value t65745[] = {({ const Value t65746 = get(s2_33588, NM(128), SITE(40495)); truthy(t65746) ? t65746 : get(tone3_33569, NM(891), SITE(40496)); }), Value(0.8)}; call(G.dark3_3434, undefined, t65745, uint32_t(2)); }) : get(tone3_33569, NM(891), SITE(40497)))}; call(ring6_33591, undefined, t65742, uint32_t(4)); });
}
}
}
}
} else {
if (equal(get(s2_33588, NM(56), SITE(40499)), TX(2417))) {
(void)call(hull32_33590, undefined, nullptr, uint32_t(0));
} else {
if (equal(get(s2_33588, NM(56), SITE(40500)), TX(631))) {
{
Value g_33793 = ({ const Value t65747[] = {({ const double t65749 = (({ Value t65748 = get(s2_33588, NM(4), SITE(40501)); (num(t65748) - num(get(s2_33588, NM(13), SITE(40502)))); }) / 2.0); truthy(t65749) ? Value(t65749) : get(s2_33588, NM(4), SITE(40503)); }), Value(0.0), Value((num(D9_33601->v) / 2.0))}; call(G.clamp4_222, undefined, t65747, uint32_t(3)); });
(void)({ const Value t65750[] = {({ Obj* t65751 = object(4); copyInto(t65751, s2_33588); t65751->put(NM(194), Value(({ Value t65752 = get(s2_33588, NM(194), SITE(40504)); Jmax(num(t65752), (0.36 * num(get(s2_33588, NM(182), SITE(40505))))); }))); t65751->put(NM(1709), Value(({ Value t65753 = get(s2_33588, NM(1709), SITE(40506)); Jmax(num(t65753), (0.36 * num(get(s2_33588, NM(182), SITE(40507))))); }))); t65751->put(NM(533), g_33793); Value{t65751}; }), null}; call(roof4_33589, undefined, t65750, uint32_t(2)); });
Value e_33794 = ({ const Value t65756 = ({ const Value t65754 = f3957(get(s2_33588, NM(221), SITE(40508)), cut3_33571, c0_33572, c1_33573); !truthy(t65754) ? t65754 : Value(less(get(P14_33593, NM(913), SITE(40509)), Value(0.3), 1)); }); !truthy(t65756) ? t65756 : ({ const Value t65755[] = {get(s2_33588, NM(221), SITE(40510)), add(get(s2_33588, NM(224), SITE(40511)), Value(0.15))}; call(G.span5_3406, undefined, t65755, uint32_t(2)); }); });
if (truthy(e_33794)) {
{
Value d_33795 = get(P14_33593, NM(913), SITE(40512)); double w_33796 = (0.8 * num(d_33795)); Value y12_33797 = add(get(s2_33588, NM(224), SITE(40513)), Value(0.05)); double y_33798 = (num(y12_33797) - num(d_33795)); Value c2_33799 = ({ const Value t65757 = get(tone3_33569, NM(243), SITE(40514)); truthy(t65757) ? t65757 : col_33599->v; }); double k_33800 = 0.62; double h4_33801 = 0.78; Value l_33802 = listed({listed({element(e_33794, 0.0), B12_33600->v}), listed({element(e_33794, 1.0), B12_33600->v}), listed({element(e_33794, 1.0), add(B12_33600->v, D9_33601->v)}), listed({element(e_33794, 0.0), add(B12_33600->v, D9_33601->v)})}); Value o_33803 = listed({listed({Value((num(element(e_33794, 0.0)) - w_33796)), Value((num(B12_33600->v) - w_33796))}), listed({add(element(e_33794, 1.0), Value(w_33796)), Value((num(B12_33600->v) - w_33796))}), listed({add(element(e_33794, 1.0), Value(w_33796)), add(add(B12_33600->v, D9_33601->v), Value(w_33796))}), listed({Value((num(element(e_33794, 0.0)) - w_33796)), add(add(B12_33600->v, D9_33601->v), Value(w_33796))})}); Value N8_33804 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})});
{ Box* i_33805 = box(Value(0.0));
for (bool t65758 = false;; t65758 = true) { if (t65758) { i_33805 = box(i_33805->v); (i_33805->v = Value((num(i_33805->v) + 1.0)));
 } if (!less(i_33805->v, Value(4.0), 0)) break;
{
double j_33806 = Jmod(num(add(i_33805->v, Value(1.0))), 4.0);
(void)({ Value t65760 = listed({listed({element(element(l_33802, i_33805->v), 0.0), y12_33797, element(element(l_33802, i_33805->v), 1.0)}), listed({element(element(l_33802, j_33806), 0.0), y12_33797, element(element(l_33802, j_33806), 1.0)}), listed({element(element(o_33803, j_33806), 0.0), Value(y_33798), element(element(o_33803, j_33806), 1.0)}), listed({element(element(o_33803, i_33805->v), 0.0), Value(y_33798), element(element(o_33803, i_33805->v), 1.0)})}); double t65761 = G.ROOF6_3430; Value t65762 = ({ double t65759 = (num(element(element(N8_33804, i_33805->v), 0.0)) * h4_33801); f3991(Value(t65759), k_33800, (num(element(element(N8_33804, i_33805->v), 1.0)) * h4_33801), ex_33595, eb_33596); }); f3994(t65760, t65761, c2_33799, t65762, Value(function(w3998, "", 3, {Value(reinterpret_cast<uint64_t>(i_33805), 0)}, 2)), undefined, V3_33570, at14_33594); });
}
} }
}
}
}
} else {
{
Box* blind_33822 = box();
Value p0_33810 = f3957(get(s2_33588, NM(221), SITE(40515)), cut3_33571, c0_33572, c1_33573);
if (!truthy(p0_33810)) {
continue;
}
Value p_33811 = ({ const Value t65763[] = {p0_33810}; call(G.ccw_3420, undefined, t65763, uint32_t(1)); });
if (!truthy(get(s2_33588, NM(1720), SITE(40516)))) {
(void)({ Value t65764 = Value(function(w3999, "", 0, {Value(reinterpret_cast<uint64_t>(B12_33600), 0)}, 2)); f3996(p0_33810, t65764, f3991(Value(0.0), 0.0, (-1.0), ex_33595, eb_33596), col_33599->v, U2_33578, over21_33606, f3_33566, s2_33588, V3_33570, at14_33594); });
}
for (Walk t65765(({ const Value t65766[] = {p_33811}; call(G.pieces2_3424, undefined, t65766, uint32_t(1)); })); t65765.next();) { Value e2_33824 = t65765.now();
(void)({ Value t65770 = ({ const Value t65767 = e2_33824; ({ const Value t65768[] = {Value(function(w4000, "", 1, {Value(reinterpret_cast<uint64_t>(B12_33600), 0), Value(reinterpret_cast<uint64_t>(D9_33601), 0)}, 2))}; invoke(t65767, NM(16), SITE(40517), t65768, uint32_t(1)); }); }); double t65771 = G.PLAIN4_3431; Value t65772 = ({ const Value t65769[] = {col_33599->v, Value(0.9)}; call(G.dark3_3434, undefined, t65769, uint32_t(2)); }); f3994(t65770, t65771, t65772, f3991(Value(0.0), 0.0, 1.0, ex_33595, eb_33596), undefined, undefined, V3_33570, at14_33594); });
}
Value e_33812 = get(s2_33588, NM(254), SITE(40518)); bool tall2_33813 = (equal(get(s2_33588, NM(1714), SITE(40519)), TX(1779)) || (!truthy(get(s2_33588, NM(107), SITE(40520))) && (((less(get(s2_33588, NM(838), SITE(40521)), Value(2.0), 1) && less(get(s2_33588, NM(4), SITE(40522)), Value(4.0), 1)) && less(D9_33601->v, Value(3.0), 1)) || (((((!truthy(r_33602) && !truthy(get(s2_33588, NM(1169), SITE(40523)))) && ({ Value t65773 = get(s2_33588, NM(13), SITE(40524)); less(t65773, Value((0.8 * num(get(s2_33588, NM(450), SITE(40525))))), 1); })) && ((less(lengthOf(e_33812, SITE(40526)), Value(9.0), 1) || (less(get(s2_33588, NM(182), SITE(40527)), Value(14.0), 1) && less(get(s2_33588, NM(1583), SITE(40528)), Value(6.0), 1))) || (less(get(s2_33588, NM(182), SITE(40529)), Value(30.0), 1) && less(get(s2_33588, NM(4), SITE(40530)), Value(10.0), 1)))) && less(get(s2_33588, NM(4), SITE(40531)), Value(4.0), 1)) && !truthy(({ const Value t65774 = get(f3_33566, NM(183), SITE(40532)); ({ const Value t65775[] = {Value(function(w4001, "", 1, {s2_33588, Value(reinterpret_cast<uint64_t>(B12_33600), 0)}, 2))}; invoke(t65774, NM(55), SITE(40533), t65775, uint32_t(1)); }); }))))));
Box* win3_33814 = box(null); Box* y02_33815 = box(Value(0.0)); Box* dy_33816 = box(Value(3.0)); Box* nc_33817 = box(Value(1.0));
if (((!tall2_33813 && less(lengthOf(e_33812, SITE(40534)), Value(1.0), 1)) && less(D9_33601->v, Value(3.0), 1))) {
{
Value w_33827 = ({ const Value t65776[] = {({ const Value t65777 = e_33812; ({ const Value t65778[] = {Value(function(w4002, "", 1, {}, 2))}; invoke(t65777, NM(16), SITE(40535), t65778, uint32_t(1)); }); })}; call(G.mid22_3433, undefined, t65776, uint32_t(1)); }); Value h4_33828 = ({ const Value t65779[] = {({ const Value t65780 = e_33812; ({ const Value t65781[] = {Value(function(w4003, "", 1, {}, 2))}; invoke(t65780, NM(16), SITE(40536), t65781, uint32_t(1)); }); })}; call(G.mid22_3433, undefined, t65779, uint32_t(1)); }); Value ys_33829 = ({ const Value t65788 = ({ Arr* t65782 = array(1); spread(t65782, ({ const Value t65783[] = {({ const Value t65786 = ({ const Value t65784 = e_33812; ({ const Value t65785[] = {Value(function(w4004, "", 1, {h4_33828}, 2))}; invoke(t65784, NM(52), SITE(40537), t65785, uint32_t(1)); }); }); ({ const Value t65787[] = {Value(function(w4005, "", 1, {}, 2))}; invoke(t65786, NM(16), SITE(40538), t65787, uint32_t(1)); }); })}; construct(global(NM(454), SITE(40539)), t65783, uint32_t(1)); })); Value{t65782}; }); ({ const Value t65789[] = {Value(function(w4006, "", 2, {}, 2))}; invoke(t65788, NM(67), SITE(40540), t65789, uint32_t(1)); }); }); Value st4_33830 = ({ const Value t65790 = ys_33829; ({ const Value t65791[] = {Value(function(w4007, "", 2, {ys_33829}, 2))}; invoke(t65790, NM(52), SITE(40541), t65791, uint32_t(1)); }); }); Value xs_33831 = ({ const Value t65794 = ({ const Value t65792 = e_33812; ({ const Value t65793[] = {Value(function(w4008, "", 1, {}, 2))}; invoke(t65792, NM(16), SITE(40542), t65793, uint32_t(1)); }); }); ({ const Value t65795[] = {Value(function(w4009, "", 2, {}, 2))}; invoke(t65794, NM(67), SITE(40543), t65795, uint32_t(1)); }); }); Value g_33832 = ({ const Value t65798 = ({ const Value t65796 = xs_33831; ({ const Value t65797[] = {Value(function(w4010, "", 2, {xs_33831}, 2))}; invoke(t65796, NM(16), SITE(40544), t65797, uint32_t(1)); }); }); ({ const Value t65799[] = {Value(function(w4011, "", 1, {w_33827}, 2))}; invoke(t65798, NM(52), SITE(40545), t65799, uint32_t(1)); }); });
(void)(dy_33816->v = ({ const Value t65800[] = {(less(lengthOf(st4_33830, SITE(40548)), Value(1.0), 1) ? ({ const Value t65801[] = {({ const Value t65804 = ({ const Value t65802 = st4_33830; ({ const Value t65803[] = {Value(1.0)}; invoke(t65802, NM(211), SITE(40546), t65803, uint32_t(1)); }); }); ({ const Value t65805[] = {Value(function(w4012, "", 2, {st4_33830}, 2))}; invoke(t65804, NM(16), SITE(40547), t65805, uint32_t(1)); }); })}; call(G.mid22_3433, undefined, t65801, uint32_t(1)); }) : Value(3.0)), Value(Jmax(2.3, (num(h4_33828) * 1.5))), Value(6.0)}; call(G.clamp4_222, undefined, t65800, uint32_t(3)); }));
Value dx_33833 = ({ const Value t65806[] = {(truthy(lengthOf(g_33832, SITE(40549))) ? ({ const Value t65807[] = {g_33832}; call(G.mid22_3433, undefined, t65807, uint32_t(1)); }) : Value(3.0)), Value((num(w_33827) * 1.5)), Value(6.0)}; call(G.clamp4_222, undefined, t65806, uint32_t(3)); });
(void)(nc_33817->v = Value(Jmax(1.0, Jround(((num(D9_33601->v) - 0.8) / num(dx_33833))))));
(void)(y02_33815->v = Value(({ Value t65808 = element(ys_33829, 0.0); (num(t65808) - (0.3 * num(dy_33816->v))); })));
(void)(win3_33814->v = listed({Value((255.0 * Jmin(0.8, ((num(w_33827) * num(nc_33817->v)) / num(D9_33601->v))))), Value((255.0 * Jmin(0.66, (num(h4_33828) / num(dy_33816->v))))), Value(Jmax(1.0, Jmin(200.0, Jround(({ double t65810 = ({ Value t65809 = get(s2_33588, NM(225), SITE(40550)); (num(t65809) - num(y02_33815->v)); }); (t65810 / num(dy_33816->v)); }))))), Value((num(({ const Value t65811[] = {get(s2_33588, NM(115), SITE(40551)), Value(Jround((num(get(s2_33588, NM(4), SITE(40552))) * 9.0)))}; call(G.hash_226, undefined, t65811, uint32_t(2)); })) * 255.0))}));
}
}
Value mute_33818 = Value(array());
if (tall2_33813) {
{
for (Walk t65812(({ const Value t65814 = get(f3_33566, NM(230), SITE(40553)); truthy(t65814) ? t65814 : Value(array()); })); t65812.next();) { const Value t65813 = listOf(t65812.now()); Value x_33850 = element(t65813, 0.0); Value y_33851 = element(t65813, 1.0); Value h4_33852 = element(t65813, 2.0);
if ((((less(x_33850, Value((num(get(s2_33588, NM(222), SITE(40554))) - 0.2)), 1) && less(x_33850, add(get(s2_33588, NM(223), SITE(40555)), Value(0.2)), 0)) && less(y_33851, Value((num(get(s2_33588, NM(224), SITE(40556))) - 0.2)), 1)) && less(y_33851, add(get(s2_33588, NM(225), SITE(40557)), Value(0.2)), 0))) {
(void)({ const Value t65815 = mute_33818; ({ const Value t65816[] = {listed({Value((less(y_33851, add(get(s2_33588, NM(224), SITE(40558)), Value(6.5)), 0) ? (-1000000.0) : ((num(y_33851) - (1.1 * num(h4_33852))) - 0.15))), add(add(y_33851, Value((1.1 * num(h4_33852)))), Value(0.15))})}; invoke(t65815, NM(2), SITE(40559), t65816, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t65817 = mute_33818; ({ const Value t65818[] = {Value(function(w4013, "", 2, {}, 2))}; invoke(t65817, NM(67), SITE(40560), t65818, uint32_t(1)); }); });

Value wall4_33820 = Value(function(w4015, "wall4", 3, {side7_33603, mute_33818, Value(reinterpret_cast<uint64_t>(blind_33822), 0), Value(reinterpret_cast<uint64_t>(D9_33601), 0), Value(reinterpret_cast<uint64_t>(ex_33595), 0), Value(reinterpret_cast<uint64_t>(eb_33596), 0), Value(tall2_33813), Value(reinterpret_cast<uint64_t>(B12_33600), 0), s2_33588, U2_33578, c0_33572, c1_33573, Value(reinterpret_cast<uint64_t>(win3_33814), 0), Value(reinterpret_cast<uint64_t>(nc_33817), 0), Value(reinterpret_cast<uint64_t>(y02_33815), 0), Value(reinterpret_cast<uint64_t>(dy_33816), 0), V3_33570, Value(reinterpret_cast<uint64_t>(at14_33594), 0), tone3_33569, card3_33567, Value(W8_33576), Value(T4_33577)}, 2));

blind_33822->v = Value((((((((((((!truthy(win3_33814->v) && !tall2_33813) && !truthy(get(s2_33588, NM(1720), SITE(40561)))) && !truthy(get(P14_33593, NM(339), SITE(40562)))) && less(get(s2_33588, NM(1583), SITE(40563)), Value(3.0), 1)) && less(get(s2_33588, NM(224), SITE(40564)), Value(1.0), 0)) && less(get(s2_33588, NM(182), SITE(40565)), Value(2.6), 1)) && less(get(s2_33588, NM(182), SITE(40566)), Value(8.5), 0)) && less(get(s2_33588, NM(4), SITE(40567)), Value(4.0), 1)) && less(get(s2_33588, NM(4), SITE(40568)), Value(30.0), 0)) && less(D9_33601->v, Value(5.0), 1)) && less(D9_33601->v, Value(30.0), 0)));
{ double i_33917 = 0.0;
for (; ({ double t65820 = i_33917; less(Value(t65820), lengthOf(p_33811, SITE(40569)), 0); }); (i_33917 = (i_33917 + 1.0))) {
{
Value a2_33918 = element(p_33811, i_33917); Value b_33919 = element(p_33811, ({ double t65821 = (i_33917 + 1.0); Jmod(t65821, num(lengthOf(p_33811, SITE(40570)))); })); double dx_33920 = ({ Value t65822 = element(b_33919, 0.0); (num(t65822) - num(element(a2_33918, 0.0))); }); double dy__33921 = ({ Value t65823 = element(b_33919, 1.0); (num(t65823) - num(element(a2_33918, 1.0))); }); double g_33922 = Jhypot(dx_33920, dy__33921);
if (truthy(({ const bool t65824 = (g_33922 < 0.03); t65824 ? Value(t65824) : f3960(a2_33918, b_33919, cut3_33571, c0_33572, c1_33573); }))) {
continue;
}
double nx_33923 = (dy__33921 / g_33922); double ny_33924 = ((-dx_33920) / g_33922); Value q2_33925 = listed({listed({element(a2_33918, 0.0), element(a2_33918, 1.0), B12_33600->v}), listed({element(a2_33918, 0.0), element(a2_33918, 1.0), add(B12_33600->v, D9_33601->v)}), listed({element(b_33919, 0.0), element(b_33919, 1.0), add(B12_33600->v, D9_33601->v)}), listed({element(b_33919, 0.0), element(b_33919, 1.0), B12_33600->v})});
if (less(({ const Value t65825[] = {Value(nx_33923)}; call(G.abs10_3404, undefined, t65825, uint32_t(1)); }), Value(0.86), 1)) {
(void)f4015(q2_33925, element(a2_33918, 0.0), Value(Jsign(nx_33923)), side7_33603, mute_33818, blind_33822, D9_33601, ex_33595, eb_33596, tall2_33813, B12_33600, s2_33588, U2_33578, c0_33572, c1_33573, win3_33814, nc_33817, y02_33815, dy_33816, V3_33570, at14_33594, tone3_33569, card3_33567, W8_33576, T4_33577);
} else {
if ((ny_33924 < 0.0)) {
{
if ((less(({ const Value t65826[] = {Value(nx_33923)}; call(G.abs10_3404, undefined, t65826, uint32_t(1)); }), Value(0.25), 1) || (less(get(s2_33588, NM(224), SITE(40571)), Value(1.4), 1) && !truthy(get(s2_33588, NM(1290), SITE(40572)))))) {
(void)({ double t65828 = G.PLAIN4_3431; Value t65829 = ({ const Value t65827[] = {col_33599->v, Value(0.5)}; call(G.dark3_3434, undefined, t65827, uint32_t(2)); }); f3994(q2_33925, t65828, t65829, f3991(Value(nx_33923), ny_33924, 0.0, ex_33595, eb_33596), undefined, undefined, V3_33570, at14_33594); });
}
}
} else {
if (truthy(({ const Value t65830 = r_33602; !truthy(t65830) ? t65830 : Value((ny_33924 > 0.9)); }))) {
continue;
} else {
if (truthy(get(s2_33588, NM(1169), SITE(40573)))) {
continue;
} else {
(void)({ double t65833 = ((ny_33924 > 0.97) ? G.PLAIN4_3431 : G.ROOF6_3430); Value t65834 = ({ const Value t65832 = get(tone3_33569, NM(243), SITE(40574)); truthy(t65832) ? t65832 : ((ny_33924 > 0.97) ? (less(get(s2_33588, NM(4), SITE(40576)), Value(2.0), 0) ? ({ const Value t65831[] = {col_33599->v, Value(0.8)}; call(G.dark3_3434, undefined, t65831, uint32_t(2)); }) : get(tone3_33569, NM(637), SITE(40575))) : rc_33604); }); Value t65835 = f3991(Value(nx_33923), ny_33924, 0.0, ex_33595, eb_33596); f3994(q2_33925, t65833, t65834, t65835, Value(function(w4024, "", 3, {Value(reinterpret_cast<uint64_t>(B12_33600), 0)}, 2)), undefined, V3_33570, at14_33594); });
}
}
}
}
}
} }
if (truthy(get(s2_33588, NM(1169), SITE(40577)))) {
{
Value t_33929 = get(s2_33588, NM(1169), SITE(40578)); double o_33930 = 0.45; double xm_33932 = (num(({ Value t65836 = get(s2_33588, NM(222), SITE(40579)); add(t65836, get(s2_33588, NM(223), SITE(40580))); })) / 2.0); Value top2_33933 = get(t_33929, NM(225), SITE(40581)); Value C5_33934 = ({ const Value t65837 = get(tone3_33569, NM(243), SITE(40582)); truthy(t65837) ? t65837 : rc_33604; });
Value ax2_33935 = Value(xm_33932);
for (Walk t65838(get(t_33929, NM(221), SITE(40583))); t65838.next();) { Value q2_33941 = t65838.now();
if (({ Value t65839 = element(q2_33941, 1.0); less(t65839, Value((num(top2_33933) - 0.02)), 1); })) {
(void)(ax2_33935 = element(q2_33941, 0.0));
}
}
Value ax0_33936 = ax2_33935;
for (Walk t65840(listed({listed({get(t_33929, NM(222), SITE(40584)), Value((-1.0))}), listed({get(t_33929, NM(223), SITE(40585)), Value(1.0)})})); t65840.next();) { const Value t65841 = listOf(t65840.now()); Value xx_33942 = element(t65841, 0.0); Value sx_33943 = element(t65841, 1.0);
{
Box* x_33944 = box(xx_33942); Value ax3_33945 = ax0_33936; Value top3_33946 = get(t_33929, NM(225), SITE(40586)); Box* y_33947 = box(Value(f4025(x_33944->v, true, t_33929)));

if ((less(Value(({ Value t65842 = x_33944->v; Jmax(num(t65842), num(ax3_33945)); })), c0_33572, 2) || less(Value(({ Value t65843 = x_33944->v; Jmin(num(t65843), num(ax3_33945)); })), c1_33573, 3))) {
continue;
}
{
Value v_33953 = ({ const Value t65844[] = {ax3_33945, c0_33572, c1_33573}; call(G.clamp4_222, undefined, t65844, uint32_t(3)); }); Value w_33954 = ({ const Value t65845[] = {x_33944->v, c0_33572, c1_33573}; call(G.clamp4_222, undefined, t65845, uint32_t(3)); });
(void)(top3_33946 = f4026(v_33953, xx_33942, t_33929, ax0_33936));
(void)(y_33947->v = f4026(w_33954, xx_33942, t_33929, ax0_33936));
(void)(ax3_33945 = v_33953);
(void)(x_33944->v = w_33954);
}
double g_33949 = ({ const double t65849 = ({ double t65848 = ({ Value t65846 = top3_33946; (num(t65846) - num(y_33947->v)); }); Jhypot(t65848, ({ Value t65847 = ax3_33945; (num(t65847) - num(x_33944->v)); })); }); truthy(t65849) ? t65849 : 1.0; }); Value n3_33950 = ({ double t65853 = ((num(sx_33943) * ({ Value t65850 = top3_33946; (num(t65850) - num(y_33947->v)); })) / g_33949); f3991(Value(t65853), (num(({ const Value t65851[] = {Value(({ Value t65852 = ax3_33945; (num(t65852) - num(x_33944->v)); }))}; call(G.abs10_3404, undefined, t65851, uint32_t(1)); })) / g_33949), 0.0, ex_33595, eb_33596); }); double th2_33951 = 0.22;
(void)({ Value t65854 = listed({listed({x_33944->v, y_33947->v, Value((num(B12_33600->v) - o_33930))}), listed({x_33944->v, y_33947->v, add(add(B12_33600->v, D9_33601->v), Value(o_33930))}), listed({ax3_33945, top3_33946, add(add(B12_33600->v, D9_33601->v), Value(o_33930))}), listed({ax3_33945, top3_33946, Value((num(B12_33600->v) - o_33930))})}); double t65855 = G.ROOF6_3430; f3994(t65854, t65855, C5_33934, n3_33950, Value(function(w4027, "", 3, {Value(reinterpret_cast<uint64_t>(B12_33600), 0), Value(reinterpret_cast<uint64_t>(x_33944), 0), Value(reinterpret_cast<uint64_t>(y_33947), 0)}, 2)), undefined, V3_33570, at14_33594); });
(void)({ Value t65857 = listed({listed({x_33944->v, Value((num(y_33947->v) - th2_33951)), Value((num(B12_33600->v) - o_33930))}), listed({x_33944->v, Value((num(y_33947->v) - th2_33951)), add(add(B12_33600->v, D9_33601->v), Value(o_33930))}), listed({ax3_33945, Value((num(top3_33946) - th2_33951)), add(add(B12_33600->v, D9_33601->v), Value(o_33930))}), listed({ax3_33945, Value((num(top3_33946) - th2_33951)), Value((num(B12_33600->v) - o_33930))})}); double t65858 = G.PLAIN4_3431; Value t65859 = ({ const Value t65856[] = {rc_33604, Value(0.5)}; call(G.dark3_3434, undefined, t65856, uint32_t(2)); }); f3994(t65857, t65858, t65859, f3991(Value(0.0), (-1.0), 0.0, ex_33595, eb_33596), undefined, undefined, V3_33570, at14_33594); });
(void)({ Value t65861 = listed({listed({x_33944->v, Value((num(y_33947->v) - th2_33951)), Value((num(B12_33600->v) - o_33930))}), listed({x_33944->v, y_33947->v, Value((num(B12_33600->v) - o_33930))}), listed({x_33944->v, y_33947->v, add(add(B12_33600->v, D9_33601->v), Value(o_33930))}), listed({x_33944->v, Value((num(y_33947->v) - th2_33951)), add(add(B12_33600->v, D9_33601->v), Value(o_33930))})}); double t65862 = G.PLAIN4_3431; Value t65863 = ({ const Value t65860[] = {rc_33604, Value(0.8)}; call(G.dark3_3434, undefined, t65860, uint32_t(2)); }); f3994(t65861, t65862, t65863, f3991(sx_33943, 0.0, 0.0, ex_33595, eb_33596), undefined, undefined, V3_33570, at14_33594); });
}
}
{
Value q2_33958 = f3957(get(t_33929, NM(221), SITE(40587)), cut3_33571, c0_33572, c1_33573);
if (truthy(q2_33958)) {
(void)({ Value t65864 = Value(function(w4028, "", 0, {Value(reinterpret_cast<uint64_t>(B12_33600), 0), Value(o_33930)}, 2)); f3996(q2_33958, t65864, f3991(Value(0.0), 0.0, (-1.0), ex_33595, eb_33596), rc_33604, U2_33578, over21_33606, f3_33566, s2_33588, V3_33570, at14_33594); });
}
}
if ((less(get(t_33929, NM(222), SITE(40588)), c0_33572, 1) && less(get(t_33929, NM(223), SITE(40589)), c1_33573, 0))) {
(void)({ Value t65868 = ({ const Value t65866 = ({ const Value t65865[] = {listed({listed({get(t_33929, NM(222), SITE(40590)), Value(f4025(get(t_33929, NM(222), SITE(40591)), true, t_33929))}), listed({ax2_33935, top2_33933}), listed({get(t_33929, NM(223), SITE(40592)), Value(f4025(get(t_33929, NM(223), SITE(40593)), true, t_33929))}), listed({ax2_33935, Value((num(top2_33933) - 0.3))})})}; call(G.ccw_3420, undefined, t65865, uint32_t(1)); }); ({ const Value t65867[] = {Value(function(w4029, "", 1, {Value(reinterpret_cast<uint64_t>(B12_33600), 0), Value(reinterpret_cast<uint64_t>(D9_33601), 0), Value(o_33930)}, 2))}; invoke(t65866, NM(16), SITE(40594), t65867, uint32_t(1)); }); }); double t65869 = G.PLAIN4_3431; f3994(t65868, t65869, rc_33604, f3991(Value(0.0), 0.0, 1.0, ex_33595, eb_33596), undefined, undefined, V3_33570, at14_33594); });
}
}
}
if (truthy(r_33602)) {
(void)({ const Value t65870[] = {r_33602, wall4_33820}; call(roof4_33589, undefined, t65870, uint32_t(2)); });
}
if (less(get(P14_33593, NM(913), SITE(40595)), Value(0.05), 1)) {
{
Value y12_33960 = add(get(s2_33588, NM(224), SITE(40596)), Value(0.02)); double y_33961 = (num(y12_33960) - num(get(P14_33593, NM(913), SITE(40597)))); Value c2_33962 = (truthy(get(P14_33593, NM(339), SITE(40601))) ? ({ const Value t65871[] = {({ const Value t65872 = get(s2_33588, NM(128), SITE(40598)); truthy(t65872) ? t65872 : get(tone3_33569, NM(891), SITE(40599)); }), Value(0.8)}; call(G.dark3_3434, undefined, t65871, uint32_t(2)); }) : get(tone3_33569, NM(891), SITE(40600))); Value g_33963 = ({ const Value t65875 = ({ const Value t65874 = ({ const Value t65873[] = {get(s2_33588, NM(221), SITE(40602)), add(get(s2_33588, NM(224), SITE(40603)), Value(0.15))}; call(G.span5_3406, undefined, t65873, uint32_t(2)); }); truthy(t65874) ? t65874 : listed({get(s2_33588, NM(222), SITE(40604)), get(s2_33588, NM(223), SITE(40605))}); }); ({ const Value t65876[] = {Value(function(w4030, "", 1, {c0_33572, c1_33573}, 2))}; invoke(t65875, NM(16), SITE(40606), t65876, uint32_t(1)); }); });
(void)({ Value t65877 = listed({listed({element(g_33963, 0.0), Value(y_33961), B12_33600->v}), listed({element(g_33963, 1.0), Value(y_33961), B12_33600->v}), listed({element(g_33963, 1.0), y12_33960, B12_33600->v}), listed({element(g_33963, 0.0), y12_33960, B12_33600->v})}); double t65878 = G.PLAIN4_3431; f3994(t65877, t65878, c2_33962, f3991(Value(0.0), 0.0, (-1.0), ex_33595, eb_33596), undefined, undefined, V3_33570, at14_33594); });
for (Walk t65879(listed({listed({element(g_33963, 0.0), Value((-1.0))}), listed({element(g_33963, 1.0), Value(1.0)})})); t65879.next();) { const Value t65880 = listOf(t65879.now()); Value x_33965 = element(t65880, 0.0); Value sx_33966 = element(t65880, 1.0);
if ((less(x_33965, c0_33572, 1) && less(x_33965, c1_33573, 0))) {
(void)({ Value t65881 = listed({listed({x_33965, Value(y_33961), B12_33600->v}), listed({x_33965, Value(y_33961), add(B12_33600->v, D9_33601->v)}), listed({x_33965, y12_33960, add(B12_33600->v, D9_33601->v)}), listed({x_33965, y12_33960, B12_33600->v})}); double t65882 = G.PLAIN4_3431; f3994(t65881, t65882, c2_33962, f3991(sx_33966, 0.0, 0.0, ex_33595, eb_33596), undefined, undefined, V3_33570, at14_33594); });
}
}
(void)({ Value t65883 = listed({listed({element(g_33963, 0.0), Value(y_33961), add(B12_33600->v, D9_33601->v)}), listed({element(g_33963, 1.0), Value(y_33961), add(B12_33600->v, D9_33601->v)}), listed({element(g_33963, 1.0), y12_33960, add(B12_33600->v, D9_33601->v)}), listed({element(g_33963, 0.0), y12_33960, add(B12_33600->v, D9_33601->v)})}); double t65884 = G.PLAIN4_3431; f3994(t65883, t65884, c2_33962, f3991(Value(0.0), 0.0, 1.0, ex_33595, eb_33596), undefined, undefined, V3_33570, at14_33594); });
}
}
}
}
}
}
if (truthy(({ const Value t65885 = r_33602; !truthy(t65885) ? t65885 : Value(equal(get(r_33602, NM(56), SITE(40607)), TX(1857))); }))) {
{
(void)({ const double t65886 = 0.0; set(over21_33606->v, NM(54), Value(t65886), SITE(40608)); t65886; });
(void)({ const Value t65887[] = {get(r_33602, NM(221), SITE(40609)), r_33602, Value(false)}; call(round13_33592, undefined, t65887, uint32_t(3)); });
}
}
}
}
return V3_33570;
}
// body 108224
Value w4092(const Call& c) { (void)c;   const Value at14_34295 = c.fn->held_()[0]; const Value out10_34285 = c.fn->held_()[1]; const Value sg_34291 = c.fn->held_()[2]; const Value lots_34297 = c.fn->held_()[3]; const Value drawn2_34289 = c.fn->held_()[4]; const Value ground5_34288 = c.fn->held_()[5]; const Value off3_34287 = c.fn->held_()[6]; const Value M7_34292 = c.fn->held_()[7]; const Value cols_34293 = c.fn->held_()[8]; const Value sc_34283 = c.fn->held_()[9];  Value s2_34328 = c[0]; 
const Value t66771 = listOf(f4091(s2_34328, lots_34297, drawn2_34289, ground5_34288, off3_34287, sg_34291, M7_34292, cols_34293, sc_34283, out10_34285)); Value y02_34329 = element(t66771, 0.0); Value d_34330 = element(t66771, 1.0); Value p_34331 = f4086(Value((num(({ Value t66772 = get(s2_34328, NM(222), SITE(41306)); add(t66772, get(s2_34328, NM(223), SITE(41307))); })) / 2.0)), cols_34293, sc_34283, M7_34292, sg_34291, out10_34285);
return made(SHAPE(605), {Value(function(w4093, "at", 3, {at14_34295, y02_34329, out10_34285, off3_34287, sg_34291, cols_34293, sc_34283, M7_34292}, 2)), listed({Value(({ double t66773 = (-num(sg_34291)); (t66773 * num(get(p_34331, NM(115), SITE(41308)))); })), Value((num(sg_34291) * num(get(p_34331, NM(128), SITE(41309)))))}), listed({Value((num(sg_34291) * num(get(p_34331, NM(128), SITE(41310))))), Value((num(sg_34291) * num(get(p_34331, NM(115), SITE(41311)))))}), Value((truthy(({ const Value t66778 = ({ const Value t66777 = get(s2_34328, NM(1290), SITE(41315)); truthy(t66777) ? t66777 : Value(equal(get(s2_34328, NM(1714), SITE(41316)), TX(2414))); }); truthy(t66778) ? t66778 : Value(equal(get(s2_34328, NM(1714), SITE(41317)), TX(2111))); })) ? 0.0 : ({ double t66776 = ({ double t66775 = (0.3 + ((num(d_34330) * ({ Value t66774 = get(s2_34328, NM(223), SITE(41312)); (num(t66774) - num(get(s2_34328, NM(222), SITE(41313)))); })) / 14.0)); Jmax(t66775, ((num(y02_34329) - f4090(s2_34328, off3_34287, sg_34291, sc_34283, M7_34292, cols_34293, out10_34285)) + 0.3)); }); (t66776 + Jmax(0.0, num(get(s2_34328, NM(224), SITE(41314))))); })))});
}
// P14 109727
Value f4207(Value e_35075, double i_35076, Value A3_35060, double X_35065) { Globals& G = *now_; 
return ({ const Value t68240 = get(A3_35060, NM(1433), SITE(42221)); ({ const Value t68241[] = {Value(X_35065), add(Value(G.MID2_3510), e_35075), ({ const Value t68242[] = {Value(i_35076)}; call(G.ROW5_3506, undefined, t68242, uint32_t(1)); })}; invoke(t68240, NM(826), SITE(42222), t68241, uint32_t(3)); }); });
}
// has9 110267
Value f4295(Value X_35614, Value k_35615, Value w_35575) { 
return ({ const Value t69127 = w_35575; ({ const Value t69128[] = {X_35614, Value(function(w4296, "", 1, {k_35615}, 2))}; invoke(t69127, NM(302), SITE(42834), t69128, uint32_t(2)); }); });
}
// px3 112763
double f4329(Value x_35807, double y_35808, Value high4_35776, Value S37_35775) { Globals& G = *now_; 
return (num(({ double t69442 = (num(({ const Value t69440[] = {Value(Jround(y_35808)), Value(0.0), Value((num(high4_35776) - 1.0))}; call(G.clamp4_222, undefined, t69440, uint32_t(3)); })) * num(S37_35775)); add(Value(t69442), ({ const Value t69441[] = {Value(Jround(num(x_35807))), Value(0.0), Value((num(S37_35775) - 1.0))}; call(G.clamp4_222, undefined, t69441, uint32_t(3)); })); })) * 4.0);
}
// function 113331
Value w4429(const Call& c) { (void)c;   const Value u_36391 = c.fn->held_()[0];  Value v_36392 = c[0]; 
return Value((std::fabs((num(v_36392) - num(u_36391))) > 0.003));
}
// hays 117531
Value f4611(Value P14_37349) { Globals& G = *now_; 
for (Walk t72105(listed({listed({Value(176.0), listed({Value(57.0)})}), listed({Value(266.0), listed({Value(54.0)})})})); t72105.next();) { const Value t72106 = listOf(t72105.now()); Value y_37350 = element(t72106, 0.0); Value xs_37351 = element(t72106, 1.0);
for (Walk t72107(xs_37351); t72107.next();) { Value x_37352 = t72107.now();
for (Walk t72108(listed({Value((-1.0)), Value(1.0)})); t72108.next();) { Value s2_37353 = t72108.now();
{
double r_37354 = (less(y_37350, Value(200.0), 1) ? 46.0 : 58.0); double X_37355 = (num(s2_37353) * num(x_37352)); Value e_37356 = ({ const Value t72109[] = {Value(X_37355), Value((less(y_37350, Value(200.0), 1) ? 264.0 : 170.0)), Value(r_37354), Value((less(y_37350, Value(200.0), 1) ? 46.0 : 58.0))}; call(G.ov_3629, undefined, t72109, uint32_t(4)); }); double Y_37357 = (less(y_37350, Value(200.0), 1) ? 264.0 : 170.0);
(void)({ const Value t72110 = P14_37349; ({ const Value t72111[] = {e_37356, listed({Value(186.0), Value(152.0), Value(86.0)})}; invoke(t72110, NM(181), SITE(44340), t72111, uint32_t(2)); }); });
{ double i_37358 = 1.0;
for (; (i_37358 < 8.0); (i_37358 = (i_37358 + 1.0))) {
(void)({ const Value t72113 = P14_37349; ({ const Value t72114[] = {({ const Value t72115[] = {Value((X_37355 + (1.4 * std::sin((i_37358 * 2.0))))), Value((Y_37357 + (1.2 * std::cos((i_37358 * 3.0))))), Value(((r_37354 * i_37358) / 8.0))}; call(G.ov_3629, undefined, t72115, uint32_t(3)); }), Value(1.0), (truthy(double(i32(i_37358) & i32(1.0))) ? listed({Value(142.0), Value(110.0), Value(56.0)}) : listed({Value(212.0), Value(180.0), Value(112.0)})), Value(0.7)}; invoke(t72113, NM(183), SITE(44341), t72114, uint32_t(4)); }); });
} }
{ double i_37359 = 0.0;
for (; (i_37359 < 34.0); (i_37359 = (i_37359 + 1.0))) {
{
Value a2_37360 = add(Value((i_37359 * 2.4)), y_37350); double q2_37361 = ((r_37354 * std::sqrt(((i_37359 + 1.0) / 35.0))) * 0.96);
(void)({ const Value t72117 = P14_37349; ({ const Value t72118[] = {glue({TX(1643), ({ const Value t72119[] = {Value((X_37355 + (q2_37361 * std::cos(num(a2_37360)))))}; call(G.N4_3625, undefined, t72119, uint32_t(1)); }), TX(1), ({ const Value t72120[] = {Value((Y_37357 + (q2_37361 * std::sin(num(a2_37360)))))}; call(G.N4_3625, undefined, t72120, uint32_t(1)); }), TX(2552), ({ const Value t72121[] = {Value((5.0 * std::sin((num(a2_37360) * 3.0))))}; call(G.N4_3625, undefined, t72121, uint32_t(1)); }), TX(1), ({ const Value t72122[] = {Value((4.0 * std::cos((num(a2_37360) * 5.0))))}; call(G.N4_3625, undefined, t72122, uint32_t(1)); })}), Value(0.7), (truthy(Jmod(i_37359, 3.0)) ? listed({Value(218.0), Value(188.0), Value(124.0)}) : listed({Value(128.0), Value(98.0), Value(50.0)})), Value(0.7)}; invoke(t72117, NM(183), SITE(44342), t72118, uint32_t(4)); }); });
}
} }
(void)({ const Value t72123 = P14_37349; ({ const Value t72124[] = {e_37356, Value((Y_37357 - r_37354)), Value((Y_37357 + r_37354)), listed({listed({Value(0.0), TX(1424), Value(0.42)}), listed({Value(0.5), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t72123, NM(236), SITE(44343), t72124, uint32_t(4)); }); });
(void)({ const Value t72125 = P14_37349; ({ const Value t72126[] = {e_37356, Value(0.7), listed({Value(80.0), Value(60.0), Value(30.0)}), Value(0.7)}; invoke(t72125, NM(183), SITE(44344), t72126, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t72127 = P14_37349; ({ const Value t72128[] = {TX(2553), Value(2.2), listed({Value(196.0), Value(116.0), Value(40.0)}), Value(1.0)}; invoke(t72127, NM(1805), SITE(44345), t72128, uint32_t(4)); }); });
return undefined;
}
// function 132975
Value w4663(const Call& c) { (void)c;   const double cr_37622 = num(c.fn->held_()[0]); Box* X_37624 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_37623 = num(c.fn->held_()[2]);  Value q2_37634 = c[0]; Value i_37635 = c[1]; 
return Value(({ double t72639 = (num(q2_37634) * cr_37622); (t72639 - (num(element(X_37624->v, i_37635)) * sr_37623)); }));
}
// Y 133793
Value f4679(Value d_37734, Value G16_37726, double F6_37727, Value R3_37719, double h4_37728) { Globals& G = *now_; 
return ({ Value t73017 = get(G16_37726, NM(8), SITE(44950)); add(t73017, Value(((F6_37727 * (num(({ const Value t73016[] = {R3_37719, get(R3_37719, NM(8), SITE(44951)), d_37734}; call(G.lay2_4105, undefined, t73016, uint32_t(3)); })) - h4_37728)) / num(d_37734)))); });
}
Value w4679(const Call& c) { (void)c; const Value G16_37726 = c.fn->held_()[0]; const double F6_37727 = num(c.fn->held_()[1]); const Value R3_37719 = c.fn->held_()[2]; const double h4_37728 = num(c.fn->held_()[3]); return Value(f4679(c[0], G16_37726, F6_37727, R3_37719, h4_37728)); }
// edge5 137233
Value f4702(double e_37906, Value L3_37896, Value P14_37845) { 
return ({ const Value t73277 = L3_37896; ({ const Value t73278[] = {Value(function(w4703, "", 1, {P14_37845, Value(e_37906)}, 2))}; invoke(t73277, NM(16), SITE(45106), t73278, uint32_t(1)); }); });
}
// leg2 138112
Value f4711(Value c2_38021, Value a2_38022, double i_38023, Value tint4_38024) { Globals& G = *now_; 
Value cloth4_38025 = (({ Value t73403 = tint4_38024; equal(t73403, get(get(a2_38022, NM(91), SITE(45147)), NM(48), SITE(45148))); }) ? get(get(a2_38022, NM(91), SITE(45143)), NM(161), SITE(45144)) : get(get(a2_38022, NM(91), SITE(45145)), NM(337), SITE(45146)));
(void)(tint4_38024 = get(get(a2_38022, NM(91), SITE(45149)), NM(48), SITE(45150)));
Value s2_38026 = get(a2_38022, NM(77), SITE(45151)); double r_38027 = (truthy(i_38023) ? 1.0 : (-1.0)); double b_38028 = (3.0 + (i_38023 * 3.0)); Value f3_38029 = element(s2_38026, (b_38028 + 2.0)); double C1_38030 = std::cos(num(f3_38029)); double S110_38031 = std::sin(num(f3_38029)); double sp_38032 = (r_38027 * 0.1);
(void)({ Value t73404 = element(s2_38026, 0.0); Value t73405 = element(s2_38026, b_38028); Value t73406 = element(s2_38026, (b_38028 + 1.0)); double t73407 = G.TH_4222; f4708(Value(0.0), t73404, t73405, t73406, Value(t73407), Value(G.SH2_4223), Value(1.0)); });
(void)({ Value t73414 = ({ const Value t73408[] = {Value(0.0), Value((r_38027 * 0.08))}; call(G.fx_4257, undefined, t73408, uint32_t(2)); }); Value t73415 = ({ const Value t73409[] = {Value((num(element(s2_38026, 0.0)) - 0.02))}; call(G.fy_4258, undefined, t73409, uint32_t(1)); }); Value t73416 = ({ const Value t73410[] = {element(G.J3_4251, 0.0), Value(sp_38032)}; call(G.fx_4257, undefined, t73410, uint32_t(2)); }); Value t73417 = ({ const Value t73411[] = {element(G.J3_4251, 1.0)}; call(G.fy_4258, undefined, t73411, uint32_t(1)); }); Value t73418 = ({ const Value t73412[] = {element(G.J3_4251, 2.0), Value(sp_38032)}; call(G.fx_4257, undefined, t73412, uint32_t(2)); }); Value t73419 = ({ const Value t73413[] = {element(G.J3_4251, 3.0)}; call(G.fy_4258, undefined, t73413, uint32_t(1)); }); f4709(c2_38021, 0.125, t73414, t73415, t73416, t73417, t73418, t73419, tint4_38024, cloth4_38025); });
double q2_38033 = (G.AN_4224 * 0.55); Value bx2_38034 = add(({ Value t73420 = element(G.J3_4251, 2.0); add(t73420, Value((G.BALL_4233 * C1_38030))); }), Value((q2_38033 * S110_38031))); double by3_38035 = (num(({ Value t73421 = element(G.J3_4251, 3.0); add(t73421, Value((G.BALL_4233 * S110_38031))); })) - (q2_38033 * C1_38030)); Value bend3_38036 = ((less(f3_38029, Value((-0.05)), 0) && (by3_38035 < 0.07)) ? Value(0.0) : f3_38029);
(void)({ const Value t73422 = c2_38021; invoke(t73422, NM(159), SITE(45152), nullptr, uint32_t(0)); });
(void)({ const Value t73423 = c2_38021; ({ const Value t73424[] = {({ const Value t73425[] = {add(({ Value t73426 = element(G.J3_4251, 2.0); add(t73426, Value((G.HEEL_4229 * C1_38030))); }), Value((q2_38033 * S110_38031))), Value(sp_38032)}; call(G.fx_4257, undefined, t73425, uint32_t(2)); }), ({ const Value t73427[] = {Value((num(({ Value t73428 = element(G.J3_4251, 3.0); add(t73428, Value((G.HEEL_4229 * S110_38031))); })) - (q2_38033 * C1_38030)))}; call(G.fy_4258, undefined, t73427, uint32_t(1)); })}; invoke(t73423, NM(166), SITE(45153), t73424, uint32_t(2)); }); });
(void)({ const Value t73429 = c2_38021; ({ const Value t73430[] = {({ const Value t73431[] = {bx2_38034, Value((sp_38032 + (r_38027 * 0.02)))}; call(G.fx_4257, undefined, t73431, uint32_t(2)); }), ({ const Value t73432[] = {Value(by3_38035)}; call(G.fy_4258, undefined, t73432, uint32_t(1)); })}; invoke(t73429, NM(165), SITE(45154), t73430, uint32_t(2)); }); });
(void)({ const Value t73433 = c2_38021; ({ const Value t73434[] = {({ const Value t73435[] = {add(bx2_38034, Value((({ double t73436 = G.TOE_4230; (t73436 - G.BALL_4233); }) * std::cos(num(bend3_38036))))), Value((sp_38032 + (r_38027 * 0.03)))}; call(G.fx_4257, undefined, t73435, uint32_t(2)); }), ({ const Value t73437[] = {Value((by3_38035 + (({ double t73438 = G.TOE_4230; (t73438 - G.BALL_4233); }) * std::sin(num(bend3_38036)))))}; call(G.fy_4258, undefined, t73437, uint32_t(1)); })}; invoke(t73433, NM(165), SITE(45155), t73434, uint32_t(2)); }); });
(void)({ const double t73441 = ({ double t73440 = ({ double t73439 = (less(G.Fk_4254, Value(11.0), 0) ? 1.0 : 1.8); Jmax(t73439, (0.075 * num(G.Fk_4254))); }); (t73440 + (less(G.Fk_4254, Value(14.0), 0) ? 0.0 : 1.3)); }); set(c2_38021, NM(162), Value(t73441), SITE(45156)); t73441; });
(void)({ const Value t73442 = (less(G.Fk_4254, Value(14.0), 0) ? get(get(a2_38022, NM(91), SITE(45157)), NM(1741), SITE(45158)) : tint4_38024); set(c2_38021, NM(158), t73442, SITE(45159)); t73442; });
(void)({ const Value t73443 = c2_38021; invoke(t73443, NM(163), SITE(45160), nullptr, uint32_t(0)); });
if (less(G.Fk_4254, Value(14.0), 3)) {
{
(void)({ const double t73444 = (0.075 * num(G.Fk_4254)); set(c2_38021, NM(162), Value(t73444), SITE(45161)); t73444; });
(void)({ const Value t73445 = get(get(a2_38022, NM(91), SITE(45162)), NM(1741), SITE(45163)); set(c2_38021, NM(158), t73445, SITE(45164)); t73445; });
(void)({ const Value t73446 = c2_38021; invoke(t73446, NM(163), SITE(45165), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// person4 138132
Value f4712(Value c2_38037, Value X_38038, Value ground5_38039, Value k_38040, Value a2_38041) { Globals& G = *now_; 
Value s2_38042 = get(a2_38041, NM(77), SITE(45166)); Value L3_38043 = get(a2_38041, NM(91), SITE(45167));
(void)(G.Fx_4252 = X_38038);
(void)(G.Fy_4253 = (num(ground5_38039) - (num(get(a2_38041, NM(8), SITE(45168))) * num(k_38040))));
(void)(G.Fk_4254 = k_38040);
(void)(G.Fc_4255 = std::cos(num(get(a2_38041, NM(644), SITE(45169)))));
(void)(G.Fs_4256 = std::sin(num(get(a2_38041, NM(644), SITE(45170)))));
double near13_38044 = ((G.Fc_4255 >= 0.0) ? 1.0 : 0.0); bool back5_38045 = (G.Fs_4256 < (-0.5)); bool thin2_38046 = less(k_38040, Value(14.0), 0); Value lean5_38047 = element(s2_38042, 1.0); double shx_38048 = (std::sin(num(lean5_38047)) * G.TR2_4227); Value shy_38049 = ({ Value t73447 = element(s2_38042, 0.0); add(t73447, Value((std::cos(num(lean5_38047)) * G.TR2_4227))); }); Value nod_38050 = ({ double t73448 = (num(lean5_38047) * 0.6); add(Value(t73448), element(s2_38042, 2.0)); }); double hx7_38051 = ((shx_38048 + (std::sin(num(lean5_38047)) * 0.1)) + (std::sin(num(nod_38050)) * 0.15)); Value hy2_38052 = add(add(shy_38049, Value(0.07)), Value((std::cos(num(nod_38050)) * 0.15))); Value far7_38053 = ((std::fabs(G.Fc_4255) < 0.5) ? get(L3_38043, NM(48), SITE(45171)) : TX(2619));
(void)({ const Value t73449 = c2_38037; invoke(t73449, NM(31), SITE(45172), nullptr, uint32_t(0)); });
(void)({ const Value t73451 = ({ const Value t73450 = TX(82); set(c2_38037, NM(156), t73450, SITE(45173)); t73450; }); set(c2_38037, NM(157), t73451, SITE(45174)); t73451; });
if (({ Value t73452 = get(a2_38041, NM(609), SITE(45175)); !equal(t73452, ({ 0.0; undefined; })); })) {
(void)({ const Value t73453 = c2_38037; const Value t73455 = get(t73453, NM(45), SITE(45176)); const double t73456 = (num(t73455) * num(get(a2_38041, NM(609), SITE(45177)))); set(t73453, NM(45), Value(t73456), SITE(45178)); t73456; });
}
(void)f4710(c2_38037, a2_38041, (1.0 - near13_38044), shx_38048, shy_38049, far7_38053);
if (back5_38045) {
(void)f4710(c2_38037, a2_38041, near13_38044, shx_38048, shy_38049, get(L3_38043, NM(48), SITE(45179)));
}
if (truthy(({ const Value t73457 = get(a2_38041, NM(57), SITE(45180)); !truthy(t73457) ? t73457 : Value((back5_38045 || ((equal(get(a2_38041, NM(57), SITE(45181)), TX(2620)) || equal(get(a2_38041, NM(57), SITE(45182)), TX(1405))) && (near13_38044 == 1.0)))); }))) {
(void)f4717(c2_38037, a2_38041, k_38040);
}
(void)f4711(c2_38037, a2_38041, (1.0 - near13_38044), far7_38053);
(void)f4711(c2_38037, a2_38041, near13_38044, get(L3_38043, NM(48), SITE(45183)));
(void)({ double t73464 = (0.17 + (0.12 * std::fabs(G.Fs_4256))); Value t73465 = ({ const Value t73458[] = {Value(0.0), Value(0.0)}; call(G.fx_4257, undefined, t73458, uint32_t(2)); }); Value t73466 = ({ const Value t73459[] = {add(element(s2_38042, 0.0), Value(0.02))}; call(G.fy_4258, undefined, t73459, uint32_t(1)); }); Value t73467 = ({ const Value t73460[] = {Value((shx_38048 * 0.5)), Value(0.0)}; call(G.fx_4257, undefined, t73460, uint32_t(2)); }); Value t73468 = ({ const Value t73461[] = {Value((num(add(element(s2_38042, 0.0), shy_38049)) / 2.0))}; call(G.fy_4258, undefined, t73461, uint32_t(1)); }); Value t73469 = ({ const Value t73462[] = {Value(shx_38048), Value(0.0)}; call(G.fx_4257, undefined, t73462, uint32_t(2)); }); Value t73470 = ({ const Value t73463[] = {Value((num(shy_38049) - 0.08))}; call(G.fy_4258, undefined, t73463, uint32_t(1)); }); Value t73471 = get(L3_38043, NM(48), SITE(45184)); f4709(c2_38037, t73464, t73465, t73466, t73467, t73468, t73469, t73470, t73471, get(L3_38043, NM(161), SITE(45185))); });
if ((equal(get(a2_38041, NM(85), SITE(45186)), TX(2621)) && !thin2_38046)) {
{
(void)({ const Value t73472 = get(L3_38043, NM(143), SITE(45187)); set(c2_38037, NM(158), t73472, SITE(45188)); t73472; });
(void)({ const double t73473 = Jmax(1.0, (0.045 * num(k_38040))); set(c2_38037, NM(162), Value(t73473), SITE(45189)); t73473; });
(void)({ const Value t73474 = c2_38037; invoke(t73474, NM(159), SITE(45190), nullptr, uint32_t(0)); });
(void)({ const Value t73475 = c2_38037; ({ const Value t73476[] = {({ const Value t73477[] = {Value(((shx_38048 * 0.55) - 0.08)), Value((-0.12))}; call(G.fx_4257, undefined, t73477, uint32_t(2)); }), ({ const Value t73478[] = {add(element(s2_38042, 0.0), Value(0.27))}; call(G.fy_4258, undefined, t73478, uint32_t(1)); })}; invoke(t73475, NM(166), SITE(45191), t73476, uint32_t(2)); }); });
(void)({ const Value t73479 = c2_38037; ({ const Value t73480[] = {({ const Value t73481[] = {Value(((shx_38048 * 0.55) + 0.08)), Value(0.12)}; call(G.fx_4257, undefined, t73481, uint32_t(2)); }), ({ const Value t73482[] = {add(element(s2_38042, 0.0), Value(0.27))}; call(G.fy_4258, undefined, t73482, uint32_t(1)); })}; invoke(t73479, NM(165), SITE(45192), t73480, uint32_t(2)); }); });
(void)({ const Value t73483 = c2_38037; invoke(t73483, NM(163), SITE(45193), nullptr, uint32_t(0)); });
}
}
Value HX_38054 = ({ const Value t73484[] = {Value(hx7_38051), Value(0.0)}; call(G.fx_4257, undefined, t73484, uint32_t(2)); }); Value HY_38055 = ({ const Value t73485[] = {hy2_38052}; call(G.fy_4258, undefined, t73485, uint32_t(1)); }); double R3_38056 = ({ double t73486 = (less(k_38040, Value(11.0), 0) ? 1.2 : 2.0); Jmax(t73486, ((truthy(get(a2_38041, NM(1046), SITE(45194))) ? 0.148 : 0.112) * num(k_38040))); });
(void)({ const double t73487 = (less(k_38040, Value(11.0), 0) ? 0.7 : (thin2_38046 ? 1.0 : 1.2)); set(c2_38037, NM(162), Value(t73487), SITE(45195)); t73487; });
(void)({ const Value t73488 = get(L3_38043, NM(48), SITE(45196)); set(c2_38037, NM(158), t73488, SITE(45197)); t73488; });
(void)({ const Value t73490 = (truthy(({ const Value t73489 = get(a2_38041, NM(1046), SITE(45200)); !truthy(t73489) ? t73489 : get(L3_38043, NM(1822), SITE(45201)); })) ? get(L3_38043, NM(143), SITE(45198)) : get(L3_38043, NM(133), SITE(45199))); set(c2_38037, NM(25), t73490, SITE(45202)); t73490; });
(void)({ const Value t73491 = c2_38037; invoke(t73491, NM(159), SITE(45203), nullptr, uint32_t(0)); });
(void)({ const Value t73492 = c2_38037; ({ const Value t73493[] = {HX_38054, HY_38055, Value(R3_38056), Value(0.0), Value(G.TAU62_4201)}; invoke(t73492, NM(175), SITE(45204), t73493, uint32_t(5)); }); });
(void)({ const Value t73494 = c2_38037; invoke(t73494, NM(161), SITE(45205), nullptr, uint32_t(0)); });
(void)({ const Value t73495 = c2_38037; invoke(t73495, NM(163), SITE(45206), nullptr, uint32_t(0)); });
if ((!truthy(get(a2_38041, NM(1046), SITE(45207))) && !thin2_38046)) {
{
double d_38057 = ((G.Fc_4255 < 0.0) ? M_PI : 0.0); double open11_38058 = (back5_38045 ? 0.0 : ((std::fabs(G.Fc_4255) > 0.5) ? 1.25 : 0.9));
(void)({ const Value t73496 = get(L3_38043, NM(132), SITE(45208)); set(c2_38037, NM(25), t73496, SITE(45209)); t73496; });
(void)({ const Value t73497 = c2_38037; invoke(t73497, NM(159), SITE(45210), nullptr, uint32_t(0)); });
if (((std::fabs(G.Fc_4255) > 0.5) && !back5_38045)) {
(void)({ const Value t73498 = c2_38037; ({ const Value t73499[] = {HX_38054, HY_38055, Value(R3_38056), Value((truthy(d_38057) ? ((-M_PI) * 0.72) : (M_PI * 0.72))), Value((truthy(d_38057) ? (M_PI * 0.28) : (M_PI * 1.72)))}; invoke(t73498, NM(175), SITE(45211), t73499, uint32_t(5)); }); });
} else {
(void)({ const Value t73500 = c2_38037; ({ const Value t73501[] = {HX_38054, HY_38055, Value(R3_38056), Value((back5_38045 ? 0.0 : (M_PI + (0.25 * open11_38058)))), Value((back5_38045 ? G.TAU62_4201 : ((-0.25) * open11_38058)))}; invoke(t73500, NM(175), SITE(45212), t73501, uint32_t(5)); }); });
}
(void)({ const Value t73502 = c2_38037; invoke(t73502, NM(164), SITE(45213), nullptr, uint32_t(0)); });
(void)({ const Value t73503 = c2_38037; invoke(t73503, NM(161), SITE(45214), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t73505 = ({ const Value t73504 = get(a2_38041, NM(1046), SITE(45215)); !truthy(t73504) ? t73504 : Value(!thin2_38046); }); !truthy(t73505) ? t73505 : Value(!back5_38045); }))) {
{
(void)({ const Value t73506 = (truthy(get(L3_38043, NM(1822), SITE(45217))) ? TX(2622) : get(L3_38043, NM(143), SITE(45216))); set(c2_38037, NM(25), t73506, SITE(45218)); t73506; });
(void)({ const Value t73507 = get(L3_38043, NM(48), SITE(45219)); set(c2_38037, NM(158), t73507, SITE(45220)); t73507; });
(void)({ const double t73508 = 0.9; set(c2_38037, NM(162), Value(t73508), SITE(45221)); t73508; });
(void)({ const Value t73509 = c2_38037; invoke(t73509, NM(31), SITE(45222), nullptr, uint32_t(0)); });
(void)({ const Value t73510 = c2_38037; ({ const Value t73511[] = {HX_38054, HY_38055}; invoke(t73510, NM(180), SITE(45223), t73511, uint32_t(2)); }); });
double d_38059 = ((G.Fc_4255 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t73512 = c2_38037; ({ const Value t73513[] = {Value(({ double t73514 = (num(nod_38050) * d_38059); (t73514 * std::fabs(G.Fc_4255)); }))}; invoke(t73512, NM(556), SITE(45224), t73513, uint32_t(1)); }); });
(void)({ const Value t73515 = c2_38037; invoke(t73515, NM(159), SITE(45225), nullptr, uint32_t(0)); });
if (!truthy(get(L3_38043, NM(1822), SITE(45226)))) {
{
(void)({ const Value t73516 = c2_38037; ({ const Value t73517[] = {Value(0.0), Value(0.0), Value((R3_38056 * 0.95)), Value(M_PI), Value(0.0)}; invoke(t73516, NM(175), SITE(45227), t73517, uint32_t(5)); }); });
(void)({ const Value t73518 = c2_38037; invoke(t73518, NM(161), SITE(45228), nullptr, uint32_t(0)); });
}
} else {
{
if ((std::fabs(G.Fc_4255) > 0.5)) {
{
(void)({ const Value t73519 = c2_38037; ({ const Value t73520[] = {Value(((d_38059 * R3_38056) * 0.28)), Value(((-R3_38056) * 0.36))}; invoke(t73519, NM(166), SITE(45229), t73520, uint32_t(2)); }); });
(void)({ const Value t73521 = c2_38037; ({ const Value t73522[] = {Value(((d_38059 * R3_38056) * 0.92)), Value(((-R3_38056) * 0.3))}; invoke(t73521, NM(165), SITE(45230), t73522, uint32_t(2)); }); });
(void)({ const Value t73523 = c2_38037; ({ const Value t73524[] = {Value(((d_38059 * R3_38056) * 0.96)), Value((R3_38056 * 0.2))}; invoke(t73523, NM(165), SITE(45231), t73524, uint32_t(2)); }); });
(void)({ const Value t73525 = c2_38037; ({ const Value t73526[] = {Value(((d_38059 * R3_38056) * 0.34)), Value((R3_38056 * 0.24))}; invoke(t73525, NM(165), SITE(45232), t73526, uint32_t(2)); }); });
}
} else {
(void)({ const Value t73527 = c2_38037; ({ const Value t73528[] = {Value((((-R3_38056) * 0.62) + ((G.Fc_4255 * R3_38056) * 0.3))), Value(((-R3_38056) * 0.36)), Value((R3_38056 * 1.24)), Value((R3_38056 * 0.56))}; invoke(t73527, NM(214), SITE(45233), t73528, uint32_t(4)); }); });
}
(void)({ const Value t73529 = c2_38037; invoke(t73529, NM(164), SITE(45234), nullptr, uint32_t(0)); });
(void)({ const Value t73530 = c2_38037; invoke(t73530, NM(161), SITE(45235), nullptr, uint32_t(0)); });
(void)({ const Value t73531 = c2_38037; invoke(t73531, NM(163), SITE(45236), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t73532 = c2_38037; invoke(t73532, NM(38), SITE(45237), nullptr, uint32_t(0)); });
}
}
if (!back5_38045) {
{
(void)f4710(c2_38037, a2_38041, near13_38044, shx_38048, shy_38049, get(L3_38043, NM(48), SITE(45238)));
if ((std::fabs(G.Fc_4255) < 0.5)) {
(void)f4710(c2_38037, a2_38041, (1.0 - near13_38044), shx_38048, shy_38049, get(L3_38043, NM(48), SITE(45239)));
}
if (truthy(({ const Value t73533 = get(a2_38041, NM(57), SITE(45240)); !truthy(t73533) ? t73533 : Value(!((equal(get(a2_38041, NM(57), SITE(45241)), TX(2620)) || equal(get(a2_38041, NM(57), SITE(45242)), TX(1405))) && (near13_38044 == 1.0))); }))) {
(void)f4717(c2_38037, a2_38041, k_38040);
}
}
}
(void)({ const Value t73534 = c2_38037; invoke(t73534, NM(38), SITE(45243), nullptr, uint32_t(0)); });
return undefined;
}
Value w4712(const Call& c) { (void)c;  return Value(f4712(c[0], c[1], c[2], c[3], c[4])); }
// y 138228
double f4715(double u_38080, double bow4_38073) { 
return ((-bow4_38073) * (1.0 - ((4.0 * u_38080) * u_38080)));
}
// rename 142040
Value f4756(Value c2_38285, Value v_38286) { Globals& G = *now_; 
Value n3_38287 = call(G.all5_4343, undefined, nullptr, uint32_t(0)); Value t_38288 = ({ const Value t74051[] = {v_38286}; call(G.clean2_4344, undefined, t74051, uint32_t(1)); });
if ((!truthy(t_38288) || equal(t_38288, get(get(c2_38285, NM(1169), SITE(45585)), NM(64), SITE(45586))))) {
(void)eraseAt(n3_38287, get(c2_38285, NM(110), SITE(45587)));
} else {
(void)({ const Value t74052 = t_38288; put(n3_38287, get(c2_38285, NM(110), SITE(45588)), t74052); t74052; });
}
(void)({ const Value t74053 = G.store4_4339; ({ const Value t74054[] = {TX(2711), n3_38287}; invoke(t74053, NM(179), SITE(45589), t74054, uint32_t(2)); }); });
return ({ const Value t74055[] = {c2_38285}; call(G.called_4346, undefined, t74055, uint32_t(1)); });
}
// function 142101
Value w4762(const Call& c) { (void)c;     Value e_38332 = c[0]; 
return Value((num(get(e_38332, NM(7), SITE(45677))) - 0.02));
}
// function 142486
Value w4766(const Call& c) { (void)c;   const Value own8_38356 = c.fn->held_()[0]; const double top2_38343 = num(c.fn->held_()[1]);  Value p2_38357 = c[0]; Value w_38358 = c[1]; 
return Value(Jmin(num(own8_38356), (num(w_38358) * top2_38343)));
}
// function 151116
Value w4816(const Call& c) { (void)c;   const Value c2_38662 = c.fn->held_()[0]; Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_38666 = c.fn->held_()[2]; Box* canHave2_38605 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value place9_38670 = c.fn->held_()[4];  Value f3_38682 = c[0]; 
return ({ const Value t74680 = f4814(f3_38682, canHave2_38605, place9_38670); !truthy(t74680) ? t74680 : Value(!truthy(({ const Value t74678 = get(c2_38662, NM(1912), SITE(46084)); ({ const Value t74679[] = {Value(function(w4817, "", 1, {f3_38682, Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0), b_38666}, 2))}; invoke(t74678, NM(55), SITE(46085), t74679, uint32_t(1)); }); }))); });
}
// function 151311
Value w4908(const Call& c) { (void)c;     Value n3_38941 = c[0]; Value x_38942 = c[1]; 
return add(n3_38941, get(x_38942, NM(1958), SITE(46850)));
}
// function 152605
Value w4945(const Call& c) { (void)c;   const Value q2_39057 = c.fn->held_()[0];  Value k2_39065 = c[0]; 
return Value(!truthy(({ const Value t75709 = q2_39057; ({ const Value t75710[] = {k2_39065}; invoke(t75709, NM(277), SITE(47101), t75710, uint32_t(1)); }); })));
}
// run9 152461
Value w4955(const Call& c) { (void)c;     Value v_39087 = c[0]; Value a2_39088 = restArgs(c, 1); 
return (equal(Value(kindOf(v_39087)), TX(111)) ? ({ Arr* t75753 = array(1); spread(t75753, a2_39088); const Value t75753r = call(v_39087, undefined, t75753->a, uint32_t(t75753->n)); keep(t75753); t75753r; }) : v_39087);
}
// standings 153123
Value f4997(Value s2_39249, Value cls_39250) { 
Value l_39251 = ({ const Value t76189 = ({ const Value t76187 = global(NM(50), SITE(47531)); ({ const Value t76188[] = {element(get(s2_39249, NM(2031), SITE(47532)), cls_39250)}; invoke(t76187, NM(51), SITE(47533), t76188, uint32_t(1)); }); }); ({ const Value t76190[] = {Value(function(w4998, "", 1, {s2_39249}, 2))}; invoke(t76189, NM(16), SITE(47534), t76190, uint32_t(1)); }); });
return ({ const Value t76191 = l_39251; ({ const Value t76192[] = {Value(function(w4999, "", 2, {}, 2))}; invoke(t76191, NM(67), SITE(47535), t76192, uint32_t(1)); }); });
}
// phood 153272
Value w5020(const Call& c) { (void)c;      
return TX(3090);
}
// leftovers 153583
Value f5062(Value s2_39455) { 
Value jobs_39456 = Value(array());
Value n3_39457 = get(s2_39455, NM(1958), SITE(48149));
for (Walk t76913(get(s2_39455, NM(1391), SITE(48150))); t76913.next();) { Value c2_39458 = t76913.now();
if (truthy(get(c2_39458, NM(1915), SITE(48151)))) {
{ double k_39459 = 0.0;
for (; (({ double t76915 = k_39459; less(Value(t76915), get(get(c2_39458, NM(1915), SITE(48152)), NM(12), SITE(48153)), 0); }) && less(n3_39457, Value(0.0), 1)); (k_39459 = (k_39459 + 1.0)), (n3_39457 = Value((num(n3_39457) - 1.0)))) {
(void)({ const Value t76916 = jobs_39456; ({ const Value t76917[] = {get(c2_39458, NM(49), SITE(48154))}; invoke(t76916, NM(2), SITE(48155), t76917, uint32_t(1)); }); });
} }
}
}
return made(SHAPE(782), {jobs_39456, Value(({ Value t76918 = n3_39457; Jmin(num(t76918), (3.0 - num(get(s2_39455, NM(2024), SITE(48156))))); }))});
}
// settle2 154921
Value f5124(Value s0_39669, Value result_39670) { 
Value s2_39671 = ({ const Value t77719[] = {s0_39669}; call(global(NM(1975), SITE(48979)), undefined, t77719, uint32_t(1)); });
(void)f5125(s2_39671, result_39670);
return s2_39671;
}
// function 155556
Value w5172(const Call& c) { Globals& G = *now_; (void)c;     Value j_39874 = c[0]; 
return Value((!truthy(({ const Value t78763 = G.GONE_4320; ({ const Value t78764[] = {get(j_39874, NM(110), SITE(50070))}; invoke(t78763, NM(57), SITE(50071), t78764, uint32_t(1)); }); })) && !truthy(({ const Value t78765 = G.GONE_4320; ({ const Value t78766[] = {({ Value t78768; t78768 = ({ const Value t78769 = get(j_39874, NM(930), SITE(50072)); if (t78769.none()) goto L78767; get(t78769, NM(110), SITE(50073)); }); L78767: t78768; })}; invoke(t78765, NM(57), SITE(50074), t78766, uint32_t(1)); }); }))));
}
// function 155649
Value w5213(const Call& c) { Globals& G = *now_; (void)c;     Value i_39956 = c[0]; 
return element(get(element(G.T3_4620, i_39956), NM(1861), SITE(50351)), 2.0);
}
// function 156741
Value w5288(const Call& c) { (void)c;   const Value f3_40234 = c.fn->held_()[0]; const double rot_40235 = num(c.fn->held_()[1]); const double sc_40236 = num(c.fn->held_()[2]);  Value p2_40237 = c[0]; 
return ({ const Value t79735 = p2_40237; ({ const Value t79736[] = {Value(0.0), Value(0.0), f3_40234, Value(rot_40235), Value(sc_40236)}; invoke(t79735, NM(431), SITE(50755), t79736, uint32_t(5)); }); });
}
// planks 156789
Value f5297(Value p_40256, Value P14_40257, Value open11_40258) { 
const Value t79784 = listOf(get(P14_40257, NM(374), SITE(50776))); Value a2_40259 = element(t79784, 0.0); Value b_40260 = element(t79784, 1.0); double L3_40261 = (num(b_40260) - num(a2_40259)); double n3_40262 = 11.0; double w_40263 = (L3_40261 / n3_40262);
{ double i_40264 = 0.0;
for (; (i_40264 < n3_40262); (i_40264 = (i_40264 + 1.0))) {
if (!truthy(open11_40258)) {
(void)({ const Value t79786 = p_40256; ({ const Value t79787[] = {Value(((i_40264 * w_40263) + 0.006)), Value((-0.055)), Value((w_40263 - 0.012)), Value(0.052), ({ Value t79788 = listed({TX(3886), TX(3835), TX(3887)}); element(t79788, Jmod(i_40264, 3.0)); })}; invoke(t79786, NM(126), SITE(50777), t79787, uint32_t(5)); }); });
}
} }
(void)({ const Value t79789 = p_40256; ({ const Value t79790[] = {Value((-0.05)), Value((-0.06)), Value(0.05), Value(0.06), TX(1636)}; invoke(t79789, NM(126), SITE(50778), t79790, uint32_t(5)); }); });
(void)({ const Value t79791 = p_40256; ({ const Value t79792[] = {Value(L3_40261), Value((-0.06)), Value(0.05), Value(0.06), TX(1636)}; invoke(t79791, NM(126), SITE(50779), t79792, uint32_t(5)); }); });
return undefined;
}
Value w5297(const Call& c) { (void)c;  return Value(f5297(c[0], c[1], c[2])); }
// function 158058
Value w5386(const Call& c) { (void)c;   const Value r_40619 = c.fn->held_()[0];  Value p3_40623 = c[0]; 
return ({ const Value t80581 = p3_40623; ({ const Value t80582[] = {Value((-0.005)), Value((num(r_40619) - 0.003)), Value(0.01), Value(0.011), TX(4044), Value(0.0)}; invoke(t80581, NM(126), SITE(51274), t80582, uint32_t(6)); }); });
}
// function 158935
Value w5460(const Call& c) { (void)c;   const Value dim12_40819 = c.fn->held_()[0];  Value p2_40890 = c[0]; 
(void)({ const Value t81256 = p2_40890; ({ const Value t81257[] = {Value(0.18), Value(0.26), Value(0.5)}; invoke(t81256, NM(315), SITE(51647), t81257, uint32_t(3)); }); });
(void)({ const Value t81258 = p2_40890; ({ const Value t81259[] = {TX(4122), ({ const Value t81260 = p2_40890; ({ const Value t81261[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), listed({Value(0.0), ({ const Value t81262[] = {TX(4123)}; call(dim12_40819, undefined, t81262, uint32_t(1)); })}), listed({Value(0.4), ({ const Value t81263[] = {TX(4124)}; call(dim12_40819, undefined, t81263, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t81264[] = {TX(3981)}; call(dim12_40819, undefined, t81264, uint32_t(1)); })})}; invoke(t81260, NM(236), SITE(51648), t81261, uint32_t(7)); }); })}; invoke(t81258, NM(217), SITE(51649), t81259, uint32_t(2)); }); });
(void)({ const Value t81265 = p2_40890; ({ const Value t81266[] = {Value(0.07), Value(0.64), Value(0.22), Value(0.06), ({ const Value t81267[] = {TX(1697)}; call(dim12_40819, undefined, t81267, uint32_t(1)); })}; invoke(t81265, NM(126), SITE(51650), t81266, uint32_t(5)); }); });
return undefined;
}
// function 159549
Value w5485(const Call& c) { (void)c;   const Value w_40973 = c.fn->held_()[0]; const Value k_40970 = c.fn->held_()[1]; const double top2_40979 = num(c.fn->held_()[2]); const Value X_40971 = c.fn->held_()[3]; const Value P14_40967 = c.fn->held_()[4];  Value p2_40993 = c[0]; 
double L3_40994 = (num(w_40973) / num(k_40970)); double up6_40995 = (top2_40979 / num(k_40970));
{ double y_40996 = 0.2;
for (; (y_40996 < up6_40995); (void)(y_40996 = (y_40996 + 0.16))) {
(void)({ const Value t81730 = p2_40993; ({ const Value t81731[] = {listed({listed({Value(0.0), Value(y_40996)}), listed({Value(L3_40994), Value(y_40996)})}), TX(4212), Value(0.012)}; invoke(t81730, NM(183), SITE(51877), t81731, uint32_t(3)); }); });
} }
{ double a2_40997 = (Jmod((num(({ const Value t81733[] = {get(P14_40967, NM(128), SITE(51878))}; call(X_40971, undefined, t81733, uint32_t(1)); })) / num(k_40970)), 1.2) - 1.2);
for (; (a2_40997 < L3_40994); (void)(a2_40997 = (a2_40997 + 1.2))) {
{
(void)({ const Value t81734 = p2_40993; ({ const Value t81735[] = {Value(a2_40997), Value(0.1), Value(0.07), Value(up6_40995), TX(4213), Value(0.0)}; invoke(t81734, NM(126), SITE(51879), t81735, uint32_t(6)); }); });
(void)({ const Value t81736 = p2_40993; ({ const Value t81737[] = {listed({listed({Value((a2_40997 + 0.07)), Value((0.1 + (up6_40995 * 0.55)))}), listed({Value((a2_40997 + 0.6)), Value(0.1)})}), TX(4213), Value(0.05)}; invoke(t81736, NM(183), SITE(51880), t81737, uint32_t(3)); }); });
}
} }
{ double n3_40998 = 0.0;
for (; (n3_40998 < 5.0); (n3_40998 = (n3_40998 + 1.0))) {
(void)({ const Value t81739 = p2_40993; ({ const Value t81740[] = {Value(Jmod(((n3_40998 * 1.73) + 0.4), L3_40994)), Value((up6_40995 * (0.35 + (0.13 * Jmod(n3_40998, 4.0))))), Value(0.05), Value(0.012), TX(4214), Value(0.0)}; invoke(t81739, NM(126), SITE(51881), t81740, uint32_t(6)); }); });
} }
return undefined;
}
// function 161056
Value w5632(const Call& c) { Globals& G = *now_; (void)c;   const bool v_41358 = truthy(c.fn->held_()[0]); const Value t_41367 = c.fn->held_()[1]; const Value G16_41357 = c.fn->held_()[2];  Value p_41375 = c[0]; 
if ((v_41358 && less(t_41367, Value(5.4), 1))) {
{
(void)({ const Value t82762[] = {p_41375, Value((num(get(G16_41357, NM(1916), SITE(52444))) - 0.52)), ({ const Value t82763[] = {t_41367, Value(5.4), Value(8.5)}; call(G.S19_5088, undefined, t82763, uint32_t(3)); }), t_41367}; call(G.glitter_5119, undefined, t82762, uint32_t(4)); });
double f3_41376 = Jmod((num(t_41367) * 1.1), 1.0);
(void)({ const Value t82764 = p_41375; ({ const Value t82765[] = {Value((num(get(G16_41357, NM(1916), SITE(52445))) - 0.51)), ({ const Value t82766[] = {Value(0.21), Value(0.015), Value((f3_41376 * f3_41376))}; call(G.mix25_5083, undefined, t82766, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4400), Value(0.0)}; invoke(t82764, NM(216), SITE(52446), t82765, uint32_t(6)); }); });
}
}
return undefined;
}
// function 161128
Value w5657(const Call& c) { Globals& G = *now_; (void)c;   const Value u_41452 = c.fn->held_()[0]; const Value G16_41442 = c.fn->held_()[1]; const double x02_41447 = num(c.fn->held_()[2]); const double f3_41453 = num(c.fn->held_()[3]); const bool run9_41451 = truthy(c.fn->held_()[4]); const Value t_41450 = c.fn->held_()[5]; const double j_41456 = num(c.fn->held_()[6]);  Value p_41459 = c[0]; 
if (less(u_41452, Value(1.0), 0)) {
(void)({ const Value t82857 = p_41459; ({ const Value t82858[] = {({ const Value t82859[] = {Value((num(get(G16_41442, NM(534), SITE(52508))) - 0.2)), Value(x02_41447), Value(f3_41453)}; call(G.mix25_5083, undefined, t82859, uint32_t(3)); }), Value((num(({ const Value t82860[] = {Value(0.39), Value(0.0), Value(f3_41453)}; call(G.mix25_5083, undefined, t82860, uint32_t(3)); })) - 0.03)), Value(function(w5658, "", 1, {Value(run9_41451), t_41450}, 2)), Value(0.035)}; invoke(t82857, NM(431), SITE(52509), t82858, uint32_t(4)); }); });
} else {
(void)({ const Value t82861[] = {p_41459, Value(x02_41447), made(SHAPE(915), {Value(run9_41451), t_41450}), Value((j_41456 * 0.6))}; call(G.dropped_5115, undefined, t82861, uint32_t(4)); });
}
return undefined;
}
// function 161236
Value w5701(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41559 = c.fn->held_()[0]; const Value t_41569 = c.fn->held_()[1]; const double dx_41570 = num(c.fn->held_()[2]); const Value G16_41560 = c.fn->held_()[3]; const double hit2_41561 = num(c.fn->held_()[4]); const double q2_41574 = num(c.fn->held_()[5]);  Value p_41578 = c[0]; 
(void)({ const Value t83079[] = {p_41578, get(P14_41559, NM(341), SITE(52686)), f5696(t_41569, hit2_41561), Value(1.0)}; call(G.mesh_1581, undefined, t83079, uint32_t(4)); });
(void)({ const Value t83080 = p_41578; ({ const Value t83081[] = {add(add(Value(dx_41570), get(G16_41560, NM(534), SITE(52687))), Value(0.16)), Value(0.86), Value(function(w5702, "", 1, {}, 2))}; invoke(t83080, NM(431), SITE(52688), t83081, uint32_t(3)); }); });
if (less(t_41569, Value(hit2_41561), 1)) {
(void)({ const Value t83082 = p_41578; ({ const Value t83083[] = {add(add(get(P14_41559, NM(341), SITE(52689)), Value(0.55)), Value((1.1 * q2_41574))), Value(0.1), Value(function(w5703, "", 1, {}, 2)), Value(((-q2_41574) * 11.0))}; invoke(t83082, NM(431), SITE(52690), t83083, uint32_t(4)); }); });
}
return undefined;
}
// function 161757
Value w5806(const Call& c) { (void)c;   const Value X_41998 = c.fn->held_()[0]; const double F6_41996 = num(c.fn->held_()[1]); const Value y_42006 = c.fn->held_()[2]; const bool engine3_41997 = truthy(c.fn->held_()[3]); const Value G16_41993 = c.fn->held_()[4]; const double down5_42005 = num(c.fn->held_()[5]); const Value show4_42007 = c.fn->held_()[6]; const Value mx_42001 = c.fn->held_()[7]; const double dir_42002 = num(c.fn->held_()[8]); const bool fresh4_42008 = truthy(c.fn->held_()[9]);  Value p_42011 = c[0]; 
(void)({ const Value t83877 = p_42011; ({ const Value t83878[] = {X_41998, Value(F6_41996), Value(function(w5807, "", 1, {y_42006, Value(F6_41996)}, 2))}; invoke(t83877, NM(431), SITE(53171), t83878, uint32_t(3)); }); });
(void)({ const Value t83879 = p_42011; ({ const Value t83880[] = {X_41998, y_42006, Value(function(w5808, "", 1, {Value(engine3_41997), G16_41993, Value(down5_42005)}, 2))}; invoke(t83879, NM(431), SITE(53172), t83880, uint32_t(3)); }); });
if (truthy(show4_42007)) {
(void)({ const Value t83881 = p_42011; ({ const Value t83882[] = {add(mx_42001, Value((dir_42002 * 0.36))), Value((F6_41996 + 1.46)), Value(function(w5810, "", 1, {Value(fresh4_42008)}, 2)), Value(0.0), Value(1.15)}; invoke(t83881, NM(431), SITE(53173), t83882, uint32_t(5)); }); });
}
return undefined;
}
// rollbar 161834
Value f5830(Value c2_42075) { 
const Value t84008 = c2_42075; needObject(t84008); Value G16_42076 = get(t84008, NM(425), SITE(53229)); Value door4_42077 = ({ const Value t84009 = get(G16_42076, NM(861), SITE(53230)); truthy(t84009) ? t84009 : listed({Value((num(get(G16_42076, NM(128), SITE(53231))) - 0.3)), add(get(G16_42076, NM(128), SITE(53232)), Value(0.5))}); }); double mx_42078 = (num(element(door4_42077, 0.0)) - 0.02); double wx_42079 = (mx_42078 + 0.7); double wy_42080 = 0.86; bool cage_42081 = equal(get(c2_42075, NM(1273), SITE(53233)), TX(3034));
return made(SHAPE(848), {TX(4518), listed({Value(wx_42079), Value(1.0), Value(1.5)}), Value(4.8), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_42075, NM(909), SITE(53234)), TX(4518)})}), listed({listed({Value(0.5), TX(2139), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2139), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.27), TX(3932)})}), Value(function(w5831, "at", 1, {c2_42075, Value(mx_42078), Value(wx_42079), Value(wy_42080), Value(cage_42081)}, 0))});
}
Value w5830(const Call& c) { (void)c;  return Value(f5830(c[0])); }
// view 161908
Value w5844(const Call& c) { (void)c;   const Value near13_42137 = c.fn->held_()[0]; const Value all6_42138 = c.fn->held_()[1];  Value t_42139 = c[0]; 
double u_42140 = (less(t_42139, Value(8.7), 0) ? 1.0 : 0.0);
return ({ const Value t84092 = near13_42137; ({ const Value t84093[] = {Value(function(w5845, "", 2, {all6_42138, Value(u_42140)}, 2))}; invoke(t84092, NM(16), SITE(53302), t84093, uint32_t(1)); }); });
}
// function 164492
Value w5915(const Call& c) { Globals& G = *now_; (void)c;   const Value y_42480 = c.fn->held_()[0];  Value p_42488 = c[0]; 
return ({ const Value t84740[] = {p_42488, Value((num(get(y_42480, NM(7), SITE(53771))) - 0.36)), Value(1.72), TX(4574)}; call(G.over20_5250, undefined, t84740, uint32_t(4)); });
}
// function 175141
Value w6081(const Call& c) { Globals& G = *now_; (void)c;   const Value own8_43074 = c.fn->held_()[0]; const Value used_43075 = c.fn->held_()[1];  const Value t86560 = listOf(c[0]); Value a2_43081 = element(t86560, 0.0); Value q2_43082 = element(t86560, 1.0); 
return listed({a2_43081, (isIn(a2_43081, own8_43074) ? element(own8_43074, a2_43081) : ({ const Value t86564 = ({ const Value t86562 = ({ const Value t86561[] = {q2_43082}; call(G.codes_4551, undefined, t86561, uint32_t(1)); }); ({ const Value t86563[] = {Value(function(w6082, "", 1, {used_43075}, 2))}; invoke(t86562, NM(52), SITE(55502), t86563, uint32_t(1)); }); }); invoke(t86564, NM(17), SITE(55503), nullptr, uint32_t(0)); }))});
}
// at 95
Value w6129(const Call& c) { (void)c;     Value xs_43212 = c[0]; Value ys_43213 = c[1]; Value x_43214 = c[2]; 
if (less(x_43214, element(xs_43212, 0.0), 2)) {
return element(ys_43213, 0.0);
}
{ double i_43216 = 1.0;
for (; ({ double t87432 = i_43216; less(Value(t87432), lengthOf(xs_43212, SITE(56536)), 0); }); (i_43216 = (i_43216 + 1.0))) {
if (less(x_43214, element(xs_43212, i_43216), 2)) {
return ({ Value t87437 = element(ys_43213, (i_43216 - 1.0)); add(t87437, Value(({ double t87436 = ({ double t87434 = ({ Value t87433 = element(ys_43213, i_43216); (num(t87433) - num(element(ys_43213, (i_43216 - 1.0)))); }); (t87434 * (num(x_43214) - num(element(xs_43212, (i_43216 - 1.0))))); }); (t87436 / ({ Value t87435 = element(xs_43212, i_43216); (num(t87435) - num(element(xs_43212, (i_43216 - 1.0)))); })); }))); });
}
} }
double n3_43215 = (num(lengthOf(xs_43212, SITE(56537))) - 1.0);
return Value(Jmax(0.0, num(({ Value t87442 = element(ys_43213, n3_43215); add(t87442, Value(({ double t87441 = ({ double t87439 = ({ Value t87438 = element(ys_43213, n3_43215); (num(t87438) - num(element(ys_43213, (n3_43215 - 1.0)))); }); (t87439 * (num(x_43214) - num(element(xs_43212, n3_43215)))); }); (t87441 / ({ Value t87440 = element(xs_43212, n3_43215); (num(t87440) - num(element(xs_43212, (n3_43215 - 1.0)))); })); }))); }))));
}
// function 421
Value w6153(const Call& c) { (void)c;   const Value d_43275 = c.fn->held_()[0];  Value k_43276 = c[0]; 
return ({ const Value t87755 = get(d_43275, NM(0), SITE(56889)); ({ const Value t87756[] = {Value(function(w6154, "", 3, {k_43276, d_43275}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t87755, NM(498), SITE(56890), t87756, uint32_t(2)); }); });
}
// clear2 1136
Value f6267(Value l2_43787, double H6_43770, Value clk2_43698, Value mix40_43699, Value a0_43754, Value a1_43755, double n3_43769, Value x_43750, Value r_43752, Value q2_43760, Value y_43751, Value st4_43759, Value fit3_43764) { 
return ({ const Value t88701 = l2_43787; ({ const Value t88702[] = {Value(function(w6268, "", 2, {l2_43787, Value(H6_43770), clk2_43698, mix40_43699, a0_43754, a1_43755, Value(n3_43769), x_43750, r_43752, q2_43760, y_43751, st4_43759, fit3_43764}, 2))}; invoke(t88701, NM(304), SITE(57721), t88702, uint32_t(1)); }); });
}
// function 1194
Value w6273(const Call& c) { (void)c;   const Value p_43826 = c.fn->held_()[0];  Value f3_43831 = c[0]; Value i_43832 = c[1]; 
return ({ const Value t88778 = p_43826; ({ const Value t88779[] = {Value(((num(i_43832) - 1.0) * 60.0)), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), f3_43831, TX(5181)}; invoke(t88778, NM(2514), SITE(57767), t88779, uint32_t(7)); }); });
}
// back 1519
Value w6298(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_43712 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4]; const Value figured_43728 = c.fn->held_()[5]; const Value LEAN0_43718 = c.fn->held_()[6];  Value p_43965 = c[0]; Value S37_43966 = c[1]; Value D9_43967 = c[2]; 
Value W8_43968 = TX(5337); Value dim12_43969 = TX(5338);
(void)({ const Value t89264 = p_43965; ({ const Value t89265[] = {row({-160.0, -72.0, -146.0, -97.0, 146.0, -97.0, 160.0, -72.0, 160.0, 26.0, -160.0, 26.0}), listed({Value(12.0), Value(18.0), Value(18.0), Value(12.0), Value(8.0), Value(8.0)}), TX(5339), TX(5340), Value(1.4)}; invoke(t89264, NM(278), SITE(58048), t89265, uint32_t(5)); }); });
(void)({ const Value t89266 = p_43965; ({ const Value t89267[] = {Value((-150.0)), Value((-93.0)), Value(300.0), Value(113.0), Value(12.0), TX(5341), TX(5342)}; invoke(t89266, NM(82), SITE(58049), t89267, uint32_t(7)); }); });
for (Walk t89268(listed({listed({Value((-108.0)), Value(41.0)}), listed({Value((-11.0)), Value(52.0)}), listed({Value(97.0), Value(54.0)})})); t89268.next();) { const Value t89269 = listOf(t89268.now()); Value x_43971 = element(t89269, 0.0); Value r_43972 = element(t89269, 1.0);
{
(void)({ const Value t89270 = p_43965; ({ const Value t89271[] = {x_43971, Value((-38.0)), r_43972, TX(5343)}; invoke(t89270, NM(231), SITE(58050), t89271, uint32_t(4)); }); });
(void)({ const Value t89272 = p_43965; ({ const Value t89273[] = {x_43971, Value((-38.0)), Value((num(r_43972) - 1.4)), TX(5344), TX(5345)}; invoke(t89272, NM(683), SITE(58051), t89273, uint32_t(5)); }); });
}
}
(void)({ const Value t89274 = p_43965; ({ const Value t89275[] = {S37_43966, Value(51.0), made(SHAPE(1111), {listed({Value(9.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W8_43968, W8_43968, W8_43968}), TX(5346)})}; invoke(t89274, NM(2509), SITE(58052), t89275, uint32_t(3)); }); });
(void)({ const Value t89276 = p_43965; ({ const Value t89277[] = {S37_43966, get(S37_43966, NM(1097), SITE(58053)), get(S37_43966, NM(288), SITE(58054)), Value(49.0), Value(4.6), TX(5347)}; invoke(t89276, NM(901), SITE(58055), t89277, uint32_t(6)); }); });
(void)({ const Value t89278 = p_43965; ({ const Value t89279[] = {S37_43966, Value(35.0), Value(12.0), W8_43968, made(SHAPE(1125), {SANS3_43712})}; invoke(t89278, NM(2510), SITE(58056), t89279, uint32_t(5)); }); });
(void)({ const Value t89280 = p_43965; ({ const Value t89281[] = {add(TX(5177), get(S37_43966, NM(2511), SITE(58057))), Value(97.0), Value((-55.0)), Value(7.0), dim12_43969, made(SHAPE(1123), {Value(5.4), Value(26.0)})}; invoke(t89280, NM(596), SITE(58058), t89281, uint32_t(6)); }); });
(void)({ Value t89282 = f6258(D9_43967, TOP13_43720, bodyOf3_43710); f6269(p_43965, (-11.0), (-38.0), 54.0, t89282, made(SHAPE(1121), {Value(20.0), W8_43968, Value((-124.0)), Value(124.0)}), figured_43728, LEAN0_43718, U2_43709); });
(void)({ const Value t89283 = p_43965; ({ const Value t89284[] = {get(U2_43709, NM(115), SITE(58059)), Value((-11.0)), Value((-56.0)), Value(8.0), dim12_43969}; invoke(t89283, NM(596), SITE(58060), t89284, uint32_t(5)); }); });

(void)f6299((-90.0), TX(5136), 4.0, clk2_43698, p_43965, W8_43968, dim12_43969);
(void)f6299(0.0, TX(5133), 0.0, clk2_43698, p_43965, W8_43968, dim12_43969);
(void)f6299(90.0, TX(3837), 4.0, clk2_43698, p_43965, W8_43968, dim12_43969);
(void)({ const Value t89285 = p_43965; ({ const Value t89286[] = {Value((-104.0)), Value(32.0), Value(208.0), Value(66.0), Value(8.0), TX(5239), TX(4108), Value(1.3)}; invoke(t89285, NM(82), SITE(58061), t89286, uint32_t(8)); }); });
for (Walk t89287(get(self, NM(988), SITE(58062))); t89287.next();) { const Value t89288 = listOf(t89287.now()); Value x_43981 = element(t89288, 0.0); Value n3_43982 = element(t89288, 1.0);
{
(void)({ const Value t89289 = p_43965; ({ const Value t89290[] = {x_43981, Value(65.0), Value(29.0), TX(5160)}; invoke(t89289, NM(231), SITE(58063), t89290, uint32_t(4)); }); });
(void)({ const Value t89291 = p_43965; ({ const Value t89292[] = {x_43981, Value(65.0), Value(28.0), Value(1.6), TX(5348)}; invoke(t89291, NM(47), SITE(58064), t89292, uint32_t(5)); }); });
(void)({ const Value t89293 = p_43965; ({ const Value t89294[] = {x_43981, Value(65.0), Value(26.0), Value((truthy(x_43981) ? (-120.0) : 0.0)), Value((truthy(x_43981) ? 120.0 : 360.0)), made(SHAPE(1113), {Value((truthy(x_43981) ? 6.0 : 12.0)), n3_43982, TX(5349), Value(1.2), W8_43968, Value(6.8), Value(0.5), (less(x_43981, Value(0.0), 0) ? TX(5346) : null)})}; invoke(t89293, NM(1133), SITE(58065), t89294, uint32_t(6)); }); });
}
}
for (Walk t89295(listed({Value((-132.0)), Value(132.0)})); t89295.next();) { Value x_43983 = t89295.now();
(void)({ const Value t89296 = p_43965; ({ const Value t89297[] = {Value((num(x_43983) - 21.0)), Value(40.0), Value(42.0), Value(50.0), Value(5.0), TX(5239), TX(5328), Value(1.0)}; invoke(t89296, NM(82), SITE(58066), t89297, uint32_t(8)); }); });
}
return undefined;
}
// live 1612
Value w6304(const Call& c) { (void)c;   const Value U2_43709 = c.fn->held_()[0]; const Value oilT2_43702 = c.fn->held_()[1]; const Value water5_43703 = c.fn->held_()[2]; const Value fuel2_43704 = c.fn->held_()[3]; const Value clamp52_43700 = c.fn->held_()[4]; const Value num22_43707 = c.fn->held_()[5];  Value p_44009 = c[0]; Value S37_44010 = c[1]; Value D9_44011 = c[2]; Value v_44012 = c[3]; 
Value t_44013 = get(v_44012, NM(122), SITE(58117)); Value W8_44014 = TX(2626); Value dim12_44015 = TX(5373);
if (truthy(get(v_44012, NM(101), SITE(58118)))) {
{
(void)({ const Value t89396 = listed({listed({TX(5129), glue({Value(Jround(num(({ const Value t89386 = U2_43709; ({ const Value t89387[] = {TX(4965), ({ const Value t89388 = get(t_44013, NM(2323), SITE(58119)); !t89388.none() ? t89388 : Value(20.0); })}; invoke(t89386, NM(302), SITE(58120), t89387, uint32_t(2)); }); })))), TX(5054)}), ({ const Value t89389[] = {t_44013}; call(oilT2_43702, undefined, t89389, uint32_t(1)); })}), listed({TX(5137), glue({Value(Jround(num(({ const Value t89390 = U2_43709; ({ const Value t89391[] = {TX(4965), ({ const Value t89392 = get(t_44013, NM(2515), SITE(58121)); !t89392.none() ? t89392 : Value(20.0); })}; invoke(t89390, NM(302), SITE(58122), t89391, uint32_t(2)); }); })))), TX(5054)}), ({ const Value t89393[] = {t_44013}; call(water5_43703, undefined, t89393, uint32_t(1)); })}), listed({TX(5133), glue({Value(Jround((100.0 * num(({ const Value t89394[] = {t_44013, D9_44011}; call(fuel2_43704, undefined, t89394, uint32_t(2)); }))))), TX(4815)}), ({ const Value t89395[] = {t_44013, D9_44011}; call(fuel2_43704, undefined, t89395, uint32_t(2)); })})}); ({ const Value t89397[] = {Value(function(w6305, "", 2, {p_44009, dim12_44015, W8_44014, clamp52_43700}, 2))}; invoke(t89396, NM(21), SITE(58123), t89397, uint32_t(1)); }); });
(void)({ const Value t89398 = p_44009; ({ const Value t89399[] = {TX(5374), Value(115.5), Value((-32.0)), Value(7.0), dim12_44015, made(SHAPE(1128), {Value(32.0), Value(9.0)})}; invoke(t89398, NM(596), SITE(58124), t89399, uint32_t(6)); }); });
}
}
(void)({ const Value t89400 = p_44009; ({ const Value t89401[] = {get(v_44012, NM(35), SITE(58125)), Value(115.5), Value((-14.0)), Value(19.0), ({ const Value t89402 = v_44012; ({ const Value t89403[] = {W8_44014, TX(5375)}; invoke(t89402, NM(239), SITE(58126), t89403, uint32_t(2)); }); }), made(SHAPE(1129), {Value(0.74), Value(0.15), Value(0.35), Value(26.0)})}; invoke(t89400, NM(2508), SITE(58127), t89401, uint32_t(6)); }); });
(void)({ const Value t89404[] = {p_44009, get(v_44012, NM(899), SITE(58128)), Value(115.5), Value(27.0), Value(17.0), W8_44014, Value(32.0)}; call(num22_43707, undefined, t89404, uint32_t(7)); });
(void)({ const Value t89405 = p_44009; ({ const Value t89406[] = {get(v_44012, NM(2517), SITE(58129)), Value(115.5), Value(42.0), Value(7.0), dim12_44015, made(SHAPE(1117), {Value(1.0), Value(32.0)})}; invoke(t89405, NM(37), SITE(58130), t89406, uint32_t(6)); }); });
(void)({ const Value t89407 = p_44009; ({ const Value t89408[] = {Value(0.0), Value((-2.0)), ({ const Value t89409 = p_44009; ({ const Value t89410[] = {S37_44010, get(v_44012, NM(0), SITE(58131))}; invoke(t89409, NM(1385), SITE(58132), t89410, uint32_t(2)); }); }), TX(5180), Value(77.0), Value(5.0), ({ const Value t89411 = p_44009; ({ const Value t89412[] = {Value(0.0), Value((-4.0)), Value(0.0), Value(4.0), TX(265), TX(5376)}; invoke(t89411, NM(1062), SITE(58133), t89412, uint32_t(6)); }); }), Value(13.0)}; invoke(t89407, NM(552), SITE(58134), t89408, uint32_t(8)); }); });
(void)({ const Value t89413 = p_44009; ({ const Value t89414[] = {Value(0.0), Value((-2.0)), Value(7.4), TX(5377)}; invoke(t89413, NM(231), SITE(58135), t89414, uint32_t(4)); }); });
(void)({ const Value t89415 = p_44009; ({ const Value t89416[] = {Value(0.0), Value((-2.0)), Value(7.4), Value(1.0), TX(5378)}; invoke(t89415, NM(47), SITE(58136), t89416, uint32_t(5)); }); });
return undefined;
}
// function 2009
Value w6333(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44220 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value N8_44225 = c.fn->held_()[3]; const Value hub2_44226 = c.fn->held_()[4];  Value f3_44227 = c[0]; Value i_44228 = c[1]; 
const Value t89968 = listOf(element(get(self, NM(1154), SITE(58464)), i_44228)); Value X_44229 = element(t89968, 0.0); Value y_44230 = element(t89968, 1.0);
(void)({ const Value t89969 = p_44220; ({ const Value t89970[] = {Value((num(X_44229) - 12.0)), y_44230, ({ const Value t89971[] = {Value((110.0 - (90.0 * num(({ const Value t89972[] = {f3_44227, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t89972, uint32_t(3)); })))))}; call(clk2_43698, undefined, t89971, uint32_t(1)); }), TX(5209), Value(33.0), Value(2.4), N8_44225, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t89969, NM(552), SITE(58465), t89970, uint32_t(9)); }); });
(void)({ const Value t89973 = p_44220; ({ const Value t89974[] = {Value((num(X_44229) - 12.0)), y_44230, Value(6.0), hub2_44226}; invoke(t89973, NM(231), SITE(58466), t89974, uint32_t(4)); }); });
return undefined;
}
// oilP 4498
Value w6534(const Call& c) { (void)c;     Value t_45545 = c[0]; 
return Value((num(({ const Value t92721 = get(t_45545, NM(2481), SITE(60134)); truthy(t92721) ? t92721 : Value(0.0); })) / 8.0));
}
// function 5710
Value w6629(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_46047 = c.fn->held_()[0]; const Value S37_46048 = c.fn->held_()[1];  Value i_46051 = c[0]; Value f3_46052 = c[1]; 
return ({ const Value t94561 = self; ({ const Value t94562[] = {p_46047, f3_46052, (({ double t94563 = (num(f3_46052) * num(get(S37_46048, NM(288), SITE(61283)))); less(Value(t94563), get(S37_46048, NM(1097), SITE(61284)), 3); }) ? TX(6150) : TX(6151))}; invoke(t94561, NM(1602), SITE(61285), t94562, uint32_t(3)); }); });
}
// arc 6377
Value w6710(const Call& c) { (void)c;     Value p_46369 = c[0]; Value S37_46370 = c[1]; Value col_46371 = c[2]; 
{ double i_46372 = 0.0;
for (; (i_46372 < 48.0); (i_46372 = (i_46372 + 1.0))) {
{
Value c2_46373 = ({ const Value t95511[] = {Value(({ double t95512 = ((i_46372 + 0.5) / 48.0); (t95512 * num(get(S37_46370, NM(288), SITE(61925)))); }))}; call(col_46371, undefined, t95511, uint32_t(1)); });
if (truthy(c2_46373)) {
(void)({ const Value t95513 = p_46369; ({ const Value t95514[] = {Value(0.0), Value(62.0), Value(122.0), Value(16.0), c2_46373, add(({ const Value t95515 = p_46369; ({ const Value t95516[] = {S37_46370, Value(({ double t95517 = (i_46372 / 48.0); (t95517 * num(get(S37_46370, NM(288), SITE(61926)))); }))}; invoke(t95515, NM(1385), SITE(61927), t95516, uint32_t(2)); }); }), Value(0.007)), Value((num(({ const Value t95518 = p_46369; ({ const Value t95519[] = {S37_46370, Value(({ double t95520 = ((i_46372 + 1.0) / 48.0); (t95520 * num(get(S37_46370, NM(288), SITE(61928)))); }))}; invoke(t95518, NM(1385), SITE(61929), t95519, uint32_t(2)); }); })) - 0.009))}; invoke(t95513, NM(47), SITE(61930), t95514, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 7421
Value w6815(const Call& c) { (void)c;     Value c2_46874 = c[0]; 
return Value(({ Value t96566 = get(c2_46874, NM(7), SITE(62958)); (num(t96566) - num(f6814(c2_46874))); }));
}
// function 7694
Value w6862(const Call& c) { (void)c;   const Value l_47042 = c.fn->held_()[0]; Box* n3_47043 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return element(l_47042, ({ const double t96987 = num(n3_47043->v); n3_47043->v = Value((t96987 + 1.0)); t96987; }));
}
// function 8079
Value w6907(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_47293 = c[0]; 
return ({ const Value t97638 = self; ({ const Value t97639[] = {TX(6448), v_47293}; invoke(t97638, NM(2035), SITE(64020), t97639, uint32_t(2)); }); });
}
// function 8239
Value w6929(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value rows3_47354 = c.fn->held_()[0];  Value e_47358 = c[0]; 
if (((!equal(e_47358, Value(403.0)) && !equal(e_47358, Value(404.0))) && !equal(e_47358, Value(405.0)))) {
(void)({ const Value t97887 = get(self, NM(611), SITE(64272)); ({ Arr* t97888 = array(1); spread(t97888, ({ const Value t97889 = rows3_47354; ({ const Value t97890[] = {Value((-G.MOST_199))}; invoke(t97889, NM(211), SITE(64273), t97890, uint32_t(1)); }); })); const Value t97888r = invoke(t97887, NM(974), SITE(64274), t97888->a, uint32_t(t97888->n)); keep(t97888); t97888r; }); });
}
({ const Value t97891 = self; const Value t97893 = get(t97891, NM(2574), SITE(64275)); const double t97894 = (num(t97893) + 1.0); set(t97891, NM(2574), Value(t97894), SITE(64276)); t97894; });
(void)({ const Value t97896 = ({ Value t97895 = call(G.now_200, undefined, nullptr, uint32_t(0)); add(t97895, Value(Jmin(120000.0, (4000.0 * Jpow(2.0, num(get(self, NM(2574), SITE(64277)))))))); }); set(self, NM(856), t97896, SITE(64278)); t97896; });
return undefined;
}
// noise 8454
Value w6962(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_47467 = c[0]; Value k_47468 = c[1]; Value x_47469 = c[2]; 
double i_47470 = std::floor(num(x_47469));
return Value(((num(({ const Value t98164[] = {({ const Value t98165[] = {seed2_47467, k_47468, Value(i_47470)}; call(G.hash_226, undefined, t98165, uint32_t(3)); }), ({ const Value t98166[] = {seed2_47467, k_47468, Value((i_47470 + 1.0))}; call(G.hash_226, undefined, t98166, uint32_t(3)); }), ({ const Value t98167[] = {Value((num(x_47469) - i_47470))}; call(G.S2_224, undefined, t98167, uint32_t(1)); })}; call(G.mix3_223, undefined, t98164, uint32_t(3)); })) * 2.0) - 1.0));
}
// spring 8657
Value w6984(const Call& c) { (void)c;     Value q2_47530 = c[0]; Value to_47531 = c[1]; Value w_47532 = c[2]; Value dt_47533 = c[3]; 
double e_47534 = std::exp(((-num(w_47532)) * num(dt_47533))); double d_47535 = (num(get(q2_47530, NM(7), SITE(64526))) - num(to_47531)); double j_47536 = (num(({ Value t98255 = get(q2_47530, NM(167), SITE(64527)); add(t98255, Value((num(w_47532) * d_47535))); })) * num(dt_47533));
(void)({ const double t98257 = (({ Value t98256 = get(q2_47530, NM(167), SITE(64528)); (num(t98256) - (num(w_47532) * j_47536)); }) * e_47534); set(q2_47530, NM(167), Value(t98257), SITE(64529)); t98257; });
(void)({ const Value t98258 = add(to_47531, Value(((d_47535 + j_47536) * e_47534))); set(q2_47530, NM(7), t98258, SITE(64530)); t98258; });
return undefined;
}
// n 9580
Value w7047(const Call& c) { (void)c;      
return Value(16.0);
}
// BOX 9740
Value w7059(const Call& c) { (void)c;     Value a2_48058 = c[0]; Value b_48059 = c[1]; Value d_48060 = c[2]; Value e_48061 = c[3]; 
return listed({listed({a2_48058, b_48059}), listed({a2_48058, e_48061}), listed({d_48060, e_48061}), listed({d_48060, b_48059}), listed({a2_48058, b_48059})});
}
// words 9936
Value w7064(const Call& c) { (void)c;     Value t_48069 = c[0]; 
return ({ const Value t99208[] = {({ const Value t99210 = ({ const Value t99209 = t_48069; invoke(t99209, NM(1056), SITE(65316), nullptr, uint32_t(0)); }); ({ const Value t99211[] = {regex(TX(1388), "")}; invoke(t99210, NM(20), SITE(65317), t99211, uint32_t(1)); }); })}; construct(global(NM(454), SITE(65318)), t99208, uint32_t(1)); });
}
// function 12059
Value w7194(const Call& c) { (void)c;   const Value c2_48658 = c.fn->held_()[0];  const Value t100620 = listOf(c[0]); Value x_48741 = element(t100620, 0.0); Value y_48742 = element(t100620, 1.0); Value e_48743 = c[1]; 
return ({ const Value t100621 = c2_48658; const Value t100622 = element(t100621, (truthy(e_48743) ? TX(102) : TX(103))); ({ const Value t100623[] = {x_48741, y_48742}; call(t100622, t100621, t100623, uint32_t(2)); }); });
}
// football 14358
Value w7366(const Call& c) { Globals& G = *now_; (void)c;     Value K_49776 = c[0]; Value q2_49777 = c[1]; Value T4_49778 = c[2]; 
const Value t103359 = K_49776; needObject(t103359); Value c2_49779 = get(t103359, NM(128), SITE(68167));
{ double j_49783 = 0.0;
for (; (j_49783 < 7.0); (j_49783 = (j_49783 + 1.0))) {
{
Value a2_49784 = ({ const Value t103361[] = {K_49776, Value(0.0), Value((6.0 + (5.0 * num(({ const Value t103362 = T4_49778; ({ const Value t103363[] = {Value(j_49783)}; invoke(t103362, NM(126), SITE(68168), t103363, uint32_t(1)); }); }))))), Value(2.4), Value((num(({ const Value t103364 = T4_49778; ({ const Value t103365[] = {Value((j_49783 + 9.0))}; invoke(t103364, NM(126), SITE(68169), t103365, uint32_t(1)); }); })) * 2.0))}; call(G.loop_549, undefined, t103361, uint32_t(5)); });
(void)({ const Value t103366 = K_49776; ({ const Value t103367[] = {({ Value t103369 = ({ Value t103368 = get(q2_49777, NM(77), SITE(68170)); add(t103368, Value(((j_49783 - 3.0) * 5.0))); }); add(t103369, get(a2_49784, NM(7), SITE(68171))); }), get(q2_49777, NM(108), SITE(68172)), ({ const Value t103370[] = {K_49776, ({ Value t103371 = get(q2_49777, NM(110), SITE(68173)); add(t103371, Value(j_49783)); }), made(SHAPE(1256), {Value((num(get(a2_49784, NM(80), SITE(68174))) * 6.0)), get(a2_49784, NM(114), SITE(68175)), (truthy(double(i32(j_49783) & i32(1.0))) ? TX(6542) : TX(6543)), Value(0.72)})}; call(G.kid_557, undefined, t103370, uint32_t(3)); })}; invoke(t103366, NM(125), SITE(68176), t103367, uint32_t(3)); }); });
}
} }
double u_49780 = Jmod((num(get(K_49776, NM(123), SITE(68177))) * 0.35), 1.0); const Value t103375 = listOf(({ const Value t103372 = T4_49778; ({ const Value t103373[] = {({ Value t103374 = get(q2_49777, NM(77), SITE(68178)); add(t103374, Value((std::sin((num(get(K_49776, NM(123), SITE(68179))) * 0.5)) * 13.0))); })}; invoke(t103372, NM(53), SITE(68180), t103373, uint32_t(1)); }); })); Value x_49781 = element(t103375, 0.0); Value y_49782 = element(t103375, 1.0);
(void)({ const Value t103378 = ({ const Value t103376 = T4_49778; ({ const Value t103377[] = {listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t103376, NM(161), SITE(68181), t103377, uint32_t(1)); }); }); set(c2_49779, NM(25), t103378, SITE(68182)); t103378; });
(void)({ const Value t103379 = c2_49779; invoke(t103379, NM(159), SITE(68183), nullptr, uint32_t(0)); });
(void)({ const Value t103380 = c2_49779; ({ const Value t103381[] = {x_49781, Value((num(y_49782) - ((0.12 + ((2.2 * u_49780) * (1.0 - u_49780))) * num(get(T4_49778, NM(235), SITE(68184)))))), Value(Jmax(1.0, (0.13 * num(get(T4_49778, NM(235), SITE(68185)))))), Value(0.0), Value(G.TAU11_539)}; invoke(t103380, NM(175), SITE(68186), t103381, uint32_t(5)); }); });
(void)({ const Value t103382 = c2_49779; invoke(t103382, NM(161), SITE(68187), nullptr, uint32_t(0)); });
for (Walk t103383(listed({Value((-20.0)), Value(20.0)})); t103383.next();) { Value e_49785 = t103383.now();
{
const Value t103386 = listOf(({ const Value t103384 = T4_49778; ({ const Value t103385[] = {add(get(q2_49777, NM(77), SITE(68188)), e_49785)}; invoke(t103384, NM(53), SITE(68189), t103385, uint32_t(1)); }); })); Value gx_49786 = element(t103386, 0.0); Value gy_49787 = element(t103386, 1.0);
(void)({ const Value t103389 = ({ const Value t103387 = T4_49778; ({ const Value t103388[] = {listed({Value(226.0), Value(228.0), Value(228.0)})}; invoke(t103387, NM(161), SITE(68190), t103388, uint32_t(1)); }); }); set(c2_49779, NM(158), t103389, SITE(68191)); t103389; });
(void)({ const double t103390 = 1.0; set(c2_49779, NM(162), Value(t103390), SITE(68192)); t103390; });
(void)({ const Value t103391 = c2_49779; invoke(t103391, NM(159), SITE(68193), nullptr, uint32_t(0)); });
(void)({ const Value t103392 = c2_49779; ({ const Value t103393[] = {gx_49786, gy_49787}; invoke(t103392, NM(166), SITE(68194), t103393, uint32_t(2)); }); });
(void)({ const Value t103394 = c2_49779; ({ const Value t103395[] = {gx_49786, Value((num(gy_49787) - (2.0 * num(get(T4_49778, NM(235), SITE(68195))))))}; invoke(t103394, NM(165), SITE(68196), t103395, uint32_t(2)); }); });
(void)({ const Value t103396 = c2_49779; ({ const Value t103397[] = {add(gx_49786, Value(((Jsign(num(e_49785)) * 1.2) * num(get(T4_49778, NM(235), SITE(68197)))))), gy_49787}; invoke(t103396, NM(165), SITE(68198), t103397, uint32_t(2)); }); });
(void)({ const Value t103398 = c2_49779; invoke(t103398, NM(163), SITE(68199), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// snowman 14426
Value w7369(const Call& c) { Globals& G = *now_; (void)c;     Value K_49816 = c[0]; Value q2_49817 = c[1]; Value T4_49818 = c[2]; 
const Value t103497 = K_49816; needObject(t103497); Value c2_49819 = get(t103497, NM(128), SITE(68265)); Value css12_49820 = get(t103497, NM(233), SITE(68266)); Value L3_49821 = get(t103497, NM(171), SITE(68267)); const Value t103498 = T4_49818; needObject(t103498); Value x_49822 = get(t103498, NM(7), SITE(68268)); Value y_49823 = get(t103498, NM(8), SITE(68269)); Value m3_49824 = get(t103498, NM(235), SITE(68270));
(void)({ const Value t103499 = T4_49818; ({ const Value t103500[] = {x_49822, y_49823, Value(0.7)}; invoke(t103499, NM(315), SITE(68271), t103500, uint32_t(3)); }); });
(void)({ const Value t103504 = ({ const Value t103501[] = {({ const Value t103502 = K_49816; ({ const Value t103503[] = {get(L3_49821, NM(78), SITE(68272)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.22 + (0.7 * num(get(L3_49821, NM(263), SITE(68273))))))}; invoke(t103502, NM(234), SITE(68274), t103503, uint32_t(3)); }); })}; call(css12_49820, undefined, t103501, uint32_t(1)); }); set(c2_49819, NM(25), t103504, SITE(68275)); t103504; });
(void)({ const Value t103505 = get(T4_49818, NM(239), SITE(68276)); set(c2_49819, NM(158), t103505, SITE(68277)); t103505; });
(void)({ const double t103506 = 0.9; set(c2_49819, NM(162), Value(t103506), SITE(68278)); t103506; });
for (Walk t103507(listed({listed({Value(0.5), Value(0.55)}), listed({Value(1.25), Value(0.4)}), listed({Value(1.82), Value(0.27)})})); t103507.next();) { const Value t103508 = listOf(t103507.now()); Value b_49825 = element(t103508, 0.0); Value r_49826 = element(t103508, 1.0);
{
(void)({ const Value t103509 = c2_49819; invoke(t103509, NM(159), SITE(68279), nullptr, uint32_t(0)); });
(void)({ const Value t103510 = c2_49819; ({ const Value t103511[] = {x_49822, Value((num(y_49823) - (num(b_49825) * num(m3_49824)))), Value((num(r_49826) * num(m3_49824))), Value(0.0), Value(G.TAU11_539)}; invoke(t103510, NM(175), SITE(68280), t103511, uint32_t(5)); }); });
(void)({ const Value t103512 = c2_49819; invoke(t103512, NM(161), SITE(68281), nullptr, uint32_t(0)); });
(void)({ const Value t103513 = c2_49819; invoke(t103513, NM(163), SITE(68282), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t103516 = ({ const Value t103514 = T4_49818; ({ const Value t103515[] = {listed({Value(220.0), Value(116.0), Value(40.0)})}; invoke(t103514, NM(161), SITE(68283), t103515, uint32_t(1)); }); }); set(c2_49819, NM(25), t103516, SITE(68284)); t103516; });
(void)({ const Value t103517 = c2_49819; invoke(t103517, NM(159), SITE(68285), nullptr, uint32_t(0)); });
(void)({ const Value t103518 = c2_49819; ({ const Value t103519[] = {x_49822, Value((num(y_49823) - (1.86 * num(m3_49824))))}; invoke(t103518, NM(166), SITE(68286), t103519, uint32_t(2)); }); });
(void)({ const Value t103520 = c2_49819; ({ const Value t103521[] = {add(x_49822, Value((0.38 * num(m3_49824)))), Value((num(y_49823) - (1.8 * num(m3_49824))))}; invoke(t103520, NM(165), SITE(68287), t103521, uint32_t(2)); }); });
(void)({ const Value t103522 = c2_49819; ({ const Value t103523[] = {x_49822, Value((num(y_49823) - (1.77 * num(m3_49824))))}; invoke(t103522, NM(165), SITE(68288), t103523, uint32_t(2)); }); });
(void)({ const Value t103524 = c2_49819; invoke(t103524, NM(161), SITE(68289), nullptr, uint32_t(0)); });
(void)({ const Value t103525 = TX(286); set(c2_49819, NM(25), t103525, SITE(68290)); t103525; });
(void)({ const Value t103526 = c2_49819; ({ const Value t103527[] = {Value((num(x_49822) - (0.28 * num(m3_49824)))), Value((num(y_49823) - (2.14 * num(m3_49824)))), Value((0.56 * num(m3_49824))), Value((0.08 * num(m3_49824)))}; invoke(t103526, NM(44), SITE(68291), t103527, uint32_t(4)); }); });
(void)({ const Value t103528 = c2_49819; ({ const Value t103529[] = {Value((num(x_49822) - (0.2 * num(m3_49824)))), Value((num(y_49823) - (2.5 * num(m3_49824)))), Value((0.4 * num(m3_49824))), Value((0.38 * num(m3_49824)))}; invoke(t103528, NM(44), SITE(68292), t103529, uint32_t(4)); }); });
for (Walk t103530(listed({Value(1.15), Value(1.38)})); t103530.next();) { Value b_49827 = t103530.now();
(void)({ const Value t103531 = c2_49819; ({ const Value t103532[] = {add(x_49822, Value((0.02 * num(m3_49824)))), Value((num(y_49823) - (num(b_49827) * num(m3_49824)))), Value(1.5), Value(1.5)}; invoke(t103531, NM(44), SITE(68293), t103532, uint32_t(4)); }); });
}
if (less(get(get(K_49816, NM(171), SITE(68294)), NM(352), SITE(68295)), Value((-2.0)), 1)) {
{
(void)({ const Value t103533 = K_49816; ({ const Value t103534[] = {add(get(q2_49817, NM(77), SITE(68296)), Value(1.6)), get(q2_49817, NM(108), SITE(68297)), ({ const Value t103535[] = {K_49816, get(q2_49817, NM(110), SITE(68298)), made(SHAPE(4), {TX(625), Value((-1.0))})}; call(G.kid_557, undefined, t103535, uint32_t(3)); })}; invoke(t103533, NM(125), SITE(68299), t103534, uint32_t(3)); }); });
(void)({ const Value t103536 = K_49816; ({ const Value t103537[] = {Value((num(get(q2_49817, NM(77), SITE(68300))) - 1.5)), get(q2_49817, NM(108), SITE(68301)), ({ const Value t103538[] = {K_49816, add(get(q2_49817, NM(110), SITE(68302)), Value(1.0)), made(SHAPE(4), {TX(959), Value(1.0)})}; call(G.kid_557, undefined, t103538, uint32_t(3)); })}; invoke(t103536, NM(125), SITE(68303), t103537, uint32_t(3)); }); });
}
}
return undefined;
}
// function 16431
Value w7485(const Call& c) { Globals& G = *now_; (void)c;     Value K_50808 = c[0]; Value i_50809 = c[1]; Value T4_50810 = c[2]; 
Value y_50811 = ({ const Value t106751 = K_50808; ({ const Value t106752[] = {Value(0.0), get(i_50809, NM(108), SITE(70380))}; invoke(t106751, NM(297), SITE(70381), t106752, uint32_t(2)); }); });
if (less(y_50811, get(K_50808, NM(294), SITE(70382)), 1)) {
return undefined;
}
double k_50812 = double(i32((num(({ const Value t106753 = T4_50810; ({ const Value t106754[] = {Value(1.0)}; invoke(t106753, NM(126), SITE(70383), t106754, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_50813 = (less(({ const Value t106755 = T4_50810; ({ const Value t106756[] = {Value(2.0)}; invoke(t106755, NM(126), SITE(70384), t106756, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_50814 = ({ Value t106762 = get(i_50809, NM(77), SITE(70385)); add(t106762, ({ const Value t106757[] = {K_50808, Value(5200.0), Value((5.0 + (2.0 * num(({ const Value t106758 = T4_50810; ({ const Value t106759[] = {Value(3.0)}; invoke(t106758, NM(126), SITE(70386), t106759, uint32_t(1)); }); }))))), ({ const Value t106760 = T4_50810; ({ const Value t106761[] = {Value(4.0)}; invoke(t106760, NM(126), SITE(70387), t106761, uint32_t(1)); }); }), Value(dir_50813)}; call(G.run_400, undefined, t106757, uint32_t(5)); })); }); Value g_50815 = ({ const Value t106763 = K_50808; ({ const Value t106764[] = {Value(0.11), get(T4_50810, NM(235), SITE(70388))}; invoke(t106763, NM(30), SITE(70389), t106764, uint32_t(2)); }); }); Value P14_50816 = ({ Value t106768 = ({ Obj* t106765 = object(3); copyInto(t106765, T4_50810); t106765->put(NM(83), ({ const Value t106766 = K_50808; ({ const Value t106767[] = {x_50814, get(i_50809, NM(108), SITE(70390))}; invoke(t106766, NM(296), SITE(70391), t106767, uint32_t(2)); }); })); t106765->put(NM(8), y_50811); Value{t106765}; }); f126(K_50808, t106768, made(SHAPE(1274), {g_50815, Value(dir_50813)})); }); Value len2_50817 = element(listed({Value(190.0), Value(220.0), Value(150.0)}), k_50812);
if ((std::fabs((({ Value t106771 = ({ const Value t106769 = P14_50816; ({ const Value t106770[] = {Value(0.0)}; invoke(t106769, NM(83), SITE(70392), t106770, uint32_t(1)); }); }); (num(t106771) - num(get(get(K_50808, NM(82), SITE(70393)), NM(7), SITE(70394)))); }) - 300.0)) > 1500.0)) {
return undefined;
}
if ((k_50812 < 2.0)) {
{
(void)({ const Value t106772[] = {P14_50816, len2_50817, Value(13.0), ({ Value t106775 = listed({listed({Value(46.0), Value(74.0), Value(98.0)}), listed({Value(132.0), Value(56.0), Value(48.0)}), listed({Value(62.0), Value(66.0), Value(72.0)})}); element(t106775, double(i32((num(({ const Value t106773 = T4_50810; ({ const Value t106774[] = {Value(5.0)}; invoke(t106773, NM(126), SITE(70395), t106774, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(54.0), Value(46.0)})}; call(G.hull2_574, undefined, t106772, uint32_t(5)); });
(void)({ const Value t106776 = P14_50816; ({ const Value t106777[] = {Value(((-num(len2_50817)) * 0.46)), Value(13.0), Value(17.0), Value(24.0), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t106776, NM(82), SITE(70396), t106777, uint32_t(5)); }); });
(void)({ const Value t106778 = P14_50816; ({ const Value t106779[] = {Value(((-num(len2_50817)) * 0.47)), Value(34.0), Value(21.0), Value(3.4), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t106778, NM(82), SITE(70397), t106779, uint32_t(5)); }); });
(void)({ const Value t106780 = P14_50816; ({ const Value t106781[] = {Value(((-num(len2_50817)) * 0.455)), Value(18.0), Value(5.0), Value(4.0), Value(3.2), Value(4.0), Value(1.8), Value(1.6), get(i_50809, NM(106), SITE(70398))}; invoke(t106780, NM(254), SITE(70399), t106781, uint32_t(9)); }); });
(void)({ const Value t106782 = P14_50816; ({ const Value t106783[] = {Value(((-num(len2_50817)) * 0.49)), Value(13.0), Value(6.0), Value(28.0), listed({Value(168.0), Value(76.0), Value(58.0)}), Value(false)}; invoke(t106782, NM(82), SITE(70400), t106783, uint32_t(6)); }); });
if (!truthy(k_50812)) {
{ double e_50818 = 0.0;
for (; (e_50818 < 9.0); (e_50818 = (e_50818 + 1.0))) {
{
double h4_50819 = (1.0 + double(i32((num(({ const Value t106785 = T4_50810; ({ const Value t106786[] = {Value(6.0), Value(e_50818)}; invoke(t106785, NM(126), SITE(70401), t106786, uint32_t(2)); }); })) * 4.0)) | i32(0.0)));
{ double q2_50820 = 0.0;
for (; (q2_50820 < h4_50819); (q2_50820 = (q2_50820 + 1.0))) {
(void)({ const Value t106788 = P14_50816; ({ const Value t106789[] = {Value(({ double t106790 = ((-num(len2_50817)) * 0.34); (t106790 + (e_50818 * 14.4)); })), Value((13.4 + (q2_50820 * 5.0))), Value(13.4), Value(5.0), ({ Value t106794 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})}); element(t106794, double(i32((num(({ const Value t106791 = T4_50810; ({ const Value t106792[] = {Value(7.0), Value(({ double t106793 = (e_50818 * 5.0); (t106793 + q2_50820); }))}; invoke(t106791, NM(126), SITE(70402), t106792, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); }), Value(less(get(T4_50810, NM(235), SITE(70403)), Value(0.5), 1))}; invoke(t106788, NM(82), SITE(70404), t106789, uint32_t(6)); }); });
} }
}
} }
} else {
(void)({ const Value t106795 = P14_50816; ({ const Value t106796[] = {listed({listed({listed({Value(((-num(len2_50817)) * 0.34)), Value(15.6)}), listed({Value((num(len2_50817) * 0.4)), Value(15.6)})}), listed({listed({Value(0.0), Value(13.0)}), listed({Value(0.0), Value(24.0)})}), listed({listed({Value((-6.0)), Value(22.0)}), listed({Value(6.0), Value(22.0)})}), listed({listed({Value((num(len2_50817) * 0.3)), Value(13.0)}), listed({Value((num(len2_50817) * 0.3)), Value(20.0)})})}), listed({Value(176.0), Value(170.0), Value(156.0)}), Value(Jmax(0.8, (0.8 * num(get(T4_50810, NM(235), SITE(70405))))))}; invoke(t106795, NM(246), SITE(70406), t106796, uint32_t(3)); }); });
}
(void)({ const Value t106797 = P14_50816; ({ const Value t106798[] = {listed({listed({listed({Value((num(len2_50817) * 0.44)), Value(14.0)}), listed({Value((num(len2_50817) * 0.44)), Value(28.0)})})}), get(P14_50816, NM(239), SITE(70407)), Value(0.7)}; invoke(t106797, NM(246), SITE(70408), t106798, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t106799[] = {P14_50816, len2_50817, Value(11.0), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(58.0), Value(84.0), Value(112.0)})}; call(G.hull2_574, undefined, t106799, uint32_t(5)); });
(void)({ const Value t106800 = P14_50816; ({ const Value t106801[] = {Value(((-num(len2_50817)) * 0.42)), Value(11.0), Value((num(len2_50817) * 0.74)), Value(10.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t106800, NM(82), SITE(70409), t106801, uint32_t(5)); }); });
(void)({ const Value t106802 = P14_50816; ({ const Value t106803[] = {Value(((-num(len2_50817)) * 0.36)), Value(21.0), Value((num(len2_50817) * 0.6)), Value(5.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t106802, NM(82), SITE(70410), t106803, uint32_t(5)); }); });
(void)({ const Value t106804 = P14_50816; ({ const Value t106805[] = {Value(((-num(len2_50817)) * 0.4)), Value(14.0), Value(26.0), Value(2.0), Value(((num(len2_50817) * 0.72) / 26.0)), Value(4.4), Value(2.2), Value(1.8), get(i_50809, NM(106), SITE(70411)), made(SHAPE(424), {Value(1.0), Value(0.7)})}; invoke(t106804, NM(254), SITE(70412), t106805, uint32_t(10)); }); });
(void)({ const Value t106806 = P14_50816; ({ const Value t106807[] = {Value(((-num(len2_50817)) * 0.2)), Value(26.0), Value(8.0), Value(11.0), listed({Value(186.0), Value(70.0), Value(56.0)})}; invoke(t106806, NM(82), SITE(70413), t106807, uint32_t(5)); }); });
(void)({ const Value t106808 = P14_50816; ({ const Value t106809[] = {Value(((-num(len2_50817)) * 0.17)), Value(38.0), Value(1.4), Value(6.0), Value(14.0), Value(0.3), Value(8.0), listed({Value(130.0), Value(128.0), Value(126.0)})}; invoke(t106808, NM(260), SITE(70414), t106809, uint32_t(8)); }); });
}
}
(void)({ const Value t106810 = P14_50816; ({ const Value t106811[] = {Value((num(len2_50817) * 0.44)), Value(28.0), Value(1.7), G.WHITE2_393, Value(0.9)}; invoke(t106810, NM(257), SITE(70415), t106811, uint32_t(5)); }); });
(void)({ const Value t106812 = P14_50816; ({ const Value t106813[] = {Value(((-num(len2_50817)) * 0.4)), Value(38.0), Value(1.7), G.WHITE2_393, Value(0.9)}; invoke(t106812, NM(257), SITE(70416), t106813, uint32_t(5)); }); });
return undefined;
}
// inPit 17290
Value w7560(const Call& c) { Globals& G = *now_; (void)c;     Value K_51250 = c[0]; Value i_51251 = c[1]; 
return Value(({ Value t107666 = ({ const Value t107663[] = {get(get(K_51250, NM(119), SITE(70931)), NM(106), SITE(70932)), get(i_51251, NM(77), SITE(70933))}; call(G.pit_588, undefined, t107663, uint32_t(2)); }); (num(t107666) * num(({ const Value t107664 = get(K_51250, NM(119), SITE(70934)); ({ const Value t107665[] = {get(i_51251, NM(77), SITE(70935)), Value(function(w7561, "", 1, {}, 2))}; invoke(t107664, NM(302), SITE(70936), t107665, uint32_t(2)); }); }))); }));
}
// function 17799
Value w7596(const Call& c) { (void)c;   const Value K_51317 = c.fn->held_()[0]; const Value q2_51318 = c.fn->held_()[1];  Value X2_51324 = c[0]; 
return ({ const Value t107749 = get(K_51317, NM(78), SITE(71019)); ({ const Value t107750[] = {X2_51324, get(q2_51318, NM(108), SITE(71020))}; invoke(t107749, NM(53), SITE(71021), t107750, uint32_t(2)); }); });
}
// pigeons 17879
Value w7607(const Call& c) { Globals& G = *now_; (void)c;     Value K_51390 = c[0]; Value q2_51391 = c[1]; Value T4_51392 = c[2]; 
Value P14_51393 = f126(K_51390, T4_51392, undefined);
(void)({ const Value t107888 = P14_51393; ({ const Value t107889[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.6), Value(1.0), listed({Value(150.0), Value(116.0), Value(84.0)}), listed({Value(104.0), Value(100.0), Value(96.0)}), Value(0.35)}; invoke(t107888, NM(253), SITE(71085), t107889, uint32_t(8)); }); });
(void)({ const Value t107890 = P14_51393; ({ const Value t107891[] = {Value((-1.6)), Value(1.5), Value(4.0), Value(1.0), Value(0.9), Value(0.0), Value(0.6), Value(0.6), get(q2_51391, NM(110), SITE(71086))}; invoke(t107890, NM(254), SITE(71087), t107891, uint32_t(9)); }); });
if (!truthy(({ const Value t107892[] = {K_51390}; call(G.out_642, undefined, t107892, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t107893[] = {K_51390, q2_51391, Value(3.4), made(SHAPE(1291), {TX(959), Value((-1.0)), Value(1.0), TX(6596)})}; call(G.one2_644, undefined, t107893, uint32_t(4)); });
const Value t107894 = K_51390; needObject(t107894); Value c2_51394 = get(t107894, NM(128), SITE(71088));
(void)({ const Value t107895 = c2_51394; invoke(t107895, NM(159), SITE(71089), nullptr, uint32_t(0)); });
{ double e_51395 = 0.0;
for (; (e_51395 < 14.0); (e_51395 = (e_51395 + 1.0))) {
{
double a2_51396 = ({ double t107898 = ({ double t107897 = (num(get(K_51390, NM(123), SITE(71090))) * 0.7); (t107897 + (e_51395 * 0.19)); }); (t107898 + (0.3 * std::sin((e_51395 * 3.0)))); }); double R3_51397 = (7.0 + (1.6 * std::sin((e_51395 * 2.1))));
(void)({ const Value t107899 = K_51390; ({ const Value t107900[] = {c2_51394, ({ const Value t107901 = P14_51393; ({ const Value t107902[] = {Value((std::cos(a2_51396) * R3_51397))}; invoke(t107901, NM(83), SITE(71091), t107902, uint32_t(1)); }); }), ({ const Value t107903 = P14_51393; ({ const Value t107904[] = {Value((9.0 + (2.4 * std::sin(((a2_51396 * 1.02) + (e_51395 * 0.1))))))}; invoke(t107903, NM(241), SITE(71092), t107904, uint32_t(1)); }); }), Value(Jmax(1.6, (0.34 * num(get(P14_51393, NM(235), SITE(71093)))))), Value(({ double t107905 = (num(get(K_51390, NM(123), SITE(71094))) * 35.0); (t107905 + (e_51395 * 1.7)); })), Value(1.0), Value(0.0), Value(0.0)}; invoke(t107899, NM(1484), SITE(71095), t107900, uint32_t(8)); }); });
}
} }
(void)({ const Value t107906 = get(T4_51392, NM(239), SITE(71096)); set(c2_51394, NM(158), t107906, SITE(71097)); t107906; });
(void)({ const double t107907 = 1.0; set(c2_51394, NM(162), Value(t107907), SITE(71098)); t107907; });
(void)({ const Value t107908 = c2_51394; invoke(t107908, NM(163), SITE(71099), nullptr, uint32_t(0)); });
return undefined;
}
// step 20871
Value w7750(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52012 = c[0]; Value s2_52013 = c[1]; Value v_52014 = c[2]; Value here3_52015 = c[3]; const Value t109459 = c[4]; needObject(t109459); Value off3_52016 = get(t109459, NM(854), SITE(72059)); Value special_52017 = get(t109459, NM(1395), SITE(72060)); Value odd3_52018 = get(t109459, NM(2688), SITE(72061)); Value idler_52019 = get(t109459, NM(2689), SITE(72062)); 
const Value t109460 = self; needObject(t109460); Value Q2_52020 = get(t109460, NM(1154), SITE(72063)); Value T4_52021 = get(t109460, NM(830), SITE(72064)); Value t_52022 = get(T4_52021, NM(123), SITE(72065)); double kmh_52023 = (num(v_52014) * 3.6); double me_52024 = (num(get(T4_52021, NM(58), SITE(72066))) / 2.0);
(void)({ const double t109462 = Jmax(0.0, ({ Value t109461 = get(self, NM(2012), SITE(72067)); (num(t109461) - (num(dt_52012) / 13.0)); })); set(self, NM(2012), Value(t109462), SITE(72068)); t109462; });
(void)({ const double t109464 = Jmax(0.0, ({ Value t109463 = get(self, NM(2191), SITE(72069)); (num(t109463) - (num(dt_52012) / 9.0)); })); set(self, NM(2191), Value(t109464), SITE(72070)); t109464; });
{ double i_52029 = (num(lengthOf(get(self, NM(1947), SITE(72071)), SITE(72072))) - 1.0);
for (; (i_52029 >= 0.0); (i_52029 = (i_52029 - 1.0))) {
{
Value q2_52030 = ({ Value t109466 = get(self, NM(1947), SITE(72073)); element(t109466, i_52029); });
if ((({ const Value t109467 = q2_52030; const Value t109469 = get(t109467, NM(122), SITE(72074)); const double t109470 = (num(t109469) - num(dt_52012)); set(t109467, NM(122), Value(t109470), SITE(72075)); t109470; }) <= 0.0)) {
{
(void)({ const Value t109471 = get(self, NM(1947), SITE(72076)); ({ const Value t109472[] = {Value(i_52029), Value(1.0)}; invoke(t109471, NM(318), SITE(72077), t109472, uint32_t(2)); }); });
if (truthy(({ const Value t109473 = get(T4_52021, NM(183), SITE(72078)); ({ const Value t109474[] = {get(q2_52030, NM(112), SITE(72079))}; invoke(t109473, NM(277), SITE(72080), t109474, uint32_t(1)); }); }))) {
(void)({ const Value t109475 = q2_52030; ({ const Value t109476[] = {get(q2_52030, NM(112), SITE(72081))}; invoke(t109475, NM(922), SITE(72082), t109476, uint32_t(1)); }); });
}
}
}
}
} }
(void)({ const Value t109478 = self; Value t109477 = get(t109478, NM(2686), SITE(72083)); if (t109477.none()) { t109477 = Value(({ Value t109482 = ({ const Value t109479 = self; invoke(t109479, NM(1269), SITE(72085), nullptr, uint32_t(0)); }); (num(t109482) * num(({ const Value t109480 = self; ({ const Value t109481[] = {get(Q2_52020, NM(899), SITE(72086))}; invoke(t109480, NM(856), SITE(72087), t109481, uint32_t(1)); }); }))); })); set(t109478, NM(2686), t109477, SITE(72084)); } t109477; });
(void)({ const Value t109484 = self; Value t109483 = get(t109484, NM(2685), SITE(72088)); if (t109483.none()) { t109483 = Value(({ Value t109488 = ({ const Value t109485 = self; invoke(t109485, NM(1269), SITE(72090), nullptr, uint32_t(0)); }); (num(t109488) * num(({ const Value t109486 = self; ({ const Value t109487[] = {get(Q2_52020, NM(1745), SITE(72091))}; invoke(t109486, NM(856), SITE(72092), t109487, uint32_t(1)); }); }))); })); set(t109484, NM(2685), t109483, SITE(72089)); } t109483; });
(void)({ const Value t109490 = self; Value t109489 = get(t109490, NM(2684), SITE(72093)); if (t109489.none()) { t109489 = Value(0.0); set(t109490, NM(2684), t109489, SITE(72094)); } t109489; });
(void)({ const Value t109491 = self; const Value t109493 = get(t109491, NM(2684), SITE(72095)); const double t109494 = (num(t109493) - num(dt_52012)); set(t109491, NM(2684), Value(t109494), SITE(72096)); t109494; });
bool fast_52025 = ((less(Value(kmh_52023), get(get(Q2_52020, NM(899), SITE(72097)), NM(2690), SITE(72098)), 1) && !truthy(off3_52016)) && !equal(get(here3_52015, NM(468), SITE(72099)), Value(0.0)));
if (fast_52025) {
(void)({ const Value t109495 = self; const Value t109497 = get(t109495, NM(2686), SITE(72100)); const double t109498 = (num(t109497) - num(dt_52012)); set(t109495, NM(2686), Value(t109498), SITE(72101)); t109498; });
}
Value known4_52026 = ({ const Value t109501 = ({ const Value t109500 = ({ const Value t109499 = special_52017; !truthy(t109499) ? t109499 : Value((kmh_52023 > 25.0)); }); !truthy(t109500) ? t109500 : Value((kmh_52023 < 190.0)); }); !truthy(t109501) ? t109501 : Value(!truthy(off3_52016)); });
if (truthy(known4_52026)) {
(void)({ const Value t109502 = self; const Value t109504 = get(t109502, NM(2685), SITE(72102)); const double t109505 = (num(t109504) - num(dt_52012)); set(t109502, NM(2685), Value(t109505), SITE(72103)); t109505; });
}
Value tear_52027 = ({ const Value t109508 = ({ const Value t109507 = ({ const Value t109506 = get(here3_52015, NM(99), SITE(72104)); !truthy(t109506) ? t109506 : Value(!truthy(off3_52016)); }); !truthy(t109507) ? t109507 : Value(less(get(here3_52015, NM(468), SITE(72105)), Value(0.0), 1)); }); !truthy(t109508) ? t109508 : Value((kmh_52023 > Jmax(75.0, (1.5 * num(get(here3_52015, NM(468), SITE(72106))))))); });
(void)({ const Value t109510 = self; Value t109509 = get(t109510, NM(2691), SITE(72107)); if (t109509.none()) { t109509 = Value((2.0 + (3.0 * num(({ const Value t109511 = self; invoke(t109511, NM(1269), SITE(72109), nullptr, uint32_t(0)); }))))); set(t109510, NM(2691), t109509, SITE(72108)); } t109509; });
if (truthy(tear_52027)) {
(void)({ const Value t109512 = self; const Value t109514 = get(t109512, NM(2691), SITE(72110)); const double t109515 = (num(t109514) - num(dt_52012)); set(t109512, NM(2691), Value(t109515), SITE(72111)); t109515; });
}
Value way3_52028 = ({ const Value t109517 = self; Value t109516 = get(t109517, NM(80), SITE(72112)); if (t109516.none()) { t109516 = ({ const Value t109518[] = {get(get(Q2_52020, NM(899), SITE(72114)), NM(2687), SITE(72115)), ({ const Value t109519 = self; invoke(t109519, NM(1269), SITE(72116), nullptr, uint32_t(0)); })}; call(G.pickWay_754, undefined, t109518, uint32_t(2)); }); set(t109517, NM(80), t109516, SITE(72113)); } t109516; });
for (Walk t109520(get(T4_52021, NM(183), SITE(72117))); t109520.next();) { Value o_52031 = t109520.now();
{
if (truthy(({ const Value t109521 = get(o_52031, NM(523), SITE(72118)); truthy(t109521) ? t109521 : get(o_52031, NM(578), SITE(72119)); }))) {
continue;
}
double d_52032 = (num(get(o_52031, NM(77), SITE(72120))) - num(s2_52013)); double rel_52033 = (({ Value t109522 = get(o_52031, NM(167), SITE(72121)); (num(t109522) * num(get(o_52031, NM(114), SITE(72122)))); }) - num(v_52014)); double ttc_52034 = (((rel_52033 * d_52032) < 0.0) ? ((-d_52032) / rel_52033) : 99.0); Value was_52035 = ({ const Value t109523 = get(o_52031, NM(2692), SITE(72123)); !t109523.none() ? t109523 : Value(99.0); });
(void)({ const double t109524 = ttc_52034; set(o_52031, NM(2692), Value(t109524), SITE(72124)); t109524; });
if (truthy(({ const Value t109528 = ({ const Value t109525 = get(T4_52021, NM(2693), SITE(72125)); !truthy(t109525) ? t109525 : Value(less(v_52014, Value(3.0), 1)); }); !truthy(t109528) ? t109528 : Value(!truthy(({ const Value t109526 = G.SILENT_745; ({ const Value t109527[] = {get(o_52031, NM(135), SITE(72126))}; invoke(t109526, NM(57), SITE(72127), t109527, uint32_t(1)); }); }))); }))) {
{
bool first3_52037 = ((({ Value t109529 = get(o_52031, NM(2193), SITE(72128)); equal(t109529, ({ 0.0; undefined; })); }) && (ttc_52034 < 1.7)) && (less(get(o_52031, NM(114), SITE(72129)), Value(0.0), 0) ? (d_52032 > 0.0) : (d_52032 < 0.0)));
if ((first3_52037 || (((less(get(o_52031, NM(114), SITE(72130)), Value(0.0), 1) && (d_52032 < (-4.0))) && (d_52032 > ((-30.0) - (num(v_52014) * 0.5)))) && (({ const double t109532 = (num(({ const Value t109531 = get(o_52031, NM(2193), SITE(72131)); !t109531.none() ? t109531 : Value((0.4 + (2.0 * num(({ const Value t109530 = self; invoke(t109530, NM(1269), SITE(72132), nullptr, uint32_t(0)); }))))); })) - num(dt_52012)); set(o_52031, NM(2193), Value(t109532), SITE(72133)); t109532; }) < 0.0)))) {
{
(void)({ const double t109534 = (9.0 + (22.0 * num(({ const Value t109533 = self; invoke(t109533, NM(1269), SITE(72134), nullptr, uint32_t(0)); })))); set(o_52031, NM(2193), Value(t109534), SITE(72135)); t109534; });
(void)({ const Value t109535 = self; ({ const Value t109536[] = {o_52031, Value(true)}; invoke(t109535, NM(876), SITE(72136), t109536, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t109537 = off3_52016; truthy(t109537) ? t109537 : Value(less(t_52022, get(self, NM(2103), SITE(72137)), 0)); }))) {
continue;
}

if (truthy(({ const Value t109541 = ({ const Value t109539 = ({ const Value t109538 = tear_52027; !truthy(t109538) ? t109538 : Value(less(get(self, NM(2691), SITE(72138)), Value(0.0), 0)); }); !truthy(t109539) ? t109539 : Value(f7751(element(G.LEAD3_755, way3_52028), was_52035, ttc_52034)); }); !truthy(t109541) ? t109541 : Value((less(get(o_52031, NM(114), SITE(72139)), Value(0.0), 0) || less(({ const Value t109540 = self; invoke(t109540, NM(1269), SITE(72140), nullptr, uint32_t(0)); }), Value(0.5), 0))); }))) {
{
if (truthy(({ const Value t109542 = self; ({ const Value t109543[] = {o_52031, ({ const Value t109544 = self; ({ const Value t109545[] = {way3_52028}; invoke(t109544, NM(1324), SITE(72141), t109545, uint32_t(1)); }); }), TX(52)}; invoke(t109542, NM(2683), SITE(72142), t109543, uint32_t(3)); }); }))) {
{
(void)({ const double t109549 = ({ double t109548 = (4.0 + (9.0 * num(({ const Value t109546 = self; invoke(t109546, NM(1269), SITE(72143), nullptr, uint32_t(0)); })))); (t109548 * num(({ const Value t109547[] = {Value((90.0 / kmh_52023)), Value(0.5), Value(1.2)}; call(G.clamp4_222, undefined, t109547, uint32_t(3)); }))); }); set(self, NM(2691), Value(t109549), SITE(72144)); t109549; });
(void)({ const Value t109550 = null; set(self, NM(80), t109550, SITE(72145)); t109550; });
(void)({ const Value t109551 = add(t_52022, Value(2.5)); set(self, NM(2103), t109551, SITE(72146)); t109551; });
return undefined;
}
}
}
}
if (((((fast_52025 && less(get(self, NM(2686), SITE(72147)), Value(0.0), 0)) && f7751(element(G.LEAD3_755, way3_52028), was_52035, ttc_52034)) && less(get(o_52031, NM(114), SITE(72148)), Value(0.0), 0)) && !truthy(get(here3_52015, NM(99), SITE(72149))))) {
{
if (truthy(({ const Value t109552 = self; ({ const Value t109553[] = {o_52031, way3_52028, TX(5081)}; invoke(t109552, NM(2683), SITE(72150), t109553, uint32_t(3)); }); }))) {
{
(void)({ const Value t109556 = ({ const Value t109554 = self; ({ const Value t109555[] = {get(Q2_52020, NM(899), SITE(72151))}; invoke(t109554, NM(856), SITE(72152), t109555, uint32_t(1)); }); }); set(self, NM(2686), t109556, SITE(72153)); t109556; });
(void)({ const Value t109557 = null; set(self, NM(80), t109557, SITE(72154)); t109557; });
(void)({ const Value t109558 = add(t_52022, Value(20.0)); set(self, NM(2103), t109558, SITE(72155)); t109558; });
return undefined;
}
}
}
}
if (truthy(({ const Value t109563 = ({ const Value t109561 = ({ const Value t109560 = ({ const Value t109559 = known4_52026; !truthy(t109559) ? t109559 : Value(less(get(o_52031, NM(114), SITE(72156)), Value(0.0), 0)); }); !truthy(t109560) ? t109560 : Value(less(get(self, NM(2685), SITE(72157)), Value(0.0), 0)); }); !truthy(t109561) ? t109561 : Value(f7751(Value(0.7), was_52035, ttc_52034)); }); !truthy(t109563) ? t109563 : Value(less(({ const Value t109562 = self; invoke(t109562, NM(1269), SITE(72158), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
{
if (truthy(({ const Value t109564 = self; ({ const Value t109565[] = {o_52031, Value((less(({ const Value t109566 = self; invoke(t109566, NM(1269), SITE(72159), nullptr, uint32_t(0)); }), Value(0.6), 0) ? G.DOUBLE_752 : G.TAP_749)), TX(6656)}; invoke(t109564, NM(2683), SITE(72160), t109565, uint32_t(3)); }); }))) {
{
if (less(({ const Value t109567 = self; invoke(t109567, NM(1269), SITE(72161), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const double t109568 = 0.8; set(o_52031, NM(204), Value(t109568), SITE(72162)); t109568; });
}
(void)({ const Value t109571 = ({ const Value t109569 = self; ({ const Value t109570[] = {get(Q2_52020, NM(1745), SITE(72163))}; invoke(t109569, NM(856), SITE(72164), t109570, uint32_t(1)); }); }); set(self, NM(2685), t109571, SITE(72165)); t109571; });
(void)({ const Value t109572 = add(t_52022, Value(20.0)); set(self, NM(2103), t109572, SITE(72166)); t109572; });
return undefined;
}
}
}
}
}
}
return undefined;
}
// side 23286
Value w7968(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53175 = c[0]; Value c2_53176 = c[1]; 
return ({ const Value t112568[] = {({ Value t112575 = ({ const Value t112569 = self; ({ const Value t112570[] = {c2_53176}; invoke(t112569, NM(53), SITE(75326), t112570, uint32_t(1)); }); }); add(t112575, Value((num(({ Value t112574 = ({ Value t112573 = ({ const Value t112571[] = {c2_53176}; call(G.halfOf_800, undefined, t112571, uint32_t(1)); }); add(t112573, ({ const Value t112572[] = {o_53175}; call(G.halfOf_800, undefined, t112572, uint32_t(1)); })); }); add(t112574, Value((truthy(get(o_53175, NM(593), SITE(75327))) ? G.NEARER_817 : G.BESIDE_816))); })) / 3.7))); }), Value(0.1), Value(0.6)}; call(G.clamp4_222, undefined, t112568, uint32_t(3)); });
}
// guitar 24953
Value w8089(const Call& c) { Globals& G = *now_; (void)c;     Value t_53803 = c[0]; 
return made(SHAPE(1382), {listed({Value((0.1 + (0.02 * num(({ const Value t114666[] = {Value((num(t_53803) * 9.0))}; call(G.sin2_846, undefined, t114666, uint32_t(1)); }))))), Value(((-0.36) + (0.06 * num(({ const Value t114667[] = {Value((num(t_53803) * 9.0))}; call(G.sin2_846, undefined, t114667, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.2) + (0.02 * num(({ const Value t114668[] = {Value((num(t_53803) * 2.0))}; call(G.sin2_846, undefined, t114668, uint32_t(1)); })))))}), Value((0.16 + (0.06 * num(({ const Value t114669[] = {Value((num(t_53803) * 4.5))}; call(G.sin2_846, undefined, t114669, uint32_t(1)); }))))), Value(0.04), Value(0.9)});
}
// B_ 27394
Value w8193(const Call& c) { (void)c;     Value b_54018 = c[0]; Value h4_54019 = c[1]; Value hf_54020 = c[2]; Value n3_54021 = c[3]; Value bill_54022 = c[4]; Value leg3_54023 = c[5]; Value tail3_54024 = c[6]; Value span7_54025 = c[7]; Value chord_54026 = c[8]; Value hz_54027 = c[9]; Value cols_54028 = c[10]; Value o_54029 = c[11]; 
return ({ Obj* t115038 = object(13); t115038->put(NM(96), b_54018); t115038->put(NM(182), h4_54019); t115038->put(NM(817), hf_54020); t115038->put(NM(115), n3_54021); t115038->put(NM(818), bill_54022); t115038->put(NM(546), leg3_54023); t115038->put(NM(534), tail3_54024); t115038->put(NM(168), span7_54025); t115038->put(NM(827), chord_54026); t115038->put(NM(2466), hz_54027); t115038->put(NM(813), cols_54028); t115038->put(NM(397), Value((num(element(leg3_54023, 1.0)) * 1.1))); copyInto(t115038, o_54029); Value{t115038}; });
}
// keep 29105
Value w8237(const Call& c) { Globals& G = *now_; (void)c;     Value m3_54186 = c[0]; Value k_54187 = c[1]; Value f3_54188 = c[2]; 
Value v_54189 = ({ const Value t115299 = m3_54186; ({ const Value t115300[] = {k_54187}; invoke(t115299, NM(176), SITE(77939), t115300, uint32_t(1)); }); });
if (({ Value t115301 = v_54189; equal(t115301, ({ 0.0; undefined; })); })) {
{
if (({ Value t115302 = get(m3_54186, NM(177), SITE(77940)); less(t115302, Value(G.KEEP2_980), 1); })) {
(void)({ const Value t115303 = m3_54186; invoke(t115303, NM(178), SITE(77941), nullptr, uint32_t(0)); });
}
(void)({ const Value t115304 = m3_54186; ({ const Value t115305[] = {k_54187, (v_54189 = call(f3_54188, undefined, nullptr, uint32_t(0)))}; invoke(t115304, NM(179), SITE(77942), t115305, uint32_t(2)); }); });
}
}
return v_54189;
}
// verge 29313
Value w8274(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54372 = c[0]; Value side7_54373 = c[1]; 
return ({ const Value t115677[] = {({ const Value t115679 = self; Value t115678 = get(t115679, NM(2206), SITE(78216)); if (!truthy(t115678)) { t115678 = construct(global(NM(396), SITE(78218)), nullptr, uint32_t(0)); set(t115679, NM(2206), t115678, SITE(78217)); } t115678; }), Value(({ double t115680 = (std::floor((num(s2_54372) / 10.0)) * 2.0); (t115680 + (less(side7_54373, Value(0.0), 1) ? 1.0 : 0.0)); })), Value(function(w8275, "", 0, {s2_54372, side7_54373, self}, 2))}; call(G.keep_992, undefined, t115677, uint32_t(3)); });
}
// edge 29352
Value w8282(const Call& c) { Globals& G = *now_; (void)c;     Value d_54394 = c[0]; Value side7_54395 = c[1]; 
return Value((30.0 - num(({ const Value t115731[] = {({ Value t115735 = ({ const Value t115732[] = {d_54394, get(G.STOP_674, NM(854), SITE(78249))}; call(G.lat_1007, undefined, t115732, uint32_t(2)); }); add(t115735, Value((2.2 * (({ Value t115734 = ({ const Value t115733[] = {d_54394}; call(G.abs4_994, undefined, t115733, uint32_t(1)); }); less(t115734, Value((num(get(G.STOP_674, NM(100), SITE(78250))) - 4.0)), 0); }) ? 1.0 : 0.0)))); }), ({ const Value t115736[] = {d_54394, add(get(G.STOP_674, NM(854), SITE(78251)), side7_54395)}; call(G.lat_1007, undefined, t115736, uint32_t(2)); })}; call(G.max5_998, undefined, t115731, uint32_t(2)); }))));
}
// function 29627
Value w8315(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_54483 = c.fn->held_()[0]; const Value x12_54485 = c.fn->held_()[1];  Value p_54492 = c[0]; Value q2_54493 = c[1]; 
return Value(({ double t115924 = ({ Value t115922 = ({ Value t115920 = ({ const Value t115918[] = {Value((num(x02_54483) - num(p_54492)))}; call(G.abs5_1044, undefined, t115918, uint32_t(1)); }); add(t115920, ({ const Value t115919[] = {Value((num(x12_54485) - num(p_54492)))}; call(G.abs5_1044, undefined, t115919, uint32_t(1)); })); }); (num(t115922) - num(({ const Value t115921[] = {Value((num(x02_54483) - num(q2_54493)))}; call(G.abs5_1044, undefined, t115921, uint32_t(1)); }))); }); (t115924 - num(({ const Value t115923[] = {Value((num(x12_54485) - num(q2_54493)))}; call(G.abs5_1044, undefined, t115923, uint32_t(1)); }))); }));
}
// constructor 30481
Value w8365(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_54653 = c[0]; 
(void)({ const Value t116615 = w_54653; set(self, NM(4), t116615, SITE(78911)); t116615; });
(void)({ const Value t116616 = Value(array()); set(self, NM(183), t116616, SITE(78912)); t116616; });
(void)({ const Value t116617 = null; set(self, NM(110), t116617, SITE(78913)); t116617; });
(void)({ const double t116618 = 0.0; set(self, NM(101), Value(t116618), SITE(78914)); t116618; });
(void)({ const double t116619 = 0.0; set(self, NM(115), Value(t116619), SITE(78915)); t116619; });
(void)({ const Value t116620 = null; set(self, NM(787), t116620, SITE(78916)); t116620; });
(void)({ const Value t116621 = null; set(self, NM(412), t116621, SITE(78917)); t116621; });
(void)({ const double t116622 = 0.0; set(self, NM(2103), Value(t116622), SITE(78918)); t116622; });
return self;
}
// laneZ2 30878
Value w8413(const Call& c) { Globals& G = *now_; (void)c;     Value d_54845 = c[0]; 
return Value((30.0 - ({ Value t117349 = ({ const Value t117348[] = {d_54845}; call(G.slip_679, undefined, t117348, uint32_t(1)); }); (num(t117349) * num(get(G.STOP_674, NM(854), SITE(79724)))); })));
}
// function 31288
static Sleeper g8435(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_54924 = c.fn->held_()[0]; const Value eat_54925 = c.fn->held_()[1]; Value S37_54926 = c[0]; 
Value c2_54927 = ({ const Value t117602 = S37_54926; ({ const Value t117603[] = {TX(1159), get(S37_54926, NM(7), SITE(79912)), get(S37_54926, NM(108), SITE(79913)), ({ Obj* t117604 = object(2); t117604->put(NM(299), Value(1.6)); copyInto(t117604, get(o_54924, NM(908), SITE(79914))); Value{t117604}; })}; invoke(t117602, NM(927), SITE(79915), t117603, uint32_t(4)); }); }); Value a2_54928 = ({ const Value t117605 = S37_54926; ({ const Value t117606[] = {({ const Value t117607 = get(o_54924, NM(909), SITE(79916)); truthy(t117607) ? t117607 : TX(714); }), TX(12), add(get(S37_54926, NM(108), SITE(79917)), Value(0.12))}; invoke(t117605, NM(920), SITE(79918), t117606, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t117608 = a2_54928; ({ const Value t117609[] = {Value((num(get(S37_54926, NM(7), SITE(79919))) - 0.3)), add(get(S37_54926, NM(108), SITE(79920)), Value(0.12))}; invoke(t117608, NM(918), SITE(79921), t117609, uint32_t(2)); }); })});
(void)({ const double t117610 = 1.0; set(a2_54928, NM(114), Value(t117610), SITE(79922)); t117610; });
{ double i_54929 = 0.0;
for (; ({ double t117614 = i_54929; less(Value(t117614), ({ const Value t117612 = S37_54926; ({ const Value t117613[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t117612, NM(919), SITE(79923), t117613, uint32_t(3)); }); }), 0); }); (i_54929 = (i_54929 + 1.0))) {
{
Value b_54930 = ({ const Value t117615 = S37_54926; ({ const Value t117616[] = {({ const Value t117617 = get(o_54924, NM(910), SITE(79924)); truthy(t117617) ? t117617 : TX(684); }), TX(9)}; invoke(t117615, NM(920), SITE(79925), t117616, uint32_t(2)); }); });
if (truthy(get(o_54924, NM(902), SITE(79926)))) {
(void)({ const Value t117618 = S37_54926; ({ const Value t117619[] = {get(o_54924, NM(902), SITE(79927)), ({ const Value t117620 = get(o_54924, NM(903), SITE(79928)); truthy(t117620) ? t117620 : Value((-24.0)); }), c2_54927}; invoke(t117618, NM(902), SITE(79929), t117619, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t117621 = S37_54926; ({ const Value t117622[] = {({ const Value t117623 = b_54930; ({ const Value t117624[] = {add(get(S37_54926, NM(7), SITE(79930)), Value(1.5)), get(S37_54926, NM(108), SITE(79931))}; invoke(t117623, NM(918), SITE(79932), t117624, uint32_t(2)); }); }), ({ const Value t117625 = a2_54928; ({ const Value t117626[] = {({ const Value t117627 = S37_54926; ({ const Value t117628[] = {TX(180), TX(692), TX(762), TX(797)}; invoke(t117627, NM(919), SITE(79933), t117628, uint32_t(4)); }); }), ({ const Value t117629 = S37_54926; ({ const Value t117630[] = {Value(4.0), Value(8.0)}; invoke(t117629, NM(115), SITE(79934), t117630, uint32_t(2)); }); }), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t117625, NM(922), SITE(79935), t117626, uint32_t(3)); }); })}; invoke(t117621, NM(270), SITE(79936), t117622, uint32_t(2)); }); })});
(void)({ const double t117631 = (-1.0); set(b_54930, NM(114), Value(t117631), SITE(79937)); t117631; });
(void)(co_await Each{({ const Value t117632 = b_54930; ({ const Value t117633[] = {TX(470), Value(1.4)}; invoke(t117632, NM(922), SITE(79938), t117633, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t117634 = S37_54926; ({ const Value t117635[] = {({ const Value t117636 = a2_54928; ({ const Value t117637[] = {({ const Value t117638 = get(o_54924, NM(1189), SITE(79939)); truthy(t117638) ? t117638 : TX(180); }), ({ const Value t117639 = S37_54926; ({ const Value t117640[] = {Value(3.0), Value(6.0)}; invoke(t117639, NM(115), SITE(79940), t117640, uint32_t(2)); }); })}; invoke(t117636, NM(922), SITE(79941), t117637, uint32_t(2)); }); }), ({ const Value t117641 = b_54930; ({ const Value t117642[] = {TX(60), ({ const Value t117643 = S37_54926; ({ const Value t117644[] = {Value(3.0), Value(5.0)}; invoke(t117643, NM(115), SITE(79942), t117644, uint32_t(2)); }); })}; invoke(t117641, NM(922), SITE(79943), t117642, uint32_t(2)); }); })}; invoke(t117634, NM(270), SITE(79944), t117635, uint32_t(2)); }); })});
(void)({ const Value t117646 = ({ const Value t117645 = get(o_54924, NM(57), SITE(79945)); truthy(t117645) ? t117645 : TX(832); }); set(b_54930, NM(57), t117646, SITE(79946)); t117646; });
if (truthy(get(o_54924, NM(149), SITE(79947)))) {
(void)({ const Value t117649 = ({ const Value t117647 = S37_54926; ({ const Value t117648[] = {get(o_54924, NM(149), SITE(79948))}; invoke(t117647, NM(919), SITE(79949), t117648, uint32_t(1)); }); }); set(b_54930, NM(149), t117649, SITE(79950)); t117649; });
}
(void)(co_await Each{({ const Value t117650 = b_54930; ({ const Value t117651[] = {({ Value t117654 = get(S37_54926, NM(7), SITE(79951)); add(t117654, ({ const Value t117652 = S37_54926; ({ const Value t117653[] = {Value(2.0), Value(3.0)}; invoke(t117652, NM(115), SITE(79952), t117653, uint32_t(2)); }); })); }), get(S37_54926, NM(108), SITE(79953))}; invoke(t117650, NM(918), SITE(79954), t117651, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t117655 = b_54930; ({ const Value t117656[] = {eat_54925, ({ const Value t117657 = S37_54926; ({ const Value t117658[] = {Value(6.0), Value(14.0)}; invoke(t117657, NM(115), SITE(79955), t117658, uint32_t(2)); }); })}; invoke(t117655, NM(922), SITE(79956), t117656, uint32_t(2)); }); })});
if (truthy(({ const Value t117659 = S37_54926; ({ const Value t117660[] = {Value(0.35)}; invoke(t117659, NM(221), SITE(79957), t117660, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t117661 = b_54930; ({ const Value t117662[] = {TX(816), Value(1.6)}; invoke(t117661, NM(922), SITE(79958), t117662, uint32_t(2)); }); })});
}
(void)({ const Value t117663 = ({ 0.0; undefined; }); set(b_54930, NM(57), t117663, SITE(79959)); t117663; });
(void)({ const Value t117664 = S37_54926; ({ const Value t117665[] = {({ const Value t117666 = b_54930; ({ const Value t117667[] = {Value(1.0)}; invoke(t117666, NM(924), SITE(79960), t117667, uint32_t(1)); }); })}; invoke(t117664, NM(317), SITE(79961), t117665, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t117668 = a2_54928; ({ const Value t117669[] = {TX(762), Value(3.0)}; invoke(t117668, NM(922), SITE(79962), t117669, uint32_t(2)); }); })});
(void)({ const bool t117670 = true; set(c2_54927, NM(928), Value(t117670), SITE(79963)); t117670; });
(void)(co_await Each{({ const Value t117671 = a2_54928; ({ const Value t117672[] = {Value((-1.0))}; invoke(t117671, NM(924), SITE(79964), t117672, uint32_t(1)); }); })});
co_return undefined;
}
Value w8435(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8435(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// now 37315
Value w8608(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(873), SITE(82108)), NM(939), SITE(82109));
}
// fits 37861
Value w8691(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_55696 = c[0]; 
Value N8_55697 = get(self, NM(939), SITE(82886)); Value P14_55698 = get(self, NM(929), SITE(82887));
return ({ const Value t121454 = ({ const Value t121451 = ({ const Value t121447 = ({ const Value t121446 = ({ const Value t121445 = ({ const Value t121443 = ({ const Value t121440 = ({ const Value t121437 = ({ const Value t121434 = ({ const Value t121432 = ({ const bool t121429 = !truthy(get(p_55696, NM(900), SITE(82888))); t121429 ? Value(t121429) : ({ const Value t121427 = get(p_55696, NM(900), SITE(82889)); ({ const Value t121428[] = {get(N8_55697, NM(78), SITE(82890))}; invoke(t121427, NM(277), SITE(82891), t121428, uint32_t(1)); }); }); }); !truthy(t121432) ? t121432 : Value(((!truthy(get(p_55696, NM(950), SITE(82892))) || !truthy(({ const Value t121430 = get(p_55696, NM(950), SITE(82893)); ({ const Value t121431[] = {get(N8_55697, NM(78), SITE(82894))}; invoke(t121430, NM(277), SITE(82895), t121431, uint32_t(1)); }); }))) || equal(get(N8_55697, NM(78), SITE(82896)), TX(55)))); }); !truthy(t121434) ? t121434 : Value((!truthy(get(p_55696, NM(53), SITE(82897))) || ({ Value t121433 = get(p_55696, NM(53), SITE(82898)); equal(t121433, get(P14_55698, NM(56), SITE(82899))); }))); }); !truthy(t121437) ? t121437 : Value((({ Value t121435 = get(p_55696, NM(104), SITE(82900)); equal(t121435, ({ 0.0; undefined; })); }) || ({ Value t121436 = get(N8_55697, NM(104), SITE(82901)); less(t121436, get(p_55696, NM(104), SITE(82902)), 3); }))); }); !truthy(t121440) ? t121440 : Value((({ Value t121438 = get(p_55696, NM(906), SITE(82903)); equal(t121438, ({ 0.0; undefined; })); }) || ({ Value t121439 = get(N8_55697, NM(104), SITE(82904)); less(t121439, get(p_55696, NM(906), SITE(82905)), 2); }))); }); !truthy(t121443) ? t121443 : Value((({ Value t121441 = get(p_55696, NM(203), SITE(82906)); equal(t121441, ({ 0.0; undefined; })); }) || ({ bool t121442 = less(get(N8_55697, NM(203), SITE(82907)), Value(0.5), 1); equal(Value(t121442), get(p_55696, NM(203), SITE(82908))); }))); }); !truthy(t121445) ? t121445 : ({ const bool t121444 = (less(get(N8_55697, NM(103), SITE(82909)), Value(0.12), 0) && !truthy(get(N8_55697, NM(243), SITE(82910)))); t121444 ? Value(t121444) : get(p_55696, NM(488), SITE(82911)); }); }); !truthy(t121446) ? t121446 : Value((!equal(get(p_55696, NM(488), SITE(82912)), TX(827)) || less(get(N8_55697, NM(103), SITE(82913)), Value(0.12), 3))); }); !truthy(t121447) ? t121447 : Value(!(less(get(N8_55697, NM(1181), SITE(82914)), Value(0.3), 1) && !equal(get(p_55696, NM(126), SITE(82915)), Value(0.0)))); }); !truthy(t121451) ? t121451 : ({ const bool t121450 = !truthy(get(p_55696, NM(907), SITE(82916))); t121450 ? Value(t121450) : ({ const Value t121448 = p_55696; ({ const Value t121449[] = {N8_55697, P14_55698}; invoke(t121448, NM(907), SITE(82917), t121449, uint32_t(2)); }); }); }); }); !truthy(t121454) ? t121454 : ({ const bool t121453 = !equal(get(N8_55697, NM(78), SITE(82918)), TX(55)); t121453 ? Value(t121453) : ({ const Value t121452[] = {p_55696, N8_55697}; call(G.moonFits_1136, undefined, t121452, uint32_t(2)); }); }); });
}
// function 37866
Value w8697(const Call& c) { (void)c;   const Value H6_55701 = c.fn->held_()[0]; const Value base10_55704 = c.fn->held_()[1];  Value p_55715 = c[0]; 
return made(SHAPE(1471), {p_55715, ({ const Value t121514 = element(H6_55701, get(p_55715, NM(49), SITE(82965))); truthy(t121514) ? t121514 : listed({base10_55704, Value(0.0)}); })});
}
// function 38033
Value w8732(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_55864 = c[0]; 
return ({ const Value t121812 = self; ({ const Value t121813[] = {a2_55864}; invoke(t121812, NM(852), SITE(83230), t121813, uint32_t(1)); }); });
}
// function 44777
Value w8994(const Call& c) { Globals& G = *now_; (void)c;   const Value i_57189 = c.fn->held_()[0];   
double x_57190 = (num(element(element(G.SEAT2_1294, i_57189), 0.0)) - 8.0); Value all6_57191 = ({ const Value t124518 = ({ const Value t124516 = ({ const Value t124514 = ({ const Value t124512 = ({ const Value t124509 = Value(array()); ({ const Value t124510[] = {({ const Value t124511 = get(element(G.D3_1293, i_57189), NM(266), SITE(85012)); truthy(t124511) ? t124511 : Value(array()); })}; invoke(t124509, NM(386), SITE(85013), t124510, uint32_t(1)); }); }); ({ const Value t124513[] = {TX(197)}; invoke(t124512, NM(17), SITE(85014), t124513, uint32_t(1)); }); }); ({ const Value t124515[] = {regex(TX(1475), "")}; invoke(t124514, NM(20), SITE(85015), t124515, uint32_t(1)); }); }); ({ const Value t124517[] = {Value(function(w8995, "", 1, {}, 2))}; invoke(t124516, NM(52), SITE(85016), t124517, uint32_t(1)); }); }); ({ const Value t124519[] = {Value(function(w8996, "", 1, {}, 2))}; invoke(t124518, NM(16), SITE(85017), t124519, uint32_t(1)); }); }); Value l_57192 = ({ const Value t124520 = all6_57191; ({ const Value t124521[] = {Value(function(w8997, "", 1, {Value(x_57190)}, 2))}; invoke(t124520, NM(52), SITE(85018), t124521, uint32_t(1)); }); });
return Value(({ double t124526 = (num(get(element(G.D3_1293, i_57189), NM(428), SITE(85019))) - 9.0); Jmin(t124526, num(({ const Value t124522 = global(NM(14), SITE(85020)); ({ Arr* t124523 = array(1); spread(t124523, ({ const Value t124524 = (truthy(lengthOf(l_57192, SITE(85022))) ? l_57192 : listed({listed({Value(0.0), Value((num(get(element(G.D3_1293, i_57189), NM(428), SITE(85021))) - 9.0))})})); ({ const Value t124525[] = {Value(function(w8998, "", 1, {}, 2))}; invoke(t124524, NM(16), SITE(85023), t124525, uint32_t(1)); }); })); const Value t124523r = invoke(t124522, NM(288), SITE(85024), t124523->a, uint32_t(t124523->n)); keep(t124523); t124523r; }); }))); }));
}
// function 44807
Value w9017(const Call& c) { (void)c;   const Value open11_57235 = c.fn->held_()[0]; const Value t_57233 = c.fn->held_()[1]; const Value e_57228 = c.fn->held_()[2]; const double ux_57231 = num(c.fn->held_()[3]); const double uy_57232 = num(c.fn->held_()[4]);  Value k_57251 = c[0]; 
return f1608(glue({f9016(5.0, (num(k_57251) * 2.6), 1.7, t_57233, e_57228, ux_57231, uy_57232), TX(197), ({ double t124639 = (5.0 + (9.0 * num(open11_57235))); f9016(t124639, (num(k_57251) * 4.4), 1.5, t_57233, e_57228, ux_57231, uy_57232); })}));
}
// hung 46132
Value w9021(const Call& c) { Globals& G = *now_; (void)c;      
return G.hung_1572;
}
// looks 46334
Value w9119(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57332 = c[0]; Value b_57333 = c[1]; Value t124782 = c[2]; if (t124782.undef()) t124782 = Value(1.0); Value side7_57334 = t124782; 
Value out10_57335 = Value(array());
{ Value n3_57336 = ({ const Value t124784[] = {Value((num(a2_57332) / G.STEP5_1341))}; call(G.floor4_1344, undefined, t124784, uint32_t(1)); });
for (; less(Value(({ Value t124785 = n3_57336; (num(t124785) * G.STEP5_1341); })), b_57333, 0); (n3_57336 = Value((num(n3_57336) + 1.0)))) {
{
Value k_57337 = ({ const Value t124786 = self; ({ const Value t124787[] = {Value((({ Value t124788 = n3_57336; (num(t124788) * G.STEP5_1341); }) + 1.0)), side7_57334}; invoke(t124786, NM(91), SITE(85174), t124787, uint32_t(2)); }); }); Value q2_57338 = ({ const Value t124789 = out10_57335; ({ const Value t124790[] = {Value((-1.0))}; invoke(t124789, NM(53), SITE(85175), t124790, uint32_t(1)); }); });
if (truthy(({ const Value t124792 = q2_57338; !truthy(t124792) ? t124792 : Value(({ Value t124791 = get(get(q2_57338, NM(135), SITE(85176)), NM(193), SITE(85177)); equal(t124791, get(k_57337, NM(193), SITE(85178))); })); }))) {
(void)({ const Value t124796 = ({ const Value t124793[] = {b_57333, Value(({ double t124795 = ({ Value t124794 = n3_57336; (num(t124794) * G.STEP5_1341); }); (t124795 + G.STEP5_1341); }))}; call(G.min9_1346, undefined, t124793, uint32_t(2)); }); set(q2_57338, NM(96), t124796, SITE(85179)); t124796; });
} else {
(void)({ const Value t124797 = out10_57335; ({ const Value t124798[] = {made(SHAPE(1508), {({ const Value t124799[] = {a2_57332, Value(({ Value t124800 = n3_57336; (num(t124800) * G.STEP5_1341); }))}; call(G.max9_1347, undefined, t124799, uint32_t(2)); }), ({ const Value t124801[] = {b_57333, Value(({ double t124803 = ({ Value t124802 = n3_57336; (num(t124802) * G.STEP5_1341); }); (t124803 + G.STEP5_1341); }))}; call(G.min9_1346, undefined, t124801, uint32_t(2)); }), k_57337})}; invoke(t124797, NM(2), SITE(85180), t124798, uint32_t(1)); }); });
}
}
} }
return out10_57335;
}
// function 46492
Value w9156(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57399 = num(c.fn->held_()[0]); const Value someLane_57413 = c.fn->held_()[1]; const Value on13_57422 = c.fn->held_()[2]; const Value area5_57405 = c.fn->held_()[3]; const Value j_57395 = c.fn->held_()[4]; const Value D9_57419 = c.fn->held_()[5]; const Value w_57397 = c.fn->held_()[6]; const Value free4_57407 = c.fn->held_()[7]; const Value N8_57400 = c.fn->held_()[8]; const Value out10_57396 = c.fn->held_()[9];  Value h4_57526 = c[0]; 
double X_57527 = (S03_57399 + ({ Value t125129 = ({ const Value t125128[] = {Value(0.0)}; call(h4_57526, undefined, t125128, uint32_t(1)); }); (num(t125129) * G.CELL7_1340); })); double o_57528 = ({ double t125135 = f9148(Value(X_57527), ({ const Value t125130[] = {Value(1.0)}; call(h4_57526, undefined, t125130, uint32_t(1)); }), w_57397); (t125135 + ({ double t125134 = ({ double t125132 = (less(({ const Value t125131[] = {Value(2.0)}; call(h4_57526, undefined, t125131, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t125132 * G.TRACK_257); }); (t125134 * (0.7 + (0.6 * num(({ const Value t125133[] = {Value(3.0)}; call(h4_57526, undefined, t125133, uint32_t(1)); }))))); })); }); double n3_57529 = (less(({ const Value t125136[] = {Value(4.0)}; call(h4_57526, undefined, t125136, uint32_t(1)); }), Value(0.3), 0) ? 2.0 : 1.0);
if (truthy(f9150(Value((X_57527 - 3.0)), Value((X_57527 + 5.0)), free4_57407, N8_57400))) {
{ double e_57530 = 0.0;
for (; (e_57530 < n3_57529); (e_57530 = (e_57530 + 1.0))) {
(void)({ Value t125152 = ({ const Value t125138 = self; ({ const Value t125139[] = {Value((X_57527 + ({ double t125141 = e_57530; (t125141 * (1.0 + (1.5 * num(({ const Value t125140[] = {Value(5.0)}; call(h4_57526, undefined, t125140, uint32_t(1)); }))))); }))), Value((o_57528 + (({ double t125143 = e_57530; (t125143 * (num(({ const Value t125142[] = {Value(6.0)}; call(h4_57526, undefined, t125142, uint32_t(1)); })) - 0.5)); }) * 1.2))), Value((0.28 + ({ double t125145 = (0.42 * num(({ const Value t125144[] = {Value(7.0)}; call(h4_57526, undefined, t125144, uint32_t(1)); }))); (t125145 / (1.0 + e_57530)); }))), Value((0.75 + (0.6 * num(({ const Value t125146[] = {Value(8.0)}; call(h4_57526, undefined, t125146, uint32_t(1)); }))))), ({ double t125150 = ({ double t125147 = (num(j_57395) * 7.0); (t125147 + (e_57530 * 3.0)); }); add(Value(t125150), ({ const Value t125148[] = {Value((num(({ const Value t125149[] = {Value(9.0)}; call(h4_57526, undefined, t125149, uint32_t(1)); })) * 900.0))}; call(G.floor4_1344, undefined, t125148, uint32_t(1)); })); })}; invoke(t125138, NM(1795), SITE(85348), t125139, uint32_t(5)); }); }); Value t125153 = add(D9_57419, Value((0.14 * num(({ const Value t125151[] = {Value(10.0)}; call(h4_57526, undefined, t125151, uint32_t(1)); }))))); f9138(t125152, t125153, made(SHAPE(1518), {Value(1.0), Value(0.8)}), out10_57396); });
} }
}
return undefined;
}
// wisp 47143
Value w9227(const Call& c) { Globals& G = *now_; (void)c;     Value W8_58016 = c[0]; Value seed2_58017 = c[1]; Value ph_58018 = c[2]; 
Value r_58019 = ({ const Value t125944[] = {seed2_58017, Value(18.0)}; call(G.dice3_1384, undefined, t125944, uint32_t(2)); }); Value l_58020 = Value(array()); double n3_58021 = (3.0 + double(i32((num(call(r_58019, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); Value ang_58022 = ({ const Value t125945[] = {Value((-0.42)), Value(0.42)}; call(r_58019, undefined, t125945, uint32_t(2)); }); Value q0_58023 = ({ const Value t125946[] = {Value(0.0), Value(9.0)}; call(r_58019, undefined, t125946, uint32_t(2)); });
{ double i_58024 = 0.0;
for (; (i_58024 < n3_58021); (i_58024 = (i_58024 + 1.0))) {
(void)({ const Value t125948 = l_58020; ({ const Value t125949[] = {listed({Value((num(W8_58016) * num(({ const Value t125950[] = {Value(0.28), Value(0.72)}; call(r_58019, undefined, t125950, uint32_t(2)); })))), ({ const Value t125951[] = {Value(0.3), Value(0.7)}; call(r_58019, undefined, t125951, uint32_t(2)); }), Value((num(W8_58016) * num(({ const Value t125952[] = {Value(0.22), Value(0.42)}; call(r_58019, undefined, t125952, uint32_t(2)); })))), ({ const Value t125953[] = {Value(0.07), Value(0.17)}; call(r_58019, undefined, t125953, uint32_t(2)); }), add(ang_58022, ({ const Value t125954[] = {Value((-0.16)), Value(0.16)}; call(r_58019, undefined, t125954, uint32_t(2)); })), ({ const Value t125955[] = {Value((-0.6)), Value(0.6)}; call(r_58019, undefined, t125955, uint32_t(2)); }), ({ const Value t125956[] = {Value(0.55), Value(1.0)}; call(r_58019, undefined, t125956, uint32_t(2)); }), ({ const Value t125957[] = {Value(0.0), Value(9.0)}; call(r_58019, undefined, t125957, uint32_t(2)); }), ({ const Value t125958[] = {Value((-0.5)), Value(0.5)}; call(r_58019, undefined, t125958, uint32_t(2)); })})}; invoke(t125948, NM(2), SITE(85475), t125949, uint32_t(1)); }); });
} }
return Value(function(w9228, "", 2, {q0_58023, ph_58018, l_58020}, 2));
}
// drum 51620
Value w9551(const Call& c) { (void)c;     Value p_60271 = c[0]; Value t131289 = c[1]; if (t131289.undef()) t131289 = Value(object()); Value s2_60272 = t131289; 
(void)({ const Value t131290 = p_60271; ({ const Value t131291[] = {Value(0.29), Value(0.36), Value(0.55)}; invoke(t131290, NM(315), SITE(89685), t131291, uint32_t(3)); }); });
Value C5_60273 = ({ const Value t131292 = get(s2_60272, NM(128), SITE(89686)); truthy(t131292) ? t131292 : TX(7038); });
(void)({ const Value t131293 = p_60271; ({ const Value t131294[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.88), ({ const Value t131295 = p_60271; ({ const Value t131296[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.0), listed({Value(0.0), TX(7039)}), listed({Value(0.3), C5_60273}), listed({Value(0.42), TX(3855)}), listed({Value(1.0), TX(7040)})}; invoke(t131295, NM(236), SITE(89687), t131296, uint32_t(8)); }); }), Value(1.0), Value(0.015)}; invoke(t131293, NM(126), SITE(89688), t131294, uint32_t(7)); }); });
for (Walk t131297(listed({Value(0.29), Value(0.59)})); t131297.next();) { Value y_60274 = t131297.now();
{
(void)({ const Value t131298 = p_60271; ({ const Value t131299[] = {listed({listed({Value(0.0), y_60274}), listed({Value(0.585), y_60274})}), TX(7041), Value(0.022)}; invoke(t131298, NM(183), SITE(89689), t131299, uint32_t(3)); }); });
(void)({ const Value t131300 = p_60271; ({ const Value t131301[] = {listed({listed({Value(0.01), add(y_60274, Value(0.012))}), listed({Value(0.575), add(y_60274, Value(0.012))})}), TX(7042), Value(0.008)}; invoke(t131300, NM(183), SITE(89690), t131301, uint32_t(3)); }); });
}
}
if (truthy(get(s2_60272, NM(1186), SITE(89691)))) {
{
(void)({ const Value t131302 = p_60271; ({ const Value t131303[] = {TX(7043), Value(0.29), Value(0.5), Value(0.05), TX(7044), TX(11), Value(600.0)}; invoke(t131302, NM(122), SITE(89692), t131303, uint32_t(7)); }); });
double l_60275 = (less(lengthOf(get(s2_60272, NM(1186), SITE(89693)), SITE(89694)), Value(15.0), 1) ? 0.042 : 0.062);
(void)({ const Value t131304 = p_60271; ({ const Value t131305[] = {get(s2_60272, NM(1186), SITE(89695)), Value(0.29), Value(0.42), Value(l_60275), TX(7044)}; invoke(t131304, NM(122), SITE(89696), t131305, uint32_t(5)); }); });
}
}
(void)({ const Value t131306 = p_60271; ({ const Value t131307[] = {TX(7045), TX(7046), Value(0.0)}; invoke(t131306, NM(217), SITE(89697), t131307, uint32_t(3)); }); });
return undefined;
}
// head2 51801
Value w9575(const Call& c) { Globals& G = *now_; (void)c;     Value p_60363 = c[0]; Value s2_60364 = c[1]; Value f3_60365 = c[2]; Value d_60366 = c[3]; Value w_60367 = c[4]; 
(void)({ const Value t131592 = p_60363; ({ const Value t131593[] = {TX(7111), f3_60365}; invoke(t131592, NM(217), SITE(89854), t131593, uint32_t(2)); }); });
(void)({ const Value t131594 = p_60363; ({ const Value t131595[] = {TX(7112), w_60367, Value(0.0)}; invoke(t131594, NM(217), SITE(89855), t131595, uint32_t(3)); }); });
(void)({ const Value t131596 = p_60363; ({ const Value t131597[] = {Value(0.205), Value(0.008), Value(0.018), Value(0.014), G.BLACK5_1502, Value(0.0)}; invoke(t131596, NM(216), SITE(89856), t131597, uint32_t(6)); }); });
(void)({ const Value t131598 = p_60363; ({ const Value t131599[] = {(truthy(({ const bool t131600 = equal(get(s2_60364, NM(1714), SITE(89857)), TX(62)); t131600 ? Value(t131600) : get(s2_60364, NM(797), SITE(89858)); })) ? TX(7113) : TX(7114)), d_60366}; invoke(t131598, NM(217), SITE(89859), t131599, uint32_t(2)); }); });
if (truthy(({ const Value t131601 = get(s2_60364, NM(805), SITE(89860)); truthy(t131601) ? t131601 : get(s2_60364, NM(1714), SITE(89861)); }))) {
(void)({ const Value t131602 = p_60363; ({ const Value t131603[] = {Value(0.075), Value(0.052), Value(0.013), G.BLACK5_1502, Value(0.0)}; invoke(t131602, NM(112), SITE(89862), t131603, uint32_t(5)); }); });
} else {
(void)({ const Value t131604 = p_60363; ({ const Value t131605[] = {listed({listed({Value(0.055), Value(0.05)}), listed({Value(0.095), Value(0.048)})}), G.BLACK5_1502, Value(0.009)}; invoke(t131604, NM(183), SITE(89863), t131605, uint32_t(3)); }); });
}
if (truthy(get(s2_60364, NM(2947), SITE(89864)))) {
(void)({ const Value t131606 = p_60363; ({ const Value t131607[] = {TX(7115), TX(7116), Value(0.0)}; invoke(t131606, NM(217), SITE(89865), t131607, uint32_t(3)); }); });
}
if (truthy(get(s2_60364, NM(1978), SITE(89866)))) {
(void)({ const Value t131608 = p_60363; ({ const Value t131609[] = {Value(0.17), Value((-0.045)), Value(function(w9576, "", 1, {}, 2)), Value(1.3)}; invoke(t131608, NM(431), SITE(89867), t131609, uint32_t(4)); }); });
}
if (truthy(get(s2_60364, NM(2287), SITE(89868)))) {
(void)({ const Value t131610 = p_60363; ({ const Value t131611[] = {listed({listed({Value(0.05), Value(0.085)}), listed({Value(0.1), Value(0.075)})}), d_60366, Value(0.012)}; invoke(t131610, NM(183), SITE(89869), t131611, uint32_t(3)); }); });
}
return undefined;
}
// plume 52776
Value w9664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_60608 = c[0]; Value X_60609 = c[1]; Value z_60610 = c[2]; Value v_60611 = c[3]; Value ds_60612 = c[4]; Value much2_60613 = c[5]; Value col_60614 = c[6]; Value dir_60615 = c[7]; Value wide4_60616 = c[8]; Value first3_60617 = c[9]; 
Value rnd5_60618 = get(self, NM(1269), SITE(90152)); double a2_60619 = std::fabs(num(v_60611)); double q2_60620 = (num(({ const Value t132131[] = {Value(((a2_60619 - 2.0) / 13.0))}; call(G.clamp10_1601, undefined, t132131, uint32_t(1)); })) * num(much2_60613)); Value e_60621 = ({ const Value t132134 = ({ const Value t132132 = get(self, NM(2746), SITE(90153)); ({ const Value t132133[] = {add(TX(2396), who4_60608)}; invoke(t132132, NM(176), SITE(90154), t132133, uint32_t(1)); }); }); truthy(t132134) ? t132134 : listed({call(rnd5_60618, undefined, nullptr, uint32_t(0)), call(rnd5_60618, undefined, nullptr, uint32_t(0))}); });
if ((q2_60620 <= 0.0)) {
return undefined;
}
(void)({ const Value t132135 = e_60621; const Value t132136 = Value(0.0); const Value t132137 = element(t132135, t132136); const Value t132138 = add(t132137, Value(((3.2 * num(ds_60612)) * q2_60620))); put(t132135, t132136, t132138); t132138; });
(void)({ const Value t132139 = e_60621; const Value t132140 = Value(1.0); const Value t132141 = element(t132139, t132140); const Value t132142 = add(t132141, Value((((0.42 + (6.0 / Jmax(12.0, a2_60619))) * num(ds_60612)) * q2_60620))); put(t132139, t132140, t132142); t132142; });
(void)({ const Value t132143 = get(self, NM(2746), SITE(90155)); ({ const Value t132144[] = {add(TX(2396), who4_60608), e_60621}; invoke(t132143, NM(179), SITE(90156), t132144, uint32_t(2)); }); });
Value put6_60623 = Value(function(w9666, "put6", 1, {X_60609, dir_60615, rnd5_60618, ds_60612, col_60614, self}, 2));
{ double n3_60627 = f9665(0.0, e_60621, rnd5_60618);
for (; (({ const double t132146 = n3_60627; n3_60627 = (t132146 - 1.0); t132146; }) > 0.0); ) {
(void)({ const Value t132147[] = {made(SHAPE(1572), {add(z_60610, Value(({ double t132148 = ((less(call(rnd5_60618, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * num(wide4_60616)); (t132148 * (0.8 + (0.5 * num(call(rnd5_60618, undefined, nullptr, uint32_t(0)))))); }))), Value((num(v_60611) * (0.1 + (0.25 * num(call(rnd5_60618, undefined, nullptr, uint32_t(0))))))), Value(({ double t132150 = (0.5 + (0.9 * num(call(rnd5_60618, undefined, nullptr, uint32_t(0))))); (t132150 * num(({ const Value t132149[] = {Value((a2_60619 / 22.0)), Value(0.4), Value(1.3)}; call(G.clamp10_1601, undefined, t132149, uint32_t(3)); }))); })), Value((Jmin(0.9, (15.0 / a2_60619)) * (0.7 + (0.5 * num(call(rnd5_60618, undefined, nullptr, uint32_t(0))))))), Value((0.26 + (0.16 * num(call(rnd5_60618, undefined, nullptr, uint32_t(0)))))), Value((0.95 * (0.75 + (0.5 * num(call(rnd5_60618, undefined, nullptr, uint32_t(0))))))), Value((0.1 * a2_60619)), Value(1.6)})}; call(put6_60623, undefined, t132147, uint32_t(1)); });
} }
if (!truthy(first3_60617)) {
{ double n3_60628 = f9665(1.0, e_60621, rnd5_60618);
for (; (({ const double t132152 = n3_60628; n3_60628 = (t132152 - 1.0); t132152; }) > 0.0); ) {
(void)({ const Value t132153[] = {made(SHAPE(1572), {add(z_60610, Value((((num(call(rnd5_60618, undefined, nullptr, uint32_t(0))) - 0.5) * num(wide4_60616)) * 2.4))), Value((num(v_60611) * (0.12 + (0.2 * num(call(rnd5_60618, undefined, nullptr, uint32_t(0))))))), Value((0.7 + (0.8 * num(call(rnd5_60618, undefined, nullptr, uint32_t(0)))))), Value((3.2 + (2.6 * num(call(rnd5_60618, undefined, nullptr, uint32_t(0)))))), Value((0.4 + (0.2 * num(call(rnd5_60618, undefined, nullptr, uint32_t(0)))))), Value((0.8 * (0.75 + (0.5 * num(call(rnd5_60618, undefined, nullptr, uint32_t(0))))))), Value((0.085 * a2_60619)), Value((2.0 + (1.2 * num(call(rnd5_60618, undefined, nullptr, uint32_t(0))))))})}; call(put6_60623, undefined, t132153, uint32_t(1)); });
} }
}
return undefined;
}
// function 60124
Value w9874(const Call& c) { (void)c;   const Value K_61956 = c.fn->held_()[0]; const Value mat5_61962 = c.fn->held_()[1]; const Value css12_61958 = c.fn->held_()[2]; const Value mixc16_61959 = c.fn->held_()[3]; const Value z_61957 = c.fn->held_()[4]; const Value L3_61960 = c.fn->held_()[5]; const double dark5_61961 = num(c.fn->held_()[6]);  Value q2_61965 = c[0]; 
return (less(get(K_61956, NM(332), SITE(92114)), Value(0.3), 1) ? f9873(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_61958, mixc16_61959, K_61956, z_61957, L3_61960, dark5_61961) : ({ const Value t135242[] = {({ const Value t135243[] = {({ const Value t135244 = K_61956; ({ const Value t135245[] = {z_61957, ({ const Value t135246 = L3_61960; ({ const Value t135247[] = {q2_61965}; invoke(t135246, NM(377), SITE(92111), t135247, uint32_t(1)); }); })}; invoke(t135244, NM(284), SITE(92112), t135245, uint32_t(2)); }); }), get(L3_61960, NM(78), SITE(92113)), Value(dark5_61961)}; call(mixc16_61959, undefined, t135243, uint32_t(3)); })}; call(css12_61958, undefined, t135242, uint32_t(1)); }));
}
// draw 60153
Value w9887(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62008 = c[0]; Value l_62009 = c[1]; Value T4_62010 = c[2]; 
Value q2_62011 = ({ const Value t135297 = l_62009; ({ const Value t135298[] = {Value(function(w9888, "", 1, {K2_62008}, 2))}; invoke(t135297, NM(52), SITE(92166), t135298, uint32_t(1)); }); });
if (truthy(lengthOf(q2_62011, SITE(92167)))) {
(void)({ const Value t135299[] = {K2_62008, q2_62011, T4_62010}; call(G.terrace2_1792, undefined, t135299, uint32_t(3)); });
}
return undefined;
}
// heartsOf2 60790
Value w9971(const Call& c) { Globals& G = *now_; (void)c;     Value world_62415 = c[0]; Value t_62416 = c[1]; 
if (({ Value t136244 = get(t_62416, NM(2671), SITE(92731)); equal(t136244, ({ 0.0; undefined; })); })) {
(void)({ const Value t136246 = ({ const Value t136245[] = {world_62415, t_62416}; call(G.middle_1834, undefined, t136245, uint32_t(2)); }); set(t_62416, NM(2671), t136246, SITE(92732)); t136246; });
}
return (truthy(get(t_62416, NM(2671), SITE(92734))) ? listed({get(t_62416, NM(2671), SITE(92733))}) : Value(array()));
}
// species 60921
Value w9989(const Call& c) { Globals& G = *now_; (void)c;     Value r_62455 = c[0]; Value d_62456 = c[1]; Value H6_62457 = c[2]; 
return (less(r_62455, Value(0.5), 0) ? listed({TX(82), Value(8.0), Value(16.0)}) : (less(r_62455, Value(0.74), 0) ? (less(H6_62457, add(get(G.LEVEL3_1816, NM(1513), SITE(92798)), Value(110.0)), 1) ? listed({TX(105), Value(12.0), Value(22.0)}) : listed({TX(7357), Value(11.0), Value(19.0)})) : (less(r_62455, Value(0.84), 0) ? (less(H6_62457, add(get(G.LEVEL3_1816, NM(1513), SITE(92799)), Value(110.0)), 1) ? listed({TX(82), Value(7.0), Value(13.0)}) : listed({TX(106), Value(10.0), Value(16.0)})) : listed({TX(88), Value(1.2), Value(3.0)}))));
}
// function 61120
Value w10001(const Call& c) { (void)c;     Value e_62471 = c[0]; 
return Value(less(get(e_62471, NM(332), SITE(92810)), Value(0.5), 1));
}
// function 61347
Value w10027(const Call& c) { Globals& G = *now_; (void)c;   const double t_62602 = num(c.fn->held_()[0]);  Value e_62605 = c[0]; 
double u_62606 = (t_62602 + ((num(e_62605) * G.TAU7_392) / 8.0));
return listed({listed({Value((3.0 - (std::cos(u_62606) * 0.75))), Value((1.5 - (std::sin(u_62606) * 0.75)))}), listed({Value((3.0 + (std::cos(u_62606) * 0.75))), Value((1.5 + (std::sin(u_62606) * 0.75)))})});
}
// function 63165
Value w10176(const Call& c) { (void)c;   const Value K_63348 = c.fn->held_()[0]; const Value i_63349 = c.fn->held_()[1]; Box* e_63360 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r_63351 = c.fn->held_()[3];   
return ({ const Value t138654 = K_63348; ({ const Value t138655[] = {TX(1235), Value(({ double t138658 = ({ double t138656 = (num(get(i_63349, NM(77), SITE(94163))) - 26.0); (t138656 + (num(e_63360->v) * 3.0)); }); (t138658 + (1.4 * std::sin(num(({ double t138657 = (num(get(K_63348, NM(123), SITE(94164))) * 0.07); add(Value(t138657), e_63360->v); }))))); })), Value(({ double t138659 = (num(get(i_63349, NM(108), SITE(94165))) - 2.0); (t138659 + double(i32(num(e_63360->v)) & i32(1.0))); })), made(SHAPE(1621), {Value((less(({ const Value t138660[] = {add(Value(20.0), e_63360->v)}; call(r_63351, undefined, t138660, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0), TX(7429), TX(7430), get(K_63348, NM(123), SITE(94166))})}; invoke(t138654, NM(946), SITE(94167), t138655, uint32_t(4)); }); });
}
// function 63220
Value w10183(const Call& c) { (void)c;   const Value T4_63392 = c.fn->held_()[0];  Value q2_63410 = c[0]; 
return ({ const Value t138861 = T4_63392; ({ const Value t138862[] = {q2_63410}; invoke(t138861, NM(240), SITE(94328), t138862, uint32_t(1)); }); });
}
// ridge3 65253
Value w10352(const Call& c) { Globals& G = *now_; (void)c;     Value sd_64114 = c[0]; Value k_64115 = c[1]; Value x_64116 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t140291[] = {sd_64114, k_64115, x_64116}; call(G.noise_227, undefined, t140291, uint32_t(3)); })))));
}
// block3 65740
Value w10386(const Call& c) { Globals& G = *now_; (void)c;     Value K_64244 = c[0]; Value P14_64245 = c[1]; Value a2_64246 = c[2]; Value b_64247 = c[3]; Value w_64248 = c[4]; Value h4_64249 = c[5]; Value s2_64250 = c[6]; Value t140463 = c[7]; if (t140463.undef()) t140463 = G.GRANITE2_2045; Value q2_64251 = t140463; 
double n3_64252 = 26.0; Value l_64253 = Value(array()); double sun_64254 = ({ Value t140465 = ({ const Value t140464[] = {K_64244}; call(G.sunSide_1918, undefined, t140464, uint32_t(1)); }); (num(t140465) * num(get(P14_64245, NM(114), SITE(95345)))); });
{ double e_64255 = 0.0;
for (; (e_64255 < n3_64252); (e_64255 = (e_64255 + 1.0))) {
{
double t_64256 = ({ double t140467 = (e_64255 / n3_64252); (t140467 * G.TAU7_392); }); double u_64257 = std::cos(t_64256); double v_64258 = std::sin(t_64256); double k_64259 = (({ double t140469 = ({ double t140468 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_64256)), s2_64250))))); (t140468 + (0.04 * std::sin(((3.0 * t_64256) + (num(s2_64250) * 1.7))))); }); (t140469 + (0.02 * std::sin(((5.0 * t_64256) + (num(s2_64250) * 0.7))))); }) / Jpow(Jmax((Jpow(std::fabs(u_64257), 1.35) + Jpow(std::fabs(v_64258), 1.35)), 0.01), 0.5));
(void)({ const Value t140470 = l_64253; ({ const Value t140471[] = {listed({add(a2_64246, Value((((u_64257 * num(w_64248)) / 2.0) * k_64259))), Value(({ Value t140473 = add(b_64247, Value((num(h4_64249) * 0.05))); Jmax(num(t140473), num(({ Value t140472 = add(b_64247, Value((num(h4_64249) / 2.0))); add(t140472, Value((((v_64258 * num(h4_64249)) / 2.0) * k_64259))); }))); }))})}; invoke(t140470, NM(2), SITE(95346), t140471, uint32_t(1)); }); });
}
} }
(void)({ const Value t140474 = P14_64245; ({ const Value t140475[] = {l_64253, ({ const Value t140476 = K_64244; ({ const Value t140477[] = {q2_64251, Value(0.25)}; invoke(t140476, NM(281), SITE(95347), t140477, uint32_t(2)); }); })}; invoke(t140474, NM(245), SITE(95348), t140475, uint32_t(2)); }); });
(void)({ const Value t140478[] = {K_64244, P14_64245, l_64253, listed({listed({Value((num(a2_64246) - ((sun_64254 * num(w_64248)) * 0.06))), add(b_64247, Value((num(h4_64249) * 1.04)))}), listed({Value((num(a2_64246) - ((sun_64254 * num(w_64248)) * 0.7))), add(b_64247, Value((num(h4_64249) * 1.04)))}), listed({Value((num(a2_64246) - ((sun_64254 * num(w_64248)) * 0.7))), b_64247}), listed({add(a2_64246, Value(((sun_64254 * num(w_64248)) * 0.3))), b_64247}), listed({Value((num(a2_64246) - ((sun_64254 * num(w_64248)) * 0.1))), add(b_64247, Value((num(h4_64249) * 0.3)))})}), Value(0.2)}; call(G.shade3_2055, undefined, t140478, uint32_t(5)); });
if (((num(get(P14_64245, NM(235), SITE(95349))) * num(w_64248)) > 26.0)) {
(void)({ const Value t140479 = P14_64245; ({ const Value t140480[] = {listed({listed({listed({add(a2_64246, Value((num(w_64248) * ((0.3 * num(({ const Value t140481[] = {s2_64250, Value(30.0)}; call(G.hash_226, undefined, t140481, uint32_t(2)); }))) - 0.2)))), add(b_64247, Value((num(h4_64249) * 0.95)))}), listed({add(a2_64246, Value((num(w_64248) * ((0.2 * num(({ const Value t140482[] = {s2_64250, Value(31.0)}; call(G.hash_226, undefined, t140482, uint32_t(2)); }))) - 0.1)))), add(b_64247, Value((num(h4_64249) * 0.55)))}), listed({add(a2_64246, Value((num(w_64248) * ((0.3 * num(({ const Value t140483[] = {s2_64250, Value(32.0)}; call(G.hash_226, undefined, t140483, uint32_t(2)); }))) - 0.1)))), add(b_64247, Value((num(h4_64249) * 0.2)))})})}), ({ const Value t140484 = K_64244; ({ const Value t140485[] = {get(get(K_64244, NM(171), SITE(95350)), NM(78), SITE(95351)), Value(0.4)}; invoke(t140484, NM(233), SITE(95352), t140485, uint32_t(2)); }); }), Value(0.8)}; invoke(t140479, NM(246), SITE(95353), t140480, uint32_t(3)); }); });
}
return undefined;
}
// fossilhall 66956
Value w10500(const Call& c) { Globals& G = *now_; (void)c;     Value K_65013 = c[0]; Value i_65014 = c[1]; Value T4_65015 = c[2]; 
Value P14_65016 = ({ const Value t142638[] = {K_65013, T4_65015}; call(G.kit3_2042, undefined, t142638, uint32_t(2)); }); Value q2_65017 = listed({Value(206.0), Value(172.0), Value(140.0)});
(void)({ const Value t142639 = P14_65016; ({ const Value t142640[] = {Value((-22.0)), Value((-0.5)), Value(42.0), Value(4.2), q2_65017}; invoke(t142639, NM(82), SITE(96614), t142640, uint32_t(5)); }); });
(void)({ const Value t142641 = P14_65016; ({ const Value t142642[] = {Value((-24.0)), Value(3.7), Value(46.0), Value(1.0), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t142641, NM(82), SITE(96615), t142642, uint32_t(5)); }); });
(void)({ const Value t142643 = P14_65016; ({ const Value t142644[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value(10.0), Value(7.0)}), listed({Value(10.0), Value(0.0)})}), ({ const Value t142645 = K_65013; ({ const Value t142646[] = {({ const Value t142647 = K_65013; ({ const Value t142648[] = {({ const Value t142649 = get(K_65013, NM(171), SITE(96616)); ({ const Value t142650[] = {listed({Value(110.0), Value(134.0), Value(140.0)})}; invoke(t142649, NM(267), SITE(96617), t142650, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.75 * num(({ const Value t142651 = get(K_65013, NM(171), SITE(96618)); ({ const Value t142652[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t142651, NM(101), SITE(96619), t142652, uint32_t(4)); }); }))))}; invoke(t142647, NM(234), SITE(96620), t142648, uint32_t(3)); }); })}; invoke(t142645, NM(233), SITE(96621), t142646, uint32_t(1)); }); })}; invoke(t142643, NM(245), SITE(96622), t142644, uint32_t(2)); }); });
(void)({ const Value t142653 = P14_65016; ({ const Value t142654[] = {Value((-6.6)), Value(7.0), Value(17.2), Value(0.8), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t142653, NM(82), SITE(96623), t142654, uint32_t(5)); }); });
Value b_65018 = listed({Value(226.0), Value(214.0), Value(190.0)});
(void)({ const Value t142655 = P14_65016; ({ const Value t142656[] = {({ Arr* t142657 = array(4); t142657->push(listed({listed({Value((-4.6)), Value(3.6)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(1.0), Value(4.2)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.0), Value(4.9)}), listed({Value(7.6), Value(5.6)})})); t142657->push(listed({listed({Value(1.0), Value(4.2)}), listed({Value(0.6), Value(0.3)})})); t142657->push(listed({listed({Value(3.6), Value(4.0)}), listed({Value(4.0), Value(0.3)})})); spread(t142657, ({ const Value t142658 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t142659[] = {Value(function(w10501, "", 1, {}, 2))}; invoke(t142658, NM(16), SITE(96624), t142659, uint32_t(1)); }); })); Value{t142657}; }), b_65018, Value(Jmax(1.4, (0.3 * num(get(P14_65016, NM(235), SITE(96625))))))}; invoke(t142655, NM(246), SITE(96626), t142656, uint32_t(3)); }); });
(void)({ const Value t142660 = P14_65016; ({ const Value t142661[] = {listed({listed({Value(7.2), Value(5.2)}), listed({Value(7.6), Value(6.1)}), listed({Value(9.2), Value(5.7)}), listed({Value(9.2), Value(5.2)})}), b_65018, Value(false)}; invoke(t142660, NM(245), SITE(96627), t142661, uint32_t(3)); }); });
(void)({ const Value t142662 = P14_65016; ({ const Value t142663[] = {({ const Value t142664 = listed({Value((-2.0)), Value(2.0), Value(6.0)}); ({ const Value t142665[] = {Value(function(w10502, "", 1, {}, 2))}; invoke(t142664, NM(16), SITE(96628), t142665, uint32_t(1)); }); }), listed({Value(150.0), Value(100.0), Value(80.0)}), Value(1.0)}; invoke(t142662, NM(246), SITE(96629), t142663, uint32_t(3)); }); });
(void)({ const Value t142666 = P14_65016; ({ const Value t142667[] = {Value((-20.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.6), Value(0.0), Value(2.2), Value(1.5), get(i_65014, NM(106), SITE(96630))}; invoke(t142666, NM(254), SITE(96631), t142667, uint32_t(9)); }); });
(void)({ const Value t142668 = P14_65016; ({ const Value t142669[] = {Value((-18.0)), Value(4.7), Value(8.0), Value(1.7), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t142668, NM(82), SITE(96632), t142669, uint32_t(5)); }); });
(void)({ const Value t142670 = P14_65016; ({ const Value t142671[] = {TX(7784), Value((-14.0)), Value(4.95), Value(1.3), listed({Value(240.0), Value(226.0), Value(200.0)})}; invoke(t142670, NM(37), SITE(96633), t142671, uint32_t(5)); }); });
(void)({ const Value t142672 = P14_65016; ({ const Value t142673[] = {listed({listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.0), Value(9.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.0)}; invoke(t142672, NM(246), SITE(96634), t142673, uint32_t(3)); }); });
(void)({ const Value t142674 = P14_65016; ({ const Value t142675[] = {listed({listed({Value(25.0), Value(9.0)}), listed({Value(28.0), Value(8.8)}), listed({Value(28.0), Value(7.2)}), listed({Value(25.0), Value(7.2)})}), listed({Value(80.0), Value(110.0), Value(140.0)})}; invoke(t142674, NM(245), SITE(96635), t142675, uint32_t(2)); }); });
(void)({ const Value t142676 = K_65013; ({ const Value t142677[] = {made(SHAPE(434), {TX(7769), Value((num(get(i_65014, NM(77), SITE(96636))) - 15.0)), Value(1.0), Value(0.0), Value(10.6), TX(7770), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_65014, NM(108), SITE(96637))) - 1.0)), Value(function(w10503, "", 1, {K_65013, i_65014}, 2))}; invoke(t142676, NM(1476), SITE(96638), t142677, uint32_t(3)); }); });
(void)({ const Value t142678[] = {K_65013, i_65014, Value((num(get(i_65014, NM(108), SITE(96639))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(1651), {Value(0.72), Value(1.0)})}), listed({Value((-3.8)), made(SHAPE(1651), {Value(0.7), Value(1.0)})}), listed({Value((-2.6)), made(SHAPE(1651), {Value(0.74), Value(1.0)})}), listed({Value((-1.0)), made(SHAPE(1596), {Value((-1.0)), Value(2.0), TX(304)})})})}; call(G.people3_2048, undefined, t142678, uint32_t(4)); });
return undefined;
}
// bulbs 68456
Value w10683(const Call& c) { Globals& G = *now_; (void)c;     Value K_65992 = c[0]; Value P14_65993 = c[1]; Value a2_65994 = c[2]; Value b_65995 = c[3]; Value d_65996 = c[4]; Value e_65997 = c[5]; Value n3_65998 = c[6]; Value t145060 = c[7]; if (t145060.undef()) t145060 = listed({Value(255.0), Value(220.0), Value(140.0)}); Value q2_65999 = t145060; Value t145061 = c[8]; if (t145061.undef()) t145061 = Value(1.6); Value r_66000 = t145061; Value t145062 = c[9]; if (t145062.undef()) t145062 = Value(2.4); Value v_66001 = t145062; 
if (less(get(get(K_65992, NM(171), SITE(98179)), NM(203), SITE(98180)), Value(0.04), 0)) {
return undefined;
}
(void)({ const Value t145063[] = {K_65992, P14_65993, Value(function(w10684, "", 2, {n3_65998, a2_65994, d_65996, b_65995, e_65997, v_66001, r_66000, q2_65999}, 2))}; call(G.alive_1682, undefined, t145063, uint32_t(3)); });
return undefined;
}
// function 68898
Value w10718(const Call& c) { (void)c;   const Value K_66261 = c.fn->held_()[0]; const Value i_66262 = c.fn->held_()[1];  Value X_66273 = c[0]; 
return Value((num(({ const Value t145878 = get(K_66261, NM(78), SITE(98646)); ({ const Value t145879[] = {X_66273, get(i_66262, NM(108), SITE(98647))}; invoke(t145878, NM(53), SITE(98648), t145879, uint32_t(2)); }); })) - 2.4));
}
// hot 69324
Value w10742(const Call& c) { (void)c;     Value e_66404 = c[0]; 
return Value((((less(get(e_66404, NM(203), SITE(98881)), Value(0.3), 0) && less(get(e_66404, NM(323), SITE(98882)), Value(22.0), 1)) && less(get(get(e_66404, NM(120), SITE(98883)), NM(104), SITE(98884)), Value(17.0), 1)) && less(get(get(e_66404, NM(120), SITE(98885)), NM(488), SITE(98886)), Value(0.2), 0)));
}
// aloe 69907
Value w10788(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66646 = c[0]; 
double T4_66648 = (0.24 + (0.3 * num(f10789(1.0, s2_66646)))); Value L3_66649 = Value(array()); Value W8_66650 = Value(array()); double n3_66651 = 11.0;
{ double i_66653 = 0.0;
for (; (i_66653 < n3_66651); (i_66653 = (i_66653 + 1.0))) {
{
double a2_66654 = ((-1.7) + ((3.4 * i_66653) / (n3_66651 - 1.0))); double r_66655 = (0.36 + (0.06 * num(f10789((3.0 + i_66653), s2_66646)))); double x_66656 = (std::sin(a2_66654) * r_66655); double y_66657 = (T4_66648 + ((std::cos(a2_66654) * r_66655) * 0.8));
(void)({ const Value t146505 = L3_66649; ({ const Value t146506[] = {listed({listed({Value((-0.03)), Value((T4_66648 - 0.02))}), listed({Value((x_66656 * 0.55)), Value(((T4_66648 + ((y_66657 - T4_66648) * 0.55)) + 0.05))}), listed({Value(x_66656), Value((y_66657 + 0.03))}), listed({Value((x_66656 * 0.6)), Value(((T4_66648 + ((y_66657 - T4_66648) * 0.5)) - 0.03))}), listed({Value(0.03), Value((T4_66648 - 0.02))})})}; invoke(t146505, NM(2), SITE(98950), t146506, uint32_t(1)); }); });
}
} }
(void)({ const Value t146507 = L3_66649; ({ const Value t146508[] = {listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.09)), Value((T4_66648 * 0.8))}), listed({Value((-0.05)), Value(T4_66648)}), listed({Value(0.05), Value(T4_66648)}), listed({Value(0.09), Value((T4_66648 * 0.8))}), listed({Value(0.07), Value(0.0)})})}; invoke(t146507, NM(2), SITE(98951), t146508, uint32_t(1)); }); });
{ double i_66658 = 0.0;
for (; (i_66658 < 3.0); (i_66658 = (i_66658 + 1.0))) {
{
double x_66659 = ((i_66658 - 1.0) * 0.13);
(void)({ const Value t146510 = W8_66650; ({ const Value t146511[] = {({ const Value t146512[] = {Value((x_66659 * 0.3)), Value((T4_66648 + 0.1)), Value(x_66659), Value((0.74 + (0.06 * num(f10789((30.0 + i_66658), s2_66646))))), Value(0.008)}; call(G.stick2_2119, undefined, t146512, uint32_t(5)); }), listed({listed({Value((x_66659 - 0.035)), Value((0.72 + (0.06 * num(f10789((30.0 + i_66658), s2_66646)))))}), listed({Value((x_66659 - 0.02)), Value((0.96 + (0.04 * num(f10789((40.0 + i_66658), s2_66646)))))}), listed({Value((x_66659 + 0.02)), Value((0.96 + (0.04 * num(f10789((40.0 + i_66658), s2_66646)))))}), listed({Value((x_66659 + 0.035)), Value((0.72 + (0.06 * num(f10789((30.0 + i_66658), s2_66646)))))})})}; invoke(t146510, NM(2), SITE(98952), t146511, uint32_t(2)); }); });
}
} }
return ({ const Value t146513[] = {L3_66649, W8_66650}; call(G.many2_2118, undefined, t146513, uint32_t(2)); });
}
// sackOf 70254
Value w10841(const Call& c) { (void)c;     Value P14_66796 = c[0]; Value col_66797 = c[1]; Value up6_66798 = c[2]; 
return ({ const Value t146720 = P14_66796; ({ const Value t146721[] = {listed({listed({Value((-0.3)), up6_66798}), listed({Value((-0.34)), add(up6_66798, Value(0.16))}), listed({Value((-0.24)), add(up6_66798, Value(0.3))}), listed({Value(0.24), add(up6_66798, Value(0.3))}), listed({Value(0.34), add(up6_66798, Value(0.16))}), listed({Value(0.3), up6_66798})}), col_66797}; invoke(t146720, NM(245), SITE(99036), t146721, uint32_t(2)); }); });
}
// pumpkids 70601
Value w10913(const Call& c) { Globals& G = *now_; (void)c;     Value K_67114 = c[0]; Value q2_67115 = c[1]; Value T4_67116 = c[2]; 
Value P14_67117 = ({ const Value t147438[] = {K_67114, q2_67115, T4_67116}; call(G.straight2_2161, undefined, t147438, uint32_t(3)); }); Value iron_67118 = ({ const Value t147439 = T4_67116; ({ const Value t147440[] = {listed({Value(88.0), Value(118.0), Value(134.0)})}; invoke(t147439, NM(161), SITE(99475), t147440, uint32_t(1)); }); }); double a2_67119 = (std::sin((num(get(K_67114, NM(123), SITE(99476))) * 3.0)) * 0.3);
(void)({ const Value t147441 = P14_67117; ({ const Value t147442[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), ({ const Value t147443 = T4_67116; ({ const Value t147444[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; invoke(t147443, NM(161), SITE(99477), t147444, uint32_t(1)); }); })}; invoke(t147441, NM(82), SITE(99478), t147442, uint32_t(5)); }); });
(void)({ const Value t147445 = P14_67117; ({ const Value t147446[] = {Value((-0.12)), Value(0.1), Value(0.24), Value(0.95), iron_67118}; invoke(t147445, NM(82), SITE(99479), t147446, uint32_t(5)); }); });
(void)({ const Value t147447 = P14_67117; ({ const Value t147448[] = {listed({listed({listed({Value(0.1), Value(0.82)}), listed({Value(0.5), Value(0.76)}), listed({Value(0.52), Value(0.62)})}), listed({listed({Value((-0.1)), Value(1.0)}), listed({Value((-1.05)), Value((1.1 + a2_67119))})})}), iron_67118, Value(Jmax(1.8, (0.08 * num(get(P14_67117, NM(235), SITE(99480))))))}; invoke(t147447, NM(246), SITE(99481), t147448, uint32_t(3)); }); });
if (less(get(get(K_67114, NM(171), SITE(99482)), NM(263), SITE(99483)), Value(0.2), 1)) {
(void)({ const Value t147449 = P14_67117; ({ const Value t147450[] = {listed({listed({listed({Value(0.52), Value(0.6)}), listed({Value(0.52), Value(0.38)})})}), ({ const Value t147451 = K_67114; ({ const Value t147452[] = {listed({Value(176.0), Value(210.0), Value(226.0)}), Value(0.9)}; invoke(t147451, NM(233), SITE(99484), t147452, uint32_t(2)); }); }), Value(1.4)}; invoke(t147449, NM(246), SITE(99485), t147450, uint32_t(3)); }); });
}
(void)({ const Value t147453[] = {P14_67117, ({ const Value t147454 = T4_67116; ({ const Value t147455[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t147454, NM(161), SITE(99486), t147455, uint32_t(1)); }); }), Value(0.0)}; call(G.can2_2167, undefined, t147453, uint32_t(3)); });
(void)({ const Value t147456 = P14_67117; ({ const Value t147457[] = {listed({listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value(0.7), Value(0.34)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t147458 = T4_67116; ({ const Value t147459[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t147458, NM(161), SITE(99487), t147459, uint32_t(1)); }); })}; invoke(t147456, NM(245), SITE(99488), t147457, uint32_t(2)); }); });
(void)({ const Value t147460 = K_67114; ({ const Value t147461[] = {Value((num(get(q2_67115, NM(77), SITE(99489))) - 1.25)), get(q2_67115, NM(108), SITE(99490)), ({ Obj* t147462 = object(4); copyInto(t147462, ({ const Value t147463 = K_67114; ({ const Value t147464[] = {get(q2_67115, NM(110), SITE(99491))}; invoke(t147463, NM(353), SITE(99492), t147464, uint32_t(1)); }); })); t147462->put(NM(135), Value(0.74)); t147462->put(NM(113), TX(625)); t147462->put(NM(114), Value(1.0)); Value{t147462}; })}; invoke(t147460, NM(125), SITE(99493), t147461, uint32_t(3)); }); });
{ double j_67120 = 0.0;
for (; ({ double t147467 = j_67120; less(Value(t147467), ({ const Value t147466[] = {T4_67116, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2162, undefined, t147466, uint32_t(4)); }), 0); }); (j_67120 = (j_67120 + 1.0))) {
(void)({ const Value t147468 = K_67114; ({ const Value t147469[] = {({ Value t147470 = add(get(q2_67115, NM(77), SITE(99494)), Value(1.5)); add(t147470, Value((j_67120 * 0.8))); }), ({ Value t147471 = get(q2_67115, NM(108), SITE(99495)); add(t147471, Value((0.2 * j_67120))); }), ({ Obj* t147472 = object(4); copyInto(t147472, ({ const Value t147473 = K_67114; ({ const Value t147474[] = {add(({ Value t147475 = get(q2_67115, NM(110), SITE(99496)); add(t147475, Value(j_67120)); }), Value(1.0))}; invoke(t147473, NM(353), SITE(99497), t147474, uint32_t(1)); }); })); t147472->put(NM(135), Value((0.6 + (0.2 * num(({ const Value t147476 = T4_67116; ({ const Value t147477[] = {Value((9.0 + j_67120))}; invoke(t147476, NM(126), SITE(99498), t147477, uint32_t(1)); }); })))))); t147472->put(NM(113), ((j_67120 == 1.0) ? TX(959) : TX(61))); t147472->put(NM(114), Value((-1.0))); Value{t147472}; })}; invoke(t147468, NM(125), SITE(99499), t147469, uint32_t(3)); }); });
} }
return undefined;
}
// function 70939
Value w10952(const Call& c) { (void)c;     Value a2_67349 = c[0]; Value b_67350 = c[1]; 
return Value(({ Value t148107 = element(b_67350, 1.0); (num(t148107) - num(element(a2_67349, 1.0))); }));
}
// function 72127
Value w11051(const Call& c) { (void)c;   const Value K_67870 = c.fn->held_()[0]; const Value n3_67892 = c.fn->held_()[1]; const Value X_67893 = c.fn->held_()[2]; const Value z_67894 = c.fn->held_()[3]; const Value o_67895 = c.fn->held_()[4];   
return ({ const Value t149890 = K_67870; ({ const Value t149891[] = {n3_67892, X_67893, z_67894, o_67895}; invoke(t149890, NM(946), SITE(101149), t149891, uint32_t(4)); }); });
}
// function 72914
Value w11158(const Call& c) { (void)c;   const Value a2_68246 = c.fn->held_()[0]; const Value b_68247 = c.fn->held_()[1];  Value i_68249 = c[0]; 
return Value((num(({ Value t150886 = element(a2_68246, i_68249); add(t150886, element(b_68247, i_68249)); })) / 2.0));
}
// buffalojam 74831
Value w11277(const Call& c) { Globals& G = *now_; (void)c;     Value K_69237 = c[0]; Value q2_69238 = c[1]; Value T4_69239 = c[2]; 
double dir_69240 = (less(({ const Value t153645 = T4_69239; ({ const Value t153646[] = {Value(1.0)}; invoke(t153645, NM(126), SITE(103489), t153646, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_69241 = (Jmod(({ double t153649 = (num(get(K_69237, NM(123), SITE(103490))) * 0.7); (t153649 + (num(({ const Value t153647 = T4_69239; ({ const Value t153648[] = {Value(2.0)}; invoke(t153647, NM(126), SITE(103491), t153648, uint32_t(1)); }); })) * 50.0)); }), 60.0) - 22.0);
{ double j_69242 = 6.0;
for (; (j_69242 >= 0.0); (j_69242 = (j_69242 - 1.0))) {
(void)({ const Value t153651 = K_69237; ({ const Value t153652[] = {TX(1106), ({ Value t153656 = get(q2_69238, NM(77), SITE(103492)); add(t153656, Value((dir_69240 * ({ double t153655 = (u_69241 - (j_69242 * 2.7)); (t153655 + (0.5 * num(({ const Value t153653 = T4_69239; ({ const Value t153654[] = {Value((5.0 + j_69242))}; invoke(t153653, NM(126), SITE(103493), t153654, uint32_t(1)); }); })))); })))); }), Value(({ Value t153657 = get(q2_69238, NM(108), SITE(103494)); (num(t153657) - (0.5 * Jmod(j_69242, 2.0))); })), made(SHAPE(1779), {Value(dir_69240), Value(((u_69241 * 1.7) + (j_69242 * 1.3))), ((Jmod(j_69242, 4.0) == 3.0) ? TX(8072) : TX(8073)), Value(({ double t153658 = (num(get(K_69237, NM(123), SITE(103495))) * 1.5); (t153658 + j_69242); })), TX(8063)})}; invoke(t153651, NM(946), SITE(103496), t153652, uint32_t(4)); }); });
} }
(void)({ const Value t153659[] = {K_69237, add(get(q2_69238, NM(77), SITE(103497)), Value((dir_69240 * (u_69241 - 21.0)))), get(q2_69238, NM(108), SITE(103498)), get(q2_69238, NM(110), SITE(103499)), made(SHAPE(1780), {Value((num(get(K_69237, NM(123), SITE(103500))) * 3.0)), Value(dir_69240), Value(0.7), TX(934)})}; call(G.farmer_2285, undefined, t153659, uint32_t(5)); });
return undefined;
}
// silk 75742
Value w11329(const Call& c) { Globals& G = *now_; (void)c;     Value K_69554 = c[0]; Value P14_69555 = c[1]; Value a2_69556 = c[2]; Value b_69557 = c[3]; Value q2_69558 = c[4]; Value t154401 = c[5]; if (t154401.undef()) t154401 = Value(0.3); Value s2_69559 = t154401; 
const Value t154402 = K_69554; needObject(t154402); Value c2_69560 = get(t154402, NM(128), SITE(104015)); Value x_69561 = ({ const Value t154403 = P14_69555; ({ const Value t154404[] = {a2_69556}; invoke(t154403, NM(83), SITE(104016), t154404, uint32_t(1)); }); }); Value y_69562 = ({ Value t154408 = ({ const Value t154405 = P14_69555; ({ const Value t154406[] = {b_69557}; invoke(t154405, NM(241), SITE(104017), t154406, uint32_t(1)); }); }); add(t154408, Value((0.5 * std::sin(({ double t154407 = (num(get(K_69554, NM(123), SITE(104018))) * 1.3); (t154407 + (num(a2_69556) * 2.0)); }))))); }); Value n3_69563 = get(get(K_69554, NM(171), SITE(104019)), NM(203), SITE(104020));
if (less(n3_69563, Value(0.02), 1)) {
(void)({ const Value t154409[] = {K_69554, x_69561, y_69562, Value((1.3 * num(get(P14_69555, NM(235), SITE(104021))))), q2_69558, Value((0.4 * num(n3_69563)))}; call(G.glow2_2242, undefined, t154409, uint32_t(6)); });
}
(void)({ const Value t154410 = c2_69560; invoke(t154410, NM(159), SITE(104022), nullptr, uint32_t(0)); });
(void)({ const Value t154411 = c2_69560; ({ const Value t154412[] = {x_69561, y_69562, Value(({ double t154413 = (num(s2_69559) * 0.82); (t154413 * num(get(P14_69555, NM(235), SITE(104023)))); })), Value((num(s2_69559) * num(get(P14_69555, NM(235), SITE(104024))))), Value(0.0), Value(0.0), Value(G.TAU40_2307)}; invoke(t154411, NM(160), SITE(104025), t154412, uint32_t(7)); }); });
(void)({ const Value t154422 = ({ const Value t154414 = K_69554; ({ const Value t154415[] = {({ const Value t154416 = K_69554; ({ const Value t154417[] = {({ const Value t154418 = get(K_69554, NM(171), SITE(104026)); ({ const Value t154419[] = {q2_69558}; invoke(t154418, NM(267), SITE(104027), t154419, uint32_t(1)); }); }), ({ const Value t154420 = K_69554; ({ const Value t154421[] = {q2_69558, G.WHITE13_2308, Value(0.25)}; invoke(t154420, NM(234), SITE(104028), t154421, uint32_t(3)); }); }), n3_69563}; invoke(t154416, NM(234), SITE(104029), t154417, uint32_t(3)); }); }), Value(0.96)}; invoke(t154414, NM(233), SITE(104030), t154415, uint32_t(2)); }); }); set(c2_69560, NM(25), t154422, SITE(104031)); t154422; });
(void)({ const Value t154423 = c2_69560; invoke(t154423, NM(161), SITE(104032), nullptr, uint32_t(0)); });
if (less(get(P14_69555, NM(235), SITE(104033)), Value(5.0), 1)) {
{
(void)({ const Value t154424 = get(P14_69555, NM(239), SITE(104034)); set(c2_69560, NM(158), t154424, SITE(104035)); t154424; });
(void)({ const Value t154425 = c2_69560; invoke(t154425, NM(163), SITE(104036), nullptr, uint32_t(0)); });
(void)({ const Value t154426 = P14_69555; ({ const Value t154427[] = {listed({listed({listed({a2_69556, Value((num(b_69557) - num(s2_69559)))}), listed({a2_69556, Value(((num(b_69557) - num(s2_69559)) - 0.28))})})}), ({ const Value t154428 = K_69554; ({ const Value t154429[] = {({ const Value t154430 = get(K_69554, NM(171), SITE(104037)); ({ const Value t154431[] = {q2_69558}; invoke(t154430, NM(267), SITE(104038), t154431, uint32_t(1)); }); })}; invoke(t154428, NM(233), SITE(104039), t154429, uint32_t(1)); }); }), Value(0.8)}; invoke(t154426, NM(246), SITE(104040), t154427, uint32_t(3)); }); });
}
}
return undefined;
}
// function 76566
Value w11374(const Call& c) { (void)c;     Value __69941 = c[0]; Value e_69942 = c[1]; 
return listed({listed({Value(((-19.0) + (num(e_69942) * 2.92))), Value(0.0)}), listed({Value(((-19.0) + (num(e_69942) * 2.92))), Value(2.6)})});
}
// berrystall 76929
Value w11403(const Call& c) { Globals& G = *now_; (void)c;     Value K_70201 = c[0]; Value q2_70202 = c[1]; Value T4_70203 = c[2]; 
Value P14_70204 = ({ const Value t156413[] = {K_70201, get(T4_70203, NM(7), SITE(105204)), get(T4_70203, NM(8), SITE(105205)), get(T4_70203, NM(235), SITE(105206)), get(T4_70203, NM(239), SITE(105207))}; call(G.pen5_2241, undefined, t156413, uint32_t(5)); }); Value f3_70205 = get(T4_70203, NM(161), SITE(105208)); const Value t156414 = K_70201; needObject(t156414); Value L3_70206 = get(t156414, NM(171), SITE(105209));
(void)({ const Value t156415 = T4_70203; ({ const Value t156416[] = {get(T4_70203, NM(7), SITE(105210)), get(T4_70203, NM(8), SITE(105211)), Value(2.4)}; invoke(t156415, NM(315), SITE(105212), t156416, uint32_t(3)); }); });
(void)({ const double t156417 = 0.9; set(get(K_70201, NM(128), SITE(105213)), NM(162), Value(t156417), SITE(105214)); t156417; });
(void)({ const Value t156418 = P14_70204; ({ const Value t156419[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.5)})}), listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(2.5)})})}), ({ const Value t156420[] = {listed({Value(224.0), Value(220.0), Value(206.0)})}; call(f3_70205, undefined, t156420, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_70203, NM(235), SITE(105215))))))}; invoke(t156418, NM(246), SITE(105216), t156419, uint32_t(3)); }); });
{ double e_70207 = 0.0;
for (; (e_70207 < 8.0); (e_70207 = (e_70207 + 1.0))) {
(void)({ const Value t156422 = P14_70204; ({ const Value t156423[] = {listed({listed({Value(((-2.6) + (e_70207 * 0.65))), Value(2.3)}), listed({Value(((-2.3) + (e_70207 * 0.575))), Value(3.0)}), listed({Value(((-1.72) + (e_70207 * 0.575))), Value(3.0)}), listed({Value(((-1.95) + (e_70207 * 0.65))), Value(2.3)})}), ({ const Value t156424[] = {(truthy(double(i32(e_70207) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(212.0)}) : listed({Value(206.0), Value(70.0), Value(74.0)}))}; call(f3_70205, undefined, t156424, uint32_t(1)); }), Value(false)}; invoke(t156422, NM(245), SITE(105217), t156423, uint32_t(3)); }); });
} }
(void)({ const Value t156425 = P14_70204; ({ const Value t156426[] = {listed({listed({listed({Value((-2.6)), Value(2.3)}), listed({Value(2.6), Value(2.3)}), listed({Value(2.3), Value(3.0)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-2.6)), Value(2.3)})})})}; invoke(t156425, NM(246), SITE(105218), t156426, uint32_t(1)); }); });
(void)({ const Value t156427 = K_70201; ({ const Value t156428[] = {add(get(q2_70202, NM(77), SITE(105219)), Value(0.5)), add(get(q2_70202, NM(108), SITE(105220)), Value(0.4)), ({ Obj* t156429 = object(4); copyInto(t156429, ({ const Value t156430 = K_70201; ({ const Value t156431[] = {get(q2_70202, NM(110), SITE(105221))}; invoke(t156430, NM(353), SITE(105222), t156431, uint32_t(1)); }); })); t156429->put(NM(114), Value((-1.0))); t156429->put(NM(143), Value(3.0)); t156429->put(NM(113), TX(61)); Value{t156429}; })}; invoke(t156427, NM(125), SITE(105223), t156428, uint32_t(3)); }); });
(void)({ const Value t156432 = P14_70204; ({ const Value t156433[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t156434[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_70205, undefined, t156434, uint32_t(1)); })}; invoke(t156432, NM(82), SITE(105224), t156433, uint32_t(5)); }); });
{ double j_70208 = 0.0;
for (; (j_70208 < 4.0); (j_70208 = (j_70208 + 1.0))) {
{
(void)({ const Value t156436 = P14_70204; ({ const Value t156437[] = {Value(((-1.9) + j_70208)), Value(0.8), Value(0.8), Value(0.16), ({ const Value t156438[] = {listed({Value(232.0), Value(226.0), Value(206.0)})}; call(f3_70205, undefined, t156438, uint32_t(1)); })}; invoke(t156436, NM(82), SITE(105225), t156437, uint32_t(5)); }); });
{ double e_70209 = 0.0;
for (; (e_70209 < 5.0); (e_70209 = (e_70209 + 1.0))) {
(void)({ const Value t156440 = P14_70204; ({ const Value t156441[] = {Value(({ double t156442 = ((-1.76) + j_70208); (t156442 + (e_70209 * 0.13)); })), Value((1.02 + (double(i32(e_70209) & i32(1.0)) * 0.06))), Value(0.09), ({ const Value t156443[] = {((j_70208 == 2.0) ? listed({Value(226.0), Value(194.0), Value(90.0)}) : ((j_70208 == 3.0) ? listed({Value(102.0), Value(120.0), Value(76.0)}) : listed({Value(204.0), Value(50.0), Value(52.0)})))}; call(f3_70205, undefined, t156443, uint32_t(1)); }), Value(false)}; invoke(t156440, NM(231), SITE(105226), t156441, uint32_t(5)); }); });
} }
}
} }
if (less(({ const Value t156444 = T4_70203; ({ const Value t156445[] = {Value(1.0)}; invoke(t156444, NM(126), SITE(105227), t156445, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t156446 = K_70201; ({ const Value t156447[] = {Value((num(get(q2_70202, NM(77), SITE(105228))) - 3.0)), get(q2_70202, NM(108), SITE(105229)), ({ Obj* t156448 = object(3); copyInto(t156448, ({ const Value t156449 = K_70201; ({ const Value t156450[] = {add(get(q2_70202, NM(110), SITE(105230)), Value(2.0))}; invoke(t156449, NM(353), SITE(105231), t156450, uint32_t(1)); }); })); t156448->put(NM(114), Value(1.0)); t156448->put(NM(57), TX(623)); Value{t156448}; })}; invoke(t156446, NM(125), SITE(105232), t156447, uint32_t(3)); }); });
}
if (less(get(L3_70206, NM(203), SITE(105233)), Value(0.01), 1)) {
(void)({ const Value t156451[] = {K_70201, P14_70204, listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(1.0), Value(2.2)})}), G.WARM13_2309, Value(1.0), Value(1.8)}; call(G.lampRow_2292, undefined, t156451, uint32_t(6)); });
}
return undefined;
}
// bay 77224
Value w11434(const Call& c) { (void)c;     Value high4_70408 = c[0]; Value far7_70409 = c[1]; 
return Value(function(w11435, "", 5, {far7_70409, high4_70408}, 2));
}
// function 77865
Value w11464(const Call& c) { (void)c;     Value __70612 = c[0]; Value e_70613 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_70613) * 2.0)))}), listed({Value((134.0 - (num(e_70613) * 13.0))), Value(15.0)})});
}
// minttea 78510
Value w11533(const Call& c) { Globals& G = *now_; (void)c;     Value K_71089 = c[0]; Value q2_71090 = c[1]; Value T4_71091 = c[2]; 
Value P14_71092 = ({ const Value t158957[] = {K_71089, get(T4_71091, NM(7), SITE(106727)), get(T4_71091, NM(8), SITE(106728)), get(T4_71091, NM(235), SITE(106729)), get(T4_71091, NM(239), SITE(106730))}; call(G.pen5_2241, undefined, t158957, uint32_t(5)); }); Value f3_71093 = get(T4_71091, NM(161), SITE(106731));
(void)({ const Value t158958 = T4_71091; ({ const Value t158959[] = {get(T4_71091, NM(7), SITE(106732)), get(T4_71091, NM(8), SITE(106733)), Value(2.2)}; invoke(t158958, NM(315), SITE(106734), t158959, uint32_t(3)); }); });
(void)({ const Value t158960 = P14_71092; ({ const Value t158961[] = {listed({listed({Value((-2.6)), Value(2.1)}), listed({Value((-2.2)), Value(2.5)}), listed({Value(2.3), Value(2.4)}), listed({Value(2.7), Value(1.96)})}), ({ const Value t158962[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; call(f3_71093, undefined, t158962, uint32_t(1)); })}; invoke(t158960, NM(245), SITE(106735), t158961, uint32_t(2)); }); });
(void)({ const Value t158963 = P14_71092; ({ const Value t158964[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.3)), Value(2.3)})}), listed({listed({Value(2.5), Value(0.0)}), listed({Value(2.4), Value(2.2)})})}), ({ const Value t158965[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_71093, undefined, t158965, uint32_t(1)); }), Value(1.3)}; invoke(t158963, NM(246), SITE(106736), t158964, uint32_t(3)); }); });
(void)({ const Value t158966 = P14_71092; ({ const Value t158967[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(0.08), ({ const Value t158968[] = {listed({Value(176.0), Value(58.0), Value(50.0)})}; call(f3_71093, undefined, t158968, uint32_t(1)); })}; invoke(t158966, NM(82), SITE(106737), t158967, uint32_t(5)); }); });
(void)({ const Value t158969 = P14_71092; ({ const Value t158970[] = {listed({listed({listed({Value((-0.4)), Value(0.1)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.4), Value(0.1)})})}), get(T4_71091, NM(239), SITE(106738)), Value(0.8)}; invoke(t158969, NM(246), SITE(106739), t158970, uint32_t(3)); }); });
(void)({ const Value t158971 = P14_71092; ({ const Value t158972[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value(0.5), Value(0.5)}), listed({Value(0.42), Value(0.56)}), listed({Value((-0.42)), Value(0.56)})}), ({ const Value t158973[] = {listed({Value(222.0), Value(178.0), Value(88.0)})}; call(f3_71093, undefined, t158973, uint32_t(1)); })}; invoke(t158971, NM(245), SITE(106740), t158972, uint32_t(2)); }); });
(void)({ const Value t158974 = P14_71092; ({ const Value t158975[] = {Value((-0.1)), Value(0.72), Value(0.15), ({ const Value t158976[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_71093, undefined, t158976, uint32_t(1)); })}; invoke(t158974, NM(231), SITE(106741), t158975, uint32_t(4)); }); });
for (Walk t158977(listed({Value(0.18), Value(0.3)})); t158977.next();) { Value a2_71094 = t158977.now();
(void)({ const Value t158978 = P14_71092; ({ const Value t158979[] = {a2_71094, Value(0.56), Value(0.08), Value(0.16), ({ const Value t158980[] = {listed({Value(133.0), Value(153.0), Value(102.0)})}; call(f3_71093, undefined, t158980, uint32_t(1)); }), Value(false)}; invoke(t158978, NM(82), SITE(106742), t158979, uint32_t(6)); }); });
}
(void)({ const Value t158981 = K_71089; ({ const Value t158982[] = {Value((num(get(q2_71090, NM(77), SITE(106743))) - 1.2)), get(q2_71090, NM(108), SITE(106744)), ({ Obj* t158983 = object(3); copyInto(t158983, ({ const Value t158984 = K_71089; ({ const Value t158985[] = {get(q2_71090, NM(110), SITE(106745))}; invoke(t158984, NM(353), SITE(106746), t158985, uint32_t(1)); }); })); t158983->put(NM(113), TX(866)); t158983->put(NM(114), Value(1.0)); Value{t158983}; })}; invoke(t158981, NM(125), SITE(106747), t158982, uint32_t(3)); }); });
(void)({ const Value t158986 = K_71089; ({ const Value t158987[] = {add(get(q2_71090, NM(77), SITE(106748)), Value(1.3)), get(q2_71090, NM(108), SITE(106749)), ({ Obj* t158988 = object(4); copyInto(t158988, ({ const Value t158989 = K_71089; ({ const Value t158990[] = {add(get(q2_71090, NM(110), SITE(106750)), Value(1.0))}; invoke(t158989, NM(353), SITE(106751), t158990, uint32_t(1)); }); })); t158988->put(NM(113), TX(866)); t158988->put(NM(114), Value((-1.0))); t158988->put(NM(57), TX(623)); Value{t158988}; })}; invoke(t158986, NM(125), SITE(106752), t158987, uint32_t(3)); }); });
(void)({ Value t158991 = add(get(q2_71090, NM(77), SITE(106753)), Value(3.3)); Value t158992 = get(q2_71090, NM(108), SITE(106754)); f2883(K_71089, t158991, t158992, add(get(q2_71090, NM(110), SITE(106755)), Value(3.0)), Value((-1.0)), undefined); });
return undefined;
}
// hot2 78652
Value w11554(const Call& c) { (void)c;     Value e_71208 = c[0]; 
return Value(((less(get(e_71208, NM(203), SITE(106941)), Value(0.3), 0) && less(get(e_71208, NM(323), SITE(106942)), Value(22.0), 1)) && less(get(get(e_71208, NM(120), SITE(106943)), NM(488), SITE(106944)), Value(0.2), 0)));
}
// function 80084
Value w11634(const Call& c) { (void)c;   const Value K_71423 = c.fn->held_()[0]; const Value S37_71420 = c.fn->held_()[1];  Value e_71424 = c[0]; 
double a2_71425 = ({ double t159631 = ({ double t159630 = (num(get(K_71423, NM(123), SITE(107097))) * 0.7); (t159630 * num(get(S37_71420, NM(924), SITE(107098)))); }); (t159631 + ((num(e_71424) * M_PI) / 3.0)); });
return listed({listed({Value(((-0.25) - (0.32 * std::cos(a2_71425)))), Value((1.55 - (0.32 * std::sin(a2_71425))))}), listed({Value(((-0.25) + (0.32 * std::cos(a2_71425)))), Value((1.55 + (0.32 * std::sin(a2_71425))))})});
}
// function 80501
Value w11704(const Call& c) { Globals& G = *now_; (void)c;     Value e_71702 = c[0]; 
return ({ const Value t160275 = ({ const Value t160274[] = {e_71702}; call(G.day12_2443, undefined, t160274, uint32_t(1)); }); !truthy(t160275) ? t160275 : Value(less(get(get(e_71702, NM(120), SITE(107425)), NM(488), SITE(107426)), Value(0.1), 0)); });
}
// gatorpark 82363
Value w11817(const Call& c) { Globals& G = *now_; (void)c;     Value K_72285 = c[0]; Value i_72286 = c[1]; Value T4_72287 = c[2]; 
Value P14_72288 = ({ const Value t161798[] = {K_72285, i_72286, T4_72287}; call(G.begin_2479, undefined, t161798, uint32_t(3)); }); Value mat5_72289 = ({ const Value t161799[] = {K_72285}; call(G.near6_2238, undefined, t161799, uint32_t(1)); }); Value g_72290 = ({ const Value t161800[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_72289, undefined, t161800, uint32_t(1)); }); Value dk_72291 = ({ const Value t161801[] = {listed({Value(80.0), Value(95.0), Value(63.0)})}; call(mat5_72289, undefined, t161801, uint32_t(1)); }); const Value t161802 = K_72285; needObject(t161802); Value L3_72292 = get(t161802, NM(171), SITE(108315));
(void)({ const Value t161803 = P14_72288; ({ const Value t161804[] = {Value(8.0), Value(0.0), Value(20.0), Value(3.4), ({ const Value t161805[] = {listed({Value(214.0), Value(200.0), Value(160.0)})}; call(mat5_72289, undefined, t161805, uint32_t(1)); })}; invoke(t161803, NM(82), SITE(108316), t161804, uint32_t(5)); }); });
(void)({ const Value t161806 = P14_72288; ({ const Value t161807[] = {listed({listed({Value(7.0), Value(3.3)}), listed({Value(9.0), Value(5.0)}), listed({Value(27.0), Value(5.0)}), listed({Value(29.0), Value(3.3)})}), ({ const Value t161808[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_72289, undefined, t161808, uint32_t(1)); })}; invoke(t161806, NM(245), SITE(108317), t161807, uint32_t(2)); }); });
(void)({ const Value t161809 = P14_72288; ({ const Value t161810[] = {Value(10.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t161811[] = {K_72285, Value(0.3)}; call(G.pane3_2240, undefined, t161811, uint32_t(2)); })}; invoke(t161809, NM(82), SITE(108318), t161810, uint32_t(5)); }); });
(void)({ const Value t161812 = P14_72288; ({ const Value t161813[] = {Value(21.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t161814[] = {K_72285, Value(0.5)}; call(G.pane3_2240, undefined, t161814, uint32_t(2)); })}; invoke(t161812, NM(82), SITE(108319), t161813, uint32_t(5)); }); });
(void)({ const Value t161815 = P14_72288; ({ const Value t161816[] = {Value((-7.0)), Value(0.0), Value(13.0), Value(3.2), ({ const Value t161817 = K_72285; ({ const Value t161818[] = {({ const Value t161819 = K_72285; ({ const Value t161820[] = {({ const Value t161821 = L3_72292; ({ const Value t161822[] = {listed({Value(116.0), Value(50.0), Value(46.0)})}; invoke(t161821, NM(267), SITE(108320), t161822, uint32_t(1)); }); }), listed({Value(255.0), Value(150.0), Value(90.0)}), Value((0.4 * num(get(L3_72292, NM(203), SITE(108321)))))}; invoke(t161819, NM(234), SITE(108322), t161820, uint32_t(3)); }); })}; invoke(t161817, NM(233), SITE(108323), t161818, uint32_t(1)); }); })}; invoke(t161815, NM(82), SITE(108324), t161816, uint32_t(5)); }); });
(void)({ const Value t161823 = P14_72288; ({ const Value t161824[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(3.0)}), listed({Value((-9.0)), Value(6.4), Value((-5.0)), Value(7.0)}), listed({Value((-3.6)), Value(9.4), Value((-1.6)), Value(9.0)}), listed({Value((-0.4)), Value(8.8), Value((-0.2)), Value(7.2)}), listed({Value(2.0), Value(7.6), Value(3.6), Value(9.0)}), listed({Value(5.6), Value(9.2), Value(6.0), Value(7.0)}), listed({Value(8.6), Value(6.2), Value(8.4), Value(3.0)}), listed({Value(8.0), Value(0.0)}), listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(2.6)}), listed({Value(5.6), Value(4.6), Value(0.0), Value(4.8)}), listed({Value((-5.8)), Value(4.6), Value((-6.4)), Value(2.6)}), listed({Value((-6.4)), Value(0.0)})}), g_72290}; invoke(t161823, NM(481), SITE(108325), t161824, uint32_t(2)); }); });
{ double e_72293 = 0.0;
for (; (e_72293 < 9.0); (e_72293 = (e_72293 + 1.0))) {
{
double x_72294 = ((-5.7) + (e_72293 * 1.28));
(void)({ const Value t161826 = P14_72288; ({ const Value t161827[] = {listed({listed({Value(x_72294), Value((4.5 - ((0.28 * std::fabs((e_72293 - 4.0))) * 0.5)))}), listed({Value((x_72294 + 0.5)), Value(3.2)}), listed({Value((x_72294 + 1.0)), Value((4.5 - ((0.28 * std::fabs((e_72293 - 3.4))) * 0.5)))})}), ({ const Value t161828[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(mat5_72289, undefined, t161828, uint32_t(1)); })}; invoke(t161826, NM(245), SITE(108326), t161827, uint32_t(2)); }); });
}
} }
for (Walk t161829(listed({Value((-1.9)), Value(4.2)})); t161829.next();) { Value x_72295 = t161829.now();
{
(void)({ const Value t161830 = P14_72288; ({ const Value t161831[] = {x_72295, Value(7.8), Value(0.9), ({ const Value t161832[] = {listed({Value(236.0), Value(206.0), Value(92.0)})}; call(mat5_72289, undefined, t161832, uint32_t(1)); })}; invoke(t161830, NM(231), SITE(108327), t161831, uint32_t(4)); }); });
(void)({ const Value t161833 = P14_72288; ({ const Value t161834[] = {listed({listed({Value((num(x_72295) - 0.16)), Value(7.1)}), listed({x_72295, Value(8.5)}), listed({add(x_72295, Value(0.16)), Value(7.1)})}), ({ const Value t161835 = K_72285; ({ const Value t161836[] = {G.BLACK14_2470}; invoke(t161835, NM(233), SITE(108328), t161836, uint32_t(1)); }); }), Value(false)}; invoke(t161833, NM(245), SITE(108329), t161834, uint32_t(3)); }); });
if (less(get(L3_72292, NM(203), SITE(108330)), Value(0.05), 1)) {
(void)({ const Value t161837[] = {K_72285, ({ const Value t161838 = P14_72288; ({ const Value t161839[] = {x_72295}; invoke(t161838, NM(83), SITE(108331), t161839, uint32_t(1)); }); }), ({ const Value t161840 = P14_72288; ({ const Value t161841[] = {Value(7.8)}; invoke(t161840, NM(241), SITE(108332), t161841, uint32_t(1)); }); }), Value((2.2 * num(get(P14_72288, NM(235), SITE(108333))))), listed({Value(255.0), Value(220.0), Value(90.0)}), Value((0.55 * num(get(L3_72292, NM(203), SITE(108334)))))}; call(G.glow2_2242, undefined, t161837, uint32_t(6)); });
}
}
}
(void)({ const Value t161842 = P14_72288; ({ const Value t161843[] = {listed({listed({listed({Value((-7.6)), Value(5.4)}), listed({Value((-6.6)), Value(5.9)})}), listed({listed({Value((-8.0)), Value(4.4)}), listed({Value((-7.4)), Value(4.9)})})}), dk_72291, Value(2.0)}; invoke(t161842, NM(246), SITE(108335), t161843, uint32_t(3)); }); });
(void)({ const Value t161844 = P14_72288; ({ const Value t161845[] = {Value((-22.0)), Value(3.0), Value(10.6), Value(3.0), ({ const Value t161846[] = {listed({Value(226.0), Value(178.0), Value(70.0)})}; call(mat5_72289, undefined, t161846, uint32_t(1)); })}; invoke(t161844, NM(82), SITE(108336), t161845, uint32_t(5)); }); });
(void)({ const Value t161847 = P14_72288; ({ const Value t161848[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.0)})}), listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(3.0)})})}), g_72290, Value(2.0)}; invoke(t161847, NM(246), SITE(108337), t161848, uint32_t(3)); }); });
(void)({ const Value t161849 = P14_72288; ({ const Value t161850[] = {TX(8247), Value((-16.7)), Value(4.6), Value(1.0), ({ const Value t161851 = K_72285; ({ const Value t161852[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; invoke(t161851, NM(233), SITE(108338), t161852, uint32_t(1)); }); })}; invoke(t161849, NM(37), SITE(108339), t161850, uint32_t(5)); }); });
(void)({ const Value t161853 = P14_72288; ({ const Value t161854[] = {TX(8248), Value((-16.7)), Value(3.5), Value(0.7), ({ const Value t161855 = K_72285; ({ const Value t161856[] = {listed({Value(44.0), Value(56.0), Value(44.0)})}; invoke(t161855, NM(233), SITE(108340), t161856, uint32_t(1)); }); })}; invoke(t161853, NM(37), SITE(108341), t161854, uint32_t(5)); }); });
(void)({ const Value t161857[] = {K_72285, P14_72288, ({ const Value t161858 = global(NM(154), SITE(108342)); ({ const Value t161859[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11818, "", 2, {}, 2))}; invoke(t161858, NM(100), SITE(108343), t161859, uint32_t(2)); }); }), G.WARM15_2469}; call(G.lampRow_2292, undefined, t161857, uint32_t(4)); });
(void)({ const Value t161860[] = {K_72285, i_72286, Value((num(get(i_72286, NM(108), SITE(108344))) - 4.0)), listed({listed({Value(12.0), TX(6556), TX(6807), Value(1.0)}), listed({Value(24.0), TX(1959), ({ Value t161861 = G.COATS4_2484; element(t161861, Jmod(num(get(i_72286, NM(106), SITE(108345))), 8.0)); }), Value(1.0)})})}; call(G.cars4_2482, undefined, t161860, uint32_t(4)); });
return undefined;
}
// R3 82635
Value f11836(double x_72471, double d_72472, double h4_72473, Value f3_72474, Value P14_72466, Value b_72468) { 
(void)({ const Value t162514 = P14_72466; ({ const Value t162515[] = {listed({listed({Value((x_72471 - d_72472)), Value(0.0)}), listed({Value((x_72471 - d_72472)), Value((h4_72473 * 0.84))}), listed({Value((x_72471 - (d_72472 * 0.4))), Value((h4_72473 * 0.93))}), listed({Value(x_72471), Value(h4_72473)}), listed({Value((x_72471 + (d_72472 * 0.4))), Value((h4_72473 * 0.93))}), listed({Value((x_72471 + d_72472)), Value((h4_72473 * 0.84))}), listed({Value((x_72471 + d_72472)), Value(0.0)})}), f3_72474}; invoke(t162514, NM(245), SITE(108739), t162515, uint32_t(2)); }); });
(void)({ const Value t162516 = P14_72466; ({ const Value t162517[] = {listed({listed({Value((x_72471 - d_72472)), Value(0.0)}), listed({Value((x_72471 - (d_72472 * 2.1))), Value(0.0)}), listed({Value((x_72471 - d_72472)), Value((h4_72473 * 0.14))})}), b_72468}; invoke(t162516, NM(245), SITE(108740), t162517, uint32_t(2)); }); });
(void)({ const Value t162518 = P14_72466; ({ const Value t162519[] = {listed({listed({Value((x_72471 + d_72472)), Value(0.0)}), listed({Value((x_72471 + (d_72472 * 2.1))), Value(0.0)}), listed({Value((x_72471 + d_72472)), Value((h4_72473 * 0.14))})}), b_72468}; invoke(t162518, NM(245), SITE(108741), t162519, uint32_t(2)); }); });
(void)({ const Value t162520 = P14_72466; ({ const Value t162521[] = {Value((x_72471 - d_72472)), Value((h4_72473 * 0.4)), Value((d_72472 * 2.0)), Value((h4_72473 * 0.06)), b_72468, Value(false)}; invoke(t162520, NM(82), SITE(108742), t162521, uint32_t(6)); }); });
(void)({ const Value t162522 = P14_72466; ({ const Value t162523[] = {Value((x_72471 - d_72472)), Value((h4_72473 * 0.7)), Value(d_72472), Value((h4_72473 * 0.06)), b_72468, Value(false)}; invoke(t162522, NM(82), SITE(108743), t162523, uint32_t(6)); }); });
return undefined;
}
// lounger 82750
Value w11844(const Call& c) { (void)c;     Value P14_72513 = c[0]; Value a2_72514 = c[1]; Value col_72515 = c[2]; Value up6_72516 = c[3]; 
(void)({ const Value t162664 = P14_72513; ({ const Value t162665[] = {listed({listed({listed({Value((num(a2_72514) - 0.9)), Value(0.28)}), listed({add(a2_72514, Value(0.3)), Value(0.3)}), listed({add(a2_72514, Value(0.9)), Value((truthy(up6_72516) ? 0.85 : 0.42))})}), listed({listed({Value((num(a2_72514) - 0.7)), Value(0.0)}), listed({Value((num(a2_72514) - 0.7)), Value(0.28)})}), listed({listed({add(a2_72514, Value(0.3)), Value(0.0)}), listed({add(a2_72514, Value(0.3)), Value(0.3)})})}), col_72515, Value(Jmax(1.1, (0.1 * num(get(P14_72513, NM(235), SITE(108820))))))}; invoke(t162664, NM(246), SITE(108821), t162665, uint32_t(3)); }); });
return undefined;
}
// swimmer 82762
Value w11846(const Call& c) { Globals& G = *now_; (void)c;     Value K_72527 = c[0]; Value X_72528 = c[1]; Value z_72529 = c[2]; Value seed2_72530 = c[3]; 
double m3_72531 = ({ Value t162684 = get(K_72527, NM(181), SITE(108832)); (num(t162684) / num(add(z_72529, get(K_72527, NM(285), SITE(108833))))); }); Value x_72532 = ({ const Value t162685 = K_72527; ({ const Value t162686[] = {X_72528, z_72529}; invoke(t162685, NM(296), SITE(108834), t162686, uint32_t(2)); }); }); Value y_72533 = ({ const Value t162687 = K_72527; ({ const Value t162688[] = {Value(0.0), z_72529}; invoke(t162687, NM(297), SITE(108835), t162688, uint32_t(2)); }); });
(void)({ Value t162696 = get(K_72527, NM(128), SITE(108842)); ({ const Value t162695 = ({ const Value t162689 = K_72527; ({ const Value t162690[] = {({ const Value t162691 = K_72527; ({ const Value t162692[] = {({ const Value t162693 = get(K_72527, NM(171), SITE(108836)); ({ const Value t162694[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; invoke(t162693, NM(267), SITE(108837), t162694, uint32_t(1)); }); }), get(get(K_72527, NM(171), SITE(108838)), NM(78), SITE(108839)), Value(0.25)}; invoke(t162691, NM(234), SITE(108840), t162692, uint32_t(3)); }); })}; invoke(t162689, NM(233), SITE(108841), t162690, uint32_t(1)); }); }); set(t162696, NM(25), t162695, SITE(108843)); t162695; }); });
(void)({ const Value t162697 = get(K_72527, NM(128), SITE(108844)); invoke(t162697, NM(159), SITE(108845), nullptr, uint32_t(0)); });
(void)({ const Value t162698 = get(K_72527, NM(128), SITE(108846)); ({ const Value t162699[] = {x_72532, Value((num(y_72533) - (0.2 * m3_72531))), Value(Jmax(1.0, (0.17 * m3_72531))), Value(0.0), Value(G.TAU42_2467)}; invoke(t162698, NM(175), SITE(108847), t162699, uint32_t(5)); }); });
(void)({ const Value t162700 = get(K_72527, NM(128), SITE(108848)); invoke(t162700, NM(161), SITE(108849), nullptr, uint32_t(0)); });
(void)({ Value t162704 = get(K_72527, NM(128), SITE(108853)); ({ const Value t162703 = ({ const Value t162701 = K_72527; ({ const Value t162702[] = {G.WHITE15_2468, Value((0.3 + (0.3 * num(get(get(K_72527, NM(171), SITE(108850)), NM(263), SITE(108851))))))}; invoke(t162701, NM(233), SITE(108852), t162702, uint32_t(2)); }); }); set(t162704, NM(25), t162703, SITE(108854)); t162703; }); });
(void)({ const Value t162705 = get(K_72527, NM(128), SITE(108855)); ({ const Value t162706[] = {Value((num(x_72532) - (0.5 * m3_72531))), y_72533, Value(m3_72531), Value(1.0)}; invoke(t162705, NM(44), SITE(108856), t162706, uint32_t(4)); }); });
(void)({ seed2_72530; undefined; });
return undefined;
}
// surfers 82845
Value w11854(const Call& c) { Globals& G = *now_; (void)c;     Value K_72594 = c[0]; Value q2_72595 = c[1]; Value T4_72596 = c[2]; 
const Value t162867 = K_72594; needObject(t162867); Value c2_72597 = get(t162867, NM(128), SITE(108946)); Value css12_72598 = get(t162867, NM(233), SITE(108947)); Value L3_72599 = get(t162867, NM(171), SITE(108948));
{ double j_72600 = 0.0;
for (; (j_72600 < 4.0); (j_72600 = (j_72600 + 1.0))) {
{
double z_72601 = ({ Value t162869 = get(q2_72595, NM(108), SITE(108949)); (num(t162869) * (1.0 + (0.09 * j_72600))); }); double m3_72602 = ({ Value t162870 = get(K_72594, NM(181), SITE(108950)); (num(t162870) / num(add(Value(z_72601), get(K_72594, NM(285), SITE(108951))))); }); double t_72603 = Jmod(num(({ double t162873 = (num(get(K_72594, NM(123), SITE(108952))) * 0.06); add(Value(t162873), ({ const Value t162871 = T4_72596; ({ const Value t162872[] = {Value(j_72600)}; invoke(t162871, NM(126), SITE(108953), t162872, uint32_t(1)); }); })); })), 1.0); bool go4_72604 = (t_72603 > 0.6); double u_72605 = ((t_72603 - 0.6) / 0.4); double X_72606 = (({ double t162874 = (num(get(q2_72595, NM(77), SITE(108954))) - 12.0); (t162874 + (j_72600 * 7.0)); }) + (go4_72604 ? (u_72605 * 26.0) : 0.0)); Value x_72607 = ({ const Value t162875 = K_72594; ({ const Value t162876[] = {Value(X_72606), Value(z_72601)}; invoke(t162875, NM(296), SITE(108955), t162876, uint32_t(2)); }); }); double y_72608 = ({ Value t162880 = ({ const Value t162877 = K_72594; ({ const Value t162878[] = {Value(0.0), Value(z_72601)}; invoke(t162877, NM(297), SITE(108956), t162878, uint32_t(2)); }); }); (num(t162880) - (go4_72604 ? ((0.5 * std::sin((M_PI * u_72605))) * m3_72602) : ((0.1 * m3_72602) * std::sin(num(({ Value t162879 = get(K_72594, NM(123), SITE(108957)); add(t162879, Value(j_72600)); })))))); }); Value P14_72609 = ({ const Value t162881[] = {K_72594, x_72607, Value(y_72608), Value(m3_72602), get(T4_72596, NM(239), SITE(108958))}; call(G.pen5_2241, undefined, t162881, uint32_t(5)); });
if (go4_72604) {
{
double a2_72611 = std::sin((M_PI * Jmin(1.0, (u_72605 * 1.1))));
(void)({ const Value t162882 = P14_72609; ({ const Value t162883[] = {listed({listed({Value((-7.0)), Value((-0.1))}), listed({Value((-2.0)), Value((1.5 * a2_72611)), Value(1.4), Value((1.1 * a2_72611))}), listed({Value(5.0), Value((0.9 * a2_72611)), Value(9.0), Value((-0.1))})}), ({ const Value t162884[] = {({ const Value t162885 = K_72594; ({ const Value t162886[] = {({ const Value t162887 = K_72594; ({ const Value t162888[] = {get(L3_72599, NM(274), SITE(108959)), listed({Value(90.0), Value(190.0), Value(190.0)}), Value((0.4 * num(get(L3_72599, NM(263), SITE(108960)))))}; invoke(t162887, NM(234), SITE(108961), t162888, uint32_t(3)); }); }), G.WHITE15_2468, Value((0.3 * num(get(L3_72599, NM(263), SITE(108962)))))}; invoke(t162885, NM(234), SITE(108963), t162886, uint32_t(3)); }); }), Value((0.8 * a2_72611))}; call(css12_72598, undefined, t162884, uint32_t(2)); }), Value(false)}; invoke(t162882, NM(481), SITE(108964), t162883, uint32_t(3)); }); });
(void)({ const Value t162889 = P14_72609; ({ const Value t162890[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-2.0)), Value((0.9 * a2_72611))}), listed({Value(2.0), Value((0.7 * a2_72611))})})}), ({ const Value t162891[] = {G.WHITE15_2468, Value(((0.7 * a2_72611) * (0.3 + (0.7 * num(get(L3_72599, NM(263), SITE(108965)))))))}; call(css12_72598, undefined, t162891, uint32_t(2)); }), Value(1.6)}; invoke(t162889, NM(246), SITE(108966), t162890, uint32_t(3)); }); });
}
}
(void)({ const Value t162892 = P14_72609; ({ const Value t162893[] = {listed({listed({listed({Value((-1.0)), Value(0.1)}), listed({Value(1.1), Value((go4_72604 ? 0.32 : 0.16))})})}), ({ const Value t162894 = T4_72596; ({ const Value t162895[] = {({ Value t162896 = G.SHADE_2475; element(t162896, Jmod(j_72600, 6.0)); })}; invoke(t162894, NM(161), SITE(108967), t162895, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_72602)))}; invoke(t162892, NM(246), SITE(108968), t162893, uint32_t(3)); }); });
Value skin3_72610 = ({ const Value t162897 = T4_72596; ({ const Value t162898[] = {listed({Value(184.0), Value(136.0), Value(104.0)})}; invoke(t162897, NM(161), SITE(108969), t162898, uint32_t(1)); }); });
if ((go4_72604 && (u_72605 < 0.94))) {
{
(void)({ const Value t162899 = P14_72609; ({ const Value t162900[] = {listed({listed({listed({Value((-0.35)), Value(0.3)}), listed({Value((-0.1)), Value(0.8)}), listed({Value(0.3), Value(0.35)})}), listed({listed({Value((-0.1)), Value(0.8)}), listed({Value(0.05), Value(1.35)})}), listed({listed({Value((-0.5)), Value(1.25)}), listed({Value(0.05), Value(1.25)}), listed({Value(0.55), Value(1.1)})})}), skin3_72610, Value(Jmax(1.2, (0.16 * m3_72602)))}; invoke(t162899, NM(246), SITE(108970), t162900, uint32_t(3)); }); });
(void)({ const Value t162901 = P14_72609; ({ const Value t162902[] = {Value(0.1), Value(1.55), Value(0.15), skin3_72610, Value(false)}; invoke(t162901, NM(231), SITE(108971), t162902, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t162903 = P14_72609; ({ const Value t162904[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.02), Value(0.75)})})}), ({ const Value t162905 = T4_72596; ({ const Value t162906[] = {listed({Value(54.0), Value(66.0), Value(76.0)})}; invoke(t162905, NM(161), SITE(108972), t162906, uint32_t(1)); }); }), Value(Jmax(1.4, (0.26 * m3_72602)))}; invoke(t162903, NM(246), SITE(108973), t162904, uint32_t(3)); }); });
(void)({ const Value t162907 = P14_72609; ({ const Value t162908[] = {Value(0.03), Value(0.95), Value(0.15), skin3_72610, Value(false)}; invoke(t162907, NM(231), SITE(108974), t162908, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// ibis 83218
Value w11899(const Call& c) { (void)c;     Value K_72907 = c[0]; Value q2_72908 = c[1]; Value T4_72909 = c[2]; 
double n3_72910 = (4.0 + double(i32((num(({ const Value t163741 = T4_72909; ({ const Value t163742[] = {Value(1.0)}; invoke(t163741, NM(126), SITE(109562), t163742, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); double dir_72911 = (less(({ const Value t163743 = T4_72909; ({ const Value t163744[] = {Value(2.0)}; invoke(t163743, NM(126), SITE(109563), t163744, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double j_72912 = 0.0;
for (; (j_72912 < n3_72910); (j_72912 = (j_72912 + 1.0))) {
(void)({ const Value t163746 = K_72907; ({ const Value t163747[] = {TX(563), ({ Value t163753 = ({ Value t163750 = ({ Value t163748 = get(q2_72908, NM(77), SITE(109564)); add(t163748, Value(((j_72912 - (n3_72910 / 2.0)) * 0.8))); }); add(t163750, Value(((dir_72911 * 0.3) * std::sin(({ double t163749 = (num(get(K_72907, NM(123), SITE(109565))) * 0.4); (t163749 + j_72912); }))))); }); add(t163753, Value((0.4 * num(({ const Value t163751 = T4_72909; ({ const Value t163752[] = {Value((30.0 + j_72912))}; invoke(t163751, NM(126), SITE(109566), t163752, uint32_t(1)); }); }))))); }), ({ Value t163756 = get(q2_72908, NM(108), SITE(109567)); add(t163756, Value((1.6 * num(({ const Value t163754 = T4_72909; ({ const Value t163755[] = {Value((10.0 + j_72912))}; invoke(t163754, NM(126), SITE(109568), t163755, uint32_t(1)); }); }))))); }), made(SHAPE(1625), {Value(dir_72911), (less(({ const Value t163757 = T4_72909; ({ const Value t163758[] = {Value((20.0 + j_72912))}; invoke(t163757, NM(126), SITE(109569), t163758, uint32_t(1)); }); }), Value(0.8), 0) ? TX(8326) : TX(8327))})}; invoke(t163746, NM(946), SITE(109570), t163747, uint32_t(4)); }); });
} }
return undefined;
}
// function 85336
Value w12048(const Call& c) { (void)c;     Value __73903 = c[0]; Value e_73904 = c[1]; 
return listed({listed({Value((-18.0)), Value((15.0 + (num(e_73904) * 8.0)))}), listed({Value((-9.0)), Value((15.0 + (num(e_73904) * 8.0)))})});
}
// function 85472
Value w12067(const Call& c) { (void)c;     Value x_74005 = c[0]; 
return listed({listed({x_74005, Value((-0.5))}), listed({x_74005, Value(2.2)})});
}
// species 86626
Value w12175(const Call& c) { (void)c;     Value r_74477 = c[0]; 
return (less(r_74477, Value(0.5), 0) ? listed({TX(2049), Value(10.0), Value(15.0)}) : (less(r_74477, Value(0.8), 0) ? listed({TX(2048), Value(7.0), Value(11.0)}) : listed({TX(2050), Value(7.0), Value(10.0)})));
}
// function 87025
Value w12200(const Call& c) { (void)c;     Value k_74502 = c[0]; 
return listed({k_74502, listed({(equal(k_74502, TX(8430)) ? listed({TX(8404), TX(3221), TX(8405), TX(8406), TX(8407), TX(8408), TX(7928), TX(8409), TX(8410)}) : (equal(k_74502, TX(8429)) ? listed({TX(8411), TX(8412), TX(8413), TX(8414), TX(8415), TX(8416), TX(7915)}) : listed({TX(8417), TX(8418), TX(8419), TX(8420), TX(8421), TX(8422), TX(8423), TX(8424), TX(8425), TX(8426), TX(8427), TX(8428)}))), (equal(k_74502, TX(4184)) ? listed({TX(8431), TX(8432), TX(8433), TX(8434), TX(8431)}) : (equal(k_74502, TX(8429)) ? listed({TX(8435), TX(8436), TX(8437), TX(8438), TX(8439)}) : (equal(k_74502, TX(8430)) ? listed({TX(8440), TX(8441), TX(8406), TX(7936), TX(8405), TX(8442)}) : listed({TX(8443), TX(8444), TX(8445), TX(8446), TX(8447), TX(7936), TX(8448), TX(8449)}))))})});
}
// function 87782
Value w12273(const Call& c) { (void)c;   const double s2_74797 = num(c.fn->held_()[0]);  Value p_74800 = c[0]; 
return ((s2_74797 < 0.0) ? ({ const Value t168807 = p_74800; ({ const Value t168808[] = {Value(function(w12274, "", 2, {}, 2))}; invoke(t168807, NM(16), SITE(112477), t168808, uint32_t(1)); }); }) : p_74800);
}
// hall 87949
Value w12294(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74922 = c[0]; Value w_74923 = c[1]; Value h4_74924 = c[2]; Value sd_74925 = c[3]; 
double n3_74926 = 4.0; double W8_74927 = (num(w_74923) / n3_74926);
(void)({ const Value t169022 = B12_74922; ({ const Value t169023[] = {Value(((-num(w_74923)) / 2.0)), Value(0.0), w_74923, Value((num(h4_74924) * 0.72)), ({ Value t169024 = G.STONE3_2690; element(t169024, Jmod(num(add(sd_74925, Value(3.0))), 5.0)); })}; invoke(t169022, NM(82), SITE(112566), t169023, uint32_t(5)); }); });
{ double i_74928 = 0.0;
for (; (i_74928 < n3_74926); (i_74928 = (i_74928 + 1.0))) {
{
double x_74929 = ({ double t169026 = ((-num(w_74923)) / 2.0); (t169026 + (i_74928 * W8_74927)); });
(void)({ const Value t169027 = B12_74922; ({ const Value t169028[] = {listed({listed({Value(x_74929), Value((num(h4_74924) * 0.72))}), listed({Value((x_74929 + (W8_74927 * 0.2))), h4_74924}), listed({Value((x_74929 + W8_74927)), Value((num(h4_74924) * 0.72))})}), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t169027, NM(245), SITE(112567), t169028, uint32_t(2)); }); });
(void)({ const Value t169029 = B12_74922; ({ const Value t169030[] = {listed({listed({Value((x_74929 + 0.4)), Value((num(h4_74924) * 0.74))}), listed({Value((x_74929 + (W8_74927 * 0.2))), Value((num(h4_74924) * 0.97))}), listed({Value((x_74929 + (W8_74927 * 0.26))), Value((num(h4_74924) * 0.92))}), listed({Value((x_74929 + (W8_74927 * 0.1))), Value((num(h4_74924) * 0.74))})}), ({ const Value t169031 = B12_74922; ({ const Value t169032[] = {G.WARM18_2683, Value(0.9), Value(0.3)}; invoke(t169031, NM(101), SITE(112568), t169032, uint32_t(3)); }); }), Value(0.0)}; invoke(t169029, NM(245), SITE(112569), t169030, uint32_t(3)); }); });
}
} }
(void)({ const Value t169033 = B12_74922; ({ const Value t169034[] = {Value((((-num(w_74923)) / 2.0) + 1.0)), Value(((num(w_74923) / 2.0) - 1.0)), Value((num(h4_74924) * 0.4)), Value((num(h4_74924) * 0.66)), Value(4.0), Value((num(h4_74924) * 0.13)), Value(0.8), Value(0.6), sd_74925, Value(0.86)}; invoke(t169033, NM(1606), SITE(112570), t169034, uint32_t(10)); }); });
{ double i_74930 = 0.0;
for (; (i_74930 < 3.0); (i_74930 = (i_74930 + 1.0))) {
{
double x_74931 = ({ double t169036 = ((-num(w_74923)) * 0.36); (t169036 + ((i_74930 * num(w_74923)) * 0.3)); });
(void)({ const Value t169037 = B12_74922; ({ const Value t169038[] = {Value(x_74931), Value(0.0), Value((num(w_74923) * 0.16)), Value((num(h4_74924) * 0.3)), ({ const Value t169039 = B12_74922; ({ const Value t169040[] = {G.AMBER_2687, Value(0.8), Value(0.25)}; invoke(t169039, NM(101), SITE(112571), t169040, uint32_t(3)); }); }), Value(0.5)}; invoke(t169037, NM(82), SITE(112572), t169038, uint32_t(6)); }); });
}
} }
(void)({ const Value t169041 = B12_74922; ({ const Value t169042[] = {add(TX(8456), Value((1.0 + Jmod(num(sd_74925), 9.0)))), Value((num(w_74923) * 0.22)), Value((num(h4_74924) * 0.52)), Value((num(h4_74924) * 0.12)), G.WARM18_2683}; invoke(t169041, NM(37), SITE(112573), t169042, uint32_t(5)); }); });
return undefined;
}
// juggler 88610
Value w12378(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75342 = c[0]; 
if (less(get(E2_75342, NM(923), SITE(113048)), Value(0.35), 0)) {
return undefined;
}
(void)({ const Value t170017 = E2_75342; ({ const Value t170018[] = {Value(1.0), Value(0.0), made(SHAPE(1853), {TX(1119), Value(1.0), Value(2.0), TX(8493), TX(8494), Value(0.0)})}; invoke(t170017, NM(909), SITE(113049), t170018, uint32_t(3)); }); });
{ double k_75343 = 0.0;
for (; (k_75343 < 7.0); (k_75343 = (k_75343 + 1.0))) {
{
Value b_75344 = ({ const Value t170020[] = {({ Value t170021 = get(E2_75342, NM(122), SITE(113050)); add(t170021, Value((k_75343 * 0.52))); }), Value(3.64)}; call(G.flight2_2725, undefined, t170020, uint32_t(2)); });
(void)({ const Value t170022[] = {E2_75342, Value(({ double t170024 = (truthy(double(i32(num(get(b_75344, NM(115), SITE(113051)))) & i32(1.0))) ? 1.0 : (-1.0)); (t170024 * num(({ const Value t170023[] = {Value((-0.35)), Value(0.35), get(b_75344, NM(853), SITE(113052))}; call(G.mix3_223, undefined, t170023, uint32_t(3)); }))); })), add(Value(1.1), get(b_75344, NM(182), SITE(113053))), ({ Value t170025 = listed({listed({Value(230.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(200.0), Value(70.0)}), listed({Value(90.0), Value(170.0), Value(200.0)})}); element(t170025, Jmod(k_75343, 3.0)); }), Value(0.07)}; call(G.ball3_2728, undefined, t170022, uint32_t(5)); });
}
} }
for (Walk t170026(({ const Value t170028 = listed({Value((-2.6)), Value(2.5), Value(3.2)}); invoke(t170028, NM(51), SITE(113054), nullptr, uint32_t(0)); })); t170026.next();) { const Value t170027 = listOf(t170026.now()); Value i_75345 = element(t170027, 0.0); Value x_75346 = element(t170027, 1.0);
(void)({ const Value t170029[] = {E2_75342, add(Value(2.0), i_75345), x_75346, made(SHAPE(4), {element(listed({TX(791), TX(974), TX(60)}), i_75345), Value((less(x_75346, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.kid2_2729, undefined, t170029, uint32_t(4)); });
}
return undefined;
}
// more 89591
Value w12437(const Call& c) { (void)c;     Value K_75537 = c[0]; Value Q2_75538 = c[1]; Value U2_75539 = c[2]; 
return f3127(K_75537, Q2_75538, 57.4, U2_75539);
}
// function 89674
Value w12453(const Call& c) { (void)c;   const Value K_75564 = c.fn->held_()[0]; const Value U2_75566 = c.fn->held_()[1];  Value q2_75570 = c[0]; 
return ({ const Value t170445 = K_75564; ({ const Value t170446[] = {({ const Value t170447 = U2_75566; ({ const Value t170448[] = {q2_75570}; invoke(t170447, NM(633), SITE(113367), t170448, uint32_t(1)); }); })}; invoke(t170445, NM(233), SITE(113368), t170446, uint32_t(1)); }); });
}
// s2 90537
double f12461(Value X_75599, Value sum5_75594) { 
return (num(sum5_75594) - num(X_75599));
}
Value w12461(const Call& c) { (void)c; const Value sum5_75594 = c.fn->held_()[0]; return Value(f12461(c[0], sum5_75594)); }
// matOf 93014
Value w12610(const Call& c) { (void)c;     Value K_76326 = c[0]; Value T4_76327 = c[1]; 
Value f3_76328 = Value(function(w12611, "f3", 1, {T4_76327}, 2));
(void)({ const Value t172450 = Value(function(w12612, "", 1, {K_76326}, 2)); set(f3_76328, NM(1631), t172450, SITE(114520)); t172450; });
return f3_76328;
}
// function 93941
Value w12685(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_76768 = c.fn->held_()[0]; const Value K_76765 = c.fn->held_()[1]; const Value P14_76771 = c.fn->held_()[2];  Value t_76772 = c[0]; Value a2_76773 = c[1]; Value b_76774 = c[2]; Value h4_76775 = c[3]; Value col_76776 = c[4]; Value t173570 = c[5]; if (t173570.undef()) t173570 = TX(11); Value al_76777 = t173570; Value t173571 = c[6]; if (t173571.undef()) t173571 = Value(700.0); Value w_76778 = t173571; 
if (((num(h4_76775) * num(m3_76768)) < 3.2)) {
return undefined;
}
const Value t173572 = K_76765; needObject(t173572); Value c2_76779 = get(t173572, NM(128), SITE(115192));
(void)({ const Value t173574 = ({ const Value t173573[] = {Value((num(h4_76775) * num(m3_76768))), w_76778}; call(G.JF_2955, undefined, t173573, uint32_t(2)); }); set(c2_76779, NM(24), t173574, SITE(115193)); t173574; });
(void)({ const Value t173575 = al_76777; set(c2_76779, NM(28), t173575, SITE(115194)); t173575; });
(void)({ const Value t173576 = col_76776; set(c2_76779, NM(25), t173576, SITE(115195)); t173576; });
(void)({ const Value t173577 = c2_76779; ({ const Value t173578[] = {t_76772, ({ const Value t173579 = P14_76771; ({ const Value t173580[] = {a2_76773}; invoke(t173579, NM(83), SITE(115196), t173580, uint32_t(1)); }); }), ({ const Value t173581 = P14_76771; ({ const Value t173582[] = {b_76774}; invoke(t173581, NM(241), SITE(115197), t173582, uint32_t(1)); }); })}; invoke(t173577, NM(29), SITE(115198), t173578, uint32_t(3)); }); });
(void)({ const Value t173583 = TX(12); set(c2_76779, NM(28), t173583, SITE(115199)); t173583; });
return undefined;
}
// setHall 95994
Value w12823(const Call& c) { Globals& G = *now_; (void)c;     Value f3_77445 = c[0]; 
(void)(G.hall2_3058 = f3_77445);
return undefined;
}
// footbridge 97348
Value w12882(const Call& c) { Globals& G = *now_; (void)c;     Value K_77880 = c[0]; Value i_77881 = c[1]; Value T4_77882 = c[2]; 
Value P14_77883 = ({ const Value t175712[] = {K_77880, T4_77882}; call(G.at6_3072, undefined, t175712, uint32_t(2)); }); Value q2_77884 = get(T4_77882, NM(240), SITE(116225)); double w_77885 = 46.0;
Value deck4_77887 = Value(array()); Value top2_77888 = Value(array()); Value l_77889 = Value(array());
{ double e_77891 = 0.0;
for (; (e_77891 <= 16.0); (e_77891 = (e_77891 + 1.0))) {
{
double u_77892 = (e_77891 / 16.0);
(void)({ const Value t175714 = deck4_77887; ({ const Value t175715[] = {listed({Value(((-w_77885) + ((2.0 * w_77885) * u_77892))), Value(f12883(u_77892, K_77880))})}; invoke(t175714, NM(2), SITE(116226), t175715, uint32_t(1)); }); });
(void)({ const Value t175716 = top2_77888; ({ const Value t175717[] = {listed({Value(((-w_77885) + ((2.0 * w_77885) * u_77892))), Value((22.0 - (11.4 * std::sin((u_77892 * M_PI)))))})}; invoke(t175716, NM(2), SITE(116227), t175717, uint32_t(1)); }); });
(void)({ const Value t175718 = l_77889; ({ const Value t175719[] = {listed({element(deck4_77887, e_77891), element(top2_77888, e_77891)})}; invoke(t175718, NM(2), SITE(116228), t175719, uint32_t(1)); }); });
}
} }
for (Walk t175720(listed({Value((-w_77885)), Value(w_77885)})); t175720.next();) { Value a2_77893 = t175720.now();
{
(void)({ const Value t175721 = P14_77883; ({ const Value t175722[] = {Value((num(a2_77893) - 1.4)), Value((-4.0)), Value(2.8), Value(27.0), ({ const Value t175723[] = {listed({Value(166.0), Value(162.0), Value(152.0)})}; call(q2_77884, undefined, t175723, uint32_t(1)); })}; invoke(t175721, NM(82), SITE(116229), t175722, uint32_t(5)); }); });
(void)({ const Value t175724 = P14_77883; ({ const Value t175725[] = {listed({listed({Value((num(a2_77893) - ((14.0 * Jsign(num(a2_77893))) * (-1.0)))), Value((-8.0))}), listed({add(a2_77893, Value(((14.0 * Jsign(num(a2_77893))) * (-0.2)))), Value(13.0)}), listed({add(a2_77893, Value((Jsign(num(a2_77893)) * 26.0))), Value(18.0)}), listed({add(a2_77893, Value((Jsign(num(a2_77893)) * 30.0))), Value((-8.0))})}), ({ const Value t175726[] = {listed({Value(66.0), Value(92.0), Value(56.0)})}; call(q2_77884, undefined, t175726, uint32_t(1)); })}; invoke(t175724, NM(245), SITE(116230), t175725, uint32_t(2)); }); });
(void)({ const Value t175727[] = {K_77880, P14_77883, add(a2_77893, Value((Jsign(num(a2_77893)) * 12.0))), Value(13.0), TX(2293), Value(1.0), null, Value(12.0)}; call(G.grow2_3006, undefined, t175727, uint32_t(8)); });
(void)({ const Value t175728[] = {K_77880, P14_77883, add(a2_77893, Value((Jsign(num(a2_77893)) * 20.0))), Value(17.0), TX(2330), Value(2.0), null, Value(14.0)}; call(G.grow2_3006, undefined, t175728, uint32_t(8)); });
}
}
(void)({ const Value t175729 = P14_77883; ({ const Value t175730[] = {l_77889, get(T4_77882, NM(48), SITE(116231)), Value(0.7)}; invoke(t175729, NM(246), SITE(116232), t175730, uint32_t(3)); }); });
(void)({ const Value t175731 = P14_77883; ({ const Value t175732[] = {listed({top2_77888}), ({ const Value t175733[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; call(q2_77884, undefined, t175733, uint32_t(1)); }), Value(1.4)}; invoke(t175731, NM(246), SITE(116233), t175732, uint32_t(3)); }); });
(void)({ const Value t175734 = P14_77883; ({ const Value t175735[] = {listed({deck4_77887}), ({ const Value t175736[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(q2_77884, undefined, t175736, uint32_t(1)); }), Value(Jmax(1.8, (0.5 * num(get(P14_77883, NM(235), SITE(116234))))))}; invoke(t175734, NM(246), SITE(116235), t175735, uint32_t(3)); }); });
if (less(get(get(K_77880, NM(171), SITE(116236)), NM(263), SITE(116237)), Value(0.3), 1)) {
{ double e_77894 = 0.0;
for (; (e_77894 < 2.0); (e_77894 = (e_77894 + 1.0))) {
{
double u_77895 = Jmod(num(({ double t175741 = ({ double t175738 = (num(get(K_77880, NM(123), SITE(116238))) * 0.012); (t175738 + (e_77894 * 0.37)); }); add(Value(t175741), ({ const Value t175739 = T4_77882; ({ const Value t175740[] = {Value(3.0)}; invoke(t175739, NM(126), SITE(116239), t175740, uint32_t(1)); }); })); })), 1.0); double x_77896 = ((-w_77885) + ((2.0 * w_77885) * u_77895)); Value k_77897 = ({ const Value t175742 = K_77880; ({ const Value t175743[] = {({ Value t175744 = get(i_77881, NM(106), SITE(116240)); add(t175744, Value(e_77894)); })}; invoke(t175742, NM(353), SITE(116241), t175743, uint32_t(1)); }); }); double a2_77898 = Jmin(Jmin(1.0, (u_77895 * 12.0)), ((1.0 - u_77895) * 12.0));
(void)({ const Value t175745 = P14_77883; ({ const Value t175746[] = {listed({listed({listed({Value(x_77896), Value((f12883(u_77895, K_77880) + 0.4))}), listed({Value(x_77896), Value((f12883(u_77895, K_77880) + 1.6))})})}), ({ const Value t175747 = K_77880; ({ const Value t175748[] = {({ const Value t175749 = K_77880; ({ const Value t175750[] = {get(k_77897, NM(130), SITE(116242))}; invoke(t175749, NM(1474), SITE(116243), t175750, uint32_t(1)); }); }), Value(a2_77898)}; invoke(t175747, NM(233), SITE(116244), t175748, uint32_t(2)); }); }), Value(Jmax(1.2, (0.4 * num(get(P14_77883, NM(235), SITE(116245))))))}; invoke(t175745, NM(246), SITE(116246), t175746, uint32_t(3)); }); });
(void)({ const Value t175751 = P14_77883; ({ const Value t175752[] = {Value(x_77896), Value((f12883(u_77895, K_77880) + 1.9)), Value(0.2), ({ const Value t175753 = K_77880; ({ const Value t175754[] = {({ const Value t175755 = K_77880; ({ const Value t175756[] = {get(k_77897, NM(132), SITE(116247))}; invoke(t175755, NM(1474), SITE(116248), t175756, uint32_t(1)); }); }), Value(a2_77898)}; invoke(t175753, NM(233), SITE(116249), t175754, uint32_t(2)); }); }), Value(false)}; invoke(t175751, NM(231), SITE(116250), t175752, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// bearsign 99072
Value w13055(const Call& c) { Globals& G = *now_; (void)c;     Value K_79066 = c[0]; Value q2_79067 = c[1]; Value T4_79068 = c[2]; 
Value P14_79069 = ({ const Value t179208[] = {K_79066, T4_79068}; call(G.at7_3111, undefined, t179208, uint32_t(2)); }); Value f3_79070 = ({ const Value t179209[] = {K_79066}; call(G.near6_2238, undefined, t179209, uint32_t(1)); });
(void)({ const Value t179210[] = {K_79066, P14_79069, Value(0.0), Value(2.5)}; call(G.mast3_3120, undefined, t179210, uint32_t(4)); });
(void)({ const Value t179211 = P14_79069; ({ const Value t179212[] = {Value((-0.65)), Value(1.2), Value(1.3), Value(1.4), ({ const Value t179213[] = {listed({Value(240.0), Value(200.0), Value(50.0)})}; call(f3_79070, undefined, t179213, uint32_t(1)); })}; invoke(t179211, NM(82), SITE(118146), t179212, uint32_t(5)); }); });
(void)({ const Value t179214 = P14_79069; ({ const Value t179215[] = {listed({listed({Value((-0.42)), Value(1.74)}), listed({Value((-0.4)), Value(2.2), Value(0.0), Value(2.24)}), listed({Value(0.4), Value(2.2), Value(0.42), Value(1.74)}), listed({Value(0.2), Value(1.6), Value(0.0), Value(1.62)}), listed({Value((-0.2)), Value(1.6), Value((-0.42)), Value(1.74)})}), ({ const Value t179216[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_79070, undefined, t179216, uint32_t(1)); })}; invoke(t179214, NM(481), SITE(118147), t179215, uint32_t(2)); }); });
(void)({ const Value t179217 = P14_79069; ({ const Value t179218[] = {Value((-0.28)), Value(2.2), Value(0.1), ({ const Value t179219[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_79070, undefined, t179219, uint32_t(1)); }), Value(false)}; invoke(t179217, NM(231), SITE(118148), t179218, uint32_t(5)); }); });
(void)({ const Value t179220 = P14_79069; ({ const Value t179221[] = {Value(0.28), Value(2.2), Value(0.1), ({ const Value t179222[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_79070, undefined, t179222, uint32_t(1)); }), Value(false)}; invoke(t179220, NM(231), SITE(118149), t179221, uint32_t(5)); }); });
(void)({ const Value t179223 = P14_79069; ({ const Value t179224[] = {TX(8698), Value(0.0), Value(1.3), Value(0.22), ({ const Value t179225[] = {listed({Value(190.0), Value(40.0), Value(36.0)})}; call(f3_79070, undefined, t179225, uint32_t(1)); })}; invoke(t179223, NM(37), SITE(118150), t179224, uint32_t(5)); }); });
return undefined;
}
// valley3 99677
Value w13120(const Call& c) { Globals& G = *now_; (void)c;     Value X_79373 = c[0]; Value z_79374 = c[1]; Value base10_79375 = c[2]; Value k_79376 = c[3]; Value sd_79377 = c[4]; 
Value n3_79378 = ({ const Value t179828[] = {sd_79377, k_79376, X_79373, Value(((num(z_79374) * 0.42) + 200.0)), Value(((num(z_79374) * 0.15) + 60.0)), Value(((num(z_79374) * 0.05) + 20.0))}; call(G.N34_3159, undefined, t179828, uint32_t(6)); }); double edge5_79379 = (210.0 + (90.0 * num(({ const Value t179829[] = {sd_79377, Value(611.0), Value((num(X_79373) / 1100.0))}; call(G.noise_227, undefined, t179829, uint32_t(3)); })))); double off3_79380 = Jmax(0.0, (num(z_79374) - edge5_79379)); Value r_79381 = ({ const Value t179830[] = {sd_79377, add(k_79376, Value(100.0)), X_79373, Value(((num(z_79374) * 0.24) + 260.0))}; call(G.ribs2_3161, undefined, t179830, uint32_t(4)); });
return Value(({ double t179835 = ({ double t179834 = ({ double t179833 = ({ double t179832 = ({ double t179831 = (num(base10_79375) - 0.5); (t179831 + ((Jmin(num(z_79374), 260.0) * 0.006) * num(n3_79378))); }); (t179832 + ((Jmin(off3_79380, 900.0) * 0.5) * (0.3 + (1.0 * num(r_79381))))); }); (t179833 + (less(z_79374, Value(1500.0), 1) ? (200.0 * num(r_79381)) : 0.0)); }); (t179834 + (less(z_79374, Value(5000.0), 1) ? (460.0 * num(r_79381)) : 0.0)); }); (t179835 + (less(z_79374, Value(12000.0), 1) ? (700.0 * num(r_79381)) : 0.0)); }));
}
// sizeOf 100732
Value w13193(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_79658 = c[0]; 
Value S37_79659 = get(self, NM(3089), SITE(118839)); double most_79660 = (truthy(({ const Value t180323 = G.SMALL5_3197; ({ const Value t180324[] = {name_79658}; invoke(t180323, NM(57), SITE(118840), t180324, uint32_t(1)); }); })) ? 0.46 : 0.74); Value T4_79661 = ({ const Value t180326 = self; Value t180325 = get(t180326, NM(3090), SITE(118841)); if (!truthy(t180325)) { t180325 = construct(global(NM(396), SITE(118843)), nullptr, uint32_t(0)); set(t180326, NM(3090), t180325, SITE(118842)); } t180325; });
if (!truthy(S37_79659)) {
return Value(most_79660);
}
Value v_79662 = ({ const Value t180327 = T4_79661; ({ const Value t180328[] = {name_79658}; invoke(t180327, NM(176), SITE(118844), t180328, uint32_t(1)); }); });
if (({ Value t180329 = v_79662; equal(t180329, ({ 0.0; undefined; })); })) {
{
Box* w_79663 = box(Value(0.1)); Box* h4_79664 = box(Value(1.0));

(void)f13194(element(S37_79659, name_79658), w_79663, h4_79664);
(void)f13194(element(S37_79659, add(name_79658, TX(104))), w_79663, h4_79664);
(void)({ const Value t180330 = T4_79661; ({ const Value t180331[] = {name_79658, (v_79662 = Value(({ double t180332 = (0.455 / num(w_79663->v)); Jmin(Jmin(most_79660, t180332), (0.955 / num(h4_79664->v))); })))}; invoke(t180330, NM(179), SITE(118845), t180331, uint32_t(2)); }); });
}
}
return v_79662;
}
// function 101795
Value w13275(const Call& c) { (void)c;   const Value X_80111 = c.fn->held_()[0];  Value t_80112 = c[0]; 
return Value((less(X_80111, Value((num(get(t_80112, NM(77), SITE(119271))) - 32.0)), 1) && less(X_80111, add(get(t_80112, NM(75), SITE(119272)), Value(32.0)), 0)));
}
// dim4 101957
Value w13277(const Call& c) { (void)c;     Value c2_80117 = c[0]; Value k_80118 = c[1]; 
return listed({Value((num(element(c2_80117, 0.0)) * num(k_80118))), Value((num(element(c2_80117, 1.0)) * num(k_80118))), Value((num(element(c2_80117, 2.0)) * num(k_80118)))});
}
// rope2 103697
Value w13401(const Call& c) { Globals& G = *now_; (void)c;     Value K_80914 = c[0]; Value a2_80915 = c[1]; Value b_80916 = c[2]; Value d_80917 = c[3]; 
{ double X_80918 = (std::ceil((num(a2_80915) / 4.0)) * 4.0);
for (; less(Value(X_80918), b_80916, 0); (void)(X_80918 = (X_80918 + 4.0))) {
{
(void)({ const Value t182418 = K_80914; ({ const Value t182419[] = {Value(X_80918), d_80917, Value(0.0), Value(1.05), Value(0.05), get(G.C2_3308, NM(621), SITE(119966))}; invoke(t182418, NM(460), SITE(119967), t182419, uint32_t(6)); }); });
(void)({ const Value t182420 = K_80914; ({ const Value t182421[] = {Value(X_80918), Value(0.95), d_80917, Value((X_80918 + 2.0)), Value(0.84), d_80917, Value(0.03), get(G.C2_3308, NM(332), SITE(119968))}; invoke(t182420, NM(576), SITE(119969), t182421, uint32_t(8)); }); });
(void)({ const Value t182422 = K_80914; ({ const Value t182423[] = {Value((X_80918 + 2.0)), Value(0.84), d_80917, Value((X_80918 + 4.0)), Value(0.95), d_80917, Value(0.03), get(G.C2_3308, NM(332), SITE(119970))}; invoke(t182422, NM(576), SITE(119971), t182423, uint32_t(8)); }); });
}
} }
return undefined;
}
// free4 104147
bool f13423(Value a2_81088, Value b_81089, Value g_81081) { 
return !(less(a2_81088, add(element(g_81081, 1.0), Value(0.8)), 0) && less(b_81089, Value((num(element(g_81081, 0.0)) - 0.6)), 1));
}
// mixc9 105747
Value w13517(const Call& c) { Globals& G = *now_; (void)c;     Value a2_81530 = c[0]; Value b_81531 = c[1]; Value t_81532 = c[2]; 
return listed({({ const Value t184275[] = {element(a2_81530, 0.0), element(b_81531, 0.0), t_81532}; call(G.mix3_223, undefined, t184275, uint32_t(3)); }), ({ const Value t184276[] = {element(a2_81530, 1.0), element(b_81531, 1.0), t_81532}; call(G.mix3_223, undefined, t184276, uint32_t(3)); }), ({ const Value t184277[] = {element(a2_81530, 2.0), element(b_81531, 2.0), t_81532}; call(G.mix3_223, undefined, t184277, uint32_t(3)); })});
}
// near 105796
Value w13524(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_81555 = c[0]; Value b_81556 = c[1]; 
Value w_81557 = get(self, NM(4), SITE(121103)); Value T4_81558 = construct(global(NM(454), SITE(121104)), nullptr, uint32_t(0));
for (Walk t184322(listed({a2_81555, b_81556})); t184322.next();) { Value s2_81562 = t184322.now();
{
Value t2_81563 = get(({ const Value t184323 = w_81557; ({ const Value t184324[] = {s2_81562}; invoke(t184323, NM(87), SITE(121105), t184324, uint32_t(1)); }); }), NM(1290), SITE(121106));
if (truthy(({ const Value t184328 = ({ const Value t184326 = t2_81563; !truthy(t184326) ? t184326 : Value(({ Value t184325 = get(t2_81563, NM(75), SITE(121107)); less(t184325, Value((num(a2_81555) - 60.0)), 1); })); }); !truthy(t184328) ? t184328 : Value(({ Value t184327 = get(t2_81563, NM(77), SITE(121108)); less(t184327, add(b_81556, Value(60.0)), 0); })); }))) {
(void)({ const Value t184329 = T4_81558; ({ const Value t184330[] = {t2_81563}; invoke(t184329, NM(232), SITE(121109), t184330, uint32_t(1)); }); });
}
}
}
if (!truthy(get(T4_81558, NM(177), SITE(121110)))) {
{
for (Walk t184331(({ const Value t184332 = w_81557; ({ const Value t184333[] = {Value((num(a2_81555) - 60.0)), add(b_81556, Value(60.0)), TX(47)}; invoke(t184332, NM(74), SITE(121111), t184333, uint32_t(3)); }); })); t184331.next();) { Value t2_81564 = t184331.now();
if ((({ Value t184334 = get(t2_81564, NM(75), SITE(121112)); less(t184334, Value((num(a2_81555) - 60.0)), 1); }) && ({ Value t184335 = get(t2_81564, NM(77), SITE(121113)); less(t184335, add(b_81556, Value(60.0)), 0); }))) {
(void)({ const Value t184336 = T4_81558; ({ const Value t184337[] = {({ const Value t184338 = self; ({ const Value t184339[] = {t2_81564}; invoke(t184338, NM(107), SITE(121114), t184339, uint32_t(1)); }); })}; invoke(t184336, NM(232), SITE(121115), t184337, uint32_t(1)); }); });
}
}
}
}
Value domes2_81559 = ({ const Value t184341 = ({ const Value t184340[] = {w_81557, Value((num(a2_81555) - 60.0)), add(b_81556, Value(60.0))}; call(G.domesNear_2676, undefined, t184340, uint32_t(3)); }); ({ const Value t184342[] = {Value(function(w13525, "", 1, {a2_81555, b_81556}, 2))}; invoke(t184341, NM(52), SITE(121116), t184342, uint32_t(1)); }); }); Value locks2_81560 = ({ const Value t184343[] = {w_81557, Value((num(a2_81555) - 20.0)), add(b_81556, Value(20.0))}; call(G.locksNear_2649, undefined, t184343, uint32_t(3)); });
if (((!truthy(get(T4_81558, NM(177), SITE(121117))) && !truthy(lengthOf(domes2_81559, SITE(121118)))) && !truthy(lengthOf(locks2_81560, SITE(121119))))) {
return null;
}
Value t_81561 = ({ const Value t184345 = element(({ Arr* t184344 = array(1); spread(t184344, T4_81558); Value{t184344}; }), 0.0); truthy(t184345) ? t184345 : null; });
return made(SHAPE(1970), {t_81561, (truthy(t_81561) ? ({ const Value t184346 = get(t_81561, NM(76), SITE(121120)); ({ const Value t184347[] = {Value(function(w13526, "", 1, {a2_81555, b_81556}, 2))}; invoke(t184346, NM(52), SITE(121121), t184347, uint32_t(1)); }); }) : Value(array())), domes2_81559, locks2_81560});
}
// D9 106337
Value f13651(Value v_82254) { 
return listed({element(v_82254, 0.0), Value((num(element(v_82254, 1.0)) - 7.0)), element(v_82254, 2.0)});
}
// function 106351
Value w13656(const Call& c) { (void)c;   const Value f3_82275 = c.fn->held_()[0];  Value q2_82278 = c[0]; 
return Value((({ Value t185367 = get(f3_82275, NM(77), SITE(121672)); less(t185367, Value((num(get(q2_82278, NM(95), SITE(121673))) - 0.05)), 1); }) && ({ Value t185368 = get(f3_82275, NM(77), SITE(121674)); less(t185368, add(get(q2_82278, NM(96), SITE(121675)), Value(0.05)), 0); })));
}
// function 106379
Value w13661(const Call& c) { (void)c;   Box* s2_82310 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_82312 = c[0]; 
return Value((({ Value t185427 = s2_82310->v; less(t185427, Value((num(get(e_82312, NM(95), SITE(121711))) - 2.0)), 1); }) && ({ Value t185428 = s2_82310->v; less(t185428, add(get(e_82312, NM(96), SITE(121712)), Value(2.0)), 0); })));
}
// free 106605
Value w13741(const Call& c) { (void)c;      
return undefined;
}
// mesh 106885
Value w13767(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_82787 = c[0]; Value out10_82788 = c[1]; Value i_82789 = c[2]; 
Value V3_82790 = Value(array()); Value N8_82791 = get(self, NM(3147), SITE(122373)); Value NH2_82792 = get(self, NM(3148), SITE(122374)); Value T4_82793 = get(self, NM(1302), SITE(122375)); double o0_82794 = (({ Value t186142 = get(i_82789, NM(135), SITE(122376)); (num(t186142) * G.CHUNK_3381); }) - 60.0); Value l_82795 = ({ const Value t186150 = ({ const Value t186148 = ({ const Value t186146 = ({ const Value t186145 = ({ const Value t186143 = get(self, NM(909), SITE(122377)); ({ const Value t186144[] = {get(i_82789, NM(135), SITE(122378))}; invoke(t186143, NM(176), SITE(122379), t186144, uint32_t(1)); }); }); truthy(t186145) ? t186145 : Value(array()); }); ({ const Value t186147[] = {Value(function(w13768, "", 1, {}, 2))}; invoke(t186146, NM(52), SITE(122380), t186147, uint32_t(1)); }); }); ({ const Value t186149[] = {Value(function(w13769, "", 1, {Value(o0_82794)}, 2))}; invoke(t186148, NM(16), SITE(122381), t186149, uint32_t(1)); }); }); ({ const Value t186151[] = {Value(function(w13770, "", 2, {}, 2))}; invoke(t186150, NM(67), SITE(122382), t186151, uint32_t(1)); }); });
for (Walk t186152(l_82795); t186152.next();) { const Value t186153 = listOf(t186152.now()); Value e_82800 = element(t186153, 1.0);
{
const Value t186154 = e_82800; needObject(t186154); Value d_82801 = get(t186154, NM(217), SITE(122383)); Value s2_82802 = get(t186154, NM(77), SITE(122384)); Value side7_82803 = get(t186154, NM(84), SITE(122385));
if (truthy(({ const bool t186157 = (less(side7_82803, Value(0.0), 1) && less(get(e_82800, NM(108), SITE(122386)), Value(130.0), 0)); !t186157 ? Value(t186157) : ({ const Value t186155 = get(i_82789, NM(2799), SITE(122387)); ({ const Value t186156[] = {Value(function(w13771, "", 1, {s2_82802}, 2))}; invoke(t186155, NM(55), SITE(122388), t186156, uint32_t(1)); }); }); }))) {
continue;
}
Value f3_82804 = ({ const Value t186158 = sc_82787; ({ const Value t186159[] = {s2_82802, out10_82788}; invoke(t186158, NM(173), SITE(122389), t186159, uint32_t(2)); }); }); bool wall4_82805 = equal(get(d_82801, NM(56), SITE(122390)), TX(1078)); Value lat2_82806 = ({ const Value t186160 = T4_82793; ({ const Value t186161[] = {side7_82803, f3_82804, (wall4_82805 ? Value((num(get(e_82800, NM(108), SITE(122391))) - 33.0)) : get(e_82800, NM(108), SITE(122392)))}; invoke(t186160, NM(394), SITE(122393), t186161, uint32_t(3)); }); }); Value o_82807 = ({ const Value t186162[] = {f3_82804, lat2_82806}; call(G.bow2_3193, undefined, t186162, uint32_t(2)); }); Value x_82808 = ({ Value t186163 = get(f3_82804, NM(7), SITE(122394)); add(t186163, Value((num(get(f3_82804, NM(128), SITE(122395))) * num(o_82807)))); }); Value z_82809 = ({ Value t186164 = get(f3_82804, NM(108), SITE(122396)); add(t186164, Value((num(get(f3_82804, NM(115), SITE(122397))) * num(o_82807)))); }); double y_82810 = ({ Value t186165 = get(e_82800, NM(182), SITE(122398)); (num(t186165) - num(get(out10_82788, NM(8), SITE(122399)))); }); const Value t186166 = listOf(get(d_82801, NM(82), SITE(122400))); Value a2_82813 = element(t186166, 0.0); Value b0_82814 = element(t186166, 1.0); Value b_82815 = element(t186166, 2.0); Value t_82816 = element(t186166, 3.0);
if ((!wall4_82805 && !truthy(get(d_82801, NM(1802), SITE(122401))))) {
{
for (Walk t186167(listed({listed({a2_82813, b0_82814}), listed({b_82815, b0_82814}), listed({b_82815, t_82816}), listed({a2_82813, b0_82814}), listed({b_82815, t_82816}), listed({a2_82813, t_82816})})); t186167.next();) { const Value t186168 = listOf(t186167.now()); Value m3_82824 = element(t186168, 0.0); Value h4_82825 = element(t186168, 1.0);
(void)({ const Value t186169 = V3_82790; ({ const Value t186170[] = {x_82808, add(Value(y_82810), h4_82825), z_82809, Value(f13772(m3_82824, d_82801, e_82800, N8_82791)), Value(f13773(h4_82825, d_82801, NH2_82792)), m3_82824, Value(1.0)}; invoke(t186169, NM(2), SITE(122402), t186170, uint32_t(7)); }); });
}
continue;
}
}
Value F6_82817 = Value(function(w13774, "F6", 5, {side7_82803, V3_82790, x_82808, f3_82804, Value(y_82810), z_82809, b0_82814, t_82816, d_82801, e_82800, N8_82791, NH2_82792}, 2));
double deep4_82819 = (equal(get(d_82801, NM(56), SITE(122403)), TX(664)) ? 10.0 : Jmin(26.0, (8.0 + ((num(b_82815) - num(a2_82813)) * 0.4)))); double near13_82820 = (less(side7_82803, Value(0.0), 0) ? 2.0 : 3.0);
if (truthy(get(d_82801, NM(1802), SITE(122404)))) {
for (Walk t186171(get(d_82801, NM(1802), SITE(122405))); t186171.next();) { Value g_82837 = t186171.now();
{
Value m3_82838 = element(g_82837, near13_82820); Value w_82839 = add(m3_82838, Value(({ double t186173 = (less(side7_82803, Value(0.0), 0) ? 1.0 : (-1.0)); (t186173 * Jmin(deep4_82819, (({ Value t186172 = element(g_82837, 3.0); (num(t186172) - num(element(g_82837, 2.0))); }) * 0.9))); })));
(void)({ Value t186174 = listed({m3_82838, Value(deep4_82819), element(g_82837, 0.0), w_82839, Value(0.7)}); Value t186175 = listed({m3_82838, Value(0.02), element(g_82837, 0.0), m3_82838, Value(0.7)}); Value t186176 = listed({m3_82838, Value(0.02), element(g_82837, 1.0), m3_82838, Value(0.7)}); f13775(t186174, t186175, t186176, listed({m3_82838, Value(deep4_82819), element(g_82837, 1.0), w_82839, Value(0.7)}), F6_82817); });
if (equal(get(d_82801, NM(56), SITE(122406)), TX(2111))) {
(void)({ Value t186177 = listed({element(g_82837, 2.0), Value(0.02), add(element(g_82837, 0.0), Value(0.01)), element(g_82837, 2.0), Value(0.42)}); Value t186178 = listed({element(g_82837, 3.0), Value(0.02), add(element(g_82837, 0.0), Value(0.01)), element(g_82837, 3.0), Value(0.42)}); Value t186179 = listed({element(g_82837, 3.0), Value(deep4_82819), add(element(g_82837, 0.0), Value(0.01)), element(g_82837, 3.0), Value(0.42)}); f13775(t186177, t186178, t186179, listed({element(g_82837, 2.0), Value(deep4_82819), add(element(g_82837, 0.0), Value(0.01)), element(g_82837, 2.0), Value(0.42)}), F6_82817); });
}
}
}
}
(void)({ Value t186180 = listed({a2_82813, Value(0.0), b0_82814, a2_82813, Value(1.0)}); Value t186181 = listed({b_82815, Value(0.0), b0_82814, b_82815, Value(1.0)}); Value t186182 = listed({b_82815, Value(0.0), t_82816, b_82815, Value(1.0)}); f13775(t186180, t186181, t186182, listed({a2_82813, Value(0.0), t_82816, a2_82813, Value(1.0)}), F6_82817); });
}
}
return V3_82790;
}
// span22 107007
Value w13797(const Call& c) { Globals& G = *now_; (void)c;     Value p_82962 = c[0]; Value x_82963 = c[1]; 
return ({ const Value t186315[] = {({ const Value t186316 = p_82962; ({ const Value t186317[] = {Value(function(w13798, "", 1, {}, 2))}; invoke(t186316, NM(16), SITE(122525), t186317, uint32_t(1)); }); }), x_82963}; call(G.span5_3406, undefined, t186315, uint32_t(2)); });
}
// wall 110563
Value w13962(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83477 = c[0]; 
if (truthy(({ const Value t187563 = get(self, NM(325), SITE(123443)); truthy(t187563) ? t187563 : get(get(self, NM(4), SITE(123444)), NM(92), SITE(123445)); }))) {
return Value(0.0);
}
Value l_83478 = get(self, NM(1824), SITE(123446));
if (((!truthy(l_83478) || less(X_83477, get(l_83478, NM(95), SITE(123447)), 0)) || less(X_83477, get(l_83478, NM(96), SITE(123448)), 1))) {
{
double a2_83479 = (num(X_83477) - 400.0); Value b_83480 = add(X_83477, Value(1600.0));
(void)(l_83478 = ({ const Value t187566 = made(SHAPE(1999), {Value(a2_83479), b_83480, ({ const Value t187564 = get(self, NM(78), SITE(123449)); ({ const Value t187565[] = {Value(a2_83479), b_83480}; invoke(t187564, NM(1356), SITE(123450), t187565, uint32_t(2)); }); })}); set(self, NM(1824), t187566, SITE(123451)); t187566; }));
}
}
for (Walk t187567(get(l_83478, NM(183), SITE(123452))); t187567.next();) { Value q2_83481 = t187567.now();
if ((less(X_83477, get(q2_83481, NM(95), SITE(123453)), 1) && less(X_83477, get(q2_83481, NM(96), SITE(123454)), 0))) {
return Value((({ double t187572 = ({ Value t187570 = get(q2_83481, NM(428), SITE(123455)); (num(t187570) * num(({ const Value t187568[] = {Value(({ double t187569 = (num(X_83477) - num(get(q2_83481, NM(95), SITE(123456)))); Jmin(t187569, (num(get(q2_83481, NM(96), SITE(123457))) - num(X_83477))); })), Value(0.0), Value(26.0)}; call(G.ease_225, undefined, t187568, uint32_t(3)); }))); }); (t187572 * (1.0 + (0.22 * num(({ const Value t187571[] = {get(get(self, NM(4), SITE(123458)), NM(106), SITE(123459)), Value(985.0), Value((num(X_83477) / 7.0))}; call(G.noise_227, undefined, t187571, uint32_t(3)); }))))); }) + 0.15));
}
}
return Value(0.0);
}
// RGN 111318
Value w14122(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_84265 = c.fn->held_()[0];  Value X_84281 = c[0]; 
const Value t189184 = listOf(({ const Value t189182 = w_84265; ({ const Value t189183[] = {X_84281}; invoke(t189182, NM(400), SITE(124891), t189183, uint32_t(1)); }); })); Value a2_84282 = element(t189184, 0.0); Value b_84283 = element(t189184, 1.0); Value t_84284 = element(t189184, 2.0);
return ({ const Value t189185[] = {({ const Value t189186 = get(element(get(get(self, NM(78), SITE(124892)), NM(372), SITE(124893)), a2_84282), NM(219), SITE(124894)); truthy(t189186) ? t189186 : Value(0.0); }), ({ const Value t189187 = get(element(get(get(self, NM(78), SITE(124895)), NM(372), SITE(124896)), b_84283), NM(219), SITE(124897)); truthy(t189187) ? t189187 : Value(0.0); }), t_84284}; call(G.mix3_223, undefined, t189185, uint32_t(3)); });
}
// constructor 112160
Value w14233(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_85090 = c[0]; Value world_85091 = c[1]; 
(void)({ const Value t190767 = gl_85090; set(self, NM(312), t190767, SITE(126682)); t190767; });
(void)({ const Value t190768 = world_85091; set(self, NM(4), t190768, SITE(126683)); t190768; });
(void)({ const Value t190773 = ({ const Value t190771 = ({ const Value t190769 = global(NM(5), SITE(126684)); ({ const Value t190770[] = {TX(18)}; invoke(t190769, NM(39), SITE(126685), t190770, uint32_t(1)); }); }); ({ const Value t190772[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t190771, NM(41), SITE(126686), t190772, uint32_t(2)); }); }); set(self, NM(128), t190773, SITE(126687)); t190773; });
(void)({ const Value t190774 = Value(array()); set(self, NM(135), t190774, SITE(126688)); t190774; });
(void)({ const double t190775 = 0.0; set(self, NM(1999), Value(t190775), SITE(126689)); t190775; });
return self;
}
// function 112637
Value w14284(const Call& c) { Globals& G = *now_; (void)c;   const Value B12_85319 = c.fn->held_()[0];  Value n3_85329 = c[0]; Value i_85330 = c[1]; 
return ({ const Value t191482[] = {n3_85329, element(get(B12_85319, NM(274), SITE(127413)), i_85330), Value(0.55)}; call(G.mix10_3608, undefined, t191482, uint32_t(3)); });
}
// bx 113905
Value w14316(const Call& c) { Globals& G = *now_; (void)c;     Value x02_85454 = c[0]; Value y02_85455 = c[1]; Value x12_85456 = c[2]; Value y12_85457 = c[3]; Value t191670 = c[4]; if (t191670.undef()) t191670 = Value(0.0); Value r_85458 = t191670; 
return ({ const Value t191671[] = {listed({x02_85454, y02_85455, r_85458}), listed({x12_85456, y02_85455, r_85458}), listed({x12_85456, y12_85457, r_85458}), listed({x02_85454, y12_85457, r_85458})}; call(G.pp_3627, undefined, t191671, uint32_t(4)); });
}
// back 116292
Value w14503(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85917 = c[0]; 
(void)f4596(P14_85917, MISSING);
(void)({ const Value t194119 = P14_85917; ({ const Value t194120[] = {({ const Value t194121[] = {Value((-122.0)), Value(236.0), Value(122.0), Value(239.6)}; call(G.bx_3628, undefined, t194121, uint32_t(4)); }), listed({Value(190.0), Value(116.0), Value(36.0)})}; invoke(t194119, NM(181), SITE(128189), t194120, uint32_t(2)); }); });
(void)({ const Value t194122 = P14_85917; ({ const Value t194123[] = {({ const Value t194124[] = {Value(30.0), Value(150.0), Value(52.0), Value(172.0), Value(1.0)}; call(G.bx_3628, undefined, t194124, uint32_t(5)); }), listed({Value(190.0), Value(40.0), Value(32.0)})}; invoke(t194122, NM(181), SITE(128190), t194123, uint32_t(2)); }); });
(void)({ const Value t194125 = P14_85917; ({ const Value t194126[] = {({ const Value t194127[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3628, undefined, t194127, uint32_t(5)); }), TX(2532)}; invoke(t194125, NM(96), SITE(128191), t194126, uint32_t(2)); }); });
(void)f4589(P14_85917, 132.0, undefined);
(void)({ const Value t194128[] = {P14_85917, Value(116.0), Value(126.0)}; call(G.tops_3707, undefined, t194128, uint32_t(3)); });
return undefined;
}
// nose 117935
Value w14616(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86239 = c[0]; 
Value v_86240 = ({ const Value t195983[] = {Value(102.0), Value(44.0), Value(180.0), Value(45.0), Value(6.0), Value(0.0), Value(0.6)}; call(G.pan2_3630, undefined, t195983, uint32_t(7)); });
(void)({ const Value t195984[] = {P14_86239, listed({listed({Value((-36.0)), Value(158.0), Value(2.0)}), listed({Value(36.0), Value(160.0), Value(4.0)})}), Value(0.7)}; call(G.crowd2_3741, undefined, t195984, uint32_t(3)); });
if (!truthy(get(get(P14_86239, NM(112), SITE(128802)), NM(540), SITE(128803)))) {
{
(void)({ Value t195985 = listed({Value(200.0), Value(190.0), Value(160.0)}); Value t195986 = listed({Value(146.0), Value(102.0), Value(74.0)}); f4578(P14_86239, Value(0.0), Value(152.0), 0.95, t195985, t195986, listed({Value(36.0), Value(30.0), Value(28.0)}), Value(true)); });
}
}
(void)({ const Value t195987 = P14_86239; ({ const Value t195988[] = {v_86240, Value(102.0), Value(180.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY3_3638, Value(0.34)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.4)})})}; invoke(t195987, NM(236), SITE(128804), t195988, uint32_t(4)); }); });
(void)({ const Value t195989 = P14_86239; ({ const Value t195990[] = {v_86240, Value(2.6), TX(2510), Value(1.0)}; invoke(t195989, NM(183), SITE(128805), t195990, uint32_t(4)); }); });
(void)({ const Value t195991 = P14_86239; ({ const Value t195992[] = {v_86240, Value(0.8), TX(1423), Value(0.8)}; invoke(t195991, NM(183), SITE(128806), t195992, uint32_t(4)); }); });
(void)({ const Value t195993 = P14_86239; ({ const Value t195994[] = {TX(9104), Value(1.1), TX(1424), Value(0.95)}; invoke(t195993, NM(183), SITE(128807), t195994, uint32_t(4)); }); });
Value f3_86241 = ({ const Value t195995[] = {listed({Value((-20.0)), Value(40.0), Value(6.0)}), listed({Value(20.0), Value(40.0), Value(6.0)}), listed({Value(44.0), Value(66.0), Value(14.0)}), listed({Value(47.0), Value(100.0), Value(5.0)}), listed({Value((-47.0)), Value(100.0), Value(5.0)}), listed({Value((-44.0)), Value(66.0), Value(14.0)})}; call(G.pp_3627, undefined, t195995, uint32_t(6)); });
(void)({ const Value t195996 = P14_86239; ({ const Value t195997[] = {({ const Value t195998[] = {listed({Value((-64.0)), Value(28.0)}), listed({Value(64.0), Value(28.0)}), listed({Value(64.0), Value(98.0)}), listed({Value((-64.0)), Value(98.0)})}; call(G.pp_3627, undefined, t195998, uint32_t(4)); }), TX(1424), Value(0.34)}; invoke(t195996, NM(181), SITE(128808), t195997, uint32_t(3)); }); });
(void)({ const Value t195999 = P14_86239; ({ const Value t196000[] = {f3_86241, TX(1446)}; invoke(t195999, NM(181), SITE(128809), t196000, uint32_t(2)); }); });
(void)({ const Value t196001 = P14_86239; ({ const Value t196002[] = {f3_86241, Value(40.0), Value(100.0), listed({listed({Value(0.0), G.SH_3636, Value(0.4)}), listed({Value(0.5), G.SH_3636, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t196001, NM(236), SITE(128810), t196002, uint32_t(4)); }); });
(void)({ const Value t196003 = P14_86239; ({ const Value t196004[] = {f3_86241, Value((-47.0)), Value(47.0), listed({listed({Value(0.0), G.SH_3636, Value(0.3)}), listed({Value(0.25), G.SH_3636, Value(0.0)}), listed({Value(0.75), G.SH_3636, Value(0.0)}), listed({Value(1.0), G.SH_3636, Value(0.3)})})}; invoke(t196003, NM(1804), SITE(128811), t196004, uint32_t(4)); }); });
(void)({ const Value t196005 = P14_86239; ({ const Value t196006[] = {f3_86241, Value(0.6), TX(2505), Value(0.7)}; invoke(t196005, NM(183), SITE(128812), t196006, uint32_t(4)); }); });
(void)({ const Value t196007 = P14_86239; ({ const Value t196008[] = {({ const Value t196009[] = {Value(60.0), Value(34.0), Value(63.0), Value(36.0), Value(1.0)}; call(G.pan2_3630, undefined, t196009, uint32_t(5)); }), TX(2562)}; invoke(t196007, NM(181), SITE(128813), t196008, uint32_t(2)); }); });
(void)({ const Value t196010 = P14_86239; ({ const Value t196011[] = {TX(9105), Value(3.0), TX(2531), Value(1.0)}; invoke(t196010, NM(183), SITE(128814), t196011, uint32_t(4)); }); });
Value m3_86242 = TX(9106);
(void)({ const Value t196012 = P14_86239; ({ const Value t196013[] = {m3_86242, TX(1446)}; invoke(t196012, NM(181), SITE(128815), t196013, uint32_t(2)); }); });
(void)({ const Value t196014 = P14_86239; ({ const Value t196015[] = {m3_86242, Value(0.5), TX(2505), Value(0.7)}; invoke(t196014, NM(183), SITE(128816), t196015, uint32_t(4)); }); });
(void)({ const Value t196016 = P14_86239; ({ const Value t196017[] = {({ const Value t196018[] = {Value(0.0), Value(78.0), Value(9.6)}; call(G.ov_3629, undefined, t196018, uint32_t(3)); }), TX(1423)}; invoke(t196016, NM(181), SITE(128817), t196017, uint32_t(2)); }); });
(void)({ const Value t196019 = P14_86239; ({ const Value t196020[] = {TX(180), glue({TX(9107)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t196019, NM(257), SITE(128818), t196020, uint32_t(3)); }); });
(void)({ const Value t196021 = P14_86239; ({ const Value t196022[] = {({ const Value t196023[] = {Value(0.0), Value(78.0), Value(9.6)}; call(G.ov_3629, undefined, t196023, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t196021, NM(183), SITE(128819), t196022, uint32_t(4)); }); });
(void)({ const Value t196024 = P14_86239; ({ const Value t196025[] = {TX(1857), ({ const Value t196026[] = {Value(30.0), Value(78.0), Value(4.6)}; call(G.ov_3629, undefined, t196026, uint32_t(3)); })}; invoke(t196024, NM(257), SITE(128820), t196025, uint32_t(2)); }); });
(void)({ const Value t196027 = P14_86239; ({ const Value t196028[] = {({ const Value t196029[] = {Value(30.0), Value(78.0), Value(5.0)}; call(G.ov_3629, undefined, t196029, uint32_t(3)); }), Value(1.0), TX(1423), Value(0.9)}; invoke(t196027, NM(1805), SITE(128821), t196028, uint32_t(4)); }); });
(void)({ const Value t196030 = P14_86239; ({ const Value t196031[] = {TX(9108), Value(1.8), TX(1423), Value(1.0)}; invoke(t196030, NM(1805), SITE(128822), t196031, uint32_t(4)); }); });
(void)({ const Value t196032 = P14_86239; ({ const Value t196033[] = {({ const Value t196034[] = {Value(60.0), Value(114.0), Value(70.0), Value(130.0), Value(3.0)}; call(G.bx_3628, undefined, t196034, uint32_t(5)); }), TX(2510)}; invoke(t196032, NM(96), SITE(128823), t196033, uint32_t(2)); }); });
return undefined;
}
// dash 119251
Value w14723(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86513 = c[0]; 
(void)({ const Value t197665 = P14_86513; ({ const Value t197666[] = {({ const Value t197667[] = {TX(9314)}; call(G.s_3757, undefined, t197667, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t197665, NM(181), SITE(129341), t197666, uint32_t(2)); }); });
(void)({ const Value t197668 = P14_86513; ({ const Value t197669[] = {({ const Value t197670[] = {TX(9315)}; call(G.s_3757, undefined, t197670, uint32_t(1)); }), Value((-33.0)), Value((-19.6)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t197668, NM(236), SITE(129342), t197669, uint32_t(4)); }); });
(void)({ const Value t197671 = P14_86513; ({ const Value t197672[] = {({ const Value t197673[] = {TX(9316)}; call(G.s_3757, undefined, t197673, uint32_t(1)); }), TX(2549)}; invoke(t197671, NM(181), SITE(129343), t197672, uint32_t(2)); }); });
(void)({ const Value t197674 = P14_86513; ({ const Value t197675[] = {({ const Value t197676[] = {TX(9316)}; call(G.s_3757, undefined, t197676, uint32_t(1)); }), Value((-42.0)), Value((-32.0)), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t197674, NM(236), SITE(129344), t197675, uint32_t(4)); }); });
(void)({ const Value t197677 = P14_86513; ({ const Value t197678[] = {({ const Value t197679[] = {TX(9317)}; call(G.s_3757, undefined, t197679, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.7)}; invoke(t197677, NM(183), SITE(129345), t197678, uint32_t(4)); }); });
(void)({ const Value t197680 = P14_86513; ({ const Value t197681[] = {({ const Value t197682[] = {TX(9318)}; call(G.s_3757, undefined, t197682, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t197680, NM(183), SITE(129346), t197681, uint32_t(4)); }); });
(void)({ const Value t197683 = P14_86513; ({ const Value t197684[] = {({ const Value t197685[] = {TX(9319)}; call(G.s_3757, undefined, t197685, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t197683, NM(181), SITE(129347), t197684, uint32_t(2)); }); });
(void)({ const Value t197686 = P14_86513; ({ const Value t197687[] = {({ const Value t197688[] = {TX(9320)}; call(G.s_3757, undefined, t197688, uint32_t(1)); }), TX(1424)}; invoke(t197686, NM(181), SITE(129348), t197687, uint32_t(2)); }); });
{ double y_86515 = (-23.4);
for (; (y_86515 > (-36.0)); (void)(y_86515 = (y_86515 - 2.1))) {
(void)({ const Value t197690 = P14_86513; ({ const Value t197691[] = {glue({TX(9321), Value(y_86515), TX(2502), Value((45.0 + (((-23.0) - y_86515) * 0.24))), TX(1), Value((y_86515 - 0.3))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t197690, NM(183), SITE(129349), t197691, uint32_t(4)); }); });
} }
(void)({ const Value t197692 = P14_86513; ({ const Value t197693[] = {({ const Value t197694[] = {TX(9322)}; call(G.s_3757, undefined, t197694, uint32_t(1)); }), listed({Value(84.0), Value(89.0), Value(94.0)})}; invoke(t197692, NM(181), SITE(129350), t197693, uint32_t(2)); }); });
(void)({ const Value t197695 = P14_86513; ({ const Value t197696[] = {({ const Value t197697[] = {TX(9323)}; call(G.s_3757, undefined, t197697, uint32_t(1)); }), TX(1424)}; invoke(t197695, NM(181), SITE(129351), t197696, uint32_t(2)); }); });
{ double q2_86516 = 0.0;
for (; (q2_86516 < 4.0); (q2_86516 = (q2_86516 + 1.0))) {
(void)({ const Value t197699 = P14_86513; ({ const Value t197700[] = {glue({TX(1643), Value((69.8 - (q2_86516 * 0.7))), TX(1), Value(((-40.0) - (q2_86516 * 1.9))), TX(2502), Value((76.0 - (q2_86516 * 1.5))), TX(1), Value(((-40.4) - (q2_86516 * 1.9)))}), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t197699, NM(183), SITE(129352), t197700, uint32_t(4)); }); });
} }
(void)({ const Value t197701 = P14_86513; ({ const Value t197702[] = {({ const Value t197703[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring3_3760, undefined, t197703, uint32_t(3)); }), TX(1424)}; invoke(t197701, NM(181), SITE(129353), t197702, uint32_t(2)); }); });
(void)({ const Value t197704 = P14_86513; ({ const Value t197705[] = {({ const Value t197706[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring3_3760, undefined, t197706, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.8)}; invoke(t197704, NM(183), SITE(129354), t197705, uint32_t(4)); }); });
(void)({ const Value t197707 = P14_86513; ({ const Value t197708[] = {({ const Value t197709[] = {Value(62.8), Value((-44.6)), Value(1.8)}; call(G.ring3_3760, undefined, t197709, uint32_t(3)); }), TX(1424)}; invoke(t197707, NM(181), SITE(129355), t197708, uint32_t(2)); }); });
Value H6_86514 = ({ const Value t197710[] = {TX(9324)}; call(G.m_3758, undefined, t197710, uint32_t(1)); });
(void)({ const Value t197711 = P14_86513; ({ const Value t197712[] = {H6_86514, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t197711, NM(181), SITE(129356), t197712, uint32_t(2)); }); });
(void)({ const Value t197713 = P14_86513; ({ const Value t197714[] = {({ const Value t197715[] = {TX(9325)}; call(G.s_3757, undefined, t197715, uint32_t(1)); }), Value(0.9), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t197713, NM(183), SITE(129357), t197714, uint32_t(4)); }); });
(void)({ const Value t197716 = P14_86513; ({ const Value t197717[] = {({ const Value t197718[] = {TX(9326)}; call(G.s_3757, undefined, t197718, uint32_t(1)); }), Value(0.25), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t197716, NM(1805), SITE(129358), t197717, uint32_t(4)); }); });
(void)({ const Value t197719 = P14_86513; ({ const Value t197720[] = {({ const Value t197721[] = {TX(9327)}; call(G.s_3757, undefined, t197721, uint32_t(1)); }), TX(1424)}; invoke(t197719, NM(96), SITE(129359), t197720, uint32_t(2)); }); });
(void)({ const Value t197722 = P14_86513; ({ const Value t197723[] = {({ const Value t197724[] = {TX(9328)}; call(G.s_3757, undefined, t197724, uint32_t(1)); }), listed({Value(16.0), Value(26.0), Value(32.0)})}; invoke(t197722, NM(96), SITE(129360), t197723, uint32_t(2)); }); });
(void)({ const Value t197725 = P14_86513; ({ const Value t197726[] = {({ const Value t197727[] = {Value(0.0), Value((-24.8)), Value(12.2)}; call(G.ring3_3760, undefined, t197727, uint32_t(3)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t197725, NM(181), SITE(129361), t197726, uint32_t(2)); }); });
(void)({ const Value t197728 = P14_86513; ({ const Value t197729[] = {({ const Value t197730[] = {Value(0.0), Value((-24.8)), Value(11.8)}; call(G.ring3_3760, undefined, t197730, uint32_t(3)); }), Value(0.6), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t197728, NM(183), SITE(129362), t197729, uint32_t(4)); }); });
(void)({ const Value t197731 = P14_86513; ({ const Value t197732[] = {({ const Value t197733[] = {Value(0.0), Value((-24.8)), Value(10.2)}; call(G.ring3_3760, undefined, t197733, uint32_t(3)); }), TX(1424)}; invoke(t197731, NM(181), SITE(129363), t197732, uint32_t(2)); }); });
(void)({ const Value t197734 = P14_86513; ({ const Value t197735[] = {({ const Value t197736[] = {TX(9329)}; call(G.s_3757, undefined, t197736, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t197734, NM(181), SITE(129364), t197735, uint32_t(2)); }); });
(void)({ const Value t197737 = P14_86513; ({ const Value t197738[] = {({ const Value t197739[] = {TX(9330)}; call(G.s_3757, undefined, t197739, uint32_t(1)); }), TX(1424)}; invoke(t197737, NM(181), SITE(129365), t197738, uint32_t(2)); }); });
{ double y_86517 = (-27.0);
for (; (y_86517 > (-36.6)); (void)(y_86517 = (y_86517 - 2.1))) {
(void)({ const Value t197741 = P14_86513; ({ const Value t197742[] = {glue({TX(9331), Value(y_86517), TX(9332), Value((y_86517 + 0.4))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t197741, NM(183), SITE(129366), t197742, uint32_t(4)); }); });
} }
(void)({ const Value t197743 = P14_86513; ({ const Value t197744[] = {({ const Value t197745[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box5_3761, undefined, t197745, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t197743, NM(181), SITE(129367), t197744, uint32_t(2)); }); });
(void)({ const Value t197746 = P14_86513; ({ const Value t197747[] = {({ const Value t197748[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box5_3761, undefined, t197748, uint32_t(5)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t197746, NM(183), SITE(129368), t197747, uint32_t(4)); }); });
for (Walk t197749(listed({Value((-42.6)), Value((-33.6))})); t197749.next();) { Value x_86518 = t197749.now();
{
(void)({ const Value t197750 = P14_86513; ({ const Value t197751[] = {({ const Value t197752[] = {x_86518, Value((-47.0)), Value(3.0)}; call(G.ring3_3760, undefined, t197752, uint32_t(3)); }), TX(1424)}; invoke(t197750, NM(181), SITE(129369), t197751, uint32_t(2)); }); });
(void)({ const Value t197753 = P14_86513; ({ const Value t197754[] = {({ const Value t197755[] = {x_86518, Value((-47.0)), Value(3.0)}; call(G.ring3_3760, undefined, t197755, uint32_t(3)); }), Value(0.45), TX(2549), Value(0.7)}; invoke(t197753, NM(183), SITE(129370), t197754, uint32_t(4)); }); });
}
}
(void)({ const Value t197756 = P14_86513; ({ const Value t197757[] = {({ const Value t197758[] = {TX(9333)}; call(G.s_3757, undefined, t197758, uint32_t(1)); }), TX(1424)}; invoke(t197756, NM(181), SITE(129371), t197757, uint32_t(2)); }); });
(void)({ const Value t197759 = P14_86513; ({ const Value t197760[] = {({ const Value t197761[] = {TX(9334)}; call(G.s_3757, undefined, t197761, uint32_t(1)); }), TX(1424)}; invoke(t197759, NM(181), SITE(129372), t197760, uint32_t(2)); }); });
(void)({ const Value t197762 = P14_86513; ({ const Value t197763[] = {({ const Value t197764[] = {TX(9335)}; call(G.s_3757, undefined, t197764, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t197762, NM(181), SITE(129373), t197763, uint32_t(2)); }); });
return undefined;
}
// draw 122177
Value w14843(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87310 = c[0]; 
Value c2_87311 = listed({Value(70.0), Value(75.0), Value(80.0)}); Value e_87312 = listed({Value(52.0), Value(56.0), Value(60.0)});
(void)({ const Value t203739[] = {P14_87310, Value(4.0)}; call(G.stalks_3796, undefined, t203739, uint32_t(2)); });
for (Walk t203740(listed({Value((-1.0)), Value(1.0)})); t203740.next();) { Value k_87315 = t203740.now();
{
(void)({ const Value t203741[] = {P14_87310, listed({listed({Value((num(k_87315) * 5.0)), Value((-1.2))}), listed({Value((num(k_87315) * 15.6)), Value((-7.4))})}), Value(9.6), Value(7.4), c2_87311}; call(G.spoke2_3794, undefined, t203741, uint32_t(5)); });
(void)({ const Value t203742[] = {P14_87310, listed({listed({Value((num(k_87315) * 9.4)), Value((-3.6))}), listed({Value((num(k_87315) * 14.6)), Value((-6.8))})}), Value(7.0), Value(6.0), e_87312}; call(G.spoke2_3794, undefined, t203742, uint32_t(5)); });
}
}
(void)({ const Value t203743[] = {P14_87310, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(9.6), Value(7.4), c2_87311}; call(G.spoke2_3794, undefined, t203743, uint32_t(5)); });
(void)({ const Value t203744[] = {P14_87310, listed({listed({Value(0.0), Value((-9.8))}), listed({Value(0.0), Value((-15.6))})}), Value(7.4), Value(6.4), e_87312}; call(G.spoke2_3794, undefined, t203744, uint32_t(5)); });
(void)({ const Value t203745[] = {P14_87310, Value(18.6), Value(3.2), c2_87311}; call(G.rim2_3793, undefined, t203745, uint32_t(4)); });
Value h4_87313 = ({ const Value t203746[] = {TX(10476)}; call(G.shut_3784, undefined, t203746, uint32_t(1)); });
(void)({ const Value t203747 = P14_87310; ({ const Value t203748[] = {h4_87313, Value((-9.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(56.0), Value(60.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t203747, NM(236), SITE(131419), t203748, uint32_t(4)); }); });
(void)({ const Value t203749 = P14_87310; ({ const Value t203750[] = {h4_87313, Value(0.4), TX(1424), Value(0.7)}; invoke(t203749, NM(183), SITE(131420), t203750, uint32_t(4)); }); });
Value q2_87314 = ({ const Value t203751[] = {Value((-5.2)), Value((-3.4)), Value(10.4), Value(5.2), Value(1.2)}; call(G.box6_3787, undefined, t203751, uint32_t(5)); });
(void)({ const Value t203752 = P14_87310; ({ const Value t203753[] = {q2_87314, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t203752, NM(181), SITE(131421), t203753, uint32_t(2)); }); });
(void)({ const Value t203754 = P14_87310; ({ const Value t203755[] = {q2_87314, Value(0.4), listed({Value(168.0), Value(40.0), Value(34.0)}), Value(0.8)}; invoke(t203754, NM(183), SITE(131422), t203755, uint32_t(4)); }); });
return undefined;
}
// bonnet 123683
Value w14907(const Call& c) { (void)c;     Value P14_87639 = c[0]; 
(void)({ const Value t206599 = P14_87639; ({ const Value t206600[] = {TX(10991), Value((-20.0)), Value((-11.4)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t206599, NM(236), SITE(132378), t206600, uint32_t(4)); }); });
(void)({ const Value t206601 = P14_87639; ({ const Value t206602[] = {TX(10992), Value(0.9), TX(1424), Value(1.0)}; invoke(t206601, NM(183), SITE(132379), t206602, uint32_t(4)); }); });
(void)({ const Value t206603 = P14_87639; ({ const Value t206604[] = {TX(10993), Value(0.9), TX(1424), Value(1.0)}; invoke(t206603, NM(183), SITE(132380), t206604, uint32_t(4)); }); });
return undefined;
}
// bonnet 124803
Value w14947(const Call& c) { (void)c;     Value P14_87849 = c[0]; 
Value N8_87850 = TX(11432);
(void)({ const Value t208488 = P14_87849; ({ const Value t208489[] = {N8_87850, Value((-20.0)), Value((-10.3)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t208488, NM(236), SITE(133145), t208489, uint32_t(4)); }); });
(void)({ const Value t208490 = P14_87849; ({ const Value t208491[] = {TX(11433), Value(0.4), TX(2505), Value(0.6)}; invoke(t208490, NM(183), SITE(133146), t208491, uint32_t(4)); }); });
(void)({ const Value t208492 = P14_87849; ({ const Value t208493[] = {TX(11434)}; invoke(t208492, NM(181), SITE(133147), t208493, uint32_t(1)); }); });
(void)({ const Value t208494 = P14_87849; ({ const Value t208495[] = {TX(11434), Value((-15.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t208494, NM(236), SITE(133148), t208495, uint32_t(4)); }); });
(void)({ const Value t208496 = P14_87849; ({ const Value t208497[] = {TX(11435), Value(0.9), TX(1424), Value(1.0)}; invoke(t208496, NM(183), SITE(133149), t208497, uint32_t(4)); }); });
(void)({ const Value t208498 = P14_87849; ({ const Value t208499[] = {TX(11436), Value(0.9), TX(1424), Value(1.0)}; invoke(t208498, NM(183), SITE(133150), t208499, uint32_t(4)); }); });
return undefined;
}
// light 126832
Value w15043(const Call& c) { (void)c;     Value t_88391 = c[0]; Value lamps3_88392 = c[1]; 
return Value(!!truthy(lamps3_88392));
}
// rear 127141
Value w15063(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88514 = c[0]; 
Value D9_88515 = ({ const Value t212454[] = {G.B37_3903}; call(G.sym_3833, undefined, t212454, uint32_t(1)); });
(void)({ const Value t212455 = P14_88514; ({ const Value t212456[] = {Value(68.0), Value(30.75), Value(19.4)}; invoke(t212455, NM(539), SITE(134688), t212456, uint32_t(3)); }); });
(void)({ const Value t212457[] = {P14_88514, Value(118.0), Value(14.0), Value(30.0)}; call(G.under7_3839, undefined, t212457, uint32_t(4)); });
Value X_88516 = TX(12194);
(void)({ const Value t212458 = P14_88514; ({ const Value t212459[] = {X_88516, Value(22.0), Value(27.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), TX(2532)})})}; invoke(t212458, NM(236), SITE(134689), t212459, uint32_t(4)); }); });
(void)({ const Value t212460 = P14_88514; ({ const Value t212461[] = {Value((-48.0)), Value(24.4), Value(2.6), Value(2.6), Value(false)}; invoke(t212460, NM(743), SITE(134690), t212461, uint32_t(5)); }); });
(void)({ const Value t212462 = P14_88514; ({ const Value t212463[] = {D9_88515}; invoke(t212462, NM(181), SITE(134691), t212463, uint32_t(1)); }); });
(void)({ const Value t212464[] = {P14_88514, D9_88515, Value(83.2), Value(30.0), Value(133.0)}; call(G.round11_3837, undefined, t212464, uint32_t(5)); });
(void)({ const Value t212465 = P14_88514; ({ const Value t212466[] = {TX(12195), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(0.9)}; invoke(t212465, NM(96), SITE(134692), t212466, uint32_t(3)); }); });
Value V3_88517 = TX(12196);
(void)({ const Value t212467 = P14_88514; ({ const Value t212468[] = {V3_88517, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t212467, NM(96), SITE(134693), t212468, uint32_t(2)); }); });
for (Walk t212469(listed({Value(87.0), Value(89.6), Value(92.2)})); t212469.next();) { Value y_88523 = t212469.now();
(void)({ const Value t212470 = P14_88514; ({ const Value t212471[] = {glue({TX(12197), y_88523, TX(2502), Value((69.4 - ((num(y_88523) - 87.0) * 0.56))), TX(1), y_88523}), Value(0.5), TX(1424), Value(0.9)}; invoke(t212470, NM(1805), SITE(134694), t212471, uint32_t(4)); }); });
}
(void)({ const Value t212472 = P14_88514; ({ const Value t212473[] = {V3_88517, Value(0.35), TX(2505), Value(0.7)}; invoke(t212472, NM(1805), SITE(134695), t212473, uint32_t(4)); }); });
(void)({ const Value t212474 = P14_88514; ({ const Value t212475[] = {TX(12198), Value(89.0), Value(127.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(0.6), TX(1416), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t212474, NM(1806), SITE(134696), t212475, uint32_t(4)); }); });
(void)({ const Value t212476 = P14_88514; ({ const Value t212477[] = {TX(12199), Value(0.5), TX(2505), Value(0.8)}; invoke(t212476, NM(1805), SITE(134697), t212477, uint32_t(4)); }); });
(void)({ const Value t212478 = P14_88514; ({ const Value t212479[] = {TX(12200), Value(0.5), TX(2505), Value(0.7)}; invoke(t212478, NM(183), SITE(134698), t212479, uint32_t(4)); }); });
Value W8_88518 = TX(12201);
(void)({ const Value t212480[] = {P14_88514, W8_88518, TX(12202), Value(100.0), Value(125.0), listed({listed({Value(25.0), Value(106.0), Value(19.0), Value(9.0)})})}; call(G.pane6_3840, undefined, t212480, uint32_t(6)); });
(void)({ const Value t212481 = P14_88514; ({ const Value t212482[] = {W8_88518, Value(0.5), TX(2510), Value(0.8)}; invoke(t212481, NM(183), SITE(134699), t212482, uint32_t(4)); }); });
{ double y_88524 = 103.0;
for (; (y_88524 < 124.0); (void)(y_88524 = (y_88524 + 3.0))) {
(void)({ const Value t212484 = P14_88514; ({ const Value t212485[] = {glue({TX(12203), Value(y_88524), TX(2528), Value((y_88524 + 1.4)), TX(12204), Value(y_88524)}), Value(0.16), listed({Value(120.0), Value(90.0), Value(60.0)}), Value(0.3)}; invoke(t212484, NM(183), SITE(134700), t212485, uint32_t(4)); }); });
} }
Value L3_88519 = TX(12205);
(void)({ const Value t212486 = P14_88514; ({ const Value t212487[] = {L3_88519, Value(83.0), Value(92.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t212486, NM(236), SITE(134701), t212487, uint32_t(4)); }); });
(void)({ const Value t212488 = P14_88514; ({ const Value t212489[] = {TX(12206), Value(0.35), TX(1355), Value(0.7)}; invoke(t212488, NM(183), SITE(134702), t212489, uint32_t(4)); }); });
(void)({ const Value t212490 = P14_88514; ({ const Value t212491[] = {TX(12207), Value(0.55), TX(2505), Value(0.85)}; invoke(t212490, NM(183), SITE(134703), t212491, uint32_t(4)); }); });
(void)({ const Value t212492 = P14_88514; ({ const Value t212493[] = {({ const Value t212494[] = {Value(0.0), Value(95.0), Value(2.6), Value(1.7)}; call(G.ell_3835, undefined, t212494, uint32_t(4)); }), TX(2549)}; invoke(t212492, NM(181), SITE(134704), t212493, uint32_t(2)); }); });
(void)({ const Value t212495 = P14_88514; ({ const Value t212496[] = {({ const Value t212497[] = {Value(0.0), Value(95.0), Value(1.9), Value(1.2)}; call(G.ell_3835, undefined, t212497, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t212495, NM(181), SITE(134705), t212496, uint32_t(2)); }); });
(void)({ const Value t212498 = P14_88514; ({ const Value t212499[] = {({ const Value t212500[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_3835, undefined, t212500, uint32_t(3)); }), TX(1424)}; invoke(t212498, NM(181), SITE(134706), t212499, uint32_t(2)); }); });
(void)({ const Value t212501 = P14_88514; ({ const Value t212502[] = {({ const Value t212503[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_3835, undefined, t212503, uint32_t(3)); }), Value(0.3), TX(2549), Value(0.8)}; invoke(t212501, NM(183), SITE(134707), t212502, uint32_t(4)); }); });
(void)({ const Value t212504 = P14_88514; ({ const Value t212505[] = {({ const Value t212506[] = {Value(42.0), Value(87.0), Value(19.0), Value(3.4), Value(0.3)}; call(G.box7_3836, undefined, t212506, uint32_t(5)); }), TX(2549), Value(0.9)}; invoke(t212504, NM(181), SITE(134708), t212505, uint32_t(3)); }); });
(void)({ const Value t212507 = P14_88514; ({ const Value t212508[] = {({ const Value t212509[] = {Value(38.6), Value(87.0), Value(11.4), Value(2.7), Value(0.2)}; call(G.box7_3836, undefined, t212509, uint32_t(5)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t212507, NM(181), SITE(134709), t212508, uint32_t(2)); }); });
(void)({ const Value t212510 = P14_88514; ({ const Value t212511[] = {TX(12208), Value(79.0), Value(84.0), listed({listed({Value(0.0), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t212510, NM(236), SITE(134710), t212511, uint32_t(4)); }); });
Value R3_88520 = TX(12209);
(void)({ const Value t212512 = P14_88514; ({ const Value t212513[] = {R3_88520, Value(59.0), Value(82.0), listed({listed({Value(0.0), TX(1416), Value(0.12)}), listed({Value(0.7), TX(1416), Value(0.26)}), listed({Value(1.0), TX(1766), Value(0.75)})})}; invoke(t212512, NM(236), SITE(134711), t212513, uint32_t(4)); }); });
(void)({ const Value t212514 = P14_88514; ({ const Value t212515[] = {TX(12210), Value(60.0), Value(82.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.7)})})}; invoke(t212514, NM(1806), SITE(134712), t212515, uint32_t(4)); }); });
(void)({ const Value t212516 = P14_88514; ({ const Value t212517[] = {R3_88520, Value(0.35), TX(2505), Value(0.5)}; invoke(t212516, NM(183), SITE(134713), t212517, uint32_t(4)); }); });
(void)({ const Value t212518 = P14_88514; ({ const Value t212519[] = {({ const Value t212520[] = {Value(0.0), Value(81.3), Value(24.0), Value(1.6), Value(0.4)}; call(G.box7_3836, undefined, t212520, uint32_t(5)); }), TX(1424)}; invoke(t212518, NM(181), SITE(134714), t212519, uint32_t(2)); }); });
Value T4_88521 = TX(12211);
(void)({ const Value t212521 = P14_88514; ({ const Value t212522[] = {T4_88521, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t212521, NM(96), SITE(134715), t212522, uint32_t(2)); }); });
(void)({ const Value t212523 = P14_88514; ({ const Value t212524[] = {T4_88521, Value(0.4), TX(2505), Value(0.8)}; invoke(t212523, NM(1805), SITE(134716), t212524, uint32_t(4)); }); });
(void)({ const Value t212525 = P14_88514; ({ const Value t212526[] = {TX(46), TX(12212), listed({Value(118.0), Value(20.0), Value(24.0)})}; invoke(t212525, NM(257), SITE(134717), t212526, uint32_t(3)); }); });
(void)({ const Value t212527 = P14_88514; ({ const Value t212528[] = {TX(12213), listed({Value(186.0), Value(44.0), Value(42.0)}), Value(0.8)}; invoke(t212527, NM(96), SITE(134718), t212528, uint32_t(3)); }); });
for (Walk t212529(listed({Value(44.8), Value(57.6)})); t212529.next();) { Value x_88525 = t212529.now();
(void)({ const Value t212530 = P14_88514; ({ const Value t212531[] = {glue({TX(1643), x_88525, TX(12214), x_88525, TX(12215)}), Value(0.4), listed({Value(44.0), Value(10.0), Value(12.0)}), Value(0.8)}; invoke(t212530, NM(1805), SITE(134719), t212531, uint32_t(4)); }); });
}
{ double y_88526 = 70.0;
for (; (y_88526 < 78.0); (void)(y_88526 = (y_88526 + 1.3))) {
(void)({ const Value t212533 = P14_88514; ({ const Value t212534[] = {glue({TX(12216), Value(y_88526), TX(2502), Value((70.0 - (Jmax(0.0, (y_88526 - 70.0)) * 0.95))), TX(1), Value(y_88526)}), Value(0.2), TX(1424), Value(0.35)}; invoke(t212533, NM(1805), SITE(134720), t212534, uint32_t(4)); }); });
} }
(void)({ const Value t212535 = P14_88514; ({ const Value t212536[] = {TX(1857), TX(12217), listed({Value(214.0), Value(112.0), Value(34.0)})}; invoke(t212535, NM(257), SITE(134721), t212536, uint32_t(3)); }); });
(void)({ const Value t212537 = P14_88514; ({ const Value t212538[] = {TX(2524), TX(12218), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t212537, NM(257), SITE(134722), t212538, uint32_t(3)); }); });
(void)({ const Value t212539 = P14_88514; ({ const Value t212540[] = {TX(12219), Value(60.0), Value(68.0), listed({listed({Value(0.0), TX(1424), Value(0.24)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t212539, NM(1806), SITE(134723), t212540, uint32_t(4)); }); });
(void)({ const Value t212541 = P14_88514; ({ const Value t212542[] = {TX(12220), Value(0.7), TX(1424), Value(0.9)}; invoke(t212541, NM(1805), SITE(134724), t212542, uint32_t(4)); }); });
(void)({ const Value t212543 = P14_88514; ({ const Value t212544[] = {Value(0.0), Value(69.6), Value(52.0), Value(11.0)}; invoke(t212543, NM(573), SITE(134725), t212544, uint32_t(4)); }); });
(void)({ const Value t212545 = P14_88514; ({ const Value t212546[] = {TX(12221), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t212545, NM(236), SITE(134726), t212546, uint32_t(4)); }); });
Value U2_88522 = ({ const Value t212547[] = {TX(12222)}; call(G.sym_3833, undefined, t212547, uint32_t(1)); });
(void)({ const Value t212548 = P14_88514; ({ const Value t212549[] = {U2_88522, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t212548, NM(181), SITE(134727), t212549, uint32_t(2)); }); });
(void)({ const Value t212550 = P14_88514; ({ const Value t212551[] = {U2_88522, Value(24.0), Value(50.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.3), TX(1424), Value(0.2)}), listed({Value(0.42), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.5)}), listed({Value(0.56), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.3)}), listed({Value(0.92), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.7)})})}; invoke(t212550, NM(236), SITE(134728), t212551, uint32_t(4)); }); });
(void)({ const Value t212552 = P14_88514; ({ const Value t212553[] = {TX(12223), Value(0.5), TX(1424), Value(0.9)}; invoke(t212552, NM(183), SITE(134729), t212553, uint32_t(4)); }); });
(void)({ const Value t212554 = P14_88514; ({ const Value t212555[] = {TX(12224), Value(0.4), TX(2549), Value(0.55)}; invoke(t212554, NM(183), SITE(134730), t212555, uint32_t(4)); }); });
(void)({ const Value t212556 = P14_88514; ({ const Value t212557[] = {TX(12225), Value(0.9), TX(1424), Value(0.95)}; invoke(t212556, NM(183), SITE(134731), t212557, uint32_t(4)); }); });
(void)({ const Value t212558 = P14_88514; ({ const Value t212559[] = {TX(12226), Value(0.4), TX(2532), Value(0.8)}; invoke(t212558, NM(183), SITE(134732), t212559, uint32_t(4)); }); });
(void)({ const Value t212560 = P14_88514; ({ const Value t212561[] = {TX(12227), TX(1424), Value(0.45)}; invoke(t212560, NM(96), SITE(134733), t212561, uint32_t(3)); }); });
(void)({ const Value t212562 = P14_88514; ({ const Value t212563[] = {TX(12228), Value(0.35), TX(2532), Value(0.55)}; invoke(t212562, NM(1805), SITE(134734), t212563, uint32_t(4)); }); });
(void)({ const Value t212564 = P14_88514; ({ const Value t212565[] = {U2_88522, Value(0.35), TX(2505), Value(0.8)}; invoke(t212564, NM(183), SITE(134735), t212565, uint32_t(4)); }); });
(void)({ const Value t212566 = P14_88514; ({ const Value t212567[] = {({ const Value t212568[] = {Value(16.4), Value(51.4), Value(4.0), Value(1.8), Value(0.4)}; call(G.box7_3836, undefined, t212568, uint32_t(5)); }), TX(1424)}; invoke(t212566, NM(96), SITE(134736), t212567, uint32_t(2)); }); });
return undefined;
}
// bonnet 128170
Value w15090(const Call& c) { (void)c;     Value P14_88788 = c[0]; 
(void)({ const Value t214310 = P14_88788; ({ const Value t214311[] = {TX(12027), TX(1424)}; invoke(t214310, NM(181), SITE(135420), t214311, uint32_t(2)); }); });
Value N8_88789 = TX(12576);
(void)({ const Value t214312 = P14_88788; ({ const Value t214313[] = {N8_88789, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.5), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t214312, NM(236), SITE(135421), t214313, uint32_t(4)); }); });
(void)({ const Value t214314 = P14_88788; ({ const Value t214315[] = {TX(12577), Value(0.4), TX(2505), Value(0.55)}; invoke(t214314, NM(183), SITE(135422), t214315, uint32_t(4)); }); });
(void)({ const Value t214316 = P14_88788; ({ const Value t214317[] = {TX(12578), Value((-23.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1424), Value(0.9)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t214316, NM(236), SITE(135423), t214317, uint32_t(4)); }); });
(void)({ const Value t214318 = P14_88788; ({ const Value t214319[] = {TX(12579), TX(1424)}; invoke(t214318, NM(181), SITE(135424), t214319, uint32_t(2)); }); });
(void)({ const Value t214320 = P14_88788; ({ const Value t214321[] = {TX(12580), Value(1.6), TX(1424), Value(1.0)}; invoke(t214320, NM(183), SITE(135425), t214321, uint32_t(4)); }); });
(void)({ const Value t214322 = P14_88788; ({ const Value t214323[] = {TX(12581), Value(0.4), TX(2532), Value(0.6)}; invoke(t214322, NM(183), SITE(135426), t214323, uint32_t(4)); }); });
return undefined;
}
// CLOTH7 129803
Value w15156(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89168 = c[0]; 
return ({ const Value t217472[] = {get(({ const Value t217473[] = {Value(44.0), (truthy(get(get(P14_89168, NM(112), SITE(136523)), NM(6), SITE(136524))) ? add(TX(1341), ({ const Value t217476 = ({ const Value t217474 = get(get(P14_89168, NM(112), SITE(136519)), NM(6), SITE(136520)); ({ const Value t217475[] = {Value(function(w15157, "", 1, {}, 2))}; invoke(t217474, NM(16), SITE(136521), t217475, uint32_t(1)); }); }); ({ const Value t217477[] = {TX(2)}; invoke(t217476, NM(17), SITE(136522), t217477, uint32_t(1)); }); })) : TX(2))}; call(G.dress_1334, undefined, t217473, uint32_t(2)); }), NM(161), SITE(136525))}; call(G.rgb8_3948, undefined, t217472, uint32_t(1)); });
}
// dot2 131020
Value w15260(const Call& c) { (void)c;     Value a2_89774 = c[0]; Value b_89775 = c[1]; 
return Value(({ double t219526 = ({ double t219524 = ({ Value t219522 = element(a2_89774, 0.0); (num(t219522) * num(element(b_89775, 0.0))); }); (t219524 + ({ Value t219523 = element(a2_89774, 1.0); (num(t219523) * num(element(b_89775, 1.0))); })); }); (t219526 + ({ Value t219525 = element(a2_89774, 2.0); (num(t219525) * num(element(b_89775, 2.0))); })); }));
}
// function 131024
Value w15263(const Call& c) { (void)c;   const double g_89779 = num(c.fn->held_()[0]);  Value t_89780 = c[0]; 
return Value((num(t_89780) / g_89779));
}
// draw 131905
Value w15390(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90205 = c[0]; Value K_90206 = c[1]; Value s2_90207 = c[2]; Value t220530 = c[3]; if (t220530.undef()) t220530 = Value(array()); Value more7_90208 = t220530; 
Value live3_90209 = ({ Value t220532; t220532 = ({ const Value t220533 = get(get(A3_90205, NM(4), SITE(137990)), NM(1390), SITE(137991)); if (t220533.none()) goto L220531; get(t220533, NM(790), SITE(137992)); }); L220531: t220532; });
(void)({ const Value t220534 = null; set(self, NM(924), t220534, SITE(137993)); t220534; });
if (((!truthy(({ Value t220536; t220536 = ({ const Value t220537 = live3_90209; if (t220537.none()) goto L220535; get(t220537, NM(177), SITE(137994)); }); L220535: t220536; })) && !truthy(get(get(self, NM(554), SITE(137995)), NM(177), SITE(137996)))) && !truthy(lengthOf(more7_90208, SITE(137997))))) {
return Value(0.0);
}
({ const Value t220538 = self; const Value t220540 = get(t220538, NM(115), SITE(137998)); const double t220541 = (num(t220540) + 1.0); set(t220538, NM(115), Value(t220541), SITE(137999)); t220541; });
const Value t220542 = A3_90205; needObject(t220542); Value T4_90210 = get(t220542, NM(1433), SITE(138000)); Value eye4_90211 = get(t220542, NM(805), SITE(138001)); Value w_90212 = get(t220542, NM(4), SITE(138002)); Value l_90213 = Value(array());
Value add10_90214 = Value(function(w15391, "add10", 8, {s2_90207, T4_90210, w_90212, eye4_90211, A3_90205, l_90213, self}, 2));
for (Walk t220543(more7_90208); t220543.next();) { Value m3_90231 = t220543.now();
{
Value q2_90232 = ({ const Value t220544[] = {get(m3_90231, NM(49), SITE(138003)), get(m3_90231, NM(83), SITE(138004)), Value((30.0 - num(get(m3_90231, NM(112), SITE(138005))))), get(m3_90231, NM(299), SITE(138006)), get(m3_90231, NM(635), SITE(138007)), get(m3_90231, NM(764), SITE(138008)), get(m3_90231, NM(267), SITE(138009))}; call(add10_90214, undefined, t220544, uint32_t(7)); });
if (truthy(q2_90232)) {
{
(void)({ const Value t220545 = get(m3_90231, NM(948), SITE(138010)); set(q2_90232, NM(948), t220545, SITE(138011)); t220545; });
if (({ Value t220546 = get(m3_90231, NM(188), SITE(138012)); !equal(t220546, ({ 0.0; undefined; })); })) {
(void)({ const Value t220547 = get(m3_90231, NM(188), SITE(138013)); set(q2_90232, NM(8), t220547, SITE(138014)); t220547; });
}
(void)({ const Value t220548 = get(m3_90231, NM(1759), SITE(138015)); set(q2_90232, NM(1759), t220548, SITE(138016)); t220548; });
(void)({ const Value t220549 = get(m3_90231, NM(1760), SITE(138017)); set(q2_90232, NM(1760), t220549, SITE(138018)); t220549; });
}
}
}
}
for (Walk t220550(({ const Value t220554 = ({ Value t220552; t220552 = ({ const Value t220553 = live3_90209; if (t220553.none()) goto L220551; invoke(t220553, NM(1296), SITE(138019), nullptr, uint32_t(0)); }); L220551: t220552; }); truthy(t220554) ? t220554 : Value(array()); })); t220550.next();) { Value g_90233 = t220550.now();
{
for (Walk t220555(get(g_90233, NM(183), SITE(138020))); t220555.next();) { Value b_90235 = t220555.now();
{
Value p_90236 = f1516(g_90233, b_90235, K_90206);
if (!truthy(p_90236)) {
continue;
}
Value k_90237 = get(b_90235, NM(177), SITE(138021)); Value B12_90238 = get(p_90236, NM(799), SITE(138022)); double half5_90239 = ((({ Value t220557 = ({ const Value t220556 = get(B12_90238, NM(299), SITE(138023)); truthy(t220556) ? t220556 : Value(0.0); }); Jmax(Jmax(num(t220557), (num(get(B12_90238, NM(428), SITE(138024))) * 0.85)), 0.6); }) * 1.3) * num(k_90237)); Value up6_90240 = add(({ double t220561 = ((({ Value t220559 = ({ const Value t220558 = get(B12_90238, NM(1001), SITE(138025)); truthy(t220558) ? t220558 : Value(0.0); }); Jmax(num(t220559), (num(get(B12_90238, NM(428), SITE(138026))) * 1.25)); }) * 1.12) * num(k_90237)); add(Value(t220561), ({ const Value t220560 = get(get(p_90236, NM(112), SITE(138027)), NM(996), SITE(138028)); !t220560.none() ? t220560 : Value(0.0); })); }), Value(0.15));
Value id_90241 = ({ Value t220562 = add(get(g_90233, NM(115), SITE(138029)), TX(115)); add(t220562, get(b_90235, NM(356), SITE(138030))); });
(void)({ const Value t220563[] = {id_90241, get(b_90235, NM(83), SITE(138031)), get(b_90235, NM(108), SITE(138032)), Value((half5_90239 * 2.0)), up6_90240, Value(0.3), Value(function(w15392, "", 0, {K_90206, p_90236, b_90235, id_90241, g_90233, self}, 2))}; call(add10_90214, undefined, t220563, uint32_t(7)); });
}
}
if (truthy(get(g_90233, NM(1659), SITE(138033)))) {
{
Value m3_90242 = get(g_90233, NM(1659), SITE(138034)); Value id_90243 = add(get(g_90233, NM(115), SITE(138035)), TX(13401));
(void)({ const Value t220564[] = {id_90243, get(m3_90242, NM(83), SITE(138036)), get(m3_90242, NM(108), SITE(138037)), Value(2.2), Value(2.3), Value(0.2), Value(function(w15393, "", 0, {K_90206, m3_90242, id_90243, self}, 2))}; call(add10_90214, undefined, t220564, uint32_t(7)); });
}
}
Value e_90234 = ({ const Value t220565 = w_90212; ({ const Value t220566[] = {Value(({ Value t220567 = get(g_90233, NM(77), SITE(138038)); (num(t220567) - G.SIGN2_1214); }))}; invoke(t220565, NM(116), SITE(138039), t220566, uint32_t(1)); }); });
(void)({ const Value t220568[] = {add(get(g_90233, NM(115), SITE(138040)), TX(13402)), Value(({ Value t220569 = get(g_90233, NM(77), SITE(138041)); (num(t220569) - G.SIGN2_1214); })), Value(((30.0 - num(({ const Value t220570 = get(e_90234, NM(345), SITE(138042)); !t220570.none() ? t220570 : Value(3.7); }))) - 1.6)), Value(3.4), Value(4.2), Value(0.2), Value(function(w15394, "", 0, {K_90206, g_90233}, 2)), Value(true)}; call(add10_90214, undefined, t220568, uint32_t(8)); });
}
}
for (Walk t220571(get(self, NM(554), SITE(138043))); t220571.next();) { const Value t220572 = listOf(t220571.now()); Value k_90244 = element(t220572, 0.0); Value q2_90245 = element(t220572, 1.0);
if (({ Value t220573 = get(q2_90245, NM(939), SITE(138044)); !equal(t220573, get(self, NM(115), SITE(138045))); })) {
(void)({ const Value t220574 = self; ({ const Value t220575[] = {k_90244}; invoke(t220574, NM(913), SITE(138046), t220575, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(l_90213, SITE(138047)))) {
return Value(0.0);
}
Value due2_90215 = ({ const Value t220578 = ({ const Value t220576 = l_90213; ({ const Value t220577[] = {Value(function(w15395, "", 1, {}, 2))}; invoke(t220576, NM(52), SITE(138048), t220577, uint32_t(1)); }); }); ({ const Value t220579[] = {Value(function(w15396, "", 2, {}, 2))}; invoke(t220578, NM(67), SITE(138049), t220579, uint32_t(1)); }); });
double n3_90216 = 0.0;
for (Walk t220580(due2_90215); t220580.next();) { Value q2_90249 = t220580.now();
{
if (({ double t220582 = ({ const double t220581 = n3_90216; n3_90216 = (t220581 + 1.0); t220581; }); (t220582 >= G.BUDGET_4018); })) {
break;
}
(void)({ const Value t220583 = self; ({ const Value t220584[] = {K_90206, q2_90249}; invoke(t220583, NM(267), SITE(138050), t220584, uint32_t(2)); }); });
}
}
const Value t220585 = self; needObject(t220585); Value gl_90217 = get(t220585, NM(312), SITE(138051)); Value d_90218 = get(t220585, NM(217), SITE(138052));
(void)({ const Value t220586 = l_90213; set(self, NM(924), t220586, SITE(138053)); t220586; });
(void)({ const Value t220587 = gl_90217; ({ const Value t220588[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t220587, NM(179), SITE(138054), t220588, uint32_t(2)); }); });
(void)({ const Value t220589 = gl_90217; ({ const Value t220590[] = {TX(13403), listed({Value(0.0), Value(1.0), Value((G.FAR10_4019 * 1.25)), Value(0.0)})}; invoke(t220589, NM(179), SITE(138055), t220590, uint32_t(2)); }); });
(void)({ const Value t220591 = l_90213; ({ const Value t220592[] = {Value(function(w15397, "", 2, {}, 2))}; invoke(t220591, NM(67), SITE(138056), t220592, uint32_t(1)); }); });
for (Walk t220593(l_90213); t220593.next();) { Value q2_90252 = t220593.now();
{
if (!truthy(get(q2_90252, NM(122), SITE(138057)))) {
continue;
}
double S37_90253 = ({ Value t220594 = get(get(q2_90252, NM(122), SITE(138058)), NM(4), SITE(138059)); (num(t220594) / num(get(q2_90252, NM(1302), SITE(138060)))); }); double x02_90254 = ((-S37_90253) / 2.0); double x12_90255 = (S37_90253 / 2.0); double y02_90256 = (-num(get(q2_90252, NM(3267), SITE(138061)))); double y12_90257 = (S37_90253 - num(get(q2_90252, NM(3267), SITE(138062)))); double x_90258 = ({ Value t220595 = get(q2_90252, NM(7), SITE(138063)); (num(t220595) - num(element(eye4_90211, 0.0))); }); double y_90259 = ({ Value t220596 = get(q2_90252, NM(8), SITE(138064)); (num(t220596) - num(element(eye4_90211, 1.0))); }); double z_90260 = ({ Value t220597 = get(q2_90252, NM(4), SITE(138065)); (num(t220597) - num(element(eye4_90211, 2.0))); }); double a2_90261 = ({ const double t220598 = Jhypot(x_90258, z_90260); truthy(t220598) ? t220598 : 1.0; }); double cx_90262 = ((-z_90260) / a2_90261); double cz_90263 = (x_90258 / a2_90261);
double j_90264 = 0.0;
for (Walk t220599(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t220599.next();) { const Value t220600 = listOf(t220599.now()); Value u_90265 = element(t220600, 0.0); Value v_90266 = element(t220600, 1.0);
{
double X_90267 = (truthy(u_90265) ? x12_90255 : x02_90254);
(void)({ const double t220602 = (x_90258 + (cx_90262 * X_90267)); put(d_90218, Value(({ const double t220601 = j_90264; j_90264 = (t220601 + 1.0); t220601; })), Value(t220602)); t220602; });
(void)({ double t220605 = ({ const double t220603 = j_90264; j_90264 = (t220603 + 1.0); t220603; }); ({ const double t220604 = (y_90259 + (truthy(v_90266) ? y02_90256 : y12_90257)); put(d_90218, Value(t220605), Value(t220604)); t220604; }); });
(void)({ const double t220607 = (z_90260 + (cz_90263 * X_90267)); put(d_90218, Value(({ const double t220606 = j_90264; j_90264 = (t220606 + 1.0); t220606; })), Value(t220607)); t220607; });
(void)({ const Value t220609 = u_90265; put(d_90218, Value(({ const double t220608 = j_90264; j_90264 = (t220608 + 1.0); t220608; })), t220609); t220609; });
(void)({ const Value t220611 = v_90266; put(d_90218, Value(({ const double t220610 = j_90264; j_90264 = (t220610 + 1.0); t220610; })), t220611); t220611; });
}
}
(void)({ const Value t220612 = gl_90217; ({ const Value t220613[] = {get(q2_90252, NM(122), SITE(138066))}; invoke(t220612, NM(919), SITE(138067), t220613, uint32_t(1)); }); });
(void)({ const Value t220614 = gl_90217; ({ const Value t220615[] = {TX(2420), d_90218, Value(30.0)}; invoke(t220614, NM(790), SITE(138068), t220615, uint32_t(3)); }); });
}
}
(void)({ const Value t220616 = gl_90217; ({ const Value t220617[] = {TX(13403), listed({Value(0.0), Value(0.0), Value(2352.0), Value(0.0)})}; invoke(t220616, NM(179), SITE(138069), t220617, uint32_t(2)); }); });
return lengthOf(l_90213, SITE(138070));
}
// waits 132191
Value w15424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90434 = c[0]; Value ms_90435 = c[1]; 
if (less(ms_90435, Value(40.0), 0)) {
(void)({ const bool t220956 = false; set(self, NM(2075), Value(t220956), SITE(138350)); t220956; });
}
if (truthy(({ const bool t220957 = less(ms_90435, Value(3000.0), 1); t220957 ? Value(t220957) : get(self, NM(2075), SITE(138351)); }))) {
return Value(false);
}
Value t_90436 = get(({ const Value t220958 = get(self, NM(4), SITE(138352)); ({ const Value t220959[] = {s2_90434}; invoke(t220958, NM(87), SITE(138353), t220959, uint32_t(1)); }); }), NM(1290), SITE(138354));
if ((!truthy(({ const Value t220960[] = {get(self, NM(4), SITE(138355)), s2_90434}; call(G.domeAt_2666, undefined, t220960, uint32_t(2)); })) && !truthy(({ Value t220962; t220962 = ({ const Value t220964 = ({ const Value t220963 = t_90436; if (t220963.none()) goto L220961; get(t220963, NM(76), SITE(138356)); }); ({ const Value t220965[] = {Value(function(w15425, "", 1, {s2_90434}, 2))}; invoke(t220964, NM(55), SITE(138357), t220965, uint32_t(1)); }); }); L220961: t220962; })))) {
return Value(false);
}
for (Walk t220966(({ const Value t220967 = get(get(get(self, NM(1385), SITE(138358)), NM(1668), SITE(138359)), NM(197), SITE(138360)); invoke(t220967, NM(1296), SITE(138361), nullptr, uint32_t(0)); })); t220966.next();) { Value q2_90438 = t220966.now();
if (truthy(({ const bool t220971 = (less(add(get(q2_90438, NM(77), SITE(138362)), Value(100.0)), s2_90434, 1) && ({ Value t220968 = get(q2_90438, NM(77), SITE(138363)); less(t220968, add(s2_90434, Value(300.0)), 0); })); !t220971 ? Value(t220971) : ({ const Value t220969 = get(q2_90438, NM(440), SITE(138364)); ({ const Value t220970[] = {Value(function(w15426, "", 1, {}, 2))}; invoke(t220969, NM(55), SITE(138365), t220970, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t220972 = true; set(self, NM(2075), Value(t220972), SITE(138366)); t220972; });
return Value(false);
}
}
}
return Value(true);
}
// function 132276
Value w15437(const Call& c) { (void)c;     Value a2_90495 = c[0]; Value b_90496 = c[1]; 
return Value(({ Value t221206 = get(b_90496, NM(95), SITE(138560)); (num(t221206) - num(get(a2_90495, NM(95), SITE(138561)))); }));
}
// spot6 132397
Value w15448(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_90596 = c.fn->held_()[0]; const Value e_90599 = c.fn->held_()[1];  Value s1_90605 = c[0]; Value o_90606 = c[1]; Value h4_90607 = c[2]; Value r_90608 = c[3]; Value c2_90609 = c[4]; Value a2_90610 = c[5]; 
Value p_90611 = ({ const Value t221378 = self; ({ const Value t221379[] = {s1_90605, o_90606, h4_90607}; invoke(t221378, NM(53), SITE(138647), t221379, uint32_t(3)); }); });
(void)({ const Value t221380 = A3_90596; ({ const Value t221381[] = {listed({({ Value t221382 = element(p_90611, 0.0); add(t221382, element(e_90599, 0.0)); }), ({ Value t221383 = element(p_90611, 1.0); add(t221383, element(e_90599, 1.0)); }), ({ Value t221384 = element(p_90611, 2.0); add(t221384, element(e_90599, 2.0)); })}), r_90608, listed({Value((num(element(c2_90609, 0.0)) / 255.0)), Value((num(element(c2_90609, 1.0)) / 255.0)), Value((num(element(c2_90609, 2.0)) / 255.0))}), a2_90610}; invoke(t221380, NM(826), SITE(138648), t221381, uint32_t(4)); }); });
return undefined;
}
// gleam 134671
Value w15632(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_91775 = c[0]; Value y_91776 = c[1]; Value c2_91777 = c[2]; Value a2_91778 = c[3]; 
Value e_91779 = get(self, NM(805), SITE(141654)); double E2_91780 = ({ Value t224700 = element(e_91779, 1.0); (num(t224700) - num(element(y_91776, 1.0))); }); double H6_91781 = ({ Value t224701 = element(p_91775, 1.0); (num(t224701) - num(element(y_91776, 1.0))); });
if (((E2_91780 < 0.2) || (H6_91781 < 0.2))) {
return undefined;
}
double u_91782 = (E2_91780 / (E2_91780 + H6_91781)); double x_91783 = (({ Value t224702 = element(p_91775, 0.0); (num(t224702) - num(element(e_91779, 0.0))); }) * u_91782); double z_91784 = (({ Value t224703 = element(p_91775, 2.0); (num(t224703) - num(element(e_91779, 2.0))); }) * u_91782); double d_91785 = Jhypot(x_91783, z_91784);
if (((d_91785 < 1.0) || (d_91785 > 60.0))) {
return undefined;
}
double r_91786 = (0.55 + (d_91785 * 0.02)); double k_91787 = (1.0 / ({ const double t224704 = d_91785; truthy(t224704) ? t224704 : 1.0; })); double S37_91788 = (0.5 + (d_91785 * 0.075)); Value q2_91789 = listed({add(element(e_91779, 0.0), Value(x_91783)), add(element(y_91776, 1.0), Value(0.02)), add(element(e_91779, 2.0), Value(z_91784))});
for (Walk t224705(listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.5)})})); t224705.next();) { const Value t224706 = listOf(t224705.now()); Value t_91790 = element(t224706, 0.0); Value g_91791 = element(t224706, 1.0);
(void)({ const Value t224707 = self; ({ const Value t224708[] = {listed({({ Value t224709 = element(q2_91789, 0.0); add(t224709, Value((((x_91783 * k_91787) * num(t_91790)) * S37_91788))); }), element(q2_91789, 1.0), ({ Value t224710 = element(q2_91789, 2.0); add(t224710, Value((((z_91784 * k_91787) * num(t_91790)) * S37_91788))); })}), Value((r_91786 * 1.25)), c2_91777, Value(({ double t224712 = ((num(a2_91778) * 0.2) * num(g_91791)); (t224712 * (1.0 - num(({ const Value t224711[] = {Value(d_91785), Value(28.0), Value(60.0)}; call(G.ease_225, undefined, t224711, uint32_t(3)); })))); })), listed({Value(0.0), Value(0.0)})}; invoke(t224707, NM(826), SITE(141655), t224708, uint32_t(5)); }); });
}
return undefined;
}
// function 134753
Value w15640(const Call& c) { (void)c;     Value l2_91857 = c[0]; 
return Value((equal(get(l2_91857, NM(56), SITE(141842)), TX(180)) || equal(get(l2_91857, NM(56), SITE(141843)), TX(1491))));
}
// function 135067
Value w15700(const Call& c) { (void)c;   const Value u_92167 = c.fn->held_()[0]; const Value v_92168 = c.fn->held_()[1];  const Value t225553 = listOf(c[0]); Value x_92185 = element(t225553, 0.0); Value y_92186 = element(t225553, 1.0); 
return listed({add(u_92167, x_92185), add(v_92168, y_92186)});
}
// door 135195
Value w15710(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92225 = c[0]; 
(void)({ const Value t225646 = D9_92225; ({ const Value t225647[] = {TX(13464), Value(0.75), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t225646, NM(183), SITE(142260), t225647, uint32_t(4)); }); });
(void)({ const Value t225648 = D9_92225; ({ const Value t225649[] = {({ const Value t225650 = D9_92225; ({ const Value t225651[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t225650, NM(82), SITE(142261), t225651, uint32_t(5)); }); }), TX(1424)}; invoke(t225648, NM(181), SITE(142262), t225649, uint32_t(2)); }); });
(void)({ const Value t225652 = D9_92225; ({ const Value t225653[] = {({ const Value t225654 = D9_92225; ({ const Value t225655[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t225654, NM(82), SITE(142263), t225655, uint32_t(5)); }); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t225652, NM(47), SITE(142264), t225653, uint32_t(4)); }); });
(void)({ const Value t225656 = D9_92225; ({ const Value t225657[] = {({ const Value t225658 = D9_92225; ({ const Value t225659[] = {Value(16.0), Value(10.6), Value(23.6), Value(13.0), Value(0.8)}; invoke(t225658, NM(82), SITE(142265), t225659, uint32_t(5)); }); }), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(1.0), Value(1.4)}; invoke(t225656, NM(181), SITE(142266), t225657, uint32_t(4)); }); });
{ double h4_92228 = 8.6;
for (; (h4_92228 < 17.0); (void)(h4_92228 = (h4_92228 + 1.5))) {
(void)({ const Value t225661 = D9_92225; ({ const Value t225662[] = {listed({listed({Value(2.0), Value(h4_92228)}), listed({Value(11.4), Value(h4_92228)})}), Value(0.45), TX(1424), Value(0.8)}; invoke(t225661, NM(183), SITE(142267), t225662, uint32_t(4)); }); });
} }
Value I2_92226 = TX(13468);
(void)({ const Value t225663 = D9_92225; ({ const Value t225664[] = {I2_92226, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t225663, NM(181), SITE(142268), t225664, uint32_t(2)); }); });
(void)({ const Value t225665 = D9_92225; ({ const Value t225666[] = {I2_92226, listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t225665, NM(236), SITE(142269), t225666, uint32_t(2)); }); });
(void)({ const Value t225667 = D9_92225; ({ const Value t225668[] = {I2_92226, Value(0.35), TX(1424), Value(0.7)}; invoke(t225667, NM(47), SITE(142270), t225668, uint32_t(4)); }); });
(void)({ const Value t225669 = D9_92225; ({ const Value t225670[] = {TX(13469), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t225669, NM(181), SITE(142271), t225670, uint32_t(4)); }); });
(void)({ const Value t225671 = D9_92225; ({ const Value t225672[] = {TX(13470), Value(0.55), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.55), Value(5.0)}; invoke(t225671, NM(183), SITE(142272), t225672, uint32_t(5)); }); });
Value C5_92227 = TX(13471);
(void)({ const Value t225673 = D9_92225; ({ const Value t225674[] = {C5_92227, listed({Value(120.0), Value(24.0), Value(20.0)})}; invoke(t225673, NM(181), SITE(142273), t225674, uint32_t(2)); }); });
(void)({ const Value t225675 = D9_92225; ({ const Value t225676[] = {C5_92227, listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t225675, NM(236), SITE(142274), t225676, uint32_t(2)); }); });
(void)({ const Value t225677 = D9_92225; ({ const Value t225678[] = {TX(13472), Value(0.4), TX(1424), Value(0.8)}; invoke(t225677, NM(183), SITE(142275), t225678, uint32_t(4)); }); });
(void)({ const Value t225679[] = {D9_92225, Value(4.6), Value(26.0), Value(5.0)}; call(G.speaker_4130, undefined, t225679, uint32_t(4)); });
return undefined;
}
// function 136996
Value w15839(const Call& c) { (void)c;     Value g_92706 = c[0]; 
return get(g_92706, NM(539), SITE(143741));
}
// function 137596
Value w15892(const Call& c) { (void)c;     Value v_92946 = c[0]; 
return Value((num(v_92946) / 100.0));
}
// broken 139031
Value w16002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93459 = c[0]; Value dt_93460 = c[1]; Value v_93461 = c[2]; 
Value g_93462 = get(self, NM(3158), SITE(145333)); Value x_93463 = get(self, NM(222), SITE(145334)); Value e_93464 = add(x_93463, get(get(self, NM(128), SITE(145335)), NM(1916), SITE(145336))); Value c2_93465 = get(self, NM(1982), SITE(145337));
if (truthy(get(self, NM(2021), SITE(145338)))) {
{
Value b_93467 = get(self, NM(2021), SITE(145339));
(void)({ const Value t230231 = b_93467; const Value t230233 = get(t230231, NM(122), SITE(145340)); const Value t230234 = add(t230233, dt_93460); set(t230231, NM(122), t230234, SITE(145341)); t230234; });
double s3_93468 = std::exp(({ double t230235 = (-num(get(b_93467, NM(122), SITE(145342)))); (t230235 * (equal(get(b_93467, NM(1019), SITE(145343)), Value(3.0)) ? 0.9 : 0.32)); }));
if ((s3_93468 > 0.04)) {
{ Value n3_93469 = ({ const Value t230237 = self; ({ const Value t230238[] = {Value(0.0), Value(((equal(get(b_93467, NM(1019), SITE(145344)), Value(3.0)) ? 12.0 : 34.0) * s3_93468)), dt_93460}; invoke(t230237, NM(2796), SITE(145345), t230238, uint32_t(3)); }); });
for (; truthy(({ const double t230239 = num(n3_93469); n3_93469 = Value((t230239 - 1.0)); t230239; })); ) {
(void)({ const Value t230240 = self; ({ const Value t230241[] = {Value((less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 3.0 : 1.0)), add(e_93464, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t230243 = get(g_93462, NM(428), SITE(145346)); (num(t230243) * num(({ const Value t230242[] = {Value(0.3), Value(0.7)}; call(G.between3_3469, undefined, t230242, uint32_t(2)); }))); })), Value(({ double t230244 = (num(v_93461) * 0.8); (t230244 + (num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t230245[] = {Value(0.6), Value(1.8)}; call(G.between3_3469, undefined, t230245, uint32_t(2)); }), ({ const Value t230246[] = {Value(1.2), Value(2.6)}; call(G.between3_3469, undefined, t230246, uint32_t(2)); }), Value((0.8 + (s3_93468 * 0.5)))}; invoke(t230240, NM(795), SITE(145347), t230241, uint32_t(7)); }); });
} }
}
if (((((equal(get(b_93467, NM(1019), SITE(145348)), Value(1.0)) && less(v_93461, Value(2.0), 1)) && less(get(b_93467, NM(122), SITE(145349)), Value(0.15), 1)) && less(get(b_93467, NM(122), SITE(145350)), Value(2.6), 0)) && ({ Value t230247 = call(G.rnd2_3467, undefined, nullptr, uint32_t(0)); less(t230247, Value(((16.0 * std::exp(((-num(get(b_93467, NM(122), SITE(145351)))) * 0.9))) * num(dt_93460))), 0); }))) {
(void)({ const Value t230248 = self; ({ const Value t230249[] = {get(G.BIT_3475, NM(3160), SITE(145352)), e_93464, Value(0.25), Value((num(v_93461) * num(({ const Value t230250[] = {Value(0.7), Value(1.0)}; call(G.between3_3469, undefined, t230250, uint32_t(2)); })))), ({ const Value t230251[] = {Value((-0.5)), Value(1.5)}; call(G.between3_3469, undefined, t230251, uint32_t(2)); }), ({ const Value t230252[] = {Value(0.02), Value(0.05)}; call(G.between3_3469, undefined, t230252, uint32_t(2)); }), Value(0.03)}; invoke(t230248, NM(3159), SITE(145353), t230249, uint32_t(7)); }); });
}
}
}
if ((less(get(self, NM(2196), SITE(145354)), Value(0.0), 1) && less(v_93461, Value(0.5), 1))) {
{
(void)({ const Value t230255 = ({ const Value t230253 = self; ({ const Value t230254[] = {get(self, NM(3437), SITE(145355)), e_93464, Value((0.35 + (0.5 * num(get(self, NM(2196), SITE(145356)))))), Value(1.0)}; invoke(t230253, NM(757), SITE(145357), t230254, uint32_t(4)); }); }); set(self, NM(3437), t230255, SITE(145358)); t230255; });
(void)({ const double t230257 = Jmax(0.0, ({ Value t230256 = get(self, NM(2196), SITE(145359)); (num(t230256) - (num(dt_93460) * 0.12)); })); set(self, NM(2196), Value(t230257), SITE(145360)); t230257; });
if ((less(get(self, NM(2196), SITE(145361)), Value(0.3), 1) && ({ Value t230258 = call(G.rnd2_3467, undefined, nullptr, uint32_t(0)); less(t230258, Value((num(dt_93460) * 20.0)), 0); }))) {
(void)({ const Value t230259 = self; ({ const Value t230260[] = {Value(3.0), Value((num(e_93464) - 0.5)), Value(0.1), Value((num(v_93461) * 0.5)), Value(0.5), Value(1.1), Value(0.7)}; invoke(t230259, NM(795), SITE(145362), t230260, uint32_t(7)); }); });
}
}
}
if (truthy(get(self, NM(82), SITE(145363)))) {
{
Value b_93470 = get(self, NM(82), SITE(145364));
(void)({ const Value t230261 = b_93470; const Value t230263 = get(t230261, NM(122), SITE(145365)); const Value t230264 = add(t230263, dt_93460); set(t230261, NM(122), t230264, SITE(145366)); t230264; });
if ((((equal(get(b_93470, NM(1019), SITE(145367)), Value(2.0)) && !truthy(get(b_93470, NM(3449), SITE(145368)))) && less(get(b_93470, NM(122), SITE(145369)), Value(3.0), 0)) && less(v_93461, Value(1.5), 1))) {
{
double a2_93471 = (num(get(self, NM(123), SITE(145370))) * 26.0);
(void)({ const double t230265 = (0.06 + (0.1 * std::fabs(std::sin(a2_93471)))); set(b_93470, NM(8), Value(t230265), SITE(145371)); t230265; });
if ((std::sin(a2_93471) < 0.3)) {
{ Value n3_93472 = ({ const Value t230267 = self; ({ const Value t230268[] = {Value(1.0), Value(90.0), dt_93460}; invoke(t230267, NM(2796), SITE(145372), t230268, uint32_t(3)); }); });
for (; truthy(({ const double t230269 = num(n3_93472); n3_93472 = Value((t230269 - 1.0)); t230269; })); ) {
(void)({ const Value t230270 = self; ({ const Value t230271[] = {add(x_93463, Value((num(get(self, NM(1118), SITE(145373))) * 0.62))), Value(0.03), Value((num(v_93461) * num(({ const Value t230272[] = {Value(0.5), Value(0.9)}; call(G.between3_3469, undefined, t230272, uint32_t(2)); })))), ({ const Value t230273[] = {Value(0.5), Value(3.2)}; call(G.between3_3469, undefined, t230273, uint32_t(2)); }), ({ const Value t230274[] = {Value(0.2), Value(0.5)}; call(G.between3_3469, undefined, t230274, uint32_t(2)); })}; invoke(t230270, NM(3163), SITE(145374), t230271, uint32_t(5)); }); });
} }
}
(void)({ const Value t230277 = ({ const Value t230275 = self; ({ const Value t230276[] = {get(self, NM(1811), SITE(145375)), add(x_93463, Value((num(get(self, NM(1118), SITE(145376))) * 0.6))), Value(0.6), Value(2.0)}; invoke(t230275, NM(757), SITE(145377), t230276, uint32_t(4)); }); }); set(self, NM(1811), t230277, SITE(145378)); t230277; });
}
} else {
(void)({ const double t230278 = 0.05; set(b_93470, NM(8), Value(t230278), SITE(145379)); t230278; });
}
}
}
if (less(get(self, NM(3424), SITE(145380)), Value(0.0), 1)) {
{
(void)({ const Value t230279 = self; const Value t230281 = get(t230279, NM(3424), SITE(145381)); const double t230282 = (num(t230281) - (num(dt_93460) * 0.5)); set(t230279, NM(3424), Value(t230282), SITE(145382)); t230282; });
{ Value n3_93473 = ({ const Value t230284 = self; ({ const Value t230285[] = {Value(2.0), Value((46.0 * Jmax(0.0, num(get(self, NM(3424), SITE(145383)))))), dt_93460}; invoke(t230284, NM(2796), SITE(145384), t230285, uint32_t(3)); }); });
for (; truthy(({ const double t230286 = num(n3_93473); n3_93473 = Value((t230286 - 1.0)); t230286; })); ) {
(void)({ const Value t230287 = self; ({ const Value t230288[] = {Value((less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 5.0 : 2.0)), ({ Value t230290 = add(x_93463, Value(({ Value t230289 = get(self, NM(1118), SITE(145385)); (num(t230289) * (equal(get(self, NM(1848), SITE(145386)), Value(1.0)) ? 0.95 : 0.72)); }))); add(t230290, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value(0.2), Value(({ double t230291 = (num(v_93461) * 0.7); (t230291 + (num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 1.6)); })), ({ const Value t230292[] = {Value(0.1), Value(0.9)}; call(G.between3_3469, undefined, t230292, uint32_t(2)); }), ({ const Value t230293[] = {Value(1.2), Value(2.2)}; call(G.between3_3469, undefined, t230293, uint32_t(2)); }), Value(1.1)}; invoke(t230287, NM(795), SITE(145387), t230288, uint32_t(7)); }); });
} }
}
}
if (truthy(get(self, NM(2071), SITE(145388)))) {
{
Value b_93474 = get(self, NM(2071), SITE(145389));
(void)({ const Value t230294 = b_93474; const Value t230296 = get(t230294, NM(122), SITE(145390)); const Value t230297 = add(t230296, dt_93460); set(t230294, NM(122), t230297, SITE(145391)); t230297; });
if ((less(v_93461, Value(1.5), 1) && !truthy(c2_93465))) {
{
Value wx_93475 = add(x_93463, (truthy(get(b_93474, NM(53), SITE(145394))) ? get(g_93462, NM(359), SITE(145392)) : get(g_93462, NM(555), SITE(145393))));
{ Value n3_93476 = ({ const Value t230299 = self; ({ const Value t230300[] = {Value(2.0), Value((num(({ const Value t230301[] = {Value((num(v_93461) / 25.0))}; call(G.clamp18_4206, undefined, t230301, uint32_t(1)); })) * 70.0)), dt_93460}; invoke(t230299, NM(2796), SITE(145395), t230300, uint32_t(3)); }); });
for (; truthy(({ const double t230302 = num(n3_93476); n3_93476 = Value((t230302 - 1.0)); t230302; })); ) {
(void)({ const Value t230303 = self; ({ const Value t230304[] = {Value((num(wx_93475) - 0.05)), Value(0.03), Value((num(v_93461) * num(({ const Value t230305[] = {Value(0.4), Value(0.85)}; call(G.between3_3469, undefined, t230305, uint32_t(2)); })))), ({ const Value t230306[] = {Value(0.4), Value(4.0)}; call(G.between3_3469, undefined, t230306, uint32_t(2)); }), ({ const Value t230307[] = {Value(0.2), Value(0.55)}; call(G.between3_3469, undefined, t230307, uint32_t(2)); })}; invoke(t230303, NM(3163), SITE(145396), t230304, uint32_t(5)); }); });
} }
if (({ Value t230309 = call(G.rnd2_3467, undefined, nullptr, uint32_t(0)); less(t230309, Value(((num(dt_93460) * num(({ const Value t230308[] = {Value((num(v_93461) / 15.0))}; call(G.clamp18_4206, undefined, t230308, uint32_t(1)); }))) * 3.0)), 0); })) {
(void)({ const Value t230310 = self; ({ const Value t230311[] = {get(G.BIT_3475, NM(1169), SITE(145397)), wx_93475, Value(0.3), Value((num(v_93461) * num(({ const Value t230312[] = {Value(0.4), Value(0.9)}; call(G.between3_3469, undefined, t230312, uint32_t(2)); })))), ({ const Value t230313[] = {Value(1.0), Value(4.0)}; call(G.between3_3469, undefined, t230313, uint32_t(2)); }), ({ const Value t230314[] = {Value(0.06), Value(0.26)}; call(G.between3_3469, undefined, t230314, uint32_t(2)); }), Value(0.045)}; invoke(t230310, NM(3159), SITE(145398), t230311, uint32_t(7)); }); });
}
{ Value n3_93477 = ({ const Value t230316 = self; ({ const Value t230317[] = {Value(3.0), Value(14.0), dt_93460}; invoke(t230316, NM(2796), SITE(145399), t230317, uint32_t(3)); }); });
for (; truthy(({ const double t230318 = num(n3_93477); n3_93477 = Value((t230318 - 1.0)); t230318; })); ) {
(void)({ const Value t230319 = self; ({ const Value t230320[] = {Value(0.0), wx_93475, Value(0.08), Value((num(v_93461) * 0.5)), Value(0.4), Value(1.1), Value(0.8)}; invoke(t230319, NM(795), SITE(145400), t230320, uint32_t(7)); }); });
} }
(void)({ const Value t230323 = ({ const Value t230321 = self; ({ const Value t230322[] = {get(self, NM(3436), SITE(145401)), wx_93475, Value(0.7), Value(2.0)}; invoke(t230321, NM(757), SITE(145402), t230322, uint32_t(4)); }); }); set(self, NM(3436), t230323, SITE(145403)); t230323; });
}
}
}
}
if (less(get(self, NM(3422), SITE(145404)), Value(0.0), 3)) {
{
(void)({ const Value t230324 = self; const Value t230326 = get(t230324, NM(3422), SITE(145405)); const Value t230327 = add(t230326, dt_93460); set(t230324, NM(3422), t230327, SITE(145406)); t230327; });
double s3_93478 = std::exp(((-num(get(self, NM(3422), SITE(145407)))) * 0.3));
if (((s3_93478 > 0.08) && less(get(t_93459, NM(2322), SITE(145408)), Value(0.0), 1))) {
{ Value n3_93479 = ({ const Value t230329 = self; ({ const Value t230330[] = {Value(6.0), Value((42.0 * s3_93478)), dt_93460}; invoke(t230329, NM(2796), SITE(145409), t230330, uint32_t(3)); }); });
for (; truthy(({ const double t230331 = num(n3_93479); n3_93479 = Value((t230331 - 1.0)); t230331; })); ) {
(void)({ const Value t230332 = self; ({ const Value t230333[] = {Value(3.0), Value((1.6 + s3_93478)), Value(1.1), Value(1.3)}; invoke(t230332, NM(3446), SITE(145410), t230333, uint32_t(4)); }); });
} }
}
}
}
if (((less(get(t_93459, NM(2515), SITE(145411)), Value(114.0), 1) && !truthy(({ const Value t230334 = G.AIR_4; ({ const Value t230335[] = {get(self, NM(110), SITE(145412))}; invoke(t230334, NM(57), SITE(145413), t230335, uint32_t(1)); }); }))) && !truthy(c2_93465))) {
{ Value n3_93480 = ({ const Value t230337 = self; ({ const Value t230338[] = {Value(6.0), Value((10.0 + ((num(get(t_93459, NM(2515), SITE(145414))) - 114.0) * 2.0))), dt_93460}; invoke(t230337, NM(2796), SITE(145415), t230338, uint32_t(3)); }); });
for (; truthy(({ const double t230339 = num(n3_93480); n3_93480 = Value((t230339 - 1.0)); t230339; })); ) {
(void)({ const Value t230340 = self; ({ const Value t230341[] = {Value(1.0), add(x_93463, (({ Value t230342 = get(get(self, NM(128), SITE(145419)), NM(1916), SITE(145420)); less(t230342, Value((num(get(self, NM(1118), SITE(145421))) * 0.45)), 1); }) ? Value((num(get(g_93462, NM(532), SITE(145416))) - 0.35)) : get(get(self, NM(128), SITE(145417)), NM(1916), SITE(145418)))), Value((num(get(g_93462, NM(428), SITE(145422))) * 0.55)), add(v_93461, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.4))), ({ const Value t230343[] = {Value(1.5), Value(3.0)}; call(G.between3_3469, undefined, t230343, uint32_t(2)); }), Value(1.5), Value(0.8)}; invoke(t230340, NM(795), SITE(145423), t230341, uint32_t(7)); }); });
} }
}
if (less(get(self, NM(911), SITE(145424)), Value(0.0), 1)) {
{
(void)({ const Value t230344 = self; const Value t230346 = get(t230344, NM(911), SITE(145425)); const double t230347 = (num(t230346) - (num(dt_93460) * 0.3)); set(t230344, NM(911), Value(t230347), SITE(145426)); t230347; });
{ Value n3_93481 = ({ const Value t230349 = self; ({ const Value t230350[] = {Value(0.0), Value((30.0 * Jmax(0.0, num(get(self, NM(911), SITE(145427)))))), dt_93460}; invoke(t230349, NM(2796), SITE(145428), t230350, uint32_t(3)); }); });
for (; truthy(({ const double t230351 = num(n3_93481); n3_93481 = Value((t230351 - 1.0)); t230351; })); ) {
(void)({ const Value t230352 = self; ({ const Value t230353[] = {Value((less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 3.0)), add(e_93464, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(get(g_93462, NM(428), SITE(145429))) * 0.6)), Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t230354[] = {Value(1.5), Value(3.0)}; call(G.between3_3469, undefined, t230354, uint32_t(2)); }), Value(1.8), Value(1.0)}; invoke(t230352, NM(795), SITE(145430), t230353, uint32_t(7)); }); });
} }
}
}
if (!truthy(get(self, NM(3433), SITE(145431)))) {
(void)({ const Value t230356 = ({ const Value t230355 = get(t_93459, NM(1206), SITE(145432)); truthy(t230355) ? t230355 : Value(0.0); }); set(self, NM(1318), t230356, SITE(145433)); t230356; });
}
double s2_93466 = ({ const double t230360 = ({ Value t230359 = ({ const Value t230357 = get(t_93459, NM(1206), SITE(145434)); truthy(t230357) ? t230357 : Value(0.0); }); Jmin(num(t230359), ({ Value t230358 = get(self, NM(1318), SITE(145435)); (num(t230358) * (1.0 - num(get(self, NM(3433), SITE(145436))))); })); }); set(self, NM(1206), Value(t230360), SITE(145437)); t230360; });
if ((s2_93466 > 0.02)) {
{
{ Value n3_93482 = ({ const Value t230362 = self; ({ const Value t230363[] = {Value(7.0), Value((8.0 + (34.0 * s2_93466))), dt_93460}; invoke(t230362, NM(2796), SITE(145438), t230363, uint32_t(3)); }); });
for (; truthy(({ const double t230364 = num(n3_93482); n3_93482 = Value((t230364 - 1.0)); t230364; })); ) {
(void)({ const Value t230365 = self; ({ const Value t230366[] = {Value(2.0), add(e_93464, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * (0.3 + (0.7 * s2_93466))))), Value((num(get(g_93462, NM(428), SITE(145439))) * (0.5 + (0.4 * s2_93466)))), Value(({ double t230367 = (num(v_93461) * 0.6); (t230367 + (num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.4)); })), ({ const Value t230368[] = {Value(1.6), Value(3.2)}; call(G.between3_3469, undefined, t230368, uint32_t(2)); }), ({ const Value t230369[] = {Value(1.6), Value(3.0)}; call(G.between3_3469, undefined, t230369, uint32_t(2)); }), Value((0.7 + s2_93466))}; invoke(t230365, NM(795), SITE(145440), t230366, uint32_t(7)); }); });
} }
if (((!truthy(get(self, NM(698), SITE(145441))) && less(v_93461, Value(0.5), 0)) && less(get(t_93459, NM(1756), SITE(145442)), Value(4.0), 3))) {
(void)({ const Value t230370 = self; ({ const Value t230371[] = {x_93463}; invoke(t230370, NM(3456), SITE(145443), t230371, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t230377 = ({ const bool t230372 = less(get(self, NM(3433), SITE(145444)), Value(0.9), 1); !t230372 ? Value(t230372) : get(self, NM(698), SITE(145445)); }); !truthy(t230377) ? t230377 : Value(less(({ const Value t230373 = self; const Value t230375 = get(t230373, NM(3432), SITE(145446)); const Value t230376 = add(t230375, dt_93460); set(t230373, NM(3432), t230376, SITE(145447)); t230376; }), Value(14.0), 0)); }))) {
{ Value n3_93483 = ({ const Value t230379 = self; ({ const Value t230380[] = {Value(7.0), Value((9.0 * std::exp(((-num(get(self, NM(3432), SITE(145448)))) / 4.5)))), dt_93460}; invoke(t230379, NM(2796), SITE(145449), t230380, uint32_t(3)); }); });
for (; truthy(({ const double t230381 = num(n3_93483); n3_93483 = Value((t230381 - 1.0)); t230381; })); ) {
(void)({ const Value t230382 = self; ({ const Value t230383[] = {Value(1.0), add(e_93464, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(get(g_93462, NM(428), SITE(145450))) * 0.6)), Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.2)), ({ const Value t230384[] = {Value(0.8), Value(1.6)}; call(G.between3_3469, undefined, t230384, uint32_t(2)); }), Value(2.2), Value(0.9)}; invoke(t230382, NM(795), SITE(145451), t230383, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// warm 139830
Value w16040(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93859 = c[0]; Value ox_93860 = c[1]; Value y_93861 = c[2]; Value k_93862 = c[3]; Value from3_93863 = c[4]; 
Value S37_93864 = get(self, NM(56), SITE(146424)); double up6_93865 = ({ Value t231377 = get(get(self, NM(3158), SITE(146425)), NM(428), SITE(146426)); (num(t231377) * (equal(S37_93864, TX(1226)) ? 0.8 : (equal(S37_93864, TX(1285)) ? 0.72 : (equal(S37_93864, TX(8798)) ? 0.62 : 0.72)))); });
(void)({ const Value t231378 = get(self, NM(2319), SITE(146427)); ({ const Value t231379[] = {x_93859, add(ox_93860, Value((num(get(get(self, NM(128), SITE(146428)), NM(1916), SITE(146429))) * num(k_93862)))), Value((num(y_93861) - (up6_93865 * num(k_93862)))), k_93862, Value((equal(S37_93864, TX(1226)) ? 0.22 : 0.46)), from3_93863}; invoke(t231378, NM(307), SITE(146430), t231379, uint32_t(6)); }); });
return undefined;
}
// arm 139844
Value w16043(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93869 = c[0]; Value ox_93870 = c[1]; Value y_93871 = c[2]; Value k_93872 = c[3]; 
Value f3_93873 = get(self, NM(2857), SITE(146445)); Value q2_93874 = ({ const Value t231392 = self; invoke(t231392, NM(1104), SITE(146446), nullptr, uint32_t(0)); }); Value s2_93875 = get(q2_93874, NM(635), SITE(146447)); Value how_93876 = get(self, NM(2291), SITE(146448));
if (less(s2_93875, Value(0.02), 0)) {
return undefined;
}
Value W8_93877 = (equal(how_93876, TX(1332)) ? null : ({ const Value t231393[] = {get(self, NM(110), SITE(146449)), element(get(self, NM(538), SITE(146450)), 0.0)}; call(G.ownPane_4215, undefined, t231393, uint32_t(2)); })); Value sx_93878 = element(get(self, NM(538), SITE(146451)), 0.0); Value look7_93879 = ({ const Value t231394 = self; invoke(t231394, NM(641), SITE(146452), nullptr, uint32_t(0)); }); Value T4_93880 = ({ const Value t231395 = get(self, NM(284), SITE(146453)); truthy(t231395) ? t231395 : Value(function(w16044, "", 1, {}, 2)); }); Value line8_93881 = ({ const Value t231396 = get(self, NM(2547), SITE(146454)); truthy(t231396) ? t231396 : TX(1550); }); Value cloth4_93882 = ({ const Value t231397[] = {get(look7_93879, NM(161), SITE(146455))}; call(T4_93880, undefined, t231397, uint32_t(1)); }); Value skin3_93883 = ({ const Value t231398[] = {get(look7_93879, NM(133), SITE(146456))}; call(T4_93880, undefined, t231398, uint32_t(1)); }); Value was_93884 = G.Fk_4254;
(void)({ const Value t231399 = x_93869; invoke(t231399, NM(31), SITE(146457), nullptr, uint32_t(0)); });
(void)({ const Value t231401 = ({ const Value t231400 = TX(82); set(x_93869, NM(156), t231400, SITE(146458)); t231400; }); set(x_93869, NM(157), t231401, SITE(146459)); t231401; });
Value a2_93887 = undefined; Value b_93888 = undefined; Box* c2_93889 = box(undefined);
double w_93890 = (num(get(q2_93874, NM(80), SITE(146460))) * 0.12);
if (equal(how_93876, TX(1332))) {
{
Value h4_93901 = ({ const Value t231402 = self; invoke(t231402, NM(550), SITE(146461), nullptr, uint32_t(0)); });
(void)(a2_93887 = listed({Value((num(element(h4_93901, 0.0)) - 0.06)), Value((num(element(h4_93901, 1.0)) - 0.3))}));
(void)(b_93888 = listed({add(element(h4_93901, 0.0), Value(0.1)), ({ const Value t231403[] = {Value((num(element(h4_93901, 1.0)) - 0.34)), add(element(h4_93901, 1.0), Value(0.02)), s2_93875}; call(G.mix13_4207, undefined, t231403, uint32_t(3)); })}));
(void)(c2_93889->v = listed({add(add(element(h4_93901, 0.0), Value(0.12)), Value(w_93890)), ({ const Value t231404[] = {Value((num(element(h4_93901, 1.0)) - 0.3)), ({ Value t231405 = add(element(h4_93901, 1.0), Value(0.29)); add(t231405, get(q2_93874, NM(880), SITE(146462))); }), s2_93875}; call(G.mix13_4207, undefined, t231404, uint32_t(3)); })}));
}
} else {
{
Value v_93902 = ({ const Value t231406[] = {add(sx_93878, Value(0.22)), add(element(W8_93877, 0.0), Value(0.16)), Value((num(element(W8_93877, 2.0)) - 0.16))}; call(G.clamp18_4206, undefined, t231406, uint32_t(3)); }); Value low9_93903 = element(W8_93877, 1.0);
{
(void)({ const Value t231407 = x_93869; invoke(t231407, NM(31), SITE(146463), nullptr, uint32_t(0)); });
(void)({ const Value t231408 = x_93869; invoke(t231408, NM(159), SITE(146464), nullptr, uint32_t(0)); });
(void)({ const Value t231409 = x_93869; ({ const Value t231410[] = {f16045(Value((num(element(W8_93877, 0.0)) - 0.02)), ox_93870, k_93872), Value(f16046(add(element(W8_93877, 3.0), Value(0.02)), y_93871, k_93872)), Value(((({ Value t231411 = element(W8_93877, 2.0); (num(t231411) - num(element(W8_93877, 0.0))); }) + 0.04) * num(k_93872))), Value(({ double t231413 = (((num(element(W8_93877, 3.0)) - num(low9_93903)) + 0.04) * num(k_93872)); (t231413 * num(({ const Value t231412[] = {Value((num(s2_93875) * 1.6))}; call(G.clamp18_4206, undefined, t231412, uint32_t(1)); }))); }))}; invoke(t231409, NM(214), SITE(146465), t231410, uint32_t(4)); }); });
(void)({ const Value t231414 = x_93869; invoke(t231414, NM(290), SITE(146466), nullptr, uint32_t(0)); });
(void)({ const Value t231415 = x_93869; ({ const Value t231416[] = {ox_93870, y_93871}; invoke(t231415, NM(180), SITE(146467), t231416, uint32_t(2)); }); });
(void)({ const Value t231417 = x_93869; ({ const Value t231418[] = {Value((num(k_93872) / 100.0)), Value(((-num(k_93872)) / 100.0))}; invoke(t231417, NM(155), SITE(146468), t231418, uint32_t(2)); }); });
(void)({ const Value t231419 = TX(252); set(x_93869, NM(25), t231419, SITE(146469)); t231419; });
(void)({ const Value t231420 = x_93869; ({ const Value t231421[] = {element(W8_93877, 4.0)}; invoke(t231420, NM(161), SITE(146470), t231421, uint32_t(1)); }); });
(void)({ const Value t231422 = x_93869; invoke(t231422, NM(38), SITE(146471), nullptr, uint32_t(0)); });
}
(void)(a2_93887 = listed({Value((num(v_93902) - 0.2)), add(low9_93903, Value(0.07))}));
(void)(b_93888 = listed({add(v_93902, Value(0.02)), ({ const Value t231423[] = {Value((num(low9_93903) - 0.04)), add(low9_93903, Value(0.1)), s2_93875}; call(G.mix13_4207, undefined, t231423, uint32_t(3)); })}));
(void)(c2_93889->v = listed({add(add(v_93902, Value(0.07)), Value((w_93890 * 0.8))), ({ const Value t231424[] = {Value((num(low9_93903) - 0.02)), ({ Value t231425 = element(b_93888, 1.0); add(t231425, add(Value(0.27), get(q2_93874, NM(880), SITE(146472)))); }), s2_93875}; call(G.mix13_4207, undefined, t231424, uint32_t(3)); })}));
if (less(s2_93875, Value(1.0), 0)) {
{
(void)({ const Value t231426 = x_93869; invoke(t231426, NM(159), SITE(146473), nullptr, uint32_t(0)); });
(void)({ const Value t231427 = x_93869; ({ const Value t231428[] = {f16045(Value((num(element(W8_93877, 0.0)) - 1.0)), ox_93870, k_93872), Value(f16046(add(low9_93903, Value(3.0)), y_93871, k_93872)), Value((5.0 * num(k_93872))), Value((3.0 * num(k_93872)))}; invoke(t231427, NM(214), SITE(146474), t231428, uint32_t(4)); }); });
(void)({ const Value t231429 = x_93869; invoke(t231429, NM(290), SITE(146475), nullptr, uint32_t(0)); });
}
}
}
}
(void)(G.Fk_4254 = k_93872);
(void)({ Value t231430 = f16045(element(a2_93887, 0.0), ox_93870, k_93872); double t231431 = f16046(element(a2_93887, 1.0), y_93871, k_93872); Value t231432 = f16045(element(b_93888, 0.0), ox_93870, k_93872); double t231433 = f16046(element(b_93888, 1.0), y_93871, k_93872); Value t231434 = f16045(element(c2_93889->v, 0.0), ox_93870, k_93872); f4709(x_93869, 0.082, t231430, Value(t231431), t231432, Value(t231433), t231434, Value(f16046(element(c2_93889->v, 1.0), y_93871, k_93872)), line8_93881, cloth4_93882); });
double dx_93891 = ({ Value t231435 = element(c2_93889->v, 0.0); (num(t231435) - num(element(b_93888, 0.0))); }); double dy_93892 = ({ Value t231436 = element(c2_93889->v, 1.0); (num(t231436) - num(element(b_93888, 1.0))); }); double l_93893 = ({ const double t231437 = Jhypot(dx_93891, dy_93892); truthy(t231437) ? t231437 : 1.0; }); double ux_93894 = (dx_93891 / l_93893); double uy_93895 = (dy_93892 / l_93893); Value at14_93896 = Value(function(w16047, "at14", 2, {Value(reinterpret_cast<uint64_t>(c2_93889), 0), Value(ux_93894), Value(uy_93895), ox_93870, k_93872, y_93871}, 2));
(void)f16048((less(k_93872, Value(14.0), 0) ? 0.8 : 1.6), line8_93881, k_93872, x_93869, at14_93896, f3_93873);
(void)f16048(0.0, skin3_93883, k_93872, x_93869, at14_93896, f3_93873);
(void)(G.Fk_4254 = was_93884);
(void)({ const Value t231438 = x_93869; invoke(t231438, NM(38), SITE(146476), nullptr, uint32_t(0)); });
return undefined;
}
// floor 141063
Value w16133(const Call& c) { (void)c;   const Value foot8_94523 = c.fn->held_()[0]; const Value box10_94521 = c.fn->held_()[1];  Value a2_94530 = c[0]; Value b_94531 = c[1]; 
return Value(((less(b_94531, Value(0.06), 0) || less(a2_94530, Value(0.94), 1)) ? 9.0 : (1.0 - ({ Value t233045 = add(foot8_94523, Value(2.0)); (num(t233045) / num(get(box10_94521, NM(182), SITE(147900)))); }))));
}
// tree 141754
Value w16195(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94897 = c[0]; Value l_94898 = c[1]; Value r_94899 = c[2]; Value y_94900 = c[3]; Value H6_94901 = c[4]; Value t_94902 = c[5]; Value rival_94903 = c[6]; Value pos_94904 = c[7]; Value w_94905 = c[8]; Value h4_94906 = c[9]; 
if (truthy(({ const Value t234349 = get(self, NM(1475), SITE(149234)); !truthy(t234349) ? t234349 : ({ const Value t234347 = get(get(global(NM(5), SITE(149235)), NM(6), SITE(149236)), NM(18), SITE(149237)); ({ const Value t234348[] = {TX(4824)}; invoke(t234347, NM(2345), SITE(149238), t234348, uint32_t(1)); }); }); }))) {
(void)(H6_94901 = Value(({ Value t234354 = H6_94901; Value t234355 = (truthy(({ const bool t234351 = less(w_94905, h4_94906, 1); t234351 ? Value(t234351) : get(({ const Value t234350 = self; invoke(t234350, NM(268), SITE(149239), nullptr, uint32_t(0)); }), NM(1972), SITE(149240)); })) ? H6_94901 : Value(136.0)); Jmin(Jmin(num(t234354), num(t234355)), Jmax(88.0, ((num(({ const Value t234352 = get(self, NM(1475), SITE(149241)); ({ const Value t234353[] = {Value((num(r_94899) - (num(H6_94901) * 0.37))), r_94899}; invoke(t234352, NM(2287), SITE(149242), t234353, uint32_t(2)); }); })) - num(y_94900)) - 5.0))); })));
}
{
Value o_94911 = get(({ const Value t234356 = self; invoke(t234356, NM(268), SITE(149243), nullptr, uint32_t(0)); }), NM(479), SITE(149244));
if (less(o_94911, Value(0.0), 1)) {
(void)(H6_94901 = Value(({ Value t234357 = H6_94901; Jmin(num(t234357), Jmax(88.0, ((num(o_94911) - num(y_94900)) - 8.0))); })));
}
}
(void)({ const Value t234358 = listed({Value((num(r_94899) - (num(H6_94901) * 0.37))), y_94900, r_94899, add(y_94900, H6_94901)}); set(self, NM(2300), t234358, SITE(149245)); t234358; });
double W8_94907 = Jround((num(H6_94901) * 0.37)); bool up6_94908 = (equal(get(t_94902, NM(1756), SITE(149246)), Value(0.0)) && ({ Value t234359 = get(t_94902, NM(2395), SITE(149247)); !equal(t234359, ({ 0.0; undefined; })); })); double L3_94909 = ({ double t234367 = (num(r_94899) - W8_94907); Value t234368 = H6_94901; f4115(x_94897, t234367, y_94900, t234368, made(SHAPE(2253), {({ const Value t234360[] = {pos_94904, get(t_94902, NM(1756), SITE(149248)), get(t_94902, NM(1754), SITE(149249))}; call(G.beams2_3452, undefined, t234360, uint32_t(3)); }), (truthy(rival_94903) ? ({ const Value t234361[] = {get(rival_94903, NM(1755), SITE(149250)), get(t_94902, NM(1756), SITE(149251))}; call(G.beams2_3452, undefined, t234361, uint32_t(2)); }) : null), ({ const Value t234362 = get(t_94902, NM(261), SITE(149252)); truthy(t234362) ? t234362 : Value(0.0); }), get(self, NM(1738), SITE(149253)), Value((up6_94908 && !truthy(({ const bool t234366 = (equal(get(self, NM(1452), SITE(149254)), Value(2.0)) && !truthy(get(({ const Value t234363 = self; invoke(t234363, NM(268), SITE(149255), nullptr, uint32_t(0)); }), NM(299), SITE(149256)))); !t234366 ? Value(t234366) : ({ const Value t234364 = get(get(global(NM(5), SITE(149257)), NM(6), SITE(149258)), NM(18), SITE(149259)); ({ const Value t234365[] = {TX(4824)}; invoke(t234364, NM(2345), SITE(149260), t234365, uint32_t(1)); }); }); }))))})); });
(void)({ L3_94909; undefined; });
double slim4_94910 = (truthy(({ const bool t234370 = !truthy(get(({ const Value t234369 = self; invoke(t234369, NM(268), SITE(149261), nullptr, uint32_t(0)); }), NM(299), SITE(149262))); !t234370 ? Value(t234370) : get(self, NM(1701), SITE(149263)); })) ? 22.0 : 0.0);
if ((up6_94908 && equal(get(self, NM(1452), SITE(149264)), Value(2.0)))) {
(void)({ double t234376 = (num(add(l_94898, Value(142.0))) - slim4_94910); f4119(x_94897, t234376, ({ Value t234375 = add(y_94900, Value(24.0)); add(t234375, Value((truthy(({ const Value t234374 = get(({ const Value t234371 = self; invoke(t234371, NM(268), SITE(149265), nullptr, uint32_t(0)); }), NM(1972), SITE(149266)); !truthy(t234374) ? t234374 : ({ const Value t234373 = get(self, NM(1701), SITE(149267)); truthy(t234373) ? t234373 : Value(!truthy(get(({ const Value t234372 = self; invoke(t234372, NM(268), SITE(149268), nullptr, uint32_t(0)); }), NM(479), SITE(149269)))); }); })) ? 58.0 : (less(w_94905, h4_94906, 1) ? 9.0 : 0.0)))); }), (132.0 - slim4_94910), pos_94904); });
}
return undefined;
}
// swipe 142159
Value w16252(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Box* id_94989 = box(null); Box* x02_94990 = box(Value(0.0)); Box* y02_94991 = box(Value(0.0)); Box* dx_94992 = box(Value(0.0)); Box* vx_94993 = box(Value(0.0)); Box* last4_94994 = box(Value(0.0)); Box* on13_94995 = box(Value(false)); Box* W8_94996 = box(Value(1.0)); Box* way3_94997 = box(Value(0.0)); Box* land_94998 = box(null);
Value at14_94999 = Value(function(w16253, "at14", 0, {self}, 2)); Value side7_95000 = Value(object());
Value beside5_95001 = Value(function(w16254, "beside5", 1, {self}, 2));
Value show4_95002 = Value(function(w16255, "show4", 1, {side7_95000, at14_94999, beside5_95001, self}, 2));

Value settle3_95005 = Value(function(w16258, "settle3", 0, {Value(reinterpret_cast<uint64_t>(land_94998), 0)}, 2));
Value end_95006 = Value(function(w16259, "end", 1, {Value(reinterpret_cast<uint64_t>(id_94989), 0), Value(reinterpret_cast<uint64_t>(on13_94995), 0), Value(reinterpret_cast<uint64_t>(way3_94997), 0), Value(reinterpret_cast<uint64_t>(dx_94992), 0), Value(reinterpret_cast<uint64_t>(W8_94996), 0), Value(reinterpret_cast<uint64_t>(vx_94993), 0), beside5_95001, settle3_95005, Value(reinterpret_cast<uint64_t>(land_94998), 0), at14_94999, side7_95000, self}, 2));
(void)({ const Value t234620 = get(self, NM(82), SITE(149504)); ({ const Value t234621[] = {TX(4810), Value(function(w16261, "", 1, {Value(reinterpret_cast<uint64_t>(id_94989), 0), settle3_95005, Value(reinterpret_cast<uint64_t>(x02_94990), 0), Value(reinterpret_cast<uint64_t>(y02_94991), 0), Value(reinterpret_cast<uint64_t>(way3_94997), 0), Value(reinterpret_cast<uint64_t>(vx_94993), 0), Value(reinterpret_cast<uint64_t>(dx_94992), 0), Value(reinterpret_cast<uint64_t>(on13_94995), 0), Value(reinterpret_cast<uint64_t>(last4_94994), 0), at14_94999, Value(reinterpret_cast<uint64_t>(W8_94996), 0), Value(reinterpret_cast<uint64_t>(land_94998), 0)}, 2))}; invoke(t234620, NM(2354), SITE(149505), t234621, uint32_t(2)); }); });
(void)({ const Value t234622[] = {TX(4811), Value(function(w16262, "", 1, {Value(reinterpret_cast<uint64_t>(id_94989), 0), Value(reinterpret_cast<uint64_t>(x02_94990), 0), Value(reinterpret_cast<uint64_t>(on13_94995), 0), Value(reinterpret_cast<uint64_t>(y02_94991), 0), at14_94999, Value(reinterpret_cast<uint64_t>(last4_94994), 0), Value(reinterpret_cast<uint64_t>(dx_94992), 0), Value(reinterpret_cast<uint64_t>(vx_94993), 0), Value(reinterpret_cast<uint64_t>(W8_94996), 0), Value(reinterpret_cast<uint64_t>(way3_94997), 0), show4_95002}, 2))}; call(global(NM(2354), SITE(149506)), undefined, t234622, uint32_t(2)); });
(void)({ const Value t234623[] = {TX(4812), Value(function(w16263, "", 1, {Value(reinterpret_cast<uint64_t>(id_94989), 0), Value(reinterpret_cast<uint64_t>(last4_94994), 0), Value(reinterpret_cast<uint64_t>(vx_94993), 0), end_95006}, 2))}; call(global(NM(2354), SITE(149507)), undefined, t234623, uint32_t(2)); });
(void)({ const Value t234624[] = {TX(4813), Value(function(w16264, "", 1, {Value(reinterpret_cast<uint64_t>(id_94989), 0), end_95006}, 2))}; call(global(NM(2354), SITE(149508)), undefined, t234624, uint32_t(2)); });
return undefined;
}
// show4 142166
Value w16255(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value side7_95000 = c.fn->held_()[0]; const Value at14_94999 = c.fn->held_()[1]; const Value beside5_95001 = c.fn->held_()[2];  Value d_95009 = c[0]; 
if (truthy(element(side7_95000, d_95009))) {
return undefined;
}
Value c2_95010 = ({ const Value t234639 = global(NM(5), SITE(149522)); ({ const Value t234640[] = {TX(18)}; invoke(t234639, NM(39), SITE(149523), t234640, uint32_t(1)); }); });
(void)({ Value t234642 = get(c2_95010, NM(22), SITE(149524)); ({ const Value t234641 = add(Value((num(d_95009) * 108.0)), TX(4815)); set(t234642, NM(12), t234641, SITE(149525)); t234641; }); });
(void)({ const Value t234643 = call(at14_94999, undefined, nullptr, uint32_t(0)); ({ const Value t234644[] = {c2_95010}; invoke(t234643, NM(2346), SITE(149526), t234644, uint32_t(1)); }); });
const Value t234645 = get(self, NM(3526), SITE(149527)); needObject(t234645); Value cars6_95011 = get(t234645, NM(1391), SITE(149528)); Value i_95012 = ({ const Value t234646[] = {d_95009}; call(beside5_95001, undefined, t234646, uint32_t(1)); });
(void)({ const Value t234647 = G.U_21; ({ const Value t234648[] = {null, element(cars6_95011, i_95012)}; invoke(t234647, NM(179), SITE(149529), t234648, uint32_t(2)); }); });
(void)({ const Value t234649 = self; ({ const Value t234650[] = {c2_95010, i_95012}; invoke(t234649, NM(84), SITE(149530), t234650, uint32_t(2)); }); });
(void)({ const Value t234651 = G.U_21; ({ const Value t234652[] = {null, element(cars6_95011, get(self, NM(110), SITE(149531)))}; invoke(t234651, NM(179), SITE(149532), t234652, uint32_t(2)); }); });
(void)({ const Value t234653 = c2_95010; put(side7_95000, d_95009, t234653); t234653; });
return undefined;
}
// function 143349
Value w16369(const Call& c) { (void)c;     Value a2_95337 = c[0]; Value b_95338 = c[1]; 
return add(a2_95337, b_95338);
}
// deal 143461
Value w16392(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_95402 = c[0]; 
if (truthy(({ const Value t236287 = ({ const bool t236284 = ((!truthy(({ const Value t236281 = self; invoke(t236281, NM(3629), SITE(151117), nullptr, uint32_t(0)); })) || !truthy(({ const Value t236282 = self; invoke(t236282, NM(120), SITE(151118), nullptr, uint32_t(0)); }))) || ({ Value t236283 = get(self, NM(2645), SITE(151119)); equal(t236283, Value(G.RUN4_4369)); })); t236284 ? Value(t236284) : get(self, NM(3631), SITE(151120)); }); truthy(t236287) ? t236287 : Value(less(({ const Value t236286 = add(({ const Value t236285 = get(self, NM(3632), SITE(151121)); truthy(t236285) ? t236285 : Value(0.0); }), dt_95402); set(self, NM(3632), t236286, SITE(151122)); t236286; }), Value(0.4), 0)); }))) {
return undefined;
}
(void)({ const double t236288 = 0.0; set(self, NM(3632), Value(t236288), SITE(151123)); t236288; });
Value need3_95403 = Value(object());
for (Walk t236289(G.HAND_4380); t236289.next();) { Value g_95404 = t236289.now();
{
(void)({ const Value t236291 = add(({ const Value t236290 = element(need3_95403, g_95404); truthy(t236290) ? t236290 : Value(0.0); }), Value(1.0)); put(need3_95403, g_95404, t236291); t236291; });
if (((({ Value t236292 = get(self, NM(1041), SITE(151124)); less(t236292, element(element(G.KIND12_4375, g_95404), 2.0), 0); }) || !truthy(element(get(self, NM(1506), SITE(151125)), g_95404))) || ({ Value t236294 = lengthOf(({ const Value t236293 = element(get(self, NM(552), SITE(151126)), g_95404); truthy(t236293) ? t236293 : Value(array()); }), SITE(151127)); less(t236294, element(need3_95403, g_95404), 3); }))) {
continue;
}
Value S37_95405 = get(self, NM(3579), SITE(151128)); double top2_95406 = (0.36 + (0.7 * num(get(self, NM(1041), SITE(151129))))); Value L3_95407 = ({ const Value t236295 = element(get(self, NM(1506), SITE(151130)), g_95404); ({ const Value t236296[] = {Value(function(w16393, "", 1, {Value(top2_95406), g_95404, S37_95405, self}, 2))}; invoke(t236295, NM(52), SITE(151131), t236296, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_95407, SITE(151132)))) {
continue;
}
Value c2_95408 = element(L3_95407, double(i32(({ Value t236298 = ({ const Value t236297 = self; invoke(t236297, NM(1269), SITE(151133), nullptr, uint32_t(0)); }); (num(t236298) * num(lengthOf(L3_95407, SITE(151134)))); })) | i32(0.0)));
(void)({ const Value t236302 = ({ const Value t236300 = get(self, NM(552), SITE(151135)); const Value t236301 = g_95404; Value t236299 = element(t236300, t236301); if (!truthy(t236299)) { t236299 = Value(array()); put(t236300, t236301, t236299); } t236299; }); ({ const Value t236303[] = {get(c2_95408, NM(49), SITE(151136))}; invoke(t236302, NM(2), SITE(151137), t236303, uint32_t(1)); }); });
(void)({ const bool t236304 = true; set(self, NM(3631), Value(t236304), SITE(151138)); t236304; });
(void)({ const Value t236307 = ({ const Value t236305 = self; ({ const Value t236306[] = {get(c2_95408, NM(49), SITE(151139))}; invoke(t236305, NM(1208), SITE(151140), t236306, uint32_t(1)); }); }); ({ const Value t236308[] = {Value(function(w16394, "", 0, {self}, 2))}; invoke(t236307, NM(1219), SITE(151141), t236308, uint32_t(1)); }); });
return undefined;
}
}
return undefined;
}
// function 143897
Value w16585(const Call& c) { Globals& G = *now_; (void)c;     Value e_95667 = c[0]; 
return Value((({ Value t237904 = (equal(get(e_95667, NM(78), SITE(152078)), TX(53)) ? ({ const Value t237896[] = {e_95667, TX(14047), TX(14031)}; call(G.at12_4391, undefined, t237896, uint32_t(3)); }) : ({ Value t237902 = ({ const Value t237897 = e_95667; ({ const Value t237898[] = {TX(155)}; invoke(t237897, NM(53), SITE(152074), t237898, uint32_t(1)); }); }); add(t237902, Value((equal(get(e_95667, NM(78), SITE(152077)), TX(653)) ? ({ Value t237901 = ({ const Value t237899 = e_95667; ({ const Value t237900[] = {TX(199)}; invoke(t237899, NM(53), SITE(152075), t237900, uint32_t(1)); }); }); (num(t237901) * (equal(get(e_95667, NM(376), SITE(152076)), TX(2085)) ? 0.4 : 1.0)); }) : 0.0))); })); (num(t237904) * num(({ const Value t237903[] = {get(e_95667, NM(1147), SITE(152079)), Value(0.35), Value(0.6)}; call(G.up3_4389, undefined, t237903, uint32_t(3)); }))); }) * 2.0));
}
// function 143919
Value w16609(const Call& c) { Globals& G = *now_; (void)c;     Value e_95691 = c[0]; 
return Value((({ double t238053 = ({ Value t238052 = ({ const Value t238050 = get(e_95691, NM(1620), SITE(152158)); truthy(t238050) ? t238050 : ({ const Value t238049[] = {e_95691, TX(1875), TX(14005)}; call(G.at12_4391, undefined, t238049, uint32_t(3)); }); }); (num(t238052) * num(({ const Value t238051[] = {get(e_95691, NM(273), SITE(152159)), Value(1.0), Value(4.0)}; call(G.up3_4389, undefined, t238051, uint32_t(3)); }))); }); (t238053 * double(less(get(e_95691, NM(104), SITE(152160)), Value((-2.0)), 1))); }) * 0.9));
}
// function 144091
Value w16716(const Call& c) { (void)c;     Value e_95806 = c[0]; 
return Value((({ Value t238637 = ({ const Value t238633 = e_95806; ({ const Value t238634[] = {TX(182), TX(1799), TX(7995)}; invoke(t238633, NM(53), SITE(152462), t238634, uint32_t(3)); }); }); (num(t238637) * num(({ const Value t238635 = e_95806; ({ const Value t238636[] = {Value((-2.0)), Value(3.0)}; invoke(t238635, NM(377), SITE(152463), t238636, uint32_t(2)); }); }))); }) * 0.8));
}
// function 144141
Value w16762(const Call& c) { (void)c;     Value e_95852 = c[0]; 
return Value((({ Value t238945 = ({ Value t238943 = ({ const Value t238939 = e_95852; ({ const Value t238940[] = {TX(199)}; invoke(t238939, NM(53), SITE(152637), t238940, uint32_t(1)); }); }); add(t238943, Value((0.8 * num(({ const Value t238941 = e_95852; ({ const Value t238942[] = {TX(14003)}; invoke(t238941, NM(53), SITE(152638), t238942, uint32_t(1)); }); }))))); }); (num(t238945) * num(({ Value t238944 = get(e_95852, NM(263), SITE(152639)); add(t238944, Value((0.4 * num(get(e_95852, NM(3664), SITE(152640)))))); }))); }) * 0.5));
}
// D9 145439
Value f16948(Value s2_96454, Value c2_96441) { 
Value d_96455 = ({ const Value t241388 = c2_96441; ({ const Value t241389[] = {Value(0.4)}; invoke(t241388, NM(3640), SITE(154903), t241389, uint32_t(1)); }); });
(void)({ const Value t241390 = s2_96454; set(get(d_96455, NM(3641), SITE(154904)), NM(495), t241390, SITE(154905)); t241390; });
return d_96455;
}
// function 146221
Value w17021(const Call& c) { (void)c;     Value w_96796 = c[0]; 
return Value(!equal(w_96796, TX(1766)));
}
// marta 146872
Value w17142(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97153 = c[0]; 
const Value t243497 = get(self, NM(167), SITE(156811)); needObject(t243497); Value k_97154 = get(t243497, NM(135), SITE(156812)); Value X_97155 = get(t243497, NM(83), SITE(156813)); Value g_97156 = get(get(self, NM(167), SITE(156814)), NM(8), SITE(156815)); Value m3_97157 = get(self, NM(1659), SITE(156816)); bool home2_97158 = (!truthy(lengthOf(get(m3_97157, NM(554), SITE(156817)), SITE(156818))) && !truthy(get(m3_97157, NM(80), SITE(156819)))); Value a2_97159 = ({ const Value t243498[] = {get(m3_97157, NM(7), SITE(156820))}; call(X_97155, undefined, t243498, uint32_t(1)); }); double y_97160 = (num(g_97156) - (truthy(get(m3_97157, NM(2469), SITE(156821))) ? 0.0 : (0.03 * num(k_97154)))); bool pad3_97161 = (equal(get(m3_97157, NM(113), SITE(156822)), TX(93)) && home2_97158); bool on13_97162 = less(get(self, NM(3682), SITE(156823)), Value(0.0), 1);
(void)({ double t243499 = (0.3 * num(k_97154)); double t243500 = Jmax(2.0, (0.06 * num(k_97154))); f1760(x_97153, a2_97159, Value(y_97160), Value(t243499), Value(t243500), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ double t243503 = (num(k_97154) * 0.98); f523(x_97153, a2_97159, Value(y_97160), Value(t243503), ({ Obj* t243501 = object(8); t243501->put(NM(113), (pad3_97161 ? TX(61) : (equal(get(m3_97157, NM(113), SITE(156825)), TX(3906)) ? TX(470) : get(m3_97157, NM(113), SITE(156824))))); t243501->put(NM(114), (truthy(lengthOf(get(m3_97157, NM(554), SITE(156827)), SITE(156828))) ? ({ const Value t243502 = get(m3_97157, NM(114), SITE(156826)); truthy(t243502) ? t243502 : Value((-1.0)); }) : Value((-1.0)))); t243501->put(NM(123), get(self, NM(123), SITE(156829))); t243501->put(NM(122), get(self, NM(123), SITE(156830))); copyInto(t243501, G.MARTA_4477); t243501->put(NM(669), Value((on13_97162 ? 2.0 : 1.0))); copyInto(t243501, (truthy(get(m3_97157, NM(80), SITE(156832))) ? made(SHAPE(2376), {get(m3_97157, NM(397), SITE(156831))}) : Value(0.0))); copyInto(t243501, (truthy(get(m3_97157, NM(57), SITE(156837))) ? made(SHAPE(107), {get(m3_97157, NM(57), SITE(156833)), (equal(get(m3_97157, NM(57), SITE(156834)), TX(4315)) ? TX(420) : TX(366))}) : (pad3_97161 ? made(SHAPE(2377), {TX(4315), TX(420), listed({Value(0.24), Value((-0.24))})}) : (equal(get(m3_97157, NM(113), SITE(156836)), TX(3906)) ? made(SHAPE(1001), {listed({Value(0.4), Value((-0.34))})}) : (equal(get(m3_97157, NM(113), SITE(156835)), TX(621)) ? made(SHAPE(107), {TX(623), TX(2626)}) : Value(0.0)))))); Value{t243501}; })); });
return undefined;
}
// function 147595
Value w17184(const Call& c) { (void)c;   const Value b_97445 = c.fn->held_()[0]; const Value x_97436 = c.fn->held_()[1]; const Value k_97437 = c.fn->held_()[2];  Value h4_97470 = c[0]; Value n3_97471 = c[1]; 
for (Walk t244455(listed({listed({Value(1.0), Value(0.1)}), listed({Value(0.5), Value(0.13)})})); t244455.next();) { const Value t244456 = listOf(t244455.now()); Value part_97472 = element(t244456, 0.0); Value al_97473 = element(t244456, 1.0);
{
(void)({ const Value t244458 = glue({TX(14192), Value(({ double t244457 = (num(al_97473) * num(add(n3_97471, Value(1.0)))); (t244457 * (0.85 - (0.3 * num(b_97445)))); })), TX(21)}); set(x_97436, NM(158), t244458, SITE(157507)); t244458; });
(void)({ const double t244459 = Jmax(0.7, (0.013 * num(k_97437))); set(x_97436, NM(162), Value(t244459), SITE(157508)); t244459; });
(void)({ const Value t244460 = x_97436; invoke(t244460, NM(159), SITE(157509), nullptr, uint32_t(0)); });
{ double i_97474 = 0.0;
for (; ({ double t244462 = i_97474; less(Value(t244462), lengthOf(h4_97470, SITE(157510)), 0); }); (void)(i_97474 = (i_97474 + 4.0))) {
{
const Value t244463 = listOf(listed({element(h4_97470, i_97474), element(h4_97470, (i_97474 + 1.0)), element(h4_97470, (i_97474 + 2.0)), element(h4_97470, (i_97474 + 3.0))})); Value a2_97475 = element(t244463, 0.0); Value c2_97476 = element(t244463, 1.0); Value w_97477 = element(t244463, 2.0); Value d_97478 = element(t244463, 3.0); double o_97479 = ((1.0 - num(part_97472)) / 2.0);
(void)({ const Value t244464 = x_97436; ({ const Value t244465[] = {add(a2_97475, Value((num(w_97477) * o_97479))), Value((num(c2_97476) - (num(d_97478) * o_97479)))}; invoke(t244464, NM(166), SITE(157511), t244465, uint32_t(2)); }); });
(void)({ const Value t244466 = x_97436; ({ const Value t244467[] = {add(a2_97475, Value((num(w_97477) * num(add(Value(o_97479), part_97472))))), Value((num(c2_97476) - (num(d_97478) * num(add(Value(o_97479), part_97472)))))}; invoke(t244466, NM(165), SITE(157512), t244467, uint32_t(2)); }); });
}
} }
(void)({ const Value t244468 = x_97436; invoke(t244468, NM(163), SITE(157513), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// storeys 148376
Value w17281(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value PX_98000 = c[0]; Value PY_98001 = c[1]; Value m3_98002 = c[2]; Value foot8_98003 = c[3]; 
const Value t245784 = get(self, NM(988), SITE(158649)); needObject(t245784); Value c2_98004 = get(t245784, NM(128), SITE(158650)); Value box10_98005 = get(t245784, NM(82), SITE(158651)); Value right_98006 = get(t245784, NM(300), SITE(158652)); Value L3_98007 = get(t245784, NM(171), SITE(158653)); Value s2_98008 = get(t245784, NM(77), SITE(158654)); Value H6_98009 = get(get(G.SITES_3322, NM(2094), SITE(158655)), NM(249), SITE(158656)); Value top2_98010 = ({ const Value t245785[] = {H6_98009, Value(0.0)}; call(PY_98001, undefined, t245785, uint32_t(2)); }); double up6_98011 = (3.3 * num(m3_98002)); double slab2_98012 = (0.42 * num(m3_98002)); double D9_98013 = (26.0 * num(m3_98002)); Value x02_98014 = ({ const Value t245786[] = {Value(((std::floor((num(s2_98008) / 8.0)) * 8.0) - 80.0)), Value(6.0)}; call(PX_98000, undefined, t245786, uint32_t(2)); }); double P82_98015 = ({ Value t245789 = ({ const Value t245787[] = {Value(8.0), Value(6.0)}; call(PX_98000, undefined, t245787, uint32_t(2)); }); (num(t245789) - num(({ const Value t245788[] = {Value(0.0), Value(6.0)}; call(PX_98000, undefined, t245788, uint32_t(2)); }))); });
{ double i_98016 = 0.0; Value y_98017 = top2_98010;
for (; (({ Value t245791 = y_98017; less(t245791, Value((num(get(box10_98005, NM(8), SITE(158657))) - up6_98011)), 1); }) && (i_98016 < 9.0)); (i_98016 = (i_98016 + 1.0)), (void)(y_98017 = Value((num(y_98017) - up6_98011)))) {
{
double k_98018 = Jpow(0.62, (i_98016 + 1.0));
(void)({ const Value t245796 = ({ const Value t245792[] = {({ const Value t245793[] = {get(L3_98007, NM(13), SITE(158658)), ({ const Value t245794 = L3_98007; ({ const Value t245795[] = {listed({Value(96.0), Value(99.0), Value(97.0)})}; invoke(t245794, NM(267), SITE(158659), t245795, uint32_t(1)); }); }), Value(k_98018)}; call(G.mixc2_1629, undefined, t245793, uint32_t(3)); })}; call(G.css2_1628, undefined, t245792, uint32_t(1)); }); set(c2_98004, NM(25), t245796, SITE(158660)); t245796; });
(void)({ const Value t245797 = c2_98004; ({ const Value t245798[] = {get(box10_98005, NM(7), SITE(158661)), Value((num(y_98017) - up6_98011)), get(box10_98005, NM(4), SITE(158662)), Value(((up6_98011 - slab2_98012) + 1.0))}; invoke(t245797, NM(44), SITE(158663), t245798, uint32_t(4)); }); });
Value lamp8_98019 = ({ const Value t245799[] = {listed({Value(222.0), Value(234.0), Value(226.0)}), Value(((0.75 * k_98018) + 0.12))}; call(G.css2_1628, undefined, t245799, uint32_t(2)); }); Value far7_98020 = ({ const Value t245800[] = {({ const Value t245801[] = {get(L3_98007, NM(13), SITE(158664)), ({ const Value t245802 = L3_98007; ({ const Value t245803[] = {listed({Value(112.0), Value(116.0), Value(114.0)})}; invoke(t245802, NM(267), SITE(158665), t245803, uint32_t(1)); }); }), Value(k_98018)}; call(G.mixc2_1629, undefined, t245801, uint32_t(3)); })}; call(G.css2_1628, undefined, t245800, uint32_t(1)); }); Value car3_98021 = ({ const Value t245804[] = {({ const Value t245805[] = {get(L3_98007, NM(13), SITE(158666)), ({ const Value t245806 = L3_98007; ({ const Value t245807[] = {listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t245806, NM(267), SITE(158667), t245807, uint32_t(1)); }); }), Value(k_98018)}; call(G.mixc2_1629, undefined, t245805, uint32_t(3)); })}; call(G.css2_1628, undefined, t245804, uint32_t(1)); });
(void)({ D9_98013; undefined; });
{ double n3_98022 = 0.0;
for (; (n3_98022 < 24.0); (n3_98022 = (n3_98022 + 1.0))) {
{
Value x_98023 = add(x02_98014, Value((n3_98022 * P82_98015))); double id_98024 = ({ double t245809 = (std::floor((num(s2_98008) / 8.0)) - 10.0); (t245809 + n3_98022); });
if ((less(x_98023, add(right_98006, Value(P82_98015)), 1) || less(x_98023, Value((num(get(box10_98005, NM(7), SITE(158668))) - P82_98015)), 0))) {
continue;
}
(void)({ const Value t245810 = far7_98020; set(c2_98004, NM(25), t245810, SITE(158669)); t245810; });
(void)({ const Value t245811 = c2_98004; ({ const Value t245812[] = {x_98023, Value((num(y_98017) - up6_98011)), Value((0.5 * num(m3_98002))), Value((up6_98011 - slab2_98012))}; invoke(t245811, NM(44), SITE(158670), t245812, uint32_t(4)); }); });
if (less(({ const Value t245813[] = {Value(83.0), Value(i_98016), Value(id_98024)}; call(G.hash_226, undefined, t245813, uint32_t(3)); }), Value(0.75), 0)) {
{
(void)({ const Value t245814 = lamp8_98019; set(c2_98004, NM(25), t245814, SITE(158671)); t245814; });
(void)({ const Value t245815 = c2_98004; ({ const Value t245816[] = {Value(({ Value t245817 = add(x_98023, Value((P82_98015 * 0.5))); (num(t245817) - (1.1 * num(m3_98002))); })), Value(({ double t245818 = (num(y_98017) - up6_98011); (t245818 + (0.16 * num(m3_98002))); })), Value((2.2 * num(m3_98002))), Value(Jmax(1.0, (0.09 * num(m3_98002))))}; invoke(t245815, NM(44), SITE(158672), t245816, uint32_t(4)); }); });
}
}
(void)({ const Value t245819 = car3_98021; set(c2_98004, NM(25), t245819, SITE(158673)); t245819; });
{ double e_98025 = 0.0;
for (; (e_98025 < 3.0); (e_98025 = (e_98025 + 1.0))) {
if (less(({ const Value t245821[] = {Value(84.0), Value(i_98016), Value(id_98024), Value(e_98025)}; call(G.hash_226, undefined, t245821, uint32_t(4)); }), Value(0.42), 0)) {
{
Value q2_98026 = add(x_98023, Value((({ double t245822 = (((0.9 + (e_98025 * 2.05)) * num(m3_98002)) * P82_98015); (t245822 / (8.0 * num(m3_98002))); }) * 1.02))); double w_98027 = (((1.5 * P82_98015) / 8.0) / 1.0); double g_98028 = (num(y_98017) - slab2_98012);
(void)({ const Value t245823 = c2_98004; invoke(t245823, NM(159), SITE(158674), nullptr, uint32_t(0)); });
(void)({ const Value t245824 = c2_98004; ({ const Value t245825[] = {q2_98026, Value((g_98028 - (0.1 * num(m3_98002))))}; invoke(t245824, NM(166), SITE(158675), t245825, uint32_t(2)); }); });
(void)({ const Value t245826 = c2_98004; ({ const Value t245827[] = {q2_98026, Value((g_98028 - (0.72 * num(m3_98002))))}; invoke(t245826, NM(165), SITE(158676), t245827, uint32_t(2)); }); });
(void)({ const Value t245828 = c2_98004; ({ const Value t245829[] = {add(q2_98026, Value((w_98027 * 0.14))), Value((g_98028 - (0.8 * num(m3_98002))))}; invoke(t245828, NM(165), SITE(158677), t245829, uint32_t(2)); }); });
(void)({ const Value t245830 = c2_98004; ({ const Value t245831[] = {add(q2_98026, Value((w_98027 * 0.24))), Value((g_98028 - (1.36 * num(m3_98002))))}; invoke(t245830, NM(165), SITE(158678), t245831, uint32_t(2)); }); });
(void)({ const Value t245832 = c2_98004; ({ const Value t245833[] = {add(q2_98026, Value((w_98027 * 0.76))), Value((g_98028 - (1.36 * num(m3_98002))))}; invoke(t245832, NM(165), SITE(158679), t245833, uint32_t(2)); }); });
(void)({ const Value t245834 = c2_98004; ({ const Value t245835[] = {add(q2_98026, Value((w_98027 * 0.86))), Value((g_98028 - (0.8 * num(m3_98002))))}; invoke(t245834, NM(165), SITE(158680), t245835, uint32_t(2)); }); });
(void)({ const Value t245836 = c2_98004; ({ const Value t245837[] = {add(q2_98026, Value(w_98027)), Value((g_98028 - (0.72 * num(m3_98002))))}; invoke(t245836, NM(165), SITE(158681), t245837, uint32_t(2)); }); });
(void)({ const Value t245838 = c2_98004; ({ const Value t245839[] = {add(q2_98026, Value(w_98027)), Value((g_98028 - (0.1 * num(m3_98002))))}; invoke(t245838, NM(165), SITE(158682), t245839, uint32_t(2)); }); });
(void)({ const Value t245840 = c2_98004; invoke(t245840, NM(161), SITE(158683), nullptr, uint32_t(0)); });
}
}
} }
}
} }
(void)({ const Value t245846 = ({ const Value t245841[] = {({ const Value t245842 = L3_98007; ({ const Value t245843[] = {({ const Value t245844 = listed({Value(128.0), Value(131.0), Value(128.0)}); ({ const Value t245845[] = {Value(function(w17282, "", 1, {Value(k_98018)}, 2))}; invoke(t245844, NM(16), SITE(158684), t245845, uint32_t(1)); }); })}; invoke(t245842, NM(267), SITE(158685), t245843, uint32_t(1)); }); })}; call(G.css2_1628, undefined, t245841, uint32_t(1)); }); set(c2_98004, NM(25), t245846, SITE(158686)); t245846; });
(void)({ const Value t245847 = c2_98004; ({ const Value t245848[] = {get(box10_98005, NM(7), SITE(158687)), Value((num(y_98017) - slab2_98012)), get(box10_98005, NM(4), SITE(158688)), Value(slab2_98012)}; invoke(t245847, NM(44), SITE(158689), t245848, uint32_t(4)); }); });
(void)({ const Value t245854 = ({ const Value t245849[] = {({ const Value t245850 = L3_98007; ({ const Value t245851[] = {({ const Value t245852 = listed({Value(92.0), Value(95.0), Value(93.0)}); ({ const Value t245853[] = {Value(function(w17283, "", 1, {Value(k_98018)}, 2))}; invoke(t245852, NM(16), SITE(158690), t245853, uint32_t(1)); }); })}; invoke(t245850, NM(267), SITE(158691), t245851, uint32_t(1)); }); })}; call(G.css2_1628, undefined, t245849, uint32_t(1)); }); set(c2_98004, NM(25), t245854, SITE(158692)); t245854; });
(void)({ const Value t245855 = c2_98004; ({ const Value t245856[] = {get(box10_98005, NM(7), SITE(158693)), Value((num(y_98017) - (slab2_98012 * 0.16))), get(box10_98005, NM(4), SITE(158694)), Value((slab2_98012 * 0.16))}; invoke(t245855, NM(44), SITE(158695), t245856, uint32_t(4)); }); });
}
} }
return undefined;
}
// step 148727
Value w17325(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t246315 = c[0]; needObject(t246315); Value s2_98243 = get(t246315, NM(77), SITE(159124)); Value v_98244 = get(t246315, NM(167), SITE(159125)); Value dt_98245 = get(t246315, NM(2413), SITE(159126)); Value t246316 = get(t246315, NM(499), SITE(159127)); if (t246316.undef()) t246316 = Value(0.92); Value hold4_98246 = t246316; Value t246317 = get(t246315, NM(517), SITE(159128)); if (t246317.undef()) t246317 = Value(false); Value ask2_98247 = t246317; Value t246318 = get(t246315, NM(552), SITE(159129)); if (t246318.undef()) t246318 = Value(1.0); Value hand7_98248 = t246318; Value t246319 = get(t246315, NM(419), SITE(159130)); if (t246319.undef()) t246319 = Value(0.0); Value room8_98249 = t246319; Value t246320 = get(t246315, NM(518), SITE(159131)); if (t246320.undef()) t246320 = Value(60.0); Value tank3_98250 = t246320; Value t246321 = get(t246315, NM(1019), SITE(159132)); if (t246321.undef()) t246321 = Value(1.0); Value mode_98251 = t246321; Value t246322 = get(t246315, NM(450), SITE(159133)); if (t246322.undef()) t246322 = Value(false); Value low9_98252 = t246322; Value t246323 = get(t246315, NM(58), SITE(159134)); if (t246323.undef()) t246323 = Value(4.5); Value len2_98253 = t246323; Value t246324 = get(t246315, NM(1361), SITE(159135)); if (t246324.undef()) t246324 = Value(array()); Value things20_98254 = t246324; 
Value w_98255 = get(self, NM(4), SITE(159136)); Value tap_98256 = ({ const Value t246325 = ask2_98247; !truthy(t246325) ? t246325 : Value(!truthy(get(self, NM(1200), SITE(159137)))); }); Value span7_98257 = ({ const Value t246329 = ({ const Value t246326 = w_98255; ({ const Value t246327[] = {Value((num(s2_98243) - 1600.0)), ({ Value t246328 = add(s2_98243, get(G.FUEL_681, NM(379), SITE(159138))); add(t246328, get(G.STOP_674, NM(100), SITE(159139))); })}; invoke(t246326, NM(74), SITE(159140), t246327, uint32_t(2)); }); }); ({ const Value t246330[] = {Value(function(w17326, "", 1, {}, 2))}; invoke(t246329, NM(52), SITE(159141), t246330, uint32_t(1)); }); });
(void)({ const Value t246331 = ask2_98247; set(self, NM(1200), t246331, SITE(159142)); t246331; });
Value ahead3_98258 = ({ const Value t246336 = element(({ const Value t246334 = ({ const Value t246332 = span7_98257; ({ const Value t246333[] = {Value(function(w17327, "", 1, {s2_98243}, 2))}; invoke(t246332, NM(52), SITE(159143), t246333, uint32_t(1)); }); }); ({ const Value t246335[] = {Value(function(w17328, "", 2, {}, 2))}; invoke(t246334, NM(67), SITE(159144), t246335, uint32_t(1)); }); }), 0.0); truthy(t246336) ? t246336 : null; }); Value behind6_98259 = ({ const Value t246342 = ({ const Value t246341 = ({ const Value t246339 = ({ const Value t246337 = span7_98257; ({ const Value t246338[] = {Value(function(w17329, "", 1, {s2_98243}, 2))}; invoke(t246337, NM(52), SITE(159145), t246338, uint32_t(1)); }); }); ({ const Value t246340[] = {Value(function(w17330, "", 2, {}, 2))}; invoke(t246339, NM(67), SITE(159146), t246340, uint32_t(1)); }); }); invoke(t246341, NM(202), SITE(159147), nullptr, uint32_t(0)); }); truthy(t246342) ? t246342 : null; }); Value here3_98260 = ({ const Value t246345 = ({ const Value t246343 = span7_98257; ({ const Value t246344[] = {Value(function(w17331, "", 1, {s2_98243}, 2))}; invoke(t246343, NM(355), SITE(159148), t246344, uint32_t(1)); }); }); truthy(t246345) ? t246345 : null; });
Value back5_98261 = (truthy(({ const Value t246351 = ({ const Value t246348 = ({ const Value t246347 = ({ const Value t246346 = tap_98256; !truthy(t246346) ? t246346 : Value(less(v_98244, Value(0.3), 0)); }); !truthy(t246347) ? t246347 : behind6_98259; }); !truthy(t246348) ? t246348 : Value(((num(s2_98243) - num(get(behind6_98259, NM(77), SITE(159149)))) < 1500.0)); }); !truthy(t246351) ? t246351 : Value(!truthy(({ const Value t246350 = ahead3_98258; !truthy(t246350) ? t246350 : Value(({ double t246349 = (num(get(ahead3_98258, NM(77), SITE(159150))) - num(s2_98243)); (t246349 < (num(s2_98243) - num(get(behind6_98259, NM(77), SITE(159151))))); })); }))); })) ? behind6_98259 : null);
Value i_98262 = ({ const Value t246361 = ({ const Value t246354 = ({ const Value t246353 = here3_98260; truthy(t246353) ? t246353 : ({ const bool t246352 = less(v_98244, Value((-0.3)), 0); !t246352 ? Value(t246352) : behind6_98259; }); }); truthy(t246354) ? t246354 : back5_98261; }); truthy(t246361) ? t246361 : (truthy(({ const Value t246360 = ({ const Value t246358 = ({ const Value t246355 = behind6_98259; !truthy(t246355) ? t246355 : Value(equal(behind6_98259, get(self, NM(1271), SITE(159152)))); }); !truthy(t246358) ? t246358 : ({ const Value t246357 = get(self, NM(363), SITE(159153)); truthy(t246357) ? t246357 : ({ const Value t246356 = low9_98252; !truthy(t246356) ? t246356 : Value(equal(get(behind6_98259, NM(56), SITE(159154)), TX(40))); }); }); }); !truthy(t246360) ? t246360 : Value(({ double t246359 = (num(s2_98243) - num(get(behind6_98259, NM(77), SITE(159155)))); (t246359 < (truthy(ahead3_98258) ? 500.0 : 1500.0)); })); })) ? behind6_98259 : ahead3_98258); });
if (truthy(({ const Value t246362 = i_98262; !truthy(t246362) ? t246362 : Value(!equal(i_98262, get(self, NM(1271), SITE(159156)))); }))) {
{
(void)({ const Value t246363 = i_98262; set(self, NM(1271), t246363, SITE(159157)); t246363; });
(void)({ const Value t246368 = ({ const Value t246367 = ({ const bool t246365 = less(v_98244, Value((-0.3)), 0); !t246365 ? Value(t246365) : ({ const Value t246364 = get(self, NM(363), SITE(159158)); truthy(t246364) ? t246364 : get(self, NM(2870), SITE(159159)); }); }); truthy(t246367) ? t246367 : Value(({ Value t246366 = get(self, NM(494), SITE(159160)); equal(t246366, get(i_98262, NM(56), SITE(159161))); })); }); set(self, NM(363), t246368, SITE(159162)); t246368; });
(void)({ const bool t246369 = false; set(self, NM(2870), Value(t246369), SITE(159163)); t246369; });
if (truthy(get(self, NM(363), SITE(159164)))) {
(void)({ const Value t246370 = null; set(self, NM(494), t246370, SITE(159165)); t246370; });
}
}
}
if (equal(({ Value t246372; t246372 = ({ const Value t246373 = i_98262; if (t246373.none()) goto L246371; get(t246373, NM(56), SITE(159166)); }); L246371: t246372; }), TX(41))) {
(void)(mode_98251 = Value(1.0));
}
if (!truthy(i_98262)) {
{
if (truthy(tap_98256)) {
(void)({ const Value t246374 = null; set(self, NM(494), t246374, SITE(159167)); t246374; });
}
(void)({ const bool t246375 = false; set(self, NM(431), Value(t246375), SITE(159168)); t246375; });
(void)({ const Value t246376 = self; ({ const Value t246377[] = {Value(0.0), v_98244, dt_98245, hold4_98246, s2_98243, Value(false)}; invoke(t246376, NM(1192), SITE(159169), t246377, uint32_t(6)); }); });
(void)({ const bool t246378 = false; set(self, NM(363), Value(t246378), SITE(159170)); t246378; });
return ({ const Value t246379 = made(SHAPE(2398), {TX(203), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(441), t246379, SITE(159171)); t246379; });
}
}
double d_98263 = (num(s2_98243) - num(get(i_98262, NM(77), SITE(159172)))); double a2_98264 = std::fabs(d_98263); double gate3_98265 = (-Jmax(95.0, ({ double t246380 = (num(get(G.STOP_674, NM(100), SITE(159173))) - 12.0); Jmin(t246380, (26.0 + (num(v_98244) * 2.6))); })));
if (truthy(({ const Value t246381 = tap_98256; !truthy(t246381) ? t246381 : Value(!truthy(get(self, NM(431), SITE(159174)))); }))) {
{
if (truthy(({ const Value t246384 = ({ const Value t246383 = ({ const bool t246382 = !truthy(get(self, NM(363), SITE(159175))); !t246382 ? Value(t246382) : get(self, NM(494), SITE(159176)); }); !truthy(t246383) ? t246383 : Value((d_98263 > gate3_98265)); }); !truthy(t246384) ? t246384 : Value(less(v_98244, Value(1.0), 1)); }))) {
(void)({ const Value t246385 = null; set(self, NM(494), t246385, SITE(159177)); t246385; });
} else {
{
(void)({ const bool t246386 = !truthy(get(self, NM(363), SITE(159178))); set(self, NM(363), Value(t246386), SITE(159179)); t246386; });
(void)({ const Value t246387 = null; set(self, NM(494), t246387, SITE(159180)); t246387; });
if (truthy(({ const Value t246389 = ({ const Value t246388 = get(self, NM(363), SITE(159181)); !truthy(t246388) ? t246388 : Value(less(v_98244, Value(1.0), 1)); }); !truthy(t246389) ? t246389 : Value((d_98263 > gate3_98265)); }))) {
(void)({ const Value t246390 = self; invoke(t246390, NM(417), SITE(159182), nullptr, uint32_t(0)); });
}
}
}
if (!truthy(get(self, NM(494), SITE(159183)))) {
(void)({ const bool t246391 = false; set(self, NM(2870), Value(t246391), SITE(159184)); t246391; });
}
}
}
if (truthy(({ const Value t246394 = ({ const Value t246393 = ({ const Value t246392 = get(self, NM(363), SITE(159185)); !truthy(t246392) ? t246392 : Value(!truthy(get(self, NM(431), SITE(159186)))); }); !truthy(t246393) ? t246393 : Value(less(v_98244, Value(1.0), 1)); }); !truthy(t246394) ? t246394 : Value((d_98263 > gate3_98265)); }))) {
(void)({ const Value t246395 = self; invoke(t246395, NM(417), SITE(159187), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t246396 = get(self, NM(2870), SITE(159188)); !truthy(t246396) ? t246396 : Value(less(v_98244, Value((-0.3)), 0)); }))) {
{
(void)({ const bool t246397 = true; set(self, NM(363), Value(t246397), SITE(159189)); t246397; });
(void)({ const bool t246398 = false; set(self, NM(2870), Value(t246398), SITE(159190)); t246398; });
(void)({ const Value t246399 = null; set(self, NM(494), t246399, SITE(159191)); t246399; });
}
}
if (truthy(get(self, NM(431), SITE(159192)))) {
(void)({ const Value t246400 = null; set(self, NM(494), t246400, SITE(159193)); t246400; });
}
Value wants_98266 = ({ const Value t246401 = get(self, NM(363), SITE(159194)); truthy(t246401) ? t246401 : get(self, NM(2870), SITE(159195)); });
if (less(Value(a2_98264), get(G.STOP_674, NM(100), SITE(159196)), 1)) {
{
if (truthy(({ const Value t246402 = get(self, NM(431), SITE(159197)); !truthy(t246402) ? t246402 : Value(less(v_98244, Value(0.0), 1)); }))) {
(void)({ const bool t246403 = false; set(self, NM(363), Value(t246403), SITE(159198)); t246403; });
}
(void)({ const bool t246404 = false; set(self, NM(431), Value(t246404), SITE(159199)); t246404; });
}
} else {
if (!truthy(get(self, NM(431), SITE(159200)))) {
{
if (((less(v_98244, Value(0.0), 1) && (d_98263 < gate3_98265)) && !truthy(get(self, NM(1186), SITE(159201))))) {
{
if (truthy(({ const Value t246407 = get(self, NM(363), SITE(159202)); truthy(t246407) ? t246407 : ({ const Value t246406 = ({ const Value t246405 = mode_98251; !truthy(t246405) ? t246405 : Value(less(v_98244, Value(8.0), 0)); }); !truthy(t246406) ? t246406 : Value((d_98263 > (-180.0))); }); }))) {
(void)({ const bool t246408 = true; set(self, NM(431), Value(t246408), SITE(159203)); t246408; });
}
}
} else {
if (truthy(({ const bool t246411 = (less(v_98244, Value(0.0), 0) && (d_98263 > 95.0)); !t246411 ? Value(t246411) : ({ const Value t246410 = wants_98266; truthy(t246410) ? t246410 : ({ const Value t246409 = low9_98252; !truthy(t246409) ? t246409 : Value(equal(get(i_98262, NM(56), SITE(159204)), TX(40))); }); }); }))) {
(void)({ const bool t246412 = true; set(self, NM(431), Value(t246412), SITE(159205)); t246412; });
}
}
}
}
}
if (truthy(({ const Value t246414 = ({ const Value t246413 = get(self, NM(431), SITE(159206)); !truthy(t246413) ? t246413 : Value((d_98263 > (num(get(G.STOP_674, NM(100), SITE(159207))) - 8.0))); }); !truthy(t246414) ? t246414 : Value(less(v_98244, Value(0.0), 1)); }))) {
{
(void)({ const bool t246415 = false; set(self, NM(363), Value(t246415), SITE(159208)); t246415; });
}
}
(void)({ const Value t246416 = self; ({ const Value t246417[] = {Value(d_98263), v_98244, dt_98245, hold4_98246, s2_98243, ({ const Value t246421 = get(self, NM(431), SITE(159209)); truthy(t246421) ? t246421 : ({ const Value t246420 = ({ const Value t246419 = ({ const Value t246418 = get(self, NM(363), SITE(159210)); !truthy(t246418) ? t246418 : Value(!truthy(get(self, NM(1186), SITE(159211)))); }); !truthy(t246419) ? t246419 : Value(less(v_98244, Value(0.0), 1)); }); !truthy(t246420) ? t246420 : Value((d_98263 < gate3_98265)); }); })}; invoke(t246416, NM(1192), SITE(159212), t246417, uint32_t(6)); }); });
(void)({ const Value t246422 = self; ({ const Value t246423[] = {s2_98243, v_98244, dt_98245, Value(d_98263), len2_98253, things20_98254, get(i_98262, NM(56), SITE(159213))}; invoke(t246422, NM(2757), SITE(159214), t246423, uint32_t(7)); }); });
double near13_98267 = (truthy(({ const Value t246424 = get(self, NM(431), SITE(159216)); truthy(t246424) ? t246424 : Value((a2_98264 < 250.0)); })) ? (Jmax(0.0, (1.0 - (Jmax(0.0, (a2_98264 - 20.0)) / 230.0))) * (truthy(get(self, NM(431), SITE(159215))) ? 1.0 : 0.6)) : 0.0); Value out10_98268 = made(SHAPE(2398), {TX(203), Value(0.0), Value(near13_98267), Value(false), Value((-1.0)), Value(0.0), Value((num(get(i_98262, NM(77), SITE(159217))) - num(s2_98243))), i_98262});
(void)({ const Value t246425 = out10_98268; set(self, NM(441), t246425, SITE(159218)); t246425; });
if (equal(mode_98251, Value(0.0))) {
{
Value at14_98278 = ({ const bool t246426 = less(Value(std::fabs(num(v_98244))), get(G.FUEL_681, NM(523), SITE(159219)), 0); !t246426 ? Value(t246426) : get(self, NM(431), SITE(159220)); });
(void)({ const Value t246427 = (truthy(at14_98278) ? add(get(self, NM(122), SITE(159221)), dt_98245) : Value(0.0)); set(self, NM(122), t246427, SITE(159222)); t246427; });
Value f3_98279 = ({ const Value t246428[] = {w_98255, Value((num(s2_98243) - (num(v_98244) * num(dt_98245)))), s2_98243, dt_98245, made(SHAPE(2399), {({ const Value t246429 = at14_98278; !truthy(t246429) ? t246429 : Value(less(get(self, NM(122), SITE(159223)), Value(0.7), 1)); }), room8_98249, tank3_98250})}; call(G.fuelStop_5981, undefined, t246428, uint32_t(5)); });
(void)({ const Value t246433 = (truthy(({ const Value t246432 = get(self, NM(431), SITE(159226)); !truthy(t246432) ? t246432 : Value((d_98263 < (-num(get(G.FUEL_681, NM(519), SITE(159227)))))); })) ? TX(2748) : (truthy(({ const Value t246431 = ({ const Value t246430 = wants_98266; !truthy(t246430) ? t246430 : Value(!truthy(get(self, NM(431), SITE(159225)))); }); !truthy(t246431) ? t246431 : Value((d_98263 > gate3_98265)); })) ? TX(13968) : get(f3_98279, NM(520), SITE(159224)))); set(out10_98268, NM(520), t246433, SITE(159228)); t246433; });
(void)({ const Value t246434 = get(f3_98279, NM(521), SITE(159229)); set(out10_98268, NM(521), t246434, SITE(159230)); t246434; });
(void)({ const bool t246435 = less(get(f3_98279, NM(521), SITE(159231)), Value(0.0), 1); set(out10_98268, NM(3713), Value(t246435), SITE(159232)); t246435; });
if (!equal(get(f3_98279, NM(520), SITE(159233)), TX(203))) {
(void)({ const Value t246436 = get(f3_98279, NM(12), SITE(159234)); set(out10_98268, NM(12), t246436, SITE(159235)); t246436; });
}
(void)({ const Value t246440 = (truthy(({ const bool t246439 = (equal(get(out10_98268, NM(520), SITE(159238)), TX(205)) || equal(get(out10_98268, NM(520), SITE(159239)), TX(206))); t246439 ? Value(t246439) : ({ const Value t246438 = ({ const Value t246437 = get(self, NM(363), SITE(159240)); !truthy(t246437) ? t246437 : Value(!truthy(get(self, NM(431), SITE(159241)))); }); !truthy(t246438) ? t246438 : Value((d_98263 < (-num(get(G.STOP_674, NM(100), SITE(159242)))))); }); })) ? Value(Jmax(0.0, ((-num(get(G.STOP_674, NM(100), SITE(159236)))) - d_98263))) : get(f3_98279, NM(12), SITE(159237))); set(out10_98268, NM(3787), t246440, SITE(159243)); t246440; });
(void)({ const Value t246441 = get(f3_98279, NM(525), SITE(159244)); set(out10_98268, NM(525), t246441, SITE(159245)); t246441; });
if (truthy(get(f3_98279, NM(522), SITE(159246)))) {
(void)({ const Value t246442 = get(f3_98279, NM(522), SITE(159247)); set(out10_98268, NM(522), t246442, SITE(159248)); t246442; });
}
return out10_98268;
}
}
if (truthy(({ const Value t246443 = get(self, NM(431), SITE(159249)); !truthy(t246443) ? t246443 : Value(equal(get(i_98262, NM(56), SITE(159250)), TX(41))); }))) {
{
(void)({ const double t246444 = 0.0; set(out10_98268, NM(883), Value(t246444), SITE(159251)); t246444; });
{ double q2_98280 = 1.0;
for (; ({ double t246446 = q2_98280; less(Value(t246446), get(G.STOP_674, NM(875), SITE(159252)), 0); }); (q2_98280 = (q2_98280 + 1.0))) {
if (({ double t246449 = std::fabs((num(({ const Value t246447[] = {i_98262, Value(q2_98280)}; call(G.dockAt_680, undefined, t246447, uint32_t(2)); })) - num(s2_98243))); (t246449 < std::fabs((num(({ const Value t246448[] = {i_98262, get(out10_98268, NM(883), SITE(159253))}; call(G.dockAt_680, undefined, t246448, uint32_t(2)); })) - num(s2_98243)))); })) {
(void)({ const double t246450 = q2_98280; set(out10_98268, NM(883), Value(t246450), SITE(159254)); t246450; });
}
} }
(void)({ const Value t246451 = ((d_98263 < (-num(get(G.STOP_674, NM(504), SITE(159258))))) ? TX(2748) : (less(Value(d_98263), get(G.STOP_674, NM(504), SITE(159257)), 1) ? TX(4726) : ((((std::fabs(num(v_98244)) < 0.3) && less(Value(std::fabs(d_98263)), get(G.REST4_4495, NM(197), SITE(159255)), 2)) && less(get(self, NM(854), SITE(159256)), Value(12.0), 1)) ? TX(41) : TX(26)))); set(out10_98268, NM(520), t246451, SITE(159259)); t246451; });
(void)({ const double t246452 = ((d_98263 < (-num(get(G.REST4_4495, NM(197), SITE(159263))))) ? ((-num(get(G.REST4_4495, NM(197), SITE(159260)))) - d_98263) : (less(Value(d_98263), get(G.REST4_4495, NM(197), SITE(159262)), 1) ? (num(get(G.REST4_4495, NM(197), SITE(159261))) - d_98263) : 0.0)); set(out10_98268, NM(3787), Value(t246452), SITE(159264)); t246452; });
return out10_98268;
}
}
if (truthy(get(self, NM(431), SITE(159265)))) {
{
double n3_98281 = (-1.0); double best2_98282 = 1000000000.0;
{ double q2_98285 = 0.0;
for (; ({ double t246454 = q2_98285; less(Value(t246454), get(G.STOP_674, NM(875), SITE(159266)), 0); }); (q2_98285 = (q2_98285 + 1.0))) {
{
double e_98286 = (num(({ const Value t246455[] = {i_98262, Value(q2_98285)}; call(G.dockAt_680, undefined, t246455, uint32_t(2)); })) - num(s2_98243));
if (((e_98286 > (-num(get(G.STOP_674, NM(197), SITE(159267))))) && (e_98286 < best2_98282))) {
{
(void)(best2_98282 = e_98286);
(void)(n3_98281 = q2_98285);
}
}
}
} }
if ((n3_98281 < 0.0)) {
{
(void)(n3_98281 = (num(get(G.STOP_674, NM(875), SITE(159268))) - 1.0));
(void)(best2_98282 = (num(({ const Value t246456[] = {i_98262, Value(n3_98281)}; call(G.dockAt_680, undefined, t246456, uint32_t(2)); })) - num(s2_98243)));
}
}
(void)({ const double t246457 = n3_98281; set(out10_98268, NM(883), Value(t246457), SITE(159269)); t246457; });
(void)({ const double t246458 = best2_98282; set(out10_98268, NM(3787), Value(t246458), SITE(159270)); t246458; });
bool still12_98283 = (std::fabs(num(v_98244)) < 0.15); bool on13_98284 = ((still12_98283 && ({ double t246459 = std::fabs(best2_98282); less(Value(t246459), get(G.STOP_674, NM(197), SITE(159271)), 2); })) && (std::fabs(({ Value t246460 = get(self, NM(854), SITE(159272)); (num(t246460) - num(get(G.STOP_674, NM(854), SITE(159273)))); })) < 0.7));
(void)({ const Value t246461 = ((d_98263 < (-num(get(G.STOP_674, NM(504), SITE(159275))))) ? TX(2748) : (less(Value(d_98263), get(G.STOP_674, NM(504), SITE(159274)), 1) ? TX(4726) : TX(26))); set(out10_98268, NM(520), t246461, SITE(159276)); t246461; });
if (on13_98284) {
{
(void)({ const Value t246462 = (less(hand7_98248, Value(0.5), 1) ? (less(room8_98249, Value(0.05), 0) ? TX(658) : TX(657)) : TX(656)); set(out10_98268, NM(520), t246462, SITE(159277)); t246462; });
(void)({ const Value t246463 = (less(hand7_98248, Value(0.5), 1) ? add(get(self, NM(122), SITE(159278)), dt_98245) : Value(0.0)); set(self, NM(122), t246463, SITE(159279)); t246463; });
if ((equal(get(out10_98268, NM(520), SITE(159280)), TX(657)) && ({ Value t246464 = get(self, NM(122), SITE(159281)); less(t246464, get(G.STOP_674, NM(932), SITE(159282)), 1); }))) {
{
(void)({ const double t246465 = Jmin(num(room8_98249), (num(get(G.FUEL_681, NM(948), SITE(159283))) * num(dt_98245))); set(out10_98268, NM(521), Value(t246465), SITE(159284)); t246465; });
(void)({ const bool t246466 = true; set(out10_98268, NM(3713), Value(t246466), SITE(159285)); t246466; });
(void)({ const double t246468 = ({ Value t246467 = get(out10_98268, NM(521), SITE(159286)); (num(t246467) * num(get(i_98262, NM(477), SITE(159287)))); }); set(out10_98268, NM(525), Value(t246468), SITE(159288)); t246468; });
}
}
}
} else {
(void)({ const double t246469 = 0.0; set(self, NM(122), Value(t246469), SITE(159289)); t246469; });
}
return out10_98268;
}
}
(void)({ const double t246470 = 0.0; set(self, NM(122), Value(t246470), SITE(159290)); t246470; });
double to_98269 = ((-num(get(G.STOP_674, NM(100), SITE(159291)))) - d_98263);
if (((d_98263 > gate3_98265) && (d_98263 < 1500.0))) {
{
(void)({ const Value t246472 = (truthy(({ const bool t246471 = (d_98263 > 0.0); t246471 ? Value(t246471) : wants_98266; })) ? TX(13968) : TX(203)); set(out10_98268, NM(520), t246472, SITE(159292)); t246472; });
(void)({ const double t246473 = (d_98263 - gate3_98265); set(out10_98268, NM(3787), Value(t246473), SITE(159293)); t246473; });
if ((((d_98263 > 0.0) && (!truthy(low9_98252) || equal(get(i_98262, NM(56), SITE(159294)), TX(41)))) && !truthy(wants_98266))) {
(void)({ const Value t246474 = TX(203); set(out10_98268, NM(520), t246474, SITE(159295)); t246474; });
}
}
} else {
if (less(Value(to_98269), (equal(get(i_98262, NM(56), SITE(159298)), TX(41)) ? get(G.REST4_4495, NM(379), SITE(159296)) : get(G.FUEL_681, NM(379), SITE(159297))), 0)) {
{
(void)({ const Value t246475 = (less(Value(to_98269), get(G.FUEL_681, NM(371), SITE(159299)), 0) ? TX(205) : TX(206)); set(out10_98268, NM(520), t246475, SITE(159300)); t246475; });
(void)({ const double t246476 = Jmax(0.0, to_98269); set(out10_98268, NM(3787), Value(t246476), SITE(159301)); t246476; });
}
}
}
return out10_98268;
}
// clamp24 148919
Value w17338(const Call& c) { (void)c;     Value x_98328 = c[0]; Value t246540 = c[1]; if (t246540.undef()) t246540 = Value(0.0); Value a2_98329 = t246540; Value t246541 = c[2]; if (t246541.undef()) t246541 = Value(1.0); Value b_98330 = t246541; 
return (less(x_98328, a2_98329, 0) ? a2_98329 : (less(x_98328, b_98330, 1) ? b_98330 : x_98328));
}
// none 151568
Value w17566(const Call& c) { (void)c;     Value x_99133 = c[0]; 
(void)({ const double t249382 = 1.0; set(get(x_99133, NM(181), SITE(162465)), NM(1194), Value(t249382), SITE(162466)); t249382; });
return TX(14384);
}
// ask 151590
Value w17569(const Call& c) { (void)c;     Value x_99134 = c[0]; 
return listed({TX(14403), listed({listed({TX(3937), TX(14404), TX(14405), (less(get(get(x_99134, NM(77), SITE(162467)), NM(885), SITE(162468)), Value(2.0), 0) ? TX(3201) : TX(2))}), listed({TX(4740), TX(14406), TX(14407)})})});
}
// tease 151747
Value w17619(const Call& c) { (void)c;      
return TX(14584);
}
// function 152438
Value w17833(const Call& c) { (void)c;     Value x_99385 = c[0]; 
return Value((less(get(x_99385, NM(115), SITE(162822)), Value(2.0), 1) && less(get(x_99385, NM(115), SITE(162823)), Value(18.0), 0)));
}
// round52 152664
Value w17845(const Call& c) { (void)c;     Value v_99404 = c[0]; 
return Value((less(v_99404, Value(200.0), 0) ? (Jround((num(v_99404) / 5.0)) * 5.0) : (less(v_99404, Value(5000.0), 0) ? (Jround((num(v_99404) / 25.0)) * 25.0) : (Jround((num(v_99404) / 250.0)) * 250.0))));
}
// function 153179
Value w17968(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_99642 = c.fn->held_()[0];  Value x_99644 = c[0]; 
return made(SHAPE(781), {get(({ Value t249992 = G.FAULTS_4637; element(t249992, get(x_99644, NM(181), SITE(163088))); }), NM(907), SITE(163089)), get(({ const Value t249993[] = {get(x_99644, NM(181), SITE(163090)), get(car3_99642, NM(110), SITE(163091))}; call(G.faultOf_4647, undefined, t249993, uint32_t(2)); }), NM(128), SITE(163092))});
}
// scene 154179
Value w18163(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99973 = c[0]; Value id_99974 = c[1]; Value t250990 = c[2]; if (t250990.undef()) t250990 = TX(13452); Value k_99975 = t250990; 
(void)({ const Value t250991[] = {s2_99973}; call(G.free2_4792, undefined, t250991, uint32_t(1)); });
(void)({ const Value t250992[] = {({ const Value t250995 = get(s2_99973, NM(1984), SITE(163815)); !truthy(t250995) ? t250995 : Value(equal(({ const Value t250993 = G.TALE_4871; ({ const Value t250994[] = {s2_99973}; invoke(t250993, NM(1988), SITE(163816), t250994, uint32_t(1)); }); }), id_99974)); }), TX(15544)}; call(G.need2_4791, undefined, t250992, uint32_t(2)); });
Value q2_99976 = get(({ const Value t250996 = G.TALE_4871; ({ const Value t250997[] = {s2_99973, id_99974}; invoke(t250996, NM(1989), SITE(163817), t250997, uint32_t(2)); }); }), NM(517), SITE(163818));
if (truthy(q2_99976)) {
{
Value c2_99977 = ({ const Value t250998 = get(q2_99976, NM(1953), SITE(163819)); ({ const Value t250999[] = {Value(function(w18164, "", 1, {k_99975}, 2))}; invoke(t250998, NM(355), SITE(163820), t250999, uint32_t(1)); }); });
(void)({ const Value t251000[] = {c2_99977, TX(15545)}; call(G.need2_4791, undefined, t251000, uint32_t(2)); });
(void)({ const Value t251001[] = {Value(!truthy(get(c2_99977, NM(854), SITE(163821)))), get(c2_99977, NM(854), SITE(163822))}; call(G.need2_4791, undefined, t251001, uint32_t(2)); });
}
}
(void)({ const Value t251002 = G.TALE_4871; ({ const Value t251003[] = {s2_99973, id_99974, k_99975}; invoke(t251002, NM(1902), SITE(163823), t251003, uint32_t(3)); }); });
return undefined;
}
// function 155759
Value w18313(const Call& c) { (void)c;   const Value id_100312 = c.fn->held_()[0];  Value c3_100322 = c[0]; 
return Value(({ Value t252333 = get(c3_100322, NM(49), SITE(165113)); equal(t252333, Value(num(id_100312))); }));
}
// function 155811
Value w18370(const Call& c) { (void)c;   const Value s2_100366 = c.fn->held_()[0]; const Value c2_100369 = c.fn->held_()[1];  Value m3_100414 = c[0]; 
return ({ const Value t252788 = listed({TX(2880), TX(2884), TX(2886)}); ({ const Value t252789[] = {Value(function(w18371, "", 1, {s2_100366, c2_100369, m3_100414}, 2))}; invoke(t252788, NM(16), SITE(165551), t252789, uint32_t(1)); }); });
}
// function 157374
Value w18600(const Call& c) { (void)c;     Value c2_100965 = c[0]; 
return ({ const Value t254374 = get(c2_100965, NM(221), SITE(167354)); ({ const Value t254375[] = {({ const Value t254376 = c2_100965; ({ const Value t254377[] = {add(get(get(get(get(c2_100965, NM(633), SITE(167355)), NM(53), SITE(167356)), NM(3129), SITE(167357)), NM(7), SITE(167358)), Value(0.52))}; invoke(t254376, NM(83), SITE(167359), t254377, uint32_t(1)); }); }), get(get(c2_100965, NM(2206), SITE(167360)), NM(88), SITE(167361)), Value(function(w18601, "", 1, {c2_100965}, 2))}; invoke(t254374, NM(53), SITE(167362), t254375, uint32_t(3)); }); });
}
// longest 157489
Value w18622(const Call& c) { (void)c;     Value w_101016 = restArgs(c, 0); 
return ({ const Value t254463 = global(NM(14), SITE(167431)); ({ Arr* t254464 = array(1); spread(t254464, ({ const Value t254465 = w_101016; ({ const Value t254466[] = {Value(function(w18623, "", 1, {}, 2))}; invoke(t254465, NM(16), SITE(167432), t254466, uint32_t(1)); }); })); const Value t254464r = invoke(t254463, NM(288), SITE(167433), t254464->a, uint32_t(t254464->n)); keep(t254464); t254464r; }); });
}
// BEAM 157495
Value w18625(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BEAM2_4959);
}
// under 157525
Value w18655(const Call& c) { Globals& G = *now_; (void)c;      
return G.under8_4976;
}
// hand7 158269
Value f18718(double u_101212, double l_101213, double w_101214, Value p_101207) { Globals& G = *now_; 
return ({ const Value t254998 = p_101207; ({ const Value t254999[] = {listed({listed({Value(0.21), Value(0.51)}), listed({Value((0.21 + (std::sin((u_101212 * num(G.TAU71_4945))) * l_101213))), Value((0.51 + (std::cos((u_101212 * num(G.TAU71_4945))) * l_101213)))})}), G.INK10_4949, Value(w_101214)}; invoke(t254998, NM(183), SITE(167737), t254999, uint32_t(3)); }); });
}
// function 159917
Value w18962(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101731 = c.fn->held_()[0];  Value p_101732 = c[0]; 
return ({ const Value t256395[] = {p_101732, get(c2_101731, NM(122), SITE(168787)), get(c2_101731, NM(77), SITE(168788))}; call(G.machine_5053, undefined, t256395, uint32_t(3)); });
}
// function 160161
Value w19010(const Call& c) { (void)c;     Value p2_101844 = c[0]; 
return ({ const Value t256717 = p2_101844; ({ const Value t256718[] = {Value(0.0), Value(0.0), Value(0.07), Value(0.4), Value(4.6), TX(4177), Value(0.012)}; invoke(t256717, NM(175), SITE(169061), t256718, uint32_t(7)); }); });
}
// function 160739
Value w19108(const Call& c) { (void)c;   const Value what_102108 = c.fn->held_()[0];  Value p3_102114 = c[0]; 
return ({ const Value t257547[] = {p3_102114}; call(what_102108, undefined, t257547, uint32_t(1)); });
}
// play 160795
Value w19136(const Call& c) { Globals& G = *now_; (void)c;   const Value d_102180 = c.fn->held_()[0];  Value c2_102181 = c[0]; 
return ({ const Value t257683 = made(SHAPE(892), {G.seizes_6883, G.folds2_6884, G.cooks_6887, G.leaves3_6889}); const Value t257684 = element(t257683, get(d_102180, NM(135), SITE(169632))); ({ const Value t257685[] = {c2_102181, d_102180}; call(t257684, t257683, t257685, uint32_t(2)); }); });
}
// at 162593
Value w19308(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102653 = c.fn->held_()[0]; const Value t0_102654 = c.fn->held_()[1]; const Value x_102652 = c.fn->held_()[2];  Value t_102655 = c[0]; 
Value m3_102656 = ({ const Value t258665 = w_102653; ({ const Value t258666[] = {t_102655}; invoke(t258665, NM(53), SITE(170377), t258666, uint32_t(1)); }); });
return made(SHAPE(2583), {m3_102656, (truthy(({ const Value t258667[] = {t_102655, t0_102654, add(t0_102654, Value(3.2))}; call(G.on9_5174, undefined, t258667, uint32_t(3)); })) ? listed({Value(function(w19309, "", 1, {x_102652, t_102655}, 2))}) : Value(array()))});
}
// function 162649
Value w19336(const Call& c) { (void)c;     Value c2_102699 = c[0]; 
return get(c2_102699, NM(1271), SITE(170443));
}
// clock3 162952
Value w19369(const Call& c) { (void)c;      
return Value((num(({ const Value t259052 = global(NM(1028), SITE(170716)); invoke(t259052, NM(939), SITE(170717), nullptr, uint32_t(0)); })) / 1000.0));
}
// function 163167
Value w19398(const Call& c) { (void)c;     Value a2_102859 = c[0]; Value b2_102860 = c[1]; 
return Value((num(a2_102859) - num(b2_102860)));
}
// see 163674
Value w19466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103038 = c[0]; Value t260058 = c[1]; if (t260058.undef()) t260058 = Value(7.0); Value s2_103039 = t260058; 
Value V3_103040 = get(self, NM(2206), SITE(171713)); Value z_103041 = ({ const Value t260059[] = {Value(({ double t260062 = ({ double t260060 = (num(get(V3_103040, NM(4), SITE(171714))) * 0.5); (t260060 / num(get(q2_103038, NM(4), SITE(171715)))); }); Jmin(t260062, ({ double t260061 = (num(get(V3_103040, NM(182), SITE(171716))) * 0.56); (t260061 / num(get(q2_103038, NM(182), SITE(171717)))); })); })), Value(1.35), Value(3.1)}; call(G.clamp42_5211, undefined, t260059, uint32_t(3)); });
(void)({ const Value t260069 = made(SHAPE(2665), {get(q2_103038, NM(49), SITE(171718)), z_103041, ({ const Value t260063[] = {({ Value t260064 = get(q2_103038, NM(7), SITE(171719)); add(t260064, Value((num(get(q2_103038, NM(4), SITE(171720))) / 2.0))); }), Value(((num(get(V3_103040, NM(4), SITE(171721))) / 2.0) / num(z_103041))), Value(({ Value t260065 = get(V3_103040, NM(4), SITE(171722)); (num(t260065) - ((num(get(V3_103040, NM(4), SITE(171723))) / 2.0) / num(z_103041))); }))}; call(G.clamp42_5211, undefined, t260063, uint32_t(3)); }), ({ const Value t260066[] = {({ Value t260067 = get(q2_103038, NM(8), SITE(171724)); add(t260067, Value((num(get(q2_103038, NM(182), SITE(171725))) / 2.0))); }), Value(((num(get(V3_103040, NM(182), SITE(171726))) / 2.0) / num(z_103041))), Value(({ Value t260068 = get(V3_103040, NM(182), SITE(171727)); (num(t260068) - ((num(get(V3_103040, NM(182), SITE(171728))) / 2.0) / num(z_103041))); }))}; call(G.clamp42_5211, undefined, t260066, uint32_t(3)); }), s2_103039}); set(self, NM(504), t260069, SITE(171729)); t260069; });
(void)({ const double t260072 = ({ Value t260071 = ({ Value t260070 = get(q2_103038, NM(7), SITE(171730)); add(t260070, Value((num(get(q2_103038, NM(4), SITE(171731))) / 2.0))); }); (num(t260071) / num(get(V3_103040, NM(4), SITE(171732)))); }); set(self, NM(3979), Value(t260072), SITE(171733)); t260072; });
(void)({ const Value t260073 = self; ({ const Value t260074[] = {get(q2_103038, NM(49), SITE(171734))}; invoke(t260073, NM(1902), SITE(171735), t260074, uint32_t(1)); }); });
return get(q2_103038, NM(49), SITE(171736));
}
// floor9 163779
Value f19482(Value f3_103120, Value p_103103, Value X_103104, Value V3_103083) { 
return ({ const Value t260510 = p_103103; ({ const Value t260511[] = {({ const Value t260512[] = {Value(0.0)}; call(X_103104, undefined, t260512, uint32_t(1)); }), get(V3_103083, NM(8), SITE(172145)), f3_103120}; invoke(t260510, NM(53), SITE(172146), t260511, uint32_t(3)); }); });
}
Value w19482(const Call& c) { (void)c; const Value p_103103 = c.fn->held_()[0]; const Value X_103104 = c.fn->held_()[1]; const Value V3_103083 = c.fn->held_()[2]; return Value(f19482(c[0], p_103103, X_103104, V3_103083)); }
// function 163830
Value w19494(const Call& c) { (void)c;   const Value G16_103093 = c.fn->held_()[0]; const double up6_103101 = num(c.fn->held_()[1]);  Value p2_103150 = c[0]; 
for (Walk t260533(get(G16_103093, NM(1702), SITE(172161))); t260533.next();) { Value m3_103151 = t260533.now();
(void)({ const Value t260534 = p2_103150; ({ const Value t260535[] = {m3_103151, Value(0.0), Value(function(w19495, "", 1, {Value(up6_103101), G16_103093}, 2))}; invoke(t260534, NM(431), SITE(172162), t260535, uint32_t(3)); }); });
}
return undefined;
}
// function 164291
Value w19580(const Call& c) { (void)c;   const Value p2_103391 = c.fn->held_()[0];  Value s2_103392 = c[0]; Value n3_103393 = c[1]; 
return ({ const Value t261163 = p2_103391; ({ const Value t261164[] = {s2_103392, Value(0.0), Value((0.19 - (num(n3_103393) * 0.11))), Value(0.085), TX(16792), TX(11), Value(600.0)}; invoke(t261163, NM(122), SITE(172811), t261164, uint32_t(7)); }); });
}
// function 164383
Value w19607(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_103460 = c.fn->held_()[0]; const Value m3_103461 = c.fn->held_()[1]; const Value u_103463 = c.fn->held_()[2];  Value p_103464 = c[0]; 
return ({ const Value t261280[] = {p_103464, G16_103460, m3_103461, u_103463}; call(G.floor8_5236, undefined, t261280, uint32_t(4)); });
}
// function 164615
Value w19635(const Call& c) { Globals& G = *now_; (void)c;   const Value d_103523 = c.fn->held_()[0]; const Value u_103524 = c.fn->held_()[1];  Value p2_103525 = c[0]; 
(void)({ const Value t261358 = p2_103525; ({ const Value t261359[] = {Value((-0.6)), Value((-0.4)), Value(1.2), Value(0.82), TX(16822), G.INK15_5257, Value(0.01)}; invoke(t261358, NM(126), SITE(172955), t261359, uint32_t(7)); }); });
(void)({ const Value t261360 = p2_103525; ({ const Value t261361[] = {listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value(0.42)})}), TX(16823), Value(0.012)}; invoke(t261360, NM(183), SITE(172956), t261361, uint32_t(3)); }); });
{ double n4_103528 = 0.0;
for (; (n4_103528 < 10.0); (n4_103528 = (n4_103528 + 1.0))) {
(void)({ const Value t261363 = p2_103525; ({ const Value t261364[] = {listed({listed({Value((-0.56)), Value((0.28 - (n4_103528 * 0.068)))}), listed({Value(0.56), Value((0.28 - (n4_103528 * 0.068)))})}), TX(16824), Value(0.003)}; invoke(t261363, NM(183), SITE(172957), t261364, uint32_t(3)); }); });
} }
(void)({ const Value t261365 = p2_103525; ({ const Value t261366[] = {Value((-0.34)), Value((-0.2)), Value(0.11), Value(0.0), TX(16825), Value(0.014)}; invoke(t261365, NM(112), SITE(172958), t261366, uint32_t(6)); }); });
(void)({ const Value t261367 = p2_103525; ({ const Value t261368[] = {Value((-0.33)), Value((-0.2)), Value(0.095), Value(0.0), TX(16826), Value(0.006)}; invoke(t261367, NM(112), SITE(172959), t261368, uint32_t(6)); }); });
(void)({ const Value t261369 = p2_103525; ({ const Value t261370[] = {(truthy(get(d_103523, NM(2280), SITE(172960))) ? TX(16827) : TX(16828)), Value(0.28), Value(0.31), Value(0.05), TX(3823), TX(11), Value(600.0)}; invoke(t261369, NM(122), SITE(172961), t261370, uint32_t(7)); }); });
(void)({ const Value t261371 = p2_103525; ({ const Value t261372[] = {TX(16829), Value((-0.28)), Value(0.31), Value(0.04), TX(3835)}; invoke(t261371, NM(122), SITE(172962), t261372, uint32_t(5)); }); });
(void)({ const Value t261373 = p2_103525; ({ const Value t261374[] = {TX(16830), Value((-0.28)), Value(0.26), Value(0.04), TX(3835)}; invoke(t261373, NM(122), SITE(172963), t261374, uint32_t(5)); }); });
(void)({ const Value t261375 = p2_103525; ({ const Value t261376[] = {({ const Value t261377[] = {get(d_103523, NM(1200), SITE(172964))}; call(G.sec6_5266, undefined, t261377, uint32_t(1)); }), Value(0.28), Value(0.17), Value(0.062), TX(16831)}; invoke(t261375, NM(122), SITE(172965), t261376, uint32_t(5)); }); });
if (less(u_103524, Value(0.12), 1)) {
(void)({ const Value t261378 = p2_103525; ({ const Value t261379[] = {listed({listed({Value(0.14), Value(0.19)}), listed({({ const Value t261380[] = {Value(0.14), Value(0.42), ({ const Value t261381[] = {Value(((num(u_103524) - 0.12) / 0.2))}; call(G.clamp44_5254, undefined, t261381, uint32_t(1)); })}; call(G.mix31_5255, undefined, t261380, uint32_t(3)); }), Value(0.2)})}), TX(16792), Value(0.009)}; invoke(t261378, NM(183), SITE(172966), t261379, uint32_t(3)); }); });
}
Value s2_103526 = ({ const Value t261382[] = {get(d_103523, NM(2052), SITE(172967))}; call(G.sec6_5266, undefined, t261382, uint32_t(1)); }); double n3_103527 = std::floor((({ Value t261384 = ({ const Value t261383[] = {Value(((num(u_103524) - 0.36) / 0.5))}; call(G.clamp44_5254, undefined, t261383, uint32_t(1)); }); (num(t261384) * num(lengthOf(s2_103526, SITE(172968)))); }) + 0.001));
(void)({ const Value t261385 = p2_103525; ({ const Value t261386[] = {({ const Value t261387 = s2_103526; ({ const Value t261388[] = {Value(0.0), Value(n3_103527)}; invoke(t261387, NM(211), SITE(172969), t261388, uint32_t(2)); }); }), Value((0.28 - (0.0 * n3_103527))), Value(0.03), Value(0.085), TX(16832), TX(11), Value(600.0)}; invoke(t261385, NM(122), SITE(172970), t261386, uint32_t(7)); }); });
if (less(u_103524, Value(0.9), 1)) {
(void)({ const Value t261389 = p2_103525; ({ const Value t261390[] = {add(TX(16833), get(d_103523, NM(395), SITE(172971))), Value(0.28), Value((-0.05)), Value(0.045), TX(16832)}; invoke(t261389, NM(122), SITE(172972), t261390, uint32_t(5)); }); });
}
if ((less(u_103524, Value(0.3), 1) && less(u_103524, Value(0.98), 0))) {
(void)({ const Value t261391 = p2_103525; ({ const Value t261392[] = {Value((0.16 + (0.24 * num(({ const Value t261393[] = {Value(((num(u_103524) - 0.36) / 0.5))}; call(G.clamp44_5254, undefined, t261393, uint32_t(1)); }))))), Value(0.05), Value(function(w19636, "", 1, {}, 2))}; invoke(t261391, NM(431), SITE(172973), t261392, uint32_t(3)); }); });
}
return undefined;
}
// at 164703
Value w19644(const Call& c) { (void)c;   const Value was_103557 = c.fn->held_()[0]; const Value own8_103556 = c.fn->held_()[1];  Value t_103558 = c[0]; 
Value r_103559 = ({ const Value t261441[] = {t_103558}; call(was_103557, undefined, t261441, uint32_t(1)); });
(void)({ const Value t261445 = ({ const Value t261443 = ({ const Value t261442 = get(r_103559, NM(2190), SITE(173002)); truthy(t261442) ? t261442 : Value(array()); }); ({ const Value t261444[] = {Value(function(w19645, "", 1, {own8_103556}, 2))}; invoke(t261443, NM(16), SITE(173003), t261444, uint32_t(1)); }); }); set(r_103559, NM(2190), t261445, SITE(173004)); t261445; });
return r_103559;
}
// st 164946
Value w19686(const Call& c) { Globals& G = *now_; (void)c;     Value t_103633 = c[0]; Value a2_103634 = c[1]; Value b_103635 = c[2]; 
return ({ const Value t261764[] = {Value(({ double t261765 = (num(t_103633) - num(a2_103634)); (t261765 / (num(b_103635) - num(a2_103634))); }))}; call(G.ease23_5287, undefined, t261764, uint32_t(1)); });
}
// cam 165030
Value w19706(const Call& c) { (void)c;      
return made(SHAPE(197), {Value(0.0), Value(1.0)});
}
// function 165755
Value w19800(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t262950 = Value(object()); set(self, NM(4001), t262950, SITE(173938)); t262950; });
return undefined;
}
// at14 166020
Value f19827(Value s2_104210, Value fx2_104211, Value fy2_104212, double X_104213, double Y_104214) { 
return made(SHAPE(2714), {s2_104210, Value((X_104213 - (num(fx2_104211) * num(s2_104210)))), Value((Y_104214 - (num(fy2_104212) * num(s2_104210))))});
}
// function 167474
Value w20013(const Call& c) { (void)c;   const Value q2_105056 = c.fn->held_()[0];  Value x_105057 = c[0]; Value k_105058 = c[1]; 
return f523(x_105057, Value(0.0), Value(0.0), k_105058, q2_105056);
}
// boy 167550
Value w20030(const Call& c) { Globals& G = *now_; (void)c;     Value p_105156 = c[0]; Value a2_105157 = c[1]; Value t_105158 = c[2]; Value gone2_105159 = c[3]; 
for (Walk t265516(listed({Value((num(a2_105157) - 0.42)), add(a2_105157, Value(0.42))})); t265516.next();) { Value x_105160 = t265516.now();
{
(void)({ const Value t265517 = p_105156; ({ const Value t265518[] = {x_105160, Value(0.3), Value(0.27), Value(0.0), TX(4509), Value(0.035)}; invoke(t265517, NM(112), SITE(175945), t265518, uint32_t(6)); }); });
(void)({ const Value t265519 = p_105156; ({ const Value t265520[] = {x_105160, Value(0.3), Value(0.03), TX(4163), Value(0.0)}; invoke(t265519, NM(112), SITE(175946), t265520, uint32_t(5)); }); });
}
}
(void)({ const Value t265521 = p_105156; ({ const Value t265522[] = {listed({listed({Value((num(a2_105157) - 0.42)), Value(0.3)}), listed({Value((num(a2_105157) - 0.1)), Value(0.3)}), listed({Value((num(a2_105157) - 0.2)), Value(0.68)}), listed({Value((num(a2_105157) - 0.42)), Value(0.3)})}), TX(17276), Value(0.035)}; invoke(t265521, NM(255), SITE(175947), t265522, uint32_t(3)); }); });
(void)({ const Value t265523 = p_105156; ({ const Value t265524[] = {listed({listed({Value((num(a2_105157) - 0.1)), Value(0.3)}), listed({add(a2_105157, Value(0.3)), Value(0.66)}), listed({Value((num(a2_105157) - 0.19)), Value(0.64)})}), TX(17276), Value(0.035)}; invoke(t265523, NM(255), SITE(175948), t265524, uint32_t(3)); }); });
(void)({ const Value t265525 = p_105156; ({ const Value t265526[] = {listed({listed({add(a2_105157, Value(0.42)), Value(0.3)}), listed({add(a2_105157, Value(0.3)), Value(0.78)}), listed({add(a2_105157, Value(0.36)), Value(0.86)})}), TX(17276), Value(0.03)}; invoke(t265525, NM(255), SITE(175949), t265526, uint32_t(3)); }); });
(void)({ const Value t265527 = p_105156; ({ const Value t265528[] = {Value((num(a2_105157) - 0.3)), Value(0.7), Value(0.2), Value(0.05), TX(4480), G.INK20_5413, Value(0.02)}; invoke(t265527, NM(126), SITE(175950), t265528, uint32_t(7)); }); });
(void)({ const Value t265529[] = {p_105156, Value((num(a2_105157) - 0.2)), TX(3315), made(SHAPE(2721), {t_105158, Value(0.8), Value(1.0), Value(0.0), TX(16546), Value((-1.0)), (truthy(gone2_105159) ? TX(791) : TX(866)), (truthy(gone2_105159) ? ({ 0.0; undefined; }) : made(SHAPE(1401), {Value(0.47), Value((-0.1)), listed({Value(0.1), Value((-0.4))}), listed({Value(0.1), Value((-0.4))}), listed({listed({Value(0.12), Value((-0.3))}), listed({Value(0.05), Value((-0.3))})})}))}), Value(0.32)}; call(G.man2_5423, undefined, t265529, uint32_t(5)); });
return undefined;
}
// function 167642
Value w20043(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105217 = c.fn->held_()[0];  Value p2_105229 = c[0]; 
return ({ const Value t265719 = p2_105229; ({ const Value t265720[] = {get(q2_105217, NM(110), SITE(176030)), Value(((-num(({ const Value t265721[] = {q2_105217}; call(G.mid4_5426, undefined, t265721, uint32_t(1)); }))) * 1.05)), Value((-0.04)), Value(1.06), made(SHAPE(829), {Value(0.0), Value(1.0)})}; invoke(t265719, NM(930), SITE(176031), t265720, uint32_t(5)); }); });
}
// clock 167781
Value w20054(const Call& c) { (void)c;     Value q2_105276 = c[0]; 
return made(SHAPE(2728), {Value(5.8), Value((-0.24)), Value(8.2), listed({TX(3316), Value(2.4), Value(17.0)}), listed({Value(214.0), Value(206.0), Value(200.0)}), listed({listed({Value(2.6), Value(1.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(14116), Value((-16.0)), Value(0.5)}), listed({Value(1.9), TX(4408), Value((-2.0)), Value(0.5)}), listed({Value(2.0), TX(1132), Value((-14.0)), Value(0.5)}), listed({Value(3.6), TX(3937), Value((-4.0)), Value(0.5)}), listed({Value(4.35), TX(3937), Value((-3.0)), Value(0.5)}), listed({Value(6.4), TX(693), Value((-2.0)), Value(0.7)})}), Value(function(w20055, "back", 1, {}, 2)), Value(function(w20056, "live", 2, {}, 2))});
}
// function 167883
Value w20072(const Call& c) { (void)c;      
return Value(0.0);
}
// function 168304
Value w20143(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105497 = c[0]; 
(void)({ const Value t266444 = p2_105497; ({ const Value t266445[] = {Value(0.03), Value(0.07), Value(0.4), Value(0.012)}; invoke(t266444, NM(315), SITE(176327), t266445, uint32_t(4)); }); });
(void)({ const Value t266446 = p2_105497; ({ const Value t266447[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.016), TX(16546), G.INK20_5413, Value(0.003), Value(0.003)}; invoke(t266446, NM(126), SITE(176328), t266447, uint32_t(8)); }); });
(void)({ const Value t266448 = p2_105497; ({ const Value t266449[] = {Value(0.05), Value(0.0), Value(0.055), Value(0.016), TX(4117), G.INK20_5413, Value(0.003), Value(0.003)}; invoke(t266448, NM(126), SITE(176329), t266449, uint32_t(8)); }); });
(void)({ const Value t266450 = p2_105497; ({ const Value t266451[] = {Value(0.104), Value(0.001), Value(0.012), Value(0.014), TX(17407), Value(0.0)}; invoke(t266450, NM(126), SITE(176330), t266451, uint32_t(6)); }); });
{ double i_105498 = 0.0;
for (; (i_105498 < 5.0); (i_105498 = (i_105498 + 1.0))) {
(void)({ const Value t266453 = p2_105497; ({ const Value t266454[] = {Value((0.12 + (0.05 * num(({ const Value t266455[] = {Value(1.0), Value(i_105498)}; call(G.hash_226, undefined, t266455, uint32_t(2)); }))))), Value(((-0.01) + (0.02 * num(({ const Value t266456[] = {Value(2.0), Value(i_105498)}; call(G.hash_226, undefined, t266456, uint32_t(2)); }))))), Value(0.012), Value(0.005), TX(4112), Value(0.0)}; invoke(t266453, NM(126), SITE(176331), t266454, uint32_t(6)); }); });
} }
return undefined;
}
// film 168409
Value w20164(const Call& c) { (void)c;     Value q2_105535 = c[0]; 
return made(SHAPE(2758), {Value(10.6), Value(8.8), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({listed({Value(0.7), TX(4408), Value(0.0), Value(0.3)}), listed({Value(2.4), TX(1132), Value((-9.0)), Value(0.8), Value(0.0), Value(3.4)}), listed({Value(5.2), TX(1132), Value((-13.0)), Value(0.8), Value(0.0), Value(5.7)}), listed({Value(0.0), TX(4399), Value((-15.0)), Value(0.7), Value(0.8)})}), Value(function(w20165, "back", 3, {}, 2)), Value(function(w20167, "live", 2, {}, 2))});
}
// van 168501
Value w20177(const Call& c) { (void)c;     Value q2_105583 = c[0]; 
return made(SHAPE(2731), {Value(9.4), Value(8.6), listed({TX(1799), Value(3.9), Value(17.8)}), listed({Value(244.0), Value(224.0), Value(204.0)}), listed({listed({Value(1.2), TX(977), Value((-13.0)), Value(0.8)}), listed({Value(4.4), TX(1031), Value((-16.0)), Value(0.5), Value(0.3)}), listed({Value(6.2), TX(4416), Value((-11.0)), Value(0.3)})}), Value(function(w20178, "live", 2, {}, 2))});
}
// function 168515
Value w20181(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105585 = c.fn->held_()[0];  Value x_105589 = c[0]; Value k_105590 = c[1]; 
return ({ double t266761 = (num(k_105590) * 0.84); f653(x_105589, TX(977), Value(0.0), Value(0.0), Value(t266761), made(SHAPE(2760), {t_105585, Value((-1.0)), Value(function(w20182, "tint", 1, {}, 2)), Value(3.0), Value(({ double t266760 = (0.5 * num(({ const Value t266758[] = {t_105585, Value(2.2), Value(3.0)}; call(G.st3_5370, undefined, t266758, uint32_t(3)); }))); (t266760 * (1.0 - num(({ const Value t266759[] = {t_105585, Value(5.0), Value(6.0)}; call(G.st3_5370, undefined, t266759, uint32_t(3)); })))); })), Value(1.2)})); });
}
// tint 168515
Value w20182(const Call& c) { (void)c;     Value c2_105591 = c[0]; 
return c2_105591;
}
// function 168561
Value w20189(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105612 = c[0]; 
(void)({ const Value t266840 = p2_105612; ({ const Value t266841[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(17474), G.INK20_5413, Value(0.01)}; invoke(t266840, NM(126), SITE(176455), t266841, uint32_t(7)); }); });
(void)({ const Value t266842 = p2_105612; ({ const Value t266843[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4163), G.INK20_5413, Value(0.008)}; invoke(t266842, NM(126), SITE(176456), t266843, uint32_t(7)); }); });
return undefined;
}
// function 168658
Value w20203(const Call& c) { (void)c;   const Value draw4_105630 = c.fn->held_()[0];  Value p3_105653 = c[0]; 
return ({ const Value t266972[] = {p3_105653}; call(draw4_105630, undefined, t266972, uint32_t(1)); });
}
// moth 169130
Value w20249(const Call& c) { Globals& G = *now_; (void)c;     Value p_105780 = c[0]; Value t_105781 = c[1]; Value a2_105782 = c[2]; Value b_105783 = c[3]; Value t267254 = c[4]; if (t267254.undef()) t267254 = Value(0.16); Value r_105784 = t267254; Value t267255 = c[5]; if (t267255.undef()) t267255 = Value(1.0); Value k_105785 = t267255; 
double q2_105786 = (num(t_105781) * 2.1); Value x_105787 = add(a2_105782, Value((num(r_105784) * num(({ Value t267258 = ({ const Value t267256[] = {Value(q2_105786)}; call(G.sin10_5453, undefined, t267256, uint32_t(1)); }); add(t267258, Value((0.35 * num(({ const Value t267257[] = {Value(((q2_105786 * 2.7) + 1.0))}; call(G.sin10_5453, undefined, t267257, uint32_t(1)); }))))); }))))); Value y_105788 = add(b_105783, Value(({ double t267262 = (num(r_105784) * 0.7); (t267262 * num(({ Value t267261 = ({ const Value t267259[] = {Value((q2_105786 * 1.3))}; call(G.cos9_5454, undefined, t267259, uint32_t(1)); }); add(t267261, Value((0.3 * num(({ const Value t267260[] = {Value((q2_105786 * 3.1))}; call(G.sin10_5453, undefined, t267260, uint32_t(1)); }))))); }))); }))); double f3_105789 = (0.35 + (0.65 * num(({ const Value t267263[] = {({ const Value t267264[] = {Value((num(t_105781) * 31.0))}; call(G.sin10_5453, undefined, t267264, uint32_t(1)); })}; call(G.abs12_5455, undefined, t267263, uint32_t(1)); }))));
(void)({ const Value t267265 = p_105780; ({ const Value t267266[] = {x_105787, y_105788, Value(function(w20250, "", 1, {Value(f3_105789)}, 2)), Value((0.4 * num(({ const Value t267267[] = {Value((q2_105786 * 1.7))}; call(G.sin10_5453, undefined, t267267, uint32_t(1)); })))), k_105785}; invoke(t267265, NM(431), SITE(176727), t267266, uint32_t(5)); }); });
return undefined;
}
// lamppost 169228
Value w20266(const Call& c) { (void)c;     Value p_105871 = c[0]; Value a2_105872 = c[1]; Value y_105873 = c[2]; Value h4_105874 = c[3]; 
(void)({ const Value t267407 = p_105871; ({ const Value t267408[] = {listed({listed({a2_105872, y_105873}), listed({a2_105872, add(y_105873, h4_105874)}), listed({add(a2_105872, Value(0.5)), add(add(y_105873, h4_105874), Value(0.1))})}), TX(1636), Value(0.06)}; invoke(t267407, NM(255), SITE(176787), t267408, uint32_t(3)); }); });
(void)({ const Value t267409 = p_105871; ({ const Value t267410[] = {add(a2_105872, Value(0.36)), add(add(y_105873, h4_105874), Value(0.02)), Value(0.34), Value(0.1), TX(5574)}; invoke(t267409, NM(126), SITE(176788), t267410, uint32_t(5)); }); });
(void)({ const Value t267411 = p_105871; ({ const Value t267412[] = {add(a2_105872, Value(0.4)), add(y_105873, h4_105874), Value(0.26), Value(0.03), TX(17564), Value(0.0)}; invoke(t267411, NM(126), SITE(176789), t267412, uint32_t(6)); }); });
return undefined;
}
// back 169425
Value w20302(const Call& c) { Globals& G = *now_; (void)c;     Value p_106008 = c[0]; Value w_106009 = c[1]; Value h4_106010 = c[2]; Value q2_106011 = c[3]; 
(void)({ const Value t267732[] = {p_106008, Value((-0.1)), add(w_106009, Value(0.2)), add(h4_106010, Value(0.2)), TX(17617)}; call(G.block6_5435, undefined, t267732, uint32_t(5)); });
for (Walk t267733(listed({Value(1.2), Value(3.4), Value(5.6)})); t267733.next();) { Value a2_106012 = t267733.now();
(void)({ const Value t267734 = p_106008; ({ const Value t267735[] = {a2_106012, Value(2.5), Value(1.2), Value(0.8), TX(17618), G.INK21_5468, Value(0.02)}; invoke(t267734, NM(126), SITE(176941), t267735, uint32_t(7)); }); });
}
(void)({ const Value t267736 = p_106008; ({ const Value t267737[] = {Value((-0.1)), Value((-2.0)), add(w_106009, Value(0.2)), Value(2.72), ({ const Value t267738 = p_106008; ({ const Value t267739[] = {Value(0.0), Value(0.72), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(17619)}), listed({Value(1.0), TX(17620)})}; invoke(t267738, NM(236), SITE(176942), t267739, uint32_t(6)); }); }), Value(0.0)}; invoke(t267736, NM(126), SITE(176943), t267737, uint32_t(6)); }); });
for (Walk t267740(G.UNDERSHEETS_5501); t267740.next();) { const Value t267741 = listOf(t267740.now()); Value i_106013 = element(t267741, 0.0); Value a2_106014 = element(t267741, 1.0); Value y_106015 = element(t267741, 2.0); Value s2_106016 = element(t267741, 3.0); Value al_106017 = element(t267741, 4.0);
(void)({ const Value t267742 = p_106008; ({ const Value t267743[] = {al_106017, Value(function(w20303, "", 0, {p_106008, a2_106014, y_106015, q2_106011, i_106013, s2_106016}, 2))}; invoke(t267742, NM(984), SITE(176944), t267743, uint32_t(2)); }); });
}
(void)({ const Value t267744 = p_106008; ({ const Value t267745[] = {Value(6.55), Value(0.0), Value(0.5), Value(0.62), TX(17280)}; invoke(t267744, NM(126), SITE(176945), t267745, uint32_t(5)); }); });
{ double i_106019 = 0.0;
for (; (i_106019 < 6.0); (i_106019 = (i_106019 + 1.0))) {
(void)({ const Value t267747 = p_106008; ({ const Value t267748[] = {Value((6.6 + (i_106019 * 0.07))), Value(0.1), Value(0.035), Value(0.42), TX(4528), Value(0.0)}; invoke(t267747, NM(126), SITE(176946), t267748, uint32_t(6)); }); });
} }
return undefined;
}
// function 170353
Value w20462(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_106393 = c.fn->held_()[0]; const Value dir_106394 = c.fn->held_()[1]; const Value c2_106395 = c.fn->held_()[2];  Value p2_106397 = c[0]; 
return ({ const Value t269019[] = {p2_106397, a2_106393, dir_106394, c2_106395}; call(G.chair2_5493, undefined, t269019, uint32_t(4)); });
}
// carlaface 170536
Value w20491(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106495 = c[0]; 
return ({ const Value t269206[] = {Value(1.24), Value(0.0), Value(function(w20492, "", 3, {q2_106495}, 2)), made(SHAPE(2824), {(equal(get(q2_106495, NM(919), SITE(177596)), TX(2957)) ? listed({Value(222.0), Value(226.0), Value(226.0)}) : listed({Value(206.0), Value(180.0), Value(172.0)})), (equal(get(q2_106495, NM(919), SITE(177597)), TX(2957)) ? Value(array()) : listed({listed({Value(1.1), Value(0.5), Value(0.7), Value(0.7), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(0.5)})})), listed({listed({Value(1.4), TX(17809), Value((-20.0)), Value(0.2), Value(0.8)})}), Value(function(w20493, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269206, uint32_t(4)); });
}
// function 172205
Value w20806(const Call& c) { (void)c;     Value q2_107322 = c[0]; 
return Value(equal(get(get(q2_107322, NM(930), SITE(179666)), NM(110), SITE(179667)), Value(9.0)));
}
// function 172206
Value w20809(const Call& c) { (void)c;   const Value i_107324 = c.fn->held_()[0];  Value c2_107325 = c[0]; 
return Value(equal(get(c2_107325, NM(110), SITE(179671)), i_107324));
}
// function 172275
Value w20845(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_107391 = c.fn->held_()[0];   
return ({ const Value t272134 = ({ const Value t272132 = l_107391; ({ const Value t272133[] = {Value(function(w20846, "", 1, {self}, 2))}; invoke(t272132, NM(16), SITE(179989), t272133, uint32_t(1)); }); }); ({ const Value t272135[] = {TX(2)}; invoke(t272134, NM(17), SITE(179990), t272135, uint32_t(1)); }); });
}
// function 172392
Value w20907(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value g_107539 = c.fn->held_()[0];  Value c2_107542 = c[0]; 
bool sure3_107543 = ({ Value t272595 = get(self, NM(301), SITE(180462)); equal(t272595, ({ const Value t272593 = global(NM(2598), SITE(180463)); ({ const Value t272594[] = {get(c2_107542, NM(922), SITE(180464))}; invoke(t272593, NM(2599), SITE(180465), t272594, uint32_t(1)); }); })); });
return glue({TX(18220), Value((num(({ const Value t272596 = get(self, NM(74), SITE(180466)); ({ const Value t272597[] = {c2_107542}; invoke(t272596, NM(2), SITE(180467), t272597, uint32_t(1)); }); })) - 1.0)), TX(4840), (sure3_107543 ? TX(14477) : TX(2)), TX(197), (equal(get(c2_107542, NM(854), SITE(180468)), TX(15452)) ? TX(4953) : TX(2)), TX(13926), (truthy(get(c2_107542, NM(854), SITE(180469))) ? TX(13927) : TX(2)), TX(13933), ({ const Value t272598[] = {made(SHAPE(1043), {get(g_107539, NM(3900), SITE(180470)), get(c2_107542, NM(1021), SITE(180471))})}; call(G.pic_5537, undefined, t272598, uint32_t(1)); }), TX(13858), (sure3_107543 ? TX(18394) : ({ const Value t272599[] = {get(c2_107542, NM(1954), SITE(180472))}; call(G.h3_5544, undefined, t272599, uint32_t(1)); })), TX(17043), (truthy(get(c2_107542, NM(854), SITE(180474))) ? ({ const Value t272600[] = {get(c2_107542, NM(854), SITE(180473))}; call(G.h3_5544, undefined, t272600, uint32_t(1)); }) : ({ const Value t272601[] = {c2_107542}; call(G.sum4_5547, undefined, t272601, uint32_t(1)); })), TX(18213)});
}
// sideWant 174158
Value w21123(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_5584, NM(1034), SITE(181677)), NM(84), SITE(181678));
}
// long4 174211
Value w21133(const Call& c) { (void)c;     Value o_107800 = c[0]; 
return Value(less(lengthOf(o_107800, SITE(181710)), Value(5.0), 1));
}
// pick6 174212
Value w21134(const Call& c) { Globals& G = *now_; (void)c;     Value k_107801 = c[0]; Value o_107802 = c[1]; Value on13_107803 = c[2]; 
Value q2_107804 = f4637(o_107802, (((!truthy(call(G.flatWay_5789, undefined, nullptr, uint32_t(0))) || !truthy(G.sheet9_5780)) || (equal(G.sheet9_5780, TX(1268)) && equal(get(G.S36_5584, NM(1019), SITE(181713)), TX(2787)))) ? ({ 0.0; undefined; }) : Value((truthy(({ const Value t273876[] = {o_107802}; call(G.long4_5790, undefined, t273876, uint32_t(1)); })) ? (num(global(NM(9), SITE(181711))) - 214.0) : Jmin(364.0, ((num(global(NM(9), SITE(181712))) - 214.0) / 2.0))))));
return glue({TX(18517), get(q2_107804, NM(22), SITE(181714)), TX(4798), ({ const Value t273879 = ({ const Value t273877 = get(q2_107804, NM(183), SITE(181715)); ({ const Value t273878[] = {Value(function(w21135, "", 2, {k_107801, on13_107803, q2_107804}, 2))}; invoke(t273877, NM(16), SITE(181716), t273878, uint32_t(1)); }); }); ({ const Value t273880[] = {TX(2)}; invoke(t273879, NM(17), SITE(181717), t273880, uint32_t(1)); }); }), TX(2694)});
}
// function 174631
Value w21250(const Call& c) { Globals& G = *now_; (void)c;      
Value b_107960 = ({ const Value t274655 = G.shEl_5783; ({ const Value t274656[] = {TX(18906)}; invoke(t274655, NM(2369), SITE(182416), t274656, uint32_t(1)); }); });
if (truthy(({ const Value t274658 = b_107960; !truthy(t274658) ? t274658 : ({ Value t274657 = G.isStd_5822; element(t274657, G.sheet9_5780); }); }))) {
(void)({ const Value t274661 = ({ const Value t274659 = G.isStd_5822; const Value t274660 = element(t274659, G.sheet9_5780); call(t274660, t274659, nullptr, uint32_t(0)); }); set(b_107960, NM(2389), t274661, SITE(182417)); t274661; });
}
return undefined;
}
// inMenu 174919
Value w21302(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274812 = ({ const Value t274811 = ({ const bool t274810 = !truthy(get(G.S36_5584, NM(2337), SITE(182560))); t274810 ? Value(t274810) : call(G.away2_5828, undefined, nullptr, uint32_t(0)); }); truthy(t274811) ? t274811 : Value(!!truthy(G.sheet9_5780)); }); truthy(t274812) ? t274812 : call(G.open9_5840, undefined, nullptr, uint32_t(0)); });
}
// room7 174920
Value w21303(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(G.sheet9_5780) ? G.shEl_5783 : (!truthy(get(({ const Value t274818[] = {TX(18941)}; call(G.__5557, undefined, t274818, uint32_t(1)); }), NM(952), SITE(182563))) ? ({ const Value t274813[] = {TX(18941)}; call(G.__5557, undefined, t274813, uint32_t(1)); }) : (!truthy(get(G.S36_5584, NM(2337), SITE(182562))) ? ({ const Value t274814[] = {TX(5026)}; call(G.__5557, undefined, t274814, uint32_t(1)); }) : (truthy(call(G.open9_5840, undefined, nullptr, uint32_t(0))) ? ({ const Value t274815[] = {TX(4762)}; call(G.__5557, undefined, t274815, uint32_t(1)); }) : (truthy(call(G.away2_5828, undefined, nullptr, uint32_t(0))) ? ({ const Value t274816[] = {(equal(get(G.S36_5584, NM(322), SITE(182561)), TX(192)) ? TX(4883) : TX(4884))}; call(G.__5557, undefined, t274816, uint32_t(1)); }) : ({ const Value t274817[] = {TX(4882)}; call(G.__5557, undefined, t274817, uint32_t(1)); }))))));
}
// function 174938
Value w21309(const Call& c) { (void)c;     Value e_108001 = c[0]; 
return ({ const Value t274843 = e_108001; ({ const Value t274844[] = {TX(18943)}; invoke(t274843, NM(2365), SITE(182577), t274844, uint32_t(1)); }); });
}
// function 175886
Value w21396(const Call& c) { Globals& G = *now_; (void)c;   const Value e_108081 = c.fn->held_()[0];   
return ({ const Value t275135[] = {get(e_108081, NM(629), SITE(182891))}; call(G.take2_5898, undefined, t275135, uint32_t(1)); });
}
void endOf35() {}
extern const Place PLACES35[] = {{(const void*)f171, "water.js:89 chop"},
{(const void*)w204, "germanyview.js:113 function"},
{(const void*)w343, "road.js:138 function"},
{(const void*)w382, "road.js:38 function"},
{(const void*)f389, "road.js:46 joint3"},
{(const void*)f454, "edgelight.js:5 crest"},
{(const void*)w481, "roadcars.js:96 function"},
{(const void*)f500, "roaddrivers.js:72 driver"},
{(const void*)w625, "figure.js:213 fiddle"},
{(const void*)f671, "fauna.js:187 trace_"},
{(const void*)f698, "fauna.js:280 edge5"},
{(const void*)f742, "nature.js:8 natural"},
{(const void*)w775, "stationroom.js:79 function"},
{(const void*)w787, "stationroom.js:89 function"},
{(const void*)w818, "roadstop.js:38 disc"},
{(const void*)w872, "restplace.js:49 function"},
{(const void*)w916, "stationlocal.js:60 function"},
{(const void*)g966, "stationlocal.js:92 function"}, {(const void*)w966, "stationlocal.js:92 function"},
{(const void*)g1078, "stationlocal.js:159 function"}, {(const void*)w1078, "stationlocal.js:159 function"},
{(const void*)w1164, "stationwild.js:39 function"},
{(const void*)g1174, "stationwild.js:47 function"}, {(const void*)w1174, "stationwild.js:47 function"},
{(const void*)g1224, "stationwild.js:62 function"}, {(const void*)w1224, "stationwild.js:62 function"},
{(const void*)g1275, "stationrest.js:57 function"}, {(const void*)w1275, "stationrest.js:57 function"},
{(const void*)w1309, "stationrest.js:71 function"},
{(const void*)w1320, "stationrest.js:74 function"},
{(const void*)f1325, "stationmoonrest.js:12 moonRest"},
{(const void*)f1327, "stationmoonrest.js:13 R3"},
{(const void*)g1332, "stationmoonrest.js:18 function"}, {(const void*)w1332, "stationmoonrest.js:18 function"},
{(const void*)w1364, "stationmoonrest.js:41 function"},
{(const void*)w1423, "stationmoon.js:25 function"},
{(const void*)w1559, "carpipes.js:24 function"},
{(const void*)w1595, "carart.js:1236 moveTo"},
{(const void*)f1666, "carart.js:1411 ring6"},
{(const void*)w1792, "roadcut.js:17 function"},
{(const void*)f1829, "groundwork.js:21 stones"},
{(const void*)f2072, "roadview.js:446 red"}, {(const void*)w2072, "roadview.js:446 red"},
{(const void*)f2154, "roadview.js:620 wallY"},
{(const void*)f2254, "roadview.js:188 seaAt"}, {(const void*)w2254, "roadview.js:188 seaAt"},
{(const void*)f2256, "roadview.js:195 turn6"}, {(const void*)w2256, "roadview.js:195 turn6"},
{(const void*)w2308, "roadview.js:564 function"},
{(const void*)w2323, "roadview.js:697 tone"},
{(const void*)f2326, "roadview.js:717 x"},
{(const void*)w2398, "nevadaview.js:62 function"},
{(const void*)f2403, "nevadaview.js:76 rough"},
{(const void*)f2433, "nevadaview.js:130 all6"},
{(const void*)f2542, "nevadacanyon.js:36 piece2"},
{(const void*)w2559, "nevadacity.js:126 function"},
{(const void*)w2564, "nevadacity.js:132 function"},
{(const void*)f2614, "africalittles.js:20 bicycle"},
{(const void*)f2680, "stalls.js:48 stallRow"},
{(const void*)w2829, "asiaplaces.js:135 function"},
{(const void*)f2832, "asiaplaces.js:139 r"}, {(const void*)w2832, "asiaplaces.js:139 r"},
{(const void*)f2839, "africaplaces.js:35 at14"},
{(const void*)w2847, "africaplaces.js:46 function"},
{(const void*)f2899, "floridaview.js:90 canal"},
{(const void*)f2947, "floridaplaces.js:50 ring6"},
{(const void*)w3018, "moonlock.js:62 function"},
{(const void*)f3083, "mooncity.js:93 street4"},
{(const void*)w3130, "mooncity.js:128 function"},
{(const void*)f3143, "mooncity.js:138 heap4"}, {(const void*)w3143, "mooncity.js:138 heap4"},
{(const void*)w3156, "mooncity.js:150 function"},
{(const void*)f3308, "mooncars.js:28 extra"},
{(const void*)f3347, "dreamview.js:76 dress4"}, {(const void*)w3347, "dreamview.js:76 dress4"},
{(const void*)w3395, "japankit.js:157 function"},
{(const void*)f3401, "japankit.js:170 wood4"},
{(const void*)w3484, "japantokyo.js:161 function"},
{(const void*)f3580, "japansights.js:44 tunnelmouth"}, {(const void*)w3580, "japansights.js:44 tunnelmouth"},
{(const void*)f3589, "japansights.js:58 zojo"}, {(const void*)w3589, "japansights.js:58 zojo"},
{(const void*)f3784, "bridges.js:35 stream4"},
{(const void*)f3809, "fans.js:32 X"},
{(const void*)w3847, "sites.js:325 function"},
{(const void*)f3891, "mend.js:25 t"},
{(const void*)f3952, "form3.js:84 go4"},
{(const void*)f3956, "form3.js:105 faces2"},
{(const void*)w4092, "houses.js:36 body"},
{(const void*)f4207, "meet.js:93 P14"},
{(const void*)f4295, "wetland.js:10 has9"},
{(const void*)f4329, "skin.js:18 px3"},
{(const void*)w4429, "solid.js:61 function"},
{(const void*)f4611, "traffic.js:522 hays"},
{(const void*)w4663, "gl.js:246 function"},
{(const void*)f4679, "rear.js:58 Y"}, {(const void*)w4679, "rear.js:58 Y"},
{(const void*)f4702, "fork.js:24 edge5"},
{(const void*)f4711, "scene.js:210 leg2"},
{(const void*)f4712, "scene.js:215 person4"}, {(const void*)w4712, "scene.js:215 person4"},
{(const void*)f4715, "scene.js:233 y"},
{(const void*)f4756, "names.js:8 rename"},
{(const void*)w4762, "garage.js:12 function"},
{(const void*)w4766, "ground.js:29 function"},
{(const void*)w4816, "builder.js:31 function"},
{(const void*)w4908, "builder.js:59 function"},
{(const void*)w4945, "story.js:573 function"},
{(const void*)w4955, "story.js:535 run9"},
{(const void*)f4997, "career.js:288 standings"},
{(const void*)w5020, "career.js:363 phood"},
{(const void*)f5062, "career.js:480 leftovers"},
{(const void*)f5124, "career.js:767 settle2"},
{(const void*)w5172, "career.js:898 function"},
{(const void*)w5213, "career.js:942 function"},
{(const void*)w5288, "shoprudy.js:48 function"},
{(const void*)f5297, "shoprudy.js:56 planks"}, {(const void*)w5297, "shoprudy.js:56 planks"},
{(const void*)w5386, "shopollie.js:69 function"},
{(const void*)w5460, "shopdrive.js:40 function"},
{(const void*)w5485, "shophome.js:48 function"},
{(const void*)w5632, "shopshed.js:201 function"},
{(const void*)w5657, "shopshed.js:233 function"},
{(const void*)w5701, "shopshed.js:272 function"},
{(const void*)w5806, "shopacts.js:76 function"},
{(const void*)f5830, "shopacts.js:109 rollbar"}, {(const void*)w5830, "shopacts.js:109 rollbar"},
{(const void*)w5844, "shopacts.js:147 view"},
{(const void*)w5915, "shopdeal.js:100 function"},
{(const void*)w6081, "main.js:519 function"},
{(const void*)w6129, "tune.js:2 at"},
{(const void*)w6153, "draw.js:82 function"},
{(const void*)f6267, "dials2.js:16 clear2"},
{(const void*)w6273, "dials2.js:29 function"},
{(const void*)w6298, "dials2.js:94 back"},
{(const void*)w6304, "dials2.js:110 live"},
{(const void*)w6333, "dials2.js:193 function"},
{(const void*)w6534, "dials.js:151 oilP"},
{(const void*)w6629, "dials.js:379 function"},
{(const void*)w6710, "dials.js:463 arc"},
{(const void*)w6815, "clocks.js:206 function"},
{(const void*)w6862, "clocks.js:268 function"},
{(const void*)w6907, "report.js:20 function"},
{(const void*)w6929, "report.js:47 function"},
{(const void*)w6962, "noise.js:7 noise"},
{(const void*)w6984, "motion.js:24 spring"},
{(const void*)w7047, "trains.js:8 n"},
{(const void*)w7059, "sightnames.js:50 BOX"},
{(const void*)w7064, "many.js:4 words"},
{(const void*)w7194, "germanyview.js:100 function"},
{(const void*)w7366, "alpsview.js:135 football"},
{(const void*)w7369, "alpsview.js:138 snowman"},
{(const void*)w7485, "germanysights.js:180 function"},
{(const void*)w7560, "germanyland.js:166 inPit"},
{(const void*)w7596, "germanylittles.js:5 function"},
{(const void*)w7607, "germanylittles.js:22 pigeons"},
{(const void*)w7750, "roadhorn.js:28 step"},
{(const void*)w7968, "roadround.js:10 side"},
{(const void*)w8089, "figure.js:59 guitar"},
{(const void*)w8193, "fauna.js:251 B_"},
{(const void*)w8237, "roadside.js:26 keep"},
{(const void*)w8274, "roadside.js:95 verge"},
{(const void*)w8282, "roadyard.js:13 edge"},
{(const void*)w8315, "stationroom.js:22 function"},
{(const void*)w8365, "roadstop.js:109 constructor"},
{(const void*)w8413, "restplace.js:14 laneZ2"},
{(const void*)g8435, "stationlocal.js:19 function"}, {(const void*)w8435, "stationlocal.js:19 function"},
{(const void*)w8608, "stationlife.js:72 now"},
{(const void*)w8691, "stationlife.js:174 fits"},
{(const void*)w8697, "stationlife.js:176 function"},
{(const void*)w8732, "stationlife.js:216 function"},
{(const void*)w8994, "carart.js:1335 function"},
{(const void*)w9017, "carart.js:1345 function"},
{(const void*)w9021, "shopwrecks.js:1 hung"},
{(const void*)w9119, "roadage.js:67 looks"},
{(const void*)w9156, "roadage.js:113 function"},
{(const void*)w9227, "cloudpaint.js:137 wisp"},
{(const void*)w9551, "shopthings.js:107 drum"},
{(const void*)w9575, "shopthings.js:130 head2"},
{(const void*)w9664, "roaddust.js:26 plume"},
{(const void*)w9874, "alpsvillage.js:5 function"},
{(const void*)w9887, "alpsvillage.js:16 draw"},
{(const void*)w9971, "alpsland.js:70 heartsOf2"},
{(const void*)w9989, "alpsregions.js:14 species"},
{(const void*)w10001, "alpsregions.js:44 function"},
{(const void*)w10027, "alpslittles.js:38 function"},
{(const void*)w10176, "nevadaview.js:229 function"},
{(const void*)w10183, "nevadaview.js:239 function"},
{(const void*)w10352, "nevadacanyon.js:10 ridge3"},
{(const void*)w10386, "nevadasights.js:15 block3"},
{(const void*)w10500, "nevadasights.js:146 fossilhall"},
{(const void*)w10683, "nevadacity.js:11 bulbs"},
{(const void*)w10718, "nevadacity.js:84 function"},
{(const void*)w10742, "nevada.js:4 hot"},
{(const void*)w10788, "africaplants.js:28 aloe"},
{(const void*)w10841, "africalittles.js:18 sackOf"},
{(const void*)w10913, "africalittles.js:75 pumpkids"},
{(const void*)w10952, "africaview.js:17 function"},
{(const void*)w11051, "stalls.js:18 function"},
{(const void*)w11158, "asiaview.js:30 function"},
{(const void*)w11277, "asiaview.js:344 buffalojam"},
{(const void*)w11329, "asiaplaces.js:84 silk"},
{(const void*)w11374, "asiaplaces.js:199 function"},
{(const void*)w11403, "asiaplaces.js:233 berrystall"},
{(const void*)w11434, "africaplaces.js:22 bay"},
{(const void*)w11464, "africaplaces.js:138 function"},
{(const void*)w11533, "africaplaces.js:219 minttea"},
{(const void*)w11554, "africa.js:9 hot2"},
{(const void*)w11634, "asiabazaar.js:23 function"},
{(const void*)w11704, "asia.js:25 function"},
{(const void*)w11817, "floridaview.js:187 gatorpark"},
{(const void*)f11836, "floridaview.js:211 R3"},
{(const void*)w11844, "floridaview.js:222 lounger"},
{(const void*)w11846, "floridaview.js:224 swimmer"},
{(const void*)w11854, "floridaview.js:233 surfers"},
{(const void*)w11899, "floridaview.js:280 ibis"},
{(const void*)w12048, "floridaplaces.js:231 function"},
{(const void*)w12067, "floridaplaces.js:245 function"},
{(const void*)w12175, "florida.js:67 species"},
{(const void*)w12200, "florida.js:121 function"},
{(const void*)w12273, "moonstamp.js:54 function"},
{(const void*)w12294, "moonstamp.js:74 hall"},
{(const void*)w12378, "moontown.js:101 juggler"},
{(const void*)w12437, "mooncity.js:123 more"},
{(const void*)w12453, "mooncity.js:134 function"},
{(const void*)f12461, "mooncity.js:240 s2"}, {(const void*)w12461, "mooncity.js:240 s2"},
{(const void*)w12610, "dreamview.js:95 matOf"},
{(const void*)w12685, "japankit.js:10 function"},
{(const void*)w12823, "japantokyo.js:233 setHall"},
{(const void*)w12882, "japanplaces.js:43 footbridge"},
{(const void*)w13055, "japanlittles.js:136 bearsign"},
{(const void*)w13120, "japan.js:28 valley3"},
{(const void*)w13193, "stamps.js:48 sizeOf"},
{(const void*)w13275, "portal.js:10 function"},
{(const void*)w13277, "borewall.js:4 dim4"},
{(const void*)w13401, "sites.js:155 rope2"},
{(const void*)f13423, "sites.js:214 free4"},
{(const void*)w13517, "moon.js:4 mixc9"},
{(const void*)w13524, "moon.js:23 near"},
{(const void*)f13651, "moon.js:135 D9"},
{(const void*)w13656, "moon.js:139 function"},
{(const void*)w13661, "moon.js:146 function"},
{(const void*)w13741, "moon.js:175 free"},
{(const void*)w13767, "moon.js:220 mesh"},
{(const void*)w13797, "form3.js:9 span22"},
{(const void*)w13962, "scene.js:52 wall"},
{(const void*)w14122, "scene.js:195 RGN"},
{(const void*)w14233, "sky.js:9 constructor"},
{(const void*)w14284, "pen.js:36 function"},
{(const void*)w14316, "traffic.js:9 bx"},
{(const void*)w14503, "traffic.js:367 back"},
{(const void*)w14616, "traffic.js:575 nose"},
{(const void*)w14723, "eight.js:143 dash"},
{(const void*)w14843, "young.js:373 draw"},
{(const void*)w14907, "street.js:89 bonnet"},
{(const void*)w14947, "street.js:463 bonnet"},
{(const void*)w15043, "tells.js:5 light"},
{(const void*)w15063, "cars3.js:106 rear"},
{(const void*)w15090, "cars3.js:378 bonnet"},
{(const void*)w15156, "groupc.js:13 CLOTH7"},
{(const void*)w15260, "out.js:6 dot2"},
{(const void*)w15263, "out.js:6 function"},
{(const void*)w15390, "herd.js:12 draw"},
{(const void*)w15424, "moonview.js:51 waits"},
{(const void*)w15437, "moonview.js:72 function"},
{(const void*)w15448, "moonview.js:95 spot6"},
{(const void*)w15632, "view.js:120 gleam"},
{(const void*)w15640, "view.js:141 function"},
{(const void*)w15700, "room.js:65 function"},
{(const void*)w15710, "young.js:21 door"},
{(const void*)w15839, "cab.js:74 function"},
{(const void*)w15892, "scene.js:89 function"},
{(const void*)w16002, "scene.js:464 broken"},
{(const void*)w16040, "scene.js:611 warm"},
{(const void*)w16043, "scene.js:616 arm"},
{(const void*)w16133, "ride.js:35 floor"},
{(const void*)w16195, "strip.js:104 tree"},
{(const void*)w16252, "garage.js:30 swipe"},
{(const void*)w16255, "garage.js:33 show4"},
{(const void*)w16369, "crowd.js:231 function"},
{(const void*)w16392, "crowd.js:262 deal"},
{(const void*)w16585, "surroundlife.js:180 function"},
{(const void*)w16609, "surroundlife.js:200 function"},
{(const void*)w16716, "surround.js:107 function"},
{(const void*)w16762, "surround.js:156 function"},
{(const void*)f16948, "station.js:162 D9"},
{(const void*)w17021, "announcer.js:31 function"},
{(const void*)w17142, "stage.js:68 marta"},
{(const void*)w17184, "stage.js:157 function"},
{(const void*)w17281, "venue.js:143 storeys"},
{(const void*)w17325, "roaddock.js:22 step"},
{(const void*)w17338, "roadaid.js:8 clamp24"},
{(const void*)w17566, "story.js:41 none"},
{(const void*)w17569, "story.js:53 ask"},
{(const void*)w17619, "story.js:140 tease"},
{(const void*)w17833, "story.js:516 function"},
{(const void*)w17845, "career.js:16 round52"},
{(const void*)w17968, "career.js:319 function"},
{(const void*)w18163, "career.js:595 scene"},
{(const void*)w18313, "career.js:999 function"},
{(const void*)w18370, "career.js:1021 function"},
{(const void*)w18600, "shopmarta.js:45 function"},
{(const void*)w18622, "shopway.js:28 longest"},
{(const void*)w18625, "shopollie.js:1 BEAM"},
{(const void*)w18655, "shopollie.js:1 under"},
{(const void*)f18718, "shopollie.js:102 hand7"},
{(const void*)w18962, "shophome.js:91 function"},
{(const void*)w19010, "shophome.js:134 function"},
{(const void*)w19108, "shopshed.js:94 function"},
{(const void*)w19136, "shopshed.js:114 play"},
{(const void*)w19308, "shoplife.js:46 at"},
{(const void*)w19336, "shoplife.js:57 function"},
{(const void*)w19369, "shopvoice.js:75 clock3"},
{(const void*)w19398, "shopsound.js:36 function"},
{(const void*)w19466, "shop.js:62 see"},
{(const void*)f19482, "shop.js:84 floor9"}, {(const void*)w19482, "shop.js:84 floor9"},
{(const void*)w19494, "shop.js:92 function"},
{(const void*)w19580, "shopdeal.js:38 function"},
{(const void*)w19607, "shopdeal.js:60 function"},
{(const void*)w19635, "shopbig.js:47 function"},
{(const void*)w19644, "shopbig.js:60 at"},
{(const void*)w19686, "firstplaces.js:7 st"},
{(const void*)w19706, "firstplaces.js:29 cam"},
{(const void*)w19800, "firstevening.js:40 function"},
{(const void*)f19827, "firstevening.js:89 at14"},
{(const void*)w20013, "weekcard.js:24 function"},
{(const void*)w20030, "weekcard.js:40 boy"},
{(const void*)w20043, "weekcard.js:58 function"},
{(const void*)w20054, "weekcard.js:80 clock"},
{(const void*)w20072, "weekcard.js:95 function"},
{(const void*)w20143, "weekcard.js:143 function"},
{(const void*)w20164, "weekcard.js:155 film"},
{(const void*)w20177, "weekcard.js:169 van"},
{(const void*)w20181, "weekcard.js:170 function"},
{(const void*)w20182, "weekcard.js:170 tint"},
{(const void*)w20189, "weekcard.js:175 function"},
{(const void*)w20203, "weekcard.js:182 function"},
{(const void*)w20249, "storynear.js:102 moth"},
{(const void*)w20266, "storyart.js:33 lamppost"},
{(const void*)w20302, "storyart.js:68 back"},
{(const void*)w20462, "storyart.js:149 function"},
{(const void*)w20491, "storyart.js:175 carlaface"},
{(const void*)w20806, "careerview.js:170 function"},
{(const void*)w20809, "careerview.js:171 function"},
{(const void*)w20845, "careerview.js:203 function"},
{(const void*)w20907, "careerview.js:268 function"},
{(const void*)w21123, "main.js:337 sideWant"},
{(const void*)w21133, "main.js:353 long4"},
{(const void*)w21134, "main.js:353 pick6"},
{(const void*)w21250, "main.js:448 function"},
{(const void*)w21302, "main.js:490 inMenu"},
{(const void*)w21303, "main.js:491 room7"},
{(const void*)w21309, "main.js:494 function"},
{(const void*)w21396, "makerwork.js:5 function"},
{(const void*)endOf35, nullptr}};
extern const size_t PLACED35 = sizeof PLACES35 / sizeof(Place);
