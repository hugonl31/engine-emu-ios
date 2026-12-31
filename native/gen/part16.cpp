#include "game.hpp"
// lightAt 8631
Value f23(Value i_7548, Value t_7549, Value land2_7550) { 
Value C6_7551 = get(i_7548, NM(69), SITE(146)); double u_7552 = Jmod(num(add(Value(Jmod((num(t_7549) - num(get(i_7548, NM(70), SITE(147)))), num(C6_7551))), C6_7551)), num(C6_7551)); double g_7553 = (num(C6_7551) * num(get(i_7548, NM(71), SITE(148)))); double both_7554 = (truthy(({ const Value t232 = ({ Value t223; t223 = ({ const Value t225 = ({ const Value t224 = land2_7550; if (t224.none()) goto L222; get(t224, NM(72), SITE(149)); }); if (t225.none()) goto L222; get(t225, NM(73), SITE(150)); }); L222: t223; }); !t232.none() ? t232 : Value((equal(({ Value t227; t227 = ({ const Value t228 = land2_7550; if (t228.none()) goto L226; get(t228, NM(49), SITE(151)); }); L226: t227; }), TX(35)) || equal(({ Value t230; t230 = ({ const Value t231 = land2_7550; if (t231.none()) goto L229; get(t231, NM(49), SITE(152)); }); L229: t230; }), TX(42)))); })) ? 1.0 : 0.0);
return ((u_7552 < g_7553) ? listed({TX(43), Value((g_7553 - u_7552))}) : ((u_7552 < (g_7553 + 3.0)) ? listed({TX(44), Value(((g_7553 + 3.0) - u_7552))}) : ((u_7552 < (num(C6_7551) - both_7554)) ? listed({TX(45), Value(((num(C6_7551) - both_7554) - u_7552))}) : listed({TX(46), Value((num(C6_7551) - u_7552))}))));
}
// lies 10067
Value f80(Value D10_7945, Value S37_7946, Value o_7947, Value ground5_7948, Value z_7949, Value T5_7950, double m3_7951, Value prof_7952, double near13_7953, double reach7_7954, double k_7955) { Globals& G = *now_; 
Value q2_7956 = ({ const Value t784 = o_7947; Value t783 = get(t784, NM(210), SITE(620)); if (!truthy(t783)) { t783 = Value(object()); set(t784, NM(210), t783, SITE(621)); } t783; }); double high4_7957 = (num(T5_7950) / m3_7951); double ray_7958 = Jhypot(1.0, num(get(D10_7945, NM(198), SITE(622)))); Value es_7959 = ({ const Value t785[] = {Value((num(({ Value t786 = get(S37_7946, NM(203), SITE(623)); add(t786, Value(((num(get(S37_7946, NM(202), SITE(624))) * high4_7957) * ray_7958))); })) * m3_7951))}; call(G.rings_386, undefined, t785, uint32_t(1)); });
if (truthy(({ const Value t800 = ({ const Value t792 = ({ const Value t791 = ({ const Value t790 = ({ const Value t789 = ({ const Value t788 = ({ const Value t787 = get(q2_7956, NM(115), SITE(625)); !truthy(t787) ? t787 : get(G.KEPT_389, NM(126), SITE(626)); }); !truthy(t788) ? t788 : Value(equal(get(q2_7956, NM(211), SITE(627)), es_7959)); }); !truthy(t789) ? t789 : Value(equal(get(q2_7956, NM(205), SITE(628)), prof_7952)); }); !truthy(t790) ? t790 : Value(equal(get(q2_7956, NM(212), SITE(629)), Value(near13_7953))); }); !truthy(t791) ? t791 : Value(equal(get(q2_7956, NM(213), SITE(630)), Value(reach7_7954))); }); !truthy(t792) ? t792 : Value(equal(get(q2_7956, NM(158), SITE(631)), Value(k_7955))); }); !truthy(t800) ? t800 : Value((({ double t799 = (({ double t797 = ({ double t795 = std::fabs(({ Value t793 = get(q2_7956, NM(7), SITE(632)); (num(t793) - num(get(D10_7945, NM(7), SITE(633)))); })); (t795 + std::fabs(({ Value t794 = get(q2_7956, NM(133), SITE(634)); (num(t794) - num(get(D10_7945, NM(133), SITE(635)))); }))); }); (t797 + (std::fabs(({ Value t796 = get(q2_7956, NM(202), SITE(636)); (num(t796) - num(get(S37_7946, NM(202), SITE(637)))); })) * ray_7958)); }) * num(T5_7950)); (t799 + (std::fabs(({ Value t798 = get(q2_7956, NM(203), SITE(638)); (num(t798) - num(get(S37_7946, NM(203), SITE(639)))); })) * m3_7951)); }) < 0.06)); }))) {
return get(q2_7956, NM(115), SITE(640));
}
Value R4_7960 = ({ const Value t801 = es_7959; ({ const Value t802[] = {Value(function(w81, "", 1, {D10_7945, ground5_7948, o_7947, z_7949, Value(high4_7957), prof_7952, Value(near13_7953), Value(reach7_7954), q2_7956, Value(k_7955), S37_7946}, 2))}; invoke(t801, NM(16), SITE(641), t802, uint32_t(1)); }); });
double end_7961 = 1000000000.0;
for (Walk t803(R4_7960); t803.next();) { Value l_7963 = t803.now();
(void)(end_7961 = ({ double t804 = end_7961; Jmin(t804, num(get(l_7963, NM(75), SITE(642)))); }));
}
(void)({ const Value t805 = es_7959; set(q2_7956, NM(211), t805, SITE(643)); t805; });
(void)({ const Value t806 = prof_7952; set(q2_7956, NM(205), t806, SITE(644)); t806; });
(void)({ const double t807 = near13_7953; set(q2_7956, NM(212), Value(t807), SITE(645)); t807; });
(void)({ const double t808 = reach7_7954; set(q2_7956, NM(213), Value(t808), SITE(646)); t808; });
(void)({ const double t809 = k_7955; set(q2_7956, NM(158), Value(t809), SITE(647)); t809; });
(void)({ const Value t810 = get(D10_7945, NM(7), SITE(648)); set(q2_7956, NM(7), t810, SITE(649)); t810; });
(void)({ const Value t811 = get(D10_7945, NM(133), SITE(650)); set(q2_7956, NM(133), t811, SITE(651)); t811; });
(void)({ const Value t812 = get(S37_7946, NM(202), SITE(652)); set(q2_7956, NM(202), t812, SITE(653)); t812; });
(void)({ const Value t813 = get(S37_7946, NM(203), SITE(654)); set(q2_7956, NM(203), t813, SITE(655)); t813; });
return ({ const Value t814 = made(SHAPE(17), {R4_7960, Value(end_7961)}); set(q2_7956, NM(115), t814, SITE(656)); t814; });
}
// function 12271
Value w199(const Call& c) { (void)c;     Value p_8997 = c[0]; 
return element(p_8997, 1.0);
}
// function 12685
Value w218(const Call& c) { Globals& G = *now_; (void)c;     Value k_9123 = c[0]; 
return Value(!truthy(({ const Value t2752 = G.RHINE_528; ({ const Value t2753[] = {k_9123}; invoke(t2752, NM(292), SITE(1804), t2753, uint32_t(1)); }); })));
}
// r 15842
Value f265(double n3_9542, double k_9543, Value seed2_9527) { Globals& G = *now_; if (missing(k_9543)) k_9543 = 0.0; 
return ({ const Value t3860[] = {seed2_9527, Value(n3_9542), Value(k_9543)}; call(G.hash_228, undefined, t3860, uint32_t(3)); });
}
// function 19872
Value w413(const Call& c) { (void)c;   const Value j_10336 = c.fn->held_()[0]; const Value key7_10337 = c.fn->held_()[1]; Box* seed2_9853 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_9856 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_9863 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_9857 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t5355 = ({ Value t5352; t5352 = ({ const Value t5354 = f409(j_10336, key7_10337, listed({f408(Value((num(j_10336) - 1.0)), key7_10337, seed2_9853, REG_9856, journeys9_9863, JOURNEYS_9857), ({ double t5353 = (num(j_10336) - 1.0); f409(Value(t5353), key7_10337, listed({f408(Value((num(j_10336) - 2.0)), key7_10337, seed2_9853, REG_9856, journeys9_9863, JOURNEYS_9857)}), seed2_9853, REG_9856, journeys9_9863, JOURNEYS_9857); })}), seed2_9853, REG_9856, journeys9_9863, JOURNEYS_9857); if (t5354.none()) goto L5351; get(t5354, NM(135), SITE(3419)); }); L5351: t5352; }); !t5355.none() ? t5355 : Value((-1.0)); });
}
// each4 20408
Value f446(double a2_10454, Value b_10455, Value f3_10456, Box* find2_9893, Box* here3_9892, Box* journeys9_9863, Box* JOURNEYS_9857, Box* seed2_9853, Box* N8_9871, Box* chapters_9865, Box* build9_9889) { 
Value c2_10457 = f417(Value(a2_10454), here3_9892, journeys9_9863, JOURNEYS_9857, seed2_9853, N8_9871, chapters_9865, build9_9889);
while (true) {
{
(void)({ const Value t5512[] = {c2_10457}; call(f3_10456, undefined, t5512, uint32_t(1)); });
if (less(get(c2_10457, NM(75), SITE(3571)), b_10455, 3)) {
break;
}
(void)(c2_10457 = f417(add(get(c2_10457, NM(75), SITE(3572)), Value(0.01)), here3_9892, journeys9_9863, JOURNEYS_9857, seed2_9853, N8_9871, chapters_9865, build9_9889));
}
}
return undefined;
}
// profile2 20430
Value f452(Value a2_10472, Value b_10473, Value n3_10474, Value height_9895, Box* find2_9893, Box* here3_9892, Box* journeys9_9863, Box* JOURNEYS_9857, Box* seed2_9853, Box* N8_9871, Box* chapters_9865, Box* build9_9889) { 
Value l_10475 = ({ const Value t5529[] = {add(n3_10474, Value(1.0))}; construct(global(NM(528), SITE(3585)), t5529, uint32_t(1)); });
{ double i_10476 = 0.0;
for (; less(Value(i_10476), n3_10474, 2); (i_10476 = (i_10476 + 1.0))) {
(void)({ double t5533 = i_10476; ({ const Value t5532 = f419(add(a2_10472, Value((({ double t5531 = (num(b_10473) - num(a2_10472)); (t5531 * i_10476); }) / num(n3_10474)))), find2_9893, here3_9892, journeys9_9863, JOURNEYS_9857, seed2_9853, N8_9871, chapters_9865, build9_9889); put(l_10475, Value(t5533), t5532); t5532; }); });
} }
return l_10475;
}
Value w452(const Call& c) { (void)c; const Value height_9895 = c.fn->held_()[0]; Box* find2_9893 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9892 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9863 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9857 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9853 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9871 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9865 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9889 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f452(c[0], c[1], c[2], height_9895, find2_9893, here3_9892, journeys9_9863, JOURNEYS_9857, seed2_9853, N8_9871, chapters_9865, build9_9889)); }
// bust 20910
Value f478(Value c2_10714, Value T5_10715, Value x_10716, Value y_10717, Value id_10718, Value look7_10719, Value o_10720) { Globals& G = *now_; if (missing(o_10720)) o_10720 = Value(object()); 
Value sk_10721 = ({ Value t5953 = G.SKIN3_824; element(t5953, ({ const Value t5951[] = {({ const Value t5952 = element(G.LOOK2_831, look7_10719); truthy(t5952) ? t5952 : get(G.LOOK2_831, NM(565), SITE(3886)); }), id_10718, Value(1.0)}; call(G.of_823, undefined, t5951, uint32_t(3)); })); }); Value k_10722 = ({ const Value t5954 = get(o_10720, NM(158), SITE(3887)); truthy(t5954) ? t5954 : Value(1.0); });
if (truthy(get(o_10720, NM(566), SITE(3888)))) {
{
(void)({ const Value t5957 = ({ const Value t5955[] = {({ const Value t5956[] = {G.SHIRT_826, id_10718, Value(2.0)}; call(G.of_823, undefined, t5956, uint32_t(3)); })}; call(T5_10715, undefined, t5955, uint32_t(1)); }); set(c2_10714, NM(25), t5957, SITE(3889)); t5957; });
(void)({ const Value t5958 = c2_10714; invoke(t5958, NM(174), SITE(3890), nullptr, uint32_t(0)); });
(void)({ const Value t5959 = c2_10714; ({ const Value t5960[] = {Value((num(x_10716) - 0.36)), Value((num(y_10717) - 0.75))}; invoke(t5959, NM(181), SITE(3891), t5960, uint32_t(2)); }); });
(void)({ const Value t5961 = c2_10714; ({ const Value t5962[] = {Value((num(x_10716) - 0.36)), Value((num(y_10717) - 0.16)), Value((num(x_10716) - 0.2)), Value((num(y_10717) - 0.12)), x_10716, Value((num(y_10717) - 0.1))}; invoke(t5961, NM(228), SITE(3892), t5962, uint32_t(6)); }); });
(void)({ const Value t5963 = c2_10714; ({ const Value t5964[] = {add(x_10716, Value(0.2)), Value((num(y_10717) - 0.12)), add(x_10716, Value(0.34)), Value((num(y_10717) - 0.2)), add(x_10716, Value(0.36)), Value((num(y_10717) - 0.75))}; invoke(t5963, NM(228), SITE(3893), t5964, uint32_t(6)); }); });
(void)({ const Value t5965 = c2_10714; invoke(t5965, NM(176), SITE(3894), nullptr, uint32_t(0)); });
(void)({ const Value t5967 = ({ const Value t5966[] = {sk_10721}; call(T5_10715, undefined, t5966, uint32_t(1)); }); set(c2_10714, NM(25), t5967, SITE(3895)); t5967; });
(void)({ const Value t5968 = c2_10714; invoke(t5968, NM(174), SITE(3896), nullptr, uint32_t(0)); });
(void)({ const Value t5969 = c2_10714; ({ const Value t5970[] = {x_10716, add(y_10717, Value(0.06)), Value(0.15), Value(0.15), Value(0.0), Value(0.0), Value(G.TAU12_816)}; invoke(t5969, NM(175), SITE(3897), t5970, uint32_t(7)); }); });
(void)({ const Value t5971 = c2_10714; invoke(t5971, NM(176), SITE(3898), nullptr, uint32_t(0)); });
(void)({ const Value t5973 = ({ const Value t5972[] = {TX(257)}; call(T5_10715, undefined, t5972, uint32_t(1)); }); set(c2_10714, NM(25), t5973, SITE(3899)); t5973; });
(void)({ const Value t5974 = c2_10714; const Value t5976 = get(t5974, NM(45), SITE(3900)); const double t5977 = (num(t5976) * 2.0); set(t5974, NM(45), Value(t5977), SITE(3901)); t5977; });
(void)({ const Value t5978 = c2_10714; invoke(t5978, NM(174), SITE(3902), nullptr, uint32_t(0)); });
(void)({ const Value t5979 = c2_10714; ({ const Value t5980[] = {Value((num(x_10716) - 0.03)), add(y_10717, Value(0.12)), Value(0.155), Value(0.11), Value(0.0), Value(0.0), Value(G.TAU12_816)}; invoke(t5979, NM(175), SITE(3903), t5980, uint32_t(7)); }); });
(void)({ const Value t5981 = c2_10714; invoke(t5981, NM(176), SITE(3904), nullptr, uint32_t(0)); });
(void)({ const Value t5982 = c2_10714; const Value t5984 = get(t5982, NM(45), SITE(3905)); const double t5985 = (num(t5984) / 2.0); set(t5982, NM(45), Value(t5985), SITE(3906)); t5985; });
return undefined;
}
}
if (equal(get(o_10720, NM(567), SITE(3907)), Value(2.0))) {
{
(void)({ const Value t5987 = ({ const Value t5986[] = {TX(245)}; call(T5_10715, undefined, t5986, uint32_t(1)); }); set(c2_10714, NM(25), t5987, SITE(3908)); t5987; });
(void)({ const Value t5988 = c2_10714; ({ const Value t5989[] = {Value((num(x_10716) - 0.3)), Value((num(y_10717) - 0.75)), Value(0.1), Value(0.52)}; invoke(t5988, NM(44), SITE(3909), t5989, uint32_t(4)); }); });
}
} else {
if (!equal(get(o_10720, NM(567), SITE(3910)), Value(0.0))) {
{
(void)({ const Value t5991 = ({ const Value t5990[] = {TX(258)}; call(T5_10715, undefined, t5990, uint32_t(1)); }); set(c2_10714, NM(25), t5991, SITE(3911)); t5991; });
(void)({ const Value t5992 = c2_10714; invoke(t5992, NM(174), SITE(3912), nullptr, uint32_t(0)); });
(void)({ const Value t5993 = c2_10714; ({ const Value t5994[] = {Value((num(x_10716) - 0.34)), Value((num(y_10717) - 0.75))}; invoke(t5993, NM(181), SITE(3913), t5994, uint32_t(2)); }); });
(void)({ const Value t5995 = c2_10714; ({ const Value t5996[] = {Value((num(x_10716) - 0.36)), Value((num(y_10717) - 0.12))}; invoke(t5995, NM(180), SITE(3914), t5996, uint32_t(2)); }); });
(void)({ const Value t5997 = c2_10714; ({ const Value t5998[] = {Value((num(x_10716) - 0.36)), add(y_10717, Value(0.0)), Value((num(x_10716) - 0.26)), y_10717}; invoke(t5997, NM(227), SITE(3915), t5998, uint32_t(4)); }); });
(void)({ const Value t5999 = c2_10714; ({ const Value t6000[] = {Value((num(x_10716) - 0.16)), Value((num(y_10717) - 0.75))}; invoke(t5999, NM(180), SITE(3916), t6000, uint32_t(2)); }); });
(void)({ const Value t6001 = c2_10714; invoke(t6001, NM(176), SITE(3917), nullptr, uint32_t(0)); });
(void)({ const Value t6002 = c2_10714; invoke(t6002, NM(174), SITE(3918), nullptr, uint32_t(0)); });
(void)({ const Value t6003 = c2_10714; ({ const Value t6004[] = {Value((num(x_10716) - 0.25)), add(y_10717, Value(0.1)), Value(0.06), Value(0.11), Value(0.1), Value(0.0), Value(G.TAU12_816)}; invoke(t6003, NM(175), SITE(3919), t6004, uint32_t(7)); }); });
(void)({ const Value t6005 = c2_10714; invoke(t6005, NM(176), SITE(3920), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t6009 = ({ const Value t6006[] = {({ const Value t6008 = get(o_10720, NM(86), SITE(3921)); truthy(t6008) ? t6008 : ({ const Value t6007[] = {G.SHIRT_826, id_10718, Value(2.0)}; call(G.of_823, undefined, t6007, uint32_t(3)); }); })}; call(T5_10715, undefined, t6006, uint32_t(1)); }); set(c2_10714, NM(25), t6009, SITE(3922)); t6009; });
(void)({ const Value t6010 = c2_10714; invoke(t6010, NM(174), SITE(3923), nullptr, uint32_t(0)); });
(void)({ const Value t6011 = c2_10714; ({ const Value t6012[] = {Value((num(x_10716) - (0.2 * num(k_10722)))), Value((num(y_10717) - 0.7))}; invoke(t6011, NM(181), SITE(3924), t6012, uint32_t(2)); }); });
(void)({ const Value t6013 = c2_10714; ({ const Value t6014[] = {Value((num(x_10716) - (0.24 * num(k_10722)))), Value((num(y_10717) - 0.14)), Value((num(x_10716) - 0.07)), Value((num(y_10717) - 0.1))}; invoke(t6013, NM(227), SITE(3925), t6014, uint32_t(4)); }); });
(void)({ const Value t6015 = c2_10714; ({ const Value t6016[] = {add(x_10716, Value(0.06)), Value((num(y_10717) - 0.1))}; invoke(t6015, NM(180), SITE(3926), t6016, uint32_t(2)); }); });
(void)({ const Value t6017 = c2_10714; ({ const Value t6018[] = {add(x_10716, Value((0.2 * num(k_10722)))), Value((num(y_10717) - 0.16)), add(x_10716, Value((0.18 * num(k_10722)))), Value((num(y_10717) - 0.7))}; invoke(t6017, NM(227), SITE(3927), t6018, uint32_t(4)); }); });
(void)({ const Value t6019 = c2_10714; invoke(t6019, NM(176), SITE(3928), nullptr, uint32_t(0)); });
if (truthy(get(o_10720, NM(568), SITE(3929)))) {
{
(void)({ const Value t6020 = get(c2_10714, NM(25), SITE(3930)); set(c2_10714, NM(173), t6020, SITE(3931)); t6020; });
(void)({ const double t6021 = 0.085; set(c2_10714, NM(177), Value(t6021), SITE(3932)); t6021; });
(void)({ const Value t6022 = TX(86); set(c2_10714, NM(172), t6022, SITE(3933)); t6022; });
(void)({ const Value t6023[] = {c2_10714, listed({listed({x_10716, Value((num(y_10717) - 0.2))}), listed({add(x_10716, Value(0.17)), Value((num(y_10717) - 0.44))}), listed({add(x_10716, Value(0.42)), Value((num(y_10717) - 0.34))})})}; call(G.line2_830, undefined, t6023, uint32_t(2)); });
(void)({ const Value t6024 = c2_10714; invoke(t6024, NM(178), SITE(3934), nullptr, uint32_t(0)); });
(void)({ const Value t6026 = ({ const Value t6025[] = {TX(259)}; call(T5_10715, undefined, t6025, uint32_t(1)); }); set(c2_10714, NM(173), t6026, SITE(3935)); t6026; });
(void)({ const double t6027 = 0.04; set(c2_10714, NM(177), Value(t6027), SITE(3936)); t6027; });
(void)({ const Value t6028[] = {c2_10714, listed({listed({add(x_10716, Value(0.36)), Value((num(y_10717) - 0.5))}), listed({add(x_10716, Value(0.5)), Value((num(y_10717) - 0.2))})})}; call(G.line2_830, undefined, t6028, uint32_t(2)); });
(void)({ const Value t6029 = c2_10714; invoke(t6029, NM(178), SITE(3937), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6031 = ({ const Value t6030[] = {sk_10721}; call(T5_10715, undefined, t6030, uint32_t(1)); }); set(c2_10714, NM(25), t6031, SITE(3938)); t6031; });
(void)({ const Value t6032 = c2_10714; invoke(t6032, NM(174), SITE(3939), nullptr, uint32_t(0)); });
(void)({ const Value t6033 = c2_10714; ({ const Value t6034[] = {Value((num(x_10716) - 0.055)), Value((num(y_10717) - 0.13)), Value(0.1), Value(0.12)}; invoke(t6033, NM(229), SITE(3940), t6034, uint32_t(4)); }); });
(void)({ const Value t6035 = c2_10714; ({ const Value t6036[] = {add(x_10716, Value(0.01)), add(y_10717, Value(0.1)), Value((0.1 * num(k_10722))), Value((0.125 * num(k_10722))), Value((-0.12)), Value(0.0), Value(G.TAU12_816)}; invoke(t6035, NM(175), SITE(3941), t6036, uint32_t(7)); }); });
(void)({ const Value t6037 = c2_10714; invoke(t6037, NM(176), SITE(3942), nullptr, uint32_t(0)); });
(void)({ const Value t6038 = c2_10714; invoke(t6038, NM(174), SITE(3943), nullptr, uint32_t(0)); });
(void)({ const Value t6039 = c2_10714; ({ const Value t6040[] = {add(x_10716, Value((0.1 * num(k_10722)))), add(y_10717, Value(0.085)), Value(0.022), Value(0.0), Value(G.TAU12_816)}; invoke(t6039, NM(190), SITE(3944), t6040, uint32_t(5)); }); });
(void)({ const Value t6041 = c2_10714; invoke(t6041, NM(176), SITE(3945), nullptr, uint32_t(0)); });
(void)({ const Value t6044 = ({ const Value t6042[] = {({ const Value t6043[] = {G.HAIR2_825, id_10718, Value(3.0)}; call(G.of_823, undefined, t6043, uint32_t(3)); })}; call(T5_10715, undefined, t6042, uint32_t(1)); }); set(c2_10714, NM(25), t6044, SITE(3946)); t6044; });
(void)({ const Value t6045 = c2_10714; invoke(t6045, NM(174), SITE(3947), nullptr, uint32_t(0)); });
bool long5_10723 = less(({ const Value t6046[] = {Value(double(i32(num(id_10718)) | i32(0.0))), Value(55.0)}; call(G.hash_228, undefined, t6046, uint32_t(2)); }), Value(0.35), 0);
(void)({ const Value t6047 = c2_10714; ({ const Value t6048[] = {x_10716, add(y_10717, Value(0.12)), Value((0.115 * num(k_10722))), Value(0.5), Value((M_PI * (long5_10723 ? 1.35 : 1.15)))}; invoke(t6047, NM(190), SITE(3948), t6048, uint32_t(5)); }); });
(void)({ const Value t6049 = c2_10714; ({ const Value t6050[] = {Value((num(x_10716) - 0.02)), add(y_10717, Value(0.09))}; invoke(t6049, NM(180), SITE(3949), t6050, uint32_t(2)); }); });
(void)({ const Value t6051 = c2_10714; invoke(t6051, NM(176), SITE(3950), nullptr, uint32_t(0)); });
if (long5_10723) {
{
(void)({ const Value t6052 = c2_10714; invoke(t6052, NM(174), SITE(3951), nullptr, uint32_t(0)); });
(void)({ const Value t6053 = c2_10714; ({ const Value t6054[] = {Value((num(x_10716) - 0.08)), Value((num(y_10717) - 0.02)), Value(0.055), Value(0.16), Value(0.0), Value(0.0), Value(G.TAU12_816)}; invoke(t6053, NM(175), SITE(3952), t6054, uint32_t(7)); }); });
(void)({ const Value t6055 = c2_10714; invoke(t6055, NM(176), SITE(3953), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// peak 25727
Value f532(Value sd_11150, Value n3_11151, Value i_11152, Value R4_11153, Value dx_11154) { Globals& G = *now_; 
double X_11156 = (Jround((({ Value t7092 = ({ Value t7091 = add(i_11152, Value(0.22)); add(t7091, Value((0.56 * num(f533(0.0, sd_11150, n3_11151, i_11152))))); }); (num(t7092) * num(get(R4_11153, NM(318), SITE(4874)))); }) / num(dx_11154))) * num(dx_11154)); Value kind3_11157 = ((!truthy(get(R4_11153, NM(15), SITE(4877))) && less(f533(6.0, sd_11150, n3_11151, i_11152), Value(0.07), 0)) ? TX(357) : ((!truthy(get(R4_11153, NM(15), SITE(4876))) && less(f533(6.0, sd_11150, n3_11151, i_11152), Value(0.17), 0)) ? TX(358) : (truthy(({ const Value t7093 = get(R4_11153, NM(15), SITE(4875)); !truthy(t7093) ? t7093 : Value(less(f533(6.0, sd_11150, n3_11151, i_11152), Value(0.5), 0)); })) ? TX(359) : TX(2))));
return made(SHAPE(95), {Value(X_11156), ({ Value t7095 = ({ const Value t7094[] = {get(R4_11153, NM(468), SITE(4878)), get(R4_11153, NM(444), SITE(4879)), Value(Jpow(num(f533(1.0, sd_11150, n3_11151, i_11152)), 1.15))}; call(G.mix3_225, undefined, t7094, uint32_t(3)); }); add(t7095, Value((equal(kind3_11157, TX(358)) ? 260.0 : 0.0))); }), Value(({ double t7098 = ({ Value t7097 = get(R4_11153, NM(318), SITE(4880)); (num(t7097) * num(({ const Value t7096[] = {Value(0.62), Value(1.02), f533(2.0, sd_11150, n3_11151, i_11152)}; call(G.mix3_225, undefined, t7096, uint32_t(3)); }))); }); (t7098 * (equal(kind3_11157, TX(358)) ? 0.8 : 1.0)); })), Value(({ double t7101 = ({ Value t7100 = get(R4_11153, NM(318), SITE(4881)); (num(t7100) * num(({ const Value t7099[] = {Value(0.62), Value(1.02), f533(3.0, sd_11150, n3_11151, i_11152)}; call(G.mix3_225, undefined, t7099, uint32_t(3)); }))); }); (t7101 * (equal(kind3_11157, TX(358)) ? 0.72 : 1.0)); })), (equal(kind3_11157, TX(358)) ? Value(0.72) : (truthy(get(R4_11153, NM(15), SITE(4882))) ? Value(1.5) : ({ const Value t7102[] = {Value(0.82), Value(1.05), f533(4.0, sd_11150, n3_11151, i_11152)}; call(G.mix3_225, undefined, t7102, uint32_t(3)); }))), kind3_11157, i_11152, f533(5.0, sd_11150, n3_11151, i_11152)});
}
// camera 26902
Value w601(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value area5_11545 = c.fn->held_()[3];   
(void)({ double t8318 = (num(x_11550) - 0.02); double t8319 = (num(y_11551) - 0.02); f579(Value(t8318), Value(t8319), 0.13, 0.09, ({ const Value t8317[] = {TX(79)}; call(tint4_11542, undefined, t8317, uint32_t(1)); }), undefined, area5_11545); });
(void)({ Value t8321 = add(x_11550, Value(0.11)); f579(t8321, y_11551, 0.05, 0.05, ({ const Value t8320[] = {TX(404)}; call(tint4_11542, undefined, t8320, uint32_t(1)); }), Value(false), area5_11545); });
return undefined;
}
// ball 26989
Value w626(const Call& c) { (void)c;   const Value disc_11546 = c.fn->held_()[0]; const Value x_11550 = c.fn->held_()[1]; const Value y_11551 = c.fn->held_()[2]; const Value tint4_11542 = c.fn->held_()[3]; const Value o_11548 = c.fn->held_()[4];   
return ({ const Value t8407[] = {add(x_11550, Value(0.06)), add(y_11551, Value(0.02)), Value(0.11), ({ const Value t8408[] = {({ const Value t8409 = get(o_11548, NM(165), SITE(5731)); truthy(t8409) ? t8409 : TX(426); })}; call(tint4_11542, undefined, t8408, uint32_t(1)); })}; call(disc_11546, undefined, t8407, uint32_t(4)); });
}
// bar 27109
Value w656(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value line8_11543 = c.fn->held_()[3]; const Value c2_11539 = c.fn->held_()[4]; const Value w_11540 = c.fn->held_()[5];   
return ({ Value t8559 = listed({listed({Value((num(x_11550) - 0.3)), Value((num(y_11551) - 0.12))}), listed({add(x_11550, Value(0.2)), add(y_11551, Value(0.1))})}); f580(t8559, 0.024, ({ const Value t8558[] = {TX(437)}; call(tint4_11542, undefined, t8558, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
}
// kin 27445
Value f677(Value c2_11631_p, Value name_11632, Value x_11633, Value y_11634, Value m0_11635, Value o_11636) { Globals& G = *now_; Box* c2_11631 = box(c2_11631_p); if (missing(o_11636)) o_11636 = Value(object()); 
Value q2_11637 = ({ const Value t8683[] = {element(G.KIN_1057, name_11632)}; call(G.build_1071, undefined, t8683, uint32_t(1)); }); Value S37_11638 = get(q2_11637, NM(77), SITE(5774)); double k_11639 = 1.0; double m3_11640 = (((num(m0_11635) * num(({ const Value t8684 = get(o_11636, NM(158), SITE(5775)); truthy(t8684) ? t8684 : Value(1.0); }))) * num(S37_11638)) * k_11639); double px3_11641 = m3_11640; bool young2_11642 = less(({ const Value t8685 = get(o_11636, NM(158), SITE(5776)); truthy(t8685) ? t8685 : Value(1.0); }), Value(0.75), 0); Value id_11643 = ({ const Value t8686[] = {o_11636}; call(G.seedOf_1066, undefined, t8686, uint32_t(1)); }); Value T5_11644 = ({ const Value t8688 = get(o_11636, NM(148), SITE(5777)); !t8688.none() ? t8688 : Value((num(({ const Value t8687 = get(o_11636, NM(783), SITE(5778)); truthy(t8687) ? t8687 : Value(0.0); })) / 1.4)); }); bool step4_11645 = ({ Value t8689 = get(o_11636, NM(136), SITE(5779)); !equal(t8689, ({ 0.0; undefined; })); }); bool fine_11646 = (px3_11641 > 19.0); bool near13_11647 = (px3_11641 > 30.0); bool close3_11648 = (px3_11641 > 48.0); double lw_11649 = (num(({ const Value t8690 = get(o_11636, NM(4), SITE(5780)); truthy(t8690) ? t8690 : Value(0.8); })) / m3_11640); Value line8_11650 = ({ const Value t8691 = get(o_11636, NM(48), SITE(5781)); truthy(t8691) ? t8691 : G.INK2_1072; }); Value suit2_11651 = get(o_11636, NM(671), SITE(5782));
Value coat3_11652 = ({ const Value t8697 = ({ const bool t8692 = !truthy(suit2_11651); !t8692 ? Value(t8692) : get(o_11636, NM(306), SITE(5783)); }); !truthy(t8697) ? t8697 : ({ Value t8696 = get(q2_11637, NM(784), SITE(5784)); element(t8696, ({ const Value t8693[] = {Value(({ Value t8695 = ({ const Value t8694[] = {id_11643, Value(41.0)}; call(G.hash_228, undefined, t8694, uint32_t(2)); }); (num(t8695) * num(lengthOf(get(q2_11637, NM(784), SITE(5785)), SITE(5786)))); }))}; call(G.floor_1034, undefined, t8693, uint32_t(1)); })); }); }); Value given3_11653 = ({ const Value t8698 = get(o_11636, NM(785), SITE(5787)); truthy(t8698) ? t8698 : Value(!truthy(coat3_11652)); }); Value base10_11654 = (truthy(given3_11653) ? get(o_11636, NM(176), SITE(5788)) : ({ const Value t8699 = o_11636; ({ const Value t8700[] = {element(coat3_11652, 0.0)}; invoke(t8699, NM(306), SITE(5789), t8700, uint32_t(1)); }); })); Value pat_11655 = (truthy(suit2_11651) ? TX(2) : element(({ const Value t8705 = coat3_11652; truthy(t8705) ? t8705 : ({ Value t8704 = get(q2_11637, NM(784), SITE(5790)); element(t8704, ({ const Value t8701[] = {Value(({ Value t8703 = ({ const Value t8702[] = {id_11643, Value(41.0)}; call(G.hash_228, undefined, t8702, uint32_t(2)); }); (num(t8703) * num(lengthOf(get(q2_11637, NM(784), SITE(5791)), SITE(5792)))); }))}; call(G.floor_1034, undefined, t8701, uint32_t(1)); })); }); }), 2.0)); Value other2_11656 = (truthy(suit2_11651) ? base10_11654 : (truthy(given3_11653) ? ({ const Value t8710 = get(o_11636, NM(786), SITE(5793)); truthy(t8710) ? t8710 : ({ const Value t8706[] = {base10_11654, (less(({ Value t8709 = element(({ const Value t8707[] = {base10_11654}; call(G.rgb3_1038, undefined, t8707, uint32_t(1)); }), 0.0); add(t8709, element(({ const Value t8708[] = {base10_11654}; call(G.rgb3_1038, undefined, t8708, uint32_t(1)); }), 1.0)); }), Value(260.0), 1) ? TX(482) : TX(483)), Value(0.6)}; call(G.blend3_1040, undefined, t8706, uint32_t(3)); }); }) : ({ const Value t8711 = o_11636; ({ const Value t8712[] = {element(coat3_11652, 1.0)}; invoke(t8711, NM(306), SITE(5794), t8712, uint32_t(1)); }); }))); Value hcol_11657 = (truthy(suit2_11651) ? ({ const Value t8713 = get(o_11636, NM(570), SITE(5795)); truthy(t8713) ? t8713 : base10_11654; }) : (truthy(get(q2_11637, NM(787), SITE(5797))) ? other2_11656 : (truthy(({ const bool t8715 = equal(pat_11655, TX(484)); t8715 ? Value(t8715) : ({ const bool t8714 = equal(pat_11655, TX(485)); !t8714 ? Value(t8714) : get(q2_11637, NM(159), SITE(5796)); }); })) ? other2_11656 : base10_11654))); Value ink_11658 = ({ const Value t8716[] = {base10_11654, TX(486), Value(0.82)}; call(G.blend3_1040, undefined, t8716, uint32_t(3)); }); Value pale2_11659 = ({ const Value t8717[] = {base10_11654, TX(487), Value(0.55)}; call(G.blend3_1040, undefined, t8717, uint32_t(3)); });
Value L42_11660 = (truthy(({ const Value t8727 = G.DARKLEG_1069; ({ const Value t8728[] = {pat_11655}; invoke(t8727, NM(57), SITE(5804), t8728, uint32_t(1)); }); })) ? ({ const Value t8718[] = {base10_11654, (equal(pat_11655, TX(490)) ? TX(488) : TX(489)), Value((equal(pat_11655, TX(490)) ? 0.25 : 0.72))}; call(G.blend3_1040, undefined, t8718, uint32_t(3)); }) : (truthy(({ const Value t8725 = G.PALELEG_1070; ({ const Value t8726[] = {pat_11655}; invoke(t8725, NM(57), SITE(5803), t8726, uint32_t(1)); }); })) ? ((equal(pat_11655, TX(492)) || equal(pat_11655, TX(493))) ? (({ Value t8721 = element(({ const Value t8719[] = {base10_11654}; call(G.rgb3_1038, undefined, t8719, uint32_t(1)); }), 0.0); less(t8721, element(({ const Value t8720[] = {other2_11656}; call(G.rgb3_1038, undefined, t8720, uint32_t(1)); }), 0.0), 1); }) ? base10_11654 : other2_11656) : (equal(pat_11655, TX(491)) ? pale2_11659 : other2_11656)) : (truthy(get(q2_11637, NM(788), SITE(5802))) ? (truthy(get(o_11636, NM(306), SITE(5801))) ? ({ const Value t8722 = o_11636; ({ const Value t8723[] = {get(q2_11637, NM(788), SITE(5798))}; invoke(t8722, NM(306), SITE(5799), t8723, uint32_t(1)); }); }) : ({ const Value t8724[] = {base10_11654, get(q2_11637, NM(788), SITE(5800)), Value(0.85)}; call(G.blend3_1040, undefined, t8724, uint32_t(3)); })) : (equal(pat_11655, TX(494)) ? other2_11656 : base10_11654))));
Value calm2_11661 = ({ const Value t8730 = ({ const Value t8729 = get(o_11636, NM(789), SITE(5805)); truthy(t8729) ? t8729 : Value(!fine_11646); }); truthy(t8730) ? t8730 : Value(step4_11645); }); Value look7_11662 = (truthy(({ const Value t8736 = ({ const Value t8735 = ({ const Value t8734 = ({ const Value t8733 = get(q2_11637, NM(787), SITE(5807)); truthy(t8733) ? t8733 : calm2_11661; }); truthy(t8734) ? t8734 : Value((less(get(o_11636, NM(790), SITE(5808)), Value(0.3), 1) && !truthy(get(o_11636, NM(116), SITE(5809))))); }); truthy(t8735) ? t8735 : get(o_11636, NM(675), SITE(5810)); }); truthy(t8736) ? t8736 : get(o_11636, NM(791), SITE(5811)); })) ? Value(0.0) : ({ const Value t8732 = get(o_11636, NM(116), SITE(5806)); !t8732.none() ? t8732 : ({ const Value t8731[] = {T5_11644, id_11643, Value(9.7), Value(0.42), Value(0.2), Value(0.62), Value(0.035), Value(1.0)}; call(G.spell_1065, undefined, t8731, uint32_t(8)); }); })); Value itch_11663 = (truthy(({ const Value t8743 = ({ const Value t8742 = ({ const Value t8741 = ({ const Value t8740 = ({ const Value t8739 = ({ const bool t8738 = !truthy(calm2_11661); !t8738 ? Value(t8738) : get(q2_11637, NM(792), SITE(5812)); }); !truthy(t8739) ? t8739 : Value(!truthy(get(o_11636, NM(790), SITE(5813)))); }); !truthy(t8740) ? t8740 : Value(!truthy(get(o_11636, NM(793), SITE(5814)))); }); !truthy(t8741) ? t8741 : Value(!truthy(get(o_11636, NM(675), SITE(5815)))); }); !truthy(t8742) ? t8742 : Value(!truthy(get(o_11636, NM(791), SITE(5816)))); }); !truthy(t8743) ? t8743 : Value(less(look7_11662, Value(0.01), 0)); })) ? ({ const Value t8737[] = {T5_11644, id_11643, Value(31.0), Value(0.3), Value(0.3), Value(0.42), Value(0.02), Value(2.0)}; call(G.spell_1065, undefined, t8737, uint32_t(8)); }) : Value(0.0));
bool blink2_11664 = (near13_11647 && (Jmod(({ double t8744 = (num(T5_11644) * 0.29); (t8744 + (num(id_11643) * 0.173)); }), 1.0) < 0.034)); Value chew_11665 = (truthy(({ const Value t8749 = ({ const bool t8746 = (near13_11647 && !step4_11645); !t8746 ? Value(t8746) : get(q2_11637, NM(794), SITE(5817)); }); !truthy(t8749) ? t8749 : ({ const Value t8748 = get(o_11636, NM(790), SITE(5818)); truthy(t8748) ? t8748 : Value(less(({ const Value t8747[] = {T5_11644, id_11643, Value(23.0), Value(0.7), Value(0.05), Value(0.95), Value(0.01), Value(3.0)}; call(G.spell_1065, undefined, t8747, uint32_t(8)); }), Value(0.5), 1)); }); })) ? ({ const Value t8745[] = {add(Value((num(T5_11644) * 8.6)), id_11643)}; call(G.sin3_1026, undefined, t8745, uint32_t(1)); }) : Value(0.0)); double flick3_11666 = (near13_11647 ? ({ Value t8752 = ({ const Value t8750[] = {T5_11644, id_11643, Value(3.1), Value(0.4), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_1065, undefined, t8750, uint32_t(8)); }); (num(t8752) * num(({ const Value t8751[] = {Value((num(T5_11644) * 34.0))}; call(G.sin3_1026, undefined, t8751, uint32_t(1)); }))); }) : 0.0); double flick22_11667 = (near13_11647 ? ({ Value t8755 = ({ const Value t8753[] = {T5_11644, id_11643, Value(4.3), Value(0.35), Value(0.5), Value(0.62), Value(0.03), Value(5.0)}; call(G.spell_1065, undefined, t8753, uint32_t(8)); }); (num(t8755) * num(({ const Value t8754[] = {Value((num(T5_11644) * 31.0))}; call(G.sin3_1026, undefined, t8754, uint32_t(1)); }))); }) : 0.0); double breath_11668 = (near13_11647 ? (num(({ const Value t8756[] = {add(Value((num(T5_11644) * 1.7)), id_11643)}; call(G.sin3_1026, undefined, t8756, uint32_t(1)); })) * 0.006) : 0.0);
(void)({ const Value t8757 = c2_11631->v; invoke(t8757, NM(31), SITE(5819), nullptr, uint32_t(0)); });
(void)({ const Value t8758 = c2_11631->v; ({ const Value t8759[] = {x_11633, y_11634}; invoke(t8758, NM(195), SITE(5820), t8759, uint32_t(2)); }); });
if (truthy(get(o_11636, NM(184), SITE(5821)))) {
(void)({ const Value t8760 = c2_11631->v; ({ const Value t8761[] = {Value((-num(get(o_11636, NM(184), SITE(5822)))))}; invoke(t8760, NM(583), SITE(5823), t8761, uint32_t(1)); }); });
}
(void)({ const Value t8762 = c2_11631->v; ({ const Value t8763[] = {Value((num(({ const Value t8764 = get(o_11636, NM(139), SITE(5824)); truthy(t8764) ? t8764 : Value(1.0); })) * m3_11640)), Value((-m3_11640))}; invoke(t8762, NM(170), SITE(5825), t8763, uint32_t(2)); }); });
(void)({ Value t8767 = c2_11631->v; ({ const Value t8766 = ({ const Value t8765 = TX(86); set(c2_11631->v, NM(172), t8765, SITE(5826)); t8765; }); set(t8767, NM(171), t8766, SITE(5827)); t8766; }); });
Value al_11669 = get(c2_11631->v, NM(45), SITE(5828)); Value eat_11670 = ({ const Value t8768[] = {({ const Value t8769 = get(o_11636, NM(790), SITE(5829)); truthy(t8769) ? t8769 : Value(0.0); })}; call(G.clamp4_224, undefined, t8768, uint32_t(1)); });
double ph_11671 = (step4_11645 ? ({ Value t8770 = get(o_11636, NM(136), SITE(5830)); (num(t8770) / G.TAU16_1025); }) : 0.0); Value leap3_11672 = ({ const Value t8771 = get(o_11636, NM(510), SITE(5831)); truthy(t8771) ? t8771 : Value(0.0); }); Value g_11673 = (truthy(get(o_11636, NM(351), SITE(5833))) ? (truthy(({ const Value t8772 = get(q2_11637, NM(795), SITE(5832)); !truthy(t8772) ? t8772 : Value((px3_11641 > 0.0)); })) ? TX(495) : TX(496)) : TX(66)); const Value t8773 = listOf(element(G.GAITS_1059, g_11673)); Value OFF5_11674 = element(t8773, 0.0); Value duty_11675 = element(t8773, 1.0); double bob_11676 = (step4_11645 ? ({ double t8775 = (truthy(get(o_11636, NM(351), SITE(5834))) ? 0.035 : 0.012); (t8775 * num(({ const Value t8774[] = {Value(((ph_11671 * G.TAU16_1025) * 2.0))}; call(G.sin3_1026, undefined, t8774, uint32_t(1)); }))); }) : breath_11668); double down5_11677 = (truthy(get(o_11636, NM(793), SITE(5835))) ? 1.0 : 0.0); double drop3_11678 = (truthy(down5_11677) ? ({ double t8777 = (num(({ const Value t8776[] = {element(get(q2_11637, NM(575), SITE(5836)), 1.0), element(get(q2_11637, NM(796), SITE(5837)), 1.0)}; call(G.min3_1028, undefined, t8776, uint32_t(2)); })) - 0.13); (t8777 - num(element(get(q2_11637, NM(797), SITE(5838)), 2.0))); }) : 0.0);
double rise_11679 = ({ Value t8780 = ({ const Value t8778 = get(o_11636, NM(397), SITE(5839)); truthy(t8778) ? t8778 : Value(0.0); }); (num(t8780) / (num(S37_11638) * num(({ const Value t8779 = get(o_11636, NM(158), SITE(5840)); truthy(t8779) ? t8779 : Value(1.0); })))); }); Value sit2_11680 = ({ const Value t8781 = get(o_11636, NM(798), SITE(5841)); truthy(t8781) ? t8781 : Value(0.0); }); double tilt2_11681 = ({ double t8789 = ({ double t8786 = ({ double t8783 = (truthy(get(o_11636, NM(791), SITE(5843))) ? (0.5 * num(get(o_11636, NM(791), SITE(5842)))) : 0.0); (t8783 + (truthy(sit2_11680) ? (num(({ const Value t8782[] = {q2_11637}; call(G.sitAt_1060, undefined, t8782, uint32_t(1)); })) * num(sit2_11680)) : 0.0)); }); (t8786 + (truthy(rise_11679) ? std::asin(num(({ const Value t8784[] = {Value(((rise_11679 * 0.82) / ({ Value t8785 = element(get(q2_11637, NM(796), SITE(5844)), 0.0); (num(t8785) - num(element(get(q2_11637, NM(575), SITE(5845)), 0.0))); }))), Value((-1.0)), Value(1.0)}; call(G.clamp4_224, undefined, t8784, uint32_t(3)); }))) : 0.0)); }); (t8789 + (truthy(({ const bool t8788 = step4_11645; !t8788 ? Value(t8788) : get(o_11636, NM(351), SITE(5846)); })) ? (0.05 * num(({ const Value t8787[] = {Value(((ph_11671 * G.TAU16_1025) + 0.6))}; call(G.sin3_1026, undefined, t8787, uint32_t(1)); }))) : 0.0)); }); Value px0_11682 = (truthy(({ const Value t8790 = get(o_11636, NM(791), SITE(5849)); truthy(t8790) ? t8790 : sit2_11680; })) ? element(get(q2_11637, NM(796), SITE(5847)), 0.0) : element(get(q2_11637, NM(575), SITE(5848)), 0.0)); Value py0_11683 = (truthy(({ const Value t8791 = get(o_11636, NM(791), SITE(5852)); truthy(t8791) ? t8791 : sit2_11680; })) ? element(get(q2_11637, NM(796), SITE(5850)), 1.0) : element(get(q2_11637, NM(575), SITE(5851)), 1.0)); Value ct_11684 = ({ const Value t8792[] = {Value(tilt2_11681)}; call(G.cos3_1027, undefined, t8792, uint32_t(1)); }); Value st4_11685 = ({ const Value t8793[] = {Value(tilt2_11681)}; call(G.sin3_1026, undefined, t8793, uint32_t(1)); });
Value R4_11686 = Value(function(w678, "R4", 2, {px0_11682, py0_11683, ct_11684, st4_11685, Value(drop3_11678), Value(bob_11676)}, 2)); Value hip_11687 = ({ Arr* t8794 = array(1); spread(t8794, get(q2_11637, NM(575), SITE(5853))); const Value t8794r = call(R4_11686, undefined, t8794->a, uint32_t(t8794->n)); keep(t8794); t8794r; }); Value elb_11688 = ({ Arr* t8795 = array(1); spread(t8795, get(q2_11637, NM(796), SITE(5854))); const Value t8795r = call(R4_11686, undefined, t8795->a, uint32_t(t8795->n)); keep(t8795); t8795r; });
Value legs_11689 = ({ const Value t8796 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t8797[] = {Value(function(w679, "", 1, {hip_11687, elb_11688, q2_11637, leap3_11672, Value(step4_11645), Value(ph_11671), OFF5_11674, o_11636, duty_11675, Value(down5_11677), Value(fine_11646), id_11643, Value(rise_11679), sit2_11680, itch_11663, T5_11644}, 2))}; invoke(t8796, NM(16), SITE(5855), t8797, uint32_t(1)); }); });
Value leg3_11690 = Value(function(w680, "leg3", 1, {Value(reinterpret_cast<uint64_t>(c2_11631), 0)}, 2));
double nod_11691 = ((step4_11645 && !truthy(get(q2_11637, NM(787), SITE(5856)))) ? (0.018 * num(({ const Value t8798[] = {Value((((ph_11671 * G.TAU16_1025) * 2.0) + 0.8))}; call(G.sin3_1026, undefined, t8798, uint32_t(1)); }))) : 0.0); Value W9_11692 = ({ Arr* t8799 = array(1); spread(t8799, get(q2_11637, NM(799), SITE(5857))); const Value t8799r = call(R4_11686, undefined, t8799->a, uint32_t(t8799->n)); keep(t8799); t8799r; }); Value C6_11693 = ({ Arr* t8800 = array(1); spread(t8800, get(q2_11637, NM(555), SITE(5858))); const Value t8800r = call(R4_11686, undefined, t8800->a, uint32_t(t8800->n)); keep(t8800); t8800r; }); Value N0_11694 = ({ Arr* t8801 = array(1); spread(t8801, get(q2_11637, NM(187), SITE(5859))); const Value t8801r = call(R4_11686, undefined, t8801->a, uint32_t(t8801->n)); keep(t8801); t8801r; }); Value Ny_11695 = element(get(q2_11637, NM(800), SITE(5860)), 1.0); double hs_11696 = (({ Value t8804 = ({ const Value t8802 = get(q2_11637, NM(30), SITE(5861)); truthy(t8802) ? t8802 : Value(1.0); }); (num(t8804) * num(({ const Value t8803 = get(q2_11637, NM(801), SITE(5862)); truthy(t8803) ? t8803 : Value(1.0); }))); }) * (young2_11642 ? 1.24 : 1.0)); double tug_11697 = ((less(eat_11670, Value(0.6), 1) && !truthy(get(q2_11637, NM(787), SITE(5863)))) ? (0.02 * num(({ const Value t8805[] = {add(Value((num(T5_11644) * 3.1)), id_11643)}; call(G.sin3_1026, undefined, t8805, uint32_t(1)); }))) : 0.0);
Value N8_11698 = listed({add(({ const Value t8806[] = {element(N0_11694, 0.0), add(element(get(q2_11637, NM(800), SITE(5864)), 0.0), Value((truthy(rise_11679) ? 0.02 : 0.0))), ({ const Value t8807[] = {eat_11670, Value(0.0), Value(1.0)}; call(G.ease_227, undefined, t8807, uint32_t(3)); })}; call(G.mix3_225, undefined, t8806, uint32_t(3)); }), Value(tug_11697)), ({ const Value t8808[] = {add(element(N0_11694, 1.0), Value(nod_11691)), add(Ny_11695, Value((truthy(rise_11679) ? (rise_11679 * 0.6) : 0.0))), eat_11670}; call(G.mix3_225, undefined, t8808, uint32_t(3)); })});
if ((less(eat_11670, Value(0.0), 1) && less(eat_11670, Value(1.0), 0))) {
(void)({ const Value t8809 = N8_11698; const Value t8810 = Value(0.0); const Value t8811 = element(t8809, t8810); const Value t8812 = add(t8811, Value((0.16 * num(({ const Value t8813[] = {Value((num(eat_11670) * num(G.PI4_1035)))}; call(G.sin3_1026, undefined, t8813, uint32_t(1)); }))))); put(t8809, t8810, t8812); t8812; });
}
if (truthy(sit2_11680)) {
{
(void)({ const Value t8814 = N8_11698; const Value t8815 = Value(0.0); const Value t8816 = element(t8814, t8815); const Value t8817 = add(t8816, Value(({ double t8818 = (0.14 * num(sit2_11680)); (t8818 * (1.0 - num(eat_11670))); }))); put(t8814, t8815, t8817); t8817; });
(void)({ const Value t8819 = N8_11698; const Value t8820 = Value(1.0); const Value t8821 = element(t8819, t8820); const double t8822 = (num(t8821) - ({ double t8823 = (0.06 * num(sit2_11680)); (t8823 * (1.0 - num(eat_11670))); })); put(t8819, t8820, Value(t8822)); t8822; });
}
}
if ((young2_11642 && !truthy(eat_11670))) {
(void)({ const Value t8824 = N8_11698; const Value t8825 = Value(1.0); const Value t8826 = element(t8824, t8825); const double t8827 = (num(t8826) - 0.04); put(t8824, t8825, Value(t8827)); t8827; });
}
if (truthy(itch_11663)) {
{
(void)({ const Value t8828 = N8_11698; const Value t8829 = Value(0.0); const Value t8830 = element(t8828, t8829); const double t8831 = (num(t8830) - (0.22 * num(itch_11663))); put(t8828, t8829, Value(t8831)); t8831; });
(void)({ const Value t8832 = N8_11698; const Value t8833 = Value(1.0); const Value t8834 = element(t8832, t8833); const double t8835 = (num(t8834) - (0.18 * num(itch_11663))); put(t8832, t8833, Value(t8835)); t8835; });
}
}
if (truthy(({ const double t8836 = down5_11677; !truthy(t8836) ? Value(t8836) : Value(less(eat_11670, Value(0.5), 1)); }))) {
(void)({ const Value t8838 = ({ const Value t8837[] = {element(N8_11698, 1.0), Value(0.3)}; call(G.max3_1029, undefined, t8837, uint32_t(2)); }); put(N8_11698, Value(1.0), t8838); t8838; });
}
Value ha_11699 = add(({ Value t8842 = ({ Value t8840 = ({ const Value t8839[] = {get(q2_11637, NM(802), SITE(5865)), get(q2_11637, NM(803), SITE(5866)), eat_11670}; call(G.mix3_225, undefined, t8839, uint32_t(3)); }); add(t8840, Value((truthy(itch_11663) ? ((-0.5) * num(itch_11663)) : 0.0))); }); add(t8842, Value(((((near13_11647 && !step4_11645) && !truthy(eat_11670)) && !truthy(get(q2_11637, NM(787), SITE(5867)))) ? (0.1 * num(({ const Value t8841[] = {T5_11644, id_11643, Value(13.0), Value(0.6), Value(0.1), Value(0.7), Value(0.08), Value(6.0)}; call(G.spell_1065, undefined, t8841, uint32_t(8)); }))) : 0.0))); }), Value(nod_11691));
Value crest2_11700 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
bool turnd_11703 = less(look7_11662, Value(0.5), 1); double squeeze2_11704 = (less(look7_11662, Value(0.0), 1) ? (turnd_11703 ? (0.55 + ((0.45 * (num(look7_11662) - 0.5)) * 2.0)) : (1.0 - (num(look7_11662) * 0.9))) : 1.0); Value face5_11705 = ({ const bool t8843 = turnd_11703; !t8843 ? Value(t8843) : get(q2_11637, NM(674), SITE(5868)); });




Value shadeF_11710 = ({ const Value t8844[] = {base10_11654, TX(497), Value(0.34)}; call(G.blend3_1040, undefined, t8844, uint32_t(3)); });
Value toe_11712 = Value(function(w690, "toe", 1, {q2_11637, Value(reinterpret_cast<uint64_t>(c2_11631), 0), suit2_11651, L42_11660, Value(close3_11648), Value(down5_11677), o_11636, base10_11654}, 2));
Value farLegs_11713 = ({ const Value t8845 = legs_11689; ({ const Value t8846[] = {Value(function(w691, "", 1, {}, 2))}; invoke(t8845, NM(52), SITE(5869), t8846, uint32_t(1)); }); }); Value nearLegs_11714 = ({ const Value t8847 = legs_11689; ({ const Value t8848[] = {Value(function(w692, "", 1, {}, 2))}; invoke(t8847, NM(52), SITE(5870), t8848, uint32_t(1)); }); });
(void)({ const Value t8849 = shadeF_11710; set(c2_11631->v, NM(25), t8849, SITE(5871)); t8849; });
(void)({ const Value t8850 = c2_11631->v; invoke(t8850, NM(174), SITE(5872), nullptr, uint32_t(0)); });
(void)({ const Value t8851 = farLegs_11713; ({ const Value t8852[] = {leg3_11690}; invoke(t8851, NM(21), SITE(5873), t8852, uint32_t(1)); }); });
if (fine_11646) {
{
(void)({ Value t8854 = c2_11631->v; ({ const double t8853 = (num(al_11669) * 0.55); set(t8854, NM(45), Value(t8853), SITE(5874)); t8853; }); });
(void)({ const Value t8855 = line8_11650; set(c2_11631->v, NM(173), t8855, SITE(5875)); t8855; });
(void)({ const double t8856 = (lw_11649 * 2.0); set(c2_11631->v, NM(177), Value(t8856), SITE(5876)); t8856; });
(void)({ const Value t8857 = c2_11631->v; invoke(t8857, NM(178), SITE(5877), nullptr, uint32_t(0)); });
(void)({ const Value t8858 = al_11669; set(c2_11631->v, NM(45), t8858, SITE(5878)); t8858; });
}
}
(void)({ const Value t8859 = c2_11631->v; invoke(t8859, NM(176), SITE(5879), nullptr, uint32_t(0)); });
if ((fine_11646 && !equal(L42_11660, base10_11654))) {
(void)f689(farLegs_11713, ({ const Value t8860[] = {L42_11660, TX(497), Value(0.34)}; call(G.blend3_1040, undefined, t8860, uint32_t(3)); }), c2_11631);
}
if (fine_11646) {
(void)({ const Value t8861 = farLegs_11713; ({ const Value t8862[] = {toe_11712}; invoke(t8861, NM(21), SITE(5880), t8862, uint32_t(1)); }); });
}




if (truthy(({ const Value t8864 = ({ const Value t8863 = get(q2_11637, NM(787), SITE(5881)); !truthy(t8863) ? t8863 : Value(!truthy(suit2_11651)); }); !truthy(t8864) ? t8864 : Value((px3_11641 > 9.0)); }))) {
(void)f696(true, other2_11656, c2_11631, farLegs_11713, nearLegs_11714, young2_11642, bob_11676, eat_11670, tilt2_11681, drop3_11678, fine_11646, near13_11647, R4_11686, crest2_11700, C6_11693, N8_11698, ha_11699, hs_11696);
}
if (truthy(({ const Value t8865 = suit2_11651; !truthy(t8865) ? t8865 : Value(near13_11647); }))) {
(void)f689(farLegs_11713, get(suit2_11651, NM(804), SITE(5882)), c2_11631);
}
(void)f688(q2_11637, R4_11686, step4_11645, ph_11671, T5_11644, id_11643, fine_11646, itch_11663, o_11636, tilt2_11681, m3_11640, base10_11654, c2_11631, pat_11655, other2_11656, al_11669, line8_11650, lw_11649, near13_11647);
if (truthy(({ const Value t8871 = ({ const Value t8869 = ({ const Value t8868 = ({ const Value t8867 = ({ const Value t8866 = get(q2_11637, NM(805), SITE(5883)); !truthy(t8866) ? t8866 : Value(fine_11646); }); !truthy(t8867) ? t8867 : Value(!young2_11642); }); !truthy(t8868) ? t8868 : Value(!truthy(suit2_11651)); }); !truthy(t8869) ? t8869 : Value(!truthy(down5_11677)); }); !truthy(t8871) ? t8871 : Value(less(({ const Value t8870[] = {id_11643, Value(49.0)}; call(G.hash_228, undefined, t8870, uint32_t(2)); }), Value(0.7), 0)); }))) {
{
const Value t8872 = listOf(get(q2_11637, NM(805), SITE(5884))); Value X_11895 = element(t8872, 0.0); Value Y_11896 = element(t8872, 1.0); Value a2_11897 = element(t8872, 2.0); Value b_11898 = element(t8872, 3.0);
(void)f682(Value(function(w699, "", 0, {Value(reinterpret_cast<uint64_t>(c2_11631), 0), X_11895, Y_11896, a2_11897, b_11898, pale2_11659, Value(near13_11647)}, 2)), c2_11631, tilt2_11681, drop3_11678, bob_11676, px0_11682, py0_11683);
}
}
(void)f683(Value(function(w700, "", 0, {face5_11705, q2_11637, hcol_11657, Value(flick22_11667), Value(flick3_11666), ha_11699, Value(step4_11645), Value(ph_11671), eat_11670, Value(reinterpret_cast<uint64_t>(c2_11631), 0), Value(near13_11647), al_11669, line8_11650, Value(lw_11649), Value(hs_11696), Value(young2_11642), o_11636, Value(m3_11640), Value(close3_11648), id_11643}, 2)), c2_11631, N8_11698, face5_11705, squeeze2_11704, hs_11696, ha_11699);

if (fine_11646) {
{
(void)({ Value t8874 = c2_11631->v; ({ const double t8873 = (num(al_11669) * 0.72); set(t8874, NM(45), Value(t8873), SITE(5885)); t8873; }); });
(void)({ const Value t8875 = line8_11650; set(c2_11631->v, NM(173), t8875, SITE(5886)); t8875; });
(void)({ const double t8876 = (lw_11649 * 2.0); set(c2_11631->v, NM(177), Value(t8876), SITE(5887)); t8876; });
(void)({ const Value t8877 = c2_11631->v; invoke(t8877, NM(174), SITE(5888), nullptr, uint32_t(0)); });
(void)({ const Value t8878 = nearLegs_11714; ({ const Value t8879[] = {leg3_11690}; invoke(t8878, NM(21), SITE(5889), t8879, uint32_t(1)); }); });
(void)f681(N8_11698, W9_11692, C6_11693, q2_11637, young2_11642, eat_11670, R4_11686, crest2_11700, c2_11631);
(void)({ const Value t8880 = c2_11631->v; invoke(t8880, NM(178), SITE(5890), nullptr, uint32_t(0)); });
(void)f682(Value(function(w702, "", 0, {Value(reinterpret_cast<uint64_t>(c2_11631), 0), q2_11637}, 2)), c2_11631, tilt2_11681, drop3_11678, bob_11676, px0_11682, py0_11683);
(void)f683(Value(function(w703, "", 0, {face5_11705, Value(reinterpret_cast<uint64_t>(c2_11631), 0), q2_11637}, 2)), c2_11631, N8_11698, face5_11705, squeeze2_11704, hs_11696, ha_11699);
(void)({ const Value t8881 = al_11669; set(c2_11631->v, NM(45), t8881, SITE(5891)); t8881; });
}
}
Value nc_11720 = ((equal(pat_11655, TX(484)) && !truthy(get(q2_11637, NM(806), SITE(5893)))) ? other2_11656 : (truthy(({ const bool t8882 = (equal(pat_11655, TX(485)) || equal(pat_11655, TX(498))); t8882 ? Value(t8882) : get(q2_11637, NM(787), SITE(5892)); })) ? other2_11656 : base10_11654));
Value lc_11721 = (truthy(({ const Value t8884 = ({ const Value t8883 = get(q2_11637, NM(806), SITE(5894)); !truthy(t8883) ? t8883 : Value(!truthy(suit2_11651)); }); !truthy(t8884) ? t8884 : Value(equal(pat_11655, TX(484))); })) ? other2_11656 : base10_11654);
if (truthy(({ const bool t8885 = equal(nc_11720, base10_11654); t8885 ? Value(t8885) : get(q2_11637, NM(787), SITE(5895)); }))) {
(void)f704(c2_11631, nc_11720, N8_11698, W9_11692, C6_11693, q2_11637, young2_11642, eat_11670, R4_11686, crest2_11700);
}
if (equal(lc_11721, base10_11654)) {
(void)f705(c2_11631, nearLegs_11714, leg3_11690, lc_11721);
}
(void)f682(Value(function(w708, "", 0, {Value(reinterpret_cast<uint64_t>(c2_11631), 0), name_11632, base10_11654, other2_11656, pat_11655, Value(fine_11646), Value(close3_11648), id_11643, given3_11653, suit2_11651, Value(drop3_11678), q2_11637, o_11636, Value(m3_11640)}, 2)), c2_11631, tilt2_11681, drop3_11678, bob_11676, px0_11682, py0_11683);
if ((!equal(nc_11720, base10_11654) && !truthy(get(q2_11637, NM(787), SITE(5896))))) {
(void)f704(c2_11631, nc_11720, N8_11698, W9_11692, C6_11693, q2_11637, young2_11642, eat_11670, R4_11686, crest2_11700);
}
if (!equal(lc_11721, base10_11654)) {
(void)f705(c2_11631, nearLegs_11714, leg3_11690, lc_11721);
}
if ((fine_11646 && !truthy(suit2_11651))) {
{
if (((((equal(pat_11655, TX(499)) && less(({ const Value t8886[] = {id_11643, Value(44.0)}; call(G.hash_228, undefined, t8886, uint32_t(2)); }), Value(0.5), 0)) || equal(pat_11655, TX(500))) || equal(pat_11655, TX(501))) || equal(pat_11655, TX(502)))) {
{
(void)({ const Value t8887 = c2_11631->v; invoke(t8887, NM(174), SITE(5897), nullptr, uint32_t(0)); });
Value a2_11910 = listed({({ const Value t8888[] = {element(C6_11693, 0.0), element(N8_11698, 0.0), Value(0.25)}; call(G.mix3_225, undefined, t8888, uint32_t(3)); }), ({ const Value t8889[] = {element(C6_11693, 1.0), element(N8_11698, 1.0), Value(0.25)}; call(G.mix3_225, undefined, t8889, uint32_t(3)); })});
(void)({ const Value t8890 = c2_11631->v; ({ const Value t8891[] = {Value((num(element(a2_11910, 0.0)) - 0.02)), element(a2_11910, 1.0), Value(0.06), Value(0.16), Value(({ Value t8895 = ({ const Value t8892[] = {Value(({ Value t8893 = element(N8_11698, 1.0); (num(t8893) - num(element(C6_11693, 1.0))); })), Value(({ Value t8894 = element(N8_11698, 0.0); (num(t8894) - num(element(C6_11693, 0.0))); }))}; call(G.atan2_1032, undefined, t8892, uint32_t(2)); }); (num(t8895) - (num(G.PI4_1035) / 2.0)); })), Value(0.0), Value(G.TAU16_1025)}; invoke(t8890, NM(175), SITE(5898), t8891, uint32_t(7)); }); });
(void)({ const Value t8896 = other2_11656; set(c2_11631->v, NM(25), t8896, SITE(5899)); t8896; });
(void)({ const Value t8897 = c2_11631->v; invoke(t8897, NM(176), SITE(5900), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t8899 = fine_11646; !t8899 ? Value(t8899) : ({ const bool t8898 = !equal(L42_11660, base10_11654); t8898 ? Value(t8898) : suit2_11651; }); }))) {
(void)f689(nearLegs_11714, (truthy(suit2_11651) ? get(suit2_11651, NM(804), SITE(5901)) : L42_11660), c2_11631);
}
if (fine_11646) {
{
Value g2_11911 = ({ const Value t8900 = c2_11631->v; ({ const Value t8901[] = {Value(0.0), ({ const Value t8902[] = {Value(0.2), Value(((num(element(get(q2_11637, NM(796), SITE(5902)), 1.0)) * 0.95) - drop3_11678))}; call(G.max3_1029, undefined, t8902, uint32_t(2)); }), Value(0.0), Value(0.06)}; invoke(t8900, NM(280), SITE(5903), t8901, uint32_t(4)); }); });
(void)({ const Value t8903 = g2_11911; ({ const Value t8904[] = {Value(0.0), TX(503)}; invoke(t8903, NM(43), SITE(5904), t8904, uint32_t(2)); }); });
(void)({ const Value t8905 = g2_11911; ({ const Value t8906[] = {Value(1.0), TX(504)}; invoke(t8905, NM(43), SITE(5905), t8906, uint32_t(2)); }); });
(void)({ const Value t8907 = g2_11911; set(c2_11631->v, NM(25), t8907, SITE(5906)); t8907; });
(void)({ const Value t8908 = c2_11631->v; invoke(t8908, NM(174), SITE(5907), nullptr, uint32_t(0)); });
(void)({ const Value t8909 = nearLegs_11714; ({ const Value t8910[] = {leg3_11690}; invoke(t8909, NM(21), SITE(5908), t8910, uint32_t(1)); }); });
(void)({ const Value t8911 = c2_11631->v; invoke(t8911, NM(176), SITE(5909), nullptr, uint32_t(0)); });
}
}
if (fine_11646) {
(void)({ const Value t8912 = nearLegs_11714; ({ const Value t8913[] = {toe_11712}; invoke(t8912, NM(21), SITE(5910), t8913, uint32_t(1)); }); });
}
if (truthy(({ const Value t8915 = ({ const Value t8914 = get(q2_11637, NM(806), SITE(5911)); !truthy(t8914) ? t8914 : Value(fine_11646); }); !truthy(t8915) ? t8915 : Value(less(get(q2_11637, NM(806), SITE(5912)), Value(0.5), 1)); }))) {
{
(void)({ const Value t8916 = c2_11631->v; invoke(t8916, NM(174), SITE(5913), nullptr, uint32_t(0)); });
double n3_11912 = 9.0;
{ double i_11913 = 0.0;
for (; (i_11913 < n3_11912); (i_11913 = (i_11913 + 1.0))) {
{
double f3_11914 = (i_11913 / (n3_11912 - 1.0)); double w_11915 = ({ Value t8919 = ({ const Value t8918[] = {Value(0.17), Value((num(get(q2_11637, NM(807), SITE(5914))) * 1.1)), Value(f3_11914)}; call(G.mix3_225, undefined, t8918, uint32_t(3)); }); (num(t8919) * (truthy(double(i32(i_11913) & i32(1.0))) ? 1.0 : 0.94)); });
(void)({ const Value t8920 = c2_11631->v; ({ const Value t8921[] = {add(({ const Value t8922[] = {Value((num(({ Value t8923 = element(W9_11692, 0.0); add(t8923, element(C6_11693, 0.0)); })) / 2.0)), Value((num(element(N8_11698, 0.0)) - 0.02)), Value(f3_11914)}; call(G.mix3_225, undefined, t8922, uint32_t(3)); }), Value(w_11915)), ({ const Value t8924[] = {Value(((num(({ Value t8925 = element(W9_11692, 1.0); add(t8925, element(C6_11693, 1.0)); })) / 2.0) + 0.04)), element(N8_11698, 1.0), Value(f3_11914)}; call(G.mix3_225, undefined, t8924, uint32_t(3)); })}; invoke(t8920, NM(181), SITE(5915), t8921, uint32_t(2)); }); });
(void)({ const Value t8926 = c2_11631->v; ({ const Value t8927[] = {({ const Value t8928[] = {Value((num(({ Value t8929 = element(W9_11692, 0.0); add(t8929, element(C6_11693, 0.0)); })) / 2.0)), Value((num(element(N8_11698, 0.0)) - 0.02)), Value(f3_11914)}; call(G.mix3_225, undefined, t8928, uint32_t(3)); }), ({ const Value t8930[] = {Value(((num(({ Value t8931 = element(W9_11692, 1.0); add(t8931, element(C6_11693, 1.0)); })) / 2.0) + 0.04)), element(N8_11698, 1.0), Value(f3_11914)}; call(G.mix3_225, undefined, t8930, uint32_t(3)); }), Value(w_11915), Value(0.0), Value(G.TAU16_1025)}; invoke(t8926, NM(190), SITE(5916), t8927, uint32_t(5)); }); });
}
} }
(void)({ const Value t8932 = base10_11654; set(c2_11631->v, NM(25), t8932, SITE(5917)); t8932; });
(void)({ const Value t8933 = c2_11631->v; invoke(t8933, NM(176), SITE(5918), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8935 = ({ const Value t8934 = get(q2_11637, NM(808), SITE(5919)); !truthy(t8934) ? t8934 : Value(fine_11646); }); !truthy(t8935) ? t8935 : Value(!truthy(suit2_11651)); }))) {
{
double n3_11916 = 8.0; Value mc_11917 = (equal(pat_11655, TX(506)) ? other2_11656 : ({ const Value t8936[] = {base10_11654, TX(505), Value((equal(pat_11655, TX(491)) ? 0.15 : 0.72))}; call(G.blend3_1040, undefined, t8936, uint32_t(3)); })); bool brush3_11918 = equal(get(q2_11637, NM(808), SITE(5920)), TX(507)); double dx_11920 = ({ Value t8937 = element(crest2_11700, 4.0); (num(t8937) - num(element(crest2_11700, 0.0))); }); double dy_11921 = ({ Value t8938 = element(crest2_11700, 5.0); (num(t8938) - num(element(crest2_11700, 1.0))); }); Value l_11922 = ({ const Value t8940 = ({ const Value t8939[] = {Value(dx_11920), Value(dy_11921)}; call(G.hypot3_1033, undefined, t8939, uint32_t(2)); }); truthy(t8940) ? t8940 : Value(1.0); }); double ux_11923 = ((-dy_11921) / num(l_11922)); double uy_11924 = (dx_11920 / num(l_11922));
(void)({ const Value t8941 = c2_11631->v; invoke(t8941, NM(174), SITE(5921), nullptr, uint32_t(0)); });
{ double i_11927 = 0.0;
for (; (i_11927 <= n3_11916); (i_11927 = (i_11927 + 1.0))) {
{
Value p_11928 = f710((1.02 - ((0.74 * i_11927) / n3_11916)), crest2_11700); double k2_11929 = (brush3_11918 ? (0.05 * num(({ const Value t8943[] = {Value(({ Value t8944 = G.PI4_1035; (num(t8944) * (0.12 + ((0.8 * i_11927) / n3_11916))); }))}; call(G.sin3_1026, undefined, t8943, uint32_t(1)); }))) : 0.012);
(void)({ const Value t8945 = c2_11631->v; const Value t8946 = element(t8945, (truthy(i_11927) ? TX(106) : TX(107))); ({ const Value t8947[] = {add(element(p_11928, 0.0), Value((ux_11923 * k2_11929))), add(element(p_11928, 1.0), Value((uy_11924 * k2_11929)))}; call(t8946, t8945, t8947, uint32_t(2)); }); });
}
} }
{ double i_11930 = n3_11916;
for (; (i_11930 >= 0.0); (i_11930 = (i_11930 - 1.0))) {
{
Value p_11931 = f710((1.02 - ((0.74 * i_11930) / n3_11916)), crest2_11700); Value f3_11932 = ({ const Value t8949[] = {Value(({ Value t8950 = G.PI4_1035; (num(t8950) * (0.1 + ((0.82 * i_11930) / n3_11916))); }))}; call(G.sin3_1026, undefined, t8949, uint32_t(1)); }); double k2_11933 = (brush3_11918 ? 0.015 : ({ double t8951 = (0.12 * num(f3_11932)); (t8951 + ((0.025 * double(i32(i_11930) & i32(1.0))) * num(f3_11932))); }));
(void)({ const Value t8952 = c2_11631->v; ({ const Value t8953[] = {Value(({ double t8956 = (num(element(p_11931, 0.0)) - ((ux_11923 * k2_11933) * 0.8)); (t8956 + (brush3_11918 ? 0.0 : (0.008 * num(({ const Value t8954[] = {Value(({ double t8955 = (num(T5_11644) * 2.0); (t8955 + i_11930); }))}; call(G.sin3_1026, undefined, t8954, uint32_t(1)); }))))); })), Value(({ double t8957 = (num(element(p_11931, 1.0)) - ((uy_11924 * k2_11933) * 0.8)); (t8957 - (brush3_11918 ? 0.0 : (0.05 * num(f3_11932)))); }))}; invoke(t8952, NM(180), SITE(5922), t8953, uint32_t(2)); }); });
}
} }
(void)({ const Value t8958 = c2_11631->v; invoke(t8958, NM(179), SITE(5923), nullptr, uint32_t(0)); });
(void)({ const Value t8959 = mc_11917; set(c2_11631->v, NM(25), t8959, SITE(5924)); t8959; });
(void)({ const Value t8960 = c2_11631->v; invoke(t8960, NM(176), SITE(5925), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8961 = get(q2_11637, NM(809), SITE(5926)); !truthy(t8961) ? t8961 : Value(fine_11646); }))) {
{
(void)({ const Value t8962 = c2_11631->v; invoke(t8962, NM(174), SITE(5927), nullptr, uint32_t(0)); });
(void)({ const Value t8963 = c2_11631->v; ({ const Value t8964[] = {({ const Value t8965[] = {element(C6_11693, 0.0), element(N8_11698, 0.0), Value(0.75)}; call(G.mix3_225, undefined, t8965, uint32_t(3)); }), Value((num(({ const Value t8966[] = {element(C6_11693, 1.0), element(N8_11698, 1.0), Value(0.75)}; call(G.mix3_225, undefined, t8966, uint32_t(3)); })) - 0.02))}; invoke(t8963, NM(181), SITE(5928), t8964, uint32_t(2)); }); });
{ double i_11934 = 0.0;
for (; (i_11934 < 6.0); (i_11934 = (i_11934 + 1.0))) {
{
double f3_11935 = (0.72 - (i_11934 * 0.13));
(void)({ const Value t8968 = c2_11631->v; ({ const Value t8969[] = {add(({ const Value t8970[] = {element(C6_11693, 0.0), element(N8_11698, 0.0), Value(f3_11935)}; call(G.mix3_225, undefined, t8970, uint32_t(3)); }), Value(0.03)), Value((num(({ const Value t8971[] = {element(C6_11693, 1.0), element(N8_11698, 1.0), Value(f3_11935)}; call(G.mix3_225, undefined, t8971, uint32_t(3)); })) - 0.1))}; invoke(t8968, NM(180), SITE(5929), t8969, uint32_t(2)); }); });
(void)({ const Value t8972 = c2_11631->v; ({ const Value t8973[] = {Value((num(({ const Value t8974[] = {element(C6_11693, 0.0), element(N8_11698, 0.0), Value((f3_11935 - 0.07))}; call(G.mix3_225, undefined, t8974, uint32_t(3)); })) - 0.02)), Value((num(({ const Value t8975[] = {element(C6_11693, 1.0), element(N8_11698, 1.0), Value((f3_11935 - 0.07))}; call(G.mix3_225, undefined, t8975, uint32_t(3)); })) - 0.02))}; invoke(t8972, NM(180), SITE(5930), t8973, uint32_t(2)); }); });
}
} }
(void)({ const Value t8976 = c2_11631->v; invoke(t8976, NM(179), SITE(5931), nullptr, uint32_t(0)); });
(void)({ const Value t8977 = other2_11656; set(c2_11631->v, NM(25), t8977, SITE(5932)); t8977; });
(void)({ const Value t8978 = c2_11631->v; invoke(t8978, NM(176), SITE(5933), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8980 = ({ const Value t8979 = get(q2_11637, NM(787), SITE(5934)); !truthy(t8979) ? t8979 : Value(!truthy(suit2_11651)); }); !truthy(t8980) ? t8980 : Value((px3_11641 > 9.0)); }))) {
(void)f696(false, other2_11656, c2_11631, farLegs_11713, nearLegs_11714, young2_11642, bob_11676, eat_11670, tilt2_11681, drop3_11678, fine_11646, near13_11647, R4_11686, crest2_11700, C6_11693, N8_11698, ha_11699, hs_11696);
}
if (truthy(({ const Value t8981 = get(q2_11637, NM(810), SITE(5935)); !truthy(t8981) ? t8981 : Value(!truthy(suit2_11651)); }))) {
(void)f682(Value(function(w711, "", 0, {Value(reinterpret_cast<uint64_t>(c2_11631), 0), o_11636, line8_11650, Value(lw_11649)}, 2)), c2_11631, tilt2_11681, drop3_11678, bob_11676, px0_11682, py0_11683);
}
if (truthy(({ const Value t8982 = get(q2_11637, NM(811), SITE(5936)); !truthy(t8982) ? t8982 : Value(!truthy(suit2_11651)); }))) {
{
(void)({ const Value t8983 = base10_11654; set(c2_11631->v, NM(25), t8983, SITE(5937)); t8983; });
for (Walk t8984(legs_11689); t8984.next();) { Value l_11936 = t8984.now();
{
(void)({ const Value t8985 = c2_11631->v; invoke(t8985, NM(174), SITE(5938), nullptr, uint32_t(0)); });
(void)({ const Value t8986 = c2_11631->v; ({ const Value t8987[] = {element(element(get(l_11936, NM(236), SITE(5939)), 3.0), 0.0), add(element(element(get(l_11936, NM(236), SITE(5940)), 3.0), 1.0), Value(0.03)), Value(0.085), Value(0.0), Value(G.TAU16_1025)}; invoke(t8986, NM(190), SITE(5941), t8987, uint32_t(5)); }); });
(void)({ Value t8989 = c2_11631->v; ({ const Value t8988 = (truthy(get(l_11936, NM(352), SITE(5942))) ? shadeF_11710 : base10_11654); set(t8989, NM(25), t8988, SITE(5943)); t8988; }); });
(void)({ const Value t8990 = c2_11631->v; invoke(t8990, NM(176), SITE(5944), nullptr, uint32_t(0)); });
if ((near13_11647 && !truthy(get(l_11936, NM(352), SITE(5945))))) {
{
(void)({ Value t8992 = c2_11631->v; ({ const double t8991 = (num(al_11669) * 0.4); set(t8992, NM(45), Value(t8991), SITE(5946)); t8991; }); });
(void)({ const Value t8993 = line8_11650; set(c2_11631->v, NM(173), t8993, SITE(5947)); t8993; });
(void)({ const double t8994 = lw_11649; set(c2_11631->v, NM(177), Value(t8994), SITE(5948)); t8994; });
(void)({ const Value t8995 = c2_11631->v; invoke(t8995, NM(178), SITE(5949), nullptr, uint32_t(0)); });
(void)({ const Value t8996 = al_11669; set(c2_11631->v, NM(45), t8996, SITE(5950)); t8996; });
}
}
}
}
(void)({ const Value t8997 = base10_11654; set(c2_11631->v, NM(25), t8997, SITE(5951)); t8997; });
(void)({ const Value t8998 = c2_11631->v; invoke(t8998, NM(174), SITE(5952), nullptr, uint32_t(0)); });
for (Walk t8999(listed({listed({Value(0.3), Value(0.84), Value(0.26)}), listed({Value(0.44), Value(0.7), Value(0.2)}), listed({Value(0.12), Value(0.74), Value(0.22)}), listed({Value(0.42), Value(0.98), Value(0.2)})})); t8999.next();) { const Value t9000 = listOf(t8999.now()); Value X_11937 = element(t9000, 0.0); Value Y_11938 = element(t9000, 1.0); Value r_11939 = element(t9000, 2.0);
{
Value p_11940 = ({ const Value t9001[] = {X_11937, Y_11938}; call(R4_11686, undefined, t9001, uint32_t(2)); });
(void)({ const Value t9002 = c2_11631->v; ({ const Value t9003[] = {add(element(p_11940, 0.0), r_11939), element(p_11940, 1.0)}; invoke(t9002, NM(181), SITE(5953), t9003, uint32_t(2)); }); });
(void)({ const Value t9004 = c2_11631->v; ({ const Value t9005[] = {element(p_11940, 0.0), element(p_11940, 1.0), r_11939, Value(0.0), Value(G.TAU16_1025)}; invoke(t9004, NM(190), SITE(5954), t9005, uint32_t(5)); }); });
}
}
(void)({ const Value t9006 = c2_11631->v; invoke(t9006, NM(176), SITE(5955), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_11651)) {
(void)f682(Value(function(w712, "", 0, {Value(reinterpret_cast<uint64_t>(c2_11631), 0), suit2_11651, Value(fine_11646)}, 2)), c2_11631, tilt2_11681, drop3_11678, bob_11676, px0_11682, py0_11683);
}
if (truthy(({ const Value t9007 = get(q2_11637, NM(812), SITE(5956)); !truthy(t9007) ? t9007 : get(o_11636, NM(813), SITE(5957)); }))) {
{
Value X_11942 = ({ const Value t9008[] = {element(C6_11693, 0.0), element(N8_11698, 0.0), Value(0.62)}; call(G.mix3_225, undefined, t9008, uint32_t(3)); }); Value Y_11943 = ({ const Value t9009[] = {element(C6_11693, 1.0), element(N8_11698, 1.0), Value(0.62)}; call(G.mix3_225, undefined, t9009, uint32_t(3)); });
(void)({ Value t9012 = c2_11631->v; ({ const Value t9011 = ({ const Value t9010[] = {get(o_11636, NM(813), SITE(5958)), TX(508), Value(0.7)}; call(G.blend3_1040, undefined, t9010, uint32_t(3)); }); set(t9012, NM(173), t9011, SITE(5959)); t9011; }); });
(void)({ const double t9013 = 0.035; set(c2_11631->v, NM(177), Value(t9013), SITE(5960)); t9013; });
(void)({ const Value t9014 = c2_11631->v; invoke(t9014, NM(174), SITE(5961), nullptr, uint32_t(0)); });
(void)({ const Value t9015 = c2_11631->v; ({ const Value t9016[] = {Value((num(({ const Value t9017[] = {element(W9_11692, 0.0), element(N8_11698, 0.0), Value(0.7)}; call(G.mix3_225, undefined, t9017, uint32_t(3)); })) - 0.0)), add(({ const Value t9018[] = {element(W9_11692, 1.0), element(N8_11698, 1.0), Value(0.7)}; call(G.mix3_225, undefined, t9018, uint32_t(3)); }), Value(0.06))}; invoke(t9015, NM(181), SITE(5962), t9016, uint32_t(2)); }); });
(void)({ const Value t9019 = c2_11631->v; ({ const Value t9020[] = {add(X_11942, Value(0.02)), Value((num(Y_11943) - 0.02))}; invoke(t9019, NM(180), SITE(5963), t9020, uint32_t(2)); }); });
(void)({ const Value t9021 = c2_11631->v; invoke(t9021, NM(178), SITE(5964), nullptr, uint32_t(0)); });
(void)({ const Value t9022 = c2_11631->v; invoke(t9022, NM(174), SITE(5965), nullptr, uint32_t(0)); });
(void)({ const Value t9023 = c2_11631->v; ({ const Value t9024[] = {Value((num(X_11942) - 0.03)), Value((num(Y_11943) - 0.02))}; invoke(t9023, NM(181), SITE(5966), t9024, uint32_t(2)); }); });
(void)({ const Value t9025 = c2_11631->v; ({ const Value t9026[] = {add(X_11942, Value(0.05)), Value((num(Y_11943) - 0.02))}; invoke(t9025, NM(180), SITE(5967), t9026, uint32_t(2)); }); });
(void)({ const Value t9027 = c2_11631->v; ({ const Value t9028[] = {add(X_11942, Value(0.075)), Value((num(Y_11943) - 0.13))}; invoke(t9027, NM(180), SITE(5968), t9028, uint32_t(2)); }); });
(void)({ const Value t9029 = c2_11631->v; ({ const Value t9030[] = {Value((num(X_11942) - 0.055)), Value((num(Y_11943) - 0.13))}; invoke(t9029, NM(180), SITE(5969), t9030, uint32_t(2)); }); });
(void)({ const Value t9031 = c2_11631->v; invoke(t9031, NM(179), SITE(5970), nullptr, uint32_t(0)); });
(void)({ Value t9033 = c2_11631->v; ({ const Value t9032 = get(o_11636, NM(813), SITE(5971)); set(t9033, NM(25), t9032, SITE(5972)); t9032; }); });
(void)({ const Value t9034 = c2_11631->v; invoke(t9034, NM(176), SITE(5973), nullptr, uint32_t(0)); });
if (fine_11646) {
{
(void)({ const Value t9035 = line8_11650; set(c2_11631->v, NM(173), t9035, SITE(5974)); t9035; });
(void)({ const double t9036 = lw_11649; set(c2_11631->v, NM(177), Value(t9036), SITE(5975)); t9036; });
(void)({ const Value t9037 = c2_11631->v; invoke(t9037, NM(178), SITE(5976), nullptr, uint32_t(0)); });
}
}
}
}
(void)f683(Value(function(w713, "", 0, {q2_11637, Value(near13_11647), Value(px3_11641), Value(blink2_11664), Value(reinterpret_cast<uint64_t>(c2_11631), 0), ink_11658, hcol_11657, pat_11655, face5_11705, Value(fine_11646), al_11669, line8_11650, Value(lw_11649), Value(hs_11696), id_11643, o_11636, pale2_11659, other2_11656, base10_11654, chew_11665, Value(young2_11642), suit2_11651, T5_11644, itch_11663, eat_11670, name_11632, given3_11653, Value(m3_11640), Value(close3_11648), Value(flick22_11667), Value(flick3_11666), ha_11699, Value(step4_11645), Value(ph_11671)}, 2)), c2_11631, N8_11698, face5_11705, squeeze2_11704, hs_11696, ha_11699);
(void)({ const Value t9038 = c2_11631->v; invoke(t9038, NM(38), SITE(5977), nullptr, uint32_t(0)); });
return undefined;
}
// tail3 27666
Value f688(Value q2_11637, Value R4_11686, bool step4_11645, double ph_11671, Value T5_11644, Value id_11643, bool fine_11646, Value itch_11663, Value o_11636, double tilt2_11681, double m3_11640, Value base10_11654, Box* c2_11631, Value pat_11655, Value other2_11656, Value al_11669, Value line8_11650, double lw_11649, bool near13_11647) { Globals& G = *now_; 
Value t_11818 = get(q2_11637, NM(563), SITE(6082)); Value p_11819 = ({ Arr* t9257 = array(1); spread(t9257, get(t_11818, NM(236), SITE(6083))); const Value t9257r = call(R4_11686, undefined, t9257->a, uint32_t(t9257->n)); keep(t9257); t9257r; });
const Value t9258 = listOf(get(t_11818, NM(232), SITE(6084))); Value dx_11820 = element(t9258, 0.0); Value dy_11821 = element(t9258, 1.0);
double sw_11822 = ({ double t9265 = (step4_11645 ? (0.12 * num(({ const Value t9259[] = {Value((ph_11671 * G.TAU16_1025))}; call(G.sin3_1026, undefined, t9259, uint32_t(1)); }))) : 0.0); (t9265 + (truthy(get(t_11818, NM(818), SITE(6087))) ? (0.3 * num(({ const Value t9260[] = {add(Value((num(T5_11644) * 1.6)), id_11643)}; call(G.sin3_1026, undefined, t9260, uint32_t(1)); }))) : (fine_11646 ? (({ Value t9264 = ({ const Value t9261[] = {T5_11644, id_11643, Value(7.3), Value(0.55), Value(0.2), Value(0.7), Value(0.05), Value(7.0)}; call(G.spell_1065, undefined, t9261, uint32_t(8)); }); (num(t9264) * num(({ const Value t9262[] = {Value((num(T5_11644) * (truthy(({ const Value t9263 = get(t_11818, NM(817), SITE(6085)); truthy(t9263) ? t9263 : get(t_11818, NM(156), SITE(6086)); })) ? 5.0 : 9.0)))}; call(G.sin3_1026, undefined, t9262, uint32_t(1)); }))); }) * 0.5) : 0.0))); }); double wagd_11823 = (truthy(({ const Value t9269 = ({ const Value t9268 = get(q2_11637, NM(819), SITE(6089)); !truthy(t9268) ? t9268 : Value(!step4_11645); }); !truthy(t9269) ? t9269 : Value(!truthy(itch_11663)); })) ? (num(({ const Value t9266[] = {Value((num(({ const Value t9267 = get(o_11636, NM(783), SITE(6088)); truthy(t9267) ? t9267 : Value(0.0); })) * 1.7))}; call(G.sin3_1026, undefined, t9266, uint32_t(1)); })) * 0.16) : 0.0); double a2_11824 = (sw_11822 + wagd_11823); Value l_11825 = ({ const Value t9270[] = {dx_11820, dy_11821}; call(G.hypot3_1033, undefined, t9270, uint32_t(2)); }); Value b_11826 = ({ Value t9272 = add(add(({ const Value t9271[] = {dy_11821, dx_11820}; call(G.atan2_1032, undefined, t9271, uint32_t(2)); }), Value(a2_11824)), Value((tilt2_11681 * 0.6))); add(t9272, Value((truthy(get(o_11636, NM(791), SITE(6090))) ? (-0.5) : 0.0))); }); Value ex_11827 = ({ Value t9274 = element(p_11819, 0.0); add(t9274, Value((num(({ const Value t9273[] = {b_11826}; call(G.cos3_1027, undefined, t9273, uint32_t(1)); })) * num(l_11825)))); }); Value ey_11828 = ({ const Value t9275[] = {Value(0.03), ({ Value t9277 = element(p_11819, 1.0); add(t9277, Value((num(({ const Value t9276[] = {b_11826}; call(G.sin3_1026, undefined, t9276, uint32_t(1)); })) * num(l_11825)))); })}; call(G.max3_1029, undefined, t9275, uint32_t(2)); }); double mx_11829 = ({ Value t9279 = ({ Value t9278 = element(p_11819, 0.0); add(t9278, Value((num(dx_11820) * 0.5))); }); (num(t9279) - (less(dy_11821, Value(0.0), 0) ? 0.08 : 0.0)); }); Value my_11830 = ({ Value t9281 = ({ Value t9280 = element(p_11819, 1.0); add(t9280, Value((num(dy_11821) * 0.5))); }); add(t9281, Value((less(dy_11821, Value(0.0), 0) ? 0.04 : 0.0))); });
Value w_11831 = ({ const Value t9282[] = {get(t_11818, NM(4), SITE(6091)), Value((0.7 / m3_11640))}; call(G.max3_1029, undefined, t9282, uint32_t(2)); });
(void)({ const Value t9283 = base10_11654; set(c2_11631->v, NM(173), t9283, SITE(6092)); t9283; });
(void)({ const Value t9284 = base10_11654; set(c2_11631->v, NM(25), t9284, SITE(6093)); t9284; });
if (truthy(({ const Value t9287 = ({ const Value t9286 = ({ const Value t9285 = get(t_11818, NM(820), SITE(6094)); truthy(t9285) ? t9285 : get(t_11818, NM(156), SITE(6095)); }); truthy(t9286) ? t9286 : get(t_11818, NM(806), SITE(6096)); }); truthy(t9287) ? t9287 : get(t_11818, NM(665), SITE(6097)); }))) {
{
Value n3_11832 = listed({Value((-(num(ey_11828) - num(element(p_11819, 1.0))))), Value((num(ex_11827) - num(element(p_11819, 0.0))))}); Value d_11833 = ({ const Value t9289 = ({ Arr* t9288 = array(1); spread(t9288, n3_11832); const Value t9288r = call(G.hypot3_1033, undefined, t9288->a, uint32_t(t9288->n)); keep(t9288); t9288r; }); truthy(t9289) ? t9289 : Value(1.0); }); double u_11834 = ((num(element(n3_11832, 0.0)) / num(d_11833)) * num(w_11831)); double v_11835 = ((num(element(n3_11832, 1.0)) / num(d_11833)) * num(w_11831));
(void)({ const Value t9290 = c2_11631->v; invoke(t9290, NM(174), SITE(6098), nullptr, uint32_t(0)); });
(void)({ const Value t9291 = c2_11631->v; ({ const Value t9292[] = {add(element(p_11819, 0.0), Value(0.06)), element(p_11819, 1.0)}; invoke(t9291, NM(181), SITE(6099), t9292, uint32_t(2)); }); });
(void)({ const Value t9293 = c2_11631->v; ({ const Value t9294[] = {Value((mx_11829 + (u_11834 * 1.5))), add(my_11830, Value((v_11835 * 1.5))), ex_11827, ey_11828}; invoke(t9293, NM(227), SITE(6100), t9294, uint32_t(4)); }); });
(void)({ const Value t9295 = c2_11631->v; ({ const Value t9296[] = {Value((mx_11829 - (u_11834 * 1.5))), Value((num(my_11830) - (v_11835 * 1.5))), add(element(p_11819, 0.0), Value(0.05)), Value((num(element(p_11819, 1.0)) - 0.05))}; invoke(t9295, NM(227), SITE(6101), t9296, uint32_t(4)); }); });
(void)({ const Value t9297 = c2_11631->v; invoke(t9297, NM(179), SITE(6102), nullptr, uint32_t(0)); });
(void)({ Value t9300 = c2_11631->v; ({ const Value t9299 = (truthy(get(t_11818, NM(156), SITE(6103))) ? (equal(pat_11655, TX(506)) ? other2_11656 : ({ const Value t9298[] = {base10_11654, TX(486), Value((equal(pat_11655, TX(491)) ? 0.2 : 0.6))}; call(G.blend3_1040, undefined, t9298, uint32_t(3)); })) : base10_11654); set(t9300, NM(25), t9299, SITE(6104)); t9299; }); });
if (fine_11646) {
{
(void)({ Value t9302 = c2_11631->v; ({ const double t9301 = (num(al_11669) * 0.55); set(t9302, NM(45), Value(t9301), SITE(6105)); t9301; }); });
(void)({ const Value t9303 = line8_11650; set(c2_11631->v, NM(173), t9303, SITE(6106)); t9303; });
(void)({ const double t9304 = (lw_11649 * 2.0); set(c2_11631->v, NM(177), Value(t9304), SITE(6107)); t9304; });
(void)({ const Value t9305 = c2_11631->v; invoke(t9305, NM(178), SITE(6108), nullptr, uint32_t(0)); });
(void)({ const Value t9306 = al_11669; set(c2_11631->v, NM(45), t9306, SITE(6109)); t9306; });
}
}
(void)({ const Value t9307 = c2_11631->v; invoke(t9307, NM(176), SITE(6110), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9308 = get(t_11818, NM(547), SITE(6111)); !truthy(t9308) ? t9308 : Value(fine_11646); }))) {
{
(void)({ const Value t9309 = c2_11631->v; invoke(t9309, NM(31), SITE(6112), nullptr, uint32_t(0)); });
(void)({ const Value t9310 = c2_11631->v; invoke(t9310, NM(305), SITE(6113), nullptr, uint32_t(0)); });
(void)({ const Value t9311 = c2_11631->v; invoke(t9311, NM(174), SITE(6114), nullptr, uint32_t(0)); });
(void)({ const Value t9312 = c2_11631->v; ({ const Value t9313[] = {ex_11827, ey_11828, Value((num(l_11825) * 0.3)), Value(0.0), Value(G.TAU16_1025)}; invoke(t9312, NM(190), SITE(6115), t9313, uint32_t(5)); }); });
(void)({ Value t9317 = c2_11631->v; ({ const Value t9316 = (truthy(get(o_11636, NM(306), SITE(6119))) ? ({ const Value t9314 = o_11636; ({ const Value t9315[] = {get(t_11818, NM(547), SITE(6116))}; invoke(t9314, NM(306), SITE(6117), t9315, uint32_t(1)); }); }) : get(t_11818, NM(547), SITE(6118))); set(t9317, NM(25), t9316, SITE(6120)); t9316; }); });
(void)({ const Value t9318 = c2_11631->v; invoke(t9318, NM(176), SITE(6121), nullptr, uint32_t(0)); });
(void)({ const Value t9319 = c2_11631->v; invoke(t9319, NM(38), SITE(6122), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9320 = get(t_11818, NM(214), SITE(6123)); !truthy(t9320) ? t9320 : Value(fine_11646); }))) {
{
(void)({ const Value t9321 = c2_11631->v; invoke(t9321, NM(31), SITE(6124), nullptr, uint32_t(0)); });
(void)({ const Value t9322 = c2_11631->v; invoke(t9322, NM(305), SITE(6125), nullptr, uint32_t(0)); });
(void)({ Value t9325 = c2_11631->v; ({ const Value t9324 = ({ const Value t9323[] = {base10_11654, TX(486), Value(0.7)}; call(G.blend3_1040, undefined, t9323, uint32_t(3)); }); set(t9325, NM(173), t9324, SITE(6126)); t9324; }); });
(void)({ Value t9327 = c2_11631->v; ({ const double t9326 = (num(l_11825) * 0.09); set(t9327, NM(177), Value(t9326), SITE(6127)); t9326; }); });
{ double i_11836 = 1.0;
for (; (i_11836 < 6.0); (i_11836 = (i_11836 + 1.0))) {
{
double f3_11837 = (i_11836 / 5.4); Value X_11838 = ({ const Value t9329[] = {element(p_11819, 0.0), ex_11827, Value(f3_11837)}; call(G.mix3_225, undefined, t9329, uint32_t(3)); }); Value Y_11839 = ({ const Value t9330[] = {element(p_11819, 1.0), ey_11828, Value(f3_11837)}; call(G.mix3_225, undefined, t9330, uint32_t(3)); });
(void)({ const Value t9331 = c2_11631->v; invoke(t9331, NM(174), SITE(6128), nullptr, uint32_t(0)); });
(void)({ const Value t9332 = c2_11631->v; ({ const Value t9333[] = {add(X_11838, Value((u_11834 * 2.4))), add(Y_11839, Value((v_11835 * 2.4)))}; invoke(t9332, NM(181), SITE(6129), t9333, uint32_t(2)); }); });
(void)({ const Value t9334 = c2_11631->v; ({ const Value t9335[] = {Value((num(X_11838) - (u_11834 * 2.4))), Value((num(Y_11839) - (v_11835 * 2.4)))}; invoke(t9334, NM(180), SITE(6130), t9335, uint32_t(2)); }); });
(void)({ const Value t9336 = c2_11631->v; invoke(t9336, NM(178), SITE(6131), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t9337 = c2_11631->v; invoke(t9337, NM(38), SITE(6132), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_11818, NM(47), SITE(6133)))) {
{
(void)({ const Value t9338 = c2_11631->v; invoke(t9338, NM(174), SITE(6134), nullptr, uint32_t(0)); });
(void)({ const Value t9339 = c2_11631->v; ({ const Value t9340[] = {add(element(p_11819, 0.0), Value(0.06)), add(element(p_11819, 1.0), Value(0.12)), Value(0.12), Value((-2.4)), Value(1.9)}; invoke(t9339, NM(190), SITE(6135), t9340, uint32_t(5)); }); });
(void)({ Value t9342 = c2_11631->v; ({ const double t9341 = (num(w_11831) * 1.6); set(t9342, NM(177), Value(t9341), SITE(6136)); t9341; }); });
(void)({ const Value t9343 = c2_11631->v; invoke(t9343, NM(178), SITE(6137), nullptr, uint32_t(0)); });
if (near13_11647) {
{
(void)({ const Value t9344 = c2_11631->v; invoke(t9344, NM(174), SITE(6138), nullptr, uint32_t(0)); });
(void)({ const Value t9345 = c2_11631->v; ({ const Value t9346[] = {add(element(p_11819, 0.0), Value(0.06)), add(element(p_11819, 1.0), Value(0.12)), Value(0.1), Value((-1.2)), Value(1.4)}; invoke(t9345, NM(190), SITE(6139), t9346, uint32_t(5)); }); });
(void)({ const Value t9347 = other2_11656; set(c2_11631->v, NM(173), t9347, SITE(6140)); t9347; });
(void)({ Value t9349 = c2_11631->v; ({ const double t9348 = (num(w_11831) * 0.6); set(t9349, NM(177), Value(t9348), SITE(6141)); t9348; }); });
(void)({ const Value t9350 = c2_11631->v; invoke(t9350, NM(178), SITE(6142), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_11818, NM(821), SITE(6143)))) {
{
(void)({ const Value t9351 = c2_11631->v; invoke(t9351, NM(174), SITE(6144), nullptr, uint32_t(0)); });
(void)({ const Value t9352 = c2_11631->v; ({ const Value t9353[] = {add(element(p_11819, 0.0), Value(0.03)), element(p_11819, 1.0)}; invoke(t9352, NM(181), SITE(6145), t9353, uint32_t(2)); }); });
(void)({ const Value t9354 = c2_11631->v; ({ const Value t9355[] = {Value((num(element(p_11819, 0.0)) - 0.16)), add(element(p_11819, 1.0), Value(0.02)), Value((num(element(p_11819, 0.0)) - 0.13)), add(element(p_11819, 1.0), Value(0.16)), Value((num(element(p_11819, 0.0)) - 0.06)), add(element(p_11819, 1.0), Value(0.1))}; invoke(t9354, NM(228), SITE(6146), t9355, uint32_t(6)); }); });
(void)({ const Value t9356 = c2_11631->v; ({ const Value t9357[] = {Value((num(element(p_11819, 0.0)) - 0.02)), add(element(p_11819, 1.0), Value(0.04)), Value((num(element(p_11819, 0.0)) - 0.12)), Value((num(element(p_11819, 1.0)) - 0.02)), Value((num(element(p_11819, 0.0)) - 0.17)), add(add(element(p_11819, 1.0), Value(0.05)), Value((0.03 * a2_11824)))}; invoke(t9356, NM(228), SITE(6147), t9357, uint32_t(6)); }); });
(void)({ const Value t9358 = w_11831; set(c2_11631->v, NM(177), t9358, SITE(6148)); t9358; });
(void)({ const Value t9359 = c2_11631->v; invoke(t9359, NM(178), SITE(6149), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t9360 = c2_11631->v; invoke(t9360, NM(174), SITE(6150), nullptr, uint32_t(0)); });
(void)({ const Value t9361 = c2_11631->v; ({ const Value t9362[] = {add(element(p_11819, 0.0), Value(0.04)), Value((num(element(p_11819, 1.0)) - 0.01))}; invoke(t9361, NM(181), SITE(6151), t9362, uint32_t(2)); }); });
(void)({ const Value t9363 = c2_11631->v; ({ const Value t9364[] = {Value(mx_11829), my_11830, ex_11827, ey_11828}; invoke(t9363, NM(227), SITE(6152), t9364, uint32_t(4)); }); });
(void)({ Value t9366 = c2_11631->v; ({ const double t9365 = (num(w_11831) * 1.7); set(t9366, NM(177), Value(t9365), SITE(6153)); t9365; }); });
(void)({ const Value t9367 = c2_11631->v; invoke(t9367, NM(178), SITE(6154), nullptr, uint32_t(0)); });
if (truthy(get(t_11818, NM(817), SITE(6155)))) {
{
(void)({ const Value t9368 = c2_11631->v; invoke(t9368, NM(174), SITE(6156), nullptr, uint32_t(0)); });
(void)({ const Value t9369 = c2_11631->v; ({ const Value t9370[] = {ex_11827, Value((num(ey_11828) - (num(get(t_11818, NM(817), SITE(6157))) * 0.6))), Value((num(get(t_11818, NM(817), SITE(6158))) * 0.7)), Value((num(get(t_11818, NM(817), SITE(6159))) * 1.7)), Value((a2_11824 * 0.5)), Value(0.0), Value(G.TAU16_1025)}; invoke(t9369, NM(175), SITE(6160), t9370, uint32_t(7)); }); });
(void)({ Value t9373 = c2_11631->v; ({ const Value t9372 = ({ const Value t9371[] = {base10_11654, TX(525), Value(0.5)}; call(G.blend3_1040, undefined, t9371, uint32_t(3)); }); set(t9373, NM(25), t9372, SITE(6161)); t9372; }); });
(void)({ const Value t9374 = c2_11631->v; invoke(t9374, NM(176), SITE(6162), nullptr, uint32_t(0)); });
}
}
if (truthy(get(t_11818, NM(822), SITE(6163)))) {
{
(void)({ const Value t9375 = c2_11631->v; invoke(t9375, NM(174), SITE(6164), nullptr, uint32_t(0)); });
(void)({ const Value t9376 = c2_11631->v; ({ const Value t9377[] = {ex_11827, ey_11828, get(t_11818, NM(822), SITE(6165)), Value(0.0), Value(G.TAU16_1025)}; invoke(t9376, NM(190), SITE(6166), t9377, uint32_t(5)); }); });
(void)({ const Value t9378 = c2_11631->v; invoke(t9378, NM(176), SITE(6167), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9380 = ({ const Value t9379 = get(t_11818, NM(818), SITE(6168)); !truthy(t9379) ? t9379 : get(t_11818, NM(547), SITE(6169)); }); !truthy(t9380) ? t9380 : Value(fine_11646); }))) {
{
(void)({ const Value t9381 = c2_11631->v; invoke(t9381, NM(174), SITE(6170), nullptr, uint32_t(0)); });
(void)({ const Value t9382 = c2_11631->v; ({ const Value t9383[] = {ex_11827, ey_11828, Value((num(w_11831) * 0.9)), Value(0.0), Value(G.TAU16_1025)}; invoke(t9382, NM(190), SITE(6171), t9383, uint32_t(5)); }); });
(void)({ Value t9385 = c2_11631->v; ({ const Value t9384 = get(t_11818, NM(547), SITE(6172)); set(t9385, NM(25), t9384, SITE(6173)); t9384; }); });
(void)({ const Value t9386 = c2_11631->v; invoke(t9386, NM(176), SITE(6174), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hare 29707
Value f754(Value c2_12373, Value x_12374, Value y_12375, Value m0_12376, Value o_12377) { Globals& G = *now_; 
Value K_12378 = f729(c2_12373, x_12374, y_12375, m0_12376, o_12377); const Value t11686 = K_12378; needObject(t11686); Value id_12379 = get(t11686, NM(49), SITE(7552)); Value T5_12380 = get(t11686, NM(550), SITE(7553)); Value base10_12381 = get(t11686, NM(113), SITE(7554)); Value near13_12382 = get(t11686, NM(212), SITE(7555)); Value fine_12383 = get(t11686, NM(858), SITE(7556)); Value close3_12384 = get(t11686, NM(859), SITE(7557)); Value al_12385 = get(t11686, NM(287), SITE(7558)); Value eat_12386 = get(t11686, NM(790), SITE(7559)); Value far7_12387 = get(t11686, NM(352), SITE(7560)); bool go4_12388 = ({ Value t11687 = get(o_12377, NM(136), SITE(7561)); !equal(t11687, ({ 0.0; undefined; })); }); double f3_12389 = (go4_12388 ? Jmod((Jmod(({ Value t11688 = get(o_12377, NM(136), SITE(7562)); (num(t11688) / G.TAU17_1077); }), 1.0) + 1.0), 1.0) : 0.0); double big3_12390 = (truthy(get(o_12377, NM(351), SITE(7563))) ? 1.0 : 0.62); Value tall2_12391 = (truthy(({ const Value t11690 = get(K_12378, NM(789), SITE(7565)); truthy(t11690) ? t11690 : eat_12386; })) ? Value(0.0) : (truthy(get(o_12377, NM(116), SITE(7564))) ? Value(0.0) : ({ const Value t11689[] = {T5_12380, id_12379, Value(17.0), Value(0.5), Value(0.25), Value(0.75), Value(0.05), Value(1.0)}; call(G.spell_1065, undefined, t11689, uint32_t(8)); }))); Value belly_12392 = ({ const Value t11691[] = {base10_12381, TX(646), Value(0.7)}; call(G.blend3_1040, undefined, t11691, uint32_t(3)); }); Value tip2_12393 = ({ const Value t11692[] = {base10_12381, TX(647), Value(0.86)}; call(G.blend3_1040, undefined, t11692, uint32_t(3)); });
Value s2_12394 = (go4_12388 ? ({ const Value t11693[] = {Value(1.0), Value((0.5 - (0.5 * num(({ const Value t11694[] = {Value((f3_12389 * G.TAU17_1077))}; call(G.cos4_1079, undefined, t11694, uint32_t(1)); }))))), Value((0.4 + (0.6 * big3_12390)))}; call(G.mix3_225, undefined, t11693, uint32_t(3)); }) : Value(0.0)); double E2_12395 = (go4_12388 ? (0.5 - (0.5 * num(({ const Value t11695[] = {Value((f3_12389 * G.TAU17_1077))}; call(G.cos4_1079, undefined, t11695, uint32_t(1)); })))) : 0.0); double air_12396 = (go4_12388 ? (big3_12390 * (0.05 + (0.034 * num(({ const Value t11696[] = {Value(((f3_12389 * G.TAU17_1077) * 2.0))}; call(G.cos4_1079, undefined, t11696, uint32_t(1)); }))))) : 0.0); Value B13_12397 = ({ const Value t11700 = (go4_12388 ? ({ const Value t11697[] = {get(G.H__1104, NM(738), SITE(7566)), get(G.H__1104, NM(90), SITE(7567)), Value((E2_12395 * (0.45 + (0.55 * big3_12390))))}; call(G.between_1088, undefined, t11697, uint32_t(3)); }) : (truthy(eat_12386) ? ({ const Value t11698[] = {get(G.H__1104, NM(798), SITE(7568)), get(G.H__1104, NM(468), SITE(7569)), eat_12386}; call(G.between_1088, undefined, t11698, uint32_t(3)); }) : ({ const Value t11699[] = {get(G.H__1104, NM(798), SITE(7570)), get(G.H__1104, NM(665), SITE(7571)), tall2_12391}; call(G.between_1088, undefined, t11699, uint32_t(3)); }))); ({ const Value t11701[] = {Value(function(w755, "", 1, {Value(air_12396)}, 2))}; invoke(t11700, NM(16), SITE(7572), t11701, uint32_t(1)); }); }); Value st4_12398 = element(B13_12397, 3.0); Value fr_12399 = element(B13_12397, 7.0);


(void)f757(1.0, c2_12373, go4_12388, B13_12397, fr_12399, tall2_12391, eat_12386, f3_12389, big3_12390);
(void)({ const Value t11702 = K_12378; invoke(t11702, NM(47), SITE(7573), nullptr, uint32_t(0)); });
(void)({ const Value t11703 = K_12378; ({ const Value t11704[] = {far7_12387}; invoke(t11703, NM(176), SITE(7574), t11704, uint32_t(1)); }); });
Value t_12402 = listed({Value((num(({ const Value t11705[] = {element(element(B13_12397, 1.0), 0.0), element(element(B13_12397, 2.0), 0.0), Value(0.3)}; call(G.mix3_225, undefined, t11705, uint32_t(3)); })) - 0.012)), ({ const Value t11706[] = {element(element(B13_12397, 1.0), 1.0), element(element(B13_12397, 2.0), 1.0), Value(0.3)}; call(G.mix3_225, undefined, t11706, uint32_t(3)); })});
(void)({ const Value t11707 = c2_12373; invoke(t11707, NM(174), SITE(7575), nullptr, uint32_t(0)); });
(void)({ const Value t11708 = c2_12373; ({ const Value t11709[] = {element(t_12402, 0.0), element(t_12402, 1.0), Value(0.04), Value(0.024), Value((go4_12388 ? (-0.5) : 0.5)), Value(0.0), Value(G.TAU17_1077)}; invoke(t11708, NM(175), SITE(7576), t11709, uint32_t(7)); }); });
(void)({ const Value t11710 = K_12378; invoke(t11710, NM(47), SITE(7577), nullptr, uint32_t(0)); });
(void)({ const Value t11711 = K_12378; ({ const Value t11712[] = {belly_12392}; invoke(t11711, NM(176), SITE(7578), t11712, uint32_t(1)); }); });
(void)({ const Value t11713 = c2_12373; invoke(t11713, NM(174), SITE(7579), nullptr, uint32_t(0)); });
(void)({ const Value t11714 = c2_12373; ({ const Value t11715[] = {Value((num(element(t_12402, 0.0)) - 0.002)), add(element(t_12402, 1.0), Value(0.011)), Value(0.034), Value(0.013), Value((go4_12388 ? (-0.5) : 0.4)), Value(0.0), Value(G.TAU17_1077)}; invoke(t11714, NM(175), SITE(7580), t11715, uint32_t(7)); }); });
(void)({ const Value t11716 = K_12378; ({ const Value t11717[] = {tip2_12393}; invoke(t11716, NM(176), SITE(7581), t11717, uint32_t(1)); }); });
Value N8_12403 = (go4_12388 ? listed({Value((num(element(fr_12399, 0.0)) - 0.012)), add(element(fr_12399, 1.0), Value(0.015))}) : listed({({ const Value t11718[] = {({ const Value t11719[] = {Value(0.128), Value(0.178), eat_12386}; call(G.mix3_225, undefined, t11719, uint32_t(3)); }), Value(0.042), tall2_12391}; call(G.mix3_225, undefined, t11718, uint32_t(3)); }), ({ const Value t11720[] = {({ const Value t11721[] = {Value(0.275), Value(0.165), eat_12386}; call(G.mix3_225, undefined, t11721, uint32_t(3)); }), Value(0.405), tall2_12391}; call(G.mix3_225, undefined, t11720, uint32_t(3)); })})); Value turn5_12404 = (go4_12388 ? Value(((-0.12) + (0.1 * E2_12395))) : ({ Value t11723 = ({ const Value t11722[] = {Value((-0.12)), Value((-0.72)), eat_12386}; call(G.mix3_225, undefined, t11722, uint32_t(3)); }); add(t11723, Value((0.06 * num(tall2_12391)))); }));
if ((go4_12388 || less(tall2_12391, Value(0.3), 0))) {
{
(void)f757((go4_12388 ? 0.0 : 2.0), c2_12373, go4_12388, B13_12397, fr_12399, tall2_12391, eat_12386, f3_12389, big3_12390);
(void)({ const Value t11724 = K_12378; invoke(t11724, NM(47), SITE(7582), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11725 = c2_12373; invoke(t11725, NM(174), SITE(7583), nullptr, uint32_t(0)); });
(void)({ const Value t11726[] = {c2_12373, B13_12397}; call(G.trace_1087, undefined, t11726, uint32_t(2)); });
(void)({ const Value t11727 = K_12378; invoke(t11727, NM(47), SITE(7584), nullptr, uint32_t(0)); });
(void)({ const Value t11728 = K_12378; ({ const Value t11729[] = {base10_12381}; invoke(t11728, NM(176), SITE(7585), t11729, uint32_t(1)); }); });
(void)({ const Value t11730 = K_12378; ({ const Value t11731[] = {Value(((0.3 + air_12396) + (num(tall2_12391) * 0.1))), Value(0.2), Value(0.13)}; invoke(t11730, NM(862), SITE(7586), t11731, uint32_t(3)); }); });
if (truthy(fine_12383)) {
{
(void)({ const Value t11732 = c2_12373; invoke(t11732, NM(174), SITE(7587), nullptr, uint32_t(0)); });
(void)({ const Value t11733[] = {c2_12373, listed({element(B13_12397, 9.0), listed({Value((num(({ const Value t11734[] = {element(element(B13_12397, 9.0), 0.0), element(element(B13_12397, 8.0), 0.0), Value(0.5)}; call(G.mix3_225, undefined, t11734, uint32_t(3)); })) - 0.012)), add(({ const Value t11735[] = {element(element(B13_12397, 9.0), 1.0), element(element(B13_12397, 8.0), 1.0), Value(0.5)}; call(G.mix3_225, undefined, t11735, uint32_t(3)); }), Value(0.004))}), listed({({ const Value t11736[] = {element(element(B13_12397, 9.0), 0.0), element(element(B13_12397, 10.0), 0.0), Value(0.4)}; call(G.mix3_225, undefined, t11736, uint32_t(3)); }), add(({ const Value t11737[] = {element(element(B13_12397, 9.0), 1.0), element(element(B13_12397, 10.0), 1.0), Value(0.4)}; call(G.mix3_225, undefined, t11737, uint32_t(3)); }), Value(0.035))}), listed({({ const Value t11738[] = {element(element(B13_12397, 10.0), 0.0), element(element(B13_12397, 11.0), 0.0), Value(0.4)}; call(G.mix3_225, undefined, t11738, uint32_t(3)); }), add(({ const Value t11739[] = {element(element(B13_12397, 10.0), 1.0), element(element(B13_12397, 11.0), 1.0), Value(0.4)}; call(G.mix3_225, undefined, t11739, uint32_t(3)); }), Value(0.03))}), listed({Value((num(element(element(B13_12397, 11.0), 0.0)) - 0.05)), add(element(element(B13_12397, 11.0), 1.0), Value(0.012))}), element(B13_12397, 11.0), element(B13_12397, 10.0)})}; call(G.trace_1087, undefined, t11733, uint32_t(2)); });
(void)({ const Value t11740 = K_12378; ({ const Value t11741[] = {({ const Value t11742[] = {base10_12381, TX(646), Value(0.55)}; call(G.blend3_1040, undefined, t11742, uint32_t(3)); })}; invoke(t11740, NM(176), SITE(7588), t11741, uint32_t(1)); }); });
}
}
if (!go4_12388) {
{
(void)({ const Value t11743 = c2_12373; invoke(t11743, NM(174), SITE(7589), nullptr, uint32_t(0)); });
(void)({ const Value t11744[] = {c2_12373, listed({listed({Value((-0.262)), Value(0.035)}), listed({Value((-0.285)), Value(0.1)}), listed({Value((-0.24)), Value(0.175)}), listed({Value((-0.16)), Value(0.2)}), listed({Value((-0.075)), Value(0.175)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.08)), Value(0.045)}), listed({Value((-0.17)), Value(0.022)})})}; call(G.trace_1087, undefined, t11744, uint32_t(2)); });
(void)({ const Value t11745 = K_12378; ({ const Value t11746[] = {base10_12381}; invoke(t11745, NM(176), SITE(7590), t11746, uint32_t(1)); }); });
(void)({ const Value t11747 = K_12378; ({ const Value t11748[] = {Value(0.24), Value(0.22)}; invoke(t11747, NM(862), SITE(7591), t11748, uint32_t(2)); }); });
if (truthy(near13_12382)) {
{
(void)({ const Value t11749 = c2_12373; invoke(t11749, NM(174), SITE(7592), nullptr, uint32_t(0)); });
(void)({ const Value t11750 = c2_12373; ({ const Value t11751[] = {Value((-0.2)), Value(0.195)}; invoke(t11750, NM(181), SITE(7593), t11751, uint32_t(2)); }); });
(void)({ const Value t11752 = c2_12373; ({ const Value t11753[] = {Value((-0.1)), Value(0.215), Value((-0.03)), Value(0.15), Value((-0.052)), Value(0.085)}; invoke(t11752, NM(228), SITE(7594), t11753, uint32_t(6)); }); });
(void)({ const Value t11754 = c2_12373; ({ const Value t11755[] = {Value((-0.06)), Value(0.055), Value((-0.085)), Value(0.042)}; invoke(t11754, NM(227), SITE(7595), t11755, uint32_t(4)); }); });
(void)({ const Value t11756 = K_12378; ({ const Value t11757[] = {TX(648), Value(0.006)}; invoke(t11756, NM(322), SITE(7596), t11757, uint32_t(2)); }); });
}
}
}
}
if (!go4_12388) {
{
(void)f757(2.0, c2_12373, go4_12388, B13_12397, fr_12399, tall2_12391, eat_12386, f3_12389, big3_12390);
if (less(tall2_12391, Value(0.3), 3)) {
(void)({ const Value t11758 = K_12378; invoke(t11758, NM(47), SITE(7597), nullptr, uint32_t(0)); });
}
(void)({ const Value t11759 = K_12378; ({ const Value t11760[] = {base10_12381}; invoke(t11759, NM(176), SITE(7598), t11760, uint32_t(1)); }); });
(void)({ const Value t11761 = K_12378; ({ const Value t11762[] = {Value((0.24 + (num(tall2_12391) * 0.16))), Value(0.16)}; invoke(t11761, NM(862), SITE(7599), t11762, uint32_t(2)); }); });
(void)f757(0.0, c2_12373, go4_12388, B13_12397, fr_12399, tall2_12391, eat_12386, f3_12389, big3_12390);
(void)({ const Value t11763 = K_12378; invoke(t11763, NM(47), SITE(7600), nullptr, uint32_t(0)); });
(void)({ const Value t11764 = K_12378; ({ const Value t11765[] = {({ const Value t11766[] = {base10_12381, TX(646), Value(0.12)}; call(G.blend3_1040, undefined, t11766, uint32_t(3)); })}; invoke(t11764, NM(176), SITE(7601), t11765, uint32_t(1)); }); });
if (truthy(({ const Value t11767 = near13_12382; !truthy(t11767) ? t11767 : Value(less(tall2_12391, Value(0.3), 0)); }))) {
{
(void)({ const Value t11768 = c2_12373; invoke(t11768, NM(174), SITE(7602), nullptr, uint32_t(0)); });
(void)({ const Value t11769 = c2_12373; ({ const Value t11770[] = {Value(0.085), Value(0.1)}; invoke(t11769, NM(181), SITE(7603), t11770, uint32_t(2)); }); });
(void)({ const Value t11771 = c2_12373; ({ const Value t11772[] = {Value(0.07), Value(0.16), Value(0.1), Value(0.21)}; invoke(t11771, NM(227), SITE(7604), t11772, uint32_t(4)); }); });
(void)({ const Value t11773 = K_12378; ({ const Value t11774[] = {TX(649), Value(0.006)}; invoke(t11773, NM(322), SITE(7605), t11774, uint32_t(2)); }); });
}
}
}
} else {
{
(void)f757(0.0, c2_12373, go4_12388, B13_12397, fr_12399, tall2_12391, eat_12386, f3_12389, big3_12390);
(void)({ const Value t11775 = K_12378; ({ const Value t11776[] = {base10_12381}; invoke(t11775, NM(176), SITE(7606), t11776, uint32_t(1)); }); });
(void)({ const Value t11777 = K_12378; ({ const Value t11778[] = {Value((0.24 + air_12396)), Value(0.16)}; invoke(t11777, NM(862), SITE(7607), t11778, uint32_t(2)); }); });
}
}
(void)({ const Value t11779 = c2_12373; invoke(t11779, NM(174), SITE(7608), nullptr, uint32_t(0)); });
(void)({ Value t11784 = listed({listed({({ const Value t11780[] = {element(element(B13_12397, 5.0), 0.0), element(element(B13_12397, 7.0), 0.0), Value(0.55)}; call(G.mix3_225, undefined, t11780, uint32_t(3)); }), ({ const Value t11781[] = {element(element(B13_12397, 5.0), 1.0), element(element(B13_12397, 8.0), 1.0), Value(0.4)}; call(G.mix3_225, undefined, t11781, uint32_t(3)); })}), listed({Value((num(({ const Value t11782[] = {element(fr_12399, 0.0), element(N8_12403, 0.0), Value(0.55)}; call(G.mix3_225, undefined, t11782, uint32_t(3)); })) - 0.01)), Value((num(({ const Value t11783[] = {element(fr_12399, 1.0), element(N8_12403, 1.0), Value(0.5)}; call(G.mix3_225, undefined, t11783, uint32_t(3)); })) - 0.012))}), listed({add(element(N8_12403, 0.0), Value(0.004)), add(element(N8_12403, 1.0), Value(0.018))})}); f676(c2_12373, t11784, listed({Value(0.074), Value(0.06), Value(0.044)})); });
(void)({ const Value t11785 = K_12378; ({ const Value t11786[] = {base10_12381}; invoke(t11785, NM(176), SITE(7609), t11786, uint32_t(1)); }); });
(void)({ const Value t11787 = c2_12373; invoke(t11787, NM(31), SITE(7610), nullptr, uint32_t(0)); });
(void)({ const Value t11788 = c2_12373; ({ const Value t11789[] = {element(N8_12403, 0.0), element(N8_12403, 1.0)}; invoke(t11788, NM(195), SITE(7611), t11789, uint32_t(2)); }); });
(void)({ const Value t11790 = c2_12373; ({ const Value t11791[] = {turn5_12404}; invoke(t11790, NM(583), SITE(7612), t11791, uint32_t(1)); }); });
double hs_12405 = (truthy(get(K_12378, NM(860), SITE(7613))) ? 1.2 : 1.0);
(void)({ const Value t11792 = c2_12373; ({ const Value t11793[] = {Value(hs_12405), Value(hs_12405)}; invoke(t11792, NM(170), SITE(7614), t11793, uint32_t(2)); }); });
double fl_12406 = (truthy(near13_12382) ? (({ Value t11796 = ({ const Value t11794[] = {T5_12380, id_12379, Value(3.7), Value(0.5), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_1065, undefined, t11794, uint32_t(8)); }); (num(t11796) * num(({ const Value t11795[] = {Value((num(T5_12380) * 30.0))}; call(G.sin4_1078, undefined, t11795, uint32_t(1)); }))); }) * 0.12) : 0.0);

double A3_12408 = (go4_12388 ? (2.62 - (0.25 * E2_12395)) : ({ double t11799 = ({ Value t11798 = ({ const Value t11797[] = {Value(1.92), Value(2.15), eat_12386}; call(G.mix3_225, undefined, t11797, uint32_t(3)); }); (num(t11798) - (0.14 * num(tall2_12391))); }); (t11799 - (num(turn5_12404) * 0.8)); }));
(void)f758(((A3_12408 - 0.26) - fl_12406), 0.016, K_12378, o_12377, c2_12373, base10_12381, fine_12383, tip2_12393, near13_12382);
if (truthy(fine_12383)) {
{
(void)({ const double t11800 = (num(al_12385) * num(get(K_12378, NM(202), SITE(7615)))); set(c2_12373, NM(45), Value(t11800), SITE(7616)); t11800; });
(void)({ const Value t11801 = get(K_12378, NM(48), SITE(7617)); set(c2_12373, NM(173), t11801, SITE(7618)); t11801; });
(void)({ const double t11802 = (num(get(K_12378, NM(857), SITE(7619))) * 2.0); set(c2_12373, NM(177), Value(t11802), SITE(7620)); t11802; });
(void)({ const Value t11803 = c2_12373; ({ const Value t11804[] = {G.HH_1105}; invoke(t11803, NM(178), SITE(7621), t11804, uint32_t(1)); }); });
(void)({ const Value t11805 = al_12385; set(c2_12373, NM(45), t11805, SITE(7622)); t11805; });
}
}
(void)({ const Value t11806 = base10_12381; set(c2_12373, NM(25), t11806, SITE(7623)); t11806; });
(void)({ const Value t11807 = c2_12373; ({ const Value t11808[] = {G.HH_1105}; invoke(t11807, NM(176), SITE(7624), t11808, uint32_t(1)); }); });
if (truthy(fine_12383)) {
{
(void)({ const Value t11809 = c2_12373; invoke(t11809, NM(174), SITE(7625), nullptr, uint32_t(0)); });
(void)({ const Value t11810[] = {c2_12373, listed({listed({Value(0.118), Value((-0.01))}), listed({Value(0.085), Value((-0.029))}), listed({Value(0.025), Value((-0.038))}), listed({Value((-0.01)), Value((-0.03))}), listed({Value(0.03), Value((-0.012))}), listed({Value(0.08), Value((-0.002))})})}; call(G.trace_1087, undefined, t11810, uint32_t(2)); });
(void)({ const Value t11811 = K_12378; ({ const Value t11812[] = {belly_12392}; invoke(t11811, NM(176), SITE(7626), t11812, uint32_t(1)); }); });
(void)({ const Value t11813 = c2_12373; invoke(t11813, NM(174), SITE(7627), nullptr, uint32_t(0)); });
(void)({ const Value t11814 = c2_12373; ({ const Value t11815[] = {Value(0.05), Value(0.035), Value(0.023), Value(0.019), Value((-0.3)), Value(0.0), Value(G.TAU17_1077)}; invoke(t11814, NM(175), SITE(7628), t11815, uint32_t(7)); }); });
(void)({ const Value t11816 = K_12378; ({ const Value t11817[] = {({ const Value t11818[] = {base10_12381, TX(646), Value(0.42)}; call(G.blend3_1040, undefined, t11818, uint32_t(3)); })}; invoke(t11816, NM(176), SITE(7629), t11817, uint32_t(1)); }); });
}
}
(void)f758((A3_12408 + fl_12406), 0.0, K_12378, o_12377, c2_12373, base10_12381, fine_12383, tip2_12393, near13_12382);
(void)({ const Value t11819 = K_12378; ({ const Value t11820[] = {Value(0.052), Value(0.036), Value(0.0132), TX(650)}; invoke(t11819, NM(832), SITE(7630), t11820, uint32_t(4)); }); });
if (truthy(near13_12382)) {
{
(void)({ const Value t11821 = c2_12373; invoke(t11821, NM(174), SITE(7631), nullptr, uint32_t(0)); });
(void)({ const Value t11822 = c2_12373; ({ const Value t11823[] = {Value(0.119), Value(0.01), Value(0.007), Value(0.0055), Value((-0.6)), Value(0.0), Value(G.TAU17_1077)}; invoke(t11822, NM(175), SITE(7632), t11823, uint32_t(7)); }); });
(void)({ const Value t11824 = K_12378; ({ const Value t11825[] = {TX(651)}; invoke(t11824, NM(176), SITE(7633), t11825, uint32_t(1)); }); });
(void)({ const Value t11826 = c2_12373; invoke(t11826, NM(174), SITE(7634), nullptr, uint32_t(0)); });
(void)({ const Value t11827 = c2_12373; ({ const Value t11828[] = {Value(0.119), Value(0.004)}; invoke(t11827, NM(181), SITE(7635), t11828, uint32_t(2)); }); });
(void)({ const Value t11829 = c2_12373; ({ const Value t11830[] = {Value(0.112), Value(((-0.008) - (truthy(eat_12386) ? (0.004 * num(({ const Value t11831[] = {Value((num(T5_12380) * 22.0))}; call(G.sin4_1078, undefined, t11831, uint32_t(1)); }))) : 0.0))), Value(0.098), Value((-0.01))}; invoke(t11829, NM(227), SITE(7636), t11830, uint32_t(4)); }); });
(void)({ const Value t11832 = K_12378; ({ const Value t11833[] = {TX(652), Value(0.004)}; invoke(t11832, NM(322), SITE(7637), t11833, uint32_t(2)); }); });
if (truthy(close3_12384)) {
{
(void)({ const Value t11834 = c2_12373; invoke(t11834, NM(174), SITE(7638), nullptr, uint32_t(0)); });
for (Walk t11835(listed({Value((-0.018)), Value(0.0), Value(0.016)})); t11835.next();) { Value e_12451 = t11835.now();
{
(void)({ const Value t11836 = c2_12373; ({ const Value t11837[] = {Value(0.1), Value((0.0 + (num(e_12451) * 0.3)))}; invoke(t11836, NM(181), SITE(7639), t11837, uint32_t(2)); }); });
(void)({ const Value t11838 = c2_12373; ({ const Value t11839[] = {Value(0.12), add(Value((-0.012)), e_12451), Value(0.15), Value(((-0.016) + (num(e_12451) * 1.8)))}; invoke(t11838, NM(227), SITE(7640), t11839, uint32_t(4)); }); });
}
}
(void)({ const Value t11840 = K_12378; ({ const Value t11841[] = {TX(653), Value(0.0025)}; invoke(t11840, NM(322), SITE(7641), t11841, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t11842 = c2_12373; invoke(t11842, NM(38), SITE(7642), nullptr, uint32_t(0)); });
(void)({ const Value t11843 = c2_12373; invoke(t11843, NM(38), SITE(7643), nullptr, uint32_t(0)); });
return undefined;
}
Value w754(const Call& c) { (void)c;  return Value(f754(c[0], c[1], c[2], c[3], c[4])); }
// function 31096
Value w798(const Call& c) { (void)c;   const Value c2_12722 = c.fn->held_()[0];  const Value t13013 = listOf(c[0]); Value V4_12780 = element(t13013, 0.0); Value x_12781 = element(t13013, 1.0); Value y_12782 = element(t13013, 2.0); Value e_12783 = c[1]; 
return ({ const Value t13014 = c2_12722; const Value t13015 = element(t13014, (truthy(e_12783) ? TX(106) : TX(107))); ({ const Value t13016[] = {({ const Value t13017 = V4_12780; ({ const Value t13018[] = {x_12781}; invoke(t13017, NM(108), SITE(8420), t13018, uint32_t(1)); }); }), ({ const Value t13019 = V4_12780; ({ const Value t13020[] = {y_12782, x_12781}; invoke(t13019, NM(256), SITE(8421), t13020, uint32_t(2)); }); })}; call(t13015, t13014, t13016, uint32_t(2)); }); });
}
// function 31223
Value w815(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_12721 = c.fn->held_()[0]; const Value p_12726 = c.fn->held_()[1]; const Value wood4_12741 = c.fn->held_()[2]; const Value T5_12716 = c.fn->held_()[3]; const Value css12_12723 = c.fn->held_()[4]; const Value n3_12728 = c.fn->held_()[5]; const Value G17_12735 = c.fn->held_()[6]; const Value seed2_12718 = c.fn->held_()[7]; const Value land2_12727 = c.fn->held_()[8]; const Value K_12714 = c.fn->held_()[9]; const Value I2_12738 = c.fn->held_()[10];   
Value V4_12856 = ({ const Value t13063[] = {get(G.IN_1209, NM(894), SITE(8442))}; call(box10_12721, undefined, t13063, uint32_t(1)); }); Value x_12857 = get(p_12726, NM(555), SITE(8443));
(void)({ const Value t13064 = V4_12856; ({ const Value t13065[] = {Value((num(x_12857) - 0.55)), Value(0.0), Value(1.1), Value(0.98), f796(wood4_12741, undefined, css12_12723, I2_12738, T5_12716, n3_12728)}; invoke(t13064, NM(229), SITE(8444), t13065, uint32_t(5)); }); });
(void)({ const Value t13066 = V4_12856; ({ const Value t13067[] = {Value((num(x_12857) - 0.55)), Value(0.3), Value(1.1), Value(0.3), f796(get(T5_12716, NM(892), SITE(8445)), undefined, css12_12723, I2_12738, T5_12716, n3_12728), Value(false)}; invoke(t13066, NM(229), SITE(8446), t13067, uint32_t(6)); }); });
(void)({ const Value t13068 = V4_12856; ({ const Value t13069[] = {Value((num(x_12857) - 0.62)), Value(0.98), Value(1.24), Value(0.07), f796(listed({Value(214.0), Value(206.0), Value(188.0)}), undefined, css12_12723, I2_12738, T5_12716, n3_12728)}; invoke(t13068, NM(229), SITE(8447), t13069, uint32_t(5)); }); });
Value t_12858 = add(x_12857, Value((num(get(p_12726, NM(77), SITE(8448))) * 0.22)));
(void)({ const Value t13070 = V4_12856; ({ const Value t13071[] = {Value((num(t_12858) - 0.16)), Value(1.05), Value(0.32), Value(0.2), f796(listed({Value(58.0), Value(62.0), Value(68.0)}), undefined, css12_12723, I2_12738, T5_12716, n3_12728)}; invoke(t13070, NM(229), SITE(8449), t13071, uint32_t(5)); }); });
(void)({ const Value t13072 = V4_12856; ({ const Value t13073[] = {Value((num(t_12858) - 0.2)), Value(1.26), Value(0.36), Value(0.24), f796(listed({Value(40.0), Value(46.0), Value(52.0)}), undefined, css12_12723, I2_12738, T5_12716, n3_12728)}; invoke(t13072, NM(229), SITE(8450), t13073, uint32_t(5)); }); });
(void)({ const Value t13074 = V4_12856; ({ const Value t13075[] = {Value((num(t_12858) - 0.17)), Value(1.29), Value(0.3), Value(0.18), ({ const Value t13076[] = {listed({Value(170.0), Value(214.0), Value(206.0)}), Value((0.5 + (0.4 * num(n3_12728))))}; call(css12_12723, undefined, t13076, uint32_t(2)); }), Value(false)}; invoke(t13074, NM(229), SITE(8451), t13075, uint32_t(6)); }); });
{ double e_12859 = 0.0;
for (; (e_12859 < 3.0); (e_12859 = (e_12859 + 1.0))) {
(void)({ const Value t13078 = V4_12856; ({ const Value t13079[] = {Value(((num(x_12857) - ({ Value t13080 = get(p_12726, NM(77), SITE(8452)); (num(t13080) * (0.2 + (e_12859 * 0.11))); })) - 0.04)), Value(1.05), Value(0.08), Value((0.12 + (0.05 * double(i32(e_12859) & i32(1.0))))), f796(element(G17_12735, Jmod(num(add(Value((e_12859 * 2.0)), seed2_12718)), 7.0)), undefined, css12_12723, I2_12738, T5_12716, n3_12728), Value(false)}; invoke(t13078, NM(229), SITE(8453), t13079, uint32_t(6)); }); });
} }
if (equal(land2_12727, TX(74))) {
{
double u_12860 = (num(x_12857) - (num(get(p_12726, NM(77), SITE(8454))) * 0.5)); double w_12861 = (0.5 + (0.5 * num(({ const Value t13081[] = {Value((num(get(K_12714, NM(148), SITE(8455))) * 3.0))}; call(G.sin6_1203, undefined, t13081, uint32_t(1)); }))));
(void)({ const Value t13082 = V4_12856; ({ const Value t13083[] = {Value(u_12860), Value(1.16), Value(0.1), f796(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_12723, I2_12738, T5_12716, n3_12728)}; invoke(t13082, NM(246), SITE(8456), t13083, uint32_t(4)); }); });
(void)({ const Value t13084 = V4_12856; ({ const Value t13085[] = {Value(u_12860), Value(1.3), Value(0.07), f796(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_12723, I2_12738, T5_12716, n3_12728)}; invoke(t13084, NM(246), SITE(8457), t13085, uint32_t(4)); }); });
(void)({ const Value t13086 = V4_12856; ({ const Value t13087[] = {Value((u_12860 + 0.07)), Value((1.2 + (0.1 * w_12861))), Value(0.04), Value(0.12), f796(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_12723, I2_12738, T5_12716, n3_12728), Value(false)}; invoke(t13086, NM(229), SITE(8458), t13087, uint32_t(6)); }); });
}
}
return undefined;
}
// function 32751
Value w905(const Call& c) { (void)c;   const Value look7_13322 = c.fn->held_()[0]; const Value P15_13323 = c.fn->held_()[1]; const Value x_13352 = c.fn->held_()[2]; const Value r_13324 = c.fn->held_()[3]; const Value q2_13353 = c.fn->held_()[4]; const Value i_13311 = c.fn->held_()[5];  Value K2_13356 = c[0]; Value B13_13357 = c[1]; 
return f930(B13_13357, look7_13322, P15_13323, x_13352, f894(add(Value(20.0), q2_13353), i_13311));
}
// house 32909
Value f927(Value K_13461, Value B13_13462, Value look7_13463, Value P15_13464, Value warm16_13465, Value i_13466) { Globals& G = *now_; 
const Value t14280 = K_13461; needObject(t14280); Value c2_13467 = get(t14280, NM(154), SITE(9296)); const Value t14281 = G.WC_1260; needObject(t14281); Value a2_13468 = get(t14281, NM(120), SITE(9297)); Value b_13469 = get(t14281, NM(121), SITE(9298)); double w_13470 = (num(b_13469) - num(a2_13468)); Value m3_13471 = get(B13_13462, NM(250), SITE(9299));
(void)({ const Value t14282 = B13_13462; ({ const Value t14283[] = {a2_13468, Value(0.0), Value(w_13470), Value(2.7), ({ const Value t14284[] = {get(look7_13463, NM(356), SITE(9300))}; call(P15_13464, undefined, t14284, uint32_t(1)); })}; invoke(t14282, NM(229), SITE(9301), t14283, uint32_t(5)); }); });
if (!equal(get(look7_13463, NM(56), SITE(9302)), TX(184))) {
(void)({ const Value t14285 = B13_13462; ({ const Value t14286[] = {a2_13468, Value(0.0), Value(w_13470), Value(0.5), ({ const Value t14287[] = {({ const Value t14288 = get(look7_13463, NM(356), SITE(9303)); ({ const Value t14289[] = {Value(function(w928, "", 1, {}, 2))}; invoke(t14288, NM(16), SITE(9304), t14289, uint32_t(1)); }); })}; call(P15_13464, undefined, t14287, uint32_t(1)); }), Value(false)}; invoke(t14285, NM(229), SITE(9305), t14286, uint32_t(6)); }); });
}
if (truthy(get(look7_13463, NM(920), SITE(9306)))) {
(void)({ const Value t14290 = B13_13462; ({ const Value t14291[] = {({ const Value t14292 = listed({Value(0.9), Value(1.3), Value(1.7), Value(2.1), Value(2.5)}); ({ const Value t14293[] = {Value(function(w929, "", 1, {a2_13468, b_13469}, 2))}; invoke(t14292, NM(16), SITE(9307), t14293, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t14290, NM(261), SITE(9308), t14291, uint32_t(3)); }); });
}
for (Walk t14294(listed({listed({Value((num(get(G.WC_1260, NM(886), SITE(9309))) - 0.5)), Value(0.0)}), listed({add(get(G.WC_1260, NM(886), SITE(9310)), Value(1.6)), Value(1.0)})})); t14294.next();) { const Value t14295 = listOf(t14294.now()); Value x_13475 = element(t14295, 0.0); Value who4_13476 = element(t14295, 1.0);
{
(void)({ const Value t14296 = B13_13462; ({ const Value t14297[] = {x_13475, Value(0.0), Value(1.0), Value(2.1), ({ const Value t14298[] = {(truthy(who4_13476) ? listed({Value(122.0), Value(84.0), Value(80.0)}) : listed({Value(78.0), Value(98.0), Value(116.0)}))}; call(P15_13464, undefined, t14298, uint32_t(1)); })}; invoke(t14296, NM(229), SITE(9311), t14297, uint32_t(5)); }); });
(void)({ const Value t14299 = B13_13462; ({ const Value t14300[] = {add(x_13475, Value(0.5)), Value(1.72), Value(0.07), ({ const Value t14301 = K_13461; ({ const Value t14302[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t14301, NM(248), SITE(9312), t14302, uint32_t(2)); }); })}; invoke(t14299, NM(246), SITE(9313), t14300, uint32_t(4)); }); });
(void)({ const Value t14303 = B13_13462; ({ const Value t14304[] = {(truthy(who4_13476) ? listed({listed({add(x_13475, Value(0.5)), Value(1.64)}), listed({add(x_13475, Value(0.34)), Value(1.3)}), listed({add(x_13475, Value(0.66)), Value(1.3)})}) : listed({listed({add(x_13475, Value(0.38)), Value(1.62)}), listed({add(x_13475, Value(0.62)), Value(1.62)}), listed({add(x_13475, Value(0.57)), Value(1.3)}), listed({add(x_13475, Value(0.43)), Value(1.3)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t14303, NM(293), SITE(9314), t14304, uint32_t(3)); }); });
(void)({ const Value t14305 = B13_13462; ({ const Value t14306[] = {add(x_13475, Value(0.86)), Value(1.0), Value(0.035), ({ const Value t14307 = K_13461; ({ const Value t14308[] = {listed({Value(210.0), Value(206.0), Value(190.0)}), Value(0.9)}; invoke(t14307, NM(248), SITE(9315), t14308, uint32_t(2)); }); })}; invoke(t14305, NM(246), SITE(9316), t14306, uint32_t(4)); }); });
}
}
for (Walk t14309(listed({add(a2_13468, Value(0.3)), Value((num(b_13469) - 1.0))})); t14309.next();) { Value x_13477 = t14309.now();
{
(void)({ const Value t14310 = B13_13462; ({ const Value t14311[] = {x_13477, Value(1.85), Value(0.7), Value(0.42), call(warm16_13465, undefined, nullptr, uint32_t(0))}; invoke(t14310, NM(229), SITE(9317), t14311, uint32_t(5)); }); });
(void)({ const Value t14312 = B13_13462; ({ const Value t14313[] = {listed({listed({listed({add(x_13477, Value(0.35)), Value(1.85)}), listed({add(x_13477, Value(0.35)), Value(2.27)})})})}; invoke(t14312, NM(261), SITE(9318), t14313, uint32_t(1)); }); });
}
}
(void)({ const Value t14314[] = {B13_13462, look7_13463, P15_13464, a2_13468, b_13469, Value(2.7), Value(1.15)}; call(G.lid_1277, undefined, t14314, uint32_t(7)); });
(void)({ const Value t14315 = B13_13462; ({ const Value t14316[] = {Value((num(add(a2_13468, Value((w_13470 / 2.0)))) - 1.05)), Value(2.26), Value(2.1), Value(0.4), ({ const Value t14317 = K_13461; ({ const Value t14318[] = {({ const Value t14319[] = {listed({Value(48.0), Value(60.0), Value(72.0)})}; call(P15_13464, undefined, t14319, uint32_t(1)); })}; invoke(t14317, NM(248), SITE(9319), t14318, uint32_t(1)); }); })}; invoke(t14315, NM(229), SITE(9320), t14316, uint32_t(5)); }); });
Value wc2_13472 = ({ const Value t14321 = ({ const Value t14320[] = {get(K_13461, NM(144), SITE(9321)), get(i_13466, NM(77), SITE(9322)), TX(707)}; call(G.wordAt_307, undefined, t14320, uint32_t(3)); }); truthy(t14321) ? t14321 : get(look7_13463, NM(396), SITE(9323)); });
(void)({ const Value t14322 = B13_13462; ({ const Value t14323[] = {wc2_13472, add(a2_13468, Value((w_13470 / 2.0))), Value(2.35), ({ const Value t14324[] = {wc2_13472, Value(2.0), Value(0.27)}; call(G.fitOf_316, undefined, t14324, uint32_t(3)); }), ({ const Value t14325 = K_13461; ({ const Value t14326[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; invoke(t14325, NM(248), SITE(9324), t14326, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t14322, NM(37), SITE(9325), t14323, uint32_t(7)); }); });
(void)({ const Value t14327 = B13_13462; ({ const Value t14328[] = {add(b_13469, Value(0.1)), Value(0.0), Value(0.5), Value(0.72), ({ const Value t14329[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P15_13464, undefined, t14329, uint32_t(1)); })}; invoke(t14327, NM(229), SITE(9326), t14328, uint32_t(5)); }); });
(void)({ const Value t14330 = B13_13462; ({ const Value t14331[] = {listed({listed({listed({add(b_13469, Value(0.35)), Value(0.72)}), listed({add(b_13469, Value(0.35)), Value(0.94)}), listed({add(b_13469, Value(0.16)), Value(0.94)})})}), Value(Jmax(1.0, (0.05 * num(m3_13471)))), Value(1.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t14330, NM(261), SITE(9327), t14331, uint32_t(4)); }); });
if (less(get(get(K_13461, NM(186), SITE(9328)), NM(218), SITE(9329)), Value(0.01), 1)) {
{
Value X_13478 = ({ const Value t14332 = B13_13462; ({ const Value t14333[] = {add(get(G.WC_1260, NM(886), SITE(9330)), Value(0.8))}; invoke(t14332, NM(108), SITE(9331), t14333, uint32_t(1)); }); }); Value Y_13479 = ({ const Value t14334 = B13_13462; ({ const Value t14335[] = {Value(2.3), get(G.WC_1260, NM(886), SITE(9332))}; invoke(t14334, NM(256), SITE(9333), t14335, uint32_t(2)); }); }); Value g_13480 = ({ const Value t14336 = c2_13467; ({ const Value t14337[] = {X_13478, Y_13479, Value(0.0), X_13478, Y_13479, Value((3.4 * num(m3_13471)))}; invoke(t14336, NM(42), SITE(9334), t14337, uint32_t(6)); }); });
(void)({ const Value t14338 = g_13480; ({ const Value t14339[] = {Value(0.0), ({ const Value t14340 = K_13461; ({ const Value t14341[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.34 * num(get(get(K_13461, NM(186), SITE(9335)), NM(218), SITE(9336)))))}; invoke(t14340, NM(248), SITE(9337), t14341, uint32_t(2)); }); })}; invoke(t14338, NM(43), SITE(9338), t14339, uint32_t(2)); }); });
(void)({ const Value t14342 = g_13480; ({ const Value t14343[] = {Value(1.0), ({ const Value t14344 = K_13461; ({ const Value t14345[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.0)}; invoke(t14344, NM(248), SITE(9339), t14345, uint32_t(2)); }); })}; invoke(t14342, NM(43), SITE(9340), t14343, uint32_t(2)); }); });
(void)({ const Value t14346 = g_13480; set(c2_13467, NM(25), t14346, SITE(9341)); t14346; });
(void)({ const Value t14347 = c2_13467; ({ const Value t14348[] = {Value((num(X_13478) - (3.4 * num(m3_13471)))), Value((num(Y_13479) - (3.4 * num(m3_13471)))), Value((6.8 * num(m3_13471))), Value((6.8 * num(m3_13471)))}; invoke(t14347, NM(44), SITE(9342), t14348, uint32_t(4)); }); });
}
}
return undefined;
}
Value w927(const Call& c) { (void)c;  return Value(f927(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 33810
static Sleeper g1039(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13751 = c[0]; 
Value a2_13752 = ({ const Value t15904 = S37_13751; ({ const Value t15905[] = {TX(943), TX(12)}; invoke(t15904, NM(947), SITE(10258), t15905, uint32_t(2)); }); }); Value b_13753 = ({ const Value t15906 = S37_13751; ({ const Value t15907[] = {({ const Value t15908 = S37_13751; ({ const Value t15909[] = {TX(1000), TX(765), TX(715)}; invoke(t15908, NM(946), SITE(10259), t15909, uint32_t(3)); }); }), TX(12)}; invoke(t15906, NM(947), SITE(10260), t15907, uint32_t(2)); }); });
(void)({ const Value t15910 = b_13753; const Value t15912 = get(t15910, NM(7), SITE(10261)); const double t15913 = (num(t15912) - 0.8); set(t15910, NM(7), Value(t15913), SITE(10262)); t15913; });
(void)(co_await Each{({ const Value t15914 = S37_13751; ({ const Value t15915[] = {({ const Value t15916 = a2_13752; ({ const Value t15917[] = {Value((num(get(S37_13751, NM(7), SITE(10263))) - 0.4)), get(S37_13751, NM(133), SITE(10264))}; invoke(t15916, NM(945), SITE(10265), t15917, uint32_t(2)); }); }), ({ const Value t15918 = b_13753; ({ const Value t15919[] = {add(get(S37_13751, NM(7), SITE(10266)), Value(0.3)), get(S37_13751, NM(133), SITE(10267))}; invoke(t15918, NM(945), SITE(10268), t15919, uint32_t(2)); }); })}; invoke(t15914, NM(285), SITE(10269), t15915, uint32_t(2)); }); })});
(void)({ const double t15920 = 1.0; set(a2_13752, NM(139), Value(t15920), SITE(10270)); t15920; });
(void)({ const double t15921 = 1.0; set(b_13753, NM(139), Value(t15921), SITE(10271)); t15921; });
(void)(co_await Each{({ const Value t15922 = S37_13751; ({ const Value t15923[] = {({ const Value t15924 = a2_13752; ({ const Value t15925[] = {TX(735), Value(6.0)}; invoke(t15924, NM(949), SITE(10272), t15925, uint32_t(2)); }); }), ({ const Value t15926 = b_13753; ({ const Value t15927[] = {TX(837), Value(6.0)}; invoke(t15926, NM(949), SITE(10273), t15927, uint32_t(2)); }); })}; invoke(t15922, NM(285), SITE(10274), t15923, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15928 = S37_13751; ({ const Value t15929[] = {({ const Value t15930 = b_13753; ({ const Value t15931[] = {TX(1072), Value(2.0)}; invoke(t15930, NM(949), SITE(10275), t15931, uint32_t(2)); }); }), ({ const Value t15932 = a2_13752; ({ const Value t15933[] = {TX(776), Value(2.0)}; invoke(t15932, NM(949), SITE(10276), t15933, uint32_t(2)); }); })}; invoke(t15928, NM(285), SITE(10277), t15929, uint32_t(2)); }); })});
(void)({ const Value t15934 = S37_13751; ({ const Value t15935[] = {TX(1072), Value((-18.0)), b_13753}; invoke(t15934, NM(930), SITE(10278), t15935, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15936 = S37_13751; ({ const Value t15937[] = {({ const Value t15938 = a2_13752; ({ const Value t15939[] = {Value(1.0)}; invoke(t15938, NM(951), SITE(10279), t15939, uint32_t(1)); }); }), ({ const Value t15940 = b_13753; ({ const Value t15941[] = {Value(1.0), made(SHAPE(218), {Value(true)})}; invoke(t15940, NM(951), SITE(10280), t15941, uint32_t(2)); }); })}; invoke(t15936, NM(285), SITE(10281), t15937, uint32_t(2)); }); })});
co_return undefined;
}
Value w1039(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1039(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33890
Value w1052(const Call& c) { (void)c;     Value a2_13777 = c[0]; 
return ({ const Value t16086 = a2_13777; ({ const Value t16087[] = {TX(976), Value(3.0)}; invoke(t16086, NM(949), SITE(10397), t16087, uint32_t(2)); }); });
}
// function 33918
Value w1058(const Call& c) { (void)c;     Value q2_13789 = c[0]; 
return Value(({ const bool t16155 = true; set(q2_13789, NM(955), Value(t16155), SITE(10448)); t16155; }));
}
// function 33925
Value w1060(const Call& c) { (void)c;   const Value S37_13790 = c.fn->held_()[0];  Value a2_13792 = c[0]; Value i_13793 = c[1]; 
return ({ const Value t16184 = a2_13792; ({ const Value t16185[] = {add(Value((num(get(S37_13790, NM(7), SITE(10463))) - 1.0)), i_13793), get(S37_13790, NM(133), SITE(10464))}; invoke(t16184, NM(945), SITE(10465), t16185, uint32_t(2)); }); });
}
// function 34287
Value w1127(const Call& c) { (void)c;   const Value S37_13928 = c.fn->held_()[0];  Value a2_13930 = c[0]; Value i_13931 = c[1]; 
return ({ const Value t17034 = a2_13930; ({ const Value t17035[] = {({ Value t17036 = get(S37_13928, NM(7), SITE(11034)); add(t17036, Value((0.8 * (num(i_13931) - 1.0)))); }), get(S37_13928, NM(133), SITE(11035))}; invoke(t17034, NM(945), SITE(11036), t17035, uint32_t(2)); }); });
}
// function 35479
Value w1261(const Call& c) { (void)c;   const Value S37_14233 = c.fn->held_()[0];  Value m3_14238 = c[0]; Value i_14239 = c[1]; 
return ({ const Value t19586 = m3_14238; ({ const Value t19587[] = {Value(({ double t19588 = (num(get(S37_14233, NM(7), SITE(12794))) - 0.3); (t19588 + (num(i_14239) * 0.5)); })), get(m3_14238, NM(133), SITE(12795)), made(SHAPE(207), {Value(3.2)})}; invoke(t19586, NM(945), SITE(12796), t19587, uint32_t(3)); }); });
}
// function 36250
Value w1352(const Call& c) { (void)c;   const Value S37_14479 = c.fn->held_()[0];  Value a2_14486 = c[0]; 
return ({ const Value t21133 = a2_14486; ({ const Value t21134[] = {get(a2_14486, NM(522), SITE(13778)), get(S37_14479, NM(133), SITE(13779))}; invoke(t21133, NM(945), SITE(13780), t21134, uint32_t(2)); }); });
}
// function 36269
static Sleeper g1357(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14492 = c[0]; 
Value T5_14493 = ({ const Value t21144 = get(S37_14492, NM(896), SITE(13788)); ({ const Value t21145[] = {S37_14492, get(S37_14492, NM(7), SITE(13789))}; invoke(t21144, NM(986), SITE(13790), t21145, uint32_t(2)); }); });
if (!truthy(T5_14493)) {
co_return undefined;
}
double z_14494 = (G.TZ_1259 - 0.05); Value o_14495 = ({ const Value t21146 = S37_14492; ({ const Value t21147[] = {({ const Value t21148 = S37_14492; ({ const Value t21149[] = {TX(39), TX(715), TX(765)}; invoke(t21148, NM(946), SITE(13791), t21149, uint32_t(3)); }); }), TX(12)}; invoke(t21146, NM(947), SITE(13792), t21147, uint32_t(2)); }); }); Value g_14496 = ({ const Value t21150 = S37_14492; ({ const Value t21151[] = {TX(739), null, made(SHAPE(232), {add(get(o_14495, NM(7), SITE(13793)), Value(2.4)), Value(z_14494), Value(1.0)})}; invoke(t21150, NM(948), SITE(13794), t21151, uint32_t(3)); }); });
(void)({ const Value t21152 = S37_14492; ({ const Value t21153[] = {TX(739), Value((-18.0)), g_14496}; invoke(t21152, NM(930), SITE(13795), t21153, uint32_t(3)); }); });
(void)({ const Value t21154 = S37_14492; ({ const Value t21155[] = {({ const Value t21156 = o_14495; ({ const Value t21157[] = {Value((num(get(T5_14493, NM(7), SITE(13796))) - 3.4)), Value(z_14494), made(SHAPE(207), {Value(0.75)})}; invoke(t21156, NM(945), SITE(13797), t21157, uint32_t(3)); }); })}; invoke(t21154, NM(332), SITE(13798), t21155, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21158 = g_14496; ({ const Value t21159[] = {Value((num(get(T5_14493, NM(7), SITE(13799))) - 1.75)), Value(z_14494), made(SHAPE(207), {Value(0.95)})}; invoke(t21158, NM(945), SITE(13800), t21159, uint32_t(3)); }); })});
(void)({ const double t21160 = 1.0; set(g_14496, NM(116), Value(t21160), SITE(13801)); t21160; });
(void)(co_await Each{({ const Value t21161 = S37_14492; ({ const Value t21162[] = {Value(1.6)}; invoke(t21161, NM(881), SITE(13802), t21162, uint32_t(1)); }); })});
(void)({ const Value t21163 = ({ 0.0; undefined; }); set(g_14496, NM(116), t21163, SITE(13803)); t21163; });
(void)(co_await Each{({ const Value t21164[] = {S37_14492, g_14496, Value((num(get(T5_14493, NM(7), SITE(13804))) - 0.3)), Value(0.79), Value(0.3)}; call(G.hop_6393, undefined, t21164, uint32_t(5)); })});
(void)(co_await Each{({ const Value t21165 = S37_14492; ({ const Value t21166[] = {Value(1.2)}; invoke(t21165, NM(881), SITE(13805), t21166, uint32_t(1)); }); })});
(void)({ const double t21167 = 1.0; set(g_14496, NM(116), Value(t21167), SITE(13806)); t21167; });
(void)({ const Value t21168 = S37_14492; ({ const Value t21169[] = {TX(739), Value((-14.0)), g_14496}; invoke(t21168, NM(930), SITE(13807), t21169, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21170 = S37_14492; ({ const Value t21171[] = {({ const Value t21172 = S37_14492; ({ const Value t21173[] = {Value(2.5), Value(4.0)}; invoke(t21172, NM(140), SITE(13808), t21173, uint32_t(2)); }); })}; invoke(t21170, NM(881), SITE(13809), t21171, uint32_t(1)); }); })});
(void)({ const Value t21174 = ({ 0.0; undefined; }); set(g_14496, NM(116), t21174, SITE(13810)); t21174; });
Value b_14497 = ({ const Value t21175 = S37_14492; ({ const Value t21176[] = {TX(727), TX(9)}; invoke(t21175, NM(947), SITE(13811), t21176, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21177 = b_14497; ({ const Value t21178[] = {add(get(T5_14493, NM(7), SITE(13812)), Value(2.7)), Value(z_14494)}; invoke(t21177, NM(945), SITE(13813), t21178, uint32_t(2)); }); })});
(void)({ const double t21179 = (-1.0); set(b_14497, NM(139), Value(t21179), SITE(13814)); t21179; });
(void)(co_await Each{({ const Value t21180 = S37_14492; ({ const Value t21181[] = {({ const Value t21182 = b_14497; ({ const Value t21183[] = {TX(661), ({ const Value t21184 = S37_14492; ({ const Value t21185[] = {Value(4.0), Value(7.0)}; invoke(t21184, NM(140), SITE(13815), t21185, uint32_t(2)); }); }), made(SHAPE(118), {TX(63)})}; invoke(t21182, NM(949), SITE(13816), t21183, uint32_t(3)); }); }), ({ const Value t21186 = Value(function(w1358, "", 0, {S37_14492, g_14496}, 0)); call(t21186, undefined, nullptr, uint32_t(0)); })}; invoke(t21180, NM(285), SITE(13817), t21181, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21187 = o_14495; ({ const Value t21188[] = {TX(780), Value(1.6), made(SHAPE(209), {Value(1.0)})}; invoke(t21187, NM(949), SITE(13818), t21188, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21189 = S37_14492; ({ const Value t21190[] = {({ const Value t21191 = S37_14492; ({ const Value t21192[] = {Value(2.0), Value(5.0)}; invoke(t21191, NM(140), SITE(13819), t21192, uint32_t(2)); }); })}; invoke(t21189, NM(881), SITE(13820), t21190, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21193 = o_14495; ({ const Value t21194[] = {TX(1015), Value(1.6), made(SHAPE(209), {Value(1.0)})}; invoke(t21193, NM(949), SITE(13821), t21194, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21195 = o_14495; ({ const Value t21196[] = {TX(837), Value(1.5)}; invoke(t21195, NM(949), SITE(13822), t21196, uint32_t(2)); }); })});
(void)({ const double t21197 = (-1.0); set(g_14496, NM(139), Value(t21197), SITE(13823)); t21197; });
(void)(co_await Each{({ const Value t21198 = S37_14492; ({ const Value t21199[] = {Value(0.6)}; invoke(t21198, NM(881), SITE(13824), t21199, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21200[] = {S37_14492, g_14496, Value((num(get(T5_14493, NM(7), SITE(13825))) - 1.85)), Value(0.0), Value(0.22)}; call(G.hop_6393, undefined, t21200, uint32_t(5)); })});
(void)(co_await Each{({ const Value t21201 = S37_14492; ({ const Value t21202[] = {Value(0.5)}; invoke(t21201, NM(881), SITE(13826), t21202, uint32_t(1)); }); })});
(void)({ const Value t21203 = S37_14492; ({ const Value t21204[] = {({ const Value t21205 = b_14497; ({ const Value t21206[] = {Value(1.0)}; invoke(t21205, NM(951), SITE(13827), t21206, uint32_t(1)); }); })}; invoke(t21203, NM(332), SITE(13828), t21204, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21207 = S37_14492; ({ const Value t21208[] = {({ const Value t21209 = o_14495; ({ const Value t21210[] = {Value((-1.0)), made(SHAPE(207), {Value(0.9)})}; invoke(t21209, NM(951), SITE(13829), t21210, uint32_t(2)); }); }), ({ const Value t21211 = Value(function(w1359, "", 0, {S37_14492, g_14496}, 0)); call(t21211, undefined, nullptr, uint32_t(0)); })}; invoke(t21207, NM(285), SITE(13830), t21208, uint32_t(2)); }); })});
co_return undefined;
}
Value w1357(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1357(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38329
static Sleeper g1463(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14849 = c.fn->held_()[0]; const Value c2_14852 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23346 = S37_14849; ({ const Value t23347[] = {Value(3.0)}; invoke(t23346, NM(881), SITE(15204), t23347, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23348 = c2_14852; ({ const Value t23349[] = {TX(997), Value(3.0), made(SHAPE(209), {Value((-1.0))})}; invoke(t23348, NM(949), SITE(15205), t23349, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23350 = c2_14852; ({ const Value t23351[] = {TX(1016), Value(4.0)}; invoke(t23350, NM(949), SITE(15206), t23351, uint32_t(2)); }); })});
co_return undefined;
}
Value w1463(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1463(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// drawPost 41818
Value f1564(Value K_15347, Value kind3_15348, Value x_15349, double y_15350, double m3_15351, Value far7_15352, double g_15353, double smear_15354, Value mo_15355) { Globals& G = *now_; 
const Value t24922 = K_15347; needObject(t24922); Value c2_15356 = get(t24922, NM(154), SITE(16575)); Value css12_15357 = get(t24922, NM(248), SITE(16576)); Value mixc17_15358 = get(t24922, NM(249), SITE(16577)); Value L3_15359 = get(t24922, NM(186), SITE(16578)); Value paint4_15360 = Value(function(w1565, "paint4", 1, {mixc17_15358, kind3_15348, L3_15359, Value(g_15353)}, 2));
if (equal(kind3_15348, TX(355))) {
{
Value shines_15374 = Value(function(w1566, "shines", 1, {mixc17_15358, L3_15359, Value(g_15353)}, 2));
(void)f1568(K_15347, x_15349, y_15350, m3_15351, paint4_15360, shines_15374, smear_15354);
return undefined;
}
}
Value P15_15361 = ({ const Value t24923 = element(G.POST_921, kind3_15348); truthy(t24923) ? t24923 : get(G.POST_921, NM(1053), SITE(16579)); }); Value w0_15362 = get(P15_15361, NM(4), SITE(16580)); double W9_15363 = ({ double t24927 = ((num(w0_15362) * m3_15351) + ((smear_15354 * m3_15351) * 0.22)); (t24927 + (truthy(({ const Value t24926 = mo_15355; !truthy(t24926) ? t24926 : Value(!truthy(far7_15352)); })) ? (0.3 * num(({ const Value t24924 = mo_15355; ({ const Value t24925[] = {Value(m3_15351)}; invoke(t24924, NM(882), SITE(16581), t24925, uint32_t(1)); }); }))) : 0.0)); }); double thin2_15364 = ({ double t24929 = Jpow(((num(w0_15362) * m3_15351) / W9_15363), 0.5); (t24929 * (truthy(({ const Value t24928 = mo_15355; !truthy(t24928) ? t24928 : Value(!truthy(far7_15352)); })) ? (1.0 - (0.5 * num(get(mo_15355, NM(202), SITE(16582))))) : 1.0)); }); double H6_15365 = (num(get(P15_15361, NM(444), SITE(16583))) * m3_15351); Value eye4_15366 = (truthy(far7_15352) ? get(P15_15361, NM(352), SITE(16584)) : get(P15_15361, NM(119), SITE(16585)));
(void)({ const Value t24931 = ({ const Value t24930[] = {f1565(get(P15_15361, NM(6), SITE(16586)), undefined, mixc17_15358, kind3_15348, L3_15359, g_15353), Value((0.95 * thin2_15364))}; call(css12_15357, undefined, t24930, uint32_t(2)); }); set(c2_15356, NM(25), t24931, SITE(16587)); t24931; });
(void)({ const Value t24932 = c2_15356; ({ const Value t24933[] = {Value((num(x_15349) - (W9_15363 / 2.0))), Value((y_15350 - H6_15365)), Value(W9_15363), Value(H6_15365)}; invoke(t24932, NM(44), SITE(16588), t24933, uint32_t(4)); }); });
if (truthy(get(P15_15361, NM(570), SITE(16589)))) {
{
const Value t24934 = listOf(get(P15_15361, NM(570), SITE(16590))); Value a2_15376 = element(t24934, 0.0); Value b_15377 = element(t24934, 1.0); double t_15378 = (({ double t24935 = (num(get(P15_15361, NM(1054), SITE(16591))) * m3_15351); (t24935 * (truthy(far7_15352) ? 0.5 : (-0.5))); }) * 0.6); double l_15379 = (num(x_15349) - (W9_15363 / 2.0)); Value r_15380 = add(x_15349, Value((W9_15363 / 2.0)));
(void)({ const Value t24937 = ({ const Value t24936[] = {f1565(get(P15_15361, NM(188), SITE(16592)), Value(0.4), mixc17_15358, kind3_15348, L3_15359, g_15353), Value((0.9 * thin2_15364))}; call(css12_15357, undefined, t24936, uint32_t(2)); }); set(c2_15356, NM(25), t24937, SITE(16593)); t24937; });
(void)({ const Value t24938 = c2_15356; invoke(t24938, NM(174), SITE(16594), nullptr, uint32_t(0)); });
(void)({ const Value t24939 = c2_15356; ({ const Value t24940[] = {Value(l_15379), Value(((y_15350 - (num(a2_15376) * m3_15351)) - t_15378))}; invoke(t24939, NM(181), SITE(16595), t24940, uint32_t(2)); }); });
(void)({ const Value t24941 = c2_15356; ({ const Value t24942[] = {r_15380, Value(((y_15350 - (num(a2_15376) * m3_15351)) + t_15378))}; invoke(t24941, NM(180), SITE(16596), t24942, uint32_t(2)); }); });
(void)({ const Value t24943 = c2_15356; ({ const Value t24944[] = {r_15380, Value(((y_15350 - (num(b_15377) * m3_15351)) + t_15378))}; invoke(t24943, NM(180), SITE(16597), t24944, uint32_t(2)); }); });
(void)({ const Value t24945 = c2_15356; ({ const Value t24946[] = {Value(l_15379), Value(((y_15350 - (num(b_15377) * m3_15351)) - t_15378))}; invoke(t24945, NM(180), SITE(16598), t24946, uint32_t(2)); }); });
(void)({ const Value t24947 = c2_15356; invoke(t24947, NM(179), SITE(16599), nullptr, uint32_t(0)); });
(void)({ const Value t24948 = c2_15356; invoke(t24948, NM(176), SITE(16600), nullptr, uint32_t(0)); });
}
}
double ey_15368 = (y_15350 - (num(get(P15_15361, NM(832), SITE(16601))) * m3_15351));
if (truthy(eye4_15366)) {
{
if (truthy(get(P15_15361, NM(15), SITE(16602)))) {
{
double R4_15383 = Jmax(1.3, (num(get(P15_15361, NM(15), SITE(16603))) * m3_15351));
(void)({ const Value t24949 = f1567(eye4_15366, 0.98, css12_15357, g_15353, mixc17_15358, L3_15359, thin2_15364); set(c2_15356, NM(25), t24949, SITE(16604)); t24949; });
(void)({ const Value t24950 = c2_15356; invoke(t24950, NM(174), SITE(16605), nullptr, uint32_t(0)); });
(void)({ const Value t24951 = c2_15356; ({ const Value t24952[] = {x_15349, Value(ey_15368), Value((R4_15383 + ((W9_15363 - (num(w0_15362) * m3_15351)) / 2.0))), Value(R4_15383), Value(0.0), Value(0.0), Value(G.TAU22_1402)}; invoke(t24951, NM(175), SITE(16606), t24952, uint32_t(7)); }); });
(void)({ const Value t24953 = c2_15356; invoke(t24953, NM(176), SITE(16607), nullptr, uint32_t(0)); });
(void)({ const Value t24955 = ({ const Value t24954[] = {f1565(listed({Value(90.0), Value(96.0), Value(98.0)}), undefined, mixc17_15358, kind3_15348, L3_15359, g_15353), Value((0.5 * thin2_15364))}; call(css12_15357, undefined, t24954, uint32_t(2)); }); set(c2_15356, NM(173), t24955, SITE(16608)); t24955; });
(void)({ const double t24956 = 0.6; set(c2_15356, NM(177), Value(t24956), SITE(16609)); t24956; });
(void)({ const Value t24957 = c2_15356; invoke(t24957, NM(178), SITE(16610), nullptr, uint32_t(0)); });
}
} else {
if (equal(kind3_15348, TX(350))) {
{
double w_15384 = Jmax(W9_15363, (0.1 * m3_15351));
(void)({ const Value t24958 = f1567(eye4_15366, 0.95, css12_15357, g_15353, mixc17_15358, L3_15359, thin2_15364); set(c2_15356, NM(25), t24958, SITE(16611)); t24958; });
(void)({ const Value t24959 = c2_15356; ({ const Value t24960[] = {Value((num(x_15349) - (w_15384 / 2.0))), Value((y_15350 - (1.18 * m3_15351))), Value(w_15384), Value((0.12 * m3_15351))}; invoke(t24959, NM(44), SITE(16612), t24960, uint32_t(4)); }); });
}
} else {
if (truthy(({ const Value t24963 = ({ const Value t24962 = ({ const Value t24961 = far7_15352; !truthy(t24961) ? t24961 : Value(!equal(kind3_15348, TX(351))); }); !truthy(t24962) ? t24962 : Value(!equal(kind3_15348, TX(352))); }); !truthy(t24963) ? t24963 : Value(!equal(kind3_15348, TX(354))); }))) {
{
(void)({ const Value t24964 = f1567(eye4_15366, 0.9, css12_15357, g_15353, mixc17_15358, L3_15359, thin2_15364); set(c2_15356, NM(25), t24964, SITE(16613)); t24964; });
for (Walk t24965(listed({Value(0.035), Value((-0.075))})); t24965.next();) { Value d_15385 = t24965.now();
(void)({ const Value t24966 = c2_15356; ({ const Value t24967[] = {Value((num(x_15349) - (W9_15363 * 0.24))), Value((ey_15368 + (num(d_15385) * m3_15351))), Value((W9_15363 * 0.48)), Value((0.055 * m3_15351))}; invoke(t24966, NM(44), SITE(16614), t24967, uint32_t(4)); }); });
}
}
} else {
{
(void)({ const Value t24968 = f1567(eye4_15366, 0.9, css12_15357, g_15353, mixc17_15358, L3_15359, thin2_15364); set(c2_15356, NM(25), t24968, SITE(16615)); t24968; });
(void)({ const Value t24969 = c2_15356; ({ const Value t24970[] = {Value((num(x_15349) - (W9_15363 * 0.3))), Value((ey_15368 - (0.085 * m3_15351))), Value((W9_15363 * 0.6)), Value((0.17 * m3_15351))}; invoke(t24969, NM(44), SITE(16616), t24970, uint32_t(4)); }); });
}
}
}
}
}
}
Value ring7_15369 = ({ const Value t24971[] = {Value(((g_15353 - 0.25) / 0.6))}; call(G.clamp4_224, undefined, t24971, uint32_t(1)); }); Value glow4_15370 = ({ const Value t24972 = eye4_15366; truthy(t24972) ? t24972 : (equal(kind3_15348, TX(93)) ? listed({Value(255.0), Value(92.0), Value(72.0)}) : G.LAMP2_1403); }); Value col_15371 = (truthy(({ const Value t24973 = eye4_15366; !truthy(t24973) ? t24973 : Value(less(element(eye4_15366, 1.0), Value(200.0), 1)); })) ? G.LAMP2_1403 : glow4_15370);
if (less(ring7_15369, Value(0.0), 1)) {
{
(void)({ const Value t24975 = ({ const Value t24974[] = {col_15371, Value(((0.05 * num(ring7_15369)) * thin2_15364))}; call(css12_15357, undefined, t24974, uint32_t(2)); }); set(c2_15356, NM(25), t24975, SITE(16617)); t24975; });
(void)({ const Value t24976 = c2_15356; invoke(t24976, NM(174), SITE(16618), nullptr, uint32_t(0)); });
(void)({ const Value t24977 = c2_15356; ({ const Value t24978[] = {x_15349, Value(ey_15368), Value(5.0), Value(0.0), Value(G.TAU22_1402)}; invoke(t24977, NM(190), SITE(16619), t24978, uint32_t(5)); }); });
(void)({ const Value t24979 = c2_15356; invoke(t24979, NM(176), SITE(16620), nullptr, uint32_t(0)); });
(void)({ Value t24981; t24981 = ({ const Value t24982 = mo_15355; if (t24982.none()) goto L24980; ({ const Value t24983[] = {K_15347, x_15349, Value(ey_15368), Value(m3_15351), col_15371, ring7_15369}; invoke(t24982, NM(272), SITE(16621), t24983, uint32_t(6)); }); }); L24980: t24981; });
}
}
return undefined;
}
// function 46325
Value w1644(const Call& c) { (void)c;     Value t_16139 = c[0]; 
return ({ const Value t26460 = t_16139; invoke(t26460, NM(1086), SITE(17469), nullptr, uint32_t(0)); });
}
// function 47484
Value w1730(const Call& c) { (void)c;   const Value A3_16638 = c.fn->held_()[0]; const Value B13_16639 = c.fn->held_()[1]; const Value base10_16368 = c.fn->held_()[2]; const Value ctx_16340 = c.fn->held_()[3]; const Value line8_16627 = c.fn->held_()[4]; const Value tone3_16358 = c.fn->held_()[5]; const double u_16366 = num(c.fn->held_()[6]);   
(void)f1726(A3_16638, B13_16639, ctx_16340);
(void)({ const Value t28027 = base10_16368; set(ctx_16340, NM(45), t28027, SITE(18685)); t28027; });
(void)({ const Value t28028 = f1727(listed({TX(1605), TX(1606), TX(1607), TX(1608)}), A3_16638, ctx_16340, tone3_16358); set(ctx_16340, NM(25), t28028, SITE(18686)); t28028; });
(void)({ const Value t28029 = ctx_16340; ({ const Value t28030[] = {TX(230)}; invoke(t28029, NM(176), SITE(18687), t28030, uint32_t(1)); }); });
(void)f1687(Value(0.6), Value(0.8), u_16366, ctx_16340, base10_16368);
(void)({ const Value t28031 = line8_16627; set(ctx_16340, NM(173), t28031, SITE(18688)); t28031; });
(void)({ const Value t28032 = ctx_16340; invoke(t28032, NM(178), SITE(18689), nullptr, uint32_t(0)); });
return undefined;
}
// mean 49484
double f1770(double i_17215, double j_17216, double r__17168, Value Q4_17167) { Globals& G = *now_; 
double a3_17217 = Jmax(0.0, (i_17215 - r__17168)); double b_17218 = Jmin(G.GW_1586, ((i_17215 + r__17168) + 1.0)); double e_17219 = Jmax(0.0, (j_17216 - r__17168)); double g_17220 = Jmin(G.GH_1587, ((j_17216 + r__17168) + 1.0)); double W_2_17221 = (G.GW_1586 + 1.0);
return (num(({ double t29282 = ({ double t29281 = ({ Value t29280 = element(Q4_17167, ((g_17220 * W_2_17221) + b_17218)); (num(t29280) - num(element(Q4_17167, ((e_17219 * W_2_17221) + b_17218)))); }); (t29281 - num(element(Q4_17167, ((g_17220 * W_2_17221) + a3_17217)))); }); add(Value(t29282), element(Q4_17167, ((e_17219 * W_2_17221) + a3_17217))); })) / ((b_17218 - a3_17217) * (g_17220 - e_17219)));
}
// family 49782
Value f1774(Value seed2_17367, Value r_17368, double i_17369, Value W9_17370) { Globals& G = *now_; 
Value key7_17371 = glue({seed2_17367, TX(119), get(r_17368, NM(1213), SITE(19318)), TX(119), Value(i_17369)});
Value l_17372 = ({ const Value t29518 = G.FAM_1610; ({ const Value t29519[] = {key7_17371}; invoke(t29518, NM(191), SITE(19319), t29519, uint32_t(1)); }); });
if (truthy(l_17372)) {
return l_17372;
}
if (less(get(G.FAM_1610, NM(192), SITE(19320)), Value(300.0), 1)) {
(void)({ const Value t29520 = G.FAM_1610; invoke(t29520, NM(193), SITE(19321), nullptr, uint32_t(0)); });
}
Box* n3_17373 = box(Value(0.0));

(void)(l_17372 = Value(array()));
bool cb_17376 = equal(get(r_17368, NM(56), SITE(19322)), TX(1644)); double R4_17377 = (cb_17376 ? (num(W9_17370) * 0.5) : (num(W9_17370) * 0.5));
if (cb_17376) {
{ double e_17382 = 0.0; double m3_17383 = (1.0 + double(i32(f1775(0.0, 2.4, seed2_17367, r_17368, i_17369, n3_17373)) | i32(0.0)));
for (; (e_17382 < m3_17383); (e_17382 = (e_17382 + 1.0))) {
{
double w_17384 = ({ double t29522 = f1775(4600.0, 8200.0, seed2_17367, r_17368, i_17369, n3_17373); (t29522 * (1.0 - (0.22 * e_17382))); });
(void)({ const Value t29523 = l_17372; ({ const Value t29524[] = {listed({TX(1650), Value(({ double t29526 = (num(W9_17370) * 0.1); (t29526 + (R4_17377 * ({ double t29525 = (0.55 + (0.38 * e_17382)); (t29525 + f1775((-0.06), 0.1, seed2_17367, r_17368, i_17369, n3_17373)); }))); })), Value(f1775((-3000.0), 4000.0, seed2_17367, r_17368, i_17369, n3_17373)), Value(w_17384), Value(({ double t29527 = f1775(0.62, 1.0, seed2_17367, r_17368, i_17369, n3_17373); (t29527 * (1.0 - (0.16 * e_17382))); })), Value(f1775(850.0, 1000.0, seed2_17367, r_17368, i_17369, n3_17373)), Value(0.9)})}; invoke(t29523, NM(2), SITE(19323), t29524, uint32_t(1)); }); });
}
} }
} else {
{ double e_17385 = 0.0; double m3_17386 = double(i32(f1775(0.0, 2.6, seed2_17367, r_17368, i_17369, n3_17373)) | i32(0.0));
for (; (e_17385 < m3_17386); (e_17385 = (e_17385 + 1.0))) {
(void)({ const Value t29529 = l_17372; ({ const Value t29530[] = {listed({TX(1653), Value(({ double t29531 = (((f1775(0.0, 1.0, seed2_17367, r_17368, i_17369, n3_17373) < 0.66) ? 1.0 : (-1.0)) * R4_17377); (t29531 * f1775(0.9, 2.1, seed2_17367, r_17368, i_17369, n3_17373)); })), Value(f1775((-2500.0), 4000.0, seed2_17367, r_17368, i_17369, n3_17373)), Value(f1776(1800.0, 4200.0, seed2_17367, r_17368, i_17369, n3_17373)), Value(f1775(0.36, 0.5, seed2_17367, r_17368, i_17369, n3_17373)), Value(f1775(980.0, 1080.0, seed2_17367, r_17368, i_17369, n3_17373)), Value(0.86)})}; invoke(t29529, NM(2), SITE(19324), t29530, uint32_t(1)); }); });
} }
}
{ double e_17387 = 0.0; double m3_17388 = Jround((cb_17376 ? f1775(5.0, 11.0, seed2_17367, r_17368, i_17369, n3_17373) : f1775(3.0, 7.0, seed2_17367, r_17368, i_17369, n3_17373)));
for (; (e_17387 < m3_17388); (e_17387 = (e_17387 + 1.0))) {
{
double side7_17389 = ((f1775(0.0, 1.0, seed2_17367, r_17368, i_17369, n3_17373) < 0.58) ? 1.0 : (-1.0)); double w_17390 = f1776((cb_17376 ? 900.0 : 480.0), (cb_17376 ? 5200.0 : 2600.0), seed2_17367, r_17368, i_17369, n3_17373);
(void)({ const Value t29533 = l_17372; ({ const Value t29534[] = {listed({TX(1654), Value(({ double t29535 = (cb_17376 ? (num(W9_17370) * 0.1) : 0.0); (t29535 + ((side7_17389 * R4_17377) * f1775((cb_17376 ? 0.5 : 0.8), (cb_17376 ? 1.9 : 3.0), seed2_17367, r_17368, i_17369, n3_17373))); })), Value(f1775((-5000.0), 5000.0, seed2_17367, r_17368, i_17369, n3_17373)), Value(w_17390), Value(f1775(0.26, 0.42, seed2_17367, r_17368, i_17369, n3_17373)), Value(f1775(980.0, 1150.0, seed2_17367, r_17368, i_17369, n3_17373)), Value(f1775(0.5, 0.85, seed2_17367, r_17368, i_17369, n3_17373))})}; invoke(t29533, NM(2), SITE(19325), t29534, uint32_t(1)); }); });
}
} }
(void)({ const Value t29536 = G.FAM_1610; ({ const Value t29537[] = {key7_17371, l_17372}; invoke(t29536, NM(194), SITE(19326), t29537, uint32_t(2)); }); });
return l_17372;
}
// deep4 50398
Value f1795(double i_17676, Value z_17645, Value H6_17642, Value land2_17658, double G17_17663, double zz_17661) { 
Value id_17677 = glue({TX(1660), z_17645, TX(119), Value(i_17676)});
Value q2_17678 = ({ const Value t29929 = get(H6_17642, NM(1233), SITE(19693)); ({ const Value t29930[] = {id_17677}; invoke(t29929, NM(191), SITE(19694), t29930, uint32_t(1)); }); });
if (({ Value t29931 = q2_17678; equal(t29931, ({ 0.0; undefined; })); })) {
{
(void)(q2_17678 = Value(1000000000.0));
{ double e_17679 = (-2.0);
for (; (e_17679 <= 2.0); (e_17679 = (e_17679 + 1.0))) {
(void)(q2_17678 = Value(({ Value t29935 = q2_17678; Jmin(num(t29935), num(({ const Value t29933 = land2_17658; ({ const Value t29934[] = {Value(((i_17676 + (e_17679 * 0.22)) * G17_17663)), Value(zz_17661)}; invoke(t29933, NM(53), SITE(19695), t29934, uint32_t(2)); }); }))); })));
} }
(void)({ const Value t29936 = get(H6_17642, NM(1233), SITE(19696)); ({ const Value t29937[] = {id_17677, q2_17678}; invoke(t29936, NM(194), SITE(19697), t29937, uint32_t(2)); }); });
}
}
return q2_17678;
}
// band6 54351
Value f1844(Value Yb_17960, Value thick_17961, Value paint4_17962, Value c2_17920, Value pts3_17929, Value m3_17931) { 
(void)({ const Value t30808 = c2_17920; invoke(t30808, NM(174), SITE(20148), nullptr, uint32_t(0)); });
(void)({ const Value t30809 = pts3_17929; ({ const Value t30810[] = {Value(function(w1845, "", 2, {c2_17920, Yb_17960}, 2))}; invoke(t30809, NM(21), SITE(20149), t30810, uint32_t(1)); }); });
{ Value i_17965 = lengthOf(pts3_17929, SITE(20150));
for (; truthy(({ const double t30812 = num(i_17965); i_17965 = Value((t30812 - 1.0)); t30812; })); ) {
(void)({ const Value t30813 = c2_17920; ({ const Value t30814[] = {element(element(pts3_17929, i_17965), 0.0), ({ Value t30817 = ({ const Value t30815[] = {element(pts3_17929, i_17965)}; call(Yb_17960, undefined, t30815, uint32_t(1)); }); add(t30817, Value((num(({ const Value t30816[] = {element(element(pts3_17929, i_17965), 3.0)}; call(thick_17961, undefined, t30816, uint32_t(1)); })) * num(m3_17931)))); })}; invoke(t30813, NM(180), SITE(20151), t30814, uint32_t(2)); }); });
} }
(void)({ const Value t30818 = c2_17920; invoke(t30818, NM(179), SITE(20152), nullptr, uint32_t(0)); });
(void)({ const Value t30819 = paint4_17962; set(c2_17920, NM(25), t30819, SITE(20153)); t30819; });
(void)({ const Value t30820 = c2_17920; invoke(t30820, NM(176), SITE(20154), nullptr, uint32_t(0)); });
return undefined;
}
// function 54410
Value w1859(const Call& c) { (void)c;   const double w_18016 = num(c.fn->held_()[0]); const Value c2_17920 = c.fn->held_()[1]; const Value PX_17924 = c.fn->held_()[2]; const Value z_17930 = c.fn->held_()[3]; const Value m3_17931 = c.fn->held_()[4]; const Value PY_17925 = c.fn->held_()[5]; const Value world_17926 = c.fn->held_()[6];  const Value t30861 = listOf(c[0]); Value x_18020 = element(t30861, 0.0); Value v_18021 = element(t30861, 1.0); Value e_18022 = c[1]; 
Value g_18023 = f1852(Value((num(x_18020) - ((w_18016 * num(e_18022)) / 4.0))), v_18021, PX_17924, z_17930, m3_17931, PY_17925, world_17926);
(void)({ const Value t30862 = c2_17920; const Value t30863 = element(t30862, (truthy(e_18022) ? TX(106) : TX(107))); ({ const Value t30864[] = {element(g_18023, 0.0), element(g_18023, 1.0)}; call(t30863, t30862, t30864, uint32_t(2)); }); });
return undefined;
}
// function 55240
Value w1939(const Call& c) { (void)c;   const Value loose3_18545 = c.fn->held_()[0]; const Value S37_18528 = c.fn->held_()[1];  Value q2_18620 = c[0]; 
return Value((less(get(q2_18620, NM(202), SITE(20742)), Value(0.3), 1) && !truthy(f1935(q2_18620, S37_18528))));
}
// function 55246
Value w1943(const Call& c) { (void)c;     Value q2_18624 = c[0]; 
return Value(less(get(q2_18624, NM(202), SITE(20745)), Value(0.5), 2));
}
// function 55256
Value w1953(const Call& c) { (void)c;   const Value c2_18509 = c.fn->held_()[0]; const Value PX_18510 = c.fn->held_()[1]; const Value X02_18523 = c.fn->held_()[2]; const Value dX_18525 = c.fn->held_()[3]; Box* mid5_18549 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value Q4_18521 = c.fn->held_()[5]; const Value a2_18634 = c.fn->held_()[6]; const Value PY_18511 = c.fn->held_()[7]; const Value H6_18527 = c.fn->held_()[8];  Value i_18639 = c[0]; Value n3_18640 = c[1]; 
return ({ const Value t31748 = c2_18509; const Value t31749 = element(t31748, (truthy(n3_18640) ? TX(106) : TX(107))); ({ const Value t31750[] = {({ const Value t31751[] = {add(X02_18523, Value((num(i_18639) * num(dX_18525)))), Value(({ double t31752 = f1954(element(Q4_18521, i_18639)); (t31752 + (num(a2_18634) * f1951(i_18639, Q4_18521))); }))}; call(PX_18510, undefined, t31751, uint32_t(2)); }), ({ const Value t31753[] = {({ const Value t31754[] = {add(X02_18523, Value((num(i_18639) * num(dX_18525))))}; call(H6_18527, undefined, t31754, uint32_t(1)); }), Value(({ double t31755 = f1954(element(Q4_18521, i_18639)); (t31755 + (num(a2_18634) * f1951(i_18639, Q4_18521))); }))}; call(PY_18511, undefined, t31753, uint32_t(2)); })}; call(t31749, t31748, t31750, uint32_t(2)); }); });
}
// function 55891
Value w2004(const Call& c) { Globals& G = *now_; (void)c;   const Value one9_18919 = c.fn->held_()[0]; const Value own__18917 = c.fn->held_()[1]; const Value az_18856 = c.fn->held_()[2]; const Value angle_18850 = c.fn->held_()[3]; const double D10_18849 = num(c.fn->held_()[4]);  Value x_19076 = c[0]; Value ve_19077 = c[1]; 
(void)f2000(x_19076, one9_18919, 0.0, own__18917, az_18856, angle_18850, D10_18849);
return ({ Arr* t32596 = array(1); spread(t32596, f2001(0.0, ({ const Value t32597[] = {ve_19077, Value(0.3), Value(45.0)}; call(G.clamp4_224, undefined, t32597, uint32_t(3)); }), one9_18919)); const Value t32596r = call(G.rgb5_1825, undefined, t32596->a, uint32_t(t32596->n)); keep(t32596); t32596r; });
}
// function 55966
Value w2018(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_18888 = c.fn->held_()[0];  Value r_19134 = c[0]; 
return Value(({ Value t32682 = ({ const Value t32677 = L3_18888; ({ const Value t32678[] = {r_19134, Value((-1.2)), Value((-4.0)), Value(0.8)}; invoke(t32677, NM(126), SITE(21098), t32678, uint32_t(4)); }); }); (num(t32682) * (1.0 - ({ double t32681 = (0.75 * num(({ const Value t32679[] = {get(L3_18888, NM(127), SITE(21099)), Value((0.5 + (num(r_19134) * 0.3))), Value((0.6 + (num(r_19134) * 0.3)))}; call(G.ease_227, undefined, t32679, uint32_t(3)); }))); (t32681 * (1.0 - num(({ const Value t32680[] = {get(L3_18888, NM(127), SITE(21100)), Value(4.9), Value(5.0)}; call(G.ease_227, undefined, t32680, uint32_t(3)); })))); }))); }));
}
// R4 57437
Value f2040(double n3_19690, Value world_19384, Box* i_19668) { Globals& G = *now_; 
return ({ const Value t34509[] = {get(world_19384, NM(131), SITE(22434)), Value((912.0 + n3_19690)), i_19668->v}; call(G.hash_228, undefined, t34509, uint32_t(3)); });
}
// r 57485
Value f2044(double q2_19730, Value world_19384, Box* i_19720, Box* j_19721) { Globals& G = *now_; 
return ({ const Value t34576[] = {get(world_19384, NM(131), SITE(22463)), Value((921.0 + q2_19730)), i_19720->v, j_19721->v}; call(G.hash_228, undefined, t34576, uint32_t(4)); });
}
// r 59680
Value w2187(const Call& c) { Globals& G = *now_; (void)c;   const Value world_19384 = c.fn->held_()[0]; Box* i_20844 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_20864 = c[0]; 
return ({ const Value t37460[] = {get(world_19384, NM(131), SITE(24026)), add(Value(964.0), n3_20864), i_20844->v}; call(G.hash_228, undefined, t37460, uint32_t(3)); });
}
// ok2 60261
bool f2220(double X_21120, Box* near13_19526, Box* blocked_19532, Value bridges_19527, Box* stop2_19530, Box* tunnels_19528, Box* stations_19529) { Globals& G = *now_; 
return ((((!truthy(({ const Value t38127 = near13_19526->v; ({ const Value t38128[] = {Value(function(w2221, "", 1, {Value(X_21120)}, 2))}; invoke(t38127, NM(55), SITE(24434), t38128, uint32_t(1)); }); })) && !f2370(Value(X_21120), tunnels_19528, stations_19529)) && !truthy(({ const Value t38129 = bridges_19527; ({ const Value t38130[] = {Value(function(w2222, "", 1, {Value(X_21120)}, 2))}; invoke(t38129, NM(55), SITE(24435), t38130, uint32_t(1)); }); }))) && !truthy(({ const Value t38132 = stop2_19530->v; !truthy(t38132) ? t38132 : Value(({ double t38131 = std::fabs((X_21120 - num(get(stop2_19530->v, NM(77), SITE(24436))))); less(Value(t38131), add(get(G.STOP_774, NM(125), SITE(24437)), Value(10.0)), 0); })); }))) && !truthy(({ const Value t38133 = near13_19526->v; ({ const Value t38134[] = {Value(function(w2223, "", 1, {Value(X_21120)}, 2))}; invoke(t38133, NM(55), SITE(24438), t38134, uint32_t(1)); }); })));
}
// outdoors 60421
Value f2243(Value f4_21222, Box* inTunnel_19499, Box* tunnels_19528, Box* c2_19382, Value box10_19383, Box* right_19417, Box* bot_19416, Box* X02_19517, Box* X12_19518, Box* PX_19418, Box* PY_19419, Value world_19384, Box* carX_19413, Box* s2_19405, Box* f3_19403, Box* dz_19395, Box* yh_19415, Box* H0_19412) { 
Value l_21223 = (truthy(inTunnel_19499->v) ? Value(array()) : ({ const Value t38391 = ({ const Value t38389 = ({ const Value t38387 = tunnels_19528->v; ({ const Value t38388[] = {Value(function(w2244, "", 1, {}, 2))}; invoke(t38387, NM(52), SITE(24564), t38388, uint32_t(1)); }); }); ({ const Value t38390[] = {Value(function(w2245, "", 1, {Value(reinterpret_cast<uint64_t>(X02_19517), 0), Value(reinterpret_cast<uint64_t>(X12_19518), 0), Value(reinterpret_cast<uint64_t>(PX_19418), 0), Value(reinterpret_cast<uint64_t>(PY_19419), 0), world_19384, Value(reinterpret_cast<uint64_t>(carX_19413), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0)}, 2))}; invoke(t38389, NM(16), SITE(24565), t38390, uint32_t(1)); }); }); ({ const Value t38392[] = {Value(function(w2246, "", 1, {}, 2))}; invoke(t38391, NM(52), SITE(24566), t38392, uint32_t(1)); }); }));
if (!truthy(lengthOf(l_21223, SITE(24567)))) {
return ({ call(f4_21222, undefined, nullptr, uint32_t(0)); undefined; });
}
(void)({ const Value t38393 = c2_19382->v; invoke(t38393, NM(31), SITE(24568), nullptr, uint32_t(0)); });
(void)({ const Value t38394 = c2_19382->v; invoke(t38394, NM(174), SITE(24569), nullptr, uint32_t(0)); });
(void)({ const Value t38395 = c2_19382->v; ({ const Value t38396[] = {get(box10_19383, NM(7), SITE(24570)), get(box10_19383, NM(8), SITE(24571))}; invoke(t38395, NM(181), SITE(24572), t38396, uint32_t(2)); }); });
(void)({ const Value t38397 = c2_19382->v; ({ const Value t38398[] = {right_19417->v, get(box10_19383, NM(8), SITE(24573))}; invoke(t38397, NM(180), SITE(24574), t38398, uint32_t(2)); }); });
(void)({ const Value t38399 = c2_19382->v; ({ const Value t38400[] = {right_19417->v, add(bot_19416->v, Value(2.0))}; invoke(t38399, NM(180), SITE(24575), t38400, uint32_t(2)); }); });
(void)({ const Value t38401 = c2_19382->v; ({ const Value t38402[] = {get(box10_19383, NM(7), SITE(24576)), add(bot_19416->v, Value(2.0))}; invoke(t38401, NM(180), SITE(24577), t38402, uint32_t(2)); }); });
(void)({ const Value t38403 = c2_19382->v; invoke(t38403, NM(179), SITE(24578), nullptr, uint32_t(0)); });
for (Walk t38404(l_21223); t38404.next();) { Value q2_21227 = t38404.now();
{
(void)({ const Value t38405 = c2_19382->v; ({ const Value t38406[] = {element(element(q2_21227, 0.0), 0.0), add(bot_19416->v, Value(2.0))}; invoke(t38405, NM(181), SITE(24579), t38406, uint32_t(2)); }); });
(void)({ const Value t38407 = c2_19382->v; ({ const Value t38408[] = {element(element(q2_21227, (num(lengthOf(q2_21227, SITE(24580))) - 1.0)), 0.0), add(bot_19416->v, Value(2.0))}; invoke(t38407, NM(180), SITE(24581), t38408, uint32_t(2)); }); });
{ double i_21228 = (num(lengthOf(q2_21227, SITE(24582))) - 1.0);
for (; (i_21228 >= 0.0); (i_21228 = (i_21228 - 1.0))) {
(void)({ const Value t38410 = c2_19382->v; ({ const Value t38411[] = {element(element(q2_21227, i_21228), 0.0), element(element(q2_21227, i_21228), 1.0)}; invoke(t38410, NM(180), SITE(24583), t38411, uint32_t(2)); }); });
} }
(void)({ const Value t38412 = c2_19382->v; invoke(t38412, NM(179), SITE(24584), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38413 = c2_19382->v; invoke(t38413, NM(305), SITE(24585), nullptr, uint32_t(0)); });
(void)call(f4_21222, undefined, nullptr, uint32_t(0));
(void)({ const Value t38414 = c2_19382->v; invoke(t38414, NM(38), SITE(24586), nullptr, uint32_t(0)); });
return undefined;
}
// function 57167
Value w2334(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_19440 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_21835 = c[0]; Value i_21836 = c[1]; 
return ({ const Value t39963[] = {q2_21835, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_21836), (truthy(WX_19440->v) ? ({ const Value t39964[] = {({ const Value t39965 = get(here3_19410->v, NM(873), SITE(25518)); truthy(t39965) ? t39965 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_227, undefined, t39964, uint32_t(3)); }) : Value(0.0))}; call(G.mix3_225, undefined, t39963, uint32_t(3)); });
}
// get 57196
Value w2347(const Call& c) { (void)c;   Box* moves_21853 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_19397 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_21853->v = Value(true));
return time_19397->v;
}
// standing4 57752
Value f2389(double n3_22031, Value z_22032, Value x02_22033, double N8_22034, Value deep5_22035, Box* c2_19382, Box* Y_19542, Box* SP_19484, Box* bot_19416, Box* ROW6_19444, Value st4_19385, Value trees3_19578, Box* RG_19396, Box* ra_19434, Box* rb_19435, Value world_19384, Value fronts14_19576, Box* f3_19403, Box* dz_19395, Box* s2_19405, Box* carX_19413, Value box10_19383, Box* right_19417, Box* smear_19483, Box* WX_19440, Box* land2_19400, Box* blocked_19532, Box* PX_19418, Box* PY_19419, Box* bare6_19430, Box* GOLDS_19468, Box* L3_19439, Box* SUN2_19441, Box* SOFT9_19442, Box* onGround_19445, Box* seaNow_19507, Box* CASTS_19443, Box* LEAFS2_19467, Box* autumn2_19429, Box* tone3_19482, Box* frost_19472, Box* ground5_19475, Box* mo_19389, Box* airy2_19480, Box* sunD_19423, Box* white2_19433, Box* line8_19478, Box* yh_19415, Box* H0_19412, Box* snowy7_19471, Box* here3_19410, Box* tunnels_19528, Box* stations_19529, Box* sunX_19424, Box* w_19387, Box* keep4_19493, Box* big3_19486, Box* turn5_19399, Box* view10_19420, Box* along3_19600, Box* inTunnel_19499, Box* v_19392, Box* vel_19391, Box* k_19402, Box* X02_19517, Box* X12_19518, Box* pale2_19477, Box* here__19437, Box* time_19397, Box* sky2_19421, Box* lamps3_19452, Box* lampK_19449, Box* glare_19456, Box* thick_19458, Box* win3_19461, Box* hour_19457, Box* dew_19485, Box* doy_19428, Box* sunEl_19422, Box* snow2_19431, Box* rt_19436, Box* now4_19464, Box* own9_19390, Box* len2_19401, Box* water5_19498, Box* FARS2_19512, Box* motor_19513, Box* across3_19558, Box* dry6_19473, Box* rock3_19476, Box* ride6_19637, Box* veh_19639, Box* folk3_19593, Box* lives_19589, Box* herd_19597, Box* animal_19595, Box* stroll2_19594, Box* looks_19592, Box* dust2_19598, Box* blinkOn_19599, Box* headlamp_19641, Box* near13_19526, Box* clearOf_19533, Box* kit__19489) { Globals& G = *now_; 
(void)({ const Value t40275 = Value(function(w2390, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19382), 0), x02_22033, Value(reinterpret_cast<uint64_t>(Y_19542), 0), Value(N8_22034), Value(reinterpret_cast<uint64_t>(SP_19484), 0), Value(reinterpret_cast<uint64_t>(bot_19416), 0)}, 2)); set(ROW6_19444->v, NM(13), t40275, SITE(25713)); t40275; });
if (truthy(deep5_22035)) {
} else {
if (truthy(element(G.SLOT_1922, n3_22031))) {
{
if (!less(z_22032, get(st4_19385, NM(119), SITE(25714)), 0)) {
(void)f2135(Value(n3_22031), z_22032, f3_19403, dz_19395, s2_19405, carX_19413, box10_19383, right_19417, smear_19483, WX_19440, land2_19400, world_19384, RG_19396, blocked_19532, st4_19385, PX_19418, PY_19419, bot_19416, bare6_19430, GOLDS_19468, L3_19439, SUN2_19441, SOFT9_19442, onGround_19445, seaNow_19507, CASTS_19443, LEAFS2_19467, autumn2_19429, c2_19382, tone3_19482, frost_19472, ground5_19475, mo_19389, airy2_19480, sunD_19423, white2_19433, line8_19478, yh_19415, H0_19412, ROW6_19444, snowy7_19471, here3_19410, tunnels_19528, stations_19529, sunX_19424, w_19387);
}
}
} else {
(void)f2132(Value(n3_22031), z_22032, CASTS_19443, c2_19382, ROW6_19444, L3_19439, SUN2_19441, SOFT9_19442, PX_19418, PY_19419, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412);
}
}
if (equal(z_22032, Value(150.0))) {
(void)f2161(150.0, false, world_19384, s2_19405, right_19417, carX_19413, dz_19395, f3_19403, box10_19383, tone3_19482, L3_19439, airy2_19480, smear_19483, st4_19385, PX_19418, RG_19396, land2_19400, PY_19419, c2_19382, ground5_19475, here3_19410, yh_19415, H0_19412);
}
if (equal(z_22032, Value(68.0))) {
{
(void)f2161(59.0, true, world_19384, s2_19405, right_19417, carX_19413, dz_19395, f3_19403, box10_19383, tone3_19482, L3_19439, airy2_19480, smear_19483, st4_19385, PX_19418, RG_19396, land2_19400, PY_19419, c2_19382, ground5_19475, here3_19410, yh_19415, H0_19412);
if (truthy(({ const Value t40276 = get(element(RG_19396->v, ra_19434->v), NM(124), SITE(25715)); truthy(t40276) ? t40276 : get(element(RG_19396->v, rb_19435->v), NM(124), SITE(25716)); }))) {
{
if (truthy(get(get(world_19384, NM(78), SITE(25717)), NM(1391), SITE(25718)))) { (void)({ const Value t40277 = get(world_19384, NM(78), SITE(25719)); ({ const Value t40278[] = {f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489)}; invoke(t40277, NM(1391), SITE(25720), t40278, uint32_t(1)); }); });
 } else { (void)f2130(f3_19403, dz_19395, s2_19405, carX_19413, box10_19383, right_19417, smear_19483, world_19384, near13_19526, clearOf_19533, PX_19418, PY_19419, line8_19478, c2_19382, L3_19439, hour_19457, win3_19461, yh_19415, H0_19412, st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, land2_19400, v_19392, vel_19391, k_19402, bot_19416, X02_19517, X12_19518, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, kit__19489);
 }
}
}
}
}
return undefined;
}
// function 57990
Value w2399(const Call& c) { (void)c;   Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_22038 = c.fn->held_()[1];  Value X_22125 = c[0]; 
return ({ const Value t40305 = land2_19400->v; ({ const Value t40306[] = {X_22125, z_22038}; invoke(t40305, NM(53), SITE(25735), t40306, uint32_t(2)); }); });
}
// function 60195
Value w2411(const Call& c) { (void)c;   const Value RR__19608 = c.fn->held_()[0]; const Value st4_19385 = c.fn->held_()[1]; Box* keep4_19493 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_19486 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn5_19399 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_19424 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_19420 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_19600 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_19499 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_19383 = c.fn->held_()[10]; Box* right_19417 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_19384 = c.fn->held_()[12]; Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_19392 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_19391 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_19402 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_19416 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_19517 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_19518 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_19478 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_19477 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_19433 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__19437 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_19397 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_19421 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_19452 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_19449 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_19456 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_19458 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_19461 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_19457 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_19485 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_19428 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_19422 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_19430 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_19429 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_19431 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_19434 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_19435 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_19436 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_19396 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_19464 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_19390 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_19401 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_19498 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_19507 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_19512 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_19513 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_19482 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across3_19558 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_19480 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_19472 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_19473 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_19475 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_19476 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_19483 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_19637 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_19639 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_19593 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_19589 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_19597 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_19595 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_19594 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_19592 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_19598 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_19599 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_19641 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_19526 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_19533 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__19489 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f1890(f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489), RR__19608);
}
// function 61584
Value w2449(const Call& c) { (void)c;   const Value q2_22406 = c.fn->held_()[0]; const double per_22359 = num(c.fn->held_()[1]);  Value o_22407 = c[0]; 
return ({ const Value t40765 = ({ const Value t40763 = ({ const bool t40761 = !equal(o_22407, q2_22406); !t40761 ? Value(t40761) : get(o_22407, NM(1528), SITE(26117)); }); !truthy(t40763) ? t40763 : Value((std::fabs(({ Value t40762 = get(o_22407, NM(77), SITE(26118)); (num(t40762) - num(get(q2_22406, NM(77), SITE(26119)))); })) < (13.5 * per_22359))); }); !truthy(t40765) ? t40765 : Value(({ Value t40764 = get(o_22407, NM(152), SITE(26120)); less(t40764, get(q2_22406, NM(152), SITE(26121)), 1); })); });
}
// function 64495
Value w2497(const Call& c) { (void)c;   const Value front6_22630 = c.fn->held_()[0]; const Value t_22634 = c.fn->held_()[1];   
return listed({front6_22630, t_22634});
}
// function 66900
Value w2602(const Call& c) { Globals& G = *now_; (void)c;   const double C6_23396 = num(c.fn->held_()[0]); const Value k_23390 = c.fn->held_()[1]; const Value W9_23388 = c.fn->held_()[2]; const Value H6_23389 = c.fn->held_()[3]; const Value tops2_23398 = c.fn->held_()[4];  Value K2_23438 = c[0]; Value P16_23439 = c[1]; 
return f2600(K2_23438, P16_23439, ({ const Value t42804[] = {K2_23438, Value(C6_23396)}; call(G.hue2_2165, undefined, t42804, uint32_t(2)); }), k_23390, W9_23388, H6_23389, tops2_23398);
}
// function 66945
Value w2614(const Call& c) { Globals& G = *now_; (void)c;   const Value x_23480 = c.fn->held_()[0]; const Value y_23481 = c.fn->held_()[1]; const double m3_23471 = num(c.fn->held_()[2]); const Value z_23464 = c.fn->held_()[3]; const Value r_23476 = c.fn->held_()[4];  Value K2_23489 = c[0]; 
return f128(K2_23489, made(SHAPE(38), {x_23480, y_23481, Value(m3_23471), ({ const Value t42886[] = {K2_23489, z_23464}; call(G.near23_2010, undefined, t42886, uint32_t(2)); }), ({ const Value t42887 = K2_23489; ({ const Value t42888[] = {({ const Value t42889 = K2_23489; ({ const Value t42890[] = {get(K2_23489, NM(48), SITE(27449)), get(get(K2_23489, NM(186), SITE(27450)), NM(289), SITE(27451)), ({ const Value t42891 = K2_23489; ({ const Value t42892[] = {z_23464}; invoke(t42891, NM(307), SITE(27452), t42892, uint32_t(1)); }); })}; invoke(t42889, NM(249), SITE(27453), t42890, uint32_t(3)); }); }), Value(0.6)}; invoke(t42887, NM(248), SITE(27454), t42888, uint32_t(2)); }); }), r_23476}), undefined);
}
// rocks 67781
Value f2644(Value K_23632, Value n3_23633, Value z_23634, Value i0_23635, Value N8_23636, Value x02_23637, Value dx_23638, Value SP_23639, Value Y_23640) { Globals& G = *now_; 
Value deep4_23641 = ({ const Value t43323 = get(({ Value t43321 = get(K_23632, NM(389), SITE(27685)); element(t43321, get(K_23632, NM(390), SITE(27686))); }), NM(1560), SITE(27687)); truthy(t43323) ? t43323 : get(({ Value t43322 = get(K_23632, NM(389), SITE(27688)); element(t43322, get(K_23632, NM(392), SITE(27689))); }), NM(1560), SITE(27690)); });
if (((!truthy(deep4_23641) || less(z_23634, Value(150.0), 0)) || less(z_23634, Value(20000.0), 1))) {
return undefined;
}
const Value t43324 = K_23632; needObject(t43324); Value c2_23642 = get(t43324, NM(154), SITE(27691)); Value css12_23643 = get(t43324, NM(248), SITE(27692)); Value mixc17_23644 = get(t43324, NM(249), SITE(27693)); Value L3_23645 = get(t43324, NM(186), SITE(27694)); Value world_23646 = get(t43324, NM(144), SITE(27695)); Value tone3_23647 = get(t43324, NM(299), SITE(27696)); Value sd_23648 = get(world_23646, NM(131), SITE(27697)); double m3_23649 = ({ Value t43325 = get(K_23632, NM(196), SITE(27698)); (num(t43325) / num(add(z_23634, get(K_23632, NM(300), SITE(27699))))); }); Value on13_23650 = ({ const Value t43326[] = {K_23632, TX(1987)}; call(G.share3_2212, undefined, t43326, uint32_t(2)); }); double st4_23651 = Jmax(1.0, Jround((3.0 / num(SP_23639)))); bool rim4_23652 = equal(deep4_23641, TX(1988)); Value D10_23653 = ({ const Value t43327[] = {z_23634}; call(G.dip_2208, undefined, t43327, uint32_t(1)); }); double sh3_23654 = (rim4_23652 ? 0.0 : 0.0);

double a2_23656 = (-1.0);
{ double i_23725 = 0.0;
for (; less(Value(i_23725), N8_23636, 2); (i_23725 = (i_23725 + 1.0))) {
{
bool q2_23726 = (less(Value(i_23725), N8_23636, 0) && f2652(i_23725, i0_23635, dx_23638, Y_23640, K_23632, on13_23650, rim4_23652, z_23634, sd_23648));
if ((q2_23726 && (a2_23656 < 0.0))) {
(void)(a2_23656 = i_23725);
}
if ((q2_23726 || (a2_23656 < 0.0))) {
continue;
}
double b_23727 = (i_23725 - 1.0);
if (((b_23727 - a2_23656) > 2.0)) {
(void)f2645(a2_23656, b_23727, K_23632, D10_23653, sh3_23654, z_23634, m3_23649, sd_23648, i0_23635, dx_23638, on13_23650, css12_23643, c2_23642, x02_23637, SP_23639, Y_23640, st4_23651, tone3_23647, L3_23645, mixc17_23644, n3_23633);
}
(void)(a2_23656 = (-1.0));
}
} }
return undefined;
}
// tank2 72529
Value f2705(Value K_24057, Value P15_24058, Value mat5_24059, double x_24060, double up6_24061) { Globals& G = *now_; if (missing(up6_24061)) up6_24061 = 1.6; 
(void)({ const Value t44289 = P15_24058; ({ const Value t44290[] = {listed({listed({listed({Value((x_24060 - 0.7)), Value(0.0)}), listed({Value((x_24060 - 0.6)), Value(up6_24061)})}), listed({listed({Value((x_24060 + 0.7)), Value(0.0)}), listed({Value((x_24060 + 0.6)), Value(up6_24061)})}), listed({listed({Value((x_24060 - 0.7)), Value(0.1)}), listed({Value((x_24060 + 0.6)), Value(up6_24061)})})}), ({ const Value t44291[] = {listed({Value(110.0), Value(96.0), Value(82.0)})}; call(mat5_24059, undefined, t44291, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(P15_24058, NM(250), SITE(28283))))))}; invoke(t44289, NM(261), SITE(28284), t44290, uint32_t(3)); }); });
(void)({ const Value t44292 = P15_24058; ({ const Value t44293[] = {listed({listed({Value((x_24060 - 0.8)), Value(up6_24061)}), listed({Value((x_24060 - 0.8)), Value((up6_24061 + 1.5))}), listed({Value((x_24060 - 0.5)), Value((up6_24061 + 1.8))}), listed({Value((x_24060 + 0.5)), Value((up6_24061 + 1.8))}), listed({Value((x_24060 + 0.8)), Value((up6_24061 + 1.5))}), listed({Value((x_24060 + 0.8)), Value(up6_24061)})}), ({ const Value t44294[] = {listed({Value(74.0), Value(104.0), Value(88.0)})}; call(mat5_24059, undefined, t44294, uint32_t(1)); })}; invoke(t44292, NM(260), SITE(28285), t44293, uint32_t(2)); }); });
if (truthy(({ const Value t44295[] = {P15_24058}; call(G.all2_2345, undefined, t44295, uint32_t(1)); }))) {
(void)({ const Value t44296 = P15_24058; ({ const Value t44297[] = {listed({listed({listed({Value((x_24060 - 0.8)), Value((up6_24061 + 0.5))}), listed({Value((x_24060 + 0.8)), Value((up6_24061 + 0.5))})}), listed({listed({Value((x_24060 - 0.8)), Value((up6_24061 + 1.0))}), listed({Value((x_24060 + 0.8)), Value((up6_24061 + 1.0))})})}), ({ const Value t44298 = K_24057; ({ const Value t44299[] = {G.BLACK9_2340, Value(0.2)}; invoke(t44298, NM(248), SITE(28286), t44299, uint32_t(2)); }); }), Value(0.7)}; invoke(t44296, NM(261), SITE(28287), t44297, uint32_t(3)); }); });
}
return undefined;
}
// file 72727
Value f2714(Value K_24153, Value q2_24154, Value T5_24155, Value kind3_24156, Value n3_24157, double gap3_24158, double v_24159, double far7_24160, Value o_24161) { Globals& G = *now_; if (missing(o_24161)) o_24161 = Value(object()); 
double u_24162 = Jmod(num(({ double t44473 = ((num(get(K_24153, NM(148), SITE(28396))) * v_24159) / far7_24160); add(Value(t44473), ({ const Value t44471 = T5_24155; ({ const Value t44472[] = {Value(33.0)}; invoke(t44471, NM(152), SITE(28397), t44472, uint32_t(1)); }); })); })), 2.0); double dir_24163 = ((u_24162 < 1.0) ? 1.0 : (-1.0)); double a2_24164 = ((((u_24162 < 1.0) ? u_24162 : (2.0 - u_24162)) * far7_24160) - (far7_24160 / 2.0));
{ double j_24165 = 0.0;
for (; less(Value(j_24165), n3_24157, 0); (j_24165 = (j_24165 + 1.0))) {
{
double X_24166 = ({ Value t44478 = add(get(q2_24154, NM(77), SITE(28398)), Value(a2_24164)); (num(t44478) - ({ double t44477 = ((dir_24163 * j_24165) * gap3_24158); (t44477 * (1.0 + (0.2 * (num(({ const Value t44475 = T5_24155; ({ const Value t44476[] = {Value((50.0 + j_24165))}; invoke(t44475, NM(152), SITE(28399), t44476, uint32_t(1)); }); })) - 0.5)))); })); }); Value z_24167 = ({ Value t44481 = get(q2_24154, NM(133), SITE(28400)); add(t44481, Value((1.2 * (num(({ const Value t44479 = T5_24155; ({ const Value t44480[] = {Value((60.0 + j_24165))}; invoke(t44479, NM(152), SITE(28401), t44480, uint32_t(1)); }); })) - 0.5)))); });
if (truthy(({ const Value t44482[] = {K_24153, Value(X_24166), z_24167}; call(G.sees_2353, undefined, t44482, uint32_t(3)); }))) {
(void)({ const Value t44483 = K_24153; ({ const Value t44484[] = {(truthy(({ const Value t44486 = global(NM(169), SITE(28403)); ({ const Value t44487[] = {kind3_24156}; invoke(t44486, NM(1492), SITE(28404), t44487, uint32_t(1)); }); })) ? element(kind3_24156, ({ double t44485 = j_24165; Jmin(t44485, (num(lengthOf(kind3_24156, SITE(28402))) - 1.0)); })) : kind3_24156), Value(X_24166), z_24167, ({ Obj* t44488 = object(5); t44488->put(NM(139), Value(dir_24163)); t44488->put(NM(136), Value(({ double t44489 = (num(get(K_24153, NM(148), SITE(28405))) * v_24159); (t44489 + (j_24165 * 1.7)); }))); t44488->put(NM(351), get(o_24161, NM(351), SITE(28406))); t44488->put(NM(783), Value(({ double t44490 = (num(get(K_24153, NM(148), SITE(28407))) * 2.0); (t44490 + j_24165); }))); copyInto(t44488, ({ const Value t44496 = ({ Value t44492; t44492 = ({ const Value t44493 = o_24161; const Value t44494 = get(t44493, NM(991), SITE(28408)); if (t44494.none()) goto L44491; ({ const Value t44495[] = {Value(j_24165)}; call(t44494, t44493, t44495, uint32_t(1)); }); }); L44491: t44492; }); truthy(t44496) ? t44496 : Value(object()); })); Value{t44488}; })}; invoke(t44483, NM(973), SITE(28409), t44484, uint32_t(4)); }); });
}
}
} }
return listed({add(get(q2_24154, NM(77), SITE(28410)), Value(a2_24164)), Value(dir_24163)});
}
// camping 73330
Value f2723(Value K_24219, Value X_24220, Value z_24221, Value i_24222, Value T5_24223) { Globals& G = *now_; 
Value P15_24224 = ({ const Value t44605[] = {K_24219, X_24220, z_24221}; call(G.spot_2344, undefined, t44605, uint32_t(3)); }); Value Q4_24225 = Value(function(w2724, "Q4", 1, {K_24219, X_24220, z_24221}, 2)); Value wood4_24226 = ({ const Value t44606 = T5_24223; ({ const Value t44607[] = {listed({Value(120.0), Value(98.0), Value(80.0)})}; invoke(t44606, NM(176), SITE(28484), t44607, uint32_t(1)); }); }); bool big3_24227 = less(({ const Value t44608[] = {i_24222, Value(5.0)}; call(G.hash_228, undefined, t44608, uint32_t(2)); }), Value(0.4), 0);
(void)({ Value t44609 = add(X_24220, Value(9.0)); Value t44610 = add(z_24221, Value(1.5)); f2711(K_24219, TX(2019), t44609, t44610, Value(7.0), i_24222, Value(function(w2725, "", 1, {T5_24223}, 2)), undefined, undefined); });
(void)({ const Value t44611 = K_24219; ({ const Value t44612[] = {made(SHAPE(460), {(big3_24227 ? TX(2020) : TX(2021)), X_24220, Value(1.0), Value(0.0), Value(5.2), (big3_24227 ? TX(405) : TX(2022)), Value(0.0), Value(1.0), Value(true)}), z_24221, Value(function(w2726, "", 1, {z_24221, K_24219}, 2))}; invoke(t44611, NM(1501), SITE(28485), t44612, uint32_t(3)); }); });
(void)({ const Value t44613 = P15_24224; ({ const Value t44614[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-1.4)), Value(2.25)}), listed({Value((-1.2)), Value(2.12)}), listed({Value((-4.5)), Value(1.76)})}), ({ const Value t44615 = T5_24223; ({ const Value t44616[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t44615, NM(176), SITE(28486), t44616, uint32_t(1)); }); })}; invoke(t44613, NM(260), SITE(28487), t44614, uint32_t(2)); }); });
(void)({ const Value t44617 = P15_24224; ({ const Value t44618[] = {listed({listed({listed({Value((-4.5)), Value(0.0)}), listed({Value((-4.5)), Value(1.84)})})}), wood4_24226, Value(1.3)}; invoke(t44617, NM(261), SITE(28488), t44618, uint32_t(3)); }); });
for (Walk t44619(listed({Value((-3.9)), Value((-2.9))})); t44619.next();) { Value a2_24232 = t44619.now();
(void)({ const Value t44620 = P15_24224; ({ const Value t44621[] = {listed({listed({listed({Value((num(a2_24232) - 0.25)), Value(0.0)}), listed({add(a2_24232, Value(0.2)), Value(0.46)}), listed({Value((num(a2_24232) - 0.3)), Value(0.5)}), listed({Value((num(a2_24232) - 0.42)), Value(1.0)})}), listed({listed({add(a2_24232, Value(0.22)), Value(0.0)}), listed({Value((num(a2_24232) - 0.22)), Value(0.46)})})}), get(T5_24223, NM(254), SITE(28489)), Value(1.1)}; invoke(t44620, NM(261), SITE(28490), t44621, uint32_t(3)); }); });
}
Value nite_24228 = ({ const Value t44622[] = {K_24219, i_24222}; call(G.lamp4_2334, undefined, t44622, uint32_t(2)); });
(void)({ const Value t44623[] = {K_24219, nite_24228, Value(function(w2727, "", 0, {K_24219, P15_24224, X_24220, z_24221, i_24222}, 2))}; call(G.show_2335, undefined, t44623, uint32_t(3)); });
(void)({ const Value t44624[] = {K_24219, Value((1.0 - num(nite_24228))), Value(function(w2728, "", 0, {K_24219, X_24220, z_24221, i_24222}, 2))}; call(G.show_2335, undefined, t44624, uint32_t(3)); });
(void)({ Q4_24225; undefined; });
return undefined;
}
// door4 74115
Value f2733(double a2_24258, Value P15_24234, Value mat5_24236, Value col_24241) { 
return ({ const Value t44770 = P15_24234; ({ const Value t44771[] = {Value(a2_24258), Value(0.0), Value(1.0), Value(2.1), ({ const Value t44772[] = {(f2730(col_24241) ? listed({Value(226.0), Value(216.0), Value(190.0)}) : listed({Value(92.0), Value(74.0), Value(62.0)}))}; call(mat5_24236, undefined, t44772, uint32_t(1)); })}; invoke(t44770, NM(107), SITE(28560), t44771, uint32_t(5)); }); });
}
// function 75305
Value w2803(const Call& c) { (void)c;   const double X_24806 = num(c.fn->held_()[0]);  Value q2_24810 = c[0]; 
return Value(((equal(get(q2_24810, NM(56), SITE(29251)), TX(56)) && less(Value(X_24806), add(get(q2_24810, NM(77), SITE(29252)), Value(30.0)), 1)) && (X_24806 < (num(get(q2_24810, NM(75), SITE(29253))) - 40.0))));
}
// out10 75784
Value f2819(Value c2_24895, Value l_24903) { 
(void)({ const Value t46055 = c2_24895; invoke(t46055, NM(174), SITE(29399), nullptr, uint32_t(0)); });
(void)({ const Value t46056 = l_24903; ({ const Value t46057[] = {Value(function(w2820, "", 2, {c2_24895}, 2))}; invoke(t46056, NM(21), SITE(29400), t46057, uint32_t(1)); }); });
(void)({ const Value t46058 = c2_24895; invoke(t46058, NM(179), SITE(29401), nullptr, uint32_t(0)); });
return undefined;
}
// path4 75984
Value f2837(Value c2_25044, Value top3_25057, Value y12_25060) { 
(void)({ const Value t46346 = c2_25044; invoke(t46346, NM(174), SITE(29571), nullptr, uint32_t(0)); });
(void)({ const Value t46347 = c2_25044; ({ const Value t46348[] = {element(element(top3_25057, 0.0), 0.0), y12_25060}; invoke(t46347, NM(181), SITE(29572), t46348, uint32_t(2)); }); });
for (Walk t46349(top3_25057); t46349.next();) { const Value t46350 = listOf(t46349.now()); Value x_25073 = element(t46350, 0.0); Value y_25074 = element(t46350, 1.0);
(void)({ const Value t46351 = c2_25044; ({ const Value t46352[] = {x_25073, y_25074}; invoke(t46351, NM(180), SITE(29573), t46352, uint32_t(2)); }); });
}
(void)({ const Value t46353 = c2_25044; ({ const Value t46354[] = {element(({ const Value t46355 = top3_25057; ({ const Value t46356[] = {Value((-1.0))}; invoke(t46355, NM(53), SITE(29574), t46356, uint32_t(1)); }); }), 0.0), y12_25060}; invoke(t46353, NM(180), SITE(29575), t46354, uint32_t(2)); }); });
(void)({ const Value t46357 = c2_25044; invoke(t46357, NM(179), SITE(29576), nullptr, uint32_t(0)); });
return undefined;
}
// r 77637
Value f2872(double n3_25385, double id_25376) { Globals& G = *now_; 
return ({ const Value t47112[] = {Value(id_25376), Value(n3_25385), Value(91.0)}; call(G.hash_228, undefined, t47112, uint32_t(3)); });
}
// tiled 78357
Value f2910(Value K_25750, Value P15_25751, double a2_25752, double w_25753, double y_25754, double h4_25755, double over__25756, Value col_25757, bool big3_25758) { Globals& G = *now_; 
(void)({ const Value t47811 = P15_25751; ({ const Value t47812[] = {listed({listed({Value((a2_25752 - over__25756)), Value(y_25754)}), listed({Value((a2_25752 + 0.25)), Value((y_25754 + h4_25755))}), listed({Value(((a2_25752 + w_25753) - 0.25)), Value((y_25754 + h4_25755))}), listed({Value(((a2_25752 + w_25753) + over__25756)), Value(y_25754)})}), col_25757}; invoke(t47811, NM(260), SITE(30430), t47812, uint32_t(2)); }); });
if (!big3_25758) {
return undefined;
}
Value l_25759 = Value(array());
{ double e_25760 = 1.0;
for (; (e_25760 < 15.0); (e_25760 = (e_25760 + 1.0))) {
{
double u_25761 = (e_25760 / 15.0);
(void)({ const Value t47814 = l_25759; ({ const Value t47815[] = {listed({listed({({ const Value t47816[] = {Value((a2_25752 - over__25756)), Value(((a2_25752 + w_25753) + over__25756)), Value(u_25761)}; call(G.mix3_225, undefined, t47816, uint32_t(3)); }), Value(y_25754)}), listed({({ const Value t47817[] = {Value((a2_25752 + 0.25)), Value(((a2_25752 + w_25753) - 0.25)), Value(u_25761)}; call(G.mix3_225, undefined, t47817, uint32_t(3)); }), Value((y_25754 + h4_25755))})})}; invoke(t47814, NM(2), SITE(30431), t47815, uint32_t(1)); }); });
}
} }
(void)({ const Value t47818 = P15_25751; ({ const Value t47819[] = {l_25759, ({ const Value t47820[] = {K_25750, Value(0.15)}; call(G.shade5_2503, undefined, t47820, uint32_t(2)); }), Value(0.6)}; invoke(t47818, NM(261), SITE(30432), t47819, uint32_t(3)); }); });
(void)({ const Value t47821 = P15_25751; ({ const Value t47822[] = {listed({listed({listed({Value((a2_25752 + 0.25)), Value((y_25754 + h4_25755))}), listed({Value(((a2_25752 + w_25753) - 0.25)), Value((y_25754 + h4_25755))})})}), ({ const Value t47823[] = {K_25750, Value(0.35)}; call(G.shade5_2503, undefined, t47823, uint32_t(2)); }), Value(1.3)}; invoke(t47821, NM(261), SITE(30433), t47822, uint32_t(3)); }); });
return undefined;
}
// function 78526
Value w2923(const Call& c) { (void)c;   const double a2_25900 = num(c.fn->held_()[0]); const double w_25899 = num(c.fn->held_()[1]); const double top3_25898 = num(c.fn->held_()[2]);  Value __25903 = c[0]; Value e_25904 = c[1]; 
return listed({listed({Value((a2_25900 + ((w_25899 * num(add(e_25904, Value(1.0)))) / 6.0))), Value(7.0)}), listed({Value((a2_25900 + ((w_25899 * num(add(e_25904, Value(1.0)))) / 6.0))), Value(top3_25898)})});
}
// coralhouse 80127
Value f2964(Value K_26275, Value P15_26276, Value r_26277, Value mat5_26278, Value i_26279, Value W9_26280, Value X_26281) { Globals& G = *now_; 
const Value t48904 = K_26275; needObject(t48904); Value L3_26282 = get(t48904, NM(186), SITE(30982)); Value w_26283 = add(W9_26280, Value(0.03)); double fl_26284 = (less(({ const Value t48905[] = {Value(1.0)}; call(r_26277, undefined, t48905, uint32_t(1)); }), Value(0.35), 0) ? 2.0 : 3.0); double h4_26285 = (3.6 * fl_26284); Value wall5_26287 = ({ const Value t48906[] = {({ Value t48908 = listed({listed({Value(226.0), Value(220.0), Value(202.0)}), listed({Value(206.0), Value(192.0), Value(164.0)}), listed({Value(218.0), Value(208.0), Value(190.0)}), listed({Value(200.0), Value(188.0), Value(168.0)})}); element(t48908, f2965(({ const Value t48907[] = {Value(2.0)}; call(r_26277, undefined, t48907, uint32_t(1)); }), i_26279)); })}; call(mat5_26278, undefined, t48906, uint32_t(1)); }); Value wood4_26288 = ({ const Value t48909[] = {listed({Value(92.0), Value(64.0), Value(48.0)})}; call(mat5_26278, undefined, t48909, uint32_t(1)); }); Value roof5_26289 = ({ const Value t48910[] = {({ Value t48912 = listed({listed({Value(148.0), Value(92.0), Value(72.0)}), listed({Value(140.0), Value(136.0), Value(128.0)})}); element(t48912, double(i32((num(({ const Value t48911[] = {Value(3.0)}; call(r_26277, undefined, t48911, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; call(mat5_26278, undefined, t48910, uint32_t(1)); }); Value sh3_26290 = ({ const Value t48913[] = {({ Value t48915 = listed({listed({Value(84.0), Value(118.0), Value(112.0)}), listed({Value(112.0), Value(82.0), Value(60.0)}), listed({Value(76.0), Value(100.0), Value(130.0)}), listed({Value(156.0), Value(146.0), Value(122.0)})}); element(t48915, f2965(({ const Value t48914[] = {Value(4.0)}; call(r_26277, undefined, t48914, uint32_t(1)); }), i_26279)); })}; call(mat5_26278, undefined, t48913, uint32_t(1)); }); bool big3_26291 = less(get(P15_26276, NM(250), SITE(30983)), Value(4.0), 1);
(void)({ const Value t48916 = P15_26276; ({ const Value t48917[] = {Value(0.0), Value(0.0), w_26283, Value(h4_26285), wall5_26287}; invoke(t48916, NM(107), SITE(30984), t48917, uint32_t(5)); }); });
if (big3_26291) {
{ double e_26294 = 0.0;
for (; (e_26294 < 4.0); (e_26294 = (e_26294 + 1.0))) {
(void)({ const Value t48919 = P15_26276; ({ const Value t48920[] = {({ const Value t48921[] = {Value(double(i32(({ double t48922 = (num(i_26279) * 3.0); (t48922 + e_26294); })) & i32(1023.0))), Value((num(w_26283) * num(({ const Value t48923[] = {Value((50.0 + e_26294))}; call(r_26277, undefined, t48923, uint32_t(1)); })))), Value((h4_26285 * num(({ const Value t48924[] = {Value((55.0 + e_26294))}; call(r_26277, undefined, t48924, uint32_t(1)); })))), Value(0.9), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2441, undefined, t48921, uint32_t(7)); }), ({ const Value t48925[] = {K_26275, Value(0.07)}; call(G.shade6_2542, undefined, t48925, uint32_t(2)); }), Value(false)}; invoke(t48919, NM(260), SITE(30985), t48920, uint32_t(3)); }); });
} }
}
(void)({ const Value t48926 = P15_26276; ({ const Value t48927[] = {listed({listed({Value((-0.4)), Value(h4_26285)}), listed({Value((num(w_26283) * 0.15)), Value((h4_26285 + 1.8))}), listed({Value((num(w_26283) * 0.85)), Value((h4_26285 + 1.8))}), listed({add(w_26283, Value(0.4)), Value(h4_26285)})}), roof5_26289}; invoke(t48926, NM(260), SITE(30986), t48927, uint32_t(2)); }); });
double x_26292 = (num(w_26283) * (0.26 + (0.4 * num(({ const Value t48928[] = {Value(5.0)}; call(r_26277, undefined, t48928, uint32_t(1)); })))));
(void)({ const Value t48929 = P15_26276; ({ const Value t48930[] = {Value((x_26292 - 0.95)), Value(0.0), Value(1.9), Value(3.0), wood4_26288}; invoke(t48929, NM(107), SITE(30987), t48930, uint32_t(5)); }); });
(void)({ const Value t48931 = P15_26276; ({ const Value t48932[] = {Value((x_26292 - 0.65)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t48933[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_26278, undefined, t48933, uint32_t(1)); })}; invoke(t48931, NM(107), SITE(30988), t48932, uint32_t(5)); }); });
(void)({ const Value t48934 = P15_26276; ({ const Value t48935[] = {Value((x_26292 + 0.03)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t48936[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_26278, undefined, t48936, uint32_t(1)); })}; invoke(t48934, NM(107), SITE(30989), t48935, uint32_t(5)); }); });
if (big3_26291) {
{ double e_26295 = 0.0;
for (; (e_26295 < 8.0); (e_26295 = (e_26295 + 1.0))) {
(void)({ const Value t48938 = P15_26276; ({ const Value t48939[] = {Value(((x_26292 - 0.34) + (double(i32(e_26295) & i32(1.0)) * 0.66))), Value((0.5 + (double(i32(e_26295) >> (u32(1.0) & 31)) * 0.5))), Value(0.06), ({ const Value t48940[] = {listed({Value(222.0), Value(182.0), Value(96.0)})}; call(mat5_26278, undefined, t48940, uint32_t(1)); }), Value(false)}; invoke(t48938, NM(246), SITE(30990), t48939, uint32_t(5)); }); });
} }
}
if (less(({ const Value t48941[] = {Value(6.0)}; call(r_26277, undefined, t48941, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_26296 = ((x_26292 < (num(w_26283) / 2.0)) ? (num(w_26283) * 0.6) : 0.4); double b_26297 = (num(w_26283) * 0.32);
(void)({ const Value t48942 = P15_26276; ({ const Value t48943[] = {Value(a2_26296), Value(0.2), Value(b_26297), Value(2.2), ({ const Value t48944 = K_26275; ({ const Value t48945[] = {({ const Value t48946 = K_26275; ({ const Value t48947[] = {({ const Value t48948 = L3_26282; ({ const Value t48949[] = {listed({Value(58.0), Value(50.0), Value(46.0)})}; invoke(t48948, NM(282), SITE(30991), t48949, uint32_t(1)); }); }), G.OIL_2539, Value((0.75 * num(get(L3_26282, NM(218), SITE(30992)))))}; invoke(t48946, NM(249), SITE(30993), t48947, uint32_t(3)); }); })}; invoke(t48944, NM(248), SITE(30994), t48945, uint32_t(1)); }); })}; invoke(t48942, NM(107), SITE(30995), t48943, uint32_t(5)); }); });
{ double e_26298 = 0.0;
for (; (e_26298 < 4.0); (e_26298 = (e_26298 + 1.0))) {
(void)({ const Value t48951 = P15_26276; ({ const Value t48952[] = {Value(((a2_26296 + 0.1) + ((e_26298 * b_26297) / 4.2))), Value(0.2), Value((b_26297 / 6.0)), Value((0.5 + (1.2 * num(({ const Value t48953[] = {i_26279, Value(e_26298)}; call(G.hash_228, undefined, t48953, uint32_t(2)); }))))), ({ const Value t48954[] = {({ Value t48955 = G.STRONG_2341; element(t48955, Jmod(double(i32(num(add(Value(e_26298), i_26279))) & i32(255.0)), 9.0)); })}; call(mat5_26278, undefined, t48954, uint32_t(1)); }), Value(false)}; invoke(t48951, NM(107), SITE(30996), t48952, uint32_t(6)); }); });
} }
}
}
{ double f3_26299 = 1.0;
for (; (f3_26299 < fl_26284); (f3_26299 = (f3_26299 + 1.0))) {
(void)({ const Value t48957[] = {K_26275, P15_26276, Value(0.3), Value((num(w_26283) - 0.6)), Value(((3.6 * f3_26299) + 0.7)), Value(3.0), Value(1.7), r_26277, Value((20.0 + (f3_26299 * 4.0))), sh3_26290, Value(less(({ const Value t48958[] = {Value(7.0)}; call(r_26277, undefined, t48958, uint32_t(1)); }), Value(0.4), 0))}; call(G.wins_2559, undefined, t48957, uint32_t(11)); });
} }
if (less(({ const Value t48959[] = {Value(8.0)}; call(r_26277, undefined, t48959, uint32_t(1)); }), Value(0.65), 0)) {
{
(void)({ const Value t48960 = P15_26276; ({ const Value t48961[] = {Value(0.2), Value(3.5), Value((num(w_26283) - 0.4)), Value(0.2), wood4_26288}; invoke(t48960, NM(107), SITE(30997), t48961, uint32_t(5)); }); });
(void)({ const Value t48962 = P15_26276; ({ const Value t48963[] = {({ Arr* t48964 = array(2); t48964->push(listed({listed({Value(0.2), Value(4.6)}), listed({Value((num(w_26283) - 0.2)), Value(4.6)})})); spread(t48964, ({ const Value t48965 = global(NM(169), SITE(30998)); ({ const Value t48966[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w2966, "", 2, {w_26283}, 2))}; invoke(t48965, NM(125), SITE(30999), t48966, uint32_t(2)); }); })); Value{t48964}; }), wood4_26288, Value(1.0)}; invoke(t48962, NM(261), SITE(31000), t48963, uint32_t(3)); }); });
if ((fl_26284 > 2.0)) {
(void)({ const Value t48967 = P15_26276; ({ const Value t48968[] = {listed({listed({listed({Value(0.3), Value(4.6)}), listed({Value(0.3), Value(7.0)})}), listed({listed({Value((num(w_26283) - 0.3)), Value(4.6)}), listed({Value((num(w_26283) - 0.3)), Value(7.0)})}), listed({listed({Value(0.1), Value(7.0)}), listed({Value((num(w_26283) - 0.1)), Value(7.0)})})}), wood4_26288, Value(1.4)}; invoke(t48967, NM(261), SITE(31001), t48968, uint32_t(3)); }); });
}
}
}
if ((less(({ const Value t48969[] = {Value(9.0)}; call(r_26277, undefined, t48969, uint32_t(1)); }), Value(0.35), 0) && less(({ const Value t48970[] = {K_26275, i_26279}; call(G.day10_2333, undefined, t48970, uint32_t(2)); }), Value(0.5), 1))) {
(void)({ const Value t48971 = K_26275; ({ const Value t48972[] = {add(add(X_26281, Value(x_26292)), Value(1.6)), Value(60.0), ({ Obj* t48973 = object(3); copyInto(t48973, ({ const Value t48974 = K_26275; ({ const Value t48975[] = {i_26279}; invoke(t48974, NM(368), SITE(31002), t48975, uint32_t(1)); }); })); t48973->put(NM(138), TX(921)); t48973->put(NM(567), TX(985)); Value{t48973}; })}; invoke(t48971, NM(151), SITE(31003), t48972, uint32_t(3)); }); });
}
if (less(get(L3_26282, NM(218), SITE(31004)), Value(0.01), 1)) {
(void)({ const Value t48976[] = {K_26275, P15_26276, listed({listed({Value(x_26292), Value(3.1)})}), G.WARM16_2536, Value(1.0), Value(2.0)}; call(G.lampRow_2482, undefined, t48976, uint32_t(6)); });
}
return undefined;
}
Value w2964(const Call& c) { (void)c;  return Value(f2964(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// mixc 93148
Value w3333(const Call& c) { (void)c;     Value p_29056 = c[0]; 
return p_29056;
}
// hi 97109
Value f3488(double X_30299, Value dx_30276, Value i0_30273, Value N8_30274, Value Y_30278) { Globals& G = *now_; 
Value u_30300 = ({ const Value t58078[] = {Value(((X_30299 / num(dx_30276)) - num(i0_30273))), Value(0.0), Value((num(N8_30274) - 1.001))}; call(G.clamp4_224, undefined, t58078, uint32_t(3)); }); double j_30301 = double(i32(num(u_30300)) | i32(0.0));
return ({ const Value t58079[] = {element(Y_30278, j_30301), element(Y_30278, (j_30301 + 1.0)), Value((num(u_30300) - j_30301))}; call(G.mix3_225, undefined, t58079, uint32_t(3)); });
}
// vend 97889
Value f3557(Value K_30874, Value P15_30875, Value a2_30876, Value s2_30877, double w_30878) { Globals& G = *now_; if (missing(w_30878)) w_30878 = 1.02; 
const Value t59283 = K_30874; needObject(t59283); Value L3_30879 = get(t59283, NM(186), SITE(37190)); Value f3_30880 = ({ const Value t59284[] = {K_30874}; call(G.near6_2424, undefined, t59284, uint32_t(1)); }); Value q2_30881 = ({ Value t59286 = listed({listed({Value(214.0), Value(40.0), Value(40.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(30.0), Value(92.0), Value(170.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(34.0), Value(128.0), Value(84.0)})}); element(t59286, ({ const Value t59285[] = {s2_30877, Value(5.0)}; call(G.mod2_3211, undefined, t59285, uint32_t(2)); })); }); Value n3_30882 = ({ const Value t59287[] = {K_30874}; call(G.eve3_3157, undefined, t59287, uint32_t(1)); });
if (less(n3_30882, Value(0.03), 1)) {
{
(void)({ const Value t59288[] = {K_30874, ({ const Value t59289 = P15_30875; ({ const Value t59290[] = {add(a2_30876, Value((w_30878 / 2.0)))}; invoke(t59289, NM(108), SITE(37191), t59290, uint32_t(1)); }); }), ({ const Value t59291 = P15_30875; ({ const Value t59292[] = {Value(1.1)}; invoke(t59291, NM(256), SITE(37192), t59292, uint32_t(1)); }); }), Value((2.2 * num(get(P15_30875, NM(250), SITE(37193))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.42 * num(n3_30882)))}; call(G.glow3_2428, undefined, t59288, uint32_t(6)); });
}
}
(void)({ const Value t59293 = P15_30875; ({ const Value t59294[] = {a2_30876, Value(0.06), Value(w_30878), Value(1.78), ({ const Value t59295[] = {q2_30881}; call(f3_30880, undefined, t59295, uint32_t(1)); })}; invoke(t59293, NM(107), SITE(37194), t59294, uint32_t(5)); }); });
(void)({ const Value t59296 = P15_30875; ({ const Value t59297[] = {add(a2_30876, Value(0.07)), Value(0.84), Value((w_30878 - 0.14)), Value(0.9), ({ const Value t59298 = K_30874; ({ const Value t59299[] = {({ const Value t59300 = K_30874; ({ const Value t59301[] = {({ const Value t59302 = L3_30879; ({ const Value t59303[] = {listed({Value(216.0), Value(224.0), Value(228.0)})}; invoke(t59302, NM(282), SITE(37195), t59303, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), n3_30882}; invoke(t59300, NM(249), SITE(37196), t59301, uint32_t(3)); }); })}; invoke(t59298, NM(248), SITE(37197), t59299, uint32_t(1)); }); })}; invoke(t59296, NM(107), SITE(37198), t59297, uint32_t(5)); }); });
if (less(get(P15_30875, NM(250), SITE(37199)), Value(5.0), 1)) {
{
{ double j_30883 = 0.0;
for (; (j_30883 < 3.0); (j_30883 = (j_30883 + 1.0))) {
{ double e_30884 = 0.0;
for (; (e_30884 < 7.0); (e_30884 = (e_30884 + 1.0))) {
(void)({ const Value t59306 = P15_30875; ({ const Value t59307[] = {({ Value t59308 = add(a2_30876, Value(0.1)); add(t59308, Value(((e_30884 * (w_30878 - 0.2)) / 7.0))); }), Value((0.9 + (j_30883 * 0.28))), Value((((w_30878 - 0.2) / 7.0) * 0.7)), Value(0.19), ({ const Value t59309[] = {({ Value t59311 = G.BAND_3144; element(t59311, Jmod(double(i32(num(add(Value(({ double t59310 = (e_30884 * 3.0); (t59310 + (j_30883 * 5.0)); })), s2_30877))) & i32(255.0)), 9.0)); })}; call(f3_30880, undefined, t59309, uint32_t(1)); }), Value(false)}; invoke(t59306, NM(107), SITE(37200), t59307, uint32_t(6)); }); });
} }
} }
(void)({ const Value t59312 = P15_30875; ({ const Value t59313[] = {listed({listed({listed({add(a2_30876, Value(0.07)), Value(1.16)}), listed({Value((num(add(a2_30876, Value(w_30878))) - 0.07)), Value(1.16)})}), listed({listed({add(a2_30876, Value(0.07)), Value(1.44)}), listed({Value((num(add(a2_30876, Value(w_30878))) - 0.07)), Value(1.44)})})}), ({ const Value t59314 = K_30874; ({ const Value t59315[] = {G.BLACK20_3140, Value(0.3)}; invoke(t59314, NM(248), SITE(37201), t59315, uint32_t(2)); }); }), Value(0.6)}; invoke(t59312, NM(261), SITE(37202), t59313, uint32_t(3)); }); });
(void)({ const Value t59316 = P15_30875; ({ const Value t59317[] = {add(a2_30876, Value(0.14)), Value(0.2), Value((w_30878 * 0.56)), Value(0.24), ({ const Value t59318[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_30880, undefined, t59318, uint32_t(1)); }), Value(false)}; invoke(t59316, NM(107), SITE(37203), t59317, uint32_t(6)); }); });
(void)({ const Value t59319 = P15_30875; ({ const Value t59320[] = {add(a2_30876, Value((w_30878 * 0.78))), Value(0.46), Value(0.14), Value(0.26), ({ const Value t59321[] = {listed({Value(200.0), Value(202.0), Value(204.0)})}; call(f3_30880, undefined, t59321, uint32_t(1)); }), Value(false)}; invoke(t59319, NM(107), SITE(37204), t59320, uint32_t(6)); }); });
}
}
return undefined;
}
// function 97935
Value w3562(const Call& c) { (void)c;     Value v_30925 = c[0]; 
return Value((num(v_30925) * 0.86));
}
// over16 102038
Value f3747(Value K_32286, Value n3_32287, Value z_32288, Value i0_32289, Value N8_32290, Value x02_32291, Value dx_32292, Value SP_32293, Value Y_32294) { Globals& G = *now_; 
Value A3_32295 = ({ Value t63204 = get(K_32286, NM(389), SITE(39067)); element(t63204, get(K_32286, NM(390), SITE(39068))); }); Value B13_32296 = ({ Value t63205 = get(K_32286, NM(389), SITE(39069)); element(t63205, get(K_32286, NM(392), SITE(39070))); });
(void)({ const Value t63206[] = {Value(function(w3749, "", 0, {z_32288, K_32286, n3_32287, i0_32289, N8_32290, x02_32291, dx_32292, SP_32293, Y_32294, A3_32295, B13_32296}, 2))}; call(G.plain_468, undefined, t63206, uint32_t(1)); });
(void)f3645(K_32286, n3_32287, z_32288, i0_32289, N8_32290, x02_32291, dx_32292, SP_32293, Y_32294);
if (truthy(({ const Value t63207 = f3748(TX(2040), A3_32295, B13_32296); !truthy(t63207) ? t63207 : Value(((equal(z_32288, Value(3600.0)) || equal(z_32288, Value(1800.0))) || equal(z_32288, Value(480.0)))); }))) {
(void)f3516(K_32286, n3_32287, z_32288, i0_32289, N8_32290, x02_32291, dx_32292, SP_32293, Y_32294);
}
return undefined;
}
Value w3747(const Call& c) { (void)c;  return Value(f3747(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 103858
Value w3799(const Call& c) { (void)c;   const Value C6_32719 = c.fn->held_()[0];  Value c2_32739 = c[0]; 
return ({ const Value t63803 = c2_32739; ({ const Value t63804[] = {Value(function(w3800, "", 2, {C6_32719}, 2))}; invoke(t63803, NM(16), SITE(39347), t63804, uint32_t(1)); }); });
}
// box10 104158
Value f3853(double x02_33203, Value x12_33204, double y02_33205, double y12_33206, Value t_33207, Value col_33208, double k_33209, Value F6_33173, Value s2_33176, Value R4_33174, Value H6_33183, Value out10_33178, Value L3_33172) { Globals& G = *now_; if (missing(k_33209)) k_33209 = 1.0; 
Value a2_33210 = ({ const Value t64504[] = {Value((num(s2_33176) - (num(t_33207) / 2.0)))}; call(F6_33173, undefined, t64504, uint32_t(1)); }); Value c2_33211 = ({ const Value t64505[] = {add(s2_33176, Value((num(t_33207) / 2.0)))}; call(F6_33173, undefined, t64505, uint32_t(1)); }); Value a22_33212 = ({ const Value t64506[] = {Value((num(s2_33176) - ((num(t_33207) / 2.0) * k_33209)))}; call(F6_33173, undefined, t64506, uint32_t(1)); }); Value c22_33213 = ({ const Value t64507[] = {add(s2_33176, Value(((num(t_33207) / 2.0) * k_33209)))}; call(F6_33173, undefined, t64507, uint32_t(1)); }); double m3_33214 = (num(add(Value(x02_33203), x12_33204)) / 2.0); double u0_33215 = (m3_33214 + ((x02_33203 - m3_33214) * k_33209)); double u1_33216 = (m3_33214 + ((num(x12_33204) - m3_33214) * k_33209));
(void)({ Value t64509 = f3854(a22_33212, Value(u0_33215), y02_33205, R4_33174, H6_33183, out10_33178); Value t64510 = f3854(a22_33212, Value(u1_33216), y02_33205, R4_33174, H6_33183, out10_33178); Value t64511 = f3854(a2_33210, x12_33204, y12_33206, R4_33174, H6_33183, out10_33178); Value t64512 = f3854(a2_33210, Value(x02_33203), y12_33206, R4_33174, H6_33183, out10_33178); f3852(t64509, t64510, t64511, t64512, ({ const Value t64508[] = {col_33208, Value(0.86)}; call(G.dim2_3441, undefined, t64508, uint32_t(2)); }), L3_33172); });
(void)({ Value t64514 = f3854(c22_33213, Value(u1_33216), y02_33205, R4_33174, H6_33183, out10_33178); Value t64515 = f3854(c22_33213, Value(u0_33215), y02_33205, R4_33174, H6_33183, out10_33178); Value t64516 = f3854(c2_33211, Value(x02_33203), y12_33206, R4_33174, H6_33183, out10_33178); Value t64517 = f3854(c2_33211, x12_33204, y12_33206, R4_33174, H6_33183, out10_33178); f3852(t64514, t64515, t64516, t64517, ({ const Value t64513[] = {col_33208, Value(0.86)}; call(G.dim2_3441, undefined, t64513, uint32_t(2)); }), L3_33172); });
(void)({ Value t64519 = f3854(c22_33213, Value(u0_33215), y02_33205, R4_33174, H6_33183, out10_33178); Value t64520 = f3854(a22_33212, Value(u0_33215), y02_33205, R4_33174, H6_33183, out10_33178); Value t64521 = f3854(a2_33210, Value(x02_33203), y12_33206, R4_33174, H6_33183, out10_33178); Value t64522 = f3854(c2_33211, Value(x02_33203), y12_33206, R4_33174, H6_33183, out10_33178); f3852(t64519, t64520, t64521, t64522, ({ const Value t64518[] = {col_33208, Value(0.98)}; call(G.dim2_3441, undefined, t64518, uint32_t(2)); }), L3_33172); });
(void)({ Value t64524 = f3854(a22_33212, Value(u1_33216), y02_33205, R4_33174, H6_33183, out10_33178); Value t64525 = f3854(c22_33213, Value(u1_33216), y02_33205, R4_33174, H6_33183, out10_33178); Value t64526 = f3854(c2_33211, x12_33204, y12_33206, R4_33174, H6_33183, out10_33178); Value t64527 = f3854(a2_33210, x12_33204, y12_33206, R4_33174, H6_33183, out10_33178); f3852(t64524, t64525, t64526, t64527, ({ const Value t64523[] = {col_33208, Value(0.76)}; call(G.dim2_3441, undefined, t64523, uint32_t(2)); }), L3_33172); });
return undefined;
}
// sheet2 106499
Value f4077(Value c2_34779, double w_34780, Value tone3_34781, Value set8_34782) { Globals& G = *now_; if (missing(set8_34782)) set8_34782 = null; 
{ double n3_34783 = 0.0;
for (; ({ double t67013 = n3_34783; (t67013 < G.FANS_3547); }); (n3_34783 = (n3_34783 + 1.0))) {
{ double f3_34784 = 0.0;
for (; ({ double t67015 = f3_34784; (t67015 < G.FRAMES_3548); }); (f3_34784 = (f3_34784 + 1.0))) {
{
(void)({ const Value t67016 = c2_34779; invoke(t67016, NM(31), SITE(41393), nullptr, uint32_t(0)); });
(void)({ const Value t67017 = c2_34779; ({ const Value t67018[] = {Value((w_34780 / num(element(G.CELL13_3549, 0.0)))), Value(0.0), Value(0.0), Value(((-w_34780) / num(element(G.CELL13_3549, 0.0)))), Value(((n3_34783 + 0.5) * w_34780)), Value(((((f3_34784 + 1.0) * 2.0) * w_34780) - (w_34780 * 0.02)))}; invoke(t67017, NM(1069), SITE(41394), t67018, uint32_t(6)); }); });
(void)({ const Value t67019 = c2_34779; invoke(t67019, NM(174), SITE(41395), nullptr, uint32_t(0)); });
(void)({ const Value t67020 = c2_34779; ({ const Value t67021[] = {Value((((-num(element(G.CELL13_3549, 0.0))) / 2.0) + 0.012)), Value(0.0), Value((num(element(G.CELL13_3549, 0.0)) - 0.024)), Value((num(element(G.CELL13_3549, 1.0)) - 0.012))}; invoke(t67020, NM(229), SITE(41396), t67021, uint32_t(4)); }); });
(void)({ const Value t67022 = c2_34779; invoke(t67022, NM(305), SITE(41397), nullptr, uint32_t(0)); });
(void)({ double t67023 = n3_34783; f4061(c2_34779, t67023, f3_34784, tone3_34781, set8_34782); });
(void)({ const Value t67024 = c2_34779; invoke(t67024, NM(38), SITE(41398), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// near13 109033
Value f4166(Value s2_35396, Value sc_35377, Value out10_35381) { 
Value p_35397 = ({ const Value t68015 = sc_35377; ({ const Value t68016[] = {s2_35396, out10_35381}; invoke(t68015, NM(188), SITE(41812), t68016, uint32_t(2)); }); });
return get(p_35397, NM(1703), SITE(41813));
}
// function 111545
Value w4271(const Call& c) { (void)c;     Value q2_36113 = c[0]; 
return get(q2_36113, NM(4), SITE(43129));
}
// at 112080
Value w4362(const Call& c) { (void)c;   const Value at15_36575 = c.fn->held_()[0]; const Value y02_36609 = c.fn->held_()[1]; const Value out10_36565 = c.fn->held_()[2]; const Value off3_36567 = c.fn->held_()[3]; const Value sg_36571 = c.fn->held_()[4]; const Value cols2_36573 = c.fn->held_()[5]; const Value sc_36563 = c.fn->held_()[6]; const Value M7_36572 = c.fn->held_()[7];  Value x_36612 = c[0]; Value y_36613 = c[1]; Value b_36614 = c[2]; 
Value q2_36615 = f4356(x_36612, b_36614, off3_36567, sg_36571, cols2_36573, sc_36563, M7_36572, out10_36565);
return listed({element(q2_36615, 0.0), add(Value((num(y02_36609) - num(get(out10_36565, NM(8), SITE(43676))))), y_36613), element(q2_36615, 1.0)});
}
// function 112153
Value w4377(const Call& c) { (void)c;   const Value f3_36702 = c.fn->held_()[0]; const Value P15_36701 = c.fn->held_()[1];  Value x_36710 = c[0]; Value y_36711 = c[1]; 
Value s2_36712 = null;
for (Walk t70297(get(f3_36702, NM(198), SITE(43791))); t70297.next();) { Value e_36714 = t70297.now();
if ((((less(x_36710, Value((num(get(e_36714, NM(237), SITE(43792))) - 0.5)), 1) && less(x_36710, add(get(e_36714, NM(238), SITE(43793)), Value(0.5)), 0)) && ({ Value t70298 = (truthy(get(e_36714, NM(264), SITE(43797))) ? get(get(e_36714, NM(264), SITE(43794)), NM(240), SITE(43795)) : get(e_36714, NM(240), SITE(43796))); less(t70298, add(y_36711, Value(1.2)), 0); })) && !truthy(({ const Value t70300 = s2_36712; !truthy(t70300) ? t70300 : Value(({ Value t70299 = get(s2_36712, NM(240), SITE(43798)); less(t70299, get(e_36714, NM(240), SITE(43799)), 1); })); })))) {
(void)(s2_36712 = e_36714);
}
}
if (truthy(s2_36712)) {
return ({ const Value t70303 = ({ const Value t70301 = P15_36701; ({ const Value t70302[] = {s2_36712}; invoke(t70301, NM(6), SITE(43800), t70302, uint32_t(1)); }); }); ({ const Value t70304[] = {x_36710, y_36711, ({ Value t70305 = get(s2_36712, NM(121), SITE(43801)); add(t70305, Value((num(get(s2_36712, NM(887), SITE(43802))) / 2.0))); })}; invoke(t70303, NM(53), SITE(43803), t70304, uint32_t(3)); }); });
}
Value q2_36713 = ({ const Value t70306 = P15_36701; ({ const Value t70307[] = {x_36710, Value((num(get(f3_36702, NM(1761), SITE(43804))) - 0.4)), Value(false)}; invoke(t70306, NM(1194), SITE(43805), t70307, uint32_t(3)); }); });
return listed({element(q2_36713, 0.0), add(element(q2_36713, 1.0), y_36711), element(q2_36713, 2.0)});
}
// people6 112794
Value f4399(Value w_36868, Value week2_36869) { Globals& G = *now_; 
Value has9_36870 = ({ const Value t70641[] = {({ const Value t70643 = ({ const Value t70642 = week2_36869; truthy(t70642) ? t70642 : TX(2); }); ({ const Value t70644[] = {TX(220)}; invoke(t70643, NM(20), SITE(44016), t70644, uint32_t(1)); }); })}; construct(global(NM(472), SITE(44017)), t70641, uint32_t(1)); }); Value F6_36871 = get(w_36868, NM(1750), SITE(44018)); Value l_36872 = Value(array());
if (truthy(({ const Value t70645 = has9_36870; ({ const Value t70646[] = {TX(2497)}; invoke(t70645, NM(57), SITE(44019), t70646, uint32_t(1)); }); }))) {
(void)({ const Value t70647 = l_36872; ({ const Value t70648[] = {made(SHAPE(641), {Value((-4.5)), Value(2.3), G.kiosk_7008})}; invoke(t70647, NM(2), SITE(44020), t70648, uint32_t(1)); }); });
}
if (truthy(({ const Value t70649 = has9_36870; ({ const Value t70650[] = {TX(2498)}; invoke(t70649, NM(57), SITE(44021), t70650, uint32_t(1)); }); }))) {
(void)({ const Value t70651 = l_36872; ({ const Value t70652[] = {made(SHAPE(641), {Value((-0.4)), Value(11.2), G.small9_7009})}; invoke(t70651, NM(2), SITE(44022), t70652, uint32_t(1)); }); });
}
if (truthy(({ const Value t70653 = has9_36870; ({ const Value t70654[] = {TX(2499)}; invoke(t70653, NM(57), SITE(44023), t70654, uint32_t(1)); }); }))) {
{
double n3_36873 = std::ceil(({ double t70655 = ((num(F6_36871) - 1.5) - 1.0); (t70655 / G.G11_3567); }));
(void)({ const Value t70656 = l_36872; ({ const Value t70657[] = {made(SHAPE(642), {Value(({ double t70658 = (((n3_36873 * G.G11_3567) + 1.5) - 1.4); Jmin(t70658, num(add(F6_36871, Value(6.0)))); })), Value(0.75), G.carla_7007, Value(1.0)})}; invoke(t70656, NM(2), SITE(44024), t70657, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t70659 = has9_36870; ({ const Value t70660[] = {TX(2500)}; invoke(t70659, NM(57), SITE(44025), t70660, uint32_t(1)); }); }))) {
(void)({ const Value t70661 = l_36872; ({ const Value t70662[] = {made(SHAPE(642), {Value(3.1), Value(0.75), G.carla_7007, Value(1.0)})}; invoke(t70661, NM(2), SITE(44026), t70662, uint32_t(1)); }); });
}
return l_36872;
}
// picture3 113814
Value f4510(Value sc_37539) { Globals& G = *now_; 
if (!truthy(get(get(sc_37539, NM(146), SITE(44873)), NM(1818), SITE(44874)))) {
{
(void)({ Value t72022 = get(sc_37539, NM(146), SITE(44877)); ({ const Value t72021 = ({ const Value t72019 = get(sc_37539, NM(327), SITE(44875)); ({ const Value t72020[] = {Value(G.W6_3800), Value(G.H4_3801)}; invoke(t72019, NM(1344), SITE(44876), t72020, uint32_t(2)); }); }); set(t72022, NM(1818), t72021, SITE(44878)); t72021; }); });
(void)f4502(sc_37539);
}
}
return get(get(sc_37539, NM(146), SITE(44879)), NM(1818), SITE(44880));
}
// function 113986
Value w4535(const Call& c) { (void)c;   const Value near13_37690 = c.fn->held_()[0]; const Value hh_37689 = c.fn->held_()[1]; const double H6_37673 = num(c.fn->held_()[2]); const Value a0_37685 = c.fn->held_()[3]; const Value b0_37686 = c.fn->held_()[4];  Value p_37711 = c[0]; 
return Value((f4528(p_37711, hh_37689, H6_37673, a0_37685, b0_37686) - 0.3));
}
// tone 117126
Value w4641(const Call& c) { (void)c;     Value q2_38323 = c[0]; 
return q2_38323;
}
// uS 117451
Value f4690(Value x_38607, Value y_38608, double kS_38405, double S37_38397, double sideY_38406, double TT_38399) { 
return listed({Value((((3.0 * kS_38405) + (num(x_38607) * kS_38405)) / S37_38397)), Value((((sideY_38406 - 3.0) - (num(y_38608) * kS_38405)) / TT_38399))});
}
// round9 118092
Value f4821(Value P15_39359, Value s2_39360, Value k_39361) { Globals& G = *now_; if (missing(k_39361)) k_39361 = Value(1.0); 
Value d_39362 = ({ const Value t74564[] = {s2_39360}; call(G.shell2_3905, undefined, t74564, uint32_t(1)); }); Value h4_39363 = element(element(s2_39360, (num(lengthOf(s2_39360, SITE(46293))) - 1.0)), 1.0); Value y_39364 = element(element(s2_39360, 0.0), 1.0); double w_39365 = num(({ const Value t74565 = global(NM(14), SITE(46294)); ({ Arr* t74566 = array(1); spread(t74566, ({ const Value t74567 = s2_39360; ({ const Value t74568[] = {Value(function(w4822, "", 1, {}, 2))}; invoke(t74567, NM(16), SITE(46295), t74568, uint32_t(1)); }); })); const Value t74566r = invoke(t74565, NM(303), SITE(46296), t74566->a, uint32_t(t74566->n)); keep(t74566); t74566r; }); }));
(void)({ const Value t74569 = P15_39359; ({ const Value t74570[] = {d_39362, y_39364, h4_39363, listed({listed({Value(0.0), G.SH_3908, Value(0.55)}), listed({Value(0.14), G.SH_3908, Value(0.27)}), listed({Value(0.4), G.SH_3908, Value(0.0)})})}; invoke(t74569, NM(251), SITE(46297), t74570, uint32_t(4)); }); });
(void)({ const Value t74571 = P15_39359; ({ const Value t74572[] = {d_39362, y_39364, h4_39363, listed({listed({Value(0.7), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value((0.25 + (0.2 * num(k_39361))))})})}; invoke(t74571, NM(251), SITE(46298), t74572, uint32_t(4)); }); });
double a2_39366 = (0.15 + (0.2 * num(k_39361)));
(void)({ const Value t74573 = P15_39359; ({ const Value t74574[] = {d_39362, Value((-w_39365)), Value(w_39365), listed({listed({Value(0.0), G.SH_3908, Value(a2_39366)}), listed({Value(0.05), G.SH_3908, Value((a2_39366 * 0.45))}), listed({Value((0.05 + (0.1 * num(k_39361)))), G.SH_3908, Value(0.0)}), listed({Value((0.95 - (0.1 * num(k_39361)))), G.SH_3908, Value(0.0)}), listed({Value(0.95), G.SH_3908, Value((a2_39366 * 0.45))}), listed({Value(1.0), G.SH_3908, Value(a2_39366)})})}; invoke(t74573, NM(1846), SITE(46299), t74574, uint32_t(4)); }); });
return undefined;
}
// front 118229
Value w4843(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39442 = c.fn->held_()[0]; const Value low9_39446 = c.fn->held_()[1]; const Value s2_39443 = c.fn->held_()[2]; const Value open11_39447 = c.fn->held_()[3]; const double w_39445 = num(c.fn->held_()[4]); const Value near13_39449 = c.fn->held_()[5];  Value P15_39458 = c[0]; 
(void)({ const Value t74783 = P15_39458; ({ const Value t74784[] = {({ Value t74786 = element(get(q2_39442, NM(152), SITE(46391)), 0.0); add(t74786, ({ const Value t74785 = get(q2_39442, NM(1852), SITE(46392)); truthy(t74785) ? t74785 : Value(0.0); })); }), element(get(q2_39442, NM(152), SITE(46393)), 1.0), Value(({ Value t74788 = element(get(q2_39442, NM(152), SITE(46394)), 2.0); (num(t74788) - num(({ const Value t74787 = get(q2_39442, NM(359), SITE(46395)); truthy(t74787) ? t74787 : Value(0.0); }))); }))}; invoke(t74783, NM(568), SITE(46396), t74784, uint32_t(3)); }); });
(void)({ const Value t74789[] = {P15_39458, Value(({ Value t74790 = element(get(q2_39442, NM(152), SITE(46397)), 0.0); (num(t74790) - (num(element(get(q2_39442, NM(152), SITE(46398)), 2.0)) * 0.3)); })), Value((num(low9_39446) - 5.0))}; call(G.below2_3914, undefined, t74789, uint32_t(3)); });
(void)({ const Value t74791 = P15_39458; ({ const Value t74792[] = {({ const Value t74793[] = {s2_39443}; call(G.shell2_3905, undefined, t74793, uint32_t(1)); })}; invoke(t74791, NM(196), SITE(46399), t74792, uint32_t(1)); }); });
Value v_39459 = get(q2_39442, NM(1853), SITE(46400)); Value H6_39460 = get(q2_39442, NM(1304), SITE(46401));
if (truthy(H6_39460)) {
{
Value d2_39464 = ({ const Value t74794[] = {element(H6_39460, 0.0), element(H6_39460, 1.0), Value((num(element(v_39459, 0.0)) - 1.0)), element(H6_39460, 2.0), Value(6.0), ({ const Value t74795 = element(H6_39460, 3.0); truthy(t74795) ? t74795 : Value(0.0); }), Value(0.0)}; call(G.pan2_3902, undefined, t74794, uint32_t(7)); });
(void)({ const Value t74796 = P15_39458; ({ const Value t74797[] = {d2_39464, element(H6_39460, 0.0), element(v_39459, 0.0), listed({listed({Value(0.0), TX(1409), Value(0.05)}), listed({Value(0.25), TX(1409), Value(0.5)}), listed({Value(1.0), TX(1409), Value(0.2)})})}; invoke(t74796, NM(251), SITE(46402), t74797, uint32_t(4)); }); });
(void)({ const Value t74798 = P15_39458; ({ const Value t74799[] = {glue({TX(1694), Value((num(element(H6_39460, 2.0)) - 1.0)), TX(1), Value((num(element(v_39459, 0.0)) - 2.0)), TX(2571), add(element(H6_39460, 2.0), Value(1.0)), TX(1), ({ const Value t74800[] = {({ const Value t74801[] = {element(H6_39460, 0.0), element(v_39459, 0.0), Value(0.6)}; call(G.I_3898, undefined, t74801, uint32_t(3)); })}; call(G.N4_3897, undefined, t74800, uint32_t(1)); }), TX(220), add(element(H6_39460, 1.0), Value(2.0)), TX(1), ({ const Value t74802[] = {({ const Value t74803[] = {element(H6_39460, 0.0), element(v_39459, 0.0), Value(0.4)}; call(G.I_3898, undefined, t74803, uint32_t(3)); })}; call(G.N4_3897, undefined, t74802, uint32_t(1)); }), TX(220), element(H6_39460, 1.0), TX(1), add(element(H6_39460, 0.0), Value(2.0))}), Value(0.5), TX(2550), Value(0.6)}; invoke(t74798, NM(1847), SITE(46403), t74799, uint32_t(4)); }); });
if (!equal(element(H6_39460, 4.0), Value(0.0))) {
(void)({ const Value t74804 = P15_39458; ({ const Value t74805[] = {glue({TX(1694), Value((-num(element(H6_39460, 1.0)))), TX(1), element(H6_39460, 0.0), TX(2574), ({ Value t74807 = element(H6_39460, 0.0); add(t74807, Value((2.0 * num(({ const Value t74806 = element(H6_39460, 3.0); truthy(t74806) ? t74806 : Value(0.0); }))))); }), TX(220), element(H6_39460, 1.0), TX(1), element(H6_39460, 0.0)}), Value(0.5), TX(2550), Value(0.6)}; invoke(t74804, NM(198), SITE(46404), t74805, uint32_t(4)); }); });
}
}
}
bool own9_39461 = equal(({ Value t74809; t74809 = ({ const Value t74810 = get(q2_39442, NM(1854), SITE(46405)); if (t74810.none()) goto L74808; element(t74810, 2.0); }); L74808: t74809; }), TX(1499));
if (own9_39461) {
(void)({ Arr* t74811 = array(2); t74811->push(P15_39458); spread(t74811, get(q2_39442, NM(1854), SITE(46406))); const Value t74811r = call(G.bump2_7049, undefined, t74811->a, uint32_t(t74811->n)); keep(t74811); t74811r; });
}
(void)({ const Value t74812[] = {P15_39458, ({ const Value t74813[] = {s2_39443}; call(G.shell2_3905, undefined, t74813, uint32_t(1)); }), Value(function(w4844, "", 0, {q2_39442, P15_39458}, 2))}; call(G.inside10_3907, undefined, t74812, uint32_t(3)); });
(void)f4821(P15_39458, s2_39443, ({ const Value t74814 = get(q2_39442, NM(158), SITE(46407)); !t74814.none() ? t74814 : Value(1.0); }));
if (truthy(({ const Value t74815 = get(q2_39442, NM(1854), SITE(46408)); !truthy(t74815) ? t74815 : Value(!own9_39461); }))) {
(void)({ Arr* t74816 = array(2); t74816->push(P15_39458); spread(t74816, get(q2_39442, NM(1854), SITE(46409))); const Value t74816r = call(G.bump2_7049, undefined, t74816->a, uint32_t(t74816->n)); keep(t74816); t74816r; });
}
Value d_39462 = ({ Arr* t74817 = array(1); spread(t74817, v_39459); const Value t74817r = call(G.pan2_3902, undefined, t74817->a, uint32_t(t74817->n)); keep(t74817); t74817r; }); double at15_39463 = (({ double t74819 = (-num(({ const Value t74818[] = {P15_39458, q2_39442}; call(G.drv_3912, undefined, t74818, uint32_t(2)); }))); (t74819 * num(element(v_39459, 1.0))); }) * 0.47);
if (truthy(open11_39447)) {
{
(void)({ const Value t74820[] = {P15_39458, ({ const Value t74821[] = {Value((-w_39445)), Value((num(element(v_39459, 0.0)) - 1.0)), Value(w_39445), Value(200.0)}; call(G.bx_3900, undefined, t74821, uint32_t(4)); }), Value(function(w4845, "", 0, {P15_39458, v_39459, q2_39442, Value(at15_39463)}, 2))}; call(G.inside10_3907, undefined, t74820, uint32_t(3)); });
(void)({ const Value t74822 = P15_39458; ({ const Value t74823[] = {d_39462, element(v_39459, 0.0), element(v_39459, 2.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY3_3910, Value(0.3)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.3)})})}; invoke(t74822, NM(251), SITE(46410), t74823, uint32_t(4)); }); });
}
} else {
{
(void)({ Value t74826 = element(v_39459, 0.0); Value t74827 = ({ Value t74825 = element(v_39459, 2.0); add(t74825, ({ const Value t74824 = element(v_39459, 6.0); truthy(t74824) ? t74824 : Value(0.0); })); }); f4823(P15_39458, d_39462, t74826, t74827, get(q2_39442, NM(1850), SITE(46411))); });
(void)({ const Value t74828[] = {P15_39458, d_39462, Value(function(w4846, "", 0, {P15_39458, v_39459, Value(at15_39463)}, 2))}; call(G.inside10_3907, undefined, t74828, uint32_t(3)); });
}
}
if (!truthy(open11_39447)) {
(void)({ const Value t74829 = P15_39458; ({ const Value t74830[] = {({ const Value t74831[] = {Value((-7.0)), Value((num(element(v_39459, 2.0)) - 9.0)), Value(7.0), Value((num(element(v_39459, 2.0)) - 5.0)), Value(1.5)}; call(G.bx_3900, undefined, t74831, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t74829, NM(196), SITE(46412), t74830, uint32_t(3)); }); });
}
(void)({ const Value t74832[] = {P15_39458, add(element(v_39459, 0.0), Value(1.4)), element(v_39459, 1.0)}; call(G.wipe2_3917, undefined, t74832, uint32_t(3)); });
(void)({ const Value t74833 = q2_39442; ({ const Value t74834[] = {P15_39458}; invoke(t74833, NM(561), SITE(46413), t74834, uint32_t(1)); }); });
if (!equal(get(q2_39442, NM(1855), SITE(46414)), Value(0.0))) {
(void)({ Arr* t74835 = array(2); t74835->push(P15_39458); spread(t74835, ({ const Value t74843 = get(q2_39442, NM(1855), SITE(46415)); truthy(t74843) ? t74843 : listed({add(({ const Value t74839 = ({ Value t74837; t74837 = ({ const Value t74838 = get(q2_39442, NM(1854), SITE(46416)); if (t74838.none()) goto L74836; element(t74838, 0.0); }); L74836: t74837; }); !t74839.none() ? t74839 : low9_39446; }), Value(8.0)), (equal(({ Value t74841; t74841 = ({ const Value t74842 = get(q2_39442, NM(600), SITE(46417)); if (t74842.none()) goto L74840; element(t74842, 1.0); }); L74840: t74841; }), TX(353)) ? TX(353) : TX(2572))}); })); const Value t74835r = call(G.plate5_7050, undefined, t74835->a, uint32_t(t74835->n)); keep(t74835); t74835r; });
}
if (truthy(({ const bool t74844 = !equal(get(q2_39442, NM(1855), SITE(46418)), Value(0.0)); !t74844 ? Value(t74844) : get(q2_39442, NM(306), SITE(46419)); }))) {
(void)({ Arr* t74845 = array(4); t74845->push(P15_39458); spread(t74845, ({ const Value t74846 = get(q2_39442, NM(1855), SITE(46420)); truthy(t74846) ? t74846 : Value(array()); })); t74845->push(Value(0.0)); t74845->push(get(q2_39442, NM(306), SITE(46421))); const Value t74845r = call(G.plate5_7050, undefined, t74845->a, uint32_t(t74845->n)); keep(t74845); t74845r; });
}
if (!equal(get(q2_39442, NM(824), SITE(46422)), Value(0.0))) {
(void)({ Arr* t74847 = array(4); t74847->push(P15_39458); t74847->push(({ const Value t74851 = ({ Value t74849; t74849 = ({ const Value t74850 = get(q2_39442, NM(824), SITE(46423)); if (t74850.none()) goto L74848; element(t74850, 1.0); }); L74848: t74849; }); !t74851.none() ? t74851 : Value((w_39445 - 5.0)); })); t74847->push(near13_39449); spread(t74847, (truthy(get(q2_39442, NM(824), SITE(46427))) ? listed({add(element(get(q2_39442, NM(824), SITE(46424)), 0.0), Value(4.0)), element(get(q2_39442, NM(824), SITE(46425)), 2.0), ({ const Value t74852 = element(get(q2_39442, NM(824), SITE(46426)), 3.0); truthy(t74852) ? t74852 : TX(1499); })}) : listed({Value(17.0), Value(12.0), TX(1499)}))); const Value t74847r = call(G.ears2_3916, undefined, t74847->a, uint32_t(t74847->n)); keep(t74847); t74847r; });
}
(void)({ const Value t74853 = P15_39458; ({ const Value t74854[] = {({ const Value t74855[] = {s2_39443}; call(G.shell2_3905, undefined, t74855, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.55)}; invoke(t74853, NM(198), SITE(46428), t74854, uint32_t(4)); }); });
(void)({ Value t74857; t74857 = ({ const Value t74858 = q2_39442; const Value t74859 = get(t74858, NM(499), SITE(46429)); if (t74859.none()) goto L74856; ({ const Value t74860[] = {P15_39458, Value(0.0)}; call(t74859, t74858, t74860, uint32_t(2)); }); }); L74856: t74857; });
return undefined;
}
// function 120322
Value w4865(const Call& c) { (void)c;     Value v_39534 = c[0]; 
return Value(((num(v_39534) * 0.22) + 6.0));
}
// function 150544
Value w5071(const Call& c) { (void)c;   const Value said_40928 = c.fn->held_()[0];  Value a2_40952 = c[0]; Value b_40953 = c[1]; 
return Value(({ Value t78152 = f5068(a2_40952, said_40928); (num(t78152) - num(f5068(b_40953, said_40928))); }));
}
// function 156670
Value w5121(const Call& c) { (void)c;   const Value s2_41228 = c.fn->held_()[0];  Value k_41247 = c[0]; 
return Value((!truthy(element(f5141(s2_41228), k_41247)) && f5142(s2_41228, k_41247)));
}
// dreamFor 156267
Value f5149(Value s2_41319, Value c2_41320, Box* die2_41067) { 
Value k_41321 = ({ const Value t78887 = f5146(s2_41319, die2_41067); ({ const Value t78888[] = {Value(function(w5150, "", 1, {c2_41320}, 2))}; invoke(t78887, NM(370), SITE(49165), t78888, uint32_t(1)); }); });
return (truthy(({ const Value t78891 = k_41321; !truthy(t78891) ? t78891 : Value(!truthy(({ const Value t78890 = get(get(s2_41319, NM(1982), SITE(49166)), NM(1985), SITE(49167)); !truthy(t78890) ? t78890 : Value(({ Value t78889 = get(get(get(s2_41319, NM(1982), SITE(49168)), NM(1985), SITE(49169)), NM(49), SITE(49170)); !equal(t78889, get(c2_41320, NM(49), SITE(49171))); })); }))); })) ? k_41321 : TX(2));
}
// shelfGroup 156701
Value f5201(Value s2_41447, Box* cap4_41079, Box* ch2_41068, Box* cond2_41070, Box* round53_41082) { 
Value e_41448 = f5134(s2_41447); Value t_41449 = f5135(s2_41447);
return (truthy(({ const Value t79286 = lengthOf(e_41448, SITE(49505)); truthy(t79286) ? t79286 : lengthOf(t_41449, SITE(49506)); })) ? ({ Arr* t79274 = array(2); t79274->push(made(SHAPE(770), {Value(1.0), TX(2997), TX(2), add(({ const Value t79280 = ({ Arr* t79275 = array(2); spread(t79275, ({ const Value t79276 = e_41448; ({ const Value t79277[] = {Value(function(w5202, "", 1, {Value(reinterpret_cast<uint64_t>(cap4_41079), 0)}, 2))}; invoke(t79276, NM(16), SITE(49500), t79277, uint32_t(1)); }); })); spread(t79275, ({ const Value t79278 = t_41449; ({ const Value t79279[] = {Value(function(w5203, "", 1, {}, 2))}; invoke(t79278, NM(16), SITE(49501), t79279, uint32_t(1)); }); })); Value{t79275}; }); ({ const Value t79281[] = {TX(2807)}; invoke(t79280, NM(17), SITE(49502), t79281, uint32_t(1)); }); }), TX(2846)), ({ const Value t79282 = e_41448; ({ const Value t79283[] = {Value(function(w5204, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_41068), 0), Value(reinterpret_cast<uint64_t>(cap4_41079), 0), Value(reinterpret_cast<uint64_t>(cond2_41070), 0), Value(reinterpret_cast<uint64_t>(round53_41082), 0)}, 2))}; invoke(t79282, NM(16), SITE(49503), t79283, uint32_t(1)); }); })})); spread(t79274, ({ const Value t79284 = t_41449; ({ const Value t79285[] = {Value(function(w5205, "", 1, {}, 2))}; invoke(t79284, NM(16), SITE(49504), t79285, uint32_t(1)); }); })); Value{t79274}; }) : Value(array()));
}
Value w5201(const Call& c) { (void)c; Box* cap4_41079 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ch2_41068 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_41070 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_41082 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5201(c[0], cap4_41079, ch2_41068, cond2_41070, round53_41082)); }
// function 158752
Value w5338(const Call& c) { (void)c;   const Value n3_41924 = c.fn->held_()[0];  Value x_41925 = c[0]; 
return Value(equal(get(x_41925, NM(1531), SITE(50688)), n3_41924));
}
// wearRun 160234
Value f5406(Value s2_42171, Value e_42172, Value car3_42173, Value res_42174, Value start3_42175, Value notes_42176) { Globals& G = *now_; 
Value c2_42177 = ({ const Value t81652 = ({ Value t81651 = G.CARS4_4928; element(t81651, get(car3_42173, NM(135), SITE(51767))); }); truthy(t81652) ? t81652 : made(SHAPE(848), {Value(3.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); }); double k_42178 = ({ double t81661 = ({ double t81660 = ({ double t81658 = Jpow(({ Value t81656 = ({ Value t81654 = get(({ Value t81653 = G.T4_4933; element(t81653, get(car3_42173, NM(135), SITE(51768))); }), NM(1914), SITE(51769)); element(t81654, get(e_42172, NM(1360), SITE(51770))); }); (num(t81656) / num(element(get(({ Value t81655 = G.T4_4933; element(t81655, get(car3_42173, NM(135), SITE(51771))); }), NM(1914), SITE(51772)), 2.0))); }), 0.7); (t81658 * num(({ Value t81657 = G.LEVELWEAR_4968; element(t81657, get(s2_42171, NM(438), SITE(51773))); }))); }); (t81660 * num(({ const Value t81659[] = {car3_42173}; call(G.spare3_5053, undefined, t81659, uint32_t(1)); }))); }); (t81661 * (truthy(get(e_42172, NM(2103), SITE(51774))) ? 0.8 : 1.0)); }); Value ty_42179 = ({ Value t81662 = G.TYRES2_4947; element(t81662, get(get(car3_42173, NM(1742), SITE(51775)), NM(56), SITE(51776))); }); Value out10_42181 = made(SHAPE(849), {Value(false), TX(2)}); double newEng_42182 = (less(get(car3_42173, NM(1526), SITE(51777)), Value(800.0), 0) ? 3.2 : 1.0);
double dE_42183 = f5407(TX(1165), get(res_42174, NM(1893), SITE(51778)), start3_42175); double dB_42184 = f5407(TX(2773), get(res_42174, NM(1900), SITE(51779)), start3_42175); double dT_42185 = f5407(TX(3138), get(res_42174, NM(1742), SITE(51780)), start3_42175);
(void)({ const double t81672 = Jmax(0.0, ({ double t81671 = (num(get(car3_42173, NM(1893), SITE(51781))) - dE_42183); (t81671 - ({ double t81670 = (({ double t81668 = ({ double t81666 = ({ double t81664 = (num(get(c2_42177, NM(150), SITE(51782))) * k_42178); (t81664 * num(({ const Value t81663[] = {car3_42173, TX(2796)}; call(G.wearOf_5000, undefined, t81663, uint32_t(2)); }))); }); (t81666 * num(({ const Value t81665[] = {car3_42173}; call(G.mixWear_5013, undefined, t81665, uint32_t(1)); }))); }); (t81668 * num(({ const Value t81667 = get(car3_42173, NM(1976), SITE(51783)); truthy(t81667) ? t81667 : Value(1.0); }))); }) * newEng_42182); (t81670 * (truthy(({ const Value t81669 = get(e_42172, NM(1347), SITE(51784)); !truthy(t81669) ? t81669 : Value(!truthy(get(e_42172, NM(2166), SITE(51785)))); })) ? 1.5 : 1.0)); })); })); set(car3_42173, NM(1893), Value(t81672), SITE(51786)); t81672; });
(void)({ const double t81676 = Jmax(0.0, ({ double t81675 = (num(get(car3_42173, NM(1900), SITE(51787))) - dB_42184); (t81675 - ({ double t81674 = ((0.38 * k_42178) * num(get(ty_42179, NM(2193), SITE(51788)))); (t81674 * num(({ const Value t81673[] = {car3_42173, TX(55)}; call(G.wearOf_5000, undefined, t81673, uint32_t(2)); }))); })); })); set(car3_42173, NM(1900), Value(t81676), SITE(51789)); t81676; });
(void)({ const double t81678 = Jmax(0.0, ({ Value t81677 = get(car3_42173, NM(1975), SITE(51790)); (num(t81677) - ((0.85 * k_42178) * num(get(ty_42179, NM(2193), SITE(51791))))); })); set(car3_42173, NM(1975), Value(t81678), SITE(51792)); t81678; });
if (truthy(get(c2_42177, NM(1974), SITE(51793)))) {
(void)({ const double t81679 = Jmax(0.0, (num(get(car3_42173, NM(1977), SITE(51794))) - (0.35 * k_42178))); set(car3_42173, NM(1977), Value(t81679), SITE(51795)); t81679; });
}
if (truthy(get(res_42174, NM(1977), SITE(51796)))) {
(void)({ const double t81680 = 0.0; set(car3_42173, NM(1977), Value(t81680), SITE(51797)); t81680; });
}
(void)({ Value t81683 = get(car3_42173, NM(1742), SITE(51802)); ({ const double t81682 = (truthy(get(res_42174, NM(2126), SITE(51801))) ? 0.0 : Jmax(0.0, ({ Value t81681 = get(get(car3_42173, NM(1742), SITE(51798)), NM(12), SITE(51799)); (num(t81681) - Jmax((dT_42185 * 0.5), (100.0 / num(get(ty_42179, NM(896), SITE(51800)))))); }))); set(t81683, NM(12), Value(t81682), SITE(51803)); t81682; }); });
if (less(get(res_42174, NM(2106), SITE(51804)), Value(0.0), 1)) {
{
(void)({ const double t81687 = Jmax(0.0, num(({ const Value t81684[] = {Value(({ Value t81686 = ({ const Value t81685 = get(car3_42173, NM(706), SITE(51805)); truthy(t81685) ? t81685 : Value(0.0); }); (num(t81686) - (num(get(res_42174, NM(2106), SITE(51806))) / 0.3)); }))}; call(G.r2_4914, undefined, t81684, uint32_t(1)); }))); set(car3_42173, NM(706), Value(t81687), SITE(51807)); t81687; });
(void)({ const bool t81688 = true; set(e_42172, NM(2194), Value(t81688), SITE(51808)); t81688; });
}
}
if (less(get(car3_42173, NM(1526), SITE(51809)), Value(800.0), 0)) {
(void)({ const bool t81689 = true; set(car3_42173, NM(2195), Value(t81689), SITE(51810)); t81689; });
}
if (((dE_42183 > 4.0) && !truthy(get(car3_42173, NM(1985), SITE(51811))))) {
{
(void)({ const Value t81690 = notes_42176; ({ const Value t81691[] = {TX(3389)}; invoke(t81690, NM(2), SITE(51812), t81691, uint32_t(1)); }); });
}
}
if (((dB_42184 > 4.0) && !truthy(get(car3_42173, NM(1985), SITE(51813))))) {
(void)({ const Value t81692 = notes_42176; ({ const Value t81693[] = {TX(3390)}; invoke(t81692, NM(2), SITE(51814), t81693, uint32_t(1)); }); });
}
if (truthy(({ const bool t81695 = (less(get(car3_42173, NM(1893), SITE(51815)), Value(0.0), 1) && less(get(car3_42173, NM(1893), SITE(51816)), Value(22.0), 0)); !t81695 ? Value(t81695) : ({ const Value t81694[] = {s2_42171, Value(((22.0 - num(get(car3_42173, NM(1893), SITE(51817)))) / 130.0))}; call(G.hit_4924, undefined, t81694, uint32_t(2)); }); }))) {
(void)({ const double t81696 = 0.0; set(car3_42173, NM(1893), Value(t81696), SITE(51818)); t81696; });
}
if (truthy(get(car3_42173, NM(1985), SITE(51819)))) {
{
Value t_42188 = ({ const Value t81697 = G.W8_5183; ({ const Value t81698[] = {s2_42171, car3_42173, TX(38)}; invoke(t81697, NM(1960), SITE(51820), t81698, uint32_t(3)); }); });
(void)({ const Value t81702 = glue({TX(3364), ({ const Value t81701 = get(({ Value t81699 = G.DOOMED_95; element(t81699, get(car3_42173, NM(1985), SITE(51821))); }), NM(1828), SITE(51822)); truthy(t81701) ? t81701 : get(({ Value t81700 = G.DOOMED_95; element(t81700, get(car3_42173, NM(1985), SITE(51823))); }), NM(521), SITE(51824)); }), TX(3391)}); set(out10_42181, NM(2187), t81702, SITE(51825)); t81702; });
(void)({ const bool t81703 = true; set(out10_42181, NM(932), Value(t81703), SITE(51826)); t81703; });
(void)({ const Value t81704 = notes_42176; ({ const Value t81705[] = {t_42188}; invoke(t81704, NM(2), SITE(51827), t81705, uint32_t(1)); }); });
return out10_42181;
}
}
{
Value t_42189 = ({ const Value t81706 = G.W8_5183; ({ const Value t81707[] = {s2_42171, car3_42173}; invoke(t81706, NM(1154), SITE(51828), t81707, uint32_t(2)); }); });
if (truthy(t_42189)) {
(void)({ const Value t81708 = notes_42176; ({ const Value t81709[] = {t_42189}; invoke(t81708, NM(2), SITE(51829), t81709, uint32_t(1)); }); });
}
}
for (Walk t81710(listed({listed({TX(1165), TX(1165), listed({TX(3392), TX(3393), TX(3394)})}), listed({TX(2773), TX(2773), listed({TX(3395), TX(3396)})}), listed({TX(2774), TX(2774), listed({TX(3397), TX(3398)})})})); t81710.next();) { const Value t81711 = listOf(t81710.now()); Value f3_42190 = element(t81711, 0.0); Value name_42191 = element(t81711, 1.0); Value what_42192 = element(t81711, 2.0);
if ((less(element(car3_42173, f3_42190), Value(0.0), 2) && !truthy(get(out10_42181, NM(2187), SITE(51830))))) {
{
(void)({ const Value t81712 = glue({TX(3364), name_42191, TX(3391)}); set(out10_42181, NM(2187), t81712, SITE(51831)); t81712; });
(void)({ const bool t81713 = true; set(out10_42181, NM(932), Value(t81713), SITE(51832)); t81713; });
(void)({ const Value t81714 = notes_42176; ({ const Value t81715[] = {({ const Value t81716[] = {s2_42171, add(TX(3399), f3_42190), what_42192}; call(G.say3_4926, undefined, t81716, uint32_t(3)); })}; invoke(t81714, NM(2), SITE(51833), t81715, uint32_t(1)); }); });
}
}
}
if (((less(get(car3_42173, NM(1893), SITE(51834)), Value(0.0), 1) && less(get(car3_42173, NM(1893), SITE(51835)), Value(15.0), 0)) && !truthy(get(car3_42173, NM(1430), SITE(51836))))) {
{
(void)({ const bool t81717 = true; set(car3_42173, NM(1430), Value(t81717), SITE(51837)); t81717; });
(void)({ const Value t81718 = notes_42176; ({ const Value t81719[] = {TX(3400)}; invoke(t81718, NM(2), SITE(51838), t81719, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t81721 = ({ const bool t81720 = less(get(car3_42173, NM(1977), SITE(51839)), Value(0.0), 2); !t81720 ? Value(t81720) : get(c2_42177, NM(1974), SITE(51840)); }); !truthy(t81721) ? t81721 : Value(!truthy(get(car3_42173, NM(2196), SITE(51841)))); }))) {
{
(void)({ const bool t81722 = true; set(car3_42173, NM(2196), Value(t81722), SITE(51842)); t81722; });
(void)({ const Value t81723 = notes_42176; ({ const Value t81724[] = {TX(3401)}; invoke(t81723, NM(2), SITE(51843), t81724, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t81725 = get(c2_42177, NM(1974), SITE(51844)); !truthy(t81725) ? t81725 : Value(less(get(car3_42173, NM(1977), SITE(51845)), Value(0.0), 1)); }))) {
(void)({ const bool t81726 = false; set(car3_42173, NM(2196), Value(t81726), SITE(51846)); t81726; });
}
if (less(get(car3_42173, NM(1893), SITE(51847)), Value(30.0), 1)) {
(void)({ const bool t81727 = false; set(car3_42173, NM(1430), Value(t81727), SITE(51848)); t81727; });
}
if (less(get(res_42174, NM(2037), SITE(51849)), Value(0.0), 1)) {
{
(void)({ const bool t81728 = true; set(out10_42181, NM(932), Value(t81728), SITE(51850)); t81728; });
Value l_42193 = Value(array());
(void)f5409(s2_42171, e_42172, car3_42173, num(get(res_42174, NM(2037), SITE(51851))), l_42193, out10_42181);
if (truthy(get(out10_42181, NM(2186), SITE(51852)))) {
(void)({ const double t81729 = 0.0; set(notes_42176, NM(54), Value(t81729), SITE(51853)); t81729; });
}
(void)({ const Value t81730 = l_42193; ({ const Value t81731[] = {glue({TX(3402), Value(Jround(num(get(res_42174, NM(2037), SITE(51854))))), TX(3403)})}; invoke(t81730, NM(1002), SITE(51855), t81731, uint32_t(1)); }); });
(void)({ const Value t81734 = made(SHAPE(850), {Value(Jround(num(get(res_42174, NM(2037), SITE(51856))))), Value(!!truthy(get(out10_42181, NM(2187), SITE(51857)))), ({ const Value t81732 = l_42193; ({ const Value t81733[] = {TX(220)}; invoke(t81732, NM(17), SITE(51858), t81733, uint32_t(1)); }); })}); set(e_42172, NM(2037), t81734, SITE(51859)); t81734; });
(void)({ const Value t81735 = notes_42176; ({ Arr* t81736 = array(1); spread(t81736, l_42193); const Value t81736r = invoke(t81735, NM(1002), SITE(51860), t81736->a, uint32_t(t81736->n)); keep(t81736); t81736r; }); });
}
}
return out10_42181;
}
// function 160816
Value w5474(const Call& c) { (void)c;   const Value can5_42406 = c.fn->held_()[0];  Value r_42410 = c[0]; 
return Value(!equal(r_42410, element(can5_42406, 0.0)));
}
// function 160820
Value w5476(const Call& c) { (void)c;     Value x_42412 = c[0]; 
return element(x_42412, 1.0);
}
// function 161818
Value w5526(const Call& c) { (void)c;     Value p2_42646 = c[0]; 
(void)({ const Value t83334 = p2_42646; ({ const Value t83335[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(1.1), Value(0.06)}), listed({Value(1.3), Value(0.02)}), listed({Value(1.9), Value(0.02)})}), TX(3864), Value(0.05)}; invoke(t83334, NM(270), SITE(53254), t83335, uint32_t(3)); }); });
(void)({ const Value t83336 = p2_42646; ({ const Value t83337[] = {Value(1.1), Value(0.0), Value(0.5), Value(0.13), TX(3865), Value(1.0), Value(0.05)}; invoke(t83336, NM(152), SITE(53255), t83337, uint32_t(7)); }); });
return undefined;
}
// function 161956
Value w5572(const Call& c) { (void)c;     Value p2_42727 = c[0]; 
{ double n3_42728 = 0.0;
for (; (n3_42728 < 11.0); (n3_42728 = (n3_42728 + 1.0))) {
{
double u_42729 = (n3_42728 * 0.62); double r_42730 = (0.075 - (n3_42728 * 0.006));
(void)({ const Value t83521 = p2_42727; ({ const Value t83522[] = {Value((std::cos(u_42729) * r_42730)), Value((std::sin(u_42729) * r_42730)), Value((0.022 - (n3_42728 * 0.0014))), TX(3916), TX(3917), Value(0.005)}; invoke(t83521, NM(137), SITE(53355), t83522, uint32_t(6)); }); });
}
} }
return undefined;
}
// f3 164076
double f5730(double a2_43352, Value u_43350, double W9_43315) { 
return (truthy(u_43350) ? (W9_43315 - a2_43352) : a2_43352);
}
// function 165244
Value w5826(const Call& c) { (void)c;   const Value t_43588 = c.fn->held_()[0];  Value p2_43597 = c[0]; 
(void)({ const Value t85890 = p2_43597; ({ const Value t85891[] = {Value(0.0), Value(0.0), Value(function(w5827, "", 1, {t_43588}, 2)), Value((0.06 * std::sin((num(t_43588) * 1.4))))}; invoke(t85890, NM(447), SITE(54688), t85891, uint32_t(4)); }); });
return undefined;
}
// function 166036
Value w5858(const Call& c) { (void)c;   const Value X_43698 = c.fn->held_()[0];  Value p_43705 = c[0]; 
return ({ const Value t86203 = p_43705; ({ const Value t86204[] = {X_43698, Value(0.12), Value(function(w5859, "", 1, {}, 2))}; invoke(t86203, NM(447), SITE(54824), t86204, uint32_t(3)); }); });
}
// seizes 166207
Value f5893(Value c2_43787, Value d_43788) { 
const Value t86446 = c2_43787; needObject(t86446); Value P15_43789 = get(t86446, NM(663), SITE(54970)); Value G17_43790 = get(t86446, NM(441), SITE(54971)); Value X_43791 = add(get(G17_43790, NM(561), SITE(54972)), Value(0.42)); double dead2_43792 = 5.4; double x02_43793 = (num(get(G17_43790, NM(1972), SITE(54973))) - 0.52); double len2_43794 = 14.0; double mid5_43795 = (num(add(add(get(G17_43790, NM(563), SITE(54974)), X_43791), Value(1.05))) / 2.0);
return made(SHAPE(932), {Value(len2_43794), listed({Value(7.4), Value(10.6)}), listed({Value(0.7)}), Value(dead2_43792), Value(function(w5894, "view", 1, {Value(x02_43793), Value(mid5_43795)}, 2)), listed({listed({Value(1.5), TX(2840), TX(4438)}), listed({Value(11.2), TX(2840), TX(4439)})}), listed({listed({Value(dead2_43792), TX(1460), Value(5.0), Value(0.6)}), listed({Value(11.0), TX(4440), Value(0.0), Value(0.5), Value(len2_43794)})}), Value(function(w5895, "at", 1, {Value(dead2_43792), X_43791, G17_43790, d_43788, Value(x02_43793)}, 0))});
}
Value w5893(const Call& c) { (void)c;  return Value(f5893(c[0], c[1])); }
// function 166301
Value w5923(const Call& c) { (void)c;   const Value G17_43879 = c.fn->held_()[0];  Value p_43897 = c[0]; 
return ({ const Value t86579 = p_43897; ({ const Value t86580[] = {add(get(G17_43879, NM(561), SITE(55069)), Value(0.1)), Value(1.36), Value(function(w5924, "", 1, {}, 2))}; invoke(t86579, NM(447), SITE(55070), t86580, uint32_t(3)); }); });
}
// function 166330
Value w5937(const Call& c) { Globals& G = *now_; (void)c;   const Value u_43936 = c.fn->held_()[0]; const Value G17_43926 = c.fn->held_()[1]; const double x02_43931 = num(c.fn->held_()[2]); const double f3_43937 = num(c.fn->held_()[3]); const bool run9_43935 = truthy(c.fn->held_()[4]); const Value t_43934 = c.fn->held_()[5]; const double j_43940 = num(c.fn->held_()[6]);  Value p_43943 = c[0]; 
if (less(u_43936, Value(1.0), 0)) {
(void)({ const Value t86626 = p_43943; ({ const Value t86627[] = {({ const Value t86628[] = {Value((num(get(G17_43926, NM(563), SITE(55101))) - 0.2)), Value(x02_43931), Value(f3_43937)}; call(G.mix25_5396, undefined, t86628, uint32_t(3)); }), Value((num(({ const Value t86629[] = {Value(0.39), Value(0.0), Value(f3_43937)}; call(G.mix25_5396, undefined, t86629, uint32_t(3)); })) - 0.03)), Value(function(w5938, "", 1, {Value(run9_43935), t_43934}, 2)), Value(0.035)}; invoke(t86626, NM(447), SITE(55102), t86627, uint32_t(4)); }); });
} else {
(void)({ const Value t86630[] = {p_43943, Value(x02_43931), made(SHAPE(953), {Value(run9_43935), t_43934}), Value((j_43940 * 0.6))}; call(G.dropped_5428, undefined, t86630, uint32_t(4)); });
}
return undefined;
}
// function 166903
Value w6073(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44426 = c.fn->held_()[0];  Value p2_44439 = c[0]; 
(void)({ const Value t87571 = p2_44439; ({ const Value t87572[] = {Value((-0.5)), Value(0.0), G.creeper_1697}; invoke(t87571, NM(447), SITE(55714), t87572, uint32_t(3)); }); });
(void)({ const Value t87573 = p2_44439; ({ const Value t87574[] = {Value(0.0), Value(0.1), Value(function(w6074, "", 1, {G17_44426}, 2)), Value(0.0), Value(0.72)}; invoke(t87573, NM(447), SITE(55715), t87574, uint32_t(5)); }); });
return undefined;
}
// applyCar 177835
Value f6297(Value load_45374) { Globals& G = *now_; if (missing(load_45374)) load_45374 = Value(true); 
(void)f6291();
(void)call(G.mineNow_5914, undefined, nullptr, uint32_t(0));
if (truthy(load_45374)) {
(void)f6354();
}
Value car3_45375 = ({ Value t89350 = G.S36_5897; ({ const Value t89349 = ({ Value t89348 = get(G.S36_5897, NM(135), SITE(57013)); f6294(t89348, get(G.S36_5897, NM(1047), SITE(57014))); }); set(t89350, NM(957), t89349, SITE(57015)); t89349; }); });
(void)({ Value t89354 = G.S36_5897; ({ const Value t89353 = ({ const Value t89351 = G.BIKE_5983; ({ const Value t89352[] = {get(G.S36_5897, NM(135), SITE(57016))}; invoke(t89351, NM(292), SITE(57017), t89352, uint32_t(1)); }); }); set(t89354, NM(1791), t89353, SITE(57018)); t89353; }); });
if (!truthy(get(G.S36_5897, NM(1826), SITE(57019)))) {
(void)({ const Value t89355 = G.store4_4638; ({ const Value t89356[] = {TX(2570), get(G.S36_5897, NM(135), SITE(57020))}; invoke(t89355, NM(194), SITE(57021), t89356, uint32_t(2)); }); });
}
(void)({ const Value t89357 = G.U_21; ({ const Value t89358[] = {get(get(G.S36_5897, NM(1064), SITE(57022)), NM(890), SITE(57023)), ({ Value t89359 = G.cars5_5875; element(t89359, get(G.S36_5897, NM(135), SITE(57024))); })}; invoke(t89357, NM(194), SITE(57025), t89358, uint32_t(2)); }); });
(void)({ Value t89361 = G.mini_5885; ({ const Value t89360 = call(G.sideWant_6086, undefined, nullptr, uint32_t(0)); set(t89361, NM(2362), t89360, SITE(57026)); t89360; }); });
for (Walk t89362(listed({G.tach_5883, G.mini_5885, G.chan_5884, G.traces2_5886, G.cyl_5887})); t89362.next();) { Value g_45376 = t89362.now();
(void)({ const Value t89363 = g_45376; ({ const Value t89364[] = {car3_45375, get(get(car3_45375, NM(2172), SITE(57027)), NM(1899), SITE(57028))}; invoke(t89363, NM(2363), SITE(57029), t89364, uint32_t(2)); }); });
}
(void)({ Value t89366 = G.chan_5884; ({ const Value t89365 = (truthy(get(get(G.mini_5885, NM(77), SITE(57031)), NM(4), SITE(57032))) ? get(G.mini_5885, NM(458), SITE(57030)) : null); set(t89366, NM(2364), t89365, SITE(57033)); t89365; }); });
(void)({ const Value t89367 = G.curve7_5888; ({ const Value t89368[] = {car3_45375, get(car3_45375, NM(1979), SITE(57034)), get(car3_45375, NM(2360), SITE(57035))}; invoke(t89367, NM(194), SITE(57036), t89368, uint32_t(3)); }); });
(void)({ const Value t89369 = G.strip4_5889; ({ const Value t89370[] = {get(G.S36_5897, NM(135), SITE(57037)), car3_45375, get(car3_45375, NM(1459), SITE(57038))}; invoke(t89369, NM(2363), SITE(57039), t89370, uint32_t(3)); }); });
(void)({ const Value t89371 = G.stage_5890; ({ const Value t89372[] = {get(G.S36_5897, NM(135), SITE(57040)), car3_45375}; invoke(t89371, NM(2363), SITE(57041), t89372, uint32_t(2)); }); });
(void)({ Value t89375 = ({ const Value t89373[] = {TX(4782)}; call(G.__5870, undefined, t89373, uint32_t(1)); }); ({ const Value t89374 = get(car3_45375, NM(64), SITE(57042)); set(t89375, NM(2365), t89374, SITE(57043)); t89374; }); });
(void)({ Value t89380 = ({ const Value t89378[] = {TX(4783)}; call(G.__5870, undefined, t89378, uint32_t(1)); }); ({ const Value t89379 = (truthy(({ const Value t89377 = get(G.S36_5897, NM(1826), SITE(57048)); !truthy(t89377) ? t89377 : Value(!truthy(get(get(G.S36_5897, NM(1826), SITE(57049)), NM(2020), SITE(57050)))); })) ? ({ const Value t89376 = G.runs4_6151; invoke(t89376, NM(1994), SITE(57044), nullptr, uint32_t(0)); }) : ((equal(get(G.S36_5897, NM(1047), SITE(57046)), TX(2832)) || equal(get(G.S36_5897, NM(1047), SITE(57047)), TX(38))) ? TX(2) : get(car3_45375, NM(1885), SITE(57045)))); set(t89380, NM(2365), t89379, SITE(57051)); t89379; }); });
(void)({ const Value t89381 = get(G.body2_5871, NM(18), SITE(57052)); ({ const Value t89382[] = {TX(4784), Value(!!truthy(get(G.S36_5897, NM(1826), SITE(57053))))}; invoke(t89381, NM(19), SITE(57054), t89382, uint32_t(2)); }); });
(void)({ const Value t89383 = get(G.body2_5871, NM(18), SITE(57055)); ({ const Value t89384[] = {TX(4785), Value(!truthy(get(get(G.S36_5897, NM(1064), SITE(57056)), NM(64), SITE(57057))))}; invoke(t89383, NM(19), SITE(57058), t89384, uint32_t(2)); }); });
if (({ Value t89385 = G.wasCar_6088; !equal(t89385, get(G.S36_5897, NM(135), SITE(57059))); })) {
{
if (less(G.wasCar_6088, Value(0.0), 3)) {
(void)call(G.showName_6089, undefined, nullptr, uint32_t(0));
}
(void)(G.wasCar_6088 = get(G.S36_5897, NM(135), SITE(57060)));
}
}
if ((!equal(get(G.S36_5897, NM(1047), SITE(57061)), TX(2832)) && G.handSelf_5989)) {
{
(void)(G.handSelf_5989 = false);
(void)({ const Value t89386[] = {Value(false)}; call(G.hand6_5990, undefined, t89386, uint32_t(1)); });
}
}
if (truthy(load_45374)) {
{
(void)f6299(car3_45375);
(void)call(G.parkIt_6005, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)({ const Value t89387 = G.host3_5878; ({ const Value t89388[] = {TX(3138), made(SHAPE(1087), {get(get(car3_45375, NM(2172), SITE(57062)), NM(779), SITE(57063)), get(get(car3_45375, NM(2172), SITE(57064)), NM(314), SITE(57065))})}; invoke(t89387, NM(2366), SITE(57066), t89388, uint32_t(2)); }); });
(void)({ const Value t89389 = G.host3_5878; ({ const Value t89390[] = {TX(4786), made(SHAPE(1088), {get(car3_45375, NM(2172), SITE(57067)), get(car3_45375, NM(2354), SITE(57068))})}; invoke(t89389, NM(2366), SITE(57069), t89390, uint32_t(2)); }); });
}
}
(void)f6305();
(void)f6313();
(void)f6344();
return undefined;
}
Value w6297(const Call& c) { (void)c;  return Value(f6297(c[0])); }
// restage 178420
Value f6324() { Globals& G = *now_; 
if (truthy(get(G.S36_5897, NM(1826), SITE(57497)))) {
{
if (truthy(({ Value t89753; t89753 = ({ const Value t89754 = get(G.S36_5897, NM(351), SITE(57498)); if (t89754.none()) goto L89752; get(t89754, NM(344), SITE(57499)); }); L89752: t89753; }))) {
(void)f6348(TX(4843), undefined);
}
return undefined;
}
}
(void)({ Value t89757 = G.S36_5897; ({ const double t89756 = ({ const double t89755 = 0.0; set(G.S36_5897, NM(1919), Value(t89755), SITE(57500)); t89755; }); set(t89757, NM(564), Value(t89756), SITE(57501)); t89756; }); });
(void)call(G.pedals_5945, undefined, nullptr, uint32_t(0));
Value t_45470 = get(G.host3_5878, NM(966), SITE(57502)); bool dead2_45471 = less(get(t_45470, NM(1893), SITE(57503)), Value(0.0), 2);
(void)({ const Value t89758 = G.host3_5878; ({ const Value t89759[] = {TX(4844)}; invoke(t89758, NM(2366), SITE(57504), t89759, uint32_t(1)); }); });
if ((less(get(get(G.S36_5897, NM(2375), SITE(57505)), NM(2376), SITE(57506)), Value(2.0), 0) && (((less(get(t_45470, NM(1893), SITE(57507)), Value(100.0), 0) || less(get(t_45470, NM(1900), SITE(57508)), Value(100.0), 0)) || less(get(t_45470, NM(1742), SITE(57509)), Value(100.0), 0)) || less(get(t_45470, NM(1977), SITE(57510)), Value(0.0), 1)))) {
{
(void)f6304();
if ((equal(get(get(G.S36_5897, NM(2375), SITE(57511)), NM(2376), SITE(57512)), Value(0.0)) && dead2_45471)) {
(void)({ const Value t89760 = G.host3_5878; ({ const Value t89761[] = {TX(3221), made(SHAPE(1091), {Value(false)})}; invoke(t89760, NM(2366), SITE(57513), t89761, uint32_t(2)); }); });
}
}
}
if ((((equal(get(get(G.S36_5897, NM(2375), SITE(57514)), NM(2376), SITE(57515)), Value(0.0)) && !dead2_45471) && equal(get(t_45470, NM(1799), SITE(57516)), Value(5.0))) && !less(get(t_45470, NM(1420), SITE(57517)), Value(0.0), 1))) {
(void)({ const Value t89762 = G.host3_5878; ({ const Value t89763[] = {TX(3221), made(SHAPE(1091), {Value(false)})}; invoke(t89762, NM(2366), SITE(57518), t89763, uint32_t(2)); }); });
}
(void)f6313();
if (({ ({ Value t89766 = G.S36_5897; ({ const Value t89765 = add(({ const Value t89764 = get(G.S36_5897, NM(1476), SITE(57519)); truthy(t89764) ? t89764 : Value(0.0); }), Value(1.0)); set(t89766, NM(1476), t89765, SITE(57520)); t89765; }); }); ((Jmod(num(get(G.S36_5897, NM(1476), SITE(57521))), 3.0) == 1.0)); })) {
{
if ((!looseEqual(({ Value t89768; t89768 = ({ const Value t89769 = get(G.S36_5897, NM(2390), SITE(57522)); if (t89769.none()) goto L89767; get(t89769, NM(135), SITE(57523)); }); L89767: t89768; }), null) && ({ Value t89770 = get(get(G.S36_5897, NM(2390), SITE(57524)), NM(135), SITE(57525)); !equal(t89770, get(G.S36_5897, NM(135), SITE(57526))); }))) {
{
(void)({ const Value t89771 = G.pa_5879; ({ const Value t89772[] = {Value(1.0), Value(0.4), TX(26), add(TX(2570), ({ const Value t89773[] = {get(G.S36_5897, NM(135), SITE(57527))}; call(G.engineOf_92, undefined, t89773, uint32_t(1)); }))}; invoke(t89771, NM(994), SITE(57528), t89772, uint32_t(4)); }); });
(void)({ const Value t89774 = G.pa_5879; ({ const Value t89775[] = {Value(1.0), Value(0.3), TX(4845), add(TX(2570), ({ const Value t89776[] = {get(get(G.S36_5897, NM(2390), SITE(57529)), NM(135), SITE(57530))}; call(G.engineOf_92, undefined, t89776, uint32_t(1)); }))}; invoke(t89774, NM(994), SITE(57531), t89775, uint32_t(4)); }); });
}
} else {
if (truthy(({ const double t89779 = Jmod(num(get(G.S36_5897, NM(1476), SITE(57532))), 2.0); !truthy(t89779) ? Value(t89779) : ({ const Value t89777 = G.pa_5879; ({ const Value t89778[] = {add(TX(4846), get(G.S36_5897, NM(135), SITE(57533)))}; invoke(t89777, NM(57), SITE(57534), t89778, uint32_t(1)); }); }); }))) {
(void)({ const Value t89780 = G.pa_5879; ({ const Value t89781[] = {Value(1.0), Value(0.4), add(TX(4846), get(G.S36_5897, NM(135), SITE(57535)))}; invoke(t89780, NM(994), SITE(57536), t89781, uint32_t(3)); }); });
} else {
(void)({ const Value t89782 = G.pa_5879; ({ const Value t89783[] = {Value(1.0), Value(0.4), TX(26), add(TX(2570), ({ const Value t89784[] = {get(G.S36_5897, NM(135), SITE(57537))}; call(G.engineOf_92, undefined, t89784, uint32_t(1)); }))}; invoke(t89782, NM(994), SITE(57538), t89783, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
Value w6324(const Call& c) { (void)c;  return Value(f6324()); }
// function 12
Value w6394(const Call& c) { (void)c;   const Value no_45672 = c.fn->held_()[0];   
return made(SHAPE(1117), {Value(false), no_45672, no_45672});
}
// fix 149
Value w6423(const Call& c) { (void)c;     Value v_45718 = c[0]; Value d_45719 = c[1]; 
Value s2_45720 = ({ const Value t91259 = v_45718; ({ const Value t91260[] = {d_45719}; invoke(t91259, NM(189), SITE(59177), t91260, uint32_t(1)); }); });
return (truthy(({ const Value t91263 = regex(TX(5081), ""); ({ const Value t91264[] = {s2_45720}; invoke(t91263, NM(225), SITE(59179), t91264, uint32_t(1)); }); })) ? ({ const Value t91261 = s2_45720; ({ const Value t91262[] = {Value(1.0)}; invoke(t91261, NM(226), SITE(59178), t91262, uint32_t(1)); }); }) : s2_45720);
}
// chip 337
Value w6436(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_45749 = c[0]; 
Value F6_45750 = (truthy(({ const Value t91474 = on13_45749; !truthy(t91474) ? t91474 : get(self, NM(4), SITE(59400)); })) ? call(G.chip_44, undefined, nullptr, uint32_t(0)) : null); Value has9_45751 = (equal(({ Value t91476; t91476 = ({ const Value t91477 = get(G.CHIP_43, NM(298), SITE(59402)); if (t91477.none()) goto L91475; get(t91477, NM(2245), SITE(59403)); }); L91475: t91476; }), self) ? get(G.CHIP_43, NM(298), SITE(59401)) : null);
if (equal(F6_45750, has9_45751)) {
return undefined;
}
if (truthy(has9_45751)) {
{
(void)({ const Value t91478 = get(has9_45751, NM(661), SITE(59404)); ({ const Value t91479[] = {get(self, NM(119), SITE(59405))}; invoke(t91478, NM(2511), SITE(59406), t91479, uint32_t(1)); }); });
(void)({ const Value t91480 = get(self, NM(832), SITE(59407)); ({ const Value t91481[] = {get(has9_45751, NM(661), SITE(59408))}; invoke(t91480, NM(2512), SITE(59409), t91481, uint32_t(1)); }); });
(void)({ const Value t91482 = get(self, NM(119), SITE(59410)); set(self, NM(339), t91482, SITE(59411)); t91482; });
(void)({ const Value t91485 = ({ const Value t91483 = get(self, NM(339), SITE(59412)); ({ const Value t91484[] = {TX(19), get(self, NM(818), SITE(59413))}; invoke(t91483, NM(41), SITE(59414), t91484, uint32_t(2)); }); }); set(self, NM(7), t91485, SITE(59415)); t91485; });
(void)({ const Value t91486 = null; set(has9_45751, NM(2245), t91486, SITE(59416)); t91486; });
(void)({ Value t91489 = get(has9_45751, NM(661), SITE(59419)); ({ const double t91488 = ({ const double t91487 = 1.0; set(get(has9_45751, NM(661), SITE(59417)), NM(40), Value(t91487), SITE(59418)); t91487; }); set(t91489, NM(27), Value(t91488), SITE(59420)); t91488; }); });
(void)({ const Value t91490 = null; set(self, NM(119), t91490, SITE(59421)); t91490; });
(void)({ const bool t91491 = true; set(self, NM(2409), Value(t91491), SITE(59422)); t91491; });
return undefined;
}
}
if (truthy(get(F6_45750, NM(2245), SITE(59423)))) {
(void)({ const Value t91492 = get(F6_45750, NM(2245), SITE(59424)); ({ const Value t91493[] = {Value(false)}; invoke(t91492, NM(2461), SITE(59425), t91493, uint32_t(1)); }); });
}
Value o_45752 = ({ const Value t91494 = get(self, NM(339), SITE(59426)); set(self, NM(119), t91494, SITE(59427)); t91494; }); Value c2_45753 = get(F6_45750, NM(661), SITE(59428));
for (Walk t91495(({ Arr* t91496 = array(1); spread(t91496, get(c2_45753, NM(2513), SITE(59429))); Value{t91496}; })); t91495.next();) { Value a2_45754 = t91495.now();
if (!truthy(({ const Value t91497 = listed({TX(5085), TX(5086)}); ({ const Value t91498[] = {get(a2_45754, NM(64), SITE(59430))}; invoke(t91497, NM(292), SITE(59431), t91498, uint32_t(1)); }); }))) {
(void)({ const Value t91499 = c2_45753; ({ const Value t91500[] = {get(a2_45754, NM(64), SITE(59432))}; invoke(t91499, NM(2514), SITE(59433), t91500, uint32_t(1)); }); });
}
}
for (Walk t91501(get(o_45752, NM(2513), SITE(59434))); t91501.next();) { Value a2_45755 = t91501.now();
if (!truthy(({ const Value t91502 = listed({TX(5085), TX(5086)}); ({ const Value t91503[] = {get(a2_45755, NM(64), SITE(59435))}; invoke(t91502, NM(292), SITE(59436), t91503, uint32_t(1)); }); }))) {
(void)({ const Value t91504 = c2_45753; ({ const Value t91505[] = {get(a2_45755, NM(64), SITE(59437)), get(a2_45755, NM(515), SITE(59438))}; invoke(t91504, NM(2404), SITE(59439), t91505, uint32_t(2)); }); });
}
}
(void)({ const Value t91506 = self; set(F6_45750, NM(2245), t91506, SITE(59440)); t91506; });
(void)({ const Value t91507 = c2_45753; set(self, NM(339), t91507, SITE(59441)); t91507; });
(void)({ const Value t91508 = get(F6_45750, NM(1302), SITE(59442)); set(self, NM(7), t91508, SITE(59443)); t91508; });
(void)({ const Value t91509 = o_45752; ({ const Value t91510[] = {c2_45753}; invoke(t91509, NM(2511), SITE(59444), t91510, uint32_t(1)); }); });
(void)({ const double t91512 = ({ const double t91511 = 1.0; set(o_45752, NM(40), Value(t91511), SITE(59445)); t91511; }); set(o_45752, NM(27), Value(t91512), SITE(59446)); t91512; });
(void)({ const Value t91513 = get(self, NM(832), SITE(59447)); ({ const Value t91514[] = {c2_45753}; invoke(t91513, NM(2509), SITE(59448), t91514, uint32_t(1)); }); });
(void)({ const bool t91515 = true; set(self, NM(2409), Value(t91515), SITE(59449)); t91515; });
return undefined;
}
// k 4803
Value f6855(double cx_48166, double cy_48167, double r_48168, double a0_48169, double a1_48170, double n3_48171, Value red_48172, Value p_48163) { Globals& G = *now_; 
(void)({ const Value t97019 = p_48163; ({ const Value t97020[] = {Value(cx_48166), Value(cy_48167), Value(r_48168), TX(5203)}; invoke(t97019, NM(246), SITE(63095), t97020, uint32_t(4)); }); });
(void)({ const Value t97021 = p_48163; ({ const Value t97022[] = {Value(cx_48166), Value(cy_48167), Value((r_48168 - 0.8)), Value(1.2), TX(5568)}; invoke(t97021, NM(47), SITE(63096), t97022, uint32_t(5)); }); });
(void)({ const Value t97023 = p_48163; ({ const Value t97024[] = {Value(cx_48166), Value(cy_48167), Value((r_48168 - 3.4)), TX(5491), TX(5384)}; invoke(t97023, NM(712), SITE(63097), t97024, uint32_t(5)); }); });
{ double i_48173 = 0.0;
for (; (i_48173 <= n3_48171); (i_48173 = (i_48173 + 1.0))) {
{
Value a2_48174 = ({ const Value t97026[] = {({ const Value t97027[] = {Value(a0_48169), Value(a1_48170), Value((i_48173 / n3_48171))}; call(G.mix_102, undefined, t97027, uint32_t(3)); })}; call(G.clk_101, undefined, t97026, uint32_t(1)); }); double c2_48175 = std::cos(num(a2_48174)); double q2_48176 = std::sin(num(a2_48174)); double l_48177 = (truthy(Jmod(i_48173, 2.0)) ? 5.0 : 8.0);
(void)({ const Value t97028 = p_48163; ({ const Value t97029[] = {(truthy(({ const Value t97030 = red_48172; !truthy(t97030) ? t97030 : Value((i_48173 >= (n3_48171 - 1.0))); })) ? TX(5331) : TX(5933)), Value((truthy(Jmod(i_48173, 2.0)) ? 1.3 : 2.4)), Value((cx_48166 + (c2_48175 * (r_48168 - 5.0)))), Value((cy_48167 + (q2_48176 * (r_48168 - 5.0)))), Value((cx_48166 + (c2_48175 * ((r_48168 - 5.0) - l_48177)))), Value((cy_48167 + (q2_48176 * ((r_48168 - 5.0) - l_48177))))}; invoke(t97028, NM(48), SITE(63098), t97029, uint32_t(6)); }); });
}
} }
return undefined;
}
// back 6300
Value w6993(const Call& c) { Globals& G = *now_; (void)c;     Value p_48838 = c[0]; Value S37_48839 = c[1]; 
Value x_48840 = get(p_48838, NM(7), SITE(64511));
(void)({ const Value t99226 = x_48840; invoke(t99226, NM(174), SITE(64512), nullptr, uint32_t(0)); });
(void)({ const Value t99227 = x_48840; ({ const Value t99228[] = {Value(0.0), Value(4.0), Value(161.0), Value(84.0), Value(0.0), Value(0.0), Value(G.TAU2_99)}; invoke(t99227, NM(175), SITE(64513), t99228, uint32_t(7)); }); });
(void)({ const Value t99231 = ({ const Value t99229 = p_48838; ({ const Value t99230[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(88.0), TX(5641), TX(5205)}; invoke(t99229, NM(1092), SITE(64514), t99230, uint32_t(6)); }); }); set(x_48840, NM(25), t99231, SITE(64515)); t99231; });
(void)({ const Value t99232 = x_48840; invoke(t99232, NM(176), SITE(64516), nullptr, uint32_t(0)); });
(void)({ const Value t99233 = TX(5880); set(x_48840, NM(173), t99233, SITE(64517)); t99233; });
(void)({ const double t99234 = 1.4; set(x_48840, NM(177), Value(t99234), SITE(64518)); t99234; });
(void)({ const Value t99235 = x_48840; invoke(t99235, NM(178), SITE(64519), nullptr, uint32_t(0)); });
(void)({ const Value t99236 = x_48840; invoke(t99236, NM(174), SITE(64520), nullptr, uint32_t(0)); });
(void)({ const Value t99237 = x_48840; ({ const Value t99238[] = {Value(0.0), Value(4.0), Value(150.0), Value(74.0), Value(0.0), Value(0.0), Value(G.TAU2_99)}; invoke(t99237, NM(175), SITE(64521), t99238, uint32_t(7)); }); });
(void)({ const Value t99239 = TX(5484); set(x_48840, NM(25), t99239, SITE(64522)); t99239; });
(void)({ const Value t99240 = x_48840; invoke(t99240, NM(176), SITE(64523), nullptr, uint32_t(0)); });
for (Walk t99241(listed({Value((-1.0)), Value(1.0)})); t99241.next();) { Value m3_48841 = t99241.now();
{
(void)({ const Value t99242 = p_48838; ({ const Value t99243[] = {Value(((num(m3_48841) * 146.0) - 15.0)), Value((-46.0)), Value(30.0), Value(92.0), Value(13.0), TX(6338), TX(5568), Value(1.2)}; invoke(t99242, NM(107), SITE(64524), t99243, uint32_t(8)); }); });
{ double i_48842 = 0.0;
for (; (i_48842 < 3.0); (i_48842 = (i_48842 + 1.0))) {
(void)({ const Value t99245 = p_48838; ({ const Value t99246[] = {Value(((num(m3_48841) * 146.0) - 8.0)), Value(((-34.0) + (i_48842 * 25.0))), Value(16.0), Value(18.0), Value(3.0), ((i_48842 == 1.0) ? TX(6339) : TX(3751))}; invoke(t99245, NM(107), SITE(64525), t99246, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t99247 = p_48838; ({ const Value t99248[] = {Value((-50.0)), Value(2.0), Value(60.0), TX(5203)}; invoke(t99247, NM(246), SITE(64526), t99248, uint32_t(4)); }); });
(void)({ const Value t99249 = p_48838; ({ const Value t99250[] = {Value((-50.0)), Value(2.0), Value(60.0), Value(3.0), ({ const Value t99251 = p_48838; ({ const Value t99252[] = {Value((-50.0)), Value(2.0), Value(60.0)}; invoke(t99251, NM(1077), SITE(64527), t99252, uint32_t(3)); }); })}; invoke(t99249, NM(47), SITE(64528), t99250, uint32_t(5)); }); });
(void)({ const Value t99253 = p_48838; ({ const Value t99254[] = {Value(66.0), Value((-2.0)), Value(44.0), TX(5203)}; invoke(t99253, NM(246), SITE(64529), t99254, uint32_t(4)); }); });
(void)({ const Value t99255 = p_48838; ({ const Value t99256[] = {Value(66.0), Value((-2.0)), Value(44.0), Value(2.4), ({ const Value t99257 = p_48838; ({ const Value t99258[] = {Value(66.0), Value((-2.0)), Value(44.0)}; invoke(t99257, NM(1077), SITE(64530), t99258, uint32_t(3)); }); })}; invoke(t99255, NM(47), SITE(64531), t99256, uint32_t(5)); }); });
(void)({ const Value t99259 = p_48838; ({ const Value t99260[] = {add(TX(5313), get(S37_48839, NM(2560), SITE(64532))), Value((-50.0)), Value(45.0), Value(7.4), TX(6340)}; invoke(t99259, NM(103), SITE(64533), t99260, uint32_t(5)); }); });
return undefined;
}
// each 6512
Value w7012(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_48946 = c[0]; Value L3_48947 = c[1]; Value f3_48948 = c[2]; 
(void)({ const Value t99477 = get(L3_48947, NM(2594), SITE(64704)); ({ const Value t99478[] = {Value(function(w7013, "", 2, {x_48946, f3_48948, self}, 2))}; invoke(t99477, NM(21), SITE(64705), t99478, uint32_t(1)); }); });
return undefined;
}
// put7 6811
double f7036(Value i_49097, Value p2_49098, Value few_49092, bool on13_49087, Value all6_49086, Value x_49083, double y_49090) { 
if (truthy(({ const Value t99938 = few_49092; !truthy(t99938) ? t99938 : Value(!truthy(({ const bool t99937 = on13_49087; !t99937 ? Value(t99937) : ({ const Value t99936 = element(i_49097, 1.0); truthy(t99936) ? t99936 : all6_49086; }); }))); }))) {
return 0.0;
}
(void)({ const Value t99941 = (truthy(({ const bool t99940 = on13_49087; !t99940 ? Value(t99940) : ({ const Value t99939 = element(i_49097, 1.0); truthy(t99939) ? t99939 : all6_49086; }); })) ? element(i_49097, 2.0) : TX(6370)); set(x_49083, NM(25), t99941, SITE(65227)); t99941; });
(void)({ const Value t99942 = x_49083; ({ const Value t99943[] = {element(i_49097, 0.0), p2_49098, Value(y_49090)}; invoke(t99942, NM(29), SITE(65228), t99943, uint32_t(3)); }); });
return 1.0;
}
// V 6954
Value w7062(const Call& c) { (void)c;     Value x_49178 = c[0]; Value y_49179 = c[1]; Value r_49180 = c[2]; Value o_49181 = c[3]; 
return ({ Obj* t100069 = object(5); t100069->put(NM(158), TX(5149)); t100069->put(NM(7), x_49178); t100069->put(NM(8), y_49179); t100069->put(NM(152), r_49180); copyInto(t100069, o_49181); Value{t100069}; });
}
// X 7139
double f7080(double i_49280, double n3_49274) { 
return ((-13.2) + ((i_49280 / n3_49274) * 26.4));
}
// na 9206
Value w7325(const Call& c) { (void)c;     Value p_50454 = c[0]; 
return ({ const Value t102873 = Value((num(p_50454) * 12.8)); ({ const Value t102874[] = {Value(2.0)}; invoke(t102873, NM(189), SITE(67812), t102874, uint32_t(1)); }); });
}
// vent 9802
Value w7369(const Call& c) { Globals& G = *now_; (void)c;     Value l_50575 = c[0]; 
Value was_50576 = G.list_372;
(void)(G.list_372 = l_50575);
(void)(G.last_373 = null);
return was_50576;
}
// function 10138
Value w7383(const Call& c) { Globals& G = *now_; (void)c;   const Value t_50636 = c.fn->held_()[0]; const Value G17_50637 = c.fn->held_()[1]; const Value world_50635 = c.fn->held_()[2]; const Value key7_50639 = c.fn->held_()[3]; const Value n3_50638 = c.fn->held_()[4];  Value __50641 = c[0]; Value e_50642 = c[1]; 
double a2_50643 = std::ceil((num(add(get(t_50636, NM(77), SITE(68010)), Value(170.0))) / num(G17_50637))); double b_50644 = std::floor(((num(get(t_50636, NM(75), SITE(68011))) - 190.0) / num(G17_50637)));
return Value(std::floor((a2_50643 + (((b_50644 - a2_50643) * num(({ Value t103130 = add(e_50642, Value(0.2)); add(t103130, Value((0.6 * num(({ const Value t103129[] = {get(world_50635, NM(131), SITE(68012)), add(Value(1990.0), e_50642), key7_50639, Value(double(i32(num(get(t_50636, NM(77), SITE(68013)))) | i32(0.0)))}; call(G.hash_228, undefined, t103129, uint32_t(4)); }))))); }))) / num(n3_50638)))));
}
// less 11094
Value w7408(const Call& c) { Globals& G = *now_; (void)c;     Value W9_50755 = c[0]; 
return Value((G.up_463 ? 1.0 : Jmin(1.0, Jmax(0.0, (2.0 - ({ double t103292 = (2.0 * num(W9_50755)); (t103292 / num(get(G.S4_441, NM(314), SITE(68102)))); }))))));
}
// function 11490
Value w7451(const Call& c) { (void)c;     Value p_50900 = c[0]; Value q2_50901 = c[1]; 
return Value(({ bool t103524 = equal(get(q2_50901, NM(56), SITE(68316)), TX(2127)); (double(t103524) - double(equal(get(p_50900, NM(56), SITE(68317)), TX(2127)))); }));
}
// promenade 12975
Value w7566(const Call& c) { Globals& G = *now_; (void)c;     Value K_51584 = c[0]; Value l_51585 = c[1]; Value T5_51586 = c[2]; 
Value P15_51587 = f128(K_51584, made(SHAPE(38), {get(element(l_51585, 0.0), NM(7), SITE(69418)), get(element(l_51585, 0.0), NM(8), SITE(69419)), get(T5_51586, NM(250), SITE(69420)), ({ const Value t105246[] = {K_51584, get(T5_51586, NM(133), SITE(69421))}; call(G.matAt_541, undefined, t105246, uint32_t(2)); }), get(T5_51586, NM(254), SITE(69422)), get(T5_51586, NM(152), SITE(69423))}), undefined); double w_51588 = ({ double t105250 = ({ Value t105249 = get(({ const Value t105247 = l_51585; ({ const Value t105248[] = {Value((-1.0))}; invoke(t105247, NM(53), SITE(69424), t105248, uint32_t(1)); }); }), NM(7), SITE(69425)); (num(t105249) - num(get(element(l_51585, 0.0), NM(7), SITE(69426)))); }); (t105250 / num(get(T5_51586, NM(250), SITE(69427)))); });
(void)({ const Value t105251 = P15_51587; ({ const Value t105252[] = {({ Arr* t105253 = array(3); t105253->push(listed({listed({Value(0.0), Value(1.05)}), listed({Value(w_51588), Value(1.05)})})); t105253->push(listed({listed({Value(0.0), Value(0.6)}), listed({Value(w_51588), Value(0.6)})})); spread(t105253, ({ const Value t105254 = l_51585; ({ const Value t105255[] = {Value(function(w7568, "", 1, {l_51585, T5_51586}, 2))}; invoke(t105254, NM(16), SITE(69428), t105255, uint32_t(1)); }); })); Value{t105253}; }), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.0)}; invoke(t105251, NM(261), SITE(69429), t105252, uint32_t(3)); }); });
for (Walk t105256(l_51585); t105256.next();) { Value p_51592 = t105256.now();
{
if ((Jmod(num(get(p_51592, NM(135), SITE(69430))), 7.0) == 3.0)) {
{
double u_51593 = f7567(p_51592, l_51585, T5_51586);
(void)({ const Value t105257 = P15_51587; ({ const Value t105258[] = {listed({listed({listed({Value(u_51593), Value(0.0)}), listed({Value(u_51593), Value(4.6)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t105257, NM(261), SITE(69431), t105258, uint32_t(3)); }); });
(void)({ const Value t105259 = P15_51587; ({ const Value t105260[] = {Value((u_51593 - 0.28)), Value(4.5), Value(0.56), Value(0.7), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t105259, NM(107), SITE(69432), t105260, uint32_t(5)); }); });
(void)({ const Value t105261 = P15_51587; ({ const Value t105262[] = {Value(u_51593), Value(4.8), Value(3.0), G.WARM4_422, Value(1.0), Value(0.4)}; invoke(t105261, NM(272), SITE(69433), t105262, uint32_t(6)); }); });
(void)({ const Value t105263 = P15_51587; ({ const Value t105264[] = {Value(u_51593), Value(4.7), Value(3.6), G.WARM4_422, Value(0.2), Value(0.4)}; invoke(t105263, NM(274), SITE(69434), t105264, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t105265 = (Jmod(num(get(p_51592, NM(135), SITE(69435))), 7.0) == 6.0); !t105265 ? Value(t105265) : Value(double(i32(num(get(T5_51586, NM(251), SITE(69436)))) & i32(1.0))); }))) {
(void)({ const Value t105266 = P15_51587; ({ const Value t105267[] = {Value(f7567(p_51592, l_51585, T5_51586)), Value((-0.2)), Value((7.0 + (2.0 * num(get(p_51592, NM(197), SITE(69437)))))), TX(86), Value(double(i32(num(({ Value t105268 = get(p_51592, NM(135), SITE(69438)); add(t105268, get(T5_51586, NM(251), SITE(69439))); }))) & i32(7.0)))}; invoke(t105266, NM(276), SITE(69440), t105267, uint32_t(5)); }); });
}
}
}
return undefined;
}
// band6 13706
Value f7675(double lo_52067, double hi_52068, Value fill_52069, Value c2_52053, Value N8_52052, Value l_52051) { 
(void)({ const Value t106493 = c2_52053; invoke(t106493, NM(174), SITE(70253), nullptr, uint32_t(0)); });
{ double n3_52070 = 1.0;
for (; ({ double t106495 = n3_52070; (t106495 < (num(N8_52052) - 1.0)); }); (n3_52070 = (n3_52070 + 1.0))) {
(void)({ const Value t106496 = c2_52053; const Value t106497 = element(t106496, ((n3_52070 > 1.0) ? TX(106) : TX(107))); ({ const Value t106498[] = {element(element(l_52051, n3_52070), 0.0), element(element(l_52051, n3_52070), lo_52067)}; call(t106497, t106496, t106498, uint32_t(2)); }); });
} }
{ double n3_52071 = (num(N8_52052) - 2.0);
for (; (n3_52071 > 0.0); (n3_52071 = (n3_52071 - 1.0))) {
(void)({ const Value t106500 = c2_52053; ({ const Value t106501[] = {element(element(l_52051, n3_52071), 0.0), element(element(l_52051, n3_52071), hi_52068)}; invoke(t106500, NM(180), SITE(70254), t106501, uint32_t(2)); }); });
} }
(void)({ const Value t106502 = c2_52053; invoke(t106502, NM(179), SITE(70255), nullptr, uint32_t(0)); });
(void)({ const Value t106503 = fill_52069; set(c2_52053, NM(25), t106503, SITE(70256)); t106503; });
(void)({ const Value t106504 = c2_52053; invoke(t106504, NM(176), SITE(70257), nullptr, uint32_t(0)); });
return undefined;
}
// function 14244
Value w7722(const Call& c) { (void)c;   const Value c2_52276 = c.fn->held_()[0]; const Value x_52270 = c.fn->held_()[1]; const Value m3_52272 = c.fn->held_()[2]; const Value y_52271 = c.fn->held_()[3];  const Value t107107 = listOf(c[0]); Value a2_52285 = element(t107107, 0.0); Value b_52286 = element(t107107, 1.0); Value i_52287 = c[1]; 
return ({ const Value t107108 = c2_52276; const Value t107109 = element(t107108, (truthy(i_52287) ? TX(106) : TX(107))); ({ const Value t107110[] = {f7719(a2_52285, x_52270, m3_52272), Value(f7720(b_52286, y_52271, m3_52272))}; call(t107109, t107108, t107110, uint32_t(2)); }); });
}
// onionchurch 16410
Value w7854(const Call& c) { Globals& G = *now_; (void)c;     Value K_53312 = c[0]; Value i_53313 = c[1]; Value T5_53314 = c[2]; 
(void)({ Value t110235 = get(T5_53314, NM(108), SITE(72848)); Value t110236 = add(get(T5_53314, NM(8), SITE(72849)), Value(1.0)); double t110237 = (num(get(T5_53314, NM(250), SITE(72850))) * 1.16); f245(K_53312, t110235, t110236, Value(t110237), made(SHAPE(1315), {get(i_53313, NM(131), SITE(72851)), Value(true), get(T5_53314, NM(255), SITE(72852)), get(T5_53314, NM(48), SITE(72853))})); });
Value P15_53315 = f128(K_53312, T5_53314, made(SHAPE(1281), {Value(1.0)}));
(void)({ const Value t110238 = P15_53315; ({ const Value t110239[] = {Value(28.0), Value((-0.3)), Value(13.0), Value(6.0), Value(4.6), listed({Value(226.0), Value(216.0), Value(188.0)}), G.TILE_426, Value(1.5)}; invoke(t110238, NM(90), SITE(72854), t110239, uint32_t(8)); }); });
(void)({ const Value t110240 = P15_53315; ({ const Value t110241[] = {Value(29.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(2.8), Value(1.0), Value(1.4), get(i_53313, NM(131), SITE(72855))}; invoke(t110240, NM(269), SITE(72856), t110241, uint32_t(9)); }); });
(void)({ const Value t110242 = P15_53315; ({ const Value t110243[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(1.6), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t110242, NM(107), SITE(72857), t110243, uint32_t(5)); }); });
(void)({ const Value t110244 = P15_53315; ({ const Value t110245[] = {Value((-10.0)), Value(0.0), Value(17.0), TX(86), Value(Jmod(num(get(i_53313, NM(131), SITE(72858))), 5.0))}; invoke(t110244, NM(276), SITE(72859), t110245, uint32_t(5)); }); });
(void)({ const Value t110246 = P15_53315; ({ const Value t110247[] = {Value(46.0), Value(0.0), Value(13.0), TX(86), Value(2.0)}; invoke(t110246, NM(276), SITE(72860), t110247, uint32_t(5)); }); });
return undefined;
}
// interchange 16946
Value w7888(const Call& c) { Globals& G = *now_; (void)c;     Value K_53617 = c[0]; Value i_53618 = c[1]; Value T5_53619 = c[2]; 
Value P15_53620 = f128(K_53617, T5_53619, undefined); double D10_53621 = 8.4; double W9_53622 = 230.0;
if (truthy(get(get(K_53617, NM(146), SITE(73438)), NM(1365), SITE(73439)))) {
(void)({ const Value t111235 = P15_53620; ({ const Value t111236[] = {listed({listed({Value(((-W9_53622) - 136.0)), Value((-0.9))}), listed({Value((W9_53622 + 136.0)), Value((-0.9))}), listed({Value((W9_53622 + 136.0)), Value((-50.0))}), listed({Value(((-W9_53622) - 136.0)), Value((-50.0))})}), get(T5_53619, NM(1313), SITE(73440)), Value(false)}; invoke(t111235, NM(260), SITE(73441), t111236, uint32_t(3)); }); });
}
(void)({ const Value t111237 = P15_53620; ({ const Value t111238[] = {listed({listed({Value(((-W9_53622) - 130.0)), Value((-1.0))}), listed({Value((-W9_53622)), Value((D10_53621 - 1.6))}), listed({Value(W9_53622), Value((D10_53621 - 1.6))}), listed({Value((W9_53622 + 130.0)), Value((-1.0))})}), get(T5_53619, NM(1313), SITE(73442)), Value(false)}; invoke(t111237, NM(260), SITE(73443), t111238, uint32_t(3)); }); });
(void)({ const Value t111239 = P15_53620; ({ const Value t111240[] = {listed({listed({Value(((-W9_53622) - 130.0)), Value((-0.6))}), listed({Value((-W9_53622)), Value(D10_53621)}), listed({Value(W9_53622), Value(D10_53621)}), listed({Value((W9_53622 + 130.0)), Value((-0.6))}), listed({Value((W9_53622 + 130.0)), Value((-2.0))}), listed({Value(W9_53622), Value((D10_53621 - 1.7))}), listed({Value((-W9_53622)), Value((D10_53621 - 1.7))}), listed({Value(((-W9_53622) - 130.0)), Value((-2.0))})}), listed({Value(162.0), Value(160.0), Value(152.0)})}; invoke(t111239, NM(260), SITE(73444), t111240, uint32_t(2)); }); });
(void)({ const Value t111241 = P15_53620; ({ const Value t111242[] = {listed({listed({Value((-60.0)), Value((D10_53621 - 1.6))}), listed({Value((-70.0)), Value((-3.0))}), listed({Value(70.0), Value((-3.0))}), listed({Value(60.0), Value((D10_53621 - 1.6))})}), ({ const Value t111243 = K_53617; ({ const Value t111244[] = {({ const Value t111245 = K_53617; ({ const Value t111246[] = {({ const Value t111247 = K_53617; ({ const Value t111248[] = {get(i_53618, NM(133), SITE(73445))}; invoke(t111247, NM(299), SITE(73446), t111248, uint32_t(1)); }); }), get(get(K_53617, NM(186), SITE(73447)), NM(78), SITE(73448)), Value(0.45)}; invoke(t111245, NM(249), SITE(73449), t111246, uint32_t(3)); }); })}; invoke(t111243, NM(248), SITE(73450), t111244, uint32_t(1)); }); }), Value(false)}; invoke(t111241, NM(260), SITE(73451), t111242, uint32_t(3)); }); });
for (Walk t111249(listed({Value((-34.0)), Value(0.0), Value(34.0)})); t111249.next();) { Value a2_53624 = t111249.now();
(void)({ const Value t111250 = P15_53620; ({ const Value t111251[] = {Value((num(a2_53624) - 1.0)), Value((-3.0)), Value(2.0), Value((D10_53621 + 1.4)), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t111250, NM(107), SITE(73452), t111251, uint32_t(5)); }); });
}
(void)({ const Value t111252 = P15_53620; ({ const Value t111253[] = {listed({listed({listed({Value((-W9_53622)), Value((D10_53621 + 1.0))}), listed({Value(W9_53622), Value((D10_53621 + 1.0))})})}), get(P15_53620, NM(254), SITE(73453)), Value(0.8)}; invoke(t111252, NM(261), SITE(73454), t111253, uint32_t(3)); }); });

{ double e_53626 = 0.0;
for (; (e_53626 < 13.0); (e_53626 = (e_53626 + 1.0))) {
{
double d_53627 = (truthy(double(i32(e_53626) & i32(1.0))) ? 1.0 : (-1.0)); Value x_53628 = ({ const Value t111255[] = {K_53617, Value(1300.0), Value(({ double t111257 = ((Jmod(e_53626, 4.0) == 1.0) ? 23.0 : 31.0); (t111257 + (2.0 * num(({ const Value t111256[] = {get(i_53618, NM(131), SITE(73455)), Value(e_53626)}; call(G.hash_228, undefined, t111256, uint32_t(2)); })))); })), ({ const Value t111258[] = {get(i_53618, NM(131), SITE(73456)), Value((e_53626 + 9.0))}; call(G.hash_228, undefined, t111258, uint32_t(2)); }), Value(d_53627)}; call(G.run_428, undefined, t111255, uint32_t(5)); });
if ((std::fabs(num(x_53628)) > (W9_53622 + 120.0))) {
continue;
}
bool lorry_53629 = (Jmod(e_53626, 4.0) == 1.0); double b_53630 = f7889(x_53628, D10_53621, W9_53622);
if (lorry_53629) {
{
(void)({ const Value t111259 = P15_53620; ({ const Value t111260[] = {Value((num(x_53628) - 6.0)), Value((b_53630 + 1.0)), Value(12.0), Value(2.9), ({ Value t111261 = listed({listed({Value(206.0), Value(204.0), Value(194.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t111261, Jmod(double(i32(e_53626) >> (u32(2.0) & 31)), 4.0)); })}; invoke(t111259, NM(107), SITE(73457), t111260, uint32_t(5)); }); });
(void)({ const Value t111262 = P15_53620; ({ const Value t111263[] = {((d_53627 > 0.0) ? add(x_53628, Value(6.4)) : Value((num(x_53628) - 8.6))), Value((b_53630 + 0.7)), Value(2.2), Value(2.6), listed({Value(150.0), Value(62.0), Value(52.0)})}; invoke(t111262, NM(107), SITE(73458), t111263, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t111264 = P15_53620; ({ const Value t111265[] = {listed({listed({Value((num(x_53628) - 2.2)), Value((b_53630 + 0.3))}), listed({Value((num(x_53628) - 2.1)), Value((b_53630 + 0.9))}), listed({Value((num(x_53628) - 1.2)), Value((b_53630 + 1.45))}), listed({add(x_53628, Value(0.8)), Value((b_53630 + 1.45))}), listed({add(x_53628, Value(1.6)), Value((b_53630 + 0.95))}), listed({add(x_53628, Value(2.2)), Value((b_53630 + 0.8))}), listed({add(x_53628, Value(2.2)), Value((b_53630 + 0.3))})}), ({ Value t111266 = listed({listed({Value(176.0), Value(180.0), Value(182.0)}), listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(210.0), Value(208.0), Value(200.0)})}); element(t111266, Jmod(e_53626, 4.0)); }), Value(less(get(T5_53619, NM(250), SITE(73459)), Value(1.4), 1))}; invoke(t111264, NM(260), SITE(73460), t111265, uint32_t(3)); }); });
}
}
(void)({ const Value t111267 = P15_53620; ({ const Value t111268[] = {add(x_53628, Value((d_53627 * (lorry_53629 ? 8.4 : 2.2)))), Value((b_53630 + 0.9)), Value(1.7), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(0.7)}; invoke(t111267, NM(272), SITE(73461), t111268, uint32_t(6)); }); });
(void)({ const Value t111269 = P15_53620; ({ const Value t111270[] = {Value((num(x_53628) - (d_53627 * (lorry_53629 ? 6.0 : 2.2)))), Value((b_53630 + 0.9)), Value(1.4), listed({Value(226.0), Value(50.0), Value(40.0)}), Value(0.9), Value(0.7)}; invoke(t111269, NM(272), SITE(73462), t111270, uint32_t(6)); }); });
}
} }
(void)({ const Value t111271 = P15_53620; ({ const Value t111272[] = {Value((-128.0)), Value(D10_53621), Value(0.8), Value(7.4), listed({Value(130.0), Value(134.0), Value(136.0)})}; invoke(t111271, NM(107), SITE(73463), t111272, uint32_t(5)); }); });
(void)({ const Value t111273 = P15_53620; ({ const Value t111274[] = {Value((-128.0)), Value((D10_53621 + 4.4)), Value(12.0), Value(3.0), listed({Value(38.0), Value(82.0), Value(146.0)})}; invoke(t111273, NM(107), SITE(73464), t111274, uint32_t(5)); }); });
if (less(get(T5_53619, NM(250), SITE(73465)), Value(1.0), 1)) {
(void)({ const Value t111275 = P15_53620; ({ const Value t111276[] = {listed({listed({listed({Value((-126.0)), Value((D10_53621 + 6.6))}), listed({Value((-119.0)), Value((D10_53621 + 6.6))})}), listed({listed({Value((-126.0)), Value((D10_53621 + 5.4))}), listed({Value((-121.0)), Value((D10_53621 + 5.4))})})}), listed({Value(232.0), Value(234.0), Value(232.0)}), Value(0.9)}; invoke(t111275, NM(261), SITE(73466), t111276, uint32_t(3)); }); });
}
return undefined;
}
// function 18089
Value w7993(const Call& c) { Globals& G = *now_; (void)c;     Value K_54226 = c[0]; Value i_54227 = c[1]; Value T5_54228 = c[2]; 
Value key7_54229 = ({ Value t112709 = add(get(get(K_54226, NM(144), SITE(74338)), NM(131), SITE(74339)), TX(119)); add(t112709, get(i_54227, NM(77), SITE(74340))); });
Value g_54230 = ({ const Value t112710 = G.capes_732; ({ const Value t112711[] = {key7_54229}; invoke(t112710, NM(191), SITE(74341), t112711, uint32_t(1)); }); });
if (!truthy(g_54230)) {
{
(void)(g_54230 = made(SHAPE(879), {Value(1.0)}));
Value eye4_54232 = add(({ const Value t112712 = get(K_54226, NM(144), SITE(74342)); ({ const Value t112713[] = {get(i_54227, NM(77), SITE(74343))}; invoke(t112712, NM(40), SITE(74344), t112713, uint32_t(1)); }); }), Value(4.6));
{ double e_54233 = 0.0;
for (; truthy(({ const bool t112715 = (e_54233 < 60.0); !t112715 ? Value(t112715) : get(g_54230, NM(1213), SITE(74345)); })); (e_54233 = (e_54233 + 1.0))) {
{
Value X_54234 = ({ Value t112717 = get(i_54227, NM(77), SITE(74346)); add(t112717, Value((({ double t112716 = (truthy(double(i32(e_54233) & i32(1.0))) ? 1.0 : (-1.0)); (t112716 * double(i32(e_54233) >> (u32(1.0) & 31))); }) * 40.0))); }); Value z_54235 = ({ Value t112718 = listed({Value(480.0), Value(900.0), Value(900.0), Value(700.0)}); element(t112718, Jmod(double(i32(e_54233) >> (u32(1.0) & 31)), 4.0)); }); Value h4_54236 = ({ const Value t112719 = get(K_54226, NM(78), SITE(74347)); ({ const Value t112720[] = {X_54234, z_54235}; invoke(t112719, NM(53), SITE(74348), t112720, uint32_t(2)); }); });
if (less(h4_54236, Value(22.0), 0)) {
continue;
}
bool ok2_54237 = true;
{ double p_54238 = 54.0;
for (; (({ double t112722 = p_54238; (t112722 < (num(z_54235) - 30.0)); }) && ok2_54237); (void)(p_54238 = (p_54238 * 1.1))) {
if (({ double t112726 = ({ double t112725 = (num(({ const Value t112723 = get(K_54226, NM(78), SITE(74349)); ({ const Value t112724[] = {X_54234, Value(p_54238)}; invoke(t112723, NM(53), SITE(74350), t112724, uint32_t(2)); }); })) - num(eye4_54232)); (t112725 / p_54238); }); (t112726 > (((num(h4_54236) - num(eye4_54232)) / num(z_54235)) + 0.004)); })) {
(void)(ok2_54237 = false);
}
} }
if (ok2_54237) {
(void)(g_54230 = made(SHAPE(1329), {X_54234, z_54235}));
}
}
} }
if (less(get(G.capes_732, NM(192), SITE(74351)), Value(200.0), 1)) {
(void)({ const Value t112727 = G.capes_732; invoke(t112727, NM(193), SITE(74352), nullptr, uint32_t(0)); });
}
(void)({ const Value t112728 = G.capes_732; ({ const Value t112729[] = {key7_54229, g_54230}; invoke(t112728, NM(194), SITE(74353), t112729, uint32_t(2)); }); });
}
}
if (truthy(get(g_54230, NM(1213), SITE(74354)))) {
return undefined;
}
double m3_54231 = ({ Value t112731 = get(K_54226, NM(196), SITE(74355)); (num(t112731) / num(({ Value t112730 = get(g_54230, NM(133), SITE(74356)); add(t112730, get(K_54226, NM(300), SITE(74357))); }))); });
(void)({ const Value t112732 = G.sights3_677; ({ const Value t112733[] = {K_54226, ({ Obj* t112734 = object(3); copyInto(t112734, i_54227); t112734->put(NM(77), get(g_54230, NM(108), SITE(74358))); t112734->put(NM(133), get(g_54230, NM(133), SITE(74359))); Value{t112734}; }), ({ Obj* t112735 = object(5); copyInto(t112735, T5_54228); t112735->put(NM(108), ({ const Value t112736 = K_54226; ({ const Value t112737[] = {get(g_54230, NM(108), SITE(74360)), get(g_54230, NM(133), SITE(74361))}; invoke(t112736, NM(311), SITE(74362), t112737, uint32_t(2)); }); })); t112735->put(NM(8), add(({ const Value t112738 = K_54226; ({ const Value t112739[] = {({ const Value t112740 = get(K_54226, NM(78), SITE(74363)); ({ const Value t112741[] = {get(g_54230, NM(108), SITE(74364)), get(g_54230, NM(133), SITE(74365))}; invoke(t112740, NM(53), SITE(74366), t112741, uint32_t(2)); }); }), get(g_54230, NM(133), SITE(74367))}; invoke(t112738, NM(312), SITE(74368), t112739, uint32_t(2)); }); }), Value(1.0))); t112735->put(NM(250), Value(m3_54231)); t112735->put(NM(255), ({ const Value t112742[] = {K_54226, get(g_54230, NM(133), SITE(74369))}; call(G.near22_700, undefined, t112742, uint32_t(2)); })); Value{t112735}; })}; invoke(t112732, NM(2720), SITE(74370), t112733, uint32_t(3)); }); });
return undefined;
}
// kiosk 18624
Value w8033(const Call& c) { Globals& G = *now_; (void)c;     Value K_54338 = c[0]; Value q2_54339 = c[1]; Value T5_54340 = c[2]; 
Value P15_54341 = f128(K_54338, T5_54340, undefined); Value c1_54342 = ({ Value t112848 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(54.0), Value(100.0), Value(140.0)}), listed({Value(70.0), Value(120.0), Value(84.0)})}); element(t112848, double(i32((num(({ const Value t112846 = T5_54340; ({ const Value t112847[] = {Value(1.0)}; invoke(t112846, NM(152), SITE(74440), t112847, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t112849 = T5_54340; ({ const Value t112850[] = {get(T5_54340, NM(7), SITE(74441)), get(T5_54340, NM(8), SITE(74442)), Value(2.4)}; invoke(t112849, NM(330), SITE(74443), t112850, uint32_t(3)); }); });
(void)({ const Value t112851 = P15_54341; ({ const Value t112852[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.7), listed({Value(212.0), Value(200.0), Value(170.0)})}; invoke(t112851, NM(107), SITE(74444), t112852, uint32_t(5)); }); });
(void)({ const Value t112853 = P15_54341; ({ const Value t112854[] = {Value((-1.5)), Value(1.0), Value(3.0), Value(1.2), ({ const Value t112855 = K_54338; ({ const Value t112856[] = {({ const Value t112857 = K_54338; ({ const Value t112858[] = {({ const Value t112859 = get(K_54338, NM(186), SITE(74445)); ({ const Value t112860[] = {listed({Value(70.0), Value(78.0), Value(84.0)})}; invoke(t112859, NM(282), SITE(74446), t112860, uint32_t(1)); }); }), G.WARM4_422, Value((0.8 * num(({ const Value t112861 = get(K_54338, NM(186), SITE(74447)); ({ const Value t112862[] = {({ const Value t112863 = T5_54340; ({ const Value t112864[] = {Value(2.0)}; invoke(t112863, NM(152), SITE(74448), t112864, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t112861, NM(126), SITE(74449), t112862, uint32_t(4)); }); }))))}; invoke(t112857, NM(249), SITE(74450), t112858, uint32_t(3)); }); })}; invoke(t112855, NM(248), SITE(74451), t112856, uint32_t(1)); }); })}; invoke(t112853, NM(107), SITE(74452), t112854, uint32_t(5)); }); });
(void)({ const Value t112865[] = {P15_54341, K_54338, Value((-1.5)), Value(1.0), Value(3.0), Value(1.15), get(q2_54339, NM(135), SITE(74453))}; call(G.inside3_750, undefined, t112865, uint32_t(7)); });
(void)({ const Value t112866 = P15_54341; ({ const Value t112867[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.12), listed({Value(150.0), Value(120.0), Value(86.0)})}; invoke(t112866, NM(107), SITE(74454), t112867, uint32_t(5)); }); });
(void)({ const Value t112868 = P15_54341; ({ const Value t112869[] = {Value((-2.3)), Value(2.7), Value(4.6), Value(0.3), listed({Value(90.0), Value(92.0), Value(92.0)})}; invoke(t112868, NM(107), SITE(74455), t112869, uint32_t(5)); }); });
(void)({ const Value t112870[] = {P15_54341, Value((-2.0)), Value(2.1), Value(4.0), Value(0.5), Value(0.6), Value(8.0), c1_54342, listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.stripes_746, undefined, t112870, uint32_t(9)); });
(void)({ const Value t112871 = P15_54341; ({ const Value t112872[] = {Value((-1.35)), Value(3.0), Value(2.7), Value(0.85), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t112871, NM(107), SITE(74456), t112872, uint32_t(5)); }); });
(void)({ const Value t112873 = P15_54341; ({ const Value t112874[] = {TX(6658), Value(0.0), Value(3.19), Value(0.66), listed({Value(240.0), Value(236.0), Value(220.0)})}; invoke(t112873, NM(37), SITE(74457), t112874, uint32_t(5)); }); });
{ double e_54343 = 0.0;
for (; (e_54343 < 4.0); (e_54343 = (e_54343 + 1.0))) {
(void)({ const Value t112876 = P15_54341; ({ const Value t112877[] = {Value(((-1.8) + (e_54343 * 0.5))), Value(0.15), Value(0.4), Value(0.55), ({ Value t112878 = listed({listed({Value(220.0), Value(216.0), Value(200.0)}), listed({Value(200.0), Value(190.0), Value(120.0)}), listed({Value(150.0), Value(170.0), Value(190.0)})}); element(t112878, Jmod(e_54343, 3.0)); }), Value(false)}; invoke(t112876, NM(107), SITE(74458), t112877, uint32_t(6)); }); });
} }
if ((less(get(get(K_54338, NM(186), SITE(74459)), NM(367), SITE(74460)), Value((-9.0)), 1) && less(get(get(K_54338, NM(145), SITE(74461)), NM(128), SITE(74462)), Value(0.4), 0))) {
{
(void)({ const Value t112879[] = {K_54338, q2_54339, Value(2.9), made(SHAPE(235), {TX(664), Value((-1.0))})}; call(G.one2_744, undefined, t112879, uint32_t(4)); });
(void)({ const Value t112880[] = {K_54338, q2_54339, Value(3.8), made(SHAPE(1330), {TX(664), Value((-1.0)), Value(1.0), TX(6659)}), Value(1.0)}; call(G.one2_744, undefined, t112880, uint32_t(5)); });
if (less(({ const Value t112881 = T5_54340; ({ const Value t112882[] = {Value(3.0)}; invoke(t112881, NM(152), SITE(74463), t112882, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t112883[] = {K_54338, q2_54339, Value((-2.8)), made(SHAPE(1331), {Value(1.0), TX(65)}), Value(2.0)}; call(G.one2_744, undefined, t112883, uint32_t(5)); });
}
}
}
return undefined;
}
// dress 22478
Value w8233(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55193 = c[0]; Value k0_55194 = c[1]; Value e_55195 = c[2]; Value q2_55196 = c[3]; 
Value D10_55197 = ({ const Value t114989 = get(q2_55196, NM(1469), SITE(75902)); truthy(t114989) ? t114989 : Value(object()); });
(void)({ const Value t114991 = ({ const Value t114990 = element(G.VOICE_896, k0_55194); truthy(t114990) ? t114990 : Value(0.0); }); set(o_55193, NM(930), t114991, SITE(75903)); t114991; });
(void)({ const double t114992 = 760.0; set(o_55193, NM(352), Value(t114992), SITE(75904)); t114992; });
(void)({ const Value t114998 = ({ const Value t114993[] = {Value((num(({ const Value t114997 = ({ Value t114995; t114995 = ({ const Value t114996 = element(G.CAN_888, k0_55194); if (t114996.none()) goto L114994; element(t114996, 0.0); }); L114994: t114995; }); truthy(t114997) ? t114997 : Value(150.0); })) / 65.0)), Value(1.8), Value(3.4)}; call(G.clamp4_224, undefined, t114993, uint32_t(3)); }); set(o_55193, NM(2773), t114998, SITE(75905)); t114998; });
(void)({ const double t114999 = 2.8; set(o_55193, NM(626), Value(t114999), SITE(75906)); t114999; });
(void)({ const double t115000 = 0.95; set(o_55193, NM(318), Value(t115000), SITE(75907)); t115000; });
(void)({ const double t115001 = 6.0; set(o_55193, NM(109), Value(t115001), SITE(75908)); t115001; });
(void)({ const Value t115005 = ({ Value t115004 = element(e_55195, 2.0); element(t115004, std::floor(({ Value t115003 = ({ const Value t115002 = self; invoke(t115002, NM(1295), SITE(75909), nullptr, uint32_t(0)); }); (num(t115003) * num(lengthOf(element(e_55195, 2.0), SITE(75910)))); }))); }); set(o_55193, NM(282), t115005, SITE(75911)); t115005; });
(void)({ const bool t115006 = true; set(o_55193, NM(1486), Value(t115006), SITE(75912)); t115006; });
if (({ Value t115009 = ({ const Value t115007 = self; invoke(t115007, NM(1295), SITE(75913), nullptr, uint32_t(0)); }); less(t115009, ({ const Value t115008 = get(D10_55197, NM(604), SITE(75914)); truthy(t115008) ? t115008 : Value(0.0); }), 0); })) {
(void)({ const Value t115013 = ({ Value t115012 = get(q2_55196, NM(2774), SITE(75915)); element(t115012, std::floor(({ Value t115011 = ({ const Value t115010 = self; invoke(t115010, NM(1295), SITE(75916), nullptr, uint32_t(0)); }); (num(t115011) * num(lengthOf(get(q2_55196, NM(2774), SITE(75917)), SITE(75918)))); }))); }); set(o_55193, NM(604), t115013, SITE(75919)); t115013; });
}
if (({ Value t115016 = ({ const Value t115014 = self; invoke(t115014, NM(1295), SITE(75920), nullptr, uint32_t(0)); }); less(t115016, ({ const Value t115015 = get(D10_55197, NM(606), SITE(75921)); truthy(t115015) ? t115015 : Value(0.0); }), 0); })) {
(void)({ const double t115018 = (1.0 + std::floor((num(({ const Value t115017 = self; invoke(t115017, NM(1295), SITE(75922), nullptr, uint32_t(0)); })) * 3.0))); set(o_55193, NM(606), Value(t115018), SITE(75923)); t115018; });
}
if ((({ Value t115021 = ({ const Value t115019 = self; invoke(t115019, NM(1295), SITE(75924), nullptr, uint32_t(0)); }); less(t115021, ({ const Value t115020 = get(D10_55197, NM(608), SITE(75925)); truthy(t115020) ? t115020 : Value(0.0); }), 0); }) && !truthy(({ const Value t115022 = listed({Value(7.0), Value(10.0), Value(25.0)}); ({ const Value t115023[] = {k0_55194}; invoke(t115022, NM(292), SITE(75926), t115023, uint32_t(1)); }); })))) {
(void)({ const bool t115024 = true; set(o_55193, NM(608), Value(t115024), SITE(75927)); t115024; });
}
if ((((({ Value t115027 = ({ const Value t115025 = self; invoke(t115025, NM(1295), SITE(75928), nullptr, uint32_t(0)); }); less(t115027, ({ const Value t115026 = get(D10_55197, NM(2775), SITE(75929)); truthy(t115026) ? t115026 : Value(0.0); }), 0); }) && equal(Value(kindOf(k0_55194)), TX(1805))) && !equal(k0_55194, Value(12.0))) && !equal(k0_55194, Value(1.0)))) {
(void)({ const bool t115028 = true; set(o_55193, NM(607), Value(t115028), SITE(75930)); t115028; });
}
return undefined;
}
// beside 22526
Value w8237(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_55224 = c[0]; Value s2_55225 = c[1]; Value v_55226 = c[2]; Value here3_55227 = c[3]; Value off3_55228 = c[4]; 
Value T5_55229 = get(self, NM(550), SITE(75964)); double me_55230 = Jmax(0.0, num(({ const Value t115066 = T5_55229; ({ const Value t115067[] = {get(T5_55229, NM(951), SITE(75965))}; invoke(t115066, NM(499), SITE(75966), t115067, uint32_t(1)); }); })));
for (Walk t115068(get(T5_55229, NM(198), SITE(75967))); t115068.next();) { Value o2_55236 = t115068.now();
if (truthy(({ const bool t115072 = (((less(get(o2_55236, NM(139), SITE(75968)), Value(0.0), 1) && !truthy(get(o2_55236, NM(605), SITE(75969)))) && !truthy(get(o2_55236, NM(541), SITE(75970)))) && !truthy(get(o2_55236, NM(2747), SITE(75971)))); !t115072 ? Value(t115072) : ({ const Value t115071 = get(o2_55236, NM(630), SITE(75972)); truthy(t115071) ? t115071 : ({ const Value t115070 = ({ const Value t115069 = get(o2_55236, NM(1381), SITE(75973)); !truthy(t115069) ? t115069 : get(get(get(T5_55229, NM(4), SITE(75974)), NM(78), SITE(75975)), NM(488), SITE(75976)); }); !truthy(t115070) ? t115070 : Value(less(v_55226, Value(45.0), 1)); }); }); }))) {
{
double d2_55237 = (num(get(o2_55236, NM(77), SITE(75977))) - num(s2_55225)); bool by3_55238 = ((((std::fabs(d2_55237) < 15.0) && less(v_55226, Value(25.0), 1)) && !truthy(off3_55228)) && (std::fabs((num(get(o2_55236, NM(53), SITE(75978))) - me_55230)) > 0.45));
(void)({ const Value t115076 = (by3_55238 ? add(({ const Value t115073 = get(o2_55236, NM(2065), SITE(75979)); truthy(t115073) ? t115073 : Value(0.0); }), dt_55224) : Value(Jmax(0.0, ({ Value t115075 = ({ const Value t115074 = get(o2_55236, NM(2065), SITE(75980)); truthy(t115074) ? t115074 : Value(0.0); }); (num(t115075) - (num(dt_55224) * 2.0)); })))); set(o2_55236, NM(2065), t115076, SITE(75981)); t115076; });
if (truthy(({ const Value t115084 = ({ const Value t115083 = ({ const Value t115082 = ({ const Value t115081 = ({ const Value t115080 = ({ const Value t115078 = ({ const Value t115077 = get(self, NM(1826), SITE(75982)); truthy(t115077) ? t115077 : get(o2_55236, NM(2326), SITE(75983)); }); truthy(t115078) ? t115078 : off3_55228; }); truthy(t115080) ? t115080 : Value(({ Value t115079 = get(T5_55229, NM(148), SITE(75984)); less(t115079, get(self, NM(2158), SITE(75985)), 0); })); }); truthy(t115081) ? t115081 : Value(less(v_55226, Value(25.0), 0)); }); truthy(t115082) ? t115082 : Value((std::fabs(d2_55237) > 35.0)); }); truthy(t115083) ? t115083 : Value((std::fabs((num(get(o2_55236, NM(182), SITE(75986))) - num(v_55226))) > 9.0)); }); truthy(t115084) ? t115084 : get(self, NM(2767), SITE(75987)); }))) {
continue;
}
bool may_55239 = (equal(get(here3_55227, NM(486), SITE(75988)), Value(0.0)) || (!truthy(get(get(get(T5_55229, NM(4), SITE(75989)), NM(78), SITE(75990)), NM(488), SITE(75991))) && equal(get(o2_55236, NM(630), SITE(75992)), TX(6733))));
if (((!may_55239 || !((less(get(self, NM(551), SITE(75993)), Value(0.5), 1) && less(get(o2_55236, NM(1164), SITE(75994)), Value(2.0), 1)) || less(get(o2_55236, NM(2065), SITE(75995)), Value(1.5), 1))) || (less(get(o2_55236, NM(2777), SITE(75996)), Value(100000000.0), 0) && ({ Value t115085 = get(o2_55236, NM(2777), SITE(75997)); less(t115085, Value((num(v_55226) - 3.0)), 0); })))) {
continue;
}
(void)({ const Value t115090 = made(SHAPE(1364), {o2_55236, ({ const Value t115086 = self; ({ const Value t115087[] = {Value(2000.0), Value(6000.0)}; invoke(t115086, NM(447), SITE(75998), t115087, uint32_t(2)); }); }), ({ const Value t115088 = self; ({ const Value t115089[] = {Value(6.0), Value(10.0)}; invoke(t115088, NM(447), SITE(75999), t115089, uint32_t(2)); }); }), Value(false), Value(0.0), Value(0.0), Value(0.0), v_55226}); set(self, NM(1826), t115090, SITE(76000)); t115090; });
(void)({ const Value t115092 = o2_55236; Value t115091 = get(t115092, NM(930), SITE(76001)); if (!truthy(t115091)) { t115091 = get(o2_55236, NM(1381), SITE(76003)); set(t115092, NM(930), t115091, SITE(76002)); } t115091; });
({ const Value t115093 = get(self, NM(1867), SITE(76004)); const Value t115095 = get(t115093, NM(1826), SITE(76005)); const double t115096 = (num(t115095) + 1.0); set(t115093, NM(1826), Value(t115096), SITE(76006)); t115096; });
}
}
}
Value r_55231 = get(self, NM(1826), SITE(76007));
(void)({ const bool t115097 = !!truthy(r_55231); set(self, NM(2768), Value(t115097), SITE(76008)); t115097; });
if (!truthy(r_55231)) {
return undefined;
}
Value o_55232 = get(r_55231, NM(137), SITE(76009)); double d_55233 = (num(get(o_55232, NM(77), SITE(76010))) - num(s2_55225));
(void)({ const Value t115098 = r_55231; const Value t115100 = get(t115098, NM(147), SITE(76011)); const Value t115101 = add(t115100, dt_55224); set(t115098, NM(147), t115101, SITE(76012)); t115101; });
(void)({ const Value t115102 = r_55231; const Value t115104 = get(t115102, NM(12), SITE(76013)); const double t115105 = (num(t115104) - (num(v_55226) * num(dt_55224))); set(t115102, NM(12), Value(t115105), SITE(76014)); t115105; });
(void)({ const Value t115106 = ((std::fabs(d_55233) > 70.0) ? add(get(r_55231, NM(1474), SITE(76015)), dt_55224) : Value(0.0)); set(r_55231, NM(1474), t115106, SITE(76016)); t115106; });
(void)({ const double t115107 = Jmax(num(get(r_55231, NM(182), SITE(76017))), num(v_55226)); set(r_55231, NM(182), Value(t115107), SITE(76018)); t115107; });
if ((!truthy(get(r_55231, NM(109), SITE(76019))) && (less(get(T5_55229, NM(2652), SITE(76020)), Value(7.0), 0) || (equal(get(T5_55229, NM(552), SITE(76021)), Value(1.0)) && (me_55230 < 0.5))))) {
(void)({ const double t115109 = ((((d_55233 > (-3.0)) && ({ Value t115108 = get(o_55232, NM(103), SITE(76022)); less(t115108, add(v_55226, Value(4.0)), 1); })) ? 1.0 : (-1.0)) * 34.0); set(r_55231, NM(109), Value(t115109), SITE(76023)); t115109; });
} else {
if (truthy(({ const Value t115111 = ({ const Value t115110 = get(r_55231, NM(109), SITE(76024)); !truthy(t115110) ? t115110 : Value(less(get(T5_55229, NM(2652), SITE(76025)), Value(9.0), 1)); }); !truthy(t115111) ? t115111 : Value((std::fabs((num(get(T5_55229, NM(552), SITE(76026))) - me_55230)) < 0.1)); }))) {
(void)({ const double t115112 = 0.0; set(r_55231, NM(109), Value(t115112), SITE(76027)); t115112; });
}
}
Value x_55234 = ({ const Value t115113 = get(r_55231, NM(109), SITE(76028)); truthy(t115113) ? t115113 : Value(((4.5 * std::sin((num(get(r_55231, NM(147), SITE(76029))) * 0.42))) + 1.5)); });
(void)({ const Value t115117 = ({ Value t115116 = ({ Value t115115 = ({ const Value t115114[] = {Value((0.11 * (num(x_55234) - d_55233))), Value((-2.4)), Value(2.4)}; call(G.clamp4_224, undefined, t115114, uint32_t(3)); }); add(t115115, Value((0.6 * (num(v_55226) - num(get(o_55232, NM(182), SITE(76030))))))); }); add(t115116, Value((0.5 * num(get(self, NM(551), SITE(76031)))))); }); set(o_55232, NM(2516), t115117, SITE(76032)); t115117; });
(void)({ const bool t115118 = (equal(get(o_55232, NM(537), SITE(76033)), Value(1.0)) && (me_55230 < 0.5)); set(o_55232, NM(941), Value(t115118), SITE(76034)); t115118; });
if (truthy(({ const bool t115122 = ((!truthy(get(r_55231, NM(2094), SITE(76035))) && ({ Value t115119 = get(o_55232, NM(2065), SITE(76036)); less(t115119, get(r_55231, NM(1395), SITE(76037)), 3); })) && !truthy(get(r_55231, NM(109), SITE(76038)))); !t115122 ? Value(t115122) : ({ const Value t115120 = get(T5_55229, NM(1356), SITE(76039)); ({ const Value t115121[] = {o_55232, Value(3.0), TX(3151)}; invoke(t115120, NM(2731), SITE(76040), t115121, uint32_t(3)); }); }); }))) {
{
(void)({ const bool t115123 = true; set(r_55231, NM(2094), Value(t115123), SITE(76041)); t115123; });
(void)({ const double t115124 = 0.5; set(o_55232, NM(219), Value(t115124), SITE(76042)); t115124; });
(void)({ const double t115125 = 2.2; set(o_55232, NM(578), Value(t115125), SITE(76043)); t115125; });
({ const Value t115126 = get(self, NM(1867), SITE(76044)); const Value t115128 = get(t115126, NM(2364), SITE(76045)); const double t115129 = (num(t115128) + 1.0); set(t115126, NM(2364), Value(t115129), SITE(76046)); t115129; });
(void)({ const double t115133 = ({ Value t115132 = get(r_55231, NM(12), SITE(76047)); Jmin(num(t115132), num(({ const Value t115130 = self; ({ const Value t115131[] = {Value(1200.0), Value(3500.0)}; invoke(t115130, NM(447), SITE(76048), t115131, uint32_t(2)); }); }))); }); set(r_55231, NM(12), Value(t115133), SITE(76049)); t115133; });
(void)({ const Value t115137 = ({ Value t115136 = get(T5_55229, NM(148), SITE(76050)); add(t115136, ({ const Value t115134 = self; ({ const Value t115135[] = {Value(240.0), Value(540.0)}; invoke(t115134, NM(447), SITE(76051), t115135, uint32_t(2)); }); })); }); set(self, NM(2158), t115137, SITE(76052)); t115137; });
}
}
bool sign4_55235 = (less(get(o_55232, NM(2777), SITE(76053)), Value(100000000.0), 0) && ({ double t115141 = std::sqrt(({ double t115140 = Jpow(num(get(o_55232, NM(2777), SITE(76054))), 2.0); (t115140 + ({ double t115139 = (2.0 * num(get(o_55232, NM(626), SITE(76055)))); (t115139 * Jmax(0.0, ({ Value t115138 = get(o_55232, NM(2778), SITE(76056)); (num(t115138) - num(get(o_55232, NM(77), SITE(76057)))); }))); })); })); less(Value(t115141), add(get(o_55232, NM(182), SITE(76058)), Value(3.0)), 0); }));
if (truthy(({ const Value t115151 = ({ const Value t115148 = ({ const Value t115147 = ({ const Value t115146 = ({ const Value t115145 = ({ const Value t115144 = ({ const bool t115143 = sign4_55235; t115143 ? Value(t115143) : ({ const Value t115142 = get(here3_55227, NM(486), SITE(76059)); !truthy(t115142) ? t115142 : get(get(get(T5_55229, NM(4), SITE(76060)), NM(78), SITE(76061)), NM(488), SITE(76062)); }); }); truthy(t115144) ? t115144 : Value(less(get(r_55231, NM(12), SITE(76063)), Value(0.0), 0)); }); truthy(t115145) ? t115145 : Value(less(get(r_55231, NM(1474), SITE(76064)), Value(3.0), 1)); }); truthy(t115146) ? t115146 : Value(less(v_55226, Value(22.0), 0)); }); truthy(t115147) ? t115147 : Value((less(v_55226, Value((num(get(r_55231, NM(182), SITE(76065))) - 5.0)), 0) && !truthy(get(r_55231, NM(109), SITE(76066))))); }); truthy(t115148) ? t115148 : off3_55228; }); truthy(t115151) ? t115151 : Value(!truthy(({ const Value t115149 = get(T5_55229, NM(198), SITE(76067)); ({ const Value t115150[] = {o_55232}; invoke(t115149, NM(292), SITE(76068), t115150, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t115152 = ({ 0.0; undefined; }); set(o_55232, NM(2516), t115152, SITE(76069)); t115152; });
(void)({ const bool t115153 = false; set(o_55232, NM(941), Value(t115153), SITE(76070)); t115153; });
(void)({ const bool t115154 = true; set(o_55232, NM(2326), Value(t115154), SITE(76071)); t115154; });
Value to_55240 = ((({ double t115155 = (num(get(o_55232, NM(13), SITE(76072))) * 0.95); less(Value(t115155), add(v_55226, Value(7.0)), 1); }) && (d_55233 > (-8.0))) ? add(v_55226, Value(9.0)) : Value((num(v_55226) - 7.0))); double lim9_55241 = (num(get(here3_55227, NM(486), SITE(76073))) / 3.6);
if ((!sign4_55235 && less(get(r_55231, NM(1474), SITE(76074)), Value(3.0), 2))) {
{
(void)({ const double t115156 = Jmin(num(get(o_55232, NM(103), SITE(76075))), num(to_55240)); set(o_55232, NM(488), Value(t115156), SITE(76076)); t115156; });
if (truthy(({ const double t115157 = lim9_55241; !truthy(t115157) ? Value(t115157) : Value(equal(get(o_55232, NM(630), SITE(76077)), TX(6733))); }))) {
(void)({ const Value t115159 = ({ const Value t115158[] = {Value((num(to_55240) / lim9_55241)), Value(1.0), Value(2.4)}; call(G.clamp4_224, undefined, t115158, uint32_t(3)); }); set(o_55232, NM(499), t115159, SITE(76078)); t115159; });
}
}
}
(void)({ const double t115160 = 0.0; set(o_55232, NM(2457), Value(t115160), SITE(76079)); t115160; });
(void)({ const Value t115161 = null; set(self, NM(1826), t115161, SITE(76080)); t115161; });
(void)({ const bool t115162 = false; set(self, NM(2768), Value(t115162), SITE(76081)); t115162; });
(void)({ const double t115164 = ({ Value t115163 = get(self, NM(2158), SITE(76082)); Jmax(num(t115163), num(add(get(T5_55229, NM(148), SITE(76083)), Value(60.0)))); }); set(self, NM(2158), Value(t115164), SITE(76084)); t115164; });
}
}
return undefined;
}
// constructor 24601
Value w8427(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_56309 = c[0]; 
(void)({ const Value t117950 = w_56309; set(self, NM(4), t117950, SITE(78986)); t117950; });
(void)({ const Value t117951 = f515(get(w_56309, NM(78), SITE(78987))); set(self, NM(550), t117951, SITE(78988)); t117951; });
(void)({ const Value t117953 = ({ const Value t117952[] = {w_56309}; construct(G.Way_901, t117952, uint32_t(1)); }); set(self, NM(105), t117953, SITE(78989)); t117953; });
(void)({ const Value t117954 = Value(array()); set(self, NM(198), t117954, SITE(78990)); t117954; });
(void)({ const Value t117955 = Value(array()); set(self, NM(955), t117955, SITE(78991)); t117955; });
(void)({ const Value t117956 = null; set(self, NM(148), t117956, SITE(78992)); t117956; });
(void)({ const double t117957 = 0.0; set(self, NM(77), Value(t117957), SITE(78993)); t117957; });
(void)({ const double t117958 = 0.0; set(self, NM(182), Value(t117958), SITE(78994)); t117958; });
(void)({ const double t117959 = 0.0; set(self, NM(951), Value(t117959), SITE(78995)); t117959; });
(void)({ const double t117960 = 0.0; set(self, NM(552), Value(t117960), SITE(78996)); t117960; });
(void)({ const double t117961 = 99.0; set(self, NM(2652), Value(t117961), SITE(78997)); t117961; });
(void)({ const double t117962 = 0.0; set(self, NM(140), Value(t117962), SITE(78998)); t117962; });
(void)({ const Value t117963 = Value(array()); set(self, NM(1359), t117963, SITE(78999)); t117963; });
(void)({ const Value t117964 = Value(array()); set(self, NM(212), t117964, SITE(79000)); t117964; });
(void)({ const double t117965 = 0.0; set(self, NM(1144), Value(t117965), SITE(79001)); t117965; });
(void)({ const double t117966 = 4.6; set(self, NM(58), Value(t117966), SITE(79002)); t117966; });
(void)({ const bool t117968 = ({ const bool t117967 = false; set(self, NM(2187), Value(t117967), SITE(79003)); t117967; }); set(self, NM(2741), Value(t117968), SITE(79004)); t117968; });
(void)({ const double t117969 = 0.0; set(self, NM(444), Value(t117969), SITE(79005)); t117969; });
(void)({ const double t117970 = 0.0; set(self, NM(1917), Value(t117970), SITE(79006)); t117970; });
(void)({ const bool t117971 = false; set(self, NM(12), Value(t117971), SITE(79007)); t117971; });
(void)({ const double t117972 = 260.0; set(self, NM(352), Value(t117972), SITE(79008)); t117972; });
(void)({ const double t117973 = 0.0; set(self, NM(257), Value(t117973), SITE(79009)); t117973; });
(void)({ const Value t117974 = Value(array()); set(self, NM(2781), t117974, SITE(79010)); t117974; });
(void)({ const Value t117976 = ({ const Value t117975[] = {self}; construct(G.Honking_887, t117975, uint32_t(1)); }); set(self, NM(1356), t117976, SITE(79011)); t117976; });
(void)({ const Value t117978 = ({ const Value t117977[] = {self}; construct(G.Fast_933, t117977, uint32_t(1)); }); set(self, NM(630), t117978, SITE(79012)); t117978; });
(void)({ const Value t117980 = ({ const Value t117979[] = {self}; construct(G.Close_939, t117979, uint32_t(1)); }); set(self, NM(859), t117980, SITE(79013)); t117980; });
(void)({ const Value t117982 = ({ const Value t117981[] = {self}; construct(G.Known_944, t117981, uint32_t(1)); }); set(self, NM(1932), t117982, SITE(79014)); t117982; });
(void)({ const Value t117984 = ({ const Value t117983[] = {self}; construct(G.Lights_940, t117983, uint32_t(1)); }); set(self, NM(72), t117984, SITE(79015)); t117984; });
(void)({ const Value t117985 = G.nearOf_242; set(self, NM(2786), t117985, SITE(79016)); t117985; });
(void)({ const Value t117986 = G.farOf_243; set(self, NM(2787), t117986, SITE(79017)); t117986; });
(void)({ const double t117987 = 0.0; set(self, NM(1488), Value(t117987), SITE(79018)); t117987; });
(void)({ const double t117988 = 0.0; set(self, NM(2806), Value(t117988), SITE(79019)); t117988; });
(void)({ const bool t117989 = false; set(self, NM(1778), Value(t117989), SITE(79020)); t117989; });
(void)({ const Value t117990 = Value(function(w8428, "", 0, {self}, 2)); set(self, NM(553), t117990, SITE(79021)); t117990; });
(void)({ const Value t117992 = ({ const Value t117991[] = {self}; construct(G.Hand_969, t117991, uint32_t(1)); }); set(self, NM(579), t117992, SITE(79022)); t117992; });
(void)({ const Value t117994 = ({ const Value t117993[] = {self}; construct(G.Solid_956, t117993, uint32_t(1)); }); set(self, NM(1006), t117994, SITE(79023)); t117994; });
(void)({ const Value t117996 = ({ const Value t117995[] = {self}; construct(G.Round_977, t117995, uint32_t(1)); }); set(self, NM(15), t117996, SITE(79024)); t117996; });
(void)({ const double t117997 = 0.0; set(self, NM(2821), Value(t117997), SITE(79025)); t117997; });
return self;
}
// function 24670
Value w8438(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_56327 = c[0]; 
return ({ const bool t118070 = !truthy(element(e_56327, 4.0)); t118070 ? Value(t118070) : ({ const Value t118067 = e_56327; const Value t118068 = element(t118067, Value(4.0)); ({ const Value t118069[] = {get(self, NM(966), SITE(79109))}; call(t118068, t118067, t118069, uint32_t(1)); }); }); });
}
// room 24677
Value w8441(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56330 = c[0]; 
Value E2_56331 = get(self, NM(304), SITE(79119));
if (!truthy(E2_56331)) {
return Value((-9.0));
}
bool me_56332 = equal(o_56330, self); Value X_56333 = (me_56332 ? get(self, NM(77), SITE(79120)) : get(o_56330, NM(77), SITE(79121))); Value dir_56334 = (me_56332 ? Value(1.0) : get(o_56330, NM(139), SITE(79122))); double v_56335 = ((num(({ const Value t118080 = get(o_56330, NM(182), SITE(79123)); truthy(t118080) ? t118080 : Value(0.0); })) * num(dir_56334)) * 0.6);
double free4_56336 = 9.0;
{ double k_56338 = 0.0;
for (; (k_56338 < (me_56332 ? 4.0 : 6.0)); (k_56338 = (k_56338 + 1.0))) {
(void)(free4_56336 = ({ double t118084 = free4_56336; Jmin(t118084, num(({ const Value t118082 = E2_56331; ({ const Value t118083[] = {add(X_56333, Value(((k_56338 * v_56335) * (me_56332 ? 1.0 : 0.8)))), dir_56334}; invoke(t118082, NM(1315), SITE(79124), t118083, uint32_t(2)); }); }))); }));
} }
{
double l_56339 = (num(({ const Value t118085 = get(o_56330, NM(58), SITE(79125)); truthy(t118085) ? t118085 : Value(4.6); })) / 2.0);
(void)(free4_56336 = ({ double t118090 = free4_56336; Value t118091 = ({ const Value t118086 = E2_56331; ({ const Value t118087[] = {Value((num(X_56333) - l_56339)), dir_56334}; invoke(t118086, NM(1315), SITE(79126), t118087, uint32_t(2)); }); }); Jmin(Jmin(t118090, num(t118091)), num(({ const Value t118088 = E2_56331; ({ const Value t118089[] = {add(X_56333, Value(l_56339)), dir_56334}; invoke(t118088, NM(1315), SITE(79127), t118089, uint32_t(2)); }); }))); }));
}
Value q2_56337 = ({ const Value t118092 = get(self, NM(4), SITE(79128)); ({ const Value t118093[] = {X_56333}; invoke(t118092, NM(141), SITE(79129), t118093, uint32_t(1)); }); });
return Value(((-Jmax(0.0, ({ Value t118095 = ({ Value t118094 = add(Value(1.9), (less(dir_56334, Value(0.0), 1) ? get(q2_56337, NM(1330), SITE(79130)) : get(q2_56337, NM(352), SITE(79131)))); add(t118094, Value(free4_56336)); }); (num(t118095) - (equal(get(o_56330, NM(158), SITE(79133)), TX(2016)) ? 0.3 : (truthy(get(o_56330, NM(620), SITE(79132))) ? 1.27 : 0.95))); }))) / (me_56332 ? 2.4 : 3.7)));
}
// swing 24795
Value w8449(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56396 = c[0]; 
return Value(Jmin(0.2, (({ double t118298 = std::fabs(num(({ const Value t118297 = ({ Value t118295; t118295 = ({ const Value t118296 = get(o_56396, NM(638), SITE(79342)); if (t118296.none()) goto L118294; get(t118296, NM(632), SITE(79343)); }); L118294: t118295; }); truthy(t118297) ? t118297 : Value(0.0); }))); (t118298 * num(get(o_56396, NM(58), SITE(79344)))); }) * 0.1)));
}
// cuffing 26186
Value w8563(const Call& c) { Globals& G = *now_; (void)c;     Value t_56907 = c[0]; 
return made(SHAPE(640), {listed({Value(0.4), Value(((-0.36) + (0.02 * num(({ const Value t119957[] = {Value((num(t_56907) * 6.0))}; call(G.sin2_1004, undefined, t119957, uint32_t(1)); })))))}), listed({Value(0.38), Value((-0.3))}), Value(0.14)});
}
// sweep 26201
Value w8575(const Call& c) { Globals& G = *now_; (void)c;     Value t_56916 = c[0]; 
return made(SHAPE(1423), {listed({Value((0.3 + (0.08 * num(({ const Value t119969[] = {Value((num(t_56916) * 3.0))}; call(G.sin2_1004, undefined, t119969, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.06 * num(({ const Value t119970[] = {Value((num(t_56916) * 3.0))}; call(G.sin2_1004, undefined, t119970, uint32_t(1)); }))))), Value((-0.12))}), Value(0.16), Value(0.2)});
}
// STRIDE 27369
Value w8639(const Call& c) { Globals& G = *now_; (void)c;     Value name_57048 = c[0]; Value run9_57049 = c[1]; Value t120203 = c[2]; if (t120203.undef()) t120203 = Value(1.0); Value k_57050 = t120203; 
Value q2_57051 = element(G.KIN_1057, name_57048);
if (!truthy(q2_57051)) {
return Value((truthy(element(G.GO_1062, name_57048)) ? (num(({ const Value t120204 = G.GO_1062; const Value t120205 = element(t120204, name_57048); ({ const Value t120206[] = {run9_57049}; call(t120205, t120204, t120206, uint32_t(1)); }); })) * num(k_57050)) : 0.0));
}
Value d_57052 = element(({ Value t120207 = G.GAITS_1059; element(t120207, (truthy(run9_57049) ? (truthy(get(q2_57051, NM(795), SITE(81286))) ? TX(495) : TX(496)) : TX(66))); }), 1.0);
return Value((({ double t120209 = ((2.0 * num(({ const Value t120208[] = {q2_57051, run9_57049, d_57052}; call(G.reach__1061, undefined, t120208, uint32_t(3)); }))) / num(d_57052)); (t120209 * num(get(q2_57051, NM(77), SITE(81287)))); }) * num(k_57050)));
}
// M2 27386
Value w8644(const Call& c) { Globals& G = *now_; (void)c;     Value s2_57074 = c[0]; 
return (G.DOM3_1036 ? ({ const Value t120232[] = {s2_57074}; construct(global(NM(386), SITE(81296)), t120232, uint32_t(1)); }) : s2_57074);
}
// colour 30242
Value w8687(const Call& c) { (void)c;     Value q2_57258 = c[0]; 
return ({ const Value t120537 = ({ const Value t120536 = ({ const Value t120535 = ({ const Value t120534 = ({ const Value t120532 = global(NM(169), SITE(81454)); ({ const Value t120533[] = {q2_57258}; invoke(t120532, NM(1492), SITE(81455), t120533, uint32_t(1)); }); }); !truthy(t120534) ? t120534 : Value(equal(lengthOf(q2_57258, SITE(81456)), Value(3.0))); }); !truthy(t120535) ? t120535 : Value(equal(Value(kindOf(element(q2_57258, 0.0))), TX(1805))); }); !truthy(t120536) ? t120536 : Value(equal(Value(kindOf(element(q2_57258, 1.0))), TX(1805))); }); !truthy(t120537) ? t120537 : Value(equal(Value(kindOf(element(q2_57258, 2.0))), TX(1805))); });
}
// g 30370
Value w8699(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value H6_57309 = c.fn->held_()[0]; const Value X_57301 = c.fn->held_()[1]; const Value side7_57302 = c.fn->held_()[2];  Value z_57314 = c[0]; 
return Value((num(H6_57309) - num(({ const Value t120636 = self; ({ const Value t120637[] = {X_57301, z_57314, side7_57302}; invoke(t120636, NM(381), SITE(81551), t120637, uint32_t(3)); }); }))));
}
// DRESS 30767
Value w8759(const Call& c) { (void)c;     Value q__57546 = c[0]; 
return Value(!!truthy(({ const Value t121108 = ({ const Value t121107 = ({ const Value t121106 = q__57546; !truthy(t121106) ? t121106 : get(q__57546, NM(197), SITE(81880)); }); !truthy(t121107) ? t121107 : get(q__57546, NM(236), SITE(81881)); }); !truthy(t121108) ? t121108 : Value(less(get(q__57546, NM(444), SITE(81882)), Value(1.1), 0)); })));
}
// function 30833
Value w8771(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_57566 = c.fn->held_()[0]; const Value x12_57568 = c.fn->held_()[1];  Value p_57575 = c[0]; Value q2_57576 = c[1]; 
return Value(({ double t121170 = ({ Value t121168 = ({ Value t121166 = ({ const Value t121164[] = {Value((num(x02_57566) - num(p_57575)))}; call(G.abs5_1202, undefined, t121164, uint32_t(1)); }); add(t121166, ({ const Value t121165[] = {Value((num(x12_57568) - num(p_57575)))}; call(G.abs5_1202, undefined, t121165, uint32_t(1)); })); }); (num(t121168) - num(({ const Value t121167[] = {Value((num(x02_57566) - num(q2_57576)))}; call(G.abs5_1202, undefined, t121167, uint32_t(1)); }))); }); (t121170 - num(({ const Value t121169[] = {Value((num(x12_57568) - num(q2_57576)))}; call(G.abs5_1202, undefined, t121169, uint32_t(1)); }))); }));
}
// bikeRow 31355
Value w8806(const Call& c) { (void)c;     Value B13_57680 = c[0]; Value T5_57681 = c[1]; Value x_57682 = c[2]; Value n3_57683 = c[3]; 
{ double e_57684 = 0.0;
for (; less(Value(e_57684), n3_57683, 0); (e_57684 = (e_57684 + 1.0))) {
{
Value u_57685 = add(x_57682, Value((e_57684 * 1.05))); Value q2_57686 = ({ Value t121611 = listed({listed({Value(150.0), Value(52.0), Value(46.0)}), listed({Value(44.0), Value(48.0), Value(54.0)}), listed({Value(96.0), Value(116.0), Value(134.0)})}); element(t121611, Jmod(e_57684, 3.0)); });
for (Walk t121612(listed({Value(0.0), Value(0.82)})); t121612.next();) { Value v_57687 = t121612.now();
(void)({ const Value t121613 = B13_57680; ({ const Value t121614[] = {add(u_57685, v_57687), Value(0.3), Value(0.3), ({ const Value t121615 = T5_57681; ({ const Value t121616[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; invoke(t121615, NM(663), SITE(82308), t121616, uint32_t(1)); }); })}; invoke(t121613, NM(246), SITE(82309), t121614, uint32_t(4)); }); });
}
(void)({ const Value t121617 = B13_57680; ({ const Value t121618[] = {listed({listed({add(u_57685, Value(0.1)), Value(0.5)}), listed({add(u_57685, Value(0.2)), Value(0.85)}), listed({add(u_57685, Value(0.62)), Value(0.8)}), listed({add(u_57685, Value(0.78)), Value(0.5)})}), ({ const Value t121619 = T5_57681; ({ const Value t121620[] = {q2_57686}; invoke(t121619, NM(663), SITE(82310), t121620, uint32_t(1)); }); })}; invoke(t121617, NM(293), SITE(82311), t121618, uint32_t(2)); }); });
(void)({ const Value t121621 = B13_57680; ({ const Value t121622[] = {listed({listed({listed({add(u_57685, Value(0.7)), Value(0.4)}), listed({add(u_57685, Value(0.5)), Value(1.12)}), listed({add(u_57685, Value(0.34)), Value(1.1)})})}), Value(1.2), Value(0.9), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t121621, NM(261), SITE(82312), t121622, uint32_t(4)); }); });
}
} }
return undefined;
}
// P15 32019
Value f8847(Value q2_57950, Value mixc17_57947, Value L3_57948) { Globals& G = *now_; 
Value o_57951 = ({ const Value t122427[] = {({ const Value t122428 = L3_57948; ({ const Value t122429[] = {q2_57950}; invoke(t122428, NM(282), SITE(82675), t122429, uint32_t(1)); }); }), get(L3_57948, NM(78), SITE(82676)), Value(0.12)}; call(mixc17_57947, undefined, t122427, uint32_t(3)); });
return (less(get(L3_57948, NM(218), SITE(82678)), Value(0.01), 1) ? ({ const Value t122430[] = {o_57951, ({ const Value t122431[] = {q2_57950}; call(G.lampOn_1234, undefined, t122431, uint32_t(1)); }), Value((0.42 * num(get(L3_57948, NM(218), SITE(82677)))))}; call(mixc17_57947, undefined, t122430, uint32_t(3)); }) : o_57951);
}
Value w8847(const Call& c) { (void)c; const Value mixc17_57947 = c.fn->held_()[0]; const Value L3_57948 = c.fn->held_()[1]; return Value(f8847(c[0], mixc17_57947, L3_57948)); }
// function 32330
Value w8878(const Call& c) { (void)c;   const Value g_58073 = c.fn->held_()[0]; const Value lane3_58060 = c.fn->held_()[1];  Value q2_58074 = c[0]; 
return Value(((((!equal(q2_58074, g_58073) && equal(get(q2_58074, NM(537), SITE(83018)), lane3_58060)) && less(get(q2_58074, NM(147), SITE(83019)), Value(0.0), 3)) && ({ Value t122896 = get(q2_58074, NM(77), SITE(83020)); less(t122896, get(g_58073, NM(77), SITE(83021)), 1); })) && ({ Value t122897 = get(q2_58074, NM(77), SITE(83022)); less(t122897, get(g_58073, NM(941), SITE(83023)), 0); })));
}
// paintOf 32655
Value w8914(const Call& c) { (void)c;     Value K_58223 = c[0]; 
return Value(function(w8915, "", 1, {K_58223}, 2));
}
// function 37631
static Sleeper g9023(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58551 = c[0]; 
Value a2_58552 = ({ const Value t125240 = S37_58551; ({ const Value t125241[] = {TX(727), TX(730)}; invoke(t125240, NM(947), SITE(84935), t125241, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t125242 = a2_58552; ({ const Value t125243[] = {get(S37_58551, NM(7), SITE(84936)), get(S37_58551, NM(133), SITE(84937))}; invoke(t125242, NM(945), SITE(84938), t125243, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125244 = a2_58552; ({ const Value t125245[] = {TX(977), ({ const Value t125246 = S37_58551; ({ const Value t125247[] = {Value(4.0), Value(7.0)}; invoke(t125246, NM(140), SITE(84939), t125247, uint32_t(2)); }); }), made(SHAPE(118), {TX(1098)})}; invoke(t125244, NM(949), SITE(84940), t125245, uint32_t(3)); }); })});
if (truthy(({ const Value t125248 = S37_58551; ({ const Value t125249[] = {Value(0.12)}; invoke(t125248, NM(236), SITE(84941), t125249, uint32_t(1)); }); }))) {
{
(void)({ const Value t125250 = S37_58551; ({ const Value t125251[] = {TX(836), Value((-18.0)), a2_58552}; invoke(t125250, NM(930), SITE(84942), t125251, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t125252 = a2_58552; ({ const Value t125253[] = {TX(836), Value(4.0)}; invoke(t125252, NM(949), SITE(84943), t125253, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125254 = a2_58552; ({ const Value t125255[] = {TX(1029), Value(5.0)}; invoke(t125254, NM(949), SITE(84944), t125255, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125256 = a2_58552; ({ const Value t125257[] = {TX(780), Value(5.0), made(SHAPE(118), {TX(63)})}; invoke(t125256, NM(949), SITE(84945), t125257, uint32_t(3)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t125258 = a2_58552; ({ const Value t125259[] = {TX(837), Value(2.6)}; invoke(t125258, NM(949), SITE(84946), t125259, uint32_t(2)); }); })});
(void)({ const Value t125260 = S37_58551; ({ const Value t125261[] = {TX(737), get(a2_58552, NM(7), SITE(84947)), get(a2_58552, NM(133), SITE(84948)), Value(1.0)}; invoke(t125260, NM(960), SITE(84949), t125261, uint32_t(4)); }); });
if (truthy(({ const Value t125262 = S37_58551; ({ const Value t125263[] = {Value(0.3)}; invoke(t125262, NM(236), SITE(84950), t125263, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t125264 = a2_58552; ({ const Value t125265[] = {Value(9.0)}; invoke(t125264, NM(377), SITE(84951), t125265, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t125266 = a2_58552; ({ const Value t125267[] = {get(S37_58551, NM(7), SITE(84952)), get(S37_58551, NM(133), SITE(84953))}; invoke(t125266, NM(945), SITE(84954), t125267, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125268 = a2_58552; ({ const Value t125269[] = {TX(977), Value(4.0), made(SHAPE(118), {TX(1098)})}; invoke(t125268, NM(949), SITE(84955), t125269, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t125270 = a2_58552; ({ const Value t125271[] = {TX(983), Value(2.0)}; invoke(t125270, NM(949), SITE(84956), t125271, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t125272 = a2_58552; invoke(t125272, NM(951), SITE(84957), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9023(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9023(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37842
static Sleeper g9044(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_58605 = c.fn->held_()[0]; const Value i_58618 = c.fn->held_()[1]; const Value n3_58609 = c.fn->held_()[2]; const bool walks2_58608 = truthy(c.fn->held_()[3]); const Value b_58617 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t125700 = S37_58605; ({ const Value t125701[] = {Value((num(i_58618) * 0.22))}; invoke(t125700, NM(881), SITE(85246), t125701, uint32_t(1)); }); })});
Value X_58619 = ({ Value t125705 = ({ Value t125702 = get(S37_58605, NM(7), SITE(85247)); add(t125702, Value(((num(i_58618) - ((num(n3_58609) - 1.0) / 2.0)) * 0.8))); }); add(t125705, ({ const Value t125703 = S37_58605; ({ const Value t125704[] = {Value((-0.15)), Value(0.15)}; invoke(t125703, NM(140), SITE(85248), t125704, uint32_t(2)); }); })); });
if (walks2_58608) {
(void)(co_await Each{({ const Value t125706 = b_58617; ({ const Value t125707[] = {X_58619, get(b_58617, NM(133), SITE(85249)), made(SHAPE(207), {Value(0.8)})}; invoke(t125706, NM(945), SITE(85250), t125707, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t125708 = b_58617; ({ const Value t125709[] = {X_58619, Value(0.0), made(SHAPE(280), {Value(true)})}; invoke(t125708, NM(967), SITE(85251), t125709, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w9044(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9044(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bars 40848
Value w9349(const Call& c) { (void)c;     Value l_59972 = c[0]; 
return ({ const Value t129462 = ({ const Value t129460 = l_59972; ({ const Value t129461[] = {Value(function(w9350, "", 1, {}, 2))}; invoke(t129460, NM(16), SITE(88148), t129461, uint32_t(1)); }); }); ({ const Value t129463[] = {TX(2)}; invoke(t129462, NM(17), SITE(88149), t129463, uint32_t(1)); }); });
}
// draw 43431
Value w9425(const Call& c) { (void)c;     Value x_60355 = c[0]; Value w_60356 = c[1]; Value h4_60357 = c[2]; 
Value g_60358 = ({ const Value t130171 = x_60355; ({ const Value t130172[] = {Value(0.0), h4_60357, w_60356, Value(0.0)}; invoke(t130171, NM(280), SITE(88707), t130172, uint32_t(4)); }); });
{ double i_60359 = 0.0;
for (; (i_60359 <= 12.0); (i_60359 = (i_60359 + 1.0))) {
(void)({ const Value t130174 = g_60358; ({ const Value t130175[] = {Value((i_60359 / 12.0)), glue({TX(6989), Value((i_60359 * 30.0)), TX(6994)})}; invoke(t130174, NM(43), SITE(88708), t130175, uint32_t(2)); }); });
} }
(void)({ const Value t130176 = g_60358; set(x_60355, NM(25), t130176, SITE(88709)); t130176; });
(void)({ const Value t130177 = x_60355; ({ const Value t130178[] = {Value(0.0), Value(0.0), w_60356, h4_60357}; invoke(t130177, NM(44), SITE(88710), t130178, uint32_t(4)); }); });
return undefined;
}
// function 43653
Value w9446(const Call& c) { (void)c;     Value q2_60421 = c[0]; 
return ({ const Value t130316 = ({ const Value t130314 = q2_60421; ({ const Value t130315[] = {TX(1)}; invoke(t130314, NM(20), SITE(88761), t130315, uint32_t(1)); }); }); ({ const Value t130317[] = {global(NM(1073), SITE(88762))}; invoke(t130316, NM(16), SITE(88763), t130317, uint32_t(1)); }); });
}
// function 46719
Value w9500(const Call& c) { (void)c;   const double x_60575 = num(c.fn->held_()[0]);  Value q2_60580 = c[0]; 
return Value((std::fabs((num(element(q2_60580, 0.0)) - x_60575)) < 32.0));
}
// function 48239
Value w9614(const Call& c) { (void)c;     Value i_60686 = c[0]; 
return Value(equal(get(i_60686, NM(56), SITE(89083)), TX(219)));
}
// function 48433
Value w9659(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_60784 = num(c.fn->held_()[0]); const Value someLane_60798 = c.fn->held_()[1]; const Value on13_60807 = c.fn->held_()[2]; const Value area5_60790 = c.fn->held_()[3]; const Value j_60780 = c.fn->held_()[4]; const Value D10_60804 = c.fn->held_()[5]; const Value w_60782 = c.fn->held_()[6]; const Value free4_60792 = c.fn->held_()[7]; const Value N8_60785 = c.fn->held_()[8]; const Value out10_60781 = c.fn->held_()[9];  Value h4_60911 = c[0]; 
double X_60912 = (S03_60784 + ({ Value t131270 = ({ const Value t131269[] = {Value(0.0)}; call(h4_60911, undefined, t131269, uint32_t(1)); }); (num(t131270) * G.CELL7_1522); })); double o_60913 = ({ double t131276 = f9651(Value(X_60912), ({ const Value t131271[] = {Value(1.0)}; call(h4_60911, undefined, t131271, uint32_t(1)); }), w_60782); (t131276 + ({ double t131275 = ({ double t131273 = (less(({ const Value t131272[] = {Value(2.0)}; call(h4_60911, undefined, t131272, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t131273 * G.TRACK_257); }); (t131275 * (0.7 + (0.6 * num(({ const Value t131274[] = {Value(3.0)}; call(h4_60911, undefined, t131274, uint32_t(1)); }))))); })); }); double n3_60914 = (less(({ const Value t131277[] = {Value(4.0)}; call(h4_60911, undefined, t131277, uint32_t(1)); }), Value(0.3), 0) ? 2.0 : 1.0);
if (truthy(f9653(Value((X_60912 - 3.0)), Value((X_60912 + 5.0)), free4_60792, N8_60785))) {
{ double e_60915 = 0.0;
for (; (e_60915 < n3_60914); (e_60915 = (e_60915 + 1.0))) {
(void)({ Value t131293 = ({ const Value t131279 = self; ({ const Value t131280[] = {Value((X_60912 + ({ double t131282 = e_60915; (t131282 * (1.0 + (1.5 * num(({ const Value t131281[] = {Value(5.0)}; call(h4_60911, undefined, t131281, uint32_t(1)); }))))); }))), Value((o_60913 + (({ double t131284 = e_60915; (t131284 * (num(({ const Value t131283[] = {Value(6.0)}; call(h4_60911, undefined, t131283, uint32_t(1)); })) - 0.5)); }) * 1.2))), Value((0.28 + ({ double t131286 = (0.42 * num(({ const Value t131285[] = {Value(7.0)}; call(h4_60911, undefined, t131285, uint32_t(1)); }))); (t131286 / (1.0 + e_60915)); }))), Value((0.75 + (0.6 * num(({ const Value t131287[] = {Value(8.0)}; call(h4_60911, undefined, t131287, uint32_t(1)); }))))), ({ double t131291 = ({ double t131288 = (num(j_60780) * 7.0); (t131288 + (e_60915 * 3.0)); }); add(Value(t131291), ({ const Value t131289[] = {Value((num(({ const Value t131290[] = {Value(9.0)}; call(h4_60911, undefined, t131290, uint32_t(1)); })) * 900.0))}; call(G.floor4_1526, undefined, t131289, uint32_t(1)); })); })}; invoke(t131279, NM(1837), SITE(89299), t131280, uint32_t(5)); }); }); Value t131294 = add(D10_60804, Value((0.14 * num(({ const Value t131292[] = {Value(10.0)}; call(h4_60911, undefined, t131292, uint32_t(1)); }))))); f9641(t131293, t131294, made(SHAPE(1562), {Value(1.0), Value(0.8)}), out10_60781); });
} }
}
return undefined;
}
// function 49262
Value w9759(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_61685 = c.fn->held_()[0]; const Value s1_61686 = c.fn->held_()[1]; const double sa_61683 = num(c.fn->held_()[2]); const double ca_61682 = num(c.fn->held_()[3]); const Value k_61684 = c.fn->held_()[4]; const Value s2_61678 = c.fn->held_()[5]; const Value ph_61679 = c.fn->held_()[6]; const double feather2_61687 = num(c.fn->held_()[7]);  Value U2_61688 = c[0]; Value Z6_61689 = c[1]; Value lod_61690 = c[2]; 
Value m3_61691 = ({ const Value t132394[] = {add(Value((num(U2_61688) * 0.1)), s0_61685), add(Value((num(Z6_61689) * 0.1)), s1_61686)}; call(G.fb_1560, undefined, t132394, uint32_t(2)); }); Value m22_61692 = ({ const Value t132395[] = {add(Value((num(U2_61688) * 0.5)), s1_61686), add(Value((num(Z6_61689) * 0.3)), s0_61685)}; call(G.fb_1560, undefined, t132395, uint32_t(2)); }); double y_61693 = ({ double t132396 = (num(U2_61688) * sa_61683); (t132396 + (num(Z6_61689) * ca_61682)); }); double x_61694 = (({ double t132398 = ({ double t132397 = (num(U2_61688) * ca_61682); (t132397 - (num(Z6_61689) * sa_61683)); }); (t132398 + (0.07 * num(m3_61691))); }) * num(k_61684));
double q2_61695 = 0.0;
{ double j_61696 = (-1.0);
for (; (j_61696 < 2.0); (j_61696 = (j_61696 + 1.0))) {
{
double i_61697 = (std::floor(x_61694) + j_61696); Value on13_61698 = ({ const Value t132400[] = {s2_61678, Value(31.0), Value(i_61697)}; call(G.hash_228, undefined, t132400, uint32_t(3)); });
if (less(on13_61698, Value(0.1), 0)) {
continue;
}
double e_61699 = (((x_61694 - i_61697) - 0.5) - (0.3 * (num(({ const Value t132401[] = {s2_61678, Value(33.0), Value(i_61697)}; call(G.hash_228, undefined, t132401, uint32_t(3)); })) - 0.5))); double wd_61700 = (0.13 + (0.15 * num(({ const Value t132402[] = {s2_61678, Value(32.0), Value(i_61697)}; call(G.hash_228, undefined, t132402, uint32_t(3)); })))); Value sh3_61701 = ({ Value t132405 = ({ const Value t132403[] = {Value((((y_61693 * 0.15) + (num(on13_61698) * 7.7)) + (0.12 * e_61699))), Value(({ double t132404 = (num(on13_61698) * 3.3); (t132404 + (num(ph_61679) * 0.003)); }))}; call(G.fb_1560, undefined, t132403, uint32_t(2)); }); add(t132405, Value((0.35 * num(m22_61692)))); }); Value bar3_61702 = ({ const Value t132406[] = {Value((((y_61693 + ((feather2_61687 * e_61699) * 0.7)) * 0.95) + (num(on13_61698) * 5.0))), add(Value((x_61694 * 0.1)), s1_61686)}; call(G.fb_1560, undefined, t132406, uint32_t(2)); }); Value th2_61703 = ({ const Value t132407[] = {add(Value(((y_61693 + ((feather2_61687 * e_61699) * 1.2)) * 2.3)), on13_61698), add(Value((e_61699 * 0.3)), s0_61685)}; call(G.fb_1560, undefined, t132407, uint32_t(2)); }); double v_61704 = ((e_61699 + (0.1 * num(m22_61692))) / wd_61700);
(void)(q2_61695 = ({ double t132413 = q2_61695; (t132413 + ({ double t132412 = (std::exp((((-v_61704) * v_61704) * 1.1)) * num(({ const Value t132408[] = {sh3_61701, Value((-0.55)), Value(0.12)}; call(G.ease_227, undefined, t132408, uint32_t(3)); }))); (t132412 * num(({ const Value t132409[] = {Value(({ double t132411 = (0.62 + (num(({ const Value t132410[] = {Value(0.15), Value(0.85), lod_61690}; call(G.mix3_225, undefined, t132410, uint32_t(3)); })) * num(bar3_61702))); (t132411 + ((0.6 * num(th2_61703)) * num(lod_61690))); }))}; call(G.clamp4_224, undefined, t132409, uint32_t(1)); }))); })); }));
}
} }
(void)(G.A_1562 = Value((1.0 - std::exp(((-1.5) * q2_61695)))));
(void)(G.H2_1563 = Value(0.0));
(void)(G.O_1564 = Value((0.2 * (1.0 - num(G.A_1562)))));
return undefined;
}
// follow 50622
Value w9810(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_61932 = ({ const Value t133081 = global(NM(50), SITE(90137)); ({ const Value t133082[] = {get(({ const Value t133084 = ({ Value t133083 = G.COURSE_1638; element(t133083, get(self, NM(966), SITE(90138))); }); truthy(t133084) ? t133084 : get(G.COURSE_1638, NM(2951), SITE(90139)); }), NM(1245), SITE(90140))}; invoke(t133081, NM(51), SITE(90141), t133082, uint32_t(1)); }); }); Value n3_61934 = get(self, NM(966), SITE(90142));
if ((equal(n3_61934, TX(3265)) || equal(n3_61934, TX(7017)))) {
{
(void)f9811(TX(7019), 6.0, l_61932);
(void)f9811(TX(7020), 5.0, l_61932);
(void)f9811(TX(3269), 5.0, l_61932);
}
}
if (equal(n3_61934, TX(3269))) {
(void)f9811(TX(7021), 6.0, l_61932);
}
if (((equal(n3_61934, TX(7017)) || equal(n3_61934, TX(3266))) || equal(n3_61934, TX(7029)))) {
(void)f9811(TX(7021), 1.2, l_61932);
}
if (equal(n3_61934, TX(7021))) {
{
(void)f9811(TX(7022), 2.0, l_61932);
(void)f9811(TX(7023), 0.8, l_61932);
}
}
if (equal(n3_61934, TX(7028))) {
{
(void)f9811(TX(7024), 0.8, l_61932);
(void)f9811(TX(7025), 2.0, l_61932);
}
}
if (equal(n3_61934, TX(3268))) {
(void)f9811(TX(7026), 4.0, l_61932);
}
Value f3_61935 = ({ const Value t133087 = ({ const Value t133085 = l_61932; ({ const Value t133086[] = {Value(function(w9812, "", 1, {self}, 2))}; invoke(t133085, NM(16), SITE(90143), t133086, uint32_t(1)); }); }); ({ const Value t133088[] = {Value(function(w9813, "", 1, {}, 2))}; invoke(t133087, NM(52), SITE(90144), t133088, uint32_t(1)); }); });
return ({ const Value t133089 = self; ({ const Value t133090[] = {(truthy(lengthOf(f3_61935, SITE(90145))) ? f3_61935 : listed({listed({TX(7017), Value(1.0)})}))}; invoke(t133089, NM(946), SITE(90146), t133090, uint32_t(1)); }); });
}
// function 50981
Value w9830(const Call& c) { (void)c;   const double k_62064 = num(c.fn->held_()[0]);  Value v_62065 = c[0]; Value j_62066 = c[1]; 
return ((Jmod(num(j_62066), 4.0) < 2.0) ? v_62065 : Value((num(v_62065) * k_62064)));
}
// when 51169
Value w9848(const Call& c) { Globals& G = *now_; (void)c;     Value q2_62151 = c[0]; 
return ({ const Value t133950[] = {get(q2_62151, NM(146), SITE(90893)), Value(0.4), Value(0.8)}; call(G.ease_227, undefined, t133950, uint32_t(3)); });
}
// clamp8 53032
Value w9995(const Call& c) { (void)c;     Value x_63458 = c[0]; Value t136913 = c[1]; if (t136913.undef()) t136913 = Value(0.0); Value a2_63459 = t136913; Value t136914 = c[2]; if (t136914.undef()) t136914 = Value(1.0); Value b_63460 = t136914; 
return (less(x_63458, a2_63459, 0) ? a2_63459 : (less(x_63458, b_63460, 1) ? b_63460 : x_63458));
}
// function 53301
Value w10030(const Call& c) { Globals& G = *now_; (void)c;   const Value p2_63611 = c.fn->held_()[0]; const Value R4_63609 = c.fn->held_()[1]; const Value s2_63608 = c.fn->held_()[2];   
(void)({ const Value t137172 = p2_63611; ({ const Value t137173[] = {Value(0.0), Value(0.0), R4_63609, (truthy(get(s2_63608, NM(1299), SITE(93514))) ? ({ const Value t137174 = p2_63611; ({ const Value t137175[] = {Value((-num(R4_63609))), R4_63609, R4_63609, Value((-num(R4_63609))), listed({Value(0.0), TX(7067)}), listed({Value(0.45), TX(4087)}), listed({Value(1.0), TX(7068)})}; invoke(t137174, NM(251), SITE(93512), t137175, uint32_t(7)); }); }) : ({ const Value t137176 = p2_63611; ({ const Value t137177[] = {Value((-num(R4_63609))), R4_63609, R4_63609, Value((-num(R4_63609))), listed({Value(0.0), TX(7069)}), listed({Value(0.5), TX(7070)}), listed({Value(1.0), TX(7071)})}; invoke(t137176, NM(251), SITE(93513), t137177, uint32_t(7)); }); }))}; invoke(t137172, NM(137), SITE(93515), t137173, uint32_t(4)); }); });
(void)({ const Value t137178 = p2_63611; ({ const Value t137179[] = {Value(0.0), Value(0.0), Value((num(R4_63609) * 0.62)), TX(1687)}; invoke(t137178, NM(137), SITE(93516), t137179, uint32_t(4)); }); });
if (!truthy(get(s2_63608, NM(1299), SITE(93517)))) {
for (Walk t137180(listed({Value(0.72), Value(0.8), Value(0.9)})); t137180.next();) { Value q2_63612 = t137180.now();
(void)({ const Value t137181 = p2_63611; ({ const Value t137182[] = {Value(0.0), Value(0.0), Value((num(R4_63609) * num(q2_63612))), Value(0.0), Value(G.TAU29_1674), TX(7072), Value(0.003)}; invoke(t137181, NM(190), SITE(93518), t137182, uint32_t(7)); }); });
}
} else {
{ double n3_63613 = 0.0;
for (; (n3_63613 < 10.0); (n3_63613 = (n3_63613 + 1.0))) {
(void)({ const Value t137184 = p2_63611; ({ const Value t137185[] = {Value(((std::cos(((({ double t137186 = n3_63613; (t137186 * G.TAU29_1674); }) / 10.0) + 0.3)) * num(R4_63609)) * 0.82)), Value(((std::sin(((({ double t137187 = n3_63613; (t137187 * G.TAU29_1674); }) / 10.0) + 0.3)) * num(R4_63609)) * 0.82)), Value(0.006), TX(7073), Value(0.0)}; invoke(t137184, NM(137), SITE(93519), t137185, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 53473
Value w10040(const Call& c) { Globals& G = *now_; (void)c;     Value p2_63646 = c[0]; 
{ double n3_63647 = 0.0;
for (; (n3_63647 < 6.0); (n3_63647 = (n3_63647 + 1.0))) {
(void)({ const Value t137287 = p2_63646; ({ const Value t137288[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t137289 = n3_63647; (t137289 * G.TAU29_1674); }) / 6.0)) * 0.04)), Value((std::sin((({ double t137290 = n3_63647; (t137290 * G.TAU29_1674); }) / 6.0)) * 0.04))})}), TX(3801), Value(0.008)}; invoke(t137287, NM(198), SITE(93567), t137288, uint32_t(3)); }); });
} }
return undefined;
}
// pizza 53621
Value w10058(const Call& c) { (void)c;     Value p_63707 = c[0]; Value t137527 = c[1]; if (t137527.undef()) t137527 = Value(object()); Value s2_63708 = t137527; 
(void)({ const Value t137528 = p_63707; ({ const Value t137529[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.036), TX(7116)}; invoke(t137528, NM(152), SITE(93689), t137529, uint32_t(5)); }); });
if (truthy(get(s2_63708, NM(388), SITE(93690)))) {
{
(void)({ const Value t137530 = p_63707; ({ const Value t137531[] = {Value(0.33), Value(0.036), Value(function(w10059, "", 1, {}, 2)), Value(1.92)}; invoke(t137530, NM(447), SITE(93691), t137531, uint32_t(4)); }); });
Value n3_63709 = ({ const Value t137532 = get(s2_63708, NM(12), SITE(93692)); !t137532.none() ? t137532 : Value(3.0); });
{ double i_63711 = 0.0;
for (; less(Value(i_63711), n3_63709, 0); (i_63711 = (i_63711 + 1.0))) {
{
(void)({ const Value t137534 = p_63707; ({ const Value t137535[] = {listed({listed({Value((0.03 + (i_63711 * 0.09))), Value(0.036)}), listed({Value((0.12 + (i_63711 * 0.09))), Value(0.036)}), listed({Value((0.075 + (i_63711 * 0.09))), Value(0.055)})}), TX(7117)}; invoke(t137534, NM(236), SITE(93693), t137535, uint32_t(2)); }); });
(void)({ const Value t137536 = p_63707; ({ const Value t137537[] = {Value((0.075 + (i_63711 * 0.09))), Value(0.046), Value(0.007), TX(7118), Value(0.0)}; invoke(t137536, NM(137), SITE(93694), t137537, uint32_t(5)); }); });
}
} }
}
} else {
(void)({ const Value t137538 = p_63707; ({ const Value t137539[] = {TX(7119), Value(0.165), Value(0.008), Value(0.026), TX(3727)}; invoke(t137538, NM(147), SITE(93695), t137539, uint32_t(5)); }); });
}
return undefined;
}
// hex2 53902
Value w10106(const Call& c) { (void)c;     Value r_63843 = c[0]; Value t137974 = c[1]; if (t137974.undef()) t137974 = Value(6.0); Value n3_63844 = t137974; 
return ({ const Value t137975 = global(NM(169), SITE(93939)); ({ const Value t137976[] = {made(SHAPE(12), {n3_63844}), Value(function(w10107, "", 2, {n3_63844, r_63843}, 2))}; invoke(t137975, NM(125), SITE(93940), t137976, uint32_t(2)); }); });
}
// plan 54216
Value w10145(const Call& c) { (void)c;     Value i_63966 = c[0]; Value wide4_63967 = c[1]; Value G17_63968 = c[2]; 
return made(SHAPE(1615), {Value(array()), Value(object()), add(get(G17_63968, NM(154), SITE(94068)), Value(0.2)), Value((num(get(G17_63968, NM(563), SITE(94069))) - 0.5)), add(get(G17_63968, NM(561), SITE(94070)), Value(0.9)), add(get(G17_63968, NM(561), SITE(94071)), Value(1.4)), add(get(G17_63968, NM(561), SITE(94072)), Value(0.02))});
}
// function 54296
Value w10157(const Call& c) { Globals& G = *now_; (void)c;     Value m3_64007 = c[0]; 
(void)(G.W3_1771 = m3_64007);
return m3_64007;
}
// lab 55557
Value w10203(const Call& c) { Globals& G = *now_; (void)c;     Value c2_64263 = c[0]; 
Value r_64264 = ({ const Value t138743[] = {element(c2_64263, 0.0)}; call(G.lin1_1821, undefined, t138743, uint32_t(1)); }); Value g_64265 = ({ const Value t138744[] = {element(c2_64263, 1.0)}; call(G.lin1_1821, undefined, t138744, uint32_t(1)); }); Value b_64266 = ({ const Value t138745[] = {element(c2_64263, 2.0)}; call(G.lin1_1821, undefined, t138745, uint32_t(1)); }); double l_64267 = Jcbrt(({ double t138747 = ({ double t138746 = (0.4122214708 * num(r_64264)); (t138746 + (0.5363325363 * num(g_64265))); }); (t138747 + (0.0514459929 * num(b_64266))); })); double m3_64268 = Jcbrt(({ double t138749 = ({ double t138748 = (0.2119034982 * num(r_64264)); (t138748 + (0.6806995451 * num(g_64265))); }); (t138749 + (0.1073969566 * num(b_64266))); })); double s2_64269 = Jcbrt(({ double t138751 = ({ double t138750 = (0.0883024619 * num(r_64264)); (t138750 + (0.2817188376 * num(g_64265))); }); (t138751 + (0.6299787005 * num(b_64266))); }));
return listed({Value((((0.2104542553 * l_64267) + (0.793617785 * m3_64268)) - (0.0040720468 * s2_64269))), Value((((1.9779984951 * l_64267) - (2.428592205 * m3_64268)) + (0.4505937099 * s2_64269))), Value((((0.0259040371 * l_64267) + (0.7827717662 * m3_64268)) - (0.808675766 * s2_64269)))});
}
// function 56497
Value w10250(const Call& c) { (void)c;      
return made(SHAPE(1621), {({ const Value t139172 = ({ const Value t139171[] = {Value(1024.0)}; construct(global(NM(1311), SITE(94716)), t139171, uint32_t(1)); }); ({ const Value t139173[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t139172, NM(176), SITE(94717), t139173, uint32_t(1)); }); }), ({ const Value t139174[] = {Value(1024.0)}; construct(global(NM(528), SITE(94718)), t139174, uint32_t(1)); }), ({ const Value t139175[] = {Value(1024.0)}; construct(global(NM(1165), SITE(94719)), t139175, uint32_t(1)); })});
}
// icefall 62174
Value w10361(const Call& c) { Globals& G = *now_; (void)c;     Value K_65239 = c[0]; Value i_65240 = c[1]; Value T5_65241 = c[2]; 
Value g_65242 = ({ const Value t140938 = K_65239; ({ const Value t140939[] = {Value(0.34), get(T5_65241, NM(250), SITE(95735))}; invoke(t140938, NM(30), SITE(95736), t140939, uint32_t(2)); }); }); Value P15_65243 = f128(K_65239, T5_65241, made(SHAPE(1317), {g_65242, Value((less(({ const Value t140940 = T5_65241; ({ const Value t140941[] = {Value(1.0)}; invoke(t140940, NM(152), SITE(95737), t140941, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); const Value t140942 = K_65239; needObject(t140942); Value c2_65244 = get(t140942, NM(154), SITE(95738)); Value css12_65245 = get(t140942, NM(248), SITE(95739)); Value mixc17_65246 = get(t140942, NM(249), SITE(95740)); Value L3_65247 = get(t140942, NM(186), SITE(95741)); double w_65248 = 330.0; double h4_65249 = 190.0; Value ice_65250 = ({ const Value t140943 = L3_65247; ({ const Value t140944[] = {listed({Value(206.0), Value(220.0), Value(228.0)})}; invoke(t140943, NM(282), SITE(95742), t140944, uint32_t(1)); }); }); Value snow2_65251 = ({ const Value t140945[] = {({ const Value t140946 = K_65239; ({ const Value t140947[] = {get(i_65240, NM(133), SITE(95743)), ({ const Value t140948 = K_65239; ({ const Value t140949[] = {({ const Value t140950 = L3_65247; ({ const Value t140951[] = {listed({Value(226.0), Value(233.0), Value(238.0)})}; invoke(t140950, NM(282), SITE(95744), t140951, uint32_t(1)); }); }), Value(1.0)}; invoke(t140948, NM(296), SITE(95745), t140949, uint32_t(2)); }); })}; invoke(t140946, NM(299), SITE(95746), t140947, uint32_t(2)); }); })}; call(css12_65245, undefined, t140945, uint32_t(1)); }); Value firn_65252 = listed({listed({Value((-250.0)), Value((h4_65249 - 60.0))}), listed({Value((-196.0)), Value((h4_65249 + 40.0))}), listed({Value((-150.0)), Value((h4_65249 + 66.0))}), listed({Value((-104.0)), Value((h4_65249 + 118.0))}), listed({Value((-64.0)), Value((h4_65249 + 128.0))}), listed({Value((-22.0)), Value((h4_65249 + 172.0))}), listed({Value(16.0), Value((h4_65249 + 146.0))}), listed({Value(58.0), Value((h4_65249 + 134.0))}), listed({Value(104.0), Value((h4_65249 + 92.0))}), listed({Value(160.0), Value((h4_65249 + 70.0))}), listed({Value(214.0), Value((h4_65249 + 22.0))}), listed({Value(250.0), Value((h4_65249 - 60.0))})});
(void)({ const Value t140952 = P15_65243; ({ const Value t140953[] = {firn_65252, snow2_65251}; invoke(t140952, NM(260), SITE(95747), t140953, uint32_t(2)); }); });
(void)({ const Value t140954 = P15_65243; ({ const Value t140955[] = {listed({listed({Value((-22.0)), Value((h4_65249 + 172.0))}), listed({Value(16.0), Value((h4_65249 + 146.0))}), listed({Value(58.0), Value((h4_65249 + 134.0))}), listed({Value(104.0), Value((h4_65249 + 92.0))}), listed({Value(160.0), Value((h4_65249 + 70.0))}), listed({Value(214.0), Value((h4_65249 + 22.0))}), listed({Value(250.0), Value((h4_65249 - 60.0))}), listed({Value(60.0), Value((h4_65249 - 40.0))}), listed({Value(34.0), Value((h4_65249 + 60.0))}), listed({Value((-4.0)), Value((h4_65249 + 108.0))})}), Value(0.1)}; invoke(t140954, NM(265), SITE(95748), t140955, uint32_t(2)); }); });
for (Walk t140956(listed({Value((-1.0)), Value(1.0)})); t140956.next();) { Value d_65255 = t140956.now();
{
Value at15_65256 = listed({listed({Value(60.0), Value((-190.0))}), listed({Value(84.0), Value((-30.0))}), listed({Value(104.0), Value(50.0)}), listed({Value(90.0), Value(116.0)}), listed({Value(116.0), Value((h4_65249 + 4.0))}), listed({Value(150.0), Value(((h4_65249 + 46.0) + (30.0 * num(({ const Value t140957 = T5_65241; ({ const Value t140958[] = {Value(3.0), d_65255}; invoke(t140957, NM(152), SITE(95749), t140958, uint32_t(2)); }); })))))}), listed({Value(196.0), Value((h4_65249 + 14.0))}), listed({Value(236.0), Value((h4_65249 + (34.0 * num(({ const Value t140959 = T5_65241; ({ const Value t140960[] = {Value(4.0), d_65255}; invoke(t140959, NM(152), SITE(95750), t140960, uint32_t(2)); }); })))))}), listed({Value(290.0), Value((h4_65249 * 0.74))}), listed({Value(360.0), Value((h4_65249 * 0.56))}), listed({Value(430.0), Value((h4_65249 * 0.3))}), listed({Value(520.0), Value((h4_65249 * 0.12))}), listed({Value(600.0), Value((-30.0))}), listed({Value(700.0), Value((-190.0))})}); Value l_65257 = Value(array());
(void)({ const Value t140961 = at15_65256; ({ const Value t140962[] = {Value(function(w10362, "", 2, {at15_65256, l_65257, d_65255, i_65240}, 2))}; invoke(t140961, NM(21), SITE(95751), t140962, uint32_t(1)); }); });
(void)({ const Value t140963 = P15_65243; ({ const Value t140964[] = {l_65257, ({ const Value t140965 = K_65239; ({ const Value t140966[] = {listed({Value(124.0), Value(118.0), Value(114.0)}), Value(0.4)}; invoke(t140965, NM(296), SITE(95752), t140966, uint32_t(2)); }); })}; invoke(t140963, NM(260), SITE(95753), t140964, uint32_t(2)); }); });
Value top3_65258 = ({ const Value t140967 = l_65257; ({ const Value t140968[] = {Value(14.0), Value(34.0)}; invoke(t140967, NM(226), SITE(95754), t140968, uint32_t(2)); }); });
(void)({ const Value t140969 = P15_65243; ({ const Value t140970[] = {({ Arr* t140971 = array(4); spread(t140971, ({ const Value t140972 = top3_65258; ({ const Value t140973[] = {Value(function(w10363, "", 1, {}, 2))}; invoke(t140972, NM(16), SITE(95755), t140973, uint32_t(1)); }); })); t140971->push(listed({Value((num(d_65255) * 470.0)), Value((-30.0))})); t140971->push(listed({Value((num(d_65255) * (less(d_65255, Value(0.0), 1) ? 190.0 : 330.0))), Value((-30.0))})); t140971->push(listed({Value((num(d_65255) * 176.0)), Value(100.0)})); Value{t140971}; }), Value(0.13)}; invoke(t140969, NM(265), SITE(95756), t140970, uint32_t(2)); }); });
Value cap4_65259 = ({ const Value t140974 = l_65257; ({ const Value t140975[] = {Value(16.0), Value(48.0)}; invoke(t140974, NM(226), SITE(95757), t140975, uint32_t(2)); }); }); double deep4_65260 = (12.0 + (52.0 * num(get(K_65239, NM(347), SITE(95758)))));
(void)({ const Value t140976 = P15_65243; ({ const Value t140977[] = {({ Arr* t140978 = array(2); spread(t140978, cap4_65259); spread(t140978, ({ const Value t140981 = ({ const Value t140980 = ({ const Value t140979 = cap4_65259; invoke(t140979, NM(226), SITE(95759), nullptr, uint32_t(0)); }); invoke(t140980, NM(216), SITE(95760), nullptr, uint32_t(0)); }); ({ const Value t140982[] = {Value(function(w10364, "", 2, {d_65255, i_65240, Value(deep4_65260), Value(h4_65249)}, 2))}; invoke(t140981, NM(16), SITE(95761), t140982, uint32_t(1)); }); })); Value{t140978}; }), snow2_65251, Value(false)}; invoke(t140976, NM(260), SITE(95762), t140977, uint32_t(3)); }); });
Value v_65261 = Value(array()); Value s__65262 = Value(array());
{ double e_65275 = 0.0;
for (; (e_65275 < 16.0); (e_65275 = (e_65275 + 1.0))) {
{
double x_65276 = (130.0 + (330.0 * num(({ const Value t140984[] = {get(i_65240, NM(131), SITE(95763)), Value(e_65275), add(d_65255, Value(3.0))}; call(G.hash_228, undefined, t140984, uint32_t(3)); })))); double y_65277 = ({ Value t140987 = ({ const Value t140985[] = {Value((h4_65249 * 0.95)), Value(26.0), Value(((x_65276 - 130.0) / 370.0))}; call(G.mix3_225, undefined, t140985, uint32_t(3)); }); (num(t140987) * (0.4 + (0.55 * num(({ const Value t140986[] = {get(i_65240, NM(131), SITE(95764)), Value(e_65275), add(d_65255, Value(4.0))}; call(G.hash_228, undefined, t140986, uint32_t(3)); }))))); });
(void)({ const Value t140988 = v_65261; ({ const Value t140989[] = {listed({listed({Value((num(d_65255) * x_65276)), Value(y_65277)}), listed({Value((num(d_65255) * (x_65276 + 7.0))), Value((y_65277 - 22.0))})})}; invoke(t140988, NM(2), SITE(95765), t140989, uint32_t(1)); }); });
if ((e_65275 < 11.0)) {
(void)({ const Value t140990 = s__65262; ({ const Value t140991[] = {listed({Value((num(d_65255) * x_65276)), Value(y_65277)})}; invoke(t140990, NM(2), SITE(95766), t140991, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t140992 = P15_65243; ({ const Value t140993[] = {v_65261, ({ const Value t140994[] = {G.BLACK2_423, Value(0.3)}; call(css12_65245, undefined, t140994, uint32_t(2)); }), Value(0.8)}; invoke(t140992, NM(261), SITE(95767), t140993, uint32_t(3)); }); });
for (Walk t140995(s__65262); t140995.next();) { const Value t140996 = listOf(t140995.now()); Value x_65278 = element(t140996, 0.0); Value y_65279 = element(t140996, 1.0);
{
double k_65280 = ({ double t140998 = (0.7 + (0.9 * num(({ const Value t140997[] = {get(i_65240, NM(131), SITE(95768)), Value(double(i32(num(x_65278)) | i32(0.0)))}; call(G.hash_228, undefined, t140997, uint32_t(2)); })))); (t140998 * (1.0 + (0.8 * num(get(K_65239, NM(347), SITE(95769)))))); });
(void)({ const Value t140999 = P15_65243; ({ const Value t141000[] = {listed({listed({Value((num(x_65278) - ((num(d_65255) * 15.0) * k_65280))), add(y_65279, Value((11.0 * k_65280)))}), listed({Value((num(x_65278) - ((num(d_65255) * 2.0) * k_65280))), add(y_65279, Value((9.0 * k_65280)))}), listed({add(x_65278, Value(((num(d_65255) * 13.0) * k_65280))), Value((num(y_65279) - (3.0 * k_65280)))}), listed({add(x_65278, Value(((num(d_65255) * 7.0) * k_65280))), Value((num(y_65279) - (3.5 * k_65280)))}), listed({Value((num(x_65278) - ((num(d_65255) * 4.0) * k_65280))), add(y_65279, Value((4.0 * k_65280)))})}), snow2_65251, Value(false)}; invoke(t140999, NM(260), SITE(95770), t141000, uint32_t(3)); }); });
}
}
}
}
Value I2_65253 = listed({listed({Value((-150.0)), Value((-20.0))}), listed({Value((-164.0)), Value(24.0)}), listed({Value((-122.0)), Value(66.0)}), listed({Value((-100.0)), Value(120.0)}), listed({Value((-128.0)), Value((h4_65249 + 6.0))}), listed({Value((-96.0)), Value((h4_65249 + 20.0))}), listed({Value((-50.0)), Value((h4_65249 + 31.0))}), listed({Value(10.0), Value((h4_65249 + 27.0))}), listed({Value(64.0), Value((h4_65249 + 33.0))}), listed({Value(104.0), Value((h4_65249 + 18.0))}), listed({Value(130.0), Value((h4_65249 + 4.0))}), listed({Value(98.0), Value(126.0)}), listed({Value(124.0), Value(70.0)}), listed({Value(172.0), Value(26.0)}), listed({Value(158.0), Value((-20.0))})});
(void)({ const Value t141001 = P15_65243; ({ const Value t141002[] = {I2_65253}; invoke(t141001, NM(259), SITE(95771), t141002, uint32_t(1)); }); });
Value G17_65254 = ({ const Value t141003 = c2_65244; ({ const Value t141004[] = {Value(0.0), ({ const Value t141005 = P15_65243; ({ const Value t141006[] = {Value((h4_65249 + 20.0))}; invoke(t141005, NM(256), SITE(95772), t141006, uint32_t(1)); }); }), Value(0.0), ({ const Value t141007 = P15_65243; ({ const Value t141008[] = {Value((-8.0))}; invoke(t141007, NM(256), SITE(95773), t141008, uint32_t(1)); }); })}; invoke(t141003, NM(280), SITE(95774), t141004, uint32_t(4)); }); });
(void)({ const Value t141009 = G17_65254; ({ const Value t141010[] = {Value(0.0), ({ const Value t141011[] = {({ const Value t141012 = K_65239; ({ const Value t141013[] = {({ const Value t141014[] = {ice_65250, ({ const Value t141015 = get(L3_65247, NM(352), SITE(95775)); truthy(t141015) ? t141015 : get(L3_65247, NM(289), SITE(95776)); }), Value(0.28)}; call(mixc17_65246, undefined, t141014, uint32_t(3)); }), Value(0.8)}; invoke(t141012, NM(296), SITE(95777), t141013, uint32_t(2)); }); })}; call(css12_65245, undefined, t141011, uint32_t(1)); })}; invoke(t141009, NM(43), SITE(95778), t141010, uint32_t(2)); }); });
(void)({ const Value t141016 = G17_65254; ({ const Value t141017[] = {Value(0.6), ({ const Value t141018[] = {({ const Value t141019 = K_65239; ({ const Value t141020[] = {({ const Value t141021[] = {({ const Value t141022 = L3_65247; ({ const Value t141023[] = {listed({Value(182.0), Value(206.0), Value(220.0)})}; invoke(t141022, NM(282), SITE(95779), t141023, uint32_t(1)); }); }), get(L3_65247, NM(289), SITE(95780)), Value(0.16)}; call(mixc17_65246, undefined, t141021, uint32_t(3)); }), Value(0.75)}; invoke(t141019, NM(296), SITE(95781), t141020, uint32_t(2)); }); })}; call(css12_65245, undefined, t141018, uint32_t(1)); })}; invoke(t141016, NM(43), SITE(95782), t141017, uint32_t(2)); }); });
(void)({ const Value t141024 = G17_65254; ({ const Value t141025[] = {Value(1.0), ({ const Value t141026[] = {({ const Value t141027 = K_65239; ({ const Value t141028[] = {({ const Value t141029 = L3_65247; ({ const Value t141030[] = {listed({Value(134.0), Value(160.0), Value(174.0)})}; invoke(t141029, NM(282), SITE(95783), t141030, uint32_t(1)); }); }), Value(0.65)}; invoke(t141027, NM(296), SITE(95784), t141028, uint32_t(2)); }); })}; call(css12_65245, undefined, t141026, uint32_t(1)); })}; invoke(t141024, NM(43), SITE(95785), t141025, uint32_t(2)); }); });
(void)({ const Value t141031 = G17_65254; set(c2_65244, NM(25), t141031, SITE(95786)); t141031; });
(void)({ const Value t141032 = c2_65244; invoke(t141032, NM(176), SITE(95787), nullptr, uint32_t(0)); });
(void)({ const Value t141033 = get(P15_65243, NM(254), SITE(95788)); set(c2_65244, NM(173), t141033, SITE(95789)); t141033; });
(void)({ const double t141034 = 0.8; set(c2_65244, NM(177), Value(t141034), SITE(95790)); t141034; });
(void)({ const Value t141035 = c2_65244; invoke(t141035, NM(178), SITE(95791), nullptr, uint32_t(0)); });
{
Value l_65281 = Value(array()); double al_65282 = (1.0 - (0.75 * num(get(K_65239, NM(347), SITE(95792)))));
{ double e_65284 = 0.0;
for (; (e_65284 < 15.0); (e_65284 = (e_65284 + 1.0))) {
{
double b_65285 = (6.0 + (e_65284 * 13.4)); double u_65286 = (b_65285 / h4_65249); double W9_65287 = ((150.0 - (62.0 * std::sin(((Jmin(1.0, u_65286) * M_PI) * 0.5)))) + 6.0);
{ double q2_65288 = 0.0;
for (; (q2_65288 < 4.0); (q2_65288 = (q2_65288 + 1.0))) {
{
double a2_65289 = ((-W9_65287) + (((2.0 * W9_65287) * ({ double t141039 = (q2_65288 + 0.2); (t141039 + (0.6 * num(({ const Value t141038[] = {get(i_65240, NM(131), SITE(95793)), Value(e_65284), Value(q2_65288)}; call(G.hash_228, undefined, t141038, uint32_t(3)); })))); })) / 4.0)); double s2_65290 = (W9_65287 * 0.2);
(void)({ const Value t141040 = l_65281; ({ const Value t141041[] = {listed({listed({Value((a2_65289 - s2_65290)), Value((b_65285 - 3.0))}), listed({Value(a2_65289), Value(((b_65285 + 3.0) + (3.0 * num(({ const Value t141042[] = {Value(e_65284), Value(q2_65288)}; call(G.hash_228, undefined, t141042, uint32_t(2)); })))))}), listed({Value((a2_65289 + s2_65290)), Value((b_65285 - 2.0))})})}; invoke(t141040, NM(2), SITE(95794), t141041, uint32_t(1)); }); });
}
} }
}
} }
(void)({ const Value t141043 = P15_65243; ({ const Value t141044[] = {l_65281, ({ const Value t141045[] = {({ const Value t141046 = L3_65247; ({ const Value t141047[] = {listed({Value(92.0), Value(136.0), Value(162.0)})}; invoke(t141046, NM(282), SITE(95795), t141047, uint32_t(1)); }); }), Value((0.75 * al_65282))}; call(css12_65245, undefined, t141045, uint32_t(2)); }), Value(0.9)}; invoke(t141043, NM(261), SITE(95796), t141044, uint32_t(3)); }); });
Value m22_65283 = Value(array());
for (Walk t141048(listed({Value((-0.32)), Value(0.3)})); t141048.next();) { Value d_65291 = t141048.now();
(void)({ const Value t141049 = m22_65283; ({ const Value t141050[] = {listed({listed({Value((num(d_65291) * 60.0)), Value((h4_65249 + 20.0))}), listed({Value((num(d_65291) * 150.0)), Value(120.0)}), listed({Value((num(d_65291) * 170.0)), Value(60.0)}), listed({Value((num(d_65291) * 260.0)), Value(4.0)})})}; invoke(t141049, NM(2), SITE(95797), t141050, uint32_t(1)); }); });
}
(void)({ const Value t141051 = P15_65243; ({ const Value t141052[] = {m22_65283, ({ const Value t141053[] = {({ const Value t141054 = L3_65247; ({ const Value t141055[] = {listed({Value(104.0), Value(102.0), Value(100.0)})}; invoke(t141054, NM(282), SITE(95798), t141055, uint32_t(1)); }); }), Value((0.7 * al_65282))}; call(css12_65245, undefined, t141053, uint32_t(2)); }), Value(Jmax(1.0, (3.0 * num(get(P15_65243, NM(250), SITE(95799))))))}; invoke(t141051, NM(261), SITE(95800), t141052, uint32_t(3)); }); });
}
(void)({ const Value t141056 = P15_65243; ({ const Value t141057[] = {listed({listed({Value((-26.0)), Value((-8.0))}), listed({Value((-22.0)), Value(8.0)}), listed({Value((-8.0)), Value(17.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(22.0), Value(7.0)}), listed({Value(27.0), Value((-8.0))})}), ({ const Value t141058[] = {({ const Value t141059 = L3_65247; ({ const Value t141060[] = {listed({Value(48.0), Value(84.0), Value(106.0)})}; invoke(t141059, NM(282), SITE(95801), t141060, uint32_t(1)); }); })}; call(css12_65245, undefined, t141058, uint32_t(1)); })}; invoke(t141056, NM(260), SITE(95802), t141057, uint32_t(2)); }); });
(void)({ const Value t141061[] = {K_65239, P15_65243, Value((w_65248 + 60.0)), Value(12.0), add(get(i_65240, NM(131), SITE(95803)), Value(3.0)), listed({Value(138.0), Value(134.0), Value(128.0)})}; call(G.scree_1965, undefined, t141061, uint32_t(6)); });
(void)({ const Value t141062 = P15_65243; ({ const Value t141063[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(8.0), Value((-8.0))}), listed({Value((-6.0)), Value((-14.0))})})}), ({ const Value t141064[] = {({ const Value t141065[] = {get(L3_65247, NM(289), SITE(95804)), G.WHITE2_421, Value(0.4)}; call(mixc17_65246, undefined, t141065, uint32_t(3)); }), Value(0.8)}; call(css12_65245, undefined, t141064, uint32_t(2)); }), Value(Jmax(1.4, (5.0 * num(get(P15_65243, NM(250), SITE(95805))))))}; invoke(t141062, NM(261), SITE(95806), t141063, uint32_t(3)); }); });
return undefined;
}
// castlehotel 62296
Value w10369(const Call& c) { Globals& G = *now_; (void)c;     Value K_65330 = c[0]; Value i_65331 = c[1]; Value T5_65332 = c[2]; 
Value P15_65333 = ({ const Value t141207[] = {K_65330, T5_65332, made(SHAPE(1317), {({ const Value t141208 = K_65330; ({ const Value t141209[] = {Value(0.6), get(T5_65332, NM(250), SITE(95884))}; invoke(t141208, NM(30), SITE(95885), t141209, uint32_t(2)); }); }), Value((less(({ const Value t141210 = T5_65332; ({ const Value t141211[] = {Value(1.0)}; invoke(t141210, NM(152), SITE(95886), t141211, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1961, undefined, t141207, uint32_t(3)); }); Value q2_65334 = listed({Value(214.0), Value(196.0), Value(164.0)}); Value s2_65335 = listed({Value(98.0), Value(100.0), Value(108.0)});
(void)({ const Value t141212 = P15_65333; ({ const Value t141213[] = {listed({listed({Value((-84.0)), Value((-10.0))}), listed({Value((-60.0)), Value(5.0)}), listed({Value((-30.0)), Value(9.0)}), listed({Value(40.0), Value(9.0)}), listed({Value(66.0), Value(3.0)}), listed({Value(88.0), Value((-10.0))})}), get(T5_65332, NM(1313), SITE(95887))}; invoke(t141212, NM(260), SITE(95888), t141213, uint32_t(2)); }); });
(void)({ const Value t141214 = P15_65333; ({ const Value t141215[] = {Value((-46.0)), Value(7.0), Value(92.0), Value(23.0), q2_65334}; invoke(t141214, NM(107), SITE(95889), t141215, uint32_t(5)); }); });
(void)({ const Value t141216 = P15_65333; ({ const Value t141217[] = {Value((-44.0)), Value(9.0), Value(22.0), Value(5.0), Value(4.1), Value(4.3), Value(1.5), Value(2.3), get(i_65331, NM(131), SITE(95890))}; invoke(t141216, NM(269), SITE(95891), t141217, uint32_t(9)); }); });
(void)({ const Value t141218 = P15_65333; ({ const Value t141219[] = {listed({listed({Value((-47.0)), Value(30.0)}), listed({Value((-44.0)), Value(35.0)}), listed({Value(44.0), Value(35.0)}), listed({Value(47.0), Value(30.0)})}), ({ const Value t141220 = P15_65333; ({ const Value t141221[] = {s2_65335}; invoke(t141220, NM(264), SITE(95892), t141221, uint32_t(1)); }); })}; invoke(t141218, NM(260), SITE(95893), t141219, uint32_t(2)); }); });
for (Walk t141222(listed({listed({Value((-52.0)), Value(12.0), Value(32.0)}), listed({Value((-6.0)), Value(13.0), Value(37.0)}), listed({Value(40.0), Value(12.0), Value(32.0)})})); t141222.next();) { const Value t141223 = listOf(t141222.now()); Value a2_65336 = element(t141223, 0.0); Value w_65337 = element(t141223, 1.0); Value h4_65338 = element(t141223, 2.0);
{
(void)({ const Value t141224 = P15_65333; ({ const Value t141225[] = {a2_65336, Value(6.0), w_65337, h4_65338, q2_65334}; invoke(t141224, NM(107), SITE(95894), t141225, uint32_t(5)); }); });
(void)({ const Value t141226 = P15_65333; ({ const Value t141227[] = {add(a2_65336, Value(2.0)), Value(10.0), Value(2.0), Value(6.0), Value((num(w_65337) - 5.4)), Value(4.6), Value(1.4), Value(2.4), add(get(i_65331, NM(131), SITE(95895)), a2_65336)}; invoke(t141226, NM(269), SITE(95896), t141227, uint32_t(9)); }); });
(void)({ const Value t141228 = P15_65333; ({ const Value t141229[] = {listed({listed({Value((num(a2_65336) - 0.6)), add(h4_65338, Value(6.0))}), listed({add(a2_65336, Value((num(w_65337) / 2.0))), add(h4_65338, Value(19.0))}), listed({add(add(a2_65336, w_65337), Value(0.6)), add(h4_65338, Value(6.0))})}), ({ const Value t141230 = P15_65333; ({ const Value t141231[] = {s2_65335}; invoke(t141230, NM(264), SITE(95897), t141231, uint32_t(1)); }); })}; invoke(t141228, NM(260), SITE(95898), t141229, uint32_t(2)); }); });
(void)({ const Value t141232 = P15_65333; ({ const Value t141233[] = {listed({listed({listed({add(a2_65336, Value((num(w_65337) / 2.0))), add(h4_65338, Value(19.0))}), listed({add(a2_65336, Value((num(w_65337) / 2.0))), add(h4_65338, Value(23.0))})})}), get(P15_65333, NM(254), SITE(95899)), Value(0.8)}; invoke(t141232, NM(261), SITE(95900), t141233, uint32_t(3)); }); });
}
}
{ double e_65339 = 0.0;
for (; (e_65339 < 8.0); (e_65339 = (e_65339 + 1.0))) {
{
Value a2_65340 = ({ Value t141235 = listed({Value((-78.0)), Value((-70.0)), Value((-62.0)), Value(54.0), Value(60.0), Value(68.0), Value(74.0), Value(80.0)}); element(t141235, e_65339); });
(void)({ const Value t141236 = P15_65333; ({ const Value t141237[] = {a2_65340, Value((-4.0)), Value((14.0 + (6.0 * num(({ const Value t141238 = T5_65332; ({ const Value t141239[] = {Value(7.0), Value(e_65339)}; invoke(t141238, NM(152), SITE(95901), t141239, uint32_t(2)); }); }))))), TX(109), Value(e_65339)}; invoke(t141236, NM(276), SITE(95902), t141237, uint32_t(5)); }); });
}
} }
(void)({ const Value t141240 = P15_65333; ({ const Value t141241[] = {listed({listed({Value((-52.0)), Value(6.0)}), listed({Value((-52.0)), Value(38.0)}), listed({Value((-40.0)), Value(38.0)}), listed({Value((-40.0)), Value(30.0)}), listed({Value((-6.0)), Value(30.0)}), listed({Value((-6.0)), Value(43.0)}), listed({Value(7.0), Value(43.0)}), listed({Value(7.0), Value(30.0)}), listed({Value(40.0), Value(30.0)}), listed({Value(40.0), Value(38.0)}), listed({Value(52.0), Value(38.0)}), listed({Value(52.0), Value(6.0)})}), Value(0.4), Value(0.2)}; invoke(t141240, NM(267), SITE(95903), t141241, uint32_t(3)); }); });
return undefined;
}
// bath 63341
Value w10501(const Call& c) { Globals& G = *now_; (void)c;     Value e_65976 = c[0]; 
return ({ const bool t142758 = (less(get(e_65976, NM(348), SITE(96884)), Value(160.0), 1) && less(get(e_65976, NM(348), SITE(96885)), Value(250.0), 0)); !t142758 ? Value(t142758) : ({ const Value t142757[] = {e_65976}; call(G.day2_2028, undefined, t142757, uint32_t(1)); }); });
}
// species 63549
Value w10512(const Call& c) { (void)c;     Value r_66003 = c[0]; 
return (less(r_66003, Value(0.8), 0) ? listed({TX(1824), Value(10.0), Value(21.0)}) : (less(r_66003, Value(0.88), 0) ? listed({TX(109), Value(8.0), Value(16.0)}) : (less(r_66003, Value(0.94), 0) ? listed({TX(7442), Value(0.9), Value(2.0)}) : listed({TX(114), Value(0.8), Value(2.4)}))));
}
// set4 64611
Value w10626(const Call& c) { (void)c;     Value n3_66486 = c[0]; Value f3_66487 = c[1]; 
return ({ const Value t143821 = global(NM(169), SITE(97555)); ({ const Value t143822[] = {made(SHAPE(12), {n3_66486}), Value(function(w10627, "", 2, {f3_66487}, 2))}; invoke(t143821, NM(125), SITE(97556), t143822, uint32_t(2)); }); });
}
// night_ 65130
Value w10659(const Call& c) { Globals& G = *now_; (void)c;     Value K_66620 = c[0]; Value r_66621 = c[1]; Value t143988 = c[2]; if (t143988.undef()) t143988 = Value(1.0); Value from3_66622 = t143988; Value t143989 = c[3]; if (t143989.undef()) t143989 = Value((-5.0)); Value to_66623 = t143989; 
return ({ const Value t143990[] = {get(get(K_66620, NM(186), SITE(97601)), NM(367), SITE(97602)), r_66621, from3_66622, to_66623, Value(1.2)}; call(G.lampAt_1849, undefined, t143990, uint32_t(5)); });
}
// trailers 65449
Value w10680(const Call& c) { Globals& G = *now_; (void)c;     Value K_66809 = c[0]; Value i_66810 = c[1]; Value T5_66811 = c[2]; 
const Value t144707 = T5_66811; needObject(t144707); Value r_66812 = get(t144707, NM(152), SITE(98031)); Value P15_66813 = ({ const Value t144708[] = {K_66809, get(T5_66811, NM(108), SITE(98032)), add(get(T5_66811, NM(8), SITE(98033)), Value(1.0)), get(T5_66811, NM(250), SITE(98034)), get(T5_66811, NM(48), SITE(98035))}; call(G.pen4_2079, undefined, t144708, uint32_t(5)); }); Value mat5_66814 = ({ const Value t144709[] = {K_66809}; call(G.near5_2077, undefined, t144709, uint32_t(1)); }); const Value t144710 = K_66809; needObject(t144710); Value c2_66815 = get(t144710, NM(154), SITE(98036)); Value L3_66816 = get(t144710, NM(186), SITE(98037)); Value silver_66817 = listed({({ const Value t144711[] = {listed({Value(186.0), Value(194.0), Value(198.0)})}; call(mat5_66814, undefined, t144711, uint32_t(1)); }), ({ const Value t144712[] = {listed({Value(172.0), Value(182.0), Value(188.0)})}; call(mat5_66814, undefined, t144712, uint32_t(1)); }), ({ const Value t144713[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; call(mat5_66814, undefined, t144713, uint32_t(1)); })});
(void)({ const double t144714 = 1.0; set(c2_66815, NM(177), Value(t144714), SITE(98038)); t144714; });
{ double j_66822 = 0.0;
for (; (j_66822 < 3.0); (j_66822 = (j_66822 + 1.0))) {
{
double a2_66823 = ((-17.0) + (j_66822 * 13.0)); double w_66824 = (6.6 + (1.4 * num(({ const Value t144716[] = {Value(j_66822)}; call(r_66812, undefined, t144716, uint32_t(1)); }))));
(void)({ const Value t144717 = P15_66813; ({ const Value t144718[] = {Value((a2_66823 + (w_66824 * 0.5))), Value(0.36), Value(0.36), ({ const Value t144719[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(mat5_66814, undefined, t144719, uint32_t(1)); }), Value(true)}; invoke(t144717, NM(246), SITE(98039), t144718, uint32_t(5)); }); });
(void)({ const Value t144720 = c2_66815; invoke(t144720, NM(174), SITE(98040), nullptr, uint32_t(0)); });
Value X_66825 = get(P15_66813, NM(108), SITE(98041)); Value Y_66826 = get(P15_66813, NM(256), SITE(98042));
(void)({ const Value t144721 = c2_66815; ({ const Value t144722[] = {({ const Value t144723[] = {Value(a2_66823)}; call(X_66825, undefined, t144723, uint32_t(1)); }), ({ const Value t144724[] = {Value(0.6)}; call(Y_66826, undefined, t144724, uint32_t(1)); })}; invoke(t144721, NM(181), SITE(98043), t144722, uint32_t(2)); }); });
(void)({ const Value t144725 = c2_66815; ({ const Value t144726[] = {({ const Value t144727[] = {Value((a2_66823 - 0.5))}; call(X_66825, undefined, t144727, uint32_t(1)); }), ({ const Value t144728[] = {Value(2.7)}; call(Y_66826, undefined, t144728, uint32_t(1)); }), ({ const Value t144729[] = {Value((a2_66823 + 1.5))}; call(X_66825, undefined, t144729, uint32_t(1)); }), ({ const Value t144730[] = {Value(2.85)}; call(Y_66826, undefined, t144730, uint32_t(1)); })}; invoke(t144725, NM(227), SITE(98044), t144726, uint32_t(4)); }); });
(void)({ const Value t144731 = c2_66815; ({ const Value t144732[] = {({ const Value t144733[] = {Value(((a2_66823 + w_66824) - 1.5))}; call(X_66825, undefined, t144733, uint32_t(1)); }), ({ const Value t144734[] = {Value(2.85)}; call(Y_66826, undefined, t144734, uint32_t(1)); })}; invoke(t144731, NM(180), SITE(98045), t144732, uint32_t(2)); }); });
(void)({ const Value t144735 = c2_66815; ({ const Value t144736[] = {({ const Value t144737[] = {Value(((a2_66823 + w_66824) + 0.5))}; call(X_66825, undefined, t144737, uint32_t(1)); }), ({ const Value t144738[] = {Value(2.7)}; call(Y_66826, undefined, t144738, uint32_t(1)); }), ({ const Value t144739[] = {Value((a2_66823 + w_66824))}; call(X_66825, undefined, t144739, uint32_t(1)); }), ({ const Value t144740[] = {Value(0.6)}; call(Y_66826, undefined, t144740, uint32_t(1)); })}; invoke(t144735, NM(227), SITE(98046), t144736, uint32_t(4)); }); });
(void)({ const Value t144741 = c2_66815; invoke(t144741, NM(179), SITE(98047), nullptr, uint32_t(0)); });
(void)({ const Value t144742 = element(silver_66817, j_66822); set(c2_66815, NM(25), t144742, SITE(98048)); t144742; });
(void)({ const Value t144743 = c2_66815; invoke(t144743, NM(176), SITE(98049), nullptr, uint32_t(0)); });
(void)({ const Value t144744 = get(T5_66811, NM(48), SITE(98050)); set(c2_66815, NM(173), t144744, SITE(98051)); t144744; });
(void)({ const Value t144745 = c2_66815; invoke(t144745, NM(178), SITE(98052), nullptr, uint32_t(0)); });
(void)({ const Value t144746 = P15_66813; ({ const Value t144747[] = {listed({listed({listed({Value((a2_66823 - 0.1)), Value(1.1)}), listed({Value(((a2_66823 + w_66824) + 0.1)), Value(1.1)})}), listed({listed({Value((a2_66823 + (w_66824 * 0.3))), Value(0.6)}), listed({Value((a2_66823 + (w_66824 * 0.3))), Value(2.8)})}), listed({listed({Value((a2_66823 + (w_66824 * 0.72))), Value(0.6)}), listed({Value((a2_66823 + (w_66824 * 0.72))), Value(2.8)})})}), ({ const Value t144748 = K_66809; ({ const Value t144749[] = {G.BLACK8_2074, Value(0.2)}; invoke(t144748, NM(248), SITE(98053), t144749, uint32_t(2)); }); }), Value(0.7)}; invoke(t144746, NM(261), SITE(98054), t144747, uint32_t(3)); }); });
(void)({ const Value t144750 = P15_66813; ({ const Value t144751[] = {Value((a2_66823 + 0.7)), Value(1.5), Value(1.1), Value(0.8), ({ const Value t144752[] = {K_66809, ({ const Value t144753[] = {Value((10.0 + j_66822))}; call(r_66812, undefined, t144753, uint32_t(1)); })}; call(G.pane2_2078, undefined, t144752, uint32_t(2)); })}; invoke(t144750, NM(107), SITE(98055), t144751, uint32_t(5)); }); });
(void)({ const Value t144754 = P15_66813; ({ const Value t144755[] = {Value((a2_66823 + (w_66824 * 0.44))), Value(0.65), Value(0.9), Value(1.9), ({ const Value t144756[] = {({ Value t144757 = listed({listed({Value(84.0), Value(142.0), Value(148.0)}), listed({Value(186.0), Value(84.0), Value(66.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t144757, j_66822); })}; call(mat5_66814, undefined, t144756, uint32_t(1)); })}; invoke(t144754, NM(107), SITE(98056), t144755, uint32_t(5)); }); });
(void)({ const Value t144758 = P15_66813; ({ const Value t144759[] = {Value((a2_66823 + (w_66824 * 0.76))), Value(1.5), Value(1.0), Value(0.8), ({ const Value t144760[] = {K_66809, ({ const Value t144761[] = {Value((14.0 + j_66822))}; call(r_66812, undefined, t144761, uint32_t(1)); })}; call(G.pane2_2078, undefined, t144760, uint32_t(2)); })}; invoke(t144758, NM(107), SITE(98057), t144759, uint32_t(5)); }); });
(void)({ const Value t144762 = P15_66813; ({ const Value t144763[] = {Value(((a2_66823 + w_66824) - 0.1)), Value(0.6), Value(1.2), Value(0.12), ({ const Value t144764[] = {listed({Value(90.0), Value(88.0), Value(86.0)})}; call(mat5_66814, undefined, t144764, uint32_t(1)); }), Value(false)}; invoke(t144762, NM(107), SITE(98058), t144763, uint32_t(6)); }); });
if ((j_66822 < 2.0)) {
{
(void)({ const Value t144765 = P15_66813; ({ const Value t144766[] = {listed({listed({Value((a2_66823 + (w_66824 * 0.36))), Value(2.55)}), listed({Value(((a2_66823 + (w_66824 * 0.36)) + 0.3)), Value(2.75)}), listed({Value(((a2_66823 + w_66824) + 0.6)), Value(2.5)}), listed({Value(((a2_66823 + w_66824) + 1.0)), Value(2.15)})}), ({ const Value t144767[] = {({ Value t144768 = listed({listed({Value(206.0), Value(96.0), Value(74.0)}), listed({Value(88.0), Value(150.0), Value(156.0)})}); element(t144768, j_66822); })}; call(mat5_66814, undefined, t144767, uint32_t(1)); })}; invoke(t144765, NM(260), SITE(98059), t144766, uint32_t(2)); }); });
(void)({ const Value t144769 = P15_66813; ({ const Value t144770[] = {listed({listed({listed({Value(((a2_66823 + w_66824) + 0.9)), Value(2.2)}), listed({Value(((a2_66823 + w_66824) + 0.9)), Value(0.0)})})})}; invoke(t144769, NM(261), SITE(98060), t144770, uint32_t(1)); }); });
}
}
}
} }
Value l_66818 = Value(array()); Value bulbs2_66819 = Value(array());
{ double j_66827 = 0.0;
for (; (j_66827 < 3.0); (j_66827 = (j_66827 + 1.0))) {
{
double a2_66828 = ((-17.0) + (j_66827 * 13.0)); double b_66829 = (a2_66828 + 13.0);
{ double e_66830 = 0.0;
for (; (e_66830 <= 8.0); (e_66830 = (e_66830 + 1.0))) {
{
double u_66831 = (e_66830 / 8.0); double y_66832 = (4.3 - (1.1 * std::sin((u_66831 * M_PI))));
(void)({ const Value t144773 = l_66818; ({ const Value t144774[] = {listed({({ const Value t144775[] = {Value(a2_66828), Value(b_66829), Value(u_66831)}; call(G.mix3_225, undefined, t144775, uint32_t(3)); }), Value(y_66832)})}; invoke(t144773, NM(2), SITE(98061), t144774, uint32_t(1)); }); });
(void)({ const Value t144776 = bulbs2_66819; ({ const Value t144777[] = {listed({({ const Value t144778[] = {Value(a2_66828), Value(b_66829), Value(u_66831)}; call(G.mix3_225, undefined, t144778, uint32_t(3)); }), Value((y_66832 - 0.14)), Value(({ double t144779 = e_66830; (t144779 + (j_66827 * 9.0)); }))})}; invoke(t144776, NM(2), SITE(98062), t144777, uint32_t(1)); }); });
}
} }
(void)({ const Value t144780 = P15_66813; ({ const Value t144781[] = {listed({listed({listed({Value(a2_66828), Value(0.0)}), listed({Value(a2_66828), Value(4.3)})})})}; invoke(t144780, NM(261), SITE(98063), t144781, uint32_t(1)); }); });
}
} }
(void)({ const Value t144782 = P15_66813; ({ const Value t144783[] = {listed({l_66818}), ({ const Value t144784 = K_66809; ({ const Value t144785[] = {G.BLACK8_2074, Value(0.4)}; invoke(t144784, NM(248), SITE(98064), t144785, uint32_t(2)); }); }), Value(0.7)}; invoke(t144782, NM(261), SITE(98065), t144783, uint32_t(3)); }); });
if (less(get(L3_66816, NM(218), SITE(98066)), Value(0.01), 1)) {
for (Walk t144786(bulbs2_66819); t144786.next();) { const Value t144787 = listOf(t144786.now()); Value a2_66833 = element(t144787, 0.0); Value b_66834 = element(t144787, 1.0); Value e_66835 = element(t144787, 2.0);
{
(void)({ const Value t144791 = ({ const Value t144788 = K_66809; ({ const Value t144789[] = {({ Value t144790 = listed({listed({Value(255.0), Value(210.0), Value(140.0)}), listed({Value(255.0), Value(140.0), Value(110.0)}), listed({Value(150.0), Value(220.0), Value(190.0)})}); element(t144790, Jmod(num(e_66835), 3.0)); }), get(L3_66816, NM(218), SITE(98067))}; invoke(t144788, NM(248), SITE(98068), t144789, uint32_t(2)); }); }); set(c2_66815, NM(25), t144791, SITE(98069)); t144791; });
(void)({ const Value t144792 = c2_66815; ({ const Value t144793[] = {Value((num(({ const Value t144794 = P15_66813; ({ const Value t144795[] = {a2_66833}; invoke(t144794, NM(108), SITE(98070), t144795, uint32_t(1)); }); })) - 0.9)), Value((num(({ const Value t144796 = P15_66813; ({ const Value t144797[] = {b_66834}; invoke(t144796, NM(256), SITE(98071), t144797, uint32_t(1)); }); })) - 0.9)), Value(1.9), Value(1.9)}; invoke(t144792, NM(44), SITE(98072), t144793, uint32_t(4)); }); });
}
}
}
Value pink_66820 = ({ const Value t144798[] = {listed({Value(220.0), Value(122.0), Value(140.0)})}; call(mat5_66814, undefined, t144798, uint32_t(1)); });
for (Walk t144799(listed({Value(21.6), Value(23.0)})); t144799.next();) { Value a2_66836 = t144799.now();
{
(void)({ const Value t144800 = P15_66813; ({ const Value t144801[] = {listed({listed({listed({a2_66836, Value(0.0)}), listed({a2_66836, Value(0.6)})})})}; invoke(t144800, NM(261), SITE(98073), t144801, uint32_t(1)); }); });
(void)({ const Value t144802 = P15_66813; ({ const Value t144803[] = {listed({listed({Value((num(a2_66836) - 0.32)), Value(0.62)}), listed({add(a2_66836, Value(0.1)), Value(0.9)}), listed({add(a2_66836, Value(0.26)), Value(0.74)}), listed({add(a2_66836, Value(0.06)), Value(0.56)})}), pink_66820, Value(false)}; invoke(t144802, NM(260), SITE(98074), t144803, uint32_t(3)); }); });
(void)({ const Value t144804 = P15_66813; ({ const Value t144805[] = {listed({listed({listed({add(a2_66836, Value(0.2)), Value(0.74)}), listed({add(a2_66836, Value(0.34)), Value(1.02)}), listed({add(a2_66836, Value(0.22)), Value(1.18)}), listed({add(a2_66836, Value(0.4)), Value(1.12)})})}), pink_66820, Value(1.3)}; invoke(t144804, NM(261), SITE(98075), t144805, uint32_t(3)); }); });
}
}
double camp2_66821 = ({ Value t144809 = ({ const Value t144806[] = {K_66809, ({ const Value t144807[] = {Value(66.0)}; call(r_66812, undefined, t144807, uint32_t(1)); }), Value(0.0), Value((-4.0))}; call(G.night__2111, undefined, t144806, uint32_t(4)); }); (num(t144809) * (1.0 - num(({ const Value t144808[] = {get(get(K_66809, NM(145), SITE(98076)), NM(128), SITE(98077)), Value(0.04), Value(0.16)}; call(G.ease_227, undefined, t144808, uint32_t(3)); })))); });
(void)({ const Value t144810[] = {K_66809, Value(camp2_66821), Value(function(w10681, "", 0, {i_66810, K_66809, P15_66813, T5_66811, L3_66816}, 2))}; call(G.shown_2112, undefined, t144810, uint32_t(3)); });
(void)({ const Value t144811[] = {K_66809, Value(((1.0 - num(({ const Value t144812[] = {K_66809, ({ const Value t144813[] = {Value(66.0)}; call(r_66812, undefined, t144813, uint32_t(1)); }), Value(2.0), Value((-2.0))}; call(G.night__2111, undefined, t144812, uint32_t(4)); }))) * (1.0 - camp2_66821))), Value(function(w10682, "", 0, {K_66809, i_66810}, 2))}; call(G.shown_2112, undefined, t144811, uint32_t(3)); });
return undefined;
}
// utah 66422
Value w10800(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67467 = c[0]; 
Value l_67468 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.16)})});
{ double e_67469 = 0.0;
for (; (e_67469 <= 16.0); (e_67469 = (e_67469 + 1.0))) {
{
double a2_67470 = ((-0.5) + ((M_PI + 1.0) * (1.0 - (e_67469 / 16.0)))); double r_67471 = (0.8 + (0.3 * num(({ const Value t146488[] = {s2_67467, Value(e_67469)}; call(G.hash_228, undefined, t146488, uint32_t(2)); }))));
(void)({ const Value t146489 = l_67468; ({ const Value t146490[] = {listed({Value(((std::cos(a2_67470) * 0.42) * r_67471)), Value((0.52 + ((std::sin(a2_67470) * 0.48) * r_67471)))})}; invoke(t146489, NM(2), SITE(99181), t146490, uint32_t(1)); }); });
}
} }
(void)({ const Value t146491 = l_67468; ({ const Value t146492[] = {listed({Value(0.04), Value(0.16)}), listed({Value(0.06), Value(0.0)})}; invoke(t146491, NM(2), SITE(99182), t146492, uint32_t(2)); }); });
return l_67468;
}
// function 66911
Value w10822(const Call& c) { (void)c;     Value a2_67559 = c[0]; Value b_67560 = c[1]; 
return Value(({ Value t146662 = element(a2_67559, 0.0); (num(t146662) - num(element(b_67560, 0.0))); }));
}
// function 68822
Value w10963(const Call& c) { Globals& G = *now_; (void)c;   const Value i_68193 = c.fn->held_()[0];  Value __68201 = c[0]; Value e_68202 = c[1]; 
return listed({Value(((-32.0) + (num(e_68202) * 8.6))), ({ Value t148093 = listed({TX(2006), TX(1338), TX(2098), TX(2099)}); element(t148093, double(i32(num(add(e_68202, get(i_68193, NM(131), SITE(100129))))) & i32(3.0))); }), ({ Value t148095 = G.PAINT_2241; element(t148095, Jmod(num(({ double t148094 = (num(e_68202) * 3.0); add(Value(t148094), get(i_68193, NM(131), SITE(100130))); })), 7.0)); }), Value((truthy(double(i32(num(e_68202)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// speedboats 68935
Value w10974(const Call& c) { Globals& G = *now_; (void)c;     Value K_68257 = c[0]; Value i_68258 = c[1]; Value T5_68259 = c[2]; 
Value o_68260 = ({ const Value t148265[] = {K_68257, i_68258, T5_68259, Value(11.0), Value(760.0)}; call(G.afloat2_1957, undefined, t148265, uint32_t(5)); });
if (!truthy(o_68260)) {
return undefined;
}
Value P15_68261 = ({ const Value t148266[] = {K_68257, get(o_68260, NM(550), SITE(100237)), made(SHAPE(1628), {get(o_68260, NM(139), SITE(100238)), Value(Jmax(1.0, (2.0 / num(get(o_68260, NM(250), SITE(100239))))))})}; call(G.kit3_2231, undefined, t148266, uint32_t(3)); });
(void)({ const Value t148267 = P15_68261; ({ const Value t148268[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.5)), Value(1.0)}), listed({Value(0.6), Value(1.15)}), listed({Value(3.8), Value(1.2)}), listed({Value(2.4), Value(0.05)})}), ({ Value t148269 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(44.0), Value(92.0), Value(150.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}); element(t148269, Jmod(num(get(i_68258, NM(131), SITE(100240))), 3.0)); })}; invoke(t148267, NM(260), SITE(100241), t148268, uint32_t(2)); }); });
(void)({ const Value t148270 = P15_68261; ({ const Value t148271[] = {listed({listed({Value((-0.6)), Value(1.1)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.2), Value(1.8)}), listed({Value(0.5), Value(1.1)})}), listed({Value(120.0), Value(150.0), Value(164.0)})}; invoke(t148270, NM(260), SITE(100242), t148271, uint32_t(2)); }); });
if (truthy(({ const Value t148272[] = {K_68257}; call(G.day6_2232, undefined, t148272, uint32_t(1)); }))) {
{
(void)({ const Value t148273 = P15_68261; ({ const Value t148274[] = {listed({listed({Value((-1.7)), Value(1.0)}), listed({Value((-1.62)), Value(1.62)}), listed({Value((-1.18)), Value(1.62)}), listed({Value((-1.1)), Value(1.0)})}), listed({Value(196.0), Value(92.0), Value(66.0)})}; invoke(t148273, NM(260), SITE(100243), t148274, uint32_t(2)); }); });
(void)({ const Value t148275 = P15_68261; ({ const Value t148276[] = {listed({listed({listed({Value((-1.3)), Value(1.5)}), listed({Value((-0.5)), Value(1.4)})})}), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(Jmax(1.0, (0.1 * num(get(P15_68261, NM(250), SITE(100244))))))}; invoke(t148275, NM(261), SITE(100245), t148276, uint32_t(3)); }); });
(void)({ const Value t148277 = P15_68261; ({ const Value t148278[] = {Value((-1.38)), Value(1.84), Value(0.15), listed({Value(206.0), Value(164.0), Value(130.0)})}; invoke(t148277, NM(246), SITE(100246), t148278, uint32_t(4)); }); });
(void)({ const Value t148279 = P15_68261; ({ const Value t148280[] = {listed({listed({Value((-1.54)), Value(1.88)}), listed({Value((-1.5)), Value(2.02)}), listed({Value((-1.26)), Value(2.02)}), listed({Value((-1.14)), Value(1.88)})}), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(false)}; invoke(t148279, NM(260), SITE(100247), t148280, uint32_t(3)); }); });
(void)({ const Value t148281 = P15_68261; ({ const Value t148282[] = {listed({listed({listed({Value((-3.2)), Value(1.0)}), listed({Value((-15.0)), Value(0.9)})})}), listed({Value(230.0), Value(230.0), Value(224.0)}), Value(0.7)}; invoke(t148281, NM(261), SITE(100248), t148282, uint32_t(3)); }); });
(void)({ const Value t148283 = P15_68261; ({ const Value t148284[] = {listed({listed({listed({Value((-15.0)), Value(0.9)}), listed({Value((-15.8)), Value(1.3)}), listed({Value((-15.5)), Value(0.1)})})}), listed({Value(60.0), Value(90.0), Value(120.0)}), Value(Jmax(1.4, (0.3 * num(get(P15_68261, NM(250), SITE(100249))))))}; invoke(t148283, NM(261), SITE(100250), t148284, uint32_t(3)); }); });
(void)({ const Value t148285 = P15_68261; ({ const Value t148286[] = {Value((-15.8)), Value(1.6), Value(0.2), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(false)}; invoke(t148285, NM(246), SITE(100251), t148286, uint32_t(5)); }); });
}
}
(void)({ const Value t148287 = P15_68261; ({ const Value t148288[] = {listed({listed({listed({Value((-3.4)), Value(0.2)}), listed({Value((-26.0)), Value((-0.3))})}), listed({listed({Value((-3.2)), Value((-0.1))}), listed({Value((-24.0)), Value((-1.0))})})}), ({ const Value t148289 = K_68257; ({ const Value t148290[] = {({ const Value t148291 = K_68257; ({ const Value t148292[] = {get(get(K_68257, NM(186), SITE(100252)), NM(78), SITE(100253)), G.WHITE2_421, Value((0.3 + (0.5 * num(get(get(K_68257, NM(186), SITE(100254)), NM(278), SITE(100255))))))}; invoke(t148291, NM(249), SITE(100256), t148292, uint32_t(3)); }); }), Value(0.6)}; invoke(t148289, NM(248), SITE(100257), t148290, uint32_t(2)); }); }), Value(1.6)}; invoke(t148287, NM(261), SITE(100258), t148288, uint32_t(3)); }); });
(void)({ const double t148293 = 1.0; set(get(K_68257, NM(154), SITE(100259)), NM(45), Value(t148293), SITE(100260)); t148293; });
return undefined;
}
// function 69557
Value w11032(const Call& c) { (void)c;     Value a2_68642 = c[0]; 
return listed({listed({a2_68642, Value(0.0)}), listed({a2_68642, Value(11.0)})});
}
// rockOf 69749
Value w11064(const Call& c) { Globals& G = *now_; (void)c;     Value P15_68798 = c[0]; Value a2_68799 = c[1]; Value b_68800 = c[2]; Value w_68801 = c[3]; Value h4_68802 = c[4]; Value s2_68803 = c[5]; Value t149734 = c[6]; if (t149734.undef()) t149734 = listed({Value(206.0), Value(172.0), Value(140.0)}); Value q2_68804 = t149734; 
Value l_68805 = Value(array());
{ double e_68806 = 0.0;
for (; (e_68806 < 26.0); (e_68806 = (e_68806 + 1.0))) {
{
double t_68807 = ({ double t149736 = (e_68806 / 26.0); (t149736 * G.TAU7_420); }); double u_68808 = std::cos(t_68807); double v_68809 = std::sin(t_68807); double k_68810 = (({ double t149738 = ({ double t149737 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_68807)), s2_68803))))); (t149737 + (0.04 * std::sin(((3.0 * t_68807) + (num(s2_68803) * 1.7))))); }); (t149738 + (0.02 * std::sin(((5.0 * t_68807) + (num(s2_68803) * 0.7))))); }) / Jpow((Jpow(std::fabs(u_68808), 1.4) + Jpow(std::fabs(v_68809), 1.4)), 0.55));
(void)({ const Value t149739 = l_68805; ({ const Value t149740[] = {listed({add(a2_68799, Value((((u_68808 * num(w_68801)) / 2.0) * k_68810))), Value(({ Value t149742 = add(b_68800, Value((num(h4_68802) * 0.08))); Jmax(num(t149742), num(({ Value t149741 = add(b_68800, Value((num(h4_68802) / 2.0))); add(t149741, Value((((v_68809 * num(h4_68802)) / 2.0) * k_68810))); }))); }))})}; invoke(t149739, NM(2), SITE(101150), t149740, uint32_t(1)); }); });
}
} }
(void)({ const Value t149743 = P15_68798; ({ const Value t149744[] = {l_68805, q2_68804}; invoke(t149743, NM(260), SITE(101151), t149744, uint32_t(2)); }); });
(void)({ const Value t149745 = get(P15_68798, NM(154), SITE(101152)); invoke(t149745, NM(31), SITE(101153), nullptr, uint32_t(0)); });
(void)({ const Value t149746 = P15_68798; ({ const Value t149747[] = {l_68805}; invoke(t149746, NM(259), SITE(101154), t149747, uint32_t(1)); }); });
(void)({ const Value t149748 = get(P15_68798, NM(154), SITE(101155)); invoke(t149748, NM(305), SITE(101156), nullptr, uint32_t(0)); });
(void)({ const Value t149749 = P15_68798; ({ const Value t149750[] = {listed({listed({add(a2_68799, Value((num(w_68801) * 0.06))), add(b_68800, Value((num(h4_68802) * 1.02)))}), listed({add(a2_68799, Value((num(w_68801) * 0.6))), add(b_68800, Value((num(h4_68802) * 1.02)))}), listed({add(a2_68799, Value((num(w_68801) * 0.6))), b_68800}), listed({add(a2_68799, Value((num(w_68801) * 0.1))), b_68800}), listed({add(a2_68799, Value((num(w_68801) * 0.26))), add(b_68800, Value((num(h4_68802) * 0.45)))})}), Value(0.16)}; invoke(t149749, NM(265), SITE(101157), t149750, uint32_t(2)); }); });
(void)({ const Value t149751 = get(P15_68798, NM(154), SITE(101158)); invoke(t149751, NM(38), SITE(101159), nullptr, uint32_t(0)); });
return undefined;
}
// fire 69762
Value w11065(const Call& c) { (void)c;     Value K_68811 = c[0]; Value P15_68812 = c[1]; Value a2_68813 = c[2]; Value b_68814 = c[3]; Value t149752 = c[4]; if (t149752.undef()) t149752 = Value(1.0); Value k_68815 = t149752; 
(void)({ const Value t149753 = P15_68812; ({ const Value t149754[] = {listed({listed({listed({Value((num(a2_68813) - (0.5 * num(k_68815)))), b_68814}), listed({add(a2_68813, Value((0.5 * num(k_68815)))), add(b_68814, Value((0.2 * num(k_68815))))})}), listed({listed({add(a2_68813, Value((0.5 * num(k_68815)))), b_68814}), listed({Value((num(a2_68813) - (0.5 * num(k_68815)))), add(b_68814, Value((0.2 * num(k_68815))))})})}), listed({Value(94.0), Value(70.0), Value(54.0)}), Value(2.0)}; invoke(t149753, NM(261), SITE(101160), t149754, uint32_t(3)); }); });
if (less(get(get(K_68811, NM(145), SITE(101161)), NM(128), SITE(101162)), Value(0.4), 1)) {
return undefined;
}
double f3_68816 = (num(get(K_68811, NM(148), SITE(101163))) * 7.0);
(void)({ const Value t149755 = P15_68812; ({ const Value t149756[] = {a2_68813, add(b_68814, Value(0.5)), Value((4.5 * num(k_68815))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(((0.5 * (0.3 + (0.7 * num(get(get(K_68811, NM(186), SITE(101164)), NM(218), SITE(101165)))))) * (1.0 + (0.1 * std::sin(f3_68816)))))}; invoke(t149755, NM(274), SITE(101166), t149756, uint32_t(5)); }); });
(void)({ const Value t149757 = P15_68812; ({ const Value t149758[] = {listed({listed({Value((num(a2_68813) - (0.36 * num(k_68815)))), add(b_68814, Value(0.1))}), listed({Value((num(a2_68813) - (0.18 * num(k_68815)))), add(b_68814, Value(((0.7 + (0.1 * std::sin(f3_68816))) * num(k_68815))))}), listed({a2_68813, add(b_68814, Value(((0.45 + (0.1 * std::sin((f3_68816 * 1.3)))) * num(k_68815))))}), listed({add(a2_68813, Value((0.12 * num(k_68815)))), add(b_68814, Value(((0.95 + (0.14 * std::sin((f3_68816 * 0.8)))) * num(k_68815))))}), listed({add(a2_68813, Value((0.36 * num(k_68815)))), add(b_68814, Value(0.1))})}), ({ const Value t149759 = K_68811; ({ const Value t149760[] = {listed({Value(255.0), Value(176.0), Value(84.0)}), Value(0.92)}; invoke(t149759, NM(248), SITE(101167), t149760, uint32_t(2)); }); }), Value(false)}; invoke(t149757, NM(260), SITE(101168), t149758, uint32_t(3)); }); });
(void)({ const Value t149761 = P15_68812; ({ const Value t149762[] = {a2_68813, add(b_68814, Value((1.1 * num(k_68815)))), Value(0.1), Value(0.8), Value(6.0), Value(0.22), Value(6.0)}; invoke(t149761, NM(275), SITE(101169), t149762, uint32_t(7)); }); });
return undefined;
}
// guardpost 70523
Value w11150(const Call& c) { Globals& G = *now_; (void)c;     Value K_69260 = c[0]; Value q2_69261 = c[1]; Value T5_69262 = c[2]; 
Value P15_69263 = f128(K_69260, T5_69262, undefined);
(void)({ const Value t150876 = P15_69263; ({ const Value t150877[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.7), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t150876, NM(107), SITE(101855), t150877, uint32_t(5)); }); });
(void)({ const Value t150878 = P15_69263; ({ const Value t150879[] = {Value((-1.6)), Value(2.7), Value(3.2), Value(0.3), listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t150878, NM(107), SITE(101856), t150879, uint32_t(5)); }); });
(void)({ const Value t150880 = P15_69263; ({ const Value t150881[] = {Value((-0.9)), Value(1.1), Value(2.0), Value(1.0), Value(0.95), Value(0.0), Value(0.8), Value(1.1), get(q2_69261, NM(135), SITE(101857)), made(SHAPE(453), {Value(1.0)})}; invoke(t150880, NM(269), SITE(101858), t150881, uint32_t(10)); }); });
(void)({ const Value t150882 = P15_69263; ({ const Value t150883[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(1.0)})})}), get(P15_69263, NM(254), SITE(101859)), Value(2.0)}; invoke(t150882, NM(261), SITE(101860), t150883, uint32_t(3)); }); });
{ double e_69265 = 0.0;
for (; (e_69265 < 7.0); (e_69265 = (e_69265 + 1.0))) {
(void)({ const Value t150885 = P15_69263; ({ const Value t150886[] = {Value((2.0 + (e_69265 * 0.8))), Value(0.95), Value(0.8), Value(0.16), (truthy(double(i32(e_69265) & i32(1.0))) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : listed({Value(196.0), Value(56.0), Value(46.0)})), Value(false)}; invoke(t150885, NM(107), SITE(101861), t150886, uint32_t(6)); }); });
} }
Value l_69264 = listed({listed({listed({Value((-9.0)), Value(1.9)}), listed({Value((-2.0)), Value(1.9)})}), listed({listed({Value((-9.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.2)})}), listed({listed({Value((-9.0)), Value(0.5)}), listed({Value((-2.0)), Value(0.5)})})});
{ double a2_69266 = (-9.0);
for (; (a2_69266 <= (-2.0)); (void)(a2_69266 = (a2_69266 + 1.75))) {
(void)({ const Value t150888 = l_69264; ({ const Value t150889[] = {listed({listed({Value(a2_69266), Value(0.0)}), listed({Value(a2_69266), Value(2.2)}), listed({Value((a2_69266 - 0.3)), Value(2.5)})})}; invoke(t150888, NM(2), SITE(101862), t150889, uint32_t(1)); }); });
} }
(void)({ const Value t150890 = P15_69263; ({ const Value t150891[] = {l_69264, get(P15_69263, NM(254), SITE(101863)), Value(0.9)}; invoke(t150890, NM(261), SITE(101864), t150891, uint32_t(3)); }); });
(void)({ const Value t150892 = P15_69263; ({ const Value t150893[] = {Value(0.0), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t150892, NM(272), SITE(101865), t150893, uint32_t(4)); }); });
(void)({ const Value t150894[] = {K_69260, q2_69261, Value(1.7), made(SHAPE(1712), {Value(1.0), TX(7933), TX(7933), Value(1.0), TX(7934)})}; call(G.one4_2257, undefined, t150894, uint32_t(4)); });
return undefined;
}
// function 72443
Value w11322(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70245 = c[0]; 
return ({ const Value t153076[] = {add(s2_70245, Value(40.0)), made(SHAPE(1756), {Value(0.16), Value(0.62), Value(0.06), Value(8.0), Value(0.85)})}; call(G.round6_2315, undefined, t153076, uint32_t(2)); });
}
// jacaranda 72443
Value w11325(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153079[] = {Value(5.0), Value(function(w11326, "", 1, {}, 2))}; call(G.set6_2306, undefined, t153079, uint32_t(2)); });
}
// wide2 73362
Value w11462(const Call& c) { (void)c;     Value K_70831 = c[0]; Value i_70832 = c[1]; Value a2_70833 = c[2]; Value b_70834 = c[3]; 
return Value((({ Value t154483 = ({ const Value t154481 = K_70831; ({ const Value t154482[] = {add(get(i_70832, NM(77), SITE(103953)), b_70834), get(i_70832, NM(133), SITE(103954))}; invoke(t154481, NM(311), SITE(103955), t154482, uint32_t(2)); }); }); less(t154483, Value((num(get(get(K_70831, NM(107), SITE(103956)), NM(7), SITE(103957))) - 40.0)), 1); }) && ({ Value t154486 = ({ const Value t154484 = K_70831; ({ const Value t154485[] = {add(get(i_70832, NM(77), SITE(103958)), a2_70833), get(i_70832, NM(133), SITE(103959))}; invoke(t154484, NM(311), SITE(103960), t154485, uint32_t(2)); }); }); less(t154486, add(get(K_70831, NM(315), SITE(103961)), Value(40.0)), 0); })));
}
// function 73491
Value w11479(const Call& c) { Globals& G = *now_; (void)c;   const Value K_70932 = c.fn->held_()[0]; const Value i_70933 = c.fn->held_()[1]; const Value T5_70934 = c.fn->held_()[2]; const double n3_70935 = num(c.fn->held_()[3]);   
Value F6_70951 = ({ const Value t154756[] = {K_70932, i_70933, T5_70934, Value((f11477(1.0, n3_70935, T5_70934) + 3.6))}; call(G.at6_2370, undefined, t154756, uint32_t(4)); });
(void)f2710(K_70932, F6_70951, 0.0, 0.9);
(void)({ const Value t154757 = K_70932; ({ const Value t154758[] = {add(({ Value t154759 = get(i_70933, NM(77), SITE(104134)); add(t154759, Value(f11477(1.0, n3_70935, T5_70934))); }), Value(5.0)), Value((num(get(i_70933, NM(133), SITE(104135))) - 1.0)), ({ Obj* t154760 = object(4); copyInto(t154760, ({ const Value t154761 = K_70932; ({ const Value t154762[] = {Value(Jmod(num(get(i_70933, NM(131), SITE(104136))), 83.0))}; invoke(t154761, NM(368), SITE(104137), t154762, uint32_t(1)); }); })); t154760->put(NM(138), TX(921)); t154760->put(NM(567), TX(2023)); t154760->put(NM(139), Value((-1.0))); Value{t154760}; })}; invoke(t154757, NM(151), SITE(104138), t154758, uint32_t(3)); }); });
(void)({ const Value t154763 = K_70932; ({ const Value t154764[] = {add(({ Value t154765 = get(i_70933, NM(77), SITE(104139)); add(t154765, Value(f11477(1.0, n3_70935, T5_70934))); }), Value(2.2)), Value((num(get(i_70933, NM(133), SITE(104140))) - 1.0)), ({ Obj* t154766 = object(3); copyInto(t154766, ({ const Value t154767 = K_70932; ({ const Value t154768[] = {Value(Jmod(num(get(i_70933, NM(131), SITE(104141))), 79.0))}; invoke(t154767, NM(368), SITE(104142), t154768, uint32_t(1)); }); })); t154766->put(NM(138), TX(921)); t154766->put(NM(567), TX(2023)); Value{t154766}; })}; invoke(t154763, NM(151), SITE(104143), t154764, uint32_t(3)); }); });
(void)({ const Value t154769[] = {K_70932, F6_70951, Value(0.0), Value(1.0), Value(12.0), Value(0.14)}; call(G.smoke2_2346, undefined, t154769, uint32_t(6)); });
return undefined;
}
// function 74886
Value w11606(const Call& c) { Globals& G = *now_; (void)c;   const Value r_71554 = c.fn->held_()[0]; const Value S37_71551 = c.fn->held_()[1]; const Value P15_71552 = c.fn->held_()[2]; const Value mat5_71553 = c.fn->held_()[3];   
{ double e_71555 = 0.0;
for (; (e_71555 < 5.0); (e_71555 = (e_71555 + 1.0))) {
{
double x_71556 = ((-1.8) + (e_71555 * 0.86)); double n3_71557 = (3.0 + double(i32((num(({ const Value t156719[] = {Value((20.0 + e_71555))}; call(r_71554, undefined, t156719, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value q2_71558 = ({ Value t156721 = G.PLASTIC_2390; element(t156721, Jmod(double(i32(num(({ double t156720 = (e_71555 * 2.0); add(Value(t156720), get(S37_71551, NM(135), SITE(105455))); }))) & i32(7.0)), 6.0)); });
{ double k_71559 = 0.0;
for (; (k_71559 < n3_71557); (k_71559 = (k_71559 + 1.0))) {
(void)({ const Value t156723 = P15_71552; ({ const Value t156724[] = {listed({listed({Value((x_71556 - 0.3)), Value((k_71559 * 0.16))}), listed({Value((x_71556 - 0.4)), Value(((k_71559 * 0.16) + 0.24))}), listed({Value((x_71556 + 0.4)), Value(((k_71559 * 0.16) + 0.24))}), listed({Value((x_71556 + 0.3)), Value((k_71559 * 0.16))})}), ({ const Value t156725[] = {(truthy(double(i32(k_71559) & i32(1.0))) ? ({ const Value t156726 = q2_71558; ({ const Value t156727[] = {Value(function(w11607, "", 1, {}, 2))}; invoke(t156726, NM(16), SITE(105456), t156727, uint32_t(1)); }); }) : q2_71558)}; call(mat5_71553, undefined, t156725, uint32_t(1)); })}; invoke(t156723, NM(260), SITE(105457), t156724, uint32_t(2)); }); });
} }
}
} }
{ double e_71561 = 0.0;
for (; (e_71561 < 3.0); (e_71561 = (e_71561 + 1.0))) {
{
double x_71562 = (2.4 + (e_71561 * 0.1)); double y_71563 = (e_71561 * 0.44);
(void)({ const Value t156729 = P15_71552; ({ const Value t156730[] = {listed({listed({Value((x_71562 - 0.16)), Value(y_71563)}), listed({Value((x_71562 - 0.17)), Value((y_71563 + 0.34))}), listed({Value((x_71562 - 0.06)), Value((y_71563 + 0.42))}), listed({Value((x_71562 + 0.14)), Value((y_71563 + 0.42))}), listed({Value((x_71562 + 0.17)), Value((y_71563 + 0.34))}), listed({Value((x_71562 + 0.17)), Value(y_71563)})}), ({ const Value t156731[] = {listed({Value(230.0), Value(188.0), Value(62.0)})}; call(mat5_71553, undefined, t156731, uint32_t(1)); })}; invoke(t156729, NM(260), SITE(105458), t156730, uint32_t(2)); }); });
}
} }
(void)({ const Value t156732 = P15_71552; ({ const Value t156733[] = {listed({listed({listed({Value((-2.2)), Value(1.9)}), listed({Value(2.6), Value(2.0)})})}), get(S37_71551, NM(254), SITE(105459)), Value(1.0)}; invoke(t156732, NM(261), SITE(105460), t156733, uint32_t(3)); }); });
(void)f2781(S37_71551, 0.2, 1.95, 4.0, 8.0, G.PLASTIC_2390, 0.34);
return undefined;
}
// function 74889
Value w11607(const Call& c) { (void)c;     Value v_71560 = c[0]; 
return Value((num(v_71560) * 0.88));
}
// function 75260
Value w11652(const Call& c) { (void)c;   const Value K_71699 = c.fn->held_()[0]; const Value i_71700 = c.fn->held_()[1]; const Value z_71703 = c.fn->held_()[2]; const Value P15_71705 = c.fn->held_()[3]; const Value mat5_71704 = c.fn->held_()[4];   
{ Box* e_71711 = box(Value(0.0));
for (bool t157233 = false;; t157233 = true) { if (t157233) { e_71711 = box(e_71711->v); (e_71711->v = Value((num(e_71711->v) + 1.0)));
 } if (!less(e_71711->v, Value(4.0), 0)) break;
(void)({ const Value t157234 = K_71699; ({ const Value t157235[] = {made(SHAPE(1629), {Value(({ double t157236 = (num(get(i_71700, NM(77), SITE(105760))) - 17.0); (t157236 + (num(e_71711->v) * 11.0)); })), Value(({ double t157237 = (num(z_71703) - 1.2); (t157237 - (0.5 * double(i32(num(e_71711->v)) & i32(1.0)))); })), Value(double(i32(num(({ Value t157238 = get(i_71700, NM(131), SITE(105761)); add(t157238, Value((num(e_71711->v) * 13.0))); }))) & i32(4095.0))), Value(function(w11653, "r", 1, {i_71700, Value(reinterpret_cast<uint64_t>(e_71711), 0)}, 2))}), (equal(e_71711->v, Value(2.0)) ? TX(1288) : TX(739)), made(SHAPE(1296), {Value(5.0), Value(9.0)})}; invoke(t157234, NM(1473), SITE(105762), t157235, uint32_t(3)); }); });
} }
{ double e_71713 = 0.0;
for (; (e_71713 < 13.0); (e_71713 = (e_71713 + 1.0))) {
{
bool w_71714 = (Jmod(e_71713, 4.0) == 0.0); double u_71715 = ({ double t157240 = (num(get(K_71699, NM(148), SITE(105763))) * 0.12); (t157240 + (e_71713 * 1.7)); });
(void)({ const Value t157241 = K_71699; ({ const Value t157242[] = {Value((({ double t157243 = (num(get(i_71700, NM(77), SITE(105764))) - 22.0); (t157243 + (e_71713 * 3.6)); }) + (w_71714 ? (1.5 * std::sin(u_71715)) : 0.0))), Value(({ double t157244 = (num(z_71703) - 2.4); (t157244 - (0.4 * Jmod(e_71713, 3.0))); })), ({ Obj* t157245 = object(7); copyInto(t157245, ({ const Value t157246 = K_71699; ({ const Value t157247[] = {Value(double(i32(num(({ Value t157248 = get(i_71700, NM(131), SITE(105765)); add(t157248, Value(e_71713)); }))) & i32(1023.0)))}; invoke(t157246, NM(368), SITE(105766), t157247, uint32_t(1)); }); })); t157245->put(NM(139), Value(((std::cos(u_71715) > 0.0) ? 1.0 : (-1.0)))); t157245->put(NM(136), (w_71714 ? Value(((1.5 * std::sin(u_71715)) / 0.23)) : ({ 0.0; undefined; }))); t157245->put(NM(57), ((Jmod(e_71713, 3.0) == 1.0) ? TX(990) : ({ 0.0; undefined; }))); t157245->put(NM(98), Value((truthy(Jmod(e_71713, 3.0)) ? 2.0 : 0.0))); t157245->put(NM(99), ({ Value t157249 = listed({TX(2024), TX(457), TX(8104)}); element(t157249, Jmod(e_71713, 3.0)); })); t157245->put(NM(138), ((Jmod(e_71713, 5.0) == 2.0) ? TX(63) : TX(65))); Value{t157245}; })}; invoke(t157241, NM(151), SITE(105767), t157242, uint32_t(3)); }); });
}
} }
(void)({ const Value t157250 = P15_71705; ({ const Value t157251[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.2)), Value(0.4)}), listed({Value((-2.4)), Value(0.4)}), listed({Value((-2.6)), Value(0.0)})}), ({ const Value t157252[] = {listed({Value(128.0), Value(138.0), Value(142.0)})}; call(mat5_71704, undefined, t157252, uint32_t(1)); })}; invoke(t157250, NM(260), SITE(105768), t157251, uint32_t(2)); }); });
(void)({ const Value t157253 = P15_71705; ({ const Value t157254[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.4), Value(0.8)}), listed({Value(11.0), Value(0.9)}), listed({Value(11.6), Value(0.0)})}), ({ const Value t157255[] = {listed({Value(126.0), Value(145.0), Value(92.0)})}; call(mat5_71704, undefined, t157255, uint32_t(1)); })}; invoke(t157253, NM(260), SITE(105769), t157254, uint32_t(2)); }); });
return undefined;
}
// underlorry 77245
Value w11799(const Call& c) { Globals& G = *now_; (void)c;     Value K_72729 = c[0]; Value q2_72730 = c[1]; Value T5_72731 = c[2]; 
const Value t159974 = T5_72731; needObject(t159974); Value r_72732 = get(t159974, NM(152), SITE(107443)); Value m3_72733 = get(t159974, NM(250), SITE(107444)); Value P15_72734 = ({ const Value t159975[] = {K_72729, get(T5_72731, NM(7), SITE(107445)), get(T5_72731, NM(8), SITE(107446)), m3_72733, get(T5_72731, NM(254), SITE(107447))}; call(G.pen5_2427, undefined, t159975, uint32_t(5)); }); Value f3_72735 = get(T5_72731, NM(176), SITE(107448)); Value H6_72736 = (less(get(q2_72730, NM(133), SITE(107451)), Value(52.0), 0) ? get(get(K_72729, NM(144), SITE(107449)), NM(40), SITE(107450)) : Value(function(w11800, "", 1, {K_72729, q2_72730}, 2)));
(void)({ const Value t159976 = K_72729; ({ const Value t159977[] = {made(SHAPE(1818), {TX(2045), get(q2_72730, NM(135), SITE(107452)), get(q2_72730, NM(77), SITE(107453)), Value(1.0), Value(0.0), Value(8.3), ({ Value t159978 = listed({TX(8113), TX(8124), TX(8125), TX(8126)}); element(t159978, double(i32(num(get(q2_72730, NM(135), SITE(107454)))) & i32(3.0))); }), TX(8127), Value(0.0), Value(1.0), Value(true)}), get(q2_72730, NM(133), SITE(107455)), H6_72736}; invoke(t159976, NM(1501), SITE(107456), t159977, uint32_t(3)); }); });
double sw_72737 = (0.05 * std::sin((num(get(K_72729, NM(148), SITE(107457))) * 0.8)));
(void)({ const Value t159979 = P15_72734; ({ const Value t159980[] = {listed({listed({Value((-1.5)), Value(0.92)}), listed({Value(((-0.2) + sw_72737)), Value(0.12), Value(2.1), Value(0.92)}), listed({Value(((-0.2) + sw_72737)), Value((-0.04)), Value((-1.5)), Value(0.92)})}), ({ const Value t159981[] = {listed({Value(206.0), Value(170.0), Value(86.0)})}; call(f3_72735, undefined, t159981, uint32_t(1)); })}; invoke(t159979, NM(501), SITE(107458), t159980, uint32_t(2)); }); });
(void)({ const Value t159982 = P15_72734; ({ const Value t159983[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value(sw_72737), Value(0.34), Value(1.2), Value(0.62)})}), null, ({ const Value t159984[] = {listed({Value(84.0), Value(100.0), Value(128.0)})}; call(f3_72735, undefined, t159984, uint32_t(1)); })}; invoke(t159982, NM(501), SITE(107459), t159983, uint32_t(3)); }); });
(void)({ const Value t159985 = P15_72734; ({ const Value t159986[] = {Value((-0.96)), Value(0.66), Value(0.12), ({ const Value t159987[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_72735, undefined, t159987, uint32_t(1)); })}; invoke(t159985, NM(246), SITE(107460), t159986, uint32_t(4)); }); });
(void)({ const Value t159988 = P15_72734; ({ const Value t159989[] = {listed({listed({Value(5.2), Value(0.0)}), listed({Value(5.9), Value(0.9)}), listed({Value(6.6), Value(0.0)})}), ({ const Value t159990[] = {listed({Value(192.0), Value(72.0), Value(54.0)})}; call(f3_72735, undefined, t159990, uint32_t(1)); })}; invoke(t159988, NM(260), SITE(107461), t159989, uint32_t(2)); }); });
if (less(({ const Value t159991[] = {Value(1.0)}; call(r_72732, undefined, t159991, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t159992 = K_72729; ({ const Value t159993[] = {Value((num(get(q2_72730, NM(77), SITE(107462))) - 5.6)), get(q2_72730, NM(133), SITE(107463)), ({ Obj* t159994 = object(3); copyInto(t159994, ({ const Value t159995 = K_72729; ({ const Value t159996[] = {get(q2_72730, NM(135), SITE(107464))}; invoke(t159995, NM(368), SITE(107465), t159996, uint32_t(1)); }); })); t159994->put(NM(138), TX(921)); t159994->put(NM(567), TX(1099)); Value{t159994}; })}; invoke(t159992, NM(151), SITE(107466), t159993, uint32_t(3)); }); });
}
return undefined;
}
// function 78669
Value w11868(const Call& c) { (void)c;   const Value K_73211 = c.fn->held_()[0];  Value q2_73214 = c[0]; 
return Value(((equal(get(q2_73214, NM(56), SITE(108268)), TX(56)) && ({ double t161160 = (num(get(q2_73214, NM(77), SITE(108269))) - 700.0); less(Value(t161160), get(K_73211, NM(77), SITE(108270)), 0); })) && ({ Value t161161 = add(get(q2_73214, NM(75), SITE(108271)), Value(700.0)); less(t161161, get(K_73211, NM(77), SITE(108272)), 1); })));
}
// villagemosque 79283
Value w11923(const Call& c) { Globals& G = *now_; (void)c;     Value K_73671 = c[0]; Value i_73672 = c[1]; Value T5_73673 = c[2]; 
const Value t162645 = T5_73673; needObject(t162645); Value r_73674 = get(t162645, NM(152), SITE(109128)); Value P15_73675 = ({ const Value t162646[] = {K_73671, T5_73673, Value((less(({ const Value t162647[] = {Value(1.0)}; call(r_73674, undefined, t162647, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2502, undefined, t162646, uint32_t(4)); }); Value wall5_73676 = ({ const Value t162648 = T5_73673; ({ const Value t162649[] = {listed({Value(228.0), Value(226.0), Value(212.0)})}; invoke(t162648, NM(255), SITE(109129), t162649, uint32_t(1)); }); }); Value green4_73677 = ({ const Value t162650 = T5_73673; ({ const Value t162651[] = {listed({Value(78.0), Value(132.0), Value(106.0)})}; invoke(t162650, NM(255), SITE(109130), t162651, uint32_t(1)); }); }); Value gold2_73678 = ({ const Value t162652 = T5_73673; ({ const Value t162653[] = {listed({Value(220.0), Value(176.0), Value(84.0)})}; invoke(t162652, NM(255), SITE(109131), t162653, uint32_t(1)); }); }); bool old3_73679 = less(({ const Value t162654[] = {Value(2.0)}; call(r_73674, undefined, t162654, uint32_t(1)); }), Value(0.5), 0); const Value t162655 = K_73671; needObject(t162655); Value L3_73680 = get(t162655, NM(186), SITE(109132));
(void)({ const Value t162656 = P15_73675; ({ const Value t162657[] = {Value((-11.0)), Value(0.0), Value(22.0), Value(0.6), ({ const Value t162658 = T5_73673; ({ const Value t162659[] = {listed({Value(186.0), Value(180.0), Value(164.0)})}; invoke(t162658, NM(255), SITE(109133), t162659, uint32_t(1)); }); })}; invoke(t162656, NM(107), SITE(109134), t162657, uint32_t(5)); }); });
(void)({ const Value t162660 = P15_73675; ({ const Value t162661[] = {Value((-9.0)), Value(0.6), Value(18.0), Value(4.2), wall5_73676}; invoke(t162660, NM(107), SITE(109135), t162661, uint32_t(5)); }); });
{ double e_73682 = 0.0;
for (; (e_73682 < 5.0); (e_73682 = (e_73682 + 1.0))) {
{
double a3_73683 = ((-7.0) + (e_73682 * 3.5));
(void)({ const Value t162663 = P15_73675; ({ const Value t162664[] = {listed({listed({Value((a3_73683 - 1.0)), Value(0.6)}), listed({Value((a3_73683 - 1.0)), Value(2.6)}), listed({Value((a3_73683 - 0.9)), Value(3.6), Value(a3_73683), Value(4.0)}), listed({Value((a3_73683 + 0.9)), Value(3.6), Value((a3_73683 + 1.0)), Value(2.6)}), listed({Value((a3_73683 + 1.0)), Value(0.6)})}), ((e_73682 == 2.0) ? ({ const Value t162665 = T5_73673; ({ const Value t162666[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t162665, NM(255), SITE(109136), t162666, uint32_t(1)); }); }) : ({ const Value t162667[] = {K_73671, Value((0.1 + (0.1 * e_73682)))}; call(G.pane3_2426, undefined, t162667, uint32_t(2)); }))}; invoke(t162663, NM(501), SITE(109137), t162664, uint32_t(2)); }); });
}
} }
(void)({ const Value t162668 = P15_73675; ({ const Value t162669[] = {Value((-9.4)), Value(4.7), Value(18.8), Value(0.5), green4_73677}; invoke(t162668, NM(107), SITE(109138), t162669, uint32_t(5)); }); });
if (old3_73679) {
for (Walk t162670(listed({listed({Value(10.4), Value(5.0), Value(2.4)}), listed({Value(6.8), Value(7.6), Value(2.2)}), listed({Value(3.6), Value(10.0), Value(2.8)})})); t162670.next();) { const Value t162671 = listOf(t162670.now()); Value w_73684 = element(t162671, 0.0); Value y_73685 = element(t162671, 1.0); Value h4_73686 = element(t162671, 2.0);
{
(void)({ const Value t162672 = P15_73675; ({ const Value t162673[] = {listed({listed({Value((-num(w_73684))), y_73685}), listed({Value(((-num(w_73684)) * 0.4)), add(y_73685, h4_73686)}), listed({Value((num(w_73684) * 0.4)), add(y_73685, h4_73686)}), listed({w_73684, y_73685})}), green4_73677}; invoke(t162672, NM(260), SITE(109139), t162673, uint32_t(2)); }); });
}
}
} else {
{
(void)({ const Value t162674 = P15_73675; ({ const Value t162675[] = {Value((-4.0)), Value(5.2), Value(8.0), Value(1.4), wall5_73676}; invoke(t162674, NM(107), SITE(109140), t162675, uint32_t(5)); }); });
(void)({ const Value t162676 = P15_73675; ({ const Value t162677[] = {listed({listed({Value((-3.7)), Value(6.6)}), listed({Value((-4.4)), Value(9.4), Value((-1.2)), Value(10.6)}), listed({Value(0.0), Value(12.2)}), listed({Value(1.2), Value(10.6)}), listed({Value(4.4), Value(9.4), Value(3.7), Value(6.6)})}), gold2_73678}; invoke(t162676, NM(501), SITE(109141), t162677, uint32_t(2)); }); });
}
}
(void)({ const Value t162678 = P15_73675; ({ const Value t162679[] = {listed({listed({listed({Value(0.0), Value((old3_73679 ? 12.8 : 12.2))}), listed({Value(0.0), Value((old3_73679 ? 14.0 : 13.4))})})}), gold2_73678, Value(1.3)}; invoke(t162678, NM(261), SITE(109142), t162679, uint32_t(3)); }); });
double a2_73681 = 13.0;
(void)({ const Value t162680 = P15_73675; ({ const Value t162681[] = {Value((a2_73681 - 1.2)), Value(0.0), Value(2.4), Value(13.0), wall5_73676}; invoke(t162680, NM(107), SITE(109143), t162681, uint32_t(5)); }); });
(void)({ const Value t162682 = P15_73675; ({ const Value t162683[] = {Value((a2_73681 - 1.7)), Value(12.6), Value(3.4), Value(0.5), green4_73677}; invoke(t162682, NM(107), SITE(109144), t162683, uint32_t(5)); }); });
(void)({ const Value t162684 = P15_73675; ({ const Value t162685[] = {Value((a2_73681 - 0.9)), Value(13.1), Value(1.8), Value(2.6), wall5_73676}; invoke(t162684, NM(107), SITE(109145), t162685, uint32_t(5)); }); });
(void)({ const Value t162686 = P15_73675; ({ const Value t162687[] = {listed({listed({Value((a2_73681 - 1.1)), Value(15.6)}), listed({Value((a2_73681 - 1.2)), Value(17.2), Value(a2_73681), Value(18.4)}), listed({Value((a2_73681 + 1.2)), Value(17.2), Value((a2_73681 + 1.1)), Value(15.6)})}), (old3_73679 ? green4_73677 : gold2_73678)}; invoke(t162686, NM(501), SITE(109146), t162687, uint32_t(2)); }); });
(void)({ const Value t162688[] = {K_73671, P15_73675, Value((-14.0)), Value(11.0), Value(3.0), ({ const Value t162689 = T5_73673; ({ const Value t162690[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t162689, NM(255), SITE(109147), t162690, uint32_t(1)); }); })}; call(G.plant4_2476, undefined, t162688, uint32_t(6)); });
if (less(get(L3_73680, NM(218), SITE(109148)), Value(0.01), 1)) {
{
(void)({ const Value t162691[] = {K_73671, ({ const Value t162692 = P15_73675; ({ const Value t162693[] = {Value(0.0)}; invoke(t162692, NM(108), SITE(109149), t162693, uint32_t(1)); }); }), ({ const Value t162694 = P15_73675; ({ const Value t162695[] = {Value(5.0)}; invoke(t162694, NM(256), SITE(109150), t162695, uint32_t(1)); }); }), Value((14.0 * num(get(T5_73673, NM(250), SITE(109151))))), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 * num(get(L3_73680, NM(218), SITE(109152)))))}; call(G.glow3_2428, undefined, t162691, uint32_t(6)); });
(void)({ const Value t162696[] = {K_73671, P15_73675, listed({listed({listed({Value((a2_73681 - 1.7)), Value(12.9)}), listed({Value((a2_73681 + 1.7)), Value(12.9)})})}), get(G.NEON3_2422, NM(71), SITE(109153)), Value(1.2)}; call(G.tube4_2429, undefined, t162696, uint32_t(5)); });
(void)({ const Value t162697[] = {K_73671, P15_73675, listed({listed({Value((-6.0)), Value(4.3)}), listed({Value(6.0), Value(4.3)})}), G.WARM15_2499, Value(1.0), Value(2.6)}; call(G.lampRow_2482, undefined, t162697, uint32_t(6)); });
}
}
return undefined;
}
// PT2 79789
Value w11961(const Call& c) { Globals& G = *now_; (void)c;     Value K_74007 = c[0]; Value i_74008 = c[1]; Value T5_74009 = c[2]; Value t163608 = c[3]; if (t163608.undef()) t163608 = Value(1.0); Value dir_74010 = t163608; 
(void)({ const double t163609 = 0.9; set(get(K_74007, NM(154), SITE(109763)), NM(177), Value(t163609), SITE(109764)); t163609; });
return ({ const Value t163610[] = {K_74007, get(T5_74009, NM(108), SITE(109765)), add(({ const Value t163611 = K_74007; ({ const Value t163612[] = {({ const Value t163613 = get(K_74007, NM(144), SITE(109766)); ({ const Value t163614[] = {get(i_74008, NM(77), SITE(109767))}; invoke(t163613, NM(40), SITE(109768), t163614, uint32_t(1)); }); }), get(i_74008, NM(133), SITE(109769))}; invoke(t163611, NM(312), SITE(109770), t163612, uint32_t(2)); }); }), Value(2.0)), get(T5_74009, NM(250), SITE(109771)), get(T5_74009, NM(48), SITE(109772)), dir_74010}; call(G.pen5_2427, undefined, t163610, uint32_t(6)); });
}
// shade6 79793
Value w11962(const Call& c) { Globals& G = *now_; (void)c;     Value K_74011 = c[0]; Value a2_74012 = c[1]; 
return ({ const Value t163615 = K_74011; ({ const Value t163616[] = {G.BLACK13_2537, a2_74012}; invoke(t163615, NM(248), SITE(109773), t163616, uint32_t(2)); }); });
}
// teeth 80629
Value f12021(double a2_74390, double b_74391, double y_74392, Value P15_74385, Value col_74387) { 
{ double x_74393 = a2_74390;
for (; (x_74393 < (b_74391 - 0.4)); (void)(x_74393 = (x_74393 + 1.25))) {
(void)({ const Value t164607 = P15_74385; ({ const Value t164608[] = {listed({listed({Value(x_74393), Value(y_74392)}), listed({Value(x_74393), Value((y_74392 + 0.7))}), listed({Value((x_74393 + 0.35)), Value((y_74392 + 1.1))}), listed({Value((x_74393 + 0.7)), Value((y_74392 + 0.7))}), listed({Value((x_74393 + 0.7)), Value(y_74392)})}), col_74387}; invoke(t164607, NM(260), SITE(110286), t164608, uint32_t(2)); }); });
} }
return undefined;
}
// function 80892
Value w12046(const Call& c) { (void)c;     Value __74581 = c[0]; Value e_74582 = c[1]; 
return listed({Value(((-21.8) + (num(e_74582) * 5.0))), Value(2.0)});
}
// species 83586
Value w12265(const Call& c) { (void)c;     Value r_75361 = c[0]; 
return (less(r_75361, Value(0.5), 0) ? listed({TX(7597), Value(7.0), Value(12.0)}) : (less(r_75361, Value(0.7), 0) ? listed({TX(1092), Value(2.4), Value(4.0)}) : listed({TX(8310), Value(7.0), Value(12.0)})));
}
// condo 84470
Value w12321(const Call& c) { Globals& G = *now_; (void)c;     Value K_75558 = c[0]; Value i_75559 = c[1]; Value T5_75560 = c[2]; 
const Value t167294 = T5_75560; needObject(t167294); Value r_75561 = get(t167294, NM(152), SITE(111824)); Value P15_75562 = ({ const Value t167295[] = {K_75558, i_75559, T5_75560}; call(G.begin_2671, undefined, t167295, uint32_t(3)); }); Value mat5_75563 = ({ const Value t167296[] = {K_75558}; call(G.near6_2424, undefined, t167296, uint32_t(1)); }); double fl_75564 = (7.0 + double(i32((num(({ const Value t167297[] = {Value(1.0)}; call(r_75561, undefined, t167297, uint32_t(1)); })) * 6.0)) | i32(0.0))); double H6_75565 = 3.2; double w_75566 = (24.0 + (12.0 * num(({ const Value t167298[] = {Value(2.0)}; call(r_75561, undefined, t167298, uint32_t(1)); })))); Value wall5_75567 = ({ const Value t167299[] = {({ Value t167301 = G.PASTEL_2664; element(t167301, double(i32((num(({ const Value t167300[] = {Value(3.0)}; call(r_75561, undefined, t167300, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_75563, undefined, t167299, uint32_t(1)); }); Value band6_75568 = ({ const Value t167302[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_75563, undefined, t167302, uint32_t(1)); }); double top3_75569 = (4.0 + (fl_75564 * H6_75565)); double a2_75570 = ((-w_75566) / 2.0);
(void)({ const Value t167303 = P15_75562; ({ const Value t167304[] = {Value(a2_75570), Value(0.0), Value(w_75566), Value(top3_75569), wall5_75567}; invoke(t167303, NM(107), SITE(111825), t167304, uint32_t(5)); }); });
(void)({ const Value t167305 = P15_75562; ({ const Value t167306[] = {Value((a2_75570 - 1.0)), Value(0.0), Value((w_75566 + 2.0)), Value(3.6), ({ const Value t167307[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; call(mat5_75563, undefined, t167307, uint32_t(1)); })}; invoke(t167305, NM(107), SITE(111826), t167306, uint32_t(5)); }); });
(void)({ const Value t167308 = P15_75562; ({ const Value t167309[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.0), ({ const Value t167310 = K_75558; ({ const Value t167311[] = {({ const Value t167312 = K_75558; ({ const Value t167313[] = {({ const Value t167314 = get(K_75558, NM(186), SITE(111827)); ({ const Value t167315[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t167314, NM(282), SITE(111828), t167315, uint32_t(1)); }); }), G.WARM17_2661, Value((0.75 * num(get(get(K_75558, NM(186), SITE(111829)), NM(218), SITE(111830)))))}; invoke(t167312, NM(249), SITE(111831), t167313, uint32_t(3)); }); })}; invoke(t167310, NM(248), SITE(111832), t167311, uint32_t(1)); }); })}; invoke(t167308, NM(107), SITE(111833), t167309, uint32_t(5)); }); });
{ double e_75571 = 0.0;
for (; (e_75571 < fl_75564); (e_75571 = (e_75571 + 1.0))) {
{
double y_75572 = (4.0 + (e_75571 * H6_75565));
{ double q2_75573 = 0.0;
for (; (q2_75573 < 4.0); (q2_75573 = (q2_75573 + 1.0))) {
{
double x_75574 = ((a2_75570 + 1.0) + ((q2_75573 * (w_75566 - 2.0)) / 4.0)); double W9_75575 = (((w_75566 - 2.0) / 4.0) - 1.0);
(void)({ const Value t167318 = P15_75562; ({ const Value t167319[] = {Value(x_75574), Value((y_75572 + 0.1)), Value(W9_75575), Value(2.3), ({ const Value t167320[] = {K_75558, ({ const Value t167321[] = {get(i_75559, NM(131), SITE(111834)), Value(e_75571), Value(q2_75573)}; call(G.hash_228, undefined, t167321, uint32_t(3)); })}; call(G.pane3_2426, undefined, t167320, uint32_t(2)); }), Value(false)}; invoke(t167318, NM(107), SITE(111835), t167319, uint32_t(6)); }); });
}
} }
(void)({ const Value t167322 = P15_75562; ({ const Value t167323[] = {Value((a2_75570 - 0.8)), Value((y_75572 - 0.16)), Value((w_75566 + 1.6)), Value(0.3), band6_75568}; invoke(t167322, NM(107), SITE(111836), t167323, uint32_t(5)); }); });
if (less(get(P15_75562, NM(250), SITE(111837)), Value(3.0), 1)) {
(void)({ const Value t167324 = P15_75562; ({ const Value t167325[] = {listed({listed({listed({Value((a2_75570 - 0.7)), Value((y_75572 + 0.9))}), listed({Value(((a2_75570 + w_75566) + 0.7)), Value((y_75572 + 0.9))})})}), ({ const Value t167326 = K_75558; ({ const Value t167327[] = {get(K_75558, NM(48), SITE(111838)), Value(0.5)}; invoke(t167326, NM(248), SITE(111839), t167327, uint32_t(2)); }); }), Value(0.7)}; invoke(t167324, NM(261), SITE(111840), t167325, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t167328 = P15_75562; ({ const Value t167329[] = {Value((a2_75570 + (w_75566 * 0.3))), Value(top3_75569), Value((w_75566 * 0.4)), Value(3.4), wall5_75567}; invoke(t167328, NM(107), SITE(111841), t167329, uint32_t(5)); }); });
(void)({ const Value t167330 = P15_75562; ({ const Value t167331[] = {Value((a2_75570 - 0.5)), Value((top3_75569 - 0.1)), Value((w_75566 + 1.0)), Value(0.7), band6_75568}; invoke(t167330, NM(107), SITE(111842), t167331, uint32_t(5)); }); });
if (less(({ const Value t167332[] = {Value(4.0)}; call(r_75561, undefined, t167332, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t167333[] = {K_75558, P15_75562, ({ Value t167334 = listed({TX(8334), TX(8335), TX(8336), TX(8337)}); element(t167334, Jmod(num(get(i_75559, NM(131), SITE(111843))), 4.0)); }), Value(0.0), Value((top3_75569 + 1.0)), Value(1.5), ({ const Value t167335 = K_75558; ({ const Value t167336[] = {listed({Value(74.0), Value(66.0), Value(74.0)}), ({ Value t167338 = G.NEON3_2422; element(t167338, ({ Value t167337 = G.TUBES_2666; element(t167337, Jmod(num(get(i_75559, NM(131), SITE(111844))), 7.0)); })); }), get(get(K_75558, NM(186), SITE(111845)), NM(218), SITE(111846))}; invoke(t167335, NM(249), SITE(111847), t167336, uint32_t(3)); }); })}; call(G.neonText2_2430, undefined, t167333, uint32_t(7)); });
}
(void)({ const Value t167339[] = {K_75558, P15_75562, listed({listed({Value(a2_75570), Value((top3_75569 + 0.6))}), listed({Value((a2_75570 + w_75566)), Value((top3_75569 + 0.6))})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_2482, undefined, t167339, uint32_t(4)); });
for (Walk t167340(listed({listed({Value((a2_75570 - 5.0)), Value(9.0)}), listed({Value((a2_75570 - 2.4)), Value(7.4)}), listed({Value(((a2_75570 + w_75566) + 3.0)), Value(8.6)})})); t167340.next();) { const Value t167341 = listOf(t167340.now()); Value x_75576 = element(t167341, 0.0); Value h4_75577 = element(t167341, 1.0);
(void)({ double t167343 = double(i32(num(add(get(i_75559, NM(131), SITE(111848)), x_75576))) | i32(0.0)); f3015(K_75558, P15_75562, x_75576, h4_75577, Value(t167343), ({ const Value t167342[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_75563, undefined, t167342, uint32_t(1)); }), undefined); });
}
return undefined;
}
// cruiser 84560
Value w12327(const Call& c) { Globals& G = *now_; (void)c;     Value K_75618 = c[0]; Value i_75619 = c[1]; Value T5_75620 = c[2]; 
const Value t167475 = T5_75620; needObject(t167475); Value r_75621 = get(t167475, NM(152), SITE(111925)); const Value t167479 = listOf(({ const Value t167476[] = {({ Value t167478 = get(K_75618, NM(148), SITE(111926)); add(t167478, Value((num(({ const Value t167477[] = {Value(2.0)}; call(r_75621, undefined, t167477, uint32_t(1)); })) * 1200.0))); }), Value(7.0), Value(1400.0), Value(300.0)}; call(G.lap_2225, undefined, t167476, uint32_t(4)); })); Value u_75622 = element(t167479, 0.0); Value off3_75623 = element(t167479, 1.0); Value h4_75624 = element(t167479, 2.0); Value z_75625 = add(get(i_75619, NM(133), SITE(111927)), off3_75623); double m3_75626 = Jmax(({ Value t167480 = get(K_75618, NM(196), SITE(111928)); (num(t167480) / num(add(z_75625, get(K_75618, NM(300), SITE(111929))))); }), 0.05); Value P15_75627 = ({ const Value t167481[] = {K_75618, ({ const Value t167482 = K_75618; ({ const Value t167483[] = {add(get(i_75619, NM(77), SITE(111930)), u_75622), z_75625}; invoke(t167482, NM(311), SITE(111931), t167483, uint32_t(2)); }); }), add(({ const Value t167484 = K_75618; ({ const Value t167485[] = {Value(0.0), z_75625}; invoke(t167484, NM(312), SITE(111932), t167485, uint32_t(2)); }); }), Value(0.5)), Value((m3_75626 * 1.25)), get(T5_75620, NM(48), SITE(111933)), ({ const Value t167486[] = {h4_75624, Value(0.14)}; call(G.broad_2227, undefined, t167486, uint32_t(2)); })}; call(G.pen5_2427, undefined, t167481, uint32_t(6)); }); const Value t167487 = K_75618; needObject(t167487); Value c2_75628 = get(t167487, NM(154), SITE(111934)); Value q2_75629 = ({ const Value t167488 = T5_75620; ({ const Value t167489[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; invoke(t167488, NM(255), SITE(111935), t167489, uint32_t(1)); }); });
if ((({ double t167495 = ({ Value t167494 = ({ const Value t167490 = P15_75627; ({ const Value t167491[] = {Value(170.0)}; invoke(t167490, NM(108), SITE(111936), t167491, uint32_t(1)); }); }); Jmax(num(t167494), num(({ const Value t167492 = P15_75627; ({ const Value t167493[] = {Value((-170.0))}; invoke(t167492, NM(108), SITE(111937), t167493, uint32_t(1)); }); }))); }); less(Value(t167495), get(get(K_75618, NM(107), SITE(111938)), NM(7), SITE(111939)), 0); }) || ({ double t167501 = ({ Value t167500 = ({ const Value t167496 = P15_75627; ({ const Value t167497[] = {Value(170.0)}; invoke(t167496, NM(108), SITE(111940), t167497, uint32_t(1)); }); }); Jmin(num(t167500), num(({ const Value t167498 = P15_75627; ({ const Value t167499[] = {Value((-170.0))}; invoke(t167498, NM(108), SITE(111941), t167499, uint32_t(1)); }); }))); }); less(Value(t167501), get(K_75618, NM(315), SITE(111942)), 1); }))) {
return undefined;
}
(void)({ const double t167502 = 0.8; set(c2_75628, NM(177), Value(t167502), SITE(111943)); t167502; });
(void)({ const Value t167503 = P15_75627; ({ const Value t167504[] = {listed({listed({Value((-150.0)), Value(0.0)}), listed({Value((-152.0)), Value(14.0)}), listed({Value(120.0), Value(14.0)}), listed({Value(168.0), Value(17.0)}), listed({Value(146.0), Value(0.0)})}), q2_75629}; invoke(t167503, NM(501), SITE(111944), t167504, uint32_t(2)); }); });
(void)({ const Value t167505 = P15_75627; ({ const Value t167506[] = {listed({listed({Value((-146.0)), Value(14.0)}), listed({Value((-140.0)), Value(40.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(84.0), Value(32.0)}), listed({Value(96.0), Value(32.0)}), listed({Value(108.0), Value(22.0)}), listed({Value(124.0), Value(14.0)})}), q2_75629}; invoke(t167505, NM(260), SITE(111945), t167506, uint32_t(2)); }); });
(void)({ const Value t167507 = P15_75627; ({ const Value t167508[] = {Value((-120.0)), Value(40.0), Value(130.0), Value(6.0), q2_75629}; invoke(t167507, NM(107), SITE(111946), t167508, uint32_t(5)); }); });
(void)({ const Value t167509 = P15_75627; ({ const Value t167510[] = {listed({listed({Value((-70.0)), Value(46.0)}), listed({Value((-64.0)), Value(60.0)}), listed({Value((-44.0)), Value(60.0)}), listed({Value((-40.0)), Value(46.0)})}), ({ const Value t167511 = T5_75620; ({ const Value t167512[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t167511, NM(255), SITE(111947), t167512, uint32_t(1)); }); })}; invoke(t167509, NM(260), SITE(111948), t167510, uint32_t(2)); }); });
(void)({ const Value t167513 = P15_75627; ({ const Value t167514[] = {Value(20.0), Value(40.0), Value(14.0), Value(4.0), q2_75629}; invoke(t167513, NM(107), SITE(111949), t167514, uint32_t(5)); }); });
(void)({ const Value t167515 = P15_75627; ({ const Value t167516[] = {({ const Value t167517 = listed({Value(18.0), Value(23.0), Value(28.0), Value(33.0)}); ({ const Value t167518[] = {Value(function(w12328, "", 1, {}, 2))}; invoke(t167517, NM(16), SITE(111950), t167518, uint32_t(1)); }); }), ({ const Value t167519 = K_75618; ({ const Value t167520[] = {get(K_75618, NM(48), SITE(111951)), Value(0.45)}; invoke(t167519, NM(248), SITE(111952), t167520, uint32_t(2)); }); }), Value(0.7)}; invoke(t167515, NM(261), SITE(111953), t167516, uint32_t(3)); }); });
(void)({ const Value t167521 = P15_75627; ({ const Value t167522[] = {Value((-148.0)), Value(3.0), Value(270.0), Value(1.6), ({ const Value t167523 = T5_75620; ({ const Value t167524[] = {listed({Value(58.0), Value(108.0), Value(146.0)})}; invoke(t167523, NM(255), SITE(111954), t167524, uint32_t(1)); }); }), Value(false)}; invoke(t167521, NM(107), SITE(111955), t167522, uint32_t(6)); }); });
if (less(get(get(K_75618, NM(186), SITE(111956)), NM(218), SITE(111957)), Value(0.01), 1)) {
{ double y_75631 = 0.0;
for (; (y_75631 < 6.0); (y_75631 = (y_75631 + 1.0))) {
{ double x_75632 = 0.0;
for (; (x_75632 < 34.0); (x_75632 = (x_75632 + 1.0))) {
{
double on13_75633 = ({ Value t167531 = ({ const Value t167527 = get(K_75618, NM(186), SITE(111958)); ({ const Value t167528[] = {({ const Value t167529[] = {get(i_75619, NM(131), SITE(111959)), Value(x_75632), Value(y_75631)}; call(G.hash_228, undefined, t167529, uint32_t(3)); }), Value(0.05), Value(0.5), Value(0.1)}; invoke(t167527, NM(126), SITE(111960), t167528, uint32_t(4)); }); }); (num(t167531) * (less(({ const Value t167530[] = {Value(x_75632), Value(y_75631), get(i_75619, NM(131), SITE(111961))}; call(G.hash_228, undefined, t167530, uint32_t(3)); }), Value(0.8), 0) ? 1.0 : 0.0)); });
if ((on13_75633 > 0.02)) {
{
(void)({ const Value t167534 = ({ const Value t167532 = K_75618; ({ const Value t167533[] = {G.WARM17_2661, Value((0.9 * on13_75633))}; invoke(t167532, NM(248), SITE(111962), t167533, uint32_t(2)); }); }); set(c2_75628, NM(25), t167534, SITE(111963)); t167534; });
(void)({ const Value t167535 = c2_75628; ({ const Value t167536[] = {({ const Value t167537 = P15_75627; ({ const Value t167538[] = {Value(((-136.0) + (x_75632 * 6.6)))}; invoke(t167537, NM(108), SITE(111964), t167538, uint32_t(1)); }); }), ({ const Value t167539 = P15_75627; ({ const Value t167540[] = {Value((17.0 + (y_75631 * 4.6)))}; invoke(t167539, NM(256), SITE(111965), t167540, uint32_t(1)); }); }), Value(1.1), Value(1.0)}; invoke(t167535, NM(44), SITE(111966), t167536, uint32_t(4)); }); });
}
}
}
} }
} }
}
if (less(get(get(K_75618, NM(186), SITE(111967)), NM(218), SITE(111968)), Value(0.2), 1)) {
(void)({ const Value t167541[] = {K_75618, ({ const Value t167542 = P15_75627; ({ const Value t167543[] = {Value(0.0)}; invoke(t167542, NM(108), SITE(111969), t167543, uint32_t(1)); }); }), ({ const Value t167544 = P15_75627; ({ const Value t167545[] = {Value(24.0)}; invoke(t167544, NM(256), SITE(111970), t167545, uint32_t(1)); }); }), Value((150.0 * m3_75626)), G.WARM17_2661, Value((0.22 * num(get(get(K_75618, NM(186), SITE(111971)), NM(218), SITE(111972)))))}; call(G.glow3_2428, undefined, t167541, uint32_t(6)); });
}
(void)({ const double t167546 = 1.0; set(c2_75628, NM(45), Value(t167546), SITE(111973)); t167546; });
return undefined;
}
// evac 85708
Value w12427(const Call& c) { Globals& G = *now_; (void)c;     Value K_76450 = c[0]; Value q2_76451 = c[1]; Value T5_76452 = c[2]; 
Value P15_76453 = ({ const Value t170176[] = {K_76450, T5_76452}; call(G.small6_2672, undefined, t170176, uint32_t(2)); }); const Value t170177 = K_76450; needObject(t170177); Value c2_76454 = get(t170177, NM(154), SITE(113579));
(void)({ const Value t170178 = P15_76453; ({ const Value t170179[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.0)})})}), ({ const Value t170180 = T5_76452; ({ const Value t170181[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t170180, NM(176), SITE(113580), t170181, uint32_t(1)); }); }), Value(1.7)}; invoke(t170178, NM(261), SITE(113581), t170179, uint32_t(3)); }); });
(void)({ const Value t170182 = P15_76453; ({ const Value t170183[] = {Value((-0.75)), Value(1.7), Value(1.5), Value(1.6), ({ const Value t170184 = T5_76452; ({ const Value t170185[] = {listed({Value(52.0), Value(92.0), Value(150.0)})}; invoke(t170184, NM(176), SITE(113582), t170185, uint32_t(1)); }); })}; invoke(t170182, NM(107), SITE(113583), t170183, uint32_t(5)); }); });
(void)({ const Value t170186 = c2_76454; invoke(t170186, NM(174), SITE(113584), nullptr, uint32_t(0)); });
(void)({ const Value t170187 = c2_76454; ({ const Value t170188[] = {({ const Value t170189 = P15_76453; ({ const Value t170190[] = {Value(0.0)}; invoke(t170189, NM(108), SITE(113585), t170190, uint32_t(1)); }); }), ({ const Value t170191 = P15_76453; ({ const Value t170192[] = {Value(2.75)}; invoke(t170191, NM(256), SITE(113586), t170192, uint32_t(1)); }); }), Value((0.34 * num(get(P15_76453, NM(250), SITE(113587))))), Value(0.0), Value(G.TAU43_2659)}; invoke(t170187, NM(190), SITE(113588), t170188, uint32_t(5)); }); });
(void)({ const Value t170195 = ({ const Value t170193 = K_76450; ({ const Value t170194[] = {G.WHITE16_2660, Value(0.95)}; invoke(t170193, NM(248), SITE(113589), t170194, uint32_t(2)); }); }); set(c2_76454, NM(173), t170195, SITE(113590)); t170195; });
(void)({ const double t170196 = Jmax(1.0, (0.09 * num(get(P15_76453, NM(250), SITE(113591))))); set(c2_76454, NM(177), Value(t170196), SITE(113592)); t170196; });
(void)({ const Value t170197 = c2_76454; invoke(t170197, NM(178), SITE(113593), nullptr, uint32_t(0)); });
(void)({ const double t170198 = 0.9; set(c2_76454, NM(177), Value(t170198), SITE(113594)); t170198; });
(void)({ const Value t170199 = P15_76453; ({ const Value t170200[] = {TX(8420), Value(0.0), Value(2.1), Value(0.2), ({ const Value t170201 = K_76450; ({ const Value t170202[] = {G.WHITE16_2660, Value(0.95)}; invoke(t170201, NM(248), SITE(113595), t170202, uint32_t(2)); }); })}; invoke(t170199, NM(37), SITE(113596), t170200, uint32_t(5)); }); });
(void)({ const Value t170203 = P15_76453; ({ const Value t170204[] = {TX(8421), Value(0.0), Value(1.84), Value(0.22), ({ const Value t170205 = K_76450; ({ const Value t170206[] = {G.WHITE16_2660, Value(0.95)}; invoke(t170205, NM(248), SITE(113597), t170206, uint32_t(2)); }); })}; invoke(t170203, NM(37), SITE(113598), t170204, uint32_t(5)); }); });
return undefined;
}
// function 85745
Value w12433(const Call& c) { (void)c;   const Value T5_76483 = c.fn->held_()[0];  Value q22_76491 = c[0]; 
return ({ const Value t170290 = T5_76483; ({ const Value t170291[] = {q22_76491}; invoke(t170290, NM(176), SITE(113662), t170291, uint32_t(1)); }); });
}
// low5 86377
Value w12487(const Call& c) { Globals& G = *now_; (void)c;     Value w_76779 = c[0]; Value X_76780 = c[1]; 
if (!truthy(({ Value t171070; t171070 = ({ const Value t171071 = w_76779; if (t171071.none()) goto L171069; get(t171071, NM(74), SITE(114198)); }); L171069: t171070; }))) {
return Value(0.0);
}
Value m3_76781 = ({ const Value t171072 = G.LOW6_2751; ({ const Value t171073[] = {w_76779}; invoke(t171072, NM(191), SITE(114199), t171073, uint32_t(1)); }); });
if (!truthy(m3_76781)) {
(void)({ const Value t171074 = G.LOW6_2751; ({ const Value t171075[] = {w_76779, (m3_76781 = construct(global(NM(412), SITE(114200)), nullptr, uint32_t(0)))}; invoke(t171074, NM(194), SITE(114201), t171075, uint32_t(2)); }); });
}
double k_76782 = std::floor((num(X_76780) / 2000.0));
Value l_76783 = ({ const Value t171076 = m3_76781; ({ const Value t171077[] = {Value(k_76782)}; invoke(t171076, NM(191), SITE(114202), t171077, uint32_t(1)); }); });
if (!truthy(l_76783)) {
{
if (less(get(m3_76781, NM(192), SITE(114203)), Value(60.0), 1)) {
(void)({ const Value t171078 = m3_76781; invoke(t171078, NM(193), SITE(114204), nullptr, uint32_t(0)); });
}
(void)({ const Value t171079 = m3_76781; ({ const Value t171080[] = {Value(k_76782), (l_76783 = ({ const Value t171085 = ({ const Value t171083 = ({ const Value t171081 = w_76779; ({ const Value t171082[] = {Value(((k_76782 * 2000.0) - 300.0)), Value(((k_76782 * 2000.0) + 2300.0)), TX(194)}; invoke(t171081, NM(74), SITE(114205), t171082, uint32_t(3)); }); }); ({ const Value t171084[] = {Value(function(w12488, "", 1, {}, 2))}; invoke(t171083, NM(52), SITE(114206), t171084, uint32_t(1)); }); }); ({ const Value t171086[] = {Value(function(w12489, "", 1, {}, 2))}; invoke(t171085, NM(16), SITE(114207), t171086, uint32_t(1)); }); }))}; invoke(t171079, NM(194), SITE(114208), t171080, uint32_t(2)); }); });
}
}
double o_76784 = 0.0;
for (Walk t171087(l_76783); t171087.next();) { const Value t171088 = listOf(t171087.now()); Value s2_76787 = element(t171088, 0.0); Value W9_76788 = element(t171088, 1.0);
(void)(o_76784 = ({ double t171090 = o_76784; Jmax(t171090, (1.0 - num(({ const Value t171089[] = {Value(std::fabs((num(X_76780) - num(s2_76787)))), W9_76788, add(W9_76788, Value(55.0))}; call(G.ease_227, undefined, t171089, uint32_t(3)); })))); }));
}
return Value(o_76784);
}
// function 88361
Value w12643(const Call& c) { (void)c;   const double n3_77864 = num(c.fn->held_()[0]); const Value K_77860 = c.fn->held_()[1]; const Value q2_77861 = c.fn->held_()[2]; const double dir_77863 = num(c.fn->held_()[3]); const Value u_77865 = c.fn->held_()[4]; const Value T5_77862 = c.fn->held_()[5];   
{ double e_77867 = 0.0;
for (; (e_77867 < n3_77864); (e_77867 = (e_77867 + 1.0))) {
(void)({ Value t174473 = ({ Value t174469 = get(q2_77861, NM(77), SITE(115989)); add(t174469, Value((dir_77863 * (num(u_77865) - (e_77867 * 3.6))))); }); Value t174474 = ({ Value t174470 = get(q2_77861, NM(133), SITE(115990)); add(t174470, Value((double(i32(e_77867) & i32(1.0)) * 1.2))); }); Value t174475 = ({ Value t174471 = get(q2_77861, NM(135), SITE(115991)); add(t174471, Value(e_77867)); }); f3089(K_77860, t174473, t174474, t174475, dir_77863, ({ double t174472 = (num(u_77865) * 1.3); (t174472 + e_77867); }), T5_77862, false); });
} }
return undefined;
}
// place3 89742
Value w12753(const Call& c) { Globals& G = *now_; (void)c;     Value g_78171 = c[0]; Value t_78172 = c[1]; 
double q2_78173 = (num(t_78172) - num(get(g_78171, NM(147), SITE(116380))));
return listed({({ Value t175067 = get(g_78171, NM(108), SITE(116381)); add(t175067, Value((num(get(g_78171, NM(7), SITE(116382))) * q2_78173))); }), Value(Jmax(0.0, ({ double t175068 = (num(get(g_78171, NM(8), SITE(116383))) * q2_78173); (t175068 - (((G.G8_2828 / 2.0) * q2_78173) * q2_78173)); })))});
}
// function 89802
Value w12764(const Call& c) { (void)c;      
return Value(0.0);
}
// airAt 90099
Value w12785(const Call& c) { Globals& G = *now_; (void)c;     Value w_78280 = c[0]; Value s2_78281 = c[1]; 
return Value(!!truthy(({ const Value t175232[] = {w_78280, s2_78281}; call(G.roofOver_2860, undefined, t175232, uint32_t(2)); })));
}
// garden 90879
Value w12872(const Call& c) { (void)c;     Value r_78806 = c[0]; 
return Value((less(r_78806, Value(0.45), 0) ? 8.0 : 5.2));
}
// PY 94273
Value w13061(const Call& c) { (void)c;   const Value S37_79441 = c.fn->held_()[0];  Value y_79445 = c[0]; 
return Value(((-num(y_79445)) * num(S37_79441)));
}
// way 97417
Value w13317(const Call& c) { Globals& G = *now_; (void)c;     Value time_80880 = c[0]; Value v_80881 = c[1]; Value len2_80882 = c[2]; Value t181134 = c[3]; if (t181134.undef()) t181134 = Value(0.0); Value off3_80883 = t181134; Value t181135 = c[4]; if (t181135.undef()) t181135 = Value(6.0); Value r_80884 = t181135; 
double u_80885 = Jmod(num(add(Value(Jmod(num(add(Value((num(time_80880) * num(v_80881))), off3_80883)), num(len2_80882))), len2_80882)), num(len2_80882));
return listed({Value((u_80885 - (num(len2_80882) / 2.0))), ({ const Value t181136[] = {Value(u_80885), Value(0.0), len2_80882, r_80884}; call(G.fadeAt_3207, undefined, t181136, uint32_t(4)); })});
}
// low9 99719
double f13404(Value x_81356, Box* l_81348) { Globals& G = *now_; 
Value e_81357 = ({ const Value t181907[] = {Value(((num(x_81356) / 100.0) + 15.0)), Value(0.0), Value(29.99)}; call(G.clamp4_224, undefined, t181907, uint32_t(3)); }); double n3_81358 = std::floor(num(e_81357));
return (({ double t181910 = ({ Value t181909 = ({ const Value t181908[] = {element(get(l_81348->v, NM(251), SITE(120171)), n3_81358), element(get(l_81348->v, NM(251), SITE(120172)), (n3_81358 + 1.0)), Value((num(e_81357) - n3_81358))}; call(G.mix3_225, undefined, t181908, uint32_t(3)); }); (num(t181909) - (num(get(l_81348->v, NM(158), SITE(120173))) * num(x_81356))); }); (t181910 - num(get(l_81348->v, NM(665), SITE(120174)))); }) - 1.0);
}
Value w13404(const Call& c) { (void)c; Box* l_81348 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f13404(c[0], l_81348)); }
// y 99959
double f13430(double u_81547, Value K_81537) { 
return ((14.0 - (5.0 * std::sin((u_81547 * M_PI)))) + (0.2 * std::sin(((num(get(K_81537, NM(148), SITE(120472))) * 0.9) + (u_81547 * 6.0)))));
}
// tetra 100514
Value w13475(const Call& c) { (void)c;     Value P15_81920 = c[0]; Value a2_81921 = c[1]; Value b_81922 = c[2]; Value q2_81923 = c[3]; Value t183706 = c[4]; if (t183706.undef()) t183706 = Value(1.0); Value k_81924 = t183706; 
(void)({ const Value t183707 = P15_81920; ({ const Value t183708[] = {listed({listed({Value((num(a2_81921) - (1.0 * num(k_81924)))), b_81922}), listed({Value((num(a2_81921) - (0.55 * num(k_81924)))), add(b_81922, Value((0.15 * num(k_81924))))}), listed({Value((num(a2_81921) - (0.25 * num(k_81924)))), add(b_81922, Value((0.8 * num(k_81924))))}), listed({Value((num(a2_81921) - (0.28 * num(k_81924)))), add(b_81922, Value((1.6 * num(k_81924))))}), listed({add(a2_81921, Value((0.28 * num(k_81924)))), add(b_81922, Value((1.6 * num(k_81924))))}), listed({add(a2_81921, Value((0.25 * num(k_81924)))), add(b_81922, Value((0.8 * num(k_81924))))}), listed({add(a2_81921, Value((0.55 * num(k_81924)))), add(b_81922, Value((0.15 * num(k_81924))))}), listed({add(a2_81921, Value((1.0 * num(k_81924)))), b_81922}), listed({add(a2_81921, Value((0.8 * num(k_81924)))), Value((num(b_81922) - (0.4 * num(k_81924))))}), listed({a2_81921, add(b_81922, Value((0.1 * num(k_81924))))}), listed({Value((num(a2_81921) - (0.8 * num(k_81924)))), Value((num(b_81922) - (0.4 * num(k_81924))))})}), q2_81923}; invoke(t183707, NM(260), SITE(121087), t183708, uint32_t(2)); }); });
return undefined;
}
// vending 100855
Value w13514(const Call& c) { Globals& G = *now_; (void)c;     Value K_82114 = c[0]; Value q2_82115 = c[1]; Value T5_82116 = c[2]; 
Value P15_82117 = ({ const Value t184055[] = {K_82114, T5_82116}; call(G.at8_3303, undefined, t184055, uint32_t(2)); }); double n3_82118 = (1.0 + double(i32((num(({ const Value t184056 = T5_82116; ({ const Value t184057[] = {Value(1.0)}; invoke(t184056, NM(152), SITE(121273), t184057, uint32_t(1)); }); })) * 2.4)) | i32(0.0))); Value f3_82119 = ({ const Value t184058[] = {K_82114}; call(G.near6_2424, undefined, t184058, uint32_t(1)); }); const Value t184059 = K_82114; needObject(t184059); Value L3_82120 = get(t184059, NM(186), SITE(121274));
(void)({ const Value t184060 = T5_82116; ({ const Value t184061[] = {get(T5_82116, NM(7), SITE(121275)), get(T5_82116, NM(8), SITE(121276)), Value((n3_82118 * 0.7))}; invoke(t184060, NM(330), SITE(121277), t184061, uint32_t(3)); }); });
(void)({ const Value t184062 = P15_82117; ({ const Value t184063[] = {Value((((-n3_82118) * 0.55) - 0.1)), Value(0.0), Value(((n3_82118 * 1.1) + 0.2)), Value(0.08), ({ const Value t184064[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; call(f3_82119, undefined, t184064, uint32_t(1)); })}; invoke(t184062, NM(107), SITE(121278), t184063, uint32_t(5)); }); });
{ double e_82121 = 0.0;
for (; (e_82121 < n3_82118); (e_82121 = (e_82121 + 1.0))) {
(void)({ double t184067 = (((-n3_82118) * 0.55) + (e_82121 * 1.1)); f3557(K_82114, P15_82117, Value(t184067), ({ Value t184066 = get(q2_82115, NM(135), SITE(121279)); add(t184066, Value(e_82121)); }), MISSING); });
} }
(void)({ const Value t184068 = P15_82117; ({ const Value t184069[] = {Value(((n3_82118 * 0.55) + 0.15)), Value(0.0), Value(0.45), Value(0.95), ({ const Value t184070[] = {listed({Value(60.0), Value(110.0), Value(170.0)})}; call(f3_82119, undefined, t184070, uint32_t(1)); })}; invoke(t184068, NM(107), SITE(121280), t184069, uint32_t(5)); }); });
(void)({ const Value t184071 = P15_82117; ({ const Value t184072[] = {Value(((n3_82118 * 0.55) + 0.27)), Value(0.72), Value(0.07), ({ const Value t184073[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_82119, undefined, t184073, uint32_t(1)); }), Value(false)}; invoke(t184071, NM(246), SITE(121281), t184072, uint32_t(5)); }); });
(void)({ const Value t184074 = P15_82117; ({ const Value t184075[] = {Value(((n3_82118 * 0.55) + 0.48)), Value(0.72), Value(0.07), ({ const Value t184076[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_82119, undefined, t184076, uint32_t(1)); }), Value(false)}; invoke(t184074, NM(246), SITE(121282), t184075, uint32_t(5)); }); });
if (less(({ const Value t184077[] = {K_82114}; call(G.eve3_3157, undefined, t184077, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t184078 = get(K_82114, NM(154), SITE(121283)); invoke(t184078, NM(31), SITE(121284), nullptr, uint32_t(0)); });
(void)({ const Value t184079 = get(K_82114, NM(154), SITE(121285)); ({ const Value t184080[] = {({ const Value t184081 = P15_82117; ({ const Value t184082[] = {Value(0.0)}; invoke(t184081, NM(108), SITE(121286), t184082, uint32_t(1)); }); }), ({ const Value t184083 = P15_82117; ({ const Value t184084[] = {Value((-0.05))}; invoke(t184083, NM(256), SITE(121287), t184084, uint32_t(1)); }); })}; invoke(t184079, NM(195), SITE(121288), t184080, uint32_t(2)); }); });
(void)({ const Value t184085 = get(K_82114, NM(154), SITE(121289)); ({ const Value t184086[] = {Value(1.0), Value(0.16)}; invoke(t184085, NM(170), SITE(121290), t184086, uint32_t(2)); }); });
(void)({ const Value t184087[] = {K_82114, Value(0.0), Value(0.0), Value((5.0 * num(get(P15_82117, NM(250), SITE(121291))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.7 * num(({ const Value t184088[] = {K_82114}; call(G.eve3_3157, undefined, t184088, uint32_t(1)); }))))}; call(G.glow3_2428, undefined, t184087, uint32_t(6)); });
(void)({ const Value t184089 = get(K_82114, NM(154), SITE(121292)); invoke(t184089, NM(38), SITE(121293), nullptr, uint32_t(0)); });
{ double e_82122 = 0.0;
for (; (e_82122 < 4.0); (e_82122 = (e_82122 + 1.0))) {
{
double a2_82123 = ({ double t184092 = ({ Value t184091 = get(K_82114, NM(148), SITE(121294)); (num(t184091) * (1.7 + (e_82122 * 0.3))); }); (t184092 + (e_82122 * 2.0)); });
(void)({ const Value t184093 = P15_82117; ({ const Value t184094[] = {Value((std::sin(a2_82123) * 1.1)), Value((2.1 + (0.3 * std::sin(((a2_82123 * 1.7) + e_82122))))), Value(0.03), ({ const Value t184095 = K_82114; ({ const Value t184096[] = {listed({Value(250.0), Value(246.0), Value(220.0)}), Value((0.7 * num(({ const Value t184097[] = {K_82114}; call(G.eve3_3157, undefined, t184097, uint32_t(1)); }))))}; invoke(t184095, NM(248), SITE(121295), t184096, uint32_t(2)); }); }), Value(false)}; invoke(t184093, NM(246), SITE(121296), t184094, uint32_t(5)); }); });
}
} }
}
}
if ((less(({ const Value t184098 = T5_82116; ({ const Value t184099[] = {Value(3.0)}; invoke(t184098, NM(152), SITE(121297), t184099, uint32_t(1)); }); }), Value(0.3), 0) && less(({ const Value t184100[] = {K_82114}; call(G.hourOf_3146, undefined, t184100, uint32_t(1)); }), Value(5.0), 1))) {
(void)({ const Value t184101 = K_82114; ({ const Value t184102[] = {Value((num(get(q2_82115, NM(77), SITE(121298))) - 0.3)), Value((num(get(q2_82115, NM(133), SITE(121299))) - 0.3)), ({ Obj* t184103 = object(3); copyInto(t184103, ({ const Value t184104 = K_82114; ({ const Value t184105[] = {get(q2_82115, NM(135), SITE(121300))}; invoke(t184104, NM(368), SITE(121301), t184105, uint32_t(1)); }); })); t184103->put(NM(138), TX(696)); t184103->put(NM(139), Value(1.0)); Value{t184103}; })}; invoke(t184101, NM(151), SITE(121302), t184102, uint32_t(3)); }); });
}
return undefined;
}
// vendrow 101227
Value w13550(const Call& c) { Globals& G = *now_; (void)c;     Value K_82389 = c[0]; Value q2_82390 = c[1]; Value T5_82391 = c[2]; 
Value P15_82392 = ({ const Value t184915[] = {K_82389, T5_82391}; call(G.at8_3303, undefined, t184915, uint32_t(2)); }); double n3_82393 = (3.0 + double(i32((num(({ const Value t184916 = T5_82391; ({ const Value t184917[] = {Value(1.0)}; invoke(t184916, NM(152), SITE(121778), t184917, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t184918 = T5_82391; ({ const Value t184919[] = {get(T5_82391, NM(7), SITE(121779)), get(T5_82391, NM(8), SITE(121780)), Value((n3_82393 * 0.55))}; invoke(t184918, NM(330), SITE(121781), t184919, uint32_t(3)); }); });
{ double e_82394 = 0.0;
for (; (e_82394 < n3_82393); (e_82394 = (e_82394 + 1.0))) {
(void)({ double t184922 = ((e_82394 - (n3_82393 / 2.0)) * 1.08); f3557(K_82389, P15_82392, Value(t184922), ({ Value t184921 = get(q2_82390, NM(135), SITE(121782)); add(t184921, Value((e_82394 * 2.0))); }), MISSING); });
} }
if (less(({ const Value t184923 = T5_82391; ({ const Value t184924[] = {Value(2.0)}; invoke(t184923, NM(152), SITE(121783), t184924, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)({ const Value t184925 = K_82389; ({ const Value t184926[] = {get(q2_82390, NM(77), SITE(121784)), Value((num(get(q2_82390, NM(133), SITE(121785))) - 0.3)), ({ Obj* t184927 = object(3); copyInto(t184927, ({ const Value t184928 = K_82389; ({ const Value t184929[] = {get(q2_82390, NM(135), SITE(121786))}; invoke(t184928, NM(368), SITE(121787), t184929, uint32_t(1)); }); })); t184927->put(NM(138), TX(696)); t184927->put(NM(139), Value(1.0)); Value{t184927}; })}; invoke(t184925, NM(151), SITE(121788), t184926, uint32_t(3)); }); });
}
return undefined;
}
// cyclepark 101241
Value w13552(const Call& c) { Globals& G = *now_; (void)c;     Value K_82400 = c[0]; Value q2_82401 = c[1]; Value T5_82402 = c[2]; 
Value P15_82403 = ({ const Value t184951[] = {K_82400, T5_82402}; call(G.at8_3303, undefined, t184951, uint32_t(2)); }); Value f3_82404 = ({ const Value t184952[] = {K_82400}; call(G.near6_2424, undefined, t184952, uint32_t(1)); }); double n3_82405 = 7.0; const Value t184953 = K_82400; needObject(t184953); Value c2_82406 = get(t184953, NM(154), SITE(121799));
(void)({ const Value t184954 = T5_82402; ({ const Value t184955[] = {get(T5_82402, NM(7), SITE(121800)), get(T5_82402, NM(8), SITE(121801)), Value(2.6)}; invoke(t184954, NM(330), SITE(121802), t184955, uint32_t(3)); }); });
{ double e_82407 = 0.0;
for (; (e_82407 < n3_82405); (e_82407 = (e_82407 + 1.0))) {
{
double a2_82408 = ((e_82407 - (n3_82405 / 2.0)) * 0.8); Value col_82409 = ({ const Value t184957[] = {({ Value t184960 = listed({listed({Value(190.0), Value(194.0), Value(196.0)}), listed({Value(60.0), Value(62.0), Value(66.0)}), listed({Value(150.0), Value(40.0), Value(50.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(60.0), Value(100.0), Value(150.0)})}); element(t184960, ({ const Value t184958[] = {({ Value t184959 = get(q2_82401, NM(135), SITE(121803)); add(t184959, Value(e_82407)); }), Value(5.0)}; call(G.mod2_3211, undefined, t184958, uint32_t(2)); })); })}; call(f3_82404, undefined, t184957, uint32_t(1)); });
(void)({ const Value t184961 = c2_82406; invoke(t184961, NM(174), SITE(121804), nullptr, uint32_t(0)); });
for (Walk t184962(listed({Value((-0.28)), Value(0.28)})); t184962.next();) { Value w_82410 = t184962.now();
{
(void)({ const Value t184963 = c2_82406; ({ const Value t184964[] = {({ Value t184967 = ({ const Value t184965 = P15_82403; ({ const Value t184966[] = {add(Value(a2_82408), w_82410)}; invoke(t184965, NM(108), SITE(121805), t184966, uint32_t(1)); }); }); add(t184967, Value((0.2 * num(get(P15_82403, NM(250), SITE(121806)))))); }), ({ const Value t184968 = P15_82403; ({ const Value t184969[] = {Value(0.33)}; invoke(t184968, NM(256), SITE(121807), t184969, uint32_t(1)); }); })}; invoke(t184963, NM(181), SITE(121808), t184964, uint32_t(2)); }); });
(void)({ const Value t184970 = c2_82406; ({ const Value t184971[] = {({ const Value t184972 = P15_82403; ({ const Value t184973[] = {add(Value(a2_82408), w_82410)}; invoke(t184972, NM(108), SITE(121809), t184973, uint32_t(1)); }); }), ({ const Value t184974 = P15_82403; ({ const Value t184975[] = {Value(0.33)}; invoke(t184974, NM(256), SITE(121810), t184975, uint32_t(1)); }); }), Value((0.2 * num(get(P15_82403, NM(250), SITE(121811))))), Value((0.33 * num(get(P15_82403, NM(250), SITE(121812))))), Value(0.0), Value(0.0), Value(G.TAU54_3136)}; invoke(t184970, NM(175), SITE(121813), t184971, uint32_t(7)); }); });
}
}
(void)({ const Value t184977 = ({ const Value t184976[] = {listed({Value(54.0), Value(56.0), Value(58.0)})}; call(f3_82404, undefined, t184976, uint32_t(1)); }); set(c2_82406, NM(173), t184977, SITE(121814)); t184977; });
(void)({ const double t184978 = 1.0; set(c2_82406, NM(177), Value(t184978), SITE(121815)); t184978; });
(void)({ const Value t184979 = c2_82406; invoke(t184979, NM(178), SITE(121816), nullptr, uint32_t(0)); });
(void)({ const Value t184980 = P15_82403; ({ const Value t184981[] = {listed({listed({listed({Value((a2_82408 - 0.28)), Value(0.33)}), listed({Value((a2_82408 - 0.1)), Value(0.74)}), listed({Value((a2_82408 + 0.22)), Value(0.74)}), listed({Value((a2_82408 + 0.28)), Value(0.33)})}), listed({listed({Value((a2_82408 + 0.2)), Value(0.74)}), listed({Value((a2_82408 + 0.18)), Value(1.02)}), listed({Value((a2_82408 + 0.32)), Value(1.04)})}), listed({listed({Value((a2_82408 - 0.12)), Value(0.74)}), listed({Value((a2_82408 - 0.14)), Value(0.92)}), listed({Value((a2_82408 - 0.24)), Value(0.92)})})}), col_82409, Value(1.3)}; invoke(t184980, NM(261), SITE(121817), t184981, uint32_t(3)); }); });
(void)({ const Value t184982 = P15_82403; ({ const Value t184983[] = {Value((a2_82408 + 0.22)), Value(0.72), Value(0.26), Value(0.22), ({ const Value t184984[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(f3_82404, undefined, t184984, uint32_t(1)); }), Value(false)}; invoke(t184982, NM(107), SITE(121818), t184983, uint32_t(6)); }); });
}
} }
return undefined;
}
// lavender 101703
Value w13605(const Call& c) { Globals& G = *now_; (void)c;     Value K_82739 = c[0]; Value q2_82740 = c[1]; Value T5_82741 = c[2]; 
(void)({ const Value t185978[] = {K_82739, q2_82740, T5_82741, listed({Value(142.0), Value(112.0), Value(196.0)}), Value(({ Value t185983 = ({ const Value t185979[] = {({ const Value t185980[] = {K_82739}; call(G.dayOf2_3145, undefined, t185980, uint32_t(1)); }), Value(166.0), Value(174.0)}; call(G.ease_227, undefined, t185979, uint32_t(3)); }); (num(t185983) * (1.0 - num(({ const Value t185981[] = {({ const Value t185982[] = {K_82739}; call(G.dayOf2_3145, undefined, t185982, uint32_t(1)); }), Value(198.0), Value(206.0)}; call(G.ease_227, undefined, t185981, uint32_t(3)); })))); })), Value(0.6)}; call(G.bloom2_3324, undefined, t185978, uint32_t(6)); });
return undefined;
}
// roof 101993
Value w13632(const Call& c) { Globals& G = *now_; (void)c;     Value K_82893 = c[0]; Value i_82894 = c[1]; Value B13_82895 = c[2]; Value T5_82896 = c[3]; Value box10_82897 = c[4]; 
Value own9_82898 = ({ const Value t186371[] = {i_82894, T5_82896}; call(G.lark_3330, undefined, t186371, uint32_t(2)); }); Value P15_82899 = ({ const Value t186372[] = {K_82893, ({ const Value t186373 = B13_82895; ({ const Value t186374[] = {Value(0.0)}; invoke(t186373, NM(108), SITE(122601), t186374, uint32_t(1)); }); }), ({ const Value t186375 = B13_82895; ({ const Value t186376[] = {Value(0.0)}; invoke(t186375, NM(256), SITE(122602), t186376, uint32_t(1)); }); }), get(B13_82895, NM(250), SITE(122603)), get(T5_82896, NM(254), SITE(122604))}; call(G.pen6_3148, undefined, t186372, uint32_t(5)); }); Value F6_82900 = ({ const Value t186377[] = {Value(22.0)}; call(box10_82897, undefined, t186377, uint32_t(1)); }); double y_82901 = 4.9; const Value t186378 = K_82893; needObject(t186378); Value c2_82903 = get(t186378, NM(154), SITE(122605)); Value L3_82904 = get(t186378, NM(186), SITE(122606)); Value acc_82905 = f13633(get(T5_82896, NM(892), SITE(122607)), K_82893, T5_82896);
(void)({ const Value t186379 = c2_82903; invoke(t186379, NM(174), SITE(122608), nullptr, uint32_t(0)); });
(void)({ const Value t186380 = c2_82903; ({ const Value t186381[] = {({ const Value t186382 = B13_82895; ({ const Value t186383[] = {Value((-13.0))}; invoke(t186382, NM(108), SITE(122609), t186383, uint32_t(1)); }); }), ({ const Value t186384 = B13_82895; ({ const Value t186385[] = {Value(y_82901)}; invoke(t186384, NM(256), SITE(122610), t186385, uint32_t(1)); }); })}; invoke(t186380, NM(181), SITE(122611), t186381, uint32_t(2)); }); });
(void)({ const Value t186386 = c2_82903; ({ const Value t186387[] = {({ const Value t186388 = B13_82895; ({ const Value t186389[] = {Value(13.0)}; invoke(t186388, NM(108), SITE(122612), t186389, uint32_t(1)); }); }), ({ const Value t186390 = B13_82895; ({ const Value t186391[] = {Value(y_82901)}; invoke(t186390, NM(256), SITE(122613), t186391, uint32_t(1)); }); })}; invoke(t186386, NM(180), SITE(122614), t186387, uint32_t(2)); }); });
(void)({ const Value t186392 = c2_82903; ({ const Value t186393[] = {({ const Value t186394 = F6_82900; ({ const Value t186395[] = {Value(13.0)}; invoke(t186394, NM(108), SITE(122615), t186395, uint32_t(1)); }); }), ({ const Value t186396 = F6_82900; ({ const Value t186397[] = {Value(y_82901)}; invoke(t186396, NM(256), SITE(122616), t186397, uint32_t(1)); }); })}; invoke(t186392, NM(180), SITE(122617), t186393, uint32_t(2)); }); });
(void)({ const Value t186398 = c2_82903; ({ const Value t186399[] = {({ const Value t186400 = F6_82900; ({ const Value t186401[] = {Value((-13.0))}; invoke(t186400, NM(108), SITE(122618), t186401, uint32_t(1)); }); }), ({ const Value t186402 = F6_82900; ({ const Value t186403[] = {Value(y_82901)}; invoke(t186402, NM(256), SITE(122619), t186403, uint32_t(1)); }); })}; invoke(t186398, NM(180), SITE(122620), t186399, uint32_t(2)); }); });
(void)({ const Value t186404 = c2_82903; invoke(t186404, NM(179), SITE(122621), nullptr, uint32_t(0)); });
(void)({ const Value t186412 = ({ const Value t186405 = K_82893; ({ const Value t186406[] = {({ const Value t186407 = K_82893; ({ const Value t186408[] = {({ const Value t186409 = T5_82896; ({ const Value t186410[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; invoke(t186409, NM(663), SITE(122622), t186410, uint32_t(1)); }); }), listed({Value(240.0), Value(246.0), Value(255.0)}), Value((0.7 * num(({ const Value t186411[] = {K_82893}; call(G.eve3_3157, undefined, t186411, uint32_t(1)); }))))}; invoke(t186407, NM(249), SITE(122623), t186408, uint32_t(3)); }); })}; invoke(t186405, NM(248), SITE(122624), t186406, uint32_t(1)); }); }); set(c2_82903, NM(25), t186412, SITE(122625)); t186412; });
(void)({ const Value t186413 = c2_82903; invoke(t186413, NM(176), SITE(122626), nullptr, uint32_t(0)); });
(void)({ const Value t186414 = P15_82899; ({ const Value t186415[] = {Value((-13.4)), Value((y_82901 - 0.05)), Value(26.8), Value(1.1), f13633(listed({Value(240.0), Value(240.0), Value(236.0)}), K_82893, T5_82896)}; invoke(t186414, NM(107), SITE(122627), t186415, uint32_t(5)); }); });
(void)({ const Value t186416 = P15_82899; ({ const Value t186417[] = {Value((-13.4)), Value((y_82901 - 0.05)), Value(26.8), Value(0.34), acc_82905, Value(false)}; invoke(t186416, NM(107), SITE(122628), t186417, uint32_t(6)); }); });
if (truthy(own9_82898)) {
{
(void)({ const Value t186418 = P15_82899; ({ const Value t186419[] = {Value((-13.4)), Value((y_82901 + 0.29)), Value(26.8), Value(0.09), f13633(G.PERSIMMON_577, K_82893, T5_82896), Value(false)}; invoke(t186418, NM(107), SITE(122629), t186419, uint32_t(6)); }); });
(void)({ const Value t186420 = P15_82899; ({ const Value t186421[] = {Value((-3.0)), Value((y_82901 + 0.02)), Value(6.0), Value(0.98), acc_82905, Value(false)}; invoke(t186420, NM(107), SITE(122630), t186421, uint32_t(6)); }); });
(void)({ const Value t186422 = P15_82899; ({ const Value t186423[] = {TX(6580), Value(0.0), Value((y_82901 + 0.22)), Value(0.72), ({ const Value t186424 = K_82893; ({ const Value t186425[] = {(less(({ const Value t186428[] = {K_82893}; call(G.eve3_3157, undefined, t186428, uint32_t(1)); }), Value(0.4), 1) ? G.WHITE24_3137 : ({ const Value t186426 = L3_82904; ({ const Value t186427[] = {G.WHITE24_3137}; invoke(t186426, NM(282), SITE(122631), t186427, uint32_t(1)); }); })), Value(0.98)}; invoke(t186424, NM(248), SITE(122632), t186425, uint32_t(2)); }); })}; invoke(t186422, NM(37), SITE(122633), t186423, uint32_t(5)); }); });
}
}
for (Walk t186429(({ Arr* t186431 = array(3); t186431->push(listed({Value((-8.0)), TX(8820), listed({Value(214.0), Value(48.0), Value(44.0)})})); spread(t186431, (truthy(own9_82898) ? Value(array()) : listed({listed({Value(0.0), TX(8821), listed({Value(214.0), Value(160.0), Value(30.0)})})}))); t186431->push(listed({Value(8.0), TX(8822), listed({Value(44.0), Value(140.0), Value(80.0)})})); Value{t186431}; })); t186429.next();) { const Value t186430 = listOf(t186429.now()); Value a2_82907 = element(t186430, 0.0); Value t_82908 = element(t186430, 1.0); Value q2_82909 = element(t186430, 2.0);
(void)({ const Value t186432 = P15_82899; ({ const Value t186433[] = {t_82908, a2_82907, Value((y_82901 + 0.42)), Value(0.46), ({ const Value t186434 = K_82893; ({ const Value t186435[] = {(less(({ const Value t186440[] = {K_82893}; call(G.eve3_3157, undefined, t186440, uint32_t(1)); }), Value(0.4), 1) ? ({ const Value t186436 = K_82893; ({ const Value t186437[] = {q2_82909, G.WHITE24_3137, Value(0.1)}; invoke(t186436, NM(249), SITE(122634), t186437, uint32_t(3)); }); }) : ({ const Value t186438 = L3_82904; ({ const Value t186439[] = {q2_82909}; invoke(t186438, NM(282), SITE(122635), t186439, uint32_t(1)); }); })), Value(0.96)}; invoke(t186434, NM(248), SITE(122636), t186435, uint32_t(2)); }); })}; invoke(t186432, NM(37), SITE(122637), t186433, uint32_t(5)); }); });
}
if (less(({ const Value t186441[] = {K_82893}; call(G.eve3_3157, undefined, t186441, uint32_t(1)); }), Value(0.01), 1)) {
{
(void)({ const Value t186446 = ({ const Value t186442 = K_82893; ({ const Value t186443[] = {listed({Value(242.0), Value(248.0), Value(255.0)}), Value((0.9 * num(({ const Value t186444[] = {({ const Value t186445[] = {K_82893}; call(G.eve3_3157, undefined, t186445, uint32_t(1)); }), Value(0.0), Value(0.5)}; call(G.ease_227, undefined, t186444, uint32_t(3)); }))))}; invoke(t186442, NM(248), SITE(122638), t186443, uint32_t(2)); }); }); set(c2_82903, NM(25), t186446, SITE(122639)); t186446; });
{ double e_82910 = (-11.0);
for (; (e_82910 <= 11.0); (void)(e_82910 = (e_82910 + 3.2))) {
(void)({ const Value t186448 = c2_82903; ({ const Value t186449[] = {({ const Value t186450 = B13_82895; ({ const Value t186451[] = {Value(e_82910)}; invoke(t186450, NM(108), SITE(122640), t186451, uint32_t(1)); }); }), ({ const Value t186452 = B13_82895; ({ const Value t186453[] = {Value((y_82901 - 0.12))}; invoke(t186452, NM(256), SITE(122641), t186453, uint32_t(1)); }); }), Value((1.7 * num(get(B13_82895, NM(250), SITE(122642))))), Value(1.7)}; invoke(t186448, NM(44), SITE(122643), t186449, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// road5 102049
Value w13639(const Call& c) { Globals& G = *now_; (void)c;     Value K_82932 = c[0]; Value o_82933 = c[1]; 
(void)({ const Value t186494[] = {K_82932, o_82933}; call(G.centre_6894, undefined, t186494, uint32_t(2)); });
(void)f3624(K_82932, o_82933);
(void)f3633(K_82932);
return undefined;
}
// species 102477
Value w13679(const Call& c) { (void)c;     Value r_83072 = c[0]; 
return (less(r_83072, Value(0.5), 0) ? listed({TX(2372), Value(12.0), Value(22.0)}) : (less(r_83072, Value(0.78), 0) ? listed({TX(8660), Value(7.0), Value(13.0)}) : (less(r_83072, Value(0.9), 0) ? listed({TX(8661), Value(8.0), Value(13.0)}) : listed({TX(2355), Value(5.0), Value(8.0)}))));
}
// lead 104880
Value f13833(Value x_83806, Value W9_83796) { Globals& G = *now_; 
return ({ const Value t187907[] = {Value(6.8), Value(9.2), Value(({ double t187909 = (num(x_83806) - num(get(W9_83796, NM(6), SITE(123560)))); (t187909 / ({ Value t187908 = get(W9_83796, NM(608), SITE(123561)); (num(t187908) - num(get(W9_83796, NM(6), SITE(123562)))); })); }))}; call(G.mix3_225, undefined, t187907, uint32_t(3)); });
}
// P15 106903
Value f13971(Value i_84639, Value y_84640, Value X_84630, Value r_84634, Value d_84631) { 
return listed({add(X_84630, Value((std::cos((((num(i_84639) * M_PI) / 4.0) + 0.39)) * num(r_84634)))), y_84640, add(d_84631, Value((std::sin((((num(i_84639) * M_PI) / 4.0) + 0.39)) * num(r_84634))))});
}
// drums 107391
Value w14019(const Call& c) { (void)c;   const Value lime_84966 = c.fn->held_()[0]; const Value K_84962 = c.fn->held_()[1]; const Value g_84965 = c.fn->held_()[2]; const Value a2_84963 = c.fn->held_()[3]; const Value b_84964 = c.fn->held_()[4]; const Value S37_84968 = c.fn->held_()[5];  Value A3_85023 = c[0]; Value B13_85024 = c[1]; 
return f14010(A3_85023, B13_85024, 1.7, Value(function(w14020, "", 3, {lime_84966, K_84962, B13_85024, g_84965}, 2)), a2_84963, b_84964, g_84965, S37_84968);
}
// function 109940
Value w14232(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value lats_86064 = c.fn->held_()[0]; const Value h4_86046 = c.fn->held_()[1]; const Value F6_86051 = c.fn->held_()[2]; const Value side7_86072 = c.fn->held_()[3];  Value s2_86075 = c[0]; 
return ({ const Value t192544 = lats_86064; ({ const Value t192545[] = {Value(function(w14233, "", 1, {h4_86046, F6_86051, s2_86075, side7_86072, self}, 2))}; invoke(t192544, NM(16), SITE(126152), t192545, uint32_t(1)); }); });
}
// falls 110330
Value w14344(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_86653 = c[0]; Value h4_86654 = c[1]; Value Q4_86655 = c[2]; Value l_86656 = c[3]; const Value t193197 = c[4]; needObject(t193197); Value X_86657 = get(t193197, NM(108), SITE(126530)); Value wide4_86658 = get(t193197, NM(4), SITE(126531)); Value H6_86659 = get(t193197, NM(215), SITE(126532)); Value a2_86660 = c[5]; Value b_86661 = c[6]; 
Value s2_86662 = ({ const Value t193198 = Q4_86655; ({ const Value t193199[] = {X_86657}; invoke(t193198, NM(77), SITE(126533), t193199, uint32_t(1)); }); }); const Value t193200 = k_86653; needObject(t193200); Value F6_86663 = get(t193200, NM(298), SITE(126534)); Value pt_86664 = get(t193200, NM(3190), SITE(126535));
if (((less(s2_86662, a2_86660, 0) || less(s2_86662, b_86661, 3)) || !truthy(get(self, NM(882), SITE(126536))))) {
return undefined;
}
Value f3_86665 = ({ const Value t193201[] = {s2_86662}; call(F6_86663, undefined, t193201, uint32_t(1)); }); double last4_86666 = (num(get(h4_86654, NM(153), SITE(126537))) - 34.0); double e_86667 = (num(wide4_86658) / 2.0); Value side7_86668 = get(Q4_86655, NM(109), SITE(126538)); Value col_86670 = listed({Value(206.0), Value(224.0), Value(234.0)});
for (Walk t193202(listed({listed({Value((e_86667 * 0.8)), Value(0.0), Value(0.8)}), listed({Value((e_86667 * 0.5)), Value(5.0), Value(0.5)}), listed({Value((e_86667 * 1.1)), Value(2.0), Value(0.3)})})); t193202.next();) { const Value t193203 = listOf(t193202.now()); Value d_86675 = element(t193203, 0.0); Value x_86676 = element(t193203, 1.0); Value c2_86677 = element(t193203, 2.0);
(void)({ const Value t193204 = self; ({ const Value t193205[] = {f14345(Value((-num(d_86675))), x_86676, H6_86659, pt_86664, f3_86665, side7_86668, last4_86666), f14345(d_86675, x_86676, H6_86659, pt_86664, f3_86665, side7_86668, last4_86666), ({ double t193206 = (num(d_86675) * 1.5); f14345(Value(t193206), add(x_86676, Value(3.0)), Value((-0.3)), pt_86664, f3_86665, side7_86668, last4_86666); }), ({ double t193207 = ((-num(d_86675)) * 1.5); f14345(Value(t193207), add(x_86676, Value(3.0)), Value((-0.3)), pt_86664, f3_86665, side7_86668, last4_86666); }), col_86670, c2_86677, c2_86677, Value((num(c2_86677) * 0.45)), Value((num(c2_86677) * 0.45))}; invoke(t193204, NM(862), SITE(126539), t193205, uint32_t(9)); }); });
}
return undefined;
}
// o 110360
Value w14359(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q4_86699 = c.fn->held_()[0]; const Value z_86701 = c.fn->held_()[1];  Value f3_86708 = c[0]; 
return ({ const Value t193248 = self; ({ const Value t193249[] = {get(Q4_86699, NM(109), SITE(126572)), f3_86708, z_86701}; invoke(t193248, NM(410), SITE(126573), t193249, uint32_t(3)); }); });
}
// florida 114030
Value w14560(const Call& c) { (void)c;     Value R4_87555 = c[0]; 
return (truthy(get(R4_87555, NM(1594), SITE(127828))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// florida 114034
Value w14563(const Call& c) { Globals& G = *now_; (void)c;     Value K_87558 = c[0]; Value n3_87559 = c[1]; Value l_87560 = restArgs(c, 2); 
return ({ Arr* t194824 = array(2); t194824->push(K_87558); spread(t194824, l_87560); const Value t194824r = call(G.skyline3_6633, undefined, t194824->a, uint32_t(t194824->n)); keep(t194824); t194824r; });
}
// function 114775
Value w14649(const Call& c) { (void)c;     Value q2_88010 = c[0]; 
return ({ const Value t195719 = get(q2_88010, NM(926), SITE(128564)); truthy(t195719) ? t195719 : Value(0.0); });
}
// function 114984
Value w14694(const Call& c) { (void)c;     Value v_88215 = c[0]; Value i2_88216 = c[1]; 
return add(v_88215, Value((num(i2_88216) * 7.0)));
}
// dim15 115200
Value f14744(Value c2_88379, double k_88380) { 
return listed({Value((num(element(c2_88379, 0.0)) * k_88380)), Value((num(element(c2_88379, 1.0)) * k_88380)), Value((num(element(c2_88379, 2.0)) * k_88380))});
}
// function 116267
Value w14901(const Call& c) { (void)c;   const Value g_89457 = c.fn->held_()[0];  Value K_89460 = c[0]; 
return ({ const Value t198692 = K_89460; ({ const Value t198693[] = {g_89457}; invoke(t198692, NM(963), SITE(131642), t198693, uint32_t(1)); }); });
}
// norm2 118011
Value w14976(const Call& c) { (void)c;     Value v_89781 = c[0]; 
double g_89782 = num(({ const Value t199554 = ({ const Value t199552 = global(NM(14), SITE(132446)); ({ Arr* t199553 = array(1); spread(t199553, v_89781); const Value t199553r = invoke(t199552, NM(1770), SITE(132447), t199553->a, uint32_t(t199553->n)); keep(t199553); t199553r; }); }); truthy(t199554) ? t199554 : Value(1.0); }));
return ({ const Value t199555 = v_89781; ({ const Value t199556[] = {Value(function(w14977, "", 1, {Value(g_89782)}, 2))}; invoke(t199555, NM(16), SITE(132448), t199556, uint32_t(1)); }); });
}
// first 119308
Value w15083(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90107 = c[0]; Value back5_90108 = c[1]; 
if (truthy(back5_90108)) {
(void)({ const Value t200776[] = {P15_90107, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(2555), Value(true)}; call(G.ears2_3916, undefined, t200776, uint32_t(7)); });
}
double y_90109 = 211.0;
(void)({ const Value t200777 = P15_90107; ({ const Value t200778[] = {({ const Value t200779[] = {Value((-77.0)), Value(205.0), Value(77.0), Value(209.6), Value(1.0)}; call(G.bx_3900, undefined, t200779, uint32_t(5)); }), TX(2555)}; invoke(t200777, NM(196), SITE(132809), t200778, uint32_t(2)); }); });
(void)({ const Value t200780 = P15_90107; ({ const Value t200781[] = {({ const Value t200782[] = {Value(62.0), Value(196.0), Value(66.0), Value(206.0)}; call(G.bx_3900, undefined, t200782, uint32_t(4)); }), TX(2555)}; invoke(t200780, NM(121), SITE(132810), t200781, uint32_t(2)); }); });
Value t_90110 = ({ const Value t200783[] = {Value(y_90109), Value(62.0), Value(246.0), Value(60.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_3902, undefined, t200783, uint32_t(7)); });
(void)({ const Value t200784 = P15_90107; ({ const Value t200785[] = {t_90110, listed({Value(92.0), Value(94.0), Value(84.0)})}; invoke(t200784, NM(196), SITE(132811), t200785, uint32_t(2)); }); });
(void)({ const Value t200786 = P15_90107; ({ const Value t200787[] = {t_90110, Value(y_90109), Value(248.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.14)})})}; invoke(t200786, NM(251), SITE(132812), t200787, uint32_t(4)); }); });
(void)({ const Value t200788 = P15_90107; ({ const Value t200789[] = {glue({TX(9020)}), Value(1.0), TX(1477), Value(0.5)}; invoke(t200788, NM(198), SITE(132813), t200789, uint32_t(4)); }); });
for (Walk t200790(listed({Value(36.0)})); t200790.next();) { Value x_90112 = t200790.now();
(void)({ const Value t200791 = P15_90107; ({ const Value t200792[] = {glue({TX(1694), x_90112, TX(1), Value(y_90109), TX(2547), x_90112, TX(9021)}), Value(1.8), TX(2555), Value(1.0)}; invoke(t200791, NM(1847), SITE(132814), t200792, uint32_t(4)); }); });
}
double sd_90111 = (truthy(back5_90108) ? 1.0 : (-1.0));
(void)({ const Value t200793 = P15_90107; ({ const Value t200794[] = {({ const Value t200795[] = {Value((82.0 * sd_90111)), Value(208.0), Value(6.4)}; call(G.ov_3901, undefined, t200795, uint32_t(3)); }), listed({Value(120.0), Value(116.0), Value(100.0)})}; invoke(t200793, NM(196), SITE(132815), t200794, uint32_t(2)); }); });
(void)({ const Value t200796 = P15_90107; ({ const Value t200797[] = {({ const Value t200798[] = {Value((82.0 * sd_90111)), Value(208.0), Value(6.4)}; call(G.ov_3901, undefined, t200798, uint32_t(3)); }), Value(0.6), TX(1477), Value(0.6)}; invoke(t200796, NM(198), SITE(132816), t200797, uint32_t(4)); }); });
return undefined;
}
// function 119450
Value w15093(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_90127 = c.fn->held_()[0];   
(void)({ const Value t201013 = P15_90127; ({ const Value t201014[] = {({ const Value t201015[] = {Value((-54.0)), Value(292.0), Value(54.0), Value(314.0), Value(3.0)}; call(G.bx_3900, undefined, t201015, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t201013, NM(196), SITE(132874), t201014, uint32_t(2)); }); });
for (Walk t201016(listed({Value(22.0), Value(70.0)})); t201016.next();) { Value x_90129 = t201016.now();
for (Walk t201017(listed({Value((-1.0)), Value(1.0)})); t201017.next();) { Value k_90130 = t201017.now();
(void)({ const Value t201018 = P15_90127; ({ const Value t201019[] = {({ const Value t201020[] = {Value(((num(k_90130) * num(x_90129)) - 13.0)), Value(232.0), Value(((num(k_90130) * num(x_90129)) + 13.0)), Value(262.0), Value(6.0)}; call(G.bx_3900, undefined, t201020, uint32_t(5)); }), listed({Value(20.0), Value(25.0), Value(29.0)}), Value(0.5)}; invoke(t201018, NM(196), SITE(132875), t201019, uint32_t(3)); }); });
}
}
(void)({ const Value t201021 = P15_90127; ({ const Value t201022[] = {({ const Value t201023[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(146.0), Value(4.0)}; call(G.bx_3900, undefined, t201023, uint32_t(5)); }), TX(1477), Value(0.5)}; invoke(t201021, NM(196), SITE(132876), t201022, uint32_t(3)); }); });
return undefined;
}
// function 119507
Value w15097(const Call& c) { (void)c;   const Value P15_90133 = c.fn->held_()[0];   
for (Walk t201043(listed({Value((-34.0)), Value((-2.0)), Value(24.0), Value(46.0)})); t201043.next();) { Value x_90134 = t201043.now();
(void)f4824(P15_90133, x_90134, Value((152.0 + Jmod(num(x_90134), 3.0))), Value(0.62), 0.4);
}
return undefined;
}
// function 119713
Value w15114(const Call& c) { (void)c;   const Value P15_90170 = c.fn->held_()[0]; const Value s2_90171 = c.fn->held_()[1];   
return ({ double t201282 = ((-num(s2_90171)) * 38.0); Value t201283 = listed({Value(104.0), Value(96.0), Value(68.0)}); Value t201284 = listed({Value(104.0), Value(70.0), Value(50.0)}); f4848(P15_90170, Value(t201282), Value(172.0), 1.0, t201283, t201284, ({ 0.0; undefined; }), Value(true)); });
}
// nose 120450
Value w15177(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90294 = c[0]; 
(void)f4866(P15_90294, 5.0);
(void)({ const Value t202065 = P15_90294; ({ const Value t202066[] = {({ const Value t202067[] = {Value((-122.0)), Value(134.0), Value(122.0), Value(250.0), Value(2.0)}; call(G.bx_3900, undefined, t202067, uint32_t(5)); }), TX(2577)}; invoke(t202065, NM(196), SITE(133164), t202066, uint32_t(2)); }); });
{ double y_90295 = 146.0;
for (; (y_90295 < 246.0); (void)(y_90295 = (y_90295 + 12.0))) {
(void)({ const Value t202069 = P15_90294; ({ const Value t202070[] = {glue({TX(9085), Value(y_90295), TX(9086), Value(y_90295)}), Value(1.0), TX(1477), Value(0.4)}; invoke(t202069, NM(198), SITE(133165), t202070, uint32_t(4)); }); });
} }
(void)({ const Value t202071 = P15_90294; ({ const Value t202072[] = {({ const Value t202073[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3900, undefined, t202073, uint32_t(5)); }), TX(2577)}; invoke(t202071, NM(121), SITE(133166), t202072, uint32_t(2)); }); });
(void)({ const Value t202074 = P15_90294; ({ const Value t202075[] = {({ const Value t202076[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3900, undefined, t202076, uint32_t(4)); }), TX(2555)}; invoke(t202074, NM(121), SITE(133167), t202075, uint32_t(2)); }); });
return undefined;
}
// lamps 120663
Value w15188(const Call& c) { Globals& G = *now_; (void)c;     Value P16_90319 = c[0]; 
(void)({ const Value t202179 = ({ const Value t202178[] = {Value(68.0), Value(118.0), Value(66.0), Value(90.0), Value(5.0)}; call(G.pair2_3985, undefined, t202178, uint32_t(5)); }); ({ const Value t202180[] = {P16_90319}; call(t202179, undefined, t202180, uint32_t(1)); }); });
(void)({ const Value t202181[] = {P16_90319, ({ const Value t202182[] = {Value(50.0), Value(46.0), Value(88.0), Value(52.0), Value(5.0)}; call(G.pan2_3902, undefined, t202182, uint32_t(5)); }), Value(50.0), Value(88.0)}; call(G.hole2_3925, undefined, t202181, uint32_t(4)); });
(void)({ const Value t202183[] = {P16_90319, Value(54.0), Value(86.0), Value(3.0), Value(44.0), Value(49.0), TX(2577), Value(0.5), Value(1.4)}; call(G.slats_3924, undefined, t202183, uint32_t(9)); });
(void)({ const Value t202184 = P16_90319; ({ const Value t202185[] = {({ const Value t202186[] = {Value(84.0), Value(50.0), Value(6.4)}; call(G.ov_3901, undefined, t202186, uint32_t(3)); }), TX(1477)}; invoke(t202184, NM(121), SITE(133199), t202185, uint32_t(2)); }); });
(void)f4847(P16_90319, 84.0, 50.0, 4.6);
return undefined;
}
// lid 120836
Value w15198(const Call& c) { (void)c;     Value P15_90348 = c[0]; 
Value t_90349 = TX(9106);
(void)({ const Value t202355 = P15_90348; ({ const Value t202356[] = {t_90349, listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t202355, NM(196), SITE(133256), t202356, uint32_t(2)); }); });
(void)({ const Value t202357 = P15_90348; ({ const Value t202358[] = {t_90349, Value(262.0), Value(318.0), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(1.0), TX(1628), Value(0.08)})})}; invoke(t202357, NM(251), SITE(133257), t202358, uint32_t(4)); }); });
return undefined;
}
// drawbar 121293
Value w15239(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90454 = c[0]; Value t202811 = c[1]; if (t202811.undef()) t202811 = Value(46.0); Value y_90455 = t202811; Value t202812 = c[2]; if (t202812.undef()) t202812 = Value(46.0); Value w_90456 = t202812; 
(void)({ const Value t202813 = P15_90454; ({ const Value t202814[] = {glue({TX(1694), w_90456, TX(1), add(y_90455, Value(6.0)), TX(9133), Value((num(y_90455) - 2.0))}), Value(6.0), TX(2577), Value(1.0)}; invoke(t202813, NM(1847), SITE(133400), t202814, uint32_t(4)); }); });
(void)({ const Value t202815 = P15_90454; ({ const Value t202816[] = {glue({TX(1694), w_90456, TX(1), add(y_90455, Value(3.4)), TX(9133), Value((num(y_90455) - 4.6))}), Value(1.2), TX(1477), Value(0.5)}; invoke(t202815, NM(1847), SITE(133401), t202816, uint32_t(4)); }); });
(void)({ const Value t202817 = P15_90454; ({ const Value t202818[] = {({ const Value t202819[] = {Value((-6.0)), Value((num(y_90455) - 9.0)), Value(6.0), add(y_90455, Value(7.0)), Value(3.0)}; call(G.bx_3900, undefined, t202819, uint32_t(5)); }), TX(2555)}; invoke(t202817, NM(196), SITE(133402), t202818, uint32_t(2)); }); });
(void)({ const Value t202820 = P15_90454; ({ const Value t202821[] = {({ const Value t202822[] = {Value(12.0), Value(4.0), Value(17.0), add(y_90455, Value(14.0)), Value(1.0)}; call(G.bx_3900, undefined, t202822, uint32_t(5)); }), TX(2576)}; invoke(t202820, NM(196), SITE(133403), t202821, uint32_t(2)); }); });
(void)({ const Value t202823 = P15_90454; ({ const Value t202824[] = {({ const Value t202825[] = {Value(14.5), Value(10.0), Value(4.0), Value(10.0)}; call(G.ov_3901, undefined, t202825, uint32_t(4)); }), TX(2596)}; invoke(t202823, NM(196), SITE(133404), t202824, uint32_t(2)); }); });
return undefined;
}
// front 121799
Value w15278(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90576 = c[0]; 
(void)({ const Value t203466[] = {P15_90576, listed({Value(20.0), Value(132.0)}), listed({Value(32.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_4002}; call(G.arm_4005, undefined, t203466, uint32_t(5)); });
(void)({ const Value t203467[] = {P15_90576, listed({Value(12.0), Value(82.0)}), listed({Value(24.0), Value(66.0)}), listed({Value(21.0), Value(36.0)}), G.LEA_4002}; call(G.leg_4004, undefined, t203467, uint32_t(5)); });
(void)({ const Value t203468[] = {P15_90576, Value(80.0), Value(138.0), Value(16.0), Value(23.0), G.LEA_4002}; call(G.trunk2_4006, undefined, t203468, uint32_t(6)); });
(void)({ const Value t203469 = P15_90576; ({ const Value t203470[] = {TX(9173), Value(0.8), TX(1477), Value(0.7)}; invoke(t203469, NM(198), SITE(133617), t203470, uint32_t(4)); }); });
(void)({ const Value t203471 = P15_90576; ({ const Value t203472[] = {({ const Value t203473[] = {Value(17.0), Value(54.0), Value(8.0), Value(10.0)}; call(G.ov_3901, undefined, t203473, uint32_t(4)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t203471, NM(121), SITE(133618), t203472, uint32_t(2)); }); });
(void)({ const Value t203474 = P15_90576; ({ const Value t203475[] = {({ const Value t203476[] = {Value(17.0), Value(54.0), Value(5.0), Value(6.6)}; call(G.ov_3901, undefined, t203476, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t203474, NM(121), SITE(133619), t203475, uint32_t(2)); }); });
(void)({ const Value t203477[] = {P15_90576, Value(31.0), Value(13.0)}; call(G.tyre_4001, undefined, t203477, uint32_t(3)); });
(void)({ const Value t203478 = P15_90576; ({ const Value t203479[] = {TX(9174), Value(4.6), TX(2576), Value(1.0)}; invoke(t203478, NM(1847), SITE(133620), t203479, uint32_t(4)); }); });
(void)({ const Value t203480 = P15_90576; ({ const Value t203481[] = {TX(9175), Value(1.2), TX(1477), Value(0.4)}; invoke(t203480, NM(1847), SITE(133621), t203481, uint32_t(4)); }); });
(void)({ const Value t203482 = P15_90576; ({ const Value t203483[] = {({ const Value t203484[] = {Value(6.8), Value(19.0), Value(8.0), Value(43.0), Value(0.5)}; call(G.bx_3900, undefined, t203484, uint32_t(5)); }), TX(2594)}; invoke(t203482, NM(121), SITE(133622), t203483, uint32_t(2)); }); });
(void)({ const Value t203485 = P15_90576; ({ const Value t203486[] = {({ const Value t203487[] = {Value(11.0), Value(20.0), Value(14.0), Value(27.0), Value(1.0)}; call(G.bx_3900, undefined, t203487, uint32_t(5)); }), TX(2555)}; invoke(t203485, NM(121), SITE(133623), t203486, uint32_t(2)); }); });
(void)({ const Value t203488 = P15_90576; ({ const Value t203489[] = {TX(9176), TX(1499)}; invoke(t203488, NM(196), SITE(133624), t203489, uint32_t(2)); }); });
(void)({ const Value t203490[] = {P15_90576, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_4010, undefined, t203490, uint32_t(4)); });
Value f3_90577 = ({ const Value t203491[] = {listed({Value((-12.0)), Value(78.0), Value(5.0)}), listed({Value(12.0), Value(78.0), Value(5.0)}), listed({Value(20.0), Value(98.0), Value(8.0)}), listed({Value(13.0), Value(116.0), Value(7.0)}), listed({Value((-13.0)), Value(116.0), Value(7.0)}), listed({Value((-20.0)), Value(98.0), Value(8.0)})}; call(G.pp_3899, undefined, t203491, uint32_t(6)); });
(void)({ const Value t203492 = P15_90576; ({ const Value t203493[] = {f3_90577, TX(1499)}; invoke(t203492, NM(196), SITE(133625), t203493, uint32_t(2)); }); });
(void)({ const Value t203494 = P15_90576; ({ const Value t203495[] = {f3_90577, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_3908, Value(0.4)}), listed({Value(0.5), G.SH_3908, Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t203494, NM(251), SITE(133626), t203495, uint32_t(4)); }); });
(void)({ const Value t203496 = P15_90576; ({ const Value t203497[] = {f3_90577, Value(0.6), TX(2550), Value(0.7)}; invoke(t203496, NM(198), SITE(133627), t203497, uint32_t(4)); }); });
Value s2_90578 = ({ const Value t203498[] = {listed({Value((-11.0)), Value(107.0), Value(3.0)}), listed({Value(11.0), Value(107.0), Value(3.0)}), listed({Value(10.0), Value(122.0), Value(6.0)}), listed({Value((-10.0)), Value(122.0), Value(6.0)})}; call(G.pp_3899, undefined, t203498, uint32_t(4)); });
(void)({ const Value t203499 = P15_90576; ({ const Value t203500[] = {s2_90578, G.SKY3_3910, Value(0.75)}; invoke(t203499, NM(196), SITE(133628), t203500, uint32_t(3)); }); });
(void)({ const Value t203501 = P15_90576; ({ const Value t203502[] = {s2_90578, Value(0.7), TX(2555), Value(0.9)}; invoke(t203501, NM(198), SITE(133629), t203502, uint32_t(4)); }); });
(void)({ const Value t203503 = P15_90576; ({ const Value t203504[] = {({ const Value t203505[] = {Value(0.0), Value(94.0), Value(10.6), Value(9.2)}; call(G.ov_3901, undefined, t203505, uint32_t(4)); }), TX(1477)}; invoke(t203503, NM(196), SITE(133630), t203504, uint32_t(2)); }); });
(void)({ const Value t203506 = P15_90576; ({ const Value t203507[] = {TX(202), ({ const Value t203508[] = {Value(4.6), Value(94.0), Value(4.6), Value(7.4)}; call(G.ov_3901, undefined, t203508, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t203506, NM(272), SITE(133631), t203507, uint32_t(3)); }); });
(void)({ const Value t203509 = P15_90576; ({ const Value t203510[] = {TX(1905), ({ const Value t203511[] = {Value(25.0), Value(90.0), Value(4.4), Value(2.8)}; call(G.ov_3901, undefined, t203511, uint32_t(4)); })}; invoke(t203509, NM(272), SITE(133632), t203510, uint32_t(2)); }); });
(void)({ const Value t203512 = P15_90576; ({ const Value t203513[] = {TX(9177), Value(1.4), TX(2555), Value(1.0)}; invoke(t203512, NM(1847), SITE(133633), t203513, uint32_t(4)); }); });
(void)({ const Value t203514[] = {P15_90576, Value(150.0), TX(1499), Value(1.0)}; call(G.lid2_4007, undefined, t203514, uint32_t(4)); });
return undefined;
}
// rear 121906
Value w15281(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90587 = c[0]; 
(void)({ const Value t203641 = P15_90587; ({ const Value t203642[] = {TX(9184), Value(2.4), TX(2555), Value(1.0)}; invoke(t203641, NM(198), SITE(133677), t203642, uint32_t(4)); }); });
(void)({ const Value t203643[] = {P15_90587, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim2_4000, undefined, t203643, uint32_t(4)); });
(void)({ const Value t203644 = P15_90587; ({ const Value t203645[] = {TX(9185), Value(1.8), TX(2607), Value(1.0)}; invoke(t203644, NM(1847), SITE(133678), t203645, uint32_t(4)); }); });
(void)({ const Value t203646 = P15_90587; ({ const Value t203647[] = {({ const Value t203648[] = {Value(2.0), Value(32.0), Value(7.0), Value(36.0), Value(1.0)}; call(G.bx_3900, undefined, t203648, uint32_t(5)); }), TX(2576)}; invoke(t203646, NM(121), SITE(133679), t203647, uint32_t(2)); }); });
Value sk_90588 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t203649 = P15_90587; ({ const Value t203650[] = {({ const Value t203651[] = {Value(8.0), Value(26.0), Value(20.0), Value(29.4), Value(1.0)}; call(G.bx_3900, undefined, t203651, uint32_t(5)); }), TX(2555)}; invoke(t203649, NM(196), SITE(133680), t203650, uint32_t(2)); }); });
(void)({ const Value t203652 = P15_90587; ({ const Value t203653[] = {({ const Value t203654[] = {Value((-20.0)), Value(41.0), Value((-8.0)), Value(44.4), Value(1.0)}; call(G.bx_3900, undefined, t203654, uint32_t(5)); }), TX(2555)}; invoke(t203652, NM(196), SITE(133681), t203653, uint32_t(2)); }); });
(void)({ const Value t203655 = P15_90587; ({ const Value t203656[] = {TX(9186), Value(10.4), sk_90588, Value(1.0)}; invoke(t203655, NM(198), SITE(133682), t203656, uint32_t(4)); }); });
(void)({ const Value t203657 = P15_90587; ({ const Value t203658[] = {TX(9187), Value(10.4), sk_90588, Value(1.0)}; invoke(t203657, NM(198), SITE(133683), t203658, uint32_t(4)); }); });
(void)({ const Value t203659 = P15_90587; ({ const Value t203660[] = {TX(9188), Value(3.0), TX(1477), Value(0.16)}; invoke(t203659, NM(198), SITE(133684), t203660, uint32_t(4)); }); });
(void)({ const Value t203661 = P15_90587; ({ const Value t203662[] = {TX(9189), Value(3.0), TX(1477), Value(0.16)}; invoke(t203661, NM(198), SITE(133685), t203662, uint32_t(4)); }); });
(void)({ const Value t203663 = P15_90587; ({ const Value t203664[] = {({ const Value t203665[] = {Value(8.0), Value(27.0), Value(19.0), Value(38.0), Value(3.0)}; call(G.bx_3900, undefined, t203665, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t203663, NM(196), SITE(133686), t203664, uint32_t(2)); }); });
(void)({ const Value t203666 = P15_90587; ({ const Value t203667[] = {({ const Value t203668[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx_3900, undefined, t203668, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t203666, NM(196), SITE(133687), t203667, uint32_t(2)); }); });
Value h4_90589 = ({ const Value t203669[] = {listed({Value((-16.0)), Value(86.0), Value(6.0)}), listed({Value(16.0), Value(86.0), Value(6.0)}), listed({Value(18.0), Value(104.0), Value(7.0)}), listed({Value((-18.0)), Value(104.0), Value(7.0)})}; call(G.pp_3899, undefined, t203669, uint32_t(4)); });
(void)({ const Value t203670 = P15_90587; ({ const Value t203671[] = {h4_90589, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t203670, NM(196), SITE(133688), t203671, uint32_t(2)); }); });
(void)({ const Value t203672 = P15_90587; ({ const Value t203673[] = {TX(9190), Value(12.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t203672, NM(1847), SITE(133689), t203673, uint32_t(4)); }); });
(void)({ const Value t203674 = P15_90587; ({ const Value t203675[] = {({ const Value t203676[] = {Value((-7.0)), Value(86.0), Value(7.0), Value(91.0), Value(2.4)}; call(G.bx_3900, undefined, t203676, uint32_t(5)); }), TX(2555)}; invoke(t203674, NM(196), SITE(133690), t203675, uint32_t(2)); }); });
(void)({ const Value t203677[] = {P15_90587, listed({Value(18.0), Value(138.0)}), listed({Value(24.0), Value(120.0)}), listed({Value(21.0), Value(105.0)}), TX(1499), Value(7.6), sk_90588}; call(G.arm_4005, undefined, t203677, uint32_t(7)); });
(void)({ const Value t203678[] = {P15_90587, Value(98.0), Value(144.0), Value(15.0), Value(20.0), TX(1499)}; call(G.trunk2_4006, undefined, t203678, uint32_t(6)); });
(void)({ const Value t203679 = P15_90587; ({ const Value t203680[] = {({ const Value t203681[] = {Value((-12.0)), Value(104.0), Value(12.0), Value(116.0), Value(2.0)}; call(G.bx_3900, undefined, t203681, uint32_t(5)); }), TX(1477), Value(0.16)}; invoke(t203679, NM(196), SITE(133691), t203680, uint32_t(3)); }); });
(void)({ const Value t203682 = P15_90587; ({ const Value t203683[] = {TX(9191), Value(0.6), TX(1477), Value(0.4)}; invoke(t203682, NM(198), SITE(133692), t203683, uint32_t(4)); }); });
(void)({ const Value t203684 = P15_90587; ({ const Value t203685[] = {TX(1475), ({ const Value t203686[] = {Value((-2.4)), Value(78.0), Value(2.4), Value(84.0), Value(1.2)}; call(G.bx_3900, undefined, t203686, uint32_t(5)); })}; invoke(t203684, NM(272), SITE(133693), t203685, uint32_t(2)); }); });
(void)({ const Value t203687 = P15_90587; ({ const Value t203688[] = {({ const Value t203689[] = {Value((-5.0)), Value(144.0), Value(5.0), Value(152.0), Value(2.0)}; call(G.bx_3900, undefined, t203689, uint32_t(5)); }), sk_90588}; invoke(t203687, NM(196), SITE(133694), t203688, uint32_t(2)); }); });
(void)f4882(P15_90587, 157.0, 0.0);
return undefined;
}
// draw 127164
Value w15547(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91824 = c[0]; 
(void)({ const Value t213398 = P15_91824; ({ const Value t213399[] = {TX(10895), Value(1.0), TX(1476), Value(1.0)}; invoke(t213398, NM(1847), SITE(136958), t213399, uint32_t(4)); }); });
(void)({ const Value t213400 = P15_91824; ({ const Value t213401[] = {({ const Value t213402[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov2_4058, undefined, t213402, uint32_t(4)); }), TX(1476)}; invoke(t213400, NM(121), SITE(136959), t213401, uint32_t(2)); }); });
(void)({ const Value t213403 = P15_91824; ({ const Value t213404[] = {({ const Value t213405[] = {Value(46.0), Value(18.4), Value(8.0), Value(5.1)}; call(G.ov2_4058, undefined, t213405, uint32_t(4)); }), Value(13.0), Value(24.0), Value(1.0)}; invoke(t213403, NM(582), SITE(136960), t213404, uint32_t(4)); }); });
(void)({ const Value t213406 = P15_91824; ({ const Value t213407[] = {({ const Value t213408[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov2_4058, undefined, t213408, uint32_t(4)); }), Value(0.4), TX(1477), Value(0.6)}; invoke(t213406, NM(1847), SITE(136961), t213407, uint32_t(4)); }); });
(void)({ const Value t213409[] = {P15_91824, ({ const Value t213410[] = {TX(10896)}; call(G.run4_4057, undefined, t213410, uint32_t(1)); }), Value(2.8), TX(1476), Value(0.7)}; call(G.tube6_4080, undefined, t213409, uint32_t(5)); });
(void)({ const Value t213411[] = {P15_91824, ({ const Value t213412[] = {TX(10897)}; call(G.run4_4057, undefined, t213412, uint32_t(1)); }), Value(1.1), TX(1476), Value(0.5)}; call(G.tube6_4080, undefined, t213411, uint32_t(5)); });
(void)({ const Value t213413 = P15_91824; ({ const Value t213414[] = {({ const Value t213415[] = {TX(10898)}; call(G.shut_4056, undefined, t213415, uint32_t(1)); }), TX(1476)}; invoke(t213413, NM(121), SITE(136962), t213414, uint32_t(2)); }); });
(void)({ const Value t213416 = P15_91824; ({ const Value t213417[] = {({ const Value t213418[] = {TX(10898)}; call(G.shut_4056, undefined, t213418, uint32_t(1)); }), Value(0.35), TX(1477), Value(0.6)}; invoke(t213416, NM(1847), SITE(136963), t213417, uint32_t(4)); }); });
(void)({ const Value t213419[] = {P15_91824, TX(10899), Value(5.4), TX(1477), Value(0.1)}; call(G.tube6_4080, undefined, t213419, uint32_t(5)); });
(void)({ const Value t213420[] = {P15_91824, TX(10900), Value(5.6), TX(1476), Value(0.5)}; call(G.tube6_4080, undefined, t213420, uint32_t(5)); });
return undefined;
}
// bonnet 132320
Value w15763(const Call& c) { (void)c;     Value P15_93164 = c[0]; 
(void)({ const Value t222246 = P15_93164; ({ const Value t222247[] = {TX(12137), TX(1477)}; invoke(t222246, NM(196), SITE(140392), t222247, uint32_t(2)); }); });
Value N8_93165 = TX(12686);
(void)({ const Value t222248 = P15_93164; ({ const Value t222249[] = {N8_93165, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.5), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t222248, NM(251), SITE(140393), t222249, uint32_t(4)); }); });
(void)({ const Value t222250 = P15_93164; ({ const Value t222251[] = {TX(12687), Value(0.4), TX(2550), Value(0.55)}; invoke(t222250, NM(198), SITE(140394), t222251, uint32_t(4)); }); });
(void)({ const Value t222252 = P15_93164; ({ const Value t222253[] = {TX(12688), Value((-23.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1477), Value(0.9)}), listed({Value(1.0), TX(1816), Value(0.6)})})}; invoke(t222252, NM(251), SITE(140395), t222253, uint32_t(4)); }); });
(void)({ const Value t222254 = P15_93164; ({ const Value t222255[] = {TX(12689), TX(1477)}; invoke(t222254, NM(196), SITE(140396), t222255, uint32_t(2)); }); });
(void)({ const Value t222256 = P15_93164; ({ const Value t222257[] = {TX(12690), Value(1.6), TX(1477), Value(1.0)}; invoke(t222256, NM(198), SITE(140397), t222257, uint32_t(4)); }); });
(void)({ const Value t222258 = P15_93164; ({ const Value t222259[] = {TX(12691), Value(0.4), TX(2577), Value(0.6)}; invoke(t222258, NM(198), SITE(140398), t222259, uint32_t(4)); }); });
return undefined;
}
// plain9 134648
Value w15866(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93815 = c[0]; Value L3_93816 = c[1]; Value X_93817 = c[2]; Value t226708 = c[3]; if (t226708.undef()) t226708 = Value(object()); Value o_93818 = t226708; 
const Value t226710 = listOf(({ const Value t226709[] = {P15_93815, L3_93816, X_93817, o_93818}; call(G.gap2_4228, undefined, t226709, uint32_t(4)); })); Value x_93819 = element(t226710, 0.0); Value y_93820 = element(t226710, 1.0); double a2_93821 = (num(x_93819) * num(({ const Value t226711 = get(o_93818, NM(2554), SITE(141964)); !t226711.none() ? t226711 : Value(0.66); }))); double b_93822 = (num(x_93819) * num(({ const Value t226712 = get(o_93818, NM(1761), SITE(141965)); !t226712.none() ? t226712 : Value(0.46); }))); Value q2_93823 = ({ const Value t226713 = get(o_93818, NM(239), SITE(141966)); !t226713.none() ? t226713 : Value(0.0); });
if (truthy(({ const Value t226714 = get(o_93818, NM(13), SITE(141967)); truthy(t226714) ? t226714 : get(get(P15_93815, NM(137), SITE(141968)), NM(398), SITE(141969)); }))) {
(void)({ const Value t226715[] = {P15_93815, ({ const Value t226716[] = {Value(a2_93821), q2_93823, Value(b_93822), Value((num(y_93820) - 2.0)), ({ const Value t226717 = get(o_93818, NM(3308), SITE(141970)); truthy(t226717) ? t226717 : Value(0.0); })}; call(G.between4_4239, undefined, t226716, uint32_t(5)); }), q2_93823, y_93820, ({ const Value t226718 = get(o_93818, NM(13), SITE(141971)); truthy(t226718) ? t226718 : Value(0.05); })}; call(G.raise_4231, undefined, t226715, uint32_t(5)); });
}
(void)({ const Value t226719[] = {P15_93815, ({ const Value t226720[] = {Value(a2_93821), q2_93823, Value(b_93822), Value((num(y_93820) - 2.0)), ({ const Value t226721 = get(o_93818, NM(3308), SITE(141972)); truthy(t226721) ? t226721 : Value(0.0); })}; call(G.two7_4237, undefined, t226720, uint32_t(5)); }), ({ const Value t226722 = get(o_93818, NM(196), SITE(141973)); !t226722.none() ? t226722 : Value(0.3); })}; call(G.fold_4230, undefined, t226719, uint32_t(3)); });
if (truthy(get(o_93818, NM(3309), SITE(141974)))) {
(void)({ const Value t226723[] = {P15_93815, Value((num(x_93819) * 0.42)), get(o_93818, NM(3309), SITE(141975))}; call(G.jets_4236, undefined, t226723, uint32_t(3)); });
}
return listed({x_93819, y_93820});
}
// function 135277
Value w15969(const Call& c) { (void)c;   const Value z0_94279 = c.fn->held_()[0]; const Value z1_94280 = c.fn->held_()[1]; const double n3_94281 = num(c.fn->held_()[2]);  Value __94283 = c[0]; Value i_94284 = c[1]; 
return add(z0_94279, Value((((num(z1_94280) - num(z0_94279)) * num(i_94284)) / n3_94281)));
}
// function 138857
Value w16283(const Call& c) { (void)c;   const Value s2_95920 = c.fn->held_()[0];  Value q2_96025 = c[0]; 
return ({ const Value t232414 = ({ const Value t232412 = get(q2_96025, NM(462), SITE(146347)); !truthy(t232412) ? t232412 : get(q2_96025, NM(147), SITE(146348)); }); !truthy(t232414) ? t232414 : Value(({ Value t232413 = get(q2_96025, NM(108), SITE(146349)); less(t232413, Value((num(s2_95920) - 20.0)), 1); })); });
}
// function 138889
Value w16288(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value gl_95921 = c.fn->held_()[0]; const Value sc_95959 = c.fn->held_()[1]; const Value s2_95920 = c.fn->held_()[2]; const Value eye4_95942 = c.fn->held_()[3]; const Value lit7_95960 = c.fn->held_()[4];  Value w2_96035 = c[0]; 
(void)({ const Value t232433 = gl_95921; ({ const Value t232434[] = {TX(13513), listed({Value(0.0), Value(0.0), Value(1000000.0), w2_96035})}; invoke(t232433, NM(194), SITE(146361), t232434, uint32_t(2)); }); });
for (Walk t232435(({ const Value t232440 = ({ const Value t232438 = ({ Arr* t232436 = array(1); spread(t232436, ({ const Value t232437 = get(sc_95959, NM(352), SITE(146362)); invoke(t232437, NM(1319), SITE(146363), nullptr, uint32_t(0)); })); Value{t232436}; }); ({ const Value t232439[] = {Value(function(w16289, "", 1, {s2_95920}, 2))}; invoke(t232438, NM(52), SITE(146364), t232439, uint32_t(1)); }); }); ({ const Value t232441[] = {Value(function(w16290, "", 2, {}, 2))}; invoke(t232440, NM(67), SITE(146365), t232441, uint32_t(1)); }); })); t232435.next();) { Value q2_96039 = t232435.now();
{
(void)({ const Value t232442 = gl_95921; ({ const Value t232443[] = {get(q2_96039, NM(147), SITE(146366))}; invoke(t232442, NM(946), SITE(146367), t232443, uint32_t(1)); }); });
(void)f16285(q2_96039, gl_95921, lit7_95960);
Value e_96040 = ({ const Value t232444 = self; ({ const Value t232445[] = {q2_96039, eye4_95942}; invoke(t232444, NM(3411), SITE(146368), t232445, uint32_t(2)); }); }); double d_96041 = ({ const double t232447 = ({ Value t232446 = element(e_96040, 0.0); Jhypot(num(t232446), num(element(e_96040, 2.0))); }); truthy(t232447) ? t232447 : 1.0; });
(void)({ const Value t232448 = gl_95921; ({ const Value t232449[] = {TX(351), e_96040}; invoke(t232448, NM(194), SITE(146369), t232449, uint32_t(2)); }); });
(void)({ const Value t232450 = gl_95921; ({ const Value t232451[] = {TX(549), (truthy(get(q2_96039, NM(1006), SITE(146373))) ? listed({Value(0.0), Value(0.0)}) : (truthy(get(q2_96039, NM(667), SITE(146372))) ? listed({Value(std::sin(num(get(q2_96039, NM(120), SITE(146370))))), Value((-std::cos(num(get(q2_96039, NM(120), SITE(146371))))))}) : listed({Value(((-num(element(e_96040, 2.0))) / d_96041)), Value((num(element(e_96040, 0.0)) / d_96041))})))}; invoke(t232450, NM(194), SITE(146374), t232451, uint32_t(2)); }); });
(void)({ const Value t232452 = gl_95921; ({ const Value t232453[] = {get(q2_96039, NM(250), SITE(146375))}; invoke(t232452, NM(322), SITE(146376), t232453, uint32_t(1)); }); });
}
}
return undefined;
}
// function 139421
Value w16344(const Call& c) { (void)c;     Value t_96375 = c[0]; 
const Value t233230 = listOf(({ const Value t233228 = ({ const Value t233226 = ({ const Value t233224 = t_96375; ({ const Value t233225[] = {TX(1450), TX(2)}; invoke(t233224, NM(1561), SITE(147064), t233225, uint32_t(2)); }); }); ({ const Value t233227[] = {TX(1)}; invoke(t233226, NM(20), SITE(147065), t233227, uint32_t(1)); }); }); ({ const Value t233229[] = {global(NM(1073), SITE(147066))}; invoke(t233228, NM(16), SITE(147067), t233229, uint32_t(1)); }); })); Value x_96376 = element(t233230, 0.0); Value y_96377 = element(t233230, 1.0);
return listed({x_96376, y_96377, ({ const Value t233231 = t_96375; ({ const Value t233232[] = {TX(1450)}; invoke(t233231, NM(1089), SITE(147068), t233232, uint32_t(1)); }); })});
}
// crank2 139906
Value w16407(const Call& c) { (void)c;     Value D10_96670 = c[0]; Value b_96671 = c[1]; Value h4_96672 = c[2]; Value t233993 = c[3]; if (t233993.undef()) t233993 = Value(4.0); Value x_96673 = t233993; Value t233994 = c[4]; if (t233994.undef()) t233994 = Value(8.6); Value y_96674 = t233994; 
double l_96675 = Jhypot(num(x_96673), num(y_96674)); Value e_96676 = listed({add(b_96671, Value((num(x_96673) * (1.0 + (0.6 / l_96675))))), add(h4_96672, Value((num(y_96674) * (1.0 + (0.6 / l_96675)))))});
(void)({ const Value t233995 = D10_96670; ({ const Value t233996[] = {({ const Value t233997 = D10_96670; ({ const Value t233998[] = {b_96671, h4_96672, Value(2.4)}; invoke(t233997, NM(15), SITE(147466), t233998, uint32_t(3)); }); }), TX(2555), Value(1.0), Value(1.0)}; invoke(t233995, NM(196), SITE(147467), t233996, uint32_t(4)); }); });
(void)({ const Value t233999 = D10_96670; ({ const Value t234000[] = {({ const Value t234001 = D10_96670; ({ const Value t234002[] = {b_96671, h4_96672, Value(2.4)}; invoke(t234001, NM(15), SITE(147468), t234002, uint32_t(3)); }); }), Value(0.35), TX(2594), Value(0.8), Value(1.0)}; invoke(t233999, NM(47), SITE(147469), t234000, uint32_t(5)); }); });
(void)({ const Value t234003 = D10_96670; ({ const Value t234004[] = {listed({listed({b_96671, h4_96672}), listed({add(b_96671, x_96673), add(h4_96672, y_96674)})}), Value(1.7), TX(2594), Value(0.95), Value(3.0)}; invoke(t234003, NM(198), SITE(147470), t234004, uint32_t(5)); }); });
(void)({ const Value t234005 = D10_96670; ({ const Value t234006[] = {listed({listed({Value((num(b_96671) - 0.3)), h4_96672}), listed({Value((num(add(b_96671, x_96673)) - 0.3)), add(h4_96672, y_96674)})}), Value(0.35), TX(1628), Value(0.4), Value(3.0)}; invoke(t234005, NM(198), SITE(147471), t234006, uint32_t(5)); }); });
(void)({ const Value t234007 = D10_96670; ({ const Value t234008[] = {({ const Value t234009 = D10_96670; ({ Arr* t234010 = array(2); spread(t234010, e_96676); t234010->push(Value(2.0)); const Value t234010r = invoke(t234009, NM(15), SITE(147472), t234010->a, uint32_t(t234010->n)); keep(t234010); t234010r; }); }), TX(1477), Value(1.0), Value(6.0)}; invoke(t234007, NM(196), SITE(147473), t234008, uint32_t(4)); }); });
(void)({ const Value t234011 = D10_96670; ({ const Value t234012[] = {({ const Value t234013 = D10_96670; ({ Arr* t234014 = array(2); spread(t234014, e_96676); t234014->push(Value(2.0)); const Value t234014r = invoke(t234013, NM(15), SITE(147474), t234014->a, uint32_t(t234014->n)); keep(t234014); t234014r; }); }), Value(0.3), TX(2577), Value(0.8), Value(6.0)}; invoke(t234011, NM(47), SITE(147475), t234012, uint32_t(5)); }); });
return undefined;
}
// size 141204
Value w16492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_96952 = c[0]; 
Value s2_96953 = get(self, NM(77), SITE(148230));
(void)(px3_96952 = Value(Jround(num(px3_96952))));
if (({ Value t235574 = get(s2_96953, NM(4), SITE(148231)); !equal(t235574, px3_96952); })) {
{
(void)({ const Value t235576 = ({ const Value t235575 = px3_96952; set(s2_96953, NM(197), t235575, SITE(148232)); t235575; }); set(s2_96953, NM(4), t235576, SITE(148233)); t235576; });
(void)({ const double t235577 = 1.0; set(s2_96953, NM(232), Value(t235577), SITE(148234)); t235577; });
(void)({ const bool t235578 = true; set(s2_96953, NM(2409), Value(t235578), SITE(148235)); t235578; });
}
}
return undefined;
}
// worn 141224
Value w16496(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 142138
Value w16582(const Call& c) { (void)c;   const Value at15_97370 = c.fn->held_()[0];  Value b_97375 = c[0]; 
return Value((less(element(b_97375, 0.0), at15_97370, 2) && less(element(b_97375, 2.0), at15_97370, 3)));
}
// hot 142310
Value w16603(const Call& c) { Globals& G = *now_; (void)c;     Value o_97439 = c[0]; Value u_97440 = c[1]; 
(void)({ const Value t236698[] = {o_97439, Value(G.STAND2_4527), Value((-7.0)), Value((-4.0)), TX(549), TX(549)}; call(G.pose2_4543, undefined, t236698, uint32_t(6)); });
(void)({ const Value t236699 = o_97439; const Value t236700 = Value(9.0); const Value t236701 = element(t236699, t236700); const Value t236702 = add(t236701, Value(0.14)); put(t236699, t236700, t236702); t236702; });
(void)({ const Value t236703 = o_97439; const Value t236704 = Value(10.0); const Value t236705 = element(t236703, t236704); const Value t236706 = add(t236705, Value((0.1 * std::sin(((num(u_97440) * G.TAU63_4500) * 3.2))))); put(t236703, t236704, t236706); t236706; });
return undefined;
}
// sit 142400
Value w16616(const Call& c) { Globals& G = *now_; (void)c;     Value o_97477 = c[0]; Value u_97478 = c[1]; 
(void)({ const Value t236809[] = {o_97477, Value(0.16), Value((-14.0)), Value((8.0 + ({ double t236810 = (9.0 * std::sin((num(u_97478) * 3.4))); (t236810 * ((less(u_97478, Value(0.5), 1) && less(u_97478, Value(1.8), 0)) ? 1.0 : 0.0)); }))), TX(13838), TX(13838)}; call(G.pose2_4543, undefined, t236809, uint32_t(6)); });
(void)({ const double t236811 = 0.62; put(o_97477, Value(3.0), Value(t236811)); t236811; });
(void)({ const double t236812 = G.AN_4523; put(o_97477, Value(4.0), Value(t236812)); t236812; });
(void)({ const double t236813 = (34.0 * G.D6_4501); put(o_97477, Value(5.0), Value(t236813)); t236813; });
(void)({ const double t236814 = 0.44; put(o_97477, Value(6.0), Value(t236814)); t236814; });
(void)({ const double t236815 = G.AN_4523; put(o_97477, Value(7.0), Value(t236815)); t236815; });
(void)({ const double t236816 = (6.0 * G.D6_4501); put(o_97477, Value(8.0), Value(t236816)); t236816; });
return undefined;
}
// getUp 143214
Value w16662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_97687 = c[0]; 
return listed({({ const Value t237526[] = {Value(0.0), Value(0.0), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_4523), Value(34.0)}), listed({Value(0.44), Value(G.AN_4523), Value(6.0)}), TX(13838), TX(13838), Value(180.0)}; call(G.key3_4549, undefined, t237526, uint32_t(10)); }), ({ const Value t237527[] = {Value((0.45 / num(w_97687))), Value(0.0), Value(0.22), Value(24.0), Value(14.0), listed({Value(0.4), Value(G.AN_4523), Value(0.0)}), listed({Value(0.3), Value(G.AN_4523), Value(0.0)}), TX(13834), TX(13838), Value(180.0)}; call(G.key3_4549, undefined, t237527, uint32_t(10)); }), ({ const Value t237528[] = {Value((1.0 / num(w_97687))), Value((-0.22)), Value(0.44), Value(40.0), Value(10.0), listed({Value(0.18), Value(G.AN_4523), Value(0.0)}), listed({Value((-0.2)), Value(0.1), Value((-50.0))}), TX(13834), TX(13834), Value(180.0)}; call(G.key3_4549, undefined, t237528, uint32_t(10)); }), ({ const Value t237529[] = {Value((1.6 / num(w_97687))), Value((-0.36)), Value(0.72), Value(26.0), Value(8.0), listed({Value(0.04), Value(G.AN_4523), Value(0.0)}), listed({Value((-0.05)), Value(0.09), Value((-25.0))}), TX(13834), TX(13835), Value(180.0)}; call(G.key3_4549, undefined, t237529, uint32_t(10)); }), ({ const Value t237530[] = {Value((2.1 / num(w_97687))), Value((-0.4)), Value(G.STAND2_4527), Value(2.0), Value(6.0), listed({Value(0.0), Value(G.AN_4523), Value(0.0)}), listed({Value(0.0), Value(G.AN_4523), Value(0.0)}), TX(2153), TX(2153), Value(180.0)}; call(G.key3_4549, undefined, t237530, uint32_t(10)); })});
}
// function 144743
Value w16755(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_98467 = c[0]; Value j_98468 = c[1]; 
Value own9_98469 = (truthy(({ const Value t240046 = get(self, NM(59), SITE(151950)); !truthy(t240046) ? t240046 : Value((equal(j_98468, Value(0.0)) || equal(j_98468, Value(5.0)))); })) ? get(self, NM(59), SITE(151949)) : element(m3_98467, 0.0)); Value t_98470 = (truthy(get(self, NM(299), SITE(151952))) ? ({ const Value t240047 = self; ({ const Value t240048[] = {own9_98469}; invoke(t240047, NM(299), SITE(151951), t240048, uint32_t(1)); }); }) : own9_98469);
return ((equal(element(t_98470, 0.0), TX(1395)) && less(lengthOf(t_98470, SITE(151955)), Value(6.0), 1)) ? add(TX(1395), ({ const Value t240051 = ({ const Value t240049 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t240050[] = {Value(function(w16756, "", 1, {t_98470}, 2))}; invoke(t240049, NM(16), SITE(151953), t240050, uint32_t(1)); }); }); ({ const Value t240052[] = {TX(2)}; invoke(t240051, NM(17), SITE(151954), t240052, uint32_t(1)); }); })) : own9_98469);
}
// flames 144772
Value w16757(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98484 = c[0]; Value v_98485 = c[1]; 
(void)({ Value t240067 = ({ const Value t240060 = v_98485; ({ const Value t240061[] = {({ Value t240062 = get(self, NM(237), SITE(151960)); add(t240062, get(get(self, NM(154), SITE(151961)), NM(1972), SITE(151962))); })}; invoke(t240060, NM(108), SITE(151963), t240061, uint32_t(1)); }); }); double t240068 = ({ Value t240065 = get(v_98485, NM(8), SITE(151964)); (num(t240065) - ({ double t240064 = ({ double t240063 = (truthy(get(self, NM(2037), SITE(151967))) ? (0.55 - (0.3 * num(get(get(self, NM(2037), SITE(151965)), NM(2946), SITE(151966))))) : 0.62); (t240063 * num(get(get(self, NM(3211), SITE(151968)), NM(444), SITE(151969)))); }); (t240064 * num(get(v_98485, NM(158), SITE(151970)))); })); }); Value t240069 = get(v_98485, NM(158), SITE(151971)); Value t240070 = get(self, NM(1232), SITE(151972)); Value t240071 = get(self, NM(148), SITE(151973)); double t240072 = (num(get(self, NM(288), SITE(151974))) * 0.35); f4395(x_98484, t240067, t240068, t240069, t240070, t240071, t240072, 1.0, ({ const Value t240066 = get(self, NM(182), SITE(151975)); truthy(t240066) ? t240066 : Value(0.0); })); });
return undefined;
}
// constructor 145781
Value w16848(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_99088 = c[0]; 
(void)({ const Value t241529 = ({ const Value t241528[] = {el2_99088}; construct(G.Surface_48, t241528, uint32_t(1)); }); set(self, NM(77), t241529, SITE(153386)); t241529; });
(void)({ Value t241532 = get(self, NM(77), SITE(153387)); ({ const Value t241531 = ({ const Value t241530[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_38, t241530, uint32_t(3)); }); set(t241532, NM(500), t241531, SITE(153388)); t241531; }); });
(void)({ const Value t241533 = construct(G.Scene3_4580, nullptr, uint32_t(0)); set(self, NM(2044), t241533, SITE(153389)); t241533; });
(void)({ const Value t241534 = construct(G.Motion_285, nullptr, uint32_t(0)); set(self, NM(1362), t241534, SITE(153390)); t241534; });
(void)({ const double t241535 = 0.0; set(self, NM(2269), Value(t241535), SITE(153391)); t241535; });
(void)({ const double t241536 = 0.0; set(self, NM(568), Value(t241536), SITE(153392)); t241536; });
(void)({ const Value t241537 = construct(G.Helper_3721, nullptr, uint32_t(0)); set(self, NM(1810), t241537, SITE(153393)); t241537; });
(void)({ const Value t241538 = made(SHAPE(2284), {Value(function(w16849, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(337), t241538, SITE(153394)); t241538; });
(void)({ const double t241539 = 0.0; set(self, NM(832), Value(t241539), SITE(153395)); t241539; });
return self;
}
// now 146530
Value w16920(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t242645 = ({ const Value t242643 = get(G.D8_4637, NM(74), SITE(154479)); ({ const Value t242644[] = {Value(function(w16921, "", 1, {}, 2))}; invoke(t242643, NM(370), SITE(154480), t242644, uint32_t(1)); }); }); truthy(t242645) ? t242645 : element(get(G.D8_4637, NM(74), SITE(154481)), 0.0); });
}
// rename 146553
Value w16926(const Call& c) { (void)c; Value self = c.self;    Value name_99411 = c[0]; 
Value n3_99412 = ({ const Value t242678 = ({ const Value t242677 = ({ const Value t242676 = name_99411; truthy(t242676) ? t242676 : TX(2); }); invoke(t242677, NM(1086), SITE(154508), nullptr, uint32_t(0)); }); ({ const Value t242679[] = {Value(0.0), Value(18.0)}; invoke(t242678, NM(226), SITE(154509), t242679, uint32_t(2)); }); });
if (truthy(n3_99412)) {
{
(void)({ const Value t242680 = n3_99412; set(get(self, NM(966), SITE(154510)), NM(64), t242680, SITE(154511)); t242680; });
(void)({ const Value t242681 = self; invoke(t242681, NM(31), SITE(154512), nullptr, uint32_t(0)); });
}
}
return get(get(self, NM(966), SITE(154513)), NM(64), SITE(154514));
}
// function 146837
Value w16964(const Call& c) { (void)c;     const Value t243038 = listOf(c[0]); Value n3_99508 = element(t243038, 0.0); Value k_99509 = c[1]; 
return listed({k_99509, n3_99508});
}
// function 146873
Value w16972(const Call& c) { (void)c;   const Value u_99521 = c.fn->held_()[0];  Value b2_99525 = c[0]; 
bool on13_99526 = equal(b2_99525, u_99521);
(void)({ const Value t243116 = get(b2_99525, NM(18), SITE(154962)); ({ const Value t243117[] = {TX(2461), Value(on13_99526)}; invoke(t243116, NM(19), SITE(154963), t243117, uint32_t(2)); }); });
(void)({ const Value t243118 = b2_99525; ({ const Value t243119[] = {TX(4895), Value(on13_99526)}; invoke(t243118, NM(2404), SITE(154964), t243119, uint32_t(2)); }); });
return undefined;
}
// constructor 147256
Value w17006(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_99622 = c[0]; Value t243322 = c[1]; if (t243322.undef()) t243322 = Value(object()); const Value t243323 = t243322; needObject(t243323); Value t243324 = get(t243323, NM(1296), SITE(155200)); if (t243324.undef()) t243324 = get(global(NM(14), SITE(155201)), NM(1296), SITE(155202)); Value random_99623 = t243324; Value t243325 = get(t243323, NM(1969), SITE(155203)); if (t243325.undef()) t243325 = null; Value log_99624 = t243325; 
(void)({ const Value t243326 = host4_99622; set(self, NM(197), t243326, SITE(155204)); t243326; });
(void)({ const Value t243327 = random_99623; set(self, NM(1295), t243327, SITE(155205)); t243327; });
(void)({ const Value t243328 = log_99624; set(self, NM(1969), t243328, SITE(155206)); t243328; });
(void)({ const Value t243329 = Value(array()); set(self, NM(3638), t243329, SITE(155207)); t243329; });
(void)({ const Value t243330 = Value(object()); set(self, NM(1531), t243330, SITE(155208)); t243330; });
(void)({ const Value t243331 = construct(global(NM(412), SITE(155209)), nullptr, uint32_t(0)); set(self, NM(3005), t243331, SITE(155210)); t243331; });
(void)({ const Value t243332 = Value(object()); set(self, NM(579), t243332, SITE(155211)); t243332; });
(void)({ const double t243333 = 0.7; set(self, NM(2377), Value(t243333), SITE(155212)); t243333; });
(void)({ const double t243334 = 0.6; set(self, NM(3639), Value(t243334), SITE(155213)); t243334; });
(void)({ const double t243335 = 0.5; set(self, NM(1071), Value(t243335), SITE(155214)); t243335; });
(void)({ const Value t243336 = TX(3279); set(self, NM(1047), t243336, SITE(155215)); t243336; });
(void)({ const double t243337 = 0.0; set(self, NM(3640), Value(t243337), SITE(155216)); t243337; });
(void)({ const double t243338 = 0.0; set(self, NM(957), Value(t243338), SITE(155217)); t243338; });
(void)({ const double t243339 = 402.0; set(self, NM(1750), Value(t243339), SITE(155218)); t243339; });
(void)({ const double t243340 = 0.0; set(self, NM(755), Value(t243340), SITE(155219)); t243340; });
(void)({ const double t243341 = 0.0; set(self, NM(147), Value(t243341), SITE(155220)); t243341; });
(void)({ const double t243342 = 0.0; set(self, NM(351), Value(t243342), SITE(155221)); t243342; });
(void)({ const Value t243343 = Value(object()); set(self, NM(2928), t243343, SITE(155222)); t243343; });
(void)({ const Value t243344 = Value(object()); set(self, NM(476), t243344, SITE(155223)); t243344; });
(void)({ const Value t243345 = Value(object()); set(self, NM(3641), t243345, SITE(155224)); t243345; });
(void)({ const Value t243346 = Value(array()); set(self, NM(3642), t243346, SITE(155225)); t243346; });
(void)({ const Value t243347 = Value(object()); set(self, NM(567), t243347, SITE(155226)); t243347; });
(void)({ const Value t243348 = Value(object()); set(self, NM(2094), t243348, SITE(155227)); t243348; });
(void)({ const Value t243349 = Value(object()); set(self, NM(510), t243349, SITE(155228)); t243349; });
(void)({ const Value t243350 = Value(array()); set(self, NM(1382), t243350, SITE(155229)); t243350; });
(void)({ const Value t243351 = Value(array()); set(self, NM(463), t243351, SITE(155230)); t243351; });
(void)({ const double t243352 = 0.2; set(self, NM(3643), Value(t243352), SITE(155231)); t243352; });
(void)({ const double t243353 = 0.0; set(self, NM(3644), Value(t243353), SITE(155232)); t243353; });
(void)({ const double t243354 = 0.0; set(self, NM(2193), Value(t243354), SITE(155233)); t243354; });
(void)({ const double t243355 = 0.0; set(self, NM(3645), Value(t243355), SITE(155234)); t243355; });
(void)({ const Value t243356 = made(SHAPE(2314), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((-9.0)), Value((-999.0))}); set(self, NM(2809), t243356, SITE(155235)); t243356; });
(void)({ const Value t243357 = self; invoke(t243357, NM(1299), SITE(155236), nullptr, uint32_t(0)); });
(void)({ const double t243358 = 6.0; set(self, NM(3650), Value(t243358), SITE(155237)); t243358; });
return self;
}
// ease26 147839
Value f17043(Value v_99729, double to_99730, double s2_99731, Value dt_99726) { 
return add(v_99729, Value(({ double t244073 = (to_99730 - num(v_99729)); (t244073 * Jmin(1.0, (num(dt_99726) / s2_99731))); })));
}
// function 148343
Value w17164(const Call& c) { Globals& G = *now_; (void)c;     Value e_100007 = c[0]; 
return Value(({ double t245271 = ({ double t245269 = ({ Value t245266 = ({ const Value t245262 = e_100007; ({ const Value t245263[] = {TX(14129)}; invoke(t245262, NM(53), SITE(156862), t245263, uint32_t(1)); }); }); (num(t245266) * num(({ Value t245265 = ({ Value t245264 = get(e_100007, NM(341), SITE(156863)); add(t245264, Value((0.7 * num(get(e_100007, NM(3725), SITE(156864)))))); }); add(t245265, Value((0.15 * num(get(e_100007, NM(278), SITE(156865)))))); }))); }); (t245269 * num(({ const Value t245267 = e_100007; ({ const Value t245268[] = {Value(62.0), Value(270.0)}; invoke(t245267, NM(411), SITE(156866), t245268, uint32_t(2)); }); }))); }); (t245271 * num(({ const Value t245270[] = {get(e_100007, NM(129), SITE(156867)), Value(16.0), Value(21.0)}; call(G.up3_4688, undefined, t245270, uint32_t(3)); }))); }));
}
// function 148403
Value w17221(const Call& c) { Globals& G = *now_; (void)c;     Value e_100064 = c[0]; 
return Value((({ Value t245616 = ({ Value t245614 = ({ const Value t245611 = e_100064; ({ const Value t245612[] = {TX(8310)}; invoke(t245611, NM(53), SITE(157033), t245612, uint32_t(1)); }); }); add(t245614, ({ const Value t245613[] = {e_100064, TX(8260)}; call(G.at13_4690, undefined, t245613, uint32_t(2)); })); }); (num(t245616) * num(({ Value t245615 = get(e_100064, NM(278), SITE(157034)); add(t245615, Value((0.5 * num(get(e_100064, NM(3725), SITE(157035)))))); }))); }) * 0.35));
}
// function 148437
Value w17251(const Call& c) { Globals& G = *now_; (void)c;     Value e_100094 = c[0]; 
return Value((({ Value t245877 = ({ double t245871 = (0.6 * num(({ const Value t245855 = e_100094; ({ const Value t245856[] = {TX(56)}; invoke(t245855, NM(53), SITE(157135), t245856, uint32_t(1)); }); }))); add(Value(t245871), ({ const Value t245870 = ({ const Value t245867 = ({ const Value t245864 = ({ const Value t245861 = ({ const Value t245857 = e_100094; ({ const Value t245858[] = {TX(14157), Value(1400.0)}; invoke(t245857, NM(2246), SITE(157136), t245858, uint32_t(2)); }); }); truthy(t245861) ? t245861 : ({ const Value t245859 = e_100094; ({ const Value t245860[] = {TX(14158), Value(1400.0)}; invoke(t245859, NM(2246), SITE(157137), t245860, uint32_t(2)); }); }); }); truthy(t245864) ? t245864 : ({ const Value t245862 = e_100094; ({ const Value t245863[] = {TX(14159), Value(900.0)}; invoke(t245862, NM(2246), SITE(157138), t245863, uint32_t(2)); }); }); }); truthy(t245867) ? t245867 : ({ const Value t245865 = e_100094; ({ const Value t245866[] = {TX(14156), Value(1500.0)}; invoke(t245865, NM(2246), SITE(157139), t245866, uint32_t(2)); }); }); }); truthy(t245870) ? t245870 : ({ const Value t245868 = e_100094; ({ const Value t245869[] = {TX(7807), Value(900.0)}; invoke(t245868, NM(2246), SITE(157140), t245869, uint32_t(2)); }); }); })); }); (num(t245877) * ({ Value t245876 = ({ const Value t245872[] = {e_100094}; call(G.work_4693, undefined, t245872, uint32_t(1)); }); Jmax(num(t245876), ({ double t245875 = (0.5 * num(({ const Value t245873[] = {e_100094}; call(G.week_4692, undefined, t245873, uint32_t(1)); }))); (t245875 * num(({ const Value t245874[] = {e_100094, Value(5.5), Value(7.2)}; call(G.hours_4691, undefined, t245874, uint32_t(3)); }))); })); })); }) * 0.4));
}
// function 148447
Value w17261(const Call& c) { Globals& G = *now_; (void)c;     Value e_100104 = c[0]; 
return Value((({ double t245988 = ({ double t245985 = ({ Value t245981 = ({ Value t245979 = ({ Value t245976 = ({ const Value t245972 = e_100104; ({ const Value t245973[] = {Value(1500.0)}; invoke(t245972, NM(212), SITE(157185), t245973, uint32_t(1)); }); }); add(t245976, Value((0.5 * num(({ const Value t245974 = e_100104; ({ const Value t245975[] = {TX(56)}; invoke(t245974, NM(53), SITE(157186), t245975, uint32_t(1)); }); }))))); }); add(t245979, ({ const Value t245977 = e_100104; ({ const Value t245978[] = {TX(2432), Value(1000.0)}; invoke(t245977, NM(2246), SITE(157187), t245978, uint32_t(2)); }); })); }); (num(t245981) * num(({ const Value t245980[] = {e_100104}; call(G.week_4692, undefined, t245980, uint32_t(1)); }))); }); (t245985 * num(({ Value t245984 = ({ const Value t245982[] = {e_100104, Value(9.4), Value(10.2), Value(0.1)}; call(G.hours_4691, undefined, t245982, uint32_t(4)); }); add(t245984, ({ const Value t245983[] = {e_100104, Value(11.7), Value(12.7), Value(0.1)}; call(G.hours_4691, undefined, t245983, uint32_t(4)); })); }))); }); (t245988 * ((equal(get(e_100104, NM(78), SITE(157189)), TX(35)) || equal(get(e_100104, NM(78), SITE(157190)), TX(42))) ? (1.0 - num(({ const Value t245986 = e_100104; ({ const Value t245987[] = {Value(205.0), Value(243.0), Value(1.0)}; invoke(t245986, NM(411), SITE(157188), t245987, uint32_t(3)); }); }))) : 1.0)); }) * 0.8));
}
// function 148475
Value w17287(const Call& c) { (void)c;     Value e_100130 = c[0]; 
return Value(((equal(get(e_100130, NM(435), SITE(157272)), TX(178)) || equal(get(e_100130, NM(435), SITE(157273)), TX(1464))) ? 0.35 : 0.0));
}
// function 148517
Value w17320(const Call& c) { (void)c;     Value e_100166 = c[0]; 
return Value(1.0);
}
// function 148631
Value w17384(const Call& c) { (void)c;     Value e_100235 = c[0]; 
return Value((({ Value t246680 = ({ Value t246677 = get(e_100235, NM(341), SITE(157534)); add(t246677, Value((0.4 * num(get(e_100235, NM(3725), SITE(157535)))))); }); (num(t246680) * num(add(Value(0.5), ({ const Value t246678 = e_100235; ({ const Value t246679[] = {Value(300.0), Value(70.0), Value(30.0)}; invoke(t246678, NM(411), SITE(157536), t246679, uint32_t(3)); }); })))); }) * 0.9));
}
// call 148991
Value w17515(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_100450 = c[0]; Value t247834 = c[1]; if (t247834.undef()) t247834 = Value(false); Value forced_100451 = t247834; 
Value t_100452 = get(self, NM(147), SITE(158352)); Value m3_100453 = element(get(r_100450, NM(549), SITE(158353)), 7.0); Value e_100454 = get(self, NM(231), SITE(158354));
if ((!truthy(forced_100451) && less(({ const Value t247835 = self; ({ const Value t247836[] = {get(r_100450, NM(182), SITE(158355))}; invoke(t247835, NM(1945), SITE(158356), t247836, uint32_t(1)); }); }), Value(0.0), 2))) {
{
(void)({ const double t247837 = 0.0; set(r_100450, NM(140), Value(t247837), SITE(158357)); t247837; });
(void)({ const Value t247838 = add(t_100452, Value(20.0)); set(r_100450, NM(514), t247838, SITE(158358)); t247838; });
return undefined;
}
}
if (((((!truthy(forced_100451) && less(t_100452, ({ const Value t247839 = get(self, NM(2158), SITE(158359)); !t247839.none() ? t247839 : Value(0.0); }), 0)) && !truthy(({ const Value t247840 = get(m3_100453, NM(3507), SITE(158360)); !truthy(t247840) ? t247840 : Value(less(get(r_100450, NM(140), SITE(158361)), Value(0.0), 1)); }))) && ({ Value t247841 = get(r_100450, NM(2944), SITE(158362)); !equal(t247841, get(self, NM(2158), SITE(158363))); })) && ({ ({ const Value t247842 = get(self, NM(2158), SITE(158364)); set(r_100450, NM(2944), t247842, SITE(158365)); t247842; }); (less(({ const Value t247843 = self; invoke(t247843, NM(1295), SITE(158366), nullptr, uint32_t(0)); }), Value(0.7), 0)); }))) {
{
(void)({ const Value t247846 = ({ Value t247845 = get(self, NM(2158), SITE(158367)); add(t247845, Value((7.0 * Jpow(num(({ const Value t247844 = self; invoke(t247844, NM(1295), SITE(158368), nullptr, uint32_t(0)); })), 2.0)))); }); set(r_100450, NM(514), t247846, SITE(158369)); t247846; });
return undefined;
}
}
Value L3_100455 = ({ const Value t247849 = ({ const Value t247847 = self; ({ const Value t247848[] = {get(r_100450, NM(182), SITE(158370))}; invoke(t247847, NM(2861), SITE(158371), t247848, uint32_t(1)); }); }); ({ const Value t247850[] = {Value(function(w17516, "", 1, {r_100450}, 2))}; invoke(t247849, NM(52), SITE(158372), t247850, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_100455, SITE(158373)))) {
{
(void)({ const Value t247851 = add(t_100452, Value(99.0)); set(r_100450, NM(514), t247851, SITE(158374)); t247851; });
return undefined;
}
}
Value on13_100456 = ({ const Value t247852 = get(self, NM(137), SITE(158375)); invoke(t247852, NM(3751), SITE(158376), nullptr, uint32_t(0)); }); Value spl_100457 = ({ const Value t247853 = self; ({ const Value t247854[] = {element(get(r_100450, NM(549), SITE(158377)), 1.0), get(r_100450, NM(7), SITE(158378)), get(r_100450, NM(133), SITE(158379)), get(r_100450, NM(197), SITE(158380))}; invoke(t247853, NM(3752), SITE(158381), t247854, uint32_t(4)); }); });
if (truthy(({ const bool t247862 = !truthy(forced_100451); !t247862 ? Value(t247862) : ({ const Value t247861 = ({ const bool t247858 = ({ Value t247855 = lengthOf(on13_100456, SITE(158382)); less(t247855, Value(((less(get(e_100454, NM(3724), SITE(158383)), Value(0.5), 1) || less(get(e_100454, NM(3725), SITE(158384)), Value(0.5), 1)) ? 4.0 : 3.0)), 1); }); t247858 ? Value(t247858) : ({ const Value t247856 = on13_100456; ({ const Value t247857[] = {Value(function(w17517, "", 1, {r_100450, m3_100453}, 2))}; invoke(t247856, NM(55), SITE(158385), t247857, uint32_t(1)); }); }); }); truthy(t247861) ? t247861 : Value(less(lengthOf(({ const Value t247859 = on13_100456; ({ const Value t247860[] = {Value(function(w17518, "", 1, {spl_100457}, 2))}; invoke(t247859, NM(52), SITE(158386), t247860, uint32_t(1)); }); }), SITE(158387)), Value(1.0), 1)); }); }))) {
{
(void)({ const Value t247865 = ({ Value t247864 = add(t_100452, Value(0.6)); add(t247864, Value((3.0 * num(({ const Value t247863 = self; invoke(t247863, NM(1295), SITE(158388), nullptr, uint32_t(0)); }))))); }); set(r_100450, NM(514), t247865, SITE(158389)); t247865; });
return undefined;
}
}
if (!truthy(forced_100451)) {
{
while (({ Value t247866 = element(get(self, NM(223), SITE(158390)), 0.0); less(t247866, Value((num(t_100452) - 60.0)), 0); })) {
(void)({ const Value t247867 = get(self, NM(223), SITE(158391)); invoke(t247867, NM(257), SITE(158392), nullptr, uint32_t(0)); });
}
if (less(lengthOf(get(self, NM(223), SITE(158393)), SITE(158394)), Value(17.0), 1)) {
{
(void)({ const Value t247870 = ({ Value t247869 = add(t_100452, Value(4.0)); add(t247869, Value((12.0 * num(({ const Value t247868 = self; invoke(t247868, NM(1295), SITE(158395), nullptr, uint32_t(0)); }))))); }); set(r_100450, NM(514), t247870, SITE(158396)); t247870; });
return undefined;
}
}
(void)({ const Value t247871 = get(self, NM(223), SITE(158397)); ({ const Value t247872[] = {t_100452}; invoke(t247871, NM(2), SITE(158398), t247872, uint32_t(1)); }); });
}
}
if (!truthy(get(r_100450, NM(140), SITE(158399)))) {
(void)({ const double t247875 = Jround(num(({ const Value t247873 = self; ({ const Value t247874[] = {element(get(r_100450, NM(549), SITE(158400)), 3.0)}; invoke(t247873, NM(1401), SITE(158401), t247874, uint32_t(1)); }); }))); set(r_100450, NM(140), Value(t247875), SITE(158402)); t247875; });
}
Value old3_100458 = Value(function(w17519, "old3", 1, {t_100452, self}, 2)); Value P15_100459 = ({ const Value t247878 = ({ const Value t247876 = L3_100455; ({ const Value t247877[] = {Value(function(w17520, "", 1, {old3_100458, self}, 2))}; invoke(t247876, NM(16), SITE(158403), t247877, uint32_t(1)); }); }); ({ const Value t247879[] = {Value(function(w17521, "", 2, {}, 2))}; invoke(t247878, NM(67), SITE(158404), t247879, uint32_t(1)); }); }); Value k_100460 = element(element(P15_100459, 0.0), 1.0); double least_100461 = (truthy(({ const Value t247883 = get(m3_100453, NM(1569), SITE(158409)); truthy(t247883) ? t247883 : get(r_100450, NM(936), SITE(158410)); })) ? (truthy(({ const Value t247882 = get(r_100450, NM(936), SITE(158407)); !truthy(t247882) ? t247882 : Value(less(lengthOf(L3_100455, SITE(158408)), Value(2.0), 1)); })) ? 24.0 : Jmax(8.0, num(add(Value(3.0), ({ const Value t247880 = get(self, NM(137), SITE(158405)); ({ const Value t247881[] = {k_100460}; invoke(t247880, NM(90), SITE(158406), t247881, uint32_t(1)); }); }))))) : 62.0);
if (less(({ const Value t247884[] = {k_100460}; call(old3_100458, undefined, t247884, uint32_t(1)); }), Value(least_100461), 0)) {
{
(void)({ const double t247885 = 0.0; set(r_100450, NM(140), Value(t247885), SITE(158411)); t247885; });
(void)({ const Value t247888 = ({ Value t247887 = add(t_100452, Value((truthy(get(m3_100453, NM(1569), SITE(158412))) ? 6.0 : 24.0))); add(t247887, Value((22.0 * num(({ const Value t247886 = self; invoke(t247886, NM(1295), SITE(158413), nullptr, uint32_t(0)); }))))); }); set(r_100450, NM(514), t247888, SITE(158414)); t247888; });
return undefined;
}
}
(void)({ const Value t247889 = get(self, NM(2928), SITE(158415)); ({ const Value t247890[] = {k_100460, t_100452}; invoke(t247889, NM(194), SITE(158416), t247890, uint32_t(2)); }); });
double rate_100462 = ({ Value t247892 = get(r_100450, NM(184), SITE(158417)); (num(t247892) * (1.0 + (0.006 * ((2.0 * num(({ const Value t247891 = self; invoke(t247891, NM(1295), SITE(158418), nullptr, uint32_t(0)); }))) - 1.0)))); }); double long5_100463 = (num(({ const Value t247893 = get(self, NM(137), SITE(158419)); ({ const Value t247894[] = {k_100460}; invoke(t247893, NM(90), SITE(158420), t247894, uint32_t(1)); }); })) / rate_100462);
(void)({ const Value t247898 = ({ const Value t247895 = get(self, NM(137), SITE(158421)); ({ const Value t247896[] = {made(SHAPE(2342), {k_100460, get(r_100450, NM(182), SITE(158422)), get(r_100450, NM(7), SITE(158423)), get(r_100450, NM(133), SITE(158424)), get(r_100450, NM(197), SITE(158425)), get(r_100450, NM(2693), SITE(158426)), Value((num(spl_100457) - (2.5 * num(({ const Value t247897 = self; invoke(t247897, NM(1295), SITE(158427), nullptr, uint32_t(0)); }))))), Value(rate_100462), r_100450, Value((truthy(get(m3_100453, NM(3507), SITE(158428))) ? 0.45 : 0.0))})}; invoke(t247895, NM(919), SITE(158429), t247896, uint32_t(1)); }); }); set(r_100450, NM(1381), t247898, SITE(158430)); t247898; });
(void)({ Value t247900; t247900 = ({ const Value t247901 = self; const Value t247902 = get(t247901, NM(1969), SITE(158431)); if (t247902.none()) goto L247899; ({ const Value t247903[] = {made(SHAPE(2343), {t_100452, k_100460, get(r_100450, NM(182), SITE(158432)), spl_100457, Value(({ Value t247904 = get(r_100450, NM(7), SITE(158433)); (num(t247904) - num(get(self, NM(1798), SITE(158434)))); })), get(r_100450, NM(133), SITE(158435)), Value(long5_100463), get(e_100454, NM(1883), SITE(158436))})}; call(t247902, t247901, t247903, uint32_t(1)); }); }); L247899: t247900; });
({ const Value t247905 = r_100450; const Value t247907 = get(t247905, NM(140), SITE(158437)); const double t247908 = (num(t247907) - 1.0); set(t247905, NM(140), Value(t247908), SITE(158438)); t247908; });
(void)({ const Value t247914 = ({ Value t247913 = add(t_100452, Value(long5_100463)); add(t247913, Value(({ Value t247912 = ({ const Value t247909 = self; ({ const Value t247910[] = {(less(get(r_100450, NM(140), SITE(158441)), Value(0.0), 1) ? element(get(r_100450, NM(549), SITE(158439)), 4.0) : element(get(r_100450, NM(549), SITE(158440)), 5.0))}; invoke(t247909, NM(1401), SITE(158442), t247910, uint32_t(1)); }); }); (num(t247912) * (less(get(r_100450, NM(140), SITE(158445)), Value(0.0), 1) ? 1.0 : ({ double t247911 = (less(get(e_100454, NM(341), SITE(158443)), Value(0.5), 1) ? 1.4 : 1.35); (t247911 * (1.0 + (1.2 * num(get(e_100454, NM(569), SITE(158444)))))); }))); }))); }); set(r_100450, NM(514), t247914, SITE(158446)); t247914; });
if (truthy(({ const Value t247916 = ({ const bool t247915 = less(get(r_100450, NM(140), SITE(158447)), Value(0.0), 2); !t247915 ? Value(t247915) : get(m3_100453, NM(967), SITE(158448)); }); !truthy(t247916) ? t247916 : Value((std::fabs(num(get(r_100450, NM(2693), SITE(158449)))) > 5.0)); }))) {
(void)({ const double t247918 = ({ Value t247917 = get(r_100450, NM(894), SITE(158450)); Jmin(num(t247917), num(add(t_100452, Value(long5_100463)))); }); set(r_100450, NM(894), Value(t247918), SITE(158451)); t247918; });
}
Value chat2_100464 = ({ const Value t247920 = get(self, NM(3732), SITE(158452)); const Value t247921 = get(r_100450, NM(182), SITE(158453)); Value t247919 = element(t247920, t247921); if (!truthy(t247919)) { t247919 = made(SHAPE(1246), {Value(0.0), Value((-99.0))}); put(t247920, t247921, t247919); } t247919; });
if (((num(t_100452) - num(get(chat2_100464, NM(147), SITE(158454)))) > 50.0)) {
(void)({ const double t247922 = 0.0; set(chat2_100464, NM(140), Value(t247922), SITE(158455)); t247922; });
}
({ const Value t247923 = chat2_100464; const Value t247925 = get(t247923, NM(140), SITE(158456)); const double t247926 = (num(t247925) + 1.0); set(t247923, NM(140), Value(t247926), SITE(158457)); t247926; });
(void)({ const Value t247927 = t_100452; set(chat2_100464, NM(147), t247927, SITE(158458)); t247927; });
if (truthy(({ const Value t247932 = get(m3_100453, NM(3749), SITE(158459)); !truthy(t247932) ? t247932 : Value(({ Value t247931 = ({ const Value t247928 = self; invoke(t247928, NM(1295), SITE(158460), nullptr, uint32_t(0)); }); less(t247931, Value(({ Value t247930 = get(m3_100453, NM(3749), SITE(158461)); (num(t247930) * std::exp(({ double t247929 = (-(num(get(chat2_100464, NM(140), SITE(158462))) - 1.0)); (t247929 / (truthy(get(m3_100453, NM(936), SITE(158463))) ? 4.0 : 7.0)); }))); })), 0); })); }))) {
{
Value o_100472 = ({ const Value t247933 = get(self, NM(818), SITE(158464)); ({ const Value t247934[] = {Value(function(w17522, "", 1, {r_100450, t_100452, Value(long5_100463)}, 2))}; invoke(t247933, NM(52), SITE(158465), t247934, uint32_t(1)); }); });
if (truthy(lengthOf(o_100472, SITE(158466)))) {
{
Value q2_100474 = element(o_100472, double(i32(({ Value t247936 = ({ const Value t247935 = self; invoke(t247935, NM(1295), SITE(158467), nullptr, uint32_t(0)); }); (num(t247936) * num(lengthOf(o_100472, SITE(158468)))); })) | i32(0.0)));
(void)({ const double t247938 = (1.0 + double(i32((2.0 * num(({ const Value t247937 = self; invoke(t247937, NM(1295), SITE(158469), nullptr, uint32_t(0)); })))) | i32(0.0))); set(q2_100474, NM(140), Value(t247938), SITE(158470)); t247938; });
(void)({ const Value t247944 = ({ Value t247943 = ({ Value t247941 = add(add(t_100452, Value((long5_100463 * (truthy(get(m3_100453, NM(936), SITE(158472))) ? (0.5 + (0.6 * num(({ const Value t247939 = self; invoke(t247939, NM(1295), SITE(158471), nullptr, uint32_t(0)); })))) : 1.0)))), Value(0.4)); add(t247941, Value((2.6 * num(({ const Value t247940 = self; invoke(t247940, NM(1295), SITE(158473), nullptr, uint32_t(0)); }))))); }); add(t247943, Value((std::fabs(({ Value t247942 = get(q2_100474, NM(7), SITE(158474)); (num(t247942) - num(get(r_100450, NM(7), SITE(158475)))); })) / 343.0))); }); set(q2_100474, NM(514), t247944, SITE(158476)); t247944; });
}
} else {
if (truthy(({ const Value t247949 = ({ const Value t247947 = get(m3_100453, NM(936), SITE(158477)); !truthy(t247947) ? t247947 : Value(less(lengthOf(({ const Value t247945 = get(self, NM(818), SITE(158478)); ({ const Value t247946[] = {Value(function(w17523, "", 1, {r_100450}, 2))}; invoke(t247945, NM(52), SITE(158479), t247946, uint32_t(1)); }); }), SITE(158480)), Value(2.0), 0)); }); !truthy(t247949) ? t247949 : Value(less(({ const Value t247948 = self; invoke(t247948, NM(1295), SITE(158481), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
(void)({ const Value t247950 = self; ({ const Value t247951[] = {get(r_100450, NM(182), SITE(158482)), Value(((long5_100463 + 1.0) + (3.0 * num(({ const Value t247952 = self; invoke(t247952, NM(1295), SITE(158483), nullptr, uint32_t(0)); })))))}; invoke(t247950, NM(17), SITE(158484), t247951, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// out10 150402
Value w17669(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g2_101103 = c[0]; 
return ({ ({ const Value t250132 = g2_101103; ({ const Value t250133[] = {get(self, NM(2207), SITE(160560))}; invoke(t250132, NM(3696), SITE(160561), t250133, uint32_t(1)); }); }); (g2_101103); });
}
// mix15 150511
Value w17677(const Call& c) { (void)c;     Value l_101149 = c[0]; Value rnd5_101150 = c[1]; 
(void)(l_101149 = ({ Arr* t250292 = array(1); spread(t250292, l_101149); Value{t250292}; }));
{ Value i_101151 = lengthOf(l_101149, SITE(160732));
for (; less(i_101151, Value(1.0), 1); ) {
{
double j_101152 = double(i32(({ Value t250295 = call(rnd5_101150, undefined, nullptr, uint32_t(0)); (num(t250295) * ({ const double t250294 = num(i_101151); i_101151 = Value((t250294 - 1.0)); t250294; })); })) | i32(0.0));
(void)({ const Value t250296 = listed({element(l_101149, j_101152), ({ Value t250301 = l_101149; element(t250301, i_101151); })}); const Value t250297 = listOf(t250296); ({ Value t250299 = l_101149; ({ const Value t250298 = element(t250297, 0.0); put(t250299, i_101151, t250298); t250298; }); }); ({ const Value t250300 = element(t250297, 1.0); put(l_101149, Value(j_101152), t250300); t250300; }); t250296; });
}
} }
return l_101149;
}
// function 150581
Value w17684(const Call& c) { (void)c;   const Value m3_101159 = c.fn->held_()[0];  const Value t250359 = listOf(c[0]); Value style_101163 = element(t250359, 0.0); Value l_101164 = element(t250359, 1.0); 
return ({ const Value t250364 = ({ const Value t250362 = ({ const Value t250360 = global(NM(50), SITE(160790)); ({ const Value t250361[] = {l_101164}; invoke(t250360, NM(458), SITE(160791), t250361, uint32_t(1)); }); }); ({ const Value t250363[] = {Value(function(w17685, "", 1, {m3_101159}, 2))}; invoke(t250362, NM(52), SITE(160792), t250363, uint32_t(1)); }); }); ({ const Value t250365[] = {Value(function(w17686, "", 1, {style_101163, m3_101159}, 2))}; invoke(t250364, NM(16), SITE(160793), t250365, uint32_t(1)); }); });
}
// recall 150743
Value w17700(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_101223 = ({ const Value t250518 = ({ const Value t250516 = G.store4_4638; ({ const Value t250517[] = {TX(14227), null}; invoke(t250516, NM(191), SITE(160955), t250517, uint32_t(2)); }); }); truthy(t250518) ? t250518 : Value(object()); });
(void)({ const Value t250519 = Value(object()); set(self, NM(2809), t250519, SITE(160956)); t250519; });
(void)({ const Value t250520 = Value(object()); set(self, NM(1952), t250520, SITE(160957)); t250520; });
for (Walk t250521(({ const Value t250523 = global(NM(50), SITE(160958)); ({ const Value t250524[] = {({ const Value t250525 = get(m3_101223, NM(236), SITE(160959)); truthy(t250525) ? t250525 : Value(object()); })}; invoke(t250523, NM(51), SITE(160960), t250524, uint32_t(1)); }); })); t250521.next();) { const Value t250522 = listOf(t250521.now()); Value k_101225 = element(t250522, 0.0); Value l_101226 = element(t250522, 1.0);
{
Value w_101227 = ({ const Value t250526 = regex(TX(14228), ""); ({ const Value t250527[] = {k_101225}; invoke(t250526, NM(244), SITE(160961), t250527, uint32_t(1)); }); });
if (truthy(({ const Value t250528 = w_101227; !truthy(t250528) ? t250528 : Value(equal(Value(kindOf(l_101226)), TX(104))); }))) {
(void)({ Value t250534 = get(self, NM(2809), SITE(160964)); ({ const Value t250533 = ({ const Value t250531 = ({ const Value t250529 = l_101226; ({ const Value t250530[] = {TX(220)}; invoke(t250529, NM(20), SITE(160962), t250530, uint32_t(1)); }); }); ({ const Value t250532[] = {Value(function(w17701, "", 1, {w_101227}, 2))}; invoke(t250531, NM(16), SITE(160963), t250532, uint32_t(1)); }); }); put(t250534, k_101225, t250533); t250533; }); });
}
}
}
Value now4_101224 = ({ const Value t250535 = global(NM(529), SITE(160965)); invoke(t250535, NM(966), SITE(160966), nullptr, uint32_t(0)); });
for (Walk t250536(({ const Value t250538 = global(NM(50), SITE(160967)); ({ const Value t250539[] = {({ const Value t250540 = get(m3_101223, NM(197), SITE(160968)); truthy(t250540) ? t250540 : Value(object()); })}; invoke(t250538, NM(51), SITE(160969), t250539, uint32_t(1)); }); })); t250536.next();) { const Value t250537 = listOf(t250536.now()); Value id_101229 = element(t250537, 0.0); Value t_101230 = element(t250537, 1.0);
if ((({ double t250541 = (num(now4_101224) - num(t_101230)); (t250541 < G.AGAIN2_4761); }) && less(t_101230, now4_101224, 2))) {
(void)({ const Value t250542 = t_101230; put(get(self, NM(1952), SITE(160970)), id_101229, t250542); t250542; });
}
}
return undefined;
}
// function 151016
Value w17773(const Call& c) { (void)c;   const Value N8_101413 = c.fn->held_()[0]; Box* who4_101411 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value c2_101424 = c[0]; 
return Value(!truthy(element(element(N8_101413, who4_101411->v), c2_101424)));
}
// function 151096
Value w17800(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_101484 = c[0]; 
return ({ const Value t251320 = self; ({ const Value t251321[] = {k_101484}; invoke(t251320, NM(57), SITE(161553), t251321, uint32_t(1)); }); });
}
// function 152342
Value w17885(const Call& c) { (void)c;     Value h4_102001 = c[0]; 
return ({ const Value t252901 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t252902[] = {Value(function(w17886, "", 1, {h4_102001}, 2))}; invoke(t252901, NM(16), SITE(162891), t252902, uint32_t(1)); }); });
}
// q_ 152723
double f17938(Value v_102255) { 
return (Jround((num(v_102255) / 10.0)) * 10.0);
}
Value w17938(const Call& c) { (void)c;  return Value(f17938(c[0])); }
// function 152938
Value w17971(const Call& c) { (void)c;     Value v_102451 = c[0]; 
return Value((num(v_102451) * 255.0));
}
// id 153898
Value w18056(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(({ Value t255250 = G.LANDS2_3380; element(t255250, get(get(self, NM(194), SITE(165015)), NM(78), SITE(165016))); }), NM(49), SITE(165017));
}
// function 154760
Value w18157(const Call& c) { (void)c;     Value q3_103329 = c[0]; 
return element(q3_103329, 1.0);
}
// function 155245
Value w18200(const Call& c) { Globals& G = *now_; (void)c;     const Value t257280 = listOf(c[0]); Value n3_103542 = element(t257280, 0.0); Value w_103543 = element(t257280, 1.0); Value s2_103544 = element(t257280, 2.0); 
return glue({TX(14461), ({ const Value t257281[] = {n3_103542, TX(2)}; call(G.pic_4858, undefined, t257281, uint32_t(2)); }), TX(14462), w_103543, TX(14463), s2_103544, TX(14464)});
}
// tell 155393
Value w18228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_103586 = c[0]; 
if (equal(get(self, NM(2388), SITE(167512)), k_103586)) {
return undefined;
}
(void)({ const Value t257427 = k_103586; set(self, NM(2388), t257427, SITE(167513)); t257427; });
(void)({ Value t257429 = get(self, NM(994), SITE(167514)); ({ const Value t257428 = element(G.SAY5_4857, k_103586); set(t257429, NM(2365), t257428, SITE(167515)); t257428; }); });
(void)({ const Value t257430 = get(get(self, NM(994), SITE(167516)), NM(18), SITE(167517)); ({ const Value t257431[] = {TX(2831), Value((equal(k_103586, TX(46)) || equal(k_103586, TX(2788))))}; invoke(t257430, NM(19), SITE(167518), t257431, uint32_t(2)); }); });
return undefined;
}
// function 155427
Value w18233(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_103599 = c[0]; 
return ({ const Value t257470 = ({ Value t257469 = get(self, NM(3908), SITE(167555)); element(t257469, get(self, NM(1961), SITE(167556))); }); ({ const Value t257471[] = {glue({TX(14481), element(q2_103599, 0.0), TX(14080)})}; invoke(t257470, NM(2417), SITE(167557), t257471, uint32_t(1)); }); });
}
// lasting 156040
Value w18292(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103856 = c[0]; Value dt_103857 = c[1]; Value road6_103858 = c[2]; 
Box* s2_103859 = box(Value(0.0)); Box* w_103860 = box(Value(0.0));
double v_103862 = std::fabs(num(({ const Value t258173 = get(t_103856, NM(1883), SITE(168178)); truthy(t258173) ? t258173 : Value(0.0); }))); Value beat3_103863 = Value(function(w18294, "beat3", 1, {self}, 2));
if ((less(get(t_103856, NM(2439), SITE(168179)), Value(0.0), 1) && !less(get(t_103856, NM(2370), SITE(168180)), Value(0.0), 1))) {
(void)f18293((truthy(({ const Value t258174[] = {Value(5.0)}; call(beat3_103863, undefined, t258174, uint32_t(1)); })) ? 0.22 : 0.08), 0.12, s2_103859, w_103860);
}
double slip3_103864 = std::fabs(num(({ const Value t258175 = get(t_103856, NM(2049), SITE(168181)); truthy(t258175) ? t258175 : Value(0.0); })));
if ((((slip3_103864 > 0.12) && (std::fabs(num(({ const Value t258176 = get(t_103856, NM(2599), SITE(168182)); truthy(t258176) ? t258176 : Value(0.0); }))) > (v_103862 + 4.0))) && less(get(t_103856, NM(2691), SITE(168183)), Value(0.1), 1))) {
(void)({ double t258179 = (0.1 + (0.22 * num(({ const Value t258177[] = {Value(slip3_103864)}; call(G.clamp30_4875, undefined, t258177, uint32_t(1)); })))); f18293(t258179, (0.22 + (0.5 * num(({ const Value t258178[] = {Value(slip3_103864)}; call(G.clamp30_4875, undefined, t258178, uint32_t(1)); })))), s2_103859, w_103860); });
}
if (less(get(t_103856, NM(1713), SITE(168184)), Value(0.0), 1)) {
(void)({ double t258182 = (truthy(({ const Value t258180[] = {Value(12.0)}; call(beat3_103863, undefined, t258180, uint32_t(1)); })) ? 0.42 : 0.08); f18293(t258182, (truthy(({ const Value t258181[] = {Value(12.0)}; call(beat3_103863, undefined, t258181, uint32_t(1)); })) ? 0.5 : 0.1), s2_103859, w_103860); });
} else {
if ((less(get(t_103856, NM(1005), SITE(168185)), Value(0.0), 1) && (v_103862 > 5.0))) {
(void)f18293(0.38, 0.3, s2_103859, w_103860);
}
}
{
double c2_103868 = (1.0 - num(({ const Value t258183 = get(t_103856, NM(1975), SITE(168186)); !t258183.none() ? t258183 : Value(1.0); }))); Value x_103869 = ({ const Value t258184[] = {Value((c2_103868 * 1.15))}; call(G.clamp30_4875, undefined, t258184, uint32_t(1)); }); double grip_103870 = Jpow((1.0 - ({ double t258185 = (num(x_103869) * num(x_103869)); (t258185 * (3.0 - (2.0 * num(x_103869)))); })), 1.5); bool half5_103871 = (((less(get(t_103856, NM(2370), SITE(168187)), Value(0.0), 1) && !equal(({ const Value t258186 = get(t_103856, NM(35), SITE(168188)); truthy(t258186) ? t258186 : Value(0.0); }), Value(0.0))) && (c2_103868 > 0.3)) && (c2_103868 < 0.8));
if (truthy(({ const Value t258188 = ({ const bool t258187 = half5_103871; !t258187 ? Value(t258187) : get(self, NM(488), SITE(168189)); }); !truthy(t258188) ? t258188 : Value((grip_103870 > 0.03)); }))) {
{
(void)({ const bool t258189 = false; set(self, NM(488), Value(t258189), SITE(168190)); t258189; });
(void)({ const Value t258190 = self; ({ const Value t258191[] = {Value(45.0), Value(0.2), Value(0.28)}; invoke(t258190, NM(883), SITE(168191), t258191, uint32_t(3)); }); });
}
}
if ((c2_103868 > 0.8)) {
(void)({ const bool t258192 = true; set(self, NM(488), Value(t258192), SITE(168192)); t258192; });
}
if ((half5_103871 && (less(get(t_103856, NM(3937), SITE(168193)), Value(0.0), 1) || (v_103862 < 8.0)))) {
{
double r_103872 = (0.75 + (0.25 * std::sin((num(get(self, NM(550), SITE(168194))) * 73.0))));
(void)f18293((0.05 * r_103872), ((0.1 + (0.22 * num(({ const Value t258193[] = {Value((grip_103870 * 3.0))}; call(G.clamp30_4875, undefined, t258193, uint32_t(1)); })))) * r_103872), s2_103859, w_103860);
}
}
}
if ((less(get(t_103856, NM(1899), SITE(168195)), Value(0.0), 1) && less(get(t_103856, NM(2370), SITE(168196)), Value(0.0), 1))) {
(void)f18293(0.1, (truthy(({ const Value t258194[] = {Value(14.0)}; call(beat3_103863, undefined, t258194, uint32_t(1)); })) ? 0.42 : 0.1), s2_103859, w_103860);
}
if ((less(get(t_103856, NM(2126), SITE(168197)), Value(0.0), 1) && (v_103862 > 4.0))) {
{
Value f3_103873 = ({ const Value t258195[] = {Value((v_103862 / 7.0)), Value(2.0), Value(14.0)}; call(G.clamp30_4875, undefined, t258195, uint32_t(3)); });
(void)f18293((truthy(({ const Value t258196[] = {f3_103873}; call(beat3_103863, undefined, t258196, uint32_t(1)); })) ? 0.6 : 0.15), 0.25, s2_103859, w_103860);
}
}
if (truthy(road6_103858)) {
{
double q2_103874 = ({ Value t258200 = ({ const Value t258197[] = {({ const Value t258198 = get(road6_103858, NM(2269), SITE(168198)); truthy(t258198) ? t258198 : Value(0.0); })}; call(G.clamp30_4875, undefined, t258197, uint32_t(1)); }); (num(t258200) * num(({ const Value t258199[] = {Value((v_103862 / 35.0))}; call(G.clamp30_4875, undefined, t258199, uint32_t(1)); }))); });
if ((q2_103874 > 0.04)) {
{
double r_103875 = (0.7 + ({ double t258201 = (0.3 * std::sin((num(get(self, NM(550), SITE(168199))) * 41.0))); (t258201 * std::sin((num(get(self, NM(550), SITE(168200))) * 27.3))); }));
(void)f18293(((0.42 * q2_103874) * r_103875), ((0.3 * q2_103874) * r_103875), s2_103859, w_103860);
}
}
if (truthy(({ const Value t258203 = ({ const Value t258202 = get(road6_103858, NM(308), SITE(168201)); !truthy(t258202) ? t258202 : Value((v_103862 > 15.0)); }); !truthy(t258203) ? t258203 : Value((v_103862 < 150.0)); }))) {
(void)({ const Value t258204 = self; ({ const Value t258205[] = {Value(35.0), Value(0.14), Value(0.2)}; invoke(t258204, NM(883), SITE(168202), t258205, uint32_t(3)); }); });
}
if (less(get(road6_103858, NM(1749), SITE(168203)), Value(0.0), 1)) {
{
(void)({ const Value t258206 = self; ({ const Value t258207[] = {Value((70.0 + (90.0 * num(get(road6_103858, NM(1749), SITE(168204)))))), Value((0.35 + (0.5 * num(get(road6_103858, NM(1749), SITE(168205)))))), Value((0.3 + (0.4 * num(get(road6_103858, NM(1749), SITE(168206))))))}; invoke(t258206, NM(883), SITE(168207), t258207, uint32_t(3)); }); });
(void)({ const Value t258208 = self; ({ const Value t258209[] = {Value(60.0), Value((0.12 + (0.2 * num(get(road6_103858, NM(1749), SITE(168208)))))), Value(0.1), Value(210.0)}; invoke(t258208, NM(883), SITE(168209), t258209, uint32_t(4)); }); });
(void)({ const double t258210 = 0.0; set(road6_103858, NM(1749), Value(t258210), SITE(168210)); t258210; });
}
}
}
}
return listed({s2_103859->v, w_103860->v});
}
// none 156840
Value w18339(const Call& c) { (void)c;      
return TX(14667);
}
// then 156860
Value w18344(const Call& c) { (void)c;     Value x_103940 = c[0]; Value k_103941 = c[1]; 
return (equal(k_103941, TX(3274)) ? listed({listed({TX(3213), TX(14688), TX(14591)})}) : listed({listed({TX(3213), TX(14689), TX(14690)})}));
}
// only 156919
Value w18364(const Call& c) { (void)c;     Value x_103959 = c[0]; 
return Value(!truthy(get(x_103959, NM(284), SITE(168321))));
}
// ask 157011
Value w18389(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2528), TX(14851), TX(14852)}), listed({TX(8599), TX(14853), TX(14854)}), listed({TX(38), TX(14855), TX(14856)})})});
}
// tease 157092
Value w18415(const Call& c) { (void)c;      
return TX(14993);
}
// log 157550
Value w18551(const Call& c) { (void)c;      
return TX(15511);
}
// round52 157866
Value w18599(const Call& c) { (void)c;     Value v_104191 = c[0]; 
return Value((less(v_104191, Value(200.0), 0) ? (Jround((num(v_104191) / 5.0)) * 5.0) : (less(v_104191, Value(5000.0), 0) ? (Jround((num(v_104191) / 25.0)) * 25.0) : (Jround((num(v_104191) / 250.0)) * 250.0))));
}
// text 158800
Value w18777(const Call& c) { Globals& G = *now_; (void)c;     Value r_104518 = c[0]; 
return glue({({ const Value t259083[] = {({ const Value t259084[] = {r_104518}; call(G.he_4989, undefined, t259084, uint32_t(1)); })}; call(G.cap3_4991, undefined, t259083, uint32_t(1)); }), TX(15579), ({ const Value t259085[] = {({ const Value t259086[] = {r_104518}; call(G.he_4989, undefined, t259086, uint32_t(1)); })}; call(G.cap3_4991, undefined, t259085, uint32_t(1)); }), TX(15580)});
}
// title 158804
Value w18788(const Call& c) { (void)c;     Value r_104522 = c[0]; 
return glue({get(r_104522, NM(140), SITE(169064)), TX(15587)});
}
// function 158806
Value w18795(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104527 = c.fn->held_()[0];  Value c3_104529 = c[0]; 
return ({ const Value t259101 = ({ const Value t259100[] = {s2_104527, c3_104529}; call(G.fit_5096, undefined, t259100, uint32_t(2)); }); !truthy(t259101) ? t259101 : Value((f5265(c3_104529) > 1200.0)); });
}
// ok 158812
Value w18806(const Call& c) { (void)c;     Value s2_104533 = c[0]; 
return Value(less(get(s2_104533, NM(1957), SITE(169080)), Value(2.0), 1));
}
// suits2 160806
Value w19020(const Call& c) { Globals& G = *now_; (void)c;     Value c2_104994 = c[0]; Value q2_104995 = c[1]; 
return Value((truthy(get(c2_104994, NM(2007), SITE(170291))) ? 1000000.0 : (truthy(({ const Value t260644 = get(q2_104995, NM(2108), SITE(170289)); truthy(t260644) ? t260644 : get(q2_104995, NM(882), SITE(170290)); })) ? ({ double t260642 = ({ Value t260638 = get(c2_104994, NM(1893), SITE(170281)); Value t260639 = get(c2_104994, NM(1900), SITE(170282)); Value t260640 = get(c2_104994, NM(1975), SITE(170283)); Jmin(Jmin(Jmin(Jmin(num(t260638), num(t260639)), num(t260640)), (num(get(get(c2_104994, NM(1742), SITE(170284)), NM(12), SITE(170285))) * 2.0)), 85.0); }); (t260642 + (num(({ const Value t260641 = get(c2_104994, NM(2028), SITE(170286)); truthy(t260641) ? t260641 : Value(0.0); })) * 0.2)); }) : (1000.0 - (num(({ const Value t260643[] = {c2_104994, get(q2_104995, NM(1360), SITE(170287)), get(q2_104995, NM(381), SITE(170288))}; call(G.expected_5025, undefined, t260643, uint32_t(3)); })) * 10.0)))));
}
// function 161038
Value w19134(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105208 = c.fn->held_()[0];  const Value t261757 = c[0]; needObject(t261757); Value q2_105216 = get(t261757, NM(581), SITE(171433)); Value m3_105217 = get(t261757, NM(250), SITE(171434)); Value n3_105218 = c[1]; 
return ({ const Value t261758[] = {glue({get(q2_105216, NM(278), SITE(171435)), TX(2810), get(q2_105216, NM(64), SITE(171436))}), listed({TX(3664), get(q2_105216, NM(208), SITE(171437))}), made(SHAPE(2594), {({ const Value t261759[] = {q2_105216, s2_105208}; call(G.shortly_5165, undefined, t261759, uint32_t(2)); }), ({ const Value t261760 = get(m3_105217, NM(2151), SITE(171438)); !t261760.none() ? t261760 : Value(0.0); }), (truthy(({ const Value t261763 = get(m3_105217, NM(879), SITE(171440)); !truthy(t261763) ? t261763 : Value(!truthy(({ const Value t261761 = regex(TX(3700), ""); ({ const Value t261762[] = {get(m3_105217, NM(879), SITE(171441))}; invoke(t261761, NM(225), SITE(171442), t261762, uint32_t(1)); }); }))); })) ? get(m3_105217, NM(879), SITE(171439)) : TX(2)), Value(!truthy(n3_105218))})}; call(G.go_5175, undefined, t261758, uint32_t(3)); });
}
// add10 161285
bool f19215(Value k_105391, bool yes_105392, double need3_105393, Value n3_105384, double q2_105385) { 
(void)({ const Value t262373 = (yes_105392 ? add(({ const Value t262372 = element(n3_105384, k_105391); truthy(t262372) ? t262372 : Value(0.0); }), Value(q2_105385)) : Value(0.0)); put(n3_105384, k_105391, t262373); t262373; });
return less(element(n3_105384, k_105391), Value(need3_105393), 3);
}
// end 162680
Value w19374(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gone2_105800 = c[0]; 
(void)({ const Value t263379 = get(self, NM(158), SITE(173250)); ({ const Value t263380[] = {listed({get(self, NM(147), SITE(173251)), get(self, NM(7), SITE(173252)), TX(65), made(SHAPE(2630), {get(self, NM(139), SITE(173253)), gone2_105800})})}; invoke(t263379, NM(2), SITE(173254), t263380, uint32_t(1)); }); });
return self;
}
// RARE 162705
Value w19387(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE2_5323;
}
// rng3 162875
Value w19426(const Call& c) { (void)c;     Box* s2_105847 = box(c[0]); 
return Value(function(w19427, "", 0, {Value(reinterpret_cast<uint64_t>(s2_105847), 0)}, 2));
}
// mixc15 163399
Value w19464(const Call& c) { (void)c;     Value a2_105973 = c[0]; Value b_105974 = c[1]; Value u_105975 = c[2]; 
return ({ const Value t263855 = a2_105973; ({ const Value t263856[] = {Value(function(w19465, "", 2, {b_105974, u_105975}, 2))}; invoke(t263855, NM(16), SITE(173508), t263856, uint32_t(1)); }); });
}
// function 163560
Value w19499(const Call& c) { (void)c;   const double u_106051 = num(c.fn->held_()[0]);  Value p_106053 = c[0]; 
double L3_106054 = (0.25 + (0.75 * u_106051));
(void)({ const Value t264048 = p_106053; ({ const Value t264049[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L3_106054))})}), TX(16551), Value(0.003)}; invoke(t264048, NM(198), SITE(173705), t264049, uint32_t(3)); }); });
(void)({ const Value t264050 = p_106053; ({ const Value t264051[] = {Value(0.0), Value((-L3_106054)), Value(0.012), TX(16552), Value(0.0)}; invoke(t264050, NM(137), SITE(173706), t264051, uint32_t(5)); }); });
for (Walk t264052(listed({Value((-1.0)), Value(1.0)})); t264052.next();) { Value d_106055 = t264052.now();
{ double n3_106056 = 0.0;
for (; (n3_106056 < 3.0); (n3_106056 = (n3_106056 + 1.0))) {
(void)({ const Value t264054 = p_106053; ({ const Value t264055[] = {listed({listed({Value(0.0), Value((-L3_106054))}), listed({Value((num(d_106055) * 0.02)), Value((((-L3_106054) + 0.012) - (n3_106056 * 0.01)))}), listed({Value((num(d_106055) * 0.028)), Value((((-L3_106054) - 0.008) - (n3_106056 * 0.01)))})}), TX(16552), Value(0.003)}; invoke(t264054, NM(198), SITE(173707), t264055, uint32_t(3)); }); });
} }
}
return undefined;
}
// hauled 163713
Value w19521(const Call& c) { Globals& G = *now_; (void)c;     Value a2_106144 = c[0]; Value b_106145 = c[1]; 
return ({ const Value t264198 = ({ const Value t264197[] = {a2_106144, b_106145}; call(G.tugs_5239, undefined, t264197, uint32_t(2)); }); ({ const Value t264199[] = {Value(function(w19522, "", 1, {}, 2))}; invoke(t264198, NM(16), SITE(173820), t264199, uint32_t(1)); }); });
}
// under11 164621
Value w19680(const Call& c) { (void)c;     Value p_106418 = c[0]; 
return ({ const Value t265003 = listed({listed({Value(0.5), TX(4111), TX(16650)}), listed({Value(0.72), TX(16651), TX(16652)}), listed({Value(0.94), TX(4215), TX(16653)})}); ({ const Value t265004[] = {Value(function(w19681, "", 2, {p_106418}, 2))}; invoke(t265003, NM(21), SITE(174436), t265004, uint32_t(1)); }); });
}
// talk 165286
Value w19742(const Call& c) { (void)c;     Value a2_106574 = c[0]; 
return ({ Obj* t265472 = object(3); copyInto(t265472, a2_106574); t265472->put(NM(261), ({ const Value t265475 = ({ const Value t265473 = get(a2_106574, NM(261), SITE(174786)); ({ const Value t265474[] = {Value(function(w19743, "", 1, {}, 2))}; invoke(t265473, NM(52), SITE(174787), t265474, uint32_t(1)); }); }); ({ const Value t265476[] = {Value(function(w19744, "", 1, {}, 2))}; invoke(t265475, NM(16), SITE(174788), t265476, uint32_t(1)); }); })); t265472->put(NM(53), Value(function(w19745, "at", 1, {a2_106574}, 2))); Value{t265472}; });
}
// function 165378
Value w19769(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106642 = c[0]; 
const Value t265667 = c2_106642; needObject(t265667); Value P15_106643 = get(t265667, NM(663), SITE(174912)); Value w_106644 = ({ const Value t265668[] = {TX(2925), get(P15_106643, NM(465), SITE(174913))}; construct(G.Way2_5242, t265668, uint32_t(2)); }); double x_106645 = (num(get(P15_106643, NM(154), SITE(174914))) - 0.7);
(void)({ const Value t265671 = ({ const Value t265669 = w_106644; ({ const Value t265670[] = {add(get(P15_106643, NM(198), SITE(174915)), Value(0.1)), Value(1.1)}; invoke(t265669, NM(945), SITE(174916), t265670, uint32_t(2)); }); }); ({ const Value t265672[] = {Value(1.0)}; invoke(t265671, NM(674), SITE(174917), t265672, uint32_t(1)); }); });
Value t0_106646 = get(w_106644, NM(147), SITE(174918));
(void)({ const Value t265689 = ({ const Value t265687 = ({ const Value t265685 = ({ const Value t265683 = ({ const Value t265681 = ({ const Value t265679 = ({ const Value t265677 = ({ const Value t265675 = ({ const Value t265673 = w_106644; ({ const Value t265674[] = {TX(983), Value(1.1)}; invoke(t265673, NM(949), SITE(174919), t265674, uint32_t(2)); }); }); ({ const Value t265676[] = {Value(x_106645), Value(1.2)}; invoke(t265675, NM(945), SITE(174920), t265676, uint32_t(2)); }); }); ({ const Value t265678[] = {Value(1.0)}; invoke(t265677, NM(674), SITE(174921), t265678, uint32_t(1)); }); }); ({ const Value t265680[] = {TX(1170), Value(1.2)}; invoke(t265679, NM(949), SITE(174922), t265680, uint32_t(2)); }); }); ({ const Value t265682[] = {TX(1114), Value(3.8), made(SHAPE(921), {made(SHAPE(970), {listed({Value(0.42), Value((-0.24))})})})}; invoke(t265681, NM(949), SITE(174923), t265682, uint32_t(3)); }); }); ({ const Value t265684[] = {TX(807), Value(1.4)}; invoke(t265683, NM(949), SITE(174924), t265684, uint32_t(2)); }); }); ({ const Value t265686[] = {TX(837), Value(2.0)}; invoke(t265685, NM(949), SITE(174925), t265686, uint32_t(2)); }); }); ({ const Value t265688[] = {get(P15_106643, NM(465), SITE(174926)), Value(1.1)}; invoke(t265687, NM(945), SITE(174927), t265688, uint32_t(2)); }); }); invoke(t265689, NM(75), SITE(174928), nullptr, uint32_t(0)); });
return made(SHAPE(2635), {get(w_106644, NM(147), SITE(174929)), Value(array()), listed({listed({add(t0_106646, Value((M_PI / 9.0))), TX(16736), Value((-5.0)), Value(0.45)})}), Value(function(w19770, "at", 1, {t0_106646, w_106644, P15_106643}, 2))});
}
// function 165432
Value w19786(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_106689 = c.fn->held_()[0];  Value c2_106691 = c[0]; 
return (truthy(get(get(c2_106691, NM(663), SITE(175025)), NM(951), SITE(175026))) ? ({ const Value t265839 = get(G.STORIES2_5393, NM(1791), SITE(175024)); const Value t265840 = element(t265839, Value(1.0)); ({ const Value t265841[] = {c2_106691}; call(t265840, t265839, t265841, uint32_t(1)); }); }) : ({ const Value t265842[] = {c2_106691}; call(f3_106689, undefined, t265842, uint32_t(1)); }));
}
// function 165741
Value w19831(const Call& c) { (void)c;     Value c2_106785 = c[0]; 
double a2_106786 = (std::sin((num(get(c2_106785, NM(147), SITE(175187))) * 0.9)) * 0.05);
(void)({ const Value t266153 = get(c2_106785, NM(236), SITE(175188)); ({ const Value t266154[] = {({ const Value t266155 = c2_106785; ({ const Value t266156[] = {Value((num(get(get(c2_106785, NM(663), SITE(175189)), NM(154), SITE(175190))) - 0.1))}; invoke(t266155, NM(108), SITE(175191), t266156, uint32_t(1)); }); }), Value(({ Value t266157 = get(get(c2_106785, NM(549), SITE(175192)), NM(113), SITE(175193)); (num(t266157) - (2.6 * num(get(get(c2_106785, NM(549), SITE(175194)), NM(158), SITE(175195))))); })), Value(function(w19832, "", 1, {c2_106785, Value(a2_106786)}, 2))}; invoke(t266153, NM(53), SITE(175196), t266154, uint32_t(3)); }); });
return undefined;
}
// function 165988
Value w19880(const Call& c) { (void)c;   const Value who4_106946 = c.fn->held_()[0];  Value l_106954 = c[0]; Value n3_106955 = c[1]; 
return listed({Value((1.6 + (num(n3_106955) * 3.4))), who4_106946, l_106954});
}
// sat 168940
Value w20232(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Shop_107727 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_107864 = c[0]; 
if ((!truthy(get(get(self, NM(581), SITE(177732)), NM(1985), SITE(177733))) || !truthy(get(_Shop_107727->v, NM(2046), SITE(177734))))) {
return a2_107864;
}
Value q2_107865 = ({ const Value t269148 = _Shop_107727->v; ({ const Value t269149[] = {get(get(self, NM(581), SITE(177735)), NM(1985), SITE(177736)), get(self, NM(441), SITE(177737)), get(get(self, NM(581), SITE(177738)), NM(2187), SITE(177739))}; invoke(t269148, NM(2046), SITE(177740), t269149, uint32_t(3)); }); });
return ({ Obj* t269150 = object(3); copyInto(t269150, a2_107864); t269150->put(NM(468), ({ Arr* t269151 = array(2); spread(t269151, get(q2_107865, NM(468), SITE(177741))); spread(t269151, ({ const Value t269152 = get(a2_107864, NM(468), SITE(177742)); truthy(t269152) ? t269152 : Value(array()); })); Value{t269151}; })); t269150->put(NM(957), ({ Obj* t269153 = object(2); copyInto(t269153, get(q2_107865, NM(957), SITE(177743))); copyInto(t269153, get(a2_107864, NM(957), SITE(177744))); Value{t269153}; })); Value{t269150}; });
}
// function 169624
Value w20367(const Call& c) { (void)c;     Value p2_108264 = c[0]; 
{ double n3_108265 = 0.0;
for (; (n3_108265 < 3.0); (n3_108265 = (n3_108265 + 1.0))) {
(void)({ const Value t270212 = p2_108264; ({ const Value t270213[] = {Value(0.0), Value((n3_108265 * 0.012)), Value(function(w20368, "", 1, {}, 2)), Value((0.1 * (n3_108265 - 1.0)))}; invoke(t270212, NM(447), SITE(178739), t270213, uint32_t(4)); }); });
} }
(void)({ const Value t270214 = p2_108264; ({ const Value t270215[] = {Value(0.0), Value(0.05), Value(0.016), TX(17004), Value(0.0)}; invoke(t270214, NM(137), SITE(178740), t270215, uint32_t(5)); }); });
return undefined;
}
// spots 170549
Value w20494(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108708 = c[0]; 
return ({ const Value t271227 = get(c2_108708, NM(232), SITE(179357)); Value t271226 = get(t271227, NM(828), SITE(179355)); if (!truthy(t271226)) { t271226 = ({ const Value t271228[] = {get(c2_108708, NM(232), SITE(179358))}; call(G.place7_5637, undefined, t271228, uint32_t(1)); }); set(t271227, NM(828), t271226, SITE(179356)); } t271226; });
}
// draw 171384
Value w20591(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t272473 = self; needObject(t272473); Value x_109088 = get(t272473, NM(7), SITE(180389)); Value w_109089 = get(t272473, NM(4), SITE(180390)); Value h4_109090 = get(t272473, NM(197), SITE(180391)); Value L3_109091 = get(t272473, NM(186), SITE(180392)); Value pd_109092 = get(t272473, NM(3853), SITE(180393)); Value C6_109093 = get(self, NM(1366), SITE(180394)); Value P15_109094 = get(L3_109091, NM(2727), SITE(180395)); Value V4_109095 = made(SHAPE(1972), {({ double t272475 = ({ Value t272474 = get(P15_109094, NM(7), SITE(180396)); (num(t272474) * num(get(C6_109093, NM(77), SITE(180397)))); }); add(Value(t272475), get(C6_109093, NM(7), SITE(180398))); }), ({ double t272477 = ({ Value t272476 = get(P15_109094, NM(8), SITE(180399)); (num(t272476) * num(get(C6_109093, NM(77), SITE(180400)))); }); add(Value(t272477), get(C6_109093, NM(8), SITE(180401))); }), Value(({ Value t272478 = get(P15_109094, NM(4), SITE(180402)); (num(t272478) * num(get(C6_109093, NM(77), SITE(180403)))); })), Value(({ Value t272479 = get(P15_109094, NM(197), SITE(180404)); (num(t272479) * num(get(C6_109093, NM(77), SITE(180405)))); }))});
(void)({ const Value t272480 = x_109088; ({ const Value t272481[] = {pd_109092, Value(0.0), Value(0.0), pd_109092, Value(0.0), Value(0.0)}; invoke(t272480, NM(1069), SITE(180406), t272481, uint32_t(6)); }); });
(void)({ const double t272482 = 1.0; set(x_109088, NM(45), Value(t272482), SITE(180407)); t272482; });
(void)({ const Value t272483 = TX(101); set(x_109088, NM(235), t272483, SITE(180408)); t272483; });
(void)({ const Value t272484 = TX(17271); set(x_109088, NM(25), t272484, SITE(180409)); t272484; });
(void)({ const Value t272485 = x_109088; ({ const Value t272486[] = {Value(0.0), Value(0.0), w_109089, h4_109090}; invoke(t272485, NM(44), SITE(180410), t272486, uint32_t(4)); }); });
(void)({ const Value t272487 = V4_109095; set(self, NM(549), t272487, SITE(180411)); t272487; });
(void)({ const Value t272488 = x_109088; invoke(t272488, NM(31), SITE(180412), nullptr, uint32_t(0)); });
(void)({ const Value t272489 = x_109088; invoke(t272489, NM(174), SITE(180413), nullptr, uint32_t(0)); });
(void)({ const Value t272490 = x_109088; ({ const Value t272491[] = {Value(0.0), Value(0.0), w_109089, get(L3_109091, NM(550), SITE(180414))}; invoke(t272490, NM(229), SITE(180415), t272491, uint32_t(4)); }); });
(void)({ const Value t272492 = x_109088; invoke(t272492, NM(305), SITE(180416), nullptr, uint32_t(0)); });
(void)({ const Value t272493 = x_109088; invoke(t272493, NM(174), SITE(180417), nullptr, uint32_t(0)); });
(void)({ const Value t272494 = x_109088; ({ const Value t272495[] = {get(V4_109095, NM(7), SITE(180418)), get(V4_109095, NM(8), SITE(180419)), get(V4_109095, NM(4), SITE(180420)), get(V4_109095, NM(197), SITE(180421))}; invoke(t272494, NM(229), SITE(180422), t272495, uint32_t(4)); }); });
(void)({ const Value t272496 = x_109088; invoke(t272496, NM(305), SITE(180423), nullptr, uint32_t(0)); });
Value s2_109096 = get(self, NM(1154), SITE(180424));
if (truthy(({ const bool t272497 = less(get(s2_109096, NM(615), SITE(180425)), Value(0.5), 0); !t272497 ? Value(t272497) : get(s2_109096, NM(81), SITE(180426)); }))) {
(void)({ const Value t272498 = self; ({ const Value t272499[] = {get(s2_109096, NM(81), SITE(180427)), V4_109095, ({ const Value t272500 = get(s2_109096, NM(4076), SITE(180428)); !t272500.none() ? t272500 : Value(0.0); })}; invoke(t272498, NM(1303), SITE(180429), t272499, uint32_t(3)); }); });
} else {
(void)({ const Value t272501 = self; ({ const Value t272502[] = {get(s2_109096, NM(956), SITE(180430)), V4_109095, (({ Value t272503 = get(s2_109096, NM(956), SITE(180432)); equal(t272503, get(self, NM(126), SITE(180433))); }) ? get(self, NM(147), SITE(180431)) : Value(0.0))}; invoke(t272501, NM(1303), SITE(180434), t272502, uint32_t(3)); }); });
}
if (less(get(s2_109096, NM(615), SITE(180435)), Value(1.0), 0)) {
(void)({ const Value t272504 = self; ({ const Value t272505[] = {get(s2_109096, NM(615), SITE(180436)), V4_109095}; invoke(t272504, NM(862), SITE(180437), t272505, uint32_t(2)); }); });
}
(void)({ const Value t272506 = self; ({ const Value t272507[] = {V4_109095}; invoke(t272506, NM(281), SITE(180438), t272507, uint32_t(1)); }); });
(void)({ const Value t272508 = x_109088; invoke(t272508, NM(38), SITE(180439), nullptr, uint32_t(0)); });
(void)({ const Value t272509 = x_109088; invoke(t272509, NM(31), SITE(180440), nullptr, uint32_t(0)); });
(void)({ const Value t272510 = x_109088; invoke(t272510, NM(174), SITE(180441), nullptr, uint32_t(0)); });
(void)({ const Value t272511 = x_109088; ({ const Value t272512[] = {Value(0.0), Value(0.0), w_109089, get(L3_109091, NM(550), SITE(180442))}; invoke(t272511, NM(229), SITE(180443), t272512, uint32_t(4)); }); });
(void)({ const Value t272513 = x_109088; invoke(t272513, NM(305), SITE(180444), nullptr, uint32_t(0)); });
(void)({ const Value t272514 = x_109088; ({ const Value t272515[] = {get(C6_109093, NM(7), SITE(180445)), get(C6_109093, NM(8), SITE(180446))}; invoke(t272514, NM(195), SITE(180447), t272515, uint32_t(2)); }); });
(void)({ const Value t272516 = x_109088; ({ const Value t272517[] = {get(C6_109093, NM(77), SITE(180448)), get(C6_109093, NM(77), SITE(180449))}; invoke(t272516, NM(170), SITE(180450), t272517, uint32_t(2)); }); });
(void)({ const Value t272518 = x_109088; ({ const Value t272519[] = {get(({ const Value t272520 = self; ({ const Value t272521[] = {TX(1133)}; invoke(t272520, NM(4081), SITE(180451), t272521, uint32_t(1)); }); }), NM(154), SITE(180452)), Value(0.0), Value(0.0), w_109089, get(L3_109091, NM(550), SITE(180453))}; invoke(t272518, NM(46), SITE(180454), t272519, uint32_t(5)); }); });
(void)({ const Value t272522 = self; invoke(t272522, NM(3182), SITE(180455), nullptr, uint32_t(0)); });
(void)({ const Value t272523 = self; invoke(t272523, NM(2054), SITE(180456), nullptr, uint32_t(0)); });
(void)({ const Value t272524 = self; invoke(t272524, NM(4082), SITE(180457), nullptr, uint32_t(0)); });
(void)({ const Value t272525 = x_109088; invoke(t272525, NM(38), SITE(180458), nullptr, uint32_t(0)); });
(void)({ const Value t272526 = x_109088; ({ const Value t272527[] = {get(({ const Value t272528 = self; ({ const Value t272529[] = {TX(703)}; invoke(t272528, NM(4081), SITE(180459), t272529, uint32_t(1)); }); }), NM(154), SITE(180460)), Value(0.0), Value((num(get(L3_109091, NM(550), SITE(180461))) - 2.0)), w_109089, Value(((num(h4_109090) - num(get(L3_109091, NM(550), SITE(180462)))) + 2.0))}; invoke(t272526, NM(46), SITE(180463), t272527, uint32_t(5)); }); });
(void)({ const Value t272530 = self; invoke(t272530, NM(2225), SITE(180464), nullptr, uint32_t(0)); });
(void)({ const Value t272531 = self; invoke(t272531, NM(1385), SITE(180465), nullptr, uint32_t(0)); });
(void)({ const Value t272532 = self; invoke(t272532, NM(272), SITE(180466), nullptr, uint32_t(0)); });
return undefined;
}
// function 171440
Value w20594(const Call& c) { (void)c;   const Value q2_109106 = c.fn->held_()[0]; const Value c2_109109 = c.fn->held_()[1];  Value p2_109123 = c[0]; 
return ({ const Value t272642 = q2_109106; ({ const Value t272643[] = {p2_109123, c2_109109}; invoke(t272642, NM(818), SITE(180583), t272643, uint32_t(2)); }); });
}
// function 172190
Value w20705(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value w_109569 = c.fn->held_()[0]; const Value h4_109570 = c.fn->held_()[1]; const Value i_109564 = c.fn->held_()[2]; const Value what_109562 = c.fn->held_()[3]; const Value size2_109560 = c.fn->held_()[4]; const Value v_109563 = c.fn->held_()[5];  Value p2_109573 = c[0]; 
(void)({ const Value t273637 = p2_109573; ({ const Value t273638[] = {({ Arr* t273639 = array(5); t273639->push(listed({Value(((-num(w_109569)) / 2.0)), Value(0.006)})); t273639->push(listed({Value((num(w_109569) / 2.0)), Value(0.006)})); t273639->push(listed({Value((num(w_109569) / 2.0)), Value(((-num(h4_109570)) + 0.004))})); spread(t273639, ({ const Value t273640 = global(NM(169), SITE(181307)); ({ const Value t273641[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w20706, "", 2, {w_109569, h4_109570}, 2))}; invoke(t273640, NM(125), SITE(181308), t273641, uint32_t(2)); }); })); t273639->push(listed({Value(((-num(w_109569)) / 2.0)), Value(((-num(h4_109570)) + 0.004))})); Value{t273639}; }), ({ Value t273642 = listed({TX(17400), TX(17401), TX(17402)}); element(t273642, Jmod(num(i_109564), 3.0)); }), G.INK19_5679, Value(0.0014)}; invoke(t273637, NM(236), SITE(181309), t273638, uint32_t(4)); }); });
(void)({ const Value t273643 = self; ({ const Value t273644[] = {p2_109573, (equal(what_109562, TX(17398)) ? TX(17403) : ({ const Value t273645 = get(self, NM(232), SITE(181310)); ({ const Value t273646[] = {what_109562}; invoke(t273645, NM(245), SITE(181311), t273646, uint32_t(1)); }); })), Value(0.0), Value((-0.046)), size2_109560, Value((num(w_109569) * 0.92)), TX(17404), Value(600.0)}; invoke(t273643, NM(37), SITE(181312), t273644, uint32_t(8)); }); });
(void)({ const Value t273647 = self; ({ const Value t273648[] = {p2_109573, ({ Value t273651 = (less(v_109563, Value(0.0), 1) ? TX(4836) : (equal(what_109562, TX(17398)) ? TX(2) : TX(4837))); add(t273651, ({ const Value t273649 = get(self, NM(232), SITE(181313)); ({ const Value t273650[] = {Value(std::fabs(num(v_109563)))}; invoke(t273649, NM(1942), SITE(181314), t273650, uint32_t(1)); }); })); }), Value(0.0), Value((-0.0855)), Value((num(size2_109560) * 1.12)), Value((num(w_109569) * 0.92)), (less(v_109563, Value(0.0), 1) ? TX(17405) : TX(17406)), Value(700.0)}; invoke(t273647, NM(37), SITE(181315), t273648, uint32_t(8)); }); });
for (Walk t273652(listed({Value((-0.004)), Value(0.004)})); t273652.next();) { Value d_109576 = t273652.now();
(void)({ const Value t273653 = p2_109573; ({ const Value t273654[] = {Value((num(d_109576) - 0.004)), Value((-0.012)), Value(0.007), Value(0.034), (less(d_109576, Value(0.0), 0) ? TX(17407) : TX(17408)), G.INK19_5679, Value(0.002), Value(0.0012)}; invoke(t273653, NM(152), SITE(181316), t273654, uint32_t(8)); }); });
}
(void)({ const Value t273655 = p2_109573; ({ const Value t273656[] = {Value((-0.008)), Value(0.004), Value(0.016), Value(0.003), TX(7086), Value(0.0)}; invoke(t273655, NM(152), SITE(181317), t273656, uint32_t(6)); }); });
return undefined;
}
// board9 172822
Value w20792(const Call& c) { Globals& G = *now_; (void)c;     Value p_109988 = c[0]; Value w_109989 = c[1]; Value h4_109990 = c[2]; Value t274574 = c[3]; if (t274574.undef()) t274574 = Value(0.0); Value y_109991 = t274574; 
(void)({ const Value t274575 = p_109988; ({ const Value t274576[] = {Value((-0.05)), Value((num(y_109991) - 0.05)), add(w_109989, Value(0.1)), add(h4_109990, Value(0.1)), TX(17500), Value(0.0)}; invoke(t274575, NM(152), SITE(181838), t274576, uint32_t(6)); }); });
{ double i_109992 = 0.0;
for (; ({ double t274578 = (i_109992 * 0.19); less(Value(t274578), add(h4_109990, Value(0.1)), 0); }); (i_109992 = (i_109992 + 1.0))) {
{
(void)({ const Value t274579 = p_109988; ({ const Value t274580[] = {listed({listed({Value(0.0), add(y_109991, Value((i_109992 * 0.19)))}), listed({w_109989, add(y_109991, Value((i_109992 * 0.19)))})}), TX(17501), Value(0.004)}; invoke(t274579, NM(198), SITE(181839), t274580, uint32_t(3)); }); });
{ double n3_109993 = 0.0;
for (; (n3_109993 < 9.0); (n3_109993 = (n3_109993 + 1.0))) {
{
double a2_109994 = (num(({ const Value t274582[] = {Value(i_109992), Value(n3_109993)}; call(G.hash_228, undefined, t274582, uint32_t(2)); })) * num(w_109989)); Value b_109995 = ({ Value t274584 = add(add(y_109991, Value((i_109992 * 0.19))), Value(0.02)); add(t274584, Value((0.15 * num(({ const Value t274583[] = {Value(i_109992), Value(n3_109993), Value(2.0)}; call(G.hash_228, undefined, t274583, uint32_t(3)); }))))); });
(void)({ const Value t274585 = p_109988; ({ const Value t274586[] = {listed({listed({Value(a2_109994), b_109995}), listed({Value(((a2_109994 + 0.1) + (0.2 * num(({ const Value t274587[] = {Value(i_109992), Value(n3_109993), Value(3.0)}; call(G.hash_228, undefined, t274587, uint32_t(3)); }))))), add(b_109995, Value(0.004))})}), TX(17502), Value(0.0025)}; invoke(t274585, NM(198), SITE(181840), t274586, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// function 172999
Value w20811(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_110072 = truthy(c.fn->held_()[0]); const double hit2_110074 = num(c.fn->held_()[1]); const Value on13_110073 = c.fn->held_()[2];  Value p2_110075 = c[0]; 
(void)({ const Value t274823 = p2_110075; ({ const Value t274824[] = {Value(0.0), Value(0.72), Value(1.5), Value(0.05), TX(17543)}; invoke(t274823, NM(152), SITE(181936), t274824, uint32_t(5)); }); });
for (Walk t274825(listed({Value(0.1), Value(1.36)})); t274825.next();) { Value a2_110076 = t274825.now();
(void)({ const Value t274826 = p2_110075; ({ const Value t274827[] = {a2_110076, Value(0.0), Value(0.05), Value(0.72), TX(1687)}; invoke(t274826, NM(152), SITE(181937), t274827, uint32_t(5)); }); });
}
(void)({ const Value t274828 = p2_110075; ({ const Value t274829[] = {Value(0.5), Value(0.77), Value(function(w20812, "", 1, {Value(dead2_110072), Value(hit2_110074), on13_110073}, 2))}; invoke(t274828, NM(447), SITE(181938), t274829, uint32_t(3)); }); });
(void)({ const Value t274830 = p2_110075; ({ const Value t274831[] = {Value(0.14), Value(0.77), Value(0.32), Value(0.025), TX(6163), G.INK21_5726, Value(0.006)}; invoke(t274830, NM(152), SITE(181939), t274831, uint32_t(7)); }); });
(void)({ const Value t274832 = p2_110075; ({ const Value t274833[] = {Value(1.28), Value(0.77), Value(function(w20814, "", 1, {}, 2))}; invoke(t274832, NM(447), SITE(181940), t274833, uint32_t(3)); }); });
return undefined;
}
// back 173233
Value w20856(const Call& c) { Globals& G = *now_; (void)c;     Value p_110173 = c[0]; Value w_110174 = c[1]; Value h4_110175 = c[2]; 
return ({ const Value t275045[] = {p_110173, w_110174, Value(0.6), Value(2.1)}; call(G.counter_5754, undefined, t275045, uint32_t(4)); });
}
// van 173704
Value w20931(const Call& c) { (void)c;     Value q2_110375 = c[0]; 
return made(SHAPE(2786), {Value(9.4), Value(8.6), listed({TX(1849), Value(3.9), Value(17.8)}), listed({Value(244.0), Value(224.0), Value(204.0)}), listed({listed({Value(1.2), TX(1033), Value((-13.0)), Value(0.8)}), listed({Value(4.4), TX(1087), Value((-16.0)), Value(0.5), Value(0.3)}), listed({Value(6.2), TX(4457), Value((-11.0)), Value(0.3)})}), Value(function(w20932, "live", 2, {}, 2))});
}
// eleven 173933
Value f20972(Value p2_110476, double W9_110464, double H6_110465) { Globals& G = *now_; 
return ({ const Value t275981[] = {p2_110476, Value(W9_110464), Value(H6_110465), Value(11.0), Value(function(w20973, "", 1, {Value(H6_110465)}, 2))}; call(G.page3_5759, undefined, t275981, uint32_t(5)); });
}
Value w20972(const Call& c) { (void)c; const double W9_110464 = num(c.fn->held_()[0]); const double H6_110465 = num(c.fn->held_()[1]); return Value(f20972(c[0], W9_110464, H6_110465)); }
// FLAT3 174750
Value w21073(const Call& c) { (void)c;     Value w_110851 = c[0]; Value low9_110852 = c[1]; Value back5_110853 = c[2]; Value t276812 = c[3]; if (t276812.undef()) t276812 = Value(object()); Value o_110854 = t276812; 
return made(SHAPE(2831), {w_110851, low9_110852, Value(1.0), ({ const Value t276813 = get(o_110854, NM(1172), SITE(182870)); truthy(t276813) ? t276813 : listed({Value(236.0), Value(226.0), Value(206.0)}); }), get(o_110854, NM(273), SITE(182871)), get(o_110854, NM(2171), SITE(182872)), back5_110853, ({ const Value t276814 = get(o_110854, NM(818), SITE(182873)); truthy(t276814) ? t276814 : Value(function(w21074, "", 0, {}, 2)); }), get(o_110854, NM(499), SITE(182874))});
}
// live 175276
Value w21173(const Call& c) { Globals& G = *now_; (void)c;     Value p_111072 = c[0]; Value t_111073 = c[1]; Value q2_111074 = c[2]; 
(void)({ const Value t277565 = p_111072; ({ const Value t277566[] = {Value(2.3), Value(1.0), Value(0.5), Value(0.05)}; invoke(t277565, NM(330), SITE(183179), t277566, uint32_t(4)); }); });
(void)({ const Value t277567 = p_111072; ({ const Value t277568[] = {TX(17986), TX(17987), G.INK22_5781}; invoke(t277567, NM(232), SITE(183180), t277568, uint32_t(3)); }); });
(void)({ const Value t277569 = q2_111074; ({ const Value t277570[] = {p_111072, t_111073, TX(3018), Value(2.3), made(SHAPE(2862), {TX(1270), TX(1270), Value(1.0), Value(0.0)})}; invoke(t277569, NM(2032), SITE(183181), t277570, uint32_t(5)); }); });
double b_111075 = (0.008 * num(({ const Value t277571[] = {Value((num(t_111073) * 1.3))}; call(G.sin11_5784, undefined, t277571, uint32_t(1)); })));
(void)({ const Value t277572 = p_111072; ({ const Value t277573[] = {glue({TX(17988), Value((0.3 + b_111075)), TX(17989), Value((0.33 + b_111075)), TX(17990), Value((0.3 + b_111075)), TX(17991)}), TX(4659)}; invoke(t277572, NM(232), SITE(183182), t277573, uint32_t(2)); }); });
for (Walk t277574(listed({Value(2.05), Value(2.35), Value(2.65), Value(2.95)})); t277574.next();) { Value a2_111076 = t277574.now();
(void)({ const Value t277575 = p_111072; ({ const Value t277576[] = {listed({listed({a2_111076, Value((0.3 - ((num(a2_111076) - 2.05) * 0.08)))}), listed({add(a2_111076, Value(0.07)), Value(0.02)})}), TX(17992), Value(0.012)}; invoke(t277575, NM(198), SITE(183183), t277576, uint32_t(3)); }); });
}
(void)({ const Value t277577 = p_111072; ({ const Value t277578[] = {listed({listed({Value(1.93), Value(0.1)}), listed({Value(3.18), Value(0.08)})}), TX(1712), Value(0.02)}; invoke(t277577, NM(198), SITE(183184), t277578, uint32_t(3)); }); });
if (truthy(({ const Value t277579 = q2_111074; ({ const Value t277580[] = {TX(3379), TX(3018)}; invoke(t277579, NM(4090), SITE(183185), t277580, uint32_t(2)); }); }))) {
{
(void)({ const Value t277581 = p_111072; ({ const Value t277582[] = {Value(1.32), Value(0.0), Value(function(w21174, "", 1, {}, 2))}; invoke(t277581, NM(447), SITE(183186), t277582, uint32_t(3)); }); });
}
}
return undefined;
}
// linenight 175295
Value w21176(const Call& c) { (void)c;     Value q2_111079 = c[0]; 
return made(SHAPE(1074), {Value(7.0), Value(0.6), listed({Value(78.0), Value(86.0), Value(112.0)}), listed({listed({Value(3.6), Value(0.5), Value(3.4), Value(1.2), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)}), listed({Value(6.4), Value(0.9), Value(1.6), Value(1.2), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.5)})}), listed({listed({Value(0.0), TX(7040), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(1.8), TX(17993), Value((-13.0)), Value(0.5)}), listed({Value(3.6), TX(17994), Value((-13.0)), Value(0.5)}), listed({Value(6.0), TX(1810), Value((-14.0)), Value(0.2), Value(0.9)})}), Value(function(w21177, "back", 3, {q2_111079}, 2)), Value(function(w21178, "live", 3, {}, 2)), Value(function(w21179, "over", 3, {}, 2))});
}
// carlanear 175723
Value w21239(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111273 = c[0]; 
return ({ const Value t278106[] = {Value(2.0), Value(0.0), Value(function(w21240, "", 3, {}, 2)), made(SHAPE(2880), {listed({Value(232.0), Value(224.0), Value(212.0)}), listed({listed({Value(0.8), TX(4768), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(2.8), TX(4767), Value((-15.0)), Value(0.1), Value(0.8)})}), Value(function(w21242, "live", 3, {}, 2))})}; call(G.FLAT3_5824, undefined, t278106, uint32_t(4)); });
}
// naninear 176135
Value w21333(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111564 = c[0]; 
return ({ const Value t278822[] = {Value(1.7), Value(0.0), Value(function(w21334, "", 3, {}, 2)), made(SHAPE(2879), {listed({Value(250.0), Value(240.0), Value(214.0)}), listed({listed({Value(1.4), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(17964), Value((-18.0)), Value(0.7), Value(0.8)}), listed({Value(2.6), TX(17966), Value((-16.0)), Value(0.9), Value(0.6)})}), Value(function(w21335, "live", 3, {}, 2))})}; call(G.FLAT3_5824, undefined, t278822, uint32_t(4)); });
}
// live 176415
Value w21389(const Call& c) { Globals& G = *now_; (void)c;     Value p_111739 = c[0]; Value t_111740 = c[1]; Value q3_111741 = c[2]; 
double y_111742 = (num(get(q3_111741, NM(215), SITE(183957))) * 0.47); double r_111743 = Jmin(0.42, (num(get(q3_111741, NM(215), SITE(183958))) * 0.4));
(void)({ const Value t279235 = p_111739; ({ const Value t279236[] = {Value(0.82), Value((y_111742 - 0.02)), Value((r_111743 * 1.02)), TX(18248), Value(0.0)}; invoke(t279235, NM(137), SITE(183959), t279236, uint32_t(5)); }); });
(void)({ const Value t279237[] = {p_111739, Value(0.8), Value(y_111742), Value(r_111743), Value(10.0), Value(0.0), made(SHAPE(2620), {(truthy(get(q3_111741, NM(541), SITE(183960))) ? Value(5.0) : t_111740)})}; call(G.clockface_5800, undefined, t279237, uint32_t(7)); });
(void)({ const Value t279238 = p_111739; ({ const Value t279239[] = {TX(8866), Value(0.8), Value((y_111742 - (r_111743 * 0.42))), Value((r_111743 * 0.16)), TX(17769), TX(11), Value(500.0)}; invoke(t279238, NM(147), SITE(183961), t279239, uint32_t(7)); }); });
(void)({ const Value t279240[] = {p_111739, t_111740, Value(1.24), Value((y_111742 + 0.12)), Value(0.16), Value(1.9)}; call(G.moth_5778, undefined, t279240, uint32_t(6)); });
(void)({ const Value t279241[] = {p_111739, Value(((num(t_111740) * 0.8) + 5.0)), Value(0.42), Value((y_111742 + 0.2)), Value(0.2), Value(1.6)}; call(G.moth_5778, undefined, t279241, uint32_t(6)); });
return undefined;
}
// function 176423
Value w21392(const Call& c) { Globals& G = *now_; (void)c;     Value p_111746 = c[0]; Value w_111747 = c[1]; Value h4_111748 = c[2]; 
(void)({ const Value t279245[] = {p_111746, w_111747, h4_111748, made(SHAPE(2910), {Value(0.42), listed({TX(18005), TX(18006)}), listed({TX(18007), TX(18008)}), TX(18009), TX(18010), TX(18011)})}; call(G.FAR13_5832, undefined, t279245, uint32_t(4)); });
(void)({ const Value t279246 = p_111746; ({ const Value t279247[] = {Value(1.42), Value(((num(h4_111748) * 0.42) - 0.02)), Value(function(w21393, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t279246, NM(447), SITE(183963), t279247, uint32_t(5)); }); });
for (Walk t279248(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t279248.next();) { const Value t279249 = listOf(t279248.now()); Value a2_111750 = element(t279249, 0.0); Value b_111751 = element(t279249, 1.0);
(void)({ const Value t279250 = p_111746; ({ const Value t279251[] = {a2_111750, Value((num(h4_111748) * num(b_111751))), Value(0.03), TX(17759), Value(0.0)}; invoke(t279250, NM(137), SITE(183964), t279251, uint32_t(5)); }); });
}
return undefined;
}
// act 176572
Value w21423(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111822 = c[0]; Value t_111823 = c[1]; Value who4_111824 = c[2]; Value a2_111825 = c[3]; Value t279451 = c[4]; if (t279451.undef()) t279451 = Value(object()); Value o_111826 = t279451; Value t279452 = c[5]; if (t279452.undef()) t279452 = Value(0.0); Value y_111827 = t279452; 
if ((!truthy(get(o_111826, NM(1730), SITE(184110))) && !truthy(({ const Value t279453 = self; ({ const Value t279454[] = {who4_111824}; invoke(t279453, NM(57), SITE(184111), t279454, uint32_t(1)); }); })))) {
return null;
}
Value on13_111828 = ({ const Value t279455 = self; ({ const Value t279456[] = {who4_111824, t_111823}; invoke(t279455, NM(2335), SITE(184112), t279456, uint32_t(2)); }); });
Value x_111829 = a2_111825; Value go4_111830 = Value(object());
if (truthy(({ const bool t279462 = ({ Value t279457 = get(o_111826, NM(1668), SITE(184113)); !equal(t279457, ({ 0.0; undefined; })); }); !t279462 ? Value(t279462) : ({ Value t279459; t279459 = ({ const Value t279460 = get(self, NM(145), SITE(184114)); if (t279460.none()) goto L279458; ({ const Value t279461[] = {who4_111824}; invoke(t279460, NM(57), SITE(184115), t279461, uint32_t(1)); }); }); L279458: t279459; }); }))) {
} else {
if ((({ Value t279463 = get(o_111826, NM(1668), SITE(184116)); !equal(t279463, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(1717), SITE(184117))))) {
{
Value f3_111835 = element(get(self, NM(475), SITE(184118)), who4_111824);
if (equal(f3_111835, ({ 0.0; undefined; }))) {
return null;
}
if (!truthy(get(self, NM(541), SITE(184119)))) {
{
Value u_111836 = ({ const Value t279464[] = {Value(((num(t_111823) - num(f3_111835)) / 2.2))}; call(G.clamp53_5782, undefined, t279464, uint32_t(1)); }); double v_111837 = (1.0 - Jpow((1.0 - num(u_111836)), 2.0));
(void)(x_111829 = ({ const Value t279465[] = {get(o_111826, NM(1668), SITE(184120)), a2_111825, Value(v_111837)}; call(G.mix39_5783, undefined, t279465, uint32_t(3)); }));
if ((less(u_111836, Value(1.0), 0) && !truthy(get(o_111826, NM(567), SITE(184121))))) {
(void)(go4_111830 = made(SHAPE(2917), {Value(({ double t279466 = (num(x_111829) * 4.8); (t279466 * Jsign((num(a2_111825) - num(get(o_111826, NM(1668), SITE(184122)))))); })), Value((truthy(get(o_111826, NM(57), SITE(184123))) ? 1.0 : 0.0)), Value(Jsign((num(a2_111825) - num(get(o_111826, NM(1668), SITE(184124))))))}));
}
}
}
}
} else {
if (({ Value t279467 = get(o_111826, NM(1668), SITE(184125)); !equal(t279467, ({ 0.0; undefined; })); })) {
return null;
}
}
}
Value does_111831 = ({ Value t279469; t279469 = ({ const Value t279470 = get(self, NM(4092), SITE(184126)); if (t279470.none()) goto L279468; element(t279470, who4_111824); }); L279468: t279469; }); Value own9_111832 = element(G.DOES_5844, does_111831); Value pose3_111833 = (truthy(does_111831) ? ({ const Value t279474 = ({ Value t279472; t279472 = ({ const Value t279473 = own9_111832; if (t279473.none()) goto L279471; get(t279473, NM(138), SITE(184127)); }); L279471: t279472; }); truthy(t279474) ? t279474 : does_111831; }) : (truthy(on13_111828) ? ({ const Value t279477 = ({ const Value t279476 = get(o_111826, NM(994), SITE(184128)); truthy(t279476) ? t279476 : ({ Value t279475 = G.SAY6_5843; element(t279475, get(o_111826, NM(138), SITE(184129))); }); }); truthy(t279477) ? t279477 : (truthy(get(o_111826, NM(567), SITE(184130))) ? TX(1066) : TX(62)); }) : get(o_111826, NM(138), SITE(184131)))); Value q2_111834 = ({ Obj* t279478 = object(7); copyInto(t279478, ({ const Value t279479[] = {who4_111824}; call(G.LOOK7_5788, undefined, t279479, uint32_t(1)); })); copyInto(t279478, o_111826); copyInto(t279478, (truthy(get(o_111826, NM(1076), SITE(184132))) ? made(SHAPE(2918), {Value(0.0), TX(18259), Value(0.0)}) : Value(0.0))); t279478->put(NM(138), pose3_111833); t279478->put(NM(147), add(t_111823, Value((num(lengthOf(who4_111824, SITE(184133))) * 1.7)))); copyInto(t279478, own9_111832); copyInto(t279478, go4_111830); Value{t279478}; });
if (truthy(({ const Value t279480 = on13_111828; !truthy(t279480) ? t279480 : Value(equal(get(o_111826, NM(138), SITE(184134)), TX(1065))); }))) {
(void)({ const double t279481 = 0.0; set(q2_111834, NM(57), Value(t279481), SITE(184135)); t279481; });
}
if (truthy(get(o_111826, NM(571), SITE(184136)))) {
(void)({ const Value t279482 = p_111822; ({ const Value t279483[] = {x_111829, Value(0.3), Value(0.3), Value(0.04)}; invoke(t279482, NM(330), SITE(184137), t279483, uint32_t(4)); }); });
}
(void)({ const Value t279484[] = {p_111822, x_111829, who4_111824, q2_111834, ({ const Value t279485 = y_111827; truthy(t279485) ? t279485 : Value((truthy(get(o_111826, NM(571), SITE(184138))) ? 0.001 : 0.0)); })}; call(G.man2_5736, undefined, t279484, uint32_t(5)); });
if (truthy(get(o_111826, NM(1076), SITE(184139)))) {
(void)({ const Value t279486[] = {p_111822, x_111829, y_111827, Value(function(w21424, "", 2, {o_111826}, 2))}; call(G.px2_5608, undefined, t279486, uint32_t(4)); });
}
return x_111829;
}
// function 177092
Value w21501(const Call& c) { (void)c;   const double id_111979 = num(c.fn->held_()[0]);  Value l_111983 = c[0]; 
return Value(equal(get(l_111983, NM(49), SITE(184900)), Value(id_111979)));
}
// function 177158
Value w21511(const Call& c) { (void)c;   const Value f3_111996 = c.fn->held_()[0];  Value k_111999 = c[0]; 
return Value((equal(element(get(get(f3_111996, NM(232), SITE(185066)), NM(250), SITE(185067)), k_111999), Value(true)) || less(element(get(get(f3_111996, NM(232), SITE(185068)), NM(250), SITE(185069)), k_111999), Value(0.08), 1)));
}
// function 177593
Value w21660(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out10_112325 = c.fn->held_()[0]; const Value main_112326 = c.fn->held_()[1]; const Value v_112323 = c.fn->held_()[2];  Value g_112331 = c[0]; Value k_112332 = c[1]; 
if (!looseEqual(get(g_112331, NM(3974), SITE(186266)), null)) {
{
(void)({ const Value t281476 = out10_112325; ({ const Value t281477[] = {glue({(truthy(get(g_112331, NM(1994), SITE(186268))) ? glue({TX(18581), ({ const Value t281478[] = {get(g_112331, NM(1994), SITE(186267))}; call(G.h3_5857, undefined, t281478, uint32_t(1)); }), TX(2740)}) : TX(2)), TX(18582), ({ const Value t281481 = ({ const Value t281479 = get(g_112331, NM(2008), SITE(186269)); ({ const Value t281480[] = {Value(function(w21661, "", 1, {g_112331, self}, 2))}; invoke(t281479, NM(16), SITE(186270), t281480, uint32_t(1)); }); }); ({ const Value t281482[] = {TX(2)}; invoke(t281481, NM(17), SITE(186271), t281482, uint32_t(1)); }); }), TX(2740)})}; invoke(t281476, NM(2), SITE(186272), t281477, uint32_t(1)); }); });
return undefined;
}
}
Value l_112333 = ({ const Value t281483 = get(g_112331, NM(2008), SITE(186273)); ({ const Value t281484[] = {Value(function(w21662, "", 1, {main_112326}, 2))}; invoke(t281483, NM(52), SITE(186274), t281484, uint32_t(1)); }); });
if (equal(get(g_112331, NM(56), SITE(186275)), TX(2570))) {
{
Value c2_112337 = element(l_112333, 0.0);
(void)({ const Value t281485 = out10_112325; ({ const Value t281486[] = {glue({TX(18583), Value((num(({ const Value t281487 = get(self, NM(74), SITE(186276)); ({ const Value t281488[] = {c2_112337}; invoke(t281487, NM(2), SITE(186277), t281488, uint32_t(1)); }); })) - 1.0)), TX(18268), ({ const Value t281489[] = {get(g_112331, NM(1994), SITE(186278))}; call(G.h3_5857, undefined, t281489, uint32_t(1)); }), TX(16388), ({ const Value t281490[] = {g_112331}; call(G.pic2_5850, undefined, t281490, uint32_t(1)); }), TX(17240), ({ const Value t281491[] = {get(g_112331, NM(37), SITE(186279))}; call(G.h3_5857, undefined, t281491, uint32_t(1)); }), TX(4842), (truthy(get(g_112331, NM(865), SITE(186281))) ? ({ const Value t281492[] = {get(g_112331, NM(865), SITE(186280))}; call(G.bars5_5863, undefined, t281492, uint32_t(1)); }) : TX(2)), TX(4882)})}; invoke(t281485, NM(2), SITE(186282), t281486, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(g_112331, NM(56), SITE(186283)), TX(4668))) {
{
(void)({ const Value t281493 = out10_112325; ({ const Value t281494[] = {glue({TX(18584), ({ const Value t281495[] = {get(g_112331, NM(1994), SITE(186284))}; call(G.h3_5857, undefined, t281495, uint32_t(1)); }), TX(18585), ({ const Value t281496[] = {get(g_112331, NM(957), SITE(186285))}; call(G.h3_5857, undefined, t281496, uint32_t(1)); }), TX(18586), ({ const Value t281497[] = {g_112331}; call(G.pic2_5850, undefined, t281497, uint32_t(1)); }), TX(18587), ({ const Value t281498[] = {get(g_112331, NM(37), SITE(186286))}; call(G.h3_5857, undefined, t281498, uint32_t(1)); }), TX(18452)})}; invoke(t281493, NM(2), SITE(186287), t281494, uint32_t(1)); }); });
return undefined;
}
}
if (truthy(get(g_112331, NM(1882), SITE(186288)))) {
{
Value x_112338 = ({ const Value t281499 = self; ({ const Value t281500[] = {({ Value t281503 = ({ Value t281502 = get(v_112323, NM(2010), SITE(186289)); add(t281502, ({ const Value t281501 = get(v_112323, NM(135), SITE(186290)); !t281501.none() ? t281501 : TX(2); })); }); add(t281503, get(g_112331, NM(1994), SITE(186291))); }), get(g_112331, NM(1994), SITE(186292)), ({ const Value t281504 = get(g_112331, NM(315), SITE(186293)); truthy(t281504) ? t281504 : TX(2); }), get(g_112331, NM(37), SITE(186294)), Value(function(w21663, "", 0, {l_112333, self}, 2)), Value(true)}; invoke(t281499, NM(4115), SITE(186295), t281500, uint32_t(6)); }); });
if (truthy(({ Value t281506; t281506 = ({ const Value t281508 = ({ Value t281507 = get(v_112323, NM(2011), SITE(186296)); element(t281507, (num(k_112332) - 1.0)); }); if (t281508.none()) goto L281505; get(t281508, NM(1882), SITE(186297)); }); L281505: t281506; }))) {
(void)({ double t281514 = (num(lengthOf(out10_112325, SITE(186300))) - 1.0); ({ const Value t281513 = add(add(({ const Value t281511 = ({ const Value t281509 = out10_112325; ({ const Value t281510[] = {Value((-1.0))}; invoke(t281509, NM(53), SITE(186298), t281510, uint32_t(1)); }); }); ({ const Value t281512[] = {Value(0.0), Value((-6.0))}; invoke(t281511, NM(226), SITE(186299), t281512, uint32_t(2)); }); }), x_112338), TX(2740)); put(out10_112325, Value(t281514), t281513); t281513; }); });
} else {
(void)({ const Value t281515 = out10_112325; ({ const Value t281516[] = {glue({TX(18380), x_112338, TX(2740)})}; invoke(t281515, NM(2), SITE(186301), t281516, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t281518 = ({ const Value t281517 = get(g_112331, NM(37), SITE(186302)); truthy(t281517) ? t281517 : lengthOf(l_112333, SITE(186303)); }); truthy(t281518) ? t281518 : get(g_112331, NM(656), SITE(186304)); }))) {
(void)({ const Value t281519 = out10_112325; ({ const Value t281520[] = {({ const Value t281521 = self; ({ const Value t281522[] = {g_112331, l_112333}; invoke(t281521, NM(107), SITE(186305), t281522, uint32_t(2)); }); })}; invoke(t281519, NM(2), SITE(186306), t281520, uint32_t(1)); }); });
}
}
return undefined;
}
// buzz 178119
Value w21727(const Call& c) { Globals& G = *now_; (void)c;     Value ms_112429 = c[0]; 
if (truthy(get(get(G.S36_5897, NM(2408), SITE(186601)), NM(3369), SITE(186602)))) {
{
Box* at15_112430 = box(Value(0.0));
if (truthy(({ const Value t281810 = global(NM(169), SITE(186603)); ({ const Value t281811[] = {ms_112429}; invoke(t281810, NM(1492), SITE(186604), t281811, uint32_t(1)); }); }))) {
(void)({ const Value t281812 = ms_112429; ({ const Value t281813[] = {Value(function(w21728, "", 2, {Value(reinterpret_cast<uint64_t>(at15_112430), 0)}, 2))}; invoke(t281812, NM(21), SITE(186605), t281813, uint32_t(1)); }); });
} else {
if (less(ms_112429, Value(30.0), 3)) {
(void)({ const Value t281814 = G.rum_6167; ({ const Value t281815[] = {Value(Jmax(60.0, num(ms_112429))), Value((less(ms_112429, Value(100.0), 1) ? 0.9 : 0.3)), Value((less(ms_112429, Value(100.0), 1) ? 0.6 : 0.4))}; invoke(t281814, NM(883), SITE(186606), t281815, uint32_t(3)); }); });
}
}
}
}
if (truthy(({ const Value t281819 = get(get(G.S36_5897, NM(2408), SITE(186607)), NM(3369), SITE(186608)); !truthy(t281819) ? t281819 : ({ Value t281817; t281817 = ({ const Value t281818 = get(global(NM(2473), SITE(186609)), NM(4123), SITE(186610)); if (t281818.none()) goto L281816; get(t281818, NM(4124), SITE(186611)); }); L281816: t281817; }); }))) {
{ try {
(void)({ Value t281822; t281822 = ({ const Value t281823 = global(NM(2473), SITE(186612)); const Value t281824 = get(t281823, NM(4125), SITE(186613)); if (t281824.none()) goto L281821; ({ const Value t281825[] = {ms_112429}; call(t281824, t281823, t281825, uint32_t(1)); }); }); L281821: t281822; });
}
 catch (Thrown& t281820) { (void)t281820; 
} }
}
return undefined;
}
// function 178559
Value w21754(const Call& c) { (void)c;   Box* id_112475 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value out10_112473 = c.fn->held_()[1]; const Value n3_112487 = c.fn->held_()[2]; Box* gone2_112477 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value can5_112474 = c.fn->held_()[4]; const Value el2_112470 = c.fn->held_()[5]; const Value up6_112472 = c.fn->held_()[6];  Value e_112488 = c[0]; 
if (({ Value t282188 = get(e_112488, NM(2406), SITE(186912)); equal(t282188, id_112475->v); })) {
{
if (truthy(({ const Value t282191 = ({ const Value t282190 = ({ const Value t282189 = out10_112473; !truthy(t282189) ? t282189 : Value(equal(n3_112487, TX(4854))); }); !truthy(t282190) ? t282190 : Value(!truthy(gone2_112477->v)); }); !truthy(t282191) ? t282191 : call(can5_112474, undefined, nullptr, uint32_t(0)); }))) {
(void)f21750(true, gone2_112477, el2_112470, out10_112473);
}
(void)(id_112475->v = null);
(void)({ const Value t282192 = get(el2_112470, NM(18), SITE(186913)); ({ const Value t282193[] = {TX(3003)}; invoke(t282192, NM(2423), SITE(186914), t282193, uint32_t(1)); }); });
if (!truthy(gone2_112477->v)) {
(void)({ Value t282195; t282195 = ({ const Value t282196 = up6_112472; if (t282196.none()) goto L282194; call(t282196, undefined, nullptr, uint32_t(0)); }); L282194: t282195; });
}
}
}
return undefined;
}
// live2 178748
Value w21774(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(get(get(G.S36_5897, NM(2375), SITE(187093)), NM(818), SITE(187094))));
}
// burnable 178995
Value w21813(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_5897, NM(1047), SITE(187257)), TX(38)) && equal(call(G.phase_6058, undefined, nullptr, uint32_t(0)), Value(0.0))) && !truthy(call(G.weak_6037, undefined, nullptr, uint32_t(0)))));
}
// function 178996
Value w21815(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t282527 = G.holdA_6033; truthy(t282527) ? Value(t282527) : Value(!truthy(call(G.live2_5984, undefined, nullptr, uint32_t(0)))); }))) {
(void)call(G.aUp_6036, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 179121
Value w21849(const Call& c) { Globals& G = *now_; (void)c;   Box* t0_112559 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_112557 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_112558 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_112561 = c[0]; 
if (((({ Value t282631 = ({ const Value t282630[] = {e_112561}; call(G.fingerTime_46, undefined, t282630, uint32_t(1)); }); (num(t282631) - num(t0_112559->v)); }) < 300.0) && (({ double t282634 = ({ Value t282632 = get(e_112561, NM(2400), SITE(187356)); (num(t282632) - num(x02_112557->v)); }); Jhypot(t282634, ({ Value t282633 = get(e_112561, NM(2401), SITE(187357)); (num(t282633) - num(y02_112558->v)); })); }) < 8.0))) {
(void)call(G.peek_6063, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// race 179530
Value w21955(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t283232 = 2.0; set(G.S36_5897, NM(352), Value(t283232), SITE(187958)); t283232; });
(void)f6292(TX(2), Value(true));
(void)({ const Value t283233[] = {made(SHAPE(2956), {Value(2.0), TX(4791), Value(1.0), Value(0.0)})}; call(G.put6_6130, undefined, t283233, uint32_t(1)); });
(void)({ const double t283234 = 0.0; set(G.strip4_5889, NM(1781), Value(t283234), SITE(187959)); t283234; });
(void)f6305();
(void)f6297(undefined);
return undefined;
}
// main 179577
Value w21969(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t283301 = ({ const Value t283298 = ({ const Value t283295 = ({ const Value t283294 = ({ const Value t283293 = ({ const Value t283292 = ({ const Value t283291 = ({ const Value t283290 = ({ const bool t283289 = equal(get(G.S36_5897, NM(438), SITE(187995)), Value(1.0)); !t283289 ? Value(t283289) : ({ const Value t283288 = G.isStd_6136; invoke(t283288, NM(2375), SITE(187996), nullptr, uint32_t(0)); }); }); !truthy(t283290) ? t283290 : Value(equal(get(G.S36_5897, NM(2378), SITE(187997)), Value(0.9))); }); !truthy(t283291) ? t283291 : Value(!truthy(get(G.S36_5897, NM(755), SITE(187998)))); }); !truthy(t283292) ? t283292 : Value(equal(get(G.S36_5897, NM(352), SITE(187999)), Value(2.0))); }); !truthy(t283293) ? t283293 : Value(!truthy(get(get(G.S36_5897, NM(1064), SITE(188000)), NM(890), SITE(188001)))); }); !truthy(t283294) ? t283294 : Value(!truthy(get(get(G.S36_5897, NM(1064), SITE(188002)), NM(4132), SITE(188003)))); }); !truthy(t283295) ? t283295 : Value(!truthy(get(get(G.S36_5897, NM(1064), SITE(188004)), NM(4133), SITE(188005)))); }); !truthy(t283298) ? t283298 : ({ const Value t283296 = G.TOUCH_6133; ({ const Value t283297[] = {Value(function(w21970, "", 1, {}, 2))}; invoke(t283296, NM(319), SITE(188006), t283297, uint32_t(1)); }); }); }); !truthy(t283301) ? t283301 : ({ const Value t283299 = listed({TX(14325), TX(14323), TX(1813), TX(14330)}); ({ const Value t283300[] = {Value(function(w21971, "", 1, {}, 2))}; invoke(t283299, NM(319), SITE(188007), t283300, uint32_t(1)); }); }); });
}
// function 179837
Value w22002(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_6082, undefined, nullptr, uint32_t(0));
if (equal(G.sheet9_6094, TX(4667))) {
(void)f6341(G.sheet9_6094, Value(true));
}
return undefined;
}
// onmessage 181195
static Sleeper g22154(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value e_112880 = c[0]; 
Value d_112881 = get(e_112880, NM(659), SITE(188782)); double id_112882 = (G.job2_6213 = (G.job2_6213 + 1.0)); Value rpm_112883 = ({ const Value t284114[] = {get(d_112881, NM(1917), SITE(188783)), get(d_112881, NM(1898), SITE(188784)), get(get(d_112881, NM(2172), SITE(188785)), NM(1899), SITE(188786))}; call(G.dynoGrid_23, undefined, t284114, uint32_t(3)); });
(void)({ const Value t284115[] = {get(d_112881, NM(135), SITE(188788)), get(get(d_112881, NM(2172), SITE(188789)), NM(1970), SITE(188790)), get(get(d_112881, NM(2172), SITE(188791)), NM(1899), SITE(188792))}; call(global(NM(4156), SITE(188787)), undefined, t284115, uint32_t(3)); });
Value out10_112884 = made(SHAPE(2971), {Value(array()), Value(array()), Value(array()), Value(array())});
{ double k_112885 = 0.0;
for (; ({ double t284117 = k_112885; less(Value(t284117), lengthOf(rpm_112883, SITE(188793)), 0); }); (k_112885 = (k_112885 + 1.0))) {
{
Value p_112886 = ({ const Value t284118[] = {element(rpm_112883, k_112885), Value((truthy(k_112885) ? 0.22 : 1.0)), Value(0.14)}; call(global(NM(4157), SITE(188794)), undefined, t284118, uint32_t(3)); });
(void)({ const Value t284119 = get(out10_112884, NM(0), SITE(188795)); ({ const Value t284120[] = {Value(Jround(num(element(rpm_112883, k_112885))))}; invoke(t284119, NM(2), SITE(188796), t284120, uint32_t(1)); }); });
(void)({ const Value t284121 = get(out10_112884, NM(1), SITE(188797)); ({ const Value t284122[] = {element(p_112886, 0.0)}; invoke(t284121, NM(2), SITE(188798), t284122, uint32_t(1)); }); });
(void)({ const Value t284123 = get(out10_112884, NM(1970), SITE(188799)); ({ const Value t284124[] = {element(p_112886, 1.0)}; invoke(t284123, NM(2), SITE(188800), t284124, uint32_t(1)); }); });
(void)({ const Value t284125 = get(out10_112884, NM(2358), SITE(188801)); ({ const Value t284126[] = {element(p_112886, 2.0)}; invoke(t284125, NM(2), SITE(188802), t284126, uint32_t(1)); }); });
(void)({ const Value t284127[] = {made(SHAPE(2972), {get(d_112881, NM(208), SITE(188804)), get(d_112881, NM(135), SITE(188805)), out10_112884, Value(({ double t284128 = k_112885; (t284128 == (num(lengthOf(rpm_112883, SITE(188806))) - 1.0)); }))})}; call(global(NM(2632), SITE(188803)), undefined, t284127, uint32_t(1)); });
(void)(co_await Wait{({ const Value t284129[] = {Value(function(w22155, "", 1, {}, 2))}; construct(global(NM(2999), SITE(188807)), t284129, uint32_t(1)); })});
if (!(id_112882 == G.job2_6213)) {
co_return undefined;
}
}
} }
co_return undefined;
}
Value w22154(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g22154(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf16() {}
extern const Place PLACES16[] = {{(const void*)f23, "roadshape.js:73 lightAt"},
{(const void*)f80, "shadows.js:34 lies"},
{(const void*)w199, "germanyview.js:107 function"},
{(const void*)w218, "germanchurches.js:49 function"},
{(const void*)f265, "window.js:8 r"},
{(const void*)w413, "road.js:51 function"},
{(const void*)f446, "road.js:211 each4"},
{(const void*)f452, "road.js:214 profile2"}, {(const void*)w452, "road.js:214 profile2"},
{(const void*)f478, "roadfine.js:38 bust"},
{(const void*)f532, "massif.js:7 peak"},
{(const void*)w601, "figure.js:208 camera"},
{(const void*)w626, "figure.js:211 ball"},
{(const void*)w656, "figure.js:214 bar"},
{(const void*)f677, "fauna.js:126 kin"},
{(const void*)f688, "fauna.js:174 tail3"},
{(const void*)f754, "wildkin.js:114 hare"}, {(const void*)w754, "wildkin.js:114 hare"},
{(const void*)w798, "stationroom.js:78 function"},
{(const void*)w815, "stationroom.js:98 function"},
{(const void*)w905, "restplace.js:43 function"},
{(const void*)f927, "restplace.js:75 house"}, {(const void*)w927, "restplace.js:75 house"},
{(const void*)g1039, "stationlocal.js:112 function"}, {(const void*)w1039, "stationlocal.js:112 function"},
{(const void*)w1052, "stationlocal.js:123 function"},
{(const void*)w1058, "stationlocal.js:124 function"},
{(const void*)w1060, "stationlocal.js:125 function"},
{(const void*)w1127, "stationlocal.js:163 function"},
{(const void*)w1261, "stationwild.js:61 function"},
{(const void*)w1352, "stationrest.js:71 function"},
{(const void*)g1357, "stationrest.js:73 function"}, {(const void*)w1357, "stationrest.js:73 function"},
{(const void*)g1463, "stationmoon.js:21 function"}, {(const void*)w1463, "stationmoon.js:21 function"},
{(const void*)f1564, "roadposts.js:5 drawPost"},
{(const void*)w1644, "carart.js:1234 function"},
{(const void*)w1730, "carart.js:1432 function"},
{(const void*)f1770, "skylight.js:26 mean"},
{(const void*)f1774, "clouds.js:99 family"},
{(const void*)f1795, "clouds.js:257 deep4"},
{(const void*)f1844, "roadcut.js:17 band6"},
{(const void*)w1859, "roadcut.js:30 function"},
{(const void*)w1939, "roadpaint.js:67 function"},
{(const void*)w1943, "roadpaint.js:68 function"},
{(const void*)w1953, "roadpaint.js:73 function"},
{(const void*)w2004, "light.js:111 function"},
{(const void*)w2018, "light.js:140 function"},
{(const void*)f2040, "roadview.js:251 R4"},
{(const void*)f2044, "roadview.js:259 r"},
{(const void*)w2187, "roadview.js:564 r"},
{(const void*)f2220, "roadview.js:662 ok2"},
{(const void*)f2243, "roadview.js:686 outdoors"},
{(const void*)w2334, "roadview.js:203 function"},
{(const void*)w2347, "roadview.js:215 get"},
{(const void*)f2389, "roadview.js:314 standing4"},
{(const void*)w2399, "roadview.js:345 function"},
{(const void*)w2411, "roadview.js:646 function"},
{(const void*)w2449, "roadview.js:878 function"},
{(const void*)w2497, "tow.js:10 function"},
{(const void*)w2602, "nevadaland.js:119 function"},
{(const void*)w2614, "nevadaland.js:131 function"},
{(const void*)f2644, "nevadacanyon.js:31 rocks"},
{(const void*)f2705, "africahouses.js:29 tank2"},
{(const void*)f2714, "africalittles.js:13 file"},
{(const void*)f2723, "africalittles.js:105 camping"},
{(const void*)f2733, "africaview.js:87 door4"},
{(const void*)w2803, "africamarket.js:90 function"},
{(const void*)f2819, "asiaview.js:106 out10"},
{(const void*)f2837, "asiaview.js:135 path4"},
{(const void*)f2872, "asiaview.js:386 r"},
{(const void*)f2910, "asiaplaces.js:86 tiled"},
{(const void*)w2923, "asiaplaces.js:117 function"},
{(const void*)f2964, "africaplaces.js:89 coralhouse"}, {(const void*)w2964, "africaplaces.js:89 coralhouse"},
{(const void*)w3333, "mooncity.js:247 mixc"},
{(const void*)f3488, "japankit.js:141 hi"},
{(const void*)f3557, "japantokyo.js:113 vend"},
{(const void*)w3562, "japantokyo.js:126 function"},
{(const void*)f3747, "japanview.js:9 over16"}, {(const void*)w3747, "japanview.js:9 over16"},
{(const void*)w3799, "gorge.js:13 function"},
{(const void*)f3853, "bridges.js:31 box10"},
{(const void*)f4077, "fans.js:63 sheet2"},
{(const void*)f4166, "stop.js:18 near13"},
{(const void*)w4271, "form3.js:122 function"},
{(const void*)w4362, "houses.js:36 at"},
{(const void*)w4377, "houses.js:52 function"},
{(const void*)f4399, "storypeople.js:8 people6"},
{(const void*)f4510, "lines.js:12 picture3"},
{(const void*)w4535, "tokyo.js:35 function"},
{(const void*)w4641, "solid.js:12 tone"},
{(const void*)f4690, "solid.js:57 uS"},
{(const void*)f4821, "traffic.js:19 round9"},
{(const void*)w4843, "traffic.js:54 front"},
{(const void*)w4865, "traffic.js:350 function"},
{(const void*)w5071, "radio.js:24 function"},
{(const void*)w5121, "builder.js:113 function"},
{(const void*)f5149, "builder.js:16 dreamFor"},
{(const void*)f5201, "builder.js:135 shelfGroup"}, {(const void*)w5201, "builder.js:135 shelfGroup"},
{(const void*)w5338, "career.js:466 function"},
{(const void*)f5406, "career.js:782 wearRun"},
{(const void*)w5474, "career.js:924 function"},
{(const void*)w5476, "career.js:926 function"},
{(const void*)w5526, "shoprudy.js:25 function"},
{(const void*)w5572, "shoprudy.js:50 function"},
{(const void*)f5730, "shopdrive.js:36 f3"},
{(const void*)w5826, "shophome.js:111 function"},
{(const void*)w5858, "shopshed.js:130 function"},
{(const void*)f5893, "shopshed.js:182 seizes"}, {(const void*)w5893, "shopshed.js:182 seizes"},
{(const void*)w5923, "shopshed.js:219 function"},
{(const void*)w5937, "shopshed.js:233 function"},
{(const void*)w6073, "shopacts.js:56 function"},
{(const void*)f6297, "main.js:58 applyCar"}, {(const void*)w6297, "main.js:58 applyCar"},
{(const void*)f6324, "main.js:193 restage"}, {(const void*)w6324, "main.js:193 restage"},
{(const void*)w6394, "shim.js:2 function"},
{(const void*)w6423, "draw.js:7 fix"},
{(const void*)w6436, "draw.js:55 chip"},
{(const void*)f6855, "dials.js:217 k"},
{(const void*)w6993, "dials.js:455 back"},
{(const void*)w7012, "dials.js:515 each"},
{(const void*)f7036, "dials.js:575 put7"},
{(const void*)w7062, "clocks.js:27 V"},
{(const void*)f7080, "clocks.js:92 X"},
{(const void*)w7325, "peoples.js:19 na"},
{(const void*)w7369, "puff.js:11 vent"},
{(const void*)w7383, "many.js:26 function"},
{(const void*)w7408, "form.js:21 less"},
{(const void*)w7451, "water.js:64 function"},
{(const void*)w7566, "germanydom.js:42 promenade"},
{(const void*)f7675, "germanystation.js:36 band6"},
{(const void*)w7722, "alpsview.js:33 function"},
{(const void*)w7854, "germanysights.js:75 onionchurch"},
{(const void*)w7888, "germanysights.js:131 interchange"},
{(const void*)w7993, "germanyland.js:175 function"},
{(const void*)w8033, "germanylittles.js:18 kiosk"},
{(const void*)w8233, "roadfast.js:26 dress"},
{(const void*)w8237, "roadfast.js:34 beside"},
{(const void*)w8427, "traffic.js:18 constructor"},
{(const void*)w8438, "traffic.js:27 function"},
{(const void*)w8441, "traffic.js:31 room"},
{(const void*)w8449, "traffic.js:54 swing"},
{(const void*)w8563, "figure.js:77 cuffing"},
{(const void*)w8575, "figure.js:89 sweep"},
{(const void*)w8639, "fauna.js:110 STRIDE"},
{(const void*)w8644, "fauna.js:116 M2"},
{(const void*)w8687, "nature.js:16 colour"},
{(const void*)w8699, "roadside.js:42 g"},
{(const void*)w8759, "moonsuit.js:16 DRESS"},
{(const void*)w8771, "stationroom.js:22 function"},
{(const void*)w8806, "stationkinds.js:23 bikeRow"},
{(const void*)f8847, "roadstop.js:48 P15"}, {(const void*)w8847, "roadstop.js:48 P15"},
{(const void*)w8878, "roadstop.js:128 function"},
{(const void*)w8914, "restplace.js:18 paintOf"},
{(const void*)g9023, "stationplays.js:99 function"}, {(const void*)w9023, "stationplays.js:99 function"},
{(const void*)g9044, "stationplays.js:112 function"}, {(const void*)w9044, "stationplays.js:112 function"},
{(const void*)w9349, "africabeasts.js:10 bars"},
{(const void*)w9425, "paint.js:86 draw"},
{(const void*)w9446, "carpipes.js:18 function"},
{(const void*)w9500, "carart.js:1335 function"},
{(const void*)w9614, "roadage.js:53 function"},
{(const void*)w9659, "roadage.js:113 function"},
{(const void*)w9759, "cloudpaint.js:180 function"},
{(const void*)w9810, "weather.js:85 follow"},
{(const void*)w9830, "weather.js:179 function"},
{(const void*)w9848, "wild.js:14 when"},
{(const void*)w9995, "shopthings.js:5 clamp8"},
{(const void*)w10030, "shopthings.js:54 function"},
{(const void*)w10040, "shopthings.js:86 function"},
{(const void*)w10058, "shopthings.js:106 pizza"},
{(const void*)w10106, "shopwrecks.js:6 hex2"},
{(const void*)w10145, "shopwrecks.js:107 plan"},
{(const void*)w10157, "outside.js:8 function"},
{(const void*)w10203, "light.js:17 lab"},
{(const void*)w10250, "roadview.js:41 function"},
{(const void*)w10361, "alpssights.js:62 icefall"},
{(const void*)w10369, "alpssights.js:77 castlehotel"},
{(const void*)w10501, "alpsregions.js:5 bath"},
{(const void*)w10512, "alpsregions.js:36 species"},
{(const void*)w10626, "nevadaview.js:25 set4"},
{(const void*)w10659, "nevadaview.js:151 night_"},
{(const void*)w10680, "nevadaview.js:210 trailers"},
{(const void*)w10800, "nevadaland.js:30 utah"},
{(const void*)w10822, "nevadaland.js:125 function"},
{(const void*)w10963, "nevadasights.js:79 function"},
{(const void*)w10974, "nevadasights.js:92 speedboats"},
{(const void*)w11032, "nevadasights.js:157 function"},
{(const void*)w11064, "nevadalittles.js:24 rockOf"},
{(const void*)w11065, "nevadalittles.js:25 fire"},
{(const void*)w11150, "nevadalittles.js:135 guardpost"},
{(const void*)w11322, "africaplants.js:32 function"},
{(const void*)w11325, "africaplants.js:32 jacaranda"},
{(const void*)w11462, "africaview.js:7 wide2"},
{(const void*)w11479, "africaview.js:27 function"},
{(const void*)w11606, "africamarket.js:19 function"},
{(const void*)w11607, "africamarket.js:19 function"},
{(const void*)w11652, "africamarket.js:77 function"},
{(const void*)w11799, "asiaview.js:330 underlorry"},
{(const void*)w11868, "asiaplaces.js:142 function"},
{(const void*)w11923, "asiaplaces.js:210 villagemosque"},
{(const void*)w11961, "africaplaces.js:7 PT2"},
{(const void*)w11962, "africaplaces.js:7 shade6"},
{(const void*)f12021, "africaplaces.js:158 teeth"},
{(const void*)w12046, "africaplaces.js:184 function"},
{(const void*)w12265, "asia.js:89 species"},
{(const void*)w12321, "floridaview.js:133 condo"},
{(const void*)w12327, "floridaview.js:145 cruiser"},
{(const void*)w12427, "floridaview.js:262 evac"},
{(const void*)w12433, "floridaview.js:268 function"},
{(const void*)w12487, "floridaplaces.js:29 low5"},
{(const void*)w12643, "floridaplaces.js:284 function"},
{(const void*)w12753, "grains.js:17 place3"},
{(const void*)w12764, "moonlock.js:28 function"},
{(const void*)w12785, "moonplace.js:31 airAt"},
{(const void*)w12872, "moontown.js:46 garden"},
{(const void*)w13061, "moonlockview.js:118 PY"},
{(const void*)w13317, "japankit.js:189 way"},
{(const void*)f13404, "japanplaces.js:23 low9"}, {(const void*)w13404, "japanplaces.js:23 low9"},
{(const void*)f13430, "japanplaces.js:43 y"},
{(const void*)w13475, "japanplaces.js:94 tetra"},
{(const void*)w13514, "japanlittles.js:51 vending"},
{(const void*)w13550, "japanlittles.js:85 vendrow"},
{(const void*)w13552, "japanlittles.js:87 cyclepark"},
{(const void*)w13605, "japanlittles.js:139 lavender"},
{(const void*)w13632, "japancars.js:43 roof"},
{(const void*)w13639, "japanview.js:18 road5"},
{(const void*)w13679, "japan.js:61 species"},
{(const void*)f13833, "roofs.js:65 lead"},
{(const void*)f13971, "sites.js:76 P15"},
{(const void*)w14019, "sites.js:142 drums"},
{(const void*)w14232, "moon.js:91 function"},
{(const void*)w14344, "moon.js:159 falls"},
{(const void*)w14359, "moon.js:162 o"},
{(const void*)w14560, "skyline.js:5 florida"},
{(const void*)w14563, "skyline.js:8 florida"},
{(const void*)w14649, "scene.js:139 function"},
{(const void*)w14694, "scene.js:168 function"},
{(const void*)f14744, "scene.js:213 dim15"},
{(const void*)w14901, "scene.js:411 function"},
{(const void*)w14976, "solid.js:154 norm2"},
{(const void*)w15083, "traffic.js:226 first"},
{(const void*)w15093, "traffic.js:237 function"},
{(const void*)w15097, "traffic.js:249 function"},
{(const void*)w15114, "traffic.js:269 function"},
{(const void*)w15177, "traffic.js:367 nose"},
{(const void*)w15188, "traffic.js:402 lamps"},
{(const void*)w15198, "traffic.js:419 lid"},
{(const void*)w15239, "traffic.js:482 drawbar"},
{(const void*)w15278, "traffic.js:549 front"},
{(const void*)w15281, "traffic.js:556 rear"},
{(const void*)w15547, "young.js:644 draw"},
{(const void*)w15763, "cars3.js:378 bonnet"},
{(const void*)w15866, "hoods.js:31 plain9"},
{(const void*)w15969, "out.js:43 function"},
{(const void*)w16283, "view.js:64 function"},
{(const void*)w16288, "view.js:72 function"},
{(const void*)w16344, "room.js:10 function"},
{(const void*)w16407, "street.js:3 crank2"},
{(const void*)w16492, "cab.js:24 size"},
{(const void*)w16496, "cab.js:26 worn"},
{(const void*)w16582, "scene.js:89 function"},
{(const void*)w16603, "scene.js:142 hot"},
{(const void*)w16616, "scene.js:155 sit"},
{(const void*)w16662, "scene.js:354 getUp"},
{(const void*)w16755, "scene.js:685 function"},
{(const void*)w16757, "scene.js:693 flames"},
{(const void*)w16848, "strip.js:13 constructor"},
{(const void*)w16920, "profile.js:12 now"},
{(const void*)w16926, "profile.js:16 rename"},
{(const void*)w16964, "garage.js:57 function"},
{(const void*)w16972, "garage.js:66 function"},
{(const void*)w17006, "crowd.js:32 constructor"},
{(const void*)f17043, "crowd.js:203 ease26"},
{(const void*)w17164, "surroundlife.js:63 function"},
{(const void*)w17221, "surroundlife.js:122 function"},
{(const void*)w17251, "surroundlife.js:155 function"},
{(const void*)w17261, "surroundlife.js:165 function"},
{(const void*)w17287, "surroundlife.js:193 function"},
{(const void*)w17320, "surroundlife.js:210 function"},
{(const void*)w17384, "surround.js:83 function"},
{(const void*)w17515, "surround.js:227 call"},
{(const void*)w17669, "station.js:226 out10"},
{(const void*)w17677, "radio.js:19 mix15"},
{(const void*)w17684, "radio.js:34 function"},
{(const void*)w17700, "announcer.js:23 recall"},
{(const void*)w17773, "announcer.js:95 function"},
{(const void*)w17800, "announcer.js:117 function"},
{(const void*)w17885, "venue.js:7 function"},
{(const void*)f17938, "venue.js:107 q_"}, {(const void*)w17938, "venue.js:107 q_"},
{(const void*)w17971, "venue.js:140 function"},
{(const void*)w18056, "tour.js:22 id"},
{(const void*)w18157, "tour.js:223 function"},
{(const void*)w18200, "hello.js:26 function"},
{(const void*)w18228, "hello.js:48 tell"},
{(const void*)w18233, "hello.js:53 function"},
{(const void*)w18292, "rumble.js:16 lasting"},
{(const void*)w18339, "story.js:82 none"},
{(const void*)w18344, "story.js:93 then"},
{(const void*)w18364, "story.js:127 only"},
{(const void*)w18389, "story.js:174 ask"},
{(const void*)w18415, "story.js:228 tease"},
{(const void*)w18551, "story.js:442 log"},
{(const void*)w18599, "career.js:16 round52"},
{(const void*)w18777, "career.js:485 text"},
{(const void*)w18788, "career.js:489 title"},
{(const void*)w18795, "career.js:490 function"},
{(const void*)w18806, "career.js:494 ok"},
{(const void*)w19020, "career.js:918 suits2"},
{(const void*)w19134, "career.js:1031 function"},
{(const void*)f19215, "careerrun.js:62 add10"},
{(const void*)w19374, "shopway.js:25 end"},
{(const void*)w19387, "shopollie.js:1 RARE"},
{(const void*)w19426, "shopollie.js:7 rng3"},
{(const void*)w19464, "shopollie.js:87 mixc15"},
{(const void*)w19499, "shopollie.js:112 function"},
{(const void*)w19521, "shopollie.js:150 hauled"},
{(const void*)w19680, "shophome.js:30 under11"},
{(const void*)w19742, "shophome.js:122 talk"},
{(const void*)w19769, "shophome.js:136 function"},
{(const void*)w19786, "shophome.js:144 function"},
{(const void*)w19831, "shopshed.js:57 function"},
{(const void*)w19880, "shopshed.js:109 function"},
{(const void*)w20232, "shop.js:78 sat"},
{(const void*)w20367, "shopdeal.js:83 function"},
{(const void*)w20494, "firstplaces.js:103 spots"},
{(const void*)w20591, "firstevening.js:119 draw"},
{(const void*)w20594, "firstevening.js:128 function"},
{(const void*)w20705, "tin.js:99 function"},
{(const void*)w20792, "weekcard.js:54 board9"},
{(const void*)w20811, "weekcard.js:84 function"},
{(const void*)w20856, "weekcard.js:115 back"},
{(const void*)w20931, "weekcard.js:169 van"},
{(const void*)f20972, "weekcard.js:191 eleven"}, {(const void*)w20972, "weekcard.js:191 eleven"},
{(const void*)w21073, "storyart.js:84 FLAT3"},
{(const void*)w21173, "storyart.js:131 live"},
{(const void*)w21176, "storyart.js:132 linenight"},
{(const void*)w21239, "storyart.js:173 carlanear"},
{(const void*)w21333, "storyart.js:207 naninear"},
{(const void*)w21389, "storyart.js:227 live"},
{(const void*)w21392, "storyart.js:228 function"},
{(const void*)w21423, "storyart.js:255 act"},
{(const void*)w21501, "careerview.js:92 function"},
{(const void*)w21511, "careerview.js:107 function"},
{(const void*)w21660, "careerview.js:267 function"},
{(const void*)w21727, "main.js:123 buzz"},
{(const void*)w21754, "main.js:224 function"},
{(const void*)w21774, "main.js:258 live2"},
{(const void*)w21813, "main.js:287 burnable"},
{(const void*)w21815, "main.js:287 function"},
{(const void*)w21849, "main.js:300 function"},
{(const void*)w21955, "main.js:408 race"},
{(const void*)w21969, "main.js:413 main"},
{(const void*)w22002, "main.js:447 function"},
{(const void*)g22154, "dyno.worker.js:4 onmessage"}, {(const void*)w22154, "dyno.worker.js:4 onmessage"},
{(const void*)endOf16, nullptr}};
extern const size_t PLACED16 = sizeof PLACES16 / sizeof(Place);
