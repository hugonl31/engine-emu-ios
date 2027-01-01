#include "game.hpp"
// round2 11372
Value f84(Value P15_9245, Value s2_9246, Value k_9247) { Globals& G = *now_; if (missing(k_9247)) k_9247 = Value(1.0); 
Value d_9248 = ({ const Value t928[] = {s2_9246}; call(G.shell_450, undefined, t928, uint32_t(1)); }); Value h4_9249 = element(element(s2_9246, (num(lengthOf(s2_9246, SITE(438))) - 1.0)), 1.0); Value y_9250 = element(element(s2_9246, 0.0), 1.0); double w_9251 = num(({ const Value t929 = global(NM(14), SITE(439)); ({ Arr* t930 = array(1); spread(t930, ({ const Value t931 = s2_9246; ({ const Value t932[] = {Value(function(w85, "", 1, {}, 2))}; invoke(t931, NM(16), SITE(440), t932, uint32_t(1)); }); })); const Value t930r = invoke(t929, NM(130), SITE(441), t930->a, uint32_t(t930->n)); keep(t930); t930r; }); }));
(void)({ const Value t933 = P15_9245; ({ const Value t934[] = {d_9248, y_9250, h4_9249, listed({listed({Value(0.0), G.SH_453, Value(0.55)}), listed({Value(0.14), G.SH_453, Value(0.27)}), listed({Value(0.4), G.SH_453, Value(0.0)})})}; invoke(t933, NM(127), SITE(442), t934, uint32_t(4)); }); });
(void)({ const Value t935 = P15_9245; ({ const Value t936[] = {d_9248, y_9250, h4_9249, listed({listed({Value(0.7), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value((0.25 + (0.2 * num(k_9247))))})})}; invoke(t935, NM(127), SITE(443), t936, uint32_t(4)); }); });
double a2_9252 = (0.15 + (0.2 * num(k_9247)));
(void)({ const Value t937 = P15_9245; ({ const Value t938[] = {d_9248, Value((-w_9251)), Value(w_9251), listed({listed({Value(0.0), G.SH_453, Value(a2_9252)}), listed({Value(0.05), G.SH_453, Value((a2_9252 * 0.45))}), listed({Value((0.05 + (0.1 * num(k_9247)))), G.SH_453, Value(0.0)}), listed({Value((0.95 - (0.1 * num(k_9247)))), G.SH_453, Value(0.0)}), listed({Value(0.95), G.SH_453, Value((a2_9252 * 0.45))}), listed({Value(1.0), G.SH_453, Value(a2_9252)})})}; invoke(t937, NM(131), SITE(444), t938, uint32_t(4)); }); });
return undefined;
}
// function 11518
Value w106(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_9339 = c.fn->held_()[0]; const Value v_9340 = c.fn->held_()[1]; const Value q2_9323 = c.fn->held_()[2]; const double at19_9344 = num(c.fn->held_()[3]);   
(void)({ const Value t1196[] = {P15_9339, Value((num(element(v_9340, 1.0)) * 0.5)), add(element(v_9340, 0.0), Value(14.0)), Value(1.0), Value(0.95)}; call(G.seat_456, undefined, t1196, uint32_t(5)); });
if (truthy(get(q2_9323, NM(170), SITE(569)))) { (void)({ const Value t1197 = q2_9323; ({ const Value t1198[] = {P15_9339}; invoke(t1197, NM(170), SITE(570), t1198, uint32_t(1)); }); });
 } else { (void)({ Value t1200 = ({ const Value t1199[] = {element(v_9340, 0.0), element(v_9340, 2.0), Value(0.62)}; call(G.I_443, undefined, t1199, uint32_t(3)); }); Value t1201 = ({ 0.0; undefined; }); f108(P15_9339, Value((at19_9344 * 1.06)), t1200, 1.0, TX(119), t1201, ({ 0.0; undefined; }), Value(true)); });
 }
return undefined;
}
// at19 37930
double f390(double X2_11366, Value m4_11367, Value w_11330, Value side8_11334, bool front7_11348, Value q2_11338) { Globals& G = *now_; 
Value S44_11368 = ({ const Value t6018 = w_11330; ({ const Value t6019[] = {Value(X2_11366)}; invoke(t6018, NM(497), SITE(3686), t6019, uint32_t(1)); }); }); double k2_11369 = (less(side8_11334, Value(0.0), 0) ? (num(({ const Value t6020[] = {S44_11368}; call(G.farOf_299, undefined, t6020, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t6021[] = {S44_11368}; call(G.nearOf_298, undefined, t6021, uint32_t(1)); }))));
return (front7_11348 ? (truthy(get(q2_11338, NM(491), SITE(3687))) ? ((k2_11369 + 7.2) + (2.9 * num(m4_11367))) : Jmax((k2_11369 + 2.0), (27.4 - (3.2 * num(m4_11367))))) : ((k2_11369 + 1.5) + (4.2 * num(m4_11367))));
}
// disc 39660
Value w487(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_11884 = c.fn->held_()[0]; const Value X_11895 = c.fn->held_()[1]; const Value Y_11896 = c.fn->held_()[2]; const double m3_11889 = num(c.fn->held_()[3]); const Value col_11900 = c.fn->held_()[4]; const bool edge7_11898 = truthy(c.fn->held_()[5]); const Value ink2_11893 = c.fn->held_()[6]; const double w0_11897 = num(c.fn->held_()[7]); const Value x_11891 = c.fn->held_()[8]; Box* ox_11901 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_11890 = c.fn->held_()[10]; const double y_11892 = num(c.fn->held_()[11]); const Value mat5_11894 = c.fn->held_()[12];  Value a2_11933 = c[0]; Value b_11934 = c[1]; Value r4_11935 = c[2]; Value q2_11936 = c[3]; Value t6762 = c[4]; if (t6762.undef()) t6762 = Value(true); Value s2_11937 = t6762; 
(void)({ const Value t6763 = c2_11884; invoke(t6763, NM(119), SITE(4230), nullptr, uint32_t(0)); });
(void)({ const Value t6764 = c2_11884; ({ const Value t6765[] = {f478(a2_11933, x_11891, ox_11901, m3_11889, dir_11890), Value(f479(b_11934, y_11892, m3_11889)), Value(Jmax(0.6, (num(r4_11935) * m3_11889))), Value(0.0), Value(G.TAU8_1155)}; invoke(t6764, NM(275), SITE(4231), t6765, uint32_t(5)); }); });
if (truthy(q2_11936)) {
{
(void)({ const Value t6766 = f480(q2_11936, mat5_11894); set(c2_11884, NM(27), t6766, SITE(4232)); t6766; });
(void)({ const Value t6767 = c2_11884; invoke(t6767, NM(204), SITE(4233), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6768 = s2_11937; !truthy(t6768) ? t6768 : Value((edge7_11898 || !truthy(q2_11936))); }))) {
{
(void)({ const Value t6769 = ink2_11893; set(c2_11884, NM(289), t6769, SITE(4234)); t6769; });
(void)({ const double t6770 = w0_11897; set(c2_11884, NM(290), Value(t6770), SITE(4235)); t6770; });
(void)({ const Value t6771 = c2_11884; invoke(t6771, NM(291), SITE(4236), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// gable 39712
Value w493(const Call& c) { (void)c;   Box* P15_11902 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_11889 = num(c.fn->held_()[1]);  Value a2_11960 = c[0]; Value b_11961 = c[1]; Value w_11962 = c[2]; Value h4_11963 = c[3]; Value rise_11964 = c[4]; Value wall6_11965 = c[5]; Value roof6_11966 = c[6]; Value t6816 = c[7]; if (t6816.undef()) t6816 = Value(0.4); Value ov5_11967 = t6816; 
(void)({ const Value t6817 = P15_11902->v; ({ const Value t6818[] = {listed({listed({a2_11960, b_11961}), listed({a2_11960, add(b_11961, h4_11963)}), listed({add(a2_11960, Value((num(w_11962) / 2.0))), add(add(b_11961, h4_11963), rise_11964)}), listed({add(a2_11960, w_11962), add(b_11961, h4_11963)}), listed({add(a2_11960, w_11962), b_11961})}), wall6_11965}; invoke(t6817, NM(562), SITE(4258), t6818, uint32_t(2)); }); });
double k_11968 = (num(rise_11964) / (num(w_11962) / 2.0)); double t_11969 = Jmax(0.32, (0.9 / m3_11889));
(void)({ const Value t6819 = P15_11902->v; ({ const Value t6820[] = {listed({listed({Value((num(a2_11960) - num(ov5_11967))), Value(({ Value t6821 = add(b_11961, h4_11963); (num(t6821) - (num(ov5_11967) * k_11968)); }))}), listed({add(a2_11960, Value((num(w_11962) / 2.0))), add(add(b_11961, h4_11963), rise_11964)}), listed({add(add(a2_11960, w_11962), ov5_11967), Value(({ Value t6822 = add(b_11961, h4_11963); (num(t6822) - (num(ov5_11967) * k_11968)); }))}), listed({add(add(a2_11960, w_11962), ov5_11967), Value((({ Value t6823 = add(b_11961, h4_11963); (num(t6823) - (num(ov5_11967) * k_11968)); }) + t_11969))}), listed({add(a2_11960, Value((num(w_11962) / 2.0))), add(add(add(b_11961, h4_11963), rise_11964), Value((t_11969 * 1.3)))}), listed({Value((num(a2_11960) - num(ov5_11967))), Value((({ Value t6824 = add(b_11961, h4_11963); (num(t6824) - (num(ov5_11967) * k_11968)); }) + t_11969))})}), ({ const Value t6825 = P15_11902->v; ({ const Value t6826[] = {roof6_11966}; invoke(t6825, NM(565), SITE(4259), t6826, uint32_t(1)); }); })}; invoke(t6819, NM(562), SITE(4260), t6820, uint32_t(2)); }); });
return undefined;
}
// lamp 39768
Value w500(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_11887 = c.fn->held_()[0]; const Value css12_11885 = c.fn->held_()[1]; const Value c2_11884 = c.fn->held_()[2]; const Value X_11895 = c.fn->held_()[3]; const Value Y_11896 = c.fn->held_()[4]; const Value x_11891 = c.fn->held_()[5]; Box* ox_11901 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_11889 = num(c.fn->held_()[7]); const Value dir_11890 = c.fn->held_()[8]; const double y_11892 = num(c.fn->held_()[9]);  Value a2_12024 = c[0]; Value b_12025 = c[1]; Value t6905 = c[2]; if (t6905.undef()) t6905 = Value(1.5); Value r4_12026 = t6905; Value t6906 = c[3]; if (t6906.undef()) t6906 = G.WARM4_1157; Value q2_12027 = t6906; Value t6907 = c[4]; if (t6907.undef()) t6907 = Value(0.9); Value al_12028 = t6907; Value t6908 = c[5]; if (t6908.undef()) t6908 = Value(0.4); Value p_12029 = t6908; 
double v_12030 = (num(({ const Value t6909 = L5_11887; ({ const Value t6910[] = {p_12029, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t6909, NM(220), SITE(4303), t6910, uint32_t(4)); }); })) * num(al_12028));
if ((v_12030 < 0.02)) {
return undefined;
}
(void)({ const Value t6912 = ({ const Value t6911[] = {q2_12027, Value(v_12030)}; call(css12_11885, undefined, t6911, uint32_t(2)); }); set(c2_11884, NM(27), t6912, SITE(4304)); t6912; });
(void)({ const Value t6913 = c2_11884; ({ const Value t6914[] = {Value(({ Value t6915 = f478(a2_12024, x_11891, ox_11901, m3_11889, dir_11890); (num(t6915) - (num(r4_12026) / 2.0)); })), Value(({ double t6916 = f479(b_12025, y_11892, m3_11889); (t6916 - (num(r4_12026) / 2.0)); })), r4_12026, r4_12026}; invoke(t6913, NM(46), SITE(4305), t6914, uint32_t(4)); }); });
return undefined;
}
// lamps 39775
Value w501(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_11887 = c.fn->held_()[0]; const Value X_11895 = c.fn->held_()[1]; const Value Y_11896 = c.fn->held_()[2]; const Value c2_11884 = c.fn->held_()[3]; const Value css12_11885 = c.fn->held_()[4]; const Value x_11891 = c.fn->held_()[5]; Box* ox_11901 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_11889 = num(c.fn->held_()[7]); const Value dir_11890 = c.fn->held_()[8]; const double y_11892 = num(c.fn->held_()[9]);  Value n3_12031 = c[0]; Value at19_12032 = c[1]; Value t6917 = c[2]; if (t6917.undef()) t6917 = Value(1.5); Value r4_12033 = t6917; Value t6918 = c[3]; if (t6918.undef()) t6918 = G.WARM4_1157; Value q2_12034 = t6918; Value t6919 = c[4]; if (t6919.undef()) t6919 = Value(0.4); Value p_12035 = t6919; 
Value v_12036 = ({ const Value t6920 = L5_11887; ({ const Value t6921[] = {p_12035, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t6920, NM(220), SITE(4306), t6921, uint32_t(4)); }); }); Value l_12037 = Value(array());
{ double k_12038 = 0.0;
for (; less(Value(k_12038), n3_12031, 0); (k_12038 = (k_12038 + 1.0))) {
{
const Value t6924 = listOf(({ const Value t6923[] = {Value(k_12038)}; call(at19_12032, undefined, t6923, uint32_t(1)); })); Value a2_12039 = element(t6924, 0.0); Value b_12040 = element(t6924, 1.0); Value al_12041 = element(t6924, 2.0); double e_12042 = Jround((num(({ const Value t6925[] = {Value((num(v_12036) * num(al_12041)))}; call(G.clamp4_264, undefined, t6925, uint32_t(1)); })) * 20.0));
if (truthy(e_12042)) {
(void)({ const Value t6929 = ({ const Value t6927 = l_12037; const Value t6928 = Value(e_12042); Value t6926 = element(t6927, t6928); if (!truthy(t6926)) { t6926 = Value(array()); put(t6927, t6928, t6926); } t6926; }); ({ const Value t6930[] = {Value(({ Value t6931 = f478(a2_12039, x_11891, ox_11901, m3_11889, dir_11890); (num(t6931) - (num(r4_12033) / 2.0)); })), Value(({ double t6932 = f479(b_12040, y_11892, m3_11889); (t6932 - (num(r4_12033) / 2.0)); }))}; invoke(t6929, NM(2), SITE(4307), t6930, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t6933 = l_12037; ({ const Value t6934[] = {Value(function(w502, "", 2, {c2_11884, r4_12033, css12_11885, q2_12034}, 2))}; invoke(t6933, NM(21), SITE(4308), t6934, uint32_t(1)); }); });
return undefined;
}
// function 46434
Value w635(const Call& c) { (void)c;     Value v_13242 = c[0]; 
return Value((num(v_13242) * 0.78));
}
// wires 49195
Value w822(const Call& c) { (void)c;   Box* find2_13473 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13472 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13442 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13436 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13432 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13450 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13444 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13468 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_14094 = c[0]; 
Value c2_14095 = f783(s2_14094, here3_13472, journeys9_13442, JOURNEYS_13436, seed2_13432, N8_13450, chapters_13444, build9_13468); double x_14096 = (num(s2_14094) - num(get(c2_14095, NM(486), SITE(6945))));
return ({ const Value t11038 = ({ const Value t11036 = get(c2_14095, NM(156), SITE(6946)); ({ const Value t11037[] = {Value(function(w823, "", 1, {Value(x_14096)}, 2))}; invoke(t11036, NM(208), SITE(6947), t11037, uint32_t(1)); }); }); truthy(t11038) ? t11038 : null; });
}
// function 57019
Value w957(const Call& c) { (void)c;   const Value kit5_15195 = c.fn->held_()[0]; const Value o_15165 = c.fn->held_()[1]; const Value R6_15200 = c.fn->held_()[2]; const Value L5_15201 = c.fn->held_()[3];   
return f962(kit5_15195, get(o_15165, NM(84), SITE(8838)), R6_15200, false, L5_15201);
}
// grinder 57526
Value w1021(const Call& c) { (void)c;   const Value bone2_15331 = c.fn->held_()[0]; const Value x_15337 = c.fn->held_()[1]; const Value y_15338 = c.fn->held_()[2]; const Value tint4_15329 = c.fn->held_()[3]; const Value disc2_15333 = c.fn->held_()[4]; const Value line10_15330 = c.fn->held_()[5]; const Value c2_15326 = c.fn->held_()[6]; const Value w_15327 = c.fn->held_()[7];   
(void)({ const Value t14105[] = {listed({listed({Value((num(x_15337) - 0.09)), add(y_15338, Value(0.005))}), listed({add(x_15337, Value(0.12)), Value((num(y_15338) - 0.012))})}), Value(0.062), ({ const Value t14106[] = {TX(853)}; call(tint4_15329, undefined, t14106, uint32_t(1)); })}; call(bone2_15331, undefined, t14105, uint32_t(3)); });
(void)({ Value t14108 = listed({listed({add(x_15337, Value(0.05)), add(y_15338, Value(0.03))}), listed({add(x_15337, Value(0.06)), add(y_15338, Value(0.1))})}); f964(t14108, 0.026, ({ const Value t14107[] = {TX(514)}; call(tint4_15329, undefined, t14107, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
(void)({ const Value t14109[] = {add(x_15337, Value(0.135)), Value((num(y_15338) - 0.022)), Value(0.034), ({ const Value t14110[] = {TX(854)}; call(tint4_15329, undefined, t14110, uint32_t(1)); })}; call(disc2_15333, undefined, t14109, uint32_t(4)); });
(void)({ Value t14112 = listed({listed({add(x_15337, Value(0.085)), Value((num(y_15338) - 0.056))}), listed({add(x_15337, Value(0.2)), Value((num(y_15338) - 0.062))})}); f964(t14112, 0.014, ({ const Value t14111[] = {TX(855)}; call(tint4_15329, undefined, t14111, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
(void)({ Value t14114 = listed({listed({Value((num(x_15337) - 0.09)), y_15338}), listed({Value((num(x_15337) - 0.2)), Value((num(y_15338) - 0.12))}), listed({Value((num(x_15337) - 0.3)), Value((num(y_15338) - 0.4))})}); f964(t14114, 0.012, ({ const Value t14113[] = {TX(856)}; call(tint4_15329, undefined, t14113, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
return undefined;
}
// mic 57548
Value w1027(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value disc2_15333 = c.fn->held_()[3]; const Value line10_15330 = c.fn->held_()[4]; const Value c2_15326 = c.fn->held_()[5]; const Value w_15327 = c.fn->held_()[6];   
(void)({ Value t14131 = listed({listed({x_15337, Value((num(y_15338) - 0.06))}), listed({add(x_15337, Value(0.02)), add(y_15338, Value(0.05))})}); f964(t14131, 0.03, ({ const Value t14130[] = {TX(514)}; call(tint4_15329, undefined, t14130, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
(void)({ const Value t14132[] = {add(x_15337, Value(0.02)), add(y_15338, Value(0.08)), Value(0.035), ({ const Value t14133[] = {TX(520)}; call(tint4_15329, undefined, t14133, uint32_t(1)); })}; call(disc2_15333, undefined, t14132, uint32_t(4)); });
return undefined;
}
// bar 57604
Value w1040(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value line10_15330 = c.fn->held_()[3]; const Value c2_15326 = c.fn->held_()[4]; const Value w_15327 = c.fn->held_()[5];   
return ({ Value t14214 = listed({listed({Value((num(x_15337) - 0.3)), Value((num(y_15338) - 0.12))}), listed({add(x_15337, Value(0.2)), add(y_15338, Value(0.1))})}); f964(t14214, 0.024, ({ const Value t14213[] = {TX(852)}; call(tint4_15329, undefined, t14213, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
}
// drum 57630
Value w1048(const Call& c) { (void)c;   const Value area6_15332 = c.fn->held_()[0]; const Value tint4_15329 = c.fn->held_()[1];   
return ({ const Value t14246[] = {listed({listed({Value(0.16), Value(0.66)}), listed({Value(0.46), Value(0.66)}), listed({Value(0.37), Value(0.34)}), listed({Value(0.42), Value(0.02)}), listed({Value(0.2), Value(0.02)}), listed({Value(0.25), Value(0.34)})}), ({ const Value t14247[] = {TX(522)}; call(tint4_15329, undefined, t14247, uint32_t(1)); })}; call(area6_15332, undefined, t14246, uint32_t(2)); });
}
// function 62318
Value w1209(const Call& c) { (void)c;   const Value c2_16687 = c.fn->held_()[0];  const Value t18905 = listOf(c[0]); Value x_16713 = element(t18905, 0.0); Value y_16714 = element(t18905, 1.0); Value e_16715 = c[1]; 
return ({ const Value t18906 = c2_16687; const Value t18907 = element(t18906, (truthy(e_16715) ? TX(257) : TX(258))); ({ const Value t18908[] = {x_16713, y_16714}; call(t18907, t18906, t18908, uint32_t(2)); }); });
}
// function 64065
Value w1369(const Call& c) { (void)c;     Value a2_17428 = c[0]; 
return ({ const Value t20882 = a2_17428; ({ const Value t20883[] = {Value(1.0)}; invoke(t20882, NM(143), SITE(13183), t20883, uint32_t(1)); }); });
}
// function 64750
Value w1488(const Call& c) { (void)c;   const Value S44_17665 = c.fn->held_()[0];  Value a2_17669 = c[0]; Value i_17670 = c[1]; 
return ({ const Value t22353 = a2_17669; ({ const Value t22354[] = {add(Value((num(get(S44_17665, NM(7), SITE(14222))) - 1.0)), i_17670), get(S44_17665, NM(493), SITE(14223))}; invoke(t22353, NM(1127), SITE(14224), t22354, uint32_t(2)); }); });
}
// function 66416
static Sleeper g1684(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18124 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t25817 = S44_18124; ({ const Value t25818[] = {Value(0.1)}; invoke(t25817, NM(1069), SITE(16531), t25818, uint32_t(1)); }); })});
co_return undefined;
}
Value w1684(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1684(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67135
static Sleeper g1764(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18381 = c[0]; 
Value a2_18382 = ({ const Value t27363 = S44_18381; ({ const Value t27364[] = {TX(1131), ({ const Value t27365 = S44_18381; ({ const Value t27366[] = {TX(13), TX(9)}; invoke(t27365, NM(1128), SITE(17539), t27366, uint32_t(2)); }); })}; invoke(t27363, NM(1129), SITE(17540), t27364, uint32_t(2)); }); });
(void)({ const Value t27367 = ({ 0.0; undefined; }); set(a2_18382, NM(84), t27367, SITE(17541)); t27367; });
(void)(co_await Each{({ const Value t27368 = a2_18382; ({ const Value t27369[] = {({ Value t27372 = get(G.WC_2107, NM(1073), SITE(17542)); add(t27372, Value((num(({ const Value t27370 = S44_18381; ({ const Value t27371[] = {Value((-1.0)), Value(1.0)}; invoke(t27370, NM(1128), SITE(17543), t27371, uint32_t(2)); }); })) * 2.0))); }), Value(24.2), G.slow2_2145}; invoke(t27368, NM(1127), SITE(17544), t27369, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27373[] = {S44_18381, a2_18382}; call(G.toilet_7493, undefined, t27373, uint32_t(2)); })});
if (truthy(({ const Value t27374 = S44_18381; ({ const Value t27375[] = {Value(0.4)}; invoke(t27374, NM(124), SITE(17545), t27375, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t27376 = a2_18382; ({ const Value t27377[] = {TX(1178), Value(3.0)}; invoke(t27376, NM(1131), SITE(17546), t27377, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t27378 = a2_18382; ({ const Value t27379[] = {Value(0.0), G.slow2_2145}; invoke(t27378, NM(143), SITE(17547), t27379, uint32_t(2)); }); })});
co_return undefined;
}
Value w1764(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1764(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67269
Value w1787(const Call& c) { (void)c;     Value a2_18432 = c[0]; 
return ({ const Value t27751 = a2_18432; ({ const Value t27752[] = {TX(1179), Value(2.4)}; invoke(t27751, NM(1131), SITE(17764), t27752, uint32_t(2)); }); });
}
// function 69147
Value w1889(const Call& c) { (void)c;   const Value S44_18731 = c.fn->held_()[0];  Value a2_18739 = c[0]; 
return ({ const Value t29545 = a2_18739; ({ const Value t29546[] = {({ const Value t29547 = S44_18731; ({ const Value t29548[] = {TX(1237), TX(498), TX(497)}; invoke(t29547, NM(1128), SITE(18957), t29548, uint32_t(3)); }); }), Value(5.0), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t29545, NM(1131), SITE(18958), t29546, uint32_t(3)); }); });
}
// put7 74513
Value f1995(Value r4_19978, Value kind3_19979, Value id_19980, double seed2_19981, Value z_19982, Value m3_19983, Value X_19984, Value ww_19985, Value hh_19986, Value alt_19987, Value come_19988, Value op_19989, Value p_19990, Value plane2_19991, Value t1_19992, Value g_19993, Value f3_19862, Value yh_19861, Value dz_19863, Value box11_19858, double soon2_19882, Value right2_19859, Value here3_19867, double clear2_19874, Value L5_19857, Value H7_19870, Value K2_19855, Value cx_19872, Value stay_19876, Value rain2_19875, Value carX_19869, Box* SPOT2_19898, Box* drawn2_19886, Value time_19866, Value c2_19856) { Globals& G = *now_; 
Value W9_19994 = undefined; Value T6_19995 = undefined; Value y02_19996 = undefined; Value grow3_19997 = Value(1.0);
if (truthy(plane2_19991)) {
{
(void)(W9_19994 = plane2_19991);
(void)(T6_19995 = Value(((num(t1_19992) - num(element(get(r4_19978, NM(174), SITE(20794)), 0.0))) * num(f3_19862))));
(void)(y02_19996 = Value((num(yh_19861) - (num(element(get(r4_19978, NM(174), SITE(20795)), 0.0)) * num(f3_19862)))));
}
} else {
{
(void)(grow3_19997 = (truthy(({ const Value t32191 = get(r4_19978, NM(1301), SITE(20796)); truthy(t32191) ? t32191 : g_19993; })) ? Value(1.0) : ({ const Value t32190[] = {Value(0.62), Value(1.0), come_19988}; call(G.mix3_265, undefined, t32190, uint32_t(3)); })));
(void)(W9_19994 = Value((num(ww_19985) * num(m3_19983))));
(void)(T6_19995 = Value((num(W9_19994) * num(hh_19986))));
(void)(y02_19996 = Value((num(yh_19861) - ({ double t32192 = (num(alt_19987) * num(f3_19862)); (t32192 / num(add(z_19982, dz_19863))); }))));
}
}
double W1_19998 = ({ Value t32193 = W9_19994; (num(t32193) * num(grow3_19997)); }); double T1_19999 = ({ Value t32194 = T6_19995; (num(t32194) * num(grow3_19997)); }); double x02_20000 = (num(X_19984) - (W1_19998 / 2.0)); Value x12_20001 = add(X_19984, Value((W1_19998 / 2.0)));
if ((less(x12_20001, Value((num(get(box11_19858, NM(7), SITE(20797))) - soon2_19882)), 0) || less(Value(x02_20000), add(right2_19859, Value(soon2_19882)), 1))) {
return undefined;
}
if ((less(Value((num(y02_19996) - T1_19999)), yh_19861, 1) || ({ Value t32195 = y02_19996; less(t32195, Value((num(get(box11_19858, NM(8), SITE(20798))) - 4.0)), 0); }))) {
return undefined;
}
bool great3_20002 = (equal(kind3_19979, TX(1797)) || equal(kind3_19979, TX(1801))); Value res_20003 = ({ const Value t32196 = get(r4_19978, NM(1312), SITE(20799)); truthy(t32196) ? t32196 : Value((equal(element(G.KIN3_2321, kind3_19979), TX(1807)) ? 1.7 : (truthy(plane2_19991) ? 0.95 : 1.25))); }); Value cw_20004 = ({ const Value t32197[] = {Value((num(W9_19994) * num(res_20003))), Value((equal(kind3_19979, TX(1808)) ? 1024.0 : (truthy(plane2_19991) ? 576.0 : 512.0)))}; call(G.side4_2323, undefined, t32197, uint32_t(2)); }); Value ch2_20005 = ({ const Value t32198[] = {Value(({ double t32199 = (num(T6_19995) * num(res_20003)); (t32199 * (num(cw_20004) / Jmax(1.0, (num(W9_19994) * num(res_20003))))); })), Value(384.0)}; call(G.side4_2323, undefined, t32198, uint32_t(2)); }); double seen4_20006 = ({ double t32201 = Jmax(0.02, (Jmin(num(x12_20001), num(right2_19859)) - Jmax(x02_20000, num(get(box11_19858, NM(7), SITE(20800)))))); (t32201 * Jmin(T1_19999, ({ Value t32200 = y02_19996; (num(t32200) - num(get(box11_19858, NM(8), SITE(20801)))); }))); });
Value tm_20007 = ({ const Value t32202[] = {Value(({ double t32203 = ((num(y02_19996) - (T1_19999 * 0.5)) - num(yh_19861)); (t32203 / (-num(f3_19862))); })), Value(0.02), Value(0.9)}; call(G.clamp4_264, undefined, t32202, uint32_t(3)); }); double far8_20008 = (1.0 - std::exp(({ double t32205 = (-num(z_19982)); (t32205 / Jmax(3000.0, (num(({ const Value t32204 = get(here3_19867, NM(531), SITE(20802)); truthy(t32204) ? t32204 : Value(40000.0); })) * 1.9))); })));
double al_20009 = ({ double t32214 = ({ double t32211 = ((num(op_19989) * num((truthy(g_19993) ? Value(({ Value t32208 = ({ const Value t32206[] = {get(g_19993, NM(296), SITE(20803)), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t32206, uint32_t(3)); }); (num(t32208) * num(({ const Value t32207[] = {get(g_19993, NM(116), SITE(20804)), Value(0.0), Value(0.9)}; call(G.ease_267, undefined, t32207, uint32_t(3)); }))); })) : (truthy(({ const Value t32210 = plane2_19991; truthy(t32210) ? t32210 : get(r4_19978, NM(1301), SITE(20805)); })) ? come_19988 : ({ const Value t32209[] = {come_19988, Value(0.0), Value(0.55)}; call(G.ease_267, undefined, t32209, uint32_t(3)); }))))) * clear2_19874); (t32211 * (1.0 - ((great3_20002 ? 0.12 : (equal(kind3_19979, TX(1806)) ? 0.0 : (equal(element(G.KIN3_2321, kind3_19979), TX(1809)) ? 0.1 : (equal(element(G.KIN3_2321, kind3_19979), TX(1807)) ? 0.24 : 0.45)))) * far8_20008))); }); (t32214 * (equal(kind3_19979, TX(1806)) ? 1.0 : (truthy(({ const Value t32213 = get(r4_19978, NM(1301), SITE(20808)); !truthy(t32213) ? t32213 : Value(less(get(L5_19857, NM(607), SITE(20809)), Value(0.0), 1)); })) ? (1.0 - ({ double t32212 = (0.45 * num(get(L5_19857, NM(607), SITE(20806)))); (t32212 * (1.0 - num(get(L5_19857, NM(606), SITE(20807))))); })) : 1.0))); });
Value q2_20010 = ({ const Value t32215 = H7_19870; ({ const Value t32216[] = {id_19980, kind3_19979, cw_20004, ch2_20005, Value(seed2_19981), p_19990, Value(((seen4_20006 > 0.0) ? seen4_20006 : 0.01)), made(SHAPE(389), {L5_19857, K2_19855, Value(al_20009), (truthy(g_19993) ? Value(({ Value t32217 = get(g_19993, NM(296), SITE(20810)); (num(t32217) * G.FORMS3_2331); })) : ({ 0.0; undefined; })), (truthy(g_19993) ? ({ const Value t32218[] = {Value(((0.9 - num(get(g_19993, NM(116), SITE(20811)))) * 2.0))}; call(G.clamp4_264, undefined, t32218, uint32_t(1)); }) : Value(0.0)), ({ const Value t32219[] = {Value(((num(X_19984) - num(cx_19872)) / num(f3_19862))), Value((-(truthy(stay_19876) ? 3.0 : 1.2))), Value((truthy(stay_19876) ? 3.0 : 1.2))}; call(G.clamp4_264, undefined, t32219, uint32_t(3)); }), tm_20007, get(r4_19978, NM(1301), SITE(20812)), (truthy(get(r4_19978, NM(1301), SITE(20813))) ? Value(0.0) : ({ const Value t32220[] = {Value(({ double t32222 = (0.9 * num(({ const Value t32221[] = {rain2_19875, Value(0.04), Value(0.4)}; call(G.ease_267, undefined, t32221, uint32_t(3)); }))); (t32222 + (equal(kind3_19979, TX(1797)) ? 0.1 : 0.0)); }))}; call(G.clamp4_264, undefined, t32220, uint32_t(1)); })), ({ const Value t32223[] = {Value(({ double t32224 = ((great3_20002 ? 0.42 : (equal(element(G.KIN3_2321, kind3_19979), TX(1809)) ? 0.34 : (equal(element(G.KIN3_2321, kind3_19979), TX(1807)) ? 0.46 : 0.62))) * far8_20008); (t32224 * (truthy(get(r4_19978, NM(1301), SITE(20814))) ? 0.7 : 1.0)); }))}; call(G.clamp4_264, undefined, t32223, uint32_t(1)); })}), Value(((great3_20002 && ({ Value t32225 = get(H7_19870, NM(126), SITE(20815)); less(t32225, get(H7_19870, NM(1314), SITE(20816)), 0); })) ? 40.0 : 1.0))}; invoke(t32215, NM(75), SITE(20817), t32216, uint32_t(9)); }); });
if (((!truthy(q2_20010) || less(x12_20001, get(box11_19858, NM(7), SITE(20818)), 0)) || less(Value(x02_20000), right2_19859, 1))) {
return undefined;
}
if ((al_20009 < 0.004)) {
return undefined;
}
if (truthy(({ const Value t32229 = ({ Value t32227; t32227 = ({ const Value t32228 = stay_19876; if (t32228.none()) goto L32226; get(t32228, NM(100), SITE(20819)); }); L32226: t32227; }); !truthy(t32229) ? t32229 : Value(!truthy(plane2_19991)); }))) {
{
(void)({ const Value t32230 = get(stay_19876, NM(100), SITE(20820)); ({ const Value t32231[] = {made(SHAPE(390), {id_19980, q2_20010, Value(((num(X_19984) - num(carX_19869)) / num(f3_19862))), add(z_19982, dz_19863), alt_19987, Value((num(ww_19985) * num(grow3_19997))), Value(({ double t32232 = (num(ww_19985) * num(hh_19986)); (t32232 * num(grow3_19997)); })), Value(al_20009), get(SPOT2_19898->v, NM(124), SITE(20821)), get(SPOT2_19898->v, NM(527), SITE(20822)), Value((equal(kind3_19979, TX(1797)) && less(get(g_19993, NM(296), SITE(20823)), Value(0.95), 1))), kind3_19979})}; invoke(t32230, NM(2), SITE(20824), t32231, uint32_t(1)); }); });
(void)({ const Value t32233 = get(H7_19870, NM(446), SITE(20825)); ({ const Value t32234[] = {listed({q2_20010, Value(x02_20000), Value((num(y02_19996) - T1_19999)), Value(W1_19998), Value(T1_19999), Value(al_20009)})}; invoke(t32233, NM(2), SITE(20826), t32234, uint32_t(1)); }); });
if (great3_20002) {
(void)({ const Value t32235 = get(H7_19870, NM(1287), SITE(20827)); ({ const Value t32236[] = {listed({kind3_19979, Value(x02_20000), Value(W1_19998), Value(al_20009), id_19980, Value((T1_19999 * num((truthy(g_19993) ? ({ const Value t32237[] = {Value(0.24), Value(1.0), get(g_19993, NM(296), SITE(20828))}; call(G.mix3_265, undefined, t32237, uint32_t(3)); }) : Value(1.0)))))})}; invoke(t32235, NM(2), SITE(20829), t32236, uint32_t(1)); }); });
}
(drawn2_19886->v = Value((num(drawn2_19886->v) + 1.0)));
return undefined;
}
}
Value on14_20011 = ({ const Value t32238[] = {Value(({ double t32239 = (num(time_19866) - num(get(q2_20010, NM(1316), SITE(20830)))); (t32239 / G.VEIL_2330); }))}; call(G.clamp4_264, undefined, t32238, uint32_t(1)); });
if (truthy(({ const Value t32240 = get(q2_20010, NM(1317), SITE(20831)); !truthy(t32240) ? t32240 : Value(less(on14_20011, Value(1.0), 3)); }))) {
{
(void)({ const Value t32241 = H7_19870; ({ const Value t32242[] = {get(q2_20010, NM(1317), SITE(20832))}; invoke(t32241, NM(735), SITE(20833), t32242, uint32_t(1)); }); });
(void)({ const Value t32243 = null; set(q2_20010, NM(1317), t32243, SITE(20834)); t32243; });
}
}
if (truthy(({ Value t32245; t32245 = ({ const Value t32246 = get(q2_20010, NM(1317), SITE(20835)); if (t32246.none()) goto L32244; get(t32246, NM(907), SITE(20836)); }); L32244: t32245; }))) {
{
(void)({ const double t32248 = (al_20009 * (1.0 - num(({ const Value t32247[] = {on14_20011, Value(0.45), Value(1.0)}; call(G.ease_267, undefined, t32247, uint32_t(3)); })))); set(c2_19856, NM(30), Value(t32248), SITE(20837)); t32248; });
double t_20014 = f1996(get(q2_20010, NM(1317), SITE(20838)), plane2_19991, r4_19978, f3_19862, T1_19999);
(void)({ const Value t32249 = c2_19856; ({ const Value t32250[] = {get(get(q2_20010, NM(1317), SITE(20839)), NM(907), SITE(20840)), Value(x02_20000), Value((num(y02_19996) - t_20014)), Value(W1_19998), Value(t_20014)}; invoke(t32249, NM(47), SITE(20841), t32250, uint32_t(5)); }); });
}
}
(void)({ const double t32252 = (al_20009 * num(({ const Value t32251[] = {on14_20011, Value(0.0), Value((truthy(get(q2_20010, NM(1317), SITE(20842))) ? 0.55 : 1.0))}; call(G.ease_267, undefined, t32251, uint32_t(3)); }))); set(c2_19856, NM(30), Value(t32252), SITE(20843)); t32252; });
{
double t_20015 = f1996(q2_20010, plane2_19991, r4_19978, f3_19862, T1_19999);
(void)({ const Value t32253 = c2_19856; ({ const Value t32254[] = {get(q2_20010, NM(907), SITE(20844)), Value(x02_20000), Value((num(y02_19996) - t_20015)), Value(W1_19998), Value(t_20015)}; invoke(t32253, NM(47), SITE(20845), t32254, uint32_t(5)); }); });
}
(drawn2_19886->v = Value((num(drawn2_19886->v) + 1.0)));
if (!equal(element(G.KIN3_2321, kind3_19979), TX(1810))) {
(void)({ const Value t32255 = get(H7_19870, NM(446), SITE(20846)); ({ const Value t32256[] = {listed({q2_20010, Value(x02_20000), Value(({ Value t32257 = y02_19996; (num(t32257) - f1996(q2_20010, plane2_19991, r4_19978, f3_19862, T1_19999)); })), Value(W1_19998), Value(f1996(q2_20010, plane2_19991, r4_19978, f3_19862, T1_19999)), Value(al_20009)})}; invoke(t32255, NM(2), SITE(20847), t32256, uint32_t(1)); }); });
}
if (great3_20002) {
(void)({ const Value t32258 = get(H7_19870, NM(1287), SITE(20848)); ({ const Value t32259[] = {listed({kind3_19979, Value(x02_20000), Value(W1_19998), Value((al_20009 * num(({ const Value t32260[] = {on14_20011, Value(0.0), Value((truthy(get(q2_20010, NM(1317), SITE(20849))) ? 0.55 : 1.0))}; call(G.ease_267, undefined, t32260, uint32_t(3)); })))), id_19980, Value((T1_19999 * num((truthy(g_19993) ? ({ const Value t32261[] = {Value(0.24), Value(1.0), get(g_19993, NM(296), SITE(20850))}; call(G.mix3_265, undefined, t32261, uint32_t(3)); }) : Value(1.0)))))})}; invoke(t32258, NM(2), SITE(20851), t32259, uint32_t(1)); }); });
}
if ((equal(kind3_19979, TX(1797)) && less(({ Value t32263; t32263 = ({ const Value t32264 = g_19993; if (t32264.none()) goto L32262; get(t32264, NM(296), SITE(20852)); }); L32262: t32263; }), Value(0.95), 1))) {
(void)({ double t32265 = Jmod(num(id_19980), 100000.0); f2002(K2_19855, H7_19870, q2_20010, t32265, x02_20000, (num(y02_19996) - T1_19999), W1_19998, T1_19999, al_20009); });
}
return undefined;
}
// function 78771
Value w2056(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_20485 = c.fn->held_()[0]; const Value A3_20486 = c.fn->held_()[1]; const Value o_20484 = c.fn->held_()[2];  Value p_20487 = c[0]; 
return ({ const Value t33131 = get(G.W3_2494, NM(1394), SITE(21361)); const Value t33132 = element(t33131, element(q2_20485, 0.0)); ({ const Value t33133[] = {p_20487, made(SHAPE(404), {get(A3_20486, NM(166), SITE(21362)), get(A3_20486, NM(394), SITE(21363)), get(element(get(A3_20486, NM(236), SITE(21364)), 0.0), NM(61), SITE(21365))}), ({ const Value t33134 = get(o_20484, NM(380), SITE(21366)); truthy(t33134) ? t33134 : Value(0.0); }), Value(0.0), made(SHAPE(405), {Value(!!truthy(get(o_20484, NM(617), SITE(21367)))), ({ const Value t33135 = get(o_20484, NM(174), SITE(21368)); truthy(t33135) ? t33135 : Value(0.0); }), Value(1.0), get(o_20484, NM(1223), SITE(21369)), ({ const Value t33136 = get(o_20484, NM(164), SITE(21370)); truthy(t33136) ? t33136 : Value(0.0); }), get(o_20484, NM(294), SITE(21371))})}; call(t33132, t33131, t33133, uint32_t(5)); }); });
}
// rim0 79993
double f2161(Value q2_21256) { Globals& G = *now_; 
return ({ double t34451 = (({ Value t34450 = ({ const Value t34449[] = {q2_21256}; call(G.farOf_299, undefined, t34449, uint32_t(1)); }); (num(t34450) - num(get(q2_21256, NM(57), SITE(22187)))); }) - 0.35); (t34451 + (Jmin(0.0, num(get(q2_21256, NM(57), SITE(22188)))) * 0.9)); });
}
Value w2161(const Call& c) { (void)c;  return Value(f2161(c[0])); }
// function 80028
Value w2183(const Call& c) { (void)c;     Value q2_21290 = c[0]; 
return Value((f2182(q2_21290) && f2180(q2_21290)));
}
// mat5 84217
Value f2417(Value q2_23517, Value a2_23518, Box* tone3_22122, Value i_23498, Box* L5_22079, Box* ground8_22115, Box* airy2_22120, Value st6_22024, Box* here3_22049) { Globals& G = *now_; if (missing(a2_23518)) a2_23518 = Value(1.0); 
return ({ const Value t40420[] = {({ const Value t40421[] = {({ Value t40424 = get(i_23498, NM(493), SITE(25647)); f2592(t40424, ({ const Value t40422 = L5_22079->v; ({ const Value t40423[] = {q2_23517}; invoke(t40422, NM(193), SITE(25648), t40423, uint32_t(1)); }); }), ground8_22115, L5_22079, airy2_22120, st6_22024, here3_22049); }), get(L5_22079->v, NM(104), SITE(25649)), Value((0.5 * (1.0 - num(get(L5_22079->v, NM(576), SITE(25650))))))}; call(G.mixc3_2555, undefined, t40421, uint32_t(3)); }), a2_23518}; call(G.css2_2554, undefined, t40420, uint32_t(2)); });
}
Value w2417(const Call& c) { (void)c; Box* tone3_22122 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_23498 = c.fn->held_()[1]; Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground8_22115 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_22120 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_22024 = c.fn->held_()[5]; Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2417(c[0], c[1], tone3_22122, i_23498, L5_22079, ground8_22115, airy2_22120, st6_22024, here3_22049)); }
// function 85442
Value w2487(const Call& c) { (void)c;   Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_22023 = c.fn->held_()[3]; Box* carX_22052 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value X_24026 = c[0]; Value i_24027 = c[1]; 
return ({ const Value t41483 = c2_22021->v; const Value t41484 = element(t41483, (truthy(i_24027) ? TX(257) : TX(258))); ({ const Value t41485[] = {f2571(X_24026, Value(f2485(X_24026, world_22023)), carX_22052, s2_22044, f3_22042, dz_22034), Value(({ Value t41488 = ({ const Value t41486 = world_22023; ({ const Value t41487[] = {X_24026}; invoke(t41486, NM(42), SITE(26261), t41487, uint32_t(1)); }); }); f2572(t41488, Value(f2485(X_24026, world_22023)), yh_22054, H0_22051, f3_22042, dz_22034); }))}; call(t41484, t41483, t41485, uint32_t(2)); }); });
}
// plate6 85837
Value f2518(Value X_24248, Value a2_24249, Value b_24250, Value town2_24251, Value pin_24252, bool US3_24210, Value world_22023, Box* c2_22021, Box* board10_22277, Value z_24211, Box* L5_22079, Value txt_24215, Box* PX_22057, Value box11_22022, Box* right2_22056, Box* carX_22052, Box* s2_22044, Box* f3_22042, Box* dz_22034, Value hot4_24209, Box* PY_22058, Box* smear_22123, Box* line10_22118, Box* yh_22054, Box* H0_22051) { Globals& G = *now_; 
if (!f2514(X_24248, 90.0, PX_22057, z_24211, box11_22022, right2_22056, carX_22052, s2_22044, f3_22042, dz_22034)) {
return undefined;
}
Value q2_24253 = f2515(X_24248, L5_22079, hot4_24209); Value B15_24254 = (US3_24210 ? null : f891(world_22023, X_24248, town2_24251));
(void)({ Value t42117 = c2_22021->v; ({ const Value t42116 = ({ const Value t42115[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t42115, uint32_t(2)); }); set(t42117, NM(26), t42116, SITE(26648)); t42116; }); });
Value wa_24255 = get(({ const Value t42118 = c2_22021->v; ({ const Value t42119[] = {a2_24249}; invoke(t42118, NM(28), SITE(26649), t42119, uint32_t(1)); }); }), NM(29), SITE(26650)); double W9_24256 = (({ Value t42122 = add(wa_24255, Value((truthy(pin_24252) ? 20.0 : 0.0))); Jmax(num(t42122), (truthy(b_24250) ? (num(get(({ const Value t42120 = c2_22021->v; ({ const Value t42121[] = {b_24250}; invoke(t42120, NM(28), SITE(26651), t42121, uint32_t(1)); }); }), NM(29), SITE(26652))) * 0.92) : 0.0)); }) + 14.0); double H7_24257 = (truthy(b_24250) ? 30.0 : 18.0); Value ink2_24258 = (truthy(B15_24254) ? (truthy(get(B15_24254, NM(524), SITE(26655))) ? get(B15_24254, NM(190), SITE(26653)) : ({ const Value t42123[] = {get(B15_24254, NM(190), SITE(26654)), G.BLACK8_2634, Value((0.5 * (1.0 - num(q2_24253))))}; call(G.mixc3_2555, undefined, t42123, uint32_t(3)); })) : G.WHITE10_2631); const Value t42132 = listOf(({ Value t42130 = ({ const Value t42124[] = {(US3_24210 ? ({ const Value t42125[] = {listed({Value(8.0), Value(26.0), Value(20.0)}), listed({Value(24.0), Value(92.0), Value(66.0)}), q2_24253}; call(G.mixc3_2555, undefined, t42125, uint32_t(3)); }) : (truthy(B15_24254) ? (truthy(get(B15_24254, NM(524), SITE(26659))) ? get(B15_24254, NM(204), SITE(26656)) : ({ const Value t42126[] = {({ const Value t42127[] = {get(B15_24254, NM(204), SITE(26657)), G.BLACK8_2634, Value(0.8)}; call(G.mixc3_2555, undefined, t42127, uint32_t(3)); }), get(B15_24254, NM(204), SITE(26658)), q2_24253}; call(G.mixc3_2555, undefined, t42126, uint32_t(3)); })) : ({ const Value t42128[] = {get(L5_22079->v, NM(104), SITE(26660)), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.7)}; call(G.mixc3_2555, undefined, t42128, uint32_t(3)); })))}; call(G.css2_2554, undefined, t42124, uint32_t(1)); }); Value t42131 = ({ const Value t42129[] = {(truthy(B15_24254) ? get(B15_24254, NM(68), SITE(26661)) : G.WHITE10_2631), Value(((truthy(B15_24254) ? 0.9 : 0.55) * num(q2_24253)))}; call(G.css2_2554, undefined, t42129, uint32_t(2)); }); f2511(X_24248, z_24211, Value(1.7), Value(W9_24256), Value(H7_24257), t42130, t42131, Value((truthy(B15_24254) ? 1.5 : 1.0)), f3_22042, dz_22034, PX_22057, PY_22058, world_22023, smear_22123, line10_22118, c2_22021, carX_22052, s2_22044, yh_22054, H0_22051); })); Value x_24259 = element(t42132, 0.0); Value y_24260 = element(t42132, 1.0); Value ax2_24261 = (truthy(pin_24252) ? add(x_24259, Value(10.0)) : x_24259);
(void)({ Value t42134 = (truthy(b_24250) ? Value((num(y_24260) - 2.0)) : add(y_24260, Value(4.0))); f2516(a2_24249, ax2_24261, t42134, ({ const Value t42133[] = {ink2_24258, (truthy(B15_24254) ? Value(1.0) : q2_24253)}; call(G.css2_2554, undefined, t42133, uint32_t(2)); }), Value(12.0), undefined, c2_22021); });
if (truthy(pin_24252)) {
(void)({ Value t42136 = c2_22021->v; double t42137 = ((num(ax2_24261) - (num(wa_24255) / 2.0)) - 13.0); double t42138 = (num(y_24260) - 6.4); f1953(t42136, t42137, t42138, ({ const Value t42135[] = {ink2_24258, (truthy(B15_24254) ? Value(1.0) : q2_24253)}; call(G.css2_2554, undefined, t42135, uint32_t(2)); })); });
}
if (truthy(b_24250)) {
(void)({ Value t42141 = add(y_24260, Value(11.0)); f2516(b_24250, x_24259, t42141, ({ const Value t42139[] = {(truthy(B15_24254) ? ink2_24258 : ({ const Value t42140[] = {get(G.C_30, NM(211), SITE(26662))}; call(G.hex5_2553, undefined, t42140, uint32_t(1)); })), (truthy(B15_24254) ? Value(0.88) : q2_24253)}; call(G.css2_2554, undefined, t42139, uint32_t(2)); }), Value(11.0), Value(500.0), c2_22021); });
}
(void)({ const double t42142 = 1.0; set(c2_22021->v, NM(30), Value(t42142), SITE(26663)); t42142; });
return undefined;
}
// airy2 81941
double f2590(Value z_24676, Value st6_22024, Box* here3_22049) { 
return (truthy(get(st6_22024, NM(1455), SITE(27225))) ? 0.0 : (1.0 - std::exp(({ double t43102 = ((-3.912) * num(z_24676)); (t43102 / num(get(here3_22049->v, NM(531), SITE(27224)))); }))));
}
Value w2590(const Call& c) { (void)c; const Value st6_22024 = c.fn->held_()[0]; Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2590(c[0], st6_22024, here3_22049)); }
// function 81995
Value w2608(const Call& c) { (void)c;   const Value mk_24716 = c.fn->held_()[0]; const Value st6_22024 = c.fn->held_()[1]; Box* keep4_22133 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_22126 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn8_22038 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_22063 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_22059 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_22253 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_22139 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22022 = c.fn->held_()[10]; Box* right2_22056 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22023 = c.fn->held_()[12]; Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22031 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22030 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22041 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22055 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22157 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22158 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22118 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22117 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22073 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22077 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22036 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22060 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22092 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22089 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22096 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22098 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22101 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22097 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22125 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22068 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22061 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22070 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22069 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22071 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22074 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22075 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22076 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22035 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_22104 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22029 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22040 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22138 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22147 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22152 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22153 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22122 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22205 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22120 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22112 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22113 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground8_22115 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22116 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22123 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22290 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22292 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22246 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22242 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22250 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22248 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22247 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22245 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22251 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22252 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22294 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near15_22173 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22180 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22129 = reinterpret_cast<Box*>(c.fn->held_()[79].b);  Value l_24720 = c[0]; 
Value K2_24721 = f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129); Value P16_24722 = ({ Value t43163; t43163 = ({ const Value t43164 = mk_24716; if (t43164.none()) goto L43162; ({ const Value t43165[] = {K2_24721}; call(t43164, undefined, t43165, uint32_t(1)); }); }); L43162: t43163; });
for (Walk t43166(l_24720); t43166.next();) { Value f4_24723 = t43166.now();
(void)({ const Value t43167[] = {K2_24721, P16_24722}; call(f4_24723, undefined, t43167, uint32_t(2)); });
}
return undefined;
}
// seaRaw 82000
bool f2609(Value X_24724, Value world_22023, Box* RG_22035) { 
const Value t43170 = listOf(({ const Value t43168 = world_22023; ({ const Value t43169[] = {X_24724}; invoke(t43168, NM(684), SITE(27253), t43169, uint32_t(1)); }); })); Value a2_24725 = element(t43170, 0.0); Value b_24726 = element(t43170, 1.0); Value t_24727 = element(t43170, 2.0);
return !!truthy(({ const Value t43173 = ({ const Value t43171 = get(element(RG_22035->v, a2_24725), NM(724), SITE(27254)); !truthy(t43171) ? t43171 : Value(less(t_24727, Value(0.985), 0)); }); truthy(t43173) ? t43173 : ({ const Value t43172 = get(element(RG_22035->v, b_24726), NM(724), SITE(27255)); !truthy(t43172) ? t43172 : Value(less(t_24727, Value(0.015), 1)); }); }));
}
// slipNear 82514
Value f2627(double X_24831, Box* stop2_22177) { Globals& G = *now_; 
return (truthy(({ const Value t43361 = stop2_22177->v; !truthy(t43361) ? t43361 : Value(({ double t43360 = std::fabs((X_24831 - num(get(stop2_22177->v, NM(103), SITE(27381))))); less(Value(t43360), add(get(G.STOP_1480, NM(123), SITE(27382)), Value(36.0)), 0); })); })) ? ({ const Value t43359[] = {Value((X_24831 - num(get(stop2_22177->v, NM(103), SITE(27380)))))}; call(G.verge_2011, undefined, t43359, uint32_t(1)); }) : Value(99.0));
}
// blocked 82515
bool f2628(Value X_24832, Box* tunnels_22175, Box* stations_22176) { 
for (Walk t43362(tunnels_22175->v); t43362.next();) { Value i_24833 = t43362.now();
if ((less(X_24832, Value((num(get(i_24833, NM(103), SITE(27383))) - 6.0)), 1) && less(X_24832, add(get(i_24833, NM(101), SITE(27384)), Value(6.0)), 0))) {
return true;
}
}
for (Walk t43363(stations_22176->v); t43363.next();) { Value i_24834 = t43363.now();
if ((std::fabs((num(X_24832) - num(get(i_24834, NM(103), SITE(27385))))) < 40.0)) {
return true;
}
}
return false;
}
Value w2628(const Call& c) { (void)c; Box* tunnels_22175 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stations_22176 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2628(c[0], tunnels_22175, stations_22176)); }
// lay6 86479
Value f2691(Value q2_25163, Value dir_25127, double up6_25145, double lean6_25146, Value x_25134, double y_25135) { 
(void)({ const Value t43661 = q2_25163; ({ const Value t43662[] = {dir_25127, Value(up6_25145), Value(lean6_25146), Value(1.0), x_25134, Value(y_25135)}; invoke(t43661, NM(1528), SITE(27607), t43662, uint32_t(6)); }); });
(void)({ const bool t43663 = true; set(q2_25163, NM(1254), Value(t43663), SITE(27608)); t43663; });
return undefined;
}
// P15 88361
Value f2752(Value K2_25440, Value x_25476, Value y_25477, double m3_25446, Value r4_25473) { Globals& G = *now_; 
return f477(K2_25440, made(SHAPE(88), {x_25476, y_25477, Value(m3_25446), ({ const Value t44388[] = {K2_25440}; call(G.near_1192, undefined, t44388, uint32_t(1)); }), get(K2_25440, NM(190), SITE(28159)), r4_25473}), undefined);
}
// low_ 89990
Value f2775(double b_25636, Value feet4_25630, Value Rw_25629, Value K2_25613, Value n3_25614, Value z_25615) { 
Value v_25637 = ({ const Value t44702 = feet4_25630; ({ const Value t44703[] = {Value(b_25636)}; invoke(t44702, NM(75), SITE(28364), t44703, uint32_t(1)); }); });
if (({ Value t44704 = v_25637; equal(t44704, ({ 0.0; undefined; })); })) {
{
(void)(v_25637 = Value(1000000000.0));
{ double e_25638 = (-40.0);
for (; (e_25638 <= 40.0); (void)(e_25638 = (e_25638 + 5.0))) {
(void)(v_25637 = Value(({ Value t44709 = v_25637; Jmin(num(t44709), num(({ Value t44708 = get(Rw_25629, NM(140), SITE(28365)); element(t44708, ({ const Value t44706 = get(K2_25613, NM(104), SITE(28366)); ({ const Value t44707[] = {n3_25614, get(K2_25613, NM(116), SITE(28367)), Value(((b_25636 * 32.0) + e_25638))}; invoke(t44706, NM(1494), SITE(28368), t44707, uint32_t(3)); }); })); }))); })));
} }
(void)({ const Value t44710 = feet4_25630; ({ const Value t44711[] = {Value(b_25636), (v_25637 = Value(({ Value t44715 = add(get(K2_25613, NM(856), SITE(28369)), Value(3.0)); Jmax(num(t44715), ({ Value t44714 = get(K2_25613, NM(591), SITE(28370)); Jmin(num(t44714), num(({ const Value t44712 = K2_25613; ({ const Value t44713[] = {v_25637, z_25615}; invoke(t44712, NM(593), SITE(28371), t44713, uint32_t(2)); }); }))); })); })))}; invoke(t44710, NM(76), SITE(28372), t44711, uint32_t(2)); }); });
}
}
return v_25637;
}
// path4 90108
Value f2787(double up6_25715, Box* pen__25711, Value N8_25677, Value i0_25676, Value dx_25679, Value c2_25684, Value x02_25678, Value SP_25680, Value Y_25681, double m3_25709, Value K2_25673) { 
(void)(pen__25711->v = Value(false));
{ double i_25716 = 0.0;
for (; less(Value(i_25716), N8_25677, 0); (i_25716 = (i_25716 + 1.0))) {
{
if (!f2785((num(add(i0_25676, Value(i_25716))) * num(dx_25679)), K2_25673)) {
{
(void)(pen__25711->v = Value(false));
continue;
}
}
(void)({ const Value t44863 = c2_25684; const Value t44864 = element(t44863, (truthy(pen__25711->v) ? TX(257) : TX(258))); ({ const Value t44865[] = {add(x02_25678, Value((i_25716 * num(SP_25680)))), Value((num(element(Y_25681, i_25716)) - (up6_25715 * m3_25709)))}; call(t44864, t44863, t44865, uint32_t(2)); }); });
(void)(pen__25711->v = Value(true));
}
} }
return undefined;
}
// at19 91623
Value f2830(Value q2_26007, Value K2_25981, Box* x_26001, Value PX_25984) { 
return ({ Value t45523 = get(K2_25981, NM(103), SITE(28838)); add(t45523, Value(({ double t45522 = ({ double t45521 = ({ Value t45520 = x_26001->v; (num(t45520) - num(({ const Value t45519[] = {get(K2_25981, NM(103), SITE(28839)), Value(30.0)}; call(PX_25984, undefined, t45519, uint32_t(2)); }))); }); (t45521 * num(add(q2_26007, get(K2_25981, NM(587), SITE(28840))))); }); (t45522 / num(get(K2_25981, NM(116), SITE(28841)))); }))); });
}
// X 91834
Value f2856(Value a2_26241, Value x_26222, Value m3_26224) { 
return add(x_26222, Value((num(a2_26241) * num(m3_26224))));
}
// function 98532
Value w2991(const Call& c) { (void)c;   const double x_27142 = num(c.fn->held_()[0]); const double w_27144 = num(c.fn->held_()[1]); const double y_27143 = num(c.fn->held_()[2]); const double h4_27145 = num(c.fn->held_()[3]);  Value a2_27151 = c[0]; 
return listed({listed({Value((x_27142 + (num(a2_27151) * w_27144))), Value((y_27143 + (h4_27145 * 0.1)))}), listed({Value((x_27142 + ((num(a2_27151) * w_27144) * 1.15))), Value((y_27143 + (h4_27145 * (0.7 - ((num(a2_27151) * num(a2_27151)) * 0.5)))))})});
}
// paint_ 99613
Value f3033(Value a3_27444, Value b_27445, Value dX_27420, Value c2_27422, Value X0_27419, Value M7_27418, Value PX_27426, Value A3_27416, Value K2_27415, Value css12_27423, Value mixc18_27424, Value base11_27431, Value L5_27425, Value sd_27433, Value PY_27427, Value world_27428) { Globals& G = *now_; 
double n3_27446 = Jmax(2.0, std::ceil(((num(b_27445) - num(a3_27444)) / num(dX_27420))));
(void)({ const Value t48607 = c2_27422; invoke(t48607, NM(119), SITE(30702), nullptr, uint32_t(0)); });
{ double i_27447 = 0.0;
for (; (i_27447 <= n3_27446); (i_27447 = (i_27447 + 1.0))) {
{
Value X_27448 = ({ const Value t48609[] = {a3_27444, b_27445, Value((i_27447 / n3_27446))}; call(G.mix3_265, undefined, t48609, uint32_t(3)); }); double k_27449 = double(i32(num(({ const Value t48610[] = {Value(((num(X_27448) - num(X0_27419)) / num(dX_27420))), Value(0.0), M7_27418}; call(G.clamp4_264, undefined, t48610, uint32_t(3)); }))) | i32(0.0));
(void)({ const Value t48611 = c2_27422; ({ const Value t48612[] = {({ const Value t48613[] = {X_27448, element(A3_27416, k_27449)}; call(PX_27426, undefined, t48613, uint32_t(2)); }), f3032(X_27448, element(A3_27416, k_27449), PY_27427, world_27428)}; invoke(t48611, NM(276), SITE(30703), t48612, uint32_t(2)); }); });
}
} }
{ double i_27450 = n3_27446;
for (; (i_27450 >= 0.0); (i_27450 = (i_27450 - 1.0))) {
{
Value X_27451 = ({ const Value t48615[] = {a3_27444, b_27445, Value((i_27450 / n3_27446))}; call(G.mix3_265, undefined, t48615, uint32_t(3)); });
(void)({ const Value t48616 = c2_27422; ({ const Value t48617[] = {({ const Value t48618[] = {X_27451, Value((truthy(get(K2_27415, NM(1593), SITE(30704))) ? 24.6 : 24.6))}; call(PX_27426, undefined, t48618, uint32_t(2)); }), f3032(X_27451, Value(24.6), PY_27427, world_27428)}; invoke(t48616, NM(276), SITE(30705), t48617, uint32_t(2)); }); });
}
} }
(void)({ const Value t48619 = c2_27422; invoke(t48619, NM(277), SITE(30706), nullptr, uint32_t(0)); });
(void)({ const Value t48624 = ({ const Value t48620[] = {({ const Value t48621[] = {base11_27431, ({ const Value t48622 = L5_27425; ({ const Value t48623[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t48622, NM(193), SITE(30707), t48623, uint32_t(1)); }); }), Value(0.34)}; call(mixc18_27424, undefined, t48621, uint32_t(3)); })}; call(css12_27423, undefined, t48620, uint32_t(1)); }); set(c2_27422, NM(27), t48624, SITE(30708)); t48624; });
(void)({ const Value t48625 = c2_27422; invoke(t48625, NM(204), SITE(30709), nullptr, uint32_t(0)); });
for (Walk t48626(listed({Value(27.1), Value(29.0), Value(32.8), Value(34.6)})); t48626.next();) { Value z_27452 = t48626.now();
{
(void)({ const Value t48627 = c2_27422; invoke(t48627, NM(119), SITE(30710), nullptr, uint32_t(0)); });
{ double i_27453 = 0.0;
for (; (i_27453 <= n3_27446); (i_27453 = (i_27453 + 1.0))) {
{
Value X_27454 = ({ const Value t48629[] = {a3_27444, b_27445, Value((i_27453 / n3_27446))}; call(G.mix3_265, undefined, t48629, uint32_t(3)); });
(void)({ const Value t48630 = c2_27422; ({ const Value t48631[] = {({ const Value t48632[] = {X_27454, add(z_27452, Value((0.25 * num(({ const Value t48633[] = {sd_27433, Value(1830.0), Value((num(X_27454) / 40.0))}; call(G.noise_269, undefined, t48633, uint32_t(3)); })))))}; call(PX_27426, undefined, t48632, uint32_t(2)); }), f3032(X_27454, z_27452, PY_27427, world_27428)}; invoke(t48630, NM(276), SITE(30711), t48631, uint32_t(2)); }); });
}
} }
(void)({ const Value t48636 = ({ const Value t48634[] = {({ const Value t48635[] = {base11_27431, G.BLACK10_3087, Value(0.3)}; call(mixc18_27424, undefined, t48635, uint32_t(3)); }), Value(0.3)}; call(css12_27423, undefined, t48634, uint32_t(2)); }); set(c2_27422, NM(289), t48636, SITE(30712)); t48636; });
(void)({ const double t48637 = (less(z_27452, Value(30.0), 0) ? 5.0 : 3.5); set(c2_27422, NM(290), Value(t48637), SITE(30713)); t48637; });
(void)({ const Value t48638 = c2_27422; invoke(t48638, NM(291), SITE(30714), nullptr, uint32_t(0)); });
}
}
if (((num(get(K2_27415, NM(645), SITE(30715))) * 8.0) < 9.0)) {
{
(void)({ const Value t48641 = ({ const Value t48639[] = {({ const Value t48640[] = {base11_27431, G.WHITE12_3085, Value(0.35)}; call(mixc18_27424, undefined, t48640, uint32_t(3)); }), Value(0.5)}; call(css12_27423, undefined, t48639, uint32_t(2)); }); set(c2_27422, NM(27), t48641, SITE(30716)); t48641; });
{ double X_27455 = (std::ceil((num(a3_27444) / 1.5)) * 1.5);
for (; less(Value(X_27455), b_27445, 0); (void)(X_27455 = (X_27455 + 1.5))) {
{
Value h4_27456 = ({ const Value t48643[] = {sd_27433, Value(1831.0), Value(Jround((X_27455 / 1.5)))}; call(G.hash_268, undefined, t48643, uint32_t(3)); }); double z_27457 = (25.0 + (11.0 * num(h4_27456)));
(void)({ const Value t48644 = c2_27422; ({ const Value t48645[] = {({ const Value t48646[] = {Value(X_27455), Value(z_27457)}; call(PX_27426, undefined, t48646, uint32_t(2)); }), Value((num(f3032(Value(X_27455), Value(z_27457), PY_27427, world_27428)) - 0.6)), Value(1.4), Value(1.0)}; invoke(t48644, NM(46), SITE(30717), t48645, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// function 100409
Value w3062(const Call& c) { (void)c;   const Value w_27646 = c.fn->held_()[0];  Value __27674 = c[0]; Value e_27675 = c[1]; 
return listed({listed({Value(((num(w_27646) * num(e_27675)) / 15.0)), Value(3.4)}), listed({Value(((num(w_27646) * num(e_27675)) / 15.0)), Value(4.5)})});
}
// function 100502
Value w3072(const Call& c) { (void)c;   const Value z_27697 = c.fn->held_()[0]; const double X_27710 = num(c.fn->held_()[1]);  Value q2_27715 = c[0]; 
return Value((((equal(get(q2_27715, NM(83), SITE(31002)), TX(616)) && less(get(q2_27715, NM(493), SITE(31003)), Value(55.0), 1)) && ({ Value t49102 = get(q2_27715, NM(493), SITE(31004)); less(t49102, add(z_27697, Value(30.0)), 0); })) && (std::fabs((num(get(q2_27715, NM(103), SITE(31005))) - X_27710)) < 34.0)));
}
// oldstreet 103700
Value f3185(Value K2_28729) { Globals& G = *now_; 
const Value t51316 = K2_28729; needObject(t51316); Value world_28730 = get(t51316, NM(500), SITE(32242)); Value right2_28731 = get(t51316, NM(595), SITE(32243)); Value box11_28732 = get(t51316, NM(476), SITE(32244)); Value PX_28733 = get(t51316, NM(592), SITE(32245)); Value PY_28734 = get(t51316, NM(593), SITE(32246)); Value f3_28735 = get(t51316, NM(116), SITE(32247)); Value dz_28736 = get(t51316, NM(587), SITE(32248)); Value s2_28737 = get(t51316, NM(103), SITE(32249)); Value around2_28738 = get(t51316, NM(450), SITE(32250)); Value clearOf_28739 = get(t51316, NM(598), SITE(32251)); Value c2_28740 = get(t51316, NM(186), SITE(32252)); double z_28741 = 60.0; double m3_28742 = (num(f3_28735) / num(add(Value(z_28741), dz_28736))); double G22_28743 = 6.4; double a2_28744 = std::floor(((num(s2_28737) - ((({ Value t51318 = ({ const Value t51317[] = {s2_28737, Value(z_28741)}; call(PX_28733, undefined, t51317, uint32_t(2)); }); (num(t51318) - num(get(box11_28732, NM(7), SITE(32253)))); }) + 40.0) / m3_28742)) / G22_28743)); double b_28745 = std::ceil((num(add(s2_28737, Value((((num(right2_28731) - num(({ const Value t51319[] = {s2_28737, Value(z_28741)}; call(PX_28733, undefined, t51319, uint32_t(2)); }))) + 40.0) / m3_28742)))) / G22_28743)); Value mat5_28746 = ({ const Value t51320[] = {K2_28729}; call(G.near6_3171, undefined, t51320, uint32_t(1)); }); Value ink2_28747 = ({ const Value t51321 = K2_28729; ({ const Value t51322[] = {get(K2_28729, NM(49), SITE(32254)), Value(0.7)}; invoke(t51321, NM(555), SITE(32255), t51322, uint32_t(2)); }); }); Value wide4_28748 = made(SHAPE(532), {Value(27.0), Value(14.0), Value(25.0), Value(18.0)});
(void)({ const double t51323 = 0.9; set(c2_28740, NM(290), Value(t51323), SITE(32256)); t51323; });

{ Box* i_28752 = box(Value(a2_28744));
for (bool t51324 = false;; t51324 = true) { if (t51324) { i_28752 = box(i_28752->v); (i_28752->v = Value((num(i_28752->v) + 1.0)));
 } if (!less(i_28752->v, Value(b_28745), 2)) break;
{
double X_28753 = (num(i_28752->v) * G22_28743); Value r4_28754 = Value(function(w3187, "r4", 1, {world_28730, Value(reinterpret_cast<uint64_t>(i_28752), 0)}, 2));
if (truthy(({ const bool t51328 = (!truthy(f3186(X_28753, K2_28729)) || !truthy(({ const Value t51325[] = {Value((X_28753 + 3.0)), Value(24.0)}; call(clearOf_28739, undefined, t51325, uint32_t(2)); }))); t51328 ? Value(t51328) : ({ const Value t51326 = around2_28738; ({ const Value t51327[] = {Value(function(w3188, "", 1, {Value(X_28753), wide4_28748}, 2))}; invoke(t51326, NM(73), SITE(32257), t51327, uint32_t(1)); }); }); }))) {
continue;
}
Value P15_28755 = ({ const Value t51329[] = {K2_28729, ({ const Value t51330[] = {Value(X_28753), Value(z_28741)}; call(PX_28733, undefined, t51330, uint32_t(2)); }), add(({ const Value t51331[] = {({ const Value t51332 = world_28730; ({ const Value t51333[] = {Value((X_28753 + 3.2))}; invoke(t51332, NM(42), SITE(32258), t51333, uint32_t(1)); }); }), Value(z_28741)}; call(PY_28734, undefined, t51331, uint32_t(2)); }), Value(2.0)), Value(m3_28742), ink2_28747}; call(G.pen5_3174, undefined, t51329, uint32_t(5)); });
if (less(f3187(Value(0.0), world_28730, i_28752), Value(0.93), 1)) {
{
(void)({ const Value t51334[] = {K2_28729, P15_28755, Value(3.0), Value(2.4), Value(2.6), Value(2.4), Value(double(i32(num(i_28752->v)) & i32(63.0))), mat5_28746}; call(G.bougain_3271, undefined, t51334, uint32_t(8)); });
continue;
}
}
(void)f3180(K2_28729, P15_28755, r4_28754, mat5_28746, num(i_28752->v), G22_28743, X_28753);
}
} }
double L0_28750 = 21.0;
{ double i_28758 = std::floor(((num(get(K2_28729, NM(498), SITE(32259))) - 30.0) / L0_28750));
for (; ({ double t51336 = i_28758; (t51336 <= std::ceil((num(add(get(K2_28729, NM(499), SITE(32260)), Value(30.0))) / L0_28750))); }); (i_28758 = (i_28758 + 1.0))) {
{
double X_28759 = (i_28758 * L0_28750);
if ((((!truthy(f3186(X_28759, K2_28729)) || !truthy(f3186((X_28759 + L0_28750), K2_28729))) || !truthy(({ const Value t51337[] = {Value((X_28759 + (L0_28750 / 2.0))), Value(30.0)}; call(clearOf_28739, undefined, t51337, uint32_t(2)); }))) || less(({ const Value t51338[] = {get(world_28730, NM(492), SITE(32261)), Value(2440.0), Value(i_28758)}; call(G.hash_268, undefined, t51338, uint32_t(3)); }), Value(0.72), 1))) {
continue;
}
double zz_28760 = 56.0; double M7_28761 = (num(f3_28735) / num(add(Value(zz_28760), dz_28736))); Value P15_28762 = ({ const Value t51339[] = {K2_28729, ({ const Value t51340[] = {Value(X_28759), Value(zz_28760)}; call(PX_28733, undefined, t51340, uint32_t(2)); }), ({ const Value t51341[] = {({ const Value t51342 = world_28730; ({ const Value t51343[] = {Value(X_28759)}; invoke(t51342, NM(42), SITE(32262), t51343, uint32_t(1)); }); }), Value(zz_28760)}; call(PY_28734, undefined, t51341, uint32_t(2)); }), Value(M7_28761), ink2_28747}; call(G.pen5_3174, undefined, t51339, uint32_t(5)); }); double y12_28763 = (({ Value t51350 = ({ const Value t51344[] = {({ const Value t51345 = world_28730; ({ const Value t51346[] = {Value(X_28759)}; invoke(t51345, NM(42), SITE(32263), t51346, uint32_t(1)); }); }), Value(zz_28760)}; call(PY_28734, undefined, t51344, uint32_t(2)); }); (num(t51350) - num(({ const Value t51347[] = {({ const Value t51348 = world_28730; ({ const Value t51349[] = {Value((X_28759 + L0_28750))}; invoke(t51348, NM(42), SITE(32264), t51349, uint32_t(1)); }); }), Value(zz_28760)}; call(PY_28734, undefined, t51347, uint32_t(2)); }))); }) / M7_28761); Value l_28764 = Value(array());
{ double e_28765 = 0.0;
for (; (e_28765 <= 10.0); (e_28765 = (e_28765 + 1.0))) {
(void)({ const Value t51352 = l_28764; ({ const Value t51353[] = {listed({Value(((L0_28750 * e_28765) / 10.0)), Value(({ double t51354 = (4.7 + ((y12_28763 * e_28765) / 10.0)); (t51354 - (1.1 * std::sin(((e_28765 / 10.0) * M_PI)))); }))})}; invoke(t51352, NM(2), SITE(32265), t51353, uint32_t(1)); }); });
} }
(void)({ const Value t51355 = P15_28762; ({ const Value t51356[] = {listed({l_28764}), ink2_28747, Value(0.8)}; invoke(t51355, NM(210), SITE(32266), t51356, uint32_t(3)); }); });
(void)({ const Value t51357 = P15_28762; ({ const Value t51358[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.8)})})}), ({ const Value t51359[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_28746, undefined, t51359, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_28761)))}; invoke(t51357, NM(210), SITE(32267), t51358, uint32_t(3)); }); });
if ((!truthy(f3186((X_28759 + (2.0 * L0_28750)), K2_28729)) || less(({ const Value t51360[] = {get(world_28730, NM(492), SITE(32268)), Value(2440.0), Value((i_28758 + 1.0))}; call(G.hash_268, undefined, t51360, uint32_t(3)); }), Value(0.72), 1))) {
(void)({ const Value t51361 = P15_28762; ({ const Value t51362[] = {listed({listed({listed({Value(L0_28750), Value(y12_28763)}), listed({Value(L0_28750), Value((4.8 + y12_28763))})})}), ({ const Value t51363[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_28746, undefined, t51363, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_28761)))}; invoke(t51361, NM(210), SITE(32269), t51362, uint32_t(3)); }); });
}
{ double e_28766 = 1.0;
for (; (e_28766 < 10.0); (e_28766 = (e_28766 + 1.0))) {
(void)({ const Value t51365[] = {K2_28729, P15_28762, element(element(l_28764, e_28766), 0.0), Value((num(element(element(l_28764, e_28766), 1.0)) - 0.38)), ({ Value t51368 = G.NEON3_3169; element(t51368, ({ Value t51367 = G.SILK_3270; element(t51367, Jmod(double(i32(({ double t51366 = (i_28758 * 3.0); (t51366 + e_28766); })) & i32(255.0)), 6.0)); })); }), Value(0.28)}; call(G.silk_3272, undefined, t51365, uint32_t(6)); });
} }
}
} }
return undefined;
}
// function 105495
Value w3245(const Call& c) { (void)c;   const double X_29308 = num(c.fn->held_()[0]); const double G22_29286 = num(c.fn->held_()[1]); const Value rooms2_29289 = c.fn->held_()[2];  Value q2_29314 = c[0]; 
return Value(((equal(get(q2_29314, NM(83), SITE(32875)), TX(616)) && less(get(q2_29314, NM(493), SITE(32876)), Value(90.0), 0)) && ({ double t52528 = std::fabs(((X_29308 + (G22_29286 / 2.0)) - num(get(q2_29314, NM(103), SITE(32877))))); less(Value(t52528), add(({ const Value t52527 = element(rooms2_29289, get(q2_29314, NM(478), SITE(32878))); truthy(t52527) ? t52527 : Value(11.0); }), Value((G22_29286 / 2.0))), 0); })));
}
// r4 113861
Value f3363(double n4_30444, Value sd_30434, Value b_30433) { Globals& G = *now_; 
return ({ const Value t55045[] = {sd_30434, Value((2740.0 + n4_30444)), b_30433}; call(G.hash_268, undefined, t55045, uint32_t(3)); });
}
// line10 116946
Value f3436(double h4_30992, double w_30993, Value col_30994, Value c2_30977, Value K2_30972, double a2_30983, double z_30974, double G22_30986, double b_30984, Value Q6_30973, double H7_30975) { 
(void)({ const Value t56292 = c2_30977; invoke(t56292, NM(119), SITE(35132), nullptr, uint32_t(0)); });
(void)({ const Value t56293 = c2_30977; ({ const Value t56294[] = {({ const Value t56295 = K2_30972; ({ const Value t56296[] = {Value(a2_30983), Value(z_30974)}; invoke(t56295, NM(592), SITE(35133), t56296, uint32_t(2)); }); }), f3435(a2_30983, h4_30992, K2_30972, Q6_30973, H7_30975, z_30974)}; invoke(t56293, NM(326), SITE(35134), t56294, uint32_t(2)); }); });
{ double X_30995 = (std::ceil((a2_30983 / G22_30986)) * G22_30986);
for (; (X_30995 < b_30984); (void)(X_30995 = (X_30995 + G22_30986))) {
(void)({ const Value t56298 = c2_30977; ({ const Value t56299[] = {({ const Value t56300 = K2_30972; ({ const Value t56301[] = {Value(X_30995), Value(z_30974)}; invoke(t56300, NM(592), SITE(35135), t56301, uint32_t(2)); }); }), f3435(X_30995, h4_30992, K2_30972, Q6_30973, H7_30975, z_30974)}; invoke(t56298, NM(276), SITE(35136), t56299, uint32_t(2)); }); });
} }
(void)({ const Value t56302 = c2_30977; ({ const Value t56303[] = {({ const Value t56304 = K2_30972; ({ const Value t56305[] = {Value(b_30984), Value(z_30974)}; invoke(t56304, NM(592), SITE(35137), t56305, uint32_t(2)); }); }), f3435(b_30984, h4_30992, K2_30972, Q6_30973, H7_30975, z_30974)}; invoke(t56302, NM(276), SITE(35138), t56303, uint32_t(2)); }); });
(void)({ const Value t56306 = col_30994; set(c2_30977, NM(289), t56306, SITE(35139)); t56306; });
(void)({ const double t56307 = w_30993; set(c2_30977, NM(290), Value(t56307), SITE(35140)); t56307; });
(void)({ const Value t56308 = c2_30977; invoke(t56308, NM(291), SITE(35141), nullptr, uint32_t(0)); });
return undefined;
}
// sparks 117503
Value f3513(Value K2_31345, Value P15_31346, double x_31347, double y_31348, Value m3_31349, Value k_31350, double n3_31351) { if (missing(n3_31351)) n3_31351 = 16.0; 
const Value t57138 = K2_31345; needObject(t57138); Value c2_31352 = get(t57138, NM(186), SITE(35646)); Value time_31353 = get(t57138, NM(502), SITE(35647));
(void)({ const double t57139 = Jmax(1.0, (0.05 * num(m3_31349))); set(c2_31352, NM(290), Value(t57139), SITE(35648)); t57139; });
{ double i_31354 = 0.0;
for (; (i_31354 < n3_31351); (i_31354 = (i_31354 + 1.0))) {
{
const Value t57141 = listOf(f418(time_31353, Value(0.55), Value(i_31354), k_31350)); Value u_31355 = element(t57141, 0.0); Value r4_31356 = element(t57141, 1.0); double T6_31357 = (num(u_31355) * 2.2); double v_31358 = (1.4 + (2.6 * num(({ const Value t57142[] = {Value(1.0)}; call(r4_31356, undefined, t57142, uint32_t(1)); })))); double a2_31359 = (0.3 + (1.5 * num(({ const Value t57143[] = {Value(2.0)}; call(r4_31356, undefined, t57143, uint32_t(1)); })))); double X_31360 = (x_31347 - ((std::cos(a2_31359) * v_31358) * T6_31357)); double Y_31361 = ((y_31348 + ((std::sin(a2_31359) * v_31358) * T6_31357)) - ((0.81 * T6_31357) * T6_31357));
if ((Y_31361 < 0.05)) {
continue;
}
(void)({ const Value t57148 = ({ const Value t57144 = K2_31345; ({ const Value t57145[] = {({ const Value t57146 = K2_31345; ({ const Value t57147[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), listed({Value(255.0), Value(130.0), Value(50.0)}), u_31355}; invoke(t57146, NM(556), SITE(35649), t57147, uint32_t(3)); }); }), Value((1.0 - (num(u_31355) * 0.8)))}; invoke(t57144, NM(555), SITE(35650), t57145, uint32_t(2)); }); }); set(c2_31352, NM(27), t57148, SITE(35651)); t57148; });
(void)({ const Value t57149 = c2_31352; ({ const Value t57150[] = {({ const Value t57151 = P15_31346; ({ const Value t57152[] = {Value(X_31360)}; invoke(t57151, NM(477), SITE(35652), t57152, uint32_t(1)); }); }), ({ const Value t57153 = P15_31346; ({ const Value t57154[] = {Value(Y_31361)}; invoke(t57153, NM(560), SITE(35653), t57154, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(m3_31349)))), Value(Jmax(1.3, (0.07 * num(m3_31349))))}; invoke(t57149, NM(46), SITE(35654), t57150, uint32_t(4)); }); });
}
} }
return undefined;
}
// basalt 117742
Value f3530(double z_31503, double hi_31504, Value K2_31459, Value Q6_31460) { 
return f3417(K2_31459, Q6_31460, Value(z_31503), made(SHAPE(573), {TX(2335), Value(33.0), Value(1.0), listed({Value((hi_31504 * 0.4)), Value(hi_31504)}), Value(7.0)}));
}
// rockRoof 119246
Value f3646(Value K2_32402, Value q2_32403, double a2_32404, double b_32405) { Globals& G = *now_; 
const Value t59501 = K2_32402; needObject(t59501); Value c2_32406 = get(t59501, NM(186), SITE(37107)); Value f3_32407 = get(t59501, NM(116), SITE(37108)); Value dz_32408 = get(t59501, NM(587), SITE(37109)); Value PX_32409 = get(t59501, NM(592), SITE(37110)); Value PY_32410 = get(t59501, NM(593), SITE(37111)); double m3_32411 = (num(f3_32407) / num(add(G.Z0_3747, dz_32408)));
(void)({ const Value t59502 = c2_32406; invoke(t59502, NM(119), SITE(37112), nullptr, uint32_t(0)); });
(void)({ const Value t59503 = c2_32406; ({ const Value t59504[] = {({ const Value t59505[] = {Value(a2_32404), G.Z0_3747}; call(PX_32409, undefined, t59505, uint32_t(2)); }), ({ const Value t59506[] = {({ Value t59507 = f3647(a2_32404, K2_32402); add(t59507, Value(G.H4_3749)); }), G.Z0_3747}; call(PY_32410, undefined, t59506, uint32_t(2)); })}; invoke(t59503, NM(326), SITE(37113), t59504, uint32_t(2)); }); });
(void)({ const Value t59508 = c2_32406; ({ const Value t59509[] = {({ const Value t59510[] = {Value(b_32405), G.Z0_3747}; call(PX_32409, undefined, t59510, uint32_t(2)); }), ({ const Value t59511[] = {({ Value t59512 = f3647(b_32405, K2_32402); add(t59512, Value(G.H4_3749)); }), G.Z0_3747}; call(PY_32410, undefined, t59511, uint32_t(2)); })}; invoke(t59508, NM(276), SITE(37114), t59509, uint32_t(2)); }); });
(void)({ const Value t59513 = c2_32406; ({ const Value t59514[] = {({ const Value t59515[] = {Value(b_32405), G.Z0_3747}; call(PX_32409, undefined, t59515, uint32_t(2)); }), ({ const Value t59516[] = {add(({ Value t59517 = f3647(b_32405, K2_32402); add(t59517, Value(G.H4_3749)); }), Value(1.0)), G.Z0_3747}; call(PY_32410, undefined, t59516, uint32_t(2)); })}; invoke(t59513, NM(276), SITE(37115), t59514, uint32_t(2)); }); });
(void)({ const Value t59518 = c2_32406; ({ const Value t59519[] = {({ const Value t59520[] = {Value(a2_32404), G.Z0_3747}; call(PX_32409, undefined, t59520, uint32_t(2)); }), ({ const Value t59521[] = {add(({ Value t59522 = f3647(a2_32404, K2_32402); add(t59522, Value(G.H4_3749)); }), Value(1.0)), G.Z0_3747}; call(PY_32410, undefined, t59521, uint32_t(2)); })}; invoke(t59518, NM(276), SITE(37116), t59519, uint32_t(2)); }); });
(void)({ const Value t59523 = c2_32406; invoke(t59523, NM(277), SITE(37117), nullptr, uint32_t(0)); });
(void)({ const Value t59525 = ({ const Value t59524[] = {K2_32402, listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.46)}; call(G.lit5_3757, undefined, t59524, uint32_t(3)); }); set(c2_32406, NM(27), t59525, SITE(37118)); t59525; });
(void)({ const Value t59526 = c2_32406; invoke(t59526, NM(204), SITE(37119), nullptr, uint32_t(0)); });
(void)({ const Value t59529 = ({ const Value t59527 = K2_32402; ({ const Value t59528[] = {listed({Value(200.0), Value(198.0), Value(190.0)}), Value(0.3)}; invoke(t59527, NM(555), SITE(37120), t59528, uint32_t(2)); }); }); set(c2_32406, NM(289), t59529, SITE(37121)); t59529; });
(void)({ const double t59530 = 1.0; set(c2_32406, NM(290), Value(t59530), SITE(37122)); t59530; });
(void)({ const Value t59531 = c2_32406; invoke(t59531, NM(291), SITE(37123), nullptr, uint32_t(0)); });
(void)({ const Value t59532 = c2_32406; invoke(t59532, NM(119), SITE(37124), nullptr, uint32_t(0)); });
{ double X_32414 = (std::ceil((a2_32404 / 3.0)) * 3.0);
for (; (X_32414 < b_32405); (void)(X_32414 = (X_32414 + 3.0))) {
{
(void)({ const Value t59534 = c2_32406; ({ const Value t59535[] = {({ const Value t59536[] = {Value(X_32414), G.Z0_3747}; call(PX_32409, undefined, t59536, uint32_t(2)); }), ({ const Value t59537[] = {add(({ Value t59538 = f3647(X_32414, K2_32402); add(t59538, Value(G.H4_3749)); }), Value(0.5)), G.Z0_3747}; call(PY_32410, undefined, t59537, uint32_t(2)); })}; invoke(t59534, NM(326), SITE(37125), t59535, uint32_t(2)); }); });
(void)({ const Value t59539 = c2_32406; ({ const Value t59540[] = {({ const Value t59541[] = {Value((X_32414 + 0.6)), G.Z0_3747}; call(PX_32409, undefined, t59541, uint32_t(2)); }), ({ const Value t59542[] = {add(({ Value t59543 = f3647(X_32414, K2_32402); add(t59543, Value(G.H4_3749)); }), Value(2.4)), G.Z0_3747}; call(PY_32410, undefined, t59542, uint32_t(2)); })}; invoke(t59539, NM(276), SITE(37126), t59540, uint32_t(2)); }); });
}
} }
(void)({ const Value t59546 = ({ const Value t59544 = K2_32402; ({ const Value t59545[] = {listed({Value(170.0), Value(172.0), Value(172.0)}), Value(0.34)}; invoke(t59544, NM(555), SITE(37127), t59545, uint32_t(2)); }); }); set(c2_32406, NM(289), t59546, SITE(37128)); t59546; });
(void)({ const double t59547 = Jmax(1.0, (0.07 * m3_32411)); set(c2_32406, NM(290), Value(t59547), SITE(37129)); t59547; });
(void)({ const Value t59548 = c2_32406; invoke(t59548, NM(291), SITE(37130), nullptr, uint32_t(0)); });
return undefined;
}
// function 122605
Value w3786(const Call& c) { (void)c;     Value q2_33477 = c[0]; 
return ({ const Value t61811 = get(q2_33477, NM(1682), SITE(38484)); truthy(t61811) ? t61811 : Value(0.0); });
}
// function 122874
Value w3807(const Call& c) { (void)c;   const Value c2_33589 = c.fn->held_()[0];   
return ({ const Value t62135 = c2_33589; invoke(t62135, NM(204), SITE(38722), nullptr, uint32_t(0)); });
}
// function 123563
Value w3884(const Call& c) { (void)c;     Value q2_34148 = c[0]; 
return Value(equal(({ Value t63559; t63559 = ({ const Value t63560 = q2_34148; if (t63560.none()) goto L63558; get(t63560, NM(256), SITE(39315)); }); L63558: t63559; }), TX(2392)));
}
// r4 123676
Value f3891(double n3_34228, Value world_34210, Box* i_34222) { Globals& G = *now_; 
return ({ const Value t63729[] = {get(world_34210, NM(492), SITE(39393)), Value((4700.0 + n3_34228)), i_34222->v}; call(G.hash_268, undefined, t63729, uint32_t(3)); });
}
// function 124087
Value w3935(const Call& c) { Globals& G = *now_; (void)c;     Value K3_34500 = c[0]; Value P15_34501 = c[1]; Value r4_34502 = c[2]; Value i_34503 = c[3]; Value G22_34504 = c[4]; Value X_34505 = c[5]; 
double n3_34506 = ((std::fabs(num(i_34503)) * 3.0) + 1.0);
if (less(({ const Value t64375[] = {Value(1.0)}; call(r4_34502, undefined, t64375, uint32_t(1)); }), Value(0.1), 0)) {
{
(void)({ const Value t64376 = P15_34501; ({ const Value t64377[] = {Value(0.0), Value(0.0), G22_34504, Value(2.0), ({ const Value t64379 = ({ const Value t64378[] = {K3_34500}; call(G.near6_3171, undefined, t64378, uint32_t(1)); }); ({ const Value t64380[] = {listed({Value(214.0), Value(200.0), Value(172.0)})}; call(t64379, undefined, t64380, uint32_t(1)); }); })}; invoke(t64376, NM(476), SITE(39758), t64377, uint32_t(5)); }); });
(void)({ const Value t64381 = P15_34501; ({ const Value t64382[] = {listed({listed({Value((-0.2)), Value(2.0)}), listed({Value(0.1), Value(2.5)}), listed({Value((num(G22_34504) - 0.1)), Value(2.5)}), listed({add(G22_34504, Value(0.2)), Value(2.0)})}), ({ const Value t64384 = ({ const Value t64383[] = {K3_34500}; call(G.near6_3171, undefined, t64383, uint32_t(1)); }); ({ const Value t64385[] = {element(G.TILE5_4000, 0.0)}; call(t64384, undefined, t64385, uint32_t(1)); }); })}; invoke(t64381, NM(562), SITE(39759), t64382, uint32_t(2)); }); });
(void)({ const Value t64386[] = {K3_34500, P15_34501, Value(4.0), Value(6.5), TX(2439), ({ const Value t64387[] = {Value(n3_34506), Value(6.0)}; call(G.mod2_3958, undefined, t64387, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_3945, undefined, t64386, uint32_t(8)); });
(void)({ const Value t64388[] = {K3_34500, P15_34501, Value(9.6), Value(6.0), TX(2477), ({ const Value t64389[] = {Value((n3_34506 + 1.0)), Value(6.0)}; call(G.mod2_3958, undefined, t64389, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_3945, undefined, t64388, uint32_t(8)); });
(void)({ const Value t64390 = P15_34501; ({ const Value t64391[] = {Value(5.6), Value(0.0), Value(2.0), Value(1.9), ({ const Value t64393 = ({ const Value t64392[] = {K3_34500}; call(G.near6_3171, undefined, t64392, uint32_t(1)); }); ({ const Value t64394[] = {element(G.WOOD5_4001, 1.0)}; call(t64393, undefined, t64394, uint32_t(1)); }); })}; invoke(t64390, NM(476), SITE(39760), t64391, uint32_t(5)); }); });
}
} else {
if (less(({ const Value t64395[] = {Value(1.0)}; call(r4_34502, undefined, t64395, uint32_t(1)); }), Value(0.2), 0)) {
{
(void)f3932(K3_34500, P15_34501, 0.4, (num(G22_34504) - 0.8), n3_34506, X_34505);
}
} else {
{
(void)f3926(K3_34500, P15_34501, 0.0, (num(G22_34504) * 0.5), n3_34506, X_34505, undefined);
(void)({ double t64396 = (num(G22_34504) * 0.5); f3926(K3_34500, P15_34501, t64396, (num(G22_34504) * 0.5), (n3_34506 + 1.0), X_34505, undefined); });
}
}
}
return undefined;
}
// yakatabune 124683
Value f3971(Value K2_34855, Value i_34856, Value T6_34857) { Globals& G = *now_; 
{ double e_34858 = 0.0;
for (; ({ double t65486 = e_34858; (t65486 < (truthy(get(K2_34855, NM(780), SITE(40240))) ? 1.0 : 3.0)); }); (e_34858 = (e_34858 + 1.0))) {
{
const Value t65494 = listOf((truthy(get(K2_34855, NM(780), SITE(40244))) ? listed({Value(0.0), Value(0.0), Value((less(({ const Value t65487 = T6_34857; ({ const Value t65488[] = {Value(1.0)}; invoke(t65487, NM(61), SITE(40241), t65488, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}) : ({ const Value t65489[] = {({ Value t65493 = ({ Value t65490 = get(K2_34855, NM(502), SITE(40242)); add(t65490, Value((150.0 * e_34858))); }); add(t65493, Value((90.0 * num(({ const Value t65491 = T6_34857; ({ const Value t65492[] = {Value(e_34858)}; invoke(t65491, NM(61), SITE(40243), t65492, uint32_t(1)); }); }))))); }), Value((1.6 + (0.3 * e_34858))), Value(190.0), Value(12.0)}; call(G.lap_2972, undefined, t65489, uint32_t(4)); }))); Value u_34859 = element(t65494, 0.0); Value off3_34860 = element(t65494, 1.0); Value h4_34861 = element(t65494, 2.0); Value z_34862 = add(({ Value t65495 = get(i_34856, NM(493), SITE(40245)); add(t65495, Value((e_34858 * 44.0))); }), off3_34860); Value P15_34863 = ({ const Value t65496[] = {K2_34855, ({ const Value t65497 = K2_34855; ({ const Value t65498[] = {add(get(i_34856, NM(103), SITE(40246)), u_34859), z_34862}; invoke(t65497, NM(592), SITE(40247), t65498, uint32_t(2)); }); }), ({ const Value t65499 = K2_34855; ({ const Value t65500[] = {Value(0.0), z_34862}; invoke(t65499, NM(593), SITE(40248), t65500, uint32_t(2)); }); }), Value(({ Value t65501 = get(K2_34855, NM(116), SITE(40249)); (num(t65501) / num(add(z_34862, get(K2_34855, NM(587), SITE(40250))))); })), get(T6_34857, NM(49), SITE(40251)), ({ const Value t65502[] = {h4_34861, Value(0.26)}; call(G.broad_2974, undefined, t65502, uint32_t(2)); })}; call(G.pen6_3895, undefined, t65496, uint32_t(6)); }); Value g_34864 = get(get(K2_34855, NM(186), SITE(40252)), NM(30), SITE(40253));
if ((({ Value t65505 = ({ const Value t65503 = P15_34863; ({ const Value t65504[] = {Value(0.0)}; invoke(t65503, NM(477), SITE(40254), t65504, uint32_t(1)); }); }); less(t65505, Value((num(get(get(K2_34855, NM(476), SITE(40255)), NM(7), SITE(40256))) - 60.0)), 0); }) || ({ Value t65508 = ({ const Value t65506 = P15_34863; ({ const Value t65507[] = {Value(0.0)}; invoke(t65506, NM(477), SITE(40257), t65507, uint32_t(1)); }); }); less(t65508, add(get(K2_34855, NM(595), SITE(40258)), Value(60.0)), 1); }))) {
continue;
}
(void)({ const double t65509 = 0.8; set(get(K2_34855, NM(186), SITE(40259)), NM(290), Value(t65509), SITE(40260)); t65509; });
Value q2_34865 = get(T6_34857, NM(559), SITE(40261));
(void)({ const Value t65510 = P15_34863; ({ const Value t65511[] = {listed({listed({Value((-11.0)), Value(0.3)}), listed({Value((-11.6)), Value(1.2)}), listed({Value(9.0), Value(1.0)}), listed({Value(12.0), Value(1.4), Value(13.6), Value(2.4)}), listed({Value(12.4), Value(0.4), Value(10.0), Value((-0.1))}), listed({Value((-10.0)), Value((-0.1))})}), ({ const Value t65512[] = {listed({Value(94.0), Value(62.0), Value(50.0)})}; call(q2_34865, undefined, t65512, uint32_t(1)); })}; invoke(t65510, NM(747), SITE(40262), t65511, uint32_t(2)); }); });
(void)({ const Value t65513 = P15_34863; ({ const Value t65514[] = {Value((-9.0)), Value(1.1), Value(17.0), Value(1.7), ({ const Value t65515 = K2_34855; ({ const Value t65516[] = {({ const Value t65517 = K2_34855; ({ const Value t65518[] = {({ const Value t65519 = get(K2_34855, NM(207), SITE(40263)); ({ const Value t65520[] = {listed({Value(216.0), Value(200.0), Value(168.0)})}; invoke(t65519, NM(193), SITE(40264), t65520, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.95 * num(({ const Value t65521[] = {K2_34855}; call(G.eve3_3904, undefined, t65521, uint32_t(1)); }))))}; invoke(t65517, NM(556), SITE(40265), t65518, uint32_t(3)); }); })}; invoke(t65515, NM(555), SITE(40266), t65516, uint32_t(1)); }); })}; invoke(t65513, NM(476), SITE(40267), t65514, uint32_t(5)); }); });
(void)({ const Value t65522 = P15_34863; ({ const Value t65523[] = {({ const Value t65524 = global(NM(122), SITE(40268)); ({ const Value t65525[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w3972, "", 2, {}, 2))}; invoke(t65524, NM(123), SITE(40269), t65525, uint32_t(2)); }); }), ({ const Value t65526[] = {listed({Value(80.0), Value(58.0), Value(48.0)})}; call(q2_34865, undefined, t65526, uint32_t(1)); }), Value(1.0)}; invoke(t65522, NM(210), SITE(40270), t65523, uint32_t(3)); }); });
(void)({ const Value t65527 = P15_34863; ({ const Value t65528[] = {listed({listed({Value((-10.2)), Value(2.7)}), listed({Value((-9.0)), Value(3.7)}), listed({Value(8.0), Value(3.7)}), listed({Value(9.4), Value(2.7)})}), ({ const Value t65529[] = {listed({Value(88.0), Value(96.0), Value(100.0)})}; call(q2_34865, undefined, t65529, uint32_t(1)); })}; invoke(t65527, NM(562), SITE(40271), t65528, uint32_t(2)); }); });
Value l_34866 = Value(array());
{ double k_34869 = 0.0;
for (; (k_34869 < 14.0); (k_34869 = (k_34869 + 1.0))) {
(void)({ const Value t65531 = l_34866; ({ const Value t65532[] = {listed({Value(((-9.6) + (k_34869 * 1.42))), Value(2.55)})}; invoke(t65531, NM(2), SITE(40272), t65532, uint32_t(1)); }); });
} }
if (less(get(P15_34863, NM(302), SITE(40273)), Value(2.4), 1)) {
for (Walk t65533(l_34866); t65533.next();) { const Value t65534 = listOf(t65533.now()); Value x_34870 = element(t65534, 0.0); Value y_34871 = element(t65534, 1.0);
(void)({ const Value t65535 = P15_34863; ({ const Value t65536[] = {x_34870, y_34871, Value(0.3), ({ const Value t65537 = K2_34855; ({ const Value t65538[] = {({ const Value t65539 = K2_34855; ({ const Value t65540[] = {({ const Value t65541 = get(K2_34855, NM(207), SITE(40274)); ({ const Value t65542[] = {listed({Value(206.0), Value(52.0), Value(44.0)})}; invoke(t65541, NM(193), SITE(40275), t65542, uint32_t(1)); }); }), listed({Value(255.0), Value(96.0), Value(60.0)}), ({ const Value t65543[] = {K2_34855}; call(G.eve3_3904, undefined, t65543, uint32_t(1)); })}; invoke(t65539, NM(556), SITE(40276), t65540, uint32_t(3)); }); })}; invoke(t65537, NM(555), SITE(40277), t65538, uint32_t(1)); }); }), Value(false)}; invoke(t65535, NM(349), SITE(40278), t65536, uint32_t(5)); }); });
}
}
(void)({ const Value t65544[] = {K2_34855, P15_34863, l_34866, listed({Value(255.0), Value(120.0), Value(70.0)}), ({ const Value t65545[] = {K2_34855}; call(G.eve3_3904, undefined, t65545, uint32_t(1)); }), Value(1.1)}; call(G.lampRow_3234, undefined, t65544, uint32_t(6)); });
if (less(({ const Value t65546[] = {K2_34855}; call(G.eve3_3904, undefined, t65546, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t65547 = get(K2_34855, NM(186), SITE(40279)); invoke(t65547, NM(35), SITE(40280), nullptr, uint32_t(0)); });
(void)({ const Value t65548 = get(K2_34855, NM(186), SITE(40281)); ({ const Value t65549[] = {({ const Value t65550 = P15_34863; ({ const Value t65551[] = {Value(0.0)}; invoke(t65550, NM(477), SITE(40282), t65551, uint32_t(1)); }); }), ({ const Value t65552 = P15_34863; ({ const Value t65553[] = {Value((-0.6))}; invoke(t65552, NM(560), SITE(40283), t65553, uint32_t(1)); }); })}; invoke(t65548, NM(187), SITE(40284), t65549, uint32_t(2)); }); });
(void)({ const Value t65554 = get(K2_34855, NM(186), SITE(40285)); ({ const Value t65555[] = {Value(1.0), Value(0.16)}; invoke(t65554, NM(188), SITE(40286), t65555, uint32_t(2)); }); });
(void)({ const Value t65556[] = {K2_34855, Value(0.0), Value(0.0), Value((13.0 * num(get(P15_34863, NM(302), SITE(40287))))), listed({Value(255.0), Value(150.0), Value(80.0)}), Value((0.5 * num(({ const Value t65557[] = {K2_34855}; call(G.eve3_3904, undefined, t65557, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t65556, uint32_t(6)); });
(void)({ const Value t65558 = get(K2_34855, NM(186), SITE(40288)); invoke(t65558, NM(40), SITE(40289), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t65559 = g_34864; set(get(K2_34855, NM(186), SITE(40290)), NM(30), t65559, SITE(40291)); t65559; });
}
} }
return undefined;
}
Value w3971(const Call& c) { (void)c;  return Value(f3971(c[0], c[1], c[2])); }
// function 125980
Value w4009(const Call& c) { (void)c;   const double n3_35143 = num(c.fn->held_()[0]); const Value t_35144 = c.fn->held_()[1]; const Value PX_35138 = c.fn->held_()[2]; const double len3_35146 = num(c.fn->held_()[3]); const Value K2_35134 = c.fn->held_()[4]; const Value PY_35139 = c.fn->held_()[5]; const Value c2_35135 = c.fn->held_()[6]; const Value css12_35137 = c.fn->held_()[7]; const Value f3_35141 = c.fn->held_()[8]; const Value dz_35142 = c.fn->held_()[9]; const Value world_35140 = c.fn->held_()[10];  const Value t66310 = listOf(c[0]); Value X_35161 = element(t66310, 0.0); Value q2_35162 = element(t66310, 1.0); Value k_35163 = element(t66310, 2.0); Value e_35164 = c[1]; 
(void)({ double t66311 = (3.3 + (Jmod(num(e_35164), 3.0) * 1.6)); f4008(X_35161, 60.0, t66311, 0.34, q2_35162, (((0.34 * n3_35143) * num(k_35163)) * num(t_35144)), PX_35138, len3_35146, K2_35134, PY_35139, c2_35135, css12_35137, f3_35141, dz_35142, world_35140); });
(void)f4008(X_35161, 40.2, 0.06, 0.3, q2_35162, (((0.3 * n3_35143) * num(k_35163)) * num(t_35144)), PX_35138, len3_35146, K2_35134, PY_35139, c2_35135, css12_35137, f3_35141, dz_35142, world_35140);
return undefined;
}
// function 130150
Value w4214(const Call& c) { (void)c;   const Value r4_36532 = c.fn->held_()[0]; Box* m3_36597 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_36513 = c.fn->held_()[2]; Box* i_36531 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_36527 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side8_36529 = c.fn->held_()[5];  Value e_36602 = c[0]; 
return f4211(add(e_36602, Value((60.0 * num(m3_36597->v)))), sd_36513, i_36531, j_36527, side8_36529);
}
// function 130296
Value w4254(const Call& c) { (void)c;   const double X_36876 = num(c.fn->held_()[0]);  Value q3_36890 = c[0]; 
return Value((std::fabs((X_36876 - num(get(q3_36890, NM(103), SITE(42695))))) < 170.0));
}
// r4 130312
Value f4259(Value e_36920, Value b_36903, Box* j_36905, Value bank7_36907, Box* m3_36908, Value side8_36904) { Globals& G = *now_; 
return ({ const Value t69210[] = {Value(double(i32(num(get(b_36903, NM(103), SITE(42725)))) | i32(0.0))), add(Value(1800.0), e_36920), ({ Value t69211 = add(Value((num(j_36905->v) * 8.0)), bank7_36907); add(t69211, Value((2.0 * num(m3_36908->v)))); }), side8_36904}; call(G.hash_268, undefined, t69210, uint32_t(4)); });
}
// high4 131899
double f4374(Value o_37805, Value B14_37760, double mid6_37773, double wide4_37774) { Globals& G = *now_; 
return ({ double t70699 = (G.TOP6_4335 + 0.75); (t70699 + (truthy(({ const Value t70698 = get(B14_37760, NM(869), SITE(43647)); !truthy(t70698) ? t70698 : Value((std::fabs((num(o_37805) - mid6_37773)) < Jmin((wide4_37774 * 0.3), 5.0))); })) ? 0.7 : 0.0)); });
}
// ringP 131936
Value f4378(double i_37828, Value k_37829, Value A3_37770, double am_37777, double half6_37776) { 
const Value t70735 = listOf(element(A3_37770, i_37828)); Value x_37830 = element(t70735, 0.0); Value y_37831 = element(t70735, 1.0); double dx_37832 = (num(x_37830) - am_37777); double dy_37833 = Jmax(0.0, (num(y_37831) - 2.75)); double n3_37834 = ({ const double t70736 = Jhypot((dx_37832 / half6_37776), (dy_37833 / 2.95)); truthy(t70736) ? t70736 : 1.0; }); double nx_37835 = ((dx_37832 / half6_37776) / n3_37834); double ny_37836 = ((dy_37833 / 2.95) / n3_37834); double g_37837 = ({ const double t70737 = Jhypot(nx_37835, ny_37836); truthy(t70737) ? t70737 : 1.0; });
return listed({add(x_37830, Value(((nx_37835 / g_37837) * num(k_37829)))), add(y_37831, Value(((ny_37836 / g_37837) * num(k_37829))))});
}
// function 134699
Value w4477(const Call& c) { (void)c;   const Value lime_38514 = c.fn->held_()[0]; const Value out10_38460 = c.fn->held_()[1];  Value i_38645 = c[0]; Value X_38646 = c[1]; Value h4_38647 = c[2]; 
if (((less(X_38646, Value((-14.0)), 0) || less(X_38646, Value(84.0), 1)) || (less(X_38646, Value(40.0), 1) && ({ Value t71943 = ({ const Value t71942[] = {Value(0.0)}; call(h4_38647, undefined, t71942, uint32_t(1)); }); less(t71943, Value(((num(X_38646) - 40.0) / 110.0)), 0); })))) {
return undefined;
}
Value e_38648 = add(X_38646, Value(1.5));
(void)({ Value t71950 = listed({listed({X_38646, Value(({ double t71944 = f4475(X_38646); (t71944 - (f4476(X_38646) / 2.0)); }))}), listed({e_38648, Value(({ double t71945 = f4475(e_38648); (t71945 - (f4476(e_38648) / 2.0)); }))}), listed({e_38648, Value(({ double t71946 = f4475(e_38648); (t71946 + (f4476(e_38648) / 2.0)); }))}), listed({X_38646, Value(({ double t71947 = f4475(X_38646); (t71947 + (f4476(X_38646) / 2.0)); }))})}); f4459(t71950, ({ const Value t71948 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t71949[] = {Value(function(w4478, "", 1, {lime_38514, X_38646}, 2))}; invoke(t71948, NM(16), SITE(44168), t71949, uint32_t(1)); }); }), 7.0, undefined, out10_38460); });
return undefined;
}
// function 135101
Value w4529(const Call& c) { Globals& G = *now_; (void)c;     Value v_38998 = c[0]; Value n3_38999 = c[1]; 
return ({ const Value t72419[] = {v_38998, element(G.AIR7_4428, n3_38999), Value(0.06)}; call(G.mix3_265, undefined, t72419, uint32_t(3)); });
}
// P15 135317
Value f4552(Value e_39279, double x_39280, double o_39281, double y_39282, Value a2_39227, Value m3_39231) { 
return ({ const Value t72855[] = {add(add(m3_39231, element(e_39279, 0.0)), Value(x_39280)), add(element(e_39279, 1.0), Value(o_39281)), add(element(e_39279, 2.0), Value(y_39282))}; call(a2_39227, undefined, t72855, uint32_t(3)); });
}
// n3 137728
Value f4650(Value t_39840, double sl_39834, Box* ex_39684, Box* eb_39685) { 
return f4651(Value(std::sin(num(t_39840))), sl_39834, (-std::cos(num(t_39840))), ex_39684, eb_39685);
}
// hid 137850
Value f4675(double b_39981, double h4_39982, Value f3_39655, Value x_39968) { 
return ({ Value t74284; t74284 = ({ const Value t74285 = get(f3_39655, NM(225), SITE(45928)); if (t74285.none()) goto L74283; ({ const Value t74286[] = {Value(function(w4676, "", 1, {x_39968, Value(b_39981), Value(h4_39982)}, 2))}; invoke(t74285, NM(73), SITE(45929), t74286, uint32_t(1)); }); }); L74283: t74284; });
}
// people6 139107
Value f4790(Value w_40702, Value week2_40703) { Globals& G = *now_; 
Value has10_40704 = ({ const Value t75443[] = {({ const Value t75445 = ({ const Value t75444 = week2_40703; truthy(t75444) ? t75444 : TX(2); }); ({ const Value t75446[] = {TX(67)}; invoke(t75445, NM(20), SITE(46906), t75446, uint32_t(1)); }); })}; construct(global(NM(306), SITE(46907)), t75443, uint32_t(1)); }); Value F6_40705 = get(w_40702, NM(1852), SITE(46908)); Value l_40706 = Value(array());
if (truthy(({ const Value t75447 = has10_40704; ({ const Value t75448[] = {TX(2649)}; invoke(t75447, NM(84), SITE(46909), t75448, uint32_t(1)); }); }))) {
(void)({ const Value t75449 = l_40706; ({ const Value t75450[] = {made(SHAPE(715), {Value((-4.5)), Value(2.3), G.kiosk_8104})}; invoke(t75449, NM(2), SITE(46910), t75450, uint32_t(1)); }); });
}
if (truthy(({ const Value t75451 = has10_40704; ({ const Value t75452[] = {TX(2650)}; invoke(t75451, NM(84), SITE(46911), t75452, uint32_t(1)); }); }))) {
(void)({ const Value t75453 = l_40706; ({ const Value t75454[] = {made(SHAPE(715), {Value((-0.4)), Value(11.2), G.small9_8105})}; invoke(t75453, NM(2), SITE(46912), t75454, uint32_t(1)); }); });
}
if (truthy(({ const Value t75455 = has10_40704; ({ const Value t75456[] = {TX(2651)}; invoke(t75455, NM(84), SITE(46913), t75456, uint32_t(1)); }); }))) {
{
double n3_40707 = std::ceil(({ double t75457 = ((num(F6_40705) - 1.5) - 1.0); (t75457 / G.G13_4377); }));
(void)({ const Value t75458 = l_40706; ({ const Value t75459[] = {made(SHAPE(716), {Value(({ double t75460 = (((n3_40707 * G.G13_4377) + 1.5) - 1.4); Jmin(t75460, num(add(F6_40705, Value(6.0)))); })), Value(0.75), G.carla_8103, Value(1.0)})}; invoke(t75458, NM(2), SITE(46914), t75459, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t75461 = has10_40704; ({ const Value t75462[] = {TX(2652)}; invoke(t75461, NM(84), SITE(46915), t75462, uint32_t(1)); }); }))) {
(void)({ const Value t75463 = l_40706; ({ const Value t75464[] = {made(SHAPE(716), {Value(3.1), Value(0.75), G.carla_8103, Value(1.0)})}; invoke(t75463, NM(2), SITE(46916), t75464, uint32_t(1)); }); });
}
return l_40706;
}
// plain10 144147
Value f5075(double w_42441, double h4_42442, double belt2_42443, Value box11_42444) { 
double W9_42445 = (w_42441 / 2.0); Value sec7_42446 = (truthy(box11_42444) ? listed({listed({Value((W9_42445 * 0.8)), Value(26.0)}), listed({Value((W9_42445 * 0.97)), Value(34.0)}), listed({Value(W9_42445), Value(60.0)}), listed({Value(W9_42445), Value((h4_42442 * 0.93))}), listed({Value((W9_42445 * 0.97)), Value((h4_42442 * 0.98))}), listed({Value((W9_42445 * 0.8)), Value(h4_42442)}), listed({Value(0.0), Value(h4_42442)})}) : listed({listed({Value((W9_42445 * 0.78)), Value(16.0)}), listed({Value((W9_42445 * 0.92)), Value(22.0)}), listed({Value(W9_42445), Value(45.0)}), listed({Value((W9_42445 * 0.99)), Value((belt2_42443 * 0.85))}), listed({Value((W9_42445 * 0.93)), Value(belt2_42443)}), listed({Value((W9_42445 * 0.74)), Value((h4_42442 * 0.93))}), listed({Value((W9_42445 * 0.6)), Value((h4_42442 * 0.985))}), listed({Value((W9_42445 * 0.3)), Value(h4_42442)}), listed({Value(0.0), Value(h4_42442)})}));
Value glass3_42448 = glue({TX(89), Value(((-W9_42445) * 0.68)), TX(1), Value((belt2_42443 + 2.0)), TX(69), Value(((-W9_42445) * 0.56)), TX(1), Value((h4_42442 * 0.93)), TX(69), Value((W9_42445 * 0.56)), TX(1), Value((h4_42442 * 0.93)), TX(69), Value((W9_42445 * 0.68)), TX(1), Value((belt2_42443 + 2.0)), TX(91)}); double low9_42449 = Jmin(belt2_42443, 100.0);
return made(SHAPE(760), {Value(w_42441), Value(h4_42442), Value(belt2_42443), sec7_42446, (truthy(box11_42444) ? listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})}) : listed({listed({Value(0.0), Value(0.84)}), listed({Value(0.05), Value(0.95)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.8), Value(1.0)}), listed({Value(0.94), Value(0.93)}), listed({Value(1.0), Value(0.74)})})), Value(function(w5081, "rear", 1, {box11_42444, glass3_42448, Value(h4_42442), Value(W9_42445), Value(low9_42449), sec7_42446}, 0)), Value(function(w5082, "front", 1, {box11_42444, Value(W9_42445), Value(h4_42442), glass3_42448, Value(low9_42449), sec7_42446}, 0))});
}
// function 144148
Value w5080(const Call& c) { (void)c;     Value v_42454 = c[0]; 
return ({ const Value t78205 = v_42454; ({ const Value t78206[] = {Value(1.0)}; invoke(t78205, NM(437), SITE(48594), t78206, uint32_t(1)); }); });
}
// function 144462
Value w5120(const Call& c) { (void)c;     Value p_42765 = c[0]; Value q2_42766 = c[1]; 
return Value((num(p_42765) - num(q2_42766)));
}
// f3 144538
Value w5144(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// back6 144881
Value f5214(Value p_43274, double tw_42478, double kE_42480, double S44_42468, double sideY_42477, double th2_42479, double TT_42470) { 
return ({ Value t79744 = element(p_43274, 0.0); f5111(t79744, element(p_43274, 1.0), Value(0.0), tw_42478, kE_42480, S44_42468, sideY_42477, th2_42479, TT_42470); });
}
Value w5214(const Call& c) { (void)c; const double tw_42478 = num(c.fn->held_()[0]); const double kE_42480 = num(c.fn->held_()[1]); const double S44_42468 = num(c.fn->held_()[2]); const double sideY_42477 = num(c.fn->held_()[3]); const double th2_42479 = num(c.fn->held_()[4]); const double TT_42470 = num(c.fn->held_()[5]); return Value(f5214(c[0], tw_42478, kE_42480, S44_42468, sideY_42477, th2_42479, TT_42470)); }
// studio 155770
Value f5405(Value x_44577, Value i_44578, double X_44579, double Y_44580, double k_44581, Value w_44582, double d_44583, Value opt_44584, Value floor9_44585) { Globals& G = *now_; 
Value a2_44586 = element(G.ART2_708, i_44578); double m3_44587 = (X_44579 + ((num(({ Value t82069 = get(a2_44586, NM(166), SITE(51013)); add(t82069, get(a2_44586, NM(394), SITE(51014))); })) / 2.0) * k_44581)); double L5_44588 = (num(lengthOf(a2_44586, SITE(51015))) * k_44581); double H7_44589 = (num(get(a2_44586, NM(42), SITE(51016))) * k_44581);
(void)({ const Value t82070 = x_44577; invoke(t82070, NM(35), SITE(51017), nullptr, uint32_t(0)); });
(void)({ const Value t82071 = x_44577; invoke(t82071, NM(119), SITE(51018), nullptr, uint32_t(0)); });
(void)({ const Value t82072 = x_44577; ({ const Value t82073[] = {Value(0.0), Value(0.0), w_44582, Value((Y_44580 - 5.0))}; invoke(t82072, NM(120), SITE(51019), t82073, uint32_t(4)); }); });
(void)({ const Value t82074 = x_44577; invoke(t82074, NM(121), SITE(51020), nullptr, uint32_t(0)); });
(void)f5406(m3_44587, (Y_44580 - (H7_44589 * 0.62)), (L5_44588 * 0.74), (H7_44589 * 1.25), listed({listed({Value(0.0), TX(2866)}), listed({Value(0.45), TX(2867)}), listed({Value(1.0), TX(2868)})}), x_44577);
(void)({ const Value t82075 = x_44577; invoke(t82075, NM(40), SITE(51021), nullptr, uint32_t(0)); });
(void)({ const Value t82076 = x_44577; invoke(t82076, NM(35), SITE(51022), nullptr, uint32_t(0)); });
(void)({ const Value t82077 = x_44577; invoke(t82077, NM(119), SITE(51023), nullptr, uint32_t(0)); });
(void)({ const Value t82078 = x_44577; ({ const Value t82079[] = {Value(0.0), Value((Y_44580 - 5.0)), w_44582, add(floor9_44585, Value(5.0))}; invoke(t82078, NM(120), SITE(51024), t82079, uint32_t(4)); }); });
(void)({ const Value t82080 = x_44577; invoke(t82080, NM(121), SITE(51025), nullptr, uint32_t(0)); });
(void)({ double t82081 = (num(floor9_44585) * 1.05); f5406(m3_44587, (Y_44580 - 5.0), (L5_44588 * 0.72), t82081, listed({listed({Value(0.0), TX(2869)}), listed({Value(0.5), TX(2870)}), listed({Value(1.0), TX(2868)})}), x_44577); });
(void)({ const Value t82082 = x_44577; invoke(t82082, NM(40), SITE(51026), nullptr, uint32_t(0)); });
Value c2_44591 = ({ const Value t82083 = global(NM(5), SITE(51027)); ({ const Value t82084[] = {TX(19)}; invoke(t82083, NM(41), SITE(51028), t82084, uint32_t(1)); }); });
(void)({ const double t82085 = Jround((num(w_44582) * d_44583)); set(c2_44591, NM(29), Value(t82085), SITE(51029)); t82085; });
(void)({ const double t82086 = Jround((num(floor9_44585) * d_44583)); set(c2_44591, NM(42), Value(t82086), SITE(51030)); t82086; });
Value r4_44592 = ({ const Value t82087 = c2_44591; ({ const Value t82088[] = {TX(20)}; invoke(t82087, NM(43), SITE(51031), t82088, uint32_t(1)); }); });
(void)({ const Value t82089 = r4_44592; ({ const Value t82090[] = {Value(d_44583), Value(d_44583)}; invoke(t82089, NM(188), SITE(51032), t82090, uint32_t(2)); }); });
(void)({ const Value t82091 = r4_44592; invoke(t82091, NM(35), SITE(51033), nullptr, uint32_t(0)); });
(void)({ const Value t82092 = r4_44592; ({ const Value t82093[] = {Value(1.0), Value((-1.0))}; invoke(t82092, NM(188), SITE(51034), t82093, uint32_t(2)); }); });
(void)f301(r4_44592, i_44578, Value(X_44579), Value(0.0), Value(k_44581), opt_44584);
(void)({ const Value t82094 = r4_44592; invoke(t82094, NM(40), SITE(51035), nullptr, uint32_t(0)); });
(void)({ const Value t82095 = TX(2068); set(r4_44592, NM(517), t82095, SITE(51036)); t82095; });
Value g_44593 = ({ const Value t82096 = r4_44592; ({ const Value t82097[] = {Value(0.0), Value(0.0), Value(0.0), floor9_44585}; invoke(t82096, NM(301), SITE(51037), t82097, uint32_t(4)); }); });
(void)({ const Value t82098 = g_44593; ({ const Value t82099[] = {Value(0.0), TX(2871)}; invoke(t82098, NM(45), SITE(51038), t82099, uint32_t(2)); }); });
(void)({ const Value t82100 = g_44593; ({ const Value t82101[] = {Value(0.45), TX(2872)}; invoke(t82100, NM(45), SITE(51039), t82101, uint32_t(2)); }); });
(void)({ const Value t82102 = g_44593; ({ const Value t82103[] = {Value(0.85), TX(308)}; invoke(t82102, NM(45), SITE(51040), t82103, uint32_t(2)); }); });
(void)({ const Value t82104 = g_44593; set(r4_44592, NM(27), t82104, SITE(51041)); t82104; });
(void)({ const Value t82105 = r4_44592; ({ const Value t82106[] = {Value(0.0), Value(0.0), w_44582, floor9_44585}; invoke(t82105, NM(46), SITE(51042), t82106, uint32_t(4)); }); });
(void)({ const Value t82107 = x_44577; ({ const Value t82108[] = {c2_44591, Value(0.0), Value(Y_44580), w_44582, floor9_44585}; invoke(t82107, NM(47), SITE(51043), t82108, uint32_t(5)); }); });
(void)f5406(m3_44587, (Y_44580 + 0.5), (L5_44588 * 0.52), Jmax(3.0, (k_44581 * 0.1)), listed({listed({Value(0.0), TX(2873)}), listed({Value(0.75), TX(370)}), listed({Value(1.0), TX(308)})}), x_44577);
for (Walk t82109(get(a2_44586, NM(236), SITE(51044))); t82109.next();) { Value q2_44602 = t82109.now();
(void)({ double t82110 = (X_44579 + (num(get(q2_44602, NM(7), SITE(51045))) * k_44581)); double t82111 = ((num(get(q2_44602, NM(61), SITE(51046))) * k_44581) * 0.7); f5406(t82110, (Y_44580 + 0.5), t82111, 2.6, listed({listed({Value(0.0), TX(2874)}), listed({Value(1.0), TX(308)})}), x_44577); });
}
return undefined;
}
// function 161811
Value w5464(const Call& c) { (void)c;   const Value said2_44992 = c.fn->held_()[0];  Value b_45018 = c[0]; Value i_45019 = c[1]; 
return ({ Arr* t82808 = array(2); spread(t82808, b_45018); t82808->push(made(SHAPE(807), {element(said2_44992, i_45019), Value(true)})); Value{t82808}; });
}
// function 171051
Value w5578(const Call& c) { (void)c;   const Value s2_45657 = c.fn->held_()[0];  Value k_45676 = c[0]; 
return Value((!truthy(element(f5598(s2_45657), k_45676)) && f5599(s2_45657, k_45676)));
}
// function 172176
Value w5678(const Call& c) { (void)c;     Value t2_45962 = c[0]; 
return Value(less(element(t2_45962, 2.0), Value(99.0), 0));
}
// function 172288
Value w5711(const Call& c) { (void)c;   const Value speedOf_46061 = c.fn->held_()[0]; const Value c2_46080 = c.fn->held_()[1]; const Value D11_46038 = c.fn->held_()[2];  Value g_46081 = c[0]; 
return Value(({ Value t84992 = f5709(c2_46080, D11_46038); less(t84992, get(g_46081, NM(428), SITE(53680)), 0); }));
}
// function 173097
Value w5801(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46382 = c.fn->held_()[0];  Value i2_46398 = c[0]; 
return Value(({ Value t85957 = get(element(G.CARS6_5720, i2_46398), NM(2163), SITE(54511)); less(t85957, Value(Jmin(3.0, num(add(({ const Value t85956[] = {s2_46382}; call(G.tier_5879, undefined, t85956, uint32_t(1)); }), Value(1.0))))), 2); }));
}
// crash 174949
Value f5915(Value s2_46811, Value e_46812, Value car3_46813, double kmh_46814, Value notes_46815, Value out10_46816) { Globals& G = *now_; 
Value c2_46817 = ({ Value t87573 = G.CARS6_5720; element(t87573, get(car3_46813, NM(495), SITE(56138))); }); Value part3_46818 = ({ const Value t87574[] = {Value(Jpow((kmh_46814 / 150.0), 1.5)), Value(0.02), Value(1.0)}; call(G.clamp40_5705, undefined, t87574, uint32_t(3)); }); double v0_46819 = (truthy(c2_46817) ? f5771(car3_46813) : 0.0); Value body0_46820 = get(car3_46813, NM(6), SITE(56139)); Value cost_46821 = (truthy(c2_46817) ? ({ const Value t87575[] = {({ Value t87577 = ({ const Value t87576[] = {get(car3_46813, NM(495), SITE(56140)), Value((90.0 * num(part3_46818)))}; call(G.bodyBill_5803, undefined, t87576, uint32_t(2)); }); add(t87577, Value(((num(part3_46818) * num(get(c2_46817, NM(2246), SITE(56141)))) * 0.15))); })}; call(G.round52_5710, undefined, t87575, uint32_t(1)); }) : Value(0.0)); bool tot_46822 = (truthy(c2_46817) ? less(cost_46821, Value((v0_46819 * 0.75)), 1) : less(part3_46818, Value(0.5), 1));
(void)({ const Value t87578[] = {s2_46811, Value((tot_46822 ? (-3.0) : (-1.0)))}; call(G.known3_5790, undefined, t87578, uint32_t(2)); });
(void)f5846(s2_46811, TX(2016), undefined);
(void)({ const bool t87579 = true; set(out10_46816, NM(1563), Value(t87579), SITE(56142)); t87579; });
(void)({ const bool t87580 = tot_46822; set(out10_46816, NM(2359), Value(t87580), SITE(56143)); t87580; });
(void)({ const double t87582 = Jmax((tot_46822 ? 5.0 : 30.0), ({ Value t87581 = get(car3_46813, NM(6), SITE(56144)); (num(t87581) - (90.0 * num(part3_46818))); })); set(car3_46813, NM(6), Value(t87582), SITE(56145)); t87582; });
if ((less(part3_46818, Value(0.1), 1) || tot_46822)) {
(void)({ const Value t87584 = out10_46816; Value t87583 = get(t87584, NM(2360), SITE(56146)); if (!truthy(t87583)) { t87583 = (tot_46822 ? TX(3676) : TX(3677)); set(t87584, NM(2360), t87583, SITE(56147)); } t87583; });
}
(void)({ const Value t87585 = get(e_46812, NM(2238), SITE(56148)); ({ const Value t87586[] = {(tot_46822 ? TX(3678) : TX(3679))}; invoke(t87585, NM(2), SITE(56149), t87586, uint32_t(1)); }); });
if (truthy(({ const Value t87587 = get(e_46812, NM(1119), SITE(56150)); !truthy(t87587) ? t87587 : Value(!truthy(get(e_46812, NM(87), SITE(56151)))); }))) {
{
(void)({ const Value t87588 = notes_46815; ({ const Value t87589[] = {TX(3680)}; invoke(t87588, NM(2), SITE(56152), t87589, uint32_t(1)); }); });
(void)({ const Value t87590[] = {s2_46811, Value((-12.0))}; call(G.known3_5790, undefined, t87590, uint32_t(2)); });
return undefined;
}
}
if (truthy(get(car3_46813, NM(2167), SITE(56153)))) {
{
Value had_46823 = get(car3_46813, NM(2370), SITE(56154)); Value bill_46824 = f5914(s2_46811, car3_46813, cost_46821);
(void)({ const Value t87592 = e_46812; Value t87591 = get(t87592, NM(1563), SITE(56155)); if (!truthy(t87591)) { t87591 = Value(tot_46822); set(t87592, NM(1563), t87591, SITE(56156)); } t87591; });
(void)({ const Value t87593 = notes_46815; ({ const Value t87594[] = {(truthy(bill_46824) ? glue({({ const Value t87595[] = {bill_46824}; call(G.money_5709, undefined, t87595, uint32_t(1)); }), TX(3681)}) : TX(3682))}; invoke(t87593, NM(2), SITE(56157), t87594, uint32_t(1)); }); });
(void)({ const Value t87596[] = {s2_46811, glue({TX(3683), (truthy(get(e_46812, NM(87), SITE(56160))) ? glue({get(({ Value t87597 = G.RIVALS_5773; element(t87597, get(e_46812, NM(1163), SITE(56158))); }), NM(126), SITE(56159)), TX(3684)}) : TX(3685)), TX(67), ({ const Value t87598[] = {get(car3_46813, NM(495), SITE(56161))}; call(G.carName_5726, undefined, t87598, uint32_t(1)); }), (truthy(had_46823) ? TX(3686) : TX(2)), TX(2860), Value(Jround(kmh_46814)), TX(3687), (truthy(bill_46824) ? glue({TX(3688), ({ const Value t87599[] = {bill_46824}; call(G.money_5709, undefined, t87599, uint32_t(1)); }), TX(2883)}) : TX(3689))}), TX(3030)}; call(G.note_5786, undefined, t87596, uint32_t(3)); });
return undefined;
}
}
if (truthy(({ const Value t87600 = get(e_46812, NM(1063), SITE(56162)); !truthy(t87600) ? t87600 : Value(!truthy(get(e_46812, NM(2367), SITE(56163)))); }))) {
{
({ const Value t87601 = s2_46811; const Value t87603 = get(t87601, NM(2272), SITE(56164)); const double t87604 = (num(t87603) + 1.0); set(t87601, NM(2272), Value(t87604), SITE(56165)); t87604; });
(void)({ const double t87605 = 0.0; set(s2_46811, NM(1969), Value(t87605), SITE(56166)); t87605; });
(void)({ const double t87606 = Jmin(5.0, num(add(get(s2_46811, NM(2271), SITE(56167)), Value(1.0)))); set(s2_46811, NM(2271), Value(t87606), SITE(56168)); t87606; });
if (less(get(s2_46811, NM(2272), SITE(56169)), Value(3.0), 3)) {
{
(void)({ const Value t87608 = add(({ const Value t87607[] = {s2_46811}; call(G.stamp2_5823, undefined, t87607, uint32_t(1)); }), Value(12.0)); set(s2_46811, NM(2273), t87608, SITE(56170)); t87608; });
}
}
if (tot_46822) {
{
double v_46825 = (truthy(get(car3_46813, NM(2322), SITE(56173))) ? 0.0 : Jmax(0.0, ({ Value t87609 = get(e_46812, NM(2336), SITE(56171)); (num(t87609) - num(get(e_46812, NM(484), SITE(56172)))); })));
(void)f5767(s2_46811, Value(v_46825), TX(3638));
(void)({ const Value t87612 = ({ const Value t87610 = get(s2_46811, NM(1508), SITE(56174)); ({ const Value t87611[] = {Value(function(w5916, "", 1, {car3_46813}, 2))}; invoke(t87610, NM(70), SITE(56175), t87611, uint32_t(1)); }); }); set(s2_46811, NM(1508), t87612, SITE(56176)); t87612; });
(void)({ const bool t87614 = ({ const bool t87613 = true; set(e_46812, NM(1563), Value(t87613), SITE(56177)); t87613; }); set(e_46812, NM(1135), Value(t87614), SITE(56178)); t87614; });
(void)({ const Value t87615 = notes_46815; ({ const Value t87616[] = {(truthy(get(car3_46813, NM(2322), SITE(56180))) ? add(TX(3690), (equal(get(car3_46813, NM(2322), SITE(56179)), TX(2651)) ? TX(3691) : TX(3692))) : glue({TX(3690), ({ const Value t87617[] = {Value(v_46825)}; call(G.money_5709, undefined, t87617, uint32_t(1)); }), TX(3693)}))}; invoke(t87615, NM(2), SITE(56181), t87616, uint32_t(1)); }); });
(void)({ const Value t87618[] = {s2_46811, glue({TX(3694), ({ const Value t87619[] = {get(car3_46813, NM(495), SITE(56182)), ({ const Value t87620[] = {e_46812, car3_46813}; call(G.foreign_5732, undefined, t87620, uint32_t(2)); })}; call(G.the_5730, undefined, t87619, uint32_t(2)); }), TX(2860), Value(Jround(kmh_46814)), TX(3695), ({ const Value t87621[] = {Value(v_46825)}; call(G.money_5709, undefined, t87621, uint32_t(1)); }), TX(3696), ({ const Value t87622[] = {get(car3_46813, NM(495), SITE(56183)), TX(3697), TX(3698)}; call(G.by2_5737, undefined, t87622, uint32_t(3)); }), TX(2883)}), TX(3030)}; call(G.note_5786, undefined, t87618, uint32_t(3)); });
}
} else {
{
double v_46827 = Jmax(0.0, (num(cost_46821) - num(get(e_46812, NM(484), SITE(56184)))));
(void)f5767(s2_46811, Value((-Jmin(num(cost_46821), num(get(e_46812, NM(484), SITE(56185)))))), TX(3303));
(void)({ const Value t87623 = body0_46820; set(car3_46813, NM(6), t87623, SITE(56186)); t87623; });
(void)({ const Value t87625 = add(({ const Value t87624[] = {s2_46811}; call(G.stamp2_5823, undefined, t87624, uint32_t(1)); }), Value(1.0)); set(car3_46813, NM(143), t87625, SITE(56187)); t87625; });
(void)({ const Value t87628 = glue({({ const Value t87626[] = {get(car3_46813, NM(495), SITE(56188)), ({ const Value t87627[] = {e_46812, car3_46813}; call(G.foreign_5732, undefined, t87627, uint32_t(2)); })}; call(G.The_5731, undefined, t87626, uint32_t(2)); }), TX(3699)}); set(car3_46813, NM(2098), t87628, SITE(56189)); t87628; });
(void)({ const Value t87629 = notes_46815; ({ const Value t87630[] = {glue({TX(3700), ({ const Value t87631[] = {Value(v_46827)}; call(G.money_5709, undefined, t87631, uint32_t(1)); }), TX(3701), ({ const Value t87632[] = {Value(Jmin(num(cost_46821), num(get(e_46812, NM(484), SITE(56190)))))}; call(G.money_5709, undefined, t87632, uint32_t(1)); }), TX(2883)})}; invoke(t87629, NM(2), SITE(56191), t87630, uint32_t(1)); }); });
(void)({ const Value t87633[] = {s2_46811, glue({TX(3674), Value(Jround(kmh_46814)), TX(3702), ({ const Value t87634[] = {Value(v_46827)}; call(G.money_5709, undefined, t87634, uint32_t(1)); }), TX(3703)}), TX(3030)}; call(G.note_5786, undefined, t87633, uint32_t(3)); });
}
}
}
} else {
{
Value bill_46828 = (truthy(c2_46817) ? ({ const Value t87635[] = {({ const Value t87636[] = {get(car3_46813, NM(495), SITE(56192)), Value((num(body0_46820) - num(get(car3_46813, NM(6), SITE(56193)))))}; call(G.bodyBill_5803, undefined, t87636, uint32_t(2)); })}; call(G.round52_5710, undefined, t87635, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t87637 = notes_46815; ({ const Value t87638[] = {(tot_46822 ? (truthy(get(e_46812, NM(1063), SITE(56194))) ? TX(3704) : TX(3705)) : glue({(truthy(get(e_46812, NM(1063), SITE(56195))) ? TX(3706) : TX(3707)), (truthy(bill_46828) ? glue({TX(3708), ({ const Value t87639[] = {bill_46828}; call(G.money_5709, undefined, t87639, uint32_t(1)); }), TX(2883)}) : TX(2))}))}; invoke(t87637, NM(2), SITE(56196), t87638, uint32_t(1)); }); });
(void)({ const Value t87640[] = {s2_46811, (tot_46822 ? glue({TX(3694), ({ const Value t87641[] = {get(car3_46813, NM(495), SITE(56197)), ({ const Value t87642[] = {e_46812, car3_46813}; call(G.foreign_5732, undefined, t87642, uint32_t(2)); })}; call(G.the_5730, undefined, t87641, uint32_t(2)); }), TX(2860), Value(Jround(kmh_46814)), TX(3687), (truthy(get(e_46812, NM(1063), SITE(56198))) ? TX(3709) : TX(3710))}) : glue({TX(3674), Value(Jround(kmh_46814)), TX(3711), ({ const Value t87643[] = {get(car3_46813, NM(495), SITE(56199)), ({ const Value t87644[] = {e_46812, car3_46813}; call(G.foreign_5732, undefined, t87644, uint32_t(2)); })}; call(G.the_5730, undefined, t87643, uint32_t(2)); }), TX(3038), (truthy(get(e_46812, NM(1063), SITE(56200))) ? TX(3712) : TX(3713))})), TX(3030)}; call(G.note_5786, undefined, t87640, uint32_t(3)); });
if (tot_46822) {
{
Value v_46829 = (truthy(get(car3_46813, NM(2322), SITE(56203))) ? Value(0.0) : ({ const Value t87645[] = {Value((num(get(({ Value t87646 = G.CARS6_5720; element(t87646, get(car3_46813, NM(495), SITE(56201))); }), NM(2247), SITE(56202))) * 0.12))}; call(G.round52_5710, undefined, t87645, uint32_t(1)); }));
(void)f5767(s2_46811, v_46829, TX(3572));
(void)({ const Value t87649 = ({ const Value t87647 = get(s2_46811, NM(1508), SITE(56204)); ({ const Value t87648[] = {Value(function(w5917, "", 1, {car3_46813}, 2))}; invoke(t87647, NM(70), SITE(56205), t87648, uint32_t(1)); }); }); set(s2_46811, NM(1508), t87649, SITE(56206)); t87649; });
(void)({ const bool t87651 = ({ const bool t87650 = true; set(e_46812, NM(1563), Value(t87650), SITE(56207)); t87650; }); set(e_46812, NM(1135), Value(t87651), SITE(56208)); t87651; });
(void)({ const Value t87652 = notes_46815; ({ const Value t87653[] = {(truthy(get(car3_46813, NM(2322), SITE(56210))) ? (equal(get(car3_46813, NM(2322), SITE(56209)), TX(2651)) ? TX(3714) : TX(3715)) : glue({TX(3716), ({ const Value t87654[] = {v_46829}; call(G.money_5709, undefined, t87654, uint32_t(1)); }), TX(2883)}))}; invoke(t87652, NM(2), SITE(56211), t87653, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 175182
Value w5930(const Call& c) { (void)c;     Value x_46883 = c[0]; 
return ({ const Value t87991 = regex(TX(3814), ""); ({ const Value t87992[] = {x_46883}; invoke(t87991, NM(72), SITE(56571), t87992, uint32_t(1)); }); });
}
// function 175476
Value w5981(const Call& c) { (void)c;     Value g_47025 = c[0]; 
return ({ const Value t88605 = get(g_47025, NM(107), SITE(57146)); ({ const Value t88606[] = {TX(3971)}; invoke(t88605, NM(201), SITE(57147), t88606, uint32_t(1)); }); });
}
// function 175478
Value w5984(const Call& c) { (void)c;   const Value sat_46986 = c.fn->held_()[0];  Value r4_47028 = c[0]; 
return Value(({ Value t88607 = get(get(r4_47028, NM(806), SITE(57148)), NM(221), SITE(57149)); equal(t88607, element(get(get(sat_46986, NM(2071), SITE(57150)), NM(428), SITE(57151)), 1.0)); }));
}
// function 176644
Value w6070(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47230 = c.fn->held_()[0];  Value p2_47310 = c[0]; 
(void)({ const Value t89285[] = {p2_47310, made(SHAPE(998), {Value(1.0), ({ const Value t89286 = get(s2_47230, NM(2404), SITE(57602)); !t89286.none() ? t89286 : Value(3.0); })})}; call(G.pizza_2443, undefined, t89285, uint32_t(2)); });
return undefined;
}
// function 179722
Value w6316(const Call& c) { (void)c;     Value p3_48172 = c[0]; 
(void)({ const Value t91634 = p3_48172; ({ const Value t91635[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value((-0.08)), Value(0.16)})}), TX(4384), Value(0.005)}; invoke(t91634, NM(117), SITE(58903), t91635, uint32_t(3)); }); });
(void)({ const Value t91636 = p3_48172; ({ const Value t91637[] = {Value((-0.09)), Value((-0.05)), Value(0.19), Value(0.11), TX(4307)}; invoke(t91636, NM(61), SITE(58904), t91637, uint32_t(5)); }); });
(void)({ const Value t91638 = p3_48172; ({ const Value t91639[] = {TX(4603), Value(0.005), Value(0.01), Value(0.035), TX(4604)}; invoke(t91638, NM(174), SITE(58905), t91639, uint32_t(5)); }); });
(void)({ const Value t91640 = p3_48172; ({ const Value t91641[] = {TX(4605), Value(0.005), Value((-0.032)), Value(0.035), TX(4377)}; invoke(t91640, NM(174), SITE(58906), t91641, uint32_t(5)); }); });
return undefined;
}
// tells 181086
Value f6454(Value c2_48584, Value d_48585) { Globals& G = *now_; 
const Value t92514 = c2_48584; needObject(t92514); Value P15_48586 = get(t92514, NM(876), SITE(59425)); Value G22_48587 = get(t92514, NM(703), SITE(59426)); bool v_48588 = equal(get(d_48585, NM(152), SITE(59427)), TX(4685)); Value X_48589 = add(get(P15_48586, NM(61), SITE(59428)), Value(0.15)); Value r4_48590 = ({ const Value t92515[] = {TX(3051), add(get(P15_48586, NM(595), SITE(59429)), Value(0.4))}; construct(G.Way2_6036, t92515, uint32_t(2)); }); Value z_48591 = ({ const Value t92516[] = {TX(3070), add(get(P15_48586, NM(595), SITE(59430)), Value(1.0))}; construct(G.Way2_6036, t92516, uint32_t(2)); });
(void)({ const Value t92525 = ({ const Value t92523 = ({ const Value t92521 = ({ const Value t92519 = ({ const Value t92517 = r4_48590; ({ const Value t92518[] = {add(X_48589, Value(0.95)), Value(1.2)}; invoke(t92517, NM(1127), SITE(59431), t92518, uint32_t(2)); }); }); ({ const Value t92520[] = {Value((-1.0))}; invoke(t92519, NM(169), SITE(59432), t92520, uint32_t(1)); }); }); ({ const Value t92522[] = {TX(500), Value(2.0), made(SHAPE(1039), {made(SHAPE(1063), {Value(0.2)})})}; invoke(t92521, NM(1131), SITE(59433), t92522, uint32_t(3)); }); }); ({ const Value t92524[] = {TX(497), Value(9.0)}; invoke(t92523, NM(1131), SITE(59434), t92524, uint32_t(2)); }); }); invoke(t92525, NM(101), SITE(59435), nullptr, uint32_t(0)); });
(void)({ const Value t92532 = ({ const Value t92530 = ({ const Value t92528 = ({ const Value t92526 = z_48591; ({ const Value t92527[] = {add(X_48589, Value(1.6)), Value(1.2)}; invoke(t92526, NM(1127), SITE(59436), t92527, uint32_t(2)); }); }); ({ const Value t92529[] = {Value((-1.0))}; invoke(t92528, NM(169), SITE(59437), t92529, uint32_t(1)); }); }); ({ const Value t92531[] = {TX(500), Value(20.0), made(SHAPE(1039), {made(SHAPE(1063), {Value(0.3)})})}; invoke(t92530, NM(1131), SITE(59438), t92531, uint32_t(3)); }); }); invoke(t92532, NM(101), SITE(59439), nullptr, uint32_t(0)); });
return made(SHAPE(1076), {Value(6.2), listed({add(X_48589, Value(0.35)), Value(1.15), Value(1.55)}), listed({listed({Value(2.6), TX(3051), (truthy(({ const Value t92533[] = {d_48585}; call(G.eased_6231, undefined, t92533, uint32_t(1)); })) ? TX(4717) : TX(4718))})}), listed({listed({Value(0.1), TX(4704), Value(0.0), Value(0.5), Value(6.2)})}), Value(function(w6455, "at", 1, {r4_48590, Value(v_48588), d_48585, G22_48587, z_48591, X_48589}, 2))});
}
// lamp7 181418
Value f6540(Value p_48887, Value X_48888, double y_48889, Value hot3_48890, Value G22_48891) { 
(void)({ const Value t93057 = p_48887; ({ const Value t93058[] = {X_48888, Value(0.0), Value(function(w6541, "", 1, {}, 2))}; invoke(t93057, NM(664), SITE(59825), t93058, uint32_t(3)); }); });
(void)({ const Value t93059 = p_48887; ({ const Value t93060[] = {listed({listed({Value((num(X_48888) - 0.42)), Value(0.075)}), listed({add(X_48888, Value(0.34)), Value(0.075)})}), TX(4205), Value(0.05)}; invoke(t93059, NM(570), SITE(59826), t93060, uint32_t(3)); }); });
for (Walk t93061(listed({Value((-0.42)), Value(0.0), Value(0.34)})); t93061.next();) { Value q2_48893 = t93061.now();
(void)({ const Value t93062 = p_48887; ({ const Value t93063[] = {add(X_48888, q2_48893), Value(0.035), Value(0.035), TX(825)}; invoke(t93062, NM(171), SITE(59827), t93063, uint32_t(4)); }); });
}
(void)({ const Value t93064 = p_48887; ({ const Value t93065[] = {listed({listed({X_48888, Value(0.08)}), listed({X_48888, Value((y_48889 + 0.34))})}), TX(4723), Value(0.055)}; invoke(t93064, NM(570), SITE(59828), t93065, uint32_t(3)); }); });
(void)({ const Value t93066 = p_48887; ({ const Value t93067[] = {Value((num(X_48888) - 0.07)), Value(0.82), Value(0.16), Value(0.24), TX(1833), Value(1.0), Value(0.015)}; invoke(t93066, NM(61), SITE(59829), t93067, uint32_t(7)); }); });
(void)({ const Value t93068 = p_48887; ({ const Value t93069[] = {add(X_48888, Value(0.01)), Value(0.98), Value(0.03), (less(hot3_48890, Value(0.5), 1) ? TX(4781) : TX(436)), Value(0.5)}; invoke(t93068, NM(171), SITE(59830), t93069, uint32_t(5)); }); });
(void)({ const Value t93070 = p_48887; ({ const Value t93071[] = {listed({listed({add(X_48888, Value(0.16)), Value((y_48889 + 0.26))}), listed({X_48888, Value((y_48889 + 0.3))}), listed({Value((num(X_48888) - 0.95)), Value((y_48889 + 0.18))})}), TX(4205), Value(0.04)}; invoke(t93070, NM(570), SITE(59831), t93071, uint32_t(3)); }); });
(void)({ const Value t93072 = p_48887; ({ const Value t93073[] = {listed({listed({X_48888, Value((y_48889 - 0.12))}), listed({Value((num(X_48888) - 0.42)), Value((y_48889 + 0.2))})}), TX(435), Value(0.022)}; invoke(t93072, NM(570), SITE(59832), t93073, uint32_t(3)); }); });
(void)({ const Value t93074 = p_48887; ({ const Value t93075[] = {listed({listed({Value((num(X_48888) - 1.05)), Value((y_48889 + 0.19))}), listed({Value((num(X_48888) - 1.05)), Value((y_48889 + 0.06))})}), TX(1840), Value(0.035)}; invoke(t93074, NM(570), SITE(59833), t93075, uint32_t(3)); }); });
(void)({ const Value t93076 = p_48887; ({ const Value t93077[] = {listed({listed({Value((num(X_48888) - 1.6)), Value((y_48889 + 0.09))}), listed({Value((num(X_48888) - 0.5)), Value((y_48889 + 0.09))}), listed({Value((num(X_48888) - 0.44)), Value((y_48889 - 0.03))}), listed({Value((num(X_48888) - 1.66)), Value((y_48889 - 0.03))})}), TX(4782)}; invoke(t93076, NM(124), SITE(59834), t93077, uint32_t(2)); }); });
(void)({ const Value t93078 = p_48887; ({ const Value t93079[] = {Value((num(X_48888) - 1.62)), Value((y_48889 - 0.055)), Value(1.14), Value(0.035), (less(hot3_48890, Value(0.05), 1) ? glue({TX(4783), Value(double(i32((120.0 + (90.0 * num(hot3_48890)))) | i32(0.0))), TX(1), Value(double(i32((60.0 + (60.0 * num(hot3_48890)))) | i32(0.0))), TX(22)}) : TX(4784)), Value(0.6)}; invoke(t93078, NM(61), SITE(59835), t93079, uint32_t(6)); }); });
{ double n3_48894 = 0.0;
for (; (n3_48894 < 6.0); (n3_48894 = (n3_48894 + 1.0))) {
(void)({ const Value t93081 = p_48887; ({ const Value t93082[] = {listed({listed({Value(({ double t93083 = (num(X_48888) - 1.52); (t93083 + (n3_48894 * 0.19)); })), Value((y_48889 - 0.06))}), listed({Value(({ double t93084 = (num(X_48888) - 1.52); (t93084 + (n3_48894 * 0.19)); })), Value((y_48889 - 0.02))})}), TX(4785), Value(0.01)}; invoke(t93081, NM(117), SITE(59836), t93082, uint32_t(3)); }); });
} }
return undefined;
}
// bottle 181725
Value f6608(Value c2_49148) { Globals& G = *now_; 
const Value t93562 = c2_49148; needObject(t93562); Value G22_49149 = get(t93562, NM(703), SITE(60081)); Value x02_49150 = add(element(get(G22_49149, NM(1073), SITE(60082)), 0.0), Value(0.12)); double sx_49151 = ({ Value t93563 = add(element(get(G22_49149, NM(1073), SITE(60083)), 0.0), Value(0.78)); Jmin(num(t93563), (num(element(get(G22_49149, NM(1073), SITE(60084)), 1.0)) - 0.28)); }); Value y_49152 = add(get(G22_49149, NM(796), SITE(60085)), Value(0.1));
return made(SHAPE(1003), {TX(4817), listed({Value(sx_49151), Value(1.0), Value(1.9)}), Value(4.0), listed({Value(0.5), Value(3.0)}), listed({listed({Value(1.2), get(c2_49148, NM(425), SITE(60086)), TX(4817)})}), ({ Arr* t93564 = array(4); t93564->push(listed({Value(0.06), TX(1580)})); t93564->push(listed({Value(1.36), TX(4246), Value((-7.0))})); spread(t93564, ({ const Value t93565[] = {({ const Value t93566[] = {Value(1.62), Value(3.2)}; call(G.backs2_6031, undefined, t93566, uint32_t(2)); }), TX(4241)}; call(G.cue_6035, undefined, t93565, uint32_t(2)); })); t93564->push(listed({Value(3.83), TX(1519)})); Value{t93564}; }), Value(function(w6609, "at", 1, {x02_49150, Value(sx_49151), y_49152, c2_49148}, 0))});
}
// nail 189000
Value f6781(Value x_49922, Value y_49923, Value p_49907) { 
return ({ const Value t95016 = p_49907; ({ const Value t95017[] = {x_49922, y_49923, Value(0.0062), Value(0.005), TX(5014), Value(0.0)}; invoke(t95016, NM(549), SITE(61192), t95017, uint32_t(6)); }); });
}
// function 197585
Value w6912(const Call& c) { Globals& G = *now_; (void)c;   Box* t_50377 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t97559 = G.stage_6756; ({ const Value t97560[] = {t_50377->v}; invoke(t97559, NM(451), SITE(63937), t97560, uint32_t(1)); }); });
}
// done 197679
Value w6921(const Call& c) { Globals& G = *now_; (void)c;   const Value runs5_50395 = c.fn->held_()[0];  Value level2_50398 = c[0]; 
(void)(G.hello_6984 = null);
(void)({ const Value t97589[] = {Value(1.0)}; call(G.greeted_5147, undefined, t97589, uint32_t(1)); });
(void)({ const Value t97590 = G.store4_5146; ({ const Value t97591[] = {TX(5364), Value(0.0)}; invoke(t97590, NM(76), SITE(63966), t97591, uint32_t(2)); }); });
if (!truthy(get(get(G.S43_6763, NM(2566), SITE(63967)), NM(1228), SITE(63968)))) {
(void)({ const Value t97592 = G.tilt_6985; ({ const Value t97593[] = {Value(false)}; invoke(t97592, NM(76), SITE(63969), t97593, uint32_t(1)); }); });
}
if (!equal(level2_50398, null)) {
{
(void)f6858(level2_50398, Value(true));
(void)f6866();
}
}
if (truthy(runs5_50395)) {
{
(void)({ const Value t97594 = G.host4_6744; ({ const Value t97595[] = {({ const Value t97596 = get(global(NM(5), SITE(63970)), NM(1158), SITE(63971)); truthy(t97596) ? t97596 : get(G.halt_6954, NM(220), SITE(63972)); })}; invoke(t97594, NM(1568), SITE(63973), t97595, uint32_t(1)); }); });
if (truthy(({ const bool t97597 = !truthy(get(global(NM(5), SITE(63974)), NM(1158), SITE(63975))); !t97597 ? Value(t97597) : call(G.stands4_6873, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6881, undefined, nullptr, uint32_t(0));
}
}
}
(void)({ const Value t97598[] = {(truthy(get(G.pad2_7151, NM(220), SITE(63976))) ? call(G.first3_7136, undefined, nullptr, uint32_t(0)) : null)}; call(G.point_7132, undefined, t97598, uint32_t(1)); });
return undefined;
}
// second 840
Value w7048(const Call& c) { Globals& G = *now_; (void)c;     Value x_50735 = c[0]; Value t_50736 = c[1]; Value l_50737 = c[2]; Value e_50738 = c[3]; Value y_50739 = c[4]; Value calm2_50740 = c[5]; Value had_50741 = c[6]; 
return ({ const Value t98501[] = {x_50735, t_50736, add(l_50737, Value(8.0)), Value((num(e_50738) - 8.0)), y_50739, made(SHAPE(1265), {Value(1.0), Value(1.0)}), ({ const Value t98505 = ({ const Value t98503 = ({ const Value t98502 = get(G.HUD_71, NM(271), SITE(64841)); truthy(t98502) ? t98502 : Value(array()); }); ({ const Value t98504[] = {Value(function(w7049, "", 1, {had_50741}, 2))}; invoke(t98503, NM(70), SITE(64842), t98504, uint32_t(1)); }); }); ({ const Value t98506[] = {Value(function(w7050, "", 1, {t_50736, calm2_50740}, 2))}; invoke(t98505, NM(16), SITE(64843), t98506, uint32_t(1)); }); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(17.0)}; call(G.footing_99, undefined, t98501, uint32_t(12)); });
}
// function 958
Value w7070(const Call& c) { Globals& G = *now_; (void)c;     Value a2_50819 = c[0]; Value b_50820 = c[1]; 
return Value(({ Value t98731 = ({ const Value t98727 = G.GROUPED_118; ({ const Value t98728[] = {a2_50819}; invoke(t98727, NM(229), SITE(65005), t98728, uint32_t(1)); }); }); (num(t98731) - num(({ const Value t98729 = G.GROUPED_118; ({ const Value t98730[] = {b_50820}; invoke(t98729, NM(229), SITE(65006), t98730, uint32_t(1)); }); }))); }));
}
// function 971
Value w7074(const Call& c) { (void)c;     Value a2_50831 = c[0]; Value b_50832 = c[1]; 
return Value(({ bool t98738 = equal(element(b_50832, 0.0), TX(1259)); (double(t98738) - double(equal(element(a2_50831, 0.0), TX(1259)))); }));
}
// back 1758
Value w7182(const Call& c) { (void)c;   const Value TALL10_51231 = c.fn->held_()[0]; const Value U2_51227 = c.fn->held_()[1]; const Value TOP17_51238 = c.fn->held_()[2]; const Value bodyOf3_51228 = c.fn->held_()[3]; const Value figured_51246 = c.fn->held_()[4]; const Value LEAN0_51236 = c.fn->held_()[5];  Value p_51413 = c[0]; Value S44_51414 = c[1]; Value D11_51415 = c[2]; 
(void)({ const Value t99926 = p_51413; ({ const Value t99927[] = {row({-150.0, -78.0, -34.0, -99.0, 34.0, -99.0, 150.0, -78.0, 138.0, 99.0, -138.0, 99.0}), Value(10.0), ({ const Value t99928 = p_51413; ({ const Value t99929[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5616), TX(5617), TX(5618)}; invoke(t99928, NM(335), SITE(66016), t99929, uint32_t(7)); }); }), TX(5619), Value(1.6)}; invoke(t99926, NM(581), SITE(66017), t99927, uint32_t(5)); }); });
(void)({ const Value t99930 = p_51413; ({ const Value t99931[] = {row({-141.0, -70.0, -32.0, -91.0, 32.0, -91.0, 141.0, -70.0, 131.0, 91.0, -131.0, 91.0}), Value(8.0), TX(5620), TX(15)}; invoke(t99930, NM(581), SITE(66018), t99931, uint32_t(4)); }); });
for (Walk t99932(listed({Value((-1.0)), Value(1.0)})); t99932.next();) { Value m3_51416 = t99932.now();
{
(void)({ const Value t99933 = p_51413; ({ const Value t99934[] = {Value(((num(m3_51416) * 68.0) - 66.0)), Value(((-78.0) + 0.0)), Value(132.0), Value(132.0), Value(10.0), TX(5621), TX(5622), Value(1.2)}; invoke(t99933, NM(476), SITE(66019), t99934, uint32_t(8)); }); });
(void)({ const Value t99935 = p_51413; ({ const Value t99936[] = {Value((num(m3_51416) * 68.0)), Value((-12.0)), Value(63.0), TX(676), TX(5623)}; invoke(t99935, NM(914), SITE(66020), t99936, uint32_t(5)); }); });
}
}
(void)({ const Value t99937 = p_51413; ({ const Value t99938[] = {S44_51414, get(S44_51414, NM(24), SITE(66021)), get(S44_51414, NM(130), SITE(66022)), Value(58.0), Value(6.0), TX(5624)}; invoke(t99937, NM(1112), SITE(66023), t99938, uint32_t(6)); }); });
(void)({ const Value t99939 = p_51413; ({ const Value t99940[] = {S44_51414, Value(61.0), made(SHAPE(1298), {listed({Value(10.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5625), TX(5625), TX(5626)})})}; invoke(t99939, NM(2733), SITE(66024), t99940, uint32_t(3)); }); });
(void)({ const Value t99941 = p_51413; ({ const Value t99942[] = {S44_51414, Value(42.0), Value(13.0), TX(5625), made(SHAPE(1296), {TALL10_51231, TX(5627)})}; invoke(t99941, NM(2734), SITE(66025), t99942, uint32_t(5)); }); });
(void)({ const Value t99943 = p_51413; ({ const Value t99944[] = {add(TX(5628), get(S44_51414, NM(2735), SITE(66026))), Value((-68.0)), Value((-32.0)), Value(7.4), TX(5629)}; invoke(t99943, NM(440), SITE(66027), t99944, uint32_t(5)); }); });
(void)({ Value t99945 = f7153(D11_51415, TOP17_51238, bodyOf3_51228); f7164(p_51413, 68.0, (-12.0), 66.0, t99945, made(SHAPE(646), {TX(5625)}), figured_51246, LEAN0_51236, U2_51227); });
(void)({ const Value t99946 = p_51413; ({ const Value t99947[] = {get(U2_51227, NM(126), SITE(66028)), Value(68.0), Value((-31.0)), Value(8.0), TX(5629)}; invoke(t99946, NM(440), SITE(66029), t99947, uint32_t(5)); }); });
(void)({ const Value t99948 = listed({TX(5630), TX(5631), TX(5632), TX(5633)}); ({ const Value t99949[] = {Value(function(w7183, "", 2, {p_51413}, 2))}; invoke(t99948, NM(21), SITE(66030), t99949, uint32_t(1)); }); });
return undefined;
}
// function 2808
Value w7260(const Call& c) { (void)c;   const Value p_51978 = c.fn->held_()[0]; const Value l_51984 = c.fn->held_()[1]; const Value m3_51985 = c.fn->held_()[2];  const Value t101496 = listOf(c[0]); Value c2_51990 = element(t101496, 0.0); Value on14_51991 = element(t101496, 1.0); Value i_51992 = c[1]; 
return ({ const Value t101497 = p_51978; ({ const Value t101498[] = {Value(({ double t101499 = (num(l_51984) - 15.0); (t101499 + (num(i_51992) * 15.0)); })), Value((num(m3_51985) - 28.0)), Value(4.8), (truthy(on14_51991) ? c2_51990 : TX(652))}; invoke(t101497, NM(349), SITE(66933), t101498, uint32_t(4)); }); });
}
// max 3253
Value w7299(const Call& c) { (void)c;     Value r4_52276 = c[0]; 
return Value((std::ceil(((num(r4_52276) * 1.1) / 1000.0)) * 1000.0));
}
// live 3673
Value w7338(const Call& c) { (void)c;   const Value SANS3_51230 = c.fn->held_()[0]; const Value clk2_51216 = c.fn->held_()[1]; const Value SOFT11_51234 = c.fn->held_()[2]; const Value clamp64_51218 = c.fn->held_()[3]; const Value U2_51227 = c.fn->held_()[4];  Value p_52543 = c[0]; Value S44_52544 = c[1]; Value D11_52545 = c[2]; Value v_52546 = c[3]; 
Value t_52547 = get(v_52546, NM(174), SITE(67685));
(void)f7152(p_52543, get(v_52546, NM(1110), SITE(67686)), Value((-66.0)), Value(26.0), 12.0, 3.0, undefined, undefined, SOFT11_51234);
(void)({ const Value t102805 = p_52543; ({ const Value t102806[] = {get(v_52546, NM(38), SITE(67687)), Value(84.0), Value(42.0), Value(16.0), ({ const Value t102807 = v_52546; ({ const Value t102808[] = {TX(5481), TX(6123)}; invoke(t102807, NM(190), SITE(67688), t102808, uint32_t(2)); }); }), ({ Obj* t102809 = object(2); copyInto(t102809, SANS3_51230); t102809->put(NM(1960), Value(18.0)); Value{t102809}; })}; invoke(t102805, NM(2732), SITE(67689), t102806, uint32_t(6)); }); });
for (Walk t102810(listed({listed({Value((-11.0)), TX(6130), ({ const Value t102813 = get(v_52546, NM(220), SITE(67690)); !truthy(t102813) ? t102813 : Value(less(({ const Value t102812 = get(t_52547, NM(2695), SITE(67691)); truthy(t102812) ? t102812 : Value(0.0); }), Value(0.5), 0)); })}), listed({Value(0.0), TX(5557), ({ const Value t102814 = get(v_52546, NM(220), SITE(67692)); !truthy(t102814) ? t102814 : Value(!!truthy(get(t_52547, NM(2696), SITE(67693)))); })}), listed({Value(11.0), TX(6131), ({ const Value t102815 = get(v_52546, NM(220), SITE(67694)); !truthy(t102815) ? t102815 : Value(equal(get(v_52546, NM(38), SITE(67695)), TX(18))); })})})); t102810.next();) { const Value t102811 = listOf(t102810.now()); Value X_52548 = element(t102811, 0.0); Value c2_52549 = element(t102811, 1.0); Value on14_52550 = element(t102811, 2.0);
(void)({ const Value t102816 = p_52543; ({ const Value t102817[] = {X_52548, Value(87.0), Value(3.6), c2_52549, on14_52550, TX(5878)}; invoke(t102816, NM(133), SITE(67696), t102817, uint32_t(6)); }); });
}
(void)({ const Value t102818 = p_52543; ({ const Value t102819[] = {Value((-66.0)), Value((-12.0)), ({ const Value t102820[] = {Value(((-140.0) + (280.0 * num(f7157(v_52546, Value(220.0), clamp64_51218, U2_51227)))))}; call(clk2_51216, undefined, t102820, uint32_t(1)); }), TX(5537), Value(64.0), Value(4.0), TX(6132), Value(14.0)}; invoke(t102818, NM(1512), SITE(67697), t102819, uint32_t(8)); }); });
(void)({ const Value t102821 = p_52543; ({ const Value t102822[] = {Value((-66.0)), Value((-12.0)), Value(9.4), TX(5568)}; invoke(t102821, NM(349), SITE(67698), t102822, uint32_t(4)); }); });
(void)({ const Value t102823 = p_52543; ({ const Value t102824[] = {Value(84.0), Value(2.0), ({ const Value t102825 = p_52543; ({ const Value t102826[] = {S44_52544, get(v_52546, NM(0), SITE(67699))}; invoke(t102825, NM(1502), SITE(67700), t102826, uint32_t(2)); }); }), TX(5537), Value(50.0), Value(3.6), TX(5481), Value(12.0)}; invoke(t102823, NM(1512), SITE(67701), t102824, uint32_t(8)); }); });
(void)({ const Value t102827 = p_52543; ({ const Value t102828[] = {Value(84.0), Value(2.0), Value(7.6), TX(6133)}; invoke(t102827, NM(349), SITE(67702), t102828, uint32_t(4)); }); });
return undefined;
}
// clamp2 4322
Value w7349(const Call& c) { (void)c;     Value x_52573 = c[0]; Value t102910 = c[1]; if (t102910.undef()) t102910 = Value(0.0); Value a2_52574 = t102910; Value t102911 = c[2]; if (t102911.undef()) t102911 = Value(1.0); Value b_52575 = t102911; 
return (less(x_52573, a2_52574, 0) ? a2_52574 : (less(x_52573, b_52575, 1) ? b_52575 : x_52573));
}
// X 5273
Value w7464(const Call& c) { (void)c;     Value f3_53214 = c[0]; 
return Value(((-78.0) + (156.0 * num(f3_53214))));
}
// function 6094
Value w7520(const Call& c) { (void)c;   const Value p_53557 = c.fn->held_()[0];  const Value t105452 = listOf(c[0]); Value c2_53569 = element(t105452, 0.0); Value on14_53570 = element(t105452, 1.0); Value i_53571 = c[1]; 
return ({ const Value t105453 = p_53557; ({ const Value t105454[] = {Value(((-13.5) + (num(i_53571) * 9.5))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on14_53570) ? c2_53569 : TX(5539))}; invoke(t105453, NM(476), SITE(69387), t105454, uint32_t(6)); }); });
}
// live 6252
Value w7538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53636 = c[0]; Value S44_53637 = c[1]; Value D11_53638 = c[2]; Value v_53639 = c[3]; 
(void)({ const Value t105663[] = {Value(34.0), Value(function(w7539, "", 2, {v_53639, S44_53637, p_53636, self}, 2))}; call(G.rowOf_175, undefined, t105663, uint32_t(2)); });
double k_53640 = (truthy(get(v_53639, NM(72), SITE(69536))) ? 1.0 : (truthy(get(v_53639, NM(220), SITE(69535))) ? ({ Value t105664 = get(v_53639, NM(1991), SITE(69532)); (num(t105664) / num(get(get(D11_53638, NM(1137), SITE(69533)), NM(2525), SITE(69534)))); }) : 0.0));
(void)({ const Value t105665[] = {Value(20.0), Value(function(w7540, "", 2, {Value(k_53640), p_53636, self}, 2))}; call(G.rowOf_175, undefined, t105665, uint32_t(2)); });
(void)({ const Value t105666 = p_53636; ({ const Value t105667[] = {get(v_53639, NM(1110), SITE(69537)), Value(38.0), Value(30.0), Value(29.0), TX(6528), TX(6526), made(SHAPE(1331), {Value(3.0), Value(60.0), Value(0.2)})}; invoke(t105666, NM(2739), SITE(69538), t105667, uint32_t(7)); }); });
(void)({ const Value t105668 = p_53636; ({ const Value t105669[] = {get(v_53639, NM(2740), SITE(69539)), Value(32.0), Value(55.0), Value(9.0), TX(6524)}; invoke(t105668, NM(39), SITE(69540), t105669, uint32_t(5)); }); });
(void)({ const Value t105670 = p_53636; ({ const Value t105671[] = {get(v_53639, NM(38), SITE(69541)), Value((-14.0)), Value(64.0), Value(27.0), ({ const Value t105672 = v_53639; ({ const Value t105673[] = {TX(6528), TX(6529)}; invoke(t105672, NM(190), SITE(69542), t105673, uint32_t(2)); }); }), TX(6526), made(SHAPE(1368), {Value(0.2)})}; invoke(t105670, NM(2739), SITE(69543), t105671, uint32_t(7)); }); });
return undefined;
}
// function 6598
Value w7584(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53808 = c.fn->held_()[0]; const Value S44_53806 = c.fn->held_()[1]; const Value p_53805 = c.fn->held_()[2];  Value i_53809 = c[0]; Value f3_53810 = c[1]; 
if (truthy(({ const Value t106169 = v_53808; ({ const Value t106170[] = {Value((num(f3_53810) * num(get(S44_53806, NM(130), SITE(69867)))))}; invoke(t106169, NM(66), SITE(69868), t106170, uint32_t(1)); }); }))) {
(void)({ const Value t106171 = self; ({ const Value t106172[] = {p_53805, f3_53810, (({ double t106174 = (num(f3_53810) * num(get(S44_53806, NM(130), SITE(69871)))); less(Value(t106174), get(S44_53806, NM(24), SITE(69872)), 3); }) ? TX(6620) : (({ double t106173 = (num(f3_53810) * num(get(S44_53806, NM(130), SITE(69869)))); (t106173 > (num(get(S44_53806, NM(24), SITE(69870))) * 0.78)); }) ? TX(6615) : TX(6618)))}; invoke(t106171, NM(1726), SITE(69873), t106172, uint32_t(3)); }); });
}
return undefined;
}
// function 7479
Value w7665(const Call& c) { Globals& G = *now_; (void)c;     Value n3_54273 = c[0]; 
return Value(Jround(num(({ const Value t107395[] = {n3_54273, Value(0.0), Value(255.0)}; call(G.clamp3_188, undefined, t107395, uint32_t(3)); }))));
}
// c2 11332
Value f8077(Value a2_56144, Value b_56145, double t_56146) { Globals& G = *now_; 
return ({ const Value t111265[] = {({ const Value t111266[] = {a2_56144, b_56145, Value(t_56146)}; call(G.I_443, undefined, t111266, uint32_t(3)); })}; call(G.N2_442, undefined, t111265, uint32_t(1)); });
}
// dim 11370
Value w8085(const Call& c) { (void)c;     Value P15_56172 = c[0]; 
return Value(!truthy(get(get(P15_56172, NM(171), SITE(73978)), NM(66), SITE(73979))));
}
// nose 11956
Value w8125(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56278 = c[0]; 
(void)({ Value t111769 = ({ const Value t111768[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_444, undefined, t111768, uint32_t(4)); }); f97(P15_56278, t111769, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t111770 = P15_56278; ({ const Value t111771[] = {({ const Value t111772[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov3_446, undefined, t111772, uint32_t(3)); }), Value(0.5), TX(129), Value(0.7)}; invoke(t111770, NM(128), SITE(74107), t111771, uint32_t(4)); }); });
(void)({ const Value t111773 = P15_56278; ({ const Value t111774[] = {TX(143), ({ const Value t111775[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_444, undefined, t111775, uint32_t(4)); })}; invoke(t111773, NM(133), SITE(74108), t111774, uint32_t(2)); }); });
Value d_56279 = ({ const Value t111776[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t111776, uint32_t(7)); });
(void)({ const Value t111777[] = {P15_56278, d_56279, Value(56.0), Value(69.0)}; call(G.hole_470, undefined, t111777, uint32_t(4)); });
(void)({ const Value t111778[] = {P15_56278, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(129), Value(0.8)}; call(G.slats_469, undefined, t111778, uint32_t(8)); });
(void)({ const Value t111779 = P15_56278; ({ const Value t111780[] = {d_56279, Value(1.1), TX(152), Value(0.8)}; invoke(t111779, NM(117), SITE(74109), t111780, uint32_t(4)); }); });
(void)({ const Value t111781[] = {P15_56278, ({ const Value t111782[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan_447, undefined, t111782, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole_470, undefined, t111781, uint32_t(4)); });
(void)({ const Value t111783 = P15_56278; ({ const Value t111784[] = {({ const Value t111785[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov3_446, undefined, t111785, uint32_t(4)); }), TX(70)}; invoke(t111783, NM(129), SITE(74110), t111784, uint32_t(2)); }); });
(void)f107(P15_56278, 70.0, 32.0, 3.5);
return undefined;
}
// back 12262
Value w8149(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56342 = c[0]; 
(void)({ const Value t112040[] = {P15_56342, TX(6997)}; call(G.line_468, undefined, t112040, uint32_t(2)); });
(void)({ const Value t112041 = P15_56342; ({ const Value t112042[] = {({ const Value t112043[] = {Value(63.0), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan_447, undefined, t112043, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t112041, NM(116), SITE(74194), t112042, uint32_t(3)); }); });
(void)({ const Value t112044[] = {P15_56342, listed({listed({Value(79.0), Value(62.0)}), listed({Value(91.0), Value(62.0)}), listed({Value(90.4), Value(98.0)}), listed({Value(80.0), Value(98.0)})}), TX(6998), Value(true), Value(1.4)}; call(G.lam_7231, undefined, t112044, uint32_t(5)); });
(void)({ const Value t112045 = P15_56342; ({ const Value t112046[] = {({ const Value t112047[] = {Value((-9.0)), Value(82.0), Value(9.0), Value(85.6), Value(1.4)}; call(G.bx3_445, undefined, t112047, uint32_t(5)); }), TX(119)}; invoke(t112045, NM(116), SITE(74195), t112046, uint32_t(2)); }); });
(void)({ const Value t112048 = P15_56342; ({ const Value t112049[] = {TX(287), ({ const Value t112050[] = {Value((-10.0)), Value(178.6), Value(10.0), Value(181.0), Value(1.0)}; call(G.bx3_445, undefined, t112050, uint32_t(5)); })}; invoke(t112048, NM(133), SITE(74196), t112049, uint32_t(2)); }); });
(void)({ const Value t112051 = P15_56342; ({ const Value t112052[] = {TX(6999), Value(0.8), TX(123), Value(0.5)}; invoke(t112051, NM(128), SITE(74197), t112052, uint32_t(4)); }); });
return undefined;
}
// back 13060
Value w8204(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56476 = c[0]; 
Value g_56477 = ({ const Value t113035[] = {Value(222.0), Value(88.0), Value(292.0), Value(82.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t113035, uint32_t(7)); });
(void)({ const Value t113036[] = {P15_56476, g_56477, Value(222.0), Value(294.0), Value(3.0)}; call(G.one_488, undefined, t113036, uint32_t(5)); });
(void)({ const Value t113037 = P15_56476; ({ const Value t113038[] = {TX(7054), Value(2.0), TX(70), Value(0.9)}; invoke(t113037, NM(117), SITE(74473), t113038, uint32_t(4)); }); });
(void)({ const Value t113039 = P15_56476; ({ const Value t113040[] = {({ const Value t113041[] = {Value((-98.0)), Value(74.0), Value(98.0), Value(206.0), Value(5.0)}; call(G.bx3_445, undefined, t113041, uint32_t(5)); }), Value(0.9), TX(123), Value(0.7)}; invoke(t113039, NM(117), SITE(74474), t113040, uint32_t(4)); }); });
(void)({ const Value t113042[] = {P15_56476, Value((-80.0)), Value(80.0), Value(156.0), Value(198.0), Value(7.0)}; call(G.vents_508, undefined, t113042, uint32_t(6)); });
(void)({ const Value t113043[] = {P15_56476, Value((-80.0)), Value(80.0), Value(82.0), Value(106.0), Value(4.0)}; call(G.vents_508, undefined, t113043, uint32_t(6)); });
(void)({ const Value t113044 = P15_56476; ({ const Value t113045[] = {TX(7055), Value(0.5), TX(123), Value(0.5)}; invoke(t113044, NM(117), SITE(74475), t113045, uint32_t(4)); }); });
(void)({ const Value t113046[] = {P15_56476, listed({listed({Value(104.0), Value(88.0)}), listed({Value(121.0), Value(88.0)}), listed({Value(121.0), Value(136.0)}), listed({Value(104.0), Value(136.0)})}), TX(7028), Value(true), Value(1.4), TX(119)}; call(G.lam_7231, undefined, t113046, uint32_t(6)); });
(void)({ const Value t113047[] = {P15_56476, Value(54.0), Value(74.0), TX(119), Value(126.0), Value(116.0), Value(0.0)}; call(G.bump_7234, undefined, t113047, uint32_t(7)); });
(void)({ const Value t113048[] = {P15_56476, Value(122.0), TX(121)}; call(G.plate_7235, undefined, t113048, uint32_t(3)); });
(void)({ const Value t113049 = P15_56476; ({ const Value t113050[] = {({ const Value t113051[] = {Value(102.0), Value(312.0), Value(109.0), Value(316.0), Value(1.0)}; call(G.bx3_445, undefined, t113051, uint32_t(5)); }), TX(59)}; invoke(t113049, NM(129), SITE(74476), t113050, uint32_t(2)); }); });
(void)({ const Value t113052[] = {P15_56476, Value(84.0), Value(100.0), Value(214.0), Value(322.0), Value(5.0)}; call(G.rungs_489, undefined, t113052, uint32_t(6)); });
(void)({ const Value t113053[] = {P15_56476, Value((-92.0)), Value(52.0), Value(5.0)}; call(G.pipe_460, undefined, t113053, uint32_t(4)); });
return undefined;
}
// back 13279
Value w8225(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56510 = c[0]; 
(void)({ const Value t113309[] = {P15_56510, TX(7063)}; call(G.line_468, undefined, t113309, uint32_t(2)); });
(void)({ const Value t113310[] = {P15_56510, listed({listed({Value(60.0), Value(64.0)}), listed({Value(73.0), Value(64.0)}), listed({Value(72.4), Value(96.0)}), listed({Value(61.0), Value(96.0)})}), TX(6948), Value(true), Value(2.4)}; call(G.lam_7231, undefined, t113310, uint32_t(5)); });
(void)({ const Value t113311 = P15_56510; ({ const Value t113312[] = {({ const Value t113313[] = {Value(66.0), Value(20.0), Value(88.0), Value(21.0), Value(3.0)}; call(G.pan_447, undefined, t113313, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t113311, NM(116), SITE(74549), t113312, uint32_t(3)); }); });
(void)({ const Value t113314[] = {P15_56510, Value(77.0)}; call(G.keip_516, undefined, t113314, uint32_t(2)); });
(void)({ const Value t113315 = P15_56510; ({ const Value t113316[] = {({ const Value t113317[] = {Value((-10.0)), Value(90.0), Value(10.0), Value(92.0), Value(0.8)}; call(G.bx3_445, undefined, t113317, uint32_t(5)); }), TX(119)}; invoke(t113315, NM(116), SITE(74550), t113316, uint32_t(2)); }); });
(void)({ const Value t113318 = P15_56510; ({ const Value t113319[] = {TX(287), ({ const Value t113320[] = {Value((-8.0)), Value(165.0), Value(8.0), Value(167.0), Value(0.8)}; call(G.bx3_445, undefined, t113320, uint32_t(5)); })}; invoke(t113318, NM(133), SITE(74551), t113319, uint32_t(2)); }); });
(void)({ const Value t113321 = P15_56510; ({ const Value t113322[] = {({ const Value t113323[] = {Value(50.0), Value(34.0), Value(62.0), Value(36.6), Value(1.0)}; call(G.bx3_445, undefined, t113323, uint32_t(5)); }), TX(6947)}; invoke(t113321, NM(129), SITE(74552), t113322, uint32_t(2)); }); });
return undefined;
}
// lid 14107
Value w8281(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56647 = c[0]; 
(void)({ const Value t114012 = P15_56647; ({ const Value t114013[] = {({ const Value t114014[] = {Value((-101.0)), Value(224.0), Value(101.0), Value(262.0)}; call(G.bx3_445, undefined, t114014, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t114012, NM(116), SITE(74754), t114013, uint32_t(3)); }); });
return undefined;
}
// nose 14509
Value w8317(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56735 = c[0]; 
(void)({ const Value t114403 = P15_56735; ({ const Value t114404[] = {({ const Value t114405[] = {Value((-127.5)), Value(128.0), Value(127.5), Value(405.0)}; call(G.bx3_445, undefined, t114405, uint32_t(4)); }), TX(70), Value(0.3)}; invoke(t114403, NM(116), SITE(74878), t114404, uint32_t(3)); }); });
(void)f130(P15_56735, made(SHAPE(1434), {Value(124.0), Value(42.0), Value(386.0), TX(9), TX(165), listed({Value(220.0), Value(110.0), Value(326.0), Value(106.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(120.0), Value(196.0), Value(74.0), Value(84.0), Value(6.0)}), TX(129), listed({Value(42.0), Value(106.0), TX(129)}), ({ const Value t114406[] = {Value(70.0), Value(116.0), Value(66.0), Value(90.0), Value(3.0)}; call(G.pair_530, undefined, t114406, uint32_t(5)); }), Value(1.0)}));
for (Walk t114407(listed({Value(30.0), Value(60.0), Value(90.0)})); t114407.next();) { Value x_56736 = t114407.now();
(void)({ const Value t114408 = P15_56735; ({ const Value t114409[] = {({ const Value t114410[] = {Value((num(x_56736) - 5.0)), Value(374.0), add(x_56736, Value(5.0)), Value(378.0), Value(1.4)}; call(G.bx3_445, undefined, t114410, uint32_t(5)); }), TX(149)}; invoke(t114408, NM(129), SITE(74879), t114409, uint32_t(2)); }); });
}
return undefined;
}
// function 20041
Value w8612(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_57886 = c.fn->held_()[0]; const Value bare6_57887 = c.fn->held_()[1];   
return ({ const Value t121348[] = {S44_57886, bare6_57887}; call(G.side2_661, undefined, t121348, uint32_t(2)); });
}
// function 23763
Value w8633(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_57964 = c.fn->held_()[0];  Value s2_57965 = c[0]; 
bool beside8_57966 = equal(element(s2_57965, 0.0), TX(252));
if (beside8_57966) {
(void)(s2_57965 = ({ const Value t121535 = s2_57965; ({ const Value t121536[] = {Value(1.0)}; invoke(t121535, NM(74), SITE(77490), t121536, uint32_t(1)); }); }));
}
Value m3_57967 = ({ const Value t121537 = s2_57965; ({ const Value t121538[] = {regex(TX(8165), "")}; invoke(t121537, NM(309), SITE(77491), t121538, uint32_t(1)); }); });
if (!truthy(m3_57967)) {
throw Thrown{({ const Value t121539[] = {add(TX(8166), ({ const Value t121540 = s2_57965; ({ const Value t121541[] = {Value(0.0), Value(60.0)}; invoke(t121540, NM(74), SITE(77493), t121541, uint32_t(2)); }); }))}; call(global(NM(1611), SITE(77492)), undefined, t121539, uint32_t(1)); })};
}
Value p_57968 = construct(global(NM(274), SITE(77494)), nullptr, uint32_t(0)); double n3_57969 = ({ const double t121542 = num(element(m3_57967, 6.0)); truthy(t121542) ? t121542 : 1.0; }); Value B14_57970 = listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))}); Value P15_57971 = Value(array());
Box* ox_57972 = box(Value(0.0)); Box* oy_57973 = box(Value(0.0));
Value q2_57975 = made(SHAPE(36), {Value(function(w8635, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(ox_57972), 0), Value(reinterpret_cast<uint64_t>(oy_57973), 0), p_57968, B14_57970, P15_57971}, 0)), Value(function(w8636, "lineTo", 2, {Value(reinterpret_cast<uint64_t>(ox_57972), 0), Value(reinterpret_cast<uint64_t>(oy_57973), 0), p_57968, B14_57970, P15_57971}, 0)), Value(function(w8637, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(ox_57972), 0), Value(reinterpret_cast<uint64_t>(oy_57973), 0), p_57968, B14_57970, P15_57971}, 0)), Value(function(w8638, "closePath", 0, {p_57968}, 0)), Value(function(w8639, "arc", 6, {Value(reinterpret_cast<uint64_t>(ox_57972), 0), Value(reinterpret_cast<uint64_t>(oy_57973), 0), p_57968, B14_57970, P15_57971}, 0))});
{ double i_58007 = 0.0;
for (; (i_58007 < n3_57969); (i_58007 = (i_58007 + 1.0))) {
{
(void)(ox_57972->v = Value(({ double t121545 = i_58007; (t121545 * ({ const double t121544 = num(element(m3_57967, 7.0)); truthy(t121544) ? t121544 : 0.0; })); })));
(void)(oy_57973->v = Value(({ double t121547 = i_58007; (t121547 * ({ const double t121546 = num(element(m3_57967, 8.0)); truthy(t121546) ? t121546 : 0.0; })); })));
(void)f239(q2_57975, element(m3_57967, 9.0), ax2_57964, undefined);
}
} }
double w_57976 = ({ const double t121548 = num(element(m3_57967, 4.0)); truthy(t121548) ? t121548 : 0.0; }); double t_57977 = (({ double t121550 = ({ const double t121549 = num(element(m3_57967, 3.0)); truthy(t121549) ? t121549 : 0.0; }); (t121550 * G.TAU6_678); }) / 360.0); Value U2_57978 = listed({Value((-std::sin(t_57977))), Value(std::cos(t_57977))}); Value H7_57979 = ({ const Value t121551 = P15_57971; ({ const Value t121552[] = {Value(function(w8640, "", 1, {U2_57978}, 2))}; invoke(t121551, NM(16), SITE(77495), t121552, uint32_t(1)); }); }); double h0_57980 = num(({ const Value t121553 = global(NM(14), SITE(77496)); ({ Arr* t121554 = array(1); spread(t121554, H7_57979); const Value t121554r = invoke(t121553, NM(134), SITE(77497), t121554->a, uint32_t(t121554->n)); keep(t121554); t121554r; }); })); double h1_57981 = num(({ const Value t121555 = global(NM(14), SITE(77498)); ({ Arr* t121556 = array(1); spread(t121556, H7_57979); const Value t121556r = invoke(t121555, NM(130), SITE(77499), t121556->a, uint32_t(t121556->n)); keep(t121556); t121556r; }); })); Value a2_57982 = element(P15_57971, 0.0); Value b_57983 = element(P15_57971, ({ double t121557 = (num(lengthOf(P15_57971, SITE(77500))) - 1.0); Jmin(t121557, Jmax(1.0, (Jround((num(lengthOf(P15_57971, SITE(77501))) / n3_57969)) - 1.0))); })); double l_57984 = ({ const double t121561 = ({ double t121560 = ({ Value t121558 = element(b_57983, 0.0); (num(t121558) - num(element(a2_57982, 0.0))); }); Jhypot(t121560, ({ Value t121559 = element(b_57983, 1.0); (num(t121559) - num(element(a2_57982, 1.0))); })); }); truthy(t121561) ? t121561 : 1.0; });
double nx_57985 = ((-({ Value t121562 = element(b_57983, 1.0); (num(t121562) - num(element(a2_57982, 1.0))); })) / l_57984); double ny_57986 = (({ Value t121563 = element(b_57983, 0.0); (num(t121563) - num(element(a2_57982, 0.0))); }) / l_57984);
if (((ny_57986 < (-0.05)) || ((std::fabs(ny_57986) <= 0.05) && (nx_57985 > 0.0)))) {
{
(void)(nx_57985 = (-nx_57985));
(void)(ny_57986 = (-ny_57986));
}
}
return made(SHAPE(1451), {p_57968, Value(w_57976), Value(equal(element(m3_57967, 5.0), TX(246))), Value((equal(element(m3_57967, 1.0), TX(2)) ? 1.0 : num(element(m3_57967, 1.0)))), element(m3_57967, 2.0), (truthy(t_57977) ? listed({Value((num(element(U2_57978, 0.0)) * h1_57981)), Value((num(element(U2_57978, 1.0)) * h1_57981))}) : listed({Value(0.0), element(B14_57970, 3.0)})), (truthy(t_57977) ? listed({Value((num(element(U2_57978, 0.0)) * h0_57980)), Value((num(element(U2_57978, 1.0)) * h0_57980))}) : listed({Value(0.0), element(B14_57970, 1.0)})), listed({Value(nx_57985), Value(ny_57986)}), P15_57971, B14_57970, Value(beside8_57966)});
}
// function 27365
Value w8799(const Call& c) { (void)c;     Value t_58585 = c[0]; 
(void)(t_58585 = ({ const Value t125859 = t_58585; invoke(t125859, NM(328), SITE(79015), nullptr, uint32_t(0)); }));
if (equal(t_58585, TX(8887))) {
return made(SHAPE(1462), {Value(true)});
}
Value m3_58586 = ({ const Value t125860 = regex(TX(8888), ""); ({ const Value t125861[] = {t_58585}; invoke(t125860, NM(553), SITE(79016), t125861, uint32_t(1)); }); });
if (!truthy(m3_58586)) {
throw Thrown{({ const Value t125862[] = {add(TX(8889), t_58585)}; call(global(NM(1611), SITE(79017)), undefined, t125862, uint32_t(1)); })};
}
const Value t125863 = listOf(m3_58586); Value where_58587 = element(t125863, 1.0); Value lamp8_58588 = element(t125863, 2.0); Value what_58589 = element(t125863, 3.0); Value w_58590 = element(t125863, 4.0); Value side8_58591 = element(t125863, 5.0); Value rest5_58592 = element(t125863, 6.0);
return made(SHAPE(1463), {where_58587, Value(!!truthy(lamp8_58588)), what_58589, Value(({ const double t125864 = num(w_58590); truthy(t125864) ? t125864 : 0.0; })), Value(!!truthy(side8_58591)), ({ const Value t125867 = ({ const Value t125865 = rest5_58592; ({ const Value t125866[] = {TX(8890)}; invoke(t125865, NM(20), SITE(79018), t125866, uint32_t(1)); }); }); ({ const Value t125868[] = {Value(function(w8800, "", 1, {where_58587, lamp8_58588, w_58590}, 2))}; invoke(t125867, NM(16), SITE(79019), t125868, uint32_t(1)); }); })});
}
// draw 28196
Value w8841(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58764 = c[0]; 
(void)({ const Value t126558[] = {P15_58764, ({ const Value t126559[] = {TX(8981)}; call(G.run2_740, undefined, t126559, uint32_t(1)); }), Value(1.2), listed({Value(196.0), Value(202.0), Value(205.0)}), Value(0.5)}; call(G.tube4_756, undefined, t126558, uint32_t(5)); });
(void)({ const Value t126560 = P15_58764; ({ const Value t126561[] = {({ const Value t126562[] = {Value(46.4), Value((-6.8)), Value(1.4)}; call(G.ov4_741, undefined, t126562, uint32_t(3)); }), listed({Value(204.0), Value(209.0), Value(211.0)})}; invoke(t126560, NM(129), SITE(79281), t126561, uint32_t(2)); }); });
(void)({ const Value t126563[] = {P15_58764, TX(8982), Value(2.6), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.2)}; call(G.tube4_756, undefined, t126563, uint32_t(5)); });
(void)({ const Value t126564 = P15_58764; ({ const Value t126565[] = {({ const Value t126566[] = {Value(20.4), Value((-6.6)), Value(4.4), Value(8.0), Value(1.2)}; call(G.box4_742, undefined, t126566, uint32_t(5)); }), listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t126564, NM(129), SITE(79282), t126565, uint32_t(2)); }); });
(void)({ const Value t126567 = P15_58764; ({ const Value t126568[] = {({ const Value t126569[] = {Value(20.4), Value((-6.6)), Value(4.4), Value(8.0), Value(1.2)}; call(G.box4_742, undefined, t126569, uint32_t(5)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t126567, NM(128), SITE(79283), t126568, uint32_t(4)); }); });
(void)({ const Value t126570[] = {P15_58764, TX(8983), Value(4.5), TX(70), Value(0.14)}; call(G.tube4_756, undefined, t126570, uint32_t(5)); });
{ double i_58765 = 0.0;
for (; (i_58765 < 8.0); (i_58765 = (i_58765 + 1.0))) {
(void)({ const Value t126572 = P15_58764; ({ const Value t126573[] = {glue({TX(89), Value((28.0 + (i_58765 * 1.9))), TX(1), ({ const Value t126574[] = {Value(((-2.9) - (i_58765 * 0.61)))}; call(G.R2_778, undefined, t126574, uint32_t(1)); }), TX(69), Value((27.0 + (i_58765 * 1.9))), TX(1), ({ const Value t126575[] = {Value(((-6.4) - (i_58765 * 0.61)))}; call(G.R2_778, undefined, t126575, uint32_t(1)); })}), Value(0.25), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.8)}; invoke(t126572, NM(128), SITE(79284), t126573, uint32_t(4)); }); });
} }
return undefined;
}
// function 28244
Value w8845(const Call& c) { (void)c;   const Value w_58790 = c.fn->held_()[0]; const Value p_58784 = c.fn->held_()[1];  Value j_58791 = c[0]; 
return Value((Jround((num(({ const Value t126611 = w_58790; ({ const Value t126612[] = {Value(function(w8846, "", 3, {p_58784, j_58791}, 2)), Value(0.0)}; invoke(t126611, NM(132), SITE(79301), t126612, uint32_t(2)); }); })) * 10.0)) / 10.0));
}
// H7 31927
Value f9017(double k_59776) { 
return glue({TX(89), Value(((-9.6) * k_59776)), TX(1), Value((65.4 + ((k_59776 - 1.0) * 4.0))), TX(124), Value(((-3.0) * k_59776)), TX(1), Value((66.4 + ((k_59776 - 1.0) * 4.0))), TX(67), Value((3.0 * k_59776)), TX(1), Value((66.4 + ((k_59776 - 1.0) * 4.0))), TX(67), Value((9.6 * k_59776)), TX(1), Value((65.4 + ((k_59776 - 1.0) * 4.0))), TX(124), Value((10.6 * k_59776)), TX(1), Value(64.6), TX(67), Value((9.8 * k_59776)), TX(10273), Value((8.4 * k_59776)), TX(10274), Value((6.0 * k_59776)), TX(10275), Value((3.0 * k_59776)), TX(1), Value((52.6 - ((k_59776 - 1.0) * 6.0))), TX(160), Value((50.4 - ((k_59776 - 1.0) * 12.0))), TX(124), Value(((-3.0) * k_59776)), TX(1), Value((52.6 - ((k_59776 - 1.0) * 6.0))), TX(67), Value(((-6.0) * k_59776)), TX(10275), Value(((-8.4) * k_59776)), TX(10274), Value(((-9.8) * k_59776)), TX(10273), Value(((-10.6) * k_59776)), TX(1), Value(64.6), TX(67), Value(((-9.6) * k_59776)), TX(1), Value((65.4 + ((k_59776 - 1.0) * 4.0))), TX(91)});
}
// bonnet 34987
Value w9122(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60528 = c[0]; 
for (Walk t138440(listed({Value(1.0), Value((-1.0))})); t138440.next();) { Value s2_60530 = t138440.now();
{
(void)({ const Value t138441[] = {P15_60528, Value((num(s2_60530) * 14.0)), Value((-15.0)), Value((num(s2_60530) * 34.0)), Value((-14.2)), Value(2.4)}; call(G.rod2_917, undefined, t138441, uint32_t(6)); });
(void)({ const Value t138442[] = {P15_60528, Value((num(s2_60530) * 15.0)), Value((-21.0)), Value((num(s2_60530) * 34.0)), Value((-25.0)), Value(1.1)}; call(G.rod2_917, undefined, t138442, uint32_t(6)); });
Value T6_60531 = ({ const Value t138443[] = {glue({Value((num(s2_60530) * 33.0)), TX(11305), Value((num(s2_60530) * 33.0)), TX(11306), Value((num(s2_60530) * 34.4)), TX(8771), Value((num(s2_60530) * 47.0)), TX(8771), Value((num(s2_60530) * 48.4)), TX(11306), Value((num(s2_60530) * 48.4)), TX(11307)})}; call(G.shut_739, undefined, t138443, uint32_t(1)); });
(void)({ const Value t138444 = P15_60528; ({ const Value t138445[] = {T6_60531, TX(154)}; invoke(t138444, NM(116), SITE(83805), t138445, uint32_t(2)); }); });
(void)({ const Value t138446 = P15_60528; ({ const Value t138447[] = {T6_60531, Value((-44.0)), Value((-6.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t138446, NM(127), SITE(83806), t138447, uint32_t(4)); }); });
{ double y_60532 = (-42.0);
for (; (y_60532 < (-7.0)); (void)(y_60532 = (y_60532 + 2.6))) {
for (Walk t138449(listed({Value(35.4), Value(40.4)})); t138449.next();) { Value x_60533 = t138449.now();
(void)({ const Value t138450 = P15_60528; ({ const Value t138451[] = {glue({TX(89), Value((num(s2_60530) * num(x_60533))), TX(1), Value(y_60532), TX(2725), Value((num(s2_60530) * 2.5)), TX(11308), Value((num(s2_60530) * 2.5))}), Value(0.5), TX(70), Value(0.7)}; invoke(t138450, NM(117), SITE(83807), t138451, uint32_t(4)); }); });
}
} }
}
}
Value N8_60529 = ({ const Value t138452[] = {TX(11309)}; call(G.half_737, undefined, t138452, uint32_t(1)); });
(void)({ const Value t138453 = P15_60528; ({ const Value t138454[] = {N8_60529, TX(120)}; invoke(t138453, NM(116), SITE(83808), t138454, uint32_t(2)); }); });
(void)({ const Value t138455 = P15_60528; ({ const Value t138456[] = {N8_60529, Value((-26.0)), Value((-8.9)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.28)})})}; invoke(t138455, NM(127), SITE(83809), t138456, uint32_t(4)); }); });
(void)({ const Value t138457 = P15_60528; ({ const Value t138458[] = {N8_60529, Value((-26.0)), Value(26.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.28), TX(92), Value(0.1)}), listed({Value(0.5), TX(92), Value(0.0)}), listed({Value(0.72), TX(92), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.45)})})}; invoke(t138457, NM(131), SITE(83810), t138458, uint32_t(4)); }); });
(void)({ const Value t138459 = P15_60528; ({ const Value t138460[] = {({ const Value t138461[] = {TX(11310)}; call(G.half_737, undefined, t138461, uint32_t(1)); }), ({ const Value t138462[] = {P15_60528}; call(G.T44_916, undefined, t138462, uint32_t(1)); })}; invoke(t138459, NM(116), SITE(83811), t138460, uint32_t(2)); }); });
(void)({ const Value t138463 = P15_60528; ({ const Value t138464[] = {({ const Value t138465[] = {TX(11310)}; call(G.half_737, undefined, t138465, uint32_t(1)); }), Value((-30.0)), Value((-9.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t138463, NM(127), SITE(83812), t138464, uint32_t(4)); }); });
(void)({ const Value t138466 = P15_60528; ({ const Value t138467[] = {({ const Value t138468[] = {TX(11311)}; call(G.shut_739, undefined, t138468, uint32_t(1)); }), TX(70)}; invoke(t138466, NM(116), SITE(83813), t138467, uint32_t(2)); }); });
(void)({ const Value t138469 = P15_60528; ({ const Value t138470[] = {({ const Value t138471[] = {TX(11312)}; call(G.run2_740, undefined, t138471, uint32_t(1)); }), Value(0.35), TX(70), Value(0.5)}; invoke(t138469, NM(117), SITE(83814), t138470, uint32_t(4)); }); });
return undefined;
}
// draw 35156
Value w9147(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60682 = c[0]; Value L5_60683 = c[1]; Value X_60684 = c[2]; 
const Value t138794 = listOf(({ const Value t138793[] = {P15_60682, L5_60683, X_60684, made(SHAPE(1477), {Value(0.78), Value(0.66), Value(12.0), Value(14.0), Value(4.0)})}; call(G.gap_926, undefined, t138793, uint32_t(4)); })); Value x_60685 = element(t138794, 0.0); Value y_60686 = element(t138794, 1.0);
(void)({ const Value t138795[] = {P15_60682, ({ const Value t138796[] = {Value((num(x_60685) * 0.8)), Value(0.0), Value((num(x_60685) * 0.62)), y_60686}; call(G.between_937, undefined, t138796, uint32_t(4)); }), Value(0.0), y_60686, Value(0.05)}; call(G.raise_929, undefined, t138795, uint32_t(5)); });
(void)({ const Value t138797[] = {P15_60682, ({ const Value t138798[] = {Value((num(x_60685) * 0.8)), Value(0.0), Value((num(x_60685) * 0.62)), y_60686, Value((-2.0))}; call(G.two3_935, undefined, t138798, uint32_t(5)); }), Value(0.46), Value(1.5)}; call(G.fold_928, undefined, t138797, uint32_t(4)); });
(void)({ const Value t138799[] = {P15_60682, ({ const Value t138800[] = {Value((num(x_60685) * 0.86)), Value(0.0), Value((num(x_60685) * 0.68)), y_60686, Value((-2.0))}; call(G.two3_935, undefined, t138800, uint32_t(5)); }), Value(1.8), Value(0.14)}; call(G.dim2_925, undefined, t138799, uint32_t(4)); });
(void)({ const Value t138801[] = {P15_60682, ({ const Value t138802[] = {Value((num(x_60685) * 1.32)), Value(0.0), Value((num(x_60685) * 1.24)), Value((num(y_60686) - 6.0)), Value(3.0)}; call(G.two3_935, undefined, t138802, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_928, undefined, t138801, uint32_t(4)); });
(void)({ const Value t138803[] = {P15_60682, Value((num(x_60685) * 1.36)), Value((num(x_60685) * 1.3)), Value(0.0), add(L5_60683, Value(20.0)), Value(1.0), Value(26.0), made(SHAPE(1473), {Value(3.0)})}; call(G.wing2_924, undefined, t138803, uint32_t(8)); });
(void)({ const Value t138804[] = {P15_60682, Value((num(x_60685) * 0.34)), Value(3.0)}; call(G.jets_934, undefined, t138804, uint32_t(3)); });
return undefined;
}
// door 35986
Value w9269(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61293 = c[0]; 
(void)({ const Value t140174 = D11_61293; ({ const Value t140175[] = {TX(11344), Value(0.4), TX(70), Value(0.7)}; invoke(t140174, NM(117), SITE(84360), t140175, uint32_t(4)); }); });
Value I2_61294 = TX(11359);
(void)({ const Value t140176 = D11_61293; ({ const Value t140177[] = {I2_61294, listed({Value(64.0), Value(68.0), Value(74.0)})}; invoke(t140176, NM(116), SITE(84361), t140177, uint32_t(2)); }); });
(void)({ const Value t140178 = D11_61293; ({ const Value t140179[] = {I2_61294, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.08)})})}; invoke(t140178, NM(127), SITE(84362), t140179, uint32_t(2)); }); });
(void)({ const Value t140180 = D11_61293; ({ const Value t140181[] = {I2_61294, Value(0.4), TX(70), Value(0.7)}; invoke(t140180, NM(48), SITE(84363), t140181, uint32_t(4)); }); });
(void)({ const Value t140182 = D11_61293; ({ const Value t140183[] = {({ const Value t140184 = D11_61293; ({ const Value t140185[] = {Value(14.0), Value(8.6), Value(25.0), Value(13.8), Value(2.5)}; invoke(t140184, NM(476), SITE(84364), t140185, uint32_t(5)); }); }), TX(70)}; invoke(t140182, NM(116), SITE(84365), t140183, uint32_t(2)); }); });
(void)({ const Value t140186 = D11_61293; ({ const Value t140187[] = {({ const Value t140188 = D11_61293; ({ const Value t140189[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.2), Value(1.1)}; invoke(t140188, NM(476), SITE(84366), t140189, uint32_t(5)); }); }), TX(152), Value(1.0), Value(1.2)}; invoke(t140186, NM(116), SITE(84367), t140187, uint32_t(4)); }); });
(void)({ const Value t140190 = D11_61293; ({ const Value t140191[] = {TX(11360), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t140190, NM(116), SITE(84368), t140191, uint32_t(4)); }); });
(void)({ const Value t140192 = D11_61293; ({ const Value t140193[] = {TX(11361), Value(0.6), listed({Value(106.0), Value(111.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t140192, NM(117), SITE(84369), t140193, uint32_t(5)); }); });
(void)({ const Value t140194 = D11_61293; ({ const Value t140195[] = {({ const Value t140196 = D11_61293; ({ const Value t140197[] = {Value(22.0), Value(20.0), Value(44.0), Value(22.6), Value(1.2)}; invoke(t140196, NM(476), SITE(84370), t140197, uint32_t(5)); }); }), TX(70), Value(0.9), Value(5.4)}; invoke(t140194, NM(116), SITE(84371), t140195, uint32_t(4)); }); });
(void)({ const Value t140198[] = {D11_61293, Value(4.0), Value(32.0), Value(6.0)}; call(G.speaker_952, undefined, t140198, uint32_t(4)); });
return undefined;
}
// door 36527
Value w9299(const Call& c) { (void)c;     Value D11_61378 = c[0]; 
(void)({ const Value t140814 = D11_61378; ({ const Value t140815[] = {({ const Value t140816 = D11_61378; ({ const Value t140817[] = {Value(0.0), Value(60.0)}; invoke(t140816, NM(1266), SITE(84661), t140817, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.74)}), listed({Value(0.6), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.06)})})}; invoke(t140814, NM(127), SITE(84662), t140815, uint32_t(2)); }); });
(void)({ const Value t140818 = D11_61378; ({ const Value t140819[] = {TX(11463), Value(0.4), TX(70), Value(0.7)}; invoke(t140818, NM(117), SITE(84663), t140819, uint32_t(4)); }); });
(void)({ const Value t140820 = D11_61378; ({ const Value t140821[] = {TX(11464), Value(0.4), TX(70), Value(0.7)}; invoke(t140820, NM(117), SITE(84664), t140821, uint32_t(4)); }); });
(void)({ const Value t140822 = D11_61378; ({ const Value t140823[] = {TX(11465), Value(0.25), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.4)}; invoke(t140822, NM(117), SITE(84665), t140823, uint32_t(4)); }); });
{ double b_61379 = 2.0;
for (; (b_61379 < 60.0); (void)(b_61379 = (b_61379 + 5.0))) {
(void)({ const Value t140825 = D11_61378; ({ const Value t140826[] = {({ const Value t140827 = D11_61378; ({ const Value t140828[] = {Value(b_61379), Value(1.5), Value(0.5)}; invoke(t140827, NM(15), SITE(84666), t140828, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t140825, NM(116), SITE(84667), t140826, uint32_t(2)); }); });
} }
{ double h4_61380 = 6.0;
for (; (h4_61380 < 44.0); (void)(h4_61380 = (h4_61380 + 5.0))) {
{
(void)({ const Value t140830 = D11_61378; ({ const Value t140831[] = {({ const Value t140832 = D11_61378; ({ const Value t140833[] = {Value(22.4), Value(h4_61380), Value(0.5)}; invoke(t140832, NM(15), SITE(84668), t140833, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t140830, NM(116), SITE(84669), t140831, uint32_t(2)); }); });
(void)({ const Value t140834 = D11_61378; ({ const Value t140835[] = {({ const Value t140836 = D11_61378; ({ const Value t140837[] = {Value(2.0), Value(h4_61380), Value(0.5)}; invoke(t140836, NM(15), SITE(84670), t140837, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t140834, NM(116), SITE(84671), t140835, uint32_t(2)); }); });
}
} }
(void)({ const Value t140838 = D11_61378; ({ const Value t140839[] = {({ const Value t140840 = D11_61378; ({ const Value t140841[] = {Value(9.0), Value(6.4), Value(18.0), Value(10.0), Value(1.0)}; invoke(t140840, NM(476), SITE(84672), t140841, uint32_t(5)); }); }), TX(70)}; invoke(t140838, NM(116), SITE(84673), t140839, uint32_t(2)); }); });
(void)({ const Value t140842 = D11_61378; ({ const Value t140843[] = {TX(11466), Value(1.1), TX(59), Value(0.9), Value(2.0)}; invoke(t140842, NM(117), SITE(84674), t140843, uint32_t(5)); }); });
return undefined;
}
// tube8 36601
Value f9309(Value t_61415, double w_61416, Value P15_61412, Value D11_61411) { 
(void)({ const Value t140965 = P15_61412; ({ const Value t140966[] = {({ const Value t140967 = D11_61411; ({ const Value t140968[] = {t_61415, Value(false)}; invoke(t140967, NM(124), SITE(84734), t140968, uint32_t(2)); }); }), Value((w_61416 + 0.6)), TX(70), Value(0.35)}; invoke(t140965, NM(117), SITE(84735), t140966, uint32_t(4)); }); });
(void)({ const Value t140969 = P15_61412; ({ const Value t140970[] = {({ const Value t140971 = D11_61411; ({ const Value t140972[] = {t_61415, Value(false)}; invoke(t140971, NM(124), SITE(84736), t140972, uint32_t(2)); }); }), Value(w_61416), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t140969, NM(117), SITE(84737), t140970, uint32_t(4)); }); });
(void)({ const Value t140973 = P15_61412; ({ const Value t140974[] = {({ const Value t140975 = D11_61411; ({ const Value t140976[] = {t_61415, Value(false)}; invoke(t140975, NM(124), SITE(84738), t140976, uint32_t(2)); }); }), Value((w_61416 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t140973, NM(117), SITE(84739), t140974, uint32_t(4)); }); });
(void)({ const Value t140977 = P15_61412; ({ const Value t140978[] = {({ const Value t140979 = D11_61411; ({ const Value t140980[] = {t_61415, Value(false)}; invoke(t140979, NM(124), SITE(84740), t140980, uint32_t(2)); }); }), Value((w_61416 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t140977, NM(117), SITE(84741), t140978, uint32_t(4)); }); });
return undefined;
}
// script 37655
Value w9390(const Call& c) { (void)c;     Value t_61688 = c[0]; 
{ double i_61689 = 0.0;
for (; ({ double t142061 = i_61689; less(Value(t142061), lengthOf(t_61688, SITE(85277)), 0); }); (i_61689 = (i_61689 + 1.0))) {
{
Value c2_61690 = ({ const Value t142062 = t_61688; ({ const Value t142063[] = {Value(i_61689)}; invoke(t142062, NM(513), SITE(85278), t142063, uint32_t(1)); }); });
if ((less(c2_61690, Value(1536.0), 3) && less(c2_61690, Value(1792.0), 0))) {
return TX(11592);
}
if ((less(c2_61690, Value(2304.0), 3) && less(c2_61690, Value(2432.0), 0))) {
return TX(11593);
}
if ((less(c2_61690, Value(3584.0), 3) && less(c2_61690, Value(3712.0), 0))) {
return TX(1274);
}
if ((less(c2_61690, Value(4096.0), 3) && less(c2_61690, Value(4256.0), 0))) {
return TX(11594);
}
if ((less(c2_61690, Value(6016.0), 3) && less(c2_61690, Value(6144.0), 0))) {
return TX(762);
}
}
} }
return TX(2);
}
// high 38656
Value w9471(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61969 = c[0]; 
return add(({ const Value t142535 = self; ({ const Value t142536[] = {get(get(self, NM(81), SITE(85636)), NM(876), SITE(85637)), X_61969}; invoke(t142535, NM(2910), SITE(85638), t142536, uint32_t(2)); }); }), Value(0.12));
}
// still3 39365
Value w9541(const Call& c) { Globals& G = *now_; (void)c;     Value v_62311 = c[0]; 
Value was_62312 = G.quiet2_1145;
(void)(G.quiet2_1145 = v_62311);
return was_62312;
}
// grown2 39370
Value w9542(const Call& c) { Globals& G = *now_; (void)c;     Value c2_62313 = c[0]; Value x_62314 = c[1]; Value y_62315 = c[2]; Value T6_62316 = c[3]; Value l_62317 = c[4]; 
if (!truthy(G.plant_1146)) {
return undefined;
}
double w_62318 = 0.12;
for (Walk t143055(l_62317); t143055.next();) { Value p_62319 = t143055.now();
{
double e_62320 = std::fabs(num(element(p_62319, 0.0)));
if ((e_62320 > w_62318)) {
(void)(w_62318 = e_62320);
}
}
}
(void)({ const Value t143056[] = {c2_62313, Value((num(x_62314) - (w_62318 * num(T6_62316)))), Value((num(y_62315) - num(T6_62316))), add(x_62314, Value((w_62318 * num(T6_62316)))), add(y_62315, Value((0.02 * num(T6_62316))))}; call(G.plant_1146, undefined, t143056, uint32_t(5)); });
return undefined;
}
// ground 40155
Value w9572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62461 = c[0]; Value z_62462 = c[1]; Value h4_62463 = c[2]; 
if (((({ Value t143285 = get(self, NM(60), SITE(86263)); equal(t143285, ({ 0.0; undefined; })); }) || less(X_62461, get(self, NM(60), SITE(86264)), 0)) || less(X_62461, get(self, NM(129), SITE(86265)), 1))) {
(void)({ const Value t143286 = self; ({ const Value t143287[] = {X_62461, X_62461}; invoke(t143286, NM(100), SITE(86266), t143287, uint32_t(2)); }); });
}
for (Walk t143288(get(self, NM(117), SITE(86267))); t143288.next();) { Value b_62464 = t143288.now();
{
double a2_62465 = ({ double t143289 = std::fabs((num(X_62461) - num(get(b_62464, NM(103), SITE(86268))))); (t143289 / num(get(b_62464, NM(295), SITE(86269)))); });
if (({ double t143291 = (a2_62465 * num(get(b_62464, NM(295), SITE(86270)))); less(Value(t143291), ({ const Value t143290[] = {b_62464}; call(G.wide_1176, undefined, t143290, uint32_t(1)); }), 1); })) {
continue;
}
double q2_62466 = (1.0 - num(({ const Value t143292[] = {Value(a2_62465), Value(1.0), Value(1.6)}; call(G.ease_267, undefined, t143292, uint32_t(3)); }))); Value S44_62467 = ({ const Value t143293 = self; ({ const Value t143294[] = {b_62464, X_62461}; invoke(t143293, NM(625), SITE(86271), t143294, uint32_t(2)); }); }); Value n3_62468 = (truthy(S44_62467) ? element(S44_62467, 0.0) : (truthy(get(get(b_62464, NM(152), SITE(86274)), NM(617), SITE(86275))) ? element(({ const Value t143295 = self; ({ const Value t143296[] = {b_62464, X_62461, Value(true)}; invoke(t143295, NM(625), SITE(86272), t143296, uint32_t(3)); }); }), 0.0) : get(b_62464, NM(58), SITE(86273)))); Value F6_62469 = (truthy(S44_62467) ? element(S44_62467, 1.0) : n3_62468); Value L5_62470 = get(b_62464, NM(207), SITE(86276));
if (truthy(({ const Value t143298 = ({ const Value t143297 = S44_62467; !truthy(t143297) ? t143297 : Value(less(z_62462, n3_62468, 3)); }); !truthy(t143298) ? t143298 : Value(less(z_62462, F6_62469, 2)); }))) {
{
(void)(h4_62463 = Value(({ double t143300 = ({ Value t143299 = h4_62463; Jmax(num(t143299), (num(L5_62470) - 9.0)); }); Jmin(t143300, (num(L5_62470) - 1.5)); })));
continue;
}
}
if ((!truthy(get(get(b_62464, NM(152), SITE(86277)), NM(617), SITE(86278))) && !equal(get(b_62464, NM(83), SITE(86279)), TX(2273)))) {
{
double u_62473 = ({ double t143301 = (num(X_62461) - num(get(b_62464, NM(103), SITE(86280)))); (t143301 / num(get(b_62464, NM(295), SITE(86281)))); }); double v_62474 = ({ double t143302 = std::log((num(z_62462) / num(get(b_62464, NM(58), SITE(86282))))); (t143302 / num(get(b_62464, NM(329), SITE(86283)))); }); double e_62475 = Jhypot(u_62473, v_62474); double g_62476 = (({ double t143303 = (u_62473 / num(get(b_62464, NM(295), SITE(86284)))); Jhypot(t143303, (v_62474 / (num(get(b_62464, NM(329), SITE(86285))) * num(z_62462)))); }) / Jmax(e_62475, 0.01)); double d_62477 = Jmax(0.0, ((e_62475 - 1.0) / Jmax(g_62476, 0.000001)));
(void)(h4_62463 = ({ const Value t143304[] = {h4_62463, Value(({ Value t143306 = h4_62463; Jmin(num(t143306), num(add(({ Value t143305 = add(L5_62470, Value((less(z_62462, F6_62469, 1) ? 1.6 : 0.6))); add(t143305, Value((d_62477 * (less(z_62462, get(b_62464, NM(58), SITE(86286)), 1) ? 0.2 : 0.1)))); }), Value(((d_62477 * d_62477) / 700.0))))); })), ({ const Value t143307[] = {z_62462, Value((num(get(b_62464, NM(450), SITE(86287))) * 0.6)), Value((num(get(b_62464, NM(450), SITE(86288))) * 0.95))}; call(G.ease_267, undefined, t143307, uint32_t(3)); })}; call(G.mix3_265, undefined, t143304, uint32_t(3)); }));
double D11_62478 = ({ double t143308 = (Jmax(0.0, (a2_62465 - 1.0)) * num(get(b_62464, NM(295), SITE(86289)))); (t143308 + (Jmax(0.0, (num(z_62462) - (3.0 * num(get(b_62464, NM(57), SITE(86290)))))) * 0.12)); });
(void)(h4_62463 = Value(({ Value t143309 = h4_62463; Jmax(num(t143309), ((num(add(L5_62470, Value(0.4))) - (D11_62478 * 0.12)) - ((D11_62478 * D11_62478) / 700.0))); })));
}
}
double away3_62471 = (Jmax(0.0, (a2_62465 - 1.0)) * num(get(b_62464, NM(295), SITE(86291)))); double side8_62472 = ((away3_62471 * 0.22) + ((away3_62471 * away3_62471) / 700.0));
if (less(z_62462, n3_62468, 0)) {
{
Value eye5_62479 = ({ Value t143312 = ({ const Value t143310 = get(self, NM(4), SITE(86292)); ({ const Value t143311[] = {X_62461}; invoke(t143310, NM(42), SITE(86293), t143311, uint32_t(1)); }); }); add(t143312, Value(G.EYE2_1170)); }); double cap5_62480 = ({ Value t143314 = add(L5_62470, Value(0.4)); Jmax(num(t143314), ({ double t143313 = ((num(eye5_62479) - (((num(eye5_62479) - num(L5_62470)) * num(z_62462)) / num(n3_62468))) - 0.25); (t143313 - (num(z_62462) * 0.0012)); })); });
(void)(h4_62463 = ({ const Value t143315[] = {h4_62463, Value(Jmin(num(h4_62463), cap5_62480)), Value(q2_62466)}; call(G.mix3_265, undefined, t143315, uint32_t(3)); }));
if (truthy(({ const Value t143317 = ({ const Value t143316 = get(get(b_62464, NM(152), SITE(86294)), NM(617), SITE(86295)); !truthy(t143316) ? t143316 : Value(less(z_62462, Value((num(get(b_62464, NM(450), SITE(86296))) * 0.8)), 1)); }); !truthy(t143317) ? t143317 : Value(less(z_62462, Value(60.0), 1)); }))) {
(void)(h4_62463 = ({ const Value t143318[] = {h4_62463, Value(({ Value t143320 = h4_62463; Jmin(num(t143320), num(add(({ Value t143319 = add(L5_62470, Value(0.3)); add(t143319, Value(((num(n3_62468) - num(z_62462)) * 0.03))); }), Value(side8_62472)))); })), ({ const Value t143321[] = {z_62462, Value(60.0), Value(110.0)}; call(G.ease_267, undefined, t143321, uint32_t(3)); })}; call(G.mix3_265, undefined, t143318, uint32_t(3)); }));
}
if (truthy(S44_62467)) {
(void)(h4_62463 = Value(({ Value t143322 = h4_62463; Jmax(num(t143322), num(add(L5_62470, Value(0.4)))); })));
}
}
} else {
if (!equal(get(b_62464, NM(83), SITE(86297)), TX(2273))) {
{
if (truthy(get(get(b_62464, NM(152), SITE(86298)), NM(617), SITE(86299)))) {
(void)(h4_62463 = ({ const Value t143323[] = {h4_62463, Value(({ Value t143326 = h4_62463; Jmin(num(t143326), num(add(({ Value t143325 = ({ Value t143324 = add(L5_62470, Value(1.6)); add(t143324, Value(((num(z_62462) - num(F6_62469)) * 0.2))); }); add(t143325, Value((Jpow((num(z_62462) - num(F6_62469)), 2.0) / 900.0))); }), Value(side8_62472)))); })), Value(1.0)}; call(G.mix3_265, undefined, t143323, uint32_t(3)); }));
}
if (truthy(({ const Value t143327 = get(get(b_62464, NM(152), SITE(86300)), NM(617), SITE(86301)); !truthy(t143327) ? t143327 : Value(less(z_62462, Value((num(F6_62469) * 9.0)), 0)); }))) {
(void)(h4_62463 = ({ const Value t143328[] = {h4_62463, Value(({ Value t143330 = h4_62463; Jmax(num(t143330), num(({ Value t143329 = add(L5_62470, Value(1.0)); add(t143329, Value(Jmin(7.0, ((num(z_62462) - num(F6_62469)) * 0.012)))); }))); })), Value(q2_62466)}; call(G.mix3_265, undefined, t143328, uint32_t(3)); }));
}
}
}
}
}
}
return h4_62463;
}
// stall 40688
Value w9601(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62662 = c[0]; Value i_62663 = c[1]; Value T6_62664 = c[2]; 
const Value t143832 = T6_62664; needObject(t143832); Value r4_62665 = get(t143832, NM(61), SITE(86630)); Value m3_62666 = get(T6_62664, NM(302), SITE(86631)); Value P15_62667 = ({ const Value t143833[] = {K2_62662, get(T6_62664, NM(477), SITE(86632)), add(get(T6_62664, NM(8), SITE(86633)), Value(1.0)), m3_62666, get(T6_62664, NM(49), SITE(86634))}; call(G.pen_1193, undefined, t143833, uint32_t(5)); }); Value wood5_62668 = ({ const Value t143834 = T6_62664; ({ const Value t143835[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t143834, NM(559), SITE(86635), t143835, uint32_t(1)); }); }); double w_62669 = (17.0 + (5.0 * num(({ const Value t143836[] = {Value(1.0)}; call(r4_62665, undefined, t143836, uint32_t(1)); }))));
(void)({ Value t143838 = get(K2_62662, NM(186), SITE(86636)); ({ const double t143837 = (less(m3_62666, Value(2.5), 1) ? 1.0 : 0.8); set(t143838, NM(290), Value(t143837), SITE(86637)); t143837; }); });
(void)({ const Value t143839 = P15_62667; ({ const Value t143840[] = {Value(0.0), Value((-0.3)), Value(w_62669), Value(2.2), wood5_62668}; invoke(t143839, NM(476), SITE(86638), t143840, uint32_t(5)); }); });
if (less(m3_62666, Value(2.0), 1)) {
{
Value l_62670 = Value(array());
{ double a2_62671 = 0.8;
for (; (a2_62671 < w_62669); (void)(a2_62671 = (a2_62671 + 0.8))) {
(void)({ const Value t143842 = l_62670; ({ const Value t143843[] = {listed({listed({Value(a2_62671), Value(0.0)}), listed({Value(a2_62671), Value(1.7)})})}; invoke(t143842, NM(2), SITE(86639), t143843, uint32_t(1)); }); });
} }
(void)({ const Value t143844 = P15_62667; ({ const Value t143845[] = {l_62670, ({ const Value t143846 = K2_62662; ({ const Value t143847[] = {G.BLACK5_1191, Value(0.22)}; invoke(t143846, NM(555), SITE(86640), t143847, uint32_t(2)); }); }), Value(0.6)}; invoke(t143844, NM(210), SITE(86641), t143845, uint32_t(3)); }); });
}
}
(void)({ const Value t143848 = P15_62667; ({ const Value t143849[] = {Value((w_62669 * 0.42)), Value((-0.2)), Value(3.0), Value(2.1), ({ const Value t143850 = T6_62664; ({ const Value t143851[] = {listed({Value(44.0), Value(36.0), Value(32.0)})}; invoke(t143850, NM(559), SITE(86642), t143851, uint32_t(1)); }); })}; invoke(t143848, NM(476), SITE(86643), t143849, uint32_t(5)); }); });
(void)({ const Value t143852[] = {K2_62662, P15_62667, Value((-0.8)), Value((w_62669 + 1.6)), Value(1.3), Value(7.4), Value(3.6), (less(get(K2_62662, NM(613), SITE(86646)), Value(0.4), 1) ? ({ const Value t143853 = T6_62664; ({ const Value t143854[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t143853, NM(559), SITE(86644), t143854, uint32_t(1)); }); }) : ({ const Value t143855 = T6_62664; ({ const Value t143856[] = {listed({Value(126.0), Value(110.0), Value(86.0)})}; invoke(t143855, NM(559), SITE(86645), t143856, uint32_t(1)); }); })), Value(0.0)}; call(G.longRoof_1195, undefined, t143852, uint32_t(9)); });
(void)({ const Value t143857 = P15_62667; ({ const Value t143858[] = {listed({listed({Value(2.6), Value(7.2)}), listed({Value(2.4), Value(7.9)}), listed({Value((w_62669 - 2.4)), Value(7.9)}), listed({Value((w_62669 - 2.6)), Value(7.2)})}), ({ const Value t143859 = T6_62664; ({ const Value t143860[] = {listed({Value(94.0), Value(74.0), Value(72.0)})}; invoke(t143859, NM(559), SITE(86647), t143860, uint32_t(1)); }); })}; invoke(t143857, NM(562), SITE(86648), t143858, uint32_t(2)); }); });
if (less(({ const Value t143861[] = {Value(2.0)}; call(r4_62665, undefined, t143861, uint32_t(1)); }), Value(0.7), 0)) {
{ double e_62672 = 0.0;
for (; (e_62672 < 9.0); (e_62672 = (e_62672 + 1.0))) {
(void)({ const Value t143863 = P15_62667; ({ const Value t143864[] = {listed({listed({listed({Value(((w_62669 + 2.0) + (e_62672 * 1.8))), Value(0.0)}), listed({Value(((w_62669 + 2.0) + (e_62672 * 1.8))), Value(1.1)})})}), get(T6_62664, NM(49), SITE(86649)), Value(0.9)}; invoke(t143863, NM(210), SITE(86650), t143864, uint32_t(3)); }); });
} }
}
return undefined;
}
// fill 40811
Value w9622(const Call& c) { (void)c;   const Value K2_62758 = c.fn->held_()[0];  Value q2_62799 = c[0]; 
return ({ const Value t144245 = K2_62758; ({ const Value t144246[] = {({ const Value t144247 = K2_62758; ({ const Value t144248[] = {({ const Value t144249 = get(K2_62758, NM(207), SITE(86922)); ({ const Value t144250[] = {q2_62799}; invoke(t144249, NM(193), SITE(86923), t144250, uint32_t(1)); }); }), get(get(K2_62758, NM(207), SITE(86924)), NM(104), SITE(86925)), Value((0.35 * num(get(get(K2_62758, NM(207), SITE(86926)), NM(65), SITE(86927)))))}; invoke(t144247, NM(556), SITE(86928), t144248, uint32_t(3)); }); })}; invoke(t144245, NM(555), SITE(86929), t144246, uint32_t(1)); }); });
}
// draw 41271
Value w9656(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62992 = c[0]; Value r4_62993 = c[1]; Value s2_62994 = c[2]; 
(void)({ const Value t144641 = P15_62992; ({ const Value t144642[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(15.0), G.SAND_1209}; invoke(t144641, NM(476), SITE(87127), t144642, uint32_t(5)); }); });
(void)({ const Value t144643 = P15_62992; ({ const Value t144644[] = {listed({listed({Value(15.0), Value(12.7)}), listed({Value(16.0), Value(21.0)}), listed({Value(45.0), Value(21.0)}), listed({Value(47.0), Value(12.7)})}), ({ const Value t144645 = P15_62992; ({ const Value t144646[] = {G.SLATE2_1215}; invoke(t144645, NM(565), SITE(87128), t144646, uint32_t(1)); }); })}; invoke(t144643, NM(562), SITE(87129), t144644, uint32_t(2)); }); });
(void)({ const Value t144647[] = {P15_62992, Value(20.0), Value(6.0), Value(5.0), Value(5.0), Value(1.5), Value(4.0), s2_62994}; call(G.win_1219, undefined, t144647, uint32_t(8)); });
(void)({ const Value t144648[] = {P15_62992, Value(42.0), Value(8.0), Value(9.0), G.SAND_1209, G.SLATE2_1215, add(s2_62994, Value(1.0))}; call(G.apse_1222, undefined, t144648, uint32_t(7)); });
(void)({ const Value t144649 = P15_62992; ({ const Value t144650[] = {Value(0.0), Value((-2.0)), Value(17.0), Value(33.0), G.SAND_1209}; invoke(t144649, NM(476), SITE(87130), t144650, uint32_t(5)); }); });
for (Walk t144651(listed({Value(12.0), Value(21.0)})); t144651.next();) { Value b_62995 = t144651.now();
(void)({ const Value t144652 = P15_62992; ({ const Value t144653[] = {listed({listed({listed({Value(0.0), b_62995}), listed({Value(17.0), b_62995})})}), listed({Value(212.0), Value(188.0), Value(154.0)}), Value(Jmax(1.0, (0.35 * num(get(P15_62992, NM(302), SITE(87131))))))}; invoke(t144652, NM(210), SITE(87132), t144653, uint32_t(3)); }); });
}
(void)({ const Value t144654 = P15_62992; ({ const Value t144655[] = {Value(2.4), Value(23.0), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.8), Value(4.4), s2_62994, made(SHAPE(510), {Value(1.0), Value(0.2)})}; invoke(t144654, NM(569), SITE(87133), t144655, uint32_t(10)); }); });
(void)({ const Value t144656 = P15_62992; ({ const Value t144657[] = {Value(4.0), Value(14.0), Value(3.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(3.4), add(s2_62994, Value(2.0)), made(SHAPE(510), {Value(1.0), Value(0.2)})}; invoke(t144656, NM(569), SITE(87134), t144657, uint32_t(10)); }); });
(void)({ const Value t144658 = P15_62992; ({ const Value t144659[] = {Value(6.6), Value(0.0), Value(3.8), Value(5.6), listed({Value(80.0), Value(60.0), Value(46.0)})}; invoke(t144658, NM(476), SITE(87135), t144659, uint32_t(5)); }); });
(void)({ const Value t144660 = P15_62992; ({ const Value t144661[] = {listed({listed({Value((-0.5)), Value(30.7)}), listed({Value(3.4), Value(37.5)}), listed({Value(13.6), Value(37.5)}), listed({Value(17.5), Value(30.7)})}), ({ const Value t144662 = P15_62992; ({ const Value t144663[] = {G.SLATE2_1215}; invoke(t144662, NM(565), SITE(87136), t144663, uint32_t(1)); }); })}; invoke(t144660, NM(562), SITE(87137), t144661, uint32_t(2)); }); });
(void)({ const Value t144664 = P15_62992; ({ const Value t144665[] = {Value(6.8), Value(37.0), Value(3.4), Value(4.0), G.SAND_1209}; invoke(t144664, NM(476), SITE(87138), t144665, uint32_t(5)); }); });
(void)({ const Value t144666[] = {P15_62992, Value(6.8), Value(40.8), Value(3.4), Value(6.0), G.SLATE2_1215, Value(0.3)}; call(G.tri_1218, undefined, t144666, uint32_t(7)); });
(void)({ const Value t144667[] = {P15_62992, Value(8.5), Value(46.6)}; call(G.cross2_1220, undefined, t144667, uint32_t(3)); });
return undefined;
}
// swept 42202
Value w9771(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63468 = c[0]; Value i_63469 = c[1]; Value B14_63470 = c[2]; Value T6_63471 = c[3]; Value box11_63472 = c[4]; 
const Value t145823 = K2_63468; needObject(t145823); Value L5_63473 = get(t145823, NM(207), SITE(87912)); Value S44_63474 = G.SWEPT_1304; Value F6_63475 = ({ const Value t145824[] = {Value(24.2)}; call(box11_63472, undefined, t145824, uint32_t(1)); }); Value P15_63476 = get(T6_63471, NM(876), SITE(87913)); Value xs_63478 = get(S44_63474, NM(1818), SITE(87914)); Value lo_63479 = ({ const Value t145825 = xs_63478; ({ const Value t145826[] = {Value(function(w9773, "", 1, {S44_63474}, 2))}; invoke(t145825, NM(16), SITE(87915), t145826, uint32_t(1)); }); }); Value hi_63480 = ({ const Value t145827 = xs_63478; ({ const Value t145828[] = {Value(function(w9774, "", 1, {S44_63474}, 2))}; invoke(t145827, NM(16), SITE(87916), t145828, uint32_t(1)); }); }); Value c2_63481 = get(K2_63468, NM(186), SITE(87917));
Value leg3_63482 = Value(function(w9775, "leg3", 6, {c2_63481, F6_63475, K2_63468, P15_63476}, 2));
Value a2_63483 = listed({Value((-16.0)), Value(0.0), Value((-17.6)), ({ const Value t145829 = S44_63474; ({ const Value t145830[] = {Value((-17.6)), Value(7.0)}; invoke(t145829, NM(140), SITE(87918), t145830, uint32_t(2)); }); })}); Value b_63484 = listed({Value((-14.9)), Value(0.0), Value((-15.4)), ({ const Value t145831 = S44_63474; ({ const Value t145832[] = {Value((-15.4)), Value(7.0)}; invoke(t145831, NM(140), SITE(87919), t145832, uint32_t(2)); }); })});
{ double e_63497 = 0.0;
for (; (e_63497 < 6.0); (e_63497 = (e_63497 + 1.0))) {
{
double u_63498 = (e_63497 / 6.0); double v_63499 = ((e_63497 + 1.0) / 6.0); Value p_63500 = (truthy(double(i32(e_63497) & i32(1.0))) ? a2_63483 : b_63484); Value q3_63501 = (truthy(double(i32(e_63497) & i32(1.0))) ? b_63484 : a2_63483);
(void)({ const Value t145834[] = {({ const Value t145835[] = {element(p_63500, 0.0), element(p_63500, 2.0), Value(u_63498)}; call(G.mix3_265, undefined, t145835, uint32_t(3)); }), ({ const Value t145836[] = {Value(0.0), element(p_63500, 3.0), Value(u_63498)}; call(G.mix3_265, undefined, t145836, uint32_t(3)); }), ({ const Value t145837[] = {element(q3_63501, 0.0), element(q3_63501, 2.0), Value(v_63499)}; call(G.mix3_265, undefined, t145837, uint32_t(3)); }), ({ const Value t145838[] = {Value(0.0), element(q3_63501, 3.0), Value(v_63499)}; call(G.mix3_265, undefined, t145838, uint32_t(3)); }), Value(0.07), listed({Value(206.0), Value(200.0), Value(184.0)})}; call(leg3_63482, undefined, t145834, uint32_t(6)); });
}
} }
(void)({ Arr* t145839 = array(3); spread(t145839, a2_63483); t145839->push(Value(0.2)); t145839->push(listed({Value(230.0), Value(224.0), Value(206.0)})); const Value t145839r = call(leg3_63482, undefined, t145839->a, uint32_t(t145839->n)); keep(t145839); t145839r; });
(void)({ Arr* t145840 = array(3); spread(t145840, b_63484); t145840->push(Value(0.2)); t145840->push(listed({Value(230.0), Value(224.0), Value(206.0)})); const Value t145840r = call(leg3_63482, undefined, t145840->a, uint32_t(t145840->n)); keep(t145840); t145840r; });
(void)({ const Value t145841 = c2_63481; invoke(t145841, NM(119), SITE(87920), nullptr, uint32_t(0)); });
(void)({ const Value t145842 = lo_63479; ({ const Value t145843[] = {Value(function(w9776, "", 2, {c2_63481, B14_63470}, 2))}; invoke(t145842, NM(21), SITE(87921), t145843, uint32_t(1)); }); });
for (Walk t145844(({ const Value t145847 = ({ Arr* t145846 = array(1); spread(t145846, hi_63480); Value{t145846}; }); invoke(t145847, NM(59), SITE(87922), nullptr, uint32_t(0)); })); t145844.next();) { const Value t145845 = listOf(t145844.now()); Value x_63505 = element(t145845, 0.0); Value y2_63506 = element(t145845, 1.0);
(void)({ const Value t145848 = c2_63481; ({ const Value t145849[] = {({ const Value t145850 = F6_63475; ({ const Value t145851[] = {x_63505}; invoke(t145850, NM(477), SITE(87923), t145851, uint32_t(1)); }); }), ({ const Value t145852 = F6_63475; ({ const Value t145853[] = {y2_63506}; invoke(t145852, NM(560), SITE(87924), t145853, uint32_t(1)); }); })}; invoke(t145848, NM(276), SITE(87925), t145849, uint32_t(2)); }); });
}
(void)({ const Value t145854 = c2_63481; invoke(t145854, NM(277), SITE(87926), nullptr, uint32_t(0)); });
(void)({ const Value t145857 = ({ const Value t145855 = K2_63468; ({ const Value t145856[] = {f9772(listed({Value(206.0), Value(200.0), Value(184.0)}), K2_63468, P15_63476, L5_63473)}; invoke(t145855, NM(555), SITE(87927), t145856, uint32_t(1)); }); }); set(c2_63481, NM(27), t145857, SITE(87928)); t145857; });
(void)({ const Value t145858 = c2_63481; invoke(t145858, NM(204), SITE(87929), nullptr, uint32_t(0)); });
(void)({ const double t145859 = 1.0; set(c2_63481, NM(290), Value(t145859), SITE(87930)); t145859; });
(void)({ const Value t145860 = get(T6_63471, NM(190), SITE(87931)); set(c2_63481, NM(289), t145860, SITE(87932)); t145860; });
(void)({ const Value t145861 = c2_63481; invoke(t145861, NM(291), SITE(87933), nullptr, uint32_t(0)); });

(void)({ const Value t145869 = ({ const Value t145862 = K2_63468; ({ const Value t145863[] = {({ const Value t145864 = K2_63468; ({ const Value t145865[] = {({ const Value t145866[] = {listed({Value(244.0), Value(240.0), Value(224.0)})}; call(P15_63476, undefined, t145866, uint32_t(1)); }), listed({Value(255.0), Value(238.0), Value(196.0)}), ({ const Value t145867 = L5_63473; ({ const Value t145868[] = {Value(0.4), Value(1.6), Value((-2.0)), Value(1.0)}; invoke(t145867, NM(220), SITE(87934), t145868, uint32_t(4)); }); })}; invoke(t145864, NM(556), SITE(87935), t145865, uint32_t(3)); }); })}; invoke(t145862, NM(555), SITE(87936), t145863, uint32_t(1)); }); }); set(c2_63481, NM(289), t145869, SITE(87937)); t145869; });
(void)({ const double t145870 = Jmax(1.2, (0.1 * num(get(F6_63475, NM(302), SITE(87938))))); set(c2_63481, NM(290), Value(t145870), SITE(87939)); t145870; });
for (Walk t145871(listed({Value(0.2), Value(0.45), Value(0.7)})); t145871.next();) { Value u_63514 = t145871.now();
{
(void)({ const Value t145872 = c2_63481; invoke(t145872, NM(119), SITE(87940), nullptr, uint32_t(0)); });
(void)({ const Value t145873 = xs_63478; ({ const Value t145874[] = {Value(function(w9779, "", 2, {c2_63481, F6_63475, B14_63470, u_63514, hi_63480, lo_63479}, 2))}; invoke(t145873, NM(21), SITE(87941), t145874, uint32_t(1)); }); });
(void)({ const Value t145875 = c2_63481; invoke(t145875, NM(291), SITE(87942), nullptr, uint32_t(0)); });
}
}
(void)({ const double t145876 = 1.0; set(c2_63481, NM(290), Value(t145876), SITE(87943)); t145876; });
(void)({ const Value t145877 = get(T6_63471, NM(190), SITE(87944)); set(c2_63481, NM(289), t145877, SITE(87945)); t145877; });
(void)f9777(F6_63475, hi_63480, c2_63481, S44_63474, K2_63468, P15_63476, L5_63473);
(void)f9777(B14_63470, lo_63479, c2_63481, S44_63474, K2_63468, P15_63476, L5_63473);
Value q2_63486 = ({ Value t145878 = get(K2_63468, NM(500), SITE(87946)); f576(t145878, i_63469, get(T6_63471, NM(1079), SITE(87947))); }); Value y_63487 = ({ Value t145881 = ({ const Value t145879 = S44_63474; ({ const Value t145880[] = {Value(3.0), Value(19.4)}; invoke(t145879, NM(140), SITE(87948), t145880, uint32_t(2)); }); }); add(t145881, get(S44_63474, NM(68), SITE(87949))); });
if (truthy(q2_63486)) {
{
for (Walk t145882(listed({Value(1.4), Value(4.5)})); t145882.next();) { Value x_63517 = t145882.now();
(void)({ const Value t145883 = B14_63470; ({ const Value t145884[] = {x_63517, Value((num(y_63487) - 0.1)), Value(0.12), Value(0.5), ({ const Value t145885[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(P15_63476, undefined, t145885, uint32_t(1)); })}; invoke(t145883, NM(120), SITE(87950), t145884, uint32_t(5)); }); });
}
(void)f577(K2_63468, made(SHAPE(1538), {Value(function(w9780, "rect", 6, {B14_63470, y_63487}, 2)), Value(function(w9781, "text", 7, {B14_63470, y_63487}, 2))}), q2_63486);
}
}
return undefined;
}
// function 42241
Value w9779(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_63481 = c.fn->held_()[0]; const Value F6_63475 = c.fn->held_()[1]; const Value B14_63470 = c.fn->held_()[2]; const Value u_63514 = c.fn->held_()[3]; const Value hi_63480 = c.fn->held_()[4]; const Value lo_63479 = c.fn->held_()[5];  Value x_63515 = c[0]; Value n3_63516 = c[1]; 
return ({ const Value t145954 = c2_63481; const Value t145955 = element(t145954, (truthy(n3_63516) ? TX(257) : TX(258))); ({ const Value t145956[] = {({ const Value t145957[] = {({ const Value t145958 = F6_63475; ({ const Value t145959[] = {x_63515}; invoke(t145958, NM(477), SITE(87987), t145959, uint32_t(1)); }); }), ({ const Value t145960 = B14_63470; ({ const Value t145961[] = {x_63515}; invoke(t145960, NM(477), SITE(87988), t145961, uint32_t(1)); }); }), u_63514}; call(G.mix3_265, undefined, t145957, uint32_t(3)); }), ({ const Value t145962[] = {({ const Value t145963 = F6_63475; ({ const Value t145964[] = {element(element(hi_63480, n3_63516), 1.0)}; invoke(t145963, NM(560), SITE(87989), t145964, uint32_t(1)); }); }), ({ const Value t145965 = B14_63470; ({ const Value t145966[] = {element(element(lo_63479, n3_63516), 1.0)}; invoke(t145965, NM(560), SITE(87990), t145966, uint32_t(1)); }); }), u_63514}; call(G.mix3_265, undefined, t145962, uint32_t(3)); })}; call(t145955, t145954, t145956, uint32_t(2)); }); });
}
// marterl 43597
Value w9911(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64234 = c[0]; Value q2_64235 = c[1]; Value T6_64236 = c[2]; 
const Value t147837 = K2_64234; needObject(t147837); Value c2_64237 = get(t147837, NM(186), SITE(89228)); Value L5_64238 = get(t147837, NM(207), SITE(89229)); Value css12_64239 = get(t147837, NM(555), SITE(89230)); const Value t147838 = T6_64236; needObject(t147838); Value x_64240 = get(t147838, NM(7), SITE(89231)); Value y_64241 = get(t147838, NM(8), SITE(89232)); Value m3_64242 = get(t147838, NM(302), SITE(89233)); Value fill_64243 = get(t147838, NM(204), SITE(89234)); Value ink2_64244 = get(t147838, NM(190), SITE(89235));
(void)({ const Value t147839 = ink2_64244; set(c2_64237, NM(289), t147839, SITE(89236)); t147839; });
(void)({ const double t147840 = 1.0; set(c2_64237, NM(290), Value(t147840), SITE(89237)); t147840; });
(void)({ const Value t147841 = T6_64236; ({ const Value t147842[] = {x_64240, y_64241, Value(0.5)}; invoke(t147841, NM(239), SITE(89238), t147842, uint32_t(3)); }); });
(void)({ const Value t147844 = ({ const Value t147843[] = {listed({Value(112.0), Value(82.0), Value(56.0)})}; call(fill_64243, undefined, t147843, uint32_t(1)); }); set(c2_64237, NM(27), t147844, SITE(89239)); t147844; });
(void)({ const Value t147845 = c2_64237; invoke(t147845, NM(119), SITE(89240), nullptr, uint32_t(0)); });
(void)({ const Value t147846 = c2_64237; ({ const Value t147847[] = {Value((num(x_64240) - (0.1 * num(m3_64242)))), Value((num(y_64241) - (2.95 * num(m3_64242)))), Value((0.2 * num(m3_64242))), Value((2.95 * num(m3_64242)))}; invoke(t147846, NM(120), SITE(89241), t147847, uint32_t(4)); }); });
(void)({ const Value t147848 = c2_64237; invoke(t147848, NM(204), SITE(89242), nullptr, uint32_t(0)); });
(void)({ const Value t147849 = c2_64237; invoke(t147849, NM(119), SITE(89243), nullptr, uint32_t(0)); });
(void)({ const Value t147850 = c2_64237; ({ const Value t147851[] = {Value((num(x_64240) - (0.62 * num(m3_64242)))), Value((num(y_64241) - (2.35 * num(m3_64242))))}; invoke(t147850, NM(326), SITE(89244), t147851, uint32_t(2)); }); });
(void)({ const Value t147852 = c2_64237; ({ const Value t147853[] = {x_64240, Value((num(y_64241) - (2.9 * num(m3_64242))))}; invoke(t147852, NM(276), SITE(89245), t147853, uint32_t(2)); }); });
(void)({ const Value t147854 = c2_64237; ({ const Value t147855[] = {add(x_64240, Value((0.62 * num(m3_64242)))), Value((num(y_64241) - (2.35 * num(m3_64242))))}; invoke(t147854, NM(276), SITE(89246), t147855, uint32_t(2)); }); });
(void)({ const Value t147856 = c2_64237; ({ const Value t147857[] = {add(x_64240, Value((0.5 * num(m3_64242)))), Value((num(y_64241) - (1.3 * num(m3_64242))))}; invoke(t147856, NM(276), SITE(89247), t147857, uint32_t(2)); }); });
(void)({ const Value t147858 = c2_64237; ({ const Value t147859[] = {Value((num(x_64240) - (0.5 * num(m3_64242)))), Value((num(y_64241) - (1.3 * num(m3_64242))))}; invoke(t147858, NM(276), SITE(89248), t147859, uint32_t(2)); }); });
(void)({ const Value t147860 = c2_64237; invoke(t147860, NM(277), SITE(89249), nullptr, uint32_t(0)); });
(void)({ const Value t147861 = c2_64237; invoke(t147861, NM(204), SITE(89250), nullptr, uint32_t(0)); });
(void)({ const Value t147862 = c2_64237; invoke(t147862, NM(291), SITE(89251), nullptr, uint32_t(0)); });
(void)({ const Value t147863 = c2_64237; invoke(t147863, NM(119), SITE(89252), nullptr, uint32_t(0)); });
(void)({ const Value t147864 = c2_64237; ({ const Value t147865[] = {Value((num(x_64240) - (0.85 * num(m3_64242)))), Value((num(y_64241) - (2.3 * num(m3_64242))))}; invoke(t147864, NM(326), SITE(89253), t147865, uint32_t(2)); }); });
(void)({ const Value t147866 = c2_64237; ({ const Value t147867[] = {x_64240, Value((num(y_64241) - (3.1 * num(m3_64242))))}; invoke(t147866, NM(276), SITE(89254), t147867, uint32_t(2)); }); });
(void)({ const Value t147868 = c2_64237; ({ const Value t147869[] = {add(x_64240, Value((0.85 * num(m3_64242)))), Value((num(y_64241) - (2.3 * num(m3_64242))))}; invoke(t147868, NM(276), SITE(89255), t147869, uint32_t(2)); }); });
(void)({ const Value t147870 = c2_64237; ({ const Value t147871[] = {add(x_64240, Value((0.74 * num(m3_64242)))), Value((num(y_64241) - (2.16 * num(m3_64242))))}; invoke(t147870, NM(276), SITE(89256), t147871, uint32_t(2)); }); });
(void)({ const Value t147872 = c2_64237; ({ const Value t147873[] = {x_64240, Value((num(y_64241) - (2.86 * num(m3_64242))))}; invoke(t147872, NM(276), SITE(89257), t147873, uint32_t(2)); }); });
(void)({ const Value t147874 = c2_64237; ({ const Value t147875[] = {Value((num(x_64240) - (0.74 * num(m3_64242)))), Value((num(y_64241) - (2.16 * num(m3_64242))))}; invoke(t147874, NM(276), SITE(89258), t147875, uint32_t(2)); }); });
(void)({ const Value t147876 = c2_64237; invoke(t147876, NM(277), SITE(89259), nullptr, uint32_t(0)); });
(void)({ const Value t147879 = (less(get(K2_64234, NM(613), SITE(89260)), Value(0.4), 1) ? ({ const Value t147877[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(fill_64243, undefined, t147877, uint32_t(1)); }) : ({ const Value t147878[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(fill_64243, undefined, t147878, uint32_t(1)); })); set(c2_64237, NM(27), t147879, SITE(89261)); t147879; });
(void)({ const Value t147880 = c2_64237; invoke(t147880, NM(204), SITE(89262), nullptr, uint32_t(0)); });
(void)({ const Value t147881 = c2_64237; invoke(t147881, NM(291), SITE(89263), nullptr, uint32_t(0)); });
(void)({ const Value t147883 = ({ const Value t147882[] = {listed({Value(214.0), Value(198.0), Value(170.0)})}; call(fill_64243, undefined, t147882, uint32_t(1)); }); set(c2_64237, NM(289), t147883, SITE(89264)); t147883; });
(void)({ const double t147884 = Jmax(1.0, (0.1 * num(m3_64242))); set(c2_64237, NM(290), Value(t147884), SITE(89265)); t147884; });
(void)({ const Value t147885 = c2_64237; invoke(t147885, NM(119), SITE(89266), nullptr, uint32_t(0)); });
(void)({ const Value t147886 = c2_64237; ({ const Value t147887[] = {x_64240, Value((num(y_64241) - (1.35 * num(m3_64242))))}; invoke(t147886, NM(326), SITE(89267), t147887, uint32_t(2)); }); });
(void)({ const Value t147888 = c2_64237; ({ const Value t147889[] = {x_64240, Value((num(y_64241) - (2.3 * num(m3_64242))))}; invoke(t147888, NM(276), SITE(89268), t147889, uint32_t(2)); }); });
(void)({ const Value t147890 = c2_64237; ({ const Value t147891[] = {Value((num(x_64240) - (0.36 * num(m3_64242)))), Value((num(y_64241) - (2.1 * num(m3_64242))))}; invoke(t147890, NM(326), SITE(89269), t147891, uint32_t(2)); }); });
(void)({ const Value t147892 = c2_64237; ({ const Value t147893[] = {add(x_64240, Value((0.36 * num(m3_64242)))), Value((num(y_64241) - (2.1 * num(m3_64242))))}; invoke(t147892, NM(276), SITE(89270), t147893, uint32_t(2)); }); });
(void)({ const Value t147894 = c2_64237; invoke(t147894, NM(291), SITE(89271), nullptr, uint32_t(0)); });
if (less(get(K2_64234, NM(613), SITE(89272)), Value(0.4), 0)) {
{
(void)({ const Value t147896 = ({ const Value t147895[] = {listed({Value(206.0), Value(70.0), Value(66.0)})}; call(fill_64243, undefined, t147895, uint32_t(1)); }); set(c2_64237, NM(27), t147896, SITE(89273)); t147896; });
{ double e_64245 = (-2.0);
for (; (e_64245 < 3.0); (e_64245 = (e_64245 + 1.0))) {
{
(void)({ const Value t147898 = c2_64237; invoke(t147898, NM(119), SITE(89274), nullptr, uint32_t(0)); });
(void)({ const Value t147899 = c2_64237; ({ const Value t147900[] = {add(x_64240, Value(((e_64245 * 0.13) * num(m3_64242)))), Value((num(y_64241) - ((1.2 + (double(i32(e_64245) & i32(1.0)) * 0.1)) * num(m3_64242)))), Value((0.09 * num(m3_64242))), Value(0.0), Value(G.TAU12_1338)}; invoke(t147899, NM(275), SITE(89275), t147900, uint32_t(5)); }); });
(void)({ const Value t147901 = c2_64237; invoke(t147901, NM(204), SITE(89276), nullptr, uint32_t(0)); });
}
} }
}
}
if (less(get(L5_64238, NM(65), SITE(89277)), Value(0.01), 1)) {
{
(void)({ const Value t147905 = ({ const Value t147902[] = {listed({Value(255.0), Value(90.0), Value(60.0)}), Value((0.9 * num(({ const Value t147903 = L5_64238; ({ const Value t147904[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t147903, NM(220), SITE(89278), t147904, uint32_t(4)); }); }))))}; call(css12_64239, undefined, t147902, uint32_t(2)); }); set(c2_64237, NM(27), t147905, SITE(89279)); t147905; });
(void)({ const Value t147906 = c2_64237; ({ const Value t147907[] = {Value((num(x_64240) - 1.0)), Value((num(y_64241) - (1.5 * num(m3_64242)))), Value(2.0), Value(2.0)}; invoke(t147906, NM(46), SITE(89280), t147907, uint32_t(4)); }); });
}
}
return undefined;
}
// balloonup 44034
Value w9931(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64424 = c[0]; Value q2_64425 = c[1]; Value T6_64426 = c[2]; 
const Value t148596 = K2_64424; needObject(t148596); Value c2_64427 = get(t148596, NM(186), SITE(89807)); const Value t148597 = T6_64426; needObject(t148597); Value x_64428 = get(t148597, NM(7), SITE(89808)); Value y_64429 = get(t148597, NM(8), SITE(89809)); Value m3_64430 = get(t148597, NM(302), SITE(89810)); double up6_64431 = (4.0 + (3.0 * std::sin(num(({ double t148598 = (num(get(K2_64424, NM(502), SITE(89811))) * 0.05); add(Value(t148598), get(q2_64425, NM(495), SITE(89812))); }))))); double R6_64432 = (8.5 * num(m3_64430)); double Y_64433 = (num(y_64429) - ((up6_64431 + 17.0) * num(m3_64430)));
{ double e_64434 = 0.0;
for (; (e_64434 < 7.0); (e_64434 = (e_64434 + 1.0))) {
{
(void)({ const Value t148602 = ({ const Value t148600 = T6_64426; ({ const Value t148601[] = {(truthy(double(i32(e_64434) & i32(1.0))) ? listed({Value(224.0), Value(200.0), Value(96.0)}) : listed({Value(184.0), Value(58.0), Value(48.0)}))}; invoke(t148600, NM(204), SITE(89813), t148601, uint32_t(1)); }); }); set(c2_64427, NM(27), t148602, SITE(89814)); t148602; });
(void)({ const Value t148603 = c2_64427; invoke(t148603, NM(119), SITE(89815), nullptr, uint32_t(0)); });
(void)({ const Value t148604 = c2_64427; ({ const Value t148605[] = {x_64428, Value(Y_64433), Value((R6_64432 * (1.0 - (e_64434 / 7.0)))), Value((R6_64432 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU12_1338)}; invoke(t148604, NM(324), SITE(89816), t148605, uint32_t(7)); }); });
(void)({ const Value t148606 = c2_64427; invoke(t148606, NM(204), SITE(89817), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t148607 = get(T6_64426, NM(190), SITE(89818)); set(c2_64427, NM(289), t148607, SITE(89819)); t148607; });
(void)({ const double t148608 = 0.8; set(c2_64427, NM(290), Value(t148608), SITE(89820)); t148608; });
(void)({ const Value t148609 = c2_64427; invoke(t148609, NM(119), SITE(89821), nullptr, uint32_t(0)); });
(void)({ const Value t148610 = c2_64427; ({ const Value t148611[] = {x_64428, Value(Y_64433), Value(R6_64432), Value((R6_64432 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU12_1338)}; invoke(t148610, NM(324), SITE(89822), t148611, uint32_t(7)); }); });
(void)({ const Value t148612 = c2_64427; ({ const Value t148613[] = {Value((num(x_64428) - (R6_64432 * 0.5))), Value((Y_64433 + (R6_64432 * 0.94)))}; invoke(t148612, NM(326), SITE(89823), t148613, uint32_t(2)); }); });
(void)({ const Value t148614 = c2_64427; ({ const Value t148615[] = {Value((num(x_64428) - (0.8 * num(m3_64430)))), Value((num(y_64429) - ((up6_64431 + 1.4) * num(m3_64430))))}; invoke(t148614, NM(276), SITE(89824), t148615, uint32_t(2)); }); });
(void)({ const Value t148616 = c2_64427; ({ const Value t148617[] = {add(x_64428, Value((R6_64432 * 0.5))), Value((Y_64433 + (R6_64432 * 0.94)))}; invoke(t148616, NM(326), SITE(89825), t148617, uint32_t(2)); }); });
(void)({ const Value t148618 = c2_64427; ({ const Value t148619[] = {add(x_64428, Value((0.8 * num(m3_64430)))), Value((num(y_64429) - ((up6_64431 + 1.4) * num(m3_64430))))}; invoke(t148618, NM(276), SITE(89826), t148619, uint32_t(2)); }); });
(void)({ const Value t148620 = c2_64427; invoke(t148620, NM(291), SITE(89827), nullptr, uint32_t(0)); });
(void)({ const Value t148623 = ({ const Value t148621 = T6_64426; ({ const Value t148622[] = {listed({Value(120.0), Value(84.0), Value(52.0)})}; invoke(t148621, NM(204), SITE(89828), t148622, uint32_t(1)); }); }); set(c2_64427, NM(27), t148623, SITE(89829)); t148623; });
(void)({ const Value t148624 = c2_64427; ({ const Value t148625[] = {Value((num(x_64428) - (0.8 * num(m3_64430)))), Value((num(y_64429) - ((up6_64431 + 1.4) * num(m3_64430)))), Value((1.6 * num(m3_64430))), Value((1.3 * num(m3_64430)))}; invoke(t148624, NM(46), SITE(89830), t148625, uint32_t(4)); }); });
for (Walk t148626(listed({Value((-6.0)), Value(5.0), Value(7.0)})); t148626.next();) { Value e_64435 = t148626.now();
(void)({ const Value t148627 = K2_64424; ({ const Value t148628[] = {add(get(q2_64425, NM(103), SITE(89831)), e_64435), get(q2_64425, NM(493), SITE(89832)), ({ Obj* t148629 = object(3); copyInto(t148629, ({ const Value t148630 = K2_64424; ({ const Value t148631[] = {add(get(q2_64425, NM(495), SITE(89833)), e_64435)}; invoke(t148630, NM(631), SITE(89834), t148631, uint32_t(1)); }); })); t148629->put(NM(361), TX(1413)); t148629->put(NM(370), Value((less(e_64435, Value(0.0), 0) ? 1.0 : (-1.0)))); Value{t148629}; })}; invoke(t148627, NM(505), SITE(89835), t148628, uint32_t(3)); }); });
}
return undefined;
}
// villagers 44055
Value w9932(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64436 = c[0]; Value q2_64437 = c[1]; Value T6_64438 = c[2]; 
(void)({ const Value t148632 = K2_64436; ({ const Value t148633[] = {q2_64437, Value(45.0), Value(1.25), ({ Obj* t148634 = object(3); copyInto(t148634, ({ const Value t148635 = K2_64436; ({ const Value t148636[] = {get(q2_64437, NM(495), SITE(89836))}; invoke(t148635, NM(631), SITE(89837), t148636, uint32_t(1)); }); })); t148634->put(NM(297), Value((less(get(K2_64436, NM(613), SITE(89839)), Value(0.4), 1) ? 3.0 : (less(({ const Value t148637 = T6_64438; ({ const Value t148638[] = {Value(3.0)}; invoke(t148637, NM(61), SITE(89838), t148638, uint32_t(1)); }); }), Value(0.3), 0) ? 2.0 : 0.0)))); t148634->put(NM(469), ({ Value t148639 = G.HATS_1355; element(t148639, Jmod(std::fabs(num(get(q2_64437, NM(495), SITE(89840)))), 5.0)); })); Value{t148634}; }), (less(({ const Value t148640 = T6_64438; ({ const Value t148641[] = {Value(4.0)}; invoke(t148640, NM(61), SITE(89841), t148641, uint32_t(1)); }); }), Value(0.3), 0) ? TX(966) : null), (less(({ const Value t148644 = T6_64438; ({ const Value t148645[] = {Value(5.0)}; invoke(t148644, NM(61), SITE(89844), t148645, uint32_t(1)); }); }), Value(0.5), 0) ? ({ const Value t148642 = K2_64436; ({ const Value t148643[] = {add(get(q2_64437, NM(495), SITE(89842)), Value(9.0))}; invoke(t148642, NM(631), SITE(89843), t148643, uint32_t(1)); }); }) : null)}; invoke(t148632, NM(1598), SITE(89845), t148633, uint32_t(6)); }); });
if (less(({ const Value t148646 = T6_64438; ({ const Value t148647[] = {Value(6.0)}; invoke(t148646, NM(61), SITE(89846), t148647, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t148648 = K2_64436; ({ const Value t148649[] = {add(get(q2_64437, NM(103), SITE(89847)), Value(7.0)), get(q2_64437, NM(493), SITE(89848)), ({ Obj* t148650 = object(3); copyInto(t148650, ({ const Value t148651 = K2_64436; ({ const Value t148652[] = {add(get(q2_64437, NM(495), SITE(89849)), Value(4.0))}; invoke(t148651, NM(631), SITE(89850), t148652, uint32_t(1)); }); })); t148650->put(NM(361), TX(500)); t148650->put(NM(370), Value((-1.0))); Value{t148650}; })}; invoke(t148648, NM(505), SITE(89851), t148649, uint32_t(3)); }); });
(void)({ const Value t148653 = K2_64436; ({ const Value t148654[] = {add(get(q2_64437, NM(103), SITE(89852)), Value(8.1)), get(q2_64437, NM(493), SITE(89853)), ({ Obj* t148655 = object(3); copyInto(t148655, ({ const Value t148656 = K2_64436; ({ const Value t148657[] = {add(get(q2_64437, NM(495), SITE(89854)), Value(5.0))}; invoke(t148656, NM(631), SITE(89855), t148657, uint32_t(1)); }); })); t148655->put(NM(361), TX(498)); t148655->put(NM(370), Value((-1.0))); Value{t148655}; })}; invoke(t148653, NM(505), SITE(89856), t148654, uint32_t(3)); }); });
}
return undefined;
}
// function 45319
Value w9999(const Call& c) { (void)c;   const double W9_65028 = num(c.fn->held_()[0]);  Value __65030 = c[0]; Value q2_65031 = c[1]; 
return listed({listed({Value(((-W9_65028) + ((num(q2_65031) * W9_65028) / 11.0))), Value(0.0)}), listed({Value(((-W9_65028) + ((num(q2_65031) * W9_65028) / 11.0))), Value(1.5)})});
}
// function 45643
Value w10020(const Call& c) { (void)c;   const double W9_65209 = num(c.fn->held_()[0]);  Value __65212 = c[0]; Value e_65213 = c[1]; 
return listed({listed({Value(((-W9_65209) + (num(e_65213) * 8.7))), Value(0.0)}), listed({Value(((-W9_65209) + (num(e_65213) * 8.7))), Value(10.4)})});
}
// terrace 48048
Value w10225(const Call& c) { Globals& G = *now_; (void)c;     Value sd_66334 = c[0]; Value X_66335 = c[1]; 
return ({ const Value t153888[] = {({ const Value t153889[] = {sd_66334, Value(1470.0), Value((num(X_66335) / 520.0))}; call(G.noise_269, undefined, t153889, uint32_t(3)); }), Value(0.2), Value(0.34)}; call(G.ease_267, undefined, t153888, uint32_t(3)); });
}
// hashOf 49908
Value w10315(const Call& c) { Globals& G = *now_; (void)c;     Value a2_66600 = c[0]; Value b_66601 = c[1]; 
return ({ const Value t154241[] = {Value(double(i32(num(a2_66600)) | i32(0.0))), Value(47.0), b_66601}; call(G.hash_268, undefined, t154241, uint32_t(3)); });
}
// pay 52078
Value w10479(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ahead3_67264 = c[0]; 
double i_67265 = (truthy(ahead3_67264) ? 0.0 : 1.0);
if (less(element(get(self, NM(3003), SITE(95096)), i_67265), Value(1.0), 0)) {
return Value(false);
}
({ const Value t156000 = get(self, NM(3003), SITE(95097)); const Value t156001 = Value(i_67265); const Value t156002 = element(t156000, t156001); const double t156003 = (num(t156002) - 1.0); put(t156000, t156001, Value(t156003)); t156003; });
return Value(true);
}
// at 53652
Value w10603(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68064 = c[0]; 
return (less(get(o_68064, NM(370), SITE(97242)), Value(0.0), 1) ? get(o_68064, NM(81), SITE(97238)) : ({ Value t158121 = get(o_68064, NM(81), SITE(97239)); add(t158121, get(get(o_68064, NM(806), SITE(97240)), NM(302), SITE(97241))); }));
}
// lets 53980
Value w10626(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_68215 = c[0]; 
Value l_68216 = get(x_68215, NM(3047), SITE(97778));
if (!truthy(l_68216)) {
return null;
}
if (((({ Value t158648 = get(get(self, NM(790), SITE(97779)), NM(502), SITE(97780)); less(t158648, get(l_68216, NM(1081), SITE(97781)), 1); }) || !less(get(get(l_68216, NM(171), SITE(97782)), NM(2986), SITE(97783)), Value(0.0), 1)) || !truthy(({ const Value t158649 = get(get(self, NM(790), SITE(97784)), NM(117), SITE(97785)); ({ const Value t158650[] = {get(l_68216, NM(171), SITE(97786))}; invoke(t158649, NM(443), SITE(97787), t158650, uint32_t(1)); }); })))) {
{
(void)({ const Value t158651 = ({ 0.0; undefined; }); set(x_68215, NM(3047), t158651, SITE(97788)); t158651; });
return null;
}
}
return get(l_68216, NM(704), SITE(97789));
}
// back_ 54487
Value w10679(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68429 = c[0]; 
return ({ Value t159276 = ({ Value t159274 = ({ Value t159273 = get(self, NM(103), SITE(98423)); add(t159273, Value((num(({ Value t159272 = get(self, NM(85), SITE(98424)); add(t159272, get(o_68429, NM(85), SITE(98425))); })) / 2.0))); }); add(t159274, Value(G.CLEAR2_1760)); }); add(t159276, Value((truthy(({ const Value t159275[] = {o_68429}; call(G.two5_1527, undefined, t159275, uint32_t(1)); })) ? 6.0 : 0.0))); });
}
// function 54736
Value w10700(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_68535 = c.fn->held_()[0]; const Value v_68536 = c.fn->held_()[1];  Value o_68543 = c[0]; 
return Value(((less(get(o_68543, NM(370), SITE(98929)), Value(0.0), 0) && !truthy(get(o_68543, NM(780), SITE(98930)))) && ({ double t159656 = std::fabs((num(get(o_68543, NM(103), SITE(98931))) - num(s2_68535))); (t159656 < ({ double t159655 = (num(({ Value t159654 = get(o_68543, NM(85), SITE(98932)); add(t159654, get(self, NM(85), SITE(98933))); })) / 2.0); (t159655 + (num(add(Value(Jmax(0.0, num(v_68536))), get(o_68543, NM(296), SITE(98934)))) * 0.6)); })); })));
}
// P4 55486
Value w10724(const Call& c) { (void)c;     Value t_68824 = c[0]; 
return ({ const Value t160824[] = {t_68824}; construct(global(NM(274), SITE(100487)), t160824, uint32_t(1)); });
}
// toned 55908
Value w10732(const Call& c) { Globals& G = *now_; (void)c;     Value tint4_68872 = c[0]; 
return (G.l__1796 = ({ const Value t160908 = G.WARM8_1789; ({ const Value t160909[] = {Value(function(w10733, "", 2, {tint4_68872}, 2))}; invoke(t160908, NM(16), SITE(100561), t160909, uint32_t(1)); }); }));
}
// end 56082
Value w10762(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_68928 = c[0]; 
return Value(({ Value t161010 = ({ const Value t161004[] = {Value(({ double t161009 = ({ Value t161008 = ({ Value t161007 = add(i_68928, Value(0.15)); add(t161007, Value((0.7 * num(({ const Value t161005 = self; ({ const Value t161006[] = {Value(0.0), i_68928}; invoke(t161005, NM(140), SITE(100641), t161006, uint32_t(2)); }); }))))); }); (num(t161008) * G.G7_1819); }); (t161009 / G.STEP3_1814); }))}; call(G.round7_1821, undefined, t161004, uint32_t(1)); }); (num(t161010) * G.STEP3_1814); }));
}
// cuffed 56680
Value w10928(const Call& c) { Globals& G = *now_; (void)c;     Value t_69549 = c[0]; 
return made(SHAPE(1717), {listed({Value((-0.17)), Value((-0.4))}), listed({Value((-0.16)), Value((-0.42))}), Value(1.0), Value(0.1), Value((0.35 + (0.04 * num(({ const Value t162143[] = {t_69549}; call(G.sin3_1842, undefined, t162143, uint32_t(1)); })))))});
}
// function 60029
Value w11029(const Call& c) { Globals& G = *now_; (void)c;     Value X_69819 = c[0]; 
return ({ const Value t162612[] = {G.TOP2_1936, X_69819}; call(G.at6_1938, undefined, t162612, uint32_t(2)); });
}
// function 60413
Value w11042(const Call& c) { (void)c;     Value p_69857 = c[0]; 
return element(p_69857, 1.0);
}
// coat 61342
Value w11141(const Call& c) { Globals& G = *now_; (void)c;     Value id_70239 = c[0]; 
return made(SHAPE(1748), {({ const Value t163430[] = {({ const Value t163431 = G.KIDS_2037; ({ const Value t163432[] = {G.TOPS_2035}; invoke(t163431, NM(358), SITE(101795), t163432, uint32_t(1)); }); }), id_70239, Value(8120.0)}; call(G.q_2040, undefined, t163430, uint32_t(3)); }), ({ const Value t163433[] = {G.BOOTS_2038, id_70239, Value(8121.0)}; call(G.q_2040, undefined, t163433, uint32_t(3)); }), ({ const Value t163434[] = {G.PACKS_2039, id_70239, Value(8122.0)}; call(G.q_2040, undefined, t163434, uint32_t(3)); }), (less(({ const Value t163435[] = {id_70239, Value(8123.0)}; call(G.hash_268, undefined, t163435, uint32_t(2)); }), Value(0.5), 0) ? TX(1085) : Value(0.0))});
}
// function 61999
Value w11192(const Call& c) { (void)c;   const Value k_70418 = c.fn->held_()[0];  Value v_70419 = c[0]; 
return Value((num(v_70419) * num(k_70418)));
}
// past 63051
bool f11277(Value q2_70861, Value hit3_70832, Value g_70811) { 
return (!truthy(get(q2_70861, NM(1070), SITE(103458))) || ({ Value t165688 = get(q2_70861, NM(735), SITE(103459)); less(t165688, Value(({ double t165687 = ({ double t165686 = (truthy(hit3_70832) ? ({ Value t165685 = ({ Value t165684 = get(get(hit3_70832, NM(476), SITE(103460)), NM(7), SITE(103461)); add(t165684, get(get(hit3_70832, NM(476), SITE(103462)), NM(60), SITE(103463))); }); (num(t165685) - num(get(g_70811, NM(103), SITE(103464)))); }) : 5.0); (t165686 + (num(get(g_70811, NM(85), SITE(103465))) / 2.0)); }); (t165687 + (truthy(get(get(q2_70861, NM(1070), SITE(103466)), NM(621), SITE(103467))) ? 4.0 : 1.0)); })), 1); }));
}
// function 63077
Value w11280(const Call& c) { (void)c;   Box* plan9_70849 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_70811 = c.fn->held_()[1];  Value t_70872 = c[0]; 
return ({ const Value t165700 = ({ const Value t165697 = get(plan9_70849->v, NM(117), SITE(103476)); ({ const Value t165698[] = {Value(function(w11281, "", 1, {t_70872}, 2))}; invoke(t165697, NM(73), SITE(103477), t165698, uint32_t(1)); }); }); !truthy(t165700) ? t165700 : Value(!({ Value t165699 = get(g_70811, NM(476), SITE(103478)); f1163(t165699, get(t_70872, NM(476), SITE(103479)), Value((-0.1)), undefined); })); });
}
// function 63597
Value w11307(const Call& c) { (void)c;   const Value s2_70972 = c.fn->held_()[0]; const Value a2_70973 = c.fn->held_()[1]; const double gap3_70977 = num(c.fn->held_()[2]); const Value b_70974 = c.fn->held_()[3];  Value c2_70981 = c[0]; Value i_70982 = c[1]; 
(void)({ const Value t165962 = (less(s2_70972, Value(0.0), 1) ? Value(({ double t165960 = (num(a2_70973) - 1.0); (t165960 - (num(i_70982) * gap3_70977)); })) : ({ Value t165961 = add(b_70974, Value(1.0)); add(t165961, Value((num(i_70982) * gap3_70977))); })); set(c2_70981, NM(7), t165962, SITE(103710)); t165962; });
return undefined;
}
// picnic 63755
Value w11328(const Call& c) { (void)c;     Value t166298 = c[0]; if (t166298.undef()) t166298 = Value(object()); Value o_71032 = t166298; 
return Value(function(w11329, "", 1, {o_71032}, 0));
}
// ride3 64956
Value w11342(const Call& c) { (void)c;     Value S44_71071 = c[0]; Value kind3_71072 = c[1]; Value car3_71073 = c[2]; Value t166428 = c[3]; if (t166428.undef()) t166428 = Value(object()); Value o_71074 = t166428; 
Value p_71075 = ({ const Value t166429 = S44_71071; ({ const Value t166430[] = {kind3_71072, get(car3_71073, NM(7), SITE(104041)), Value((num(get(car3_71073, NM(493), SITE(104042))) - 0.1)), o_71074}; invoke(t166429, NM(411), SITE(104043), t166430, uint32_t(4)); }); });
(void)({ const Value t166431 = S44_71071; ({ const Value t166432[] = {({ const Value t166433 = Value(function(w11343, "", 0, {car3_71073, S44_71071, p_71075, o_71074}, 0)); call(t166433, undefined, nullptr, uint32_t(0)); })}; invoke(t166431, NM(453), SITE(104044), t166432, uint32_t(1)); }); });
return p_71075;
}
// function 66302
Value w11352(const Call& c) { (void)c;     Value q2_71098 = c[0]; 
return Value(({ const bool t166568 = true; set(q2_71098, NM(1135), Value(t166568), SITE(104141)); t166568; }));
}
// function 68086
static Sleeper g11394(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71221 = c[0]; 
Value a2_71222 = ({ const Value t167285 = S44_71221; ({ const Value t167286[] = {({ const Value t167287 = S44_71221; ({ const Value t167288[] = {TX(1165), TX(1119), TX(1342)}; invoke(t167287, NM(1128), SITE(104684), t167288, uint32_t(3)); }); }), ({ const Value t167289 = S44_71221; ({ const Value t167290[] = {TX(13), TX(9)}; invoke(t167289, NM(1128), SITE(104685), t167290, uint32_t(2)); }); })}; invoke(t167285, NM(1129), SITE(104686), t167286, uint32_t(2)); }); }); Value b_71223 = ({ const Value t167291 = S44_71221; ({ const Value t167292[] = {TX(772), add(get(S44_71221, NM(7), SITE(104687)), Value(0.6)), add(get(S44_71221, NM(493), SITE(104688)), Value(0.05))}; invoke(t167291, NM(411), SITE(104689), t167292, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167293 = a2_71222; ({ const Value t167294[] = {get(S44_71221, NM(7), SITE(104690)), get(S44_71221, NM(493), SITE(104691))}; invoke(t167293, NM(1127), SITE(104692), t167294, uint32_t(2)); }); })});
(void)({ const Value t167295 = S44_71221; ({ const Value t167296[] = {TX(2289), Value((-20.0)), a2_71222}; invoke(t167295, NM(1113), SITE(104693), t167296, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167297 = a2_71222; ({ const Value t167298[] = {TX(1568), Value(6.0), made(SHAPE(272), {Value(1.0)})}; invoke(t167297, NM(1131), SITE(104694), t167298, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167299 = a2_71222; ({ const Value t167300[] = {TX(1209), Value(2.0)}; invoke(t167299, NM(1131), SITE(104695), t167300, uint32_t(2)); }); })});
(void)({ const Value t167301 = S44_71221; ({ const Value t167302[] = {TX(2289), Value((-20.0)), a2_71222}; invoke(t167301, NM(1113), SITE(104696), t167302, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167303 = a2_71222; ({ const Value t167304[] = {TX(1568), Value(5.0), made(SHAPE(272), {Value(1.0)})}; invoke(t167303, NM(1131), SITE(104697), t167304, uint32_t(3)); }); })});
if (truthy(({ const Value t167305 = S44_71221; ({ const Value t167306[] = {Value(0.12)}; invoke(t167305, NM(124), SITE(104698), t167306, uint32_t(1)); }); }))) {
{
(void)({ const Value t167307 = S44_71221; ({ const Value t167308[] = {TX(11926), Value((-8.0)), a2_71222}; invoke(t167307, NM(1113), SITE(104699), t167308, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167309 = a2_71222; ({ const Value t167310[] = {TX(1382), Value(3.0)}; invoke(t167309, NM(1131), SITE(104700), t167310, uint32_t(2)); }); })});
}
}
(void)({ const Value t167311 = S44_71221; ({ const Value t167312[] = {({ const Value t167313 = Value(function(w11395, "", 0, {a2_71222, b_71223}, 0)); call(t167313, undefined, nullptr, uint32_t(0)); })}; invoke(t167311, NM(453), SITE(104701), t167312, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167314 = a2_71222; invoke(t167314, NM(143), SITE(104702), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11394(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11394(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68352
static Sleeper g11416(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71280 = c[0]; 
Value n3_71281 = ({ const Value t167865 = S44_71280; ({ const Value t167866[] = {Value(2.0), Value(3.0)}; invoke(t167865, NM(1128), SITE(105084), t167866, uint32_t(2)); }); }); Value l_71282 = Value(array());
{ double i_71283 = 0.0;
for (; less(Value(i_71283), n3_71281, 0); (i_71283 = (i_71283 + 1.0))) {
{
Value a2_71284 = ({ const Value t167868 = S44_71280; ({ const Value t167869[] = {({ const Value t167870 = S44_71280; ({ const Value t167871[] = {TX(1165), TX(1342), TX(1119)}; invoke(t167870, NM(1128), SITE(105085), t167871, uint32_t(3)); }); }), TX(13)}; invoke(t167868, NM(1129), SITE(105086), t167869, uint32_t(2)); }); });
(void)({ const Value t167872 = a2_71284; const Value t167874 = get(t167872, NM(7), SITE(105087)); const double t167875 = (num(t167874) - (i_71283 * 0.8)); set(t167872, NM(7), Value(t167875), SITE(105088)); t167875; });
(void)({ const Value t167876 = l_71282; ({ const Value t167877[] = {a2_71284}; invoke(t167876, NM(2), SITE(105089), t167877, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t167878 = S44_71280; ({ Arr* t167879 = array(1); spread(t167879, ({ const Value t167880 = l_71282; ({ const Value t167881[] = {Value(function(w11417, "", 2, {S44_71280}, 2))}; invoke(t167880, NM(16), SITE(105090), t167881, uint32_t(1)); }); })); const Value t167879r = invoke(t167878, NM(292), SITE(105091), t167879->a, uint32_t(t167879->n)); keep(t167879); t167879r; }); })});
(void)({ const Value t167882 = l_71282; ({ const Value t167883[] = {Value(function(w11418, "", 1, {}, 2))}; invoke(t167882, NM(21), SITE(105092), t167883, uint32_t(1)); }); });
{ double i_71288 = 0.0;
for (; (i_71288 < 3.0); (i_71288 = (i_71288 + 1.0))) {
{
(void)(co_await Each{({ const Value t167885 = S44_71280; ({ Arr* t167886 = array(2); t167886->push(({ const Value t167887 = element(l_71282, 0.0); ({ const Value t167888[] = {TX(1445), Value(2.6), made(SHAPE(181), {TX(498)})}; invoke(t167887, NM(1131), SITE(105093), t167888, uint32_t(3)); }); })); spread(t167886, ({ const Value t167891 = ({ const Value t167889 = l_71282; ({ const Value t167890[] = {Value(1.0)}; invoke(t167889, NM(74), SITE(105094), t167890, uint32_t(1)); }); }); ({ const Value t167892[] = {Value(function(w11419, "", 1, {S44_71280}, 2))}; invoke(t167891, NM(16), SITE(105095), t167892, uint32_t(1)); }); })); const Value t167886r = invoke(t167885, NM(292), SITE(105096), t167886->a, uint32_t(t167886->n)); keep(t167886); t167886r; }); })});
if (truthy(({ const Value t167893 = S44_71280; ({ const Value t167894[] = {Value(0.5)}; invoke(t167893, NM(124), SITE(105097), t167894, uint32_t(1)); }); }))) {
(void)({ const Value t167895 = S44_71280; ({ const Value t167896[] = {TX(1388), Value((-20.0)), element(l_71282, 0.0)}; invoke(t167895, NM(1113), SITE(105098), t167896, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t167897 = element(l_71282, 0.0); ({ const Value t167898[] = {TX(498), Value(3.0), made(SHAPE(181), {TX(498)})}; invoke(t167897, NM(1131), SITE(105099), t167898, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167899 = S44_71280; ({ Arr* t167900 = array(1); spread(t167900, ({ const Value t167901 = l_71282; ({ const Value t167902[] = {Value(function(w11420, "", 1, {}, 2))}; invoke(t167901, NM(16), SITE(105100), t167902, uint32_t(1)); }); })); const Value t167900r = invoke(t167899, NM(292), SITE(105101), t167900->a, uint32_t(t167900->n)); keep(t167900); t167900r; }); })});
co_return undefined;
}
Value w11416(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11416(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68608
static Sleeper g11446(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71365 = c[0]; 
Value c2_71366 = ({ const Value t168390 = S44_71365; ({ const Value t168391[] = {TX(1720), null, made(SHAPE(295), {add(get(S44_71365, NM(7), SITE(105452)), Value(0.7)), Value((num(get(S44_71365, NM(493), SITE(105453))) - 0.05)), Value((-1.0))})}; invoke(t168390, NM(1130), SITE(105454), t168391, uint32_t(3)); }); }); Value a2_71367 = ({ const Value t168392 = S44_71365; ({ const Value t168393[] = {TX(1131), ({ const Value t168394 = S44_71365; ({ const Value t168395[] = {TX(13), TX(9)}; invoke(t168394, NM(1128), SITE(105455), t168395, uint32_t(2)); }); })}; invoke(t168392, NM(1129), SITE(105456), t168393, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168396 = a2_71367; ({ const Value t168397[] = {Value((num(get(S44_71365, NM(7), SITE(105457))) - 0.5)), get(S44_71365, NM(493), SITE(105458))}; invoke(t168396, NM(1127), SITE(105459), t168397, uint32_t(2)); }); })});
(void)({ const double t168398 = 1.0; set(a2_71367, NM(370), Value(t168398), SITE(105460)); t168398; });
(void)(co_await Each{({ const Value t168399 = a2_71367; ({ const Value t168400[] = {TX(1235), ({ const Value t168401 = S44_71365; ({ const Value t168402[] = {Value(5.0), Value(10.0)}; invoke(t168401, NM(126), SITE(105461), t168402, uint32_t(2)); }); })}; invoke(t168399, NM(1131), SITE(105462), t168400, uint32_t(2)); }); })});
(void)({ const Value t168403 = S44_71365; ({ const Value t168404[] = {TX(11931), Value((-22.0)), c2_71366}; invoke(t168403, NM(1113), SITE(105463), t168404, uint32_t(3)); }); });
(void)({ const double t168405 = 0.5; set(c2_71366, NM(990), Value(t168405), SITE(105464)); t168405; });
(void)(co_await Each{({ const Value t168406 = a2_71367; ({ const Value t168407[] = {TX(1235), Value(4.0)}; invoke(t168406, NM(1131), SITE(105465), t168407, uint32_t(2)); }); })});
if (truthy(({ const Value t168408 = S44_71365; ({ const Value t168409[] = {Value(0.25)}; invoke(t168408, NM(124), SITE(105466), t168409, uint32_t(1)); }); }))) {
{
(void)({ const Value t168410 = S44_71365; ({ const Value t168411[] = {TX(1585), Value((-18.0)), c2_71366}; invoke(t168410, NM(1113), SITE(105467), t168411, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168412 = a2_71367; ({ const Value t168413[] = {TX(1382), Value(1.4)}; invoke(t168412, NM(1131), SITE(105468), t168413, uint32_t(2)); }); })});
}
}
(void)({ const Value t168414 = TX(1366); set(c2_71366, NM(1152), t168414, SITE(105469)); t168414; });
(void)({ const Value t168415 = S44_71365; ({ const Value t168416[] = {({ const Value t168417 = Value(function(w11447, "", 0, {c2_71366, S44_71365}, 0)); call(t168417, undefined, nullptr, uint32_t(0)); })}; invoke(t168415, NM(453), SITE(105470), t168416, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168418 = a2_71367; invoke(t168418, NM(143), SITE(105471), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11446(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11446(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// dash 69909
Value w11530(const Call& c) { (void)c; Value self = c.self;  const Value g_71620 = c.fn->held_()[0]; const Value L5_71621 = c.fn->held_()[1];   
(void)({ const bool t169355 = false; set(g_71620, NM(761), Value(t169355), SITE(106224)); t169355; });
(void)({ const Value t169356 = get(g_71620, NM(174), SITE(106225)); set(g_71620, NM(101), t169356, SITE(106226)); t169356; });
(void)({ const bool t169357 = true; set(g_71620, NM(1155), Value(t169357), SITE(106227)); t169357; });
(void)({ const Value t169358 = L5_71621; ({ const Value t169359[] = {TX(5030), Value((-10.0)), self}; invoke(t169358, NM(1113), SITE(106228), t169359, uint32_t(3)); }); });
return undefined;
}
// stream 70662
Value w11656(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72107 = c[0]; Value a2_72108 = c[1]; Value x_72109 = c[2]; Value y_72110 = c[3]; Value m3_72111 = c[4]; Value t_72112 = c[5]; 
Value P15_72113 = ({ const Value t170598[] = {K2_72107, a2_72108, x_72109, y_72110, m3_72111}; call(G.pen2_2212, undefined, t170598, uint32_t(5)); });
(void)({ const Value t170599 = P15_72113; ({ const Value t170600[] = {listed({listed({Value(0.0), ({ const Value t170601 = get(a2_72108, NM(140), SITE(107338)); truthy(t170601) ? t170601 : Value(0.85); })}), listed({Value(0.18), Value((num(({ const Value t170602 = get(a2_72108, NM(140), SITE(107339)); truthy(t170602) ? t170602 : Value(0.85); })) * 0.8))}), listed({Value(0.34), Value(0.0)})}), ({ const Value t170603 = K2_72107; ({ const Value t170604[] = {listed({Value(226.0), Value(210.0), Value(140.0)}), Value(0.7)}; invoke(t170603, NM(555), SITE(107340), t170604, uint32_t(2)); }); }), Value(0.012)}; invoke(t170599, NM(49), SITE(107341), t170600, uint32_t(3)); }); });
return undefined;
}
// trolley 70835
Value w11690(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72383 = c[0]; Value a2_72384 = c[1]; Value x_72385 = c[2]; Value y_72386 = c[3]; Value m3_72387 = c[4]; Value t_72388 = c[5]; Value line10_72389 = c[6]; 
Value P15_72390 = ({ const Value t170924[] = {K2_72383, a2_72384, x_72385, y_72386, m3_72387, line10_72389}; call(G.pen2_2212, undefined, t170924, uint32_t(6)); });
(void)({ const Value t170925 = P15_72390; ({ const Value t170926[] = {listed({listed({Value((-0.5)), Value(1.02)}), listed({Value((-0.4)), Value(0.3)}), listed({Value(0.4), Value(0.3)})}), ({ const Value t170927[] = {TX(851)}; call(t_72388, undefined, t170927, uint32_t(1)); }), Value(0.035)}; invoke(t170925, NM(49), SITE(107481), t170926, uint32_t(3)); }); });
(void)({ const Value t170928 = P15_72390; ({ const Value t170929[] = {listed({listed({Value((-0.44)), Value(0.92)}), listed({Value(0.5), Value(0.92)}), listed({Value(0.38), Value(0.46)}), listed({Value((-0.38)), Value(0.46)})}), (truthy(get(a2_72384, NM(280), SITE(107482))) ? ({ const Value t170930[] = {TX(886)}; call(t_72388, undefined, t170930, uint32_t(1)); }) : null)}; invoke(t170928, NM(581), SITE(107483), t170929, uint32_t(2)); }); });
(void)({ const Value t170931[] = {P15_72390, t_72388, Value((-0.32)), Value(0.08)}; call(G.wheel3_2213, undefined, t170931, uint32_t(4)); });
(void)({ const Value t170932[] = {P15_72390, t_72388, Value(0.32), Value(0.08)}; call(G.wheel3_2213, undefined, t170932, uint32_t(4)); });
return undefined;
}
// constructor 74807
Value w11955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t173765 = c[0]; if (t173765.undef()) t173765 = Value(object()); const Value t173766 = t173765; needObject(t173766); Value world_73730 = get(t173766, NM(500), SITE(109330)); Value t173767 = get(t173766, NM(3175), SITE(109331)); if (t173767.undef()) t173767 = Value(0.0); Value choice2_73731 = t173767; Value t173768 = get(t173766, NM(1383), SITE(109332)); if (t173768.undef()) t173768 = get(global(NM(14), SITE(109333)), NM(1384), SITE(109334)); Value rnd5_73732 = t173768; Value t173769 = get(t173766, NM(1015), SITE(109335)); if (t173769.undef()) t173769 = null; Value live3_73733 = t173769; Value t173770 = get(t173766, NM(3176), SITE(109336)); if (t173770.undef()) t173770 = Value(true); Value instant_73734 = t173770; Value t173771 = get(t173766, NM(484), SITE(109337)); if (t173771.undef()) t173771 = null; Value own9_73735 = t173771; 
(void)({ const Value t173773 = ({ Obj* t173772 = object(2); copyInto(t173772, G.OWN4_2341); copyInto(t173772, own9_73735); Value{t173772}; }); set(self, NM(484), t173773, SITE(109338)); t173773; });
(void)({ const Value t173775 = ({ Obj* t173774 = object(1); copyInto(t173774, get(self, NM(484), SITE(109339))); Value{t173774}; }); set(self, NM(3164), t173775, SITE(109340)); t173775; });
(void)({ const Value t173776 = listed({Value(0.0), Value(0.0)}); set(self, NM(3177), t173776, SITE(109341)); t173776; });
(void)({ const Value t173777 = world_73730; set(self, NM(500), t173777, SITE(109342)); t173777; });
(void)({ const Value t173778 = get(world_73730, NM(104), SITE(109343)); set(self, NM(104), t173778, SITE(109344)); t173778; });
(void)({ const Value t173779 = get(world_73730, NM(492), SITE(109345)); set(self, NM(492), t173779, SITE(109346)); t173779; });
(void)({ const Value t173780 = rnd5_73732; set(self, NM(1383), t173780, SITE(109347)); t173780; });
{
Value q2_73736 = get(get(self, NM(104), SITE(109348)), NM(1136), SITE(109349));
(void)({ const Value t173783 = (truthy(q2_73736) ? made(SHAPE(1849), {get(q2_73736, NM(91), SITE(109350)), get(q2_73736, NM(677), SITE(109351)), get(q2_73736, NM(1322), SITE(109352)), get(q2_73736, NM(1112), SITE(109353))}) : ({ const Value t173782 = ({ Value t173781 = G.PLACES3_2347; element(t173781, get(get(self, NM(104), SITE(109354)), NM(80), SITE(109355))); }); truthy(t173782) ? t173782 : get(G.PLACES3_2347, NM(799), SITE(109356)); })); set(self, NM(1136), t173783, SITE(109357)); t173783; });
}
(void)({ const Value t173784 = live3_73733; set(self, NM(1015), t173784, SITE(109358)); t173784; });
(void)({ const bool t173785 = !!truthy(get(get(self, NM(104), SITE(109359)), NM(3179), SITE(109360))); set(self, NM(294), Value(t173785), SITE(109361)); t173785; });
(void)({ const Value t173786 = TX(3548); set(self, NM(219), t173786, SITE(109362)); t173786; });
(void)({ const Value t173787 = null; set(self, NM(1305), t173787, SITE(109363)); t173787; });
(void)({ const double t173788 = 0.0; set(self, NM(1308), Value(t173788), SITE(109364)); t173788; });
(void)({ const double t173789 = 1.0; set(self, NM(125), Value(t173789), SITE(109365)); t173789; });
(void)({ const double t173790 = 1.0; set(self, NM(527), Value(t173790), SITE(109366)); t173790; });
(void)({ const double t173791 = 0.0; set(self, NM(502), Value(t173791), SITE(109367)); t173791; });
(void)({ const double t173792 = 0.0; set(self, NM(113), Value(t173792), SITE(109368)); t173792; });
(void)({ const double t173793 = 0.0; set(self, NM(103), Value(t173793), SITE(109369)); t173793; });
(void)({ const double t173794 = 12.0; set(self, NM(174), Value(t173794), SITE(109370)); t173794; });
(void)({ const double t173795 = 0.0; set(self, NM(1236), Value(t173795), SITE(109371)); t173795; });
(void)({ const double t173796 = 0.0; set(self, NM(1155), Value(t173796), SITE(109372)); t173796; });
(void)({ const double t173797 = 0.0; set(self, NM(127), Value(t173797), SITE(109373)); t173797; });
(void)({ const Value t173798 = listed({Value(Jmod(num(get(self, NM(492), SITE(109374))), 6.0)), Value(Jmod(num(get(self, NM(492), SITE(109375))), 5.0))}); set(self, NM(96), t173798, SITE(109376)); t173798; });
(void)({ const Value t173799 = listed({Value(0.45), Value(0.35)}); set(self, NM(1535), t173799, SITE(109377)); t173799; });
(void)({ const double t173800 = 2.0; set(self, NM(1386), Value(t173800), SITE(109378)); t173800; });
(void)({ const double t173801 = 0.14; set(self, NM(1919), Value(t173801), SITE(109379)); t173801; });
(void)({ const double t173802 = 4.0; set(self, NM(617), Value(t173802), SITE(109380)); t173802; });
(void)({ const double t173803 = 0.0; set(self, NM(123), Value(t173803), SITE(109381)); t173803; });
(void)({ const double t173804 = 0.0; set(self, NM(3012), Value(t173804), SITE(109382)); t173804; });
(void)({ const double t173805 = 0.0; set(self, NM(3180), Value(t173805), SITE(109383)); t173805; });
(void)({ const bool t173806 = true; set(self, NM(3181), Value(t173806), SITE(109384)); t173806; });
(void)({ const double t173807 = 0.0; set(self, NM(3182), Value(t173807), SITE(109385)); t173807; });
(void)({ const double t173808 = 0.0; set(self, NM(3183), Value(t173808), SITE(109386)); t173808; });
(void)({ const Value t173809 = null; set(self, NM(3184), t173809, SITE(109387)); t173809; });
(void)({ const double t173810 = 4.0; set(self, NM(3185), Value(t173810), SITE(109388)); t173810; });
(void)({ const double t173811 = 0.0; set(self, NM(746), Value(t173811), SITE(109389)); t173811; });
(void)({ const double t173812 = 100000.0; set(self, NM(1090), Value(t173812), SITE(109390)); t173812; });
(void)({ const Value t173813 = Value(array()); set(self, NM(3186), t173813, SITE(109391)); t173813; });
(void)({ const Value t173814 = made(SHAPE(1850), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(640), t173814, SITE(109392)); t173814; });
(void)({ const Value t173815 = call(G.blank_2362, undefined, nullptr, uint32_t(0)); set(self, NM(1502), t173815, SITE(109393)); t173815; });
(void)({ const Value t173816 = call(G.blank_2362, undefined, nullptr, uint32_t(0)); set(self, NM(365), t173816, SITE(109394)); t173816; });
(void)({ const Value t173817 = construct(global(NM(679), SITE(109395)), nullptr, uint32_t(0)); set(self, NM(3187), t173817, SITE(109396)); t173817; });
(void)({ const Value t173818 = construct(global(NM(679), SITE(109397)), nullptr, uint32_t(0)); set(self, NM(3188), t173818, SITE(109398)); t173818; });
(void)({ const Value t173819 = construct(global(NM(679), SITE(109399)), nullptr, uint32_t(0)); set(self, NM(3189), t173819, SITE(109400)); t173819; });
(void)({ const bool t173820 = true; set(self, NM(3190), Value(t173820), SITE(109401)); t173820; });
(void)({ const Value t173821 = self; set(world_73730, NM(693), t173821, SITE(109402)); t173821; });
if (!truthy(get(self, NM(294), SITE(109403)))) {
(void)({ const Value t173822 = Value(function(w11956, "", 3, {self}, 2)); set(world_73730, NM(756), t173822, SITE(109404)); t173822; });
}
(void)({ const Value t173823 = instant_73734; set(self, NM(1390), t173823, SITE(109405)); t173823; });
(void)({ const Value t173824 = self; ({ const Value t173825[] = {choice2_73731, instant_73734}; invoke(t173824, NM(716), SITE(109406), t173825, uint32_t(2)); }); });
return self;
}
// name 74987
Value w11976(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_73787 = get(self, NM(1286), SITE(109536)); Value n3_73788 = get(self, NM(219), SITE(109537)); Value names6_73789 = made(SHAPE(1851), {TX(12031), TX(12051), TX(12052), TX(12043)});
if (truthy(({ const Value t173959 = ({ const Value t173958 = o_73787; !truthy(t173958) ? t173958 : Value(less(get(o_73787, NM(489), SITE(109538)), Value(0.05), 1)); }); !truthy(t173959) ? t173959 : Value(((equal(n3_73788, TX(12042)) || equal(n3_73788, TX(12041))) || equal(n3_73788, TX(12043)))); }))) {
return (less(get(o_73787, NM(1102), SITE(109539)), Value(0.5), 1) ? (equal(n3_73788, TX(12043)) ? TX(12053) : TX(12048)) : n3_73788);
}
return ({ const Value t173960 = element(names6_73789, n3_73788); truthy(t173960) ? t173960 : n3_73788; });
}
// function 75996
Value w12053(const Call& c) { (void)c;   const Value P15_74192 = c.fn->held_()[0]; const bool west_74196 = truthy(c.fn->held_()[1]); const Value h4_74194 = c.fn->held_()[2]; const Value c2_74187 = c.fn->held_()[3]; const bool white2_74202 = truthy(c.fn->held_()[4]); const Value snow2_74203 = c.fn->held_()[5]; const Value L5_74189 = c.fn->held_()[6]; const Value K2_74183 = c.fn->held_()[7];   
Value wall6_74215 = ({ const Value t175470[] = {(west_74196 ? listed({Value(176.0), Value(180.0), Value(182.0)}) : ({ Value t175472 = listed({listed({Value(132.0), Value(96.0), Value(66.0)}), listed({Value(96.0), Value(116.0), Value(92.0)}), listed({Value(148.0), Value(74.0), Value(58.0)})}); element(t175472, double(i32((num(({ const Value t175471[] = {Value(1.0)}; call(h4_74194, undefined, t175471, uint32_t(1)); })) * 3.0)) | i32(0.0))); }))}; call(P15_74192, undefined, t175470, uint32_t(1)); });
(void)({ const Value t175473 = wall6_74215; set(c2_74187, NM(27), t175473, SITE(110798)); t175473; });
if (west_74196) {
{
(void)({ const Value t175474 = c2_74187; invoke(t175474, NM(119), SITE(110799), nullptr, uint32_t(0)); });
(void)({ const Value t175475 = c2_74187; ({ const Value t175476[] = {Value((-3.4)), Value(0.5)}; invoke(t175475, NM(326), SITE(110800), t175476, uint32_t(2)); }); });
(void)({ const Value t175477 = c2_74187; ({ const Value t175478[] = {Value((-3.4)), Value(2.3)}; invoke(t175477, NM(276), SITE(110801), t175478, uint32_t(2)); }); });
(void)({ const Value t175479 = c2_74187; ({ const Value t175480[] = {Value((-3.3)), Value(2.8), Value((-2.7)), Value(2.8)}; invoke(t175479, NM(327), SITE(110802), t175480, uint32_t(4)); }); });
(void)({ const Value t175481 = c2_74187; ({ const Value t175482[] = {Value(2.7), Value(2.8)}; invoke(t175481, NM(276), SITE(110803), t175482, uint32_t(2)); }); });
(void)({ const Value t175483 = c2_74187; ({ const Value t175484[] = {Value(3.4), Value(2.7), Value(3.4), Value(1.7)}; invoke(t175483, NM(327), SITE(110804), t175484, uint32_t(4)); }); });
(void)({ const Value t175485 = c2_74187; ({ const Value t175486[] = {Value(3.4), Value(0.5)}; invoke(t175485, NM(276), SITE(110805), t175486, uint32_t(2)); }); });
(void)({ const Value t175487 = c2_74187; invoke(t175487, NM(277), SITE(110806), nullptr, uint32_t(0)); });
(void)({ const Value t175488 = c2_74187; invoke(t175488, NM(204), SITE(110807), nullptr, uint32_t(0)); });
(void)({ const Value t175489 = c2_74187; invoke(t175489, NM(291), SITE(110808), nullptr, uint32_t(0)); });
(void)({ const Value t175491 = ({ const Value t175490[] = {listed({Value(60.0), Value(74.0), Value(84.0)})}; call(P15_74192, undefined, t175490, uint32_t(1)); }); set(c2_74187, NM(27), t175491, SITE(110809)); t175491; });
(void)({ const Value t175492 = c2_74187; ({ const Value t175493[] = {Value((-2.6)), Value(1.5), Value(1.2), Value(0.7)}; invoke(t175492, NM(46), SITE(110810), t175493, uint32_t(4)); }); });
(void)({ const Value t175494 = c2_74187; ({ const Value t175495[] = {Value(1.0), Value(1.5), Value(1.2), Value(0.7)}; invoke(t175494, NM(46), SITE(110811), t175495, uint32_t(4)); }); });
(void)({ const Value t175496 = c2_74187; ({ const Value t175497[] = {Value((-0.6)), Value(0.5), Value(0.9), Value(1.9)}; invoke(t175496, NM(637), SITE(110812), t175497, uint32_t(4)); }); });
if (white2_74202) {
{
(void)({ const Value t175498 = snow2_74203; set(c2_74187, NM(27), t175498, SITE(110813)); t175498; });
(void)({ const Value t175499 = c2_74187; ({ const Value t175500[] = {Value((-3.0)), Value(2.76), Value(5.8), Value(0.16)}; invoke(t175499, NM(46), SITE(110814), t175500, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t175501 = c2_74187; invoke(t175501, NM(119), SITE(110815), nullptr, uint32_t(0)); });
(void)({ const Value t175502 = c2_74187; ({ const Value t175503[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(2.1)}; invoke(t175502, NM(120), SITE(110816), t175503, uint32_t(4)); }); });
(void)({ const Value t175504 = c2_74187; invoke(t175504, NM(204), SITE(110817), nullptr, uint32_t(0)); });
(void)({ const Value t175505 = c2_74187; invoke(t175505, NM(291), SITE(110818), nullptr, uint32_t(0)); });
(void)({ const Value t175507 = ({ const Value t175506[] = {listed({Value(92.0), Value(70.0), Value(62.0)})}; call(P15_74192, undefined, t175506, uint32_t(1)); }); set(c2_74187, NM(27), t175507, SITE(110819)); t175507; });
(void)({ const Value t175508 = c2_74187; invoke(t175508, NM(119), SITE(110820), nullptr, uint32_t(0)); });
(void)({ const Value t175509 = c2_74187; ({ const Value t175510[] = {Value((-2.0)), Value(2.05)}; invoke(t175509, NM(326), SITE(110821), t175510, uint32_t(2)); }); });
(void)({ const Value t175511 = c2_74187; ({ const Value t175512[] = {Value(0.0), Value(3.1)}; invoke(t175511, NM(276), SITE(110822), t175512, uint32_t(2)); }); });
(void)({ const Value t175513 = c2_74187; ({ const Value t175514[] = {Value(2.0), Value(2.05)}; invoke(t175513, NM(276), SITE(110823), t175514, uint32_t(2)); }); });
(void)({ const Value t175515 = c2_74187; invoke(t175515, NM(277), SITE(110824), nullptr, uint32_t(0)); });
(void)({ const Value t175516 = c2_74187; invoke(t175516, NM(204), SITE(110825), nullptr, uint32_t(0)); });
(void)({ const Value t175517 = snow2_74203; set(c2_74187, NM(27), t175517, SITE(110826)); t175517; });
(void)({ const Value t175518 = c2_74187; invoke(t175518, NM(204), SITE(110827), nullptr, uint32_t(0)); });
(void)({ const Value t175519 = c2_74187; invoke(t175519, NM(291), SITE(110828), nullptr, uint32_t(0)); });
(void)({ const Value t175524 = ((less(get(L5_74189, NM(65), SITE(110831)), Value(0.4), 1) && less(({ const Value t175523[] = {Value(2.0)}; call(h4_74194, undefined, t175523, uint32_t(1)); }), Value(0.5), 0)) ? ({ const Value t175520 = K2_74183; ({ const Value t175521[] = {get(K2_74183, NM(866), SITE(110829)), Value(0.9)}; invoke(t175520, NM(555), SITE(110830), t175521, uint32_t(2)); }); }) : ({ const Value t175522[] = {listed({Value(56.0), Value(66.0), Value(72.0)})}; call(P15_74192, undefined, t175522, uint32_t(1)); })); set(c2_74187, NM(27), t175524, SITE(110832)); t175524; });
(void)({ const Value t175525 = c2_74187; ({ const Value t175526[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t175525, NM(46), SITE(110833), t175526, uint32_t(4)); }); });
(void)({ const Value t175527 = c2_74187; ({ const Value t175528[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t175527, NM(637), SITE(110834), t175528, uint32_t(4)); }); });
(void)({ const Value t175529 = c2_74187; ({ const Value t175530[] = {Value((-1.2)), Value(0.0), Value(0.85), Value(1.8)}; invoke(t175529, NM(637), SITE(110835), t175530, uint32_t(4)); }); });
}
}
return undefined;
}
// some2 76896
double f12125(Value X_74687, Value world_74643) { Globals& G = *now_; 
return (0.25 + (0.6 * num(({ const Value t176827[] = {get(world_74643, NM(492), SITE(111912)), Value(2116.0), Value(Jround(num(X_74687)))}; call(G.hash_268, undefined, t176827, uint32_t(3)); }))));
}
Value w12125(const Call& c) { (void)c; const Value world_74643 = c.fn->held_()[0]; return Value(f12125(c[0], world_74643)); }
// mix7 77485
Value w12159(const Call& c) { (void)c;     Value a2_75337 = c[0]; Value b_75338 = c[1]; Value u_75339 = c[2]; 
return add(a2_75337, Value(((num(b_75338) - num(a2_75337)) * num(u_75339))));
}
// w 77569
Value w12166(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_75343 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t177876 = c[0]; if (t177876.undef()) t177876 = Value(0.0); Value m3_75360 = t177876; 
return Value(Jmax(num(m3_75360), ({ double t177877 = (0.9 / num(get(self, NM(152), SITE(112799)))); (t177877 / std::sqrt(num(get(_Pen_75343->v, NM(493), SITE(112800))))); })));
}
// fade 77696
Value w12185(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75459 = c[0]; Value f3_75460 = c[1]; 
if (less(a2_75459, Value(0.005), 0)) {
return undefined;
}
Value x_75461 = get(self, NM(7), SITE(112891)); Value was_75462 = get(x_75461, NM(30), SITE(112892));
(void)({ const double t178001 = (num(was_75462) * Jmin(1.0, num(a2_75459))); set(x_75461, NM(30), Value(t178001), SITE(112893)); t178001; });
(void)({ const Value t178002[] = {self}; call(f3_75460, undefined, t178002, uint32_t(1)); });
(void)({ const Value t178003 = was_75462; set(x_75461, NM(30), t178003, SITE(112894)); t178003; });
return undefined;
}
// function 77763
Value w12194(const Call& c) { (void)c;   const Value s2_75484 = c.fn->held_()[0];  Value p2_75493 = c[0]; 
(void)({ const Value t178098 = p2_75493; ({ const Value t178099[] = {TX(12087), ({ const Value t178100 = get(s2_75484, NM(392), SITE(112953)); truthy(t178100) ? t178100 : TX(6838); })}; invoke(t178098, NM(550), SITE(112954), t178099, uint32_t(2)); }); });
(void)({ const Value t178101 = p2_75493; ({ const Value t178102[] = {listed({listed({Value((-0.02)), Value((-0.045))}), listed({Value((-0.02)), Value(0.045)})}), TX(1852), Value(0.01)}; invoke(t178101, NM(117), SITE(112955), t178102, uint32_t(3)); }); });
return undefined;
}
// hoist 77941
Value w12206(const Call& c) { Globals& G = *now_; (void)c;     Value p_75529 = c[0]; Value t178214 = c[1]; if (t178214.undef()) t178214 = Value(object()); Value s2_75530 = t178214; 
Value a2_75531 = ({ const Value t178215 = get(s2_75530, NM(270), SITE(113011)); truthy(t178215) ? t178215 : Value(0.0); }); Value L5_75532 = ({ const Value t178216 = get(s2_75530, NM(143), SITE(113012)); !t178216.none() ? t178216 : Value(1.05); }); Value e_75533 = listed({Value(((-num(add(L5_75532, Value(0.2)))) * std::cos(num(a2_75531)))), Value((1.42 + (num(add(L5_75532, Value(0.2))) * std::sin(num(a2_75531)))))}); Value Y_75534 = TX(4381);
(void)({ const Value t178217 = p_75529; ({ const Value t178218[] = {Value((-0.5)), Value(0.9), Value(0.4)}; invoke(t178217, NM(239), SITE(113013), t178218, uint32_t(3)); }); });
(void)({ const Value t178219 = p_75529; ({ const Value t178220[] = {listed({listed({Value((-1.3)), Value(0.1)}), listed({Value(0.22), Value(0.1)})}), Y_75534, Value(0.07)}; invoke(t178219, NM(570), SITE(113014), t178220, uint32_t(3)); }); });
(void)({ const Value t178221 = p_75529; ({ const Value t178222[] = {listed({listed({Value(0.18), Value(0.1)}), listed({Value(0.0), Value(1.42)})}), Y_75534, Value(0.075)}; invoke(t178221, NM(570), SITE(113015), t178222, uint32_t(3)); }); });
(void)({ const Value t178223 = p_75529; ({ const Value t178224[] = {listed({listed({Value(0.24), Value(0.1)}), listed({Value(0.02), Value(0.8)})}), Y_75534, Value(0.04)}; invoke(t178223, NM(570), SITE(113016), t178224, uint32_t(3)); }); });
for (Walk t178225(listed({Value((-1.27)), Value(0.2)})); t178225.next();) { Value q2_75536 = t178225.now();
(void)({ const Value t178226 = p_75529; ({ const Value t178227[] = {q2_75536, Value(0.045), Value(0.045), TX(652)}; invoke(t178226, NM(171), SITE(113017), t178227, uint32_t(4)); }); });
}
Value m3_75535 = listed({Value(((-0.62) * std::cos(num(a2_75531)))), Value(((1.42 + (0.62 * std::sin(num(a2_75531)))) - 0.04))});
(void)({ const Value t178228 = p_75529; ({ const Value t178229[] = {listed({listed({Value(0.06), Value(0.62)}), listed({({ const Value t178230[] = {Value(0.06), element(m3_75535, 0.0), Value(0.62)}; call(G.mix7_2399, undefined, t178230, uint32_t(3)); }), ({ const Value t178231[] = {Value(0.62), element(m3_75535, 1.0), Value(0.62)}; call(G.mix7_2399, undefined, t178231, uint32_t(3)); })})}), TX(4429), Value(0.075)}; invoke(t178228, NM(570), SITE(113018), t178229, uint32_t(3)); }); });
(void)({ const Value t178232 = p_75529; ({ const Value t178233[] = {listed({listed({({ const Value t178234[] = {Value(0.06), element(m3_75535, 0.0), Value(0.55)}; call(G.mix7_2399, undefined, t178234, uint32_t(3)); }), ({ const Value t178235[] = {Value(0.62), element(m3_75535, 1.0), Value(0.55)}; call(G.mix7_2399, undefined, t178235, uint32_t(3)); })}), m3_75535}), TX(12107), Value(0.032)}; invoke(t178232, NM(570), SITE(113019), t178233, uint32_t(3)); }); });
(void)({ const Value t178236 = p_75529; ({ const Value t178237[] = {listed({listed({Value(0.06), Value(1.415)}), listed({Value(((-0.62) * std::cos(num(a2_75531)))), Value((1.42 + (0.62 * std::sin(num(a2_75531)))))})}), Y_75534, Value(0.085)}; invoke(t178236, NM(570), SITE(113020), t178237, uint32_t(3)); }); });
(void)({ const Value t178238 = p_75529; ({ const Value t178239[] = {listed({listed({Value(((-0.6) * std::cos(num(a2_75531)))), Value((1.42 + (0.6 * std::sin(num(a2_75531)))))}), e_75533}), TX(12108), Value(0.06)}; invoke(t178238, NM(570), SITE(113021), t178239, uint32_t(3)); }); });
(void)({ const Value t178240 = p_75529; ({ const Value t178241[] = {Value(0.0), Value(1.42), Value(0.035), TX(1840)}; invoke(t178240, NM(171), SITE(113022), t178241, uint32_t(4)); }); });
if (({ Value t178242 = get(s2_75530, NM(804), SITE(113023)); !equal(t178242, ({ 0.0; undefined; })); })) {
(void)({ const Value t178243 = p_75529; ({ const Value t178244[] = {listed({listed({Value(0.1), Value(0.66)}), listed({Value(0.42), Value((0.72 + (0.22 * num(get(s2_75530, NM(804), SITE(113024))))))})}), G.STEEL4_2406, Value(0.022)}; invoke(t178243, NM(570), SITE(113025), t178244, uint32_t(3)); }); });
}
return e_75533;
}
// pizza 78073
Value w12221(const Call& c) { (void)c;     Value p_75583 = c[0]; Value t178437 = c[1]; if (t178437.undef()) t178437 = Value(object()); Value s2_75584 = t178437; 
(void)({ const Value t178438 = p_75583; ({ const Value t178439[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.036), TX(12129)}; invoke(t178438, NM(61), SITE(113122), t178439, uint32_t(5)); }); });
if (truthy(get(s2_75584, NM(137), SITE(113123)))) {
{
(void)({ const Value t178440 = p_75583; ({ const Value t178441[] = {Value(0.33), Value(0.036), Value(function(w12222, "", 1, {}, 2)), Value(1.92)}; invoke(t178440, NM(664), SITE(113124), t178441, uint32_t(4)); }); });
Value n3_75585 = ({ const Value t178442 = get(s2_75584, NM(12), SITE(113125)); !t178442.none() ? t178442 : Value(3.0); });
{ double i_75587 = 0.0;
for (; less(Value(i_75587), n3_75585, 0); (i_75587 = (i_75587 + 1.0))) {
{
(void)({ const Value t178444 = p_75583; ({ const Value t178445[] = {listed({listed({Value((0.03 + (i_75587 * 0.09))), Value(0.036)}), listed({Value((0.12 + (i_75587 * 0.09))), Value(0.036)}), listed({Value((0.075 + (i_75587 * 0.09))), Value(0.055)})}), TX(12130)}; invoke(t178444, NM(124), SITE(113126), t178445, uint32_t(2)); }); });
(void)({ const Value t178446 = p_75583; ({ const Value t178447[] = {Value((0.075 + (i_75587 * 0.09))), Value(0.046), Value(0.007), TX(12131), Value(0.0)}; invoke(t178446, NM(171), SITE(113127), t178447, uint32_t(5)); }); });
}
} }
}
} else {
(void)({ const Value t178448 = p_75583; ({ const Value t178449[] = {TX(12132), Value(0.165), Value(0.008), Value(0.026), TX(3995)}; invoke(t178448, NM(174), SITE(113128), t178449, uint32_t(5)); }); });
}
return undefined;
}
// function 78273
Value w12248(const Call& c) { Globals& G = *now_; (void)c;     Value p2_75685 = c[0]; 
return ({ const Value t178775[] = {p2_75685, Value(0.14), TX(4068)}; call(G.spanner_2439, undefined, t178775, uint32_t(3)); });
}
// function 78526
Value w12286(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_75761 = c.fn->held_()[0]; const Value j_75763 = c.fn->held_()[1]; const Value o_75764 = c.fn->held_()[2];  Value p2_75765 = c[0]; 
Value y_75766 = add(Value((-num(get(G22_75761, NM(61), SITE(113406))))), j_75763); Value on14_75767 = get(o_75764, NM(617), SITE(113407)); Value t_75768 = ({ const Value t178955 = get(o_75764, NM(174), SITE(113408)); truthy(t178955) ? t178955 : Value(0.0); });
(void)({ const Value t178956 = p2_75765; ({ const Value t178957[] = {listed({listed({Value(2.38), add(y_75766, Value(0.8))}), listed({Value(3.8), add(y_75766, Value(0.74))}), listed({Value(3.8), add(y_75766, Value(0.99))}), listed({Value(2.38), add(y_75766, Value(1.02))})}), TX(5686), G.INK5_2470, Value(0.01)}; invoke(t178956, NM(124), SITE(113409), t178957, uint32_t(4)); }); });
(void)({ const Value t178958 = p2_75765; ({ const Value t178959[] = {glue({TX(12258), add(y_75766, Value(1.0)), TX(12259), add(y_75766, Value(1.09)), TX(12260), add(y_75766, Value(1.13)), TX(12261), add(y_75766, Value(1.13)), TX(12262), add(y_75766, Value(1.13)), TX(12263), add(y_75766, Value(1.13)), TX(12264), add(y_75766, Value(1.09)), TX(12265), add(y_75766, Value(1.0)), TX(4007)}), ({ const Value t178960 = p2_75765; ({ const Value t178961[] = {Value(0.0), add(y_75766, Value(1.0)), Value(0.0), add(y_75766, Value(1.13)), listed({Value(0.0), TX(6160)}), listed({Value(0.6), TX(652)}), listed({Value(1.0), TX(5803)})}; invoke(t178960, NM(127), SITE(113410), t178961, uint32_t(7)); }); }), G.INK5_2470, Value(0.012)}; invoke(t178958, NM(550), SITE(113411), t178959, uint32_t(4)); }); });
(void)({ const Value t178962 = p2_75765; ({ const Value t178963[] = {listed({listed({Value(2.38), add(y_75766, Value(1.012))}), listed({Value(3.81), add(y_75766, Value(1.012))})}), TX(12266), Value(0.01)}; invoke(t178962, NM(117), SITE(113412), t178963, uint32_t(3)); }); });
{ double n3_75769 = 0.0;
for (; (n3_75769 < 9.0); (n3_75769 = (n3_75769 + 1.0))) {
(void)({ const Value t178965 = p2_75765; ({ const Value t178966[] = {Value((2.44 + (n3_75769 * 0.163))), add(y_75766, Value(1.027)), Value(0.009), TX(1862), G.INK5_2470, Value(0.002)}; invoke(t178965, NM(171), SITE(113413), t178966, uint32_t(6)); }); });
} }
(void)({ const Value t178967 = p2_75765; ({ const Value t178968[] = {listed({listed({Value(2.46), add(y_75766, Value(1.112))}), listed({Value(3.72), add(y_75766, Value(1.112))})}), TX(12267), Value(0.008)}; invoke(t178967, NM(117), SITE(113414), t178968, uint32_t(3)); }); });
{ double n3_75770 = 0.0;
for (; (n3_75770 < 6.0); (n3_75770 = (n3_75770 + 1.0))) {
{
double x_75771 = (2.52 + (n3_75770 * 0.228)); Value f3_75772 = glue({TX(89), Value((x_75771 + 0.06)), TX(67), add(y_75766, Value(0.86)), TX(393), Value((x_75771 + 0.05)), TX(67), add(y_75766, Value(0.955)), TX(67), Value((x_75771 - 0.015)), TX(67), add(y_75766, Value(0.985)), TX(473), Value((x_75771 - 0.075)), TX(67), add(y_75766, Value(1.02))});
(void)({ const Value t178970 = p2_75765; ({ const Value t178971[] = {f3_75772, Value(0.0), G.INK5_2470, Value(0.074)}; invoke(t178970, NM(550), SITE(113415), t178971, uint32_t(4)); }); });
(void)({ const Value t178972 = p2_75765; ({ const Value t178973[] = {f3_75772, Value(0.0), TX(12268), Value(0.056)}; invoke(t178972, NM(550), SITE(113416), t178973, uint32_t(4)); }); });
(void)({ const Value t178974 = p2_75765; ({ const Value t178975[] = {glue({TX(89), Value((x_75771 + 0.045)), TX(67), add(y_75766, Value(0.9)), TX(393), Value((x_75771 + 0.03)), TX(67), add(y_75766, Value(0.96)), TX(67), Value((x_75771 - 0.02)), TX(67), add(y_75766, Value(0.99))}), Value(0.0), TX(12269), Value(0.014)}; invoke(t178974, NM(550), SITE(113417), t178975, uint32_t(4)); }); });
(void)({ const Value t178976 = p2_75765; ({ const Value t178977[] = {Value((x_75771 - 0.078)), add(y_75766, Value(1.021)), Value(0.014), Value(0.028), TX(12270), G.INK5_2470, Value(0.003)}; invoke(t178976, NM(549), SITE(113418), t178977, uint32_t(7)); }); });
if (truthy(({ const Value t178979 = on14_75767; !truthy(t178979) ? t178979 : Value((std::sin(({ double t178978 = (num(t_75768) * 31.0); (t178978 + (n3_75770 * 11.0)); })) > 0.35)); }))) {
{
double h4_75773 = (0.07 + (0.08 * std::fabs(std::sin(({ double t178980 = (num(t_75768) * 47.0); (t178980 + (n3_75770 * 5.0)); })))));
(void)({ const Value t178981 = p2_75765; ({ const Value t178982[] = {glue({TX(89), Value((x_75771 - 0.075)), TX(67), add(y_75766, Value(0.998)), TX(393), Value(((x_75771 - 0.1) - (h4_75773 * 0.5))), TX(67), add(y_75766, Value(1.0)), TX(67), Value(((x_75771 - 0.1) - h4_75773)), TX(67), add(y_75766, Value(1.05)), TX(393), Value(((x_75771 - 0.08) - (h4_75773 * 0.4))), TX(67), add(y_75766, Value(1.055)), TX(67), Value((x_75771 - 0.075)), TX(67), add(y_75766, Value(1.045)), TX(4007)}), TX(12271), Value(0.0)}; invoke(t178981, NM(550), SITE(113419), t178982, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 79457
Value w12366(const Call& c) { (void)c;     Value v_76091 = c[0]; 
return Value((num(v_76091) * 1.08));
}
// function 79605
Value w12383(const Call& c) { (void)c;   const Value f3_76230 = c.fn->held_()[0]; const Value dz_76231 = c.fn->held_()[1]; const Value PX_76227 = c.fn->held_()[2]; const Value PY_76228 = c.fn->held_()[3]; const Value H7_76238 = c.fn->held_()[4]; const Value box11_76225 = c.fn->held_()[5]; const Value right2_76226 = c.fn->held_()[6]; const Value c2_76235 = c.fn->held_()[7]; const Value css12_76232 = c.fn->held_()[8]; const Value mixc18_76233 = c.fn->held_()[9]; const Value K2_76224 = c.fn->held_()[10]; const Value L5_76234 = c.fn->held_()[11]; const Value WHITE36_76236 = c.fn->held_()[12]; const Value BLACK23_76237 = c.fn->held_()[13];  const Value t179885 = listOf(c[0]); Value k_76242 = element(t179885, 0.0); Value l_76243 = element(t179885, 1.0); 
return listed({Value(((num(k_76242) * 1.2) - 0.3)), Value(function(w12384, "", 0, {l_76243, f3_76230, dz_76231, PX_76227, PY_76228, H7_76238, box11_76225, right2_76226, c2_76235, css12_76232, mixc18_76233, K2_76224, L5_76234, WHITE36_76236, BLACK23_76237}, 2))});
}
// spiky 81688
Value w12493(const Call& c) { Globals& G = *now_; (void)c;     Value x_76875 = c[0]; Value y_76876 = c[1]; Value r4_76877 = c[2]; Value s2_76878 = c[3]; Value t181133 = c[4]; if (t181133.undef()) t181133 = Value(9.0); Value n3_76879 = t181133; 
Value l_76880 = Value(array());
{ double i_76881 = 0.0;
for (; ({ double t181135 = i_76881; (t181135 < (num(n3_76879) * 2.0)); }); (i_76881 = (i_76881 + 1.0))) {
{
double a2_76882 = ((i_76881 / num(n3_76879)) * M_PI); double q2_76883 = (truthy(double(i32(i_76881) & i32(1.0))) ? 0.5 : (0.85 + (0.3 * num(({ const Value t181136[] = {s2_76878, Value(i_76881)}; call(G.hash_268, undefined, t181136, uint32_t(2)); })))));
(void)({ const Value t181137 = l_76880; ({ const Value t181138[] = {listed({add(x_76875, Value(((std::cos(a2_76882) * num(r4_76877)) * q2_76883))), add(y_76876, Value(((std::sin(a2_76882) * num(r4_76877)) * q2_76883)))})}; invoke(t181137, NM(2), SITE(114784), t181138, uint32_t(1)); }); });
}
} }
return l_76880;
}
// scree 86899
Value w12539(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77145 = c[0]; Value P15_77146 = c[1]; Value w_77147 = c[2]; Value h4_77148 = c[3]; Value s2_77149 = c[4]; Value t181641 = c[5]; if (t181641.undef()) t181641 = listed({Value(172.0), Value(164.0), Value(150.0)}); Value col_77150 = t181641; 
Value l_77151 = listed({listed({Value((((-num(w_77147)) * 1.25) - 260.0)), Value((-190.0))}), listed({Value(((-num(w_77147)) - 30.0)), Value((-20.0))}), listed({Value((-num(w_77147))), Value((-8.0))})});
{ double e_77152 = 0.0;
for (; (e_77152 <= 16.0); (e_77152 = (e_77152 + 1.0))) {
{
double u_77153 = (e_77152 / 16.0);
(void)({ const Value t181643 = l_77151; ({ const Value t181644[] = {listed({Value(({ double t181645 = (-num(w_77147)); (t181645 + ((2.0 * num(w_77147)) * u_77153)); })), Value(({ double t181647 = (num(h4_77148) * Jpow(std::sin((M_PI * u_77153)), 0.7)); (t181647 * (0.7 + (0.5 * num(({ const Value t181646[] = {s2_77149, Value((70.0 + e_77152))}; call(G.hash_268, undefined, t181646, uint32_t(2)); }))))); }))})}; invoke(t181643, NM(2), SITE(115044), t181644, uint32_t(1)); }); });
}
} }
(void)({ const Value t181648 = l_77151; ({ const Value t181649[] = {listed({w_77147, Value((-8.0))}), listed({add(w_77147, Value(30.0)), Value((-20.0))}), listed({Value(((num(w_77147) * 1.25) + 260.0)), Value((-190.0))})}; invoke(t181648, NM(2), SITE(115045), t181649, uint32_t(3)); }); });
(void)({ const Value t181650 = P15_77146; ({ const Value t181651[] = {l_77151, ({ const Value t181652 = K2_77145; ({ const Value t181653[] = {col_77150, Value(0.7)}; invoke(t181652, NM(584), SITE(115046), t181653, uint32_t(2)); }); }), Value(false)}; invoke(t181650, NM(562), SITE(115047), t181651, uint32_t(3)); }); });
return undefined;
}
// function 87386
Value w12574(const Call& c) { (void)c;   const Value a2_77442 = c.fn->held_()[0]; const double flat12_77445 = num(c.fn->held_()[1]);  Value q2_77455 = c[0]; 
return Value((({ Value t182615 = element(q2_77455, 0.0); less(t182615, add(a2_77442, Value((flat12_77445 * 0.4))), 1); }) && less(element(q2_77455, 1.0), Value((-15.0)), 1)));
}
// function 88656
Value w12724(const Call& c) { (void)c;     Value e_78114 = c[0]; 
return Value(less(get(e_78114, NM(613), SITE(116590)), Value(0.5), 1));
}
// table4 88690
Value w12731(const Call& c) { (void)c;     Value P15_78129 = c[0]; Value a2_78130 = c[1]; Value t184104 = c[2]; if (t184104.undef()) t184104 = Value(1.8); Value w_78131 = t184104; 
(void)({ const Value t184105 = P15_78129; ({ const Value t184106[] = {a2_78130, Value(0.7), w_78131, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t184105, NM(476), SITE(116607), t184106, uint32_t(5)); }); });
(void)({ const Value t184107 = P15_78129; ({ const Value t184108[] = {listed({listed({listed({add(a2_78130, Value(0.2)), Value(0.0)}), listed({add(a2_78130, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_78130, w_78131)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_78130, w_78131)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_78130) - 0.3)), Value(0.42)}), listed({add(a2_78130, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_78130, w_78131)) - 0.2)), Value(0.42)}), listed({add(add(a2_78130, w_78131), Value(0.3)), Value(0.42)})})}), get(P15_78129, NM(190), SITE(116608)), Value(Jmax(1.0, (0.06 * num(get(P15_78129, NM(302), SITE(116609))))))}; invoke(t184107, NM(210), SITE(116610), t184108, uint32_t(3)); }); });
return undefined;
}
// species 89381
Value w12796(const Call& c) { (void)c;     Value r4_78446 = c[0]; Value d_78447 = c[1]; Value H7_78448 = c[2]; 
return (less(r4_78446, Value(0.55), 0) ? listed({TX(1982), Value(9.0), Value(18.0)}) : (less(r4_78446, Value(0.74), 0) ? listed({TX(537), Value(7.0), Value(15.0)}) : (less(r4_78446, Value(0.88), 0) ? listed({TX(12455), Value(0.9), Value(2.0)}) : listed({TX(542), Value(0.8), Value(2.6)}))));
}
// pinyon 89829
Value w12860(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t185303[] = {Value(6.0), G.pinyon_2846}; call(G.set4_2830, undefined, t185303, uint32_t(2)); });
}
// city 90434
Value w12884(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78864 = c[0]; Value i_78865 = c[1]; Value T6_78866 = c[2]; 
const Value t185742 = K2_78864; needObject(t185742); Value c2_78867 = get(t185742, NM(186), SITE(117510)); Value css12_78868 = get(t185742, NM(555), SITE(117511)); Value mixc18_78869 = get(t185742, NM(556), SITE(117512)); Value L5_78870 = get(t185742, NM(207), SITE(117513)); Value time_78871 = get(t185742, NM(502), SITE(117514)); const Value t185743 = T6_78866; needObject(t185743); Value r4_78872 = get(t185743, NM(61), SITE(117515)); double m3_78873 = Jmax((num(get(T6_78866, NM(302), SITE(117516))) * 1.1), 0.085); double y_78874 = (({ Value t185744 = get(T6_78866, NM(8), SITE(117517)); Jmin(num(t185744), num(add(get(K2_78864, NM(856), SITE(117518)), Value(1.0)))); }) + 1.0); Value P15_78875 = ({ const Value t185745[] = {K2_78864, get(T6_78866, NM(477), SITE(117519)), Value(y_78874), Value(m3_78873), get(T6_78866, NM(49), SITE(117520))}; call(G.pen4_2825, undefined, t185745, uint32_t(5)); }); Value n3_78876 = get(L5_78870, NM(607), SITE(117521)); Value hz_78877 = get(T6_78866, NM(641), SITE(117522));
if (less(n3_78876, Value(0.05), 1)) {
{
double R6_78880 = (1500.0 * m3_78873); Value g_78881 = ({ const Value t185746 = c2_78867; ({ const Value t185747[] = {get(T6_78866, NM(477), SITE(117523)), Value(y_78874), Value(0.0), get(T6_78866, NM(477), SITE(117524)), Value(y_78874), Value(R6_78880)}; invoke(t185746, NM(44), SITE(117525), t185747, uint32_t(6)); }); });
(void)({ const Value t185748 = g_78881; ({ const Value t185749[] = {Value(0.0), ({ const Value t185750[] = {listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.5 * num(n3_78876)))}; call(css12_78868, undefined, t185750, uint32_t(2)); })}; invoke(t185748, NM(45), SITE(117526), t185749, uint32_t(2)); }); });
(void)({ const Value t185751 = g_78881; ({ const Value t185752[] = {Value(0.35), ({ const Value t185753[] = {listed({Value(214.0), Value(140.0), Value(150.0)}), Value((0.2 * num(n3_78876)))}; call(css12_78868, undefined, t185753, uint32_t(2)); })}; invoke(t185751, NM(45), SITE(117527), t185752, uint32_t(2)); }); });
(void)({ const Value t185754 = g_78881; ({ const Value t185755[] = {Value(1.0), ({ const Value t185756[] = {listed({Value(140.0), Value(110.0), Value(170.0)}), Value(0.0)}; call(css12_78868, undefined, t185756, uint32_t(2)); })}; invoke(t185754, NM(45), SITE(117528), t185755, uint32_t(2)); }); });
(void)({ const Value t185757 = c2_78867; invoke(t185757, NM(35), SITE(117529), nullptr, uint32_t(0)); });
(void)({ const Value t185758 = c2_78867; ({ const Value t185759[] = {Value(0.0), Value(y_78874)}; invoke(t185758, NM(187), SITE(117530), t185759, uint32_t(2)); }); });
(void)({ const Value t185760 = c2_78867; ({ const Value t185761[] = {Value(1.0), Value(0.55)}; invoke(t185760, NM(188), SITE(117531), t185761, uint32_t(2)); }); });
(void)({ const Value t185762 = c2_78867; ({ const Value t185763[] = {Value(0.0), Value((-y_78874))}; invoke(t185762, NM(187), SITE(117532), t185763, uint32_t(2)); }); });
(void)({ const Value t185764 = g_78881; set(c2_78867, NM(27), t185764, SITE(117533)); t185764; });
(void)({ const Value t185765 = c2_78867; ({ const Value t185766[] = {Value((num(get(T6_78866, NM(477), SITE(117534))) - R6_78880)), Value((y_78874 - R6_78880)), Value((2.0 * R6_78880)), Value(R6_78880)}; invoke(t185765, NM(46), SITE(117535), t185766, uint32_t(4)); }); });
(void)({ const Value t185767 = c2_78867; invoke(t185767, NM(40), SITE(117536), nullptr, uint32_t(0)); });
}
}
Value body3_78878 = ({ const Value t185768[] = {({ const Value t185769[] = {({ const Value t185770[] = {({ const Value t185771 = K2_78864; ({ const Value t185772[] = {get(i_78865, NM(493), SITE(117537))}; invoke(t185771, NM(372), SITE(117538), t185772, uint32_t(1)); }); }), get(L5_78870, NM(579), SITE(117539)), Value(0.3)}; call(mixc18_78869, undefined, t185770, uint32_t(3)); }), (less(get(L5_78870, NM(576), SITE(117541)), Value(0.4), 1) ? listed({Value(196.0), Value(186.0), Value(178.0)}) : get(L5_78870, NM(104), SITE(117540))), Value(0.35)}; call(mixc18_78869, undefined, t185769, uint32_t(3)); })}; call(css12_78868, undefined, t185768, uint32_t(1)); });
(void)({ const double t185773 = 0.7; set(c2_78867, NM(290), Value(t185773), SITE(117542)); t185773; });
Value win3_78879 = Value(array());
{ double j_78882 = 0.0;
for (; (j_78882 < 22.0); (j_78882 = (j_78882 + 1.0))) {
{
double a2_78883 = ({ double t185776 = ((j_78882 - 11.0) * 46.0); (t185776 + (26.0 * num(({ const Value t185775[] = {Value(1.0), Value(j_78882)}; call(r4_78872, undefined, t185775, uint32_t(2)); })))); }); double mid6_78884 = (1.0 - (std::fabs((j_78882 - 11.0)) / 11.0)); double h4_78885 = ({ double t185779 = (26.0 + (40.0 * num(({ const Value t185777[] = {Value(2.0), Value(j_78882)}; call(r4_78872, undefined, t185777, uint32_t(2)); })))); (t185779 + ((110.0 * mid6_78884) * num(({ const Value t185778[] = {Value(3.0), Value(j_78882)}; call(r4_78872, undefined, t185778, uint32_t(2)); })))); }); double w_78886 = (30.0 + (34.0 * num(({ const Value t185780[] = {Value(4.0), Value(j_78882)}; call(r4_78872, undefined, t185780, uint32_t(2)); }))));
(void)({ const Value t185781 = P15_78875; ({ const Value t185782[] = {Value(a2_78883), Value((-6.0)), Value(w_78886), Value((h4_78885 + 6.0)), body3_78878, Value(false)}; invoke(t185781, NM(476), SITE(117543), t185782, uint32_t(6)); }); });
double k_78887 = Jmax(2.0, double(i32((h4_78885 / 16.0)) | i32(0.0)));
{ double e_78888 = 0.0;
for (; (e_78888 < k_78887); (e_78888 = (e_78888 + 1.0))) {
{ double q2_78889 = 0.0;
for (; (q2_78889 < 3.0); (q2_78889 = (q2_78889 + 1.0))) {
if (less(({ const Value t185785[] = {Value(({ double t185786 = (30.0 + (e_78888 * 3.0)); (t185786 + q2_78889); })), Value(j_78882)}; call(r4_78872, undefined, t185785, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t185787 = win3_78879; ({ const Value t185788[] = {listed({Value((a2_78883 + ((w_78886 * (q2_78889 + 0.5)) / 3.0))), Value(((h4_78885 * (e_78888 + 0.7)) / k_78887)), ({ const Value t185789[] = {Value(5.0), Value(j_78882)}; call(r4_78872, undefined, t185789, uint32_t(2)); })})}; invoke(t185787, NM(2), SITE(117544), t185788, uint32_t(1)); }); });
}
} }
} }
if ((less(n3_78876, Value(0.2), 1) && less(({ const Value t185790[] = {Value(6.0), Value(j_78882)}; call(r4_78872, undefined, t185790, uint32_t(2)); }), Value(0.5), 0))) {
{
(void)({ const Value t185795 = ({ const Value t185791[] = {({ Value t185794 = G.NEON2_2822; element(t185794, ({ Value t185793 = G.COLS2_2857; element(t185793, double(i32((num(({ const Value t185792[] = {Value(7.0), Value(j_78882)}; call(r4_78872, undefined, t185792, uint32_t(2)); })) * 6.0)) | i32(0.0))); })); }), Value((0.85 * num(n3_78876)))}; call(css12_78868, undefined, t185791, uint32_t(2)); }); set(c2_78867, NM(27), t185795, SITE(117545)); t185795; });
(void)({ const Value t185796 = c2_78867; ({ const Value t185797[] = {({ const Value t185798 = P15_78875; ({ const Value t185799[] = {Value(a2_78883)}; invoke(t185798, NM(477), SITE(117546), t185799, uint32_t(1)); }); }), Value((num(({ const Value t185800 = P15_78875; ({ const Value t185801[] = {Value(h4_78885)}; invoke(t185800, NM(560), SITE(117547), t185801, uint32_t(1)); }); })) - 0.6)), Value((w_78886 * m3_78873)), Value(1.3)}; invoke(t185796, NM(46), SITE(117548), t185797, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t185802 = P15_78875; ({ const Value t185803[] = {listed({listed({Value(96.0), Value(0.0)}), listed({Value(92.0), Value(150.0)}), listed({Value(84.0), Value(230.0)}), listed({Value(84.0), Value(252.0)}), listed({Value(104.0), Value(252.0)}), listed({Value(104.0), Value(230.0)}), listed({Value(98.0), Value(150.0)}), listed({Value(104.0), Value(0.0)})}), body3_78878, Value(false)}; invoke(t185802, NM(562), SITE(117549), t185803, uint32_t(3)); }); });
(void)({ const Value t185804 = P15_78875; ({ const Value t185805[] = {listed({listed({listed({Value(94.0), Value(252.0)}), listed({Value(94.0), Value(300.0)})})})}; invoke(t185804, NM(210), SITE(117550), t185805, uint32_t(1)); }); });
(void)({ const Value t185806 = T6_78866; ({ const Value t185807[] = {Value(94.0), Value(302.0)}; invoke(t185806, NM(24), SITE(117551), t185807, uint32_t(2)); }); });
if (less(n3_78876, Value(0.1), 1)) {
{
(void)({ const Value t185809 = ({ const Value t185808[] = {G.WARM12_2819, Value((0.8 * num(n3_78876)))}; call(css12_78868, undefined, t185808, uint32_t(2)); }); set(c2_78867, NM(27), t185809, SITE(117552)); t185809; });
for (Walk t185810(win3_78879); t185810.next();) { const Value t185811 = listOf(t185810.now()); Value a2_78890 = element(t185811, 0.0); Value b_78891 = element(t185811, 1.0); Value q2_78892 = element(t185811, 2.0);
(void)({ const Value t185812 = c2_78867; ({ const Value t185813[] = {({ const Value t185814 = P15_78875; ({ const Value t185815[] = {a2_78890}; invoke(t185814, NM(477), SITE(117553), t185815, uint32_t(1)); }); }), ({ const Value t185816 = P15_78875; ({ const Value t185817[] = {b_78891}; invoke(t185816, NM(560), SITE(117554), t185817, uint32_t(1)); }); }), Value((less(q2_78892, Value(0.3), 0) ? 1.4 : 1.0)), Value(1.0)}; invoke(t185812, NM(46), SITE(117555), t185813, uint32_t(4)); }); });
}
(void)({ const Value t185819 = ({ const Value t185818[] = {G.WHITE11_2818, Value((0.9 * num(n3_78876)))}; call(css12_78868, undefined, t185818, uint32_t(2)); }); set(c2_78867, NM(27), t185819, SITE(117556)); t185819; });
(void)({ const Value t185820 = c2_78867; ({ const Value t185821[] = {({ const Value t185822 = P15_78875; ({ const Value t185823[] = {Value(84.0)}; invoke(t185822, NM(477), SITE(117557), t185823, uint32_t(1)); }); }), ({ const Value t185824 = P15_78875; ({ const Value t185825[] = {Value(246.0)}; invoke(t185824, NM(560), SITE(117558), t185825, uint32_t(1)); }); }), Value((20.0 * m3_78873)), Value(1.4)}; invoke(t185820, NM(46), SITE(117559), t185821, uint32_t(4)); }); });
}
}
(void)({ const Value t185826 = c2_78867; invoke(t185826, NM(119), SITE(117560), nullptr, uint32_t(0)); });
(void)({ const Value t185827 = c2_78867; ({ const Value t185828[] = {({ const Value t185829 = P15_78875; ({ const Value t185830[] = {Value((-330.0))}; invoke(t185829, NM(477), SITE(117561), t185830, uint32_t(1)); }); }), ({ const Value t185831 = P15_78875; ({ const Value t185832[] = {Value(70.0)}; invoke(t185831, NM(560), SITE(117562), t185832, uint32_t(1)); }); }), Value((66.0 * m3_78873)), Value(0.0), Value(G.TAU36_2817)}; invoke(t185827, NM(275), SITE(117563), t185828, uint32_t(5)); }); });
(void)({ const Value t185836 = (less(n3_78876, Value(0.2), 1) ? ({ const Value t185833[] = {({ Value t185835 = G.NEON2_2822; element(t185835, ({ Value t185834 = G.COLS2_2857; element(t185834, Jmod(std::floor((num(time_78871) / 4.0)), 6.0)); })); }), Value((0.85 * num(n3_78876)))}; call(css12_78868, undefined, t185833, uint32_t(2)); }) : get(T6_78866, NM(49), SITE(117564))); set(c2_78867, NM(289), t185836, SITE(117565)); t185836; });
(void)({ const double t185837 = 1.0; set(c2_78867, NM(290), Value(t185837), SITE(117566)); t185837; });
(void)({ const Value t185838 = c2_78867; invoke(t185838, NM(291), SITE(117567), nullptr, uint32_t(0)); });
{ double e_78893 = 0.0;
for (; (e_78893 < 6.0); (e_78893 = (e_78893 + 1.0))) {
{
double t_78894 = ({ double t185841 = (num(time_78871) * 0.02); (t185841 + (({ double t185840 = e_78893; (t185840 * G.TAU36_2817); }) / 12.0)); });
(void)({ const Value t185842 = c2_78867; ({ const Value t185843[] = {Value((num(({ const Value t185844 = P15_78875; ({ const Value t185845[] = {Value((-330.0))}; invoke(t185844, NM(477), SITE(117568), t185845, uint32_t(1)); }); })) - ((std::cos(t_78894) * 66.0) * m3_78873))), Value((num(({ const Value t185846 = P15_78875; ({ const Value t185847[] = {Value(70.0)}; invoke(t185846, NM(560), SITE(117569), t185847, uint32_t(1)); }); })) - ((std::sin(t_78894) * 66.0) * m3_78873)))}; invoke(t185842, NM(326), SITE(117570), t185843, uint32_t(2)); }); });
(void)({ const Value t185848 = c2_78867; ({ const Value t185849[] = {add(({ const Value t185850 = P15_78875; ({ const Value t185851[] = {Value((-330.0))}; invoke(t185850, NM(477), SITE(117571), t185851, uint32_t(1)); }); }), Value(((std::cos(t_78894) * 66.0) * m3_78873))), add(({ const Value t185852 = P15_78875; ({ const Value t185853[] = {Value(70.0)}; invoke(t185852, NM(560), SITE(117572), t185853, uint32_t(1)); }); }), Value(((std::sin(t_78894) * 66.0) * m3_78873)))}; invoke(t185848, NM(276), SITE(117573), t185849, uint32_t(2)); }); });
}
} }
(void)({ const Value t185854 = c2_78867; invoke(t185854, NM(35), SITE(117574), nullptr, uint32_t(0)); });
(void)({ const double t185855 = 0.4; set(c2_78867, NM(30), Value(t185855), SITE(117575)); t185855; });
(void)({ const Value t185856 = c2_78867; invoke(t185856, NM(291), SITE(117576), nullptr, uint32_t(0)); });
(void)({ const Value t185857 = c2_78867; invoke(t185857, NM(40), SITE(117577), nullptr, uint32_t(0)); });
(void)({ const Value t185858 = P15_78875; ({ const Value t185859[] = {listed({listed({listed({Value((-352.0)), Value(0.0)}), listed({Value((-330.0)), Value(70.0)}), listed({Value((-308.0)), Value(0.0)})})})}; invoke(t185858, NM(210), SITE(117578), t185859, uint32_t(1)); }); });
if (less(n3_78876, Value(0.4), 1)) {
for (Walk t185860(listed({listed({Value((-120.0)), Value(0.21)}), listed({Value(210.0), Value((-0.16))})})); t185860.next();) { const Value t185861 = listOf(t185860.now()); Value a2_78895 = element(t185861, 0.0); Value sp_78896 = element(t185861, 1.0);
{
double t_78897 = (std::sin((num(time_78871) * num(sp_78896))) * 0.5); double L1_78898 = (900.0 * m3_78873); Value x_78899 = ({ const Value t185862 = P15_78875; ({ const Value t185863[] = {a2_78895}; invoke(t185862, NM(477), SITE(117579), t185863, uint32_t(1)); }); }); Value y02_78900 = ({ const Value t185864 = P15_78875; ({ const Value t185865[] = {Value(60.0)}; invoke(t185864, NM(560), SITE(117580), t185865, uint32_t(1)); }); }); Value g_78901 = ({ const Value t185866 = c2_78867; ({ const Value t185867[] = {x_78899, y02_78900, add(x_78899, Value((std::sin(t_78897) * L1_78898))), Value((num(y02_78900) - (std::cos(t_78897) * L1_78898)))}; invoke(t185866, NM(301), SITE(117581), t185867, uint32_t(4)); }); });
(void)({ const Value t185868 = g_78901; ({ const Value t185869[] = {Value(0.0), ({ const Value t185870[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value((0.34 * num(n3_78876)))}; call(css12_78868, undefined, t185870, uint32_t(2)); })}; invoke(t185868, NM(45), SITE(117582), t185869, uint32_t(2)); }); });
(void)({ const Value t185871 = g_78901; ({ const Value t185872[] = {Value(1.0), ({ const Value t185873[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value(0.0)}; call(css12_78868, undefined, t185873, uint32_t(2)); })}; invoke(t185871, NM(45), SITE(117583), t185872, uint32_t(2)); }); });
(void)({ const Value t185874 = g_78901; set(c2_78867, NM(27), t185874, SITE(117584)); t185874; });
(void)({ const Value t185875 = c2_78867; invoke(t185875, NM(119), SITE(117585), nullptr, uint32_t(0)); });
(void)({ const Value t185876 = c2_78867; ({ const Value t185877[] = {x_78899, y02_78900}; invoke(t185876, NM(326), SITE(117586), t185877, uint32_t(2)); }); });
(void)({ const Value t185878 = c2_78867; ({ const Value t185879[] = {add(x_78899, Value((std::sin((t_78897 - 0.03)) * L1_78898))), Value((num(y02_78900) - (std::cos((t_78897 - 0.03)) * L1_78898)))}; invoke(t185878, NM(276), SITE(117587), t185879, uint32_t(2)); }); });
(void)({ const Value t185880 = c2_78867; ({ const Value t185881[] = {add(x_78899, Value((std::sin((t_78897 + 0.03)) * L1_78898))), Value((num(y02_78900) - (std::cos((t_78897 + 0.03)) * L1_78898)))}; invoke(t185880, NM(276), SITE(117588), t185881, uint32_t(2)); }); });
(void)({ const Value t185882 = c2_78867; invoke(t185882, NM(204), SITE(117589), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 90563
Value w12890(const Call& c) { (void)c;   const Value K2_78927 = c.fn->held_()[0]; const Value i_78928 = c.fn->held_()[1]; Box* e_78944 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r4_78930 = c.fn->held_()[3];   
return ({ const Value t186057 = K2_78927; ({ const Value t186058[] = {TX(1431), ({ Value t186061 = ({ Value t186059 = add(get(i_78928, NM(103), SITE(117697)), Value(24.0)); add(t186059, Value((num(e_78944->v) * 6.0))); }); add(t186061, Value((2.0 * std::sin(num(({ double t186060 = (num(get(K2_78927, NM(502), SITE(117698))) * 0.05); add(Value(t186060), e_78944->v); })))))); }), Value((num(get(i_78928, NM(493), SITE(117699))) - 1.0)), made(SHAPE(1927), {Value((less(({ const Value t186062[] = {add(Value(70.0), e_78944->v)}; call(r4_78930, undefined, t186062, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t186063 = (num(get(K2_78927, NM(502), SITE(117700))) * 0.2); (t186063 + (num(e_78944->v) * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t186064 = listed({TX(12513), TX(12514), TX(12515)}); element(t186064, e_78944->v); }), TX(1022), ({ double t186065 = (num(get(K2_78927, NM(502), SITE(117701))) * 1.3); add(Value(t186065), e_78944->v); })})}; invoke(t186057, NM(1152), SITE(117702), t186058, uint32_t(4)); }); });
}
// plot 91208
Value w12967(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79399 = c[0]; Value i_79400 = c[1]; 
double b_79401 = std::floor((num(i_79400) / 16.0)); Value l_79402 = f2804(sd_79399, b_79401); Value k_79403 = element(l_79402, (num(i_79400) - (b_79401 * 16.0))); double N8_79404 = (equal(k_79403, Value(0.0)) ? 9.0 : 4.0); Value all6_79405 = lengthOf(({ const Value t187517 = l_79402; ({ const Value t187518[] = {Value(function(w12968, "", 1, {k_79403}, 2))}; invoke(t187517, NM(70), SITE(118700), t187518, uint32_t(1)); }); }), SITE(118701)); Value o_79406 = lengthOf(({ const Value t187521 = ({ const Value t187519 = l_79402; ({ const Value t187520[] = {Value(0.0), Value((num(i_79400) - (b_79401 * 16.0)))}; invoke(t187519, NM(74), SITE(118702), t187520, uint32_t(2)); }); }); ({ const Value t187522[] = {Value(function(w12969, "", 1, {k_79403}, 2))}; invoke(t187521, NM(70), SITE(118703), t187522, uint32_t(1)); }); }), SITE(118704)); double at19_79407 = ((N8_79404 == 9.0) ? Jmod((Jmod(num(add(o_79406, Value((b_79401 * 5.0)))), 9.0) + 9.0), 9.0) : (equal(all6_79405, Value(1.0)) ? (1.0 + double(i32(b_79401) & i32(1.0))) : (equal(o_79406, Value((num(all6_79405) - 1.0))) ? 3.0 : Jmod(num(o_79406), 3.0))));
return made(SHAPE(1935), {element(element(G.KIND12_2874, k_79403), 0.0), element(element(G.KIND12_2874, k_79403), 1.0), Value((less(k_79403, Value(2.0), 0) ? 6.0 : ((equal(k_79403, Value(3.0)) || equal(k_79403, Value(4.0))) ? 7.0 : (-1.0)))), Value(((at19_79407 + 0.5) / N8_79404))});
}
// function 91209
Value w12969(const Call& c) { (void)c;   const Value k_79403 = c.fn->held_()[0];  Value q2_79409 = c[0]; 
return Value(equal(q2_79409, k_79403));
}
// function 92330
Value w13066(const Call& c) { (void)c;   const Value k_79772 = c.fn->held_()[0];  Value q2_79773 = c[0]; 
return ({ const Value t188147 = k_79772; ({ const Value t188148[] = {element(q2_79773, 0.0)}; invoke(t188147, NM(443), SITE(119066), t188148, uint32_t(1)); }); });
}
// species 92435
Value w13070(const Call& c) { (void)c;     Value r4_79777 = c[0]; 
return (less(r4_79777, Value(0.4), 0) ? listed({TX(2567), Value(2.2), Value(5.0)}) : (less(r4_79777, Value(0.66), 0) ? listed({TX(26), Value(0.4), Value(1.1)}) : (less(r4_79777, Value(0.8), 0) ? listed({TX(12810), Value(7.0), Value(13.0)}) : listed({TX(542), Value(0.7), Value(3.0)}))));
}
// shed 93475
Value w13131(const Call& c) { (void)c;     Value P15_80000 = c[0]; Value a2_80001 = c[1]; Value b_80002 = c[2]; Value w_80003 = c[3]; Value h4_80004 = c[4]; Value q2_80005 = c[5]; Value roof6_80006 = c[6]; Value t188470 = c[7]; if (t188470.undef()) t188470 = Value(false); Value open11_80007 = t188470; 
(void)({ const Value t188471 = P15_80000; ({ const Value t188472[] = {a2_80001, b_80002, w_80003, h4_80004, q2_80005}; invoke(t188471, NM(476), SITE(119230), t188472, uint32_t(5)); }); });
(void)({ const Value t188473 = P15_80000; ({ const Value t188474[] = {listed({listed({Value((num(a2_80001) - 0.8)), Value((num(add(b_80002, h4_80004)) - 0.1))}), listed({add(a2_80001, Value((num(w_80003) / 2.0))), ({ Value t188475 = add(b_80002, h4_80004); add(t188475, Value((num(w_80003) * 0.16))); })}), listed({add(add(a2_80001, w_80003), Value(0.8)), Value((num(add(b_80002, h4_80004)) - 0.1))})}), ({ const Value t188476 = P15_80000; ({ const Value t188477[] = {roof6_80006}; invoke(t188476, NM(565), SITE(119231), t188477, uint32_t(1)); }); })}; invoke(t188473, NM(562), SITE(119232), t188474, uint32_t(2)); }); });
if (truthy(open11_80007)) {
(void)({ const Value t188478 = P15_80000; ({ const Value t188479[] = {add(a2_80001, Value((num(w_80003) * 0.12))), b_80002, Value((num(w_80003) * 0.76)), Value((num(h4_80004) * 0.8)), listed({Value(52.0), Value(46.0), Value(42.0)})}; invoke(t188478, NM(476), SITE(119233), t188479, uint32_t(5)); }); });
}
return undefined;
}
// L5 94866
Value f13259(Value l_80841, double w_80842, Value k_80843, Value c2_80835, Value x_80837, Value d_80833, double m3_80836, Value y_80838, Value K2_80830) { 
(void)({ const Value t190942 = c2_80835; invoke(t190942, NM(119), SITE(120690), nullptr, uint32_t(0)); });
(void)({ const Value t190943 = l_80841; ({ const Value t190944[] = {Value(function(w13260, "", 2, {c2_80835, x_80837, d_80833, Value(m3_80836), y_80838}, 2))}; invoke(t190943, NM(21), SITE(120691), t190944, uint32_t(1)); }); });
(void)({ const double t190945 = w_80842; set(c2_80835, NM(290), Value(t190945), SITE(120692)); t190945; });
(void)({ const Value t190950 = ({ const Value t190946 = K2_80830; ({ const Value t190947[] = {({ const Value t190948 = get(K2_80830, NM(207), SITE(120693)); ({ const Value t190949[] = {k_80843}; invoke(t190948, NM(193), SITE(120694), t190949, uint32_t(1)); }); })}; invoke(t190946, NM(555), SITE(120695), t190947, uint32_t(1)); }); }); set(c2_80835, NM(289), t190950, SITE(120696)); t190950; });
(void)({ const Value t190951 = c2_80835; invoke(t190951, NM(291), SITE(120697), nullptr, uint32_t(0)); });
return undefined;
}
// parachutes 95751
Value w13371(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81424 = c[0]; Value q2_81425 = c[1]; Value T6_81426 = c[2]; 
Value P15_81427 = f477(K2_81424, T6_81426, undefined);
{ double e_81428 = 0.0;
for (; (e_81428 < 5.0); (e_81428 = (e_81428 + 1.0))) {
{
const Value t192286 = listOf(({ Value t192285 = get(K2_81424, NM(502), SITE(121562)); f418(t192285, Value(0.018), Value(e_81428), Value(43.0)); })); Value u_81429 = element(t192286, 0.0); Value r4_81430 = element(t192286, 1.0); double al_81431 = ({ Value t192289 = ({ const Value t192287[] = {u_81429, Value(0.0), Value(0.05)}; call(G.ease_267, undefined, t192287, uint32_t(3)); }); (num(t192289) * (1.0 - num(({ const Value t192288[] = {u_81429, Value(0.92), Value(1.0)}; call(G.ease_267, undefined, t192288, uint32_t(3)); })))); }); double a2_81432 = ({ double t192293 = ({ double t192291 = ((-44.0) + (82.0 * num(({ const Value t192290[] = {Value(1.0)}; call(r4_81430, undefined, t192290, uint32_t(1)); })))); (t192291 + (14.0 * num(u_81429))); }); (t192293 + (2.0 * std::sin(({ double t192292 = (num(get(K2_81424, NM(502), SITE(121563))) * 0.4); (t192292 + e_81428); })))); }); double b_81433 = (78.0 * (1.0 - num(u_81429)));
if ((al_81431 < 0.02)) {
continue;
}
(void)({ const Value t192294 = get(K2_81424, NM(186), SITE(121564)); const Value t192296 = get(t192294, NM(30), SITE(121565)); const double t192297 = (num(t192296) * al_81431); set(t192294, NM(30), Value(t192297), SITE(121566)); t192297; });
(void)({ const Value t192298 = P15_81427; ({ const Value t192299[] = {listed({listed({Value((a2_81432 - 3.4)), Value((b_81433 + 5.0))}), listed({Value((a2_81432 - 2.6)), Value((b_81433 + 6.8))}), listed({Value(a2_81432), Value((b_81433 + 7.6))}), listed({Value((a2_81432 + 2.6)), Value((b_81433 + 6.8))}), listed({Value((a2_81432 + 3.4)), Value((b_81433 + 5.0))}), listed({Value((a2_81432 + 1.6)), Value((b_81433 + 5.5))}), listed({Value(a2_81432), Value((b_81433 + 5.1))}), listed({Value((a2_81432 - 1.6)), Value((b_81433 + 5.5))})}), listed({Value(150.0), Value(158.0), Value(128.0)})}; invoke(t192298, NM(562), SITE(121567), t192299, uint32_t(2)); }); });
(void)({ const Value t192300 = P15_81427; ({ const Value t192301[] = {listed({listed({listed({Value((a2_81432 - 3.4)), Value((b_81433 + 5.0))}), listed({Value(a2_81432), Value((b_81433 + 1.5))})}), listed({listed({Value((a2_81432 + 3.4)), Value((b_81433 + 5.0))}), listed({Value(a2_81432), Value((b_81433 + 1.5))})}), listed({listed({Value(a2_81432), Value((b_81433 + 5.1))}), listed({Value(a2_81432), Value((b_81433 + 1.5))})})}), get(P15_81427, NM(190), SITE(121568)), Value(0.6)}; invoke(t192300, NM(210), SITE(121569), t192301, uint32_t(3)); }); });
(void)({ const Value t192302 = P15_81427; ({ const Value t192303[] = {listed({listed({listed({Value(a2_81432), Value(b_81433)}), listed({Value(a2_81432), Value((b_81433 + 1.5))})})}), listed({Value(80.0), Value(84.0), Value(66.0)}), Value(Jmax(1.6, (0.4 * num(get(T6_81426, NM(302), SITE(121570))))))}; invoke(t192302, NM(210), SITE(121571), t192303, uint32_t(3)); }); });
(void)({ const Value t192304 = get(K2_81424, NM(186), SITE(121572)); const Value t192306 = get(t192304, NM(30), SITE(121573)); const double t192307 = (num(t192306) / al_81431); set(t192304, NM(30), Value(t192307), SITE(121574)); t192307; });
}
} }
return undefined;
}
// impala 98025
Value w13597(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82595 = c[0]; Value q2_82596 = c[1]; Value T6_82597 = c[2]; 
(void)({ Value t194705 = ({ const Value t194704[] = {T6_82597, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_3098, undefined, t194704, uint32_t(4)); }); f2981(K2_82595, q2_82596, T6_82597, TX(1795), t194705, 22.0, made(SHAPE(2018), {Value(function(w13598, "each", 2, {}, 2))})); });
return undefined;
}
// function 98093
Value w13614(const Call& c) { (void)c;   const Value T6_82664 = c.fn->held_()[0];  Value o_82666 = c[0]; 
return ({ const Value t194837 = T6_82664; ({ const Value t194838[] = {o_82666}; invoke(t194837, NM(204), SITE(122989), t194838, uint32_t(1)); }); });
}
// hens 98264
Value w13647(const Call& c) { (void)c;     Value K2_82816 = c[0]; Value q2_82817 = c[1]; Value T6_82818 = c[2]; 
{ double j_82819 = 0.0;
for (; (j_82819 < 5.0); (j_82819 = (j_82819 + 1.0))) {
{
double t_82820 = ({ double t195239 = (num(get(K2_82816, NM(502), SITE(123243))) * 0.35); (t195239 + (j_82819 * 1.7)); });
(void)({ const Value t195240 = K2_82816; ({ const Value t195241[] = {TX(1482), add(({ Value t195242 = get(q2_82817, NM(103), SITE(123244)); add(t195242, Value((j_82819 * 0.9))); }), Value((std::sin(t_82820) * 0.7))), Value((num(({ Value t195243 = get(q2_82817, NM(493), SITE(123245)); add(t195243, Value((0.5 * Jmod(j_82819, 3.0)))); })) - 0.5)), made(SHAPE(2047), {Value(((std::cos(t_82820) > 0.0) ? 1.0 : (-1.0))), Value((t_82820 * 7.0)), Value(((std::sin(({ double t195244 = (num(get(K2_82816, NM(502), SITE(123246))) * 2.0); (t195244 + (j_82819 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), ({ Value t195245 = listed({TX(13056), TX(13057), TX(13058)}); element(t195245, Jmod(j_82819, 3.0)); })})}; invoke(t195240, NM(1152), SITE(123247), t195241, uint32_t(4)); }); });
}
} }
return undefined;
}
// nightgrill 98410
Value w13664(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82915 = c[0]; Value q2_82916 = c[1]; Value T6_82917 = c[2]; 
Value P15_82918 = ({ const Value t195625[] = {K2_82915, q2_82916, T6_82917}; call(G.straight3_3097, undefined, t195625, uint32_t(3)); });
(void)({ const Value t195626[] = {K2_82915, P15_82918, Value(0.0), Value(1.2), Value(7.0), Value(0.24)}; call(G.smoke2_3093, undefined, t195626, uint32_t(6)); });
(void)({ const Value t195627[] = {K2_82915, P15_82918, Value(0.0), ({ const Value t195628 = T6_82917; ({ const Value t195629[] = {listed({Value(196.0), Value(74.0), Value(52.0)})}; invoke(t195628, NM(204), SITE(123488), t195629, uint32_t(1)); }); })}; call(G.parasol_3108, undefined, t195627, uint32_t(4)); });
(void)({ const Value t195630 = P15_82918; ({ const Value t195631[] = {Value((-0.9)), Value(0.5), Value(1.8), Value(0.32), ({ const Value t195632 = T6_82917; ({ const Value t195633[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t195632, NM(204), SITE(123489), t195633, uint32_t(1)); }); })}; invoke(t195630, NM(476), SITE(123490), t195631, uint32_t(5)); }); });
(void)({ const Value t195634 = P15_82918; ({ const Value t195635[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.5)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.5)})})}), get(T6_82917, NM(190), SITE(123491)), Value(1.4)}; invoke(t195634, NM(210), SITE(123492), t195635, uint32_t(3)); }); });
(void)({ const Value t195636 = P15_82918; ({ const Value t195637[] = {Value((-0.85)), Value(0.82), Value(1.7), Value(0.06), ({ const Value t195638 = K2_82915; ({ const Value t195639[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.95)}; invoke(t195638, NM(555), SITE(123493), t195639, uint32_t(2)); }); }), Value(false)}; invoke(t195636, NM(476), SITE(123494), t195637, uint32_t(6)); }); });
(void)({ const Value t195640[] = {K2_82915, ({ const Value t195641 = P15_82918; ({ const Value t195642[] = {Value(0.0)}; invoke(t195641, NM(477), SITE(123495), t195642, uint32_t(1)); }); }), ({ const Value t195643 = P15_82918; ({ const Value t195644[] = {Value(1.0)}; invoke(t195643, NM(560), SITE(123496), t195644, uint32_t(1)); }); }), Value((4.0 * num(get(P15_82918, NM(302), SITE(123497))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.34)}; call(G.glow2_2826, undefined, t195640, uint32_t(6)); });
{ double e_82919 = 0.0;
for (; (e_82919 < 5.0); (e_82919 = (e_82919 + 1.0))) {
(void)({ const Value t195646 = P15_82918; ({ const Value t195647[] = {Value(((-0.7) + (e_82919 * 0.32))), Value(0.88), Value(0.2), Value(0.06), ({ const Value t195648 = T6_82917; ({ const Value t195649[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; invoke(t195648, NM(204), SITE(123498), t195649, uint32_t(1)); }); }), Value(false)}; invoke(t195646, NM(476), SITE(123499), t195647, uint32_t(6)); }); });
} }
(void)({ const Value t195650 = K2_82915; ({ const Value t195651[] = {Value((num(get(q2_82916, NM(103), SITE(123500))) - 1.3)), get(q2_82916, NM(493), SITE(123501)), ({ Obj* t195652 = object(2); copyInto(t195652, ({ const Value t195653 = K2_82915; ({ const Value t195654[] = {get(q2_82916, NM(495), SITE(123502))}; invoke(t195653, NM(631), SITE(123503), t195654, uint32_t(1)); }); })); t195652->put(NM(361), TX(1076)); Value{t195652}; })}; invoke(t195650, NM(505), SITE(123504), t195651, uint32_t(3)); }); });
{ double j_82920 = 0.0;
for (; (j_82920 < 3.0); (j_82920 = (j_82920 + 1.0))) {
(void)({ const Value t195656 = K2_82915; ({ const Value t195657[] = {({ Value t195658 = add(get(q2_82916, NM(103), SITE(123505)), Value(1.5)); add(t195658, Value((j_82920 * 0.8))); }), ({ Value t195659 = get(q2_82916, NM(493), SITE(123506)); add(t195659, Value((0.2 * j_82920))); }), ({ Obj* t195660 = object(3); copyInto(t195660, ({ const Value t195661 = K2_82915; ({ const Value t195662[] = {add(({ Value t195663 = get(q2_82916, NM(495), SITE(123507)); add(t195663, Value(j_82920)); }), Value(2.0))}; invoke(t195661, NM(631), SITE(123508), t195662, uint32_t(1)); }); })); t195660->put(NM(370), Value((-1.0))); t195660->put(NM(84), (truthy(j_82920) ? ({ 0.0; undefined; }) : TX(1074))); Value{t195660}; })}; invoke(t195656, NM(505), SITE(123509), t195657, uint32_t(3)); }); });
} }
{
(void)({ const Value t195664 = P15_82918; ({ const Value t195665[] = {listed({listed({listed({Value((-1.2)), Value(2.3)}), listed({Value(1.2), Value(2.3)})})}), get(T6_82917, NM(190), SITE(123510)), Value(0.6)}; invoke(t195664, NM(210), SITE(123511), t195665, uint32_t(3)); }); });
{ double e_82921 = 0.0;
for (; (e_82921 < 4.0); (e_82921 = (e_82921 + 1.0))) {
(void)({ const Value t195667 = P15_82918; ({ const Value t195668[] = {Value(((-0.9) + (e_82921 * 0.6))), Value(2.2), Value(0.07), ({ const Value t195669 = K2_82915; ({ const Value t195670[] = {({ const Value t195671 = K2_82915; ({ const Value t195672[] = {({ const Value t195673 = get(K2_82915, NM(207), SITE(123512)); ({ const Value t195674[] = {listed({Value(150.0), Value(146.0), Value(132.0)})}; invoke(t195673, NM(193), SITE(123513), t195674, uint32_t(1)); }); }), G.WARM13_3086, ({ const Value t195675[] = {K2_82915, get(q2_82916, NM(495), SITE(123514))}; call(G.lamp4_3081, undefined, t195675, uint32_t(2)); })}; invoke(t195671, NM(556), SITE(123515), t195672, uint32_t(3)); }); })}; invoke(t195669, NM(555), SITE(123516), t195670, uint32_t(1)); }); })}; invoke(t195667, NM(349), SITE(123517), t195668, uint32_t(4)); }); });
} }
}
return undefined;
}
// whalebones 98459
Value w13670(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82945 = c[0]; Value q2_82946 = c[1]; Value T6_82947 = c[2]; 
Value P15_82948 = ({ const Value t195747[] = {K2_82945, q2_82946, T6_82947}; call(G.straight3_3097, undefined, t195747, uint32_t(3)); }); Value bone2_82949 = ({ const Value t195748 = T6_82947; ({ const Value t195749[] = {listed({Value(226.0), Value(218.0), Value(200.0)})}; invoke(t195748, NM(204), SITE(123559), t195749, uint32_t(1)); }); }); Value dark5_82950 = ({ const Value t195750 = T6_82947; ({ const Value t195751[] = {listed({Value(178.0), Value(168.0), Value(148.0)})}; invoke(t195750, NM(204), SITE(123560), t195751, uint32_t(1)); }); });
{ double e_82963 = 0.0;
for (; (e_82963 < 5.0); (e_82963 = (e_82963 + 1.0))) {
(void)({ const Value t195753 = P15_82948; ({ const Value t195754[] = {f13671(listed({listed({Value(((-3.0) - (e_82963 * 0.4))), Value(0.0)}), listed({Value(((-3.0) - (e_82963 * 0.4))), Value((0.32 - (0.03 * e_82963))), Value(((-2.82) - (e_82963 * 0.4))), Value((0.32 - (0.03 * e_82963)))}), listed({Value(((-2.64) - (e_82963 * 0.4))), Value((0.32 - (0.03 * e_82963))), Value(((-2.64) - (e_82963 * 0.4))), Value(0.0)})})), (truthy(double(i32(e_82963) & i32(1.0))) ? dark5_82950 : bone2_82949)}; invoke(t195753, NM(562), SITE(123561), t195754, uint32_t(2)); }); });
} }
{ double e_82964 = 0.0;
for (; (e_82964 < 6.0); (e_82964 = (e_82964 + 1.0))) {
{
double a2_82965 = ((-2.3) + (e_82964 * 0.52)); double h4_82966 = ({ double t195756 = (2.2 - (0.17 * std::fabs((e_82964 - 2.0)))); (t195756 + (0.1 * std::sin((e_82964 * 5.0)))); });
(void)({ const Value t195757 = P15_82948; ({ const Value t195758[] = {f13671(listed({listed({Value(a2_82965), Value(0.0)}), listed({Value((a2_82965 - 0.12)), Value((h4_82966 * 0.72)), Value((a2_82965 + 0.42)), Value((h4_82966 * 0.95))}), listed({Value((a2_82965 + 0.62)), Value((h4_82966 * 1.03)), Value((a2_82965 + 1.0)), Value((h4_82966 * 1.02))}), listed({Value((a2_82965 + 0.66)), Value((h4_82966 * 0.96)), Value((a2_82965 + 0.5)), Value((h4_82966 * 0.86))}), listed({Value((a2_82965 + 0.12)), Value((h4_82966 * 0.62)), Value((a2_82965 + 0.17)), Value(0.0)})})), bone2_82949}; invoke(t195757, NM(562), SITE(123562), t195758, uint32_t(2)); }); });
}
} }
(void)({ const Value t195759 = P15_82948; ({ const Value t195760[] = {f13671(listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.5), Value(0.6), Value(2.1), Value(0.78)}), listed({Value(2.7), Value(0.84), Value(3.4), Value(0.42)}), listed({Value(4.3), Value(0.22), Value(5.2), Value(0.06)}), listed({Value(5.2), Value(0.0), Value(5.1), Value(0.0)})})), bone2_82949}; invoke(t195759, NM(562), SITE(123563), t195760, uint32_t(2)); }); });
(void)({ const Value t195761 = P15_82948; ({ const Value t195762[] = {f13671(listed({listed({Value(2.1), Value(0.5)}), listed({Value(2.22), Value(0.64), Value(2.38), Value(0.5)}), listed({Value(2.24), Value(0.38), Value(2.1), Value(0.5)})})), dark5_82950}; invoke(t195761, NM(562), SITE(123564), t195762, uint32_t(2)); }); });
return undefined;
}
// function 99837
Value w13784(const Call& c) { (void)c;   const Value i_83614 = c.fn->held_()[0];  Value t_83626 = c[0]; 
return Value(((equal(get(t_83626, NM(83), SITE(124994)), TX(492)) && ({ Value t197850 = get(i_83614, NM(103), SITE(124995)); less(t197850, get(t_83626, NM(103), SITE(124996)), 1); })) && ({ Value t197851 = get(i_83614, NM(103), SITE(124997)); less(t197851, get(t_83626, NM(101), SITE(124998)), 0); })));
}
// near6 100517
Value w13878(const Call& c) { (void)c;     Value K2_83905 = c[0]; 
return Value(function(w13879, "", 1, {K2_83905}, 2));
}
// inside7 100737
Value w13911(const Call& c) { (void)c;     Value l_84097 = c[0]; Value x_84098 = c[1]; Value y_84099 = c[2]; 
bool q2_84100 = false;
{ double i_84101 = 0.0; double j_84102 = (num(lengthOf(l_84097, SITE(125636))) - 1.0);
for (; ({ double t198998 = i_84101; less(Value(t198998), lengthOf(l_84097, SITE(125637)), 0); }); (void)(j_84102 = ({ const double t198996 = i_84101; i_84101 = (t198996 + 1.0); t198996; }))) {
if ((({ bool t198999 = less(element(element(l_84097, i_84101), 1.0), y_84099, 1); !(t198999 == less(element(element(l_84097, j_84102), 1.0), y_84099, 1)); }) && less(x_84098, ({ double t199004 = ({ double t199003 = ({ double t199001 = ({ Value t199000 = element(element(l_84097, j_84102), 0.0); (num(t199000) - num(element(element(l_84097, i_84101), 0.0))); }); (t199001 * (num(y_84099) - num(element(element(l_84097, i_84101), 1.0)))); }); (t199003 / ({ Value t199002 = element(element(l_84097, j_84102), 1.0); (num(t199002) - num(element(element(l_84097, i_84101), 1.0))); })); }); add(Value(t199004), element(element(l_84097, i_84101), 0.0)); }), 0))) {
(void)(q2_84100 = !q2_84100);
}
} }
return Value(q2_84100);
}
// function 102030
Value w13996(const Call& c) { (void)c;     Value q2_84641 = c[0]; 
return Value((truthy(({ const Value t200394 = get(q2_84641, NM(342), SITE(126460)); truthy(t200394) ? t200394 : get(q2_84641, NM(699), SITE(126461)); })) ? 1.0 : 0.0));
}
// ricedry 102625
Value w14042(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85078 = c[0]; Value q2_85079 = c[1]; Value T6_85080 = c[2]; 
double z_85081 = (num(get(K2_85078, NM(1593), SITE(127329))) - 0.2); const Value t201707 = K2_85078; needObject(t201707); Value c2_85082 = get(t201707, NM(186), SITE(127330)); Value css12_85083 = get(t201707, NM(555), SITE(127331)); double w_85084 = (7.0 + (5.0 * num(({ const Value t201708 = T6_85080; ({ const Value t201709[] = {Value(1.0)}; invoke(t201708, NM(61), SITE(127332), t201709, uint32_t(1)); }); })))); double a2_85085 = (num(get(q2_85079, NM(103), SITE(127333))) - w_85084); Value b_85086 = add(get(q2_85079, NM(103), SITE(127334)), Value(w_85084));
(void)({ const Value t201710 = c2_85082; invoke(t201710, NM(119), SITE(127335), nullptr, uint32_t(0)); });
{ double e_85089 = 0.0;
for (; (e_85089 <= 10.0); (e_85089 = (e_85089 + 1.0))) {
{
Value X_85090 = ({ const Value t201712[] = {Value(a2_85085), b_85086, Value((e_85089 / 10.0))}; call(G.mix3_265, undefined, t201712, uint32_t(3)); });
(void)({ const Value t201713 = c2_85082; ({ const Value t201714[] = {({ const Value t201715 = K2_85078; ({ const Value t201716[] = {X_85090, Value((z_85081 + 2.2))}; invoke(t201715, NM(592), SITE(127336), t201716, uint32_t(2)); }); }), ({ const Value t201717 = K2_85078; ({ const Value t201718[] = {f14043(X_85090, K2_85078), Value((z_85081 + 2.2))}; invoke(t201717, NM(593), SITE(127337), t201718, uint32_t(2)); }); })}; invoke(t201713, NM(276), SITE(127338), t201714, uint32_t(2)); }); });
}
} }
{ double e_85091 = 10.0;
for (; (e_85091 >= 0.0); (e_85091 = (e_85091 - 1.0))) {
{
Value X_85092 = ({ const Value t201720[] = {Value(a2_85085), b_85086, Value((e_85091 / 10.0))}; call(G.mix3_265, undefined, t201720, uint32_t(3)); });
(void)({ const Value t201721 = c2_85082; ({ const Value t201722[] = {({ const Value t201723 = K2_85078; ({ const Value t201724[] = {X_85092, Value(z_85081)}; invoke(t201723, NM(592), SITE(127339), t201724, uint32_t(2)); }); }), ({ const Value t201725 = K2_85078; ({ const Value t201726[] = {f14043(X_85092, K2_85078), Value(z_85081)}; invoke(t201725, NM(593), SITE(127340), t201726, uint32_t(2)); }); })}; invoke(t201721, NM(276), SITE(127341), t201722, uint32_t(2)); }); });
}
} }
(void)({ const Value t201727 = c2_85082; invoke(t201727, NM(277), SITE(127342), nullptr, uint32_t(0)); });
(void)({ const Value t201733 = ({ const Value t201728[] = {({ const Value t201729 = K2_85078; ({ const Value t201730[] = {({ const Value t201731 = get(K2_85078, NM(207), SITE(127343)); ({ const Value t201732[] = {listed({Value(222.0), Value(188.0), Value(104.0)})}; invoke(t201731, NM(193), SITE(127344), t201732, uint32_t(1)); }); }), get(get(K2_85078, NM(207), SITE(127345)), NM(104), SITE(127346)), Value(0.08)}; invoke(t201729, NM(556), SITE(127347), t201730, uint32_t(3)); }); })}; call(css12_85083, undefined, t201728, uint32_t(1)); }); set(c2_85082, NM(27), t201733, SITE(127348)); t201733; });
(void)({ const Value t201734 = c2_85082; invoke(t201734, NM(204), SITE(127349), nullptr, uint32_t(0)); });
(void)({ const Value t201736 = ({ const Value t201735[] = {get(K2_85078, NM(49), SITE(127350)), Value(0.4)}; call(css12_85083, undefined, t201735, uint32_t(2)); }); set(c2_85082, NM(289), t201736, SITE(127351)); t201736; });
(void)({ const double t201737 = 0.8; set(c2_85082, NM(290), Value(t201737), SITE(127352)); t201737; });
(void)({ const Value t201738 = c2_85082; invoke(t201738, NM(291), SITE(127353), nullptr, uint32_t(0)); });
(void)({ const Value t201739 = c2_85082; invoke(t201739, NM(119), SITE(127354), nullptr, uint32_t(0)); });
{ double e_85093 = 1.0;
for (; (e_85093 < 6.0); (e_85093 = (e_85093 + 1.0))) {
{
double zz_85094 = (z_85081 + ((2.2 * e_85093) / 6.0));
(void)({ const Value t201741 = c2_85082; ({ const Value t201742[] = {({ const Value t201743 = K2_85078; ({ const Value t201744[] = {Value((a2_85085 + 0.4)), Value(zz_85094)}; invoke(t201743, NM(592), SITE(127355), t201744, uint32_t(2)); }); }), ({ const Value t201745 = K2_85078; ({ const Value t201746[] = {f14043(Value(a2_85085), K2_85078), Value(zz_85094)}; invoke(t201745, NM(593), SITE(127356), t201746, uint32_t(2)); }); })}; invoke(t201741, NM(326), SITE(127357), t201742, uint32_t(2)); }); });
(void)({ const Value t201747 = c2_85082; ({ const Value t201748[] = {({ const Value t201749 = K2_85078; ({ const Value t201750[] = {Value((num(b_85086) - 0.4)), Value(zz_85094)}; invoke(t201749, NM(592), SITE(127358), t201750, uint32_t(2)); }); }), ({ const Value t201751 = K2_85078; ({ const Value t201752[] = {f14043(b_85086, K2_85078), Value(zz_85094)}; invoke(t201751, NM(593), SITE(127359), t201752, uint32_t(2)); }); })}; invoke(t201747, NM(276), SITE(127360), t201748, uint32_t(2)); }); });
}
} }
(void)({ const Value t201756 = ({ const Value t201753[] = {({ const Value t201754 = get(K2_85078, NM(207), SITE(127361)); ({ const Value t201755[] = {listed({Value(176.0), Value(138.0), Value(66.0)})}; invoke(t201754, NM(193), SITE(127362), t201755, uint32_t(1)); }); }), Value(0.5)}; call(css12_85083, undefined, t201753, uint32_t(2)); }); set(c2_85082, NM(289), t201756, SITE(127363)); t201756; });
(void)({ const double t201757 = 0.7; set(c2_85082, NM(290), Value(t201757), SITE(127364)); t201757; });
(void)({ const Value t201758 = c2_85082; invoke(t201758, NM(291), SITE(127365), nullptr, uint32_t(0)); });
(void)({ const Value t201759[] = {K2_85078, ({ Value t201760 = get(q2_85079, NM(103), SITE(127366)); add(t201760, Value(((w_85084 - 1.0) * std::sin((num(get(K2_85078, NM(502), SITE(127367))) * 0.08))))); }), Value((z_85081 + 1.4)), get(q2_85079, NM(495), SITE(127368)), made(SHAPE(2083), {Value((num(get(K2_85078, NM(502), SITE(127369))) * 1.8)), Value(((std::cos((num(get(K2_85078, NM(502), SITE(127370))) * 0.08)) > 0.0) ? 1.0 : (-1.0))), TX(1077)})}; call(G.farmer_3227, undefined, t201759, uint32_t(5)); });
return undefined;
}
// basketwomen 102759
Value w14053(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85180 = c[0]; Value q2_85181 = c[1]; Value T6_85182 = c[2]; 
bool java_85183 = equal(({ const Value t201971[] = {get(K2_85180, NM(500), SITE(127545)), get(q2_85181, NM(103), SITE(127546))}; call(G.peopleAt_991, undefined, t201971, uint32_t(2)); }), TX(1294)); double n3_85184 = (2.0 + double(i32((num(({ const Value t201972 = T6_85182; ({ const Value t201973[] = {Value(1.0)}; invoke(t201972, NM(61), SITE(127547), t201973, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_85185 = (less(({ const Value t201974 = T6_85182; ({ const Value t201975[] = {Value(2.0)}; invoke(t201974, NM(61), SITE(127548), t201975, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85186 = (Jmod(num(({ Value t201978 = get(K2_85180, NM(502), SITE(127549)); add(t201978, Value((num(({ const Value t201976 = T6_85182; ({ const Value t201977[] = {Value(3.0)}; invoke(t201976, NM(61), SITE(127550), t201977, uint32_t(1)); }); })) * 60.0))); })), 60.0) - 28.0);
{ double j_85187 = 0.0;
for (; (j_85187 < n3_85184); (j_85187 = (j_85187 + 1.0))) {
{
Value X_85188 = ({ Value t201980 = get(q2_85181, NM(103), SITE(127551)); add(t201980, Value((dir_85185 * (u_85186 - (j_85187 * 1.7))))); }); double k_85189 = ((j_85187 == 2.0) ? 0.72 : 0.95);
(void)({ const Value t201981 = K2_85180; ({ const Value t201982[] = {X_85188, get(q2_85181, NM(493), SITE(127552)), ({ Obj* t201983 = object(6); copyInto(t201983, ({ const Value t201984 = K2_85180; ({ const Value t201985[] = {({ Value t201986 = get(q2_85181, NM(495), SITE(127553)); add(t201986, Value(j_85187)); })}; invoke(t201984, NM(631), SITE(127554), t201985, uint32_t(1)); }); })); t201983->put(NM(460), ({ Value t201987 = (java_85183 ? listed({TX(13160), TX(13161), TX(13162)}) : listed({TX(13163), TX(13164), TX(13165)})); element(t201987, Jmod(j_85187, 3.0)); })); t201983->put(NM(258), TX(13166)); t201983->put(NM(496), Value(((u_85186 * 4.0) + j_85187))); t201983->put(NM(370), Value(dir_85185)); t201983->put(NM(152), Value(k_85189)); Value{t201983}; })}; invoke(t201981, NM(505), SITE(127555), t201982, uint32_t(3)); }); });
const Value t201989 = listOf(({ const Value t201988[] = {K2_85180, X_85188, get(q2_85181, NM(493), SITE(127556))}; call(G.foot4_3225, undefined, t201988, uint32_t(3)); })); Value x_85190 = element(t201989, 0.0); Value y_85191 = element(t201989, 1.0); Value m3_85192 = element(t201989, 2.0); Value P15_85193 = ({ const Value t201990[] = {K2_85180, x_85190, y_85191, Value((num(m3_85192) * k_85189)), get(T6_85182, NM(190), SITE(127557)), Value(dir_85185)}; call(G.pen5_3174, undefined, t201990, uint32_t(6)); }); Value f3_85194 = get(T6_85182, NM(204), SITE(127558));
if (less(m3_85192, Value(3.0), 0)) {
continue;
}
(void)({ const Value t201991 = P15_85193; ({ const Value t201992[] = {listed({listed({Value((-0.2)), Value(0.42)}), listed({Value((-0.14)), Value(0.95)}), listed({Value(0.14), Value(0.95)}), listed({Value(0.24), Value(0.42)})}), ({ const Value t201993[] = {(java_85183 ? listed({Value(104.0), Value(70.0), Value(46.0)}) : listed({Value(44.0), Value(54.0), Value(88.0)}))}; call(f3_85194, undefined, t201993, uint32_t(1)); })}; invoke(t201991, NM(562), SITE(127559), t201992, uint32_t(2)); }); });
if (!java_85183) {
(void)({ const Value t201994 = P15_85193; ({ const Value t201995[] = {listed({listed({listed({Value((-0.2)), Value(0.5)}), listed({Value(0.23), Value(0.5)})})}), ({ const Value t201996[] = {listed({Value(214.0), Value(72.0), Value(92.0)})}; call(f3_85194, undefined, t201996, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(m3_85192))))}; invoke(t201994, NM(210), SITE(127560), t201995, uint32_t(3)); }); });
}
(void)({ const Value t201997 = P15_85193; ({ const Value t201998[] = {listed({listed({Value((-0.56)), Value(0.72)}), listed({Value((-0.62)), Value(1.34)}), listed({Value((-0.2)), Value(1.34)}), listed({Value((-0.24)), Value(0.72)})}), ({ const Value t201999[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_85194, undefined, t201999, uint32_t(1)); })}; invoke(t201997, NM(562), SITE(127561), t201998, uint32_t(2)); }); });
(void)({ const Value t202000 = P15_85193; ({ const Value t202001[] = {({ const Value t202002[] = {({ Value t202003 = get(q2_85181, NM(495), SITE(127562)); add(t202003, Value(j_85187)); }), Value((-0.41)), Value(1.42), Value(0.28), Value(0.18), Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t202002, uint32_t(7)); }), ({ const Value t202004[] = {(truthy(double(i32(j_85187) & i32(1.0))) ? listed({Value(123.0), Value(145.0), Value(89.0)}) : listed({Value(206.0), Value(176.0), Value(96.0)}))}; call(f3_85194, undefined, t202004, uint32_t(1)); })}; invoke(t202000, NM(562), SITE(127563), t202001, uint32_t(2)); }); });
(void)({ const Value t202005 = P15_85193; ({ const Value t202006[] = {(java_85183 ? listed({listed({Value((-0.17)), Value(1.4)}), listed({Value((-0.17)), Value(1.76)}), listed({Value((-0.06)), Value(1.88)}), listed({Value(0.1), Value(1.86)}), listed({Value(0.15), Value(1.74)}), listed({Value(0.02), Value(1.72)}), listed({Value(0.02), Value(1.42)})}) : listed({listed({Value((-0.13)), Value(1.7)}), listed({Value((-0.1)), Value(1.86)}), listed({Value(0.12), Value(1.84)}), listed({Value(0.15), Value(1.7)})})), ({ const Value t202007[] = {(java_85183 ? ({ Value t202008 = listed({listed({Value(206.0), Value(188.0), Value(156.0)}), listed({Value(150.0), Value(92.0), Value(88.0)}), listed({Value(112.0), Value(132.0), Value(140.0)})}); element(t202008, Jmod(j_85187, 3.0)); }) : listed({Value(190.0), Value(66.0), Value(78.0)}))}; call(f3_85194, undefined, t202007, uint32_t(1)); })}; invoke(t202005, NM(562), SITE(127564), t202006, uint32_t(2)); }); });
}
} }
return undefined;
}
// lanternshop 104663
Value w14166(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85996 = c[0]; Value q2_85997 = c[1]; Value T6_85998 = c[2]; 
Value P15_85999 = ({ const Value t204369[] = {K2_85996, get(T6_85998, NM(7), SITE(128979)), get(T6_85998, NM(8), SITE(128980)), get(T6_85998, NM(302), SITE(128981)), get(T6_85998, NM(190), SITE(128982))}; call(G.pen5_3174, undefined, t204369, uint32_t(5)); }); Value f3_86000 = get(T6_85998, NM(204), SITE(128983));
(void)({ const double t204370 = 0.9; set(get(K2_85996, NM(186), SITE(128984)), NM(290), Value(t204370), SITE(128985)); t204370; });
(void)({ const Value t204371 = T6_85998; ({ const Value t204372[] = {get(T6_85998, NM(7), SITE(128986)), get(T6_85998, NM(8), SITE(128987)), Value(3.0)}; invoke(t204371, NM(239), SITE(128988), t204372, uint32_t(3)); }); });
(void)({ const Value t204373 = P15_85999; ({ const Value t204374[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.8)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.8)})}), listed({listed({Value((-3.2)), Value(2.8)}), listed({Value(3.2), Value(2.8)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t204375[] = {listed({Value(140.0), Value(112.0), Value(80.0)})}; call(f3_86000, undefined, t204375, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T6_85998, NM(302), SITE(128989))))))}; invoke(t204373, NM(210), SITE(128990), t204374, uint32_t(3)); }); });
{ double e_86001 = 0.0;
for (; (e_86001 < 14.0); (e_86001 = (e_86001 + 1.0))) {
{
double a2_86002 = ((-2.6) + (Jmod(e_86001, 7.0) * 0.86)); double b_86003 = ((e_86001 < 7.0) ? 2.4 : 1.5);
(void)({ const Value t204377[] = {K2_85996, P15_85999, Value(a2_86002), Value(b_86003), ({ Value t204380 = G.NEON3_3169; element(t204380, ({ Value t204379 = G.SILK_3270; element(t204379, Jmod(double(i32(num(({ double t204378 = (e_86001 * 5.0); add(Value(t204378), get(q2_85997, NM(495), SITE(128991))); }))) & i32(255.0)), 6.0)); })); }), Value((0.3 + (0.06 * num(({ const Value t204381 = T6_85998; ({ const Value t204382[] = {Value(e_86001)}; invoke(t204381, NM(61), SITE(128992), t204382, uint32_t(1)); }); })))))}; call(G.silk_3272, undefined, t204377, uint32_t(6)); });
}
} }
(void)({ const Value t204383 = K2_85996; ({ const Value t204384[] = {Value((num(get(q2_85997, NM(103), SITE(128993))) - 0.9)), Value((num(get(q2_85997, NM(493), SITE(128994))) - 0.3)), ({ Obj* t204385 = object(3); copyInto(t204385, ({ const Value t204386 = K2_85996; ({ const Value t204387[] = {get(q2_85997, NM(495), SITE(128995))}; invoke(t204386, NM(631), SITE(128996), t204387, uint32_t(1)); }); })); t204385->put(NM(361), TX(1320)); t204385->put(NM(370), Value(1.0)); Value{t204385}; })}; invoke(t204383, NM(505), SITE(128997), t204384, uint32_t(3)); }); });
(void)({ const Value t204388 = K2_85996; ({ const Value t204389[] = {add(get(q2_85997, NM(103), SITE(128998)), Value(1.2)), Value((num(get(q2_85997, NM(493), SITE(128999))) - 0.3)), ({ Obj* t204390 = object(3); copyInto(t204390, ({ const Value t204391 = K2_85996; ({ const Value t204392[] = {add(get(q2_85997, NM(495), SITE(129000)), Value(1.0))}; invoke(t204391, NM(631), SITE(129001), t204392, uint32_t(1)); }); })); t204390->put(NM(361), TX(1320)); t204390->put(NM(370), Value((-1.0))); Value{t204390}; })}; invoke(t204388, NM(505), SITE(129002), t204389, uint32_t(3)); }); });
(void)({ const Value t204393[] = {K2_85996, P15_85999, Value(0.15), Value(0.7), ({ Value t204395 = G.NEON3_3169; element(t204395, ({ Value t204394 = G.SILK_3270; element(t204394, Jmod(double(i32(num(get(q2_85997, NM(495), SITE(129003)))) & i32(255.0)), 6.0)); })); }), Value(0.34)}; call(G.silk_3272, undefined, t204393, uint32_t(6)); });
return undefined;
}
// function 105084
Value w14209(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_86295 = c.fn->held_()[0]; const double G22_86297 = num(c.fn->held_()[1]);  Value j_86300 = c[0]; 
return listed({Value((num(({ Value t205135 = add(j_86300, Value(0.5)); add(t205135, Value((0.3 * (num(({ const Value t205134[] = {sd_86295, Value(2511.0), j_86300}; call(G.hash_268, undefined, t205134, uint32_t(3)); })) - 0.5)))); })) * G22_86297)), Value((2500.0 + (1300.0 * num(({ const Value t205136[] = {sd_86295, Value(2512.0), j_86300}; call(G.hash_268, undefined, t205136, uint32_t(3)); }))))), Value((900.0 + (420.0 * num(({ const Value t205137[] = {sd_86295, Value(2513.0), j_86300}; call(G.hash_268, undefined, t205137, uint32_t(3)); })))))});
}
// bandas 106074
Value w14270(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86760 = c[0]; Value i_86761 = c[1]; Value T6_86762 = c[2]; 
const Value t206529 = T6_86762; needObject(t206529); Value r4_86763 = get(t206529, NM(61), SITE(130262)); Value P15_86764 = ({ const Value t206530[] = {K2_86760, T6_86762}; call(G.P02_3290, undefined, t206530, uint32_t(2)); }); Value th2_86765 = ({ const Value t206531 = T6_86762; ({ const Value t206532[] = {listed({Value(166.0), Value(140.0), Value(98.0)})}; invoke(t206531, NM(559), SITE(130263), t206532, uint32_t(1)); }); });
for (Walk t206533(listed({Value((-27.0)), Value((-16.0)), Value((-6.0)), Value(6.0), Value(17.0), Value(28.0)})); t206533.next();) { Value a2_86766 = t206533.now();
(void)({ Value t206535 = add(get(i_86761, NM(103), SITE(130264)), a2_86766); Value t206536 = add(get(i_86761, NM(493), SITE(130265)), Value(2.0)); double t206537 = (9.0 + (4.0 * num(({ const Value t206534[] = {add(a2_86766, Value(40.0))}; call(r4_86763, undefined, t206534, uint32_t(1)); })))); double t206538 = double(i32(num(a2_86766)) & i32(7.0)); f2980(K2_86760, TX(2239), t206535, t206536, Value(t206537), Value(t206538), get(T6_86762, NM(559), SITE(130266)), undefined, undefined); });
}
{ double e_86767 = 0.0;
for (; (e_86767 < 4.0); (e_86767 = (e_86767 + 1.0))) {
{
double a2_86768 = ((-22.0) + (e_86767 * 13.6));
(void)({ const Value t206540 = P15_86764; ({ const Value t206541[] = {Value(a2_86768), Value(0.0), Value(6.0), Value(2.3), ({ const Value t206542 = T6_86762; ({ const Value t206543[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t206542, NM(559), SITE(130267), t206543, uint32_t(1)); }); })}; invoke(t206540, NM(476), SITE(130268), t206541, uint32_t(5)); }); });
(void)({ const Value t206544 = P15_86764; ({ const Value t206545[] = {Value((a2_86768 + 2.6)), Value(0.0), Value(0.9), Value(1.9), ({ const Value t206546 = T6_86762; ({ const Value t206547[] = {listed({Value(106.0), Value(78.0), Value(58.0)})}; invoke(t206546, NM(559), SITE(130269), t206547, uint32_t(1)); }); })}; invoke(t206544, NM(476), SITE(130270), t206545, uint32_t(5)); }); });
(void)({ const Value t206548 = P15_86764; ({ const Value t206549[] = {Value((a2_86768 + 4.3)), Value(0.9), Value(0.9), Value(0.8), ({ const Value t206550[] = {K2_86760, ({ const Value t206551[] = {Value((e_86767 + 10.0))}; call(r4_86763, undefined, t206551, uint32_t(1)); }), G.OIL_3289}; call(G.pane7_3173, undefined, t206550, uint32_t(3)); })}; invoke(t206548, NM(476), SITE(130271), t206549, uint32_t(5)); }); });
(void)({ const Value t206552 = P15_86764; ({ const Value t206553[] = {listed({listed({Value((a2_86768 - 1.4)), Value(1.9)}), listed({Value((a2_86768 + 0.4)), Value(4.4)}), listed({Value((a2_86768 + 3.0)), Value(5.4)}), listed({Value((a2_86768 + 5.6)), Value(4.4)}), listed({Value((a2_86768 + 7.4)), Value(1.9)}), listed({Value((a2_86768 + 5.0)), Value(2.2)}), listed({Value((a2_86768 + 3.0)), Value(1.9)}), listed({Value((a2_86768 + 1.0)), Value(2.2)})}), th2_86765}; invoke(t206552, NM(562), SITE(130272), t206553, uint32_t(2)); }); });
}
} }
if (less(get(get(K2_86760, NM(207), SITE(130273)), NM(65), SITE(130274)), Value(0.01), 1)) {
(void)({ const Value t206554[] = {K2_86760, P15_86764, listed({listed({Value((-15.0)), Value(2.2)}), listed({Value((-1.4)), Value(2.2)}), listed({Value(12.0), Value(2.2)}), listed({Value(26.0), Value(2.2)})}), G.OIL_3289, Value(1.0), Value(2.8)}; call(G.lampRow_3234, undefined, t206554, uint32_t(6)); });
}
return undefined;
}
// woolstore 106195
Value w14283(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86844 = c[0]; Value i_86845 = c[1]; Value T6_86846 = c[2]; 
Value P15_86847 = ({ const Value t206826[] = {K2_86844, T6_86846, ({ const Value t206827[] = {T6_86846}; call(G.flip2_3293, undefined, t206827, uint32_t(1)); })}; call(G.P02_3290, undefined, t206826, uint32_t(3)); }); const Value t206828 = T6_86846; needObject(t206828); Value r4_86848 = get(t206828, NM(61), SITE(130426));
(void)({ const Value t206829 = P15_86847; ({ const Value t206830[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(4.0), ({ const Value t206831 = T6_86846; ({ const Value t206832[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; invoke(t206831, NM(559), SITE(130427), t206832, uint32_t(1)); }); })}; invoke(t206829, NM(476), SITE(130428), t206830, uint32_t(5)); }); });
(void)({ const Value t206833 = P15_86847; ({ const Value t206834[] = {listed({listed({Value((-9.6)), Value(3.9)}), listed({Value(0.0), Value(6.6)}), listed({Value(9.6), Value(3.9)})}), ({ const Value t206835 = T6_86846; ({ const Value t206836[] = {({ Value t206838 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(96.0), Value(126.0), Value(122.0)})}); element(t206838, double(i32((num(({ const Value t206837[] = {Value(1.0)}; call(r4_86848, undefined, t206837, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t206835, NM(559), SITE(130429), t206836, uint32_t(1)); }); })}; invoke(t206833, NM(562), SITE(130430), t206834, uint32_t(2)); }); });
(void)({ const Value t206839 = P15_86847; ({ const Value t206840[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t206841[] = {K2_86844, Value(0.5)}; call(G.shade8_3292, undefined, t206841, uint32_t(2)); })}; invoke(t206839, NM(476), SITE(130431), t206840, uint32_t(5)); }); });
(void)({ const Value t206842 = P15_86847; ({ const Value t206843[] = {TX(13198), Value(0.0), Value(4.4), Value(1.1), ({ const Value t206844 = K2_86844; ({ const Value t206845[] = {listed({Value(54.0), Value(46.0), Value(44.0)}), Value(0.9)}; invoke(t206844, NM(555), SITE(130432), t206845, uint32_t(2)); }); })}; invoke(t206842, NM(39), SITE(130433), t206843, uint32_t(5)); }); });
(void)({ const Value t206846 = P15_86847; ({ const Value t206847[] = {Value((-6.8)), Value(1.2), Value(1.4), Value(1.2), ({ const Value t206848[] = {K2_86844, Value(0.3)}; call(G.pane7_3173, undefined, t206848, uint32_t(2)); })}; invoke(t206846, NM(476), SITE(130434), t206847, uint32_t(5)); }); });
(void)({ const Value t206849 = P15_86847; ({ const Value t206850[] = {Value(5.2), Value(1.2), Value(1.4), Value(1.2), ({ const Value t206851[] = {K2_86844, Value(0.6)}; call(G.pane7_3173, undefined, t206851, uint32_t(2)); })}; invoke(t206849, NM(476), SITE(130435), t206850, uint32_t(5)); }); });
{ double e_86849 = 0.0;
for (; (e_86849 < 7.0); (e_86849 = (e_86849 + 1.0))) {
(void)({ const Value t206853 = P15_86847; ({ const Value t206854[] = {listed({listed({Value(((-15.0) + (Jmod(e_86849, 4.0) * 1.4))), Value((double(i32(e_86849) >> (u32(2.0) & 31)) * 1.0))}), listed({Value(((-15.1) + (Jmod(e_86849, 4.0) * 1.4))), Value((1.0 + double(i32(e_86849) >> (u32(2.0) & 31)))), Value(((-14.4) + (Jmod(e_86849, 4.0) * 1.4))), Value((1.0 + double(i32(e_86849) >> (u32(2.0) & 31))))}), listed({Value(((-13.7) + (Jmod(e_86849, 4.0) * 1.4))), Value((1.0 + double(i32(e_86849) >> (u32(2.0) & 31)))), Value(((-13.7) + (Jmod(e_86849, 4.0) * 1.4))), Value((double(i32(e_86849) >> (u32(2.0) & 31)) * 1.0))})}), ({ const Value t206855 = T6_86846; ({ const Value t206856[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t206855, NM(559), SITE(130436), t206856, uint32_t(1)); }); })}; invoke(t206853, NM(747), SITE(130437), t206854, uint32_t(2)); }); });
} }
(void)({ const Value t206857 = P15_86847; ({ const Value t206858[] = {listed({listed({listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(1.0)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(1.1)})}), listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(1.1)})}), listed({listed({Value(19.0), Value(0.0)}), listed({Value(19.0), Value(1.1)})})}), ({ const Value t206859 = T6_86846; ({ const Value t206860[] = {listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t206859, NM(559), SITE(130438), t206860, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T6_86846, NM(302), SITE(130439))))))}; invoke(t206857, NM(210), SITE(130440), t206858, uint32_t(3)); }); });
(void)({ const Value t206861[] = {K2_86844, ({ const Value t206862[] = {K2_86844, get(i_86845, NM(492), SITE(130441))}; call(G.day10_3080, undefined, t206862, uint32_t(2)); }), Value(function(w14284, "", 0, {K2_86844, i_86845, P15_86847}, 2))}; call(G.show_3082, undefined, t206861, uint32_t(3)); });
return undefined;
}
// dryDay2 106502
Value w14324(const Call& c) { Globals& G = *now_; (void)c;     Value e_87084 = c[0]; 
return ({ const Value t207425 = ({ const Value t207424[] = {e_87084}; call(G.day11_3327, undefined, t207424, uint32_t(1)); }); !truthy(t207425) ? t207425 : Value(less(get(get(e_87084, NM(501), SITE(130850)), NM(489), SITE(130851)), Value(0.1), 0)); });
}
// function 108108
Value w14428(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_87366 = c.fn->held_()[0];  Value i_87368 = c[0]; Value X_87369 = c[1]; Value m3_87370 = c[2]; 

if (((!equal(({ const Value t207988[] = {K2_87366, X_87369}; call(G.kind2_3366, undefined, t207988, uint32_t(2)); }), TX(2178)) || !truthy(({ const Value t207989[] = {K2_87366, X_87369, Value(80.0)}; call(G.isTown_3365, undefined, t207989, uint32_t(3)); }))) || less(f14429(0.0, K2_87366, i_87368), Value(0.8), 1))) {
return undefined;
}
Value P15_87372 = ({ const Value t207990[] = {K2_87366, ({ const Value t207991 = K2_87366; ({ const Value t207992[] = {X_87369, Value(84.0)}; invoke(t207991, NM(592), SITE(131141), t207992, uint32_t(2)); }); }), add(({ const Value t207993 = K2_87366; ({ const Value t207994[] = {({ const Value t207995 = get(K2_87366, NM(104), SITE(131142)); ({ const Value t207996[] = {X_87369, Value(84.0)}; invoke(t207995, NM(81), SITE(131143), t207996, uint32_t(2)); }); }), Value(84.0)}; invoke(t207993, NM(593), SITE(131144), t207994, uint32_t(2)); }); }), Value(1.0)), m3_87370, ({ const Value t207997 = K2_87366; ({ const Value t207998[] = {({ const Value t207999 = K2_87366; ({ const Value t208000[] = {get(K2_87366, NM(49), SITE(131145)), get(get(K2_87366, NM(207), SITE(131146)), NM(579), SITE(131147)), Value(0.15)}; invoke(t207999, NM(556), SITE(131148), t208000, uint32_t(3)); }); }), Value(0.6)}; invoke(t207997, NM(555), SITE(131149), t207998, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t207990, uint32_t(5)); }); double fl_87373 = (4.0 + double(i32((Jpow(num(f14429(1.0, K2_87366, i_87368)), 1.6) * 7.0)) | i32(0.0))); double H7_87374 = ((fl_87373 * 3.1) + 1.0); double w_87375 = (4.4 + (1.8 * num(f14429(2.0, K2_87366, i_87368)))); Value mat5_87376 = ({ const Value t208001[] = {K2_87366}; call(G.near6_3171, undefined, t208001, uint32_t(1)); }); Value wall6_87377 = ({ const Value t208002[] = {({ Value t208003 = G.WASH_3222; element(t208003, double(i32((num(f14429(3.0, K2_87366, i_87368)) * 8.0)) | i32(0.0))); })}; call(mat5_87376, undefined, t208002, uint32_t(1)); });
(void)({ const Value t208004 = P15_87372; ({ const Value t208005[] = {Value(0.0), Value(0.0), Value(w_87375), Value(H7_87374), wall6_87377}; invoke(t208004, NM(476), SITE(131150), t208005, uint32_t(5)); }); });
(void)({ const Value t208006 = P15_87372; ({ const Value t208007[] = {Value((-0.1)), Value((H7_87374 - 0.1)), Value((w_87375 + 0.2)), Value(0.5), ({ const Value t208008[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_87376, undefined, t208008, uint32_t(1)); })}; invoke(t208006, NM(476), SITE(131151), t208007, uint32_t(5)); }); });
{ double f3_87379 = 3.0;
for (; (f3_87379 < fl_87373); (f3_87379 = (f3_87379 + 1.0))) {
{
double n3_87380 = ((w_87375 > 5.2) ? 3.0 : 2.0); double g_87381 = ((w_87375 - 1.0) / n3_87380);
{ double e_87382 = 0.0;
for (; (e_87382 < n3_87380); (e_87382 = (e_87382 + 1.0))) {
(void)({ const Value t208011 = P15_87372; ({ const Value t208012[] = {Value((0.6 + (e_87382 * g_87381))), Value(((f3_87379 * 3.1) + 0.5)), Value((g_87381 - 0.22)), Value(1.7), ({ const Value t208013[] = {K2_87366, ({ const Value t208014[] = {i_87368, Value(({ double t208015 = (f3_87379 * 5.0); (t208015 + e_87382); })), Value(11.0)}; call(G.hash_268, undefined, t208014, uint32_t(3)); })}; call(G.pane7_3173, undefined, t208013, uint32_t(2)); }), Value(false)}; invoke(t208011, NM(476), SITE(131152), t208012, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t208016 = P15_87372; ({ const Value t208017[] = {({ const Value t208018 = global(NM(122), SITE(131153)); ({ const Value t208019[] = {made(SHAPE(6), {Value(Jmax(0.0, (fl_87373 - 3.0)))}), Value(function(w14430, "", 2, {Value(w_87375)}, 2))}; invoke(t208018, NM(123), SITE(131154), t208019, uint32_t(2)); }); }), ({ const Value t208020[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_87376, undefined, t208020, uint32_t(1)); }), Value((0.22 * num(m3_87370)))}; invoke(t208016, NM(210), SITE(131155), t208017, uint32_t(3)); }); });
if (less(f14429(4.0, K2_87366, i_87368), Value(0.6), 0)) {
{
(void)({ const Value t208021 = P15_87372; ({ const Value t208022[] = {Value((w_87375 * 0.5)), Value((H7_87374 + 0.4)), Value(1.6), Value(1.1), ({ const Value t208023[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_87376, undefined, t208023, uint32_t(1)); })}; invoke(t208021, NM(476), SITE(131156), t208022, uint32_t(5)); }); });
}
} else {
(void)({ const Value t208024 = P15_87372; ({ const Value t208025[] = {listed({listed({listed({Value(1.0), Value(H7_87374)}), listed({Value(1.0), Value((H7_87374 + 3.6))})}), listed({listed({Value(0.4), Value((H7_87374 + 3.2))}), listed({Value(1.6), Value((H7_87374 + 3.2))})})}), get(P15_87372, NM(190), SITE(131157)), Value(1.0)}; invoke(t208024, NM(210), SITE(131158), t208025, uint32_t(3)); }); });
}
if (less(f14429(5.0, K2_87366, i_87368), Value(0.3), 0)) {
{
(void)({ const Value t208026 = P15_87372; ({ const Value t208027[] = {listed({listed({Value(0.0), Value((H7_87374 + 0.4))}), listed({Value(0.0), Value((H7_87374 + 2.3))}), listed({Value(w_87375), Value((H7_87374 + 2.6))}), listed({Value(w_87375), Value((H7_87374 + 0.4))})}), ({ const Value t208028[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_87376, undefined, t208028, uint32_t(1)); })}; invoke(t208026, NM(562), SITE(131159), t208027, uint32_t(2)); }); });
(void)({ const Value t208029 = P15_87372; ({ const Value t208030[] = {listed({listed({Value((-0.3)), Value((H7_87374 + 2.2))}), listed({Value((-0.3)), Value((H7_87374 + 2.5))}), listed({Value((w_87375 + 0.3)), Value((H7_87374 + 2.9))}), listed({Value((w_87375 + 0.3)), Value((H7_87374 + 2.6))})}), ({ const Value t208031[] = {({ Value t208032 = G.TIN3_3220; element(t208032, double(i32((num(f14429(6.0, K2_87366, i_87368)) * 5.0)) | i32(0.0))); })}; call(mat5_87376, undefined, t208031, uint32_t(1)); })}; invoke(t208029, NM(562), SITE(131160), t208030, uint32_t(2)); }); });
}
}
return undefined;
}
// wave2 109908
double f14567(double q2_87939, Value time_87921) { 
return (0.35 * std::sin(((q2_87939 * 0.5) + (num(time_87921) * 5.0))));
}
// g 110340
double f14605(double u_88237) { 
return (std::sin((((u_88237 / 6.0) - 0.5) * M_PI)) * 9.0);
}
// sugarmill 112997
Value w14812(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89653 = c[0]; Value i_89654 = c[1]; Value T6_89655 = c[2]; 
Value P15_89656 = ({ const Value t214485[] = {K2_89653, T6_89655}; call(G.P04_3484, undefined, t214485, uint32_t(2)); }); const Value t214486 = T6_89655; needObject(t214486); Value mat5_89657 = get(t214486, NM(559), SITE(134917)); Value r4_89658 = get(t214486, NM(61), SITE(134918)); Value m3_89659 = get(t214486, NM(302), SITE(134919)); Value w_89660 = ({ const Value t214487[] = {listed({Value(198.0), Value(202.0), Value(198.0)})}; call(mat5_89657, undefined, t214487, uint32_t(1)); }); Value dk_89661 = ({ const Value t214488[] = {listed({Value(150.0), Value(158.0), Value(158.0)})}; call(mat5_89657, undefined, t214488, uint32_t(1)); }); Value on14_89662 = ({ const Value t214489[] = {K2_89653}; call(G.season2_3488, undefined, t214489, uint32_t(1)); });
(void)({ const Value t214490 = P15_89656; ({ const Value t214491[] = {Value((-70.0)), Value(0.0), Value(66.0), Value(17.0), w_89660}; invoke(t214490, NM(476), SITE(134920), t214491, uint32_t(5)); }); });
(void)({ const Value t214492 = P15_89656; ({ const Value t214493[] = {listed({listed({Value((-71.0)), Value(16.8)}), listed({Value((-60.0)), Value(23.0)}), listed({Value((-14.0)), Value(23.0)}), listed({Value((-3.0)), Value(16.8)})}), dk_89661}; invoke(t214492, NM(562), SITE(134921), t214493, uint32_t(2)); }); });
(void)({ const Value t214494 = P15_89656; ({ const Value t214495[] = {Value((-4.0)), Value(0.0), Value(28.0), Value(29.0), w_89660}; invoke(t214494, NM(476), SITE(134922), t214495, uint32_t(5)); }); });
(void)({ const Value t214496 = P15_89656; ({ const Value t214497[] = {Value((-4.0)), Value(28.0), Value(28.0), Value(1.6), dk_89661}; invoke(t214496, NM(476), SITE(134923), t214497, uint32_t(5)); }); });
(void)({ const Value t214498 = P15_89656; ({ const Value t214499[] = {Value(24.0), Value(0.0), Value(48.0), Value(13.0), ({ const Value t214500[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; call(mat5_89657, undefined, t214500, uint32_t(1)); })}; invoke(t214498, NM(476), SITE(134924), t214499, uint32_t(5)); }); });
(void)({ const Value t214501 = P15_89656; ({ const Value t214502[] = {listed({listed({Value(23.0), Value(12.8)}), listed({Value(48.0), Value(19.0)}), listed({Value(73.0), Value(12.8)})}), dk_89661}; invoke(t214501, NM(562), SITE(134925), t214502, uint32_t(2)); }); });
{ double e_89663 = 0.0;
for (; (e_89663 < 14.0); (e_89663 = (e_89663 + 1.0))) {
(void)({ const Value t214504 = P15_89656; ({ const Value t214505[] = {Value(((-66.0) + (e_89663 * 4.4))), Value(10.0), Value(2.6), Value(2.0), ({ const Value t214506[] = {K2_89653, ({ const Value t214507[] = {Value(e_89663)}; call(r4_89658, undefined, t214507, uint32_t(1)); })}; call(G.pane7_3173, undefined, t214506, uint32_t(2)); }), Value(less(m3_89659, Value(1.0), 1))}; invoke(t214504, NM(476), SITE(134926), t214505, uint32_t(6)); }); });
} }
(void)({ const Value t214508[] = {K2_89653, P15_89656, Value((-3.0)), Value(3.0), Value(26.0), Value(24.0), Value(5.0), Value(6.0), listed({Value(80.0), Value(92.0), Value(98.0)}), Value(double(i32(num(get(i_89654, NM(492), SITE(134927)))) & i32(1023.0))), Value(0.5), Value(0.4)}; call(G.grid_3493, undefined, t214508, uint32_t(12)); });
for (Walk t214509(listed({listed({Value((-52.0)), Value(46.0)}), listed({Value((-40.0)), Value(52.0)}), listed({Value((-28.0)), Value(46.0)})})); t214509.next();) { const Value t214510 = listOf(t214509.now()); Value x_89664 = element(t214510, 0.0); Value H7_89665 = element(t214510, 1.0);
{
(void)({ const Value t214511 = P15_89656; ({ const Value t214512[] = {listed({listed({Value((num(x_89664) - 1.8)), Value(16.0)}), listed({Value((num(x_89664) - 1.4)), H7_89665}), listed({add(x_89664, Value(1.4)), H7_89665}), listed({add(x_89664, Value(1.8)), Value(16.0)})}), ({ const Value t214513[] = {listed({Value(176.0), Value(172.0), Value(164.0)})}; call(mat5_89657, undefined, t214513, uint32_t(1)); })}; invoke(t214511, NM(562), SITE(134928), t214512, uint32_t(2)); }); });
(void)({ const Value t214514 = P15_89656; ({ const Value t214515[] = {Value((num(x_89664) - 1.6)), Value((num(H7_89665) - 4.0)), Value(3.2), Value(2.0), ({ const Value t214516[] = {listed({Value(186.0), Value(72.0), Value(60.0)})}; call(mat5_89657, undefined, t214516, uint32_t(1)); }), Value(false)}; invoke(t214514, NM(476), SITE(134929), t214515, uint32_t(6)); }); });
if (less(on14_89662, Value(0.1), 1)) {
{ double e_89666 = 0.0;
for (; (e_89666 < 6.0); (e_89666 = (e_89666 + 1.0))) {
{
Value u_89667 = ({ Value t214518 = get(K2_89653, NM(502), SITE(134930)); double t214519 = e_89666; f417(t214518, 0.05, t214519, Value(6.0), Value((num(x_89664) * 0.01))); });
(void)({ Value t214530 = get(K2_89653, NM(186), SITE(134931)); Value t214531 = ({ Value t214522 = ({ const Value t214520 = P15_89656; ({ const Value t214521[] = {x_89664}; invoke(t214520, NM(477), SITE(134932), t214521, uint32_t(1)); }); }); add(t214522, Value((((num(u_89667) * 34.0) + 2.0) * num(m3_89659)))); }); Value t214532 = ({ const Value t214523 = P15_89656; ({ const Value t214524[] = {({ Value t214525 = add(H7_89665, Value(3.0)); add(t214525, Value((num(u_89667) * 20.0))); })}; invoke(t214523, NM(560), SITE(134933), t214524, uint32_t(1)); }); }); double t214533 = ((2.4 + (8.0 * num(u_89667))) * num(m3_89659)); Value t214534 = ({ const Value t214526 = K2_89653; ({ const Value t214527[] = {get(get(K2_89653, NM(207), SITE(134934)), NM(579), SITE(134935)), G.WHITE18_3476, Value((0.5 * num(get(get(K2_89653, NM(207), SITE(134936)), NM(576), SITE(134937)))))}; invoke(t214526, NM(556), SITE(134938), t214527, uint32_t(3)); }); }); double t214535 = ({ double t214529 = ({ double t214528 = (0.46 * num(on14_89662)); (t214528 * (1.0 - num(u_89667))); }); (t214529 * Jmin(1.0, (num(u_89667) * 8.0))); }); f425(t214530, t214531, t214532, t214533, t214534, Value(t214535), Value(e_89666)); });
}
} }
}
}
}
(void)({ const Value t214536 = P15_89656; ({ const Value t214537[] = {listed({listed({listed({Value(24.0), Value(27.0)}), listed({Value(62.0), Value(14.0)})}), listed({listed({Value(24.0), Value(24.0)}), listed({Value(62.0), Value(11.0)})})}), dk_89661, Value(Jmax(1.4, (1.4 * num(m3_89659))))}; invoke(t214536, NM(210), SITE(134939), t214537, uint32_t(3)); }); });
(void)({ const Value t214538 = P15_89656; ({ const Value t214539[] = {Value(48.0), Value(5.0), Value(20.0), Value(3.0), ({ const Value t214540[] = {listed({Value(105.0), Value(130.0), Value(94.0)})}; call(mat5_89657, undefined, t214540, uint32_t(1)); })}; invoke(t214538, NM(476), SITE(134940), t214539, uint32_t(5)); }); });
(void)({ const Value t214541 = P15_89656; ({ const Value t214542[] = {TX(13476), Value(58.0), Value(5.7), Value(1.7), ({ const Value t214543 = K2_89653; ({ const Value t214544[] = {G.WHITE18_3476, Value(0.95)}; invoke(t214543, NM(555), SITE(134941), t214544, uint32_t(2)); }); })}; invoke(t214541, NM(39), SITE(134942), t214542, uint32_t(5)); }); });
if (less(on14_89662, Value(0.3), 1)) {
{ double e_89668 = 0.0;
for (; (e_89668 < 3.0); (e_89668 = (e_89668 + 1.0))) {
{
double x_89669 = (84.0 + (e_89668 * 17.0));
(void)({ const Value t214546 = P15_89656; ({ const Value t214547[] = {Value((x_89669 - 6.0)), Value(1.2), Value(12.0), Value(3.0), ({ const Value t214548[] = {listed({Value(120.0), Value(128.0), Value(126.0)})}; call(mat5_89657, undefined, t214548, uint32_t(1)); })}; invoke(t214546, NM(476), SITE(134943), t214547, uint32_t(5)); }); });
(void)({ const Value t214549 = P15_89656; ({ const Value t214550[] = {listed({listed({Value((x_89669 - 6.0)), Value(4.2)}), listed({Value((x_89669 - 3.0)), Value(5.2)}), listed({Value((x_89669 + 3.0)), Value(5.4)}), listed({Value((x_89669 + 6.0)), Value(4.2)})}), ({ const Value t214551[] = {listed({Value(145.0), Value(145.0), Value(96.0)})}; call(mat5_89657, undefined, t214551, uint32_t(1)); })}; invoke(t214549, NM(562), SITE(134944), t214550, uint32_t(2)); }); });
(void)({ const Value t214552 = P15_89656; ({ const Value t214553[] = {Value((x_89669 - 9.6)), Value(0.8), Value(2.8), Value(2.6), ({ const Value t214554[] = {({ Value t214555 = G.SHADE_3417; element(t214555, e_89668); })}; call(mat5_89657, undefined, t214554, uint32_t(1)); })}; invoke(t214552, NM(476), SITE(134945), t214553, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t214556[] = {K2_89653, P15_89656, ({ const Value t214557 = global(NM(122), SITE(134946)); ({ const Value t214558[] = {made(SHAPE(6), {Value(10.0)}), Value(function(w14813, "", 2, {}, 2))}; invoke(t214557, NM(123), SITE(134947), t214558, uint32_t(2)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_3234, undefined, t214556, uint32_t(6)); });
if (less(get(get(K2_89653, NM(207), SITE(134948)), NM(65), SITE(134949)), Value(0.01), 1)) {
(void)({ const Value t214559[] = {K2_89653, ({ const Value t214560 = P15_89656; ({ const Value t214561[] = {Value(8.0)}; invoke(t214560, NM(477), SITE(134950), t214561, uint32_t(1)); }); }), ({ const Value t214562 = P15_89656; ({ const Value t214563[] = {Value(16.0)}; invoke(t214562, NM(560), SITE(134951), t214563, uint32_t(1)); }); }), Value((40.0 * num(m3_89659))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.3 * num(get(get(K2_89653, NM(207), SITE(134952)), NM(65), SITE(134953)))))}; call(G.glow3_3175, undefined, t214559, uint32_t(6)); });
}
return undefined;
}
// bigwheel 113230
Value w14831(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89800 = c[0]; Value i_89801 = c[1]; Value T6_89802 = c[2]; 
Value P15_89803 = ({ const Value t215034[] = {K2_89800, T6_89802}; call(G.P04_3484, undefined, t215034, uint32_t(2)); }); const Value t215035 = T6_89802; needObject(t215035); Value mat5_89804 = get(t215035, NM(559), SITE(135176)); Value m3_89805 = get(t215035, NM(302), SITE(135177)); Value r4_89806 = get(t215035, NM(61), SITE(135178)); double R6_89807 = 58.0; double H7_89808 = 64.0; Value w_89809 = ({ const Value t215036[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(mat5_89804, undefined, t215036, uint32_t(1)); }); double a0_89810 = (num(get(K2_89800, NM(502), SITE(135179))) * 0.012); Value q2_89811 = ({ Value t215038 = listed({get(G.NEON3_3169, NM(1027), SITE(135180)), get(G.NEON3_3169, NM(1655), SITE(135181)), get(G.NEON3_3169, NM(3317), SITE(135182)), get(G.NEON3_3169, NM(1107), SITE(135183))}); element(t215038, Jmod(std::floor(num(({ double t215037 = (num(get(K2_89800, NM(502), SITE(135184))) / 9.0); add(Value(t215037), get(i_89801, NM(492), SITE(135185))); }))), 4.0)); });
(void)({ const Value t215039 = P15_89803; ({ const Value t215040[] = {listed({listed({listed({Value((-26.0)), Value(0.0)}), listed({Value(0.0), Value(H7_89808)})}), listed({listed({Value(26.0), Value(0.0)}), listed({Value(0.0), Value(H7_89808)})}), listed({listed({Value((-17.0)), Value(0.0)}), listed({Value(0.0), Value(H7_89808)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(0.0), Value(H7_89808)})})}), w_89809, Value(Jmax(1.3, (1.4 * num(m3_89805))))}; invoke(t215039, NM(210), SITE(135186), t215040, uint32_t(3)); }); });
(void)({ const Value t215041 = P15_89803; ({ const Value t215042[] = {({ const Value t215043 = global(NM(122), SITE(135187)); ({ const Value t215044[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w14833, "", 2, {Value(H7_89808), Value(a0_89810), Value(R6_89807)}, 2))}; invoke(t215043, NM(123), SITE(135188), t215044, uint32_t(2)); }); }), ({ const Value t215045 = K2_89800; ({ const Value t215046[] = {({ const Value t215047 = K2_89800; ({ const Value t215048[] = {({ const Value t215049 = K2_89800; ({ const Value t215050[] = {get(i_89801, NM(493), SITE(135189)), ({ const Value t215051 = get(K2_89800, NM(207), SITE(135190)); ({ const Value t215052[] = {listed({Value(206.0), Value(210.0), Value(210.0)})}; invoke(t215051, NM(193), SITE(135191), t215052, uint32_t(1)); }); })}; invoke(t215049, NM(372), SITE(135192), t215050, uint32_t(2)); }); }), get(get(K2_89800, NM(207), SITE(135193)), NM(104), SITE(135194)), Value((0.4 * (1.0 - num(get(get(K2_89800, NM(207), SITE(135195)), NM(576), SITE(135196))))))}; invoke(t215047, NM(556), SITE(135197), t215048, uint32_t(3)); }); }), Value(0.6)}; invoke(t215045, NM(555), SITE(135198), t215046, uint32_t(2)); }); }), Value(0.7)}; invoke(t215041, NM(210), SITE(135199), t215042, uint32_t(3)); }); });

(void)({ const Value t215053 = P15_89803; ({ const Value t215054[] = {f14834(1.0, R6_89807, H7_89808), w_89809, Value(Jmax(1.4, (1.2 * num(m3_89805))))}; invoke(t215053, NM(210), SITE(135200), t215054, uint32_t(3)); }); });
(void)({ const Value t215055 = P15_89803; ({ const Value t215056[] = {f14834(0.94, R6_89807, H7_89808), w_89809, Value(1.0)}; invoke(t215055, NM(210), SITE(135201), t215056, uint32_t(3)); }); });
(void)({ const Value t215057[] = {K2_89800, P15_89803, f14834(0.97, R6_89807, H7_89808), q2_89811, Value(1.4)}; call(G.tube6_3176, undefined, t215057, uint32_t(5)); });
{ double e_89821 = 0.0;
for (; (e_89821 < 30.0); (e_89821 = (e_89821 + 1.0))) {
{
const Value t215060 = listOf(f14832((a0_89810 + ({ double t215059 = (e_89821 / 30.0); (t215059 * G.TAU45_3475); })), 1.045, R6_89807, H7_89808)); Value x_89822 = element(t215060, 0.0); Value y_89823 = element(t215060, 1.0);
(void)({ const Value t215061 = P15_89803; ({ const Value t215062[] = {x_89822, y_89823, Value(1.9), ({ const Value t215063 = K2_89800; ({ const Value t215064[] = {({ const Value t215065 = K2_89800; ({ const Value t215066[] = {({ const Value t215067 = K2_89800; ({ const Value t215068[] = {({ const Value t215069 = K2_89800; ({ const Value t215070[] = {get(i_89801, NM(493), SITE(135202)), ({ const Value t215071 = get(K2_89800, NM(207), SITE(135203)); ({ const Value t215072[] = {listed({Value(120.0), Value(160.0), Value(180.0)})}; invoke(t215071, NM(193), SITE(135204), t215072, uint32_t(1)); }); })}; invoke(t215069, NM(372), SITE(135205), t215070, uint32_t(2)); }); }), get(get(K2_89800, NM(207), SITE(135206)), NM(104), SITE(135207)), Value((0.3 * (1.0 - num(get(get(K2_89800, NM(207), SITE(135208)), NM(576), SITE(135209))))))}; invoke(t215067, NM(556), SITE(135210), t215068, uint32_t(3)); }); }), q2_89811, Value((0.5 * num(get(get(K2_89800, NM(207), SITE(135211)), NM(65), SITE(135212)))))}; invoke(t215065, NM(556), SITE(135213), t215066, uint32_t(3)); }); })}; invoke(t215063, NM(555), SITE(135214), t215064, uint32_t(1)); }); }), Value(less(m3_89805, Value(0.7), 1))}; invoke(t215061, NM(349), SITE(135215), t215062, uint32_t(5)); }); });
}
} }
(void)({ const Value t215073 = P15_89803; ({ const Value t215074[] = {Value(0.0), Value(H7_89808), Value(3.4), w_89809}; invoke(t215073, NM(349), SITE(135216), t215074, uint32_t(4)); }); });
(void)({ const Value t215075 = P15_89803; ({ const Value t215076[] = {Value((-46.0)), Value(0.0), Value(92.0), Value(9.0), ({ const Value t215077[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_89804, undefined, t215077, uint32_t(1)); })}; invoke(t215075, NM(476), SITE(135217), t215076, uint32_t(5)); }); });
(void)({ const Value t215078 = P15_89803; ({ const Value t215079[] = {Value((-40.0)), Value(1.0), Value(80.0), Value(4.0), ({ const Value t215080[] = {K2_89800, Value(0.3)}; call(G.glass2_3492, undefined, t215080, uint32_t(2)); })}; invoke(t215078, NM(476), SITE(135218), t215079, uint32_t(5)); }); });
if (less(get(get(K2_89800, NM(207), SITE(135219)), NM(65), SITE(135220)), Value(0.01), 1)) {
(void)({ const Value t215081[] = {K2_89800, ({ const Value t215082 = P15_89803; ({ const Value t215083[] = {Value(0.0)}; invoke(t215082, NM(477), SITE(135221), t215083, uint32_t(1)); }); }), ({ const Value t215084 = P15_89803; ({ const Value t215085[] = {Value(H7_89808)}; invoke(t215084, NM(560), SITE(135222), t215085, uint32_t(1)); }); }), Value((74.0 * num(m3_89805))), q2_89811, Value((0.34 * num(get(get(K2_89800, NM(207), SITE(135223)), NM(65), SITE(135224)))))}; call(G.glow3_3175, undefined, t215081, uint32_t(6)); });
}
for (Walk t215086(listed({Value((-56.0)), Value(54.0), Value(64.0)})); t215086.next();) { Value x_89824 = t215086.now();
(void)({ double t215089 = (13.0 + (3.0 * num(({ const Value t215087[] = {add(x_89824, Value(80.0))}; call(r4_89806, undefined, t215087, uint32_t(1)); })))); double t215090 = double(i32(num(add(get(i_89801, NM(492), SITE(135225)), x_89824))) & i32(1023.0)); f3284(K2_89800, P15_89803, x_89824, Value(t215089), Value(t215090), ({ const Value t215088[] = {G.LEAF2_3480}; call(mat5_89804, undefined, t215088, uint32_t(1)); }), TX(2240)); });
}
return undefined;
}
// function 113540
Value w14869(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90041 = c.fn->held_()[0]; const double dir_90043 = num(c.fn->held_()[1]); const Value u_90044 = c.fn->held_()[2]; const Value K2_90040 = c.fn->held_()[3]; const Value T6_90042 = c.fn->held_()[4]; const Value f3_90046 = c.fn->held_()[5];   
Value X_90047 = ({ Value t215769 = get(q2_90041, NM(103), SITE(135613)); add(t215769, Value((dir_90043 * num(u_90044)))); }); const Value t215771 = listOf(({ const Value t215770[] = {K2_90040, X_90047, get(q2_90041, NM(493), SITE(135614))}; call(G.foot4_3225, undefined, t215770, uint32_t(3)); })); Value x_90048 = element(t215771, 0.0); Value y_90049 = element(t215771, 1.0); Value m3_90050 = element(t215771, 2.0); Value P15_90051 = ({ const Value t215772[] = {K2_90040, x_90048, y_90049, m3_90050, get(T6_90042, NM(190), SITE(135615)), Value(dir_90043)}; call(G.pen5_3174, undefined, t215772, uint32_t(6)); }); Value w_90052 = ({ const Value t215773[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_90046, undefined, t215773, uint32_t(1)); }); Value red_90053 = ({ const Value t215774[] = {listed({Value(168.0), Value(52.0), Value(50.0)})}; call(f3_90046, undefined, t215774, uint32_t(1)); });
(void)({ const Value t215775 = K2_90040; ({ const Value t215776[] = {TX(1431), add(X_90047, Value((dir_90043 * 3.4))), get(q2_90041, NM(493), SITE(135616)), made(SHAPE(2131), {Value(dir_90043), Value((num(u_90044) * 1.6)), get(K2_90040, NM(502), SITE(135617)), ({ Value t215777 = listed({TX(11721), TX(12513), TX(12514)}); element(t215777, Jmod(double(i32(num(get(q2_90041, NM(495), SITE(135618)))) & i32(1023.0)), 3.0)); }), TX(1084)})}; invoke(t215775, NM(1152), SITE(135619), t215776, uint32_t(4)); }); });
(void)({ const Value t215778 = P15_90051; ({ const Value t215779[] = {listed({listed({listed({Value(1.2), Value(0.8)}), listed({Value(3.9), Value(1.04)})})}), ({ const Value t215780[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_90046, undefined, t215780, uint32_t(1)); }), Value(Jmax(1.3, (0.08 * num(m3_90050))))}; invoke(t215778, NM(210), SITE(135620), t215779, uint32_t(3)); }); });
(void)({ const Value t215781 = P15_90051; ({ const Value t215782[] = {listed({listed({Value((-1.9)), Value(0.7)}), listed({Value((-2.2)), Value(1.3)}), listed({Value((-1.3)), Value(1.2)}), listed({Value((-1.1)), Value(0.86)}), listed({Value(0.2), Value(0.86)}), listed({Value(0.4), Value(1.3)}), listed({Value(1.1), Value(1.3)}), listed({Value(1.3), Value(0.7)})}), w_90052}; invoke(t215781, NM(747), SITE(135621), t215782, uint32_t(2)); }); });
(void)({ const Value t215783 = P15_90051; ({ const Value t215784[] = {Value((-1.9)), Value(1.2), Value(0.7), Value(0.14), red_90053, Value(false)}; invoke(t215783, NM(476), SITE(135622), t215784, uint32_t(6)); }); });
(void)({ const Value t215785 = P15_90051; ({ const Value t215786[] = {listed({listed({listed({Value((-1.9)), Value(1.2)}), listed({Value((-1.9)), Value(2.5)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.5)})})}), ({ const Value t215787[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_90046, undefined, t215787, uint32_t(1)); }), Value(1.2)}; invoke(t215785, NM(210), SITE(135623), t215786, uint32_t(3)); }); });
(void)({ const Value t215788 = P15_90051; ({ const Value t215789[] = {listed({listed({Value((-2.2)), Value(2.4)}), listed({Value((-1.6)), Value(2.8)}), listed({Value(0.9), Value(2.8)}), listed({Value(1.4), Value(2.4)})}), red_90053}; invoke(t215788, NM(562), SITE(135624), t215789, uint32_t(2)); }); });
if (less(m3_90050, Value(4.0), 1)) {
(void)({ const Value t215790 = P15_90051; ({ const Value t215791[] = {listed({({ const Value t215792 = global(NM(122), SITE(135625)); ({ const Value t215793[] = {made(SHAPE(6), {Value(19.0)}), Value(function(w14870, "", 2, {}, 2))}; invoke(t215792, NM(123), SITE(135626), t215793, uint32_t(2)); }); })}), w_90052, Value(1.0)}; invoke(t215790, NM(210), SITE(135627), t215791, uint32_t(3)); }); });
}
for (Walk t215794(listed({listed({Value((-1.3)), Value(0.56)}), listed({Value(0.9), Value(0.46)})})); t215794.next();) { const Value t215795 = listOf(t215794.now()); Value a__90056 = element(t215795, 0.0); Value r4_90057 = element(t215795, 1.0);
{
const Value t215796 = K2_90040; needObject(t215796); Value c2_90058 = get(t215796, NM(186), SITE(135628));
(void)({ const Value t215797 = c2_90058; invoke(t215797, NM(119), SITE(135629), nullptr, uint32_t(0)); });
(void)({ const Value t215798 = c2_90058; ({ const Value t215799[] = {({ const Value t215800 = P15_90051; ({ const Value t215801[] = {a__90056}; invoke(t215800, NM(477), SITE(135630), t215801, uint32_t(1)); }); }), ({ const Value t215802 = P15_90051; ({ const Value t215803[] = {r4_90057}; invoke(t215802, NM(560), SITE(135631), t215803, uint32_t(1)); }); }), Value((num(r4_90057) * num(m3_90050))), Value(0.0), Value(G.TAU45_3475)}; invoke(t215798, NM(275), SITE(135632), t215799, uint32_t(5)); }); });
(void)({ const Value t215805 = ({ const Value t215804[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; call(f3_90046, undefined, t215804, uint32_t(1)); }); set(c2_90058, NM(289), t215805, SITE(135633)); t215805; });
(void)({ const double t215806 = Jmax(1.2, (0.09 * num(m3_90050))); set(c2_90058, NM(290), Value(t215806), SITE(135634)); t215806; });
(void)({ const Value t215807 = c2_90058; invoke(t215807, NM(291), SITE(135635), nullptr, uint32_t(0)); });
(void)({ const double t215808 = 0.8; set(c2_90058, NM(290), Value(t215808), SITE(135636)); t215808; });
(void)({ const Value t215809 = c2_90058; invoke(t215809, NM(119), SITE(135637), nullptr, uint32_t(0)); });
{ double e_90059 = 0.0;
for (; (e_90059 < 4.0); (e_90059 = (e_90059 + 1.0))) {
{
double g_90060 = ({ double t215811 = (num(u_90044) / num(r4_90057)); (t215811 + ((e_90059 * M_PI) / 4.0)); });
(void)({ const Value t215812 = c2_90058; ({ const Value t215813[] = {({ const Value t215814 = P15_90051; ({ const Value t215815[] = {Value((num(a__90056) - (std::cos(g_90060) * num(r4_90057))))}; invoke(t215814, NM(477), SITE(135638), t215815, uint32_t(1)); }); }), ({ const Value t215816 = P15_90051; ({ const Value t215817[] = {Value((num(r4_90057) - (std::sin(g_90060) * num(r4_90057))))}; invoke(t215816, NM(560), SITE(135639), t215817, uint32_t(1)); }); })}; invoke(t215812, NM(326), SITE(135640), t215813, uint32_t(2)); }); });
(void)({ const Value t215818 = c2_90058; ({ const Value t215819[] = {({ const Value t215820 = P15_90051; ({ const Value t215821[] = {add(a__90056, Value((std::cos(g_90060) * num(r4_90057))))}; invoke(t215820, NM(477), SITE(135641), t215821, uint32_t(1)); }); }), ({ const Value t215822 = P15_90051; ({ const Value t215823[] = {add(r4_90057, Value((std::sin(g_90060) * num(r4_90057))))}; invoke(t215822, NM(560), SITE(135642), t215823, uint32_t(1)); }); })}; invoke(t215818, NM(276), SITE(135643), t215819, uint32_t(2)); }); });
}
} }
(void)({ const Value t215824 = c2_90058; invoke(t215824, NM(291), SITE(135644), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t215825[] = {K2_90040, P15_90051, Value(0.7), Value(1.24), ({ const Value t215826[] = {listed({Value(52.0), Value(54.0), Value(64.0)})}; call(f3_90046, undefined, t215826, uint32_t(1)); }), ({ const Value t215827[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_90046, undefined, t215827, uint32_t(1)); })}; call(G.body_3494, undefined, t215825, uint32_t(6)); });
(void)({ const Value t215828 = P15_90051; ({ const Value t215829[] = {Value(0.54), Value(2.08), Value(0.34), Value(0.2), ({ const Value t215830[] = {listed({Value(42.0), Value(42.0), Value(46.0)})}; call(f3_90046, undefined, t215830, uint32_t(1)); }), Value(false)}; invoke(t215828, NM(476), SITE(135645), t215829, uint32_t(6)); }); });
(void)({ const Value t215831[] = {K2_90040, P15_90051, Value((-1.5)), Value(1.26), ({ const Value t215832[] = {({ Value t215833 = G.SHADE_3417; element(t215833, Jmod(double(i32(num(get(q2_90041, NM(495), SITE(135646)))) & i32(1023.0)), 6.0)); })}; call(f3_90046, undefined, t215832, uint32_t(1)); }), ({ const Value t215834[] = {listed({Value(212.0), Value(170.0), Value(138.0)})}; call(f3_90046, undefined, t215834, uint32_t(1)); })}; call(G.body_3494, undefined, t215831, uint32_t(6)); });
(void)({ const Value t215835[] = {K2_90040, P15_90051, Value((-0.9)), Value(1.2), ({ const Value t215836[] = {({ Value t215837 = G.SHADE_3417; element(t215837, Jmod((double(i32(num(get(q2_90041, NM(495), SITE(135647)))) & i32(1023.0)) + 2.0), 6.0)); })}; call(f3_90046, undefined, t215836, uint32_t(1)); }), ({ const Value t215838[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_90046, undefined, t215838, uint32_t(1)); })}; call(G.body_3494, undefined, t215835, uint32_t(6)); });
(void)({ const Value t215839[] = {K2_90040, P15_90051, listed({listed({Value(1.2), Value(1.7)})}), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t215839, uint32_t(6)); });
return undefined;
}
// species 114381
Value w14948(const Call& c) { (void)c;     Value r4_90340 = c[0]; 
return (less(r4_90340, Value(0.6), 0) ? listed({TX(13515), Value(13.0), Value(23.0)}) : (less(r4_90340, Value(0.8), 0) ? listed({TX(2247), Value(6.0), Value(11.0)}) : (less(r4_90340, Value(0.92), 0) ? listed({TX(2241), Value(8.0), Value(13.0)}) : listed({TX(13482), Value(9.0), Value(16.0)}))));
}
// column 115708
Value w15064(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90736 = c[0]; Value w_90737 = c[1]; Value h4_90738 = c[2]; Value sd_90739 = c[3]; 
Value l_90741 = Value(array()); double n3_90742 = 26.0;
{ double i_90745 = 0.0;
for (; (i_90745 <= n3_90742); (i_90745 = (i_90745 + 1.0))) {
(void)({ const Value t217072 = l_90741; ({ const Value t217073[] = {listed({Value((-f15065((i_90745 / n3_90742), w_90737))), Value(((num(h4_90738) * i_90745) / n3_90742))})}; invoke(t217072, NM(2), SITE(136426), t217073, uint32_t(1)); }); });
} }
{ double i_90746 = n3_90742;
for (; (i_90746 >= 0.0); (i_90746 = (i_90746 - 1.0))) {
(void)({ const Value t217075 = l_90741; ({ const Value t217076[] = {listed({Value(f15065((i_90746 / n3_90742), w_90737)), Value(((num(h4_90738) * i_90746) / n3_90742))})}; invoke(t217075, NM(2), SITE(136427), t217076, uint32_t(1)); }); });
} }
(void)({ const Value t217077 = B14_90736; ({ const Value t217078[] = {l_90741, ({ Value t217079 = G.STONE3_3631; element(t217079, Jmod(num(sd_90739), 5.0)); })}; invoke(t217077, NM(562), SITE(136428), t217078, uint32_t(2)); }); });
Value c2_90743 = get(B14_90736, NM(186), SITE(136429));
(void)({ const Value t217080 = c2_90743; invoke(t217080, NM(35), SITE(136430), nullptr, uint32_t(0)); });
(void)({ const Value t217081 = B14_90736; ({ const Value t217082[] = {l_90741}; invoke(t217081, NM(314), SITE(136431), t217082, uint32_t(1)); }); });
(void)({ const Value t217083 = c2_90743; invoke(t217083, NM(277), SITE(136432), nullptr, uint32_t(0)); });
(void)({ const Value t217084 = c2_90743; invoke(t217084, NM(121), SITE(136433), nullptr, uint32_t(0)); });
(void)({ const Value t217085 = B14_90736; ({ const Value t217086[] = {Value((-num(w_90737))), w_90737, Value(6.0), Value((num(h4_90738) - 6.0)), Value(3.2), Value(3.8), Value(0.66), Value(0.5), sd_90739, Value(0.62)}; invoke(t217085, NM(1730), SITE(136434), t217086, uint32_t(10)); }); });
{ double y_90747 = 30.0;
for (; less(Value(y_90747), h4_90738, 0); (void)(y_90747 = (y_90747 + 34.0))) {
{
(void)({ const Value t217088 = B14_90736; ({ const Value t217089[] = {Value((-num(w_90737))), Value(y_90747), Value((2.0 * num(w_90737))), Value(5.0), listed({Value(44.0), Value(52.0), Value(56.0)}), Value(0.0)}; invoke(t217088, NM(476), SITE(136435), t217089, uint32_t(6)); }); });
(void)({ const Value t217090 = B14_90736; ({ const Value t217091[] = {Value((-num(w_90737))), Value((y_90747 + 0.3)), Value((2.0 * num(w_90737))), Value(3.0), add(sd_90739, Value(y_90747))}; invoke(t217090, NM(97), SITE(136436), t217091, uint32_t(5)); }); });
if (truthy(get(B14_90736, NM(126), SITE(136437)))) {
(void)({ const Value t217092 = B14_90736; ({ const Value t217093[] = {Value(0.0), Value((y_90747 + 3.0)), Value((num(w_90737) * 0.8)), G.WARM21_3624, Value(0.3)}; invoke(t217092, NM(524), SITE(136438), t217093, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t217094 = B14_90736; ({ const Value t217095[] = {Value(((-num(w_90737)) * 0.7)), Value(0.0), Value((num(w_90737) * 1.4)), h4_90738, Value(0.5)}; invoke(t217094, NM(15), SITE(136439), t217095, uint32_t(5)); }); });
(void)({ const Value t217096 = c2_90743; invoke(t217096, NM(40), SITE(136440), nullptr, uint32_t(0)); });
(void)({ const Value t217097 = B14_90736; ({ const Value t217098[] = {Value((-1.6)), Value(0.0), Value(3.2), h4_90738, ({ const Value t217099 = B14_90736; ({ const Value t217100[] = {G.COOL2_3625, Value(0.5), Value(0.16)}; invoke(t217099, NM(220), SITE(136441), t217100, uint32_t(3)); }); }), Value(0.0)}; invoke(t217097, NM(476), SITE(136442), t217098, uint32_t(6)); }); });
return undefined;
}
// r4 117089
Value f15206(double i_91369, Value sd_91364) { Globals& G = *now_; 
return ({ const Value t218460[] = {sd_91364, Value(80.0), Value(i_91369)}; call(G.hash_268, undefined, t218460, uint32_t(3)); });
}
// may 118381
Value w15242(const Call& c) { (void)c;   const Value h4_91468 = c.fn->held_()[0]; const Value w_91457 = c.fn->held_()[1];  Value X_91472 = c[0]; Value z_91473 = c[1]; 
return Value((f3395(h4_91468, X_91472, z_91473, get(w_91457, NM(492), SITE(137322))) - 10.0));
}
// pickOf2 120017
Value w15340(const Call& c) { Globals& G = *now_; (void)c;     Value i_91926 = c[0]; Value l_91927 = c[1]; Value t219860 = c[2]; if (t219860.undef()) t219860 = Value(0.0); Value n3_91928 = t219860; 
return element(l_91927, std::floor(({ Value t219863 = ({ const Value t219861[] = {({ const Value t219862 = get(i_91926, NM(492), SITE(138010)); truthy(t219862) ? t219862 : Value(1.0); }), add(Value(8800.0), n3_91928)}; call(G.hash_268, undefined, t219861, uint32_t(2)); }); (num(t219863) * num(lengthOf(l_91927, SITE(138011)))); })));
}
// glass 120145
Value w15348(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92000 = c[0]; Value i_92001 = c[1]; Value B14_92002 = c[2]; Value T6_92003 = c[3]; Value P15_92004 = c[4]; Value mat5_92005 = c[5]; 
const Value t220153 = K2_92000; needObject(t220153); Value L5_92006 = get(t220153, NM(207), SITE(138157)); Value c2_92007 = get(t220153, NM(186), SITE(138158)); Value sd_92008 = ({ const Value t220154 = get(i_92001, NM(492), SITE(138159)); truthy(t220154) ? t220154 : Value(1.0); }); Value WOOD8_92009 = listed({Value(186.0), Value(144.0), Value(96.0)});
for (Walk t220155(listed({listed({Value(((-6.4) + (2.0 * num(({ const Value t220157[] = {sd_92008, Value(1.0)}; call(G.hash_268, undefined, t220157, uint32_t(2)); }))))), Value(9.6), Value(2.1)}), listed({Value((6.2 - (2.0 * num(({ const Value t220158[] = {sd_92008, Value(2.0)}; call(G.hash_268, undefined, t220158, uint32_t(2)); }))))), Value(8.6), Value(1.7)})})); t220155.next();) { const Value t220156 = listOf(t220155.now()); Value x_92010 = element(t220156, 0.0); Value h4_92011 = element(t220156, 1.0); Value r4_92012 = element(t220156, 2.0);
{
(void)({ const Value t220159 = P15_92004; ({ const Value t220160[] = {listed({listed({listed({x_92010, Value(4.8)}), listed({add(x_92010, Value(0.1)), Value((num(h4_92011) - num(r4_92012)))})}), listed({listed({x_92010, Value(6.0)}), listed({Value((num(x_92010) - (num(r4_92012) * 0.5))), Value((num(h4_92011) - (num(r4_92012) * 0.7)))})}), listed({listed({x_92010, Value(6.3)}), listed({add(x_92010, Value((num(r4_92012) * 0.5))), Value((num(h4_92011) - (num(r4_92012) * 0.5)))})})}), ({ const Value t220161[] = {listed({Value(112.0), Value(88.0), Value(64.0)})}; call(mat5_92005, undefined, t220161, uint32_t(1)); }), Value((0.16 * num(get(P15_92004, NM(302), SITE(138160)))))}; invoke(t220159, NM(210), SITE(138161), t220160, uint32_t(3)); }); });
{ double e_92013 = 0.0;
for (; (e_92013 < 3.0); (e_92013 = (e_92013 + 1.0))) {
{
(void)({ const Value t220163 = c2_92007; invoke(t220163, NM(119), SITE(138162), nullptr, uint32_t(0)); });
{ double q2_92014 = 0.0;
for (; (q2_92014 < 6.0); (q2_92014 = (q2_92014 + 1.0))) {
{
double a2_92015 = ({ double t220165 = (q2_92014 * 1.05); (t220165 + e_92013); }); double R6_92016 = (num(r4_92012) * (0.42 + (0.16 * num(({ const Value t220166[] = {sd_92008, Value(q2_92014), Value(e_92013)}; call(G.hash_268, undefined, t220166, uint32_t(3)); }))))); Value u_92017 = add(x_92010, Value(((std::cos(a2_92015) * num(r4_92012)) * 0.72))); double v_92018 = ({ double t220167 = (num(h4_92011) - 0.3); (t220167 + ((std::sin(a2_92015) * num(r4_92012)) * 0.5)); });
(void)({ const Value t220168 = c2_92007; ({ const Value t220169[] = {({ Value t220172 = ({ const Value t220170 = P15_92004; ({ const Value t220171[] = {u_92017}; invoke(t220170, NM(477), SITE(138163), t220171, uint32_t(1)); }); }); add(t220172, Value((R6_92016 * num(get(P15_92004, NM(302), SITE(138164)))))); }), ({ const Value t220173 = P15_92004; ({ const Value t220174[] = {Value(v_92018)}; invoke(t220173, NM(560), SITE(138165), t220174, uint32_t(1)); }); })}; invoke(t220168, NM(326), SITE(138166), t220169, uint32_t(2)); }); });
(void)({ const Value t220175 = c2_92007; ({ const Value t220176[] = {({ const Value t220177 = P15_92004; ({ const Value t220178[] = {u_92017}; invoke(t220177, NM(477), SITE(138167), t220178, uint32_t(1)); }); }), ({ const Value t220179 = P15_92004; ({ const Value t220180[] = {Value(v_92018)}; invoke(t220179, NM(560), SITE(138168), t220180, uint32_t(1)); }); }), Value((R6_92016 * num(get(P15_92004, NM(302), SITE(138169))))), Value(0.0), Value(G.TAU52_3793)}; invoke(t220175, NM(275), SITE(138170), t220176, uint32_t(5)); }); });
}
} }
(void)({ const Value t220183 = ({ const Value t220181[] = {({ Value t220182 = G.LEAF4_3801; element(t220182, e_92013); })}; call(mat5_92005, undefined, t220181, uint32_t(1)); }); set(c2_92007, NM(27), t220183, SITE(138171)); t220183; });
(void)({ const Value t220184 = c2_92007; invoke(t220184, NM(204), SITE(138172), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t220185[] = {K2_92000, P15_92004, Value((-10.4)), Value(10.6), Value(4.75), Value(0.8), sd_92008, mat5_92005, Value(34.0)}; call(G.leaves2_3808, undefined, t220185, uint32_t(9)); });
(void)({ const Value t220186 = P15_92004; ({ const Value t220187[] = {Value((-9.7)), Value(0.0), Value(19.6), Value(4.5), ({ const Value t220188[] = {listed({Value(206.0), Value(204.0), Value(190.0)})}; call(mat5_92005, undefined, t220188, uint32_t(1)); })}; invoke(t220186, NM(476), SITE(138173), t220187, uint32_t(5)); }); });
(void)({ const Value t220189 = T6_92003; ({ const Value t220190[] = {B14_92002}; invoke(t220189, NM(673), SITE(138174), t220190, uint32_t(1)); }); });
(void)({ const Value t220191 = P15_92004; ({ const Value t220192[] = {Value((-10.6)), Value(4.2), Value(21.4), Value(0.6), ({ const Value t220193[] = {WOOD8_92009}; call(mat5_92005, undefined, t220193, uint32_t(1)); })}; invoke(t220191, NM(476), SITE(138175), t220192, uint32_t(5)); }); });
(void)({ const Value t220194 = P15_92004; ({ const Value t220195[] = {listed({listed({listed({Value((-10.6)), Value(4.5)}), listed({Value(10.8), Value(4.5)})})}), null, Value(0.5)}; invoke(t220194, NM(210), SITE(138176), t220195, uint32_t(3)); }); });
for (Walk t220196(listed({Value((-9.6)), Value((-0.55)), Value(2.2), Value(9.5)})); t220196.next();) { Value x_92019 = t220196.now();
(void)({ const Value t220197 = P15_92004; ({ const Value t220198[] = {Value((num(x_92019) - 0.14)), Value(0.0), Value(0.28), Value(4.2), ({ const Value t220199[] = {({ const Value t220200 = WOOD8_92009; ({ const Value t220201[] = {Value(function(w15349, "", 1, {}, 2))}; invoke(t220200, NM(16), SITE(138177), t220201, uint32_t(1)); }); })}; call(mat5_92005, undefined, t220199, uint32_t(1)); })}; invoke(t220197, NM(476), SITE(138178), t220198, uint32_t(5)); }); });
}
{ double e_92021 = 0.0;
for (; (e_92021 < 7.0); (e_92021 = (e_92021 + 1.0))) {
(void)({ const Value t220203[] = {K2_92000, P15_92004, ({ double t220205 = ((-10.2) + (e_92021 * 3.4)); add(Value(t220205), ({ const Value t220204[] = {sd_92008, Value(e_92021), Value(6.0)}; call(G.hash_268, undefined, t220204, uint32_t(3)); })); }), Value(4.7), Value((0.4 + (1.0 * num(({ const Value t220206[] = {sd_92008, Value(e_92021), Value(7.0)}; call(G.hash_268, undefined, t220206, uint32_t(3)); }))))), add(sd_92008, Value(e_92021)), mat5_92005}; call(G.vine_3809, undefined, t220203, uint32_t(7)); });
} }
(void)({ const Value t220207 = P15_92004; ({ const Value t220208[] = {Value((-7.4)), Value(3.45), Value(6.2), Value(0.68), ({ const Value t220209[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_92005, undefined, t220209, uint32_t(1)); })}; invoke(t220207, NM(476), SITE(138179), t220208, uint32_t(5)); }); });
(void)({ const Value t220210[] = {K2_92000, P15_92004, ({ const Value t220211[] = {i_92001, get(G.NAMES8_3805, NM(228), SITE(138180))}; call(G.pickOf2_3804, undefined, t220211, uint32_t(2)); }), Value((-4.3)), Value(3.56), Value(0.56), ({ const Value t220212[] = {i_92001, listed({G.MINT_3798, G.AMBER2_3797, G.CYAN_3796}), Value(2.0)}; call(G.pickOf2_3804, undefined, t220212, uint32_t(3)); })}; call(G.neonText2_3177, undefined, t220210, uint32_t(7)); });
(void)({ const Value t220213 = P15_92004; ({ const Value t220214[] = {Value(3.6), Value(3.45), Value(4.6), Value(0.68), ({ const Value t220215[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_92005, undefined, t220215, uint32_t(1)); })}; invoke(t220213, NM(476), SITE(138181), t220214, uint32_t(5)); }); });
(void)({ const Value t220216[] = {K2_92000, P15_92004, TX(13653), Value(5.9), Value(3.6), Value(0.42), G.WARM22_3794}; call(G.neonText2_3177, undefined, t220216, uint32_t(7)); });
{ double e_92022 = 0.0;
for (; (e_92022 < 8.0); (e_92022 = (e_92022 + 1.0))) {
(void)({ const Value t220218 = P15_92004; ({ const Value t220219[] = {listed({listed({Value((10.4 + (e_92022 * 0.75))), Value(3.5)}), listed({Value((11.15 + (e_92022 * 0.75))), Value(3.5)}), listed({Value((11.25 + (e_92022 * 0.8))), Value(2.7)}), listed({Value((10.45 + (e_92022 * 0.8))), Value(2.7)})}), ({ const Value t220220[] = {(truthy(double(i32(e_92022) & i32(1.0))) ? listed({Value(236.0), Value(230.0), Value(216.0)}) : get(T6_92003, NM(1079), SITE(138182)))}; call(mat5_92005, undefined, t220220, uint32_t(1)); })}; invoke(t220218, NM(562), SITE(138183), t220219, uint32_t(2)); }); });
} }
for (Walk t220221(listed({Value(10.5), Value(16.3)})); t220221.next();) { Value x_92023 = t220221.now();
(void)({ const Value t220222 = P15_92004; ({ const Value t220223[] = {x_92023, Value(0.0), Value(0.12), Value(3.5), ({ const Value t220224[] = {WOOD8_92009}; call(mat5_92005, undefined, t220224, uint32_t(1)); })}; invoke(t220222, NM(476), SITE(138184), t220223, uint32_t(5)); }); });
}
(void)({ const Value t220225 = P15_92004; ({ const Value t220226[] = {Value(11.4), Value(0.7), Value(1.3), Value(0.08), ({ const Value t220227[] = {WOOD8_92009}; call(mat5_92005, undefined, t220227, uint32_t(1)); })}; invoke(t220225, NM(476), SITE(138185), t220226, uint32_t(5)); }); });
(void)({ const Value t220228 = P15_92004; ({ const Value t220229[] = {Value(12.0), Value(0.0), Value(0.1), Value(0.7), ({ const Value t220230[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_92005, undefined, t220230, uint32_t(1)); })}; invoke(t220228, NM(476), SITE(138186), t220229, uint32_t(5)); }); });
(void)({ const Value t220231 = P15_92004; ({ const Value t220232[] = {Value(14.0), Value(0.7), Value(1.3), Value(0.08), ({ const Value t220233[] = {WOOD8_92009}; call(mat5_92005, undefined, t220233, uint32_t(1)); })}; invoke(t220231, NM(476), SITE(138187), t220232, uint32_t(5)); }); });
(void)({ const Value t220234 = P15_92004; ({ const Value t220235[] = {Value(14.6), Value(0.0), Value(0.1), Value(0.7), ({ const Value t220236[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_92005, undefined, t220236, uint32_t(1)); })}; invoke(t220234, NM(476), SITE(138188), t220235, uint32_t(5)); }); });
(void)({ const Value t220237[] = {K2_92000, P15_92004, Value((-17.0)), Value((-10.6)), Value(0.0), Value(0.75), add(sd_92008, Value(3.0)), mat5_92005, Value(14.0)}; call(G.leaves2_3808, undefined, t220237, uint32_t(9)); });
{
double x_92024 = (-13.6);
(void)({ const Value t220238 = P15_92004; ({ const Value t220239[] = {Value((x_92024 - 1.6)), Value(0.0), Value(3.2), Value(0.55), ({ const Value t220240[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_92005, undefined, t220240, uint32_t(1)); })}; invoke(t220238, NM(476), SITE(138189), t220239, uint32_t(5)); }); });
(void)({ const Value t220243 = ({ const Value t220241 = K2_92000; ({ const Value t220242[] = {listed({Value(214.0), Value(234.0), Value(240.0)}), Value(0.7)}; invoke(t220241, NM(555), SITE(138190), t220242, uint32_t(2)); }); }); set(c2_92007, NM(289), t220243, SITE(138191)); t220243; });
(void)({ const double t220244 = Jmax(1.0, (0.05 * num(get(P15_92004, NM(302), SITE(138192))))); set(c2_92007, NM(290), Value(t220244), SITE(138193)); t220244; });
(void)({ const Value t220245 = c2_92007; invoke(t220245, NM(119), SITE(138194), nullptr, uint32_t(0)); });
for (Walk t220246(listed({Value((-1.0)), Value(1.0)})); t220246.next();) { Value s2_92025 = t220246.now();
for (Walk t220247(listed({Value(0.5), Value(1.1)})); t220247.next();) { Value w_92026 = t220247.now();
{
(void)({ const Value t220248 = c2_92007; ({ const Value t220249[] = {({ const Value t220250 = P15_92004; ({ const Value t220251[] = {Value(x_92024)}; invoke(t220250, NM(477), SITE(138195), t220251, uint32_t(1)); }); }), ({ const Value t220252 = P15_92004; ({ const Value t220253[] = {Value(1.9)}; invoke(t220252, NM(560), SITE(138196), t220253, uint32_t(1)); }); })}; invoke(t220248, NM(326), SITE(138197), t220249, uint32_t(2)); }); });
(void)({ const Value t220254 = c2_92007; ({ const Value t220255[] = {({ const Value t220256 = P15_92004; ({ const Value t220257[] = {Value((x_92024 + ((num(s2_92025) * num(w_92026)) * 0.6)))}; invoke(t220256, NM(477), SITE(138198), t220257, uint32_t(1)); }); }), ({ const Value t220258 = P15_92004; ({ const Value t220259[] = {Value((3.1 + (0.06 * std::sin(num(add(Value((num(get(K2_92000, NM(502), SITE(138199))) * 5.0)), w_92026))))))}; invoke(t220258, NM(560), SITE(138200), t220259, uint32_t(1)); }); }), ({ const Value t220260 = P15_92004; ({ const Value t220261[] = {Value((x_92024 + (num(s2_92025) * num(w_92026))))}; invoke(t220260, NM(477), SITE(138201), t220261, uint32_t(1)); }); }), ({ const Value t220262 = P15_92004; ({ const Value t220263[] = {Value(0.6)}; invoke(t220262, NM(560), SITE(138202), t220263, uint32_t(1)); }); })}; invoke(t220254, NM(327), SITE(138203), t220255, uint32_t(4)); }); });
}
}
}
(void)({ const Value t220264 = c2_92007; invoke(t220264, NM(291), SITE(138204), nullptr, uint32_t(0)); });
}
(void)({ const Value t220265[] = {K2_92000, P15_92004, listed({listed({Value((-9.4)), Value(4.0)}), listed({Value((-6.0)), Value(4.0)}), listed({Value((-1.0)), Value(4.0)}), listed({Value(3.0), Value(4.0)}), listed({Value(9.3), Value(4.0)}), listed({Value(11.0), Value(3.3)}), listed({Value(13.4), Value(3.3)}), listed({Value(15.8), Value(3.3)})}), G.WARM22_3794, Value(1.0), Value(1.5)}; call(G.lampRow_3234, undefined, t220265, uint32_t(6)); });
return undefined;
}
// room4 120466
Value w15371(const Call& c) { (void)c;     Value c2_92148 = c[0]; Value x_92149 = c[1]; 
Value s2_92150 = add(get(c2_92148, NM(486), SITE(138364)), x_92149); Value t_92151 = get(c2_92148, NM(176), SITE(138365)); Value d_92152 = get(c2_92148, NM(1060), SITE(138366));
if (truthy(({ Value t220545; t220545 = ({ const Value t220548 = ({ const Value t220547 = ({ const Value t220546 = t_92151; truthy(t220546) ? t220546 : d_92152; }); if (t220547.none()) goto L220544; get(t220547, NM(3333), SITE(138367)); }); ({ const Value t220549[] = {Value(function(w15372, "", 1, {s2_92150}, 2))}; invoke(t220548, NM(73), SITE(138368), t220549, uint32_t(1)); }); }); L220544: t220545; }))) {
return Value(false);
}
if (truthy(({ const Value t220551 = ({ const Value t220550 = t_92151; !truthy(t220550) ? t220550 : Value(less(s2_92150, Value((num(get(t_92151, NM(103), SITE(138369))) - 300.0)), 1)); }); !truthy(t220551) ? t220551 : Value(less(s2_92150, add(get(t_92151, NM(101), SITE(138370)), Value(300.0)), 0)); }))) {
return ({ const Value t220552 = get(t_92151, NM(102), SITE(138371)); ({ const Value t220553[] = {Value(function(w15373, "", 1, {s2_92150}, 2))}; invoke(t220552, NM(73), SITE(138372), t220553, uint32_t(1)); }); });
}
if (truthy(({ const Value t220555 = ({ const Value t220554 = d_92152; !truthy(t220554) ? t220554 : Value(less(s2_92150, Value((num(get(d_92152, NM(103), SITE(138373))) - 300.0)), 1)); }); !truthy(t220555) ? t220555 : Value(less(s2_92150, add(get(d_92152, NM(101), SITE(138374)), Value(300.0)), 0)); }))) {
return Value((({ double t220556 = (num(s2_92150) - 190.0); less(Value(t220556), get(d_92152, NM(103), SITE(138375)), 1); }) && ({ Value t220557 = add(s2_92150, Value(190.0)); less(t220557, get(d_92152, NM(101), SITE(138376)), 0); })));
}
return Value(true);
}
// oldrover 121216
Value w15427(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92472 = c[0]; Value q2_92473 = c[1]; 
(void)({ const Value t221357 = K2_92472; ({ const Value t221358[] = {made(SHAPE(562), {TX(2384), get(q2_92473, NM(495), SITE(138867)), get(q2_92473, NM(103), SITE(138868)), Value((less(({ const Value t221359 = q2_92473; ({ const Value t221360[] = {Value(1.0)}; invoke(t221359, NM(61), SITE(138869), t221360, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.1), TX(13645), Value(0.0), Value(1.0), Value(true)}), get(q2_92473, NM(493), SITE(138870)), Value(function(w15428, "", 1, {q2_92473, K2_92472}, 2))}; invoke(t221357, NM(1596), SITE(138871), t221358, uint32_t(3)); }); });
if (less(({ const Value t221361 = q2_92473; ({ const Value t221362[] = {Value(2.0)}; invoke(t221361, NM(61), SITE(138872), t221362, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t221363[] = {K2_92472, add(get(q2_92473, NM(103), SITE(138873)), Value(3.4)), get(q2_92473, NM(493), SITE(138874)), made(SHAPE(1579), {Value((-1.0)), TX(1076)})}; call(G.who_3848, undefined, t221363, uint32_t(4)); });
}
return undefined;
}
// polar 121486
Value w15452(const Call& c) { Globals& G = *now_; (void)c;     Value X_92599 = c[0]; Value z_92600 = c[1]; Value base11_92601 = c[2]; Value k_92602 = c[3]; Value sd_92603 = c[4]; 
Value n3_92604 = ({ const Value t221673[] = {sd_92603, k_92602, X_92599, Value(((num(z_92600) * 0.42) + 230.0)), Value(((num(z_92600) * 0.15) + 70.0)), Value(((num(z_92600) * 0.05) + 22.0))}; call(G.N34_3867, undefined, t221673, uint32_t(6)); }); double r4_92605 = (1.0 - std::fabs(num(({ const Value t221674[] = {sd_92603, add(k_92602, Value(120.0)), Value((num(X_92599) / ((num(z_92600) * 0.4) + 300.0)))}; call(G.noise_269, undefined, t221674, uint32_t(3)); })))); Value far8_92606 = ({ const Value t221675[] = {z_92600, Value(700.0), Value(3000.0)}; call(G.ease_267, undefined, t221675, uint32_t(3)); });
return Value(({ double t221692 = ({ double t221686 = ({ double t221680 = ({ double t221679 = (num(base11_92601) - 0.5); (t221679 - ({ double t221678 = (11.0 * num(({ const Value t221676[] = {z_92600, Value(62.0), Value(230.0)}; call(G.ease_267, undefined, t221676, uint32_t(3)); }))); (t221678 * (1.0 - num(({ const Value t221677[] = {z_92600, Value(500.0), Value(1400.0)}; call(G.ease_267, undefined, t221677, uint32_t(3)); })))); })); }); (t221680 + (Jmin(5.0, (num(z_92600) * 0.013)) * num(n3_92604))); }); (t221686 + ({ double t221685 = ((({ double t221682 = (1.0 - num(far8_92606)); (t221682 * num(({ const Value t221681[] = {z_92600, Value(200.0), Value(480.0)}; call(G.ease_267, undefined, t221681, uint32_t(3)); }))); }) * num(z_92600)) * 0.06); (t221685 * num(({ const Value t221683[] = {({ const Value t221684[] = {sd_92603, add(k_92602, Value(260.0)), Value((num(X_92599) / ((num(z_92600) * 0.5) + 500.0)))}; call(G.noise_269, undefined, t221684, uint32_t(3)); }), Value(0.05), Value(0.5)}; call(G.ease_267, undefined, t221683, uint32_t(3)); }))); })); }); (t221692 + (num(far8_92606) * ({ double t221691 = (num(z_92600) * 0.02); (t221691 + ({ double t221690 = ((num(({ const Value t221687[] = {z_92600}; call(G.upTo_3871, undefined, t221687, uint32_t(1)); })) * 0.85) * (0.2 + ((0.8 * r4_92605) * r4_92605))); (t221690 * num(({ const Value t221688[] = {({ const Value t221689[] = {add(n3_92604, Value(0.35)), Value((-0.2)), Value(0.75)}; call(G.ease_267, undefined, t221689, uint32_t(3)); })}; call(G.S18_3868, undefined, t221688, uint32_t(1)); }))); })); }))); }));
}
// span4 121751
Value w15466(const Call& c) { Globals& G = *now_; (void)c;     Value d_92654 = c[0]; Value a2_92655 = c[1]; Value b_92656 = c[2]; Value c2_92657 = c[3]; Value e_92658 = c[4]; 
return Value(({ Value t221745 = ({ const Value t221743[] = {d_92654, a2_92655, b_92656}; call(G.ease_267, undefined, t221743, uint32_t(3)); }); (num(t221745) * (1.0 - num(({ const Value t221744[] = {d_92654, c2_92657, e_92658}; call(G.ease_267, undefined, t221744, uint32_t(3)); })))); }));
}
// koi 121764
Value w15478(const Call& c) { (void)c;     Value d_92670 = c[0]; 
return Value((less(d_92670, Value(104.0), 1) && less(d_92670, Value(127.0), 0)));
}
// soft6 121819
Value w15494(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92711 = c[0]; Value r4_92712 = c[1]; Value q2_92713 = c[2]; Value a2_92714 = c[3]; 
Value key7_92715 = ({ const Value t221830 = ({ const Value t221828 = q2_92713; ({ const Value t221829[] = {Value(function(w15495, "", 1, {}, 2))}; invoke(t221828, NM(16), SITE(139146), t221829, uint32_t(1)); }); }); invoke(t221830, NM(17), SITE(139147), nullptr, uint32_t(0)); });
Value t_92716 = ({ const Value t221831 = G.SOFT4_3907; ({ const Value t221832[] = {key7_92715}; invoke(t221831, NM(75), SITE(139148), t221832, uint32_t(1)); }); });
if (({ Value t221833 = t_92716; equal(t221833, ({ 0.0; undefined; })); })) {
{
(void)(t_92716 = null);
Value o_92720 = (equal(Value(kindOf(globalOr(NM(5)))), TX(0)) ? null : ({ const Value t221834 = global(NM(5), SITE(139149)); ({ const Value t221835[] = {TX(19)}; invoke(t221834, NM(41), SITE(139150), t221835, uint32_t(1)); }); }));
if (truthy(o_92720)) {
{
(void)({ const double t221837 = ({ const double t221836 = 48.0; set(o_92720, NM(42), Value(t221836), SITE(139151)); t221836; }); set(o_92720, NM(29), Value(t221837), SITE(139152)); t221837; });
Value g2_92721 = ({ Value t221839; t221839 = ({ const Value t221840 = o_92720; const Value t221841 = get(t221840, NM(43), SITE(139153)); if (t221841.none()) goto L221838; ({ const Value t221842[] = {TX(20)}; call(t221841, t221840, t221842, uint32_t(1)); }); }); L221838: t221839; }); Value l_92722 = ({ Value t221844; t221844 = ({ const Value t221845 = g2_92721; if (t221845.none()) goto L221843; const Value t221846 = get(t221845, NM(44), SITE(139154)); if (t221846.none()) goto L221843; ({ const Value t221847[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; call(t221846, t221845, t221847, uint32_t(6)); }); }); L221843: t221844; });
if (truthy(({ const Value t221851 = ({ Value t221849; t221849 = ({ const Value t221850 = l_92722; if (t221850.none()) goto L221848; get(t221850, NM(45), SITE(139155)); }); L221848: t221849; }); !truthy(t221851) ? t221851 : get(get(K2_92711, NM(186), SITE(139156)), NM(3246), SITE(139157)); }))) {
{
for (Walk t221852(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.62)}), listed({Value(0.5), Value(0.3)}), listed({Value(0.75), Value(0.09)}), listed({Value(1.0), Value(0.0)})})); t221852.next();) { const Value t221853 = listOf(t221852.now()); Value u_92723 = element(t221853, 0.0); Value v_92724 = element(t221853, 1.0);
(void)({ const Value t221854 = l_92722; ({ const Value t221855[] = {u_92723, ({ const Value t221856 = K2_92711; ({ const Value t221857[] = {q2_92713, v_92724}; invoke(t221856, NM(555), SITE(139158), t221857, uint32_t(2)); }); })}; invoke(t221854, NM(45), SITE(139159), t221855, uint32_t(2)); }); });
}
(void)({ const Value t221858 = l_92722; set(g2_92721, NM(27), t221858, SITE(139160)); t221858; });
(void)({ const Value t221859 = g2_92721; ({ const Value t221860[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t221859, NM(46), SITE(139161), t221860, uint32_t(4)); }); });
(void)(t_92716 = o_92720);
(void)({ const double t221861 = 1.0; set(t_92716, NM(189), Value(t221861), SITE(139162)); t221861; });
}
}
}
}
if (less(get(G.SOFT4_3907, NM(111), SITE(139163)), Value(60.0), 1)) {
(void)({ const Value t221862 = G.SOFT4_3907; invoke(t221862, NM(530), SITE(139164), nullptr, uint32_t(0)); });
}
(void)({ const Value t221863 = G.SOFT4_3907; ({ const Value t221864[] = {key7_92715, t_92716}; invoke(t221863, NM(76), SITE(139165), t221864, uint32_t(2)); }); });
}
}
if (!truthy(t_92716)) {
return ({ const Value t221865[] = {K2_92711, Value(0.0), Value(0.0), r4_92712, q2_92713, a2_92714}; call(G.glow3_3175, undefined, t221865, uint32_t(6)); });
}
const Value t221866 = K2_92711; needObject(t221866); Value c2_92717 = get(t221866, NM(186), SITE(139166)); Value g_92718 = get(c2_92717, NM(30), SITE(139167));
(void)({ const double t221867 = (num(g_92718) * Jmin(1.0, num(a2_92714))); set(c2_92717, NM(30), Value(t221867), SITE(139168)); t221867; });
(void)({ const Value t221868 = c2_92717; ({ const Value t221869[] = {t_92716, Value((-num(r4_92712))), Value((-num(r4_92712))), Value((2.0 * num(r4_92712))), Value((2.0 * num(r4_92712)))}; invoke(t221868, NM(47), SITE(139169), t221869, uint32_t(5)); }); });
(void)({ const Value t221870 = g_92718; set(c2_92717, NM(30), t221870, SITE(139170)); t221870; });
return undefined;
}
// sugi 121978
Value w15516(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92890 = c[0]; 
Value m3_92891 = listed({({ const Value t222166[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), Value(0.016), Value(0.013)}; call(G.stick3_3184, undefined, t222166, uint32_t(6)); })}); double n3_92892 = 9.0;
{ double i_92894 = 0.0;
for (; (i_92894 < n3_92892); (i_92894 = (i_92894 + 1.0))) {
{
double u_92895 = (i_92894 / (n3_92892 - 1.0)); double w_92896 = ((0.15 * Jpow((1.0 - u_92895), 0.72)) + 0.018);
for (Walk t222168(listed({Value((-1.0)), Value(1.0)})); t222168.next();) { Value d_92897 = t222168.now();
(void)({ const Value t222169 = m3_92891; ({ const Value t222170[] = {({ const Value t222171[] = {add(Value(({ double t222172 = (num(s2_92890) * 7.0); (t222172 + (i_92894 * 3.0)); })), d_92897), Value(({ double t222174 = (num(d_92897) * w_92896); (t222174 * (0.42 + (0.3 * num(({ const Value t222173[] = {s2_92890, Value(i_92894), add(d_92897, Value(2.0))}; call(G.hash_268, undefined, t222173, uint32_t(3)); }))))); })), Value((0.2 + (0.74 * u_92895))), Value((w_92896 * 0.74)), Value(0.062), Value(9.0), Value(0.26)}; call(G.blob2_3187, undefined, t222171, uint32_t(7)); })}; invoke(t222169, NM(2), SITE(139318), t222170, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t222175 = m3_92891; ({ const Value t222176[] = {({ const Value t222177[] = {s2_92890, Value(0.0), Value(0.95), Value(0.024), Value(0.055), Value(7.0), Value(0.2)}; call(G.blob2_3187, undefined, t222177, uint32_t(7)); })}; invoke(t222175, NM(2), SITE(139319), t222176, uint32_t(1)); }); });
Value g_92893 = ({ const Value t222178[] = {m3_92891}; call(G.many3_3183, undefined, t222178, uint32_t(1)); });
(void)({ const Value t222179 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.013)), Value(0.24)}), listed({Value(0.013), Value(0.24)}), listed({Value(0.017), Value(0.0)})}); set(g_92893, NM(52), t222179, SITE(139320)); t222179; });
(void)({ const double t222180 = 24.0; set(g_92893, NM(56), Value(t222180), SITE(139321)); t222180; });
(void)({ const Value t222181 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.13)), Value(0.36)}), listed({Value((-0.15)), Value(0.4)}), listed({Value((-0.1)), Value(0.62)}), listed({Value((-0.11)), Value(0.66)}), listed({Value((-0.05)), Value(0.86)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.055), Value(0.86)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.09), Value(0.6)}), listed({Value(0.15), Value(0.4)}), listed({Value(0.13), Value(0.34)}), listed({Value(0.165), Value(0.16)}), listed({Value(0.02), Value(0.0)})}); set(g_92893, NM(57), t222181, SITE(139322)); t222181; });
return g_92893;
}
// function 122007
Value w15520(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_92915 = c.fn->held_()[0]; const Value n3_92913 = c.fn->held_()[1]; const Value wide4_92914 = c.fn->held_()[2]; const Value lay5_92919 = c.fn->held_()[3]; const Value high4_92916 = c.fn->held_()[4]; const Value rx_92917 = c.fn->held_()[5]; const Value ry_92918 = c.fn->held_()[6];  Value s2_92920 = c[0]; 
Value fork3_92921 = add(low9_92915, Value(0.06)); Value m3_92922 = listed({({ const Value t222208[] = {Value(0.0), Value(0.0), Value(0.0), fork3_92921, Value(0.03), Value(0.022)}; call(G.stick3_3184, undefined, t222208, uint32_t(6)); })}); Value bark2_92923 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), fork3_92921}), listed({Value((-0.008)), add(fork3_92921, Value(0.1))}), listed({Value(0.008), add(fork3_92921, Value(0.1))}), listed({Value(0.022), fork3_92921}), listed({Value(0.034), Value(0.0)})});
{ double i_92926 = 0.0;
for (; less(Value(i_92926), n3_92913, 0); (i_92926 = (i_92926 + 1.0))) {
{
Value a2_92927 = add(Value((i_92926 * 2.4)), s2_92920); double q2_92928 = std::sqrt(((i_92926 + 0.5) / num(n3_92913))); double x_92929 = ({ double t222210 = ((std::cos(num(a2_92927)) * num(wide4_92914)) * q2_92928); (t222210 * (truthy(lay5_92919) ? 1.0 : 0.92)); }); Value y_92930 = ({ const Value t222211[] = {add(low9_92915, Value(0.1)), high4_92916, Value((0.5 + ((0.5 * std::sin(num(a2_92927))) * q2_92928)))}; call(G.mix3_265, undefined, t222211, uint32_t(3)); });
(void)({ const Value t222212 = m3_92922; ({ const Value t222213[] = {({ const Value t222214[] = {Value(({ double t222215 = (num(s2_92920) * 13.0); (t222215 + i_92926); })), Value(x_92929), y_92930, Value((num(rx_92917) * (0.8 + (0.5 * num(({ const Value t222216[] = {s2_92920, Value(i_92926)}; call(G.hash_268, undefined, t222216, uint32_t(2)); })))))), Value((num(ry_92918) * (0.8 + (0.5 * num(({ const Value t222217[] = {s2_92920, Value(i_92926), Value(2.0)}; call(G.hash_268, undefined, t222217, uint32_t(3)); })))))), Value(11.0), Value(0.22)}; call(G.blob2_3187, undefined, t222214, uint32_t(7)); })}; invoke(t222212, NM(2), SITE(139330), t222213, uint32_t(1)); }); });
}
} }
{ double i_92931 = 0.0;
for (; (i_92931 < 5.0); (i_92931 = (i_92931 + 1.0))) {
{
double x_92932 = (((((i_92931 / 4.0) * 2.0) - 1.0) * num(wide4_92914)) * 0.62);
(void)({ const Value t222219 = m3_92922; ({ const Value t222220[] = {({ const Value t222221[] = {Value(0.0), Value((num(low9_92915) * 0.8)), Value(x_92932), ({ const Value t222222[] = {low9_92915, high4_92916, Value(0.5)}; call(G.mix3_265, undefined, t222222, uint32_t(3)); }), Value(0.012), Value(0.005)}; call(G.stick3_3184, undefined, t222221, uint32_t(6)); })}; invoke(t222219, NM(2), SITE(139331), t222220, uint32_t(1)); }); });
}
} }
Value g_92924 = ({ const Value t222223[] = {m3_92922}; call(G.many3_3183, undefined, t222223, uint32_t(1)); }); Value f3_92925 = Value(array());
{ double i_92933 = 0.0;
for (; (i_92933 <= 14.0); (i_92933 = (i_92933 + 1.0))) {
{
double a2_92934 = ((-0.25) + (((M_PI + 0.5) * i_92933) / 14.0));
(void)({ const Value t222225 = f3_92925; ({ const Value t222226[] = {listed({Value(({ double t222228 = (std::cos(a2_92934) * num(add(wide4_92914, Value((num(rx_92917) * 0.6))))); (t222228 * (1.0 - (0.1 * num(({ const Value t222227[] = {s2_92920, Value(i_92933), Value(5.0)}; call(G.hash_268, undefined, t222227, uint32_t(3)); }))))); })), Value(({ double t222231 = (num(add(low9_92915, high4_92916)) / 2.0); (t222231 + ({ double t222230 = (std::sin(a2_92934) * num(add(Value(((num(high4_92916) - num(low9_92915)) / 2.0)), ry_92918))); (t222230 * (1.0 - (0.08 * num(({ const Value t222229[] = {s2_92920, Value(i_92933), Value(6.0)}; call(G.hash_268, undefined, t222229, uint32_t(3)); }))))); })); }))})}; invoke(t222225, NM(2), SITE(139332), t222226, uint32_t(1)); }); });
}
} }
(void)({ const Value t222232 = bark2_92923; set(g_92924, NM(52), t222232, SITE(139333)); t222232; });
(void)({ const double t222233 = 22.0; set(g_92924, NM(56), Value(t222233), SITE(139334)); t222233; });
(void)({ const Value t222235 = ({ Arr* t222234 = array(5); t222234->push(listed({Value(0.025), Value(0.0)})); t222234->push(listed({Value(0.02), low9_92915})); spread(t222234, f3_92925); t222234->push(listed({Value((-0.02)), low9_92915})); t222234->push(listed({Value((-0.025)), Value(0.0)})); Value{t222234}; }); set(g_92924, NM(57), t222235, SITE(139335)); t222235; });
return g_92924;
}
// function 122158
Value w15543(const Call& c) { (void)c;   const Value c2_93044 = c.fn->held_()[0]; const Value at19_93047 = c.fn->held_()[1];  Value p_93053 = c[0]; Value i_93054 = c[1]; 
return ({ const Value t222440 = c2_93044; const Value t222441 = element(t222440, (truthy(i_93054) ? TX(257) : TX(258))); ({ Arr* t222442 = array(1); spread(t222442, ({ const Value t222443[] = {p_93053}; call(at19_93047, undefined, t222443, uint32_t(1)); })); const Value t222442r = call(t222441, t222440, t222442->a, uint32_t(t222442->n)); keep(t222442); t222442r; }); });
}
// steam 122620
Value w15550(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93087 = c[0]; Value P15_93088 = c[1]; Value a2_93089 = c[2]; Value b_93090 = c[3]; Value w_93091 = c[4]; Value h4_93092 = c[5]; Value t222511 = c[6]; if (t222511.undef()) t222511 = Value(1.0); Value k_93093 = t222511; Value t222512 = c[7]; if (t222512.undef()) t222512 = Value(0.0); Value seed2_93094 = t222512; Value t222513 = c[8]; if (t222513.undef()) t222513 = null; Value q2_93095 = t222513; 
const Value t222514 = K2_93087; needObject(t222514); Value c2_93096 = get(t222514, NM(186), SITE(139437)); double n3_93097 = 8.0; Value wind_93098 = ({ const Value t222515[] = {Value((num(({ const Value t222520 = ({ const Value t222519 = ({ Value t222517; t222517 = ({ const Value t222518 = get(get(K2_93087, NM(501), SITE(139438)), NM(578), SITE(139439)); if (t222518.none()) goto L222516; get(t222518, NM(1110), SITE(139440)); }); L222516: t222517; }); !t222519.none() ? t222519 : get(get(K2_93087, NM(501), SITE(139441)), NM(578), SITE(139442)); }); !t222520.none() ? t222520 : Value(2.0); })) * 0.12)), Value(0.0), Value(1.4)}; call(G.clamp4_264, undefined, t222515, uint32_t(3)); }); Value col_93099 = ({ const Value t222523 = q2_93095; truthy(t222523) ? t222523 : ({ const Value t222521 = K2_93087; ({ const Value t222522[] = {get(get(K2_93087, NM(207), SITE(139443)), NM(579), SITE(139444)), G.WHITE25_3884, Value((0.25 + (0.5 * num(get(get(K2_93087, NM(207), SITE(139445)), NM(576), SITE(139446))))))}; invoke(t222521, NM(556), SITE(139447), t222522, uint32_t(3)); }); }); });
if (truthy(({ const Value t222524[] = {c2_93096, ({ const Value t222525 = P15_93088; ({ const Value t222526[] = {a2_93089}; invoke(t222525, NM(477), SITE(139448), t222526, uint32_t(1)); }); }), ({ const Value t222527 = P15_93088; ({ const Value t222528[] = {b_93090}; invoke(t222527, NM(560), SITE(139449), t222528, uint32_t(1)); }); }), Value(({ Value t222533 = ({ const Value t222529 = P15_93088; ({ const Value t222530[] = {add(a2_93089, Value(((0.7 * num(h4_93092)) * num(wind_93098))))}; invoke(t222529, NM(477), SITE(139450), t222530, uint32_t(1)); }); }); (num(t222533) - num(({ const Value t222531 = P15_93088; ({ const Value t222532[] = {a2_93089}; invoke(t222531, NM(477), SITE(139451), t222532, uint32_t(1)); }); }))); })), Value(({ Value t222538 = ({ const Value t222534 = P15_93088; ({ const Value t222535[] = {add(b_93090, h4_93092)}; invoke(t222534, NM(560), SITE(139452), t222535, uint32_t(1)); }); }); (num(t222538) - num(({ const Value t222536 = P15_93088; ({ const Value t222537[] = {b_93090}; invoke(t222536, NM(560), SITE(139453), t222537, uint32_t(1)); }); }))); })), Value(({ double t222539 = (num(w_93091) * 0.5); (t222539 * num(get(P15_93088, NM(302), SITE(139454)))); })), Value(({ double t222540 = (num(w_93091) * 2.0); (t222540 * num(get(P15_93088, NM(302), SITE(139455)))); })), col_93099, Value((0.5 * num(k_93093)))}; call(G.source_1114, undefined, t222524, uint32_t(9)); }))) {
return undefined;
}
if (((num(w_93091) * num(get(P15_93088, NM(302), SITE(139456)))) < 0.8)) {
return undefined;
}
{ double e_93100 = 0.0;
for (; (e_93100 < n3_93097); (e_93100 = (e_93100 + 1.0))) {
{
Value u_93101 = ({ Value t222542 = get(K2_93087, NM(502), SITE(139457)); double t222543 = e_93100; f417(t222542, 0.09, t222543, Value(n3_93097), Value((num(seed2_93094) * 0.37))); }); double al_93102 = ({ double t222546 = ({ double t222544 = (0.34 * num(k_93093)); (t222544 * Jpow((1.0 - num(u_93101)), 1.4)); }); (t222546 * num(({ const Value t222545[] = {u_93101, Value(0.0), Value(0.16)}; call(G.ease_267, undefined, t222545, uint32_t(3)); }))); });
if ((al_93102 < 0.01)) {
continue;
}
double r4_93103 = ({ double t222547 = (num(w_93091) * (0.5 + (1.5 * num(u_93101)))); (t222547 * num(get(P15_93088, NM(302), SITE(139458)))); }); Value x_93104 = ({ const Value t222548 = P15_93088; ({ const Value t222549[] = {({ Value t222554 = ({ Value t222551 = add(a2_93089, Value((((num(({ const Value t222550[] = {seed2_93094, Value(e_93100)}; call(G.hash_268, undefined, t222550, uint32_t(2)); })) - 0.5) * num(w_93091)) * 0.5))); add(t222551, Value((((num(u_93101) * num(u_93101)) * num(h4_93092)) * num(wind_93098)))); }); add(t222554, Value(({ double t222553 = (0.3 * num(w_93091)); (t222553 * std::sin(({ double t222552 = (num(u_93101) * 5.0); (t222552 + e_93100); }))); }))); })}; invoke(t222548, NM(477), SITE(139459), t222549, uint32_t(1)); }); }); Value y_93105 = ({ const Value t222555 = P15_93088; ({ const Value t222556[] = {add(b_93090, Value((num(u_93101) * num(h4_93092))))}; invoke(t222555, NM(560), SITE(139460), t222556, uint32_t(1)); }); }); Value g_93106 = ({ const Value t222557 = c2_93096; ({ const Value t222558[] = {x_93104, y_93105, Value(0.0), x_93104, y_93105, Value(r4_93103)}; invoke(t222557, NM(44), SITE(139461), t222558, uint32_t(6)); }); });
(void)({ const Value t222559 = g_93106; ({ const Value t222560[] = {Value(0.0), ({ const Value t222561 = K2_93087; ({ const Value t222562[] = {col_93099, Value(al_93102)}; invoke(t222561, NM(555), SITE(139462), t222562, uint32_t(2)); }); })}; invoke(t222559, NM(45), SITE(139463), t222560, uint32_t(2)); }); });
(void)({ const Value t222563 = g_93106; ({ const Value t222564[] = {Value(0.5), ({ const Value t222565 = K2_93087; ({ const Value t222566[] = {col_93099, Value((al_93102 * 0.55))}; invoke(t222565, NM(555), SITE(139464), t222566, uint32_t(2)); }); })}; invoke(t222563, NM(45), SITE(139465), t222564, uint32_t(2)); }); });
(void)({ const Value t222567 = g_93106; ({ const Value t222568[] = {Value(1.0), ({ const Value t222569 = K2_93087; ({ const Value t222570[] = {col_93099, Value(0.0)}; invoke(t222569, NM(555), SITE(139466), t222570, uint32_t(2)); }); })}; invoke(t222567, NM(45), SITE(139467), t222568, uint32_t(2)); }); });
(void)({ const Value t222571 = g_93106; set(c2_93096, NM(27), t222571, SITE(139468)); t222571; });
(void)({ const Value t222572 = c2_93096; ({ const Value t222573[] = {Value((num(x_93104) - r4_93103)), Value((num(y_93105) - r4_93103)), Value((2.0 * r4_93103)), Value((2.0 * r4_93103))}; invoke(t222572, NM(46), SITE(139469), t222573, uint32_t(4)); }); });
}
} }
return undefined;
}
// flats2 123182
Value w15578(const Call& c) { Globals& G = *now_; (void)c;     Value l_93262 = restArgs(c, 0); 
return ({ Arr* t222768 = array(3); t222768->push(TX(2398)); t222768->push(G.flats__7903); spread(t222768, l_93262); const Value t222768r = call(G.whole_3962, undefined, t222768->a, uint32_t(t222768->n)); keep(t222768); t222768r; });
}
// postbox 126583
Value w15799(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94694 = c[0]; Value q2_94695 = c[1]; Value T6_94696 = c[2]; 
Value P15_94697 = ({ const Value t226603[] = {K2_94694, T6_94696}; call(G.at11_4051, undefined, t226603, uint32_t(2)); }); Value f3_94698 = ({ const Value t226604[] = {K2_94694}; call(G.near6_3171, undefined, t226604, uint32_t(1)); }); Value old3_94699 = ({ const bool t226611 = less(({ const Value t226605 = T6_94696; ({ const Value t226606[] = {Value(1.0)}; invoke(t226605, NM(61), SITE(141604), t226606, uint32_t(1)); }); }), Value(0.4), 0); t226611 ? Value(t226611) : ({ const Value t226607 = listed({TX(1780), TX(602), TX(2476)}); ({ const Value t226608[] = {get(get(({ const Value t226609 = get(K2_94694, NM(500), SITE(141605)); ({ const Value t226610[] = {get(q2_94695, NM(103), SITE(141606))}; invoke(t226609, NM(480), SITE(141607), t226610, uint32_t(1)); }); }), NM(329), SITE(141608)), NM(256), SITE(141609))}; invoke(t226607, NM(443), SITE(141610), t226608, uint32_t(1)); }); }); });
(void)({ const Value t226612 = T6_94696; ({ const Value t226613[] = {get(T6_94696, NM(7), SITE(141611)), get(T6_94696, NM(8), SITE(141612)), Value(0.4)}; invoke(t226612, NM(239), SITE(141613), t226613, uint32_t(3)); }); });
if (truthy(old3_94699)) {
{
(void)({ const Value t226614 = P15_94697; ({ const Value t226615[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.16), ({ const Value t226616[] = {listed({Value(70.0), Value(40.0), Value(38.0)})}; call(f3_94698, undefined, t226616, uint32_t(1)); })}; invoke(t226614, NM(476), SITE(141614), t226615, uint32_t(5)); }); });
(void)({ const Value t226617 = P15_94697; ({ const Value t226618[] = {Value((-0.2)), Value(0.16), Value(0.4), Value(1.0), ({ const Value t226619[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_94698, undefined, t226619, uint32_t(1)); })}; invoke(t226617, NM(476), SITE(141615), t226618, uint32_t(5)); }); });
(void)({ const Value t226620 = P15_94697; ({ const Value t226621[] = {listed({listed({Value((-0.27)), Value(1.14)}), listed({Value((-0.24)), Value(1.4), Value(0.0), Value(1.44)}), listed({Value(0.24), Value(1.4), Value(0.27), Value(1.14)})}), ({ const Value t226622[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_94698, undefined, t226622, uint32_t(1)); })}; invoke(t226620, NM(747), SITE(141616), t226621, uint32_t(2)); }); });
(void)({ const Value t226623 = P15_94697; ({ const Value t226624[] = {Value((-0.12)), Value(0.96), Value(0.24), Value(0.05), ({ const Value t226625[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_94698, undefined, t226625, uint32_t(1)); }), Value(false)}; invoke(t226623, NM(476), SITE(141617), t226624, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t226626 = P15_94697; ({ const Value t226627[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.6), ({ const Value t226628[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(f3_94698, undefined, t226628, uint32_t(1)); })}; invoke(t226626, NM(476), SITE(141618), t226627, uint32_t(5)); }); });
(void)({ const Value t226629 = P15_94697; ({ const Value t226630[] = {Value((-0.28)), Value(0.6), Value(0.56), Value(0.74), ({ const Value t226631[] = {listed({Value(214.0), Value(48.0), Value(42.0)})}; call(f3_94698, undefined, t226631, uint32_t(1)); })}; invoke(t226629, NM(476), SITE(141619), t226630, uint32_t(5)); }); });
(void)({ const Value t226632 = P15_94697; ({ const Value t226633[] = {Value((-0.2)), Value(1.12), Value(0.4), Value(0.06), ({ const Value t226634[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_94698, undefined, t226634, uint32_t(1)); }), Value(false)}; invoke(t226632, NM(476), SITE(141620), t226633, uint32_t(6)); }); });
}
}
(void)({ const Value t226635 = P15_94697; ({ const Value t226636[] = {listed({listed({listed({Value((-0.08)), Value(0.84)}), listed({Value(0.08), Value(0.84)})}), listed({listed({Value((-0.08)), Value(0.78)}), listed({Value(0.08), Value(0.78)})}), listed({listed({Value(0.0), Value(0.78)}), listed({Value(0.0), Value(0.68)})})}), ({ const Value t226637[] = {listed({Value(244.0), Value(240.0), Value(232.0)})}; call(f3_94698, undefined, t226637, uint32_t(1)); }), Value(1.0)}; invoke(t226635, NM(210), SITE(141621), t226636, uint32_t(3)); }); });
return undefined;
}
// hoshigaki 127050
Value w15853(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95043 = c[0]; Value q2_95044 = c[1]; Value T6_95045 = c[2]; 
Value P15_95046 = ({ const Value t227620[] = {K2_95043, T6_95045}; call(G.at11_4051, undefined, t227620, uint32_t(2)); }); Value f3_95047 = ({ const Value t227621[] = {K2_95043}; call(G.near6_3171, undefined, t227621, uint32_t(1)); });
for (Walk t227622(listed({Value((-2.4)), Value(2.4)})); t227622.next();) { Value a2_95048 = t227622.now();
(void)({ const Value t227623 = P15_95046; ({ const Value t227624[] = {listed({listed({listed({a2_95048, Value(0.0)}), listed({a2_95048, Value(2.6)})})}), ({ const Value t227625[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_95047, undefined, t227625, uint32_t(1)); }), Value(1.8)}; invoke(t227623, NM(210), SITE(142180), t227624, uint32_t(3)); }); });
}
(void)({ const Value t227626 = P15_95046; ({ const Value t227627[] = {listed({listed({listed({Value((-2.6)), Value(2.5)}), listed({Value(2.6), Value(2.5)})})}), ({ const Value t227628[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_95047, undefined, t227628, uint32_t(1)); }), Value(1.8)}; invoke(t227626, NM(210), SITE(142181), t227627, uint32_t(3)); }); });
{ double e_95049 = 0.0;
for (; (e_95049 < 11.0); (e_95049 = (e_95049 + 1.0))) {
{
double a2_95050 = ((-2.2) + (e_95049 * 0.44));
(void)({ const Value t227630 = P15_95046; ({ const Value t227631[] = {listed({listed({listed({Value(a2_95050), Value(2.5)}), listed({Value(a2_95050), Value(0.9)})})}), get(T6_95045, NM(190), SITE(142182)), Value(0.5)}; invoke(t227630, NM(210), SITE(142183), t227631, uint32_t(3)); }); });
{ double k_95051 = 0.0;
for (; (k_95051 < 5.0); (k_95051 = (k_95051 + 1.0))) {
(void)({ const Value t227633 = P15_95046; ({ const Value t227634[] = {Value(a2_95050), Value((2.2 - (k_95051 * 0.3))), Value(0.1), ({ const Value t227635[] = {({ const Value t227636[] = {listed({Value(232.0), Value(124.0), Value(40.0)}), listed({Value(196.0), Value(84.0), Value(34.0)}), ({ const Value t227637[] = {get(q2_95044, NM(495), SITE(142184)), Value(e_95049), Value(k_95051)}; call(G.hash_268, undefined, t227637, uint32_t(3)); })}; call(G.rgb9_3899, undefined, t227636, uint32_t(3)); })}; call(f3_95047, undefined, t227635, uint32_t(1)); }), Value(false)}; invoke(t227633, NM(349), SITE(142185), t227634, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// function 128787
Value w16003(const Call& c) { (void)c;      
return undefined;
}
// function 128907
Value w16020(const Call& c) { (void)c;   const Value faces3_95745 = c.fn->held_()[0];  Value g_95754 = c[0]; Value i_95755 = c[1]; 
if (truthy(get(g_95754, NM(1969), SITE(143076)))) {
(void)({ const Value t228974 = get(g_95754, NM(1969), SITE(143077)); put(faces3_95745, i_95755, t228974); t228974; });
}
return undefined;
}
// mixc6 129047
Value w16029(const Call& c) { Globals& G = *now_; (void)c;     Value a2_95780 = c[0]; Value b_95781 = c[1]; Value t_95782 = c[2]; 
return listed({({ const Value t229000[] = {element(a2_95780, 0.0), element(b_95781, 0.0), t_95782}; call(G.mix3_265, undefined, t229000, uint32_t(3)); }), ({ const Value t229001[] = {element(a2_95780, 1.0), element(b_95781, 1.0), t_95782}; call(G.mix3_265, undefined, t229001, uint32_t(3)); }), ({ const Value t229002[] = {element(a2_95780, 2.0), element(b_95781, 2.0), t_95782}; call(G.mix3_265, undefined, t229002, uint32_t(3)); })});
}
// pickOf4 130080
Value w16064(const Call& c) { (void)c;     Value l_95891 = c[0]; Value r4_95892 = c[1]; 
return element(({ const Value t229165 = l_95891; ({ const Value t229166[] = {Value(function(w16065, "", 1, {r4_95892}, 2))}; invoke(t229165, NM(208), SITE(143242), t229166, uint32_t(1)); }); }), 0.0);
}
// each 132947
Value w16262(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_97096 = c[0]; Value fn_97097 = c[1]; 
{ Box* i_97098 = box(Value(std::ceil((((num(get(self, NM(477), SITE(144192))) - 4.0) / num(e_97096)) - 0.000001))));
for (bool t230878 = false;; t230878 = true) { if (t230878) { i_97098 = box(i_97098->v); (i_97098->v = Value((num(i_97098->v) + 1.0)));
 } if (!({ double t230879 = (num(i_97098->v) * num(e_97096)); less(Value(t230879), add(get(self, NM(477), SITE(144193)), Value(29.999)), 0); })) break;
(void)({ const Value t230880[] = {Value((num(i_97098->v) * num(e_97096))), i_97098->v, Value(function(w16263, "", 0, {Value(reinterpret_cast<uint64_t>(i_97098), 0), self}, 2))}; call(fn_97097, undefined, t230880, uint32_t(3)); });
} }
return undefined;
}
// bike 132959
Value w16267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97112 = c[0]; Value d_97113 = c[1]; Value c2_97114 = c[2]; Value t230896 = c[3]; if (t230896.undef()) t230896 = Value(0.0); Value turn8_97115 = t230896; 
Value i0_97116 = lengthOf(get(self, NM(116), SITE(144206)), SITE(144207));
(void)({ const Value t230897 = self; ({ const Value t230898[] = {X_97112, d_97113}; invoke(t230897, NM(81), SITE(144208), t230898, uint32_t(2)); }); });
for (Walk t230899(listed({Value(0.0), Value(1.05)})); t230899.next();) { Value q2_97117 = t230899.now();
{
{ double i_97118 = 0.0;
for (; (i_97118 < 6.0); (i_97118 = (i_97118 + 1.0))) {
{
double a2_97119 = (((i_97118 / 6.0) * M_PI) * 2.0); double b_97120 = (a2_97119 + (M_PI / 3.0)); double r4_97121 = 0.33;
(void)({ const Value t230901 = self; ({ const Value t230902[] = {add(add(X_97112, q2_97117), Value((std::cos(a2_97119) * r4_97121))), Value((0.33 + (std::sin(a2_97119) * r4_97121))), d_97113, add(add(X_97112, q2_97117), Value((std::cos(b_97120) * r4_97121))), Value((0.33 + (std::sin(b_97120) * r4_97121))), d_97113, Value(0.035), get(G.C2_4379, NM(979), SITE(144209))}; invoke(t230901, NM(146), SITE(144210), t230902, uint32_t(8)); }); });
}
} }
(void)({ const Value t230903 = self; ({ const Value t230904[] = {Value((num(add(X_97112, q2_97117)) - 0.3)), Value(0.32), d_97113, add(add(X_97112, q2_97117), Value(0.3)), Value(0.32), d_97113, Value(0.015), get(G.C2_4379, NM(1847), SITE(144211))}; invoke(t230903, NM(146), SITE(144212), t230904, uint32_t(8)); }); });
}
}
for (Walk t230905(listed({listed({Value(0.0), Value(0.33), Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33), Value(0.3), Value(0.78)}), listed({Value(0.38), Value(0.33), Value(0.3), Value(0.85)}), listed({Value(0.3), Value(0.78), Value(0.9), Value(0.82)}), listed({Value(0.38), Value(0.33), Value(0.92), Value(0.74)}), listed({Value(1.05), Value(0.33), Value(0.88), Value(0.95)})})); t230905.next();) { const Value t230906 = listOf(t230905.now()); Value a2_97122 = element(t230906, 0.0); Value b_97123 = element(t230906, 1.0); Value e_97124 = element(t230906, 2.0); Value f3_97125 = element(t230906, 3.0);
(void)({ const Value t230907 = self; ({ const Value t230908[] = {add(X_97112, a2_97122), b_97123, d_97113, add(X_97112, e_97124), f3_97125, d_97113, Value(0.035), c2_97114}; invoke(t230907, NM(146), SITE(144213), t230908, uint32_t(8)); }); });
}
(void)({ const Value t230909 = self; ({ const Value t230910[] = {add(X_97112, Value(0.18)), add(X_97112, Value(0.44)), Value(0.84), Value(0.9), d_97113, get(G.C2_4379, NM(65), SITE(144214))}; invoke(t230909, NM(621), SITE(144215), t230910, uint32_t(6)); }); });
(void)({ const Value t230911 = self; ({ const Value t230912[] = {add(X_97112, Value(0.8)), add(X_97112, Value(0.98)), Value(0.94), Value(0.98), d_97113, get(G.C2_4379, NM(1847), SITE(144216))}; invoke(t230911, NM(621), SITE(144217), t230912, uint32_t(6)); }); });
if (truthy(turn8_97115)) {
(void)({ const Value t230913 = self; ({ const Value t230914[] = {i0_97116, X_97112, d_97113, turn8_97115}; invoke(t230913, NM(639), SITE(144218), t230914, uint32_t(4)); }); });
}
return undefined;
}
// reel 133214
Value w16285(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97301 = c[0]; Value d_97302 = c[1]; Value t231313 = c[2]; if (t231313.undef()) t231313 = Value(0.0); Value turn8_97303 = t231313; 
Value i0_97304 = lengthOf(get(self, NM(116), SITE(144375)), SITE(144376));
(void)({ const Value t231314 = self; ({ const Value t231315[] = {X_97301, d_97302}; invoke(t231314, NM(81), SITE(144377), t231315, uint32_t(2)); }); });
for (Walk t231316(listed({d_97302, add(d_97302, Value(0.62))})); t231316.next();) { Value e_97305 = t231316.now();
{
(void)({ const Value t231317 = self; ({ const Value t231318[] = {add(X_97301, Value(0.62)), Value(0.62), Value(0.62), e_97305, listed({Value(146.0), Value(112.0), Value(72.0)})}; invoke(t231317, NM(349), SITE(144378), t231318, uint32_t(5)); }); });
(void)({ const Value t231319 = self; ({ const Value t231320[] = {add(X_97301, Value(0.62)), Value(0.62), Value(0.18), Value((num(e_97305) - 0.02)), get(G.C2_4379, NM(65), SITE(144379))}; invoke(t231319, NM(349), SITE(144380), t231320, uint32_t(5)); }); });
}
}
(void)({ const Value t231321 = self; ({ const Value t231322[] = {add(X_97301, Value(0.27)), add(X_97301, Value(0.97)), add(d_97302, Value(0.05)), add(d_97302, Value(0.57)), Value(0.28), Value(0.96), listed({Value(50.0), Value(52.0), Value(54.0)})}; invoke(t231321, NM(476), SITE(144381), t231322, uint32_t(7)); }); });
(void)({ const Value t231323 = self; ({ const Value t231324[] = {add(X_97301, Value(0.02)), d_97302, add(d_97302, Value(0.62)), Value(0.36), Value(0.9), listed({Value(118.0), Value(90.0), Value(58.0)})}; invoke(t231323, NM(271), SITE(144382), t231324, uint32_t(6)); }); });
if (truthy(turn8_97303)) {
(void)({ const Value t231325 = self; ({ const Value t231326[] = {i0_97304, add(X_97301, Value(0.6)), add(d_97302, Value(0.3)), turn8_97303}; invoke(t231325, NM(639), SITE(144383), t231326, uint32_t(4)); }); });
}
return undefined;
}
// bamboo 133505
Value w16322(const Call& c) { (void)c;   const Value K2_97463 = c.fn->held_()[0]; const Value bam_97468 = c.fn->held_()[1]; const Value a2_97464 = c.fn->held_()[2]; const Value b_97465 = c.fn->held_()[3]; const Value g_97466 = c.fn->held_()[4]; const Value S44_97469 = c.fn->held_()[5];  Value A3_97546 = c[0]; Value B14_97547 = c[1]; 
return f16309(A3_97546, B14_97547, 2.3, Value(function(w16323, "", 3, {K2_97463, bam_97468}, 2)), a2_97464, b_97465, g_97466, S44_97469);
}
// function 134149
Value w16372(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97754 = c.fn->held_()[0];  Value a2_97818 = c[0]; 
(void)({ const Value t232868 = K2_97754; ({ const Value t232869[] = {add(a2_97818, Value(1.6)), Value(5.0)}; invoke(t232868, NM(81), SITE(145121), t232869, uint32_t(2)); }); });
(void)({ const Value t232870 = K2_97754; ({ const Value t232871[] = {add(a2_97818, Value(1.6)), Value(0.9), Value(5.6), Value(1.7), get(G.C2_4379, NM(3398), SITE(145122)), Value(0.75)}; invoke(t232870, NM(261), SITE(145123), t232871, uint32_t(6)); }); });
(void)({ const Value t232872 = K2_97754; ({ const Value t232873[] = {add(a2_97818, Value(1.6)), Value(2.2), Value(5.6), Value(0.95), ({ const Value t232874[] = {get(G.C2_4379, NM(3398), SITE(145124)), Value(1.05)}; call(G.dim10_4378, undefined, t232874, uint32_t(2)); }), Value(0.9)}; invoke(t232872, NM(261), SITE(145125), t232873, uint32_t(6)); }); });
return undefined;
}
// function 136105
Value w16527(const Call& c) { (void)c;     Value f3_98516 = c[0]; 
return add(get(f3_98516, NM(1788), SITE(146056)), Value(1.4));
}
// function 136162
Value w16533(const Call& c) { (void)c;     Value v_98566 = c[0]; 
return Value((num(v_98566) / 255.0));
}
// cross6 136390
Value f16584(Value p_98903, Value q2_98904) { 
return listed({Value(({ double t234800 = ({ Value t234798 = element(p_98903, 1.0); (num(t234798) * num(element(q2_98904, 2.0))); }); (t234800 - ({ Value t234799 = element(p_98903, 2.0); (num(t234799) * num(element(q2_98904, 1.0))); })); })), Value(({ double t234803 = ({ Value t234801 = element(p_98903, 2.0); (num(t234801) * num(element(q2_98904, 0.0))); }); (t234803 - ({ Value t234802 = element(p_98903, 0.0); (num(t234802) * num(element(q2_98904, 2.0))); })); })), Value(({ double t234806 = ({ Value t234804 = element(p_98903, 0.0); (num(t234804) * num(element(q2_98904, 1.0))); }); (t234806 - ({ Value t234805 = element(p_98903, 1.0); (num(t234805) * num(element(q2_98904, 0.0))); })); }))});
}
// function 136561
Value w16646(const Call& c) { (void)c;   const Value o_99164 = c.fn->held_()[0];  Value f3_99171 = c[0]; 
return add(({ const Value t235121[] = {f3_99171}; call(o_99164, undefined, t235121, uint32_t(1)); }), Value(0.9));
}
// key2 138162
Value w16778(const Call& c) { (void)c;     Value q2_99813 = c[0]; 
return ({ const Value t236066 = ({ const Value t236064 = listed({get(q2_99813, NM(321), SITE(147363)), get(q2_99813, NM(368), SITE(147364)), get(q2_99813, NM(322), SITE(147365)), get(q2_99813, NM(369), SITE(147366))}); ({ const Value t236065[] = {Value(function(w16779, "", 1, {}, 2))}; invoke(t236064, NM(16), SITE(147367), t236065, uint32_t(1)); }); }); invoke(t236066, NM(17), SITE(147368), nullptr, uint32_t(0)); });
}
// function 138173
Value w16783(const Call& c) { (void)c;     Value s2_99826 = c[0]; 
return Value((less(get(s2_99826, NM(4), SITE(147413)), Value(1.6), 1) && less(get(s2_99826, NM(140), SITE(147414)), Value(1.4), 1)));
}
// hold 138664
Value w16818(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_99853 = c[0]; Value t_99854 = c[1]; Value pos_99855 = c[2]; 
double w_99856 = (0.5 + (0.5 * std::sin((num(t_99854) * 5.2)))); Value g_99857 = ({ const Value t236123[] = {Value(((-num(pos_99855)) / 1.5))}; call(G.clamp12_4540, undefined, t236123, uint32_t(1)); });
return (equal(what_99853, TX(1794)) ? made(SHAPE(2298), {listed({Value(0.25), ({ const Value t236124[] = {Value((-0.13)), Value((-0.02)), Value(w_99856)}; call(G.mix9_4541, undefined, t236124, uint32_t(3)); })}), listed({({ const Value t236125[] = {Value(0.24), Value(0.13), Value(w_99856)}; call(G.mix9_4541, undefined, t236125, uint32_t(3)); }), ({ const Value t236126[] = {Value(0.12), Value(0.36), Value(w_99856)}; call(G.mix9_4541, undefined, t236126, uint32_t(3)); })}), Value(0.0), Value((0.35 * w_99856))}) : (equal(what_99853, TX(1125)) ? made(SHAPE(2298), {listed({({ const Value t236127[] = {Value(0.17), Value(0.31), g_99857}; call(G.mix9_4541, undefined, t236127, uint32_t(3)); }), Value((-0.15))}), listed({({ const Value t236128[] = {Value(0.07), Value(0.44), g_99857}; call(G.mix9_4541, undefined, t236128, uint32_t(3)); }), ({ const Value t236129[] = {Value(0.02), Value(0.1), g_99857}; call(G.mix9_4541, undefined, t236129, uint32_t(3)); })}), Value(2.0), Value(0.0)}) : (equal(what_99853, TX(2645)) ? made(SHAPE(2298), {listed({Value(0.27), Value((-0.03))}), listed({Value(0.25), Value(0.27)}), Value(1.0), Value(0.0)}) : (equal(what_99853, TX(272)) ? made(SHAPE(2298), {listed({Value(0.24), Value((-0.18))}), listed({Value(0.17), ({ const Value t236130[] = {Value((-0.02)), Value(0.13), Value(w_99856)}; call(G.mix9_4541, undefined, t236130, uint32_t(3)); })}), Value(3.0), Value(0.0)}) : made(SHAPE(2298), {listed({Value(0.09), Value((-0.27))}), listed({Value(0.07), Value((-0.52))}), Value(0.0), Value(0.0)})))));
}
// move 138995
Value w16841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_99957 = c[0]; 
Value S44_99958 = get(self, NM(846), SITE(147543)); Value K2_99959 = get(self, NM(1195), SITE(147544)); Value B14_99960 = get(self, NM(365), SITE(147545)); Value Z7_99961 = get(self, NM(867), SITE(147546)); Value wind_99962 = get(self, NM(578), SITE(147547));
{ double i_99963 = 0.0;
for (; ({ double t236294 = i_99963; less(Value(t236294), lengthOf(S44_99958, SITE(147548)), 0); }); (void)(i_99963 = (i_99963 + 9.0))) {
if (less(element(S44_99958, (i_99963 + 4.0)), Value(0.0), 1)) {
{
if (({ Value t236299 = ({ const Value t236295 = S44_99958; const Value t236296 = Value((i_99963 + 5.0)); const Value t236297 = element(t236295, t236296); const Value t236298 = add(t236297, dt_99957); put(t236295, t236296, t236298); t236298; }); less(t236299, element(S44_99958, (i_99963 + 4.0)), 3); })) {
{
(void)({ const double t236300 = 0.0; put(S44_99958, Value((i_99963 + 4.0)), Value(t236300)); t236300; });
continue;
}
}
Value m3_99964 = ({ Value t236301 = G.SM_4566; element(t236301, element(S44_99958, (i_99963 + 6.0))); }); double d_99965 = std::exp(((-num(element(m3_99964, 5.0))) * num(dt_99957)));
(void)({ double t236303 = (i_99963 + 2.0); ({ const Value t236302 = add(wind_99962, Value(((num(element(S44_99958, (i_99963 + 2.0))) - num(wind_99962)) * d_99965))); put(S44_99958, Value(t236303), t236302); t236302; }); });
(void)({ double t236306 = (i_99963 + 3.0); ({ const double t236305 = ({ double t236304 = (num(element(S44_99958, (i_99963 + 3.0))) * d_99965); (t236304 + (num(element(m3_99964, 4.0)) * num(dt_99957))); }); put(S44_99958, Value(t236306), Value(t236305)); t236305; }); });
(void)({ const Value t236307 = S44_99958; const Value t236308 = Value(i_99963); const Value t236309 = element(t236307, t236308); const Value t236310 = add(t236309, Value((num(element(S44_99958, (i_99963 + 2.0))) * num(dt_99957)))); put(t236307, t236308, t236310); t236310; });
(void)({ double t236313 = (i_99963 + 1.0); ({ const double t236312 = Jmax(0.03, num(({ Value t236311 = element(S44_99958, (i_99963 + 1.0)); add(t236311, Value((num(element(S44_99958, (i_99963 + 3.0))) * num(dt_99957)))); }))); put(S44_99958, Value(t236313), Value(t236312)); t236312; }); });
}
}
} }
{ double i_99966 = 0.0;
for (; ({ double t236315 = i_99966; less(Value(t236315), lengthOf(K2_99959, SITE(147549)), 0); }); (void)(i_99966 = (i_99966 + 6.0))) {
if (less(element(K2_99959, (i_99966 + 4.0)), Value(0.0), 1)) {
{
(void)({ const Value t236316 = K2_99959; const Value t236317 = Value((i_99966 + 4.0)); const Value t236318 = element(t236316, t236317); const double t236319 = (num(t236318) - num(dt_99957)); put(t236316, t236317, Value(t236319)); t236319; });
{
double q2_99967 = std::exp(((-1.6) * num(dt_99957)));
(void)({ const Value t236320 = K2_99959; const Value t236321 = Value((i_99966 + 2.0)); const Value t236322 = element(t236320, t236321); const double t236323 = (num(t236322) * q2_99967); put(t236320, t236321, Value(t236323)); t236323; });
(void)({ double t236326 = (i_99966 + 3.0); ({ const double t236325 = ({ double t236324 = (num(element(K2_99959, (i_99966 + 3.0))) * q2_99967); (t236324 - (G.G14_4559 * num(dt_99957))); }); put(K2_99959, Value(t236326), Value(t236325)); t236325; }); });
}
(void)({ const Value t236327 = K2_99959; const Value t236328 = Value(i_99966); const Value t236329 = element(t236327, t236328); const Value t236330 = add(t236329, Value((num(element(K2_99959, (i_99966 + 2.0))) * num(dt_99957)))); put(t236327, t236328, t236330); t236330; });
(void)({ const Value t236331 = K2_99959; const Value t236332 = Value((i_99966 + 1.0)); const Value t236333 = element(t236331, t236332); const Value t236334 = add(t236333, Value((num(element(K2_99959, (i_99966 + 3.0))) * num(dt_99957)))); put(t236331, t236332, t236334); t236334; });
if (less(element(K2_99959, (i_99966 + 1.0)), Value(0.0), 0)) {
{
(void)({ const double t236335 = 0.0; put(K2_99959, Value((i_99966 + 1.0)), Value(t236335)); t236335; });
(void)({ const Value t236336 = K2_99959; const Value t236337 = Value((i_99966 + 3.0)); const Value t236338 = element(t236336, t236337); const double t236339 = (num(t236338) * (-0.35)); put(t236336, t236337, Value(t236339)); t236339; });
(void)({ const Value t236340 = K2_99959; const Value t236341 = Value((i_99966 + 2.0)); const Value t236342 = element(t236340, t236341); const double t236343 = (num(t236342) * 0.7); put(t236340, t236341, Value(t236343)); t236343; });
}
}
}
}
} }
{ double i_99968 = 0.0;
for (; ({ double t236345 = i_99968; less(Value(t236345), lengthOf(B14_99960, SITE(147550)), 0); }); (void)(i_99968 = (i_99968 + 11.0))) {
if ((less(element(B14_99960, (i_99968 + 9.0)), Value(0.0), 1) && less(element(B14_99960, (i_99968 + 9.0)), Value(3.0), 0))) {
{
{
double j_99978 = ((i_99968 / 11.0) * 3.0);
(void)({ const Value t236346 = Z7_99961; const Value t236347 = Value(j_99978); const Value t236348 = element(t236346, t236347); const Value t236349 = add(t236348, Value((num(element(Z7_99961, (j_99978 + 1.0))) * num(dt_99957)))); put(t236346, t236347, t236349); t236349; });
if (equal(element(B14_99960, (i_99968 + 3.0)), Value(0.0))) {
(void)({ const Value t236350 = Z7_99961; const Value t236351 = Value((j_99978 + 1.0)); const Value t236352 = element(t236350, t236351); const double t236353 = (num(t236352) * std::exp(((-num(dt_99957)) * 4.0))); put(t236350, t236351, Value(t236353)); t236353; });
}
}
Value ty_99969 = element(B14_99960, (i_99968 + 8.0)); bool cap5_99970 = ((equal(ty_99969, get(G.BIT_4571, NM(440), SITE(147551))) || equal(ty_99969, get(G.BIT_4571, NM(38), SITE(147552)))) || equal(ty_99969, get(G.BIT_4571, NM(150), SITE(147553)))); bool round14_99971 = (cap5_99970 || equal(ty_99969, get(G.BIT_4571, NM(979), SITE(147554))));
if (equal(element(B14_99960, (i_99968 + 9.0)), Value(2.0))) {
{
(void)({ const Value t236354 = B14_99960; const Value t236355 = Value((i_99968 + 10.0)); const Value t236356 = element(t236354, t236355); const Value t236357 = add(t236356, dt_99957); put(t236354, t236355, t236357); t236357; });
double left_99979 = (2.3 - num(element(B14_99960, (i_99968 + 10.0))));
(void)({ const Value t236358 = B14_99960; const Value t236359 = Value(i_99968); const Value t236360 = element(t236358, t236359); const Value t236361 = add(t236360, Value((num(element(B14_99960, (i_99968 + 2.0))) * num(dt_99957)))); put(t236358, t236359, t236361); t236361; });
(void)({ const Value t236362 = B14_99960; const Value t236363 = Value((i_99968 + 2.0)); const Value t236364 = element(t236362, t236363); const double t236365 = (num(t236364) * std::exp(((-num(dt_99957)) * 2.2))); put(t236362, t236363, Value(t236365)); t236365; });
if ((left_99979 < 0.02)) {
{
(void)({ const double t236366 = 3.0; put(B14_99960, Value((i_99968 + 9.0)), Value(t236366)); t236366; });
(void)({ const double t236367 = 0.03; put(B14_99960, Value((i_99968 + 1.0)), Value(t236367)); t236367; });
}
} else {
(void)({ const Value t236368 = B14_99960; const Value t236369 = Value((i_99968 + 4.0)); const Value t236370 = element(t236368, t236369); const Value t236371 = add(t236370, Value((((5.2 * Jpow((left_99979 / 2.3), (-0.42))) * G.TAU58_4558) * num(dt_99957)))); put(t236368, t236369, t236371); t236371; });
}
continue;
}
}
double air_99972 = (((equal(ty_99969, get(G.BIT_4571, NM(1266), SITE(147555))) || equal(ty_99969, get(G.BIT_4571, NM(3447), SITE(147556)))) || equal(ty_99969, get(G.BIT_4571, NM(390), SITE(147557)))) ? 0.5 : 0.08); double V5_99973 = ({ Value t236372 = element(B14_99960, (i_99968 + 2.0)); Jhypot(num(t236372), num(element(B14_99960, (i_99968 + 3.0)))); }); double dr_99974 = std::exp(((((-air_99972) * V5_99973) * num(dt_99957)) * 0.12));
(void)({ const Value t236373 = B14_99960; const Value t236374 = Value((i_99968 + 2.0)); const Value t236375 = element(t236373, t236374); const double t236376 = (num(t236375) * dr_99974); put(t236373, t236374, Value(t236376)); t236376; });
(void)({ double t236379 = (i_99968 + 3.0); ({ const double t236378 = ({ double t236377 = (num(element(B14_99960, (i_99968 + 3.0))) * dr_99974); (t236377 - (G.G14_4559 * num(dt_99957))); }); put(B14_99960, Value(t236379), Value(t236378)); t236378; }); });
(void)({ const Value t236380 = B14_99960; const Value t236381 = Value(i_99968); const Value t236382 = element(t236380, t236381); const Value t236383 = add(t236382, Value((num(element(B14_99960, (i_99968 + 2.0))) * num(dt_99957)))); put(t236380, t236381, t236383); t236383; });
if (truthy(({ const Value t236387 = ({ const Value t236386 = get(self, NM(1082), SITE(147558)); !truthy(t236386) ? t236386 : Value(({ Value t236385 = element(B14_99960, i_99968); less(t236385, Value((num(({ const Value t236384 = get(self, NM(3448), SITE(147559)); !t236384.none() ? t236384 : Value((num(get(get(self, NM(3449), SITE(147560)), NM(394), SITE(147561))) - 1.2)); })) - 0.1)), 0); })); }); !truthy(t236387) ? t236387 : Value(less(element(B14_99960, (i_99968 + 2.0)), Value(0.0), 0)); }))) {
(void)({ const Value t236388 = B14_99960; const Value t236389 = Value((i_99968 + 2.0)); const Value t236390 = element(t236388, t236389); const double t236391 = (num(t236390) * (-0.25)); put(t236388, t236389, Value(t236391)); t236391; });
}
(void)({ const Value t236392 = B14_99960; const Value t236393 = Value((i_99968 + 1.0)); const Value t236394 = element(t236392, t236393); const Value t236395 = add(t236394, Value((num(element(B14_99960, (i_99968 + 3.0))) * num(dt_99957)))); put(t236392, t236393, t236395); t236395; });
(void)({ const Value t236396 = B14_99960; const Value t236397 = Value((i_99968 + 4.0)); const Value t236398 = element(t236396, t236397); const Value t236399 = add(t236398, Value((num(element(B14_99960, (i_99968 + 5.0))) * num(dt_99957)))); put(t236396, t236397, t236399); t236399; });
Value low9_99975 = (round14_99971 ? element(B14_99960, (i_99968 + 6.0)) : Value(Jmax(0.015, ({ double t236401 = (({ double t236400 = std::fabs(std::sin(num(element(B14_99960, (i_99968 + 4.0))))); (t236400 * num(element(B14_99960, (i_99968 + 6.0)))); }) * 0.5); (t236401 + (num(element(B14_99960, (i_99968 + 7.0))) * 0.5)); }))));
if (less(element(B14_99960, (i_99968 + 1.0)), low9_99975, 3)) {
continue;
}
(void)({ const Value t236402 = low9_99975; put(B14_99960, Value((i_99968 + 1.0)), t236402); t236402; });
Value vy_99976 = element(B14_99960, (i_99968 + 3.0));
if (less(vy_99976, Value((-0.35)), 0)) {
{
(void)({ double t236405 = (i_99968 + 3.0); ({ const double t236404 = ({ double t236403 = (-num(vy_99976)); (t236403 * num(element(G.BOUNCE_4572, ty_99969))); }); put(B14_99960, Value(t236405), Value(t236404)); t236404; }); });
(void)({ const Value t236406 = B14_99960; const Value t236407 = Value((i_99968 + 2.0)); const Value t236408 = element(t236406, t236407); const double t236409 = (num(t236408) * (1.0 - (num(element(G.GRIP_4573, ty_99969)) * 0.4))); put(t236406, t236407, Value(t236409)); t236409; });
(void)({ double t236413 = (i_99968 + 5.0); ({ const double t236412 = (round14_99971 ? ({ double t236410 = (-num(element(B14_99960, (i_99968 + 2.0)))); (t236410 / num(element(B14_99960, (i_99968 + 6.0)))); }) : ({ double t236411 = (num(element(B14_99960, (i_99968 + 5.0))) * 0.6); (t236411 + (num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 2.0)); })); put(B14_99960, Value(t236413), Value(t236412)); t236412; }); });
continue;
}
}
(void)({ const double t236414 = 0.0; put(B14_99960, Value((i_99968 + 3.0)), Value(t236414)); t236414; });
double f3_99977 = (({ double t236416 = ({ Value t236415 = element(G.GRIP_4573, ty_99969); (num(t236415) * G.G14_4559); }); (t236416 * (cap5_99970 ? 0.35 : (equal(ty_99969, get(G.BIT_4571, NM(979), SITE(147562))) ? 0.4 : 1.0))); }) * num(dt_99957));
(void)({ double t236419 = (i_99968 + 2.0); ({ const double t236418 = ((std::fabs(num(element(B14_99960, (i_99968 + 2.0)))) <= f3_99977) ? 0.0 : ({ Value t236417 = element(B14_99960, (i_99968 + 2.0)); (num(t236417) - (Jsign(num(element(B14_99960, (i_99968 + 2.0)))) * f3_99977)); })); put(B14_99960, Value(t236419), Value(t236418)); t236418; }); });
if (round14_99971) {
(void)({ double t236422 = (i_99968 + 5.0); ({ const double t236421 = ({ double t236420 = (-num(element(B14_99960, (i_99968 + 2.0)))); (t236420 / num(element(B14_99960, (i_99968 + 6.0)))); }); put(B14_99960, Value(t236422), Value(t236421)); t236421; }); });
} else {
{
double flat12_99980 = (Jround((num(element(B14_99960, (i_99968 + 4.0))) / M_PI)) * M_PI);
(void)({ const Value t236423 = B14_99960; const Value t236424 = Value((i_99968 + 4.0)); const Value t236425 = element(t236423, t236424); const Value t236426 = add(t236425, Value(({ double t236427 = (flat12_99980 - num(element(B14_99960, (i_99968 + 4.0)))); (t236427 * Jmin(1.0, (num(dt_99957) * 14.0))); }))); put(t236423, t236424, t236426); t236426; });
(void)({ const Value t236428 = B14_99960; const Value t236429 = Value((i_99968 + 5.0)); const Value t236430 = element(t236428, t236429); const double t236431 = (num(t236430) * std::exp(((-num(dt_99957)) * 12.0))); put(t236428, t236429, Value(t236431)); t236431; });
}
}
if (cap5_99970) {
{
if (((!truthy(get(self, NM(2195), SITE(147563))) || less(get(get(self, NM(2195), SITE(147564)), NM(174), SITE(147565)), Value(0.9), 1)) && (std::fabs(num(element(B14_99960, (i_99968 + 2.0)))) < 0.45))) {
{
(void)({ const double t236432 = 2.0; put(B14_99960, Value((i_99968 + 9.0)), Value(t236432)); t236432; });
(void)({ const double t236433 = 0.0; put(B14_99960, Value((i_99968 + 10.0)), Value(t236433)); t236433; });
(void)({ const double t236434 = 0.0; put(B14_99960, Value((i_99968 + 4.0)), Value(t236434)); t236434; });
}
}
}
} else {
if ((equal(element(B14_99960, (i_99968 + 2.0)), Value(0.0)) && (std::fabs(num(element(B14_99960, (i_99968 + 5.0)))) < 0.2))) {
{
(void)({ const double t236435 = 3.0; put(B14_99960, Value((i_99968 + 9.0)), Value(t236435)); t236435; });
if (!round14_99971) {
{
(void)({ double t236437 = (i_99968 + 4.0); ({ const double t236436 = (Jround((num(element(B14_99960, (i_99968 + 4.0))) / M_PI)) * M_PI); put(B14_99960, Value(t236437), Value(t236436)); t236436; }); });
(void)({ double t236439 = (i_99968 + 1.0); ({ const double t236438 = (num(element(B14_99960, (i_99968 + 7.0))) * 0.5); put(B14_99960, Value(t236439), Value(t236438)); t236438; }); });
}
}
}
}
}
}
}
} }
return undefined;
}
// once 141250
Value w16954(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100450 = c[0]; Value side8_100451 = c[1]; Value j_100452 = c[2]; Value p_100453 = c[3]; Value o_100454 = c[4]; Value z_100455 = c[5]; 
if (!truthy(q2_100450)) {
return ({ const Value t237581 = self; ({ const Value t237582[] = {p_100453, side8_100451, o_100454, z_100455}; invoke(t237581, NM(989), SITE(148507), t237582, uint32_t(4)); }); });
}
if (truthy(({ const Value t237583 = get(q2_100450, NM(319), SITE(148508)); !truthy(t237583) ? t237583 : Value(less(j_100452, get(q2_100450, NM(57), SITE(148509)), 3)); }))) {
return ({ const Value t237584 = self; ({ const Value t237585[] = {q2_100450, side8_100451, j_100452}; invoke(t237584, NM(3478), SITE(148510), t237585, uint32_t(3)); }); });
}
double n3_100456 = (less(side8_100451, Value(0.0), 0) ? 0.0 : 1.0);
if (equal(element(element(get(q2_100450, NM(549), SITE(148511)), n3_100456), j_100452), o_100454)) {
return element(element(get(q2_100450, NM(186), SITE(148512)), n3_100456), j_100452);
}
Value h4_100457 = ({ const Value t237586 = self; ({ const Value t237587[] = {p_100453, side8_100451, o_100454, z_100455}; invoke(t237586, NM(989), SITE(148513), t237587, uint32_t(4)); }); });
(void)({ const Value t237588 = o_100454; put(element(get(q2_100450, NM(549), SITE(148514)), n3_100456), j_100452, t237588); t237588; });
return ({ const Value t237589 = h4_100457; put(element(get(q2_100450, NM(186), SITE(148515)), n3_100456), j_100452, t237589); t237589; });
}
// inTun 141518
Value f16992(Value s2_100756, Value tun_100731) { 
return ({ const Value t238476 = tun_100731; ({ const Value t238477[] = {Value(function(w16993, "", 1, {s2_100756}, 2))}; invoke(t238476, NM(208), SITE(149250), t238477, uint32_t(1)); }); });
}
// function 141630
Value w17011(const Call& c) { (void)c;   const Value X2_100846 = c.fn->held_()[0];  Value t_100849 = c[0]; 
return Value((less(X2_100846, add(get(t_100849, NM(103), SITE(149418)), Value(40.0)), 1) && less(X2_100846, Value((num(get(t_100849, NM(101), SITE(149419))) - 40.0)), 0)));
}
// m3 142039
Value f17093(Value q2_101176, Value e_101174) { Globals& G = *now_; 
return add(add(Value((((-({ double t239194 = ({ double t239193 = G.LANE_288; (t239193 * num(get(get(q2_101176, NM(806), SITE(149881)), NM(126), SITE(149882)))); }); (t239194 + (num(get(get(q2_101176, NM(806), SITE(149883)), NM(1422), SITE(149884))) / 2.0)); })) + 1.85) - 0.0)), e_101174), Value(0.0));
}
// function 142151
Value w17114(const Call& c) { (void)c;     Value i_101296 = c[0]; 
return Value(equal(get(i_101296, NM(83), SITE(150034)), TX(495)));
}
// e 142227
Value f17131(Value p_101380, Value side8_101292) { 
return (less(side8_101292, Value(0.0), 0) ? get(p_101380, NM(1784), SITE(150089)) : get(p_101380, NM(1788), SITE(150090)));
}
// W9 142888
Value w17214(const Call& c) { Globals& G = *now_; (void)c;     Value X_101996 = c[0]; Value o_101997 = c[1]; 
return listed({({ const Value t240757[] = {X_101996}; call(G.toFro3_4719, undefined, t240757, uint32_t(1)); }), o_101997});
}
// constructor 143307
Value w17260(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ask2_102323 = c[0]; 
(void)({ const Value t241425 = ask2_102323; set(self, NM(774), t241425, SITE(152286)); t241425; });
(void)({ const Value t241426 = listed({null, null}); set(self, NM(152), t241426, SITE(152287)); t241426; });
(void)({ const double t241427 = 1.0; set(self, NM(174), Value(t241427), SITE(152288)); t241427; });
(void)({ const double t241428 = 0.0; set(self, NM(1236), Value(t241428), SITE(152289)); t241428; });
(void)({ const double t241429 = 0.0; set(self, NM(126), Value(t241429), SITE(152290)); t241429; });
(void)({ const double t241430 = 14.0; set(self, NM(159), Value(t241430), SITE(152291)); t241430; });
(void)({ const bool t241431 = true; set(self, NM(1390), Value(t241431), SITE(152292)); t241431; });
return self;
}
// l 143667
Value w17296(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102488 = c[0]; Value t241987 = c[1]; if (t241987.undef()) t241987 = Value(0.5); Value w_102489 = t241987; Value t241988 = c[2]; if (t241988.undef()) t241988 = TX(123); Value col_102490 = t241988; Value t241989 = c[3]; if (t241989.undef()) t241989 = Value(0.8); Value a2_102491 = t241989; 
if (truthy(({ const Value t241991 = ({ const Value t241990 = get(self, NM(1264), SITE(152848)); !truthy(t241990) ? t241990 : get(self, NM(284), SITE(152849)); }); !truthy(t241991) ? t241991 : element(G.FOLD_4742, col_102490); }))) {
{
Value c2_102492 = get(self, NM(186), SITE(152850));
(void)({ const Value t241992 = c2_102492; invoke(t241992, NM(35), SITE(152851), nullptr, uint32_t(0)); });
(void)({ const Value t241993 = c2_102492; ({ const Value t241994[] = {get(self, NM(284), SITE(152852))}; invoke(t241993, NM(121), SITE(152853), t241994, uint32_t(1)); }); });
(void)({ const Value t241995 = self; ({ const Value t241996[] = {element(({ const Value t241997[] = {d_102488}; call(G.path3_4737, undefined, t241997, uint32_t(1)); }), 0.0), w_102489, col_102490, a2_102491}; invoke(t241995, NM(49), SITE(152854), t241996, uint32_t(4)); }); });
(void)({ const Value t241998 = c2_102492; invoke(t241998, NM(40), SITE(152855), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t241999 = self; ({ const Value t242000[] = {element(({ const Value t242001[] = {d_102488}; call(G.path3_4737, undefined, t242001, uint32_t(1)); }), 0.0), w_102489, col_102490, a2_102491}; invoke(t241999, NM(49), SITE(152856), t242000, uint32_t(4)); }); });
}
return undefined;
}
// e 143790
Value f17318(Value a2_102590, Value q2_102591, Value x_102583, Value y_102584) { 
return glue({TX(89), Value((num(x_102583) - num(a2_102590))), TX(1), y_102584, TX(6931), a2_102590, TX(1), q2_102591, TX(2757), Value((2.0 * num(a2_102590))), TX(6932), a2_102590, TX(1), q2_102591, TX(2757), Value(((-2.0) * num(a2_102590))), TX(6905)});
}
// function 145148
Value w17366(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_102738 = c.fn->held_()[0]; Box* u_102742 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value w_102747 = c.fn->held_()[2];  Value __102750 = c[0]; Value j_102751 = c[1]; 
double a2_102752 = ({ double t242449 = (num(j_102751) / num(n3_102738)); (t242449 * G.TAU60_4756); });
return ({ const Value t242450[] = {({ const Value t242451 = u_102742->v; ({ const Value t242452[] = {Value(function(w17367, "", 1, {Value(a2_102752)}, 2))}; invoke(t242451, NM(16), SITE(153144), t242452, uint32_t(1)); }); }), w_102747, Value(std::sin(a2_102752))}; call(G.add10_4757, undefined, t242450, uint32_t(3)); });
}
// function 145158
Value w17368(const Call& c) { (void)c;   const Value s2_102761 = c.fn->held_()[0];  Value v_102763 = c[0]; 
return Value((num(v_102763) * num(s2_102761)));
}
// function 145251
Value w17393(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_102884 = c.fn->held_()[0]; const Value tail4_102885 = c.fn->held_()[1];  Value t_102886 = c[0]; 
return ({ const Value t242590 = G.SHAPES3_4766; const Value t242591 = element(t242590, element(element(G.OUT2_2492, place9_102884), 0.0)); ({ const Value t242592[] = {({ const Value t242593[] = {t_102886}; construct(G.Shape_4763, t242593, uint32_t(1)); }), t_102886, tail4_102885}; call(t242591, t242590, t242592, uint32_t(3)); }); });
}
// hex9 145311
Value w17394(const Call& c) { (void)c;     Value s2_102887 = c[0]; 
Value q2_102888 = ({ const Value t242594 = regex(TX(13934), "i"); ({ const Value t242595[] = {({ const Value t242596 = s2_102887; truthy(t242596) ? t242596 : TX(2); })}; invoke(t242594, NM(553), SITE(153191), t242595, uint32_t(1)); }); });
return (truthy(q2_102888) ? ({ const Value t242597 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t242598[] = {Value(function(w17395, "", 1, {q2_102888}, 2))}; invoke(t242597, NM(16), SITE(153192), t242598, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// function 145313
Value w17395(const Call& c) { (void)c;   const Value q2_102888 = c.fn->held_()[0];  Value i_102889 = c[0]; 
return ({ const Value t242599[] = {({ const Value t242600 = element(q2_102888, 1.0); ({ const Value t242601[] = {i_102889, add(i_102889, Value(2.0))}; invoke(t242600, NM(74), SITE(153194), t242601, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(153193)), undefined, t242599, uint32_t(2)); });
}
// constructor 145354
Value w17402(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value say6_102898 = c[0]; 
(void)({ const Value t242641 = say6_102898; set(self, NM(1173), t242641, SITE(153231)); t242641; });
(void)({ const Value t242642 = null; set(self, NM(127), t242642, SITE(153232)); t242642; });
(void)({ const Value t242643 = Value(array()); set(self, NM(3555), t242643, SITE(153233)); t242643; });
return self;
}
// moves 146425
Value w17529(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_103449 = c[0]; Value s2_103450 = c[1]; Value time_103451 = c[2]; 
Value w_103452 = get(self, NM(4), SITE(154577)); Value t_103453 = get(self, NM(174), SITE(154578)); Value halls_103454 = (truthy(t_103453) ? get(t_103453, NM(102), SITE(154579)) : Value(array())); Value M7_103455 = ({ const Value t244057 = self; Value t244056 = get(t244057, NM(3579), SITE(154580)); if (!truthy(t244056)) { t244056 = construct(G.Movers_4815, nullptr, uint32_t(0)); set(t244057, NM(3579), t244056, SITE(154581)); } t244056; }); Value n3_103456 = ({ const Value t244058 = M7_103455; ({ const Value t244059[] = {get(self, NM(1502), SITE(154582)), w_103452, halls_103454, ({ const Value t244060[] = {w_103452, Value((num(s2_103450) - 100.0)), add(s2_103450, Value(2400.0))}; call(G.domesNear_3617, undefined, t244060, uint32_t(3)); }), s2_103450, time_103451, (truthy(({ const Value t244069 = t_103453; !truthy(t244069) ? t244069 : ({ const Value t244068[] = {w_103452, s2_103450}; call(G.underAt_3606, undefined, t244068, uint32_t(2)); }); })) ? ({ const Value t244061[] = {Value(Jmod((Jmod(num(get(st6_103449, NM(174), SITE(154583))), 24.0) + 24.0), 24.0))}; call(G.lampDay_3682, undefined, t244061, uint32_t(1)); }) : ({ const Value t244062[] = {Value(((num(({ const Value t244067 = ({ Value t244064; t244064 = ({ const Value t244066 = ({ const Value t244065 = get(get(self, NM(522), SITE(154584)), NM(3577), SITE(154585)); if (t244065.none()) goto L244063; get(t244065, NM(3578), SITE(154586)); }); if (t244066.none()) goto L244063; element(t244066, 1.0); }); L244063: t244064; }); !t244067.none() ? t244067 : Value(1.0); })) * 1.2) - 0.1))}; call(G.clamp4_264, undefined, t244062, uint32_t(1)); }))}; invoke(t244058, NM(451), SITE(154587), t244059, uint32_t(7)); }); }); Value gl_103457 = get(self, NM(522), SITE(154588));
if (truthy(n3_103456)) {
{
(void)({ const Value t244070 = gl_103457; ({ const Value t244071[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t244070, NM(76), SITE(154589), t244071, uint32_t(2)); }); });
(void)({ const Value t244072 = gl_103457; ({ const Value t244073[] = {TX(2687), Value(1.0)}; invoke(t244072, NM(76), SITE(154590), t244073, uint32_t(2)); }); });
(void)({ const Value t244074 = gl_103457; ({ const Value t244075[] = {TX(1968), get(get(M7_103455, NM(207), SITE(154591)), NM(116), SITE(154592)), Value((num(n3_103456) * 7.0))}; invoke(t244074, NM(1015), SITE(154593), t244075, uint32_t(3)); }); });
}
}
return undefined;
}
// step 146739
Value w17549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103632 = c[0]; Value K2_103633 = c[1]; Value st6_103634 = c[2]; 
(void)({ const Value t244539 = get(get(A3_103632, NM(1186), SITE(154915)), NM(271), SITE(154916)); set(self, NM(1891), t244539, SITE(154917)); t244539; });
Value w_103635 = get(A3_103632, NM(4), SITE(154918)); Value land2_103636 = get(K2_103633, NM(104), SITE(154919)); Value L5_103637 = get(K2_103633, NM(207), SITE(154920)); Value here3_103638 = get(K2_103633, NM(501), SITE(154921)); Value s2_103639 = get(st6_103634, NM(103), SITE(154922)); Value off3_103640 = ({ const Value t244540 = get(st6_103634, NM(442), SITE(154923)); truthy(t244540) ? t244540 : Value(0.0); }); Value v_103641 = ({ const Value t244541[] = {({ const Value t244542 = get(st6_103634, NM(296), SITE(154924)); truthy(t244542) ? t244542 : Value(0.0); })}; call(G.abs11_4826, undefined, t244541, uint32_t(1)); }); Value i_103642 = ({ Value t244544; t244544 = ({ const Value t244545 = get(st6_103634, NM(710), SITE(154925)); if (t244545.none()) goto L244543; get(t244545, NM(779), SITE(154926)); }); L244543: t244544; }); Value at19_103643 = (truthy(({ const Value t244547 = i_103642; !truthy(t244547) ? t244547 : Value(less(({ const Value t244546[] = {Value((num(get(i_103642, NM(103), SITE(154927))) - num(s2_103639)))}; call(G.abs11_4826, undefined, t244546, uint32_t(1)); }), Value(300.0), 0)); })) ? i_103642 : null); Value stand9_103644 = ({ const bool t244549 = (!!truthy(at19_103643) && less(v_103641, Value(0.3), 0)); !t244549 ? Value(t244549) : ({ const Value t244548[] = {Value((num(s2_103639) - num(get(at19_103643, NM(103), SITE(154928))))), off3_103640}; call(G.inYard_2004, undefined, t244548, uint32_t(2)); }); }); Value len3_103645 = ({ const Value t244550 = get(st6_103634, NM(85), SITE(154929)); truthy(t244550) ? t244550 : Value(4.5); }); bool rest5_103646 = equal(({ Value t244552; t244552 = ({ const Value t244553 = at19_103643; if (t244553.none()) goto L244551; get(t244553, NM(83), SITE(154930)); }); L244551: t244552; }), TX(55));
if (!truthy(get(land2_103636, NM(1083), SITE(154931)))) {
return undefined;
}
bool air_103647 = (!!truthy(at19_103643) && !!truthy(({ Value t244555; t244555 = ({ const Value t244556 = get(w_103635, NM(104), SITE(154932)); const Value t244557 = get(t244556, NM(634), SITE(154933)); if (t244557.none()) goto L244554; ({ const Value t244558[] = {w_103635, get(at19_103643, NM(103), SITE(154934))}; call(t244557, t244556, t244558, uint32_t(2)); }); }); L244554: t244555; })));
if (truthy(({ const Value t244563 = at19_103643; !truthy(t244563) ? t244563 : Value(({ Value t244562 = ({ Value t244560; t244560 = ({ const Value t244561 = get(self, NM(1044), SITE(154935)); if (t244561.none()) goto L244559; get(t244561, NM(103), SITE(154936)); }); L244559: t244560; }); !equal(t244562, get(at19_103643, NM(103), SITE(154937))); })); }))) {
(void)({ const Value t244567 = made(SHAPE(2391), {get(at19_103643, NM(103), SITE(154938)), (rest5_103646 ? TX(55) : TX(54)), get(at19_103643, NM(492), SITE(154939)), (rest5_103646 ? get(G.WC_2107, NM(1073), SITE(154940)) : ({ const Value t244564[] = {w_103635, at19_103643}; call(G.doorOf_2094, undefined, t244564, uint32_t(2)); })), (rest5_103646 ? null : ({ const Value t244565[] = {w_103635, at19_103643}; call(G.roomOf_2088, undefined, t244565, uint32_t(2)); })), ({ const Value t244566[] = {get(get(w_103635, NM(104), SITE(154941)), NM(80), SITE(154942)), at19_103643, Value(true)}; call(G.roofTop_2093, undefined, t244566, uint32_t(3)); })}); set(self, NM(1044), t244567, SITE(154943)); t244567; });
}
(void)({ const Value t244568 = get(land2_103636, NM(1083), SITE(154944)); ({ const Value t244569[] = {made(SHAPE(447), {({ 0.0; undefined; }), Value(0.0), ({ const Value t244570 = get(st6_103634, NM(502), SITE(154945)); truthy(t244570) ? t244570 : Value(0.0); }), ({ const Value t244571 = get(st6_103634, NM(296), SITE(154946)); truthy(t244571) ? t244571 : Value(0.0); }), stand9_103644, listed({Value((-30.0)), Value(30.0)}), ({ const Value t244572 = at19_103643; !truthy(t244572) ? t244572 : get(self, NM(1044), SITE(154947)); }), (truthy(({ const Value t244575 = at19_103643; !truthy(t244575) ? t244575 : ({ const bool t244574 = less(off3_103640, Value(8.0), 1); t244574 ? Value(t244574) : ({ const Value t244573[] = {Value((num(s2_103639) - num(get(at19_103643, NM(103), SITE(154949))))), off3_103640}; call(G.inYard_2004, undefined, t244573, uint32_t(2)); }); }); })) ? made(SHAPE(449), {Value((num(s2_103639) - num(get(at19_103643, NM(103), SITE(154948))))), Value((30.0 - num(off3_103640))), len3_103645}) : null), made(SHAPE(450), {get(get(w_103635, NM(104), SITE(154950)), NM(80), SITE(154951)), Value(air_103647), (air_103647 ? Value(21.0) : get(here3_103638, NM(490), SITE(154952))), (less(get(here3_103638, NM(561), SITE(154954)), Value(0.1), 1) ? Value(0.0) : get(here3_103638, NM(489), SITE(154953))), Value((less(get(here3_103638, NM(561), SITE(154955)), Value(0.15), 1) ? 1.0 : 0.0)), get(K2_103633, NM(613), SITE(154956)), get(L5_103637, NM(65), SITE(154957)), Value(Jmod(num(({ const Value t244576 = get(st6_103634, NM(174), SITE(154958)); !t244576.none() ? t244576 : Value(13.0); })), 24.0)), ({ const Value t244581 = ({ const Value t244580 = ({ Value t244578; t244578 = ({ const Value t244579 = get(here3_103638, NM(578), SITE(154959)); if (t244579.none()) goto L244577; get(t244579, NM(1110), SITE(154960)); }); L244577: t244578; }); !t244580.none() ? t244580 : get(here3_103638, NM(578), SITE(154961)); }); !t244581.none() ? t244581 : Value(3.0); }), ({ const Value t244582 = get(here3_103638, NM(1262), SITE(154962)); truthy(t244582) ? t244582 : Value(0.0); }), get(K2_103633, NM(614), SITE(154963)), ({ const Value t244583 = get(st6_103634, NM(1153), SITE(154964)); truthy(t244583) ? t244583 : Value(0.0); }), Value(!!truthy(get(st6_103634, NM(1012), SITE(154965)))), get(L5_103637, NM(575), SITE(154966))})})}; invoke(t244568, NM(681), SITE(154967), t244569, uint32_t(1)); }); });
(void)({ const Value t244584 = at19_103643; set(self, NM(81), t244584, SITE(154968)); t244584; });
(void)({ const Value t244585 = stand9_103644; set(self, NM(501), t244585, SITE(154969)); t244585; });
return undefined;
}
// tall 148120
Value w17637(const Call& c) { Globals& G = *now_; (void)c;     Value o_104220 = c[0]; 
return (truthy(get(o_104220, NM(1510), SITE(156386))) ? ({ const Value t246113 = ({ Value t246110; t246110 = ({ const Value t246112 = ({ Value t246111 = G.ART2_708; element(t246111, get(o_104220, NM(152), SITE(156376))); }); if (t246112.none()) goto L246109; get(t246112, NM(42), SITE(156377)); }); L246109: t246110; }); truthy(t246113) ? t246113 : Value(1.3); }) : Value((truthy(({ const Value t246119 = regex(TX(13994), ""); ({ const Value t246120[] = {get(o_104220, NM(152), SITE(156384))}; invoke(t246119, NM(72), SITE(156385), t246120, uint32_t(1)); }); })) ? 1.6 : (truthy(({ const Value t246118 = get(o_104220, NM(834), SITE(156382)); !truthy(t246118) ? t246118 : Value(less(get(o_104220, NM(85), SITE(156383)), Value(5.6), 1)); })) ? 3.3 : (truthy(({ const Value t246116 = regex(TX(13993), ""); ({ const Value t246117[] = {get(o_104220, NM(152), SITE(156380))}; invoke(t246116, NM(72), SITE(156381), t246117, uint32_t(1)); }); })) ? 2.3 : (truthy(({ const Value t246114 = regex(TX(13992), ""); ({ const Value t246115[] = {get(o_104220, NM(152), SITE(156378))}; invoke(t246114, NM(72), SITE(156379), t246115, uint32_t(1)); }); })) ? 1.8 : 1.45))))));
}
// wall6 148258
Value f17649(Value h4_104281, double lo_104282, Value hi_104283, double u0_104284, double u1_104285, double near15_104274, Value X_104268, Value Y_104269, Value x_104266, Value F6_104270, Value R6_104267) { Globals& G = *now_; if (missing(u0_104284)) u0_104284 = 0.0; if (missing(u1_104285)) u1_104285 = 1.0; 
double d1_104286 = f17647(element(h4_104281, 0.0), R6_104267); double d0_104287 = Jmax(near15_104274, f17647(element(h4_104281, 1.0), R6_104267));
if ((d1_104286 <= (d0_104287 + 0.2))) {
return undefined;
}
Value p_104288 = ({ const Value t246296[] = {Value(d0_104287), Value(d1_104286), Value(u0_104284)}; call(G.mix3_265, undefined, t246296, uint32_t(3)); }); Value q2_104289 = ({ const Value t246297[] = {Value(d0_104287), Value(d1_104286), Value(u1_104285)}; call(G.mix3_265, undefined, t246297, uint32_t(3)); }); Value Z7_104290 = ({ Value t246298 = f17648(element(h4_104281, 2.0), R6_104267); add(t246298, Value((num(element(h4_104281, 2.0)) * 6.4))); }); Value x02_104291 = ({ const Value t246299[] = {Z7_104290, p_104288}; call(X_104268, undefined, t246299, uint32_t(2)); }); Value x12_104292 = ({ const Value t246300[] = {Z7_104290, q2_104289}; call(X_104268, undefined, t246300, uint32_t(2)); }); Value y02_104293 = ({ const Value t246301[] = {p_104288}; call(Y_104269, undefined, t246301, uint32_t(1)); }); Value y12_104294 = ({ const Value t246302[] = {q2_104289}; call(Y_104269, undefined, t246302, uint32_t(1)); });
(void)({ const Value t246303 = x_104266; ({ const Value t246304[] = {x02_104291, add(y02_104293, Value(((lo_104282 * num(F6_104270)) / num(p_104288))))}; invoke(t246303, NM(326), SITE(156501), t246304, uint32_t(2)); }); });
(void)({ const Value t246305 = x_104266; ({ const Value t246306[] = {x12_104292, add(y12_104294, Value(((lo_104282 * num(F6_104270)) / num(q2_104289))))}; invoke(t246305, NM(276), SITE(156502), t246306, uint32_t(2)); }); });
(void)({ const Value t246307 = x_104266; ({ const Value t246308[] = {x12_104292, add(y12_104294, Value(((num(hi_104283) * num(F6_104270)) / num(q2_104289))))}; invoke(t246307, NM(276), SITE(156503), t246308, uint32_t(2)); }); });
(void)({ const Value t246309 = x_104266; ({ const Value t246310[] = {x02_104291, add(y02_104293, Value(((num(hi_104283) * num(F6_104270)) / num(p_104288))))}; invoke(t246309, NM(276), SITE(156504), t246310, uint32_t(2)); }); });
(void)({ const Value t246311 = x_104266; invoke(t246311, NM(277), SITE(156505), nullptr, uint32_t(0)); });
return undefined;
}
// draw 148811
Value w17690(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_104476 = c[0]; Value box11_104477 = c[1]; Value st6_104478 = c[2]; 
const Value t246691 = box11_104477; needObject(t246691); Value w_104479 = get(t246691, NM(4), SITE(156787)); Value h0_104480 = get(box11_104477, NM(140), SITE(156788)); Value h4_104481 = add(h0_104480, ({ const Value t246692 = get(box11_104477, NM(394), SITE(156789)); truthy(t246692) ? t246692 : Value(0.0); })); Value s2_104482 = get(st6_104478, NM(103), SITE(156790)); Value gl_104483 = get(self, NM(522), SITE(156791)); Value g_104484 = get(gl_104483, NM(127), SITE(156792)); Value T6_104485 = get(self, NM(1556), SITE(156793)); Value W9_104486 = get(self, NM(4), SITE(156794)); Value time_104487 = ({ const Value t246693 = get(st6_104478, NM(502), SITE(156795)); truthy(t246693) ? t246693 : Value(0.0); }); Value dt_104488 = ({ const Value t246694[] = {Value((num(time_104487) - num(get(self, NM(1286), SITE(156796))))), Value(0.0), Value(0.1)}; call(G.clamp4_264, undefined, t246694, uint32_t(3)); });
(void)({ const Value t246695 = time_104487; set(self, NM(1286), t246695, SITE(156797)); t246695; });
if (truthy(({ const Value t246696 = gl_104483; invoke(t246696, NM(441), SITE(156798), nullptr, uint32_t(0)); }))) {
return null;
}
bool jumped_104489 = (std::fabs((num(s2_104482) - num(({ const Value t246697 = get(self, NM(1305), SITE(156799)); !t246697.none() ? t246697 : Value(1000000000000.0); })))) > 400.0);
(void)({ const Value t246698 = s2_104482; set(self, NM(1305), t246698, SITE(156800)); t246698; });
if (less(time_104487, Value((num(({ const Value t246699 = get(self, NM(446), SITE(156801)); !t246699.none() ? t246699 : Value(0.0); })) - 1.0)), 0)) {
for (Walk t246700(({ const Value t246701[] = {self}; call(G.sc0_4947, undefined, t246701, uint32_t(1)); })); t246700.next();) { Value q2_104554 = t246700.now();
{
(void)({ const double t246702 = (-9.0); set(q2_104554, NM(1316), Value(t246702), SITE(156802)); t246702; });
if (truthy(get(q2_104554, NM(1135), SITE(156803)))) {
(void)({ const double t246703 = (-9.0); set(q2_104554, NM(1135), Value(t246703), SITE(156804)); t246703; });
}
}
}
}
(void)({ const Value t246704 = time_104487; set(self, NM(446), t246704, SITE(156805)); t246704; });
if (truthy(({ const Value t246708 = ({ const Value t246707 = ({ const Value t246705 = T6_104485; ({ const Value t246706[] = {s2_104482}; invoke(t246705, NM(450), SITE(156806), t246706, uint32_t(1)); }); }); truthy(t246707) ? t246707 : Value(jumped_104489); }); truthy(t246708) ? t246708 : Value(!truthy(get(get(self, NM(173), SITE(156807)), NM(1973), SITE(156808)))); }))) {
{
({ const Value t246709 = get(self, NM(173), SITE(156809)); const Value t246711 = get(t246709, NM(1973), SITE(156810)); const double t246712 = (num(t246711) + 1.0); set(t246709, NM(1973), Value(t246712), SITE(156811)); t246712; });
(void)({ const Value t246713 = get(self, NM(173), SITE(156812)); invoke(t246713, NM(530), SITE(156813), nullptr, uint32_t(0)); });
(void)({ const Value t246714 = listed({get(get(self, NM(173), SITE(156814)), NM(1973), SITE(156815)), get(T6_104485, NM(486), SITE(156816))}); set(self, NM(2343), t246714, SITE(156817)); t246714; });
(void)({ const Value t246715 = get(self, NM(602), SITE(156818)); invoke(t246715, NM(2649), SITE(156819), nullptr, uint32_t(0)); });
(void)({ const Value t246716 = null; set(self, NM(847), t246716, SITE(156820)); t246716; });
}
}
bool cock_104490 = equal(get(st6_104478, NM(287), SITE(156821)), TX(13995)); bool hood_104491 = equal(get(st6_104478, NM(287), SITE(156822)), TX(2591)); bool in__104492 = (cock_104490 || hood_104491);
if (truthy(({ const Value t246717 = get(st6_104478, NM(1015), SITE(156823)); !truthy(t246717) ? t246717 : Value(!truthy(get(st6_104478, NM(761), SITE(156824)))); }))) {
{
if ((!truthy(get(self, NM(1195), SITE(156825))) || jumped_104489)) {
(void)({ const Value t246718 = self; ({ const Value t246719[] = {({ Obj* t246720 = object(2); copyInto(t246720, st6_104478); t246720->put(NM(81), Value(0.5)); Value{t246720}; }), get(({ const Value t246721 = T6_104485; ({ const Value t246722[] = {s2_104482, Value(object())}; invoke(t246721, NM(81), SITE(156826), t246722, uint32_t(2)); }); }), NM(60), SITE(156827))}; invoke(t246718, NM(3630), SITE(156828), t246719, uint32_t(2)); }); });
}
(void)({ const Value t246723 = get(self, NM(1186), SITE(156829)); ({ const Value t246724[] = {self, get(self, NM(1195), SITE(156830)), st6_104478}; invoke(t246723, NM(681), SITE(156831), t246724, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(4), SITE(156832)), NM(482), SITE(156833)))) {
(void)({ const Value t246725 = get(self, NM(1525), SITE(156834)); ({ const Value t246726[] = {self, get(self, NM(1195), SITE(156835)), st6_104478}; invoke(t246725, NM(681), SITE(156836), t246726, uint32_t(3)); }); });
}
}
}
Box* hd_104493 = box(({ const bool t246730 = hood_104491; !t246730 ? Value(t246730) : ({ Value t246728; t246728 = get(({ const Value t246729 = get(get(self, NM(1186), SITE(156837)), NM(1062), SITE(156838)); if (t246729.none()) goto L246727; get(t246729, NM(124), SITE(156839)); }), NM(164), SITE(156840)); L246727: t246728; }); }));
if (truthy(({ Value t246732; t246732 = ({ const Value t246733 = hd_104493->v; if (t246733.none()) goto L246731; get(t246733, NM(688), SITE(156841)); }); L246731: t246732; }))) {
{
Value q2_104555 = ({ const Value t246734[] = {hd_104493->v, Value((({ double t246737 = (num(h4_104481) - (num(({ const Value t246735 = get(st6_104478, NM(3631), SITE(156842)); !t246735.none() ? t246735 : Value((less(w_104479, h0_104480, 1) ? 0.36 : 0.4)); })) * num(h0_104480))); (t246737 / (num(({ const Value t246736 = get(st6_104478, NM(116), SITE(156843)); !t246736.none() ? t246736 : Value((less(w_104479, h0_104480, 1) ? (num(h0_104480) * 0.86) : (num(w_104479) * 0.76))); })) * 0.85)); }) + 0.04))}; call(G.stand7_4754, undefined, t246734, uint32_t(2)); });
(void)(hd_104493->v = made(SHAPE(772), {element(q2_104555, 0.0), Value((num(element(q2_104555, 1.0)) - 0.34))}));
}
}
Value back6_104494 = (cock_104490 ? Value((-0.1)) : (hood_104491 ? (truthy(hd_104493->v) ? get(hd_104493->v, NM(493), SITE(156844)) : Value((-1.0))) : ({ double t246741 = ({ double t246739 = (6.4 + (truthy(get(T6_104485, NM(1746), SITE(156845))) ? 1.35 : 0.0)); (t246739 - (0.9 * num(({ const Value t246738 = get(st6_104478, NM(450), SITE(156846)); truthy(t246738) ? t246738 : Value(0.0); })))); }); add(Value(t246741), ({ const Value t246740 = get(st6_104478, NM(158), SITE(156847)); truthy(t246740) ? t246740 : Value(0.0); })); }))); Value side8_104495 = ({ Value t246749 = (truthy(get(st6_104478, NM(1015), SITE(156851))) ? get(get(self, NM(1186), SITE(156848)), NM(271), SITE(156849)) : ({ const Value t246742 = get(st6_104478, NM(271), SITE(156850)); truthy(t246742) ? t246742 : Value(0.0); })); add(t246749, (cock_104490 ? Value(({ Value t246744 = ({ const Value t246743 = get(st6_104478, NM(801), SITE(156852)); truthy(t246743) ? t246743 : Value(0.0); }); (num(t246744) * (truthy(get(self, NM(12), SITE(156853))) ? (-1.0) : 1.0)); })) : ({ const Value t246748 = ({ Value t246746; t246746 = ({ const Value t246747 = hd_104493->v; if (t246747.none()) goto L246745; get(t246747, NM(7), SITE(156854)); }); L246745: t246746; }); truthy(t246748) ? t246748 : Value(0.0); }))); }); Value me_104496 = ({ const Value t246750 = T6_104485; ({ const Value t246751[] = {s2_104482, Value(object())}; invoke(t246750, NM(81), SITE(156855), t246751, uint32_t(2)); }); }); Value at19_104497 = ({ const Value t246752 = T6_104485; ({ const Value t246753[] = {Value((num(s2_104482) - num(back6_104494))), Value(object())}; invoke(t246752, NM(81), SITE(156856), t246753, uint32_t(2)); }); }); Value ahead3_104498 = ({ const Value t246754 = T6_104485; ({ const Value t246755[] = {add(s2_104482, Value(28.0)), Value(object())}; invoke(t246754, NM(81), SITE(156857), t246755, uint32_t(2)); }); }); Value up6_104499 = (cock_104490 ? ({ const Value t246756 = get(st6_104478, NM(227), SITE(156858)); truthy(t246756) ? t246756 : Value(1.12); }) : (hood_104491 ? ({ const Value t246757 = get(st6_104478, NM(3632), SITE(156859)); truthy(t246757) ? t246757 : (truthy(hd_104493->v) ? add(get(hd_104493->v, NM(8), SITE(156860)), Value(0.34)) : Value(0.62)); }) : ({ double t246759 = (2.35 + (truthy(get(T6_104485, NM(1746), SITE(156861))) ? 0.5 : 0.0)); add(Value(t246759), ({ const Value t246758 = get(st6_104478, NM(882), SITE(156862)); truthy(t246758) ? t246758 : Value(0.0); })); }))); double gr_104500 = (({ Value t246764 = ({ const Value t246760 = W9_104486; ({ const Value t246761[] = {add(s2_104482, Value(40.0))}; invoke(t246760, NM(42), SITE(156863), t246761, uint32_t(1)); }); }); (num(t246764) - num(({ const Value t246762 = W9_104486; ({ const Value t246763[] = {Value((num(s2_104482) - 6.0))}; invoke(t246762, NM(42), SITE(156864), t246763, uint32_t(1)); }); }))); }) / 46.0); Value want_104501 = (truthy(get(T6_104485, NM(1746), SITE(156873))) ? ({ Value t246767 = get(me_104496, NM(60), SITE(156865)); add(t246767, ({ const Value t246765 = self; ({ const Value t246766[] = {me_104496, s2_104482, st6_104478, dt_104488, Value(jumped_104489), Value(in__104492), Value(cock_104490)}; invoke(t246765, NM(1138), SITE(156866), t246766, uint32_t(7)); }); })); }) : (in__104492 ? ({ Value t246768 = get(me_104496, NM(60), SITE(156867)); add(t246768, Value((truthy(get(st6_104478, NM(1015), SITE(156870))) ? (num(get(get(self, NM(1186), SITE(156868)), NM(639), SITE(156869))) * 0.5) : 0.0))); }) : ({ const Value t246769[] = {get(me_104496, NM(60), SITE(156871)), get(ahead3_104498, NM(60), SITE(156872)), Value(0.6)}; call(G.mix3_265, undefined, t246769, uint32_t(3)); })));
(void)({ const Value t246773 = (({ Value t246772 = get(st6_104478, NM(3633), SITE(156878)); !equal(t246772, ({ 0.0; undefined; })); }) ? get(st6_104478, NM(3633), SITE(156874)) : (equal(get(self, NM(847), SITE(156877)), null) ? want_104501 : ({ Value t246771 = get(self, NM(847), SITE(156875)); add(t246771, Value(({ double t246770 = (num(want_104501) - num(get(self, NM(847), SITE(156876)))); (t246770 * (1.0 - std::exp(((-num(dt_104488)) * (in__104492 ? 9.0 : 5.0))))); }))); }))); set(self, NM(847), t246773, SITE(156879)); t246773; });
(void)({ const Value t246777 = ((({ Value t246776 = get(self, NM(1228), SITE(156882)); equal(t246776, ({ 0.0; undefined; })); }) || jumped_104489) ? Value(gr_104500) : ({ Value t246775 = get(self, NM(1228), SITE(156880)); add(t246775, Value(({ double t246774 = (gr_104500 - num(get(self, NM(1228), SITE(156881)))); (t246774 * (1.0 - std::exp(((-num(dt_104488)) * 3.0)))); }))); })); set(self, NM(1228), t246777, SITE(156883)); t246777; });
Value yard3_104502 = (truthy(get(st6_104478, NM(1015), SITE(156885))) ? ({ const Value t246778 = get(st6_104478, NM(442), SITE(156884)); truthy(t246778) ? t246778 : Value(0.0); }) : Value(0.0)); Value off3_104503 = (in__104492 ? side8_104495 : Value(({ double t246779 = ((num(side8_104495) - num(yard3_104502)) * 0.82); (t246779 + (num(yard3_104502) * 1.05)); }))); Value eye5_104504 = ({ const Value t246788 = listed({({ Value t246780 = get(at19_104497, NM(7), SITE(156886)); add(t246780, Value((std::cos(num(get(at19_104497, NM(60), SITE(156887)))) * num(off3_104503)))); }), ({ Value t246786 = ({ Value t246784 = add(Value(({ Value t246782 = get(at19_104497, NM(8), SITE(156888)); Jmax(num(t246782), ({ Value t246781 = get(me_104496, NM(8), SITE(156889)); (num(t246781) - (gr_104500 * num(back6_104494))); })); })), up6_104499); add(t246784, ({ const Value t246783 = get(st6_104478, NM(514), SITE(156890)); truthy(t246783) ? t246783 : Value(0.0); })); }); add(t246786, (truthy(get(st6_104478, NM(1015), SITE(156899))) ? (in__104492 ? ({ Value t246785 = get(get(self, NM(1186), SITE(156891)), NM(3608), SITE(156892)); add(t246785, get(get(get(self, NM(1186), SITE(156893)), NM(3180), SITE(156894)), NM(801), SITE(156895))); }) : Value((num(get(get(get(self, NM(1186), SITE(156896)), NM(3180), SITE(156897)), NM(882), SITE(156898))) * 0.2))) : Value(0.0))); }), ({ Value t246787 = get(at19_104497, NM(493), SITE(156900)); add(t246787, Value((std::sin(num(get(at19_104497, NM(60), SITE(156901)))) * num(off3_104503)))); })}); set(self, NM(287), t246788, SITE(156902)); t246788; }); Value J4_104505 = ({ const Value t246791 = ({ const Value t246789 = self; ({ const Value t246790[] = {st6_104478, Value(cock_104490), Value(hood_104491), back6_104494, off3_104503, up6_104499}; invoke(t246789, NM(256), SITE(156903), t246790, uint32_t(6)); }); }); set(self, NM(3180), t246791, SITE(156904)); t246791; }); const Value t246792 = listOf(eye5_104504); Value ex_104506 = element(t246792, 0.0); Value ey_104507 = element(t246792, 1.0); Value ez_104508 = element(t246792, 2.0); Value pitch_104509 = ({ Value t246797 = ({ double t246796 = (std::atan(num(get(self, NM(1228), SITE(156905)))) * 0.9); add(Value(t246796), (truthy(({ const bool t246795 = in__104492; !t246795 ? Value(t246795) : get(st6_104478, NM(1015), SITE(156913)); })) ? ({ double t246794 = (num(({ Value t246793 = get(get(self, NM(1186), SITE(156906)), NM(849), SITE(156907)); add(t246793, get(get(self, NM(1186), SITE(156908)), NM(1058), SITE(156909))); })) * 0.7); add(Value(t246794), get(get(get(self, NM(1186), SITE(156910)), NM(3180), SITE(156911)), NM(255), SITE(156912))); }) : Value(0.0))); }); add(t246797, (truthy(J4_104505) ? get(J4_104505, NM(380), SITE(156914)) : Value(0.0))); }); double hy2_104510 = (num(({ const Value t246798 = get(st6_104478, NM(3631), SITE(156915)); !t246798.none() ? t246798 : Value((less(w_104479, h0_104480, 1) ? 0.36 : 0.4)); })) * num(h0_104480)); Value f3_104511 = ({ const Value t246804 = get(st6_104478, NM(116), SITE(156916)); !t246804.none() ? t246804 : Value(({ double t246803 = ({ double t246801 = (less(w_104479, h0_104480, 1) ? (num(h0_104480) * 0.86) : (num(w_104479) * 0.76)); (t246801 * (1.0 - (0.15 * num(({ const Value t246799[] = {Value(std::fabs(num(({ const Value t246800 = get(st6_104478, NM(296), SITE(156917)); truthy(t246800) ? t246800 : Value(0.0); })))), Value(14.0), Value(75.0)}; call(G.ease_267, undefined, t246799, uint32_t(3)); }))))); }); (t246803 * (1.0 + (0.28 * num(({ const Value t246802 = get(st6_104478, NM(450), SITE(156918)); truthy(t246802) ? t246802 : Value(0.0); }))))); })); }); Value yaw_104512 = ({ Value t246805 = get(self, NM(847), SITE(156919)); add(t246805, (truthy(J4_104505) ? get(J4_104505, NM(847), SITE(156920)) : Value(0.0))); });
(void)({ const Value t246806 = listed({Value(std::sin(num(yaw_104512))), Value(0.0), Value((-std::cos(num(yaw_104512))))}); set(self, NM(1822), t246806, SITE(156921)); t246806; });
(void)({ const Value t246807 = listed({Value(std::cos(num(yaw_104512))), Value(0.0), Value(std::sin(num(yaw_104512)))}); set(self, NM(1591), t246807, SITE(156922)); t246807; });
if ((!truthy(get(self, NM(1195), SITE(156923))) || jumped_104489)) {
(void)({ const Value t246808 = self; ({ const Value t246809[] = {({ Obj* t246810 = object(2); copyInto(t246810, st6_104478); t246810->put(NM(81), Value(0.5)); Value{t246810}; }), yaw_104512}; invoke(t246808, NM(3630), SITE(156924), t246809, uint32_t(2)); }); });
}
if ((Jmod(num(get(self, NM(126), SITE(156925))), 2.0) == 0.0)) {
(void)({ const Value t246811 = self; ({ const Value t246812[] = {({ Obj* t246813 = object(2); copyInto(t246813, st6_104478); t246813->put(NM(81), Value(0.5)); Value{t246813}; }), yaw_104512}; invoke(t246811, NM(3630), SITE(156926), t246812, uint32_t(2)); }); });
}
Value K2_104513 = get(self, NM(1195), SITE(156927)); Value L5_104514 = get(K2_104513, NM(207), SITE(156928)); Value here3_104515 = get(K2_104513, NM(501), SITE(156929)); Value open__104516 = ({ const Value t246814 = get(K2_104513, NM(143), SITE(156930)); truthy(t246814) ? t246814 : here3_104515; }); double kin5_104517 = f60(W9_104486, s2_104482); Value tar__104518 = (truthy(get(self, NM(606), SITE(156935))) ? get(K2_104513, NM(613), SITE(156931)) : Value(({ double t246816 = (0.3 * num(get(K2_104513, NM(613), SITE(156932)))); Jmax(t246816, Jmin(1.0, num(({ const Value t246815 = get(open__104516, NM(1385), SITE(156933)); !t246815.none() ? t246815 : get(K2_104513, NM(613), SITE(156934)); })))); }))); Value visible_104519 = (truthy(get(here3_104515, NM(720), SITE(156939))) ? Value((1.0 / num(({ const Value t246817[] = {Value((1.0 / num(get(open__104516, NM(531), SITE(156936))))), Value((1.0 / num(get(here3_104515, NM(531), SITE(156937))))), Value(kin5_104517)}; call(G.mix3_265, undefined, t246817, uint32_t(3)); })))) : get(here3_104515, NM(531), SITE(156938))); Value wet__104520 = ({ const Value t246818 = get(open__104516, NM(754), SITE(156940)); truthy(t246818) ? t246818 : Value(0.0); });
({ const Value t246819 = self; const Value t246821 = get(t246819, NM(126), SITE(156941)); const double t246822 = (num(t246821) + 1.0); set(t246819, NM(126), Value(t246822), SITE(156942)); t246822; });
Value sc_104521 = get(self, NM(173), SITE(156943)); Value lit8_104522 = ({ const Value t246823[] = {({ const Value t246824 = L5_104514; ({ const Value t246825[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t246824, NM(193), SITE(156944), t246825, uint32_t(1)); }); })}; call(G.unit4_4950, undefined, t246823, uint32_t(1)); });
if (truthy(({ const Value t246827 = ({ const Value t246826 = get(self, NM(2343), SITE(156945)); truthy(t246826) ? t246826 : Value((Jmod(num(get(self, NM(126), SITE(156946))), 6.0) == 1.0)); }); truthy(t246827) ? t246827 : get(st6_104478, NM(780), SITE(156947)); }))) {
{
Value q2_104556 = ({ const Value t246828 = self; ({ const Value t246829[] = {st6_104478}; invoke(t246828, NM(345), SITE(156948), t246829, uint32_t(1)); }); });
(void)({ const Value t246830 = sc_104521; ({ const Value t246831[] = {({ Obj* t246832 = object(8); copyInto(t246832, q2_104556); t246832->put(NM(502), time_104487); t246832->put(NM(613), get(K2_104513, NM(613), SITE(156949))); t246832->put(NM(614), get(K2_104513, NM(614), SITE(156950))); t246832->put(NM(440), get(K2_104513, NM(561), SITE(156951))); t246832->put(NM(66), lit8_104522); t246832->put(NM(65), get(L5_104514, NM(65), SITE(156952))); t246832->put(NM(2649), get(self, NM(2343), SITE(156953))); Value{t246832}; })}; invoke(t246830, NM(81), SITE(156954), t246831, uint32_t(1)); }); });
(void)({ const Value t246833 = null; set(self, NM(2343), t246833, SITE(156955)); t246833; });
}
}
Value dpr2_104523 = ({ const Value t246834 = get(st6_104478, NM(2811), SITE(156956)); truthy(t246834) ? t246834 : Value(Jmin(2.0, (num(get(get(c2_104476, NM(1618), SITE(156957)), NM(29), SITE(156958))) / Jmax(1.0, num(w_104479))))); }); double PW2_104524 = Jround((num(w_104479) * num(dpr2_104523))); double PH2_104525 = Jround((num(h4_104481) * num(dpr2_104523)));
if ((!equal(get(get(self, NM(872), SITE(156959)), NM(29), SITE(156960)), Value(PW2_104524)) || !equal(get(get(self, NM(872), SITE(156961)), NM(42), SITE(156962)), Value(PH2_104525)))) {
{
(void)({ const double t246835 = PW2_104524; set(get(self, NM(872), SITE(156963)), NM(29), Value(t246835), SITE(156964)); t246835; });
(void)({ const double t246836 = PH2_104525; set(get(self, NM(872), SITE(156965)), NM(42), Value(t246836), SITE(156966)); t246836; });
}
}
(void)({ const Value t246837 = g_104484; ({ const Value t246838[] = {Value(0.0), Value(0.0), Value(PW2_104524), Value(PH2_104525)}; invoke(t246837, NM(3529), SITE(156967), t246838, uint32_t(4)); }); });
(void)({ const Value t246839 = get(self, NM(602), SITE(156968)); ({ const Value t246840[] = {w_104479, h4_104481, f3_104511, dpr2_104523}; invoke(t246839, NM(111), SITE(156969), t246840, uint32_t(4)); }); });
if (((!truthy(get(self, NM(3634), SITE(156970))) || !truthy(element(get(get(self, NM(602), SITE(156971)), NM(152), SITE(156972)), 0.0))) || jumped_104489)) {
(void)({ const Value t246841 = get(self, NM(602), SITE(156973)); ({ const Value t246842[] = {({ Obj* t246843 = object(8); copyInto(t246843, st6_104478); t246843->put(NM(85), Value(4.5)); t246843->put(NM(533), get(open__104516, NM(533), SITE(156974))); t246843->put(NM(639), ({ const Value t246847 = ({ Value t246845; t246845 = ({ const Value t246846 = get(W9_104486, NM(693), SITE(156975)); if (t246846.none()) goto L246844; get(t246846, NM(3162), SITE(156976)); }); L246844: t246845; }); truthy(t246847) ? t246847 : Value(0.0); })); t246843->put(NM(2185), Value(!!truthy(({ Value t246849; t246849 = ({ const Value t246850 = get(W9_104486, NM(693), SITE(156977)); if (t246850.none()) goto L246848; get(t246850, NM(2967), SITE(156978)); }); L246848: t246849; })))); t246843->put(NM(125), ({ const Value t246854 = ({ Value t246852; t246852 = ({ const Value t246853 = get(W9_104486, NM(693), SITE(156979)); if (t246853.none()) goto L246851; get(t246853, NM(125), SITE(156980)); }); L246851: t246852; }); !t246854.none() ? t246854 : Value(1.0); })); t246843->put(NM(3541), Value(less(get(open__104516, NM(489), SITE(156981)), Value(0.05), 1))); t246843->put(NM(1292), ({ const Value t246858 = ({ Value t246856; t246856 = ({ const Value t246857 = get(W9_104486, NM(693), SITE(156982)); if (t246857.none()) goto L246855; get(t246857, NM(1292), SITE(156983)); }); L246855: t246856; }); truthy(t246858) ? t246858 : Value(0.0); })); Value{t246843}; }), yaw_104512, dt_104488}; invoke(t246841, NM(681), SITE(156984), t246842, uint32_t(3)); }); });
}
if (truthy(({ const Value t246859 = get(st6_104478, NM(1015), SITE(156985)); !truthy(t246859) ? t246859 : get(st6_104478, NM(1137), SITE(156986)); }))) {
(void)({ const Value t246860 = get(self, NM(173), SITE(156987)); ({ const Value t246861[] = {get(get(st6_104478, NM(1137), SITE(156988)), NM(221), SITE(156989)), get(get(st6_104478, NM(1137), SITE(156990)), NM(2431), SITE(156991))}; invoke(t246860, NM(1137), SITE(156992), t246861, uint32_t(2)); }); });
}
if (truthy(get(st6_104478, NM(780), SITE(156993)))) {
(void)({ const Value t246862 = self; ({ const Value t246863[] = {get(st6_104478, NM(780), SITE(156994))}; invoke(t246862, NM(2230), SITE(156995), t246863, uint32_t(1)); }); });
} else {
if (!truthy(get(st6_104478, NM(761), SITE(156996)))) {
(void)({ const Value t246864 = sc_104521; ({ const Value t246865[] = {Value((truthy(({ const bool t246866 = jumped_104489; t246866 ? Value(t246866) : get(self, NM(3634), SITE(156997)); })) ? 9000000.0 : 1200000.0)), Value(6.0), Value((truthy(get(self, NM(3634), SITE(156998))) ? 11.0 : 5.0))}; invoke(t246864, NM(681), SITE(156999), t246865, uint32_t(3)); }); });
}
}
(void)({ const Value t246867 = null; set(gl_104483, NM(219), t246867, SITE(157000)); t246867; });
(void)({ const Value t246868 = get(self, NM(602), SITE(157001)); ({ const Value t246869[] = {gl_104483, get(sc_104521, NM(1434), SITE(157002)), get(st6_104478, NM(780), SITE(157003))}; invoke(t246868, NM(2634), SITE(157004), t246869, uint32_t(3)); }); });
(void)({ const Value t246870 = g_104484; ({ const Value t246871[] = {Value(0.0), Value(0.0), Value(PW2_104524), Value(PH2_104525)}; invoke(t246870, NM(3529), SITE(157005), t246871, uint32_t(4)); }); });
if (jumped_104489) {
{
(void)({ const Value t246873 = ({ const Value t246872 = global(NM(218), SITE(157006)); invoke(t246872, NM(219), SITE(157007), nullptr, uint32_t(0)); }); set(self, NM(123), t246873, SITE(157008)); t246873; });
(void)({ const bool t246874 = true; set(self, NM(3634), Value(t246874), SITE(157009)); t246874; });
(void)({ const double t246875 = 0.0; set(self, NM(3635), Value(t246875), SITE(157010)); t246875; });
}
}
if (truthy(({ const bool t246885 = !truthy(get(st6_104478, NM(780), SITE(157011))); !t246885 ? Value(t246885) : ({ const bool t246884 = !truthy(({ const Value t246876 = sc_104521; ({ const Value t246877[] = {s2_104482, Value((truthy(get(self, NM(3634), SITE(157012))) ? 700.0 : 40.0))}; invoke(t246876, NM(280), SITE(157013), t246877, uint32_t(2)); }); })); t246884 ? Value(t246884) : ({ Value t246879; t246879 = ({ const Value t246880 = get(self, NM(606), SITE(157014)); if (t246880.none()) goto L246878; ({ const Value t246881[] = {s2_104482, Value(({ Value t246883 = ({ const Value t246882 = global(NM(218), SITE(157015)); invoke(t246882, NM(219), SITE(157016), nullptr, uint32_t(0)); }); (num(t246883) - num(get(self, NM(123), SITE(157017)))); }))}; invoke(t246880, NM(1713), SITE(157018), t246881, uint32_t(2)); }); }); L246878: t246879; }); }); }))) {
return null;
}
if (truthy(({ const Value t246892 = ({ const Value t246889 = ({ const Value t246886 = get(self, NM(3634), SITE(157019)); !truthy(t246886) ? t246886 : Value(!truthy(get(st6_104478, NM(780), SITE(157020)))); }); !truthy(t246889) ? t246889 : Value(!truthy(({ const Value t246887 = sc_104521; ({ const Value t246888[] = {s2_104482}; invoke(t246887, NM(1072), SITE(157021), t246888, uint32_t(1)); }); }))); }); !truthy(t246892) ? t246892 : Value((({ Value t246891 = ({ const Value t246890 = global(NM(218), SITE(157022)); invoke(t246890, NM(219), SITE(157023), nullptr, uint32_t(0)); }); (num(t246891) - num(get(self, NM(123), SITE(157024)))); }) < 14000.0)); }))) {
return null;
}
if (truthy(({ const Value t246893 = get(self, NM(3634), SITE(157025)); !truthy(t246893) ? t246893 : Value(!truthy(get(st6_104478, NM(780), SITE(157026)))); }))) {
{
Value now5_104557 = ({ const Value t246894 = global(NM(218), SITE(157027)); invoke(t246894, NM(219), SITE(157028), nullptr, uint32_t(0)); }); Value n3_104558 = get(get(get(self, NM(173), SITE(157029)), NM(57), SITE(157030)), NM(111), SITE(157031));
(void)({ const Value t246896 = self; Value t246895 = get(t246896, NM(3635), SITE(157032)); if (!truthy(t246895)) { t246895 = now5_104557; set(t246896, NM(3635), t246895, SITE(157033)); } t246895; });
if (!equal(n3_104558, get(self, NM(51), SITE(157034)))) {
{
(void)({ const Value t246897 = n3_104558; set(self, NM(51), t246897, SITE(157035)); t246897; });
(void)({ const Value t246898 = now5_104557; set(self, NM(3636), t246898, SITE(157036)); t246898; });
}
}
Value cars6_104559 = ({ const bool t246901 = !truthy(get(st6_104478, NM(1015), SITE(157037))); t246901 ? Value(t246901) : ({ const Value t246899 = get(self, NM(1186), SITE(157038)); ({ const Value t246900[] = {self, s2_104482}; invoke(t246899, NM(774), SITE(157039), t246900, uint32_t(2)); }); }); });
if ((((num(now5_104557) - num(get(self, NM(3635), SITE(157040)))) < 1200.0) && (!truthy(cars6_104559) || ({ double t246902 = (num(now5_104557) - num(get(self, NM(3636), SITE(157041)))); (t246902 < (truthy(n3_104558) ? 250.0 : 500.0)); })))) {
return null;
}
}
}
(void)({ const bool t246903 = false; set(self, NM(3634), Value(t246903), SITE(157042)); t246903; });
(void)({ const double t246904 = 0.0; set(self, NM(3635), Value(t246904), SITE(157043)); t246904; });
Value hor_104526 = ({ const Value t246905[] = {get(L5_104514, NM(579), SITE(157044))}; call(G.unit4_4950, undefined, t246905, uint32_t(1)); }); double F6_104527 = ((2.0 * num(f3_104511)) / num(w_104479)); Value roll5_104528 = ({ Value t246910 = ({ Value t246909 = ({ const Value t246906 = get(st6_104478, NM(374), SITE(157045)); truthy(t246906) ? t246906 : Value(0.0); }); add(t246909, Value((truthy(({ const bool t246908 = in__104492; !t246908 ? Value(t246908) : get(st6_104478, NM(1015), SITE(157050)); })) ? ({ double t246907 = (num(get(get(self, NM(1186), SITE(157046)), NM(374), SITE(157047))) * 0.5); (t246907 + (num(get(get(self, NM(1186), SITE(157048)), NM(619), SITE(157049))) * 0.7)); }) : 0.0))); }); add(t246910, (truthy(J4_104505) ? get(J4_104505, NM(374), SITE(157051)) : Value(0.0))); }); Value view10_104529 = ({ const Value t246911[] = {made(SHAPE(2414), {yaw_104512, pitch_104509, roll5_104528, Value(F6_104527), Value((num(w_104479) / num(h4_104481))), Value((1.0 - ((2.0 * hy2_104510) / num(h4_104481)))), (in__104492 ? (truthy(({ const Value t246914 = get(box11_104477, NM(394), SITE(157052)); !truthy(t246914) ? t246914 : Value(hood_104491); })) ? ({ const Value t246912[] = {Value(({ double t246913 = (0.07 * num(f3_104511)); (t246913 / Jmax(1.0, (num(h4_104481) - hy2_104510))); })), Value(0.025), Value(0.15)}; call(G.clamp4_264, undefined, t246912, uint32_t(3)); }) : Value(0.15)) : Value(0.5))})}; call(G.lens3_8150, undefined, t246911, uint32_t(1)); }); double yh_104530 = (hy2_104510 + (std::tan(num(pitch_104509)) * num(f3_104511))); Value sunAz_104531 = get(get(get(K2_104513, NM(602), SITE(157053)), NM(575), SITE(157054)), NM(608), SITE(157055)); Value white1_104532 = ({ const Value t246915[] = {({ const Value t246916 = L5_104514; ({ const Value t246917[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t246916, NM(193), SITE(157056), t246917, uint32_t(1)); }); })}; call(G.unit4_4950, undefined, t246915, uint32_t(1)); }); double glowK_104533 = ({ double t246921 = (num(get(L5_104514, NM(1439), SITE(157057))) * 0.9); (t246921 + ({ double t246920 = (0.25 * num(({ const Value t246918 = get(L5_104514, NM(585), SITE(157058)); truthy(t246918) ? t246918 : Value(0.0); }))); (t246920 * (1.0 - num(({ const Value t246919[] = {get(K2_104513, NM(604), SITE(157059)), Value(12.0), Value(40.0)}; call(G.ease_267, undefined, t246919, uint32_t(3)); })))); })); });
(void)({ const double t246922 = 0.0; set(gl_104483, NM(2840), Value(t246922), SITE(157060)); t246922; });
(void)({ const Value t246923 = null; set(gl_104483, NM(219), t246923, SITE(157061)); t246923; });
if (truthy(get(st6_104478, NM(1015), SITE(157062)))) {
{
(void)({ const bool t246924 = (cock_104490 || (hood_104491 && !truthy(hd_104493->v))); set(self, NM(3615), Value(t246924), SITE(157063)); t246924; });
(void)({ const Value t246925 = self; ({ const Value t246926[] = {TX(13997), Value(function(w17691, "", 0, {K2_104513, s2_104482, st6_104478, self}, 2))}; invoke(t246925, NM(596), SITE(157064), t246926, uint32_t(2)); }); });
}
} else {
(void)({ const double t246927 = 0.0; set(get(get(self, NM(1186), SITE(157065)), NM(117), SITE(157066)), NM(82), Value(t246927), SITE(157067)); t246927; });
}
(void)({ const Value t246928 = get(self, NM(575), SITE(157068)); ({ const Value t246929[] = {self, K2_104513, L5_104514, s2_104482, ({ const Value t246934 = ({ const Value t246930 = get(K2_104513, NM(503), SITE(157069)); truthy(t246930) ? t246930 : get(here3_104515, NM(565), SITE(157070)); }); truthy(t246934) ? t246934 : ({ Value t246932; t246932 = ({ const Value t246933 = get(W9_104486, NM(1902), SITE(157071)); if (t246933.none()) goto L246931; get(t246933, NM(565), SITE(157072)); }); L246931: t246932; }); })}; invoke(t246928, NM(256), SITE(157073), t246929, uint32_t(5)); }); });
Value lamps4_104534 = ({ const Value t246935 = self; ({ const Value t246936[] = {K2_104513, s2_104482, st6_104478, dt_104488, made(SHAPE(2415), {me_104496, side8_104495, Value(gr_104500)})}; invoke(t246935, NM(3637), SITE(157074), t246936, uint32_t(5)); }); });
(void)({ const Value t246937 = g_104484; ({ const Value t246938[] = {Value(0.0), Value(0.0), Value(PW2_104524), Value(PH2_104525)}; invoke(t246937, NM(3529), SITE(157075), t246938, uint32_t(4)); }); });
Value rift2_104535 = listed({Value(({ double t246939 = (num(ex_104506) * 0.95); (t246939 + (num(ez_104508) * 0.3)); })), Value(({ double t246940 = (num(ez_104508) * 0.93); (t246940 - (num(ex_104506) * 0.36)); })), Value(({ double t246941 = (num(ex_104506) * 0.34); (t246941 - (num(ez_104508) * 0.27)); }))}); Value rift0_104536 = ({ const Value t246942 = rift2_104535; ({ const Value t246943[] = {Value(function(w17692, "", 2, {}, 2))}; invoke(t246942, NM(16), SITE(157076), t246943, uint32_t(1)); }); });
(void)({ const Value t246977 = ({ Obj* t246944 = object(24); t246944->put(NM(603), view10_104529); copyInto(t246944, ({ const Value t246945 = self; ({ const Value t246946[] = {me_104496, eye5_104504}; invoke(t246945, NM(3638), SITE(157077), t246946, uint32_t(2)); }); })); t246944->put(NM(1459), ({ const Value t246949 = get(L5_104514, NM(1459), SITE(157078)); truthy(t246949) ? t246949 : ({ const Value t246947 = G.NONE9_4959; ({ const Value t246948[] = {Value(0.0), Value(3.0)}; invoke(t246947, NM(74), SITE(157079), t246948, uint32_t(2)); }); }); })); t246944->put(NM(875), listed({ex_104506, ey_104507, ez_104508})); t246944->put(NM(3639), ({ const Value t246950 = rift2_104535; ({ const Value t246951[] = {Value(function(w17693, "", 2, {rift0_104536}, 2))}; invoke(t246950, NM(16), SITE(157080), t246951, uint32_t(1)); }); })); t246944->put(NM(3640), rift0_104536); t246944->put(NM(66), ({ const Value t246952 = self; ({ const Value t246953[] = {L5_104514}; invoke(t246952, NM(3641), SITE(157081), t246953, uint32_t(1)); }); })); t246944->put(NM(3625), ({ const Value t246954 = self; ({ const Value t246955[] = {K2_104513, L5_104514, here3_104515}; invoke(t246954, NM(1102), SITE(157082), t246955, uint32_t(3)); }); })); t246944->put(NM(641), ({ Arr* t246956 = array(2); spread(t246956, hor_104526); t246956->push(Value(Jmax(30.0, num(visible_104519)))); Value{t246956}; })); t246944->put(NM(3575), ({ Arr* t246957 = array(2); spread(t246957, ({ const Value t246958[] = {({ const Value t246959 = get(L5_104514, NM(524), SITE(157083)); truthy(t246959) ? t246959 : get(L5_104514, NM(579), SITE(157084)); })}; call(G.unit4_4950, undefined, t246958, uint32_t(1)); })); t246957->push(Value((0.55 * num(get(L5_104514, NM(576), SITE(157085)))))); Value{t246957}; })); t246944->put(NM(524), listed({Value(std::sin(num(sunAz_104531))), Value((-std::cos(num(sunAz_104531)))), Value(glowK_104533), Value((truthy(get(self, NM(606), SITE(157087))) ? 0.0 : Jmax(0.0, Jmin(1.0, ((num(({ const Value t246960 = get(open__104516, NM(533), SITE(157086)); truthy(t246960) ? t246960 : Value(0.0); })) - 0.55) / 0.4)))))})); t246944->put(NM(502), time_104487); t246944->put(NM(567), (truthy(get(W9_104486, NM(482), SITE(157099))) ? listed({Value(({ double t246965 = (truthy(({ Value t246962; t246962 = ({ const Value t246963 = get(W9_104486, NM(1902), SITE(157088)); if (t246963.none()) goto L246961; get(t246963, NM(565), SITE(157089)); }); L246961: t246962; })) ? 0.16 : 0.62); (t246965 * num(({ const Value t246964[] = {get(L5_104514, NM(65), SITE(157090)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t246964, uint32_t(3)); }))); })), Value(((num(get(get(W9_104486, NM(482), SITE(157091)), NM(103), SITE(157092))) - 40.0) - num(s2_104482))), Value((num(({ Value t246966 = get(get(W9_104486, NM(482), SITE(157093)), NM(103), SITE(157094)); add(t246966, get(get(W9_104486, NM(482), SITE(157095)), NM(101), SITE(157096))); })) - num(s2_104482)))}) : (truthy(get(W9_104486, NM(1932), SITE(157098))) ? f4915(W9_104486, s2_104482, ({ const Value t246967[] = {get(L5_104514, NM(65), SITE(157097)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t246967, uint32_t(3)); })) : listed({Value(0.0), Value(0.0), Value(0.0)})))); t246944->put(NM(3578), white1_104532); t246944->put(NM(602), ({ const Value t246968[] = {({ const Value t246969 = L5_104514; ({ const Value t246970[] = {Value(0.0), Value(5.0)}; invoke(t246969, NM(602), SITE(157100), t246970, uint32_t(2)); }); })}; call(G.unit4_4950, undefined, t246968, uint32_t(1)); })); t246944->put(NM(13), ({ const Value t246971[] = {get(L5_104514, NM(13), SITE(157101))}; call(G.unit4_4950, undefined, t246971, uint32_t(1)); })); t246944->put(NM(349), ({ const Value t246972[] = {get(L5_104514, NM(349), SITE(157102))}; call(G.unit4_4950, undefined, t246972, uint32_t(1)); })); t246944->put(NM(294), Value(1.0)); t246944->put(NM(3574), Value((truthy(get(self, NM(606), SITE(157103))) ? 1.0 : 2.0))); t246944->put(NM(1945), Value(1.0)); copyInto(t246944, get(get(self, NM(575), SITE(157104)), NM(3593), SITE(157105))); copyInto(t246944, lamps4_104534); copyInto(t246944, ({ const Value t246973 = self; ({ const Value t246974[] = {s2_104482, L5_104514, get(st6_104478, NM(296), SITE(157106))}; invoke(t246973, NM(3642), SITE(157107), t246974, uint32_t(3)); }); })); t246944->put(NM(3643), ({ const Value t246975 = self; ({ const Value t246976[] = {L5_104514}; invoke(t246975, NM(3644), SITE(157108), t246976, uint32_t(1)); }); })); Value{t246944}; }); set(gl_104483, NM(3577), t246977, SITE(157109)); t246977; });
(void)({ const Value t246978 = null; set(gl_104483, NM(219), t246978, SITE(157110)); t246978; });
(void)({ Value t246980 = get(gl_104483, NM(3577), SITE(157113)); ({ const Value t246979 = get(get(gl_104483, NM(3577), SITE(157111)), NM(66), SITE(157112)); set(t246980, NM(3573), t246979, SITE(157114)); t246979; }); });
(void)({ Value t246984 = get(gl_104483, NM(3577), SITE(157116)); ({ const Value t246983 = ({ const Value t246981 = self; ({ const Value t246982[] = {K2_104513, L5_104514, s2_104482}; invoke(t246981, NM(3645), SITE(157115), t246982, uint32_t(3)); }); }); set(t246984, NM(3553), t246983, SITE(157117)); t246983; }); });
(void)({ const Value t246985 = get(self, NM(126), SITE(157118)); set(gl_104483, NM(2833), t246985, SITE(157119)); t246985; });
{
Value t_104564 = ({ const bool t246986 = hood_104491; !t246986 ? Value(t246986) : get(gl_104483, NM(2065), SITE(157120)); }); Value on14_104565 = ({ const Value t246989 = ({ const Value t246988 = t_104564; !truthy(t246988) ? t246988 : Value((({ Value t246987 = get(self, NM(126), SITE(157121)); (num(t246987) - num(get(t_104564, NM(81), SITE(157122)))); }) < 4.0)); }); !truthy(t246989) ? t246989 : Value(!truthy(get(self, NM(606), SITE(157123)))); });
(void)({ const Value t246990 = (truthy(on14_104565) ? listed({Value(1.0), Value((1.0 - ((yh_104530 - (0.004 * num(h4_104481))) / num(h4_104481)))), Value(Jmax(0.0, std::log2((PW2_104524 / 170.0)))), Value((3.2 / 170.0))}) : G.NONE9_4959); set(self, NM(3646), t246990, SITE(157124)); t246990; });
if (truthy(on14_104565)) {
(void)({ const Value t246991 = gl_104483; ({ const Value t246992[] = {t_104564, Value(5.0)}; invoke(t246991, NM(1128), SITE(157125), t246992, uint32_t(2)); }); });
}
}
(void)({ Value t246994; t246994 = ({ const Value t246995 = get(self, NM(606), SITE(157126)); if (t246995.none()) goto L246993; ({ const Value t246996[] = {get(gl_104483, NM(3577), SITE(157127)), K2_104513, st6_104478, s2_104482}; invoke(t246995, NM(189), SITE(157128), t246996, uint32_t(4)); }); }); L246993: t246994; });
(void)({ const Value t246997 = g_104484; ({ Arr* t246998 = array(2); spread(t246998, hor_104526); t246998->push(Value(1.0)); const Value t246998r = invoke(t246997, NM(3598), SITE(157129), t246998->a, uint32_t(t246998->n)); keep(t246998); t246998r; }); });
(void)({ const Value t246999 = g_104484; ({ const Value t247000[] = {get(g_104484, NM(3530), SITE(157130))}; invoke(t246999, NM(1983), SITE(157131), t247000, uint32_t(1)); }); });
(void)({ const Value t247001 = g_104484; ({ const Value t247002[] = {Value(true)}; invoke(t247001, NM(1827), SITE(157132), t247002, uint32_t(1)); }); });
(void)({ const Value t247003 = g_104484; ({ const Value t247004[] = {Value(0.0)}; invoke(t247003, NM(3647), SITE(157133), t247004, uint32_t(1)); }); });
(void)({ const Value t247005 = g_104484; ({ const Value t247006[] = {Value(({ double t247008 = ({ Value t247007 = get(g_104484, NM(3603), SITE(157134)); double(i32(num(t247007)) | i32(num(get(g_104484, NM(3604), SITE(157135))))); }); double(i32(t247008) | i32(num(get(g_104484, NM(3648), SITE(157136))))); }))}; invoke(t247005, NM(530), SITE(157137), t247006, uint32_t(1)); }); });
(void)({ const Value t247009 = get(self, NM(602), SITE(157138)); ({ const Value t247010[] = {gl_104483, made(SHAPE(2416), {yaw_104512, f3_104511, w_104479, h4_104481, Value(yh_104530), roll5_104528, Value((1.0 - ((2.0 * hy2_104510) / num(h4_104481)))), hor_104526, Value((1.0 - num(({ const Value t247011[] = {visible_104519, Value(5000.0), Value(16000.0)}; call(G.ease_267, undefined, t247011, uint32_t(3)); })))), ({ const Value t247012[] = {visible_104519, Value(900.0), Value(4500.0)}; call(G.ease_267, undefined, t247012, uint32_t(3)); }), time_104487, get(L5_104514, NM(65), SITE(157139))})}; invoke(t247009, NM(451), SITE(157140), t247010, uint32_t(2)); }); });
(void)({ const Value t247013 = g_104484; ({ const Value t247014[] = {get(g_104484, NM(1825), SITE(157141))}; invoke(t247013, NM(1826), SITE(157142), t247014, uint32_t(1)); }); });
(void)({ const Value t247015 = g_104484; ({ const Value t247016[] = {get(g_104484, NM(3544), SITE(157143)), get(g_104484, NM(3545), SITE(157144))}; invoke(t247015, NM(3583), SITE(157145), t247016, uint32_t(2)); }); });
Value buried_104537 = ({ const Value t247018 = ({ const Value t247017 = get(K2_104513, NM(503), SITE(157146)); !truthy(t247017) ? t247017 : get(here3_104515, NM(720), SITE(157147)); }); !truthy(t247018) ? t247018 : Value(((num(get(get(here3_104515, NM(720), SITE(157148)), NM(101), SITE(157149))) - num(s2_104482)) > 700.0)); });
(void)({ const Value t247019 = g_104484; ({ const Value t247020[] = {get(g_104484, NM(3532), SITE(157150))}; invoke(t247019, NM(1826), SITE(157151), t247020, uint32_t(1)); }); });
(void)({ const Value t247021 = g_104484; ({ const Value t247022[] = {get(g_104484, NM(3595), SITE(157152))}; invoke(t247021, NM(3596), SITE(157153), t247022, uint32_t(1)); }); });
(void)({ const Value t247023 = g_104484; ({ const Value t247024[] = {get(g_104484, NM(1825), SITE(157154))}; invoke(t247023, NM(1983), SITE(157155), t247024, uint32_t(1)); }); });
Value O2_104538 = Value(function(w17694, "O2", 1, {ex_104506, ey_104507, ez_104508}, 2));
(void)({ const Value t247025 = gl_104483; ({ const Value t247026[] = {TX(1968), made(SHAPE(2417), {view10_104529})}; invoke(t247025, NM(839), SITE(157156), t247026, uint32_t(2)); }); });
Value near15_104539 = ({ const Value t247031 = ({ const Value t247029 = ({ Arr* t247027 = array(1); spread(t247027, ({ const Value t247028 = get(sc_104521, NM(450), SITE(157157)); invoke(t247028, NM(1411), SITE(157158), nullptr, uint32_t(0)); })); Value{t247027}; }); ({ const Value t247030[] = {Value(function(w17695, "", 1, {s2_104482, back6_104494}, 2))}; invoke(t247029, NM(70), SITE(157159), t247030, uint32_t(1)); }); }); ({ const Value t247032[] = {Value(function(w17696, "", 2, {}, 2))}; invoke(t247031, NM(78), SITE(157160), t247032, uint32_t(1)); }); }); Value wide4_104540 = Value(array()); Value once3_104541 = ({ const Value t247033 = get(sc_104521, NM(1390), SITE(157161)); truthy(t247033) ? t247033 : get(st6_104478, NM(780), SITE(157162)); });
for (Walk t247034(({ const Value t247035 = get(sc_104521, NM(450), SITE(157163)); invoke(t247035, NM(1411), SITE(157164), nullptr, uint32_t(0)); })); t247034.next();) { Value q2_104570 = t247034.now();
(void)({ const double t247036 = 1.0; set(q2_104570, NM(1945), Value(t247036), SITE(157165)); t247036; });
}
for (Walk t247037(({ const Value t247038 = get(sc_104521, NM(62), SITE(157166)); invoke(t247038, NM(1411), SITE(157167), nullptr, uint32_t(0)); })); t247037.next();) { Value q2_104571 = t247037.now();
{
bool all6_104572 = true;
{ double k_104574 = 0.0;
for (; ({ double t247041 = k_104574; (t247041 < ({ double t247040 = G.DEEP4_4681; (t247040 / G.PIECE_4679); })); }); (k_104574 = (k_104574 + 1.0))) {
if ((!truthy(({ const Value t247042 = get(sc_104521, NM(450), SITE(157168)); ({ const Value t247043[] = {Value(({ double t247046 = ({ double t247045 = ({ Value t247044 = get(q2_104571, NM(152), SITE(157169)); (num(t247044) * G.DEEP4_4681); }); (t247045 / G.PIECE_4679); }); (t247046 + k_104574); }))}; invoke(t247042, NM(84), SITE(157170), t247043, uint32_t(1)); }); })) && ({ double t247051 = ({ double t247050 = (({ double t247049 = ({ double t247048 = ({ Value t247047 = get(q2_104571, NM(152), SITE(157171)); (num(t247047) * G.DEEP4_4681); }); (t247048 / G.PIECE_4679); }); (t247049 + k_104574); }) + 1.0); (t247050 * G.PIECE_4679); }); (t247051 > (num(s2_104482) - 40.0)); }))) {
(void)(all6_104572 = false);
}
} }
(void)({ const Value t247053 = q2_104571; Value t247052 = get(t247053, NM(1316), SITE(157172)); if (t247052.none()) { t247052 = (truthy(once3_104541) ? Value((-9.0)) : time_104487); set(t247053, NM(1316), t247052, SITE(157173)); } t247052; });
if (all6_104572) {
(void)({ const Value t247055 = q2_104571; Value t247054 = get(t247055, NM(1135), SITE(157174)); if (t247054.none()) { t247054 = (truthy(once3_104541) ? Value((-9.0)) : time_104487); set(t247055, NM(1135), t247054, SITE(157175)); } t247054; });
} else {
if ((({ Value t247056 = get(q2_104571, NM(1135), SITE(157176)); !equal(t247056, ({ 0.0; undefined; })); }) && !truthy(get(q2_104571, NM(456), SITE(157177))))) {
{
(void)({ const Value t247057 = ({ 0.0; undefined; }); set(q2_104571, NM(1135), t247057, SITE(157178)); t247057; });
(void)({ const double t247058 = (-9.0); set(q2_104571, NM(1316), Value(t247058), SITE(157179)); t247058; });
}
}
}
Value f4_104573 = (({ Value t247060 = get(q2_104571, NM(1135), SITE(157181)); equal(t247060, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t247059[] = {Value(((num(time_104487) - num(get(q2_104571, NM(1135), SITE(157180)))) / 1.2))}; call(G.clamp4_264, undefined, t247059, uint32_t(1)); }));
if (less(f4_104573, Value(1.0), 3)) {
{
if (truthy(get(q2_104571, NM(456), SITE(157182)))) {
(void)({ const Value t247061 = get(sc_104521, NM(62), SITE(157183)); ({ const Value t247062[] = {get(q2_104571, NM(152), SITE(157184))}; invoke(t247061, NM(115), SITE(157185), t247062, uint32_t(1)); }); });
}
continue;
}
}
{ double k_104575 = 0.0;
for (; ({ double t247065 = k_104575; (t247065 < ({ double t247064 = G.DEEP4_4681; (t247064 / G.PIECE_4679); })); }); (k_104575 = (k_104575 + 1.0))) {
{
Value n3_104576 = ({ const Value t247066 = get(sc_104521, NM(450), SITE(157186)); ({ const Value t247067[] = {Value(({ double t247070 = ({ double t247069 = ({ Value t247068 = get(q2_104571, NM(152), SITE(157187)); (num(t247068) * G.DEEP4_4681); }); (t247069 / G.PIECE_4679); }); (t247070 + k_104575); }))}; invoke(t247066, NM(75), SITE(157188), t247067, uint32_t(1)); }); });
if (truthy(n3_104576)) {
(void)({ const Value t247071 = f4_104573; set(n3_104576, NM(1945), t247071, SITE(157189)); t247071; });
}
}
} }
(void)({ const Value t247074 = (less(f4_104573, Value(0.0), 1) ? Value((-num(f4_104573))) : (({ Value t247073 = get(q2_104571, NM(1135), SITE(157191)); !equal(t247073, ({ 0.0; undefined; })); }) ? Value(1.0) : ({ const Value t247072[] = {Value(((num(time_104487) - num(get(q2_104571, NM(1316), SITE(157190)))) / 1.5)), Value(0.001), Value(1.0)}; call(G.clamp4_264, undefined, t247072, uint32_t(3)); }))); set(q2_104571, NM(1945), t247074, SITE(157192)); t247074; });
(void)({ const Value t247075 = wide4_104540; ({ const Value t247076[] = {q2_104571}; invoke(t247075, NM(2), SITE(157193), t247076, uint32_t(1)); }); });
}
}
(void)({ const bool t247077 = false; set(sc_104521, NM(1390), Value(t247077), SITE(157194)); t247077; });
Value wood5_104542 = ({ const Value t247082 = ({ const Value t247080 = ({ Arr* t247078 = array(1); spread(t247078, ({ const Value t247079 = get(sc_104521, NM(53), SITE(157195)); invoke(t247079, NM(1411), SITE(157196), nullptr, uint32_t(0)); })); Value{t247078}; }); ({ const Value t247081[] = {Value(function(w17697, "", 1, {s2_104482, back6_104494}, 2))}; invoke(t247080, NM(70), SITE(157197), t247081, uint32_t(1)); }); }); ({ const Value t247083[] = {Value(function(w17698, "", 2, {}, 2))}; invoke(t247082, NM(78), SITE(157198), t247083, uint32_t(1)); }); });
{ Value i_104580 = lengthOf(near15_104539, SITE(157199));
for (; truthy(({ const double t247085 = num(i_104580); i_104580 = Value((t247085 - 1.0)); t247085; })); ) {
{
Value q2_104581 = element(near15_104539, i_104580);
(void)({ const Value t247086 = gl_104483; ({ const Value t247087[] = {TX(759), f17694(q2_104581, ex_104506, ey_104507, ez_104508)}; invoke(t247086, NM(76), SITE(157200), t247087, uint32_t(2)); }); });
(void)({ const Value t247088 = gl_104483; ({ const Value t247089[] = {TX(2687), get(q2_104581, NM(1945), SITE(157201))}; invoke(t247088, NM(76), SITE(157202), t247089, uint32_t(2)); }); });
if (truthy(({ const Value t247091 = get(q2_104581, NM(1985), SITE(157203)); !truthy(t247091) ? t247091 : Value((({ double t247090 = (num(get(q2_104581, NM(7), SITE(157204))) - num(ex_104506)); Jhypot(t247090, (num(get(q2_104581, NM(493), SITE(157205))) - num(ez_104508))); }) > 800.0)); }))) {
(void)({ const Value t247092 = gl_104483; ({ const Value t247093[] = {get(q2_104581, NM(104), SITE(157206)), Value(0.0), Value(({ Value t247094 = get(get(q2_104581, NM(104), SITE(157207)), NM(126), SITE(157208)); (num(t247094) - num(get(q2_104581, NM(1985), SITE(157209)))); }))}; invoke(t247092, NM(451), SITE(157210), t247093, uint32_t(3)); }); });
} else {
(void)({ const Value t247095 = gl_104483; ({ const Value t247096[] = {get(q2_104581, NM(104), SITE(157211)), ({ const Value t247097 = get(q2_104581, NM(424), SITE(157212)); truthy(t247097) ? t247097 : Value(0.0); })}; invoke(t247095, NM(451), SITE(157213), t247096, uint32_t(2)); }); });
}
for (Walk t247098(get(q2_104581, NM(663), SITE(157214))); t247098.next();) { Value i2_104582 = t247098.now();
if (truthy(({ Value t247100; t247100 = ({ const Value t247101 = i2_104582; if (t247101.none()) goto L247099; get(t247101, NM(568), SITE(157215)); }); L247099: t247100; }))) {
(void)({ const Value t247102 = gl_104483; ({ const Value t247103[] = {get(i2_104582, NM(568), SITE(157216))}; invoke(t247102, NM(451), SITE(157217), t247103, uint32_t(1)); }); });
}
}
}
} }
for (Walk t247104(wide4_104540); t247104.next();) { Value q2_104583 = t247104.now();
{
(void)({ const Value t247105 = gl_104483; ({ const Value t247106[] = {TX(759), f17694(q2_104583, ex_104506, ey_104507, ez_104508)}; invoke(t247105, NM(76), SITE(157218), t247106, uint32_t(2)); }); });
(void)({ const Value t247107 = gl_104483; ({ const Value t247108[] = {TX(2687), get(q2_104583, NM(1945), SITE(157219))}; invoke(t247107, NM(76), SITE(157220), t247108, uint32_t(2)); }); });
(void)({ const Value t247109 = gl_104483; ({ const Value t247110[] = {get(q2_104583, NM(104), SITE(157221))}; invoke(t247109, NM(451), SITE(157222), t247110, uint32_t(1)); }); });
}
}
for (Walk t247111(({ const Value t247112 = get(sc_104521, NM(53), SITE(157223)); invoke(t247112, NM(1411), SITE(157224), nullptr, uint32_t(0)); })); t247111.next();) { Value q2_104584 = t247111.now();
if (truthy(({ const Value t247116 = ({ const Value t247114 = get(q2_104584, NM(104), SITE(157225)); !truthy(t247114) ? t247114 : Value(({ Value t247113 = get(q2_104584, NM(103), SITE(157226)); less(t247113, add(s2_104482, Value(1100.0)), 0); })); }); !truthy(t247116) ? t247116 : Value(({ Value t247115 = add(get(q2_104584, NM(103), SITE(157227)), Value(200.0)); less(t247115, Value(((num(s2_104482) - num(back6_104494)) - 4.0)), 1); })); }))) {
{
(void)({ const Value t247117 = gl_104483; ({ const Value t247118[] = {TX(759), f17694(q2_104584, ex_104506, ey_104507, ez_104508)}; invoke(t247117, NM(76), SITE(157228), t247118, uint32_t(2)); }); });
(void)({ const Value t247119 = gl_104483; ({ const Value t247120[] = {TX(2687), Value(1.0)}; invoke(t247119, NM(76), SITE(157229), t247120, uint32_t(2)); }); });
(void)({ const Value t247121 = gl_104483; ({ const Value t247122[] = {get(q2_104584, NM(104), SITE(157230))}; invoke(t247121, NM(451), SITE(157231), t247122, uint32_t(1)); }); });
}
}
}
if (truthy(get(self, NM(606), SITE(157232)))) {
(void)({ const Value t247123 = self; ({ const Value t247124[] = {TX(452), Value(function(w17699, "", 0, {st6_104478, s2_104482, time_104487, self}, 2))}; invoke(t247123, NM(596), SITE(157233), t247124, uint32_t(2)); }); });
}
if (truthy(({ const bool t247127 = (!truthy(get(W9_104486, NM(482), SITE(157234))) && !truthy(get(self, NM(606), SITE(157235)))); !t247127 ? Value(t247127) : ({ const Value t247125 = self; ({ const Value t247126[] = {TX(13998), Value(function(w17700, "", 0, {K2_104513, s2_104482, time_104487, self}, 2))}; invoke(t247125, NM(596), SITE(157236), t247126, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t247128 = gl_104483; ({ const Value t247129[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t247128, NM(76), SITE(157237), t247129, uint32_t(2)); }); });
(void)({ const Value t247130 = gl_104483; ({ const Value t247131[] = {TX(2687), Value(1.0)}; invoke(t247130, NM(76), SITE(157238), t247131, uint32_t(2)); }); });
(void)({ const Value t247132 = gl_104483; ({ const Value t247133[] = {TX(1968), get(get(get(self, NM(3605), SITE(157239)), NM(207), SITE(157240)), NM(116), SITE(157241)), Value((num(get(get(get(self, NM(3605), SITE(157242)), NM(207), SITE(157243)), NM(126), SITE(157244))) * 7.0))}; invoke(t247132, NM(1015), SITE(157245), t247133, uint32_t(3)); }); });
}
}
(void)({ const Value t247134 = gl_104483; ({ const Value t247135[] = {TX(3062), made(SHAPE(2418), {get(G.NAMED_4951, NM(613), SITE(157246)), wet__104520, Value((num(tar__104518) * 0.9)), listed({Value(0.86), Value(0.89), Value(0.93)})})}; invoke(t247134, NM(839), SITE(157247), t247135, uint32_t(2)); }); });
{
Value was_104585 = null;
for (Walk t247136(({ Arr* t247137 = array(2); spread(t247137, near15_104539); spread(t247137, wide4_104540); Value{t247137}; })); t247136.next();) { Value q2_104586 = t247136.now();
{
if (!truthy(get(q2_104586, NM(695), SITE(157248)))) {
continue;
}
Value M7_104587 = f883(W9_104486, ({ Value t247139 = get(q2_104586, NM(103), SITE(157249)); add(t247139, Value((num(({ const Value t247138 = get(q2_104586, NM(85), SITE(157250)); truthy(t247138) ? t247138 : Value(G.PIECE_4679); })) / 2.0))); }));
if (!equal(M7_104587, was_104585)) {
{
(void)(was_104585 = M7_104587);
(void)({ const Value t247140 = gl_104483; ({ const Value t247141[] = {TX(13999), ({ Value t247142 = G.NAMED_4951; element(t247142, get(M7_104587, NM(1418), SITE(157251))); })}; invoke(t247140, NM(76), SITE(157252), t247141, uint32_t(2)); }); });
(void)({ const Value t247143 = gl_104483; ({ const Value t247144[] = {TX(14000), ({ Value t247145 = G.NAMED_4951; element(t247145, get(M7_104587, NM(1185), SITE(157253))); })}; invoke(t247143, NM(76), SITE(157254), t247144, uint32_t(2)); }); });
(void)({ const Value t247146 = gl_104483; ({ const Value t247147[] = {TX(14001), ({ Value t247148 = G.NAMED_4951; element(t247148, get(M7_104587, NM(452), SITE(157255))); })}; invoke(t247146, NM(76), SITE(157256), t247147, uint32_t(2)); }); });
(void)({ const Value t247149 = gl_104483; ({ const Value t247150[] = {TX(14002), ({ Value t247151 = G.NAMED_4951; element(t247151, get(M7_104587, NM(1419), SITE(157257))); })}; invoke(t247149, NM(76), SITE(157258), t247150, uint32_t(2)); }); });
(void)({ const Value t247152 = gl_104483; ({ const Value t247153[] = {TX(11739), Value((truthy(get(M7_104587, NM(1417), SITE(157259))) ? 1.0 : 0.0))}; invoke(t247152, NM(76), SITE(157260), t247153, uint32_t(2)); }); });
(void)({ const Value t247154 = gl_104483; ({ const Value t247155[] = {TX(4896), Value((truthy(get(M7_104587, NM(97), SITE(157261))) ? 1.0 : 0.0))}; invoke(t247154, NM(76), SITE(157262), t247155, uint32_t(2)); }); });
(void)({ const Value t247156 = gl_104483; ({ const Value t247157[] = {TX(281), Value((truthy(get(M7_104587, NM(387), SITE(157263))) ? 1.0 : 0.0))}; invoke(t247156, NM(76), SITE(157264), t247157, uint32_t(2)); }); });
(void)({ const Value t247158 = gl_104483; ({ const Value t247159[] = {TX(14003), ({ Arr* t247160 = array(2); spread(t247160, get(M7_104587, NM(776), SITE(157265))); spread(t247160, get(M7_104587, NM(58), SITE(157266))); Value{t247160}; })}; invoke(t247158, NM(76), SITE(157267), t247159, uint32_t(2)); }); });
}
}
(void)({ const Value t247161 = gl_104483; ({ const Value t247162[] = {TX(759), f17694(q2_104586, ex_104506, ey_104507, ez_104508)}; invoke(t247161, NM(76), SITE(157268), t247162, uint32_t(2)); }); });
(void)({ const Value t247163 = gl_104483; ({ const Value t247164[] = {TX(2687), get(q2_104586, NM(1945), SITE(157269))}; invoke(t247163, NM(76), SITE(157270), t247164, uint32_t(2)); }); });
(void)({ const Value t247165 = gl_104483; ({ const Value t247166[] = {get(q2_104586, NM(695), SITE(157271))}; invoke(t247165, NM(451), SITE(157272), t247166, uint32_t(1)); }); });
}
}
}
(void)({ const Value t247167 = g_104484; ({ const Value t247168[] = {get(g_104484, NM(1825), SITE(157273))}; invoke(t247167, NM(1826), SITE(157274), t247168, uint32_t(1)); }); });
{
double cover3_104588 = (1.0 - (0.9 * num(({ const Value t247169[] = {Value(((num(tar__104518) * 1.4) - 0.2))}; call(G.clamp4_264, undefined, t247169, uint32_t(1)); }))));
if ((cover3_104588 > 0.1)) {
{
(void)({ const Value t247170 = g_104484; ({ const Value t247171[] = {get(g_104484, NM(3650), SITE(157275)), get(g_104484, NM(3651), SITE(157276)), get(g_104484, NM(3546), SITE(157277)), get(g_104484, NM(3544), SITE(157278))}; invoke(t247170, NM(3547), SITE(157279), t247171, uint32_t(4)); }); });
(void)({ const Value t247172 = g_104484; ({ const Value t247173[] = {Value(false)}; invoke(t247172, NM(1827), SITE(157280), t247173, uint32_t(1)); }); });
(void)({ const Value t247174 = g_104484; ({ const Value t247175[] = {get(g_104484, NM(1980), SITE(157281))}; invoke(t247174, NM(1826), SITE(157282), t247175, uint32_t(1)); }); });
(void)({ const Value t247176 = g_104484; ({ const Value t247177[] = {Value((-1.0)), Value((-2.0))}; invoke(t247176, NM(1981), SITE(157283), t247177, uint32_t(2)); }); });
double run9_104589 = (num(({ const Value t247178 = get(st6_104478, NM(296), SITE(157284)); truthy(t247178) ? t247178 : Value(0.0); })) * 0.01);
(void)({ const Value t247179 = gl_104483; ({ const Value t247180[] = {TX(2763), made(SHAPE(2419), {listed({Value((1.0 / (num(f3_104511) * num(dpr2_104523)))), Value((std::sin(num(get(me_104496, NM(60), SITE(157285)))) * run9_104589)), Value(((-std::cos(num(get(me_104496, NM(60), SITE(157286))))) * run9_104589)), Value((3.912 / Jmax(30.0, num(visible_104519))))}), Value(cover3_104588)})}; invoke(t247179, NM(839), SITE(157287), t247180, uint32_t(2)); }); });
for (Walk t247181(near15_104539); t247181.next();) { Value q2_104590 = t247181.now();
if (truthy(({ const Value t247183 = get(q2_104590, NM(2621), SITE(157288)); !truthy(t247183) ? t247183 : Value(({ Value t247182 = get(q2_104590, NM(103), SITE(157289)); less(t247182, add(s2_104482, Value(330.0)), 0); })); }))) {
{
(void)({ const Value t247184 = gl_104483; ({ const Value t247185[] = {TX(759), f17694(q2_104590, ex_104506, ey_104507, ez_104508)}; invoke(t247184, NM(76), SITE(157290), t247185, uint32_t(2)); }); });
(void)({ const Value t247186 = gl_104483; ({ const Value t247187[] = {get(q2_104590, NM(2621), SITE(157291))}; invoke(t247186, NM(451), SITE(157292), t247187, uint32_t(1)); }); });
}
}
}
(void)({ const Value t247188 = self; ({ const Value t247189[] = {TX(3637), Value(function(w17701, "", 0, {s2_104482, st6_104478, back6_104494, K2_104513, L5_104514, visible_104519, Value(cover3_104588), wet__104520, self}, 2))}; invoke(t247188, NM(596), SITE(157293), t247189, uint32_t(2)); }); });
if (truthy(get(st6_104478, NM(1971), SITE(157294)))) {
(void)({ const Value t247190 = self; ({ const Value t247191[] = {TX(154), Value(function(w17702, "", 0, {st6_104478, s2_104482, back6_104494, wet__104520, self}, 2))}; invoke(t247190, NM(596), SITE(157295), t247191, uint32_t(2)); }); });
}
(void)({ const Value t247192 = g_104484; ({ const Value t247193[] = {get(g_104484, NM(1980), SITE(157296))}; invoke(t247192, NM(1983), SITE(157297), t247193, uint32_t(1)); }); });
(void)({ const Value t247194 = g_104484; ({ const Value t247195[] = {Value(true)}; invoke(t247194, NM(1827), SITE(157298), t247195, uint32_t(1)); }); });
(void)({ const Value t247196 = g_104484; ({ const Value t247197[] = {get(g_104484, NM(3544), SITE(157299)), get(g_104484, NM(3545), SITE(157300))}; invoke(t247196, NM(3583), SITE(157301), t247197, uint32_t(2)); }); });
}
}
}
(void)({ const Value t247198 = self; ({ const Value t247199[] = {s2_104482}; invoke(t247198, NM(3653), SITE(157302), t247199, uint32_t(1)); }); });
if (less(wet__104520, Value(0.05), 1)) {
(void)({ const Value t247200 = self; ({ const Value t247201[] = {TX(2342), Value(function(w17703, "", 0, {s2_104482, back6_104494, here3_104515, open__104516, L5_104514, self}, 2))}; invoke(t247200, NM(596), SITE(157303), t247201, uint32_t(2)); }); });
} else {
(void)({ const Value t247202 = null; set(self, NM(1979), t247202, SITE(157304)); t247202; });
}
(void)({ const Value t247204 = ({ const Value t247203 = get(st6_104478, NM(296), SITE(157305)); truthy(t247203) ? t247203 : Value(0.0); }); set(self, NM(746), t247204, SITE(157306)); t247204; });
if (truthy(get(W9_104486, NM(482), SITE(157307)))) {
{
(void)f4859(self, st6_104478);
(void)({ const Value t247205 = self; ({ const Value t247206[] = {TX(14004), Value(function(w17704, "", 0, {st6_104478, self}, 2))}; invoke(t247205, NM(596), SITE(157308), t247206, uint32_t(2)); }); });
(void)({ const Value t247207 = self; ({ const Value t247208[] = {TX(14005), Value(function(w17705, "", 0, {st6_104478, self}, 2))}; invoke(t247207, NM(596), SITE(157309), t247208, uint32_t(2)); }); });
(void)f4864(self, st6_104478);
}
}
for (Walk t247209(({ const Value t247211 = get(st6_104478, NM(2226), SITE(157310)); truthy(t247211) ? t247211 : Value(array()); })); t247209.next();) { const Value t247210 = listOf(t247209.now()); Value w2_104591 = element(t247210, 0.0); Value q2_104592 = element(t247210, 1.0);
(void)({ const Value t247212 = w2_104591; ({ const Value t247213[] = {self, q2_104592, L5_104514, Value((((num(s2_104482) - num(get(q2_104592, NM(81), SITE(157311)))) - num(back6_104494)) - 3.0))}; invoke(t247212, NM(1215), SITE(157312), t247213, uint32_t(4)); }); });
}
(void)({ const Value t247214 = self; ({ const Value t247215[] = {near15_104539, (truthy(buried_104537) ? Value(array()) : ({ const Value t247218 = ({ Arr* t247216 = array(1); spread(t247216, ({ const Value t247217 = get(sc_104521, NM(57), SITE(157313)); invoke(t247217, NM(1411), SITE(157314), nullptr, uint32_t(0)); })); Value{t247216}; }); ({ const Value t247219[] = {Value(function(w17706, "", 1, {s2_104482}, 2))}; invoke(t247218, NM(70), SITE(157315), t247219, uint32_t(1)); }); })), K2_104513, L5_104514, lit8_104522, O2_104538, Value((G.SEE2_4680 * 0.98)), get(self, NM(606), SITE(157316))}; invoke(t247214, NM(1183), SITE(157317), t247215, uint32_t(8)); }); });
if (truthy(get(st6_104478, NM(1015), SITE(157318)))) {
(void)({ const Value t247220 = self; ({ const Value t247221[] = {TX(14006), Value(function(w17707, "", 0, {K2_104513, L5_104514, self}, 2))}; invoke(t247220, NM(596), SITE(157319), t247221, uint32_t(2)); }); });
}
for (Walk t247222(({ const Value t247224 = get(st6_104478, NM(2226), SITE(157320)); truthy(t247224) ? t247224 : Value(array()); })); t247222.next();) { const Value t247223 = listOf(t247222.now()); Value w2_104594 = element(t247223, 0.0); Value q2_104595 = element(t247223, 1.0);
(void)({ const Value t247225 = w2_104594; ({ const Value t247226[] = {self, q2_104595}; invoke(t247225, NM(3242), SITE(157321), t247226, uint32_t(2)); }); });
}
(void)({ const Value t247227 = g_104484; ({ const Value t247228[] = {get(g_104484, NM(1825), SITE(157322))}; invoke(t247227, NM(1826), SITE(157323), t247228, uint32_t(1)); }); });
(void)({ const Value t247229 = get(K2_104513, NM(503), SITE(157324)); set(self, NM(3654), t247229, SITE(157325)); t247229; });
(void)({ const Value t247230 = Value(array()); set(self, NM(726), t247230, SITE(157326)); t247230; });
{
Value on14_104596 = ({ const Value t247231[] = {get(L5_104514, NM(65), SITE(157327)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t247231, uint32_t(3)); });
if (less(on14_104596, Value(0.02), 1)) {
{
for (Walk t247232(near15_104539); t247232.next();) { Value q2_104597 = t247232.now();
if (((num(get(q2_104597, NM(103), SITE(157328))) - num(s2_104482)) < 260.0)) {
{
for (Walk t247233(get(q2_104597, NM(197), SITE(157329))); t247233.next();) { Value l_104598 = t247233.now();
if (truthy(get(l_104598, NM(1817), SITE(157330)))) {
(void)({ const Value t247234 = get(self, NM(726), SITE(157331)); ({ const Value t247235[] = {listed({Value((num(({ Value t247236 = element(get(l_104598, NM(124), SITE(157332)), 0.0); add(t247236, get(q2_104597, NM(7), SITE(157333))); })) - num(ex_104506))), Value((num(({ Value t247237 = element(get(l_104598, NM(124), SITE(157334)), 1.0); add(t247237, get(q2_104597, NM(8), SITE(157335))); })) - num(ey_104507))), Value((num(({ Value t247238 = element(get(l_104598, NM(124), SITE(157336)), 2.0); add(t247238, get(q2_104597, NM(493), SITE(157337))); })) - num(ez_104508))), Value(({ double t247240 = (num(on14_104596) * Jmin(1.0, (num(get(l_104598, NM(60), SITE(157338))) / 0.7))); (t247240 * num(({ const Value t247239 = get(l_104598, NM(152), SITE(157339)); !t247239.none() ? t247239 : Value(1.0); }))); })), get(l_104598, NM(186), SITE(157340))})}; invoke(t247234, NM(2), SITE(157341), t247235, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const Value t247241 = self; ({ const Value t247242[] = {s2_104482, K2_104513}; invoke(t247241, NM(2421), SITE(157342), t247242, uint32_t(2)); }); });
if (truthy(get(st6_104478, NM(233), SITE(157343)))) {
{
Value q2_104599 = ({ const Value t247243 = T6_104485; ({ const Value t247244[] = {s2_104482, Value(object())}; invoke(t247243, NM(81), SITE(157344), t247244, uint32_t(2)); }); });
(void)({ const Value t247245 = self; ({ const Value t247246[] = {get(get(st6_104478, NM(233), SITE(157345)), NM(192), SITE(157346)), listed({({ Value t247247 = get(q2_104599, NM(7), SITE(157347)); add(t247247, Value((std::cos(num(get(q2_104599, NM(60), SITE(157348)))) * num(side8_104495)))); }), get(q2_104599, NM(8), SITE(157349)), ({ Value t247248 = get(q2_104599, NM(493), SITE(157350)); add(t247248, Value((std::sin(num(get(q2_104599, NM(60), SITE(157351)))) * num(side8_104495)))); })}), ({ Value t247250 = get(q2_104599, NM(60), SITE(157352)); add(t247250, ({ const Value t247249 = get(get(st6_104478, NM(233), SITE(157353)), NM(60), SITE(157354)); truthy(t247249) ? t247249 : Value(0.0); })); }), Value(std::atan(gr_104500)), Value(0.0), listed({get(K2_104513, NM(1428), SITE(157355)), ({ const Value t247251 = get(get(st6_104478, NM(233), SITE(157356)), NM(392), SITE(157357)); truthy(t247251) ? t247251 : Value(0.0); }), get(K2_104513, NM(1428), SITE(157358))}), K2_104513, L5_104514}; invoke(t247245, NM(6), SITE(157359), t247246, uint32_t(8)); }); });
}
}
(void)({ const Value t247252 = gl_104483; ({ const Value t247253[] = {TX(2617), made(SHAPE(727), {Value(0.0), listed({Value(0.0), Value(0.0), Value((G.SEE2_4680 * 0.98)), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0)})})}; invoke(t247252, NM(839), SITE(157360), t247253, uint32_t(2)); }); });

bool glowing_104544 = less(get(L5_104514, NM(65), SITE(157361)), Value(0.03), 1);
if (!truthy(buried_104537)) {
{
(void)f17710(Value(function(w17711, "", 1, {gl_104483, sc_104521, s2_104482, eye5_104504, lit8_104522, self}, 2)), glowing_104544, g_104484);
(void)({ const Value t247254 = gl_104483; ({ const Value t247255[] = {TX(961), listed({Value(0.0), Value(0.0)})}; invoke(t247254, NM(76), SITE(157362), t247255, uint32_t(2)); }); });
}
}
(void)({ const Value t247256 = gl_104483; ({ const Value t247257[] = {TX(3275), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t247256, NM(76), SITE(157363), t247257, uint32_t(2)); }); });
double thick_104546 = ((equal(get(get(get(self, NM(4), SITE(157364)), NM(104), SITE(157365)), NM(80), SITE(157366)), TX(560)) || equal(get(get(get(self, NM(4), SITE(157367)), NM(104), SITE(157368)), NM(80), SITE(157369)), TX(509))) ? 1.5 : 1.0);
(void)({ const Value t247258 = gl_104483; ({ const Value t247259[] = {TX(13956), listed({Value(thick_104546), Value(0.25), Value((G.TREES3_4684 * 0.96)), Value(((thick_104546 > 1.0) ? 3.0 : 0.0))})}; invoke(t247258, NM(76), SITE(157370), t247259, uint32_t(2)); }); });
if (truthy(get(sc_104521, NM(2852), SITE(157371)))) {
{
(void)({ const Value t247260 = gl_104483; ({ const Value t247261[] = {({ const Value t247262 = get(sc_104521, NM(1434), SITE(157372)); ({ const Value t247263[] = {get(sc_104521, NM(2852), SITE(157373))}; invoke(t247262, NM(75), SITE(157374), t247263, uint32_t(1)); }); })}; invoke(t247260, NM(1128), SITE(157375), t247261, uint32_t(1)); }); });

(void)({ const Value t247264 = gl_104483; ({ const Value t247265[] = {TX(13956), listed({Value(thick_104546), Value(0.25), Value((G.TREES3_4684 * 0.96)), Value((((thick_104546 > 1.0) ? 3.0 : 0.0) + 8.0))})}; invoke(t247264, NM(76), SITE(157376), t247265, uint32_t(2)); }); });
{ double k_104614 = (num(lengthOf(wood5_104542, SITE(157377))) - 1.0);
for (; (k_104614 >= 0.0); (k_104614 = (k_104614 - 1.0))) {
(void)({ Value t247267 = element(wood5_104542, k_104614); f17714(t247267, Value(function(w17715, "", 3, {ex_104506, ez_104508, gl_104483}, 2)), g_104484, s2_104482, gl_104483, O2_104538, ex_104506, ez_104508, ey_104507); });
} }
(void)({ const Value t247268 = g_104484; ({ const Value t247269[] = {get(g_104484, NM(3655), SITE(157378))}; invoke(t247268, NM(3596), SITE(157379), t247269, uint32_t(1)); }); });
(void)({ const Value t247270 = gl_104483; ({ const Value t247271[] = {TX(13956), listed({Value(thick_104546), Value(0.25), Value((G.TREES3_4684 * 0.96)), Value(((thick_104546 > 1.0) ? 3.0 : 0.0))})}; invoke(t247270, NM(76), SITE(157380), t247271, uint32_t(2)); }); });
for (Walk t247272(wood5_104542); t247272.next();) { Value q2_104621 = t247272.now();
(void)f17714(q2_104621, Value(function(w17716, "", 3, {gl_104483}, 2)), g_104484, s2_104482, gl_104483, O2_104538, ex_104506, ez_104508, ey_104507);
}
(void)({ const Value t247273 = g_104484; ({ const Value t247274[] = {get(g_104484, NM(3595), SITE(157381))}; invoke(t247273, NM(3596), SITE(157382), t247274, uint32_t(1)); }); });
(void)({ const Value t247275 = g_104484; ({ const Value t247276[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t247275, NM(3656), SITE(157383), t247276, uint32_t(4)); }); });
}
}
(void)({ Value t247278; t247278 = ({ const Value t247279 = get(self, NM(606), SITE(157384)); if (t247279.none()) goto L247277; ({ const Value t247280[] = {near15_104539, wide4_104540, O2_104538}; invoke(t247279, NM(57), SITE(157385), t247280, uint32_t(3)); }); }); L247277: t247278; });
if (truthy(get(self, NM(606), SITE(157386)))) {
{
(void)({ const Value t247281 = gl_104483; ({ const Value t247282[] = {TX(2617)}; invoke(t247281, NM(839), SITE(157387), t247282, uint32_t(1)); }); });
(void)({ const Value t247283 = gl_104483; ({ const Value t247284[] = {TX(13956), listed({Value(0.0), Value(0.0), Value((G.SEE2_4680 * 0.98)), Value(0.0)})}; invoke(t247283, NM(76), SITE(157388), t247284, uint32_t(2)); }); });
}
}
(void)f17710(Value(function(w17717, "", 1, {gl_104483, near15_104539, s2_104482, f3_104511, O2_104538, lit8_104522, ex_104506, ey_104507, ez_104508}, 2)), glowing_104544, g_104484);
(void)({ const Value t247285 = gl_104483; ({ const Value t247286[] = {TX(13956), listed({Value(0.0), Value(0.0), Value((G.SEE2_4680 * 0.98)), Value(0.0)})}; invoke(t247285, NM(76), SITE(157389), t247286, uint32_t(2)); }); });
(void)({ Value t247288; t247288 = ({ const Value t247289 = get(self, NM(606), SITE(157390)); if (t247289.none()) goto L247287; ({ const Value t247290[] = {near15_104539, wide4_104540, O2_104538}; invoke(t247289, NM(3657), SITE(157391), t247290, uint32_t(3)); }); }); L247287: t247288; });
(void)({ const Value t247291 = gl_104483; ({ const Value t247292[] = {TX(2617)}; invoke(t247291, NM(839), SITE(157392), t247292, uint32_t(1)); }); });
if (truthy(({ const Value t247293 = get(st6_104478, NM(1015), SITE(157393)); !truthy(t247293) ? t247293 : Value(!truthy(get(W9_104486, NM(482), SITE(157394)))); }))) {
{
(void)({ const Value t247294 = gl_104483; ({ const Value t247295[] = {TX(3275), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t247294, NM(76), SITE(157395), t247295, uint32_t(2)); }); });
Value yard4_104630 = ({ const Value t247298 = ({ const Value t247296 = self; ({ const Value t247297[] = {TX(3122), Value(function(w17719, "", 0, {K2_104513, st6_104478, s2_104482, self}, 2))}; invoke(t247296, NM(596), SITE(157396), t247297, uint32_t(2)); }); }); truthy(t247298) ? t247298 : Value(array()); }); Value alive2_104631 = ({ const Value t247301 = ({ const Value t247299 = self; ({ const Value t247300[] = {TX(4393), Value(function(w17720, "", 0, {K2_104513, st6_104478, s2_104482, self}, 2))}; invoke(t247299, NM(596), SITE(157397), t247300, uint32_t(2)); }); }); truthy(t247301) ? t247301 : Value(array()); });
(void)({ const Value t247302 = self; ({ const Value t247303[] = {TX(2059), Value(function(w17721, "", 0, {K2_104513, s2_104482, yard4_104630, alive2_104631, self}, 2))}; invoke(t247302, NM(596), SITE(157398), t247303, uint32_t(2)); }); });
(void)({ const Value t247304 = self; ({ const Value t247305[] = {TX(2020), Value(function(w17722, "", 0, {K2_104513, st6_104478, s2_104482, self}, 2))}; invoke(t247304, NM(596), SITE(157399), t247305, uint32_t(2)); }); });
(void)({ const Value t247306 = self; ({ const Value t247307[] = {TX(14007), Value(function(w17723, "", 0, {st6_104478, lit8_104522, self}, 2))}; invoke(t247306, NM(596), SITE(157400), t247307, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t247311 = get(st6_104478, NM(1015), SITE(157401)); !truthy(t247311) ? t247311 : ({ Value t247309; t247309 = ({ const Value t247310 = get(st6_104478, NM(482), SITE(157402)); if (t247310.none()) goto L247308; get(t247310, NM(234), SITE(157403)); }); L247308: t247309; }); }))) {
{
(void)({ const Value t247312 = gl_104483; ({ const Value t247313[] = {TX(3275), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t247312, NM(76), SITE(157404), t247313, uint32_t(2)); }); });
(void)({ const Value t247314 = self; ({ const Value t247315[] = {TX(14008), Value(function(w17724, "", 0, {st6_104478, K2_104513, L5_104514, self}, 2))}; invoke(t247314, NM(596), SITE(157405), t247315, uint32_t(2)); }); });
(void)({ const Value t247316 = self; ({ const Value t247317[] = {TX(1521), Value(function(w17725, "", 0, {st6_104478, self}, 2))}; invoke(t247316, NM(596), SITE(157406), t247317, uint32_t(2)); }); });
}
}
Value fwd_104547 = listed({Value(std::sin(num(get(me_104496, NM(60), SITE(157407))))), Value(0.0), Value((-std::cos(num(get(me_104496, NM(60), SITE(157408))))))}); Value rgt_104548 = listed({Value(std::cos(num(get(me_104496, NM(60), SITE(157409))))), Value(0.0), Value(std::sin(num(get(me_104496, NM(60), SITE(157410)))))}); double gust2_104549 = (truthy(get(here3_104515, NM(720), SITE(157412))) ? 0.0 : (truthy(get(here3_104515, NM(565), SITE(157411))) ? 0.5 : 1.0)); Value wind_104550 = ({ const Value t247318 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t247319[] = {Value(function(w17726, "", 1, {Value(gust2_104549), here3_104515, fwd_104547, rgt_104548}, 2))}; invoke(t247318, NM(16), SITE(157413), t247319, uint32_t(1)); }); }); Value v_104551 = ({ const Value t247320 = get(st6_104478, NM(296), SITE(157414)); truthy(t247320) ? t247320 : Value(0.0); });
(void)({ const Value t247321 = gl_104483; ({ const Value t247322[] = {TX(85), made(SHAPE(2420), {Value(0.0), Value(150.0)})}; invoke(t247321, NM(839), SITE(157415), t247322, uint32_t(2)); }); });
for (Walk t247323(near15_104539); t247323.next();) { Value q2_104633 = t247323.now();
if (truthy(({ const Value t247325 = get(q2_104633, NM(1049), SITE(157416)); !truthy(t247325) ? t247325 : Value(({ Value t247324 = get(q2_104633, NM(103), SITE(157417)); less(t247324, add(s2_104482, Value(160.0)), 0); })); }))) {
{
(void)({ const Value t247326 = gl_104483; ({ const Value t247327[] = {get(q2_104633, NM(3569), SITE(157418))}; invoke(t247326, NM(1128), SITE(157419), t247327, uint32_t(1)); }); });
(void)({ const Value t247328 = gl_104483; ({ const Value t247329[] = {TX(759), f17694(q2_104633, ex_104506, ey_104507, ez_104508)}; invoke(t247328, NM(76), SITE(157420), t247329, uint32_t(2)); }); });
(void)({ const Value t247330 = gl_104483; ({ const Value t247331[] = {get(q2_104633, NM(1049), SITE(157421))}; invoke(t247330, NM(451), SITE(157422), t247331, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t247332 = get(W9_104486, NM(482), SITE(157423)); truthy(t247332) ? t247332 : get(W9_104486, NM(1932), SITE(157424)); }))) {
{
(void)({ const Value t247333 = gl_104483; ({ const Value t247334[] = {TX(27), made(SHAPE(2421), {Value(0.0), ({ const Value t247342 = ({ const Value t247341 = ({ Value t247336; t247336 = ({ const Value t247337 = get(st6_104478, NM(482), SITE(157425)); if (t247337.none()) goto L247335; get(t247337, NM(403), SITE(157426)); }); L247335: t247336; }); !t247341.none() ? t247341 : ({ Value t247339; t247339 = ({ const Value t247340 = get(W9_104486, NM(1932), SITE(157427)); if (t247340.none()) goto L247338; get(t247340, NM(403), SITE(157428)); }); L247338: t247339; }); }); !t247342.none() ? t247342 : Value(0.2); })})}; invoke(t247333, NM(839), SITE(157429), t247334, uint32_t(2)); }); });
for (Walk t247343(near15_104539); t247343.next();) { Value q2_104634 = t247343.now();
if (truthy(({ const Value t247344 = get(q2_104634, NM(54), SITE(157430)); !truthy(t247344) ? t247344 : get(q2_104634, NM(3570), SITE(157431)); }))) {
{
(void)({ const Value t247345 = gl_104483; ({ const Value t247346[] = {get(q2_104634, NM(3570), SITE(157432))}; invoke(t247345, NM(1128), SITE(157433), t247346, uint32_t(1)); }); });
(void)({ const Value t247347 = gl_104483; ({ const Value t247348[] = {TX(759), f17694(q2_104634, ex_104506, ey_104507, ez_104508)}; invoke(t247347, NM(76), SITE(157434), t247348, uint32_t(2)); }); });
(void)({ const Value t247349 = gl_104483; ({ const Value t247350[] = {get(q2_104634, NM(54), SITE(157435))}; invoke(t247349, NM(451), SITE(157436), t247350, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t247351 = get(st6_104478, NM(1015), SITE(157437)); !truthy(t247351) ? t247351 : Value(!truthy(get(st6_104478, NM(761), SITE(157438)))); }))) {
(void)({ const Value t247352 = self; ({ const Value t247353[] = {K2_104513, L5_104514, st6_104478, s2_104482, side8_104495, wind_104550, time_104487}; invoke(t247352, NM(3658), SITE(157439), t247353, uint32_t(7)); }); });
}
double px3_104552 = (1.0 / (num(f3_104511) * num(dpr2_104523)));
(void)({ const Value t247354 = get(self, NM(1796), SITE(157440)); ({ const Value t247355[] = {self, K2_104513, L5_104514, made(SHAPE(2422), {eye5_104504, listed({Value((num(element(fwd_104547, 0.0)) * num(v_104551))), Value((num(v_104551) * gr_104500)), Value((num(element(fwd_104547, 2.0)) * num(v_104551)))}), wind_104550, dt_104488, Value(px3_104552), get(self, NM(1822), SITE(157441)), Value((num(add(get(me_104496, NM(8), SITE(157442)), Value(0.02))) - num(ey_104507))), Value(gr_104500), get(self, NM(2085), SITE(157443)), Value(!!truthy(({ const bool t247356 = cock_104490; !t247356 ? Value(t247356) : get(st6_104478, NM(2939), SITE(157444)); })))})}; invoke(t247354, NM(451), SITE(157445), t247355, uint32_t(4)); }); });
(void)({ const Value t247357 = g_104484; ({ const Value t247358[] = {get(g_104484, NM(3580), SITE(157446))}; invoke(t247357, NM(1983), SITE(157447), t247358, uint32_t(1)); }); });
(void)({ const double t247359 = 0.0; set(self, NM(3627), Value(t247359), SITE(157448)); t247359; });
(void)({ const bool t247360 = !in__104492; set(self, NM(3616), Value(t247360), SITE(157449)); t247360; });
{
double k_104635 = (truthy(get(st6_104478, NM(1015), SITE(157453))) ? ({ double t247366 = (truthy(({ Value t247364; t247364 = ({ const Value t247365 = get(W9_104486, NM(1902), SITE(157450)); if (t247365.none()) goto L247363; get(t247365, NM(565), SITE(157451)); }); L247363: t247364; })) ? (0.045 * num(({ const Value t247361[] = {v_104551, Value(9.0), Value(30.0)}; call(G.ease_267, undefined, t247361, uint32_t(3)); }))) : (0.17 * num(({ const Value t247362[] = {v_104551, Value(50.0), Value(90.0)}; call(G.ease_267, undefined, t247362, uint32_t(3)); })))); (t247366 * num(get(L5_104514, NM(65), SITE(157452)))); }) : 0.0);
(void)({ const double t247367 = k_104635; set(self, NM(656), Value(t247367), SITE(157454)); t247367; });
(void)({ const Value t247368 = ((k_104635 > 0.004) ? listed({Value(((num(element(fwd_104547, 0.0)) * num(v_104551)) * k_104635)), Value(((num(v_104551) * gr_104500) * k_104635)), Value(((num(element(fwd_104547, 2.0)) * num(v_104551)) * k_104635))}) : null); set(self, NM(1042), t247368, SITE(157455)); t247368; });
}
(void)({ const Value t247369 = self; ({ const Value t247370[] = {near15_104539, K2_104513, L5_104514, s2_104482, time_104487}; invoke(t247369, NM(98), SITE(157456), t247370, uint32_t(5)); }); });
(void)({ Value t247372; t247372 = ({ const Value t247373 = get(self, NM(606), SITE(157457)); if (t247373.none()) goto L247371; invoke(t247373, NM(1590), SITE(157458), nullptr, uint32_t(0)); }); L247371: t247372; });
if (truthy(get(W9_104486, NM(482), SITE(157459)))) {
(void)f4866(self, st6_104478);
} else {
if (truthy(get(W9_104486, NM(1932), SITE(157460)))) {
(void)f4916(self, s2_104482);
}
}
for (Walk t247374(({ const Value t247376 = get(st6_104478, NM(2226), SITE(157461)); truthy(t247376) ? t247376 : Value(array()); })); t247374.next();) { const Value t247375 = listOf(t247374.now()); Value w2_104636 = element(t247375, 0.0); Value q2_104637 = element(t247375, 1.0);
(void)({ const Value t247377 = w2_104636; ({ const Value t247378[] = {self, q2_104637}; invoke(t247377, NM(3659), SITE(157462), t247378, uint32_t(2)); }); });
}
for (Walk t247379(({ const Value t247381 = get(get(self, NM(3605), SITE(157463)), NM(197), SITE(157464)); truthy(t247381) ? t247381 : Value(array()); })); t247379.next();) { const Value t247380 = listOf(t247379.now()); Value p_104638 = element(t247380, 0.0); Value c3_104639 = element(t247380, 1.0); Value a2_104640 = element(t247380, 2.0);
(void)({ const Value t247382 = self; ({ const Value t247383[] = {({ const Value t247384 = p_104638; ({ const Value t247385[] = {Value(function(w17727, "", 2, {self}, 2))}; invoke(t247384, NM(16), SITE(157465), t247385, uint32_t(1)); }); }), Value((1.1 + (({ Value t247386 = element(p_104638, 0.0); Jhypot(num(t247386), num(element(p_104638, 2.0))); }) * 0.006))), c3_104639, Value((num(a2_104640) * num(get(get(self, NM(3605), SITE(157466)), NM(65), SITE(157467)))))}; invoke(t247382, NM(1044), SITE(157468), t247383, uint32_t(4)); }); });
}
if (truthy(get(st6_104478, NM(1015), SITE(157469)))) {
(void)({ const Value t247387 = get(self, NM(1186), SITE(157470)); ({ const Value t247388[] = {self, K2_104513, L5_104514, time_104487}; invoke(t247387, NM(524), SITE(157471), t247388, uint32_t(4)); }); });
}
(void)({ const Value t247389 = g_104484; ({ const Value t247390[] = {Value(false)}; invoke(t247389, NM(1827), SITE(157472), t247390, uint32_t(1)); }); });
(void)({ const Value t247391 = g_104484; ({ const Value t247392[] = {get(g_104484, NM(3544), SITE(157473)), get(g_104484, NM(3582), SITE(157474))}; invoke(t247391, NM(3583), SITE(157475), t247392, uint32_t(2)); }); });
(void)({ const Value t247393 = gl_104483; ({ const Value t247394[] = {TX(13958)}; invoke(t247393, NM(839), SITE(157476), t247394, uint32_t(1)); }); });
(void)({ const Value t247395 = g_104484; ({ const Value t247396[] = {element(get(get(get(get(gl_104483, NM(124), SITE(157477)), NM(524), SITE(157478)), NM(125), SITE(157479)), NM(81), SITE(157480)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t247395, NM(1828), SITE(157481), t247396, uint32_t(4)); }); });
(void)({ const Value t247397 = gl_104483; ({ const Value t247398[] = {TX(13958), get(self, NM(3623), SITE(157482)), get(self, NM(3627), SITE(157483))}; invoke(t247397, NM(1015), SITE(157484), t247398, uint32_t(3)); }); });
(void)({ const Value t247399 = g_104484; ({ const Value t247400[] = {Value(true)}; invoke(t247399, NM(1827), SITE(157485), t247400, uint32_t(1)); }); });
(void)({ const Value t247401 = g_104484; ({ const Value t247402[] = {get(g_104484, NM(3544), SITE(157486)), get(g_104484, NM(3545), SITE(157487))}; invoke(t247401, NM(3583), SITE(157488), t247402, uint32_t(2)); }); });
(void)({ const Value t247403 = self; ({ const Value t247404[] = {gl_104483, g_104484, made(SHAPE(2423), {v_104551, f3_104511, w_104479, h4_104481, Value(yh_104530), Value(gr_104500), up6_104499, Value((num(get(me_104496, NM(60), SITE(157489))) - num(yaw_104512))), ({ const Value t247406 = ({ const bool t247405 = !cock_104490; !t247405 ? Value(t247405) : get(st6_104478, NM(1015), SITE(157490)); }); !truthy(t247406) ? t247406 : get(get(self, NM(1186), SITE(157491)), NM(1062), SITE(157492)); }), ({ const bool t247407 = hood_104491; !t247407 ? Value(t247407) : hd_104493->v; }), K2_104513, L5_104514})}; invoke(t247403, NM(617), SITE(157493), t247404, uint32_t(3)); }); });
if (truthy(({ const Value t247412 = ({ const Value t247411 = ({ Value t247409; t247409 = ({ const Value t247410 = get(W9_104486, NM(1902), SITE(157494)); if (t247410.none()) goto L247408; get(t247410, NM(565), SITE(157495)); }); L247408: t247409; }); !truthy(t247411) ? t247411 : Value(in__104492); }); !truthy(t247412) ? t247412 : get(st6_104478, NM(1015), SITE(157496)); }))) {
(void)({ const Value t247413 = self; ({ const Value t247414[] = {TX(13862), Value(function(w17728, "", 0, {gl_104483, g_104484, s2_104482, me_104496, Value(hood_104491), Value(reinterpret_cast<uint64_t>(hd_104493), 0), Value(cock_104490), off3_104503, f3_104511, h4_104481, self}, 2))}; invoke(t247413, NM(596), SITE(157497), t247414, uint32_t(2)); }); });
}
if (truthy(get(W9_104486, NM(482), SITE(157498)))) {
{
(void)f4883(self, st6_104478, lit8_104522);
if (!in__104492) {
(void)f4886(self, st6_104478, lit8_104522);
}
}
}
for (Walk t247415(({ const Value t247417 = get(st6_104478, NM(2226), SITE(157499)); truthy(t247417) ? t247417 : Value(array()); })); t247415.next();) { const Value t247416 = listOf(t247415.now()); Value w2_104643 = element(t247416, 0.0); Value q2_104644 = element(t247416, 1.0);
{
(void)({ const Value t247418 = w2_104643; ({ const Value t247419[] = {self, q2_104644, time_104487, Value(in__104492)}; invoke(t247418, NM(1025), SITE(157500), t247419, uint32_t(4)); }); });
if (!cock_104490) {
(void)({ const Value t247420 = w2_104643; ({ const Value t247421[] = {self, q2_104644, lit8_104522}; invoke(t247420, NM(311), SITE(157501), t247421, uint32_t(3)); }); });
}
}
}
if (truthy(({ const Value t247422 = get(st6_104478, NM(2939), SITE(157502)); !truthy(t247422) ? t247422 : Value(cock_104490); }))) {
(void)({ const Value t247423 = self; ({ const Value t247424[] = {TX(14009), Value(function(w17729, "", 0, {st6_104478, gl_104483, w_104479, h4_104481, Value(hy2_104510), here3_104515, J4_104505, self}, 2))}; invoke(t247423, NM(596), SITE(157503), t247424, uint32_t(2)); }); });
}
(void)({ const Value t247425 = g_104484; ({ const Value t247426[] = {null}; invoke(t247425, NM(3533), SITE(157504), t247426, uint32_t(1)); }); });
(void)({ Value t247428; t247428 = ({ const Value t247429 = g_104484; const Value t247430 = get(t247429, NM(3660), SITE(157505)); if (t247430.none()) goto L247427; ({ const Value t247431[] = {get(g_104484, NM(3527), SITE(157506)), listed({get(g_104484, NM(3661), SITE(157507)), get(g_104484, NM(3662), SITE(157508))})}; call(t247430, t247429, t247431, uint32_t(2)); }); }); L247427: t247428; });
(void)({ Value t247434 = get(self, NM(872), SITE(157511)); ({ const Value t247433 = add(({ const Value t247432 = get(get(self, NM(872), SITE(157509)), NM(1190), SITE(157510)); truthy(t247432) ? t247432 : Value(0.0); }), Value(1.0)); set(t247434, NM(1190), t247433, SITE(157512)); t247433; }); });
if (truthy(({ const Value t247435 = get(st6_104478, NM(294), SITE(157513)); truthy(t247435) ? t247435 : Value(less(get(st6_104478, NM(375), SITE(157514)), Value(0.001), 2)); }))) {
(void)({ const Value t247436 = g_104484; invoke(t247436, NM(2837), SITE(157515), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t247437 = c2_104476; invoke(t247437, NM(35), SITE(157516), nullptr, uint32_t(0)); });
if (({ Value t247438 = get(st6_104478, NM(375), SITE(157517)); !equal(t247438, ({ 0.0; undefined; })); })) {
(void)({ const Value t247439 = get(st6_104478, NM(375), SITE(157518)); set(c2_104476, NM(30), t247439, SITE(157519)); t247439; });
}
(void)({ const bool t247440 = true; set(c2_104476, NM(1254), Value(t247440), SITE(157520)); t247440; });
if (truthy(get(self, NM(12), SITE(157521)))) {
{
(void)({ const Value t247441 = c2_104476; ({ const Value t247442[] = {add(Value((2.0 * num(get(box11_104477, NM(7), SITE(157522))))), w_104479), Value(0.0)}; invoke(t247441, NM(187), SITE(157523), t247442, uint32_t(2)); }); });
(void)({ const Value t247443 = c2_104476; ({ const Value t247444[] = {Value((-1.0)), Value(1.0)}; invoke(t247443, NM(188), SITE(157524), t247444, uint32_t(2)); }); });
}
}
(void)({ const Value t247445 = c2_104476; ({ const Value t247446[] = {get(self, NM(872), SITE(157525)), get(box11_104477, NM(7), SITE(157526)), get(box11_104477, NM(8), SITE(157527)), w_104479, h4_104481}; invoke(t247445, NM(47), SITE(157528), t247446, uint32_t(5)); }); });
(void)({ const Value t247447 = c2_104476; invoke(t247447, NM(40), SITE(157529), nullptr, uint32_t(0)); });
}
}
Value mixc18_104553 = get(K2_104513, NM(556), SITE(157530));
if ((cock_104490 && (!truthy(get(self, NM(148), SITE(157531))) || (Jmod(num(get(self, NM(126), SITE(157532))), 20.0) == 0.0)))) {
(void)({ const Value t247450 = ({ const Value t247448 = self; ({ const Value t247449[] = {K2_104513, L5_104514, s2_104482, tar__104518, visible_104519}; invoke(t247448, NM(3663), SITE(157533), t247449, uint32_t(5)); }); }); set(self, NM(148), t247450, SITE(157534)); t247450; });
}
if (cock_104490) {
(void)({ Value t247452 = get(self, NM(148), SITE(157536)); ({ const Value t247451 = (truthy(get(st6_104478, NM(1015), SITE(157535))) ? f5315(self, K2_104513, s2_104482, st6_104478) : null); set(t247452, NM(1015), t247451, SITE(157537)); t247451; }); });
}
return made(SHAPE(2424), {here3_104515, (cock_104490 ? get(self, NM(148), SITE(157538)) : null), get(K2_104513, NM(613), SITE(157539)), Value((num(w_104479) / 2.0)), Value((num(h0_104480) * 0.8)), Value((num(f3_104511) / num(back6_104494))), Value(false), null, L5_104514, Value(({ Value t247453 = get(K2_104513, NM(1428), SITE(157540)); Jmax(num(t247453), num(get(K2_104513, NM(1488), SITE(157541)))); })), get(K2_104513, NM(1487), SITE(157542)), Value(function(w17730, "tone", 1, {}, 2)), TX(740), f3_104511, Value(yh_104530), Value(hy2_104510), get(gl_104483, NM(2840), SITE(157543)), mixc18_104553});
}
// seen 150397
Value w17844(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105438 = c[0]; Value w_105439 = c[1]; 
Value p_105440 = get(self, NM(124), SITE(159429)); Value q2_105441 = get(self, NM(806), SITE(159430));
if (less(({ const Value t249557 = p_105440; ({ const Value t249558[] = {u_105438, w_105439}; invoke(t249557, NM(673), SITE(159431), t249558, uint32_t(2)); }); }), Value(0.0), 0)) {
return Value(false);
}
(void)({ const Value t249559 = p_105440; ({ const Value t249560[] = {u_105438, w_105439}; invoke(t249559, NM(428), SITE(159432), t249560, uint32_t(2)); }); });
Value x_105442 = ({ Value t249562 = get(q2_105441, NM(58), SITE(159433)); add(t249562, Value(({ Value t249561 = get(p_105440, NM(477), SITE(159434)); (num(t249561) * num(get(q2_105441, NM(152), SITE(159435)))); }))); }); Value y_105443 = get(p_105440, NM(560), SITE(159436));
return Value((((less(x_105442, Value((-40.0)), 1) && less(x_105442, add(get(q2_105441, NM(4), SITE(159437)), Value(40.0)), 0)) && ({ double t249563 = (num(y_105443) * num(get(q2_105441, NM(152), SITE(159438)))); less(Value(t249563), add(get(q2_105441, NM(852), SITE(159439)), Value(30.0)), 0); })) && less(y_105443, Value((num(({ const Value t249564 = p_105440; ({ const Value t249565[] = {get(p_105440, NM(477), SITE(159440)), Value(0.0)}; invoke(t249564, NM(159), SITE(159441), t249565, uint32_t(2)); }); })) - 1.0)), 1)));
}
// draw 151050
Value w17888(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105754 = c[0]; Value px3_105755 = c[1]; Value py2_105756 = c[2]; Value k_105757 = c[3]; Value span7_105758 = c[4]; Value t250108 = c[5]; if (t250108.undef()) t250108 = null; Value from4_105759 = t250108; 
if ((((!G.DOM10_5000 || !truthy(lengthOf(get(self, NM(117), SITE(159889)), SITE(159890)))) || less(get(self, NM(457), SITE(159891)), Value(0.05), 0)) || less(k_105757, Value(9.0), 0))) {
return undefined;
}
double calm2_105760 = (1.0 - num(({ const Value t250109[] = {get(self, NM(578), SITE(159892)), Value(3.0), Value(9.0)}; call(G.ease9_5002, undefined, t250109, uint32_t(3)); })));
if ((calm2_105760 <= 0.02)) {
return undefined;
}
Value M7_105761 = ({ const Value t250110 = x_105754; invoke(t250110, NM(548), SITE(159893), nullptr, uint32_t(0)); }); Value D11_105762 = get(M7_105761, NM(60), SITE(159894)); Value cv_105763 = get(x_105754, NM(1618), SITE(159895));
if ((!less(D11_105762, Value(0.0), 1) || (std::fabs(num(get(M7_105761, NM(129), SITE(159896)))) > 0.01))) {
return undefined;
}
double L5_105764 = (num(add(span7_105758, Value(0.75))) * num(k_105757)); double T6_105765 = (1.5 * num(k_105757)); double X0_105766 = Jmax(0.0, std::floor(num(({ double t250111 = ((num(px3_105755) - L5_105764) * num(D11_105762)); add(Value(t250111), get(M7_105761, NM(549), SITE(159897))); })))); double Y0_105767 = Jmax(0.0, std::floor(num(({ double t250112 = ((num(py2_105756) - T6_105765) * num(D11_105762)); add(Value(t250112), get(M7_105761, NM(116), SITE(159898))); })))); double W9_105768 = (({ Value t250114 = get(cv_105763, NM(29), SITE(159899)); Jmin(num(t250114), std::ceil(num(({ double t250113 = (num(add(px3_105755, Value(L5_105764))) * num(D11_105762)); add(Value(t250113), get(M7_105761, NM(549), SITE(159900))); })))); }) - X0_105766); double H7_105769 = (({ Value t250116 = get(cv_105763, NM(42), SITE(159901)); Jmin(num(t250116), std::ceil(num(({ double t250115 = (num(py2_105756) * num(D11_105762)); add(Value(t250115), get(M7_105761, NM(116), SITE(159902))); })))); }) - Y0_105767);
if (((W9_105768 < 8.0) || (H7_105769 < 8.0))) {
return undefined;
}
if (equal(get(x_105754, NM(522), SITE(159903)), Value(true))) {
return ({ const Value t250117 = self; ({ const Value t250118[] = {x_105754, from4_105759, made(SHAPE(2446), {px3_105755, py2_105756, k_105757, span7_105758, D11_105762, Value(X0_105766), Value(Y0_105767), Value(W9_105768), Value(H7_105769), Value(calm2_105760), get(M7_105761, NM(549), SITE(159904)), get(M7_105761, NM(116), SITE(159905))})}; invoke(t250117, NM(2638), SITE(159906), t250118, uint32_t(3)); }); });
}
if (truthy(get(x_105754, NM(1015), SITE(159907)))) {
return undefined;
}
double ox_105770 = X0_105766; double oy_105771 = Y0_105767; Value src_105772 = from4_105759;
if (!truthy(src_105772)) {
{
(void)(ox_105770 = (oy_105771 = 0.0));
(void)(src_105772 = (G.shot_5006 = ({ const Value t250119[] = {G.shot_5006, Value(W9_105768), Value(H7_105769)}; call(G.paper_5008, undefined, t250119, uint32_t(3)); })));
Value g_105773 = ({ const Value t250120 = G.shot_5006; ({ const Value t250121[] = {TX(20)}; invoke(t250120, NM(43), SITE(159908), t250121, uint32_t(1)); }); });
(void)({ const Value t250122 = TX(2615); set(g_105773, NM(517), t250122, SITE(159909)); t250122; });
(void)({ const Value t250123 = g_105773; ({ const Value t250124[] = {cv_105763, Value(X0_105766), Value(Y0_105767), Value(W9_105768), Value(H7_105769), Value(0.0), Value(0.0), Value(W9_105768), Value(H7_105769)}; invoke(t250123, NM(47), SITE(159910), t250124, uint32_t(9)); }); });
}
}
for (Walk t250125(get(self, NM(117), SITE(159911))); t250125.next();) { Value q2_105774 = t250125.now();
{
double u_105775 = ({ Value t250126 = get(q2_105774, NM(1236), SITE(159912)); (num(t250126) / num(get(q2_105774, NM(1083), SITE(159913)))); }); double a2_105776 = (({ double t250127 = (std::sin((M_PI * Jmin(1.0, (((u_105775 * 1.6) > 1.0) ? (0.5 + ((u_105775 - 0.625) / 0.75)) : (u_105775 * 0.8))))) * num(get(q2_105774, NM(449), SITE(159914)))); (t250127 * num(get(self, NM(457), SITE(159915)))); }) * calm2_105760); double up6_105777 = ({ Value t250128 = get(q2_105774, NM(1236), SITE(159916)); (num(t250128) * num(get(q2_105774, NM(654), SITE(159917)))); }); double tall2_105778 = (Jmin(num(get(q2_105774, NM(226), SITE(159918))), (0.12 + (up6_105777 * 1.25))) * num(k_105757));
if (((a2_105776 < 0.03) || (tall2_105778 < 5.0))) {
continue;
}
double lean6_105779 = ((-(0.05 + (0.09 * num(get(self, NM(578), SITE(159919)))))) * num(k_105757)); Value base11_105780 = add(px3_105755, Value(((num(get(q2_105774, NM(81), SITE(159920))) * num(span7_105758)) * num(k_105757))));
double w_105781 = std::ceil((((num(get(q2_105774, NM(62), SITE(159921))) * 3.4) * num(k_105757)) * num(D11_105762))); double h4_105782 = std::ceil((tall2_105778 * num(D11_105762))); double x02_105783 = Jround(((num(({ double t250129 = (num(base11_105780) * num(D11_105762)); add(Value(t250129), get(M7_105761, NM(549), SITE(159922))); })) - X0_105766) - (w_105781 / 2.0))); double y02_105784 = Jround(((num(({ double t250130 = (num(py2_105756) * num(D11_105762)); add(Value(t250130), get(M7_105761, NM(116), SITE(159923))); })) - Y0_105767) - h4_105782)); double sl_105785 = Jmax(1.0, Jround(num(D11_105762)));
(void)(G.cell_5007 = ({ const Value t250131[] = {G.cell_5007, Value(w_105781), Value(h4_105782)}; call(G.paper_5008, undefined, t250131, uint32_t(3)); }));
Value c2_105786 = ({ const Value t250132 = G.cell_5007; ({ const Value t250133[] = {TX(20)}; invoke(t250132, NM(43), SITE(159924), t250133, uint32_t(1)); }); });
(void)({ const Value t250134 = TX(524); set(c2_105786, NM(517), t250134, SITE(159925)); t250134; });
(void)({ const Value t250135 = c2_105786; ({ const Value t250136[] = {Value(0.0), Value(0.0), Value(w_105781), Value(h4_105782)}; invoke(t250135, NM(1927), SITE(159926), t250136, uint32_t(4)); }); });
{ double j_105788 = 0.0;
for (; (j_105788 < h4_105782); (void)(j_105788 = (j_105788 + sl_105785))) {
{
double m3_105789 = (((h4_105782 - j_105788) / num(D11_105762)) / num(k_105757)); double f3_105790 = (1.0 - (j_105788 / h4_105782)); double amp_105791 = ((((num(D11_105762) * num(k_105757)) * 0.034) * a2_105776) * (1.0 - (0.45 * f3_105790))); double dx_105792 = (amp_105791 * num(({ Value t250140 = ({ const Value t250138[] = {Value(((m3_105789 * 6.0) - (up6_105777 * 6.0))), get(q2_105774, NM(103), SITE(159927))}; call(G.noise3_5004, undefined, t250138, uint32_t(2)); }); add(t250140, Value((0.3 * num(({ const Value t250139[] = {Value(((m3_105789 * 13.0) - (up6_105777 * 12.0))), add(get(q2_105774, NM(103), SITE(159928)), Value(3.0))}; call(G.noise3_5004, undefined, t250139, uint32_t(2)); }))))); }))); double dy_105793 = ((amp_105791 * 0.4) * num(({ const Value t250141[] = {Value(((m3_105789 * 7.0) - (up6_105777 * 8.0))), add(get(q2_105774, NM(103), SITE(159929)), Value(5.0))}; call(G.noise3_5004, undefined, t250141, uint32_t(2)); }))); Value sx_105794 = ({ const Value t250142[] = {Value((x02_105783 + dx_105792)), Value(0.0), Value((W9_105768 - 1.0))}; call(G.clamp18_5001, undefined, t250142, uint32_t(3)); }); Value sy_105795 = ({ const Value t250143[] = {Value(((y02_105784 + j_105788) + dy_105793)), Value(0.0), Value((H7_105769 - sl_105785))}; call(G.clamp18_5001, undefined, t250143, uint32_t(3)); }); double sw_105796 = Jmin(w_105781, (W9_105768 - num(sx_105794)));
if ((sw_105796 > 1.0)) {
(void)({ const Value t250144 = c2_105786; ({ const Value t250145[] = {src_105772, add(Value(ox_105770), sx_105794), add(Value(oy_105771), sy_105795), Value(sw_105796), Value(sl_105785), Value(0.0), Value(j_105788), Value(sw_105796), Value(sl_105785)}; invoke(t250144, NM(47), SITE(159930), t250145, uint32_t(9)); }); });
}
}
} }
{
double b_105797 = (((0.02 * num(k_105757)) * num(D11_105762)) * a2_105776);
(void)({ const double t250146 = 0.5; set(c2_105786, NM(30), Value(t250146), SITE(159931)); t250146; });
(void)({ const Value t250147 = c2_105786; ({ const Value t250148[] = {G.cell_5007, Value(0.0), Value(0.0), Value(w_105781), Value(h4_105782), Value(b_105797), Value(((-b_105797) * 0.6)), Value(w_105781), Value(h4_105782)}; invoke(t250147, NM(47), SITE(159932), t250148, uint32_t(9)); }); });
(void)({ const double t250149 = 0.33; set(c2_105786, NM(30), Value(t250149), SITE(159933)); t250149; });
(void)({ const Value t250150 = c2_105786; ({ const Value t250151[] = {G.cell_5007, Value(0.0), Value(0.0), Value(w_105781), Value(h4_105782), Value((-b_105797)), Value((b_105797 * 0.6)), Value(w_105781), Value(h4_105782)}; invoke(t250150, NM(47), SITE(159934), t250151, uint32_t(9)); }); });
(void)({ const double t250152 = 1.0; set(c2_105786, NM(30), Value(t250152), SITE(159935)); t250152; });
}
(void)({ const Value t250153 = TX(2068); set(c2_105786, NM(517), t250153, SITE(159936)); t250153; });
Value G22_105787 = ({ const Value t250154 = c2_105786; ({ const Value t250155[] = {Value(0.0), Value(0.0), Value(w_105781), Value(0.0)}; invoke(t250154, NM(301), SITE(159937), t250155, uint32_t(4)); }); });
(void)({ const Value t250156 = G22_105787; ({ const Value t250157[] = {Value(0.0), TX(308)}; invoke(t250156, NM(45), SITE(159938), t250157, uint32_t(2)); }); });
(void)({ const Value t250158 = G22_105787; ({ const Value t250159[] = {Value(0.3), TX(14025)}; invoke(t250158, NM(45), SITE(159939), t250159, uint32_t(2)); }); });
(void)({ const Value t250160 = G22_105787; ({ const Value t250161[] = {Value(0.7), TX(14025)}; invoke(t250160, NM(45), SITE(159940), t250161, uint32_t(2)); }); });
(void)({ const Value t250162 = G22_105787; ({ const Value t250163[] = {Value(1.0), TX(308)}; invoke(t250162, NM(45), SITE(159941), t250163, uint32_t(2)); }); });
(void)({ const Value t250164 = G22_105787; set(c2_105786, NM(27), t250164, SITE(159942)); t250164; });
(void)({ const Value t250165 = c2_105786; ({ const Value t250166[] = {Value(0.0), Value(0.0), Value(w_105781), Value(h4_105782)}; invoke(t250165, NM(46), SITE(159943), t250166, uint32_t(4)); }); });
(void)(G22_105787 = ({ const Value t250167 = c2_105786; ({ const Value t250168[] = {Value(0.0), Value(0.0), Value(0.0), Value(h4_105782)}; invoke(t250167, NM(301), SITE(159944), t250168, uint32_t(4)); }); }));
(void)({ const Value t250169 = G22_105787; ({ const Value t250170[] = {Value(0.0), TX(308)}; invoke(t250169, NM(45), SITE(159945), t250170, uint32_t(2)); }); });
(void)({ const Value t250171 = G22_105787; ({ const Value t250172[] = {Value(0.35), TX(2874)}; invoke(t250171, NM(45), SITE(159946), t250172, uint32_t(2)); }); });
(void)({ const Value t250173 = G22_105787; ({ const Value t250174[] = {Value(0.9), TX(15)}; invoke(t250173, NM(45), SITE(159947), t250174, uint32_t(2)); }); });
(void)({ const Value t250175 = G22_105787; ({ const Value t250176[] = {Value(1.0), TX(308)}; invoke(t250175, NM(45), SITE(159948), t250176, uint32_t(2)); }); });
(void)({ const Value t250177 = G22_105787; set(c2_105786, NM(27), t250177, SITE(159949)); t250177; });
(void)({ const Value t250178 = c2_105786; ({ const Value t250179[] = {Value(0.0), Value(0.0), Value(w_105781), Value(h4_105782)}; invoke(t250178, NM(46), SITE(159950), t250179, uint32_t(4)); }); });
(void)({ const Value t250180 = x_105754; ({ const Value t250181[] = {G.cell_5007, Value(0.0), Value(0.0), Value(w_105781), Value(h4_105782), Value((((X0_105766 + x02_105783) - num(get(M7_105761, NM(549), SITE(159951)))) / num(D11_105762))), Value((((Y0_105767 + y02_105784) - num(get(M7_105761, NM(116), SITE(159952)))) / num(D11_105762))), Value((w_105781 / num(D11_105762))), Value((h4_105782 / num(D11_105762)))}; invoke(t250180, NM(47), SITE(159953), t250181, uint32_t(9)); }); });
}
}
return undefined;
}
// suit 152291
Value w17980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Obj* t251199 = object(2); copyInto(t251199, get(G.LOOKS5_5054, NM(362), SITE(160714))); copyInto(t251199, ({ const Value t251200[] = {get(self, NM(495), SITE(160715)), ({ const Value t251205 = get(self, NM(1750), SITE(160716)); truthy(t251205) ? t251205 : ({ Value t251202; t251202 = ({ const Value t251204 = ({ const Value t251203[] = {get(self, NM(425), SITE(160717))}; call(G.worn_383, undefined, t251203, uint32_t(1)); }); if (t251204.none()) goto L251201; get(t251204, NM(186), SITE(160718)); }); L251201: t251202; }); })}; call(G.dress_726, undefined, t251200, uint32_t(2)); })); Value{t251199}; });
}
// T6 153365
Value f18038(Value p_106742, Value ox_106724, Value k_106726, Value y_106725, Box* m3_106735) { 
Value X_106743 = add(ox_106724, Value((num(element(p_106742, 0.0)) * num(k_106726)))); double Y_106744 = (num(y_106725) - (num(element(p_106742, 1.0)) * num(k_106726)));
return listed({({ double t253137 = ({ double t253136 = (num(element(m3_106735->v, 0.0)) * num(X_106743)); (t253136 + (num(element(m3_106735->v, 2.0)) * Y_106744)); }); add(Value(t253137), element(m3_106735->v, 4.0)); }), ({ double t253139 = ({ double t253138 = (num(element(m3_106735->v, 1.0)) * num(X_106743)); (t253138 + (num(element(m3_106735->v, 3.0)) * Y_106744)); }); add(Value(t253139), element(m3_106735->v, 5.0)); })});
}
Value w18038(const Call& c) { (void)c; const Value ox_106724 = c.fn->held_()[0]; const Value k_106726 = c.fn->held_()[1]; const Value y_106725 = c.fn->held_()[2]; Box* m3_106735 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f18038(c[0], ox_106724, k_106726, y_106725, m3_106735)); }
// clocks 154655
Value w18135(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value box11_107429 = c[0]; 
Value i_107430 = get(self, NM(1137), SITE(163871));
if (!truthy(({ Value t254835; t254835 = ({ const Value t254836 = element(G.ENDS_940, i_107430); if (t254836.none()) goto L254834; get(t254836, NM(1573), SITE(163872)); }); L254834: t254835; }))) {
return listed({Value(0.0), Value(0.0)});
}
Value k_107431 = ({ const Value t254837[] = {box11_107429}; call(G.scaleOf_5105, undefined, t254837, uint32_t(1)); }); Value m3_107432 = ({ const Value t254838[] = {i_107430, box11_107429, k_107431}; call(G.aside5_4967, undefined, t254838, uint32_t(3)); }); Value D11_107433 = ({ const Value t254839[] = {i_107430, get(element(G.ENDS_940, i_107430), NM(1573), SITE(163873))}; call(G.chief_236, undefined, t254839, uint32_t(2)); }); Value l_107434 = ({ const Value t254841 = ({ const Value t254840[] = {i_107430}; call(G.reach_228, undefined, t254840, uint32_t(1)); }); truthy(t254841) ? t254841 : listed({get(D11_107433, NM(7), SITE(163874)), get(D11_107433, NM(7), SITE(163875))}); });
return listed({Value(f18136(({ Value t254843 = element(l_107434, 0.0); Jmin(num(t254843), ({ Value t254842 = get(D11_107433, NM(7), SITE(163876)); (num(t254842) - num(get(D11_107433, NM(61), SITE(163877)))); })); }), box11_107429, m3_107432, k_107431)), Value(f18136(({ Value t254845 = element(l_107434, 1.0); Jmax(num(t254845), num(({ Value t254844 = get(D11_107433, NM(7), SITE(163878)); add(t254844, get(D11_107433, NM(61), SITE(163879))); }))); }), box11_107429, m3_107432, k_107431))});
}
// roof 154666
Value w18139(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107444 = c[0]; Value r4_107445 = c[1]; 
return (truthy(get(self, NM(2630), SITE(163890))) ? ({ const Value t254859 = ({ const Value t254858 = get(get(self, NM(1573), SITE(163887)), NM(1022), SITE(163888)); truthy(t254858) ? t254858 : Value(array()); }); ({ const Value t254860[] = {Value(function(w18140, "", 2, {l_107444, r4_107445}, 2)), Value(9999.0)}; invoke(t254859, NM(132), SITE(163889), t254860, uint32_t(2)); }); }) : Value(9999.0));
}
// f3 155924
Value w18268(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double d_107998 = num(c.fn->held_()[0]); const Value to2_107999 = c.fn->held_()[1]; const Value side8_107978 = c.fn->held_()[2]; const Value at19_107977 = c.fn->held_()[3];   
(void)f18265(side8_107978);
if (truthy(d_107998)) {
{
(void)({ const Value t256794 = get(self, NM(3851), SITE(165863)); ({ const Value t256795[] = {to2_107999}; invoke(t256794, NM(1128), SITE(165864), t256795, uint32_t(1)); }); });
(void)({ const Value t256796 = self; ({ const Value t256797[] = {to2_107999}; invoke(t256796, NM(137), SITE(165865), t256797, uint32_t(1)); }); });
}
} else {
(void)f18264(0.0, MISSING, at19_107977);
}
return undefined;
}
// missed 157185
Value w18378(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_108377 = c[0]; Value A3_108378 = c[1]; 
if (truthy(({ const Value t258070 = ({ const Value t258069 = get(self, NM(639), SITE(167057)); truthy(t258069) ? t258069 : Value(less(get(self, NM(2517), SITE(167058)), Value(3.0), 0)); }); truthy(t258070) ? t258070 : Value((less(u_108377, Value(0.15), 0) && less(get(self, NM(3917), SITE(167059)), Value(0.035), 0))); }))) {
return undefined;
}
Value x_108379 = get(self, NM(3917), SITE(167060)); double q2_108380 = ({ Value t258073 = ({ const Value t258071[] = {x_108379, Value(0.08), Value(0.24)}; call(G.ease13_5226, undefined, t258071, uint32_t(3)); }); (num(t258073) * num(({ const Value t258072[] = {u_108377, Value(0.3), Value(1.5)}; call(G.ease13_5226, undefined, t258072, uint32_t(3)); }))); });
(void)({ const double t258074 = 0.0; set(self, NM(3917), Value(t258074), SITE(167061)); t258074; });
if ((less(x_108379, Value(0.02), 0) || !less(get(self, NM(2697), SITE(167062)), Value(0.0001), 1))) {
return undefined;
}
if ((q2_108380 > 0.1)) {
{
(void)({ const double t258075 = Jmax(num(get(self, NM(2895), SITE(167063))), q2_108380); set(self, NM(2895), Value(t258075), SITE(167064)); t258075; });
(void)({ const double t258076 = 0.0; set(self, NM(2517), Value(t258076), SITE(167065)); t258076; });
({ const Value t258077 = self; const Value t258079 = get(t258077, NM(3916), SITE(167066)); const double t258080 = (num(t258079) + 1.0); set(t258077, NM(3916), Value(t258080), SITE(167067)); t258080; });
}
}
return undefined;
}
// stop 157196
Value w18379(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value wall6_108381 = c[0]; Value h4_108382 = c[1]; Value hard_108383 = c[2]; Value t258081 = c[3]; if (t258081.undef()) t258081 = Value(0.0); Value push_108384 = t258081; Value t258082 = c[4]; if (t258082.undef()) t258082 = Value(8.0); Value A3_108385 = t258082; 
if (!truthy(wall6_108381)) {
return undefined;
}
double s2_108386 = (({ Value t258084 = get(self, NM(8), SITE(167069)); less(t258084, element(wall6_108381, 0.0), 0); }) ? (-1.0) : (({ Value t258083 = get(self, NM(8), SITE(167068)); less(t258083, element(wall6_108381, 1.0), 1); }) ? 1.0 : 0.0));
if (!truthy(s2_108386)) {
return undefined;
}
(void)({ const Value t258085 = ((s2_108386 < 0.0) ? element(wall6_108381, 0.0) : element(wall6_108381, 1.0)); set(self, NM(8), t258085, SITE(167070)); t258085; });
double u_108387 = (num(get(self, NM(850), SITE(167071))) * s2_108386);
if (truthy(({ const Value t258086 = hard_108383; !truthy(t258086) ? t258086 : Value(!truthy(element(hard_108383, ((s2_108386 < 0.0) ? 0.0 : 1.0)))); }))) {
{
if (!truthy(get(self, NM(2062), SITE(167072)))) {
{
(void)({ const double t258087 = Jmax(u_108387, 0.0); set(self, NM(452), Value(t258087), SITE(167073)); t258087; });
(void)({ const Value t258088 = self; ({ const Value t258089[] = {Value(u_108387), A3_108385}; invoke(t258088, NM(3918), SITE(167074), t258089, uint32_t(2)); }); });
if ((u_108387 > 1.0)) {
(void)({ const Value t258090 = self; const Value t258092 = get(t258090, NM(2995), SITE(167075)); const double t258093 = (num(t258092) - Jmin(5.0, (0.6 * (u_108387 - 1.0)))); set(t258090, NM(2995), Value(t258093), SITE(167076)); t258093; });
}
}
}
(void)({ const double t258094 = s2_108386; set(self, NM(2062), Value(t258094), SITE(167077)); t258094; });
(void)({ const double t258095 = (((-s2_108386) * 0.9) * (less(get(self, NM(3917), SITE(167078)), Value(0.03), 1) ? 0.0 : 1.0)); set(self, NM(850), Value(t258095), SITE(167079)); t258095; });
return undefined;
}
}
(void)({ const Value t258096 = self; ({ const Value t258097[] = {Value(u_108387), A3_108385}; invoke(t258096, NM(3918), SITE(167080), t258097, uint32_t(2)); }); });
{
double p_108388 = Jmax(0.0, (num(push_108384) * s2_108386));
(void)({ const double t258098 = Jmax(num(get(self, NM(2341), SITE(167081))), p_108388); set(self, NM(2341), Value(t258098), SITE(167082)); t258098; });
(void)({ const Value t258099 = self; const Value t258101 = get(t258099, NM(1538), SITE(167083)); const Value t258102 = add(t258101, Value((0.5 * p_108388))); set(t258099, NM(1538), t258102, SITE(167084)); t258102; });
}
if ((u_108387 > 0.0)) {
{
if (((u_108387 > 0.25) && !less(({ Value t258104; t258104 = ({ const Value t258105 = get(self, NM(1070), SITE(167085)); if (t258105.none()) goto L258103; get(t258105, NM(296), SITE(167086)); }); L258103: t258104; }), Value(u_108387), 1))) {
(void)({ const Value t258106 = made(SHAPE(2536), {Value((-s2_108386)), Value(u_108387)}); set(self, NM(1070), t258106, SITE(167087)); t258106; });
}
(void)({ const Value t258107 = self; const Value t258109 = get(t258107, NM(1538), SITE(167088)); const Value t258110 = add(t258109, Value(((0.5 * u_108387) / num(h4_108382)))); set(t258107, NM(1538), t258110, SITE(167089)); t258110; });
(void)({ const double t258111 = ((-s2_108386) * ((u_108387 > 0.6) ? (0.22 * u_108387) : 0.0)); set(self, NM(850), Value(t258111), SITE(167090)); t258111; });
}
}
return undefined;
}
// on 157944
Value w18439(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(2597), SITE(167851))) && ({ Value t258885 = ({ Value t258882; t258882 = ({ const Value t258884 = ({ const Value t258883 = get(self, NM(60), SITE(167852)); invoke(t258883, NM(2529), SITE(167853), nullptr, uint32_t(0)); }); if (t258884.none()) goto L258881; get(t258884, NM(2597), SITE(167854)); }); L258881: t258882; }); equal(t258885, get(self, NM(2597), SITE(167855))); })));
}
// moods 159102
Value w18541(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109049 = c[0]; Value dt_109050 = c[1]; Value ph_109051 = c[2]; 

(void)({ const Value t260318 = ({ Value t260316 = get(self, NM(3984), SITE(169433)); double t260317 = (0.15 + (0.15 * num(get(self, NM(3996), SITE(169434))))); f18542(t260316, t260317, (equal(ph_109051, Value(G.RUN5_5304)) ? 14.0 : 7.0), dt_109050); }); set(self, NM(3984), t260318, SITE(169435)); t260318; });
if (truthy(({ const Value t260320 = ({ const Value t260319 = get(self, NM(3985), SITE(169436)); !truthy(t260319) ? t260319 : Value(!equal(ph_109051, Value(G.TREE3_5303))); }); !truthy(t260320) ? t260320 : Value(!equal(ph_109051, Value(G.READY2_5302))); }))) {
(void)({ const double t260321 = 0.0; set(self, NM(3985), Value(t260321), SITE(169437)); t260321; });
}
if (truthy(({ const Value t260325 = ({ const Value t260322 = get(self, NM(3985), SITE(169438)); !truthy(t260322) ? t260322 : Value(equal(ph_109051, Value(G.READY2_5302))); }); !truthy(t260325) ? t260325 : Value((({ Value t260324 = get(self, NM(174), SITE(169439)); (num(t260324) - num(({ const Value t260323 = get(self, NM(3997), SITE(169440)); truthy(t260323) ? t260323 : Value(0.0); }))); }) > 9.0)); }))) {
(void)({ const double t260326 = 0.0; set(self, NM(3985), Value(t260326), SITE(169441)); t260326; });
}
if (truthy(get(self, NM(2366), SITE(169442)))) {
{
(void)({ const Value t260328 = add(({ const Value t260327 = get(self, NM(3986), SITE(169443)); truthy(t260327) ? t260327 : Value(0.0); }), dt_109050); set(self, NM(3986), t260328, SITE(169444)); t260328; });
(void)({ const Value t260329 = self; const Value t260331 = get(t260329, NM(1567), SITE(169445)); const double t260332 = (num(t260331) - num(dt_109050)); set(t260329, NM(1567), Value(t260332), SITE(169446)); t260332; });
if (less(get(self, NM(1567), SITE(169447)), Value(0.0), 2)) {
(void)({ const double t260334 = Jmax(0.0, ({ Value t260333 = get(self, NM(2366), SITE(169448)); (num(t260333) - (num(dt_109050) / 5.0)); })); set(self, NM(2366), Value(t260334), SITE(169449)); t260334; });
}
}
}
return undefined;
}
// function 159199
Value w18566(const Call& c) { (void)c;     Value a2_109137 = c[0]; Value b_109138 = c[1]; 
return Value(({ const double t260623 = ({ Value t260621 = get(a2_109137, NM(4010), SITE(169720)); (num(t260621) - num(get(b_109138, NM(4010), SITE(169721)))); }); truthy(t260623) ? t260623 : ({ Value t260622 = get(a2_109137, NM(428), SITE(169722)); (num(t260622) - num(get(b_109138, NM(428), SITE(169723)))); }); }));
}
// function 159246
Value w18573(const Call& c) { (void)c;   const Value below5_109153 = c.fn->held_()[0];  Value p_109157 = c[0]; 
return ({ const bool t260662 = less(get(p_109157, NM(4010), SITE(169759)), below5_109153, 1); t260662 ? Value(t260662) : get(p_109157, NM(3999), SITE(169760)); });
}
// beds 159469
Value w18602(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S44_109240 = get(self, NM(3981), SITE(170080));
if (!truthy(({ const Value t260972 = self; invoke(t260972, NM(501), SITE(170081), nullptr, uint32_t(0)); }))) {
return made(SHAPE(2581), {Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
double many4_109241 = ({ Value t260974 = ({ const Value t260973[] = {Value(((-21.0) + (2.5 * num(S44_109240))))}; call(G.db_5319, undefined, t260973, uint32_t(1)); }); (num(t260974) * (0.45 + (0.55 * Jmin(1.0, (num(get(self, NM(3980), SITE(170082))) * 1.6))))); }); Value idle5_109242 = ({ const Value t260975[] = {Value((1.25 - (({ Value t260978 = get(self, NM(174), SITE(170083)); (num(t260978) - ({ Value t260977 = ({ const Value t260976 = get(self, NM(3997), SITE(170084)); truthy(t260976) ? t260976 : Value(0.0); }); Jmax(num(t260977), num(get(get(self, NM(219), SITE(170085)), NM(3993), SITE(170086)))); })); }) / 160.0))), Value(0.45)}; call(G.lim2_5318, undefined, t260975, uint32_t(2)); });
return made(SHAPE(2581), {Value((({ double t260980 = ({ double t260979 = (many4_109241 * (0.45 + (0.75 * num(get(self, NM(3984), SITE(170087)))))); (t260979 * (1.0 - (0.86 * num(get(self, NM(3985), SITE(170088)))))); }); (t260980 * (1.0 - (0.95 * num(get(self, NM(2366), SITE(170089)))))); }) * num(idle5_109242))), Value(({ double t260981 = ((many4_109241 * 0.5) * num(get(self, NM(3985), SITE(170090)))); (t260981 * (truthy(get(self, NM(2366), SITE(170091))) ? 0.0 : 1.0)); })), Value(({ double t260985 = ({ double t260984 = ((many4_109241 * 0.8) * num(({ const Value t260982[] = {Value(((num(get(self, NM(3986), SITE(170092))) - 2.0) / 3.0))}; call(G.lim2_5318, undefined, t260982, uint32_t(1)); }))); (t260984 * num(({ const Value t260983[] = {Value((num(get(self, NM(2366), SITE(170093))) * 1.5))}; call(G.lim2_5318, undefined, t260983, uint32_t(1)); }))); }); (t260985 * (truthy(get(self, NM(2366), SITE(170094))) ? 1.0 : 0.0)); })), Value(({ double t260992 = (less(S44_109240, Value(1.0), 1) ? ({ double t260990 = ({ double t260989 = ({ double t260988 = Jpow(num(({ const Value t260986[] = {Value(((num(get(self, NM(3984), SITE(170095))) - 0.32) * 1.6))}; call(G.lim2_5318, undefined, t260986, uint32_t(1)); })), 1.3); (t260988 * (truthy(({ const Value t260987 = get(self, NM(2366), SITE(170096)); truthy(t260987) ? t260987 : get(self, NM(3985), SITE(170097)); })) ? 0.0 : 1.0)); }); (t260989 * (0.4 + (0.6 * num(get(self, NM(110), SITE(170098)))))); }); (t260990 * (less(S44_109240, Value(2.0), 1) ? 1.0 : 0.5)); }) : 0.0); (t260992 * num(({ const Value t260991[] = {Value((-3.0))}; call(G.db_5319, undefined, t260991, uint32_t(1)); }))); }))});
}
// lim3 159540
Value w18606(const Call& c) { (void)c;     Value x_109263 = c[0]; Value t261090 = c[1]; if (t261090.undef()) t261090 = Value(0.0); Value a2_109264 = t261090; Value t261091 = c[2]; if (t261091.undef()) t261091 = Value(1.0); Value b_109265 = t261091; 
return (less(x_109263, a2_109264, 0) ? a2_109264 : (less(x_109263, b_109265, 1) ? b_109265 : x_109263));
}
// work 159549
Value w18611(const Call& c) { Globals& G = *now_; (void)c;     Value e_109277 = c[0]; 
return Value(({ double t261108 = (equal(get(e_109277, NM(2121), SITE(170202)), Value(6.0)) ? (0.35 * num(({ const Value t261101[] = {e_109277, Value(8.0), Value(13.0)}; call(G.hours_5327, undefined, t261101, uint32_t(3)); }))) : ({ Value t261106 = ({ const Value t261102[] = {e_109277}; call(G.week_5328, undefined, t261102, uint32_t(1)); }); (num(t261106) * num(({ Value t261105 = ({ const Value t261103[] = {e_109277, Value(7.2), Value(11.9)}; call(G.hours_5327, undefined, t261103, uint32_t(3)); }); add(t261105, ({ const Value t261104[] = {e_109277, Value(13.0), Value(16.9)}; call(G.hours_5327, undefined, t261104, uint32_t(3)); })); }))); })); (t261108 * num(({ const Value t261107[] = {get(e_109277, NM(575), SITE(170203)), Value(0.0), Value(4.0)}; call(G.up3_5324, undefined, t261107, uint32_t(3)); }))); }));
}
// function 159570
Value w18629(const Call& c) { Globals& G = *now_; (void)c;     Value e_109297 = c[0]; 
return Value((({ double t261251 = ({ Value t261248 = ({ const Value t261245[] = {e_109297, TX(2213), TX(14437)}; call(G.at16_5326, undefined, t261245, uint32_t(3)); }); (num(t261248) * num(({ Value t261247 = ({ Value t261246 = get(e_109297, NM(607), SITE(170276)); add(t261246, get(e_109297, NM(426), SITE(170277))); }); add(t261247, get(e_109297, NM(4064), SITE(170278))); }))); }); (t261251 * num(({ const Value t261249 = e_109297; ({ const Value t261250[] = {Value(78.0), Value(172.0)}; invoke(t261249, NM(678), SITE(170279), t261250, uint32_t(2)); }); }))); }) * 0.5));
}
// function 159619
Value w18675(const Call& c) { Globals& G = *now_; (void)c;     Value e_109343 = c[0]; 
return Value((({ double t261613 = ({ Value t261610 = ({ const Value t261606[] = {e_109343, TX(14450), TX(14448)}; call(G.at16_5326, undefined, t261606, uint32_t(3)); }); (num(t261610) * num(({ Value t261609 = ({ Value t261608 = ({ Value t261607 = get(e_109343, NM(4064), SITE(170452)); add(t261607, get(e_109343, NM(426), SITE(170453))); }); add(t261608, Value((0.15 * num(get(e_109343, NM(576), SITE(170454)))))); }); add(t261609, Value((0.1 * num(get(e_109343, NM(607), SITE(170455)))))); }))); }); (t261613 * num(({ const Value t261611 = e_109343; ({ const Value t261612[] = {Value(40.0), Value(215.0)}; invoke(t261611, NM(678), SITE(170456), t261612, uint32_t(2)); }); }))); }) * 0.6));
}
// function 159632
Value w18687(const Call& c) { Globals& G = *now_; (void)c;     Value e_109355 = c[0]; 
return Value((({ double t261692 = ({ double t261689 = ({ double t261687 = ({ Value t261684 = ({ const Value t261680 = G.SOUTH2_5332; ({ const Value t261681[] = {get(e_109355, NM(650), SITE(170485))}; invoke(t261680, NM(443), SITE(170486), t261681, uint32_t(1)); }); }); (num(t261684) * num(({ const Value t261682 = e_109355; ({ const Value t261683[] = {TX(13078), TX(179), TX(492), TX(24), TX(1966), TX(1952)}; invoke(t261682, NM(81), SITE(170487), t261683, uint32_t(6)); }); }))); }); (t261687 * (truthy(({ const Value t261685 = e_109355; ({ const Value t261686[] = {TX(1949)}; invoke(t261685, NM(81), SITE(170488), t261686, uint32_t(1)); }); })) ? 0.3 : 1.0)); }); (t261689 * num(({ Value t261688 = get(e_109355, NM(607), SITE(170489)); add(t261688, Value((0.4 * num(get(e_109355, NM(426), SITE(170490)))))); }))); }); (t261692 * num(add(Value(0.4), ({ const Value t261690 = e_109355; ({ const Value t261691[] = {Value(100.0), Value(240.0)}; invoke(t261690, NM(678), SITE(170491), t261691, uint32_t(2)); }); })))); }) * 0.8));
}
// function 159703
Value w18752(const Call& c) { Globals& G = *now_; (void)c;     Value e_109420 = c[0]; 
return Value((({ double t262171 = ({ double t262168 = ({ Value t262165 = ({ Value t262164 = ({ const Value t262161 = e_109420; ({ const Value t262162[] = {Value(2200.0)}; invoke(t262161, NM(450), SITE(170702), t262162, uint32_t(1)); }); }); add(t262164, Value((0.3 * num(({ const Value t262163[] = {e_109420, TX(2104), TX(2105)}; call(G.at16_5326, undefined, t262163, uint32_t(3)); }))))); }); (num(t262165) * ((!equal(get(e_109420, NM(104), SITE(170703)), TX(48)) && equal(get(e_109420, NM(2121), SITE(170704)), Value(0.0))) ? 0.0 : 1.0)); }); (t262168 * num(({ const Value t262166 = e_109420; ({ const Value t262167[] = {Value(4.0), Value(10.0)}; invoke(t262166, NM(651), SITE(170705), t262167, uint32_t(2)); }); }))); }); (t262171 * num(({ const Value t262169 = e_109420; ({ const Value t262170[] = {Value(265.0), Value(112.0)}; invoke(t262169, NM(678), SITE(170706), t262170, uint32_t(2)); }); }))); }) * 0.35));
}
// function 159867
Value w18856(const Call& c) { (void)c;     Value e_109532 = c[0]; 
return Value((({ double t262729 = ({ Value t262726 = get(e_109532, NM(1743), SITE(170967)); (num(t262726) * num(({ Value t262725 = ({ Value t262724 = get(e_109532, NM(607), SITE(170968)); add(t262724, get(e_109532, NM(426), SITE(170969))); }); add(t262725, Value((0.3 * num(get(e_109532, NM(576), SITE(170970)))))); }))); }); (t262729 * num(({ const Value t262727 = e_109532; ({ const Value t262728[] = {Value(120.0), Value(190.0)}; invoke(t262727, NM(678), SITE(170971), t262728, uint32_t(2)); }); }))); }) * 1.6));
}
// function 159900
Value w18886(const Call& c) { (void)c;     Value e_109562 = c[0]; 
return Value(({ double t262965 = ({ double t262964 = ({ Value t262961 = ({ const Value t262957 = e_109562; ({ const Value t262958[] = {TX(24), TX(13078), TX(179), TX(628), TX(2100), TX(1952), TX(492)}; invoke(t262957, NM(81), SITE(171098), t262958, uint32_t(7)); }); }); (num(t262961) * (truthy(({ const Value t262959 = e_109562; ({ const Value t262960[] = {TX(1949)}; invoke(t262959, NM(81), SITE(171099), t262960, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t262964 * num(({ const Value t262962 = e_109562; ({ const Value t262963[] = {Value((-3.0)), Value(2.0)}; invoke(t262962, NM(651), SITE(171100), t262963, uint32_t(2)); }); }))); }); (t262965 * (truthy(get(e_109562, NM(1885), SITE(171101))) ? 0.5 : 1.4)); }));
}
// function 160174
Value w18999(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_109721 = c[0]; 
return ({ const Value t263925 = ({ Value t263923 = G.HOUSES_5354; element(t263923, get(i_109721, NM(478), SITE(171744))); }); !truthy(t263925) ? t263925 : Value((std::fabs(({ Value t263924 = get(i_109721, NM(103), SITE(171745)); (num(t263924) - num(get(self, NM(1911), SITE(171746)))); })) < 2600.0)); });
}
// whereabouts 161365
Value w19143(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_110256 = c[0]; 
Value p_110257 = get(v_110256, NM(124), SITE(173663)); Value e_110258 = ({ const Value t265884 = get(get(self, NM(4106), SITE(173664)), NM(549), SITE(173665)); truthy(t265884) ? t265884 : made(SHAPE(2636), {Value(15.0), TX(49), TX(265)}); }); double dx_110259 = ({ Value t265885 = get(get(p_110257, NM(81), SITE(173666)), NM(7), SITE(173667)); (num(t265885) - num(get(get(self, NM(4106), SITE(173668)), NM(1911), SITE(173669)))); }); double d_110260 = Jmax(5.0, ({ Value t265886 = get(get(p_110257, NM(81), SITE(173670)), NM(493), SITE(173671)); Jhypot({dx_110259, num(t265886), num(get(get(p_110257, NM(81), SITE(173672)), NM(140), SITE(173673)))}); })); Value t_110261 = get(self, NM(174), SITE(173674)); double sway2_110262 = (Jmin(3.2, (d_110260 / 260.0)) * ({ double t265891 = ({ double t265889 = (std::sin(num(({ double t265887 = (num(t_110261) * 0.83); add(Value(t265887), get(p_110257, NM(492), SITE(173675))); }))) * 0.5); (t265889 + (std::sin(({ double t265888 = (num(t_110261) * 2.1); (t265888 + (num(get(p_110257, NM(492), SITE(173676))) * 3.0)); })) * 0.3)); }); (t265891 + (std::sin(({ double t265890 = (num(t_110261) * 0.31); (t265890 + (num(get(p_110257, NM(492), SITE(173677))) * 7.0)); })) * 0.5)); }));
return made(SHAPE(2637), {Value(d_110260), ({ const Value t265892[] = {Value(({ double t265898 = (num(({ const Value t265893 = self; ({ const Value t265894[] = {Value(dx_110259), get(get(p_110257, NM(81), SITE(173678)), NM(493), SITE(173679)), get(p_110257, NM(123), SITE(173680))}; invoke(t265893, NM(4134), SITE(173681), t265894, uint32_t(3)); }); })) * 0.85); (t265898 * (1.0 - ({ Value t265897 = ({ const Value t265895 = get(p_110257, NM(62), SITE(173682)); truthy(t265895) ? t265895 : Value(0.0); }); (num(t265897) / num(add(add(Value(d_110260), ({ const Value t265896 = get(p_110257, NM(62), SITE(173683)); truthy(t265896) ? t265896 : Value(0.0); })), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_5358, undefined, t265892, uint32_t(3)); }), Value(({ double t265900 = (({ Value t265899 = get(p_110257, NM(1114), SITE(173684)); (num(t265899) - (14.0 * std::log10((d_110260 / num(get(p_110257, NM(521), SITE(173685))))))); }) + (sway2_110262 * 0.8)); (t265900 + (8.0 * num(get(get(self, NM(4106), SITE(173686)), NM(144), SITE(173687))))); })), Value(({ double t265907 = ({ Value t265904 = get(e_110258, NM(490), SITE(173688)); f5453(Value(d_110260), t265904, ({ Value t265903 = ({ Value t265901 = G.HUMID_5369; element(t265901, get(self, NM(104), SITE(173689))); }); add(t265903, Value((20.0 * num(({ const Value t265902[] = {Value((num(get(self, NM(489), SITE(173690))) * 2.0))}; call(G.lim5_5358, undefined, t265902, uint32_t(1)); }))))); })); }); (t265907 * num(({ const Value t265905 = self; ({ const Value t265906[] = {Value(d_110260), get(p_110257, NM(492), SITE(173691))}; invoke(t265905, NM(4135), SITE(173692), t265906, uint32_t(2)); }); }))); })), ({ const Value t265908 = self; ({ const Value t265909[] = {Value(d_110260), get(get(p_110257, NM(81), SITE(173693)), NM(140), SITE(173694))}; invoke(t265908, NM(640), SITE(173695), t265909, uint32_t(2)); }); }), Value(({ Value t265911 = add(get(({ Value t265910 = G.ECHO_5350; element(t265910, get(e_110258, NM(4076), SITE(173696))); }), NM(754), SITE(173697)), Value((7.0 * std::log10((d_110260 / 300.0))))); (num(t265911) - (truthy(get(e_110258, NM(4075), SITE(173698))) ? 9.0 : 0.0)); })), (truthy(get(p_110257, NM(2863), SITE(173702))) ? Value(({ double t265914 = ({ Value t265912 = get(p_110257, NM(1715), SITE(173699)); (num(t265912) * G.SOUND_5361); }); (t265914 / ({ double t265913 = G.SOUND_5361; (t265913 + ((dx_110259 * num(get(p_110257, NM(2863), SITE(173700)))) / d_110260)); })); })) : get(p_110257, NM(1715), SITE(173701)))});
}
// F6 161929
Value f19196(Value type_110528, Value f3_110529, double q2_110530, double dB_110531, Value c2_110518) { if (missing(q2_110530)) q2_110530 = 0.7; if (missing(dB_110531)) dB_110531 = 0.0; 
Value b_110532 = ({ const Value t266758 = c2_110518; invoke(t266758, NM(4045), SITE(174480), nullptr, uint32_t(0)); });
(void)({ const Value t266759 = type_110528; set(b_110532, NM(199), t266759, SITE(174481)); t266759; });
(void)({ const Value t266760 = f3_110529; set(get(b_110532, NM(4046), SITE(174482)), NM(114), t266760, SITE(174483)); t266760; });
(void)({ const double t266761 = q2_110530; set(get(b_110532, NM(1253), SITE(174484)), NM(114), Value(t266761), SITE(174485)); t266761; });
(void)({ const double t266762 = dB_110531; set(get(b_110532, NM(870), SITE(174486)), NM(114), Value(t266762), SITE(174487)); t266762; });
return b_110532;
}
// function 162042
Value w19209(const Call& c) { (void)c;     Value a2_110570 = c[0]; Value q2_110571 = c[1]; 
return add(a2_110570, element(q2_110571, 1.0));
}
// function 162362
Value w19300(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_110815 = c[0]; 
return ({ const Value t267586 = ({ const Value t267584 = global(NM(50), SITE(175105)); ({ const Value t267585[] = {get(self, NM(219), SITE(175106))}; invoke(t267584, NM(1411), SITE(175107), t267585, uint32_t(1)); }); }); ({ const Value t267587[] = {Value(function(w19301, "", 2, {k2_110815, self}, 2)), Value(0.5)}; invoke(t267586, NM(132), SITE(175108), t267587, uint32_t(2)); }); });
}
// function 162382
Value w19307(const Call& c) { (void)c;     Value x_110835 = c[0]; 
return (equal(Value(kindOf(x_110835)), TX(523)) ? add(TX(12239), x_110835) : x_110835);
}
// PX 163839
Value f19423(Value X_111451, Value z_111452, Value b_111411, Value at19_111416, Value own9_111428, double f3_111425, double dz_111426) { 
return ({ Value t269661 = ({ Value t269659 = get(b_111411, NM(7), SITE(176911)); add(t269659, Value((num(get(b_111411, NM(4), SITE(176912))) * num(at19_111416)))); }); add(t269661, Value(({ double t269660 = ((num(X_111451) - num(own9_111428)) * f3_111425); (t269660 / num(add(z_111452, Value(dz_111426)))); }))); });
}
Value w19423(const Call& c) { (void)c; const Value b_111411 = c.fn->held_()[0]; const Value at19_111416 = c.fn->held_()[1]; const Value own9_111428 = c.fn->held_()[2]; const double f3_111425 = num(c.fn->held_()[3]); const double dz_111426 = num(c.fn->held_()[4]); return Value(f19423(c[0], c[1], b_111411, at19_111416, own9_111428, f3_111425, dz_111426)); }
// function 163987
Value w19438(const Call& c) { (void)c;   const Value q__111571 = c.fn->held_()[0];  Value p_111580 = c[0]; 
return ({ const Value t269958 = p_111580; ({ const Value t269959[] = {q__111571}; invoke(t269958, NM(16), SITE(177141), t269959, uint32_t(1)); }); });
}
// to2 164584
Value w19525(const Call& c) { (void)c;   const Value X_112016 = c.fn->held_()[0]; const Value s2_112018 = c.fn->held_()[1]; const Value side8_112019 = c.fn->held_()[2]; const double x02_112036 = num(c.fn->held_()[3]); const double x12_112037 = num(c.fn->held_()[4]); const double k_112040 = num(c.fn->held_()[5]); const Value y_112017 = c.fn->held_()[6]; const double y02_112038 = num(c.fn->held_()[7]); const double y12_112039 = num(c.fn->held_()[8]);  const Value t270757 = listOf(c[0]); Value p_112050 = element(t270757, 0.0); Value q2_112051 = element(t270757, 1.0); 
return listed({({ Value t270758 = add(X_112016, Value((num(s2_112018) / 2.0))); add(t270758, Value(((num(side8_112019) * (num(p_112050) - ((x02_112036 + x12_112037) / 2.0))) * k_112040))); }), Value(({ double t270759 = (num(y_112017) - (num(s2_112018) / 2.0)); (t270759 - ((num(q2_112051) - ((y02_112038 + y12_112039) / 2.0)) * k_112040)); }))});
}
// step 165589
Value w19590(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t271700 = c[0]; needObject(t271700); Value v_112342 = get(t271700, NM(296), SITE(178768)); Value dt_112343 = get(t271700, NM(2637), SITE(178769)); Value lead_112344 = get(t271700, NM(1134), SITE(178770)); Value t271701 = get(t271700, NM(2026), SITE(178771)); if (t271701.undef()) t271701 = Value(0.0); Value gas_112345 = t271701; Value t271702 = get(t271700, NM(191), SITE(178772)); if (t271702.undef()) t271702 = Value(0.0); Value foot8_112346 = t271702; Value t271703 = get(t271700, NM(2610), SITE(178773)); if (t271703.undef()) t271703 = Value(0.0); Value cruise_112347 = t271703; Value pedal2_112348 = get(t271700, NM(803), SITE(178774)); Value t271704 = get(t271700, NM(2625), SITE(178775)); if (t271704.undef()) t271704 = Value(Jmax(num(foot8_112346), num(get(self, NM(129), SITE(178776))))); Value brakes2_112349 = t271704; Value t271705 = get(t271700, NM(1764), SITE(178777)); if (t271705.undef()) t271705 = Value(0.05); Value late3_112350 = t271705; 
if (!less(dt_112343, Value(0.0), 1)) {
return (truthy(get(self, NM(220), SITE(178779))) ? get(self, NM(143), SITE(178778)) : null);
}
(void)({ const Value t271706 = self; ({ const Value t271707[] = {v_112342, dt_112343, ({ const Value t271708 = pedal2_112348; !t271708.none() ? t271708 : get(self, NM(127), SITE(178780)); }), brakes2_112349}; invoke(t271706, NM(2186), SITE(178781), t271707, uint32_t(4)); }); });
Value again4_112351 = get(self, NM(1308), SITE(178782)); Value stop2_112352 = Value(function(w19591, "stop2", 0, {again4_112351, foot8_112346, self}, 2));
Value waits_112353 = ({ const Value t271710 = ({ const Value t271709 = get(self, NM(220), SITE(178783)); !truthy(t271709) ? t271709 : Value(less(get(self, NM(1308), SITE(178784)), Value(0.0), 1)); }); !truthy(t271710) ? t271710 : lead_112344; });
if (((((less(foot8_112346, Value(0.05), 1) || less(gas_112345, Value(0.5), 3)) || (less(v_112342, Value(0.5), 0) && !truthy(waits_112353))) || (less(v_112342, Value((truthy(get(self, NM(220), SITE(178785))) ? 23.0 : 21.0)), 1) && !truthy(({ Value t271712; t271712 = ({ const Value t271713 = lead_112344; if (t271713.none()) goto L271711; get(t271713, NM(621), SITE(178786)); }); L271711: t271712; })))) || !truthy(lead_112344))) {
return (truthy(get(self, NM(220), SITE(178789))) ? (less(foot8_112346, Value(0.05), 1) ? ({ ({ const double t271714 = 0.0; set(self, NM(1308), Value(t271714), SITE(178787)); t271714; }); ({ const Value t271715 = self; invoke(t271715, NM(530), SITE(178788), nullptr, uint32_t(0)); }); (null); }) : call(stop2_112352, undefined, nullptr, uint32_t(0))) : null);
}
double rel_112354 = (num(v_112342) - num(get(lead_112344, NM(296), SITE(178790)))); double air_112355 = Jmax(4.0, (2.5 + (num(v_112342) * 1.5))); Value d_112356 = get(lead_112344, NM(550), SITE(178791)); double from4_112357 = ((air_112355 + (Jmax(0.0, rel_112354) * 3.2)) + ((rel_112354 * rel_112354) / 5.0));
if (!truthy(get(self, NM(220), SITE(178792)))) {
{
if (((!(less(gas_112345, Value(0.05), 1) || less(cruise_112347, Value(0.0), 1)) || ((rel_112354 < 0.3) && less(d_112356, Value(((num(v_112342) * 0.8) + 2.0)), 1))) || less(d_112356, Value(from4_112357), 1))) {
return null;
}
(void)({ const bool t271716 = true; set(self, NM(220), Value(t271716), SITE(178793)); t271716; });
(void)({ const Value t271717 = cruise_112347; set(self, NM(1308), t271717, SITE(178794)); t271717; });
(void)({ const double t271718 = Jmax(num(v_112342), (num(cruise_112347) / 3.6)); set(self, NM(1513), Value(t271718), SITE(178795)); t271718; });
(void)({ const Value t271720 = (less(gas_112345, Value(0.05), 1) ? gas_112345 : Value(Jmin(0.3, num(({ const Value t271719 = pedal2_112348; !t271719.none() ? t271719 : Value(0.15); }))))); set(self, NM(127), t271720, SITE(178796)); t271720; });
(void)({ const Value t271724 = ({ Value t271723 = get(self, NM(127), SITE(178797)); add(t271723, ({ const Value t271721[] = {Value(({ double t271722 = (num(get(self, NM(4186), SITE(178798))) * 0.8); (t271722 / num(get(self, NM(3110), SITE(178799)))); })), Value((-0.35)), Value(0.0)}; call(G.clamp29_5479, undefined, t271721, uint32_t(3)); })); }); set(self, NM(495), t271724, SITE(178800)); t271724; });
(void)({ const double t271725 = 0.0; set(self, NM(129), Value(t271725), SITE(178801)); t271725; });
if (less(cruise_112347, Value(0.0), 1)) {
{
(void)({ const Value t271726 = listed({TX(5219)}); set(self, NM(2190), t271726, SITE(178802)); t271726; });
}
}
}
} else {
if ((less(d_112356, Value(Jmax(((air_112355 * 1.7) + 6.0), (from4_112357 + 12.0))), 1) || (!truthy(get(self, NM(1308), SITE(178803))) && less(gas_112345, Value(0.05), 0)))) {
return call(stop2_112352, undefined, nullptr, uint32_t(0));
}
}
double need3_112358 = ((rel_112354 > 0.0) ? ((rel_112354 * rel_112354) / (2.0 * Jmax(0.5, (num(d_112356) - 2.5)))) : 0.0); double soon2_112359 = (rel_112354 + (num(get(self, NM(60), SITE(178804))) * num(late3_112350))); double P15_112360 = Jmin(0.3, (1.3 / num(get(self, NM(3110), SITE(178805))))); Value hold4_112361 = ({ const Value t271727[] = {Value(({ double t271728 = ((-num(get(self, NM(4186), SITE(178806)))) * 0.8); (t271728 / num(get(self, NM(3110), SITE(178807)))); })), Value(0.0), Value(0.35)}; call(G.clamp29_5479, undefined, t271727, uint32_t(3)); }); Value a2_112362 = ({ const Value t271729[] = {Value((((num(d_112356) - air_112355) * 0.16) - (soon2_112359 * 0.62))), Value((-2.6)), Value(1.3)}; call(G.clamp29_5479, undefined, t271729, uint32_t(3)); }); Value want_112363 = ((need3_112358 > 1.4) ? Value((-Jmin(7.0, (need3_112358 * 1.15)))) : a2_112362); double slow5_112364 = (num(get(self, NM(4186), SITE(178808))) - num(want_112363));
if ((less(want_112363, Value((-0.5)), 0) || (((slow5_112364 > 0.1) && less(get(self, NM(127), SITE(178809)), Value(0.005), 0)) && less(want_112363, Value(0.0), 0)))) {
{
(void)({ const Value t271730 = self; const Value t271732 = get(t271730, NM(129), SITE(178810)); const Value t271733 = add(t271732, ({ const Value t271734[] = {Value(({ Value t271736 = ({ const Value t271735[] = {Value(Jmax((((-num(want_112363)) - 0.4) * 0.1), (slow5_112364 * 0.1)))}; call(G.clamp29_5479, undefined, t271735, uint32_t(1)); }); (num(t271736) - num(get(self, NM(129), SITE(178811)))); })), Value(((-num(dt_112343)) * 1.6)), Value((num(dt_112343) * ((need3_112358 > 3.0) ? 3.0 : 1.0)))}; call(G.clamp29_5479, undefined, t271734, uint32_t(3)); })); set(t271730, NM(129), t271733, SITE(178812)); t271733; });
(void)({ const double t271738 = Jmax(0.0, ({ Value t271737 = get(self, NM(127), SITE(178813)); (num(t271737) - (num(dt_112343) * 2.5)); })); set(self, NM(127), Value(t271738), SITE(178814)); t271738; });
(void)({ const double t271740 = Jmax(0.0, ({ Value t271739 = get(self, NM(495), SITE(178815)); (num(t271739) - (num(dt_112343) * 0.25)); })); set(self, NM(495), Value(t271740), SITE(178816)); t271740; });
}
} else {
{
(void)({ const double t271742 = Jmax(0.0, ({ Value t271741 = get(self, NM(129), SITE(178817)); (num(t271741) - (num(dt_112343) * 1.6)); })); set(self, NM(129), Value(t271742), SITE(178818)); t271742; });
(void)({ const Value t271745 = ({ const Value t271743[] = {({ Value t271744 = get(self, NM(495), SITE(178819)); add(t271744, Value((((num(want_112363) * num(dt_112343)) * P15_112360) * 0.3))); }), Value((-num(hold4_112361))), Value(0.5)}; call(G.clamp29_5479, undefined, t271743, uint32_t(3)); }); set(self, NM(495), t271745, SITE(178820)); t271745; });
Value g_112366 = ({ const Value t271746[] = {({ Value t271747 = add(hold4_112361, get(self, NM(495), SITE(178821))); add(t271747, Value((num(want_112363) * P15_112360))); }), Value(0.0), Value((truthy(get(self, NM(1308), SITE(178822))) ? 0.6 : Jmax(num(gas_112345), 0.05)))}; call(G.clamp29_5479, undefined, t271746, uint32_t(3)); });
(void)({ const Value t271748 = self; const Value t271750 = get(t271748, NM(127), SITE(178823)); const Value t271751 = add(t271750, ({ const Value t271752[] = {Value((num(g_112366) - num(get(self, NM(127), SITE(178824))))), Value(((-num(dt_112343)) * 1.8)), Value((num(dt_112343) * Jmax(0.15, (P15_112360 * 4.1))))}; call(G.clamp29_5479, undefined, t271752, uint32_t(3)); })); set(t271748, NM(127), t271751, SITE(178825)); t271751; });
}
}
if (truthy(({ const Value t271754 = ({ const Value t271753 = waits_112353; !truthy(t271753) ? t271753 : Value(less(get(lead_112344, NM(296), SITE(178826)), Value(1.0), 0)); }); !truthy(t271754) ? t271754 : Value(((less(v_112342, Value(4.0), 0) && less(d_112356, Value(7.0), 0)) || (less(v_112342, Value(0.3), 0) && less(d_112356, Value(14.0), 0)))); }))) {
{
Value p_112367 = (less(v_112342, Value(0.3), 0) ? Value(0.35) : ({ const Value t271755[] = {Value((0.12 + ((6.5 - num(d_112356)) * 0.16))), Value(0.12), Value(0.7)}; call(G.clamp29_5479, undefined, t271755, uint32_t(3)); }));
(void)({ const double t271758 = ({ Value t271757 = get(self, NM(129), SITE(178827)); Jmax(num(t271757), Jmin(num(p_112367), num(({ Value t271756 = get(self, NM(129), SITE(178828)); add(t271756, Value((num(dt_112343) * 2.0))); })))); }); set(self, NM(129), Value(t271758), SITE(178829)); t271758; });
(void)({ const double t271760 = ({ const double t271759 = 0.0; set(self, NM(495), Value(t271759), SITE(178830)); t271759; }); set(self, NM(127), Value(t271760), SITE(178831)); t271760; });
}
}
Value act5_112365 = ({ const Value t271761 = get(self, NM(2190), SITE(178832)); truthy(t271761) ? t271761 : Value(array()); });
(void)({ const Value t271762 = null; set(self, NM(2190), t271762, SITE(178833)); t271762; });
return ({ const Value t271763 = made(SHAPE(2701), {get(self, NM(129), SITE(178834)), get(self, NM(127), SITE(178835)), Value(true), act5_112365}); set(self, NM(143), t271763, SITE(178836)); t271763; });
}
// force 166453
Value w19657(const Call& c) { Globals& G = *now_; (void)c;     Value v_112703 = c[0]; 
return Value(({ double t272949 = (0.35 + (0.65 * num(({ const Value t272947[] = {v_112703, Value(2.0), Value(11.0)}; call(G.ease15_5519, undefined, t272947, uint32_t(3)); })))); (t272949 * (1.0 - (0.6 * num(({ const Value t272948[] = {v_112703, Value(25.0), Value(41.7)}; call(G.ease15_5519, undefined, t272948, uint32_t(3)); }))))); }));
}
// function 167920
Value w19804(const Call& c) { (void)c;     Value q3_113351 = c[0]; 
return element(q3_113351, 1.0);
}
// function 168128
Value w19826(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_113422 = c[0]; 
if ((equal(get(e_113422, NM(4249), SITE(183104)), null) || equal(get(e_113422, NM(4250), SITE(183105)), null))) {
return undefined;
}
(void)({ const Value t275616 = TX(2612); set(self, NM(777), t275616, SITE(183106)); t275616; });
(void)({ const Value t275617 = self; ({ const Value t275618[] = {Value(({ Value t275624 = get(e_113422, NM(4249), SITE(183107)); Value t275625 = get(e_113422, NM(4250), SITE(183108)); f5526(t275624, t275625, ({ const Value t275623 = ({ const Value t275622 = ({ Value t275620; t275620 = ({ const Value t275621 = get(global(NM(2170), SITE(183109)), NM(4251), SITE(183110)); if (t275621.none()) goto L275619; get(t275621, NM(2648), SITE(183111)); }); L275619: t275620; }); !t275622.none() ? t275622 : Value(Jmod(num(add(get(global(NM(2407), SITE(183112)), NM(4251), SITE(183113)), Value(360.0))), 360.0)); }); !t275623.none() ? t275623 : Value(0.0); })); })), ({ const Value t275626 = global(NM(218), SITE(183114)); invoke(t275626, NM(219), SITE(183115), nullptr, uint32_t(0)); })}; invoke(t275617, NM(681), SITE(183116), t275618, uint32_t(2)); }); });
return undefined;
}
// attempt 168594
static Sleeper g19882(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;   
if ((equal(get(self, NM(1221), SITE(183553)), TX(5130)) || equal(get(self, NM(1221), SITE(183554)), TX(14830)))) {
co_return undefined;
}
(void)({ const Value t276128 = TX(14830); set(self, NM(1221), t276128, SITE(183555)); t276128; });
(void)({ const double t276129 = 1.0; set(self, NM(776), Value(t276129), SITE(183556)); t276129; });
(void)({ const double t276130 = 0.0; set(self, NM(2778), Value(t276130), SITE(183557)); t276130; });
Value s2_113634 = (co_await Wait{({ const Value t276131 = get(get(self, NM(171), SITE(183558)), NM(1228), SITE(183559)); ({ const Value t276132[] = {Value(true)}; invoke(t276131, NM(774), SITE(183560), t276132, uint32_t(1)); }); })});
if (truthy(({ const Value t276133 = get(self, NM(159), SITE(183561)); truthy(t276133) ? t276133 : Value(!equal(get(self, NM(1221), SITE(183562)), TX(14830))); }))) {
co_return undefined;
}
if (equal(s2_113634, TX(2612))) {
{
(void)({ const Value t276134 = TX(5130); set(self, NM(1221), t276134, SITE(183563)); t276134; });
(void)({ const Value t276135 = self; ({ const Value t276136[] = {TX(5130)}; invoke(t276135, NM(2343), SITE(183564), t276136, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t276137 = TX(14823); set(self, NM(1221), t276137, SITE(183565)); t276137; });
(void)({ const Value t276138 = self; ({ const Value t276139[] = {(equal(s2_113634, TX(3058)) ? TX(3058) : TX(305))}; invoke(t276138, NM(2343), SITE(183566), t276139, uint32_t(1)); }); });
(void)({ const bool t276142 = false; set(({ const Value t276140 = get(self, NM(605), SITE(183567)); ({ const Value t276141[] = {TX(14831)}; invoke(t276140, NM(2575), SITE(183568), t276141, uint32_t(1)); }); }), NM(1158), Value(t276142), SITE(183569)); t276142; });
}
}
(void)({ const bool t276145 = true; set(({ const Value t276143 = get(self, NM(605), SITE(183570)); ({ const Value t276144[] = {TX(14810)}; invoke(t276143, NM(2575), SITE(183571), t276144, uint32_t(1)); }); }), NM(1158), Value(t276145), SITE(183572)); t276145; });
(void)({ const Value t276148 = get(({ const Value t276146 = get(self, NM(605), SITE(183573)); ({ const Value t276147[] = {TX(14832)}; invoke(t276146, NM(2575), SITE(183574), t276147, uint32_t(1)); }); }), NM(18), SITE(183575)); ({ const Value t276149[] = {TX(5130), Value(equal(s2_113634, TX(2612)))}; invoke(t276148, NM(19), SITE(183576), t276149, uint32_t(2)); }); });
(void)({ Value t276151; t276151 = ({ const Value t276152 = get(self, NM(171), SITE(183577)); const Value t276153 = get(t276152, NM(1877), SITE(183578)); if (t276153.none()) goto L276150; call(t276153, t276152, nullptr, uint32_t(0)); }); L276150: t276151; });
co_return undefined;
}
Value w19882(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19882(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 169628
Value w19973(const Call& c) { Globals& G = *now_; (void)c;   const Value p0_114021 = c.fn->held_()[0];  Value p_114022 = c[0]; 
Value e_114023 = ({ const Value t277302[] = {p_114022}; call(p0_114021, undefined, t277302, uint32_t(1)); });
{ double k_114024 = 0.0;
for (; truthy(({ const bool t277307 = (k_114024 < 24.0); !t277307 ? Value(t277307) : ({ const Value t277306 = ({ const Value t277304 = G.NOT_5618; ({ const Value t277305[] = {Value(toStr(element(e_114023, 0.0)))}; invoke(t277304, NM(72), SITE(184561), t277305, uint32_t(1)); }); }); truthy(t277306) ? t277306 : Value(equal(Value(kindOf(element(e_114023, 0.0))), TX(1960))); }); })); (k_114024 = (k_114024 + 1.0))) {
(void)(e_114023 = ({ const Value t277308[] = {p_114022}; call(p0_114021, undefined, t277308, uint32_t(1)); }));
} }
return (truthy(({ const Value t277311 = ({ const Value t277309 = G.NOT_5618; ({ const Value t277310[] = {Value(toStr(element(e_114023, 0.0)))}; invoke(t277309, NM(72), SITE(184562), t277310, uint32_t(1)); }); }); truthy(t277311) ? t277311 : Value(equal(Value(kindOf(element(e_114023, 0.0))), TX(1960))); })) ? listed({TX(139), Value(1.0), Value(1.0)}) : e_114023);
}
// mind 169811
Value w19980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_114104 = c[0]; Value H7_114105 = c[1]; Value x_114106 = c[2]; Value k_114107 = c[3]; 
if (less(get(o_114104, NM(528), SITE(184853)), Value(0.0), 1)) {
(void)({ const Value t277574 = o_114104; const Value t277576 = get(t277574, NM(528), SITE(184854)); const double t277577 = (num(t277576) - 0.5); set(t277574, NM(528), Value(t277577), SITE(184855)); t277577; });
}
Value X_114108 = get(self, NM(1556), SITE(184856));
Value front7_114109 = null; double gap3_114110 = 1000000000.0; double second4_114111 = 1000000000.0; Value slow5_114112 = Value(0.0);
{ double j_114118 = 0.0;
for (; ({ double t277579 = j_114118; less(Value(t277579), get(H7_114105, NM(126), SITE(184857)), 0); }); (j_114118 = (j_114118 + 1.0))) {
{
Value b_114119 = ({ Value t277580 = get(H7_114105, NM(292), SITE(184858)); element(t277580, j_114118); });
if (truthy(({ const bool t277581 = equal(b_114119, o_114104); t277581 ? Value(t277581) : get(b_114119, NM(3911), SITE(184859)); }))) {
continue;
}
double ds_114120 = ({ Value t277582 = get(b_114119, NM(103), SITE(184860)); (num(t277582) - num(get(o_114104, NM(103), SITE(184861)))); });
if ((((({ Value t277583 = get(b_114119, NM(776), SITE(184862)); less(t277583, get(o_114104, NM(776), SITE(184863)), 0); }) && (ds_114120 > (-25.0))) && (ds_114120 < 150.0)) && ({ Value t277584 = get(b_114119, NM(296), SITE(184864)); less(t277584, slow5_114112, 1); }))) {
(void)(slow5_114112 = get(b_114119, NM(296), SITE(184865)));
}
if ((({ Value t277585 = get(b_114119, NM(776), SITE(184866)); equal(t277585, get(o_114104, NM(776), SITE(184867))); }) && (ds_114120 > 0.0))) {
{
if ((ds_114120 < gap3_114110)) {
{
(void)(second4_114111 = gap3_114110);
(void)(gap3_114110 = ds_114120);
(void)(front7_114109 = b_114119);
}
} else {
if ((ds_114120 < second4_114111)) {
(void)(second4_114111 = ds_114120);
}
}
}
}
}
} }
if ((less(get(o_114104, NM(776), SITE(184868)), Value(0.0), 1) && !truthy(get(o_114104, NM(3789), SITE(184869))))) {
(void)({ const double t277590 = ({ Value t277589 = get(o_114104, NM(2610), SITE(184870)); Jmax(num(t277589), ({ Value t277588 = ({ const Value t277586 = get(o_114104, NM(440), SITE(184871)); truthy(t277586) ? t277586 : Value(99.0); }); Jmin(num(t277588), num(({ Value t277587 = slow5_114112; add(t277587, Value(G.QUICK3_5616)); }))); })); }); set(o_114104, NM(2610), Value(t277590), SITE(184872)); t277590; });
} else {
if (less(element(get(X_114108, NM(484), SITE(184873)), k_114107), Value(1.0), 1)) {
{ double j_114121 = 0.0;
for (; ({ double t277592 = j_114121; less(Value(t277592), get(H7_114105, NM(126), SITE(184874)), 0); }); (j_114121 = (j_114121 + 1.0))) {
{
Value b_114122 = ({ Value t277593 = get(H7_114105, NM(292), SITE(184875)); element(t277593, j_114121); });
if (truthy(({ const Value t277596 = ({ const bool t277594 = equal(b_114122, o_114104); t277594 ? Value(t277594) : get(b_114122, NM(3911), SITE(184876)); }); truthy(t277596) ? t277596 : Value(({ Value t277595 = get(b_114122, NM(776), SITE(184877)); less(t277595, get(o_114104, NM(776), SITE(184878)), 2); })); }))) {
continue;
}
double d_114123 = ({ Value t277597 = get(b_114122, NM(103), SITE(184879)); (num(t277597) - num(get(o_114104, NM(103), SITE(184880)))); });
if (((std::fabs(d_114123) < ((num(({ Value t277598 = get(b_114122, NM(85), SITE(184881)); add(t277598, get(o_114104, NM(85), SITE(184882))); })) / 2.0) + 20.0)) && (std::fabs(({ Value t277599 = get(b_114122, NM(296), SITE(184883)); (num(t277599) - num(get(o_114104, NM(296), SITE(184884)))); })) < 4.0))) {
(void)({ const double t277603 = ({ Value t277602 = get(o_114104, NM(2610), SITE(184885)); Jmin(num(t277602), ({ double t277601 = (0.75 * num(get(o_114104, NM(1513), SITE(184886)))); Jmax(t277601, ({ Value t277600 = get(b_114122, NM(296), SITE(184887)); (num(t277600) - G.QUICK3_5616); })); })); }); set(o_114104, NM(2610), Value(t277603), SITE(184888)); t277603; });
}
}
} }
}
}
if (truthy(({ const Value t277605 = front7_114109; !truthy(t277605) ? t277605 : Value(({ double t277604 = gap3_114110; (t277604 < (G.ROOM12_5617 + 40.0)); })); }))) {
(void)({ const double t277612 = ({ Value t277611 = get(o_114104, NM(2610), SITE(184889)); Jmin(num(t277611), ({ Value t277610 = ({ Value t277607 = get(front7_114109, NM(296), SITE(184890)); add(t277607, Value((({ double t277606 = gap3_114110; (t277606 - G.ROOM12_5617); }) * 0.12))); }); Jmax(num(t277610), (0.85 * ({ Value t277609 = get(o_114104, NM(2610), SITE(184891)); Jmin(num(t277609), num(({ const Value t277608 = get(front7_114109, NM(1513), SITE(184892)); truthy(t277608) ? t277608 : get(front7_114109, NM(296), SITE(184893)); }))); }))); })); }); set(o_114104, NM(2610), Value(t277612), SITE(184894)); t277612; });
}
if (truthy(({ const Value t277616 = ({ const Value t277615 = ({ const Value t277614 = ({ const bool t277613 = less(get(self, NM(702), SITE(184895)), Value(2.0), 0); t277613 ? Value(t277613) : get(o_114104, NM(653), SITE(184896)); }); truthy(t277614) ? t277614 : Value(less(get(o_114104, NM(528), SITE(184897)), Value(0.0), 1)); }); truthy(t277615) ? t277615 : get(o_114104, NM(3789), SITE(184898)); }); truthy(t277616) ? t277616 : get(o_114104, NM(834), SITE(184899)); }))) {
return undefined;
}
double N8_114113 = ({ Value t277619 = element(get(X_114108, NM(484), SITE(184900)), k_114107); Jmin(num(t277619), num(({ const Value t277617 = X_114108; ({ const Value t277618[] = {x_114106, Value(200.0)}; invoke(t277617, NM(673), SITE(184901), t277618, uint32_t(2)); }); }))); });
Value to2_114114 = Value((-1.0));
if (less(get(o_114104, NM(776), SITE(184902)), Value(0.0), 1)) {
{
if (less(element(get(X_114108, NM(484), SITE(184903)), k_114107), Value(1.0), 1)) {
(void)(to2_114114 = Value((num(get(o_114104, NM(776), SITE(184904))) - 1.0)));
}
}
} else {
if (truthy(({ const Value t277628 = ({ const Value t277623 = ({ const Value t277622 = ({ const Value t277620 = front7_114109; !truthy(t277620) ? t277620 : Value((gap3_114110 < 75.0)); }); !truthy(t277622) ? t277622 : Value((({ double t277621 = second4_114111; (t277621 - gap3_114110); }) > 130.0)); }); !truthy(t277623) ? t277623 : Value(less(add(get(o_114104, NM(776), SITE(184905)), Value(1.0)), Value(N8_114113), 0)); }); !truthy(t277628) ? t277628 : Value(({ double t277627 = ({ Value t277625 = ({ const Value t277624 = get(o_114104, NM(440), SITE(184906)); truthy(t277624) ? t277624 : Value(99.0); }); Jmin(num(t277625), num(get(o_114104, NM(735), SITE(184907)))); }); less(Value(t277627), ({ Value t277626 = get(front7_114109, NM(296), SITE(184908)); add(t277626, Value(G.QUICK3_5616)); }), 1); })); }))) {
(void)(to2_114114 = add(get(o_114104, NM(776), SITE(184909)), Value(1.0)));
}
}
if (less(to2_114114, Value(0.0), 0)) {
return undefined;
}
Value y_114115 = ({ const Value t277629 = X_114108; ({ const Value t277630[] = {to2_114114, x_114106}; invoke(t277629, NM(8), SITE(184910), t277630, uint32_t(2)); }); }); double see3_114116 = (less(get(self, NM(702), SITE(184911)), Value(3.0), 1) ? 4.0 : 5.5); bool back6_114117 = ({ Value t277631 = to2_114114; less(t277631, get(o_114104, NM(776), SITE(184912)), 0); });
{ double j_114124 = 0.0;
for (; ({ double t277633 = j_114124; less(Value(t277633), get(H7_114105, NM(126), SITE(184913)), 0); }); (j_114124 = (j_114124 + 1.0))) {
{
Value b_114125 = ({ Value t277634 = get(H7_114105, NM(292), SITE(184914)); element(t277634, j_114124); });
if (equal(b_114125, o_114104)) {
continue;
}
double ds_114126 = ({ Value t277635 = get(b_114125, NM(103), SITE(184915)); (num(t277635) - num(get(o_114104, NM(103), SITE(184916)))); }); double L5_114127 = (num(({ Value t277636 = get(b_114125, NM(85), SITE(184917)); add(t277636, get(o_114104, NM(85), SITE(184918))); })) / 2.0);
if (truthy(({ const Value t277637 = get(b_114125, NM(3911), SITE(184919)); !truthy(t277637) ? t277637 : Value(!truthy(get(b_114125, NM(143), SITE(184920)))); }))) {
{
if (back6_114117) {
{
double h4_114128 = ((num(({ Value t277638 = get(b_114125, NM(4), SITE(184921)); add(t277638, get(o_114104, NM(4), SITE(184922))); })) / 2.0) + 0.4); Value go4_114129 = (truthy(({ const Value t277641 = get(b_114125, NM(1062), SITE(184926)); truthy(t277641) ? t277641 : get(b_114125, NM(1606), SITE(184927)); })) ? ({ Value t277640 = get(b_114125, NM(8), SITE(184923)); add(t277640, ({ const Value t277639[] = {get(b_114125, NM(850), SITE(184924)), Value((-3.0)), Value(3.0)}; call(G.clamp4_264, undefined, t277639, uint32_t(3)); })); }) : get(b_114125, NM(792), SITE(184925)));
if (((std::fabs((num(get(b_114125, NM(8), SITE(184928))) - num(y_114115))) > h4_114128) && (std::fabs((num(go4_114129) - num(y_114115))) > h4_114128))) {
continue;
}
}
}
if (((ds_114126 < (L5_114127 + 30.0)) && (((-ds_114126) - L5_114127) < Jmax(25.0, (({ Value t277642 = get(b_114125, NM(296), SITE(184929)); (num(t277642) - num(get(o_114104, NM(296), SITE(184930)))); }) * see3_114116))))) {
return undefined;
}
}
} else {
if (((({ double t277644 = std::fabs((num(get(b_114125, NM(8), SITE(184931))) - num(y_114115))); (t277644 < ((num(({ Value t277643 = get(b_114125, NM(4), SITE(184932)); add(t277643, get(o_114104, NM(4), SITE(184933))); })) / 2.0) + 0.3)); }) && (ds_114126 < (L5_114127 + (back6_114117 ? (10.0 + (Jmax(0.0, ({ Value t277645 = get(o_114104, NM(296), SITE(184934)); (num(t277645) - num(get(b_114125, NM(296), SITE(184935)))); })) * 1.8)) : 45.0)))) && (((-ds_114126) - L5_114127) < ((back6_114117 ? 10.0 : 25.0) + (Jmax(0.0, ({ Value t277646 = get(b_114125, NM(296), SITE(184936)); (num(t277646) - num(get(o_114104, NM(296), SITE(184937)))); })) * 5.0))))) {
return undefined;
}
}
}
} }
(void)({ const Value t277647 = to2_114114; set(o_114104, NM(776), t277647, SITE(184938)); t277647; });
(void)({ const double t277648 = (back6_114117 ? 1.0 : (-1.0)); set(o_114104, NM(653), Value(t277648), SITE(184939)); t277648; });
(void)({ const double t277649 = 2.0; set(o_114104, NM(4215), Value(t277649), SITE(184940)); t277649; });
(void)({ const double t277651 = (back6_114117 ? (25.0 + (50.0 * num(({ const Value t277650 = self; invoke(t277650, NM(1383), SITE(184941), nullptr, uint32_t(0)); })))) : 3.0); set(o_114104, NM(528), Value(t277651), SITE(184942)); t277651; });
(void)({ const Value t277652 = (back6_114117 ? TX(2) : TX(11853)); set(o_114104, NM(2292), t277652, SITE(184943)); t277652; });
return undefined;
}
// function 170593
Value w20038(const Call& c) { (void)c;   const Value v_114363 = c.fn->held_()[0];  Value __114364 = c[0]; Value n3_114365 = c[1]; 
return glue({TX(3003), Value((num(add(Value(2.0), v_114363)) - num(n3_114365))), TX(2883)});
}
// none 171296
Value w20101(const Call& c) { (void)c;      
return TX(15113);
}
// lines 171358
Value w20119(const Call& c) { (void)c;     Value x_114441 = c[0]; 
return listed({listed({TX(2), TX(15188)}), listed({TX(248), TX(3249)}), listed({TX(2), TX(15189)}), listed({TX(2), TX(15190)}), listed({TX(2), TX(15191)}), listed({TX(2), TX(15192)}), listed({TX(2), (truthy(get(get(x_114441, NM(116), SITE(186072)), NM(150), SITE(186073))) ? TX(15193) : TX(15194))})});
}
// tease 171496
Value w20161(const Call& c) { (void)c;      
return TX(15382);
}
// act 171567
Value w20189(const Call& c) { (void)c;     Value x_114501 = c[0]; Value k_114502 = c[1]; 
if (equal(k_114502, TX(15435))) {
(void)({ Value t278581 = get(x_114501, NM(116), SITE(186131)); ({ const double t278580 = ({ Value t278579 = get(x_114501, NM(116), SITE(186129)); ({ const double t278578 = ({ const double t278577 = 1.0; set(get(x_114501, NM(116), SITE(186127)), NM(2215), Value(t278577), SITE(186128)); t278577; }); set(t278579, NM(4304), Value(t278578), SITE(186130)); t278578; }); }); set(t278581, NM(2214), Value(t278580), SITE(186132)); t278580; }); });
}
return undefined;
}
// title 171887
Value w20269(const Call& c) { (void)c;     Value x_114591 = c[0]; 
return (equal(get(get(get(x_114591, NM(103), SITE(186280)), NM(2197), SITE(186281)), NM(101), SITE(186282)), TX(3238)) ? TX(15804) : (equal(get(get(get(x_114591, NM(103), SITE(186277)), NM(2197), SITE(186278)), NM(101), SITE(186279)), TX(3239)) ? TX(15805) : TX(15806)));
}
// log 171911
Value w20279(const Call& c) { (void)c;      
return TX(15852);
}
// die 172818
Value w20404(const Call& c) { (void)c;     Value a2_114777 = c[0]; Value b_114778 = c[1]; Value c2_114779 = c[2]; 
double h4_114780 = double(i32(({ double t278877 = ({ double t278876 = (num(a2_114777) * 374761393.0); (t278876 + (num(b_114778) * 668265263.0)); }); (t278877 + (num(c2_114779) * 2147483647.0)); })) | i32(0.0));
(void)(h4_114780 = Jimul(({ double t278878 = h4_114780; double(i32(t278878) ^ i32(double(u32(h4_114780) >> (u32(13.0) & 31)))); }), 1274126177.0));
return Value((double(u32(({ double t278879 = h4_114780; double(i32(t278879) ^ i32(double(u32(h4_114780) >> (u32(16.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 173388
Value w20519(const Call& c) { (void)c;     Value x_114986 = c[0]; Value y_114987 = c[1]; 
return Value((num(x_114986) - num(y_114987)));
}
// text 173440
Value w20526(const Call& c) { Globals& G = *now_; (void)c;     Value r4_114996 = c[0]; 
return glue({({ const Value t279294[] = {({ const Value t279295[] = {r4_114996}; call(G.he_5781, undefined, t279295, uint32_t(1)); })}; call(G.cap3_5783, undefined, t279294, uint32_t(1)); }), TX(15957), ({ const Value t279296[] = {({ const Value t279297[] = {r4_114996}; call(G.he_5781, undefined, t279297, uint32_t(1)); })}; call(G.cap3_5783, undefined, t279296, uint32_t(1)); }), TX(15958)});
}
// unhorn 173864
Value w20647(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115176 = c[0]; Value id_115177 = c[1]; 
(void)({ const Value t279883[] = {s2_115176}; call(G.free2_5897, undefined, t279883, uint32_t(1)); });
Value c2_115178 = ({ const Value t279884[] = {s2_115176, id_115177}; call(G.own8_5824, undefined, t279884, uint32_t(2)); });
(void)({ const Value t279885[] = {({ const Value t279891 = ({ const Value t279888 = ({ const Value t279887 = c2_115178; !truthy(t279887) ? t279887 : ({ const Value t279886[] = {c2_115178}; call(G.hornOf_5837, undefined, t279886, uint32_t(1)); }); }); !truthy(t279888) ? t279888 : Value(!truthy(get(c2_115178, NM(2133), SITE(187250)))); }); !truthy(t279891) ? t279891 : Value(({ Value t279890 = get(c2_115178, NM(143), SITE(187251)); less(t279890, ({ const Value t279889[] = {s2_115176}; call(G.stamp2_5823, undefined, t279889, uint32_t(1)); }), 2); })); }), TX(3085)}; call(G.need2_5896, undefined, t279885, uint32_t(2)); });
(void)({ const Value t279894 = ({ const Value t279893 = s2_115176; Value t279892 = get(t279893, NM(3408), SITE(187252)); if (!truthy(t279892)) { t279892 = Value(array()); set(t279893, NM(3408), t279892, SITE(187253)); } t279892; }); ({ const Value t279895[] = {get(c2_115178, NM(1012), SITE(187254))}; invoke(t279894, NM(2), SITE(187255), t279895, uint32_t(1)); }); });
(void)({ const double t279896 = 0.0; set(c2_115178, NM(1012), Value(t279896), SITE(187256)); t279896; });
return undefined;
}
// mixture 173921
Value w20653(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115203 = c[0]; Value id_115204 = c[1]; Value k_115205 = c[2]; Value who3_115206 = c[3]; 
(void)({ const Value t279968[] = {s2_115203}; call(G.free2_5897, undefined, t279968, uint32_t(1)); });
Value c2_115207 = ({ const Value t279969[] = {s2_115203, id_115204}; call(G.own8_5824, undefined, t279969, uint32_t(2)); }); Value q2_115208 = ({ const Value t279970[] = {s2_115203, c2_115207, who3_115206}; call(G.mixJob_5904, undefined, t279970, uint32_t(3)); });
(void)({ const Value t279971[] = {Value(!truthy(({ Value t279973; t279973 = ({ const Value t279974 = c2_115207; if (t279974.none()) goto L279972; get(t279974, NM(2146), SITE(187288)); }); L279972: t279973; }))), TX(16087)}; call(G.need2_5896, undefined, t279971, uint32_t(2)); });
(void)({ const Value t279975[] = {({ const Value t279986 = ({ const Value t279980 = ({ const Value t279977 = c2_115207; !truthy(t279977) ? t279977 : ({ const Value t279976[] = {s2_115203, c2_115207}; call(G.ready6_5821, undefined, t279976, uint32_t(2)); }); }); !truthy(t279980) ? t279980 : ({ const Value t279978 = listed({TX(15140), TX(14422)}); ({ const Value t279979[] = {k_115205}; invoke(t279978, NM(443), SITE(187289), t279979, uint32_t(1)); }); }); }); !truthy(t279986) ? t279986 : Value(!truthy(({ const Value t279985 = ({ const bool t279984 = equal(({ Value t279982; t279982 = ({ const Value t279983 = get(c2_115207, NM(829), SITE(187290)); if (t279983.none()) goto L279981; get(t279983, NM(152), SITE(187291)); }); L279981: t279982; }), k_115205); !t279984 ? Value(t279984) : get(get(c2_115207, NM(829), SITE(187292)), NM(1328), SITE(187293)); }); !truthy(t279985) ? t279985 : get(get(c2_115207, NM(829), SITE(187294)), NM(2236), SITE(187295)); }))); }), TX(16088)}; call(G.need2_5896, undefined, t279975, uint32_t(2)); });
(void)({ const Value t279987[] = {s2_115203, get(q2_115208, NM(781), SITE(187296))}; call(G.cash_5899, undefined, t279987, uint32_t(2)); });
if (equal(who3_115206, TX(3154))) {
{
(void)({ const Value t279988[] = {s2_115203}; call(G.evening_5898, undefined, t279988, uint32_t(1)); });
(void)({ const Value t279991 = ({ const Value t279989[] = {({ Value t279990 = get(s2_115203, NM(260), SITE(187297)); add(t279990, Value(((100.0 - num(get(s2_115203, NM(260), SITE(187298)))) * 0.02))); }), Value(0.0), Value(95.0)}; call(G.clamp40_5705, undefined, t279989, uint32_t(3)); }); set(s2_115203, NM(260), t279991, SITE(187299)); t279991; });
}
}
if (truthy(get(q2_115208, NM(781), SITE(187300)))) {
(void)f5767(s2_115203, Value((-num(get(q2_115208, NM(781), SITE(187301))))), TX(3205));
}
(void)({ const Value t279993 = made(SHAPE(2829), {k_115205, Value(!truthy(({ const Value t279992[] = {s2_115203, get(q2_115208, NM(1125), SITE(187302))}; call(G.hit_5716, undefined, t279992, uint32_t(2)); }))), Value((equal(who3_115206, TX(3160)) || !!truthy(get(c2_115207, NM(2050), SITE(187303)))))}); set(c2_115207, NM(829), t279993, SITE(187304)); t279993; });
return undefined;
}
// function 175652
Value w20850(const Call& c) { (void)c;   const Value s2_115637 = c.fn->held_()[0];  Value k2_115650 = c[0]; 
return element(get(s2_115637, NM(38), SITE(189057)), k2_115650);
}
// function 175678
Value w20876(const Call& c) { (void)c;   const Value s2_115637 = c.fn->held_()[0]; const Value c2_115640 = c.fn->held_()[1];  Value m3_115685 = c[0]; 
return ({ const Value t281946 = listed({TX(3154), TX(3158), TX(3160)}); ({ const Value t281947[] = {Value(function(w20877, "", 1, {s2_115637, c2_115640, m3_115685}, 2))}; invoke(t281946, NM(16), SITE(189146), t281947, uint32_t(1)); }); });
}
// lands 175773
Value w20931(const Call& c) { Globals& G = *now_; (void)c;      
return G.lands2_5880;
}
// function 175849
Value w20961(const Call& c) { (void)c;   const Value S44_115836 = c.fn->held_()[0];  Value k_115838 = c[0]; 
return listed({k_115838, element(get(S44_115836, NM(2537), SITE(189648)), k_115838)});
}
// drawing 176850
Value w21073(const Call& c) { Globals& G = *now_; (void)c;      
return G.drawing_6024;
}
// until 177404
Value w21142(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_116320 = c[0]; 
if (less(t_116320, get(self, NM(174), SITE(191153)), 1)) {
(void)({ const Value t283711 = self; ({ const Value t283712[] = {TX(500), Value((num(t_116320) - num(get(self, NM(174), SITE(191154)))))}; invoke(t283711, NM(1131), SITE(191155), t283712, uint32_t(2)); }); });
}
return self;
}
// LOW 177431
Value w21154(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW12_6062);
}
// rest 177448
Value w21171(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest3_6075;
}
// function 177711
Value w21203(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116394 = c[0]; 
(void)({ const Value t283889 = p2_116394; ({ const Value t283890[] = {TX(16836), TX(4480)}; invoke(t283889, NM(550), SITE(191261), t283890, uint32_t(2)); }); });
(void)({ const Value t283891 = p2_116394; ({ const Value t283892[] = {TX(16837), TX(4480)}; invoke(t283891, NM(550), SITE(191262), t283892, uint32_t(2)); }); });
(void)({ const Value t283893 = p2_116394; ({ const Value t283894[] = {Value(0.09), Value(0.15), Value(0.06), Value(0.015), TX(16838)}; invoke(t283893, NM(61), SITE(191263), t283894, uint32_t(5)); }); });
(void)({ const Value t283895 = p2_116394; ({ const Value t283896[] = {Value(0.12), Value(0.175), Value(0.012), G.INK11_6056}; invoke(t283895, NM(171), SITE(191264), t283896, uint32_t(4)); }); });
(void)({ const Value t283897 = p2_116394; ({ const Value t283898[] = {Value(0.12), Value(0.13), Value(0.085), Value(0.3), Value((M_PI - 0.3)), TX(652), Value(0.014)}; invoke(t283897, NM(275), SITE(191265), t283898, uint32_t(7)); }); });
(void)({ const Value t283899 = p2_116394; ({ const Value t283900[] = {listed({listed({Value(0.06), Value(0.1)}), listed({Value(0.08), Value(0.13)})}), TX(1910), Value(0.008)}; invoke(t283899, NM(117), SITE(191266), t283900, uint32_t(3)); }); });
return undefined;
}
// function 177727
Value w21205(const Call& c) { Globals& G = *now_; (void)c;   const double R6_116399 = num(c.fn->held_()[0]);  Value p2_116401 = c[0]; 
(void)({ const Value t283921 = p2_116401; ({ const Value t283922[] = {Value((-0.066)), Value(0.2), Value(0.132), Value(0.24), TX(1840)}; invoke(t283921, NM(61), SITE(191274), t283922, uint32_t(5)); }); });
{ double e_116402 = 0.0;
for (; (e_116402 < 9.0); (e_116402 = (e_116402 + 1.0))) {
(void)({ const Value t283924 = p2_116401; ({ const Value t283925[] = {listed({listed({Value((-0.078)), Value((0.225 + (e_116402 * 0.024)))}), listed({Value(0.078), Value((0.225 + (e_116402 * 0.024)))})}), TX(4320), Value(0.009)}; invoke(t283924, NM(117), SITE(191275), t283925, uint32_t(3)); }); });
} }
(void)({ const Value t283926 = p2_116401; ({ const Value t283927[] = {listed({listed({Value((-0.085)), Value(0.44)}), listed({Value(0.085), Value(0.44)}), listed({Value(0.07), Value(R6_116399)}), listed({Value((-0.07)), Value(R6_116399)})}), TX(16839)}; invoke(t283926, NM(124), SITE(191276), t283927, uint32_t(2)); }); });
for (Walk t283928(listed({Value((-0.048)), Value(0.048)})); t283928.next();) { Value q2_116403 = t283928.now();
{
(void)({ const Value t283929 = p2_116401; ({ const Value t283930[] = {listed({listed({Value((num(q2_116403) * 0.75)), Value(0.15)}), listed({q2_116403, Value(0.47)})}), TX(1864), Value(0.013)}; invoke(t283929, NM(570), SITE(191277), t283930, uint32_t(3)); }); });
(void)({ const Value t283931 = p2_116401; ({ const Value t283932[] = {Value((num(q2_116403) - 0.025)), Value(0.5), Value(0.05), Value(0.06), TX(1833), Value(1.0), Value(0.012)}; invoke(t283931, NM(61), SITE(191278), t283932, uint32_t(7)); }); });
}
}
(void)({ const Value t283933 = p2_116401; ({ const Value t283934[] = {Value((-0.02)), Value(0.44), Value(0.04), Value(0.03), G.BRASS_6069, Value(0.0)}; invoke(t283933, NM(61), SITE(191279), t283934, uint32_t(6)); }); });
return undefined;
}
// function 178227
Value w21251(const Call& c) { (void)c;     Value c2_116536 = c[0]; 
return ({ const Value t284294 = c2_116536; ({ const Value t284295[] = {TX(4249), Value(function(w21252, "", 1, {c2_116536}, 2))}; invoke(t284294, NM(2432), SITE(191507), t284295, uint32_t(2)); }); });
}
// function 178231
Value w21254(const Call& c) { (void)c;   const Value c2_116538 = c.fn->held_()[0];  Value p_116540 = c[0]; 
(void)({ const Value t284303 = p_116540; ({ const Value t284304[] = {Value(0.02), Value(0.0), Value(function(w21255, "", 1, {}, 2))}; invoke(t284303, NM(664), SITE(191524), t284304, uint32_t(3)); }); });
{ double n3_116542 = 0.0;
for (; (n3_116542 < 3.0); (n3_116542 = (n3_116542 + 1.0))) {
{
Value f3_116543 = ({ Value t284306 = get(c2_116538, NM(174), SITE(191525)); f417(t284306, 0.3, n3_116542, Value(3.0), undefined); });
(void)({ const Value t284307 = p_116540; ({ const Value t284308[] = {Value((0.02 + (0.02 * std::sin(({ double t284309 = (num(get(c2_116538, NM(174), SITE(191526))) * 1.6); (t284309 + (n3_116542 * 2.0)); }))))), Value((0.11 + (num(f3_116543) * 0.3))), Value((0.025 + (num(f3_116543) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.3 * std::sin((num(f3_116543) * M_PI))))}; invoke(t284307, NM(524), SITE(191527), t284308, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 178579
Value w21322(const Call& c) { (void)c;   const Value m3_116733 = c.fn->held_()[0]; const Value t_116732 = c.fn->held_()[1]; const Value t0_116726 = c.fn->held_()[2]; const Value t1_116729 = c.fn->held_()[3];  Value p_116734 = c[0]; 
return ({ const Value t284737 = p_116734; ({ const Value t284738[] = {add(get(m3_116733, NM(7), SITE(191870)), Value(0.14)), add(({ Value t284739 = listed({Value(1.98), Value(1.82), Value(1.98)}); element(t284739, (less(t_116732, add(t0_116726, Value(1.6)), 0) ? 0.0 : (less(t_116732, Value((num(t1_116729) - 1.5)), 0) ? 1.0 : 2.0))); }), Value(0.02)), Value(function(w21323, "", 1, {}, 2))}; invoke(t284737, NM(664), SITE(191871), t284738, uint32_t(3)); }); });
}
// function 178633
Value w21341(const Call& c) { (void)c;     Value c2_116771 = c[0]; 
return Value((less(get(c2_116771, NM(488), SITE(191966)), Value(1.0), 3) && less(get(c2_116771, NM(488), SITE(191967)), Value(4.0), 0)));
}
// at 180091
Value w21531(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117149 = c.fn->held_()[0]; const Value P15_117148 = c.fn->held_()[1];  Value t_117150 = c[0]; 
return made(SHAPE(2942), {({ const Value t285969 = w_117149; ({ const Value t285970[] = {t_117150}; invoke(t285969, NM(81), SITE(192796), t285970, uint32_t(1)); }); }), (truthy(({ const Value t285971[] = {t_117150, Value(5.0), Value(7.6)}; call(G.on6_6148, undefined, t285971, uint32_t(3)); })) ? listed({Value(function(w21532, "", 1, {P15_117148}, 2))}) : Value(array()))});
}
// function 180133
Value w21548(const Call& c) { (void)c;   const Value P15_117183 = c.fn->held_()[0];  Value p_117189 = c[0]; 
return ({ const Value t286092 = p_117189; ({ const Value t286093[] = {get(P15_117183, NM(133), SITE(192882)), Value(1.9), Value(0.5), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.16)}; invoke(t286092, NM(524), SITE(192883), t286093, uint32_t(5)); }); });
}
// function 180151
Value w21553(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117204 = c[0]; 
const Value t286158 = c2_117204; needObject(t286158); Value P15_117205 = get(t286158, NM(876), SITE(192920)); Value w_117206 = ({ const Value t286159[] = {TX(3154), get(P15_117205, NM(715), SITE(192921))}; construct(G.Way2_6036, t286159, uint32_t(2)); });
(void)({ const Value t286170 = ({ const Value t286168 = ({ const Value t286166 = ({ const Value t286164 = ({ const Value t286162 = ({ const Value t286160 = w_117206; ({ const Value t286161[] = {Value(1.0)}; invoke(t286160, NM(169), SITE(192922), t286161, uint32_t(1)); }); }); ({ const Value t286163[] = {TX(1178), Value(3.0)}; invoke(t286162, NM(1131), SITE(192923), t286163, uint32_t(2)); }); }); ({ const Value t286165[] = {TX(1669), Value(3.0)}; invoke(t286164, NM(1131), SITE(192924), t286165, uint32_t(2)); }); }); ({ const Value t286167[] = {TX(1404), Value(1.6)}; invoke(t286166, NM(1131), SITE(192925), t286167, uint32_t(2)); }); }); ({ const Value t286169[] = {TX(1507), Value(2.6)}; invoke(t286168, NM(1131), SITE(192926), t286169, uint32_t(2)); }); }); invoke(t286170, NM(101), SITE(192927), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117206, NM(174), SITE(192928)), Value(array()), Value(array()), Value(function(w21554, "at", 1, {w_117206}, 2))});
}
// lying4 180809
Value w21668(const Call& c) { Globals& G = *now_; (void)c;     Value d_117498 = c[0]; 
return (equal(get(d_117498, NM(152), SITE(193378)), TX(766)) ? made(SHAPE(2965), {Value(G.CHIN_6216), Value(true)}) : (equal(get(d_117498, NM(152), SITE(193377)), TX(4699)) ? made(SHAPE(2966), {Value(G.UP_6219)}) : ({ const Value t286953[] = {d_117498}; call(G.low7_6217, undefined, t286953, uint32_t(1)); })));
}
// onseat 180889
Value w21679(const Call& c) { (void)c;     Value p_117526 = c[0]; Value x_117527 = c[1]; Value y_117528 = c[2]; Value bottle2_117529 = c[3]; 
(void)({ const Value t286994 = p_117526; ({ const Value t286995[] = {Value((num(x_117527) - 0.9)), Value((num(y_117528) - 0.7)), Value(1.8), Value(1.4), TX(376), Value(0.0)}; invoke(t286994, NM(61), SITE(193407), t286995, uint32_t(6)); }); });
(void)({ const Value t286996 = p_117526; ({ const Value t286997[] = {x_117527, y_117528, Value(function(w21680, "", 1, {bottle2_117529}, 2))}; invoke(t286996, NM(664), SITE(193408), t286997, uint32_t(3)); }); });
return undefined;
}
// function 182252
Value w21748(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117717 = c[0]; 
return ({ const Value t287299[] = {p2_117717, Value(0.14), TX(4386)}; call(G.spanner_2439, undefined, t287299, uint32_t(3)); });
}
// function 182852
Value w21889(const Call& c) { (void)c;   const Value b_118094 = c.fn->held_()[0];  Value v_118096 = c[0]; Value i_118097 = c[1]; 
return ({ const Value t288292 = ({ const Value t288290 = b_118094; ({ const Value t288291[] = {i_118097}; invoke(t288290, NM(4142), SITE(194437), t288291, uint32_t(1)); }); }); ({ const Value t288293[] = {v_118096}; invoke(t288292, NM(76), SITE(194438), t288293, uint32_t(1)); }); });
}
// VOICE3 183302
Value w21939(const Call& c) { Globals& G = *now_; (void)c;     Value room9_118232 = c[0]; 
return (truthy(element(G.OWN9_6234, room9_118232)) ? ({ const Value t288751 = get(element(G.OWN9_6234, room9_118232), NM(1473), SITE(194873)); truthy(t288751) ? t288751 : get(element(G.OWN9_6234, room9_118232), NM(2415), SITE(194874)); }) : room9_118232);
}
// go4 183389
Value w21950(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_118261 = c.fn->held_()[0];   
(void)({ const Value t288927 = null; set(self, NM(617), t288927, SITE(195063)); t288927; });
(void)({ const Value t288928 = null; set(self, NM(428), t288928, SITE(195064)); t288928; });
(void)({ Value t288930; t288930 = ({ const Value t288931 = o_118261; const Value t288932 = get(t288931, NM(1072), SITE(195065)); if (t288932.none()) goto L288929; call(t288932, t288931, nullptr, uint32_t(0)); }); L288929: t288930; });
return undefined;
}
// function 183562
Value w21979(const Call& c) { (void)c;     Value q2_118325 = c[0]; 
return Value(!truthy(({ const Value t289253 = listed({TX(596), TX(4104), TX(4211), TX(597)}); ({ const Value t289254[] = {get(q2_118325, NM(80), SITE(195385))}; invoke(t289253, NM(443), SITE(195386), t289254, uint32_t(1)); }); })));
}
// function 183761
Value w22018(const Call& c) { Globals& G = *now_; (void)c;   const double up6_118409 = num(c.fn->held_()[0]); const Value G22_118401 = c.fn->held_()[1];  Value p3_118460 = c[0]; 
return ({ const Value t289793[] = {p3_118460, add(Value(up6_118409), get(G22_118401, NM(796), SITE(195901)))}; call(G.stand2_2418, undefined, t289793, uint32_t(2)); });
}
// loose2 183958
Value w22048(const Call& c) { (void)c;     Value c2_118574 = c[0]; 
return ({ const Value t290021 = ({ Value t290017; t290017 = lengthOf(({ const Value t290019 = ({ const Value t290018 = c2_118574; if (t290018.none()) goto L290016; get(t290018, NM(2132), SITE(196150)); }); if (t290019.none()) goto L290016; ({ const Value t290020[] = {Value(function(w22049, "", 1, {}, 2))}; invoke(t290019, NM(70), SITE(196151), t290020, uint32_t(1)); }); }), SITE(196152)); L290016: t290017; }); truthy(t290021) ? t290021 : Value(0.0); });
}
// engine 184081
Value w22088(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_118635 = c.fn->held_()[0]; const Value c2_118641 = c.fn->held_()[1];  Value on14_118657 = c[0]; 
return ({ Value t290313; t290313 = ({ const Value t290314 = get(self, NM(3851), SITE(196426)); const Value t290315 = get(t290314, NM(2183), SITE(196427)); if (t290315.none()) goto L290312; ({ const Value t290316[] = {(truthy(on14_118657) ? f5900(next3_118635, c2_118641) : null)}; call(t290315, t290314, t290316, uint32_t(1)); }); }); L290312: t290313; });
}
// open 184774
Value w22194(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_118918 = c[0]; Value done2_118919 = c[1]; 
Value F6_118920 = ({ Value t290866; t290866 = ({ const Value t290867 = G.FILMS4_6381; const Value t290868 = element(t290867, ({ Value t290870; t290870 = ({ const Value t290871 = f3_118918; if (t290871.none()) goto L290869; get(t290871, NM(80), SITE(196886)); }); L290869: t290870; })); if (t290868.none()) goto L290865; ({ const Value t290872[] = {get(f3_118918, NM(550), SITE(196887))}; call(t290868, t290867, t290872, uint32_t(1)); }); }); L290865: t290866; });
if ((!truthy(F6_118920) || !truthy(({ const Value t290877 = ({ Value t290874; t290874 = ({ const Value t290875 = get(self, NM(3851), SITE(196888)); const Value t290876 = get(t290875, NM(2573), SITE(196889)); if (t290876.none()) goto L290873; call(t290876, t290875, nullptr, uint32_t(0)); }); L290873: t290874; }); !t290877.none() ? t290877 : Value(2.0); })))) {
{
(void)({ Value t290879; t290879 = ({ const Value t290880 = done2_118919; if (t290880.none()) goto L290878; call(t290880, undefined, nullptr, uint32_t(0)); }); L290878: t290879; });
return Value(false);
}
}
(void)({ const Value t290881 = done2_118919; set(self, NM(1441), t290881, SITE(196890)); t290881; });
(void)({ Value t290883; t290883 = ({ const Value t290884 = get(self, NM(1113), SITE(196891)); if (t290884.none()) goto L290882; invoke(t290884, NM(4401), SITE(196892), nullptr, uint32_t(0)); }); L290882: t290883; });
(void)({ const Value t290886 = ({ const Value t290885 = get(F6_118920, NM(4387), SITE(196893)); invoke(t290885, NM(74), SITE(196894), nullptr, uint32_t(0)); }); set(self, NM(4387), t290886, SITE(196895)); t290886; });
(void)({ const Value t290889 = ({ const Value t290887 = get(self, NM(4387), SITE(196896)); ({ const Value t290888[] = {Value(function(w22195, "", 1, {self}, 2))}; invoke(t290887, NM(16), SITE(196897), t290888, uint32_t(1)); }); }); set(self, NM(1320), t290889, SITE(196898)); t290889; });
(void)({ const double t290890 = (-1.0); set(self, NM(2178), Value(t290890), SITE(196899)); t290890; });
(void)({ const Value t290891 = f3_118918; set(self, NM(116), t290891, SITE(196900)); t290891; });
(void)({ const bool t290892 = true; set(self, NM(220), Value(t290892), SITE(196901)); t290892; });
(void)({ Value t290896 = ({ const Value t290893 = get(self, NM(476), SITE(196903)); ({ const Value t290894[] = {TX(13986)}; invoke(t290893, NM(2575), SITE(196904), t290894, uint32_t(1)); }); }); ({ const Value t290895 = get(F6_118920, NM(107), SITE(196902)); set(t290896, NM(109), t290895, SITE(196905)); t290895; }); });
(void)({ const Value t290897 = get(self, NM(476), SITE(196906)); ({ const Value t290898[] = {TX(64), get(F6_118920, NM(107), SITE(196907))}; invoke(t290897, NM(106), SITE(196908), t290898, uint32_t(2)); }); });
(void)({ Value t290901 = get(self, NM(2323), SITE(196910)); ({ const Value t290900 = ({ const Value t290899 = get(F6_118920, NM(39), SITE(196909)); truthy(t290899) ? t290899 : TX(2); }); set(t290901, NM(109), t290900, SITE(196911)); t290900; }); });
(void)({ const Value t290902 = get(get(self, NM(605), SITE(196912)), NM(18), SITE(196913)); ({ const Value t290903[] = {TX(4924)}; invoke(t290902, NM(307), SITE(196914), t290903, uint32_t(1)); }); });
(void)({ const Value t290904 = get(self, NM(605), SITE(196915)); ({ const Value t290905[] = {get(self, NM(476), SITE(196916))}; invoke(t290904, NM(2554), SITE(196917), t290905, uint32_t(1)); }); });
(void)({ const Value t290908 = ({ const Value t290906 = get(self, NM(476), SITE(196918)); ({ const Value t290907[] = {TX(14143)}; invoke(t290906, NM(2575), SITE(196919), t290907, uint32_t(1)); }); }); ({ const Value t290909[] = {made(SHAPE(3049), {Value(true)})}; invoke(t290908, NM(3736), SITE(196920), t290909, uint32_t(1)); }); });
(void)({ const Value t290910 = self; invoke(t290910, NM(113), SITE(196921), nullptr, uint32_t(0)); });
return Value(true);
}
// at19 185946
Value f22350(Value s2_119523, Value fx2_119524, Value fy2_119525, double X_119526, double Y_119527) { 
return made(SHAPE(3066), {s2_119523, Value((X_119526 - (num(fx2_119524) * num(s2_119523)))), Value((Y_119527 - (num(fy2_119525) * num(s2_119523))))});
}
// lay 186349
Value w22381(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_119771 = c[0]; Value z_119772 = c[1]; Value f3_119773 = c[2]; Value t293215 = c[3]; if (t293215.undef()) t293215 = Value(0.0); Value dx_119774 = t293215; Value t293216 = c[4]; if (t293216.undef()) t293216 = Value(0.0); Value dy_119775 = t293216; 
const Value t293217 = self; needObject(t293217); Value x_119776 = get(t293217, NM(7), SITE(198680)); Value L5_119777 = get(t293217, NM(207), SITE(198681)); Value k_119778 = get(L5_119777, NM(152), SITE(198682)); Value cx_119779 = add((equal(Value(kindOf(n3_119771)), TX(1960)) ? element(get(L5_119777, NM(331), SITE(198683)), n3_119771) : element(n3_119771, 0.0)), dx_119774); Value cy_119780 = add((equal(Value(kindOf(n3_119771)), TX(1960)) ? get(L5_119777, NM(330), SITE(198684)) : element(n3_119771, 1.0)), dy_119775); double sh4_119781 = ({ double t293220 = ({ double t293219 = ({ double t293218 = G.F5_6452; (t293218 * ((num(get(self, NM(4), SITE(198685))) / 2.0) - num(cx_119779))); }); (t293219 / Jmax(60.0, (num(cy_119780) - num(get(L5_119777, NM(2690), SITE(198686)))))); }); (t293220 * num(get(L5_119777, NM(245), SITE(198687)))); });
(void)({ const Value t293221 = x_119776; invoke(t293221, NM(35), SITE(198688), nullptr, uint32_t(0)); });
(void)({ const Value t293222 = x_119776; ({ const Value t293223[] = {k_119778, Value(0.0), Value((num(k_119778) * sh4_119781)), Value(({ double t293224 = (-num(k_119778)); (t293224 * G.F5_6452); })), cx_119779, Value((num(cy_119780) - ({ double t293225 = (num(z_119772) * num(k_119778)); (t293225 * G.UP2_6453); })))}; invoke(t293222, NM(1528), SITE(198689), t293223, uint32_t(6)); }); });
(void)({ const Value t293227 = ({ const Value t293226 = TX(225); set(x_119776, NM(325), t293226, SITE(198690)); t293226; }); set(x_119776, NM(303), t293227, SITE(198691)); t293227; });
(void)({ const Value t293228[] = {({ const Value t293229[] = {x_119776, k_119778}; construct(G.Pen5_6445, t293229, uint32_t(2)); })}; call(f3_119773, undefined, t293228, uint32_t(1)); });
(void)({ const Value t293230 = x_119776; invoke(t293230, NM(40), SITE(198692), nullptr, uint32_t(0)); });
return undefined;
}
// slips 186906
Value w22471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120077 = c[0]; 
Value l_120078 = (truthy(lengthOf(get(get(self, NM(876), SITE(199196)), NM(2207), SITE(199197)), SITE(199198))) ? get(get(self, NM(876), SITE(199190)), NM(2207), SITE(199191)) : (truthy(get(get(self, NM(550), SITE(199194)), NM(4222), SITE(199195))) ? listed({listed({Value((-9.0)), TX(17757), Value((-num(get(get(self, NM(550), SITE(199192)), NM(4222), SITE(199193)))))})}) : Value(array()))); Value n3_120079 = lengthOf(l_120078, SITE(199199)); double gap3_120080 = Jmin(0.185, ((G.WIDE15_6479 - 0.03) / Jmax(1.0, num(n3_120079)))); Value size2_120081 = ({ const Value t293945[] = {Value(({ double t293947 = (14.0 * Jmin(2.0, num(({ const Value t293946 = get(self, NM(2811), SITE(199200)); truthy(t293946) ? t293946 : Value(1.0); })))); (t293947 / num(get(self, NM(152), SITE(199201)))); })), Value(0.03), Value(0.042)}; call(G.clamp59_6474, undefined, t293945, uint32_t(3)); });
(void)({ const Value t293948 = l_120078; ({ const Value t293949[] = {Value(function(w22472, "", 2, {n3_120079, Value(gap3_120080), p_120077, size2_120081, self}, 2))}; invoke(t293948, NM(21), SITE(199202), t293949, uint32_t(1)); }); });
return undefined;
}
// cross 187158
Value w22504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120193 = c[0]; Value n3_120194 = c[1]; Value u_120195 = c[2]; 
const Value t294277 = listOf(({ const Value t294276[] = {n3_120194}; call(G.cell2_6514, undefined, t294276, uint32_t(1)); })); Value x_120196 = element(t294277, 0.0); Value y_120197 = element(t294277, 1.0); Value W9_120198 = element(t294277, 2.0); Value h4_120199 = element(t294277, 3.0); double a2_120200 = (num(W9_120198) * 0.3); double b_120201 = (num(h4_120199) * 0.28);
for (Walk t294278(listed({listed({({ const Value t294280[] = {Value((num(u_120195) / 0.4))}; call(G.clamp60_6499, undefined, t294280, uint32_t(1)); }), listed({Value(({ double t294281 = (num(x_120196) - a2_120200); (t294281 + f22505(1.0, n3_120194, W9_120198)); })), ({ Value t294282 = add(y_120197, Value(b_120201)); add(t294282, Value(f22505(2.0, n3_120194, W9_120198))); })}), listed({({ Value t294283 = add(x_120196, Value(a2_120200)); add(t294283, Value(f22505(3.0, n3_120194, W9_120198))); }), Value(({ double t294284 = (num(y_120197) - b_120201); (t294284 + f22505(4.0, n3_120194, W9_120198)); }))})}), listed({({ const Value t294285[] = {Value(((num(u_120195) - 0.6) / 0.4))}; call(G.clamp60_6499, undefined, t294285, uint32_t(1)); }), listed({({ Value t294286 = add(x_120196, Value(a2_120200)); add(t294286, Value(f22505(5.0, n3_120194, W9_120198))); }), ({ Value t294287 = add(y_120197, Value(b_120201)); add(t294287, Value(f22505(6.0, n3_120194, W9_120198))); })}), listed({Value(({ double t294288 = (num(x_120196) - a2_120200); (t294288 + f22505(7.0, n3_120194, W9_120198)); })), Value(({ double t294289 = (num(y_120197) - b_120201); (t294289 + f22505(8.0, n3_120194, W9_120198)); }))})})})); t294278.next();) { const Value t294279 = listOf(t294278.now()); Value q2_120204 = element(t294279, 0.0); Value s2_120205 = element(t294279, 1.0); Value e_120206 = element(t294279, 2.0);
if (less(q2_120204, Value(0.0), 1)) {
(void)({ const Value t294290 = p_120193; ({ const Value t294291[] = {listed({s2_120205, listed({({ const Value t294292[] = {element(s2_120205, 0.0), element(e_120206, 0.0), q2_120204}; call(G.mix36_6500, undefined, t294292, uint32_t(3)); }), ({ const Value t294293[] = {element(s2_120205, 1.0), element(e_120206, 1.0), q2_120204}; call(G.mix36_6500, undefined, t294293, uint32_t(3)); })})}), TX(17803), Value(0.0042)}; invoke(t294290, NM(117), SITE(199416), t294291, uint32_t(3)); }); });
}
}
return undefined;
}
// live 187857
Value w22604(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120633 = c.fn->held_()[0];  Value p_120641 = c[0]; Value t_120642 = c[1]; 
(void)({ const Value t295288 = p_120641; ({ const Value t295289[] = {Value(0.5), Value(0.02), Value(function(w22605, "", 1, {q2_120633}, 2))}; invoke(t295288, NM(664), SITE(199899), t295289, uint32_t(3)); }); });
(void)({ const Value t295290[] = {p_120641, Value(2.55), TX(3160), made(SHAPE(3090), {t_120642, (less(t_120642, Value(3.4), 0) ? TX(1076) : TX(497)), Value((less(t_120642, Value(3.4), 0) ? (-1.0) : 1.0))})}; call(G.man2_6530, undefined, t295290, uint32_t(4)); });
(void)({ const Value t295291[] = {p_120641, Value(3.75), TX(3154), made(SHAPE(3091), {add(t_120642, Value(1.0)), Value((-1.0)), TX(499)})}; call(G.man2_6530, undefined, t295291, uint32_t(4)); });
return undefined;
}
// back 188067
Value w22638(const Call& c) { Globals& G = *now_; (void)c;     Value p_120736 = c[0]; Value w_120737 = c[1]; Value h4_120738 = c[2]; 
return ({ const Value t295519[] = {p_120736, w_120737, h4_120738, made(SHAPE(3093), {listed({listed({Value(3.0), Value(2.6)})})})}; call(G.fore_6546, undefined, t295519, uint32_t(4)); });
}
// function 188349
Value w22691(const Call& c) { (void)c;     Value p2_120859 = c[0]; 
(void)({ const Value t295892 = p2_120859; ({ const Value t295893[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t295892, NM(239), SITE(200135), t295893, uint32_t(3)); }); });
(void)({ const Value t295894 = p2_120859; ({ const Value t295895[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), TX(5932), Value(0.035)}; invoke(t295894, NM(117), SITE(200136), t295895, uint32_t(3)); }); });
for (Walk t295896(listed({Value((-0.3)), Value(0.3)})); t295896.next();) { Value d_120860 = t295896.now();
(void)({ const Value t295897 = p2_120859; ({ const Value t295898[] = {listed({listed({Value(0.0), Value(0.35)}), listed({d_120860, Value(0.0)})}), TX(5932), Value(0.03)}; invoke(t295897, NM(117), SITE(200137), t295898, uint32_t(3)); }); });
}
(void)({ const Value t295899 = p2_120859; ({ const Value t295900[] = {Value(0.02), Value(2.02), Value(function(w22692, "", 1, {}, 2)), Value((-0.3))}; invoke(t295899, NM(664), SITE(200138), t295900, uint32_t(4)); }); });
return undefined;
}
// function 188487
Value w22712(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120925 = c[0]; 
(void)({ const Value t296098 = p2_120925; ({ const Value t296099[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(18026), G.INK21_6520, Value(0.01)}; invoke(t296098, NM(61), SITE(200202), t296099, uint32_t(7)); }); });
(void)({ const Value t296100 = p2_120925; ({ const Value t296101[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4470), G.INK21_6520, Value(0.008)}; invoke(t296100, NM(61), SITE(200203), t296101, uint32_t(7)); }); });
return undefined;
}
// function 188777
Value w22764(const Call& c) { (void)c;   const Value E2_121056 = c.fn->held_()[0]; const Value t_121058 = c.fn->held_()[1];  Value p2_121062 = c[0]; 
return ({ const Value t296479 = E2_121056; ({ const Value t296480[] = {p2_121062, t_121058}; invoke(t296479, NM(1015), SITE(200449), t296480, uint32_t(2)); }); });
}
// function 189579
Value w22866(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121425 = c[0]; 
(void)({ const Value t297329 = p2_121425; ({ const Value t297330[] = {Value(0.0), Value(0.0), Value(2.1), Value(0.05), ({ const Value t297331 = p2_121425; ({ const Value t297332[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.05), listed({Value(0.0), TX(18225)}), listed({Value(0.5), TX(18226)}), listed({Value(1.0), TX(18227)})}; invoke(t297331, NM(127), SITE(200856), t297332, uint32_t(7)); }); }), G.INK22_6575, Value(0.002), Value(0.003)}; invoke(t297329, NM(61), SITE(200857), t297330, uint32_t(8)); }); });
{ double i_121426 = 0.0;
for (; (i_121426 < 210.0); (i_121426 = (i_121426 + 1.0))) {
(void)({ const Value t297334 = p2_121425; ({ const Value t297335[] = {listed({listed({Value((i_121426 * 0.01)), Value(0.05)}), listed({Value((i_121426 * 0.01)), Value((truthy(Jmod(i_121426, 10.0)) ? 0.042 : 0.032))})}), TX(5700), Value(0.001)}; invoke(t297334, NM(117), SITE(200858), t297335, uint32_t(3)); }); });
} }
{ double i_121427 = 0.0;
for (; (i_121427 < 83.0); (i_121427 = (i_121427 + 1.0))) {
(void)({ const Value t297337 = p2_121425; ({ const Value t297338[] = {listed({listed({Value((i_121427 * 0.0254)), Value(0.0)}), listed({Value((i_121427 * 0.0254)), Value((truthy(Jmod(i_121427, 12.0)) ? 0.008 : 0.018))})}), TX(4132), Value(0.001)}; invoke(t297337, NM(117), SITE(200859), t297338, uint32_t(3)); }); });
} }
{ double i_121428 = 0.0;
for (; (i_121428 < 20.0); (i_121428 = (i_121428 + 1.0))) {
(void)({ const Value t297340 = p2_121425; ({ const Value t297341[] = {Value(toStr(Value((60.0 + (i_121428 * 10.0))))), Value(((i_121428 * 0.1) + 0.02)), Value(0.02), Value(0.014), TX(5700)}; invoke(t297340, NM(174), SITE(200860), t297341, uint32_t(5)); }); });
} }
(void)({ const Value t297342 = p2_121425; ({ const Value t297343[] = {TX(249), Value(0.73), Value(0.026), Value(0.02), TX(5700)}; invoke(t297342, NM(174), SITE(200861), t297343, uint32_t(5)); }); });
(void)({ const Value t297344 = p2_121425; ({ const Value t297345[] = {TX(2995), Value(1.15), Value(0.004), Value(0.016), TX(4132)}; invoke(t297344, NM(174), SITE(200862), t297345, uint32_t(5)); }); });
return undefined;
}
// live 190249
Value w22978(const Call& c) { Globals& G = *now_; (void)c;     Value p_121688 = c[0]; Value t_121689 = c[1]; Value q3_121690 = c[2]; 
(void)({ const Value t298214[] = {p_121688, Value(2.42), Value(2.1), Value(0.235), Value(10.0), Value((truthy(({ Value t298216; t298216 = ({ const Value t298218 = ({ const Value t298217 = get(q3_121690, NM(267), SITE(201222)); if (t298217.none()) goto L298215; get(t298217, NM(116), SITE(201223)); }); if (t298218.none()) goto L298215; get(t298218, NM(845), SITE(201224)); }); L298215: t298216; })) ? 7.0 : 0.0)), made(SHAPE(3122), {TX(17852), t_121689})}; call(G.clockface_6594, undefined, t298214, uint32_t(7)); });
Value back6_121691 = ({ const Value t298219 = listed({TX(3247), TX(3234), TX(15210), TX(15116), TX(3159), TX(3160), TX(14952)}); ({ const Value t298220[] = {Value(function(w22979, "", 1, {q3_121690}, 2))}; invoke(t298219, NM(70), SITE(201225), t298220, uint32_t(1)); }); }); Value C7_121693 = listed({TX(17859), TX(18265), TX(17415), TX(1864), TX(18269), TX(4541), TX(5932)});
(void)({ const Value t298221 = back6_121691; ({ const Value t298222[] = {Value(function(w22981, "", 2, {p_121688, C7_121693, q3_121690, t_121689, back6_121691}, 2))}; invoke(t298221, NM(21), SITE(201226), t298222, uint32_t(1)); }); });
(void)({ const Value t298223 = p_121688; ({ const Value t298224[] = {Value(1.0), Value(0.66), Value(5.3), Value(0.08), TX(4063)}; invoke(t298223, NM(61), SITE(201227), t298224, uint32_t(5)); }); });
(void)({ const Value t298225 = p_121688; ({ const Value t298226[] = {listed({listed({Value(1.0), Value(0.66)}), listed({Value(6.3), Value(0.66)}), listed({Value(6.22), Value(0.38)}), listed({Value(1.08), Value(0.38)})}), TX(18388)}; invoke(t298225, NM(124), SITE(201228), t298226, uint32_t(2)); }); });
{ double i_121700 = 0.0;
for (; (i_121700 < 10.0); (i_121700 = (i_121700 + 1.0))) {
{
double a2_121701 = (1.25 + (i_121700 * 0.53));
if (((a2_121701 > 3.2) && (a2_121701 < 4.1))) {
continue;
}
(void)({ const Value t298228 = p_121688; ({ const Value t298229[] = {Value(a2_121701), Value(0.755), Value(0.15), Value(0.02), TX(16876)}; invoke(t298228, NM(549), SITE(201229), t298229, uint32_t(5)); }); });
(void)({ const Value t298230 = p_121688; ({ const Value t298231[] = {Value(a2_121701), Value(0.765), Value(0.09), Value(0.015), ({ Value t298232 = listed({TX(17836), TX(4161), TX(17838)}); element(t298232, Jmod(i_121700, 3.0)); }), Value(0.0)}; invoke(t298230, NM(549), SITE(201230), t298231, uint32_t(6)); }); });
(void)({ const Value t298233 = p_121688; ({ const Value t298234[] = {Value((a2_121701 + 0.17)), Value(0.74), Value(0.055), Value(0.1), (truthy(Jmod(i_121700, 2.0)) ? TX(18389) : TX(17916)), G.INK22_6575, Value(0.01)}; invoke(t298233, NM(61), SITE(201231), t298234, uint32_t(7)); }); });
}
} }
(void)({ const Value t298235 = p_121688; ({ const Value t298236[] = {Value(3.65), Value(0.74), Value(function(w22983, "", 1, {}, 2))}; invoke(t298235, NM(664), SITE(201232), t298236, uint32_t(3)); }); });
for (Walk t298237(listed({Value(2.95), Value(4.35)})); t298237.next();) { Value a2_121703 = t298237.now();
(void)({ const Value t298238 = p_121688; ({ const Value t298239[] = {a2_121703, Value(0.74), Value(function(w22984, "", 1, {}, 2))}; invoke(t298238, NM(664), SITE(201233), t298239, uint32_t(3)); }); });
}
(void)({ const Value t298240 = p_121688; ({ const Value t298241[] = {TX(18390), TX(18391), G.INK22_6575}; invoke(t298240, NM(550), SITE(201234), t298241, uint32_t(3)); }); });
(void)({ const Value t298242[] = {p_121688, t_121689, Value(3.6), Value(1.02), Value(4.0)}; call(G.steam3_6538, undefined, t298242, uint32_t(5)); });
for (Walk t298243(listed({listed({TX(2650), Value(0.5), Value(1.0), TX(17859)}), listed({TX(14929), Value(5.2), Value((-1.0)), TX(4922)}), listed({TX(3051), Value(1.75), Value(1.0), TX(1840)})})); t298243.next();) { const Value t298244 = listOf(t298243.now()); Value who3_121705 = element(t298244, 0.0); Value a2_121706 = element(t298244, 1.0); Value dir_121707 = element(t298244, 2.0); Value c2_121708 = element(t298244, 3.0);
if (truthy(({ const Value t298245 = q3_121690; ({ const Value t298246[] = {who3_121705}; invoke(t298245, NM(84), SITE(201235), t298246, uint32_t(1)); }); }))) {
{
double y_121709 = (equal(who3_121705, TX(2650)) ? 0.0 : (-0.14));
(void)({ const Value t298247 = p_121688; ({ const Value t298248[] = {Value(0.0), Value(y_121709), Value(function(w22985, "", 1, {a2_121706, dir_121707, c2_121708}, 2))}; invoke(t298247, NM(664), SITE(201236), t298248, uint32_t(3)); }); });
(void)({ const Value t298249 = q3_121690; ({ const Value t298250[] = {p_121688, t_121689, who3_121705, a2_121706, ({ Obj* t298251 = object(5); t298251->put(NM(370), dir_121707); t298251->put(NM(801), Value(1.0)); t298251->put(NM(361), (equal(who3_121705, TX(14929)) ? TX(1320) : TX(1463))); copyInto(t298251, (equal(who3_121705, TX(14929)) ? Value(object()) : made(SHAPE(181), {TX(1074)}))); t298251->put(NM(1832), Value(1.0)); Value{t298251}; }), Value(y_121709)}; invoke(t298249, NM(2190), SITE(201237), t298250, uint32_t(6)); }); });
}
}
}
(void)({ const Value t298252[] = {p_121688, Value(6.8), Value((-1.0)), TX(4161)}; call(G.chair2_6600, undefined, t298252, uint32_t(4)); });
(void)({ const Value t298253 = q3_121690; ({ const Value t298254[] = {p_121688, t_121689, TX(2651), Value(6.8), made(SHAPE(3147), {Value((-1.0)), Value(1.0), TX(1320)})}; invoke(t298253, NM(2190), SITE(201238), t298254, uint32_t(5)); }); });
return undefined;
}
// carlanear 190447
Value w23008(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121794 = c[0]; 
return ({ const Value t298434[] = {Value(2.0), Value(0.0), Value(function(w23009, "", 3, {}, 2)), made(SHAPE(3177), {listed({Value(232.0), Value(224.0), Value(212.0)}), listed({listed({Value(0.8), TX(5031), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(2.8), TX(5030), Value((-15.0)), Value(0.1), Value(0.8)})}), Value(function(w23011, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t298434, uint32_t(4)); });
}
// function 191737
Value w23274(const Call& c) { (void)c;     Value b_122589 = c[0]; 
return (equal(b_122589, TX(1563)) ? TX(1563) : TX(3005));
}
// j 192225
double f23361(double a2_122919, double k_122920, Value t_122914) { Globals& G = *now_; if (missing(k_122920)) k_122920 = 1.0; 
return ((0.008 * k_122920) * num(({ const Value t301250[] = {Value(((num(t_122914) * 9.0) + a2_122919))}; call(G.sin13_6661, undefined, t301250, uint32_t(1)); })));
}
// constructor 192401
Value w23386(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_122984 = c[0]; 
(void)({ const Value t301439[] = {app_122984, TX(18860), Value(array())}; superCall(self, c.fn, t301439, uint32_t(3), fresh); });
(void)({ const Value t301440 = get(self, NM(476), SITE(203222)); ({ const Value t301441[] = {TX(17595), TX(17792)}; invoke(t301440, NM(106), SITE(203223), t301441, uint32_t(2)); }); });
(void)({ const Value t301442 = self; invoke(t301442, NM(1972), SITE(203224), nullptr, uint32_t(0)); });
return self;
}
// function 192519
Value w23416(const Call& c) { Globals& G = *now_; (void)c;     Value l_123040 = c[0]; 
return ({ const Value t301628 = l_123040; !truthy(t301628) ? t301628 : ({ const Value t301627[] = {l_123040}; call(G.useHorns2_5835, undefined, t301627, uint32_t(1)); }); });
}
// info 193028
Value w23515(const Call& c) { (void)c;   const Value all6_123231 = c.fn->held_()[0];  Value i_123235 = c[0]; 
return ({ const Value t302470 = all6_123231; ({ const Value t302471[] = {Value(function(w23516, "", 1, {i_123235}, 2))}; invoke(t302470, NM(208), SITE(204337), t302471, uint32_t(1)); }); });
}
// function 193190
Value w23604(const Call& c) { (void)c;   const Value who3_123418 = c.fn->held_()[0];  Value c2_123435 = c[0]; 
return Value((!truthy(get(c2_123435, NM(1131), SITE(205013))) || !equal(f23603(get(c2_123435, NM(1131), SITE(205014))), who3_123418)));
}
// function 193558
Value w23662(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6822();
(void)call(G.keepTank_6786, undefined, nullptr, uint32_t(0));
return undefined;
}
// crowd5 193999
Value w23693(const Call& c) { Globals& G = *now_; (void)c;     Value k_123575 = c[0]; Value v_123576 = c[1]; 
return ({ const Value t303810 = ({ const Value t303806 = ({ const bool t303805 = equal(get(G.S43_6763, NM(1221), SITE(205630)), TX(52)); !t303805 ? Value(t303805) : get(get(G.S43_6763, NM(2503), SITE(205631)), NM(1837), SITE(205632)); }); !truthy(t303806) ? t303806 : Value(!truthy(get(G.stand8_6746, NM(2098), SITE(205633)))); }); !truthy(t303810) ? t303810 : ({ const Value t303807 = G.host4_6744; ({ const Value t303808[] = {TX(3009), made(SHAPE(1209), {k_123575, Value((num(v_123576) * num(({ Value t303809 = listed({Value(0.0), Value(0.6), Value(1.0), Value(1.3)}); element(t303809, get(get(G.S43_6763, NM(2503), SITE(205634)), NM(1837), SITE(205635))); }))))})}; invoke(t303807, NM(2528), SITE(205636), t303808, uint32_t(2)); }); }); });
}
// phase 194832
Value w23805(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304475 = get(get(G.host4_6744, NM(219), SITE(206294)), NM(1912), SITE(206295)); truthy(t304475) ? t304475 : Value(0.0); });
}
// function 194858
Value w23811(const Call& c) { Globals& G = *now_; (void)c;     Value b_123701 = c[0]; Value i_123702 = c[1]; 
return ({ const Value t304505[] = {b_123701, Value(function(w23812, "", 0, {i_123702}, 2)), Value(function(w23813, "", 0, {i_123702}, 2))}; call(G.press2_6833, undefined, t304505, uint32_t(3)); });
}
// function 195358
Value w23905(const Call& c) { (void)c;     Value l_123844 = c[0]; 
return get(l_123844, NM(91), SITE(206760));
}
// away2 195966
Value w24038(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S43_6763, NM(603), SITE(207568)), TX(637)) || equal(get(G.S43_6763, NM(603), SITE(207569)), TX(5100))));
}
// function 196685
Value w24179(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306530[] = {Value(true)}; call(G.horn2_6889, undefined, t306530, uint32_t(1)); });
}
void endOf3() {}
extern const Place PLACES3[] = {{(const void*)f84, "traffic.js:20 round2"},
{(const void*)w106, "traffic.js:56 function"},
{(const void*)f390, "townfolk.js:36 at19"},
{(const void*)w487, "germanykit.js:14 disc"},
{(const void*)w493, "germanykit.js:21 gable"},
{(const void*)w500, "germanykit.js:29 lamp"},
{(const void*)w501, "germanykit.js:31 lamps"},
{(const void*)w635, "germanyland.js:115 function"},
{(const void*)w822, "road.js:222 wires"},
{(const void*)w957, "figure.js:175 function"},
{(const void*)w1021, "figure.js:212 grinder"},
{(const void*)w1027, "figure.js:212 mic"},
{(const void*)w1040, "figure.js:214 bar"},
{(const void*)w1048, "figure.js:215 drum"},
{(const void*)w1209, "stationkinds.js:138 function"},
{(const void*)w1369, "stationlocal.js:71 function"},
{(const void*)w1488, "stationlocal.js:149 function"},
{(const void*)g1684, "stationrest.js:49 function"}, {(const void*)w1684, "stationrest.js:49 function"},
{(const void*)g1764, "stationmoonrest.js:29 function"}, {(const void*)w1764, "stationmoonrest.js:29 function"},
{(const void*)w1787, "stationmoonrest.js:40 function"},
{(const void*)w1889, "stationmoon.js:35 function"},
{(const void*)f1995, "clouds.js:247 put7"},
{(const void*)w2056, "outside.js:17 function"},
{(const void*)f2161, "roadpaint.js:68 rim0"}, {(const void*)w2161, "roadpaint.js:68 rim0"},
{(const void*)w2183, "roadpaint.js:78 function"},
{(const void*)f2417, "roadview.js:589 mat5"}, {(const void*)w2417, "roadview.js:589 mat5"},
{(const void*)w2487, "roadview.js:745 function"},
{(const void*)f2518, "roadview.js:795 plate6"},
{(const void*)f2590, "roadview.js:208 airy2"}, {(const void*)w2590, "roadview.js:208 airy2"},
{(const void*)w2608, "roadview.js:220 function"},
{(const void*)f2609, "roadview.js:223 seaRaw"},
{(const void*)f2627, "roadview.js:311 slipNear"},
{(const void*)f2628, "roadview.js:312 blocked"}, {(const void*)w2628, "roadview.js:312 blocked"},
{(const void*)f2691, "roadview.js:909 lay6"},
{(const void*)f2752, "alpsland.js:83 P15"},
{(const void*)f2775, "nevadaview.js:107 low_"},
{(const void*)f2787, "nevadaview.js:121 path4"},
{(const void*)f2830, "nevadaland.js:46 at19"},
{(const void*)f2856, "nevadaland.js:89 X"},
{(const void*)w2991, "africalittles.js:104 function"},
{(const void*)f3033, "africaview.js:144 paint_"},
{(const void*)w3062, "africamarket.js:65 function"},
{(const void*)w3072, "africamarket.js:90 function"},
{(const void*)f3185, "asiaplaces.js:100 oldstreet"},
{(const void*)w3245, "africaplaces.js:108 function"},
{(const void*)f3363, "floridacity.js:28 r4"},
{(const void*)f3436, "mooncity.js:52 line10"},
{(const void*)f3513, "mooncity.js:133 sparks"},
{(const void*)f3530, "mooncity.js:164 basalt"},
{(const void*)f3646, "moonlockview.js:71 rockRoof"},
{(const void*)w3786, "japankit.js:184 function"},
{(const void*)w3807, "japantokyo.js:62 function"},
{(const void*)w3884, "japantokyo.js:197 function"},
{(const void*)f3891, "japantokyo.js:206 r4"},
{(const void*)w3935, "japantowns.js:39 function"},
{(const void*)f3971, "japansights.js:82 yakatabune"}, {(const void*)w3971, "japansights.js:82 yakatabune"},
{(const void*)w4009, "japanroad.js:35 function"},
{(const void*)w4214, "gorge.js:48 function"},
{(const void*)w4254, "stand.js:29 function"},
{(const void*)f4259, "stand.js:39 r4"},
{(const void*)f4374, "portal.js:34 high4"},
{(const void*)f4378, "portal.js:43 ringP"},
{(const void*)w4477, "sites.js:335 function"},
{(const void*)w4529, "canyon.js:30 function"},
{(const void*)f4552, "stop.js:37 P15"},
{(const void*)f4650, "form3.js:160 n3"},
{(const void*)f4675, "form3.js:136 hid"},
{(const void*)f4790, "storypeople.js:8 people6"},
{(const void*)f5075, "solid.js:23 plain10"},
{(const void*)w5080, "solid.js:24 function"},
{(const void*)w5120, "solid.js:65 function"},
{(const void*)w5144, "solid.js:73 f3"},
{(const void*)f5214, "solid.js:134 back6"}, {(const void*)w5214, "solid.js:134 back6"},
{(const void*)f5405, "garage.js:4 studio"},
{(const void*)w5464, "radio.js:25 function"},
{(const void*)w5578, "builder.js:113 function"},
{(const void*)w5678, "story.js:568 function"},
{(const void*)w5711, "careerroad.js:19 function"},
{(const void*)w5801, "career.js:363 function"},
{(const void*)f5915, "career.js:800 crash"},
{(const void*)w5930, "career.js:849 function"},
{(const void*)w5981, "career.js:931 function"},
{(const void*)w5984, "career.js:933 function"},
{(const void*)w6070, "shoprudy.js:41 function"},
{(const void*)w6316, "shophome.js:67 function"},
{(const void*)f6454, "shopshed.js:245 tells"},
{(const void*)f6540, "shoppaint.js:51 lamp7"},
{(const void*)f6608, "shopacts.js:94 bottle"},
{(const void*)f6781, "storynear.js:89 nail"},
{(const void*)w6912, "main.js:798 function"},
{(const void*)w6921, "main.js:815 done"},
{(const void*)w7048, "draw.js:225 second"},
{(const void*)w7070, "draw.js:253 function"},
{(const void*)w7074, "draw.js:254 function"},
{(const void*)w7182, "dials2.js:60 back"},
{(const void*)w7260, "dials2.js:276 function"},
{(const void*)w7299, "dials2.js:368 max"},
{(const void*)w7338, "dials2.js:461 live"},
{(const void*)w7349, "dials.js:6 clamp2"},
{(const void*)w7464, "dials.js:211 X"},
{(const void*)w7520, "dials.js:353 function"},
{(const void*)w7538, "dials.js:383 live"},
{(const void*)w7584, "dials.js:428 function"},
{(const void*)w7665, "clocks.js:7 function"},
{(const void*)f8077, "traffic.js:13 c2"},
{(const void*)w8085, "traffic.js:18 dim"},
{(const void*)w8125, "traffic.js:131 nose"},
{(const void*)w8149, "traffic.js:181 back"},
{(const void*)w8204, "traffic.js:279 back"},
{(const void*)w8225, "traffic.js:308 back"},
{(const void*)w8281, "traffic.js:424 lid"},
{(const void*)w8317, "traffic.js:476 nose"},
{(const void*)w8612, "dusk.js:40 function"},
{(const void*)w8633, "carart.js:1426 function"},
{(const void*)w8799, "bikes.js:12 function"},
{(const void*)w8841, "bikes.js:567 draw"},
{(const void*)w8845, "street.js:5 function"},
{(const void*)f9017, "cars3.js:135 H7"},
{(const void*)w9122, "groupc.js:185 bonnet"},
{(const void*)w9147, "hoods.js:36 draw"},
{(const void*)w9269, "young.js:33 door"},
{(const void*)w9299, "eight.js:73 door"},
{(const void*)f9309, "eight.js:94 tube8"},
{(const void*)w9390, "peoples.js:48 script"},
{(const void*)w9471, "townside.js:54 high"},
{(const void*)w9541, "mould.js:13 still3"},
{(const void*)w9542, "mould.js:15 grown2"},
{(const void*)w9572, "water.js:72 ground"},
{(const void*)w9601, "germanyview.js:69 stall"},
{(const void*)w9622, "germanyview.js:89 fill"},
{(const void*)w9656, "germanchurches.js:36 draw"},
{(const void*)w9771, "pumproofs.js:62 swept"},
{(const void*)w9779, "pumproofs.js:69 function"},
{(const void*)w9911, "alpsview.js:134 marterl"},
{(const void*)w9931, "alpsview.js:153 balloonup"},
{(const void*)w9932, "alpsview.js:154 villagers"},
{(const void*)w9999, "germanysights.js:99 function"},
{(const void*)w10020, "germanysights.js:133 function"},
{(const void*)w10225, "europe.js:15 terrace"},
{(const void*)w10315, "roadcars.js:5 hashOf"},
{(const void*)w10479, "roadknown.js:11 pay"},
{(const void*)w10603, "roadround.js:9 at"},
{(const void*)w10626, "roadpast.js:60 lets"},
{(const void*)w10679, "traffic.js:82 back_"},
{(const void*)w10700, "traffic.js:136 function"},
{(const void*)w10724, "roadlife.js:4 P4"},
{(const void*)w10732, "townlight.js:17 toned"},
{(const void*)w10762, "roadage.js:55 end"},
{(const void*)w10928, "figure.js:76 cuffed"},
{(const void*)w11029, "wildkin.js:92 function"},
{(const void*)w11042, "roadbeasts.js:31 function"},
{(const void*)w11141, "moonsuit.js:17 coat"},
{(const void*)w11192, "stationkinds.js:44 function"},
{(const void*)f11277, "roadstop.js:164 past"},
{(const void*)w11280, "roadstop.js:168 function"},
{(const void*)w11307, "stationlocal.js:9 function"},
{(const void*)w11328, "stationlocal.js:35 picnic"},
{(const void*)w11342, "stationwild.js:7 ride3"},
{(const void*)w11352, "stationrest.js:32 function"},
{(const void*)g11394, "stationplays.js:93 function"}, {(const void*)w11394, "stationplays.js:93 function"},
{(const void*)g11416, "stationplays.js:107 function"}, {(const void*)w11416, "stationplays.js:107 function"},
{(const void*)g11446, "stationplays.js:123 function"}, {(const void*)w11446, "stationplays.js:123 function"},
{(const void*)w11530, "stationlife.js:106 dash"},
{(const void*)w11656, "stationlife.js:259 stream"},
{(const void*)w11690, "stationlife.js:264 trolley"},
{(const void*)w11955, "weather.js:58 constructor"},
{(const void*)w11976, "weather.js:105 name"},
{(const void*)w12053, "wild.js:85 function"},
{(const void*)f12125, "weatherview.js:89 some2"}, {(const void*)w12125, "weatherview.js:89 some2"},
{(const void*)w12159, "shopthings.js:5 mix7"},
{(const void*)w12166, "shopthings.js:23 w"},
{(const void*)w12185, "shopthings.js:39 fade"},
{(const void*)w12194, "shopthings.js:56 function"},
{(const void*)w12206, "shopthings.js:92 hoist"},
{(const void*)w12221, "shopthings.js:106 pizza"},
{(const void*)w12248, "shopthings.js:130 function"},
{(const void*)w12286, "shopwrecks.js:71 function"},
{(const void*)w12366, "roaddust.js:49 function"},
{(const void*)w12383, "roaddust.js:86 function"},
{(const void*)w12493, "roadview.js:147 spiky"},
{(const void*)w12539, "alpssights.js:25 scree"},
{(const void*)w12574, "alpssights.js:80 function"},
{(const void*)w12724, "alpsregions.js:44 function"},
{(const void*)w12731, "alpslittles.js:6 table4"},
{(const void*)w12796, "alps.js:49 species"},
{(const void*)w12860, "nevadaview.js:46 pinyon"},
{(const void*)w12884, "nevadaview.js:196 city"},
{(const void*)w12890, "nevadaview.js:212 function"},
{(const void*)w12967, "nevadaview.js:317 plot"},
{(const void*)w12969, "nevadaview.js:317 function"},
{(const void*)w13066, "nevadaregions.js:8 function"},
{(const void*)w13070, "nevadaregions.js:22 species"},
{(const void*)w13131, "nevadasights.js:23 shed"},
{(const void*)f13259, "nevadalittles.js:9 L5"},
{(const void*)w13371, "nevadalittles.js:139 parachutes"},
{(const void*)w13597, "africalittles.js:37 impala"},
{(const void*)w13614, "africalittles.js:46 function"},
{(const void*)w13647, "africalittles.js:69 hens"},
{(const void*)w13664, "africalittles.js:85 nightgrill"},
{(const void*)w13670, "africalittles.js:94 whalebones"},
{(const void*)w13784, "stalls.js:16 function"},
{(const void*)w13878, "asiaview.js:9 near6"},
{(const void*)w13911, "asiaview.js:47 inside7"},
{(const void*)w13996, "asiaview.js:304 function"},
{(const void*)w14042, "asiaview.js:379 ricedry"},
{(const void*)w14053, "asiaview.js:397 basketwomen"},
{(const void*)w14166, "asiaplaces.js:221 lanternshop"},
{(const void*)w14209, "africaplaces.js:24 function"},
{(const void*)w14270, "africaplaces.js:178 bandas"},
{(const void*)w14283, "africaplaces.js:190 woolstore"},
{(const void*)w14324, "africa.js:9 dryDay2"},
{(const void*)w14428, "asiabazaar.js:52 function"},
{(const void*)f14567, "floridaview.js:153 wave2"},
{(const void*)f14605, "floridaview.js:198 g"},
{(const void*)w14812, "floridaplaces.js:218 sugarmill"},
{(const void*)w14831, "floridaplaces.js:238 bigwheel"},
{(const void*)w14869, "floridaplaces.js:278 function"},
{(const void*)w14948, "florida.js:58 species"},
{(const void*)w15064, "moonstamp.js:66 column"},
{(const void*)f15206, "mooncity.js:76 r4"},
{(const void*)w15242, "mooncity.js:241 may"},
{(const void*)w15340, "moonstation.js:6 pickOf2"},
{(const void*)w15348, "moonstation.js:48 glass"},
{(const void*)w15371, "moonrest.js:48 room4"},
{(const void*)w15427, "dreamview.js:146 oldrover"},
{(const void*)w15452, "dream.js:14 polar"},
{(const void*)w15466, "japankit.js:11 span4"},
{(const void*)w15478, "japankit.js:16 koi"},
{(const void*)w15494, "japankit.js:47 soft6"},
{(const void*)w15516, "japankit.js:89 sugi"},
{(const void*)w15520, "japankit.js:93 function"},
{(const void*)w15543, "japankit.js:116 function"},
{(const void*)w15550, "japankit.js:186 steam"},
{(const void*)w15578, "japantokyo.js:134 flats2"},
{(const void*)w15799, "japanlittles.js:93 postbox"},
{(const void*)w15853, "japanlittles.js:149 hoshigaki"},
{(const void*)w16003, "stamps.js:39 function"},
{(const void*)w16020, "stamps.js:59 function"},
{(const void*)w16029, "coarse.js:6 mixc6"},
{(const void*)w16064, "gorge.js:28 pickOf4"},
{(const void*)w16262, "sites.js:69 each"},
{(const void*)w16267, "sites.js:72 bike"},
{(const void*)w16285, "sites.js:103 reel"},
{(const void*)w16322, "sites.js:144 bamboo"},
{(const void*)w16372, "sites.js:232 function"},
{(const void*)w16527, "moon.js:74 function"},
{(const void*)w16533, "moon.js:83 function"},
{(const void*)f16584, "moon.js:130 cross6"},
{(const void*)w16646, "moon.js:158 function"},
{(const void*)w16778, "houses.js:4 key2"},
{(const void*)w16783, "houses.js:8 function"},
{(const void*)w16818, "lineup.js:30 hold"},
{(const void*)w16841, "loose.js:50 move"},
{(const void*)w16954, "scene.js:129 once"},
{(const void*)f16992, "scene.js:191 inTun"},
{(const void*)w17011, "scene.js:204 function"},
{(const void*)f17093, "scene.js:274 m3"},
{(const void*)w17114, "scene.js:294 function"},
{(const void*)f17131, "scene.js:305 e"},
{(const void*)w17214, "scene.js:424 W9"},
{(const void*)w17260, "sky.js:28 constructor"},
{(const void*)w17296, "pen.js:28 l"},
{(const void*)f17318, "pen.js:50 e"},
{(const void*)w17366, "out.js:29 function"},
{(const void*)w17368, "out.js:31 function"},
{(const void*)w17393, "out.js:71 function"},
{(const void*)w17394, "fleet.js:6 hex9"},
{(const void*)w17395, "fleet.js:6 function"},
{(const void*)w17402, "maker.js:5 constructor"},
{(const void*)w17529, "moonview.js:86 moves"},
{(const void*)w17549, "yard.js:8 step"},
{(const void*)w17637, "rear.js:6 tall"},
{(const void*)f17649, "rear.js:43 wall6"},
{(const void*)w17690, "view.js:39 draw"},
{(const void*)w17844, "glass.js:46 seen"},
{(const void*)w17888, "heat.js:17 draw"},
{(const void*)w17980, "scene.js:355 suit"},
{(const void*)f18038, "scene.js:603 T6"}, {(const void*)w18038, "scene.js:603 T6"},
{(const void*)w18135, "ride.js:47 clocks"},
{(const void*)w18139, "ride.js:51 roof"},
{(const void*)w18268, "garage.js:37 f3"},
{(const void*)w18378, "wheel.js:63 missed"},
{(const void*)w18379, "wheel.js:64 stop"},
{(const void*)w18439, "eveningroad.js:10 on"},
{(const void*)w18541, "crowd.js:202 moods"},
{(const void*)w18566, "crowd.js:241 function"},
{(const void*)w18573, "crowd.js:250 function"},
{(const void*)w18602, "crowd.js:293 beds"},
{(const void*)w18606, "surroundlife.js:6 lim3"},
{(const void*)w18611, "surroundlife.js:8 work"},
{(const void*)w18629, "surroundlife.js:27 function"},
{(const void*)w18675, "surroundlife.js:75 function"},
{(const void*)w18687, "surroundlife.js:88 function"},
{(const void*)w18752, "surroundlife.js:157 function"},
{(const void*)w18856, "surround.js:55 function"},
{(const void*)w18886, "surround.js:87 function"},
{(const void*)w18999, "surround.js:210 function"},
{(const void*)w19143, "station.js:178 whereabouts"},
{(const void*)f19196, "radio.js:53 F6"},
{(const void*)w19209, "announcer.js:29 function"},
{(const void*)w19300, "announcer.js:117 function"},
{(const void*)w19307, "announcer.js:126 function"},
{(const void*)f19423, "venue.js:76 PX"}, {(const void*)w19423, "venue.js:76 PX"},
{(const void*)w19438, "venue.js:107 function"},
{(const void*)w19525, "board.js:39 to2"},
{(const void*)w19590, "roadaid.js:70 step"},
{(const void*)w19657, "jolt.js:10 force"},
{(const void*)w19804, "tour.js:292 function"},
{(const void*)w19826, "tilt.js:12 function"},
{(const void*)g19882, "hello.js:47 attempt"}, {(const void*)w19882, "hello.js:47 attempt"},
{(const void*)w19973, "others.js:14 function"},
{(const void*)w19980, "others.js:45 mind"},
{(const void*)w20038, "retuned.js:35 function"},
{(const void*)w20101, "story.js:124 none"},
{(const void*)w20119, "story.js:156 lines"},
{(const void*)w20161, "story.js:240 tease"},
{(const void*)w20189, "story.js:279 act"},
{(const void*)w20269, "story.js:418 title"},
{(const void*)w20279, "story.js:432 log"},
{(const void*)w20404, "career.js:211 die"},
{(const void*)w20519, "career.js:466 function"},
{(const void*)w20526, "career.js:487 text"},
{(const void*)w20647, "career.js:578 unhorn"},
{(const void*)w20653, "career.js:584 mixture"},
{(const void*)w20850, "career.js:1017 function"},
{(const void*)w20876, "career.js:1029 function"},
{(const void*)w20931, "career.js:1072 lands"},
{(const void*)w20961, "careerrun.js:32 function"},
{(const void*)w21073, "shopmarta.js:1 drawing"},
{(const void*)w21142, "shopway.js:24 until"},
{(const void*)w21154, "shopollie.js:1 LOW"},
{(const void*)w21171, "shopollie.js:1 rest"},
{(const void*)w21203, "shopollie.js:31 function"},
{(const void*)w21205, "shopollie.js:33 function"},
{(const void*)w21251, "shopollie.js:106 function"},
{(const void*)w21254, "shopollie.js:107 function"},
{(const void*)w21322, "shopollie.js:183 function"},
{(const void*)w21341, "shopollie.js:191 function"},
{(const void*)w21531, "shophome.js:134 at"},
{(const void*)w21548, "shophome.js:138 function"},
{(const void*)w21553, "shophome.js:141 function"},
{(const void*)w21668, "shopshed.js:150 lying4"},
{(const void*)w21679, "shopshed.js:177 onseat"},
{(const void*)w21748, "shoplife.js:21 function"},
{(const void*)w21889, "shopvoice.js:68 function"},
{(const void*)w21939, "shop.js:10 VOICE3"},
{(const void*)w21950, "shop.js:29 go4"},
{(const void*)w21979, "shop.js:57 function"},
{(const void*)w22018, "shop.js:92 function"},
{(const void*)w22048, "shopview.js:13 loose2"},
{(const void*)w22088, "shopview.js:48 engine"},
{(const void*)w22194, "shopfilm.js:40 open"},
{(const void*)f22350, "firstevening.js:89 at19"},
{(const void*)w22381, "firstevening.js:161 lay"},
{(const void*)w22471, "tin.js:95 slips"},
{(const void*)w22504, "lastweek.js:48 cross"},
{(const void*)w22604, "weekcard.js:102 live"},
{(const void*)w22638, "weekcard.js:124 back"},
{(const void*)w22691, "weekcard.js:157 function"},
{(const void*)w22712, "weekcard.js:175 function"},
{(const void*)w22764, "weekcard.js:214 function"},
{(const void*)w22866, "storyart.js:95 function"},
{(const void*)w22978, "storyart.js:146 live"},
{(const void*)w23008, "storyart.js:174 carlanear"},
{(const void*)w23274, "roadpages.js:57 function"},
{(const void*)f23361, "roadcards.js:87 j"},
{(const void*)w23386, "roadcards.js:110 constructor"},
{(const void*)w23416, "careerview.js:70 function"},
{(const void*)w23515, "careerview.js:182 info"},
{(const void*)w23604, "careerview.js:270 function"},
{(const void*)w23662, "main.js:84 function"},
{(const void*)w23693, "main.js:169 crowd5"},
{(const void*)w23805, "main.js:312 phase"},
{(const void*)w23811, "main.js:315 function"},
{(const void*)w23905, "main.js:414 function"},
{(const void*)w24038, "main.js:523 away2"},
{(const void*)w24179, "main.js:633 function"},
{(const void*)endOf3, nullptr}};
extern const size_t PLACED3 = sizeof PLACES3 / sizeof(Place);
